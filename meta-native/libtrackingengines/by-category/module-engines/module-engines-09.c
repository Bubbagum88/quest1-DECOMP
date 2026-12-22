// module-engines part 9 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b4e590  FUN_00b4e590  [none]
//   00b4f184  FUN_00b4f184  [none]
//   00b4f6cc  FUN_00b4f6cc  [none]
//   00b4f748  FUN_00b4f748  [none]
//   00b4f97c  FUN_00b4f97c  [none]
//   00b4fa90  FUN_00b4fa90  [none]
//   00b4faa4  FUN_00b4faa4  [none]
//   00b4facc  FUN_00b4facc  [none]
//   00b4fad4  FUN_00b4fad4  [none]
//   00b4fde4  FUN_00b4fde4  [none]
//   00b5e378  FUN_00b5e378  [none]
//   00b5e5d0  FUN_00b5e5d0  [none]
//   00b5ef34  FUN_00b5ef34  [none]
//   00b6194c  FUN_00b6194c  [none]
//   00b61b50  FUN_00b61b50  [none]
//   00b62394  FUN_00b62394  [none]
//   00b62c10  FUN_00b62c10  [none]
//   00b62d98  FUN_00b62d98  [none]
//   00b62ef8  FUN_00b62ef8  [none]
//   00b62fd4  FUN_00b62fd4  [none]
//   00b63328  FUN_00b63328  [none]
//   00b63410  FUN_00b63410  [none]
//   00b634e4  FUN_00b634e4  [none]
//   00b636d8  FUN_00b636d8  [none]
//   00b6377c  FUN_00b6377c  [none]
//   00b63b88  FUN_00b63b88  [none]
//   00b665c0  FUN_00b665c0  [none]
//   00b666b0  FUN_00b666b0  [none]
//   00b6748c  FUN_00b6748c  [none]
//   00b6a124  FUN_00b6a124  [none]
//   00b6a1c8  FUN_00b6a1c8  [none]
//   00b70250  FUN_00b70250  [none]
//   00b7c820  FUN_00b7c820  [none]
//   00b7c8d4  FUN_00b7c8d4  [none]
//   00b84b28  FUN_00b84b28  [none]
//   00b84b84  FUN_00b84b84  [none]
//   00bdfee0  FUN_00bdfee0  [none]
//   00be0668  FUN_00be0668  [none]
//   00be0674  FUN_00be0674  [none]
//   00be068c  FUN_00be068c  [none]
//   00be0698  FUN_00be0698  [none]
//   00be0918  FUN_00be0918  [none]
//   00be0958  FUN_00be0958  [none]
//   00be0964  FUN_00be0964  [none]
//   00be0980  FUN_00be0980  [none]
//   00be0ef8  FUN_00be0ef8  [none]
//   00c0910c  FUN_00c0910c  [none]
//   00c0da8c  FUN_00c0da8c  [none]
//   00c0e470  FUN_00c0e470  [none]
//   00c0eeec  FUN_00c0eeec  [none]
//   00c11934  FUN_00c11934  [none]
//   00c11de8  FUN_00c11de8  [none]
//   00c1e6a4  FUN_00c1e6a4  [none]
//   00c1ebbc  FUN_00c1ebbc  [none]

// ==== 00b4e590  FUN_00b4e590  size=2072

void FUN_00b4e590(undefined8 *param_1,long *param_2,uint param_3,uint param_4)

{
  void **ppvVar1;
  ulong *puVar2;
  byte bVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  void *pvVar14;
  ulong local_368;
  ulong local_360;
  void *local_358;
  void *local_350;
  void *local_348;
  void *local_340;
  void *local_338;
  void *local_330;
  void *local_328;
  byte local_320 [16];
  void *local_310;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  long *local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  long *local_278;
  char local_270;
  long *local_1f8;
  byte local_1f0;
  void *local_1e0;
  ulong local_180;
  ulong local_178;
  void *local_170;
  ulong uStack_168;
  ulong local_160;
  undefined1 uStack_158;
  undefined7 uStack_157;
  undefined1 local_150;
  undefined7 uStack_14f;
  undefined1 uStack_148;
  undefined7 uStack_147;
  ulong local_140;
  long *plStack_138;
  ulong local_130;
  ulong uStack_128;
  ulong local_120;
  ulong uStack_118;
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  long *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar7 = *param_2;
  uVar9 = (param_2[1] - lVar7 >> 3) * -0x7d05f417d05f417d;
  local_338 = (void *)0x0;
  local_330 = (void *)0x0;
  local_328 = (void *)0x0;
  local_350 = (void *)0x0;
  local_348 = (void *)0x0;
  local_340 = (void *)0x0;
  if ((int)uVar9 < 1) {
LAB_00b4e98c:
    uVar13 = ((long)local_348 - (long)local_350 >> 4) * 0x2e8ba2e8ba2e8ba3;
    pvVar14 = local_350;
    pvVar6 = local_348;
    if (uVar13 - uVar9 != 0) {
      pvVar14 = local_338;
      pvVar6 = local_330;
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (pvVar6 != pvVar14) {
      lVar7 = 0;
      uVar12 = 0;
      do {
                    /* try { // try from 00b4ea64 to 00b4ea6f has its CatchHandler @ 00b4ee90 */
        FUN_00e903f0(local_320,(long)pvVar14 + lVar7,param_3 & 1,param_4 & 1);
                    /* try { // try from 00b4ea70 to 00b4ea7f has its CatchHandler @ 00b4ee98 */
        FUN_00e9cf14(&local_180,local_320);
        puVar2 = (ulong *)param_1[1];
        if (puVar2 < (ulong *)param_1[2]) {
          *puVar2 = local_180;
          puVar2[1] = local_178;
          *(ulong *)((long)puVar2 + 0x31) = CONCAT17(uStack_148,uStack_14f);
          *(ulong *)((long)puVar2 + 0x29) = CONCAT17(local_150,uStack_157);
          puVar2[3] = uStack_168;
          puVar2[2] = (ulong)local_170;
          puVar2[5] = CONCAT71(uStack_157,uStack_158);
          puVar2[4] = local_160;
          puVar2[8] = local_140;
          puVar2[9] = (ulong)plStack_138;
          local_140 = 0;
          plStack_138 = (long *)0x0;
          puVar2[10] = local_130;
          puVar2[0xb] = uStack_128;
          puVar2[0xd] = uStack_118;
          puVar2[0xc] = local_120;
          puVar2[0xf] = uStack_108;
          puVar2[0xe] = local_110;
          puVar2[0x11] = uStack_f8;
          puVar2[0x10] = local_100;
          puVar2[0x13] = uStack_e8;
          puVar2[0x12] = local_f0;
          puVar2[0x14] = local_e0;
          puVar2[0x15] = (ulong)local_d8;
          local_e0 = 0;
          local_d8 = (long *)0x0;
          puVar2[0x18] = (ulong)local_c0;
          puVar2[0x17] = uStack_c8;
          puVar2[0x16] = local_d0;
          uStack_c8 = 0;
          local_c0 = (void *)0x0;
          local_d0 = 0;
          puVar2[0x19] = local_b8;
          puVar2[0x1f] = uStack_88;
          puVar2[0x1e] = local_90;
          puVar2[0x21] = uStack_78;
          puVar2[0x20] = uStack_80;
          puVar2[0x1b] = uStack_a8;
          puVar2[0x1a] = local_b0;
          puVar2[0x1d] = uStack_98;
          puVar2[0x1c] = uStack_a0;
          param_1[1] = puVar2 + 0x22;
        }
        else {
                    /* try { // try from 00b4eb44 to 00b4eb4f has its CatchHandler @ 00b4edcc */
          FUN_00b4fde4(param_1,&local_180);
          if ((local_d0 & 1) != 0) {
            free(local_c0);
          }
        }
        plVar5 = local_d8;
        plVar10 = plStack_138;
        if ((local_d8 != (long *)0x0) &&
           (lVar11 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), plVar10 = plStack_138,
           lVar11 == 0)) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
          plVar10 = plStack_138;
        }
        plStack_138 = plVar10;
        if ((plVar10 != (long *)0x0) &&
           (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar11 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
        }
        if ((local_1f0 & 1) != 0) {
          free(local_1e0);
        }
        plVar5 = local_1f8;
        plVar10 = local_2a0;
        if ((local_1f8 != (long *)0x0) &&
           (lVar11 = FUN_0192a880(0xffffffffffffffff,local_1f8 + 1), plVar10 = local_2a0,
           lVar11 == 0)) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
          plVar10 = local_2a0;
        }
        local_2a0 = plVar10;
        if ((plVar10 != (long *)0x0) &&
           (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar11 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
        }
        uVar12 = uVar12 + 1;
        ppvVar1 = &local_348;
        if (uVar13 != uVar9) {
          ppvVar1 = &local_330;
        }
        pvVar14 = local_350;
        if (uVar13 != uVar9) {
          pvVar14 = local_338;
        }
        lVar7 = lVar7 + 0xb0;
        uVar8 = ((long)*ppvVar1 - (long)pvVar14 >> 4) * 0x2e8ba2e8ba2e8ba3;
      } while (uVar12 <= uVar8 && uVar8 - uVar12 != 0);
    }
    pvVar6 = local_350;
    pvVar14 = local_348;
    if (local_350 != (void *)0x0) {
      for (; pvVar14 != pvVar6; pvVar14 = (void *)((long)pvVar14 + -0xb0)) {
        plVar10 = *(long **)((long)pvVar14 + -8);
        if ((plVar10 == (long *)0x0) ||
           (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar7 != 0)) {
          bVar3 = *(byte *)((long)pvVar14 + -0xb0);
        }
        else {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
          bVar3 = *(byte *)((long)pvVar14 + -0xb0);
        }
        if ((bVar3 & 1) != 0) {
          free(*(void **)((long)pvVar14 + -0xa0));
        }
      }
      local_348 = pvVar6;
      free(local_350);
    }
    pvVar6 = local_338;
    pvVar14 = local_330;
    if (local_338 != (void *)0x0) {
      for (; pvVar14 != pvVar6; pvVar14 = (void *)((long)pvVar14 + -0xb0)) {
        plVar10 = *(long **)((long)pvVar14 + -8);
        if ((plVar10 == (long *)0x0) ||
           (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar7 != 0)) {
          bVar3 = *(byte *)((long)pvVar14 + -0xb0);
        }
        else {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
          bVar3 = *(byte *)((long)pvVar14 + -0xb0);
        }
        if ((bVar3 & 1) != 0) {
          free(*(void **)((long)pvVar14 + -0xa0));
        }
      }
      local_330 = pvVar6;
      free(local_338);
    }
    if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  uVar13 = *(ulong *)(lVar7 + 0x100);
  if (uVar13 < 0xfffffffffffffff0) {
    uVar12 = 0;
    lVar11 = 600;
    do {
      pvVar14 = *(void **)(lVar7 + 0xf8);
      if (uVar13 < 0x17) {
        local_180 = CONCAT71(local_180._1_7_,(char)((int)uVar13 << 1));
        pvVar6 = (void *)((ulong)&local_180 | 1);
        if (uVar13 != 0) goto LAB_00b4e67c;
      }
      else {
        uVar8 = uVar13 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00b4e660 to 00b4e667 has its CatchHandler @ 00b4edc8 */
        pvVar6 = (void *)FUN_0068b3fc(uVar8);
        local_180 = uVar8 | 1;
        local_178 = uVar13;
        local_170 = pvVar6;
LAB_00b4e67c:
        memcpy(pvVar6,pvVar14,uVar13);
      }
      *(undefined1 *)((long)pvVar6 + uVar13) = 0;
                    /* try { // try from 00b4e690 to 00b4e69f has its CatchHandler @ 00b4efdc */
      FUN_00e8fd18(local_320,&local_180,uVar12 & 0xffffffff);
      if ((local_180 & 1) != 0) {
        free(local_170);
      }
      uVar13 = *(ulong *)(*param_2 + lVar11 + -0x138);
      if (0xffffffffffffffef < uVar13) {
                    /* try { // try from 00b4ed9c to 00b4eda3 has its CatchHandler @ 00b4efd4 */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_368);
      }
      pvVar14 = *(void **)(*param_2 + lVar11 + -0x140);
      if (uVar13 < 0x17) {
        local_368 = CONCAT71(local_368._1_7_,(char)((int)uVar13 << 1));
        pvVar6 = (void *)((ulong)&local_368 | 1);
        if (uVar13 != 0) goto LAB_00b4e70c;
      }
      else {
        uVar8 = uVar13 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00b4e6f4 to 00b4e6fb has its CatchHandler @ 00b4edc0 */
        pvVar6 = (void *)FUN_0068b3fc(uVar8);
        local_368 = uVar8 | 1;
        local_360 = uVar13;
        local_358 = pvVar6;
LAB_00b4e70c:
        memcpy(pvVar6,pvVar14,uVar13);
      }
      *(undefined1 *)((long)pvVar6 + uVar13) = 0;
                    /* try { // try from 00b4e720 to 00b4e72f has its CatchHandler @ 00b4eff0 */
      FUN_00e8fd18(&local_180,&local_368,uVar12 & 0xffffffff);
      if ((local_368 & 1) != 0) {
        free(local_358);
      }
      pvVar14 = local_330;
      if (local_270 != '\0') {
        if (local_330 < local_328) {
                    /* try { // try from 00b4e754 to 00b4e75f has its CatchHandler @ 00b4eda8 */
          FUN_01911874(local_330,local_320);
          *(undefined8 *)((long)pvVar14 + 0x28) = uStack_2f8;
          *(undefined8 *)((long)pvVar14 + 0x20) = local_300;
          *(undefined8 *)((long)pvVar14 + 0x38) = uStack_2e8;
          *(undefined8 *)((long)pvVar14 + 0x30) = local_2f0;
          *(undefined8 *)((long)pvVar14 + 0x48) = uStack_2d8;
          *(undefined8 *)((long)pvVar14 + 0x40) = local_2e0;
          *(undefined8 *)((long)pvVar14 + 0x58) = uStack_2c8;
          *(undefined8 *)((long)pvVar14 + 0x50) = local_2d0;
          *(undefined8 *)((long)pvVar14 + 0x68) = uStack_2b8;
          *(undefined8 *)((long)pvVar14 + 0x60) = local_2c0;
          *(undefined8 *)((long)pvVar14 + 0x78) = uStack_2a8;
          *(undefined8 *)((long)pvVar14 + 0x70) = local_2b0;
          *(undefined8 *)((long)pvVar14 + 0x88) = uStack_298;
          *(long **)((long)pvVar14 + 0x80) = local_2a0;
          *(undefined8 *)((long)pvVar14 + 0x98) = uStack_288;
          *(undefined8 *)((long)pvVar14 + 0x90) = local_290;
          *(undefined8 *)((long)pvVar14 + 0xa0) = local_280;
          *(long **)((long)pvVar14 + 0xa8) = local_278;
          if (local_278 != (long *)0x0) {
            FUN_0192a820(1,local_278 + 1);
          }
          local_330 = (void *)((long)pvVar14 + 0xb0);
        }
        else {
                    /* try { // try from 00b4e7cc to 00b4e7d7 has its CatchHandler @ 00b4ee44 */
          FUN_00b4fad4(&local_338,local_320);
        }
      }
      pvVar14 = local_348;
      if ((char)local_d0 != '\0') {
        if (local_348 < local_340) {
                    /* try { // try from 00b4e7ec to 00b4e7f7 has its CatchHandler @ 00b4edb4 */
          FUN_01911874(local_348,&local_180);
          *(ulong *)((long)pvVar14 + 0x28) = CONCAT71(uStack_157,uStack_158);
          *(ulong *)((long)pvVar14 + 0x20) = local_160;
          *(ulong *)((long)pvVar14 + 0x38) = CONCAT71(uStack_147,uStack_148);
          *(ulong *)((long)pvVar14 + 0x30) = CONCAT71(uStack_14f,local_150);
          *(long **)((long)pvVar14 + 0x48) = plStack_138;
          *(ulong *)((long)pvVar14 + 0x40) = local_140;
          *(ulong *)((long)pvVar14 + 0x58) = uStack_128;
          *(ulong *)((long)pvVar14 + 0x50) = local_130;
          *(ulong *)((long)pvVar14 + 0x68) = uStack_118;
          *(ulong *)((long)pvVar14 + 0x60) = local_120;
          *(ulong *)((long)pvVar14 + 0x78) = uStack_108;
          *(ulong *)((long)pvVar14 + 0x70) = local_110;
          *(ulong *)((long)pvVar14 + 0x88) = uStack_f8;
          *(ulong *)((long)pvVar14 + 0x80) = local_100;
          *(ulong *)((long)pvVar14 + 0x98) = uStack_e8;
          *(ulong *)((long)pvVar14 + 0x90) = local_f0;
          *(ulong *)((long)pvVar14 + 0xa0) = local_e0;
          *(long **)((long)pvVar14 + 0xa8) = local_d8;
          if (local_d8 != (long *)0x0) {
            FUN_0192a820(1,local_d8 + 1);
          }
          local_348 = (void *)((long)pvVar14 + 0xb0);
        }
        else {
                    /* try { // try from 00b4e864 to 00b4e86f has its CatchHandler @ 00b4ee44 */
          FUN_00b4fad4(&local_350,&local_180);
        }
        plVar10 = local_d8;
        if ((char)local_d0 != '\0') {
          if ((local_d8 != (long *)0x0) &&
             (lVar7 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar7 == 0)) {
            (**(code **)(*plVar10 + 0x10))(plVar10);
            FUN_01910a4c(plVar10);
          }
          if ((local_180 & 1) != 0) {
            free(local_170);
          }
        }
      }
      plVar10 = local_278;
      if (local_270 != '\0') {
        if ((local_278 != (long *)0x0) &&
           (lVar7 = FUN_0192a880(0xffffffffffffffff,local_278 + 1), lVar7 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
        }
        if ((local_320[0] & 1) != 0) {
          free(local_310);
        }
      }
      uVar12 = uVar12 + 1;
      if ((uVar9 & 0xffffffff) == uVar12) {
        uVar9 = (param_2[1] - *param_2 >> 3) * -0x7d05f417d05f417d;
        goto LAB_00b4e98c;
      }
      uVar13 = *(ulong *)(*param_2 + lVar11);
      lVar7 = *param_2 + uVar12 * 0x158;
      lVar11 = lVar11 + 0x158;
    } while (uVar13 < 0xfffffffffffffff0);
  }
                    /* try { // try from 00b4ed94 to 00b4ed9b has its CatchHandler @ 00b4f050 */
                    /* WARNING: Subroutine does not return */
  FUN_0191156c(&local_180);
}


// ==== 00b4f184  FUN_00b4f184  size=200

undefined4 FUN_00b4f184(long *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong __n;
  void *__src;
  void *__dest;
  ulong uVar3;
  ulong local_48;
  ulong local_40;
  void *local_38;
  
  puVar1 = (undefined8 *)*param_1;
  if (puVar1 == (undefined8 *)param_1[1]) {
    return 0;
  }
  __n = puVar1[1];
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  __src = (void *)*puVar1;
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00b4f208;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_48 = uVar3 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,__src,__n);
LAB_00b4f208:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00b4f20c to 00b4f217 has its CatchHandler @ 00b4f24c */
  FUN_00e895e0(&local_48);
  uVar2 = FUN_00e8bb3c();
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return uVar2;
}


// ==== 00b4f6cc  FUN_00b4f6cc  size=20

void FUN_00b4f6cc(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = &PTR_FUN_01941470;
  param_1[1] = param_2;
  param_1[4] = param_1;
  return;
}


// ==== 00b4f748  FUN_00b4f748  size=564

void FUN_00b4f748(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[99];
  if (pvVar1 != (void *)0x0) {
    param_1[100] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x60];
  if (pvVar1 != (void *)0x0) {
    param_1[0x61] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x5d];
  if (pvVar1 != (void *)0x0) {
    param_1[0x5e] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x5a];
  if (pvVar1 != (void *)0x0) {
    param_1[0x5b] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x57];
  if (pvVar1 != (void *)0x0) {
    param_1[0x58] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x54];
  if (pvVar1 != (void *)0x0) {
    param_1[0x55] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x51];
  if (pvVar1 != (void *)0x0) {
    param_1[0x52] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4e];
  if (pvVar1 != (void *)0x0) {
    param_1[0x4f] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x4c] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x48];
  if (pvVar1 != (void *)0x0) {
    param_1[0x49] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x45];
  if (pvVar1 != (void *)0x0) {
    param_1[0x46] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x42];
  if (pvVar1 != (void *)0x0) {
    param_1[0x43] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x40] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x3d] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x39];
  if (pvVar1 != (void *)0x0) {
    param_1[0x3a] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x36];
  if (pvVar1 != (void *)0x0) {
    param_1[0x37] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x33];
  if (pvVar1 != (void *)0x0) {
    param_1[0x34] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x30];
  if (pvVar1 != (void *)0x0) {
    param_1[0x31] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2d];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2e] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2a];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2b] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x27];
  if (pvVar1 != (void *)0x0) {
    param_1[0x28] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x24];
  if (pvVar1 != (void *)0x0) {
    param_1[0x25] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x21];
  if (pvVar1 != (void *)0x0) {
    param_1[0x22] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1e];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1f] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1c] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x18];
  if (pvVar1 != (void *)0x0) {
    param_1[0x19] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x15];
  if (pvVar1 != (void *)0x0) {
    param_1[0x16] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    param_1[0x13] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xf];
  if (pvVar1 != (void *)0x0) {
    param_1[0x10] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xc];
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)0x0) {
    param_1[10] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00b4f97c  FUN_00b4f97c  size=276

void FUN_00b4f97c(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x2e];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2f] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x2b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x2c] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x28];
  if (pvVar1 != (void *)0x0) {
    param_1[0x29] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x25];
  if (pvVar1 != (void *)0x0) {
    param_1[0x26] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x22];
  if (pvVar1 != (void *)0x0) {
    param_1[0x23] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x20] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1d] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x19];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1a] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x16];
  if (pvVar1 != (void *)0x0) {
    param_1[0x17] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    param_1[0x13] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xf];
  if (pvVar1 != (void *)0x0) {
    param_1[0x10] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xc];
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)0x0) {
    param_1[10] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00b4fa90  FUN_00b4fa90  size=20

void FUN_00b4fa90(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199d258 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00b4faa4  FUN_00b4faa4  size=40

void FUN_00b4faa4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199d258 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00b4facc  FUN_00b4facc  size=8

void FUN_00b4facc(long param_1)

{
  FUN_00b4e47c(param_1 + 0x18);
  return;
}


// ==== 00b4fad4  FUN_00b4fad4  size=652

void FUN_00b4fad4(long *param_1,long param_2)

{
  ulong uVar1;
  void *__ptr;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 * 0x2e8ba2e8ba2e8ba3 + 1;
  if (0x1745d1745d1745d < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 4;
  uVar6 = lVar4 * 0x5d1745d1745d1746;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0xba2e8ba2e8ba2d < (ulong)(lVar4 * 0x2e8ba2e8ba2e8ba3)) {
    uVar1 = 0x1745d1745d1745d;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x1745d1745d1745d < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0xb0);
  }
  lVar10 = lVar4 + lVar7 * 0x10;
                    /* try { // try from 00b4fb90 to 00b4fb9b has its CatchHandler @ 00b4fd60 */
  FUN_01911874(lVar10,param_2);
  uVar13 = *(undefined8 *)(param_2 + 0x20);
  uVar12 = *(undefined8 *)(param_2 + 0x38);
  uVar11 = *(undefined8 *)(param_2 + 0x30);
  lVar5 = lVar4 + lVar7 * 0x10;
  *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(lVar5 + 0x20) = uVar13;
  *(undefined8 *)(lVar5 + 0x38) = uVar12;
  *(undefined8 *)(lVar5 + 0x30) = uVar11;
  uVar13 = *(undefined8 *)(param_2 + 0x40);
  uVar12 = *(undefined8 *)(param_2 + 0x58);
  uVar11 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(lVar5 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(lVar5 + 0x40) = uVar13;
  *(undefined8 *)(lVar5 + 0x58) = uVar12;
  *(undefined8 *)(lVar5 + 0x50) = uVar11;
  uVar13 = *(undefined8 *)(param_2 + 0x60);
  uVar12 = *(undefined8 *)(param_2 + 0x78);
  uVar11 = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(lVar5 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(lVar5 + 0x60) = uVar13;
  *(undefined8 *)(lVar5 + 0x78) = uVar12;
  *(undefined8 *)(lVar5 + 0x70) = uVar11;
  uVar13 = *(undefined8 *)(param_2 + 0x80);
  uVar12 = *(undefined8 *)(param_2 + 0x98);
  uVar11 = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(lVar5 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(lVar5 + 0x80) = uVar13;
  *(undefined8 *)(lVar5 + 0x98) = uVar12;
  *(undefined8 *)(lVar5 + 0x90) = uVar11;
  lVar7 = *(long *)(param_2 + 0xa8);
  *(undefined8 *)(lVar5 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(long *)(lVar5 + 0xa8) = lVar7;
  if (lVar7 != 0) {
    FUN_0192a820(1,lVar7 + 8);
  }
  __ptr = (void *)*param_1;
  pvVar8 = (void *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0xb0;
  if (pvVar8 == __ptr) {
    *param_1 = lVar10;
    param_1[1] = lVar10 + 0xb0;
    param_1[2] = lVar4;
  }
  else {
    lVar7 = 0;
    do {
      lVar5 = lVar10 + lVar7;
                    /* try { // try from 00b4fc1c to 00b4fc1f has its CatchHandler @ 00b4fd6c */
      FUN_01911874(lVar5 + -0xb0,(long)pvVar8 + lVar7 + -0xb0);
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar7 + -0x90);
      *(undefined8 *)(lVar5 + -0x88) = *(undefined8 *)((long)pvVar8 + lVar7 + -0x88);
      *(undefined8 *)(lVar5 + -0x90) = uVar11;
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar7 + -0x80);
      *(undefined8 *)(lVar5 + -0x78) = *(undefined8 *)((long)pvVar8 + lVar7 + -0x78);
      *(undefined8 *)(lVar5 + -0x80) = uVar11;
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar7 + -0x70);
      *(undefined8 *)(lVar5 + -0x68) = *(undefined8 *)((long)pvVar8 + lVar7 + -0x68);
      *(undefined8 *)(lVar5 + -0x70) = uVar11;
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar7 + -0x60);
      *(undefined8 *)(lVar5 + -0x58) = *(undefined8 *)((long)pvVar8 + lVar7 + -0x58);
      *(undefined8 *)(lVar5 + -0x60) = uVar11;
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar7 + -0x50);
      *(undefined8 *)(lVar5 + -0x48) = *(undefined8 *)((long)pvVar8 + lVar7 + -0x48);
      *(undefined8 *)(lVar5 + -0x50) = uVar11;
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar7 + -0x40);
      *(undefined8 *)(lVar5 + -0x38) = *(undefined8 *)((long)pvVar8 + lVar7 + -0x38);
      *(undefined8 *)(lVar5 + -0x40) = uVar11;
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar7 + -0x30);
      *(undefined8 *)(lVar5 + -0x28) = *(undefined8 *)((long)pvVar8 + lVar7 + -0x28);
      *(undefined8 *)(lVar5 + -0x30) = uVar11;
      uVar11 = *(undefined8 *)((long)pvVar8 + lVar7 + -0x20);
      *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)((long)pvVar8 + lVar7 + -0x18);
      *(undefined8 *)(lVar5 + -0x20) = uVar11;
      *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)((long)pvVar8 + lVar7 + -0x10);
      lVar3 = *(long *)((long)pvVar8 + lVar7 + -8);
      *(long *)(lVar5 + -8) = lVar3;
      if (lVar3 != 0) {
        FUN_0192a820(1,lVar3 + 8);
      }
      lVar7 = lVar7 + -0xb0;
    } while ((long)__ptr - (long)pvVar8 != lVar7);
    __ptr = (void *)*param_1;
    pvVar8 = (void *)param_1[1];
    *param_1 = lVar10 + lVar7;
    param_1[1] = lVar10 + 0xb0;
    param_1[2] = lVar4;
    for (; pvVar8 != __ptr; pvVar8 = (void *)((long)pvVar8 + -0xb0)) {
      plVar9 = *(long **)((long)pvVar8 + -8);
      if ((plVar9 == (long *)0x0) ||
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar7 != 0)) {
        bVar2 = *(byte *)((long)pvVar8 + -0xb0);
      }
      else {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
        bVar2 = *(byte *)((long)pvVar8 + -0xb0);
      }
      if ((bVar2 & 1) != 0) {
        free(*(void **)((long)pvVar8 + -0xa0));
      }
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00b4fde4  FUN_00b4fde4  size=428

void FUN_00b4fde4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  long local_40;
  long *local_38;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0xf0f0f0f0f0f0f0f + 1;
  if (0xf0f0f0f0f0f0f0 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_38 = param_1 + 2;
  lVar2 = *local_38 - *param_1 >> 4;
  uVar3 = lVar2 * -0x1e1e1e1e1e1e1e1e;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x78787878787877 < (ulong)(lVar2 * -0xf0f0f0f0f0f0f0f)) {
    uVar1 = 0xf0f0f0f0f0f0f0;
  }
  if (uVar1 == 0) {
    local_58 = 0;
  }
  else {
    if (0xf0f0f0f0f0f0f0 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_58 = FUN_0068b3fc(uVar1 * 0x110);
  }
  local_50 = (undefined8 *)(local_58 + lVar4 * 0x10);
  local_40 = local_58 + uVar1 * 0x110;
  uVar5 = *param_2;
  uVar6 = param_2[3];
  uVar7 = param_2[2];
  local_50[1] = param_2[1];
  *local_50 = uVar5;
  local_50[3] = uVar6;
  local_50[2] = uVar7;
  uVar5 = *(undefined8 *)((long)param_2 + 0x29);
  uVar6 = param_2[5];
  uVar7 = param_2[4];
  *(undefined8 *)((long)local_50 + 0x31) = *(undefined8 *)((long)param_2 + 0x31);
  *(undefined8 *)((long)local_50 + 0x29) = uVar5;
  local_50[5] = uVar6;
  local_50[4] = uVar7;
  uVar5 = param_2[9];
  local_50[8] = param_2[8];
  local_50[9] = uVar5;
  uVar6 = param_2[10];
  uVar7 = param_2[0xd];
  uVar5 = param_2[0xc];
  param_2[8] = 0;
  param_2[9] = 0;
  local_50[0xb] = param_2[0xb];
  local_50[10] = uVar6;
  local_50[0xd] = uVar7;
  local_50[0xc] = uVar5;
  uVar6 = param_2[0xe];
  uVar7 = param_2[0x11];
  uVar5 = param_2[0x10];
  local_50[0xf] = param_2[0xf];
  local_50[0xe] = uVar6;
  local_50[0x11] = uVar7;
  local_50[0x10] = uVar5;
  uVar5 = param_2[0x12];
  local_50[0x13] = param_2[0x13];
  local_50[0x12] = uVar5;
  uVar5 = param_2[0x15];
  local_50[0x14] = param_2[0x14];
  local_50[0x15] = uVar5;
  uVar6 = param_2[0x16];
  uVar5 = param_2[0x18];
  uVar7 = param_2[0x19];
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  local_50[0x17] = param_2[0x17];
  local_50[0x16] = uVar6;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x16] = 0;
  local_50[0x18] = uVar5;
  local_50[0x19] = uVar7;
  uVar5 = param_2[0x1e];
  uVar6 = param_2[0x21];
  uVar7 = param_2[0x20];
  uVar10 = param_2[0x1b];
  uVar9 = param_2[0x1a];
  uVar12 = param_2[0x1d];
  uVar11 = param_2[0x1c];
  puStack_48 = local_50 + 0x22;
  local_50[0x1f] = param_2[0x1f];
  local_50[0x1e] = uVar5;
  local_50[0x21] = uVar6;
  local_50[0x20] = uVar7;
  local_50[0x1b] = uVar10;
  local_50[0x1a] = uVar9;
  local_50[0x1d] = uVar12;
  local_50[0x1c] = uVar11;
  lVar4 = *param_1;
  lVar2 = param_1[1];
  lVar8 = lVar4;
  if (lVar2 != lVar4) {
    do {
      lVar2 = lVar2 + -0x110;
                    /* try { // try from 00b4ff1c to 00b4ff23 has its CatchHandler @ 00b4ff90 */
      FUN_00854c8c(local_50 + -0x22,lVar2);
      local_50 = local_50 + -0x22;
    } while (lVar4 != lVar2);
    lVar4 = *param_1;
    lVar8 = param_1[1];
  }
  *param_1 = (long)local_50;
  param_1[1] = (long)puStack_48;
  lVar2 = param_1[2];
  param_1[2] = local_40;
  local_58 = lVar4;
  local_50 = (undefined8 *)lVar4;
  puStack_48 = (undefined8 *)lVar8;
  local_40 = lVar2;
  FUN_00859994(&local_58);
  return;
}


// ==== 00b5e378  FUN_00b5e378  size=552

void FUN_00b5e378(undefined8 *param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  long *local_30;
  long *plStack_28;
  
  if (2 < (*(uint *)(PTR_PTR_0199d308 + 0x10) & 0xf)) {
    FUN_00b5e5d0(PTR_PTR_0199d308,3,"Constructing {} backend.",0x18,param_2);
  }
  plVar3 = (long *)FUN_0068b3fc(0xd0);
  puVar7 = PTR_DAT_019980e8 + 0x10;
  plVar3[3] = (long)(PTR_DAT_019980e0 + 0x10);
  plVar3[1] = (long)(plVar3 + 3);
  plVar3[2] = (long)(plVar3 + 0x10);
  *(undefined2 *)(plVar3 + 4) = 0;
  *plVar3 = (long)puVar7;
  plVar3[5] = 0;
  plVar3[6] = 0;
  lVar4 = FUN_0192a880(1,PTR_DAT_019980f0);
  plVar3[7] = lVar4;
  plVar3[0xc] = 0;
  puVar7 = PTR_DAT_019980f8;
  plVar3[9] = 0;
  plVar3[8] = 0;
  plVar3[0xb] = 0;
  plVar3[10] = 0;
  plVar3[0xe] = 0;
  plVar3[0xd] = (long)(plVar3 + 0xe);
  plVar3[0xf] = 0;
  plVar3[0x10] = (long)(puVar7 + 0x10);
  lVar4 = FUN_0192a880(1,PTR_DAT_01998100);
  plVar3[0x11] = lVar4;
  plVar3[0x13] = 0;
  plVar3[0x12] = 0;
  plVar3[0x15] = 0;
  plVar3[0x14] = 0;
  plVar3[0x18] = 0;
  plVar3[0x19] = 0;
  plVar3[0x16] = 0;
  plVar3[0x17] = (long)(plVar3 + 0x18);
  if ((*PTR_DAT_019974c0 & 1) == 0) goto LAB_00b5e544;
  do {
    puVar7 = *(undefined **)(PTR_DAT_019974c8 + 8);
    if (puVar7 == (undefined *)0x0) {
LAB_00b5e510:
      lVar4 = *plVar3;
      *param_1 = 0;
      (**(code **)(lVar4 + 8))(plVar3);
    }
    else {
      puVar5 = PTR_DAT_019974c8 + 8;
      do {
        if (param_2 <= *(int *)(puVar7 + 0x20)) {
          puVar5 = puVar7;
        }
        puVar7 = *(undefined **)(puVar7 + (ulong)(*(int *)(puVar7 + 0x20) < param_2) * 8);
      } while (puVar7 != (undefined *)0x0);
      if ((puVar5 == PTR_DAT_019974c8 + 8) || (param_2 < *(int *)(puVar5 + 0x20)))
      goto LAB_00b5e510;
      *param_1 = 0;
                    /* try { // try from 00b5e4d4 to 00b5e4df has its CatchHandler @ 00b5e5a0 */
      local_30 = plVar3;
      (**(code **)(**(long **)(puVar5 + 0x28) + 0x10))
                (&plStack_28,*(long **)(puVar5 + 0x28),&local_30);
      plVar3 = plStack_28;
      plVar1 = local_30;
      local_30 = (long *)0x0;
      plStack_28 = (long *)0x0;
      *param_1 = plVar3;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
      }
      if (plVar3 != (long *)0x0) {
        return;
      }
    }
                    /* try { // try from 00b5e524 to 00b5e543 has its CatchHandler @ 00b5e5c0 */
    FUN_00b5ef34(1,"(backend) != nullptr",
                 "Requested backend is not linked into your application. Type: {}",0x3f,param_2);
LAB_00b5e544:
    iVar2 = FUN_0192134c(PTR_DAT_019974c0);
    puVar7 = PTR_DAT_019974c8;
    if (iVar2 != 0) {
      puVar6 = (undefined8 *)(PTR_DAT_019974c8 + 8);
      *puVar6 = 0;
      *(undefined8 *)(puVar7 + 0x10) = 0;
      *(undefined8 **)puVar7 = puVar6;
      __cxa_atexit(PTR_FUN_019974d0,PTR_DAT_019974c8,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_019974c0);
    }
  } while( true );
}


// ==== 00b5e5d0  FUN_00b5e5d0  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b5e5d0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_124;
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
  local_120 = &local_124;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_0199d318;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b5e64c to 00b5e677 has its CatchHandler @ 00b5e6bc */
  local_124 = param_5;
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


// ==== 00b5ef34  FUN_00b5ef34  size=200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b5ef34(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 local_124;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined4 *local_80;
  undefined *puStack_78;
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined **local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 00b5ef7c to 00b5efdb has its CatchHandler @ 00b5efdc */
  local_124 = param_5;
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80 = &local_124;
  puStack_78 = PTR_FUN_0199d318;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_58 = local_110;
  uStack_50 = local_110;
  local_48 = &local_120;
  FUN_0068fde8(local_68,param_3,param_4,0xf,&local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 00b5ef7c with catch @ 00b5efdc */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00b6194c  FUN_00b6194c  size=288

void FUN_00b6194c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00b61970 to 00b6197f has its CatchHandler @ 00b61b14 */
  FUN_00b62394(param_1 + 2,3,2);
                    /* try { // try from 00b61984 to 00b6198f has its CatchHandler @ 00b61b04 */
  FUN_00b62394(param_1 + 0x21,3,2);
  param_1[0x46] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  *(undefined4 *)(param_1 + 0x47) = 0x3f800000;
                    /* try { // try from 00b619ac to 00b619b3 has its CatchHandler @ 00b61a6c */
  FUN_00b61b50(param_1);
  uVar1 = *param_2;
  plVar2 = (long *)param_2[1];
  if (plVar2 != (long *)0x0) {
    FUN_0192a820(1,plVar2 + 1);
    FUN_0192a820(1,plVar2 + 1);
  }
  plVar4 = (long *)param_1[1];
  *param_1 = uVar1;
  param_1[1] = plVar2;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00b61b50  FUN_00b61b50  size=1984

void FUN_00b61b50(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte local_170;
  undefined5 uStack_16f;
  undefined2 uStack_16a;
  char cStack_168;
  undefined5 uStack_167;
  char cStack_162;
  char cStack_161;
  char cStack_160;
  uint uStack_15f;
  char cStack_15b;
  char cStack_15a;
  undefined1 uStack_159;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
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
  undefined8 local_80;
  byte local_78;
  undefined7 uStack_77;
  char cStack_70;
  undefined4 local_6f;
  undefined1 local_6b;
  void *local_68;
  undefined1 auStack_60 [8];
  byte *local_58;
  
  lVar7 = param_1 + 0x218;
  cStack_15a = 0;
  local_170 = 0x2a;
  uStack_167 = s_latency_pipeline_detection_by_tr_0039ad59._25_5_;
  uStack_16f = (undefined5)s_latency_pipeline_detection_by_tr_0039ad59._17_8_;
  uStack_16a = SUB82(s_latency_pipeline_detection_by_tr_0039ad59._17_8_,5);
  cStack_168 = SUB81(s_latency_pipeline_detection_by_tr_0039ad59._17_8_,7);
  cStack_162 = (char)s_latency_pipeline_detection_by_tr_0039ad59._30_3_;
  cStack_161 = SUB31(s_latency_pipeline_detection_by_tr_0039ad59._30_3_,1);
  cStack_160 = SUB31(s_latency_pipeline_detection_by_tr_0039ad59._30_3_,2);
  uStack_15f = (uint)s_latency_pipeline_detection_by_tr_0039ad59._33_5_;
  cStack_15b = SUB51(s_latency_pipeline_detection_by_tr_0039ad59._33_5_,4);
  local_78 = (byte)&local_170;
  uStack_77 = (undefined7)((ulong)&local_170 >> 8);
                    /* try { // try from 00b61b9c to 00b61bb7 has its CatchHandler @ 00b62364 */
  lVar5 = FUN_006dfdc8(lVar7,&local_170,&DAT_0045338d,&local_78,&local_58);
  uVar1 = *(uint *)(lVar5 + 0x428);
  if (uVar1 == 0xffffffff) {
LAB_00b61bf8:
    *(undefined8 *)(lVar5 + 0x28) = 0;
    *(undefined4 *)(lVar5 + 0x428) = 8;
  }
  else {
    if (uVar1 != 8) {
                    /* try { // try from 00b61bf0 to 00b61bf7 has its CatchHandler @ 00b62328 */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_78);
      goto LAB_00b61bf8;
    }
    *(undefined8 *)(lVar5 + 0x28) = 0;
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,
                          CONCAT16(cStack_15a,CONCAT15(cStack_15b,CONCAT41(uStack_15f,cStack_160))))
        );
  }
  uStack_159 = 0;
  local_170 = 0x2c;
  uStack_167 = (undefined5)s_latency_pipeline_detection_by_de_0038f281._25_6_;
  cStack_162 = SUB61(s_latency_pipeline_detection_by_de_0038f281._25_6_,5);
  uStack_16f = (undefined5)s_latency_pipeline_detection_by_de_0038f281._17_8_;
  uStack_16a = SUB82(s_latency_pipeline_detection_by_de_0038f281._17_8_,5);
  cStack_168 = SUB81(s_latency_pipeline_detection_by_de_0038f281._17_8_,7);
  cStack_161 = (char)s_latency_pipeline_detection_by_de_0038f281._31_2_;
  cStack_160 = SUB21(s_latency_pipeline_detection_by_de_0038f281._31_2_,1);
  uStack_15f = (uint)s_latency_pipeline_detection_by_de_0038f281._33_6_;
  cStack_15b = SUB61(s_latency_pipeline_detection_by_de_0038f281._33_6_,4);
  cStack_15a = SUB61(s_latency_pipeline_detection_by_de_0038f281._33_6_,5);
  local_78 = (byte)&local_170;
  uStack_77 = (undefined7)((ulong)&local_170 >> 8);
                    /* try { // try from 00b61c40 to 00b61c5b has its CatchHandler @ 00b62360 */
  lVar5 = FUN_006dfdc8(lVar7,&local_170,&DAT_0045338d,&local_78,&local_58);
  uVar1 = *(uint *)(lVar5 + 0x428);
  if (uVar1 == 0xffffffff) {
LAB_00b61c9c:
    *(undefined8 *)(lVar5 + 0x28) = 0;
    *(undefined4 *)(lVar5 + 0x428) = 8;
  }
  else {
    if (uVar1 != 8) {
                    /* try { // try from 00b61c94 to 00b61c9b has its CatchHandler @ 00b62324 */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_78);
      goto LAB_00b61c9c;
    }
    *(undefined8 *)(lVar5 + 0x28) = 0;
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,
                          CONCAT16(cStack_15a,CONCAT15(cStack_15b,CONCAT41(uStack_15f,cStack_160))))
        );
  }
  uStack_15f = uStack_15f & 0xffffff00;
  local_170 = 0x20;
  uStack_167 = (undefined5)s_valid_hand_poses_0037c50a._8_8_;
  cStack_162 = SUB81(s_valid_hand_poses_0037c50a._8_8_,5);
  cStack_161 = SUB81(s_valid_hand_poses_0037c50a._8_8_,6);
  cStack_160 = SUB81(s_valid_hand_poses_0037c50a._8_8_,7);
  uStack_16f = (undefined5)s_valid_hand_poses_0037c50a._0_8_;
  uStack_16a = SUB82(s_valid_hand_poses_0037c50a._0_8_,5);
  cStack_168 = SUB81(s_valid_hand_poses_0037c50a._0_8_,7);
  local_78 = (byte)&local_170;
  uStack_77 = (undefined7)((ulong)&local_170 >> 8);
                    /* try { // try from 00b61cdc to 00b61cf7 has its CatchHandler @ 00b6235c */
  lVar5 = FUN_006dfdc8(lVar7,&local_170,&DAT_0045338d,&local_78,&local_58);
  uVar1 = *(uint *)(lVar5 + 0x428);
  if (uVar1 == 0xffffffff) {
LAB_00b61d38:
    *(undefined8 *)(lVar5 + 0x28) = 0;
    *(undefined4 *)(lVar5 + 0x428) = 8;
  }
  else {
    if (uVar1 != 8) {
                    /* try { // try from 00b61d30 to 00b61d37 has its CatchHandler @ 00b62320 */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_78);
      goto LAB_00b61d38;
    }
    *(undefined8 *)(lVar5 + 0x28) = 0;
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,
                          CONCAT16(cStack_15a,CONCAT15(cStack_15b,CONCAT41(uStack_15f,cStack_160))))
        );
  }
  cStack_160 = 0;
  local_170 = 0x1e;
  uStack_16f = (undefined5)s_hand_confidence_003a47d3._0_7_;
  uStack_16a = SUB72(s_hand_confidence_003a47d3._0_7_,5);
  cStack_168 = s_hand_confidence_003a47d3[7];
  uStack_167 = (undefined5)s_hand_confidence_003a47d3._8_7_;
  cStack_162 = SUB71(s_hand_confidence_003a47d3._8_7_,5);
  cStack_161 = SUB71(s_hand_confidence_003a47d3._8_7_,6);
  local_78 = (byte)&local_170;
  uStack_77 = (undefined7)((ulong)&local_170 >> 8);
                    /* try { // try from 00b61d80 to 00b61d9b has its CatchHandler @ 00b62358 */
  lVar5 = FUN_006dfdc8(lVar7,&local_170,&DAT_0045338d,&local_78,&local_58);
  uVar1 = *(uint *)(lVar5 + 0x428);
  puVar9 = (undefined8 *)(lVar5 + 0x28);
  if (uVar1 == 0xffffffff) {
LAB_00b61e20:
    *(undefined8 *)(lVar5 + 0x40) = 0;
    *(undefined8 *)(lVar5 + 0x38) = 0;
    *(undefined8 *)(lVar5 + 0x50) = 0;
    *(undefined8 *)(lVar5 + 0x48) = 0;
    *(undefined8 *)(lVar5 + 0x30) = 0;
    *puVar9 = 0;
    *(undefined4 *)(lVar5 + 0x428) = 9;
  }
  else {
    if (uVar1 != 9) {
                    /* try { // try from 00b61e14 to 00b61e1f has its CatchHandler @ 00b6231c */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_78,puVar9);
      goto LAB_00b61e20;
    }
    pvVar6 = (void *)*puVar9;
    if (pvVar6 != (void *)0x0) {
      *(void **)(lVar5 + 0x30) = pvVar6;
      free(pvVar6);
      *puVar9 = 0;
      *(undefined8 *)(lVar5 + 0x30) = 0;
      *(undefined8 *)(lVar5 + 0x38) = 0;
    }
    *puVar9 = 0;
    *(undefined8 *)(lVar5 + 0x30) = 0;
    *(undefined8 *)(lVar5 + 0x38) = 0;
    puVar9 = (undefined8 *)(lVar5 + 0x40);
    pvVar6 = (void *)*puVar9;
    if (pvVar6 != (void *)0x0) {
      *(void **)(lVar5 + 0x48) = pvVar6;
      free(pvVar6);
      *puVar9 = 0;
      *(undefined8 *)(lVar5 + 0x48) = 0;
      *(undefined8 *)(lVar5 + 0x50) = 0;
    }
    *puVar9 = 0;
    *(undefined8 *)(lVar5 + 0x48) = 0;
    *(undefined8 *)(lVar5 + 0x50) = 0;
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,
                          CONCAT16(cStack_15a,CONCAT15(cStack_15b,CONCAT41(uStack_15f,cStack_160))))
        );
  }
  cStack_15b = 0;
  local_170 = 0x28;
  uStack_15f = 0x73746e75;
  uStack_167 = (undefined5)s_tracking_mode_counts_00378599._8_8_;
  cStack_162 = SUB81(s_tracking_mode_counts_00378599._8_8_,5);
  cStack_161 = SUB81(s_tracking_mode_counts_00378599._8_8_,6);
  cStack_160 = SUB81(s_tracking_mode_counts_00378599._8_8_,7);
  uStack_16f = (undefined5)s_tracking_mode_counts_00378599._0_8_;
  uStack_16a = SUB82(s_tracking_mode_counts_00378599._0_8_,5);
  cStack_168 = SUB81(s_tracking_mode_counts_00378599._0_8_,7);
  local_78 = (byte)&local_170;
  uStack_77 = (undefined7)((ulong)&local_170 >> 8);
                    /* try { // try from 00b61e74 to 00b61e8f has its CatchHandler @ 00b62354 */
  lVar5 = FUN_006dfdc8(lVar7,&local_170,&DAT_0045338d,&local_78,&local_58);
  uVar1 = *(uint *)(lVar5 + 0x428);
  puVar9 = (undefined8 *)(lVar5 + 0x28);
  if (uVar1 == 0xffffffff) {
LAB_00b61f00:
    *(undefined8 *)(lVar5 + 0x40) = 0;
    *(undefined8 *)(lVar5 + 0x38) = 0;
    *(undefined8 *)(lVar5 + 0x50) = 0;
    *(undefined8 *)(lVar5 + 0x48) = 0;
    *(undefined8 *)(lVar5 + 0x30) = 0;
    *puVar9 = 0;
    *(undefined4 *)(lVar5 + 0x428) = 0xc;
  }
  else {
    if (uVar1 != 0xc) {
                    /* try { // try from 00b61ef4 to 00b61eff has its CatchHandler @ 00b62318 */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_78,puVar9);
      goto LAB_00b61f00;
    }
    pbVar10 = (byte *)*puVar9;
    if (pbVar10 != (byte *)0x0) {
      pbVar8 = *(byte **)(lVar5 + 0x30);
      pbVar11 = pbVar10;
      if (pbVar8 != pbVar10) {
        do {
          pbVar11 = pbVar8 + -0x18;
          if ((*pbVar11 & 1) != 0) {
            free(*(void **)(pbVar8 + -8));
          }
          pbVar8 = pbVar11;
        } while (pbVar10 != pbVar11);
        pbVar11 = (byte *)*puVar9;
      }
      *(byte **)(lVar5 + 0x30) = pbVar10;
      free(pbVar11);
      *puVar9 = 0;
      *(undefined8 *)(lVar5 + 0x30) = 0;
      *(undefined8 *)(lVar5 + 0x38) = 0;
    }
    *puVar9 = 0;
    *(undefined8 *)(lVar5 + 0x30) = 0;
    *(undefined8 *)(lVar5 + 0x38) = 0;
    puVar9 = (undefined8 *)(lVar5 + 0x40);
    pbVar10 = (byte *)*puVar9;
    if (pbVar10 != (byte *)0x0) {
      pbVar8 = *(byte **)(lVar5 + 0x48);
      pbVar11 = pbVar10;
      if (pbVar8 != pbVar10) {
        do {
          pbVar11 = pbVar8 + -0x18;
          if ((*pbVar11 & 1) != 0) {
            free(*(void **)(pbVar8 + -8));
          }
          pbVar8 = pbVar11;
        } while (pbVar10 != pbVar11);
        pbVar11 = (byte *)*puVar9;
      }
      *(byte **)(lVar5 + 0x48) = pbVar10;
      free(pbVar11);
      *puVar9 = 0;
      *(undefined8 *)(lVar5 + 0x48) = 0;
      *(undefined8 *)(lVar5 + 0x50) = 0;
    }
    *puVar9 = 0;
    *(undefined8 *)(lVar5 + 0x48) = 0;
    *(undefined8 *)(lVar5 + 0x50) = 0;
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,
                          CONCAT16(cStack_15a,CONCAT15(cStack_15b,CONCAT41(uStack_15f,cStack_160))))
        );
  }
  cStack_162 = 0;
  local_170 = 0x1a;
  uStack_16f._0_1_ = s_linear_jitter_00384ca5[0];
  uStack_16f._1_1_ = s_linear_jitter_00384ca5[1];
  uStack_16f._2_1_ = s_linear_jitter_00384ca5[2];
  uStack_16f._3_1_ = s_linear_jitter_00384ca5[3];
  uStack_16f._4_1_ = s_linear_jitter_00384ca5[4];
  uStack_16a = (undefined2)s_linear_jitter_00384ca5._5_3_;
  cStack_168 = SUB31(s_linear_jitter_00384ca5._5_3_,2);
  uStack_167._0_1_ = s_linear_jitter_00384ca5[8];
  uStack_167._1_1_ = s_linear_jitter_00384ca5[9];
  uStack_167._2_1_ = s_linear_jitter_00384ca5[10];
  uStack_167._3_1_ = s_linear_jitter_00384ca5[0xb];
  uStack_167._4_1_ = s_linear_jitter_00384ca5[0xc];
  local_78 = (byte)&local_170;
  uStack_77 = (undefined7)((ulong)&local_170 >> 8);
                    /* try { // try from 00b61f50 to 00b61f6b has its CatchHandler @ 00b62350 */
  lVar5 = FUN_006dfdc8(lVar7,&local_170,&DAT_0045338d,&local_78,&local_58);
  uVar1 = *(uint *)(lVar5 + 0x428);
  puVar9 = (undefined8 *)(lVar5 + 0x28);
  if (uVar1 == 0xffffffff) {
LAB_00b61ff4:
    *(undefined8 *)(lVar5 + 0x40) = 0;
    *(undefined8 *)(lVar5 + 0x38) = 0;
    *(undefined8 *)(lVar5 + 0x50) = 0;
    *(undefined8 *)(lVar5 + 0x48) = 0;
    *(undefined8 *)(lVar5 + 0x30) = 0;
    *puVar9 = 0;
    *(undefined4 *)(lVar5 + 0x428) = 9;
  }
  else {
    if (uVar1 != 9) {
                    /* try { // try from 00b61fe8 to 00b61ff3 has its CatchHandler @ 00b62314 */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_78,puVar9);
      goto LAB_00b61ff4;
    }
    pvVar6 = (void *)*puVar9;
    if (pvVar6 != (void *)0x0) {
      *(void **)(lVar5 + 0x30) = pvVar6;
      free(pvVar6);
      *puVar9 = 0;
      *(undefined8 *)(lVar5 + 0x30) = 0;
      *(undefined8 *)(lVar5 + 0x38) = 0;
    }
    *puVar9 = 0;
    *(undefined8 *)(lVar5 + 0x30) = 0;
    *(undefined8 *)(lVar5 + 0x38) = 0;
    puVar9 = (undefined8 *)(lVar5 + 0x40);
    pvVar6 = (void *)*puVar9;
    if (pvVar6 != (void *)0x0) {
      *(void **)(lVar5 + 0x48) = pvVar6;
      free(pvVar6);
      *puVar9 = 0;
      *(undefined8 *)(lVar5 + 0x48) = 0;
      *(undefined8 *)(lVar5 + 0x50) = 0;
    }
    *puVar9 = 0;
    *(undefined8 *)(lVar5 + 0x48) = 0;
    *(undefined8 *)(lVar5 + 0x50) = 0;
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,
                          CONCAT16(cStack_15a,CONCAT15(cStack_15b,CONCAT41(uStack_15f,cStack_160))))
        );
  }
  local_78 = 0x18;
  uStack_77 = (undefined7)s_finger_stats_00379090._0_8_;
  cStack_70 = SUB81(s_finger_stats_00379090._0_8_,7);
  local_58 = &local_78;
  local_6f = 0x73746174;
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
  local_e8 = 0;
  local_f0 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_158 = 0;
  cStack_160 = 0;
  uStack_15f = 0;
  cStack_15b = 0;
  cStack_15a = 0;
  uStack_159 = 0;
  local_148 = 0;
  uStack_150 = 0;
  cStack_168 = 0;
  uStack_167 = 0;
  cStack_162 = 0;
  cStack_161 = 0;
  local_170 = 0;
  uStack_16f = 0;
  uStack_16a = 0;
  local_6b = 0;
                    /* try { // try from 00b62070 to 00b6208b has its CatchHandler @ 00b6232c */
  lVar7 = FUN_006dfdc8(lVar7,&local_78,&DAT_0045338d,&local_58,auStack_60);
  uVar1 = *(uint *)(lVar7 + 0x428);
  if (uVar1 != 0xffffffff) {
    if (uVar1 == 0xe) {
      FUN_00b6377c(lVar7 + 0x28,&local_170);
      FUN_00b6377c(lVar7 + 0xa0,&uStack_f8);
      goto joined_r0x00b621d0;
    }
                    /* try { // try from 00b620dc to 00b620e7 has its CatchHandler @ 00b62310 */
    (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_58,lVar7 + 0x28);
  }
  uVar4 = uStack_f8;
  uVar3 = uStack_128;
  uVar2 = uStack_158;
  *(ulong *)(lVar7 + 0x30) =
       CONCAT17(cStack_161,CONCAT16(cStack_162,CONCAT51(uStack_167,cStack_168)));
  *(ulong *)(lVar7 + 0x28) = CONCAT26(uStack_16a,CONCAT51(uStack_16f,local_170));
  *(ulong *)(lVar7 + 0x38) =
       CONCAT17(uStack_159,CONCAT16(cStack_15a,CONCAT15(cStack_15b,CONCAT41(uStack_15f,cStack_160)))
               );
  local_170 = 0;
  uStack_16f = 0;
  uStack_16a = 0;
  cStack_168 = 0;
  uStack_167 = 0;
  cStack_162 = 0;
  cStack_161 = 0;
  cStack_160 = 0;
  uStack_15f = 0;
  cStack_15b = 0;
  cStack_15a = 0;
  uStack_159 = 0;
  uStack_158 = 0;
  *(undefined8 *)(lVar7 + 0x48) = uStack_150;
  *(undefined8 *)(lVar7 + 0x40) = uVar2;
  *(undefined8 *)(lVar7 + 0x50) = local_148;
  uStack_150 = 0;
  local_148 = 0;
  *(undefined8 *)(lVar7 + 0x60) = uStack_138;
  *(undefined8 *)(lVar7 + 0x58) = local_140;
  *(undefined8 *)(lVar7 + 0x68) = local_130;
  local_140 = 0;
  uStack_138 = 0;
  local_130 = 0;
  uStack_128 = 0;
  *(undefined8 *)(lVar7 + 0x78) = local_120;
  *(undefined8 *)(lVar7 + 0x70) = uVar3;
  *(undefined8 *)(lVar7 + 0x80) = uStack_118;
  local_120 = 0;
  uStack_118 = 0;
  *(undefined8 *)(lVar7 + 0x90) = uStack_108;
  *(undefined8 *)(lVar7 + 0x88) = local_110;
  *(undefined8 *)(lVar7 + 0x98) = local_100;
  local_110 = 0;
  uStack_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  *(undefined8 *)(lVar7 + 0xa8) = local_f0;
  *(undefined8 *)(lVar7 + 0xa0) = uVar4;
  *(undefined8 *)(lVar7 + 0xb0) = local_e8;
  local_f0 = 0;
  local_e8 = 0;
  *(undefined8 *)(lVar7 + 0xc0) = uStack_d8;
  *(undefined8 *)(lVar7 + 0xb8) = local_e0;
  *(undefined8 *)(lVar7 + 200) = local_d0;
  local_e0 = 0;
  uStack_d8 = 0;
  *(undefined8 *)(lVar7 + 0xd8) = local_c0;
  *(undefined8 *)(lVar7 + 0xd0) = uStack_c8;
  *(undefined8 *)(lVar7 + 0xe0) = uStack_b8;
  local_c0 = 0;
  uStack_b8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  *(undefined8 *)(lVar7 + 0xf0) = uStack_a8;
  *(undefined8 *)(lVar7 + 0xe8) = local_b0;
  *(undefined8 *)(lVar7 + 0xf8) = local_a0;
  local_b0 = 0;
  uStack_a8 = 0;
  *(undefined8 *)(lVar7 + 0x108) = local_90;
  *(undefined8 *)(lVar7 + 0x100) = uStack_98;
  *(undefined8 *)(lVar7 + 0x110) = uStack_88;
  local_90 = 0;
  uStack_88 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  *(undefined4 *)(lVar7 + 0x428) = 0xe;
joined_r0x00b621d0:
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  FUN_006dbd40(&local_170);
  *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_1 + 0x200);
  FUN_00b62394(&local_170,3,2);
                    /* try { // try from 00b62204 to 00b6220b has its CatchHandler @ 00b62380 */
  FUN_00b62c10(param_1 + 0x10,&local_170);
  *(undefined8 *)(param_1 + 0x100) = local_80;
  *(undefined8 *)(param_1 + 0xf8) = uStack_88;
  *(undefined8 *)(param_1 + 0xf0) = local_90;
  FUN_006ea0c0(&local_170);
  FUN_00b62394(&local_170,3,2);
                    /* try { // try from 00b6223c to 00b62243 has its CatchHandler @ 00b62380 */
  FUN_00b62c10(param_1 + 0x108,&local_170);
  *(undefined8 *)(param_1 + 0x1f8) = local_80;
  *(undefined8 *)(param_1 + 0x1f0) = uStack_88;
  *(undefined8 *)(param_1 + 0x1e8) = local_90;
  FUN_006ea0c0(&local_170);
  return;
}


// ==== 00b62394  FUN_00b62394  size=200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b62394(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *local_a8;
  long local_a0;
  long local_90;
  void *local_80;
  long local_68;
  undefined8 local_30;
  undefined8 uStack_28;
  
  puVar3 = PTR_DAT_0199d338;
  *param_1 = (long)(PTR_DAT_0199d338 + 0x10);
  FUN_00c5f850(&local_a8,param_2,param_3,0x5d);
  uStack_28 = _UNK_0040efb8;
  local_30 = _DAT_0040efb0;
  local_a8 = PTR_DAT_0199d340 + 0x10;
                    /* try { // try from 00b623dc to 00b623e7 has its CatchHandler @ 00b6245c */
  FUN_00b63328(param_1,&local_a8);
  local_a8 = PTR_DAT_01998078 + 0x10;
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  if (local_80 != (void *)0x0) {
    free(local_80);
  }
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if (local_a0 != 0) {
    free(*(void **)(local_a0 + -8));
  }
  lVar2 = _UNK_0040e6a8;
  lVar1 = _DAT_0040e6a0;
  *param_1 = (long)(puVar3 + 0x10);
  param_1[0x1e] = 0;
  param_1[0x1d] = lVar2;
  param_1[0x1c] = lVar1;
  return;
}


// ==== 00b62c10  FUN_00b62c10  size=392

long FUN_00b62c10(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_28 [8];
  
  FUN_00b62d98(param_1 + 0x10,param_2 + 0x10);
  FUN_00b62d98(param_1 + 0x20,param_2 + 0x20);
  FUN_00767ef8(param_1 + 0x30,param_2 + 0x30);
  puVar13 = *(undefined8 **)(param_2 + 0x48);
  FUN_00b62ef8(param_1 + 0x48,(long *)(param_2 + 0x48),auStack_28);
  puVar2 = *(undefined8 **)(param_1 + 0x48);
  uVar4 = *(long *)(param_1 + 0x58) * *(long *)(param_1 + 0x50);
  uVar5 = uVar4 + 3;
  if (-1 < (long)uVar4) {
    uVar5 = uVar4;
  }
  uVar5 = uVar5 & 0xfffffffffffffffc;
  if (3 < (long)uVar4) {
    lVar7 = 0;
    puVar9 = puVar2;
    puVar11 = puVar13;
    do {
      uVar14 = *puVar11;
      lVar7 = lVar7 + 4;
      puVar9[1] = puVar11[1];
      *puVar9 = uVar14;
      puVar9 = puVar9 + 2;
      puVar11 = puVar11 + 2;
    } while (lVar7 < (long)uVar5);
  }
  if ((long)uVar5 < (long)uVar4) {
    uVar8 = (long)uVar4 % 4;
    if (7 < uVar8) {
      lVar7 = uVar5 * 4;
      if (((long)puVar13 + uVar4 * 4 <= (ulong)((long)puVar2 + lVar7)) ||
         ((long)puVar2 + uVar4 * 4 <= (ulong)((long)puVar13 + lVar7))) {
        uVar10 = uVar8 & 0xfffffffffffffff8;
        uVar5 = uVar5 + uVar10;
        puVar11 = (undefined8 *)((long)puVar2 + lVar7 + 0x10);
        puVar9 = (undefined8 *)((long)puVar13 + lVar7 + 0x10);
        uVar12 = uVar10;
        do {
          puVar1 = puVar9 + -1;
          uVar14 = puVar9[-2];
          uVar16 = puVar9[1];
          uVar15 = *puVar9;
          uVar12 = uVar12 - 8;
          puVar9 = puVar9 + 4;
          puVar11[-1] = *puVar1;
          puVar11[-2] = uVar14;
          puVar11[1] = uVar16;
          *puVar11 = uVar15;
          puVar11 = puVar11 + 4;
        } while (uVar12 != 0);
        if (uVar8 == uVar10) goto LAB_00b62d34;
      }
    }
    lVar7 = uVar4 - uVar5;
    puVar3 = (undefined4 *)((long)puVar2 + uVar5 * 4);
    puVar6 = (undefined4 *)((long)puVar13 + uVar5 * 4);
    do {
      lVar7 = lVar7 + -1;
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar7 != 0);
  }
LAB_00b62d34:
  uVar16 = *(undefined8 *)(param_2 + 0x60);
  uVar15 = *(undefined8 *)(param_2 + 0x78);
  uVar14 = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = uVar16;
  *(undefined8 *)(param_1 + 0x78) = uVar15;
  *(undefined8 *)(param_1 + 0x70) = uVar14;
  uVar14 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x80) = uVar14;
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  if (param_1 != param_2) {
    FUN_006e18bc(param_1 + 0x98,*(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0xa0));
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
    FUN_00b62fd4(param_1 + 0xb8,*(undefined8 *)(param_2 + 0xb8),param_2 + 0xc0);
  }
  FUN_00b62d98(param_1 + 0xd0,param_2 + 0xd0);
  return param_1;
}


// ==== 00b62d98  FUN_00b62d98  size=352

ulong * FUN_00b62d98(ulong *param_1,long *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = param_2[1];
  puVar7 = (undefined8 *)*param_1;
  if (param_1[1] != uVar2) {
    if (puVar7 != (undefined8 *)0x0) {
      free((void *)puVar7[-1]);
    }
    if ((long)uVar2 < 1) {
      puVar7 = (undefined8 *)0x0;
    }
    else {
      if ((uVar2 >> 0x3e != 0) || (pvVar5 = malloc(uVar2 * 4 + 0x10), pvVar5 == (void *)0x0)) {
LAB_00b62df0:
        uVar6 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      puVar7 = (undefined8 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      puVar7[-1] = pvVar5;
      if (puVar7 == (undefined8 *)0x0) goto LAB_00b62df0;
    }
    *param_1 = (ulong)puVar7;
    param_1[1] = uVar2;
  }
  uVar9 = uVar2 + 3;
  if (-1 < (long)uVar2) {
    uVar9 = uVar2;
  }
  uVar9 = uVar9 & 0xfffffffffffffffc;
  if (3 < (long)uVar2) {
    lVar11 = 0;
    puVar12 = puVar7;
    puVar14 = puVar1;
    do {
      uVar6 = *puVar14;
      lVar11 = lVar11 + 4;
      puVar12[1] = puVar14[1];
      *puVar12 = uVar6;
      puVar12 = puVar12 + 2;
      puVar14 = puVar14 + 2;
    } while (lVar11 < (long)uVar9);
  }
  uVar3 = (long)uVar2 % 4;
  if (uVar3 != 0 && (long)uVar9 <= (long)uVar2) {
    if (7 < uVar3) {
      lVar11 = uVar9 * 4;
      if (((long)puVar1 + uVar2 * 4 <= (ulong)((long)puVar7 + lVar11)) ||
         ((long)puVar7 + uVar2 * 4 <= (ulong)((long)puVar1 + lVar11))) {
        uVar13 = uVar3 & 0xfffffffffffffff8;
        uVar9 = uVar9 + uVar13;
        puVar14 = (undefined8 *)((long)puVar7 + lVar11 + 0x10);
        puVar12 = (undefined8 *)((long)puVar1 + lVar11 + 0x10);
        uVar15 = uVar13;
        do {
          puVar4 = puVar12 + -1;
          uVar6 = puVar12[-2];
          uVar17 = puVar12[1];
          uVar16 = *puVar12;
          uVar15 = uVar15 - 8;
          puVar12 = puVar12 + 4;
          puVar14[-1] = *puVar4;
          puVar14[-2] = uVar6;
          puVar14[1] = uVar17;
          *puVar14 = uVar16;
          puVar14 = puVar14 + 4;
        } while (uVar15 != 0);
        if (uVar3 == uVar13) {
          return param_1;
        }
      }
    }
    lVar11 = uVar2 - uVar9;
    puVar8 = (undefined4 *)((long)puVar7 + uVar9 * 4);
    puVar10 = (undefined4 *)((long)puVar1 + uVar9 * 4);
    do {
      lVar11 = lVar11 + -1;
      *puVar8 = *puVar10;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    } while (lVar11 != 0);
  }
  return param_1;
}


// ==== 00b62ef8  FUN_00b62ef8  size=220

void FUN_00b62ef8(ulong *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  uVar1 = *(ulong *)(param_2 + 8);
  uVar2 = *(ulong *)(param_2 + 0x10);
  if ((param_1[1] != uVar1) || (param_1[2] != uVar2)) {
    if ((uVar1 != 0) && (uVar2 != 0)) {
      lVar3 = 0;
      if (uVar2 != 0) {
        lVar3 = 0x7fffffffffffffff / (long)uVar2;
      }
      if (lVar3 < (long)uVar1) goto LAB_00b62f90;
    }
    uVar6 = uVar2 * uVar1;
    if (param_1[2] * param_1[1] - uVar6 != 0) {
      if (*param_1 != 0) {
        free(*(void **)(*param_1 - 8));
      }
      if ((long)uVar6 < 1) {
        uVar6 = 0;
      }
      else {
        if ((uVar6 >> 0x3e != 0) || (pvVar4 = malloc(uVar6 * 4 + 0x10), pvVar4 == (void *)0x0)) {
LAB_00b62f90:
          uVar5 = FUN_01920e78(8);
          FUN_01923740();
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
        uVar6 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar6 - 8) = pvVar4;
        if (uVar6 == 0) goto LAB_00b62f90;
      }
      *param_1 = uVar6;
    }
    param_1[1] = uVar1;
    param_1[2] = uVar2;
  }
  return;
}


// ==== 00b62fd4  FUN_00b62fd4  size=852

void FUN_00b62fd4(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  
  if (param_1[2] != 0) {
    puVar2 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar6 = (undefined8 *)puVar2[1];
    if (puVar6 != (undefined8 *)0x0) {
      puVar2 = puVar6;
    }
    if (puVar2 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      puVar6 = (undefined8 *)puVar2[2];
      if (puVar6 == (undefined8 *)0x0) {
        puVar6 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar6 == puVar2) {
        *puVar6 = 0;
        puVar6 = (undefined8 *)puVar2[2];
        while (puVar3 = (undefined8 *)puVar6[1], (undefined8 *)puVar6[1] != (undefined8 *)0x0) {
          do {
            puVar6 = puVar3;
            puVar3 = (undefined8 *)*puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
        }
      }
      else {
        puVar6[1] = 0;
        puVar6 = (undefined8 *)puVar2[2];
        puVar3 = (undefined8 *)*puVar6;
        while (puVar3 != (undefined8 *)0x0) {
          do {
            puVar6 = puVar3;
            puVar3 = (undefined8 *)*puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
          puVar3 = (undefined8 *)puVar6[1];
        }
      }
      puVar3 = puVar2;
      if (param_2 != param_3) {
        do {
          puVar3 = puVar6;
          lVar8 = param_2[4];
          *(int *)(puVar2 + 4) = (int)lVar8;
          puVar2[5] = param_2[5];
          plVar4 = (long *)*plVar9;
          plVar5 = plVar9;
          while (plVar7 = plVar5, plVar4 != (long *)0x0) {
            while (plVar5 = plVar4, (int)plVar5[4] <= (int)lVar8) {
              plVar4 = (long *)plVar5[1];
              if ((long *)plVar5[1] == (long *)0x0) {
                plVar7 = plVar5 + 1;
                goto LAB_00b630d0;
              }
            }
            plVar4 = (long *)*plVar5;
          }
LAB_00b630d0:
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = plVar5;
          *plVar7 = (long)puVar2;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar2 = (undefined8 *)*plVar7;
          }
          FUN_0068b434(param_1[1],puVar2);
          param_1[2] = param_1[2] + 1;
          if ((puVar3 == (undefined8 *)0x0) ||
             (puVar2 = (undefined8 *)puVar3[2], puVar2 == (undefined8 *)0x0)) {
            puVar6 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar2 == puVar3) {
            *puVar2 = 0;
            puVar6 = (undefined8 *)puVar3[2];
            while (puVar2 = (undefined8 *)puVar6[1], (undefined8 *)puVar6[1] != (undefined8 *)0x0) {
              do {
                puVar6 = puVar2;
                puVar2 = (undefined8 *)*puVar6;
              } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
            }
          }
          else {
            puVar2[1] = 0;
            puVar6 = (undefined8 *)puVar3[2];
            puVar2 = (undefined8 *)*puVar6;
            while (puVar2 != (undefined8 *)0x0) {
              do {
                puVar6 = puVar2;
                puVar2 = (undefined8 *)*puVar6;
              } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
              puVar2 = (undefined8 *)puVar6[1];
            }
          }
          plVar5 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar5 = param_2 + 2;
            bVar1 = *(long **)*plVar5 != param_2;
            param_2 = (long *)*plVar5;
            if (bVar1) {
              do {
                lVar8 = *plVar5;
                plVar5 = (long *)(lVar8 + 0x10);
                param_2 = (long *)*plVar5;
              } while (*param_2 != lVar8);
            }
          }
          else {
            do {
              param_2 = plVar5;
              plVar5 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((puVar3 != (undefined8 *)0x0) && (puVar2 = puVar3, param_2 != param_3));
      }
      FUN_0068cfac(param_1,puVar3);
      if (puVar6 == (undefined8 *)0x0) goto LAB_00b631fc;
      puVar2 = (undefined8 *)puVar6[2];
      while (puVar3 = puVar2, puVar3 != (undefined8 *)0x0) {
        puVar6 = puVar3;
        puVar2 = (undefined8 *)puVar3[2];
      }
    }
    FUN_0068cfac(param_1,puVar6);
  }
LAB_00b631fc:
  if (param_2 != param_3) {
    plVar9 = param_1 + 1;
    do {
      puVar2 = (undefined8 *)FUN_0068b3fc(0x30);
      lVar8 = param_2[4];
      puVar2[5] = param_2[5];
      puVar2[4] = lVar8;
      plVar5 = plVar9;
      plVar4 = plVar9;
      if ((long *)*plVar9 != (long *)0x0) {
        plVar7 = (long *)*plVar9;
        do {
          while (plVar5 = plVar7, (int)plVar5[4] <= *(int *)(puVar2 + 4)) {
            plVar7 = (long *)plVar5[1];
            if ((long *)plVar5[1] == (long *)0x0) {
              plVar4 = plVar5 + 1;
              goto LAB_00b63278;
            }
          }
          plVar7 = (long *)*plVar5;
          plVar4 = plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
LAB_00b63278:
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = plVar5;
      *plVar4 = (long)puVar2;
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        puVar2 = (undefined8 *)*plVar4;
      }
      FUN_0068b434(param_1[1],puVar2);
      param_1[2] = param_1[2] + 1;
      plVar5 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar5 = param_2 + 2;
        plVar4 = (long *)*plVar5;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar8 = *plVar5;
            plVar5 = (long *)(lVar8 + 0x10);
            plVar4 = (long *)*plVar5;
          } while (*plVar4 != lVar8);
        }
      }
      else {
        do {
          plVar4 = plVar5;
          plVar5 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      param_2 = plVar4;
    } while (plVar4 != param_3);
  }
  return;
}


// ==== 00b63328  FUN_00b63328  size=88

void FUN_00b63328(long *param_1,long param_2)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_01998070 + 0x10);
  FUN_00b634e4(param_1 + 1);
  param_1[1] = (long)(PTR_DAT_0199d340 + 0x10);
  lVar1 = *(long *)(param_2 + 0x78);
  param_1[0x11] = *(long *)(param_2 + 0x80);
  param_1[0x10] = lVar1;
                    /* try { // try from 00b6336c to 00b6336f has its CatchHandler @ 00b63380 */
  FUN_00b63410(param_1 + 0x12,param_1[3]);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return;
}


// ==== 00b63410  FUN_00b63410  size=148

void FUN_00b63410(ulong *param_1,ulong param_2)

{
  void *__s;
  size_t __n;
  
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 != 0) {
    if (param_2 >> 0x3e != 0) {
                    /* try { // try from 00b6349c to 00b634a3 has its CatchHandler @ 00b634c4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 1);
    }
    __n = param_2 * 4;
                    /* try { // try from 00b63444 to 00b6344b has its CatchHandler @ 00b634c4 */
    __s = (void *)FUN_0068b3fc(__n);
    param_1[1] = (ulong)__s;
    param_1[3] = (ulong)((long)__s + param_2 * 4);
    memset(__s,0,__n);
    param_1[2] = (ulong)(__n + (long)__s);
  }
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[5] = (ulong)(param_1 + 6);
  param_1[7] = 0;
                    /* try { // try from 00b63484 to 00b6348b has its CatchHandler @ 00b634a4 */
  FUN_00c5f288(param_1);
  return;
}


// ==== 00b634e4  FUN_00b634e4  size=384

void FUN_00b634e4(long *param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *__dest;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  
  *param_1 = (long)(PTR_DAT_01998078 + 0x10);
  FUN_00b636d8(param_1 + 1,param_2 + 8);
                    /* try { // try from 00b63524 to 00b6352b has its CatchHandler @ 00b63664 */
  FUN_00b636d8(param_1 + 3,param_2 + 0x18);
  plVar6 = param_1 + 5;
  *plVar6 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  lVar4 = *(long *)(param_2 + 0x30);
  if (lVar4 != 0) {
    if (lVar4 < 0) {
                    /* try { // try from 00b63634 to 00b6363b has its CatchHandler @ 00b636ac */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar6);
    }
    lVar4 = (lVar4 - 1U >> 6) + 1;
                    /* try { // try from 00b63554 to 00b6357f has its CatchHandler @ 00b636ac */
    lVar1 = FUN_0068b3fc(lVar4 * 8);
    param_1[5] = lVar1;
    param_1[6] = 0;
    param_1[7] = lVar4;
    FUN_007681ac(plVar6,*(long *)(param_2 + 0x28),0,
                 *(long *)(param_2 + 0x28) + (*(ulong *)(param_2 + 0x30) >> 3 & 0x1ffffffffffffff8),
                 *(ulong *)(param_2 + 0x30) & 0x3f);
  }
  uVar5 = *(long *)(param_2 + 0x50) * *(long *)(param_2 + 0x48);
  if (uVar5 != 0) {
    if (uVar5 >> 0x3e != 0) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00b6364c to 00b63663 has its CatchHandler @ 00b63674 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pvVar2 = malloc(uVar5 * 4 + 0x10);
    if (pvVar2 != (void *)0x0) {
      __dest = (void *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
      *(void **)((long)__dest - 8) = pvVar2;
      if (__dest != (void *)0x0) goto LAB_00b635e4;
    }
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00b635c8 to 00b635df has its CatchHandler @ 00b63674 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  __dest = (void *)0x0;
LAB_00b635e4:
  param_1[8] = (long)__dest;
  param_1[9] = *(long *)(param_2 + 0x48);
  param_1[10] = *(long *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x50) * *(long *)(param_2 + 0x48);
  if (lVar4 != 0) {
    memcpy(__dest,*(void **)(param_2 + 0x40),lVar4 * 4);
  }
  lVar4 = *(long *)(param_2 + 0x68);
  lVar7 = *(long *)(param_2 + 0x60);
  lVar1 = *(long *)(param_2 + 0x58);
  param_1[0xe] = *(long *)(param_2 + 0x70);
  param_1[0xd] = lVar4;
  param_1[0xc] = lVar7;
  param_1[0xb] = lVar1;
  return;
}


// ==== 00b636d8  FUN_00b636d8  size=164

void FUN_00b636d8(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  void *__dest;
  ulong uVar3;
  
  uVar3 = param_2[1];
  if (uVar3 != 0) {
    if ((uVar3 >> 0x3e == 0) && (pvVar1 = malloc(uVar3 * 4 + 0x10), pvVar1 != (void *)0x0)) {
      __dest = (void *)((long)pvVar1 + 0x10U & 0xfffffffffffffff0);
      *(void **)((long)__dest - 8) = pvVar1;
      if (__dest != (void *)0x0) goto LAB_00b63748;
    }
    uVar2 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  __dest = (void *)0x0;
LAB_00b63748:
  *param_1 = __dest;
  param_1[1] = param_2[1];
  if (param_2[1] != 0) {
    memcpy(__dest,(void *)*param_2,param_2[1] << 2);
    return;
  }
  return;
}


// ==== 00b6377c  FUN_00b6377c  size=352

undefined8 * FUN_00b6377c(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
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
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
  }
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)0x0) {
    param_1[10] = pvVar1;
    free(pvVar1);
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  pvVar1 = (void *)param_1[0xc];
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = pvVar1;
    free(pvVar1);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
  }
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  return param_1;
}


// ==== 00b63b88  FUN_00b63b88  size=116

void FUN_00b63b88(long *param_1)

{
  void *__s;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = (long)(PTR_DAT_0199d348 + 0x10);
  FUN_01911874(param_1 + 2);
                    /* try { // try from 00b63bb8 to 00b63bbf has its CatchHandler @ 00b63c0c */
  __s = (void *)FUN_0068b3fc(0x3968);
  memset(__s,0,0x3968);
                    /* try { // try from 00b63bd0 to 00b63bd7 has its CatchHandler @ 00b63bfc */
  FUN_00b641c4(__s);
  param_1[5] = (long)__s;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


// ==== 00b665c0  FUN_00b665c0  size=136

void FUN_00b665c0(long *param_1)

{
  void *__s;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = (long)(PTR_DAT_0199d350 + 0x10);
  FUN_01911874(param_1 + 2);
                    /* try { // try from 00b665f0 to 00b665f7 has its CatchHandler @ 00b66694 */
  __s = (void *)FUN_0068b3fc(0x2950);
  memset(__s,0,0x2950);
                    /* try { // try from 00b66608 to 00b6660f has its CatchHandler @ 00b66678 */
  FUN_00b6748c(__s);
  param_1[5] = (long)__s;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
                    /* try { // try from 00b6661c to 00b66627 has its CatchHandler @ 00b66648 */
  FUN_00b666b0(param_1 + 8,1,10);
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  return;
}


// ==== 00b666b0  FUN_00b666b0  size=384

void FUN_00b666b0(undefined1 *param_1,ulong param_2,undefined8 param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  param_1[0x4c] = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  param_1[0x18] = 0;
  *(undefined8 *)(param_1 + 0x80) = param_3;
  if ((param_2 & 1) != 0) {
                    /* try { // try from 00b66704 to 00b6670b has its CatchHandler @ 00b66874 */
    pvVar1 = (void *)FUN_0068b3fc(0x1168);
    memset(pvVar1,0,0x1168);
                    /* try { // try from 00b66720 to 00b6672b has its CatchHandler @ 00b66864 */
    FUN_009942a0((long)pvVar1 + 0x40,33000);
                    /* try { // try from 00b66730 to 00b66737 has its CatchHandler @ 00b6684c */
    FUN_009942a0((long)pvVar1 + 0x5f8,33000);
                    /* try { // try from 00b6673c to 00b66743 has its CatchHandler @ 00b66830 */
    FUN_009942a0((long)pvVar1 + 0xbb0,33000);
    pvVar2 = *(void **)(param_1 + 8);
    *(void **)(param_1 + 8) = pvVar1;
    if (pvVar2 != (void *)0x0) {
      pvVar1 = *(void **)((long)pvVar2 + 0xbc8);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar2 + 0xbd0) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)pvVar2 + 0x610);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar2 + 0x618) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)pvVar2 + 0x58);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar2 + 0x60) = pvVar1;
        free(pvVar1);
      }
      free(pvVar2);
    }
                    /* try { // try from 00b66788 to 00b6678f has its CatchHandler @ 00b66874 */
    pvVar1 = (void *)FUN_0068b3fc(0x1168);
    memset(pvVar1,0,0x1168);
                    /* try { // try from 00b667a4 to 00b667af has its CatchHandler @ 00b66864 */
    FUN_009942a0((long)pvVar1 + 0x40,33000);
                    /* try { // try from 00b667b4 to 00b667bb has its CatchHandler @ 00b6684c */
    FUN_009942a0((long)pvVar1 + 0x5f8,33000);
                    /* try { // try from 00b667c0 to 00b667c7 has its CatchHandler @ 00b66830 */
    FUN_009942a0((long)pvVar1 + 0xbb0,33000);
    pvVar2 = *(void **)(param_1 + 0x10);
    *(void **)(param_1 + 0x10) = pvVar1;
    if (pvVar2 != (void *)0x0) {
      pvVar1 = *(void **)((long)pvVar2 + 0xbc8);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar2 + 0xbd0) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)pvVar2 + 0x610);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar2 + 0x618) = pvVar1;
        free(pvVar1);
      }
      pvVar1 = *(void **)((long)pvVar2 + 0x58);
      if (pvVar1 != (void *)0x0) {
        *(void **)((long)pvVar2 + 0x60) = pvVar1;
        free(pvVar1);
      }
      free(pvVar2);
      return;
    }
  }
  return;
}


// ==== 00b6748c  FUN_00b6748c  size=196

void FUN_00b6748c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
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
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
                    /* try { // try from 00b674c4 to 00b674cb has its CatchHandler @ 00b6764c */
  FUN_009942a0(param_1 + 0x20,2000);
                    /* try { // try from 00b674d0 to 00b674d7 has its CatchHandler @ 00b6762c */
  FUN_009942a0(param_1 + 0xd7,2000);
                    /* try { // try from 00b674dc to 00b674e3 has its CatchHandler @ 00b6760c */
  FUN_009942a0(param_1 + 0x18e,2000);
                    /* try { // try from 00b674ec to 00b674f3 has its CatchHandler @ 00b675ec */
  FUN_009942a0(param_1 + 0x245,2000);
                    /* try { // try from 00b674fc to 00b67503 has its CatchHandler @ 00b675cc */
  FUN_009942a0(param_1 + 0x2fc,2000);
                    /* try { // try from 00b6750c to 00b67513 has its CatchHandler @ 00b675ac */
  FUN_009942a0(param_1 + 0x3b3,2000);
                    /* try { // try from 00b6751c to 00b67523 has its CatchHandler @ 00b67550 */
  FUN_009942a0(param_1 + 0x46a,2000);
  param_1[0x523] = 0;
  param_1[0x522] = 0;
  param_1[0x528] = 0;
  param_1[0x521] = param_1 + 0x522;
  *(undefined4 *)(param_1 + 0x529) = 0;
  return;
}


// ==== 00b6a124  FUN_00b6a124  size=164

void FUN_00b6a124(undefined8 *param_1,byte param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  
  pbVar1 = (byte *)FUN_0068b3fc(0x2d8);
  pbVar1[0x200] = 0xff;
  pbVar1[0x201] = 0xff;
  pbVar1[0x202] = 0xff;
  pbVar1[0x203] = 0xff;
  pbVar1[0x204] = 0xff;
  pbVar1[0x205] = 0xff;
  pbVar1[0x206] = 0xff;
  pbVar1[0x207] = 0xff;
  *pbVar1 = param_2 & 1;
  pbVar1[8] = 0;
  pbVar1[0x160] = 0;
  pbVar1[0x1e8] = 0;
  pbVar1[0x1e9] = 0;
  pbVar1[0x1ea] = 0;
  pbVar1[0x1eb] = 0;
  pbVar1[0x1ec] = 0;
  pbVar1[0x1ed] = 0;
  pbVar1[0x1ee] = 0;
  pbVar1[0x1ef] = 0;
  pbVar1[0x210] = 0;
  pbVar1[0x211] = 0;
  pbVar1[0x212] = 0;
  pbVar1[0x213] = 0;
  pbVar1[0x208] = 0;
  pbVar1[0x209] = 0;
  pbVar1[0x20a] = 0;
  pbVar1[0x20b] = 0;
  pbVar1[0x20c] = 0;
  pbVar1[0x20d] = 0;
  pbVar1[0x20e] = 0;
  pbVar1[0x20f] = 0;
  auVar2 = NEON_fmov(0xbff0000000000000,8);
  pbVar1[0x1f8] = 0;
  pbVar1[0x1f9] = 0;
  pbVar1[0x1fa] = 0;
  pbVar1[0x1fb] = 0;
  pbVar1[0x1fc] = 0;
  pbVar1[0x1fd] = 0;
  pbVar1[0x1fe] = 0;
  pbVar1[0x1ff] = 0;
  pbVar1[0x1f0] = 0;
  pbVar1[0x1f1] = 0;
  pbVar1[0x1f2] = 0;
  pbVar1[499] = 0;
  pbVar1[500] = 0;
  pbVar1[0x1f5] = 0;
  pbVar1[0x1f6] = 0;
  pbVar1[0x1f7] = 0;
  pbVar1[0x220] = 0;
  pbVar1[0x221] = 0;
  pbVar1[0x222] = 0;
  pbVar1[0x223] = 0;
  pbVar1[0x224] = 0;
  pbVar1[0x225] = 0;
  pbVar1[0x226] = 0;
  pbVar1[0x227] = 0;
  pbVar1[0x218] = 0;
  pbVar1[0x219] = 0;
  pbVar1[0x21a] = 0;
  pbVar1[0x21b] = 0;
  pbVar1[0x21c] = 0;
  pbVar1[0x21d] = 0;
  pbVar1[0x21e] = 0;
  pbVar1[0x21f] = 0;
  pbVar1[0x230] = 0;
  pbVar1[0x231] = 0;
  pbVar1[0x232] = 0;
  pbVar1[0x233] = 0;
  pbVar1[0x234] = 0;
  pbVar1[0x235] = 0;
  pbVar1[0x236] = 0;
  pbVar1[0x237] = 0;
  pbVar1[0x228] = 0;
  pbVar1[0x229] = 0;
  pbVar1[0x22a] = 0;
  pbVar1[0x22b] = 0;
  pbVar1[0x22c] = 0;
  pbVar1[0x22d] = 0;
  pbVar1[0x22e] = 0;
  pbVar1[0x22f] = 0;
  pbVar1[0x239] = 0;
  pbVar1[0x23a] = 0;
  pbVar1[0x23b] = 0;
  pbVar1[0x23c] = 0;
  pbVar1[0x23d] = 0;
  pbVar1[0x23e] = 0;
  pbVar1[0x23f] = 0;
  pbVar1[0x240] = 0;
  pbVar1[0x231] = 0;
  pbVar1[0x232] = 0;
  pbVar1[0x233] = 0;
  pbVar1[0x234] = 0;
  pbVar1[0x235] = 0;
  pbVar1[0x236] = 0;
  pbVar1[0x237] = 0;
  pbVar1[0x238] = 0;
  pbVar1[0x248] = 0;
  pbVar1[0x249] = 0;
  pbVar1[0x24a] = 0;
  pbVar1[0x24b] = 0;
  pbVar1[0x24c] = 0;
  pbVar1[0x24d] = 0;
  pbVar1[0x24e] = 0;
  pbVar1[0x24f] = 0;
  pbVar1[600] = 0;
  pbVar1[0x259] = 0;
  pbVar1[0x25a] = 0;
  pbVar1[0x25b] = 0;
  pbVar1[0x25c] = 0;
  pbVar1[0x25d] = 0;
  pbVar1[0x25e] = 0;
  pbVar1[0x25f] = 0;
  pbVar1[0x250] = 0;
  pbVar1[0x251] = 0;
  pbVar1[0x252] = 0;
  pbVar1[0x253] = 0;
  pbVar1[0x254] = 0;
  pbVar1[0x255] = 0;
  pbVar1[0x256] = 0;
  pbVar1[599] = 0;
  *(long *)(pbVar1 + 0x268) = auVar2._8_8_;
  *(long *)(pbVar1 + 0x260) = auVar2._0_8_;
  *(byte **)(pbVar1 + 0x278) = pbVar1 + 0x280;
  pbVar1[0x2a0] = 0;
  pbVar1[0x2a1] = 0;
  pbVar1[0x2a2] = 0;
  pbVar1[0x2a3] = 0;
  pbVar1[0x2a4] = 0;
  pbVar1[0x2a5] = 0;
  pbVar1[0x2a6] = 0;
  pbVar1[0x2a7] = 0;
  pbVar1[0x288] = 0;
  pbVar1[0x289] = 0;
  pbVar1[0x28a] = 0;
  pbVar1[0x28b] = 0;
  pbVar1[0x28c] = 0;
  pbVar1[0x28d] = 0;
  pbVar1[0x28e] = 0;
  pbVar1[0x28f] = 0;
  pbVar1[0x280] = 0;
  pbVar1[0x281] = 0;
  pbVar1[0x282] = 0;
  pbVar1[0x283] = 0;
  pbVar1[0x284] = 0;
  pbVar1[0x285] = 0;
  pbVar1[0x286] = 0;
  pbVar1[0x287] = 0;
  pbVar1[0x298] = 0;
  pbVar1[0x299] = 0;
  pbVar1[0x29a] = 0;
  pbVar1[0x29b] = 0;
  pbVar1[0x29c] = 0;
  pbVar1[0x29d] = 0;
  pbVar1[0x29e] = 0;
  pbVar1[0x29f] = 0;
  pbVar1[0x290] = 0;
  pbVar1[0x291] = 0;
  pbVar1[0x292] = 0;
  pbVar1[0x293] = 0;
  pbVar1[0x294] = 0;
  pbVar1[0x295] = 0;
  pbVar1[0x296] = 0;
  pbVar1[0x297] = 0;
  *(undefined8 *)(pbVar1 + 0x2a8) = param_3;
  *(undefined8 *)(pbVar1 + 0x2b0) = param_4;
  *(undefined8 *)(pbVar1 + 0x2b8) = param_5;
  pbVar1[0x2d0] = 0;
  pbVar1[0x2d1] = 0;
  pbVar1[0x2d2] = 0;
  pbVar1[0x2d3] = 0;
  pbVar1[0x2d4] = 0;
  pbVar1[0x2d5] = 0;
  pbVar1[0x2d6] = 0;
  pbVar1[0x2d7] = 0;
  pbVar1[0x2c8] = 0;
  pbVar1[0x2c9] = 0;
  pbVar1[0x2ca] = 0;
  pbVar1[0x2cb] = 0;
  pbVar1[0x2cc] = 0;
  pbVar1[0x2cd] = 0;
  pbVar1[0x2ce] = 0;
  pbVar1[0x2cf] = 0;
  pbVar1[0x2c0] = 0;
  pbVar1[0x2c1] = 0;
  pbVar1[0x2c2] = 0;
  pbVar1[0x2c3] = 0;
  pbVar1[0x2c4] = 0;
  pbVar1[0x2c5] = 0;
  pbVar1[0x2c6] = 0;
  pbVar1[0x2c7] = 0;
  *param_1 = pbVar1;
  return;
}


// ==== 00b6a1c8  FUN_00b6a1c8  size=44

void FUN_00b6a1c8(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    FUN_00b70250(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 00b70250  FUN_00b70250  size=288

void FUN_00b70250(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  
  pvVar1 = *(void **)(param_1 + 0x2c0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2c8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x290);
  if (pvVar1 != (void *)0x0) {
    pvVar2 = pvVar1;
    pvVar4 = *(void **)(param_1 + 0x298);
    if (*(void **)(param_1 + 0x298) != pvVar1) {
      do {
        pvVar2 = *(void **)((long)pvVar4 + -0x18);
        pvVar5 = (void *)((long)pvVar4 + -0x20);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar4 + -0x10) = pvVar2;
          free(pvVar2);
        }
        pvVar4 = pvVar5;
      } while (pvVar1 != pvVar5);
      pvVar2 = *(void **)(param_1 + 0x290);
    }
    *(void **)(param_1 + 0x298) = pvVar1;
    free(pvVar2);
  }
  FUN_0068cfac(param_1 + 0x278,*(undefined8 *)(param_1 + 0x280));
  pvVar1 = *(void **)(param_1 + 0x1e8);
  if (pvVar1 != (void *)0x0) {
    pvVar4 = *(void **)(param_1 + 0x1f0);
    pvVar2 = pvVar1;
    if (pvVar4 != pvVar1) {
      do {
        lVar3 = (long)pvVar4 + -0x630;
        pvVar4 = (void *)((long)pvVar4 + -0x640);
        FUN_00b6bf10(lVar3);
      } while (pvVar1 != pvVar4);
      pvVar2 = *(void **)(param_1 + 0x1e8);
    }
    *(void **)(param_1 + 0x1f0) = pvVar1;
    free(pvVar2);
  }
  if (*(char *)(param_1 + 0x160) != '\0') {
    pvVar1 = *(void **)(param_1 + 0x1b0);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x1b8) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x198);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x1a0) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)(param_1 + 0x180);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x188) = pvVar1;
      free(pvVar1);
    }
    *(undefined1 *)(param_1 + 0x160) = 0;
  }
  if (*(char *)(param_1 + 8) != '\0') {
    pvVar1 = *(void **)(param_1 + 0x140);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x148) = pvVar1;
      free(pvVar1);
    }
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return;
}


// ==== 00b7c820  FUN_00b7c820  size=180

void FUN_00b7c820(undefined8 *param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  
  *param_1 = param_2;
  if (((*(byte *)(param_3 + 0x18) & 1) == 0) && ((*(byte *)(param_3 + 0x48) & 1) == 0)) {
    bVar1 = *(byte *)(param_3 + 0x88) & 1;
  }
  else {
    bVar1 = 1;
  }
  *(byte *)(param_1 + 1) = bVar1;
  *(byte *)((long)param_1 + 9) = *(byte *)(param_3 + 0x50) & 1;
  *(byte *)((long)param_1 + 10) = *(byte *)(param_3 + 0x20) & 1;
  if (((*(byte *)(param_3 + 0x60) & 1) == 0) && ((*(byte *)(param_3 + 0x68) & 1) == 0)) {
    *(byte *)((long)param_1 + 0xb) = *(byte *)(param_3 + 0x90) & 1;
    bVar1 = *(byte *)(param_3 + 0x70);
  }
  else {
    *(undefined1 *)((long)param_1 + 0xb) = 1;
    bVar1 = *(byte *)(param_3 + 0x70);
  }
  if (((bVar1 & 1) == 0) && ((*(byte *)(param_3 + 0x78) & 1) == 0)) {
    bVar1 = *(byte *)(param_3 + 0x98) & 1;
  }
  else {
    bVar1 = 1;
  }
  *(byte *)((long)param_1 + 0xc) = bVar1;
  *(byte *)((long)param_1 + 0xd) =
       ((byte)*(undefined4 *)(param_3 + 0x80) | (byte)*(undefined4 *)(param_3 + 0x30)) & 1;
  param_1[2] = *(undefined8 *)(param_3 + 0x58);
  return;
}


// ==== 00b7c8d4  FUN_00b7c8d4  size=392

uint FUN_00b7c8d4(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_320 [744];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar3 = strncmp((char *)*param_2,"INVALID",param_2[1] + 1);
  puVar2 = PTR_PTR_01998330;
  if (iVar3 == 0) {
    if ((PTR_PTR_01998330[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01998330,*(undefined8 *)(PTR_PTR_01998330 + 8),
                         "Got INVALID deviceType in config.",0x21);
    }
  }
  else {
    if (param_2[0xc] == param_1) {
      if (2 < (*(uint *)(PTR_PTR_01998330 + 0x10) & 0xf)) {
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01998330,*(undefined8 *)(PTR_PTR_01998330 + 8),
                           "Decoding calibration data to verify config validity...",0x36);
      }
      FUN_006fa84c(auStack_320);
                    /* try { // try from 00b7c954 to 00b7c95f has its CatchHandler @ 00b7ca64 */
      uVar4 = FUN_00c12000(param_2,auStack_320);
      if ((uVar4 & 1) == 0) {
        if ((*(uint *)(puVar2 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00b7ca24 to 00b7ca3f has its CatchHandler @ 00b7ca60 */
          FUN_0069c7cc(PTR_PTR_01998330,1,"Failed to parse calibration data for device {:x}.",0x31,
                       param_2[0xc]);
        }
      }
      else if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
                    /* try { // try from 00b7c97c to 00b7c997 has its CatchHandler @ 00b7ca5c */
        FUN_0069c7cc(PTR_PTR_01998330,3,"Successfully verified calibration validity for device {:x}"
                     ,0x3a,param_2[0xc]);
      }
      FUN_006fb954(auStack_320);
      if (*(long *)(lVar1 + 0x28) == local_38) goto LAB_00b7ca04;
      goto LAB_00b7ca58;
    }
    if ((*(uint *)(PTR_PTR_01998330 + 0x10) & 0xf) != 0) {
      FUN_008b30b4(PTR_PTR_01998330,1,"DeviceId {:x} does not match deviceId in config {:x}.",0x35,
                   param_1);
    }
  }
  uVar4 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
LAB_00b7ca04:
    return uVar4 & 1;
  }
LAB_00b7ca58:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b84b28  FUN_00b84b28  size=16

long FUN_00b84b28(long param_1,int param_2)

{
  return *(long *)(param_1 + 0x2a0) + (long)param_2 * 0x40;
}


// ==== 00b84b84  FUN_00b84b84  size=8

undefined1 FUN_00b84b84(long param_1)

{
  return *(undefined1 *)(param_1 + 0x2a8);
}


// ==== 00bdfee0  FUN_00bdfee0  size=36

void FUN_00bdfee0(long param_1)

{
  FUN_0175b67c(param_1 + 0x10);
  FUN_0175b67c(param_1 + 0x50);
  FUN_0175b67c(param_1 + 0x90);
  return;
}


// ==== 00be0668  FUN_00be0668  size=12

void FUN_00be0668(long param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}


// ==== 00be0674  FUN_00be0674  size=24

void FUN_00be0674(long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0199d938;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[1] = 0;
  return;
}


// ==== 00be068c  FUN_00be068c  size=12

void FUN_00be068c(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 8) = param_1;
  return;
}


// ==== 00be0698  FUN_00be0698  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00be0698(undefined8 *param_1,double param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined1 auStack_48 [8];
  undefined1 *local_38;
  
  *(double *)(param_3 + 0x10) = param_2 - *(double *)(param_3 + 8);
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
                    /* try { // try from 00be06d0 to 00be06d7 has its CatchHandler @ 00be0898 */
  local_50 = (char *)FUN_0068b3fc(0x20);
  uStack_58 = _UNK_0040fb98;
  local_60 = _DAT_0040fb90;
  uVar3 = s_calibration_duration_sec_003aba46._16_8_;
  uVar2 = s_calibration_duration_sec_003aba46._8_8_;
  uVar6 = s_calibration_duration_sec_003aba46._0_8_;
  local_50[0x18] = '\0';
  *(undefined8 *)(local_50 + 0x10) = uVar3;
  *(undefined8 *)(local_50 + 8) = uVar2;
  *(undefined8 *)local_50 = uVar6;
                    /* try { // try from 00be070c to 00be0727 has its CatchHandler @ 00be0880 */
  local_38 = (undefined1 *)&local_60;
  lVar5 = FUN_006dfdc8(param_1,&local_60,"",&local_38,auStack_48);
  uVar1 = *(uint *)(lVar5 + 0x428);
  if (uVar1 == 0xffffffff) {
LAB_00be076c:
    *(undefined4 *)(lVar5 + 0x428) = 0xffffffff;
    uVar6 = *(undefined8 *)(param_3 + 0x10);
    *(undefined4 *)(lVar5 + 0x428) = 2;
    *(undefined8 *)(lVar5 + 0x28) = uVar6;
  }
  else {
    if (uVar1 != 2) {
                    /* try { // try from 00be0764 to 00be076b has its CatchHandler @ 00be0874 */
      (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38);
      goto LAB_00be076c;
    }
    *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(param_3 + 0x10);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
                    /* try { // try from 00be0794 to 00be079b has its CatchHandler @ 00be087c */
  local_50 = (char *)FUN_0068b3fc(0x20);
  uStack_58 = _UNK_00413798;
  local_60 = _DAT_00413790;
  uVar4 = s_calibration_solver_duration_ms_0037b5ea._22_8_;
  uVar3 = s_calibration_solver_duration_ms_0037b5ea._0_8_;
  uVar2 = CONCAT62(s_calibration_solver_duration_ms_0037b5ea._16_6_,
                   s_calibration_solver_duration_ms_0037b5ea._14_2_);
  uVar6 = CONCAT26(s_calibration_solver_duration_ms_0037b5ea._14_2_,
                   s_calibration_solver_duration_ms_0037b5ea._8_6_);
  local_50[0x1e] = '\0';
  *(undefined8 *)(local_50 + 0x16) = uVar4;
  *(undefined8 *)(local_50 + 0xe) = uVar2;
  *(undefined8 *)(local_50 + 8) = uVar6;
  *(undefined8 *)local_50 = uVar3;
                    /* try { // try from 00be07d0 to 00be07eb has its CatchHandler @ 00be0878 */
  local_38 = (undefined1 *)&local_60;
  lVar5 = FUN_006dfdc8(param_1,&local_60,"",&local_38,auStack_48);
  uVar1 = *(uint *)(lVar5 + 0x428);
  if (uVar1 != 0xffffffff) {
    if (uVar1 == 2) {
      *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(param_3 + 0x18);
      goto joined_r0x00be084c;
    }
                    /* try { // try from 00be0828 to 00be082f has its CatchHandler @ 00be0870 */
    (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_38);
  }
  *(undefined4 *)(lVar5 + 0x428) = 0xffffffff;
  uVar6 = *(undefined8 *)(param_3 + 0x18);
  *(undefined4 *)(lVar5 + 0x428) = 2;
  *(undefined8 *)(lVar5 + 0x28) = uVar6;
joined_r0x00be084c:
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00be0918  FUN_00be0918  size=64

void FUN_00be0918(long param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_017306a8("personalization_step");
  if (0.0 < dVar1) {
    *(double *)(param_1 + 0x18) = dVar1 + *(double *)(param_1 + 0x18);
    FUN_0173083c("personalization_step");
    return;
  }
  return;
}


// ==== 00be0958  FUN_00be0958  size=12

void FUN_00be0958(long param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}


// ==== 00be0964  FUN_00be0964  size=28

void FUN_00be0964(long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0199d940;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  return;
}


// ==== 00be0980  FUN_00be0980  size=64

void FUN_00be0980(long param_1,long *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  
  (**(code **)(*param_2 + 0x10))();
  uVar1 = *param_3;
  param_2[2] = param_1;
  *(undefined1 *)(param_2 + 1) = uVar1;
  return;
}


// ==== 00be0ef8  FUN_00be0ef8  size=540

void FUN_00be0ef8(undefined1 *param_1,long *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  double dVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long local_88;
  undefined1 local_80;
  undefined8 local_78;
  undefined1 local_70;
  long local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined1 local_50;
  long local_48;
  undefined1 local_40;
  double local_38;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if (0.0 < (double)param_2[3]) {
    if ((char)param_2[1] == '\x02') {
      local_60 = 7;
      local_58 = 0;
                    /* try { // try from 00be0fdc to 00be0feb has its CatchHandler @ 00be112c */
      puVar2 = (undefined1 *)FUN_006dbfc4(param_1,"pipeline_transition_version12_second");
      uVar1 = *puVar2;
      *puVar2 = local_60;
      uVar5 = *(undefined8 *)(puVar2 + 8);
      *(undefined8 *)(puVar2 + 8) = local_58;
      local_60 = uVar1;
      local_58 = uVar5;
      FUN_006df418(&local_58);
      local_68 = param_2[3];
      plVar6 = &local_68;
      local_70 = 7;
                    /* try { // try from 00be1028 to 00be1037 has its CatchHandler @ 00be1124 */
      puVar2 = (undefined1 *)FUN_006dbfc4(param_1,"pipeline_transition_version21_second");
      uVar1 = *puVar2;
      *puVar2 = local_70;
      lVar4 = *(long *)(puVar2 + 8);
      *(long *)(puVar2 + 8) = local_68;
      local_70 = uVar1;
      local_68 = lVar4;
    }
    else if ((char)param_2[1] == '\x01') {
      local_40 = 7;
      local_38 = (double)param_2[3];
                    /* try { // try from 00be0f4c to 00be0f5b has its CatchHandler @ 00be113c */
      puVar2 = (undefined1 *)FUN_006dbfc4(param_1,"pipeline_transition_version12_second");
      uVar1 = *puVar2;
      *puVar2 = local_40;
      dVar3 = *(double *)(puVar2 + 8);
      *(double *)(puVar2 + 8) = local_38;
      local_40 = uVar1;
      local_38 = dVar3;
      FUN_006df418(&local_38);
      plVar6 = &local_48;
      local_50 = 7;
      local_48 = 0;
                    /* try { // try from 00be0f94 to 00be0fa3 has its CatchHandler @ 00be1134 */
      puVar2 = (undefined1 *)FUN_006dbfc4(param_1,"pipeline_transition_version21_second");
      uVar1 = *puVar2;
      *puVar2 = local_50;
      lVar4 = *(long *)(puVar2 + 8);
      *(long *)(puVar2 + 8) = local_48;
      local_50 = uVar1;
      local_48 = lVar4;
    }
    else {
      local_80 = 7;
      local_78 = 0;
                    /* try { // try from 00be1070 to 00be107f has its CatchHandler @ 00be111c */
      puVar2 = (undefined1 *)FUN_006dbfc4(param_1,"pipeline_transition_version12_second");
      uVar1 = *puVar2;
      *puVar2 = local_80;
      uVar5 = *(undefined8 *)(puVar2 + 8);
      *(undefined8 *)(puVar2 + 8) = local_78;
      local_80 = uVar1;
      local_78 = uVar5;
      FUN_006df418(&local_78);
      plVar6 = &local_88;
      local_88 = 0;
                    /* try { // try from 00be10b8 to 00be10c7 has its CatchHandler @ 00be1114 */
      puVar2 = (undefined1 *)FUN_006dbfc4(param_1,"pipeline_transition_version21_second");
      *puVar2 = 7;
      lVar4 = *(long *)(puVar2 + 8);
      *(long *)(puVar2 + 8) = local_88;
      local_88 = lVar4;
    }
    FUN_006df418(plVar6);
  }
                    /* try { // try from 00be10f8 to 00be10ff has its CatchHandler @ 00be1150 */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}


// ==== 00c0910c  FUN_00c0910c  size=12

long FUN_00c0910c(long param_1)

{
  return param_1 + 0x1b38;
}


// ==== 00c0da8c  FUN_00c0da8c  size=104

void FUN_00c0da8c(long param_1)

{
  long lVar1;
  long lVar2;
  void *__ptr;
  long lVar3;
  
  FUN_01910b30();
  lVar1 = *(long *)(param_1 + 0x28);
  lVar2 = *(long *)(param_1 + 0x30);
  while (lVar2 != lVar1) {
    __ptr = *(void **)(lVar2 + -8);
    lVar3 = lVar2 + -0x10;
    *(undefined8 *)(lVar2 + -8) = 0;
    lVar2 = lVar3;
    if (__ptr != (void *)0x0) {
      FUN_0070764c(__ptr);
      free(__ptr);
    }
  }
  *(long *)(param_1 + 0x30) = lVar1;
  FUN_01910b6c(param_1);
  return;
}


// ==== 00c0e470  FUN_00c0e470  size=16

long FUN_00c0e470(long *param_1)

{
  return param_1[1] - *param_1 >> 4;
}


// ==== 00c0eeec  FUN_00c0eeec  size=9608

/* WARNING: Type propagation algorithm not settling */

void FUN_00c0eeec(undefined8 *param_1,double *param_2,long param_3)

{
  long lVar1;
  float *pfVar2;
  uint uVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double *pdVar10;
  undefined6 uVar11;
  undefined6 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined6 uVar15;
  undefined6 uVar16;
  undefined5 uVar17;
  undefined5 uVar18;
  undefined *puVar19;
  char cVar20;
  char cVar21;
  undefined7 uVar22;
  char cVar23;
  undefined3 uVar24;
  undefined2 uVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  undefined2 uVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  char cVar36;
  undefined4 uVar37;
  int iVar38;
  size_t sVar39;
  long *plVar40;
  long *plVar41;
  undefined8 *puVar42;
  undefined8 uVar43;
  char *pcVar44;
  char *pcVar45;
  char *pcVar46;
  char *pcVar47;
  char *pcVar48;
  undefined1 *puVar49;
  ulong uVar50;
  code *pcVar51;
  long lVar52;
  long lVar53;
  char *pcVar54;
  ulong uVar55;
  void *pvVar56;
  void *pvVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  double dVar62;
  undefined1 auVar63 [16];
  float fVar64;
  float fVar65;
  double dVar66;
  double dVar67;
  float fVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  float fVar73;
  double dVar74;
  float fVar75;
  double dVar76;
  double dVar77;
  float fVar78;
  double dVar79;
  double dVar80;
  double dVar81;
  double dVar82;
  double dVar83;
  double dVar84;
  double dVar85;
  double dVar86;
  double dVar87;
  double dVar88;
  double dVar89;
  double dVar90;
  double dVar91;
  double dVar92;
  double dVar93;
  double dVar94;
  double dVar95;
  double dVar96;
  double dVar97;
  double dVar98;
  double dVar99;
  double dVar100;
  double dVar101;
  double dVar102;
  double dVar103;
  double dVar104;
  double dVar105;
  double local_5d0;
  undefined1 local_5c8;
  double local_5c0;
  undefined1 local_5b8;
  double local_5b0;
  undefined1 local_5a8;
  double local_5a0;
  undefined1 local_598;
  double local_590;
  undefined1 local_588;
  double local_580;
  undefined1 local_578;
  double local_570;
  undefined1 local_568;
  double local_560;
  undefined1 local_558;
  double local_550;
  undefined1 local_548;
  double local_540;
  undefined1 local_538;
  double local_530;
  undefined1 local_528;
  double local_520;
  undefined1 local_518;
  double local_510;
  undefined1 local_508;
  double local_500;
  undefined1 local_4f8;
  double local_4f0;
  undefined1 local_4e8;
  double local_4e0;
  undefined1 local_4d8;
  double local_4d0;
  undefined1 local_4c8;
  double local_4c0;
  byte local_4b8;
  char local_4b7 [6];
  char acStack_4b1 [2];
  char acStack_4af [6];
  undefined1 local_4a9;
  void *local_4a8;
  byte local_4a0;
  undefined4 uStack_49f;
  undefined2 uStack_49b;
  char cStack_499;
  char cStack_498;
  undefined7 uStack_497;
  undefined4 uStack_490;
  uint uStack_48c;
  ulong local_480;
  ulong uStack_478;
  void *local_470;
  undefined1 local_460 [8];
  undefined1 auStack_458 [8];
  double local_450 [4];
  double dStack_430;
  double local_428;
  double local_420;
  double dStack_418;
  double local_410;
  double local_400 [4];
  double dStack_3e0;
  double local_3d8;
  double local_3d0;
  double dStack_3c8;
  double local_3c0;
  double local_3b0;
  double dStack_3a8;
  double local_3a0;
  double local_390;
  double dStack_388;
  double local_380;
  double local_370;
  double dStack_368;
  double local_360;
  double local_358;
  double local_350;
  double dStack_348;
  double local_340;
  double local_338;
  double local_330;
  double local_320;
  double dStack_318;
  double local_310;
  double local_308;
  double local_300;
  double dStack_2f8;
  double local_2f0;
  double local_2e8;
  double local_2e0;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  double local_290;
  double local_288;
  double local_280;
  double local_278;
  long local_270 [2];
  float local_260;
  undefined2 uStack_25c;
  char cStack_25a;
  char cStack_259;
  char cStack_258;
  undefined2 uStack_257;
  char cStack_255;
  char cStack_254;
  char cStack_253;
  char cStack_252;
  char cStack_251;
  undefined1 uStack_250;
  undefined7 uStack_24f;
  double local_248;
  double *local_240;
  byte local_230;
  undefined5 uStack_22f;
  char cStack_22a;
  char cStack_229;
  int iStack_228;
  char cStack_224;
  char cStack_223;
  char cStack_222;
  char cStack_221;
  char *local_220;
  double local_218;
  double local_210;
  double dStack_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  undefined2 local_197;
  undefined1 auStack_180 [160];
  long alStack_e0 [4];
  long *local_c0;
  long local_a8;
  
  lVar53 = tpidr_el0;
  local_a8 = *(long *)(lVar53 + 0x28);
  FUN_00705150(local_270,param_3 + 0x1f8);
  uVar43 = *(undefined8 *)(param_3 + 0xf0);
  local_230 = (byte)uVar43;
  uStack_22f = (undefined5)((ulong)uVar43 >> 8);
  cStack_22a = (char)((ulong)uVar43 >> 0x30);
  cStack_229 = (char)((ulong)uVar43 >> 0x38);
  uVar43 = *(undefined8 *)(param_3 + 0x108);
  iStack_228 = (int)uVar43;
  cStack_224 = (char)((ulong)uVar43 >> 0x20);
  cStack_223 = (char)((ulong)uVar43 >> 0x28);
  cStack_222 = (char)((ulong)uVar43 >> 0x30);
  cStack_221 = (char)((ulong)uVar43 >> 0x38);
  local_220 = *(char **)(param_3 + 0x120);
  local_218 = *(double *)(param_3 + 0xf8);
  local_210 = *(double *)(param_3 + 0x110);
  dStack_208 = *(double *)(param_3 + 0x128);
  local_200 = *(double *)(param_3 + 0x100);
  local_1f8 = *(double *)(param_3 + 0x118);
  local_1f0 = *(double *)(param_3 + 0x130);
                    /* try { // try from 00c0ef88 to 00c0ef93 has its CatchHandler @ 00c116b4 */
  FUN_00706090(&local_290,&local_230);
  uStack_2a8 = *(undefined8 *)(param_3 + 0x98);
  local_2b0 = *(undefined8 *)(param_3 + 0x90);
  dVar93 = *(double *)(param_3 + 0x188);
  dVar94 = *(double *)(param_3 + 0x178);
  dVar71 = *(double *)(param_3 + 0x170);
  dVar83 = *(double *)(param_3 + 0x180);
  dVar99 = *(double *)(param_3 + 0x150);
  dVar81 = *(double *)(param_3 + 0x160);
  dVar91 = *(double *)(param_3 + 400);
  dVar70 = *(double *)(param_3 + 0x198);
  dVar96 = *(double *)(param_3 + 0x168);
  dVar100 = *(double *)(param_3 + 0x158);
  dVar87 = *(double *)(param_3 + 0x1d0);
  dVar85 = *(double *)(param_3 + 0x1f0);
  dVar88 = *(double *)(param_3 + 0x1e0);
  dVar84 = *(double *)(param_3 + 0x1b0);
  dVar90 = *(double *)(param_3 + 0x1c0);
  dVar69 = *(double *)(param_3 + 0x138);
  dVar62 = *(double *)(param_3 + 0x140);
  dVar82 = *(double *)(param_3 + 0x148);
  dVar67 = *(double *)(param_3 + 0x1a0);
  dVar66 = *(double *)(param_3 + 0x1a8);
  dVar101 = *(double *)(param_3 + 0x1e8);
  dVar103 = *(double *)(param_3 + 0x1d8);
  dVar104 = *(double *)(param_3 + 0x1c8);
  dVar74 = *(double *)(param_3 + 0x1b8);
  dVar72 = dVar71 * dVar91 - dVar93 * dVar94;
  dVar92 = dVar94 * dVar83 - dVar91 * dVar96;
  dVar76 = dVar93 * dVar96 - dVar71 * dVar83;
  dVar97 = dVar87 * dVar85 - dVar101 * dVar103;
  dVar80 = dVar103 * dVar88 - dVar85 * dVar104;
  dVar79 = dVar101 * dVar104 - dVar87 * dVar88;
  local_2a0 = *(undefined8 *)(param_3 + 0xa0);
  dVar86 = 1.0 / (dVar99 * dVar72 + *(double *)(param_3 + 0x158) * dVar92 + dVar76 * dVar81);
  dVar105 = 1.0 / (dVar84 * dVar97 + *(double *)(param_3 + 0x1b8) * dVar80 + dVar79 * dVar90);
  dVar89 = dVar86 * (dVar96 * dVar81 - dVar94 * dVar99);
  dVar95 = dVar105 * (dVar104 * dVar90 - dVar103 * dVar84);
  uStack_2c8 = *(undefined8 *)(param_3 + 0x80);
  local_2d0 = *(undefined8 *)(param_3 + 0x78);
  dVar72 = dVar72 * dVar86;
  dVar92 = dVar92 * dVar86;
  dVar76 = dVar76 * dVar86;
  dVar77 = (dVar93 * dVar81 - dVar91 * dVar100) * dVar86;
  dVar93 = dVar86 * (dVar83 * dVar100 - dVar93 * dVar99);
  dVar97 = dVar97 * dVar105;
  dVar80 = dVar80 * dVar105;
  dVar79 = dVar79 * dVar105;
  dVar98 = (dVar101 * dVar90 - dVar85 * dVar74) * dVar105;
  dVar102 = dVar105 * (dVar85 * dVar84 - dVar90 * dVar88);
  dVar85 = dVar105 * (dVar88 * dVar74 - dVar101 * dVar84);
  dVar90 = (dVar103 * dVar74 - dVar87 * dVar90) * dVar105;
  dVar105 = dVar105 * (dVar87 * dVar84 - dVar74 * dVar104);
  local_2c0 = *(undefined8 *)(param_3 + 0x88);
  dVar83 = dVar86 * (dVar91 * dVar99 - dVar81 * dVar83);
  dVar81 = (dVar94 * dVar100 - dVar71 * dVar81) * dVar86;
  dVar86 = dVar86 * (dVar71 * dVar99 - dVar100 * dVar96);
  dVar71 = dVar95 * 0.0;
  dVar88 = dVar105 * 0.0;
  dVar100 = dVar89 * 0.0;
  dVar104 = dVar86 * 0.0;
  dVar99 = dVar90 * 0.0;
  dVar74 = dVar71 + dVar88 + dVar70 * dVar90;
  dVar87 = dVar100 + dVar104 + dVar69 * dVar81;
  dStack_318 = param_2[1];
  local_320 = *param_2;
  local_308 = param_2[3];
  local_310 = param_2[2];
  dVar90 = dVar97 * 0.0;
  dVar94 = dVar98 * 0.0;
  dVar101 = dVar72 * 0.0;
  dVar103 = dVar77 * 0.0;
  dStack_2f8 = param_2[5];
  local_300 = param_2[4];
  local_2f0 = param_2[6];
  local_2e8 = param_2[7];
  dVar81 = dVar81 * 0.0;
  local_2e0 = param_2[8];
  dVar91 = dVar90 + dVar80 * 0.0 + dVar79 * dVar66;
  dVar96 = dVar94 + dVar102 * 0.0 + dVar85 * dVar66;
  dVar84 = dVar99 + dVar88 + dVar67 * dVar95;
  dVar99 = dVar99 + dVar71 + dVar66 * dVar105;
  dVar66 = dVar81 + dVar104 + dVar62 * dVar89;
  dVar81 = dVar81 + dVar100 + dVar82 * dVar86;
  dVar71 = dVar97 * dVar70 + dVar80 * 0.0 + dVar79 * 0.0;
  dVar70 = dVar98 * dVar70 + dVar102 * 0.0 + dVar85 * 0.0;
  dVar88 = dVar72 * dVar69 + dVar92 * 0.0 + dVar76 * 0.0;
  dVar77 = dVar77 * dVar69 + dVar83 * 0.0 + dVar93 * 0.0;
  dVar86 = dVar101 + dVar92 * 0.0 + dVar76 * dVar82;
  dVar89 = dVar103 + dVar83 * 0.0 + dVar93 * dVar82;
  dVar82 = dVar90 + dVar80 * dVar67 + dVar79 * 0.0;
  dVar85 = dVar94 + dVar102 * dVar67 + dVar85 * 0.0;
  dVar67 = dVar101 + dVar92 * dVar62 + dVar76 * 0.0;
  dVar62 = dVar103 + dVar83 * dVar62 + dVar93 * 0.0;
  dStack_368 = param_2[10];
  local_370 = param_2[9];
  local_358 = param_2[0xc];
  local_360 = param_2[0xb];
  dStack_348 = param_2[0xe];
  local_350 = param_2[0xd];
  local_400[2] = dVar99 * local_310 + dStack_318 * dVar84 + local_320 * dVar74;
  local_338 = param_2[0x10];
  local_340 = param_2[0xf];
  local_400[0] = dVar71 * local_320 + dVar82 * dStack_318 + dVar91 * local_310;
  local_400[1] = dVar70 * local_320 + dVar85 * dStack_318 + dVar96 * local_310;
  local_3d8 = dVar99 * dStack_2f8 + local_300 * dVar84 + local_308 * dVar74;
  local_3d0 = dVar71 * local_2f0 + dVar82 * local_2e8 + dVar91 * local_2e0;
  dStack_3c8 = dVar70 * local_2f0 + dVar85 * local_2e8 + dVar96 * local_2e0;
  local_330 = param_2[0x11];
  local_3c0 = dVar84 * local_2e8 + dVar99 * local_2e0 + local_2f0 * dVar74;
  dStack_388 = param_2[0x13];
  local_390 = param_2[0x12];
  local_400[3] = dVar71 * local_308 + dVar82 * local_300 + dVar91 * dStack_2f8;
  dStack_3e0 = dVar70 * local_308 + dVar85 * local_300 + dVar96 * dStack_2f8;
  local_380 = param_2[0x14];
  local_450[2] = dVar81 * local_360 + dStack_368 * dVar66 + local_370 * dVar87;
  dStack_3a8 = param_2[0x16];
  local_3b0 = param_2[0x15];
  local_450[0] = dVar88 * local_370 + dVar67 * dStack_368 + dVar86 * local_360;
  local_450[1] = dVar77 * local_370 + dVar62 * dStack_368 + dVar89 * local_360;
  local_450[3] = dVar88 * local_358 + dVar67 * local_350 + dVar86 * dStack_348;
  dStack_430 = dVar77 * local_358 + dVar62 * local_350 + dVar89 * dStack_348;
  local_428 = dVar81 * dStack_348 + local_350 * dVar66 + local_358 * dVar87;
  local_420 = dVar88 * local_340 + dVar67 * local_338 + dVar86 * local_330;
  dStack_418 = dVar77 * local_340 + dVar62 * local_338 + dVar89 * local_330;
  local_410 = dVar66 * local_338 + dVar81 * local_330 + local_340 * dVar87;
  local_3a0 = param_2[0x17];
  local_260 = SUB84(local_400[2],0);
  uStack_25c = (undefined2)((ulong)local_400[2] >> 0x20);
  cStack_25a = (char)((ulong)local_400[2] >> 0x30);
  cStack_259 = (char)((ulong)local_400[2] >> 0x38);
  uStack_250 = SUB81(dStack_3e0,0);
  uStack_24f = (undefined7)((ulong)dStack_3e0 >> 8);
  cStack_258 = SUB81(local_400[3],0);
  uStack_257 = (undefined2)((ulong)local_400[3] >> 8);
  cStack_255 = (char)((ulong)local_400[3] >> 0x18);
  cStack_254 = (char)((ulong)local_400[3] >> 0x20);
  cStack_253 = (char)((ulong)local_400[3] >> 0x28);
  cStack_252 = (char)((ulong)local_400[3] >> 0x30);
  cStack_251 = (char)((ulong)local_400[3] >> 0x38);
  auVar63[8] = cStack_258;
  auVar63._0_8_ = local_400[2];
  auVar63._9_2_ = uStack_257;
  auVar63[0xb] = cStack_255;
  auVar63[0xc] = cStack_254;
  auVar63[0xd] = cStack_253;
  auVar63[0xe] = cStack_252;
  auVar63[0xf] = cStack_251;
  local_197 = 0;
  iStack_228 = SUB84(local_400[1],0);
  cStack_224 = (char)((ulong)local_400[1] >> 0x20);
  cStack_223 = (char)((ulong)local_400[1] >> 0x28);
  cStack_222 = (char)((ulong)local_400[1] >> 0x30);
  cStack_221 = (char)((ulong)local_400[1] >> 0x38);
  local_230 = SUB81(local_400[0],0);
  uStack_22f = (undefined5)((ulong)local_400[0] >> 8);
  cStack_22a = (char)((ulong)local_400[0] >> 0x30);
  cStack_229 = (char)((ulong)local_400[0] >> 0x38);
  local_218 = auVar63._8_8_;
                    /* try { // try from 00c0f360 to 00c0f367 has its CatchHandler @ 00c116a4 */
  local_248 = local_3d8;
  local_220 = (char *)local_400[2];
  local_210 = dStack_3e0;
  dStack_208 = local_3d8;
  local_200 = local_3d0;
  local_1f8 = dStack_3c8;
  local_1f0 = local_3c0;
  FUN_00c1e6a4(&local_230);
  local_260 = SUB84(&cStack_258,0);
  uStack_25c = (undefined2)((ulong)&cStack_258 >> 0x20);
  cStack_25a = (char)((ulong)&cStack_258 >> 0x30);
  cStack_259 = (char)((ulong)&cStack_258 >> 0x38);
                    /* try { // try from 00c0f374 to 00c0f37f has its CatchHandler @ 00c11694 */
  FUN_00c1ed84(&local_230,&local_2d0);
  dVar74 = local_380;
  dVar70 = dStack_388;
  dVar69 = local_390;
  local_240 = &local_390;
  pdVar10 = (double *)CONCAT17(cStack_259,CONCAT16(cStack_25a,CONCAT24(uStack_25c,local_260)));
  local_220 = (char *)(dVar81 * local_360 + dStack_368 * dVar66 + local_370 * dVar87);
  dVar71 = *pdVar10;
  dVar99 = pdVar10[1];
  dVar72 = pdVar10[2];
  local_218 = dVar88 * local_358 + dVar67 * local_350 + dVar86 * dStack_348;
  local_210 = dVar77 * local_358 + dVar62 * local_350 + dVar89 * dStack_348;
  local_248 = dVar81 * dStack_348 + local_350 * dVar66 + local_358 * dVar87;
  local_260 = SUB84(local_220,0);
  uStack_25c = (undefined2)((ulong)local_220 >> 0x20);
  cStack_25a = (char)((ulong)local_220 >> 0x30);
  cStack_259 = (char)((ulong)local_220 >> 0x38);
  uStack_250 = SUB81(local_210,0);
  uStack_24f = (undefined7)((ulong)local_210 >> 8);
  cStack_258 = SUB81(local_218,0);
  uStack_257 = (undefined2)((ulong)local_218 >> 8);
  cStack_255 = (char)((ulong)local_218 >> 0x18);
  cStack_254 = (char)((ulong)local_218 >> 0x20);
  cStack_253 = (char)((ulong)local_218 >> 0x28);
  cStack_252 = (char)((ulong)local_218 >> 0x30);
  cStack_251 = (char)((ulong)local_218 >> 0x38);
  dVar82 = dVar88 * local_370 + dVar67 * dStack_368 + dVar86 * local_360;
  dVar85 = dVar77 * local_370 + dVar62 * dStack_368 + dVar89 * local_360;
  local_200 = dVar88 * local_340 + dVar67 * local_338 + dVar86 * local_330;
  local_1f8 = dVar77 * local_340 + dVar62 * local_338 + dVar89 * local_330;
  local_1f0 = dVar81 * local_330 + local_338 * dVar66 + local_340 * dVar87;
  local_197 = 0;
  iStack_228 = SUB84(dVar85,0);
  cStack_224 = (char)((ulong)dVar85 >> 0x20);
  cStack_223 = (char)((ulong)dVar85 >> 0x28);
  cStack_222 = (char)((ulong)dVar85 >> 0x30);
  cStack_221 = (char)((ulong)dVar85 >> 0x38);
  local_230 = SUB81(dVar82,0);
  uStack_22f = (undefined5)((ulong)dVar82 >> 8);
  cStack_22a = (char)((ulong)dVar82 >> 0x30);
  cStack_229 = (char)((ulong)dVar82 >> 0x38);
                    /* try { // try from 00c0f43c to 00c0f443 has its CatchHandler @ 00c11684 */
  dStack_208 = local_248;
  FUN_00c1e6a4(&local_230);
  local_260 = SUB84(&cStack_258,0);
  uStack_25c = (undefined2)((ulong)&cStack_258 >> 0x20);
  cStack_25a = (char)((ulong)&cStack_258 >> 0x30);
  cStack_259 = (char)((ulong)&cStack_258 >> 0x38);
                    /* try { // try from 00c0f450 to 00c0f45b has its CatchHandler @ 00c11674 */
  FUN_00c1ed84(&local_230,&local_2b0);
  dVar67 = local_3a0;
  dVar66 = dStack_3a8;
  dVar62 = local_3b0;
  pdVar10 = (double *)CONCAT17(cStack_259,CONCAT16(cStack_25a,CONCAT24(uStack_25c,local_260)));
  local_240 = &local_3b0;
  dVar85 = pdVar10[1];
  dVar82 = *pdVar10;
  dVar76 = pdVar10[2];
  if (2 < (*(uint *)(PTR_PTR_0199dc30 + 0x10) & 0xf)) {
                    /* try { // try from 00c0f4a4 to 00c0f4b7 has its CatchHandler @ 00c115a8 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dc30,*(undefined8 *)(PTR_PTR_0199dc30 + 8),
                       "Old calibration:",0x10);
  }
  pcVar54 = (char *)param_1[0x13];
  sVar39 = strlen(pcVar54);
                    /* try { // try from 00c0f4c8 to 00c0f4ef has its CatchHandler @ 00c11750 */
  plVar40 = (long *)FUN_01910e40(PTR_DAT_0199b508,pcVar54,sVar39);
  FUN_018f668c(&local_230,(long)plVar40 + *(long *)(*plVar40 + -0x18));
                    /* try { // try from 00c0f4f0 to 00c0f50f has its CatchHandler @ 00c116ec */
  plVar41 = (long *)FUN_0190cdc8(&local_230,PTR_DAT_01997f70);
  uVar37 = (**(code **)(*plVar41 + 0x38))(plVar41,10);
  FUN_0190cce0(&local_230);
                    /* try { // try from 00c0f51c to 00c0f52f has its CatchHandler @ 00c11750 */
  FUN_018f9c4c(plVar40,uVar37);
  FUN_018f7564(plVar40);
  if (2 < (*(uint *)(PTR_PTR_0199dc30 + 0x10) & 0xf)) {
                    /* try { // try from 00c0f548 to 00c0f567 has its CatchHandler @ 00c11598 */
    FUN_00c1fe54(PTR_PTR_0199dc30,3,"New led positions:\n{}",0x15,local_270);
  }
  uVar55 = param_1[0x14];
  if (0xffffffffffffffef < uVar55) {
                    /* try { // try from 00c11424 to 00c1142b has its CatchHandler @ 00c116cc */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_230);
  }
  pvVar56 = (void *)param_1[0x13];
  if (uVar55 < 0x17) {
    pvVar57 = (void *)((ulong)&local_230 | 1);
    local_230 = (byte)((int)uVar55 << 1);
    if (uVar55 != 0) goto LAB_00c0f5bc;
  }
  else {
    uVar50 = uVar55 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c0f5a0 to 00c0f5a7 has its CatchHandler @ 00c116cc */
    pvVar57 = (void *)FUN_0068b3fc(uVar50);
    local_230 = (byte)uVar50 | 1;
    uStack_22f = (undefined5)(uVar50 >> 8);
    cStack_22a = (char)(uVar50 >> 0x30);
    cStack_229 = (char)(uVar50 >> 0x38);
    cStack_224 = (char)(uVar55 >> 0x20);
    cStack_223 = (char)(uVar55 >> 0x28);
    cStack_222 = (char)(uVar55 >> 0x30);
    cStack_221 = (char)(uVar55 >> 0x38);
    iStack_228 = (int)uVar55;
    local_220 = (char *)pvVar57;
LAB_00c0f5bc:
    memcpy(pvVar57,pvVar56,uVar55);
  }
  *(undefined1 *)((long)pvVar57 + uVar55) = 0;
  local_c0 = (long *)0x0;
                    /* try { // try from 00c0f5d4 to 00c0f5ef has its CatchHandler @ 00c11610 */
  FUN_00c11934(local_460,&local_230,alStack_e0,1,0);
  if (alStack_e0 == local_c0) {
    pcVar51 = *(code **)(*local_c0 + 0x20);
LAB_00c0f614:
    (*pcVar51)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar51 = *(code **)(*local_c0 + 0x28);
    goto LAB_00c0f614;
  }
  if ((local_230 & 1) != 0) {
    free(local_220);
  }
  uVar55 = param_1[1];
  if (0xffffffffffffffef < uVar55) {
                    /* try { // try from 00c1142c to 00c11433 has its CatchHandler @ 00c116c4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_230);
  }
  pvVar56 = (void *)*param_1;
  if (uVar55 < 0x17) {
    pvVar57 = (void *)((ulong)&local_230 | 1);
    local_230 = (byte)((int)uVar55 << 1);
    if (uVar55 != 0) goto LAB_00c0f67c;
  }
  else {
    uVar50 = uVar55 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c0f660 to 00c0f667 has its CatchHandler @ 00c116c4 */
    pvVar57 = (void *)FUN_0068b3fc(uVar50);
    local_230 = (byte)uVar50 | 1;
    uStack_22f = (undefined5)(uVar50 >> 8);
    cStack_22a = (char)(uVar50 >> 0x30);
    cStack_229 = (char)(uVar50 >> 0x38);
    cStack_224 = (char)(uVar55 >> 0x20);
    cStack_223 = (char)(uVar55 >> 0x28);
    cStack_222 = (char)(uVar55 >> 0x30);
    cStack_221 = (char)(uVar55 >> 0x38);
    iStack_228 = (int)uVar55;
    local_220 = (char *)pvVar57;
LAB_00c0f67c:
    memcpy(pvVar57,pvVar56,uVar55);
  }
  *(undefined1 *)((long)pvVar57 + uVar55) = 0;
  uVar55 = (ulong)(local_230 >> 1);
  if ((local_230 & 1) != 0) {
    uVar55 = CONCAT17(cStack_221,
                      CONCAT16(cStack_222,CONCAT15(cStack_223,CONCAT14(cStack_224,iStack_228))));
  }
  if (uVar55 == 0) {
    iVar38 = 0;
  }
  else {
                    /* try { // try from 00c0f6a8 to 00c0f6b7 has its CatchHandler @ 00c115d4 */
    puVar42 = (undefined8 *)FUN_006a0c74(&DAT_019c7340,&local_230);
    if (puVar42 == &DAT_019c7348) {
      uVar55 = (ulong)(local_230 >> 1);
      pcVar54 = (char *)((ulong)&local_230 | 1);
      if ((local_230 & 1) != 0) {
        uVar55 = CONCAT17(cStack_221,
                          CONCAT16(cStack_222,CONCAT15(cStack_223,CONCAT14(cStack_224,iStack_228))))
        ;
        pcVar54 = local_220;
      }
      local_260 = SUB84(pcVar54,0);
      uStack_25c = (undefined2)((ulong)pcVar54 >> 0x20);
      cStack_25a = (char)((ulong)pcVar54 >> 0x30);
      cStack_259 = (char)((ulong)pcVar54 >> 0x38);
      cStack_258 = (char)uVar55;
      uStack_257 = (undefined2)(uVar55 >> 8);
      cStack_255 = (char)(uVar55 >> 0x18);
      cStack_254 = (char)(uVar55 >> 0x20);
      cStack_253 = (char)(uVar55 >> 0x28);
      cStack_252 = (char)(uVar55 >> 0x30);
      cStack_251 = (char)(uVar55 >> 0x38);
                    /* try { // try from 00c111b0 to 00c111bb has its CatchHandler @ 00c115d4 */
      uVar55 = FUN_007040e4(&local_480,&local_260);
      iVar38 = (int)local_480;
      if ((uVar55 & 1) == 0) {
        iVar38 = 0;
      }
    }
    else {
      iVar38 = *(int *)(puVar42 + 7);
    }
  }
  if ((local_230 & 1) != 0) {
    free(local_220);
  }
  uVar17 = s_TrackedObject_003778db._0_5_;
  dVar71 = dVar71 + dVar69;
  local_480 = 0;
  uStack_478 = 0;
  local_470 = (void *)0x0;
  dVar82 = dVar82 + dVar62;
  if (iVar38 != 6) {
    local_230 = 0x1a;
    uStack_22f._0_1_ = s_TrackedObject_003778db[0];
    uStack_22f._1_1_ = s_TrackedObject_003778db[1];
    uStack_22f._2_1_ = s_TrackedObject_003778db[2];
    uStack_22f._3_1_ = s_TrackedObject_003778db[3];
    uStack_22f._4_1_ = s_TrackedObject_003778db[4];
    cStack_22a = (char)s_TrackedObject_003778db._5_3_;
    cVar4 = cStack_22a;
    cStack_229 = SUB31(s_TrackedObject_003778db._5_3_,1);
    cVar33 = cStack_229;
    iStack_228 = (int)(CONCAT53(s_TrackedObject_003778db._8_5_,s_TrackedObject_003778db._5_3_) >>
                      0x10);
    iVar38 = iStack_228;
    cStack_224 = SUB51(s_TrackedObject_003778db._8_5_,3);
    cVar34 = cStack_224;
    cStack_223 = SUB51(s_TrackedObject_003778db._8_5_,4);
    cVar35 = cStack_223;
    cStack_222 = 0;
                    /* try { // try from 00c10184 to 00c1018f has its CatchHandler @ 00c1158c */
    uVar43 = FUN_00c11b50(local_460,&local_230);
    uStack_257 = 0x746e;
    cStack_255 = 0x73;
    local_260._1_3_ = (undefined3)s_ledModelPoints_00378886._3_8_;
    local_260 = (float)CONCAT31(local_260._1_3_,0x16);
    uStack_25c = SUB82(s_ledModelPoints_00378886._3_8_,3);
    cStack_25a = SUB81(s_ledModelPoints_00378886._3_8_,5);
    cStack_259 = SUB81(s_ledModelPoints_00378886._3_8_,6);
    cStack_258 = SUB81(s_ledModelPoints_00378886._3_8_,7);
    cStack_254 = 0;
                    /* try { // try from 00c101b8 to 00c101bf has its CatchHandler @ 00c11564 */
    pcVar54 = (char *)FUN_00c11b50(uVar43,&local_260);
    if (((uint)local_260 & 1) != 0) {
      free((void *)CONCAT71(uStack_24f,uStack_250));
    }
    if ((local_230 & 1) != 0) {
      free(local_220);
    }
    uVar18 = s_TrackedObject_003778db._0_5_;
    local_230 = 0x1a;
    s_TrackedObject_003778db[0] = (char)uVar17;
    s_TrackedObject_003778db[1] = SUB51(uVar17,1);
    s_TrackedObject_003778db[2] = SUB51(uVar17,2);
    s_TrackedObject_003778db[3] = SUB51(uVar17,3);
    s_TrackedObject_003778db[4] = SUB51(uVar17,4);
    uStack_22f._0_1_ = s_TrackedObject_003778db[0];
    uStack_22f._1_1_ = s_TrackedObject_003778db[1];
    uStack_22f._2_1_ = s_TrackedObject_003778db[2];
    uStack_22f._3_1_ = s_TrackedObject_003778db[3];
    uStack_22f._4_1_ = s_TrackedObject_003778db[4];
    cStack_222 = 0;
                    /* try { // try from 00c101fc to 00c10207 has its CatchHandler @ 00c11558 */
    s_TrackedObject_003778db._0_5_ = uVar18;
    cStack_22a = cVar4;
    cStack_229 = cVar33;
    iStack_228 = iVar38;
    cStack_224 = cVar34;
    cStack_223 = cVar35;
    uVar43 = FUN_00c11b50(local_460,&local_230);
    uStack_257 = 0x6f69;
    cStack_255 = 0x6e;
    local_260._1_3_ = (undefined3)s_ImuPosition_0038ef30._0_8_;
    local_260 = (float)CONCAT31(local_260._1_3_,0x16);
    uStack_25c = SUB82(s_ImuPosition_0038ef30._0_8_,3);
    cStack_25a = SUB81(s_ImuPosition_0038ef30._0_8_,5);
    cStack_259 = SUB81(s_ImuPosition_0038ef30._0_8_,6);
    cStack_258 = SUB81(s_ImuPosition_0038ef30._0_8_,7);
    cStack_254 = 0;
                    /* try { // try from 00c10230 to 00c1023b has its CatchHandler @ 00c1154c */
    pcVar44 = (char *)FUN_00c11b50(uVar43,&local_260);
    if (((uint)local_260 & 1) != 0) {
      free((void *)CONCAT71(uStack_24f,uStack_250));
    }
    if ((local_230 & 1) != 0) {
      free(local_220);
    }
    uVar18 = s_TrackedObject_003778db._0_5_;
    local_230 = 0x1a;
    s_TrackedObject_003778db[0] = (char)uVar17;
    s_TrackedObject_003778db[1] = SUB51(uVar17,1);
    s_TrackedObject_003778db[2] = SUB51(uVar17,2);
    s_TrackedObject_003778db[3] = SUB51(uVar17,3);
    s_TrackedObject_003778db[4] = SUB51(uVar17,4);
    uStack_22f._0_1_ = s_TrackedObject_003778db[0];
    uStack_22f._1_1_ = s_TrackedObject_003778db[1];
    uStack_22f._2_1_ = s_TrackedObject_003778db[2];
    uStack_22f._3_1_ = s_TrackedObject_003778db[3];
    uStack_22f._4_1_ = s_TrackedObject_003778db[4];
    cStack_222 = 0;
                    /* try { // try from 00c10274 to 00c1027f has its CatchHandler @ 00c11534 */
    s_TrackedObject_003778db._0_5_ = uVar18;
    cStack_22a = cVar4;
    cStack_229 = cVar33;
    iStack_228 = iVar38;
    cStack_224 = cVar34;
    cStack_223 = cVar35;
    uVar43 = FUN_00c11b50(local_460,&local_230);
    local_260._1_3_ = (undefined3)s_GyroCalibration_003905b3._0_7_;
    local_260 = (float)CONCAT31(local_260._1_3_,0x1e);
    uStack_25c = SUB72(s_GyroCalibration_003905b3._0_7_,3);
    cStack_25a = SUB71(s_GyroCalibration_003905b3._0_7_,5);
    cStack_259 = SUB71(s_GyroCalibration_003905b3._0_7_,6);
    cStack_258 = s_GyroCalibration_003905b3[7];
    uStack_257 = (undefined2)s_GyroCalibration_003905b3._8_7_;
    cStack_255 = SUB71(s_GyroCalibration_003905b3._8_7_,2);
    cStack_254 = SUB71(s_GyroCalibration_003905b3._8_7_,3);
    cStack_253 = SUB71(s_GyroCalibration_003905b3._8_7_,4);
    cStack_252 = SUB71(s_GyroCalibration_003905b3._8_7_,5);
    cStack_251 = SUB71(s_GyroCalibration_003905b3._8_7_,6);
    uStack_250 = 0;
                    /* try { // try from 00c102a4 to 00c102ab has its CatchHandler @ 00c11518 */
    pcVar45 = (char *)FUN_00c11b50(uVar43,&local_260);
    if (((uint)local_260 & 1) != 0) {
      free((void *)CONCAT71(uStack_24f,uStack_250));
    }
    if ((local_230 & 1) != 0) {
      free(local_220);
    }
    uVar18 = s_TrackedObject_003778db._0_5_;
    local_230 = 0x1a;
    s_TrackedObject_003778db[0] = (char)uVar17;
    s_TrackedObject_003778db[1] = SUB51(uVar17,1);
    s_TrackedObject_003778db[2] = SUB51(uVar17,2);
    s_TrackedObject_003778db[3] = SUB51(uVar17,3);
    s_TrackedObject_003778db[4] = SUB51(uVar17,4);
    uStack_22f._0_1_ = s_TrackedObject_003778db[0];
    uStack_22f._1_1_ = s_TrackedObject_003778db[1];
    uStack_22f._2_1_ = s_TrackedObject_003778db[2];
    uStack_22f._3_1_ = s_TrackedObject_003778db[3];
    uStack_22f._4_1_ = s_TrackedObject_003778db[4];
    cStack_222 = '\0';
                    /* try { // try from 00c102e8 to 00c102f3 has its CatchHandler @ 00c11508 */
    s_TrackedObject_003778db._0_5_ = uVar18;
    cStack_22a = cVar4;
    cStack_229 = cVar33;
    iStack_228 = iVar38;
    cStack_224 = cVar34;
    cStack_223 = cVar35;
    uVar43 = FUN_00c11b50(local_460,&local_230);
    local_260._1_3_ = (undefined3)s_AccCalibration_003905f4._0_6_;
    local_260 = (float)CONCAT31(local_260._1_3_,0x1c);
    uStack_25c = SUB62(s_AccCalibration_003905f4._0_6_,3);
    cStack_25a = SUB61(s_AccCalibration_003905f4._0_6_,5);
    cStack_259 = (char)s_AccCalibration_003905f4._6_2_;
    cStack_258 = SUB21(s_AccCalibration_003905f4._6_2_,1);
    uStack_257 = (undefined2)s_AccCalibration_003905f4._8_6_;
    cStack_255 = SUB61(s_AccCalibration_003905f4._8_6_,2);
    cStack_254 = SUB61(s_AccCalibration_003905f4._8_6_,3);
    cStack_253 = SUB61(s_AccCalibration_003905f4._8_6_,4);
    cStack_252 = SUB61(s_AccCalibration_003905f4._8_6_,5);
    cStack_251 = 0;
                    /* try { // try from 00c10318 to 00c1031f has its CatchHandler @ 00c11500 */
    pcVar46 = (char *)FUN_00c11b50(uVar43,&local_260);
    if (((uint)local_260 & 1) == 0) {
      if ((local_230 & 1) == 0) goto LAB_00c10334;
LAB_00c11098:
      free(local_220);
      cVar4 = *pcVar44;
      local_530 = local_450[0];
    }
    else {
      free((void *)CONCAT71(uStack_24f,uStack_250));
      if ((local_230 & 1) != 0) goto LAB_00c11098;
LAB_00c10334:
      cVar4 = *pcVar44;
      local_530 = local_450[0];
    }
    local_450[0] = local_530;
    if (cVar4 != '\x02') {
                    /* try { // try from 00c110b0 to 00c110cb has its CatchHandler @ 00c118c8 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"imuPosition.is_array()",&DAT_0040e0d9,0);
    }
    if (*pcVar45 != '\x02') {
                    /* try { // try from 00c11228 to 00c11243 has its CatchHandler @ 00c118b8 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"gyroCalibration.is_array()",&DAT_0040e0d9,0);
    }
    if (*pcVar46 != '\x02') {
                    /* try { // try from 00c11260 to 00c1127b has its CatchHandler @ 00c118a8 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"accelCalibration.is_array()",&DAT_0040e0d9,0);
    }
    local_538 = 7;
                    /* try { // try from 00c10374 to 00c1058f has its CatchHandler @ 00c11774 */
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,0);
    uVar5 = *puVar49;
    *puVar49 = local_538;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_530;
    local_538 = uVar5;
    local_530 = dVar62;
    FUN_006df418(&local_530);
    local_538 = 7;
    local_530 = local_450[3];
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,1);
    uVar5 = *puVar49;
    *puVar49 = local_538;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_530;
    local_538 = uVar5;
    local_530 = dVar62;
    FUN_006df418(&local_530);
    local_538 = 7;
    local_530 = local_420;
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,2);
    uVar5 = *puVar49;
    *puVar49 = local_538;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_530;
    local_538 = uVar5;
    local_530 = dVar62;
    FUN_006df418(&local_530);
    local_538 = 7;
    local_530 = local_450[1];
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,3);
    uVar5 = *puVar49;
    *puVar49 = local_538;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_530;
    local_538 = uVar5;
    local_530 = dVar62;
    FUN_006df418(&local_530);
    local_538 = 7;
    local_530 = dStack_430;
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,4);
    uVar5 = *puVar49;
    *puVar49 = local_538;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_530;
    local_538 = uVar5;
    local_530 = dVar62;
    FUN_006df418(&local_530);
    local_538 = 7;
    local_530 = dStack_418;
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,5);
    uVar5 = *puVar49;
    *puVar49 = local_538;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_530;
    local_538 = uVar5;
    local_530 = dVar62;
    FUN_006df418(&local_530);
    local_538 = 7;
    local_530 = local_450[2];
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,6);
    uVar5 = *puVar49;
    *puVar49 = local_538;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_530;
    local_538 = uVar5;
    local_530 = dVar62;
    FUN_006df418(&local_530);
    local_538 = 7;
    local_530 = local_428;
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,7);
    uVar5 = *puVar49;
    *puVar49 = local_538;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_530;
    local_538 = uVar5;
    local_530 = dVar62;
    FUN_006df418(&local_530);
    local_538 = 7;
    local_530 = local_410;
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,8);
    uVar5 = *puVar49;
    *puVar49 = local_538;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_530;
    local_538 = uVar5;
    local_530 = dVar62;
    FUN_006df418(&local_530);
    puVar19 = PTR_DAT_0199dc50;
    if ((PTR_DAT_0199dc50[0x10] & 1) != 0) {
      local_548 = 7;
      local_540 = dVar82;
                    /* try { // try from 00c105e0 to 00c105eb has its CatchHandler @ 00c1149c */
      puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,9);
      uVar5 = *puVar49;
      *puVar49 = local_548;
      dVar62 = *(double *)(puVar49 + 8);
      *(double *)(puVar49 + 8) = local_540;
      local_548 = uVar5;
      local_540 = dVar62;
      FUN_006df418(&local_540);
      local_558 = 7;
      local_550 = dVar85 + dVar66;
                    /* try { // try from 00c10628 to 00c10633 has its CatchHandler @ 00c11494 */
      puVar49 = (undefined1 *)FUN_00c11de8(SUB84(dVar82,0),pcVar45,10);
      uVar5 = *puVar49;
      *puVar49 = local_558;
      dVar82 = *(double *)(puVar49 + 8);
      *(double *)(puVar49 + 8) = local_550;
      local_558 = uVar5;
      local_550 = dVar82;
      FUN_006df418(&local_550);
      local_568 = 7;
      local_560 = dVar76 + dVar67;
                    /* try { // try from 00c10670 to 00c1067b has its CatchHandler @ 00c1148c */
      puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,0xb);
      uVar5 = *puVar49;
      *puVar49 = local_568;
      dVar82 = *(double *)(puVar49 + 8);
      *(double *)(puVar49 + 8) = local_560;
      local_568 = uVar5;
      local_560 = dVar82;
      FUN_006df418(&local_560);
    }
    local_578 = 7;
    local_570 = local_400[0];
                    /* try { // try from 00c106bc to 00c108d7 has its CatchHandler @ 00c11760 */
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,0);
    uVar5 = *puVar49;
    *puVar49 = local_578;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_570;
    local_578 = uVar5;
    local_570 = dVar82;
    FUN_006df418(&local_570);
    local_578 = 7;
    local_570 = local_400[3];
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,1);
    uVar5 = *puVar49;
    *puVar49 = local_578;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_570;
    local_578 = uVar5;
    local_570 = dVar82;
    FUN_006df418(&local_570);
    local_578 = 7;
    local_570 = local_3d0;
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,2);
    uVar5 = *puVar49;
    *puVar49 = local_578;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_570;
    local_578 = uVar5;
    local_570 = dVar82;
    FUN_006df418(&local_570);
    local_578 = 7;
    local_570 = local_400[1];
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,3);
    uVar5 = *puVar49;
    *puVar49 = local_578;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_570;
    local_578 = uVar5;
    local_570 = dVar82;
    FUN_006df418(&local_570);
    local_578 = 7;
    local_570 = dStack_3e0;
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,4);
    uVar5 = *puVar49;
    *puVar49 = local_578;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_570;
    local_578 = uVar5;
    local_570 = dVar82;
    FUN_006df418(&local_570);
    local_578 = 7;
    local_570 = dStack_3c8;
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,5);
    uVar5 = *puVar49;
    *puVar49 = local_578;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_570;
    local_578 = uVar5;
    local_570 = dVar82;
    FUN_006df418(&local_570);
    local_578 = 7;
    local_570 = local_400[2];
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,6);
    uVar5 = *puVar49;
    *puVar49 = local_578;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_570;
    local_578 = uVar5;
    local_570 = dVar82;
    FUN_006df418(&local_570);
    local_578 = 7;
    local_570 = local_3d8;
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,7);
    uVar5 = *puVar49;
    *puVar49 = local_578;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_570;
    local_578 = uVar5;
    local_570 = dVar82;
    FUN_006df418(&local_570);
    local_578 = 7;
    local_570 = local_3c0;
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,8);
    uVar5 = *puVar49;
    *puVar49 = local_578;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_570;
    local_578 = uVar5;
    local_570 = dVar82;
    FUN_006df418(&local_570);
    if ((puVar19[0x10] & 1) != 0) {
      local_588 = 7;
      local_580 = dVar71;
                    /* try { // try from 00c10920 to 00c1092b has its CatchHandler @ 00c11484 */
      puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,9);
      uVar5 = *puVar49;
      *puVar49 = local_588;
      dVar82 = *(double *)(puVar49 + 8);
      *(double *)(puVar49 + 8) = local_580;
      local_588 = uVar5;
      local_580 = dVar82;
      FUN_006df418(&local_580);
      local_598 = 7;
      local_590 = dVar99 + dVar70;
                    /* try { // try from 00c10968 to 00c10973 has its CatchHandler @ 00c1147c */
      puVar49 = (undefined1 *)FUN_00c11de8(SUB84(dVar71,0),pcVar46,10);
      uVar5 = *puVar49;
      *puVar49 = local_598;
      dVar82 = *(double *)(puVar49 + 8);
      *(double *)(puVar49 + 8) = local_590;
      local_598 = uVar5;
      local_590 = dVar82;
      FUN_006df418(&local_590);
      local_5a8 = 7;
      local_5a0 = dVar72 + dVar74;
                    /* try { // try from 00c109b0 to 00c109bb has its CatchHandler @ 00c11474 */
      puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,0xb);
      uVar5 = *puVar49;
      *puVar49 = local_5a8;
      dVar82 = *(double *)(puVar49 + 8);
      *(double *)(puVar49 + 8) = local_5a0;
      local_5a8 = uVar5;
      local_5a0 = dVar82;
      FUN_006df418(&local_5a0);
    }
    lVar52 = 0;
    uVar55 = 0;
    do {
                    /* try { // try from 00c10a3c to 00c10a47 has its CatchHandler @ 00c11820 */
      FUN_019131c0(&local_230,uVar55 & 0xffffffff);
                    /* try { // try from 00c10a48 to 00c10a5b has its CatchHandler @ 00c11828 */
      puVar42 = (undefined8 *)FUN_019120fc(&local_230,0,"Point");
      uVar43 = *puVar42;
      uStack_490 = (undefined4)puVar42[2];
      uStack_48c = (uint)((ulong)puVar42[2] >> 0x20);
      cStack_498 = (char)puVar42[1];
      uStack_497 = (undefined7)((ulong)puVar42[1] >> 8);
      local_4a0 = (byte)uVar43;
      uStack_49f = (undefined4)((ulong)uVar43 >> 8);
      uStack_49b = (undefined2)((ulong)uVar43 >> 0x28);
      cStack_499 = (char)((ulong)uVar43 >> 0x38);
      puVar42[1] = 0;
      puVar42[2] = 0;
      *puVar42 = 0;
      if ((local_230 & 1) != 0) {
        free(local_220);
      }
      local_230 = (byte)pcVar54;
      uStack_22f = (undefined5)((ulong)pcVar54 >> 8);
      cStack_22a = (char)((ulong)pcVar54 >> 0x30);
      cVar4 = cStack_22a;
      cStack_229 = (char)((ulong)pcVar54 >> 0x38);
      cVar33 = cStack_229;
      iStack_228 = 0;
      cStack_224 = '\0';
      cStack_223 = '\0';
      cStack_222 = '\0';
      cStack_221 = 0;
      local_220 = (char *)0x0;
      local_218 = -0.0;
      if (*pcVar54 == '\x01') {
        lVar1 = *(long *)(pcVar54 + 8) + 8;
        iStack_228 = (int)lVar1;
        cStack_224 = (char)((ulong)lVar1 >> 0x20);
        cStack_223 = (char)((ulong)lVar1 >> 0x28);
        cStack_222 = (char)((ulong)lVar1 >> 0x30);
        cStack_221 = (char)((ulong)lVar1 >> 0x38);
                    /* try { // try from 00c10ac4 to 00c10acb has its CatchHandler @ 00c1178c */
        uVar43 = FUN_006a0c74(*(long *)(pcVar54 + 8),&local_4a0);
        iStack_228 = (int)uVar43;
        cStack_224 = (char)((ulong)uVar43 >> 0x20);
        cStack_223 = (char)((ulong)uVar43 >> 0x28);
        cStack_222 = (char)((ulong)uVar43 >> 0x30);
        cStack_221 = (char)((ulong)uVar43 >> 0x38);
      }
      else if (*pcVar54 == '\x02') {
        local_220 = *(char **)(*(long *)(pcVar54 + 8) + 8);
      }
      else {
        local_218 = 4.94065645841247e-324;
      }
      local_260 = SUB84(pcVar54,0);
      uStack_25c = (undefined2)((ulong)pcVar54 >> 0x20);
      cStack_258 = '\0';
      uStack_257 = 0;
      cStack_255 = '\0';
      cStack_254 = '\0';
      cStack_253 = '\0';
      cStack_252 = '\0';
      cStack_251 = 0;
      uStack_250 = 0;
      uStack_24f = 0;
      local_248 = -0.0;
      if (*pcVar54 == '\x02') {
        uStack_250 = (undefined1)*(undefined8 *)(*(long *)(pcVar54 + 8) + 8);
        uStack_24f = (undefined7)((ulong)*(undefined8 *)(*(long *)(pcVar54 + 8) + 8) >> 8);
      }
      else if (*pcVar54 == '\x01') {
        lVar1 = *(long *)(pcVar54 + 8) + 8;
        cStack_258 = (char)lVar1;
        uStack_257 = (undefined2)((ulong)lVar1 >> 8);
        cStack_255 = (char)((ulong)lVar1 >> 0x18);
        cStack_254 = (char)((ulong)lVar1 >> 0x20);
        cStack_253 = (char)((ulong)lVar1 >> 0x28);
        cStack_252 = (char)((ulong)lVar1 >> 0x30);
        cStack_251 = (char)((ulong)lVar1 >> 0x38);
      }
      else {
        local_248 = 4.94065645841247e-324;
      }
                    /* try { // try from 00c10b24 to 00c10b2f has its CatchHandler @ 00c1183c */
      cStack_25a = cVar4;
      cStack_259 = cVar33;
      uVar50 = FUN_0083a47c(&local_230,&local_260);
      if ((uVar50 & 1) == 0) {
                    /* try { // try from 00c10b34 to 00c10b3b has its CatchHandler @ 00c117f4 */
        pcVar45 = (char *)FUN_00831184(&local_230);
        dVar71 = local_278;
        dVar85 = local_288;
        dVar82 = local_290;
        if (*pcVar45 != '\x02') {
                    /* try { // try from 00c111d4 to 00c111ef has its CatchHandler @ 00c118e8 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"led.is_array()",&DAT_0040e0d9,0);
        }
        pfVar2 = (float *)(local_270[0] + lVar52);
        dVar99 = -local_280;
        fVar78 = *pfVar2;
        fVar75 = pfVar2[1];
        fVar73 = pfVar2[2];
                    /* try { // try from 00c10b74 to 00c10b87 has its CatchHandler @ 00c11814 */
        uVar43 = FUN_00c11de8(pcVar44,0);
        FUN_006dee88(uVar43,&local_260);
        dVar82 = -dVar82;
        dVar85 = -dVar85;
        dVar62 = SQRT(dVar99 * dVar99 + dVar82 * dVar82 + dVar71 * dVar71 + dVar85 * dVar85);
        fVar64 = (float)(dVar82 / dVar62);
        fVar58 = (float)(dVar85 / dVar62);
        fVar68 = (float)(dVar99 / dVar62);
        fVar61 = (float)(dVar71 / dVar62);
        fVar59 = fVar64 * fVar64;
        fVar60 = fVar58 * fVar58;
        auVar8._4_4_ = fVar60;
        auVar8._0_4_ = fVar59;
        auVar8._8_4_ = fVar68 * fVar68;
        auVar8._12_4_ = fVar61 * fVar61;
        auVar9._4_4_ = fVar60;
        auVar9._0_4_ = fVar59;
        auVar9._8_4_ = fVar68 * fVar68;
        auVar9._12_4_ = fVar61 * fVar61;
        auVar63 = NEON_ext(auVar8,auVar9,8,1);
        fVar59 = SQRT(fVar59 + fVar60 + auVar63._0_4_ + auVar63._4_4_);
        fVar64 = fVar64 / fVar59;
        fVar58 = fVar58 / fVar59;
        fVar68 = fVar68 / fVar59;
        fVar61 = fVar61 / fVar59;
        fVar65 = fVar75 * fVar64 - fVar78 * fVar58;
        fVar59 = fVar73 * fVar58 - fVar75 * fVar68;
        fVar60 = fVar78 * fVar68 - fVar73 * fVar64;
        fVar65 = fVar65 + fVar65;
        fVar59 = fVar59 + fVar59;
        fVar60 = fVar60 + fVar60;
        local_5b0 = (double)(fVar78 + fVar59 * fVar61 + (fVar65 * fVar58 - fVar60 * fVar68) +
                            local_260);
        local_5b8 = 7;
                    /* try { // try from 00c10c40 to 00c10c4b has its CatchHandler @ 00c117cc */
        puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,0);
        uVar5 = *puVar49;
        *puVar49 = local_5b8;
        dVar82 = *(double *)(puVar49 + 8);
        *(double *)(puVar49 + 8) = local_5b0;
        local_5b8 = uVar5;
        local_5b0 = dVar82;
        FUN_006df418(&local_5b0);
                    /* try { // try from 00c10c74 to 00c10c87 has its CatchHandler @ 00c11818 */
        uVar43 = FUN_00c11de8(pcVar44,1);
        FUN_006dee88(uVar43,&local_260);
        local_5c8 = 7;
        local_5c0 = (double)(fVar75 + fVar60 * fVar61 + (fVar59 * fVar68 - fVar65 * fVar64) +
                            local_260);
                    /* try { // try from 00c10cb0 to 00c10cbb has its CatchHandler @ 00c117b8 */
        puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,1);
        uVar5 = *puVar49;
        *puVar49 = local_5c8;
        dVar82 = *(double *)(puVar49 + 8);
        *(double *)(puVar49 + 8) = local_5c0;
        local_5c8 = uVar5;
        local_5c0 = dVar82;
        FUN_006df418(&local_5c0);
                    /* try { // try from 00c10ce4 to 00c10cf7 has its CatchHandler @ 00c1181c */
        uVar43 = FUN_00c11de8(pcVar44,2);
        FUN_006dee88(uVar43,&local_260);
        local_5d0 = (double)((fVar60 * fVar64 - fVar59 * fVar58) + fVar73 + fVar65 * fVar61 +
                            local_260);
                    /* try { // try from 00c10d20 to 00c10d2b has its CatchHandler @ 00c117e0 */
        puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,2);
        *puVar49 = 7;
        dVar82 = *(double *)(puVar49 + 8);
        *(double *)(puVar49 + 8) = local_5d0;
        local_5d0 = dVar82;
        FUN_006df418(&local_5d0);
      }
      if ((local_4a0 & 1) != 0) {
        free((void *)CONCAT44(uStack_48c,uStack_490));
      }
      uVar55 = uVar55 + 1;
      lVar52 = lVar52 + 0xc;
    } while (uVar55 != 0x40);
    goto LAB_00c10d68;
  }
  local_230 = 0x16;
  uStack_22f = (undefined5)s_ledModelPoints_00378886._3_8_;
  cStack_22a = SUB81(s_ledModelPoints_00378886._3_8_,5);
  cStack_229 = SUB81(s_ledModelPoints_00378886._3_8_,6);
  iStack_228 = CONCAT31(0x73746e,SUB81(s_ledModelPoints_00378886._3_8_,7));
  cStack_224 = 0;
                    /* try { // try from 00c0f734 to 00c0f73f has its CatchHandler @ 00c11594 */
  pcVar54 = (char *)FUN_00c11b50(local_460,&local_230);
  if ((local_230 & 1) != 0) {
    free(local_220);
  }
  local_230 = 0x1c;
  uStack_22f = (undefined5)s_ImuCalibration_0039058c._0_6_;
  uVar17 = uStack_22f;
  cStack_22a = SUB61(s_ImuCalibration_0039058c._0_6_,5);
  cVar4 = cStack_22a;
  cStack_229 = (char)s_ImuCalibration_0039058c._6_2_;
  cVar33 = cStack_229;
  iStack_228 = (int)(CONCAT62(s_ImuCalibration_0039058c._8_6_,s_ImuCalibration_0039058c._6_2_) >> 8)
  ;
  iVar38 = iStack_228;
  cStack_224 = SUB61(s_ImuCalibration_0039058c._8_6_,3);
  cVar34 = cStack_224;
  cStack_223 = SUB61(s_ImuCalibration_0039058c._8_6_,4);
  cVar35 = cStack_223;
  cStack_222 = SUB61(s_ImuCalibration_0039058c._8_6_,5);
  cVar36 = cStack_222;
  cStack_221 = 0;
                    /* try { // try from 00c0f77c to 00c0f787 has its CatchHandler @ 00c11584 */
  uVar43 = FUN_00c11b50(local_460,&local_230);
  local_260._1_3_ = (undefined3)s_DeviceFromImu_0037296c._0_5_;
  local_260 = (float)CONCAT31(local_260._1_3_,0x1a);
  uStack_25c = SUB52(s_DeviceFromImu_0037296c._0_5_,3);
  cStack_25a = (char)s_DeviceFromImu_0037296c._5_3_;
  cStack_259 = SUB31(s_DeviceFromImu_0037296c._5_3_,1);
  cStack_258 = SUB31(s_DeviceFromImu_0037296c._5_3_,2);
  uStack_257 = (undefined2)s_DeviceFromImu_0037296c._8_5_;
  cStack_255 = SUB51(s_DeviceFromImu_0037296c._8_5_,2);
  cStack_254 = SUB51(s_DeviceFromImu_0037296c._8_5_,3);
  cStack_253 = SUB51(s_DeviceFromImu_0037296c._8_5_,4);
  cStack_252 = 0;
                    /* try { // try from 00c0f7ac to 00c0f7b3 has its CatchHandler @ 00c11560 */
  pcVar44 = (char *)FUN_00c11b50(uVar43,&local_260);
  if (((uint)local_260 & 1) != 0) {
    free((void *)CONCAT71(uStack_24f,uStack_250));
  }
  if ((local_230 & 1) != 0) {
    free(local_220);
  }
  local_230 = 0x1c;
  cStack_221 = 0;
                    /* try { // try from 00c0f7f4 to 00c0f7ff has its CatchHandler @ 00c11550 */
  uStack_22f = uVar17;
  cStack_22a = cVar4;
  cStack_229 = cVar33;
  iStack_228 = iVar38;
  cStack_224 = cVar34;
  cStack_223 = cVar35;
  cStack_222 = cVar36;
  uVar43 = FUN_00c11b50(local_460,&local_230);
  uStack_257 = 0x65;
  local_260._1_3_ = (undefined3)s_Gyroscope_003a12f6._0_8_;
  uVar24 = local_260._1_3_;
  local_260 = (float)CONCAT31(local_260._1_3_,0x12);
  uStack_25c = SUB82(s_Gyroscope_003a12f6._0_8_,3);
  uVar13 = uStack_25c;
  cStack_25a = SUB81(s_Gyroscope_003a12f6._0_8_,5);
  cVar26 = cStack_25a;
  cStack_259 = SUB81(s_Gyroscope_003a12f6._0_8_,6);
  cVar27 = cStack_259;
  cStack_258 = SUB81(s_Gyroscope_003a12f6._0_8_,7);
  cVar28 = cStack_258;
                    /* try { // try from 00c0f820 to 00c0f827 has its CatchHandler @ 00c1153c */
  uVar43 = FUN_00c11b50(uVar43,&local_260);
  local_4a0 = 0x26;
  uStack_497 = (undefined7)s_RectificationMatrix_00370aad._8_8_;
  uVar22 = uStack_497;
  uStack_490._0_1_ = SUB81(s_RectificationMatrix_00370aad._8_8_,7);
  cVar23 = (char)uStack_490;
  uStack_490 = CONCAT31(0x786972,(char)uStack_490);
  uStack_49f = (undefined4)s_RectificationMatrix_00370aad._0_8_;
  uVar37 = uStack_49f;
  uStack_49b = SUB82(s_RectificationMatrix_00370aad._0_8_,4);
  uVar14 = uStack_49b;
  cStack_499 = SUB81(s_RectificationMatrix_00370aad._0_8_,6);
  cVar20 = cStack_499;
  cStack_498 = SUB81(s_RectificationMatrix_00370aad._0_8_,7);
  cVar21 = cStack_498;
  uStack_48c = uStack_48c & 0xffffff00;
                    /* try { // try from 00c0f858 to 00c0f85f has its CatchHandler @ 00c1151c */
  pcVar45 = (char *)FUN_00c11b50(uVar43,&local_4a0);
  if ((local_4a0 & 1) != 0) {
    free((void *)CONCAT44(uStack_48c,uStack_490));
  }
  if (((uint)local_260 & 1) != 0) {
    free((void *)CONCAT71(uStack_24f,uStack_250));
  }
  if ((local_230 & 1) != 0) {
    free(local_220);
  }
  local_230 = 0x1c;
  cStack_221 = 0;
                    /* try { // try from 00c0f89c to 00c0f8a7 has its CatchHandler @ 00c11510 */
  uStack_22f = uVar17;
  cStack_22a = cVar4;
  cStack_229 = cVar33;
  iStack_228 = iVar38;
  cStack_224 = cVar34;
  cStack_223 = cVar35;
  cStack_222 = cVar36;
  uVar43 = FUN_00c11b50(local_460,&local_230);
  uStack_257 = 0x65;
  local_260 = (float)CONCAT31(uVar24,0x12);
                    /* try { // try from 00c0f8bc to 00c0f8c3 has its CatchHandler @ 00c11504 */
  uStack_25c = uVar13;
  cStack_25a = cVar26;
  cStack_259 = cVar27;
  cStack_258 = cVar28;
  uVar43 = FUN_00c11b50(uVar43,&local_260);
  local_4a0 = 0xc;
  uStack_49f = 0x7366664f;
  uStack_49b = 0x7465;
  cStack_499 = 0;
                    /* try { // try from 00c0f8e8 to 00c0f8ef has its CatchHandler @ 00c114f0 */
  uVar43 = FUN_00c11b50(uVar43,&local_4a0);
  uVar15 = s_ConstantOffset_0037729f._8_6_;
  uVar13 = s_ConstantOffset_0037729f._6_2_;
  uVar11 = s_ConstantOffset_0037729f._0_6_;
  local_4b8 = 0x1c;
  local_4b7[0] = s_ConstantOffset_0037729f[0];
  local_4b7[1] = s_ConstantOffset_0037729f[1];
  local_4b7[2] = s_ConstantOffset_0037729f[2];
  local_4b7[3] = s_ConstantOffset_0037729f[3];
  local_4b7[4] = s_ConstantOffset_0037729f[4];
  local_4b7[5] = s_ConstantOffset_0037729f[5];
  acStack_4b1[0] = s_ConstantOffset_0037729f[6];
  acStack_4b1[1] = s_ConstantOffset_0037729f[7];
  acStack_4af[0] = s_ConstantOffset_0037729f[8];
  acStack_4af[1] = s_ConstantOffset_0037729f[9];
  acStack_4af[2] = s_ConstantOffset_0037729f[10];
  acStack_4af[3] = s_ConstantOffset_0037729f[0xb];
  acStack_4af[4] = s_ConstantOffset_0037729f[0xc];
  acStack_4af[5] = s_ConstantOffset_0037729f[0xd];
  local_4a9 = 0;
                    /* try { // try from 00c0f918 to 00c0f923 has its CatchHandler @ 00c114d8 */
  pcVar46 = (char *)FUN_00c11b50(uVar43,&local_4b8);
  if ((local_4b8 & 1) != 0) {
    free(local_4a8);
  }
  if ((local_4a0 & 1) != 0) {
    free((void *)CONCAT44(uStack_48c,uStack_490));
  }
  if (((uint)local_260 & 1) != 0) {
    free((void *)CONCAT71(uStack_24f,uStack_250));
  }
  if ((local_230 & 1) != 0) {
    free(local_220);
  }
  local_230 = 0x1c;
  cStack_221 = 0;
                    /* try { // try from 00c0f964 to 00c0f96f has its CatchHandler @ 00c114d0 */
  uStack_22f = uVar17;
  cStack_22a = cVar4;
  cStack_229 = cVar33;
  iStack_228 = iVar38;
  cStack_224 = cVar34;
  cStack_223 = cVar35;
  cStack_222 = cVar36;
  uVar43 = FUN_00c11b50(local_460,&local_230);
  local_260._1_3_ = (undefined3)s_Accelerometer_00384fe9._0_5_;
  uVar24 = local_260._1_3_;
  local_260 = (float)CONCAT31(local_260._1_3_,0x1a);
  uStack_25c = SUB52(s_Accelerometer_00384fe9._0_5_,3);
  uVar25 = uStack_25c;
  cStack_25a = (char)s_Accelerometer_00384fe9._5_3_;
  cVar26 = cStack_25a;
  cStack_259 = SUB31(s_Accelerometer_00384fe9._5_3_,1);
  cVar27 = cStack_259;
  cStack_258 = SUB31(s_Accelerometer_00384fe9._5_3_,2);
  cVar28 = cStack_258;
  uStack_257 = (undefined2)s_Accelerometer_00384fe9._8_5_;
  uVar29 = uStack_257;
  cStack_255 = SUB51(s_Accelerometer_00384fe9._8_5_,2);
  cVar30 = cStack_255;
  cStack_254 = SUB51(s_Accelerometer_00384fe9._8_5_,3);
  cVar31 = cStack_254;
  cStack_253 = SUB51(s_Accelerometer_00384fe9._8_5_,4);
  cVar32 = cStack_253;
  cStack_252 = 0;
                    /* try { // try from 00c0f994 to 00c0f99b has its CatchHandler @ 00c114cc */
  uVar43 = FUN_00c11b50(uVar43,&local_260);
  local_4a0 = 0x26;
  uStack_490 = CONCAT31(0x786972,cVar23);
  uStack_48c = uStack_48c & 0xffffff00;
                    /* try { // try from 00c0f9bc to 00c0f9c3 has its CatchHandler @ 00c114c8 */
  uStack_49f = uVar37;
  uStack_49b = uVar14;
  cStack_499 = cVar20;
  cStack_498 = cVar21;
  uStack_497 = uVar22;
  pcVar47 = (char *)FUN_00c11b50(uVar43,&local_4a0);
  if ((local_4a0 & 1) != 0) {
    free((void *)CONCAT44(uStack_48c,uStack_490));
  }
  if (((uint)local_260 & 1) != 0) {
    free((void *)CONCAT71(uStack_24f,uStack_250));
  }
  if ((local_230 & 1) != 0) {
    free(local_220);
  }
  local_230 = 0x1c;
  cStack_221 = 0;
                    /* try { // try from 00c0fa00 to 00c0fa0b has its CatchHandler @ 00c114c0 */
  uStack_22f = uVar17;
  cStack_22a = cVar4;
  cStack_229 = cVar33;
  iStack_228 = iVar38;
  cStack_224 = cVar34;
  cStack_223 = cVar35;
  cStack_222 = cVar36;
  uVar43 = FUN_00c11b50(local_460,&local_230);
  local_260 = (float)CONCAT31(uVar24,0x1a);
  cStack_252 = '\0';
                    /* try { // try from 00c0fa20 to 00c0fa27 has its CatchHandler @ 00c114bc */
  uStack_25c = uVar25;
  cStack_25a = cVar26;
  cStack_259 = cVar27;
  cStack_258 = cVar28;
  uStack_257 = uVar29;
  cStack_255 = cVar30;
  cStack_254 = cVar31;
  cStack_253 = cVar32;
  uVar43 = FUN_00c11b50(uVar43,&local_260);
  local_4a0 = 0xc;
  uStack_49f = 0x7366664f;
  uStack_49b = 0x7465;
  cStack_499 = 0;
                    /* try { // try from 00c0fa4c to 00c0fa53 has its CatchHandler @ 00c114b8 */
  uVar43 = FUN_00c11b50(uVar43,&local_4a0);
  uVar16 = s_ConstantOffset_0037729f._8_6_;
  uVar14 = s_ConstantOffset_0037729f._6_2_;
  uVar12 = s_ConstantOffset_0037729f._0_6_;
  local_4b8 = 0x1c;
  s_ConstantOffset_0037729f[0] = (char)uVar11;
  s_ConstantOffset_0037729f[1] = SUB61(uVar11,1);
  s_ConstantOffset_0037729f[2] = SUB61(uVar11,2);
  s_ConstantOffset_0037729f[3] = SUB61(uVar11,3);
  s_ConstantOffset_0037729f[4] = SUB61(uVar11,4);
  s_ConstantOffset_0037729f[5] = SUB61(uVar11,5);
  local_4b7[0] = s_ConstantOffset_0037729f[0];
  local_4b7[1] = s_ConstantOffset_0037729f[1];
  local_4b7[2] = s_ConstantOffset_0037729f[2];
  local_4b7[3] = s_ConstantOffset_0037729f[3];
  local_4b7[4] = s_ConstantOffset_0037729f[4];
  local_4b7[5] = s_ConstantOffset_0037729f[5];
  s_ConstantOffset_0037729f[6] = (char)uVar13;
  s_ConstantOffset_0037729f[7] = SUB21(uVar13,1);
  acStack_4b1[0] = s_ConstantOffset_0037729f[6];
  acStack_4b1[1] = s_ConstantOffset_0037729f[7];
  s_ConstantOffset_0037729f[8] = (char)uVar15;
  s_ConstantOffset_0037729f[9] = SUB61(uVar15,1);
  s_ConstantOffset_0037729f[10] = SUB61(uVar15,2);
  s_ConstantOffset_0037729f[0xb] = SUB61(uVar15,3);
  s_ConstantOffset_0037729f[0xc] = SUB61(uVar15,4);
  s_ConstantOffset_0037729f[0xd] = SUB61(uVar15,5);
  acStack_4af[0] = s_ConstantOffset_0037729f[8];
  acStack_4af[1] = s_ConstantOffset_0037729f[9];
  acStack_4af[2] = s_ConstantOffset_0037729f[10];
  acStack_4af[3] = s_ConstantOffset_0037729f[0xb];
  acStack_4af[4] = s_ConstantOffset_0037729f[0xc];
  acStack_4af[5] = s_ConstantOffset_0037729f[0xd];
  local_4a9 = 0;
                    /* try { // try from 00c0fa68 to 00c0fa6f has its CatchHandler @ 00c114b4 */
  s_ConstantOffset_0037729f._0_6_ = uVar12;
  s_ConstantOffset_0037729f._6_2_ = uVar14;
  s_ConstantOffset_0037729f._8_6_ = uVar16;
  pcVar48 = (char *)FUN_00c11b50(uVar43,&local_4b8);
  if ((local_4b8 & 1) == 0) {
    if ((local_4a0 & 1) == 0) goto LAB_00c0fa8c;
LAB_00c11134:
    free((void *)CONCAT44(uStack_48c,uStack_490));
    if (((uint)local_260 & 1) != 0) goto LAB_00c11144;
LAB_00c0fa94:
    if ((local_230 & 1) == 0) goto LAB_00c0fa9c;
LAB_00c11154:
    free(local_220);
    cVar4 = *pcVar44;
  }
  else {
    free(local_4a8);
    if ((local_4a0 & 1) != 0) goto LAB_00c11134;
LAB_00c0fa8c:
    if (((uint)local_260 & 1) == 0) goto LAB_00c0fa94;
LAB_00c11144:
    free((void *)CONCAT71(uStack_24f,uStack_250));
    if ((local_230 & 1) != 0) goto LAB_00c11154;
LAB_00c0fa9c:
    cVar4 = *pcVar44;
  }
  if (cVar4 != '\x02') {
                    /* try { // try from 00c11168 to 00c11183 has its CatchHandler @ 00c118c0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"jsonDeviceFromImu.is_array()",&DAT_0040e0d9,0);
  }
  if (*pcVar45 != '\x02') {
                    /* try { // try from 00c11244 to 00c1125f has its CatchHandler @ 00c118b0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"jsonGyroMatrix.is_array()",&DAT_0040e0d9,0);
  }
  if (*pcVar46 != '\x02') {
                    /* try { // try from 00c1127c to 00c11297 has its CatchHandler @ 00c118a0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"jsonGyroOffset.is_array()",&DAT_0040e0d9,0);
  }
  if (*pcVar47 != '\x02') {
                    /* try { // try from 00c11298 to 00c112b3 has its CatchHandler @ 00c11898 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"jsonAccelMatrix.is_array()",&DAT_0040e0d9,0);
  }
  if (*pcVar48 != '\x02') {
                    /* try { // try from 00c112b4 to 00c112cf has its CatchHandler @ 00c11890 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"jsonAccelOffset.is_array()",&DAT_0040e0d9,0);
  }
  lVar52 = (*(long **)(pcVar44 + 8))[1] - **(long **)(pcVar44 + 8);
  if (lVar52 != 0x100) {
    lVar53 = lVar52 >> 4;
    local_230 = 0x8a;
    uStack_22f = 0x3cf6;
    cStack_22a = 0;
    cStack_229 = 0;
    iStack_228 = (int)lVar53;
    cStack_224 = (char)((ulong)lVar53 >> 0x20);
    cStack_223 = (char)((ulong)lVar53 >> 0x28);
    cStack_222 = (char)((ulong)lVar53 >> 0x30);
    cStack_221 = (char)(lVar52 >> 0x3c);
    local_220 = "16";
    local_218 = 7.90505033345994e-323;
                    /* try { // try from 00c112f8 to 00c11313 has its CatchHandler @ 00c11888 */
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("jsonDeviceFromImu.size() == 16",&local_230,&DAT_0040e0d9,0);
  }
  lVar52 = (*(long **)(pcVar45 + 8))[1] - **(long **)(pcVar45 + 8);
  if (lVar52 != 0x90) {
    lVar53 = lVar52 >> 4;
    local_230 = 0xa8;
    uStack_22f = 0x3cf5;
    cStack_22a = 0;
    cStack_229 = 0;
    iStack_228 = (int)lVar53;
    cStack_224 = (char)((ulong)lVar53 >> 0x20);
    cStack_223 = (char)((ulong)lVar53 >> 0x28);
    cStack_222 = (char)((ulong)lVar53 >> 0x30);
    cStack_221 = (char)(lVar52 >> 0x3c);
    local_220 = "9";
    local_218 = 4.44659081257122e-323;
                    /* try { // try from 00c1133c to 00c11357 has its CatchHandler @ 00c11880 */
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("jsonGyroMatrix.size() == 9",&local_230,&DAT_0040e0d9,0);
  }
  lVar52 = (*(long **)(pcVar46 + 8))[1] - **(long **)(pcVar46 + 8);
  if (lVar52 != 0x30) {
    lVar53 = lVar52 >> 4;
    local_230 = 0xb8;
    uStack_22f = 0x3cf6;
    cStack_22a = 0;
    cStack_229 = 0;
    iStack_228 = (int)lVar53;
    cStack_224 = (char)((ulong)lVar53 >> 0x20);
    cStack_223 = (char)((ulong)lVar53 >> 0x28);
    cStack_222 = (char)((ulong)lVar53 >> 0x30);
    cStack_221 = (char)(lVar52 >> 0x3c);
    local_220 = "3";
    local_218 = 1.48219693752374e-323;
                    /* try { // try from 00c11380 to 00c1139b has its CatchHandler @ 00c11878 */
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("jsonGyroOffset.size() == 3",&local_230,&DAT_0040e0d9,0);
  }
  lVar52 = (*(long **)(pcVar47 + 8))[1] - **(long **)(pcVar47 + 8);
  if (lVar52 != 0x90) {
    lVar53 = lVar52 >> 4;
    local_230 = 0xbe;
    uStack_22f = 0x3cf5;
    cStack_22a = 0;
    cStack_229 = 0;
    iStack_228 = (int)lVar53;
    cStack_224 = (char)((ulong)lVar53 >> 0x20);
    cStack_223 = (char)((ulong)lVar53 >> 0x28);
    cStack_222 = (char)((ulong)lVar53 >> 0x30);
    cStack_221 = (char)(lVar52 >> 0x3c);
    local_220 = "9";
    local_218 = 4.44659081257122e-323;
                    /* try { // try from 00c113c4 to 00c113df has its CatchHandler @ 00c11870 */
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("jsonAccelMatrix.size() == 9",&local_230,&DAT_0040e0d9,0);
  }
  lVar52 = (*(long **)(pcVar48 + 8))[1] - **(long **)(pcVar48 + 8);
  if (lVar52 != 0x30) {
    lVar53 = lVar52 >> 4;
    local_230 = 0xce;
    uStack_22f = 0x3cf6;
    cStack_22a = 0;
    cStack_229 = 0;
    iStack_228 = (int)lVar53;
    cStack_224 = (char)((ulong)lVar53 >> 0x20);
    cStack_223 = (char)((ulong)lVar53 >> 0x28);
    cStack_222 = (char)((ulong)lVar53 >> 0x30);
    cStack_221 = (char)(lVar52 >> 0x3c);
    local_220 = "3";
    local_218 = 1.48219693752374e-323;
                    /* try { // try from 00c11408 to 00c11423 has its CatchHandler @ 00c11868 */
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("jsonAccelOffset.size() == 3",&local_230,&DAT_0040e0d9,0);
  }
  lVar52 = 0;
  do {
    uVar3 = (uint)lVar52 & 0xff;
    uVar55 = (ulong)(((uint)lVar52 + (uVar3 / 3) * -3) * 3 + uVar3 / 3) & 0xff;
    local_4c0 = local_450[uVar55];
    local_4c8 = 7;
                    /* try { // try from 00c0fb94 to 00c0fb9f has its CatchHandler @ 00c11840 */
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,lVar52);
    uVar5 = *puVar49;
    *puVar49 = local_4c8;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_4c0;
    local_4c8 = uVar5;
    local_4c0 = dVar62;
    FUN_006df418(&local_4c0);
    local_4d0 = local_400[uVar55];
    local_4d8 = 7;
                    /* try { // try from 00c0fbd4 to 00c0fbdf has its CatchHandler @ 00c11854 */
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar47,lVar52);
    uVar5 = *puVar49;
    *puVar49 = local_4d8;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_4d0;
    local_4d8 = uVar5;
    local_4d0 = dVar62;
    FUN_006df418(&local_4d0);
    lVar52 = lVar52 + 1;
  } while (lVar52 != 9);
  if ((PTR_DAT_0199dc50[0x10] & 1) != 0) {
    local_4e8 = 7;
    local_4e0 = dVar82;
                    /* try { // try from 00c0fc3c to 00c0fc4b has its CatchHandler @ 00c115c0 */
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,0);
    uVar5 = *puVar49;
    *puVar49 = local_4e8;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_4e0;
    local_4e8 = uVar5;
    local_4e0 = dVar62;
    FUN_006df418(&local_4e0);
    local_4f8 = 7;
    local_4f0 = dVar71;
                    /* try { // try from 00c0fc8c to 00c0fc97 has its CatchHandler @ 00c115b8 */
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar48,0);
    uVar5 = *puVar49;
    *puVar49 = local_4f8;
    dVar62 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_4f0;
    local_4f8 = uVar5;
    local_4f0 = dVar62;
    FUN_006df418(&local_4f0);
    local_4e8 = 7;
    local_4e0 = dVar85 + dVar66;
                    /* try { // try from 00c0fcd8 to 00c0fce3 has its CatchHandler @ 00c115c0 */
    puVar49 = (undefined1 *)FUN_00c11de8(SUB84(dVar82,0),pcVar46,1);
    uVar5 = *puVar49;
    *puVar49 = local_4e8;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_4e0;
    local_4e8 = uVar5;
    local_4e0 = dVar82;
    FUN_006df418(&local_4e0);
    local_4f8 = 7;
    local_4f0 = dVar99 + dVar70;
                    /* try { // try from 00c0fd20 to 00c0fd2b has its CatchHandler @ 00c115b8 */
    puVar49 = (undefined1 *)FUN_00c11de8(SUB84(dVar71,0),pcVar48,1);
    uVar5 = *puVar49;
    *puVar49 = local_4f8;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_4f0;
    local_4f8 = uVar5;
    local_4f0 = dVar82;
    FUN_006df418(&local_4f0);
    local_4e8 = 7;
    local_4e0 = dVar76 + dVar67;
                    /* try { // try from 00c0fd60 to 00c0fd6b has its CatchHandler @ 00c115c0 */
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar46,2);
    uVar5 = *puVar49;
    *puVar49 = local_4e8;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_4e0;
    local_4e8 = uVar5;
    local_4e0 = dVar82;
    FUN_006df418(&local_4e0);
    local_4f8 = 7;
    local_4f0 = dVar72 + dVar74;
                    /* try { // try from 00c0fd9c to 00c0fda7 has its CatchHandler @ 00c115b8 */
    puVar49 = (undefined1 *)FUN_00c11de8(pcVar48,2);
    uVar5 = *puVar49;
    *puVar49 = local_4f8;
    dVar82 = *(double *)(puVar49 + 8);
    *(double *)(puVar49 + 8) = local_4f0;
    local_4f8 = uVar5;
    local_4f0 = dVar82;
    FUN_006df418(&local_4f0);
  }
  lVar52 = 0;
  uVar55 = 0;
  do {
                    /* try { // try from 00c0fe30 to 00c0fe3b has its CatchHandler @ 00c11804 */
    FUN_019131c0(&local_230,uVar55 & 0xffffffff);
                    /* try { // try from 00c0fe3c to 00c0fe4f has its CatchHandler @ 00c1180c */
    puVar42 = (undefined8 *)FUN_019120fc(&local_230,0,"Point");
    uVar43 = *puVar42;
    uStack_490 = (undefined4)puVar42[2];
    uStack_48c = (uint)((ulong)puVar42[2] >> 0x20);
    cStack_498 = (char)puVar42[1];
    uStack_497 = (undefined7)((ulong)puVar42[1] >> 8);
    local_4a0 = (byte)uVar43;
    uStack_49f = (undefined4)((ulong)uVar43 >> 8);
    uStack_49b = (undefined2)((ulong)uVar43 >> 0x28);
    cStack_499 = (char)((ulong)uVar43 >> 0x38);
    puVar42[1] = 0;
    puVar42[2] = 0;
    *puVar42 = 0;
    if ((local_230 & 1) != 0) {
      free(local_220);
    }
    local_230 = (byte)pcVar54;
    uStack_22f = (undefined5)((ulong)pcVar54 >> 8);
    cStack_22a = (char)((ulong)pcVar54 >> 0x30);
    cVar4 = cStack_22a;
    cStack_229 = (char)((ulong)pcVar54 >> 0x38);
    cVar33 = cStack_229;
    iStack_228 = 0;
    cStack_224 = '\0';
    cStack_223 = '\0';
    cStack_222 = '\0';
    cStack_221 = 0;
    local_220 = (char *)0x0;
    local_218 = -0.0;
    if (*pcVar54 == '\x01') {
      lVar1 = *(long *)(pcVar54 + 8) + 8;
      iStack_228 = (int)lVar1;
      cStack_224 = (char)((ulong)lVar1 >> 0x20);
      cStack_223 = (char)((ulong)lVar1 >> 0x28);
      cStack_222 = (char)((ulong)lVar1 >> 0x30);
      cStack_221 = (char)((ulong)lVar1 >> 0x38);
                    /* try { // try from 00c0feb8 to 00c0febf has its CatchHandler @ 00c11788 */
      uVar43 = FUN_006a0c74(*(long *)(pcVar54 + 8),&local_4a0);
      iStack_228 = (int)uVar43;
      cStack_224 = (char)((ulong)uVar43 >> 0x20);
      cStack_223 = (char)((ulong)uVar43 >> 0x28);
      cStack_222 = (char)((ulong)uVar43 >> 0x30);
      cStack_221 = (char)((ulong)uVar43 >> 0x38);
    }
    else if (*pcVar54 == '\x02') {
      local_220 = *(char **)(*(long *)(pcVar54 + 8) + 8);
    }
    else {
      local_218 = 4.94065645841247e-324;
    }
    local_260 = SUB84(pcVar54,0);
    uStack_25c = (undefined2)((ulong)pcVar54 >> 0x20);
    cStack_258 = '\0';
    uStack_257 = 0;
    cStack_255 = '\0';
    cStack_254 = '\0';
    cStack_253 = '\0';
    cStack_252 = '\0';
    cStack_251 = 0;
    uStack_250 = 0;
    uStack_24f = 0;
    local_248 = -0.0;
    if (*pcVar54 == '\x02') {
      uStack_250 = (undefined1)*(undefined8 *)(*(long *)(pcVar54 + 8) + 8);
      uStack_24f = (undefined7)((ulong)*(undefined8 *)(*(long *)(pcVar54 + 8) + 8) >> 8);
    }
    else if (*pcVar54 == '\x01') {
      lVar1 = *(long *)(pcVar54 + 8) + 8;
      cStack_258 = (char)lVar1;
      uStack_257 = (undefined2)((ulong)lVar1 >> 8);
      cStack_255 = (char)((ulong)lVar1 >> 0x18);
      cStack_254 = (char)((ulong)lVar1 >> 0x20);
      cStack_253 = (char)((ulong)lVar1 >> 0x28);
      cStack_252 = (char)((ulong)lVar1 >> 0x30);
      cStack_251 = (char)((ulong)lVar1 >> 0x38);
    }
    else {
      local_248 = 4.94065645841247e-324;
    }
                    /* try { // try from 00c0ff18 to 00c0ff23 has its CatchHandler @ 00c11810 */
    cStack_25a = cVar4;
    cStack_259 = cVar33;
    uVar50 = FUN_0083a47c(&local_230,&local_260);
    if ((uVar50 & 1) == 0) {
                    /* try { // try from 00c0ff28 to 00c0ff2f has its CatchHandler @ 00c117b4 */
      pcVar45 = (char *)FUN_00831184(&local_230);
      dVar71 = local_278;
      dVar85 = local_288;
      dVar82 = local_290;
      if (*pcVar45 != '\x02') {
                    /* try { // try from 00c111f0 to 00c1120b has its CatchHandler @ 00c118e4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"led.is_array()",&DAT_0040e0d9,0);
      }
      pfVar2 = (float *)(local_270[0] + lVar52);
      dVar99 = -local_280;
      fVar78 = *pfVar2;
      fVar75 = pfVar2[1];
      fVar73 = pfVar2[2];
                    /* try { // try from 00c0ff68 to 00c0ff7b has its CatchHandler @ 00c117f8 */
      uVar43 = FUN_00c11de8(pcVar44,3);
      FUN_006dee88(uVar43,&local_260);
      dVar82 = -dVar82;
      dVar85 = -dVar85;
      dVar62 = SQRT(dVar99 * dVar99 + dVar82 * dVar82 + dVar71 * dVar71 + dVar85 * dVar85);
      fVar64 = (float)(dVar82 / dVar62);
      fVar58 = (float)(dVar85 / dVar62);
      fVar68 = (float)(dVar99 / dVar62);
      fVar61 = (float)(dVar71 / dVar62);
      fVar59 = fVar64 * fVar64;
      fVar60 = fVar58 * fVar58;
      auVar6._4_4_ = fVar60;
      auVar6._0_4_ = fVar59;
      auVar6._8_4_ = fVar68 * fVar68;
      auVar6._12_4_ = fVar61 * fVar61;
      auVar7._4_4_ = fVar60;
      auVar7._0_4_ = fVar59;
      auVar7._8_4_ = fVar68 * fVar68;
      auVar7._12_4_ = fVar61 * fVar61;
      auVar63 = NEON_ext(auVar6,auVar7,8,1);
      fVar59 = SQRT(fVar59 + fVar60 + auVar63._0_4_ + auVar63._4_4_);
      fVar64 = fVar64 / fVar59;
      fVar58 = fVar58 / fVar59;
      fVar68 = fVar68 / fVar59;
      fVar61 = fVar61 / fVar59;
      fVar65 = fVar75 * fVar64 - fVar78 * fVar58;
      fVar59 = fVar73 * fVar58 - fVar75 * fVar68;
      fVar60 = fVar78 * fVar68 - fVar73 * fVar64;
      fVar65 = fVar65 + fVar65;
      fVar59 = fVar59 + fVar59;
      fVar60 = fVar60 + fVar60;
      local_500 = (double)(fVar78 + fVar59 * fVar61 + (fVar65 * fVar58 - fVar60 * fVar68) +
                          local_260);
      local_508 = 7;
                    /* try { // try from 00c10034 to 00c1003f has its CatchHandler @ 00c11798 */
      puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,0);
      uVar5 = *puVar49;
      *puVar49 = local_508;
      dVar82 = *(double *)(puVar49 + 8);
      *(double *)(puVar49 + 8) = local_500;
      local_508 = uVar5;
      local_500 = dVar82;
      FUN_006df418(&local_500);
                    /* try { // try from 00c10068 to 00c1007b has its CatchHandler @ 00c117fc */
      uVar43 = FUN_00c11de8(pcVar44,7);
      FUN_006dee88(uVar43,&local_260);
      local_518 = 7;
      local_510 = (double)(fVar75 + fVar60 * fVar61 + (fVar59 * fVar68 - fVar65 * fVar64) +
                          local_260);
                    /* try { // try from 00c100a4 to 00c100af has its CatchHandler @ 00c11790 */
      puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,1);
      uVar5 = *puVar49;
      *puVar49 = local_518;
      dVar82 = *(double *)(puVar49 + 8);
      *(double *)(puVar49 + 8) = local_510;
      local_518 = uVar5;
      local_510 = dVar82;
      FUN_006df418(&local_510);
                    /* try { // try from 00c100d8 to 00c100eb has its CatchHandler @ 00c11800 */
      uVar43 = FUN_00c11de8(pcVar44,0xb);
      FUN_006dee88(uVar43,&local_260);
      local_528 = 7;
      local_520 = (double)((fVar60 * fVar64 - fVar59 * fVar58) + fVar73 + fVar65 * fVar61 +
                          local_260);
                    /* try { // try from 00c10114 to 00c1011f has its CatchHandler @ 00c117ac */
      puVar49 = (undefined1 *)FUN_00c11de8(pcVar45,2);
      uVar5 = *puVar49;
      *puVar49 = local_528;
      dVar82 = *(double *)(puVar49 + 8);
      *(double *)(puVar49 + 8) = local_520;
      local_528 = uVar5;
      local_520 = dVar82;
      FUN_006df418(&local_520);
    }
    if ((local_4a0 & 1) != 0) {
      free((void *)CONCAT44(uStack_48c,uStack_490));
    }
    uVar55 = uVar55 + 1;
    lVar52 = lVar52 + 0xc;
  } while (uVar55 != 0x40);
LAB_00c10d68:
                    /* try { // try from 00c10d68 to 00c10d83 has its CatchHandler @ 00c11608 */
  FUN_006d6c10(&local_230,local_460,0xffffffff,0x20,0,0);
  if ((local_480 & 1) != 0) {
    free(local_470);
  }
  uStack_478 = CONCAT17(cStack_221,
                        CONCAT16(cStack_222,CONCAT15(cStack_223,CONCAT14(cStack_224,iStack_228))));
  local_480 = CONCAT17(cStack_229,CONCAT16(cStack_22a,CONCAT51(uStack_22f,local_230)));
  local_470 = local_220;
  if (2 < (*(uint *)(PTR_PTR_0199dc30 + 0x10) & 0xf)) {
                    /* try { // try from 00c10dd0 to 00c10de3 has its CatchHandler @ 00c114ac */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dc30,*(undefined8 *)(PTR_PTR_0199dc30 + 8),
                       "New calibration:",0x10);
  }
  uVar55 = local_480 >> 1 & 0x7f;
  pvVar56 = (void *)((ulong)&local_480 | 1);
  if ((local_480 & 1) != 0) {
    uVar55 = uStack_478;
    pvVar56 = local_470;
  }
                    /* try { // try from 00c10e04 to 00c10e27 has its CatchHandler @ 00c11748 */
  plVar40 = (long *)FUN_01910e40(PTR_DAT_0199b508,pvVar56,uVar55);
  FUN_018f668c(&local_230,(long)plVar40 + *(long *)(*plVar40 + -0x18));
                    /* try { // try from 00c10e28 to 00c10e47 has its CatchHandler @ 00c116dc */
  plVar41 = (long *)FUN_0190cdc8(&local_230,PTR_DAT_01997f70);
  uVar37 = (**(code **)(*plVar41 + 0x38))(plVar41,10);
  FUN_0190cce0(&local_230);
                    /* try { // try from 00c10e54 to 00c10e67 has its CatchHandler @ 00c11748 */
  FUN_018f9c4c(plVar40,uVar37);
  FUN_018f7564(plVar40);
  lVar52 = DAT_019c7320;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar38 = FUN_0192134c(PTR_DAT_01997318), iVar38 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00c10e80 to 00c10e8b has its CatchHandler @ 00c11604 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00c10e90 to 00c10e97 has its CatchHandler @ 00c115ec */
  FUN_01911874(&local_260,lVar52 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  uVar55 = (ulong)(local_260._0_1_ >> 1);
  if (((uint)local_260 & 1) != 0) {
    uVar55 = CONCAT17(cStack_251,
                      CONCAT16(cStack_252,
                               CONCAT15(cStack_253,
                                        CONCAT14(cStack_254,
                                                 CONCAT13(cStack_255,CONCAT21(uStack_257,cStack_258)
                                                         )))));
  }
  if (uVar55 == 0) {
                    /* try { // try from 00c1120c to 00c11227 has its CatchHandler @ 00c118d0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!outputPath.empty()",
                 "Writing persisted online calibration but no output path was set.",0x40);
  }
  if (2 < (*(uint *)(PTR_PTR_0199dc30 + 0x10) & 0xf)) {
    uVar55 = (ulong)&local_260 | 1;
    if (((uint)local_260 & 1) != 0) {
      uVar55 = CONCAT71(uStack_24f,uStack_250);
    }
                    /* try { // try from 00c10ee8 to 00c10f03 has its CatchHandler @ 00c114a8 */
    FUN_0069cf20(PTR_PTR_0199dc30,3,"Writing new calibration to : {}",0x1f,uVar55);
  }
                    /* try { // try from 00c10f04 to 00c10f13 has its CatchHandler @ 00c115e8 */
  FUN_008f5b40(&local_230,&local_260,0x10);
  uVar55 = local_480 >> 1 & 0x7f;
  pvVar56 = (void *)((ulong)&local_480 | 1);
  if ((local_480 & 1) != 0) {
    uVar55 = uStack_478;
    pvVar56 = local_470;
  }
                    /* try { // try from 00c10f2c to 00c10f63 has its CatchHandler @ 00c11704 */
  FUN_01910e40(&local_230,pvVar56,uVar55);
  lVar52 = FUN_018faa2c(&iStack_228);
  if (lVar52 == 0) {
    lVar52 = *(long *)(CONCAT17(cStack_229,CONCAT16(cStack_22a,CONCAT51(uStack_22f,local_230))) +
                      -0x18);
    FUN_018f6838(&local_230 + lVar52,*(uint *)((long)&local_210 + lVar52) | 4);
  }
  if (2 < (*(uint *)(PTR_PTR_0199dc30 + 0x10) & 0xf)) {
                    /* try { // try from 00c10f80 to 00c10f93 has its CatchHandler @ 00c114a4 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dc30,*(undefined8 *)(PTR_PTR_0199dc30 + 8),
                       &DAT_003b1e0b,4);
  }
  puVar19 = PTR_PTR_01998ff8;
  lVar52 = *(long *)PTR_PTR_01998ff8;
  local_230 = (byte)lVar52;
  uStack_22f = (undefined5)((ulong)lVar52 >> 8);
  cStack_22a = (char)((ulong)lVar52 >> 0x30);
  cStack_229 = (char)((ulong)lVar52 >> 0x38);
  *(undefined8 *)(&local_230 + *(long *)(lVar52 + -0x18)) = *(undefined8 *)(PTR_PTR_01998ff8 + 0x18)
  ;
  FUN_018fa9bc(&iStack_228);
  FUN_0068f824(&local_230,puVar19 + 8);
  thunk_FUN_018f67a0(auStack_180);
  if (((uint)local_260 & 1) != 0) {
    free((void *)CONCAT71(uStack_24f,uStack_250));
  }
  if ((local_480 & 1) != 0) {
    free(local_470);
  }
  FUN_006df418(auStack_458,local_460[0]);
  if (local_270[0] != 0) {
    free(*(void **)(local_270[0] + -8));
  }
  if (*(long *)(lVar53 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c11934  FUN_00c11934  size=356

void FUN_00c11934(undefined1 *param_1,byte *param_2,long *param_3,uint param_4,uint param_5)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long alStack_150 [4];
  long *local_130;
  long alStack_120 [4];
  long *local_100;
  void *local_b0;
  void *local_a8;
  byte local_98;
  void *local_88;
  long local_48;
  
  local_130 = alStack_150;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  plVar4 = (long *)param_3[4];
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  if (plVar4 == (long *)0x0) {
    local_130 = (long *)0x0;
  }
  else if (param_3 == plVar4) {
    (**(code **)(*plVar4 + 0x18))(plVar4,alStack_150);
  }
  else {
                    /* try { // try from 00c1199c to 00c119c7 has its CatchHandler @ 00c11a98 */
    local_130 = (long *)(**(code **)(*plVar4 + 0x10))();
  }
                    /* try { // try from 00c119cc to 00c119e3 has its CatchHandler @ 00c11b0c */
  FUN_00c21258(alStack_120,pbVar2,pbVar2 + uVar1,alStack_150,param_4 & 1,param_5 & 1);
                    /* try { // try from 00c119e4 to 00c119f3 has its CatchHandler @ 00c11aa0 */
  FUN_00c21368(alStack_120,1,param_1);
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (alStack_120 == local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
LAB_00c11a3c:
    (*pcVar5)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar5 = *(code **)(*local_100 + 0x28);
    goto LAB_00c11a3c;
  }
  if (alStack_150 == local_130) {
    pcVar5 = *(code **)(*local_130 + 0x20);
  }
  else {
    if (local_130 == (long *)0x0) goto LAB_00c11a6c;
    pcVar5 = *(code **)(*local_130 + 0x28);
  }
  (*pcVar5)();
LAB_00c11a6c:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c11de8  FUN_00c11de8  size=428

long FUN_00c11de8(char *param_1,ulong param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  size_t __n;
  void *__dest;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  char *__s;
  ulong local_58;
  size_t local_50;
  void *pvStack_48;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  
  if (*param_1 == '\0') {
    *param_1 = '\x02';
    puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    *(undefined8 **)(param_1 + 8) = puVar1;
LAB_00c11e2c:
    plVar2 = *(long **)(param_1 + 8);
    lVar5 = *plVar2;
    uVar6 = plVar2[1] - lVar5 >> 4;
    if (uVar6 <= param_2) {
      local_40 = local_40 & 0xffffffffffffff00;
      uStack_38 = 0;
                    /* try { // try from 00c11e54 to 00c11e5f has its CatchHandler @ 00c11f94 */
      FUN_00c25884(plVar2,plVar2[1],(param_2 - uVar6) + 1,&local_40);
      FUN_006df418(&uStack_38,local_40 & 0xff);
      lVar5 = **(long **)(param_1 + 8);
    }
    return lVar5 + param_2 * 0x10;
  }
  if (*param_1 == '\x02') goto LAB_00c11e2c;
  uVar3 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c11ec8 to 00c11f07 has its CatchHandler @ 00c11fec */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00c11f34;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_58 = uVar6 | 1;
    local_50 = __n;
    pvStack_48 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00c11f34:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00c11f38 to 00c11f4b has its CatchHandler @ 00c11fc4 */
  puVar4 = (ulong *)FUN_019120fc(&local_58,0,"cannot use operator[] with a numeric argument with ");
  local_30 = puVar4[2];
  uStack_38 = puVar4[1];
  local_40 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00c11f68 to 00c11f93 has its CatchHandler @ 00c11fac */
  FUN_006dc2c0(uVar3,0x131,&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 00c1e6a4  FUN_00c1e6a4  size=1304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c1e6a4(double *param_1)

{
  int iVar1;
  double *pdVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  double *pdVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  double *pdVar18;
  byte bVar19;
  undefined8 *puVar20;
  long lVar21;
  double *pdVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double *local_1b8;
  ulong uStack_1b0;
  ulong local_1a8;
  double *pdStack_1a0;
  long local_198;
  long lStack_190;
  undefined8 local_188;
  undefined1 auStack_180 [8];
  double **local_178;
  double **local_170;
  undefined1 *puStack_168;
  double **local_160;
  double *apdStack_158 [2];
  double *local_148;
  ulong uStack_140;
  double *local_130;
  double *local_120;
  undefined8 uStack_118;
  double local_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f0;
  double *pdStack_e8;
  ulong local_d8;
  double *pdStack_d0;
  double *local_c0;
  double dStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_98;
  undefined8 uStack_90;
  double *local_88;
  double *local_78;
  undefined8 local_68;
  
  uVar6 = _UNK_0040ef18;
  uVar5 = _DAT_0040ef10;
  pdVar22 = param_1 + 3;
  dVar23 = ABS(param_1[2]) + ABS(*param_1) + ABS(param_1[1]);
  dVar25 = ABS(param_1[5]) + ABS(*pdVar22) + ABS(param_1[4]);
  dVar24 = ABS(param_1[8]) + ABS(param_1[6]) + ABS(param_1[7]);
  if (dVar24 <= dVar25) {
    dVar24 = dVar25;
  }
  bVar19 = 0;
  dVar25 = 0.0;
  if (dVar24 <= dVar23) {
    dVar24 = dVar23;
  }
  lVar21 = 2;
  param_1[0xf] = 1.48219693752374e-323;
  param_1[0x11] = 0.0;
  param_1[0x10] = dVar24;
  pdVar18 = param_1;
  while (lVar10 = 3 - (long)dVar25, lVar10 * lVar10 != 0) {
    pdStack_d0 = param_1 + (long)dVar25;
    lVar8 = 0;
    dVar24 = ABS(pdStack_d0[(long)dVar25 * 3]);
    if ((ulong)dVar25 < 2) {
      lVar9 = 1;
      lVar13 = lVar8;
      dVar23 = dVar24;
      do {
        dVar26 = ABS(pdVar18[lVar9]);
        lVar8 = lVar9;
        if (dVar26 <= dVar23) {
          lVar8 = lVar13;
        }
        lVar9 = lVar9 + 1;
        dVar7 = dVar26;
        if (dVar26 <= dVar23) {
          dVar26 = dVar23;
          dVar7 = dVar24;
        }
        dVar24 = dVar7;
        lVar13 = lVar8;
        dVar23 = dVar26;
      } while ((long)dVar25 + lVar9 != 3);
      lVar9 = 0;
      lVar13 = 1;
      pdVar11 = pdVar22;
      do {
        lVar15 = 0;
        do {
          dVar23 = ABS(pdVar11[lVar15]);
          if (dVar26 < dVar23) {
            lVar8 = lVar15;
            lVar9 = lVar13;
            dVar24 = dVar23;
            dVar26 = dVar23;
          }
          lVar15 = lVar15 + 1;
        } while ((long)dVar25 + lVar15 != 3);
        lVar13 = lVar13 + 1;
        pdVar11 = pdVar11 + 3;
      } while (lVar13 != lVar10);
    }
    else {
      lVar9 = 0;
    }
    if (dVar24 == 0.0) break;
    if (param_1[0x11] < dVar24) {
      param_1[0x11] = dVar24;
    }
    *(int *)((long)param_1 + (long)dVar25 * 4 + 0x60) = (int)(lVar8 + (long)dVar25);
    *(int *)((long)param_1 + (long)dVar25 * 4 + 0x6c) = (int)(lVar9 + (long)dVar25);
    if (lVar8 != 0) {
      pdVar11 = param_1 + lVar8 + (long)dVar25;
      dVar24 = *pdStack_d0;
      bVar19 = bVar19 + 1;
      *pdStack_d0 = *pdVar11;
      *pdVar11 = dVar24;
      dVar24 = pdStack_d0[3];
      pdStack_d0[3] = pdVar11[3];
      pdVar11[3] = dVar24;
      dVar24 = pdStack_d0[6];
      pdStack_d0[6] = pdVar11[6];
      pdVar11[6] = dVar24;
    }
    if (lVar9 != 0) {
      pdVar11 = param_1 + (long)dVar25 * 3;
      pdVar2 = param_1 + (lVar9 + (long)dVar25) * 3;
      dVar24 = *pdVar11;
      dVar26 = pdVar2[1];
      dVar23 = *pdVar2;
      bVar19 = bVar19 + 1;
      pdVar2[1] = pdVar11[1];
      *pdVar2 = dVar24;
      pdVar11[1] = dVar26;
      *pdVar11 = dVar23;
      dVar24 = pdVar11[2];
      pdVar11[2] = pdVar2[2];
      pdVar2[2] = dVar24;
    }
    if ((ulong)dVar25 < 2) {
      local_130 = param_1 + (long)dVar25 * 3;
      local_198 = (long)dVar25 + 1;
      local_148 = local_130 + local_198;
      uStack_1b0 = 2 - (long)dVar25;
      uVar14 = (ulong)local_148 >> 3 & 1;
      dVar24 = param_1[(long)dVar25 * 4];
      if (uStack_1b0 <= uVar14 || ((ulong)local_148 & 7) != 0) {
        uVar14 = uStack_1b0;
      }
      if (0 < (long)uVar14) {
        if (uVar14 < 4) {
          uVar17 = 0;
        }
        else {
          uVar17 = uVar14 & 0xfffffffffffffffc;
          uVar16 = uVar17;
          pdVar11 = pdVar22;
          do {
            uVar16 = uVar16 - 4;
            pdVar11[-1] = pdVar11[-1] / dVar24;
            pdVar11[-2] = pdVar11[-2] / dVar24;
            pdVar11[1] = pdVar11[1] / dVar24;
            *pdVar11 = *pdVar11 / dVar24;
            pdVar11 = pdVar11 + 4;
          } while (uVar16 != 0);
          if (uVar14 == uVar17) goto LAB_00c1e9e8;
        }
        do {
          uVar16 = uVar17 + 1;
          pdVar18[uVar17 + 1] = pdVar18[uVar17 + 1] / dVar24;
          uVar17 = uVar16;
        } while (uVar14 != uVar16);
      }
LAB_00c1e9e8:
      uVar12 = (uint)(uStack_1b0 - uVar14);
      iVar1 = uVar12 + ((uVar12 & 0x80) >> 7);
      lVar10 = uVar14 + (long)(iVar1 * 0x1000000 >> 0x19) * 2;
      if (1 < (long)(uStack_1b0 - uVar14)) {
        lVar8 = uVar14 * 8 + 8;
        uVar16 = uVar14;
        do {
          dVar23 = *(double *)((long)pdVar18 + lVar8);
          uVar16 = uVar16 + 2;
          ((double *)((long)pdVar18 + lVar8))[1] = ((double *)((long)pdVar18 + lVar8))[1] / dVar24;
          *(double *)((long)pdVar18 + lVar8) = dVar23 / dVar24;
          lVar8 = lVar8 + 0x10;
        } while ((long)uVar16 < lVar10);
      }
      if (lVar10 < (long)uStack_1b0) {
        lVar8 = (long)((ulong)(uint)(int)(char)iVar1 << 0x20) >> 0x21;
        uVar16 = ((2 - (long)dVar25) - uVar14) + lVar8 * -2;
        if (3 < uVar16) {
          uVar17 = (lVar21 - uVar14) + lVar8 * -2 & 0xfffffffffffffffc;
          lVar8 = lVar8 * 0x10 + uVar14 * 8;
          do {
            uVar17 = uVar17 - 4;
            *(double *)((long)pdVar18 + lVar8 + 0x10) =
                 *(double *)((long)pdVar18 + lVar8 + 0x10) / dVar24;
            *(double *)((long)pdVar18 + lVar8 + 8) = *(double *)((long)pdVar18 + lVar8 + 8) / dVar24
            ;
            *(double *)((long)pdVar18 + lVar8 + 0x20) =
                 *(double *)((long)pdVar18 + lVar8 + 0x20) / dVar24;
            *(double *)((long)pdVar18 + lVar8 + 0x18) =
                 *(double *)((long)pdVar18 + lVar8 + 0x18) / dVar24;
            lVar8 = lVar8 + 0x20;
          } while (uVar17 != 0);
          lVar10 = lVar10 + (uVar16 & 0xfffffffffffffffc);
          if (uVar16 == (uVar16 & 0xfffffffffffffffc)) goto LAB_00c1e760;
        }
        do {
          lVar8 = lVar10 + 1;
          pdVar18[lVar10 + 1] = pdVar18[lVar10 + 1] / dVar24;
          lVar10 = lVar8;
        } while (lVar21 != lVar8);
      }
LAB_00c1e760:
      local_1b8 = param_1 + local_198 * 4;
      uStack_118 = 0;
      uStack_108 = 3;
      uStack_a8 = uVar6;
      local_b0 = uVar5;
      uStack_90 = 1;
      local_178 = apdStack_158;
      local_170 = &local_148;
      pdStack_e8 = pdStack_d0 + local_198 * 3;
      local_188 = 3;
      local_68 = 1;
      local_f0 = 3;
      local_1a8 = uStack_1b0;
      pdStack_1a0 = param_1;
      lStack_190 = local_198;
      puStack_168 = auStack_180;
      local_160 = &local_1b8;
      apdStack_158[0] = local_1b8;
      uStack_140 = uStack_1b0;
      local_120 = param_1;
      local_110 = dVar25;
      local_100 = local_198;
      local_d8 = uStack_1b0;
      local_c0 = param_1;
      dStack_b8 = dVar25;
      local_98 = local_198;
      local_88 = local_148;
      local_78 = pdStack_e8;
      FUN_00c1ebbc(&local_178);
    }
    dVar25 = (double)((long)dVar25 + 1);
    pdVar18 = pdVar18 + 4;
    pdVar22 = pdVar22 + 4;
    lVar21 = lVar21 + -1;
    if (dVar25 == 1.48219693752374e-323) goto LAB_00c1eadc;
  }
  param_1[0xf] = dVar25;
  do {
    *(int *)((long)param_1 + (long)dVar25 * 4 + 0x60) = SUB84(dVar25,0);
    *(int *)((long)param_1 + (long)dVar25 * 4 + 0x6c) = SUB84(dVar25,0);
    dVar25 = (double)((long)dVar25 + 1);
  } while (dVar25 != 1.48219693752374e-323);
LAB_00c1eadc:
  pdVar22 = param_1 + 9;
  *pdVar22 = DAT_00418020;
  *(undefined4 *)(param_1 + 10) = 2;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)((long)pdVar22 + (long)*(int *)(param_1 + 0xd) * 4)
  ;
  *(undefined4 *)((long)pdVar22 + (long)*(int *)(param_1 + 0xd) * 4) = 2;
  uVar4 = *(undefined4 *)((long)param_1 + 0x4c);
  lVar21 = (long)*(int *)((long)param_1 + 100) * 4;
  *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)((long)pdVar22 + lVar21);
  *(undefined4 *)((long)pdVar22 + lVar21) = uVar4;
  uVar4 = *(undefined4 *)pdVar22;
  *(undefined4 *)pdVar22 = *(undefined4 *)((long)pdVar22 + (long)*(int *)(param_1 + 0xc) * 4);
  *(undefined4 *)((long)pdVar22 + (long)*(int *)(param_1 + 0xc) * 4) = uVar4;
  puVar20 = (undefined8 *)((long)param_1 + 0x54);
  *puVar20 = 0x100000000;
  *(undefined4 *)((long)param_1 + 0x5c) = 2;
  uVar3 = 0xff;
  if (!(bool)(bVar19 & 1)) {
    uVar3 = 1;
  }
  lVar21 = (long)*(int *)((long)param_1 + 0x6c) * 4;
  *(undefined4 *)puVar20 = *(undefined4 *)((long)puVar20 + lVar21);
  *(undefined4 *)((long)puVar20 + lVar21) = 0;
  uVar4 = *(undefined4 *)(param_1 + 0xb);
  *(undefined4 *)(param_1 + 0xb) =
       *(undefined4 *)((long)puVar20 + (long)*(int *)(param_1 + 0xe) * 4);
  *(undefined4 *)((long)puVar20 + (long)*(int *)(param_1 + 0xe) * 4) = uVar4;
  uVar4 = *(undefined4 *)((long)param_1 + 0x5c);
  lVar21 = (long)*(int *)((long)param_1 + 0x74) * 4;
  *(undefined4 *)((long)param_1 + 0x5c) = *(undefined4 *)((long)puVar20 + lVar21);
  *(undefined4 *)((long)puVar20 + lVar21) = uVar4;
  *(undefined1 *)(param_1 + 0x13) = uVar3;
  *(undefined1 *)((long)param_1 + 0x99) = 1;
  return;
}


// ==== 00c1ebbc  FUN_00c1ebbc  size=456

void FUN_00c1ebbc(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 7) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar11 = puVar9[6];
      uVar10 = puVar9[1];
      uVar12 = *puVar9 >> 3 & 1;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          lVar4 = uVar8 * 0x18;
          *(double *)(*(long *)*param_1 + lVar4) =
               *(double *)(*(long *)*param_1 + lVar4) -
               *(double *)(((undefined8 *)param_1[1])[0xc] + lVar4) * **(double **)param_1[1];
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffe;
        lVar4 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar7 = uVar12 << 3;
          uVar13 = uVar12;
          do {
            uVar13 = uVar13 + 2;
            pdVar1 = (double *)(*(long *)(param_1[1] + 0xc0) + lVar7);
            dVar15 = *pdVar1;
            dVar16 = *(double *)(*(long *)(param_1[1] + 0xd0) + uVar8 * 0x18);
            pdVar2 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            dVar17 = *pdVar2;
            pdVar3 = (double *)(*(long *)*param_1 + lVar6 + lVar7);
            pdVar3[1] = pdVar2[1] - pdVar1[1] * dVar16;
            *pdVar3 = dVar17 - dVar15 * dVar16;
            lVar7 = lVar7 + 0x10;
          } while ((long)uVar13 < lVar4);
        }
        for (; lVar4 < (long)uVar10; lVar4 = lVar4 + 1) {
          lVar7 = lVar4 * 8;
          *(double *)(*(long *)*param_1 + lVar6 + lVar7) =
               *(double *)(*(long *)*param_1 + lVar6 + lVar7) -
               *(double *)(((long *)param_1[1])[0xc] + uVar8 * 0x18) *
               *(double *)(*(long *)param_1[1] + lVar7);
        }
        uVar13 = (long)(uVar12 + (uVar11 & 1)) % 2;
        uVar8 = uVar8 + 1;
        uVar12 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar12 = uVar13;
        }
        lVar6 = lVar6 + 0x18;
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
          lVar14 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          *(double *)(*(long *)*param_1 + lVar4 + lVar14) =
               *(double *)(*(long *)*param_1 + lVar4 + lVar14) -
               *(double *)(((long *)param_1[1])[0xc] + lVar6 * 0x18) *
               *(double *)(*(long *)param_1[1] + lVar14);
          puVar9 = (ulong *)param_1[3];
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x18;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


