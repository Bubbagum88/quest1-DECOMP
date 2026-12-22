// unsorted part 18 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01468000  FUN_01468000  [none]
//   014681e8  FUN_014681e8  [none]
//   014681f0  map::at  [tag]
//   01468a48  FUN_01468a48  [none]
//   01468b74  FUN_01468b74  [none]
//   01468ee8  FUN_01468ee8  [none]
//   01468fc4  FUN_01468fc4  [none]
//   014690a0  FUN_014690a0  [none]
//   0146912c  _INIT_846  [symbol]
//   0146b8b0  FUN_0146b8b0  [none]
//   0146d378  FUN_0146d378  [none]
//   0146d490  FUN_0146d490  [none]
//   0146d5ec  FUN_0146d5ec  [none]
//   0146ddb8  FUN_0146ddb8  [none]
//   0146e050  FUN_0146e050  [none]
//   0146ea90  _INIT_847  [symbol]
//   0146eff0  FUN_0146eff0  [none]
//   0146f81c  _INIT_848  [symbol]

// ==== 01468000  FUN_01468000  size=444

void FUN_01468000(long *param_1,int *param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  
  plVar7 = param_1 + 1;
  *plVar7 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar7;
  if (param_3 == 0) {
    return;
  }
  piVar1 = param_2 + param_3 * 8;
  iVar8 = *param_2;
  plVar6 = (long *)*plVar7;
  plVar4 = plVar7;
LAB_014680bc:
  do {
    plVar9 = plVar7;
    plVar10 = plVar7;
    if (plVar6 != (long *)0x0) {
      plVar9 = plVar4;
      plVar10 = plVar4 + 1;
    }
LAB_014680cc:
    if (*plVar10 == 0) {
                    /* try { // try from 014680d4 to 014680db has its CatchHandler @ 014681d0 */
      puVar3 = (undefined8 *)FUN_0068b3fc(0x40);
      *(int *)(puVar3 + 4) = iVar8;
                    /* try { // try from 014680ec to 014680ef has its CatchHandler @ 014681bc */
      FUN_01468a48(puVar3 + 5,param_2 + 2);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = plVar9;
      *plVar10 = (long)puVar3;
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        puVar3 = (undefined8 *)*plVar10;
      }
      FUN_0068b434(param_1[1],puVar3);
      param_1[2] = param_1[2] + 1;
    }
    param_2 = param_2 + 8;
    if (param_2 == piVar1) {
      return;
    }
    iVar8 = *param_2;
    plVar6 = (long *)*plVar7;
    plVar4 = plVar7;
  } while ((long *)*param_1 == plVar7);
  plVar10 = plVar6;
  if (plVar6 == (long *)0x0) {
    plVar4 = param_1 + 3;
    if (*(long **)param_1[3] == plVar7) {
      do {
        lVar5 = *plVar4;
        plVar4 = (long *)(lVar5 + 0x10);
      } while (*(long *)*plVar4 == lVar5);
    }
    plVar4 = (long *)*plVar4;
    iVar2 = (int)plVar4[4];
  }
  else {
    do {
      plVar4 = plVar10;
      plVar10 = (long *)plVar4[1];
    } while ((long *)plVar4[1] != (long *)0x0);
    iVar2 = (int)plVar4[4];
  }
  plVar10 = plVar7;
  plVar9 = plVar7;
  if (iVar2 < iVar8) goto LAB_014680bc;
  while (plVar6 != (long *)0x0) {
    while (plVar9 = plVar6, iVar8 < (int)plVar9[4]) {
      plVar6 = (long *)*plVar9;
      plVar10 = plVar9;
      if ((long *)*plVar9 == (long *)0x0) goto LAB_014680cc;
    }
    if (iVar8 <= (int)plVar9[4]) break;
    plVar6 = (long *)plVar9[1];
    plVar10 = plVar9 + 1;
  }
  goto LAB_014680cc;
}


// ==== 014681e8  FUN_014681e8  size=8

void FUN_014681e8(long param_1)

{
  FUN_014690a0(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 014681f0  FUN_014681f0  size=1992

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014681f0(long param_1,undefined1 *param_2,undefined8 ******param_3)

{
  uint uVar1;
  undefined8 *******pppppppuVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *******pppppppuVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *******pppppppuVar13;
  undefined1 *puVar14;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  undefined8 ******ppppppuVar19;
  undefined8 *******pppppppuVar20;
  undefined8 ******ppppppuVar21;
  undefined8 *******pppppppuVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 local_5c8;
  undefined4 local_5c0;
  undefined8 local_5b8;
  undefined8 ******ppppppuStack_5b0;
  undefined1 *puStack_5a8;
  undefined8 *puStack_5a0;
  undefined8 local_598;
  undefined8 uStack_590;
  undefined8 *local_588;
  undefined8 local_580;
  undefined8 local_578;
  undefined8 *puStack_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 *local_558;
  undefined8 local_550;
  undefined8 local_548;
  undefined8 *puStack_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 *local_528;
  undefined8 local_520;
  undefined8 local_518;
  undefined8 *puStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 *local_4f8;
  undefined8 local_4f0;
  undefined8 local_4e8;
  undefined4 local_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 *puStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 *local_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  undefined8 *puStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 *local_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 *puStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 *******local_448;
  undefined8 *******local_440;
  long local_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0 [24];
  undefined8 local_300;
  undefined1 auStack_2f0 [288];
  undefined4 local_1d0 [2];
  byte local_1c8 [8];
  undefined8 local_1c0;
  void *pvStack_1b8;
  ulong local_1b0;
  undefined8 uStack_1a8;
  void *local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_78;
  undefined1 *puVar15;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  memcpy(local_3c0,&PTR_s_T2DOE_LEFT_0196d368,0x150);
  lVar23 = 0;
  local_440 = (undefined8 *******)0x0;
  local_438 = 0;
  local_448 = &local_440;
  do {
                    /* try { // try from 01468288 to 014682b3 has its CatchHandler @ 014689f0 */
    plVar10 = (long *)FUN_01468b74(&local_448,&local_440,&local_5c8,local_1d0,
                                   (long)local_3c0 + lVar23);
    if (*plVar10 == 0) {
      puVar11 = (undefined8 *)FUN_0068b3fc(0x38);
      uVar25 = *(undefined8 *)((long)local_3c0 + lVar23 + 8);
      uVar24 = *(undefined8 *)((long)local_3c0 + lVar23);
      uVar12 = *(undefined8 *)((long)local_3c0 + lVar23 + 0x10);
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = local_5c8;
      puVar11[5] = uVar25;
      puVar11[4] = uVar24;
      puVar11[6] = uVar12;
      *plVar10 = (long)puVar11;
      if ((undefined8 *******)*local_448 != (undefined8 *******)0x0) {
        puVar11 = (undefined8 *)*plVar10;
        local_448 = (undefined8 *******)*local_448;
      }
      FUN_0068b434(local_440,puVar11);
      local_438 = local_438 + 1;
    }
    pppppppuVar22 = local_440;
    lVar23 = lVar23 + 0x18;
  } while (lVar23 != 0x150);
  pppppppuVar7 = local_440;
  pppppppuVar2 = &local_440;
  if (local_440 == (undefined8 *******)0x0) goto LAB_01468494;
  do {
    pppppppuVar20 = pppppppuVar2;
    pppppppuVar13 = pppppppuVar7;
    ppppppuVar21 = pppppppuVar13[5];
    ppppppuVar19 = ppppppuVar21;
    if (param_3 <= ppppppuVar21) {
      ppppppuVar19 = param_3;
    }
    if ((ppppppuVar19 == (undefined8 ******)0x0) ||
       (uVar8 = memcmp(pppppppuVar13[4],param_2,(size_t)ppppppuVar19), uVar8 == 0)) {
      uVar1 = 1;
      if (ppppppuVar21 < param_3) {
        uVar1 = 0xffffffff;
      }
      uVar8 = 0;
      if (ppppppuVar21 != param_3) {
        uVar8 = uVar1;
      }
    }
    pppppppuVar2 = pppppppuVar20;
    if (-1 < (int)uVar8) {
      pppppppuVar2 = pppppppuVar13;
    }
    pppppppuVar7 = (undefined8 *******)pppppppuVar13[uVar8 >> 0x1f];
  } while ((undefined8 *******)pppppppuVar13[uVar8 >> 0x1f] != (undefined8 *******)0x0);
  if ((undefined8 ********)pppppppuVar2 == &local_440) goto LAB_01468494;
  pppppppuVar2 = pppppppuVar20;
  if (-1 < (int)uVar8) {
    pppppppuVar2 = pppppppuVar13;
  }
  ppppppuVar21 = pppppppuVar2[5];
  ppppppuVar19 = param_3;
  if (ppppppuVar21 <= param_3) {
    ppppppuVar19 = ppppppuVar21;
  }
  if (ppppppuVar19 == (undefined8 ******)0x0) {
LAB_01468394:
    iVar9 = 1;
    if (param_3 < ppppppuVar21) {
      iVar9 = -1;
    }
    if (param_3 != ppppppuVar21) goto LAB_014683a4;
  }
  else {
    if (-1 < (int)uVar8) {
      pppppppuVar20 = pppppppuVar13;
    }
    iVar9 = memcmp(param_2,pppppppuVar20[4],(size_t)ppppppuVar19);
    if (iVar9 == 0) goto LAB_01468394;
LAB_014683a4:
    if (iVar9 < 0) {
LAB_01468494:
      *(undefined1 *)(param_1 + 0x180) = 0;
LAB_01468974:
      FUN_0068cfac(&local_448,pppppppuVar22);
      if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  puStack_5a0 = &local_598;
  puStack_5a8 = (undefined1 *)0x0;
  local_588 = &local_580;
  local_580 = 0;
  puStack_570 = &local_568;
  local_578 = 0;
  local_558 = &local_550;
  local_550 = 0;
  puStack_540 = &local_538;
  local_548 = 0;
  local_528 = &local_520;
  local_520 = 0;
  puStack_510 = &local_508;
  local_518 = 0;
  local_4f8 = &local_4f0;
  local_4f0 = 0;
  puStack_4c0 = &local_4b8;
  local_4c8 = 0;
  local_4a8 = &local_4a0;
  local_4a0 = 0;
  puStack_490 = &local_488;
  local_498 = 0;
  local_478 = &local_470;
  local_470 = 0;
  puStack_460 = &local_458;
  local_5b8 = 0;
  ppppppuStack_5b0 = (undefined8 ******)0x0;
  local_598 = 0;
  uStack_590 = 0;
  local_568 = 0;
  uStack_560 = 0;
  local_538 = 0;
  uStack_530 = 0;
  local_508 = 0;
  uStack_500 = 0;
  local_4e8 = 0;
  local_4d8 = 0;
  uStack_4d0 = 0;
  local_4b8 = 0;
  uStack_4b0 = 0;
  local_488 = 0;
  uStack_480 = 0;
  local_458 = 0;
  uStack_450 = 0;
  local_4e0 = 3;
  local_5c8 = 3;
  local_468 = 0;
  local_5c0 = 3;
  if (param_3 < (undefined8 ******)0x17) {
    puVar17 = (undefined1 *)((long)&local_5b8 + 1);
  }
  else {
                    /* try { // try from 0146845c to 01468477 has its CatchHandler @ 014689b8 */
    FUN_0191195c(&local_5b8,0x16,(long)param_3 + -0x16,0,0,0,0);
    puVar17 = puStack_5a8;
    if ((local_5b8 & 1) == 0) {
      puVar17 = (undefined1 *)((long)&local_5b8 + 1);
    }
  }
  if (param_3 != (undefined8 ******)0x0) {
    puVar15 = param_2;
    if (((undefined8 ******)0x1f < param_3) &&
       ((param_2 + (long)param_3 <= puVar17 || (puVar17 + (long)param_3 <= param_2)))) {
      ppppppuVar21 = (undefined8 ******)((ulong)param_3 & 0xffffffffffffffe0);
      puVar11 = (undefined8 *)(param_2 + 0x10);
      puVar14 = puVar17 + (long)ppppppuVar21;
      puVar18 = (undefined8 *)(puVar17 + 0x10);
      ppppppuVar19 = ppppppuVar21;
      do {
        puVar5 = puVar11 + -1;
        uVar12 = puVar11[-2];
        uVar25 = puVar11[1];
        uVar24 = *puVar11;
        puVar11 = puVar11 + 4;
        ppppppuVar19 = ppppppuVar19 + -4;
        puVar18[-1] = *puVar5;
        puVar18[-2] = uVar12;
        puVar18[1] = uVar25;
        *puVar18 = uVar24;
        puVar18 = puVar18 + 4;
      } while (ppppppuVar19 != (undefined8 ******)0x0);
      puVar15 = param_2 + (long)ppppppuVar21;
      puVar17 = puVar14;
      if (param_3 == ppppppuVar21) goto LAB_01468530;
    }
    do {
      puVar14 = puVar15 + 1;
      puVar16 = puVar17 + 1;
      *puVar17 = *puVar15;
      puVar15 = puVar14;
      puVar17 = puVar16;
    } while (param_2 + (long)param_3 != puVar14);
  }
LAB_01468530:
  *puVar17 = 0;
  ppppppuVar19 = param_3;
  if ((local_5b8 & 1) == 0) {
    uVar6 = local_5b8 >> 8;
    local_5b8 = CONCAT71((int7)uVar6,(char)((int)param_3 << 1));
    ppppppuVar19 = ppppppuStack_5b0;
  }
                    /* try { // try from 0146854c to 01468557 has its CatchHandler @ 014689d8 */
  ppppppuStack_5b0 = ppppppuVar19;
  FUN_01679bd0(local_3c0);
  pvStack_1b8 = _UNK_0040fa48;
  local_1c0 = _DAT_0040fa40;
  uStack_1a8 = _UNK_00411228;
  local_1b0 = _DAT_00411220;
  uStack_198 = _UNK_00412358;
  local_1a0 = _DAT_00412350;
  uStack_188 = _UNK_00414638;
  uStack_190 = _DAT_00414630;
  local_170 = 0;
  local_180 = 0x3f61fbe0b68e9ce6;
  local_178 = 0;
  local_1d0[0] = 1;
                    /* try { // try from 014685a8 to 014685af has its CatchHandler @ 014689c8 */
  FUN_00f51a20(auStack_2f0,local_1d0);
  FUN_00f50a84(local_1d0);
  local_300 = 0;
  local_3c0[0]._0_4_ = 0;
                    /* try { // try from 014685c8 to 01468613 has its CatchHandler @ 014689e0 */
  FUN_0146729c(&puStack_5a0,&DAT_003b838d,local_3c0);
  local_3c0[0]._0_4_ = 1;
  FUN_0146729c(&puStack_5a0,&DAT_003b7aa9,local_3c0);
  local_3c0[0]._0_4_ = 2;
  FUN_0146729c(&puStack_5a0,&DAT_003b6643,local_3c0);
                    /* try { // try from 01468614 to 0146861f has its CatchHandler @ 014689c0 */
  FUN_016d346c(local_1d0);
  uStack_160 = _UNK_00415e18;
  local_168 = _DAT_00415e10;
                    /* try { // try from 01468630 to 01468727 has its CatchHandler @ 014689fc */
  FUN_01912490(local_1c8,"ICM42686");
  local_1d0[0] = 0;
  FUN_014676dc(&local_588,"imu",local_1d0);
  if (local_440 != (undefined8 *******)0x0) {
    pppppppuVar22 = local_440;
LAB_01468674:
    do {
      ppppppuVar21 = pppppppuVar22[5];
      ppppppuVar19 = param_3;
      if (ppppppuVar21 <= param_3) {
        ppppppuVar19 = ppppppuVar21;
      }
      if ((ppppppuVar19 == (undefined8 ******)0x0) ||
         (iVar9 = memcmp(param_2,pppppppuVar22[4],(size_t)ppppppuVar19), iVar9 == 0)) {
        iVar9 = 1;
        if (param_3 < ppppppuVar21) {
          iVar9 = -1;
        }
        if (param_3 != ppppppuVar21) goto LAB_014686a4;
      }
      else {
LAB_014686a4:
        if (iVar9 < 0) {
          pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
          if (pppppppuVar22 == (undefined8 *******)0x0) break;
          goto LAB_01468674;
        }
      }
      if ((ppppppuVar19 == (undefined8 ******)0x0) ||
         (iVar9 = memcmp(pppppppuVar22[4],param_2,(size_t)ppppppuVar19), iVar9 == 0)) {
        iVar9 = 1;
        if (ppppppuVar21 < param_3) {
          iVar9 = -1;
        }
        if (ppppppuVar21 != param_3) goto LAB_014686cc;
LAB_014686e4:
        uVar12 = DAT_00418628;
        if (pppppppuVar22 != (undefined8 *******)0x0) {
          if (DAT_01a19ba0 == (long *)0x0) goto LAB_0146871c;
          iVar9 = *(int *)(pppppppuVar22 + 6);
          plVar10 = DAT_01a19ba0;
          goto LAB_01468704;
        }
        break;
      }
LAB_014686cc:
      if (-1 < iVar9) goto LAB_014686e4;
      pppppppuVar22 = (undefined8 *******)pppppppuVar22[1];
    } while (pppppppuVar22 != (undefined8 *******)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
joined_r0x01468804:
  uVar12 = DAT_00418628;
  if (plVar10 == (long *)0x0) {
LAB_0146882c:
                    /* try { // try from 0146882c to 01468837 has its CatchHandler @ 014689fc */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  if (*(int *)(plVar10 + 4) <= iVar9) {
    if (iVar9 <= *(int *)(plVar10 + 4)) {
      if (plVar10 != (long *)0x0) {
        lVar23 = plVar10[5];
        lVar3 = plVar10[6];
        if (lVar23 != lVar3) {
          do {
            uStack_b8 = 0;
            local_c0 = 0;
            local_b0 = 0;
            local_a8 = 0x3ff0000000000000;
            uStack_98 = 0;
            local_90 = 0;
            local_a0 = 0;
            local_420 = *(undefined8 *)(lVar23 + 0x60);
            local_408 = *(undefined8 *)(lVar23 + 0x68);
            uVar24 = *(undefined8 *)(lVar23 + 0x28);
            uVar25 = *(undefined8 *)(lVar23 + 0x30);
            *(undefined8 *)(lVar23 + 0x28) = *(undefined8 *)(lVar23 + 0x40);
            *(undefined8 *)(lVar23 + 0x30) = local_420;
            *(undefined8 *)(lVar23 + 0x40) = uVar24;
            uVar24 = *(undefined8 *)(lVar23 + 0x50);
            uStack_428 = *(undefined8 *)(lVar23 + 0x28);
            local_430 = *(undefined8 *)(lVar23 + 0x20);
            *(undefined8 *)(lVar23 + 0x50) = local_408;
            *(undefined8 *)(lVar23 + 0x60) = uVar25;
            *(undefined8 *)(lVar23 + 0x68) = uVar24;
            uStack_410 = *(undefined8 *)(lVar23 + 0x48);
            local_418 = *(undefined8 *)(lVar23 + 0x40);
            uStack_3f8 = *(undefined8 *)(lVar23 + 0x68);
            local_400 = *(undefined8 *)(lVar23 + 0x60);
            local_3f0 = *(undefined8 *)(lVar23 + 0x70);
                    /* try { // try from 014688c4 to 014688ff has its CatchHandler @ 014689e8 */
            FUN_01772a38(&local_3e0,uVar12,&local_430);
            uStack_98 = *(undefined8 *)(lVar23 + 0x88);
            local_a0 = *(undefined8 *)(lVar23 + 0x80);
            local_90 = *(undefined8 *)(lVar23 + 0x90);
            uStack_b8 = uStack_3d8;
            local_c0 = local_3e0;
            local_a8 = uStack_3c8;
            local_b0 = uStack_3d0;
            FUN_01468fc4(&local_4a8,lVar23,lVar23,&local_c0);
            lVar23 = lVar23 + 0xa0;
          } while (lVar3 != lVar23);
        }
        local_4e0 = 1;
                    /* try { // try from 01468914 to 01468923 has its CatchHandler @ 014689fc */
        FUN_01912490(&local_4d8,"imu");
        *(undefined1 *)(param_1 + 0x180) = 0;
        FUN_00ffec14(param_1,&local_5c8);
        *(undefined1 *)(param_1 + 0x180) = 1;
        if ((local_1b0 & 1) != 0) {
          free(local_1a0);
        }
        if ((local_1c8[0] & 1) != 0) {
          free(pvStack_1b8);
        }
        FUN_00f51cac(local_3c0 + 2);
        FUN_00f9cfb8(&local_5c8);
        pppppppuVar22 = local_440;
        goto LAB_01468974;
      }
      goto LAB_0146882c;
    }
    plVar10 = (long *)plVar10[1];
    goto joined_r0x01468804;
  }
  plVar10 = (long *)*plVar10;
  goto joined_r0x01468804;
  while (plVar10 != (long *)0x0) {
LAB_01468704:
    if (iVar9 < (int)plVar10[4]) {
      plVar10 = (long *)*plVar10;
    }
    else {
      if (iVar9 <= (int)plVar10[4]) {
        if (plVar10 != (long *)0x0) {
          lVar23 = plVar10[5];
          lVar3 = plVar10[6];
          plVar10 = (long *)DAT_01a19bb8;
          if (lVar23 != lVar3) {
            do {
              uStack_b8 = 0;
              local_c0 = 0;
              local_b0 = 0;
              local_a8 = 0x3ff0000000000000;
              uStack_98 = 0;
              local_90 = 0;
              local_a0 = 0;
              local_420 = *(undefined8 *)(lVar23 + 0x60);
              local_408 = *(undefined8 *)(lVar23 + 0x68);
              uVar24 = *(undefined8 *)(lVar23 + 0x28);
              uVar25 = *(undefined8 *)(lVar23 + 0x30);
              *(undefined8 *)(lVar23 + 0x28) = *(undefined8 *)(lVar23 + 0x40);
              *(undefined8 *)(lVar23 + 0x30) = local_420;
              *(undefined8 *)(lVar23 + 0x40) = uVar24;
              uVar24 = *(undefined8 *)(lVar23 + 0x50);
              uStack_428 = *(undefined8 *)(lVar23 + 0x28);
              local_430 = *(undefined8 *)(lVar23 + 0x20);
              *(undefined8 *)(lVar23 + 0x50) = local_408;
              *(undefined8 *)(lVar23 + 0x60) = uVar25;
              *(undefined8 *)(lVar23 + 0x68) = uVar24;
              uStack_410 = *(undefined8 *)(lVar23 + 0x48);
              local_418 = *(undefined8 *)(lVar23 + 0x40);
              uStack_3f8 = *(undefined8 *)(lVar23 + 0x68);
              local_400 = *(undefined8 *)(lVar23 + 0x60);
              local_3f0 = *(undefined8 *)(lVar23 + 0x70);
                    /* try { // try from 014687b4 to 014687ef has its CatchHandler @ 014689ec */
              FUN_01772a38(&local_3e0,uVar12,&local_430);
              uStack_98 = *(undefined8 *)(lVar23 + 0x88);
              local_a0 = *(undefined8 *)(lVar23 + 0x80);
              local_90 = *(undefined8 *)(lVar23 + 0x90);
              uStack_b8 = uStack_3d8;
              local_c0 = local_3e0;
              local_a8 = uStack_3c8;
              local_b0 = uStack_3d0;
              FUN_01468ee8(&puStack_4c0,lVar23,lVar23,&local_c0);
              lVar23 = lVar23 + 0xa0;
              plVar10 = (long *)DAT_01a19bb8;
            } while (lVar3 != lVar23);
          }
          goto joined_r0x01468804;
        }
        break;
      }
      plVar10 = (long *)plVar10[1];
    }
  }
LAB_0146871c:
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
}


// ==== 01468a48  FUN_01468a48  size=200

void FUN_01468a48(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 5;
    if (0x199999999999999 < (ulong)(lVar3 * -0x3333333333333333)) {
                    /* try { // try from 01468b08 to 01468b0f has its CatchHandler @ 01468b10 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 01468a94 to 01468a97 has its CatchHandler @ 01468b10 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x20;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0xa0) {
                    /* try { // try from 01468ab8 to 01468ac3 has its CatchHandler @ 01468b18 */
      FUN_01911874(lVar2,lVar3);
      uVar6 = *(undefined8 *)(lVar3 + 0x40);
      uVar5 = *(undefined8 *)(lVar3 + 0x58);
      uVar4 = *(undefined8 *)(lVar3 + 0x50);
      uVar10 = *(undefined8 *)(lVar3 + 0x28);
      uVar9 = *(undefined8 *)(lVar3 + 0x20);
      uVar8 = *(undefined8 *)(lVar3 + 0x38);
      uVar7 = *(undefined8 *)(lVar3 + 0x30);
      *(undefined8 *)(lVar2 + 0x48) = *(undefined8 *)(lVar3 + 0x48);
      *(undefined8 *)(lVar2 + 0x40) = uVar6;
      *(undefined8 *)(lVar2 + 0x58) = uVar5;
      *(undefined8 *)(lVar2 + 0x50) = uVar4;
      *(undefined8 *)(lVar2 + 0x28) = uVar10;
      *(undefined8 *)(lVar2 + 0x20) = uVar9;
      *(undefined8 *)(lVar2 + 0x38) = uVar8;
      *(undefined8 *)(lVar2 + 0x30) = uVar7;
      uVar4 = *(undefined8 *)(lVar3 + 0x80);
      uVar6 = *(undefined8 *)(lVar3 + 0x98);
      uVar5 = *(undefined8 *)(lVar3 + 0x90);
      uVar8 = *(undefined8 *)(lVar3 + 0x68);
      uVar7 = *(undefined8 *)(lVar3 + 0x60);
      uVar10 = *(undefined8 *)(lVar3 + 0x78);
      uVar9 = *(undefined8 *)(lVar3 + 0x70);
      *(undefined8 *)(lVar2 + 0x88) = *(undefined8 *)(lVar3 + 0x88);
      *(undefined8 *)(lVar2 + 0x80) = uVar4;
      *(undefined8 *)(lVar2 + 0x98) = uVar6;
      *(undefined8 *)(lVar2 + 0x90) = uVar5;
      *(undefined8 *)(lVar2 + 0x68) = uVar8;
      *(undefined8 *)(lVar2 + 0x60) = uVar7;
      *(undefined8 *)(lVar2 + 0x78) = uVar10;
      *(undefined8 *)(lVar2 + 0x70) = uVar9;
      lVar2 = lVar2 + 0xa0;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 01468b74  FUN_01468b74  size=884

long * FUN_01468b74(long *param_1,long *param_2,long *param_3,long *param_4,undefined8 *param_5)

{
  size_t sVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  
  plVar7 = param_1 + 1;
  if (plVar7 == param_2) {
LAB_01468c1c:
    plVar6 = (long *)*param_2;
    plVar4 = param_2;
    if ((long *)*param_1 == param_2) goto LAB_01468d4c;
    plVar2 = plVar6;
    if (plVar6 == (long *)0x0) {
      plVar4 = param_2 + 2;
      if ((long *)*(long *)*plVar4 == param_2) {
        do {
          lVar5 = *plVar4;
          plVar4 = (long *)(lVar5 + 0x10);
        } while (*(long *)*plVar4 == lVar5);
      }
      plVar4 = (long *)*plVar4;
    }
    else {
      do {
        plVar4 = plVar2;
        plVar2 = (long *)plVar4[1];
      } while ((long *)plVar4[1] != (long *)0x0);
    }
    uVar10 = plVar4[5];
    uVar9 = param_5[1];
    sVar1 = uVar10;
    if (uVar9 <= uVar10) {
      sVar1 = uVar9;
    }
    if ((sVar1 == 0) || (iVar3 = memcmp((void *)plVar4[4],(void *)*param_5,sVar1), iVar3 == 0)) {
      iVar3 = 1;
      if (uVar10 < uVar9) {
        iVar3 = -1;
      }
      if (uVar10 != uVar9) goto LAB_01468cb0;
    }
    else {
LAB_01468cb0:
      if (iVar3 < 0) {
LAB_01468d4c:
        if (plVar6 != (long *)0x0) {
          *param_3 = (long)plVar4;
          return plVar4 + 1;
        }
        *param_3 = (long)param_2;
        return param_2;
      }
    }
    if ((long *)*plVar7 != (long *)0x0) {
      pvVar8 = (void *)*param_5;
      plVar4 = param_1 + 1;
      plVar7 = (long *)*plVar7;
LAB_01468cd0:
      while( true ) {
        plVar6 = plVar7;
        uVar10 = plVar6[5];
        sVar1 = uVar9;
        if (uVar10 <= uVar9) {
          sVar1 = uVar10;
        }
        if ((sVar1 == 0) || (iVar3 = memcmp(pvVar8,(void *)plVar6[4],sVar1), iVar3 == 0)) break;
LAB_01468d00:
        if (-1 < iVar3) goto LAB_01468d04;
        plVar4 = plVar6;
        plVar7 = (long *)*plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          *param_3 = (long)plVar6;
          return plVar6;
        }
      }
      iVar3 = 1;
      if (uVar9 < uVar10) {
        iVar3 = -1;
      }
      if (uVar9 != uVar10) goto LAB_01468d00;
LAB_01468d04:
      if ((sVar1 == 0) || (iVar3 = memcmp((void *)plVar6[4],pvVar8,sVar1), iVar3 == 0)) {
        iVar3 = 1;
        if (uVar10 < uVar9) {
          iVar3 = -1;
        }
        if (uVar10 == uVar9) goto LAB_01468d5c;
      }
      if (iVar3 < 0) {
        plVar4 = plVar6 + 1;
        plVar7 = (long *)*plVar4;
        if ((long *)*plVar4 != (long *)0x0) goto LAB_01468cd0;
      }
LAB_01468d5c:
      *param_3 = (long)plVar6;
      return plVar4;
    }
LAB_01468e88:
    *param_3 = (long)plVar7;
  }
  else {
    uVar9 = param_5[1];
    uVar10 = param_2[5];
    sVar1 = uVar9;
    if (uVar10 <= uVar9) {
      sVar1 = uVar10;
    }
    if ((sVar1 == 0) || (iVar3 = memcmp((void *)*param_5,(void *)param_2[4],sVar1), iVar3 == 0)) {
      iVar3 = 1;
      if (uVar9 < uVar10) {
        iVar3 = -1;
      }
      if (uVar9 != uVar10) goto LAB_01468be0;
    }
    else {
LAB_01468be0:
      if (iVar3 < 0) goto LAB_01468c1c;
    }
    if ((sVar1 == 0) || (iVar3 = memcmp((void *)param_2[4],(void *)*param_5,sVar1), iVar3 == 0)) {
      iVar3 = 1;
      if (uVar10 < uVar9) {
        iVar3 = -1;
      }
      if (uVar10 != uVar9) goto LAB_01468c0c;
    }
    else {
LAB_01468c0c:
      if (iVar3 < 0) {
        plVar4 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) {
          plVar4 = param_2 + 2;
          plVar6 = (long *)*plVar4;
          if ((long *)*plVar6 != param_2) {
            do {
              lVar5 = *plVar4;
              plVar4 = (long *)(lVar5 + 0x10);
              plVar6 = (long *)*plVar4;
            } while (*plVar6 != lVar5);
          }
        }
        else {
          do {
            plVar6 = plVar4;
            plVar4 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
        }
        if (plVar6 == plVar7) goto LAB_01468e94;
        uVar10 = plVar6[5];
        sVar1 = uVar9;
        if (uVar10 <= uVar9) {
          sVar1 = uVar10;
        }
        if ((sVar1 == 0) || (iVar3 = memcmp((void *)*param_5,(void *)plVar6[4],sVar1), iVar3 == 0))
        {
          iVar3 = 1;
          if (uVar9 < uVar10) {
            iVar3 = -1;
          }
          if (uVar9 != uVar10) goto LAB_01468dec;
        }
        else {
LAB_01468dec:
          if (iVar3 < 0) {
LAB_01468e94:
            if (param_2[1] != 0) {
              *param_3 = (long)plVar6;
              return plVar6;
            }
            *param_3 = (long)param_2;
            return param_2 + 1;
          }
        }
        if ((long *)*plVar7 != (long *)0x0) {
          pvVar8 = (void *)*param_5;
          plVar4 = param_1 + 1;
          plVar7 = (long *)*plVar7;
LAB_01468e0c:
          while( true ) {
            plVar6 = plVar7;
            uVar10 = plVar6[5];
            sVar1 = uVar9;
            if (uVar10 <= uVar9) {
              sVar1 = uVar10;
            }
            if ((sVar1 == 0) || (iVar3 = memcmp(pvVar8,(void *)plVar6[4],sVar1), iVar3 == 0)) break;
LAB_01468e3c:
            if (-1 < iVar3) goto LAB_01468e40;
            plVar4 = plVar6;
            plVar7 = (long *)*plVar6;
            if ((long *)*plVar6 == (long *)0x0) {
              *param_3 = (long)plVar6;
              return plVar6;
            }
          }
          iVar3 = 1;
          if (uVar9 < uVar10) {
            iVar3 = -1;
          }
          if (uVar9 != uVar10) goto LAB_01468e3c;
LAB_01468e40:
          if ((sVar1 == 0) || (iVar3 = memcmp((void *)plVar6[4],pvVar8,sVar1), iVar3 == 0)) {
            iVar3 = 1;
            if (uVar10 < uVar9) {
              iVar3 = -1;
            }
            if (uVar10 == uVar9) goto LAB_01468ea4;
          }
          if (iVar3 < 0) {
            plVar4 = plVar6 + 1;
            plVar7 = (long *)*plVar4;
            if ((long *)*plVar4 != (long *)0x0) goto LAB_01468e0c;
          }
LAB_01468ea4:
          *param_3 = (long)plVar6;
          return plVar4;
        }
        goto LAB_01468e88;
      }
    }
    *param_3 = (long)param_2;
    *param_4 = (long)param_2;
    plVar7 = param_4;
  }
  return plVar7;
}


// ==== 01468ee8  FUN_01468ee8  size=200

undefined1  [16]
FUN_01468ee8(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_38,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 01468f34 to 01468f3b has its CatchHandler @ 01468fb0 */
    FUN_01911874(puVar4 + 4,param_3);
    uVar6 = *param_4;
    uVar5 = param_4[3];
    uVar2 = param_4[2];
    puVar4[9] = param_4[1];
    puVar4[8] = uVar6;
    puVar4[0xb] = uVar5;
    puVar4[10] = uVar2;
    uVar6 = param_4[5];
    uVar5 = param_4[4];
    uVar2 = param_4[6];
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_38;
    puVar4[0xd] = uVar6;
    puVar4[0xc] = uVar5;
    puVar4[0xe] = uVar2;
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
  auVar7._8_8_ = uVar2;
  auVar7._0_8_ = puVar4;
  return auVar7;
}


// ==== 01468fc4  FUN_01468fc4  size=200

undefined1  [16]
FUN_01468fc4(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_38,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 01469010 to 01469017 has its CatchHandler @ 0146908c */
    FUN_01911874(puVar4 + 4,param_3);
    uVar6 = *param_4;
    uVar5 = param_4[3];
    uVar2 = param_4[2];
    puVar4[9] = param_4[1];
    puVar4[8] = uVar6;
    puVar4[0xb] = uVar5;
    puVar4[10] = uVar2;
    uVar6 = param_4[5];
    uVar5 = param_4[4];
    uVar2 = param_4[6];
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_38;
    puVar4[0xd] = uVar6;
    puVar4[0xc] = uVar5;
    puVar4[0xe] = uVar2;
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
  auVar7._8_8_ = uVar2;
  auVar7._0_8_ = puVar4;
  return auVar7;
}


// ==== 014690a0  FUN_014690a0  size=140

void FUN_014690a0(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_014690a0(param_1,*param_2);
  FUN_014690a0(param_1,param_2[1]);
  pbVar2 = (byte *)param_2[5];
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_2[6];
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0xa0;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -0x90));
        }
        pbVar1 = pbVar3;
      } while (pbVar2 != pbVar3);
      pbVar3 = (byte *)param_2[5];
    }
    param_2[6] = pbVar2;
    free(pbVar3);
  }
  free(param_2);
  return;
}


// ==== 0146912c  _INIT_846  size=7728

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_846(void)

{
  long lVar1;
  undefined *puVar2;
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
  undefined *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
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
  undefined *puVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  long lVar52;
  byte *pbVar53;
  code *pcVar54;
  undefined **ppuVar55;
  undefined **ppuVar56;
  undefined2 *puVar57;
  byte *pbVar58;
  byte *pbVar59;
  undefined *local_250;
  code *pcStack_248;
  void *local_240;
  undefined **local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined *puStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  uint local_1b0;
  undefined1 uStack_1ac;
  undefined1 local_1ab;
  undefined1 auStack_1a8 [8];
  void *local_1a0;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined *puStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  uint local_110;
  undefined1 uStack_10c;
  undefined1 local_10b;
  undefined1 auStack_108 [8];
  void *local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined *local_a8 [5];
  undefined8 uStack_80;
  undefined8 local_78;
  long local_68;
  
  uVar49 = _UNK_00416b98;
  uVar48 = _DAT_00416b90;
  uVar37 = _UNK_004162f8;
  uVar36 = _DAT_004162f0;
  uVar43 = _UNK_00414fb8;
  uVar42 = _DAT_00414fb0;
  uVar41 = _UNK_00414ad8;
  uVar40 = _DAT_00414ad0;
  uVar13 = _UNK_00413508;
  uVar12 = _DAT_00413500;
  uVar29 = _UNK_00411a78;
  uVar11 = _DAT_00411a70;
  uVar10 = _UNK_00411a68;
  uVar28 = _DAT_00411a60;
  uVar27 = _UNK_00411248;
  uVar26 = _DAT_00411240;
  uVar23 = _UNK_00410e28;
  puVar22 = _DAT_00410e20;
  puVar17 = _UNK_00410138;
  uVar16 = _DAT_00410130;
  uVar15 = _UNK_0040ffd8;
  uVar14 = _DAT_0040ffd0;
  uVar7 = _UNK_0040fd68;
  uVar6 = _DAT_0040fd60;
  uVar9 = _UNK_0040f5c8;
  uVar8 = _DAT_0040f5c0;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uStack_1f8 = _UNK_0040ffd8;
  local_200 = _DAT_0040ffd0;
  puStack_1e8 = _UNK_00415948;
  local_1f0 = _DAT_00415940;
  local_250 = (undefined *)CONCAT26(local_250._6_2_,0x306d616308);
  uStack_228 = _UNK_00412cb8;
  local_230 = (undefined **)_DAT_00412cb0;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  local_210 = 0;
  local_1d8 = 0;
  local_1e0 = 0;
  uStack_1c8 = _UNK_00412cc8;
  local_1d0 = _DAT_00412cc0;
  uStack_1b8 = _UNK_004162f8;
  uStack_1c0 = _DAT_004162f0;
  local_1b0 = 0x6d616308;
  uStack_1ac = 0x31;
  local_1ab = 0;
  uStack_188 = _UNK_00416728;
  local_190 = _DAT_00416720;
  local_178 = _UNK_0040f5c8;
  local_180 = _DAT_0040f5c0;
  uStack_168 = _UNK_00411a68;
  local_170 = _DAT_00411a60;
  uStack_158 = _UNK_00414fb8;
  uStack_160 = _DAT_00414fb0;
  puStack_148 = _UNK_00410138;
  local_150 = _DAT_00410130;
  uStack_138 = _UNK_00416b98;
  uStack_140 = _DAT_00416b90;
  uStack_128 = _UNK_004127e8;
  local_130 = _DAT_004127e0;
  local_118 = _UNK_00413508;
  uStack_120 = _DAT_00413500;
  local_110 = 0x6d616308;
  uStack_10c = 0x32;
  local_10b = 0;
  uStack_e8 = _UNK_00411a78;
  local_f0 = _DAT_00411a70;
  local_d0 = 0;
  local_e0 = 0xbfed4bcad9ad85e0;
  uStack_d8 = 0;
  uStack_c0 = _UNK_00411248;
  uStack_c8 = _DAT_00411240;
  uStack_b0 = _UNK_00414ad8;
  uStack_b8 = _DAT_00414ad0;
  local_a8[1] = (undefined *)_UNK_00410e28;
  local_a8[0] = _DAT_00410e20;
  local_a8[3] = (undefined *)_UNK_0040ec18;
  local_a8[2] = (undefined *)_DAT_0040ec10;
  DAT_01a19a14 = 0;
  uStack_80 = _UNK_0040fd68;
  local_a8[4] = (undefined *)_DAT_0040fd60;
  local_78 = 0x3ff0000000000000;
  DAT_01a19a18 = 0;
  DAT_01a19a20 = 0;
  DAT_01a19a28 = 0;
                    /* try { // try from 014692ec to 014692f3 has its CatchHandler @ 0146b58c */
  lVar52 = FUN_0068b3fc(0x1e0);
                    /* try { // try from 0146930c to 01469383 has its CatchHandler @ 0146b854 */
  DAT_01a19a18 = lVar52;
  DAT_01a19a20 = lVar52;
  DAT_01a19a28 = lVar52 + 0x1e0;
  FUN_01911874(lVar52,&local_250);
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  FUN_01911874(lVar52 + 0xa0);
  *(undefined8 *)(lVar52 + 0xe8) = uStack_168;
  *(undefined8 *)(lVar52 + 0xe0) = local_170;
  *(undefined8 *)(lVar52 + 0xf8) = uStack_158;
  *(undefined8 *)(lVar52 + 0xf0) = uStack_160;
  *(undefined8 *)(lVar52 + 200) = uStack_188;
  *(undefined8 *)(lVar52 + 0xc0) = local_190;
  *(undefined8 *)(lVar52 + 0xd8) = local_178;
  *(undefined8 *)(lVar52 + 0xd0) = local_180;
  *(undefined8 *)(lVar52 + 0x128) = uStack_128;
  *(undefined8 *)(lVar52 + 0x120) = local_130;
  *(undefined8 *)(lVar52 + 0x138) = local_118;
  *(undefined8 *)(lVar52 + 0x130) = uStack_120;
  *(undefined **)(lVar52 + 0x108) = puStack_148;
  *(undefined8 *)(lVar52 + 0x100) = local_150;
  *(undefined8 *)(lVar52 + 0x118) = uStack_138;
  *(undefined8 *)(lVar52 + 0x110) = uStack_140;
  FUN_01911874(lVar52 + 0x140);
  DAT_01a19a20 = lVar52 + 0x1e0;
  *(undefined8 *)(lVar52 + 0x188) = uStack_c8;
  *(undefined8 *)(lVar52 + 0x180) = local_d0;
  *(undefined8 *)(lVar52 + 0x198) = uStack_b8;
  *(undefined8 *)(lVar52 + 400) = uStack_c0;
  *(undefined8 *)(lVar52 + 0x168) = uStack_e8;
  *(undefined8 *)(lVar52 + 0x160) = local_f0;
  *(undefined8 *)(lVar52 + 0x178) = uStack_d8;
  *(undefined8 *)(lVar52 + 0x170) = local_e0;
  *(undefined **)(lVar52 + 0x1c8) = local_a8[4];
  *(undefined **)(lVar52 + 0x1c0) = local_a8[3];
  *(undefined8 *)(lVar52 + 0x1d8) = local_78;
  *(undefined8 *)(lVar52 + 0x1d0) = uStack_80;
  *(undefined **)(lVar52 + 0x1a8) = local_a8[0];
  *(undefined8 *)(lVar52 + 0x1a0) = uStack_b0;
  *(undefined **)(lVar52 + 0x1b8) = local_a8[2];
  *(undefined **)(lVar52 + 0x1b0) = local_a8[1];
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19a18,&PTR_LOOP_0192cc20);
  uVar47 = _UNK_00416308;
  uVar46 = _DAT_00416300;
  puVar39 = _UNK_00413e08;
  uVar38 = _DAT_00413e00;
  uVar35 = _UNK_004127f8;
  uVar34 = _DAT_004127f0;
  uVar33 = _UNK_00411ef8;
  uVar32 = _DAT_00411ef0;
  uVar31 = _UNK_00411a88;
  uVar30 = _DAT_00411a80;
  uVar19 = _UNK_00410148;
  uVar18 = _DAT_00410140;
  uVar3 = _UNK_0040e7e8;
  puVar2 = _DAT_0040e7e0;
  uStack_208 = uVar10;
  local_210 = uVar28;
  uStack_1f8 = uVar43;
  local_200 = uVar42;
  puStack_1e8 = puVar17;
  local_1f0 = uVar16;
  local_1d8 = uVar49;
  local_1e0 = uVar48;
  uStack_1c8 = _UNK_00416738;
  local_1d0 = _DAT_00416730;
  uStack_1b8 = _UNK_00416ba8;
  uStack_1c0 = _DAT_00416ba0;
  local_250 = (undefined *)CONCAT26(local_250._6_2_,0x306d616300);
  local_250 = (undefined *)CONCAT71(local_250._1_7_,8);
  uStack_228 = _UNK_00411ef8;
  local_230 = (undefined **)_DAT_00411ef0;
  uStack_218 = uVar9;
  local_220 = uVar8;
  local_1b0 = 0x6d616308;
  uStack_1ac = 0x31;
  uStack_188 = _UNK_00412cd8;
  local_190 = _DAT_00412cd0;
  local_180 = 0xbfed4bcad9ad85e0;
  local_1ab = 0;
  local_178 = 0;
  local_170 = 0;
  uStack_160 = _UNK_00416308;
  uStack_168 = _DAT_00416300;
  local_150 = _UNK_00411a88;
  uStack_158 = _DAT_00411a80;
  uStack_140 = _UNK_0040e7e8;
  puStack_148 = _DAT_0040e7e0;
  local_130 = _UNK_00415958;
  uStack_138 = _DAT_00415950;
  uStack_120 = _UNK_00412ce8;
  uStack_128 = _DAT_00412ce0;
  local_110 = CONCAT31(local_110._1_3_,8);
  local_118 = 0x3ff0000000000000;
  local_10b = 0;
  uStack_e8 = _UNK_004127f8;
  local_f0 = _DAT_004127f0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  DAT_01a19a40 = 0;
  uStack_b8 = uVar15;
  uStack_c0 = uVar14;
  local_a8[0] = _UNK_00413e08;
  uStack_b0 = _DAT_00413e00;
  local_a8[1] = (undefined *)0x0;
  local_a8[2] = (undefined *)0x0;
  local_a8[4] = (undefined *)_UNK_00410588;
  local_a8[3] = (undefined *)_DAT_00410580;
  local_78 = _UNK_00410148;
  uStack_80 = _DAT_00410140;
  DAT_01a19a30 = 0;
  DAT_01a19a38 = 0;
                    /* try { // try from 0146955c to 01469563 has its CatchHandler @ 0146b588 */
  lVar52 = FUN_0068b3fc(0x1e0);
                    /* try { // try from 0146957c to 014695f3 has its CatchHandler @ 0146b7f8 */
  DAT_01a19a30 = lVar52;
  DAT_01a19a38 = lVar52;
  DAT_01a19a40 = lVar52 + 0x1e0;
  FUN_01911874(lVar52,&local_250);
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  FUN_01911874(lVar52 + 0xa0,&local_1b0);
  *(undefined8 *)(lVar52 + 0xe8) = uStack_168;
  *(undefined8 *)(lVar52 + 0xe0) = local_170;
  *(undefined8 *)(lVar52 + 0xf8) = uStack_158;
  *(undefined8 *)(lVar52 + 0xf0) = uStack_160;
  *(undefined8 *)(lVar52 + 200) = uStack_188;
  *(undefined8 *)(lVar52 + 0xc0) = local_190;
  *(undefined8 *)(lVar52 + 0xd8) = local_178;
  *(undefined8 *)(lVar52 + 0xd0) = local_180;
  *(undefined8 *)(lVar52 + 0x128) = uStack_128;
  *(undefined8 *)(lVar52 + 0x120) = local_130;
  *(undefined8 *)(lVar52 + 0x138) = local_118;
  *(undefined8 *)(lVar52 + 0x130) = uStack_120;
  *(undefined **)(lVar52 + 0x108) = puStack_148;
  *(undefined8 *)(lVar52 + 0x100) = local_150;
  *(undefined8 *)(lVar52 + 0x118) = uStack_138;
  *(undefined8 *)(lVar52 + 0x110) = uStack_140;
  FUN_01911874(lVar52 + 0x140,&local_110);
  DAT_01a19a38 = lVar52 + 0x1e0;
  *(undefined8 *)(lVar52 + 0x188) = uStack_c8;
  *(undefined8 *)(lVar52 + 0x180) = local_d0;
  *(undefined8 *)(lVar52 + 0x198) = uStack_b8;
  *(undefined8 *)(lVar52 + 400) = uStack_c0;
  *(undefined8 *)(lVar52 + 0x168) = uStack_e8;
  *(undefined8 *)(lVar52 + 0x160) = local_f0;
  *(undefined8 *)(lVar52 + 0x178) = uStack_d8;
  *(undefined8 *)(lVar52 + 0x170) = local_e0;
  *(undefined **)(lVar52 + 0x1c8) = local_a8[4];
  *(undefined **)(lVar52 + 0x1c0) = local_a8[3];
  *(undefined8 *)(lVar52 + 0x1d8) = local_78;
  *(undefined8 *)(lVar52 + 0x1d0) = uStack_80;
  *(undefined **)(lVar52 + 0x1a8) = local_a8[0];
  *(undefined8 *)(lVar52 + 0x1a0) = uStack_b0;
  *(undefined **)(lVar52 + 0x1b8) = local_a8[2];
  *(undefined **)(lVar52 + 0x1b0) = local_a8[1];
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19a30,&PTR_LOOP_0192cc20);
  uVar51 = _UNK_00417078;
  uVar50 = _DAT_00417070;
  uVar45 = _UNK_00416318;
  uVar44 = _DAT_00416310;
  uVar25 = _UNK_00410e38;
  uVar24 = _DAT_00410e30;
  uVar21 = _UNK_00410968;
  uVar20 = _DAT_00410960;
  uVar5 = _UNK_0040e7f8;
  uVar4 = _DAT_0040e7f0;
  uStack_228 = uVar33;
  local_230 = (undefined **)uVar32;
  uStack_218 = uVar9;
  local_220 = uVar8;
  uStack_208 = uVar10;
  local_210 = uVar28;
  uStack_1f8 = uVar43;
  local_200 = uVar42;
  local_250 = (undefined *)CONCAT26(local_250._6_2_,0x306d616300);
  local_250 = (undefined *)CONCAT71(local_250._1_7_,8);
  puStack_1e8 = puVar17;
  local_1f0 = uVar16;
  local_1d8 = uVar49;
  local_1e0 = uVar48;
  uStack_1c8 = _UNK_00416318;
  local_1d0 = _DAT_00416310;
  uStack_1b8 = _UNK_00417078;
  uStack_1c0 = _DAT_00417070;
  local_1b0 = 0x6d616308;
  uStack_1ac = 0x31;
  uStack_188 = uVar29;
  local_190 = uVar11;
  local_180 = 0xbfed4bcad9ad85e0;
  local_1ab = 0;
  local_178 = 0;
  local_170 = 0;
  uStack_160 = uVar27;
  uStack_168 = uVar26;
  local_150 = uVar41;
  uStack_158 = uVar40;
  uStack_120 = _UNK_00410e38;
  uStack_128 = _DAT_00410e30;
  uStack_140 = uVar23;
  puStack_148 = puVar22;
  local_130 = _UNK_0040e7f8;
  uStack_138 = _DAT_0040e7f0;
  local_110 = CONCAT31(local_110._1_3_,8);
  local_118 = 0x3ff0000000000000;
  local_10b = 0;
  uStack_e8 = uVar35;
  local_f0 = uVar34;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = uVar15;
  uStack_c0 = uVar14;
  local_a8[0] = puVar39;
  uStack_b0 = uVar38;
  DAT_01a19a58 = 0;
  local_a8[1] = (undefined *)0x0;
  local_a8[2] = (undefined *)0x0;
  local_a8[4] = (undefined *)_UNK_00410968;
  local_a8[3] = (undefined *)_DAT_00410960;
  local_78 = uVar19;
  uStack_80 = uVar18;
  DAT_01a19a48 = 0;
  DAT_01a19a50 = 0;
                    /* try { // try from 01469780 to 01469787 has its CatchHandler @ 0146b584 */
  lVar52 = FUN_0068b3fc(0x1e0);
                    /* try { // try from 014697a0 to 0146980b has its CatchHandler @ 0146b79c */
  DAT_01a19a48 = lVar52;
  DAT_01a19a50 = lVar52;
  DAT_01a19a58 = lVar52 + 0x1e0;
  FUN_01911874(lVar52,&local_250);
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  FUN_01911874(lVar52 + 0xa0,&local_1b0);
  *(undefined8 *)(lVar52 + 0xe8) = uStack_168;
  *(undefined8 *)(lVar52 + 0xe0) = local_170;
  *(undefined8 *)(lVar52 + 0xf8) = uStack_158;
  *(undefined8 *)(lVar52 + 0xf0) = uStack_160;
  *(undefined8 *)(lVar52 + 200) = uStack_188;
  *(undefined8 *)(lVar52 + 0xc0) = local_190;
  *(undefined8 *)(lVar52 + 0xd8) = local_178;
  *(undefined8 *)(lVar52 + 0xd0) = local_180;
  *(undefined8 *)(lVar52 + 0x128) = uStack_128;
  *(undefined8 *)(lVar52 + 0x120) = local_130;
  *(undefined8 *)(lVar52 + 0x138) = local_118;
  *(undefined8 *)(lVar52 + 0x130) = uStack_120;
  *(undefined **)(lVar52 + 0x108) = puStack_148;
  *(undefined8 *)(lVar52 + 0x100) = local_150;
  *(undefined8 *)(lVar52 + 0x118) = uStack_138;
  *(undefined8 *)(lVar52 + 0x110) = uStack_140;
  FUN_01911874(lVar52 + 0x140,&local_110);
  DAT_01a19a50 = lVar52 + 0x1e0;
  *(undefined8 *)(lVar52 + 0x188) = uStack_c8;
  *(undefined8 *)(lVar52 + 0x180) = local_d0;
  *(undefined8 *)(lVar52 + 0x198) = uStack_b8;
  *(undefined8 *)(lVar52 + 400) = uStack_c0;
  *(undefined8 *)(lVar52 + 0x168) = uStack_e8;
  *(undefined8 *)(lVar52 + 0x160) = local_f0;
  *(undefined8 *)(lVar52 + 0x178) = uStack_d8;
  *(undefined8 *)(lVar52 + 0x170) = local_e0;
  *(undefined **)(lVar52 + 0x1c8) = local_a8[4];
  *(undefined **)(lVar52 + 0x1c0) = local_a8[3];
  *(undefined8 *)(lVar52 + 0x1d8) = local_78;
  *(undefined8 *)(lVar52 + 0x1d0) = uStack_80;
  *(undefined **)(lVar52 + 0x1a8) = local_a8[0];
  *(undefined8 *)(lVar52 + 0x1a0) = uStack_b0;
  *(undefined **)(lVar52 + 0x1b8) = local_a8[2];
  *(undefined **)(lVar52 + 0x1b0) = local_a8[1];
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19a48,&PTR_LOOP_0192cc20);
  uStack_228 = uVar33;
  local_230 = (undefined **)uVar32;
  uStack_218 = uVar9;
  local_220 = uVar8;
  uStack_208 = uVar10;
  local_210 = uVar28;
  uStack_1f8 = uVar43;
  local_200 = uVar42;
  local_250 = (undefined *)CONCAT26(local_250._6_2_,0x306d616300);
  local_250 = (undefined *)CONCAT71(local_250._1_7_,8);
  puStack_1e8 = puVar17;
  local_1f0 = uVar16;
  local_1d8 = uVar49;
  local_1e0 = uVar48;
  uStack_1c8 = uVar45;
  local_1d0 = uVar44;
  uStack_1b8 = uVar51;
  uStack_1c0 = uVar50;
  local_1b0 = 0x6d616308;
  uStack_1ac = 0x31;
  uStack_188 = uVar29;
  local_190 = uVar11;
  local_180 = 0xbfed4bcad9ad85e0;
  local_1ab = 0;
  local_178 = 0;
  local_170 = 0;
  uStack_160 = uVar27;
  uStack_168 = uVar26;
  local_150 = uVar41;
  uStack_158 = uVar40;
  DAT_01a19a70 = 0;
  DAT_01a19a60 = 0;
  DAT_01a19a68 = 0;
  uStack_140 = uVar23;
  puStack_148 = puVar22;
  local_130 = uVar5;
  uStack_138 = uVar4;
  uStack_120 = uVar25;
  uStack_128 = uVar24;
  local_118 = 0x3ff0000000000000;
  local_110 = CONCAT31(local_110._1_3_,8);
  local_10b = 0;
  uStack_e8 = uVar35;
  local_f0 = uVar34;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = uVar15;
  uStack_c0 = uVar14;
  local_a8[0] = puVar39;
  uStack_b0 = uVar38;
  local_a8[1] = (undefined *)0x0;
  local_a8[2] = (undefined *)0x0;
  local_a8[4] = (undefined *)uVar21;
  local_a8[3] = (undefined *)uVar20;
  local_78 = uVar19;
  uStack_80 = uVar18;
                    /* try { // try from 0146996c to 01469973 has its CatchHandler @ 0146b580 */
  lVar52 = FUN_0068b3fc(0x1e0);
                    /* try { // try from 0146998c to 014699f7 has its CatchHandler @ 0146b740 */
  DAT_01a19a60 = lVar52;
  DAT_01a19a68 = lVar52;
  DAT_01a19a70 = lVar52 + 0x1e0;
  FUN_01911874(lVar52,&local_250);
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  FUN_01911874(lVar52 + 0xa0,&local_1b0);
  *(undefined8 *)(lVar52 + 0xe8) = uStack_168;
  *(undefined8 *)(lVar52 + 0xe0) = local_170;
  *(undefined8 *)(lVar52 + 0xf8) = uStack_158;
  *(undefined8 *)(lVar52 + 0xf0) = uStack_160;
  *(undefined8 *)(lVar52 + 200) = uStack_188;
  *(undefined8 *)(lVar52 + 0xc0) = local_190;
  *(undefined8 *)(lVar52 + 0xd8) = local_178;
  *(undefined8 *)(lVar52 + 0xd0) = local_180;
  *(undefined8 *)(lVar52 + 0x128) = uStack_128;
  *(undefined8 *)(lVar52 + 0x120) = local_130;
  *(undefined8 *)(lVar52 + 0x138) = local_118;
  *(undefined8 *)(lVar52 + 0x130) = uStack_120;
  *(undefined **)(lVar52 + 0x108) = puStack_148;
  *(undefined8 *)(lVar52 + 0x100) = local_150;
  *(undefined8 *)(lVar52 + 0x118) = uStack_138;
  *(undefined8 *)(lVar52 + 0x110) = uStack_140;
  FUN_01911874(lVar52 + 0x140,&local_110);
  DAT_01a19a68 = lVar52 + 0x1e0;
  *(undefined8 *)(lVar52 + 0x188) = uStack_c8;
  *(undefined8 *)(lVar52 + 0x180) = local_d0;
  *(undefined8 *)(lVar52 + 0x198) = uStack_b8;
  *(undefined8 *)(lVar52 + 400) = uStack_c0;
  *(undefined8 *)(lVar52 + 0x168) = uStack_e8;
  *(undefined8 *)(lVar52 + 0x160) = local_f0;
  *(undefined8 *)(lVar52 + 0x178) = uStack_d8;
  *(undefined8 *)(lVar52 + 0x170) = local_e0;
  *(undefined **)(lVar52 + 0x1c8) = local_a8[4];
  *(undefined **)(lVar52 + 0x1c0) = local_a8[3];
  *(undefined8 *)(lVar52 + 0x1d8) = local_78;
  *(undefined8 *)(lVar52 + 0x1d0) = uStack_80;
  *(undefined **)(lVar52 + 0x1a8) = local_a8[0];
  *(undefined8 *)(lVar52 + 0x1a0) = uStack_b0;
  *(undefined **)(lVar52 + 0x1b8) = local_a8[2];
  *(undefined **)(lVar52 + 0x1b0) = local_a8[1];
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19a60,&PTR_LOOP_0192cc20);
  uVar28 = _UNK_00414ae8;
  uVar16 = _DAT_00414ae0;
  uVar9 = _UNK_00413918;
  uVar8 = _DAT_00413910;
  local_250 = (undefined *)CONCAT35(local_250._5_3_,0x756d6906);
  uStack_228 = _UNK_00414648;
  local_230 = (undefined **)_DAT_00414640;
  uStack_218 = _UNK_00415e28;
  local_220 = _DAT_00415e20;
  DAT_01a19a80 = 0;
  DAT_01a19a88 = 0;
  uStack_208 = _UNK_00412388;
  local_210 = _DAT_00412380;
  uStack_1f8 = _UNK_00413918;
  local_200 = _DAT_00413910;
  puStack_1e8 = _UNK_00412398;
  local_1f0 = _DAT_00412390;
  local_1d8 = _UNK_00414ae8;
  local_1e0 = _DAT_00414ae0;
  uStack_1c8 = _UNK_00410e48;
  local_1d0 = _DAT_00410e40;
  uStack_1b8 = _UNK_0040e808;
  uStack_1c0 = _DAT_0040e800;
  DAT_01a19a78 = 0;
                    /* try { // try from 01469acc to 01469ad3 has its CatchHandler @ 0146b578 */
  lVar52 = FUN_0068b3fc(0xa0);
                    /* try { // try from 01469af0 to 01469afb has its CatchHandler @ 0146b520 */
  DAT_01a19a78 = lVar52;
  DAT_01a19a80 = lVar52;
  DAT_01a19a88 = lVar52 + 0xa0;
  FUN_01911874(lVar52,&local_250);
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  puVar57 = (undefined2 *)((ulong)&local_250 | 1);
  DAT_01a19a80 = lVar52 + 0xa0;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19a78,&PTR_LOOP_0192cc20);
  puVar17 = local_250;
  local_250 = (undefined *)CONCAT71(local_250._1_7_,6);
  puVar39 = local_250;
  *(undefined1 *)(puVar57 + 1) = 0x75;
  *puVar57 = 0x6d69;
  local_250._5_3_ = SUB83(puVar17,5);
  local_250._0_4_ = (uint)puVar39;
  local_250._0_5_ = (uint5)(uint)local_250;
  local_230 = (undefined **)0xbff0000000000000;
  uStack_208 = 0;
  local_220 = 0;
  uStack_228 = 0;
  local_210 = 0;
  uStack_218 = 0;
  local_200 = 0xbff0000000000000;
  uStack_1f8 = 0;
  local_1f0 = 0;
  puStack_1e8 = (undefined *)0xbff0000000000000;
  DAT_01a19a98 = 0;
  DAT_01a19aa0 = 0;
  DAT_01a19a90 = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  uStack_1c8 = _UNK_00414228;
  local_1d0 = _DAT_00414220;
  uStack_1b8 = _UNK_00413928;
  uStack_1c0 = _DAT_00413920;
                    /* try { // try from 01469bcc to 01469bd3 has its CatchHandler @ 0146b518 */
  lVar52 = FUN_0068b3fc(0xa0);
                    /* try { // try from 01469bec to 01469bf3 has its CatchHandler @ 0146b4c0 */
  DAT_01a19a90 = lVar52;
  DAT_01a19a98 = lVar52;
  DAT_01a19aa0 = lVar52 + 0xa0;
  FUN_01911874(lVar52,&local_250);
  DAT_01a19a98 = lVar52 + 0xa0;
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19a90,&PTR_LOOP_0192cc20);
  puVar17 = local_250;
  local_250 = (undefined *)CONCAT71(local_250._1_7_,6);
  puVar39 = local_250;
  *(undefined1 *)(puVar57 + 1) = 0x75;
  *puVar57 = 0x6d69;
  uVar32 = _UNK_00414658;
  uVar29 = _DAT_00414650;
  uVar11 = _UNK_0040fd78;
  uVar10 = _DAT_0040fd70;
  local_250._5_3_ = SUB83(puVar17,5);
  local_250._0_4_ = (uint)puVar39;
  local_250._0_5_ = (uint5)(uint)local_250;
  local_230 = (undefined **)0xbff0000000000000;
  uStack_208 = 0;
  local_220 = 0;
  uStack_228 = 0;
  local_210 = 0;
  uStack_218 = 0;
  local_200 = 0xbff0000000000000;
  uStack_1f8 = 0;
  local_1f0 = 0;
  puStack_1e8 = (undefined *)0xbff0000000000000;
  DAT_01a19ab0 = 0;
  DAT_01a19ab8 = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  uStack_1c8 = _UNK_0040fd78;
  local_1d0 = _DAT_0040fd70;
  uStack_1b8 = _UNK_00414658;
  uStack_1c0 = _DAT_00414650;
  DAT_01a19aa8 = 0;
                    /* try { // try from 01469cb4 to 01469cbb has its CatchHandler @ 0146b4b8 */
  lVar52 = FUN_0068b3fc(0xa0);
                    /* try { // try from 01469cd4 to 01469cdb has its CatchHandler @ 0146b460 */
  DAT_01a19aa8 = lVar52;
  DAT_01a19ab0 = lVar52;
  DAT_01a19ab8 = lVar52 + 0xa0;
  FUN_01911874(lVar52,&local_250);
  DAT_01a19ab0 = lVar52 + 0xa0;
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19aa8,&PTR_LOOP_0192cc20);
  puVar17 = local_250;
  local_250 = (undefined *)CONCAT71(local_250._1_7_,6);
  puVar39 = local_250;
  *(undefined1 *)(puVar57 + 1) = 0x75;
  *puVar57 = 0x6d69;
  local_250._5_3_ = SUB83(puVar17,5);
  local_250._0_4_ = (uint)puVar39;
  local_250._0_5_ = (uint5)(uint)local_250;
  local_230 = (undefined **)0xbff0000000000000;
  local_220 = 0;
  uStack_228 = 0;
  local_210 = 0;
  uStack_218 = 0;
  DAT_01a19ac8 = 0;
  DAT_01a19ad0 = 0;
  uStack_208 = 0;
  local_200 = 0xbff0000000000000;
  uStack_1f8 = 0;
  local_1f0 = 0;
  puStack_1e8 = (undefined *)0xbff0000000000000;
  local_1e0 = 0;
  local_1d8 = 0;
  uStack_1c8 = uVar11;
  local_1d0 = uVar10;
  uStack_1b8 = uVar32;
  uStack_1c0 = uVar29;
  DAT_01a19ac0 = 0;
                    /* try { // try from 01469d84 to 01469d8b has its CatchHandler @ 0146b458 */
  lVar52 = FUN_0068b3fc(0xa0);
                    /* try { // try from 01469da4 to 01469dab has its CatchHandler @ 0146b400 */
  DAT_01a19ac0 = lVar52;
  DAT_01a19ac8 = lVar52;
  DAT_01a19ad0 = lVar52 + 0xa0;
  FUN_01911874(lVar52,&local_250);
  DAT_01a19ac8 = lVar52 + 0xa0;
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19ac0,&PTR_LOOP_0192cc20);
  puVar17 = _UNK_00415968;
  uVar4 = _DAT_00415960;
  uVar38 = _UNK_00415478;
  uVar35 = _DAT_00415470;
  uVar34 = _UNK_004123a8;
  uVar33 = _DAT_004123a0;
  uVar11 = _UNK_00411628;
  uVar10 = _DAT_00411620;
  local_250 = (undefined *)CONCAT26(local_250._6_2_,0x306d616300);
  uStack_228 = _UNK_00415e38;
  local_230 = (undefined **)_DAT_00415e30;
  local_250 = (undefined *)CONCAT71(local_250._1_7_,8);
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = uVar15;
  local_200 = uVar14;
  puStack_1e8 = _UNK_00414238;
  local_1f0 = _DAT_00414230;
  local_1e0 = 0;
  local_1d8 = 0;
  uStack_1c8 = _UNK_0040e818;
  local_1d0 = _DAT_0040e810;
  uStack_1b8 = uVar37;
  uStack_1c0 = uVar36;
  local_1b0 = 0x6d616308;
  uStack_1ac = 0x31;
  local_180 = 0x3fed4bcad9ad85e0;
  local_1ab = 0;
  uStack_188 = _UNK_00415478;
  local_190 = _DAT_00415470;
  local_178 = 0;
  local_170 = 0;
  uStack_160 = uVar47;
  uStack_168 = uVar46;
  local_150 = uVar41;
  uStack_158 = uVar40;
  uStack_140 = uVar3;
  puStack_148 = puVar2;
  local_130 = _UNK_00413938;
  uStack_138 = _DAT_00413930;
  uStack_120 = uVar7;
  uStack_128 = uVar6;
  local_110 = CONCAT31(local_110._1_3_,8);
  local_118 = 0x3ff0000000000000;
  uStack_e8 = _UNK_00413948;
  local_f0 = _DAT_00413940;
  uStack_d8 = _UNK_00411628;
  local_e0 = _DAT_00411620;
  DAT_01a19ae8 = 0;
  uStack_c8 = _UNK_004123a8;
  local_d0 = _DAT_004123a0;
  uStack_b8 = uVar43;
  uStack_c0 = uVar42;
  local_10b = 0;
  local_a8[0] = _UNK_00415968;
  uStack_b0 = _DAT_00415960;
  local_a8[2] = (undefined *)uVar49;
  local_a8[1] = (undefined *)uVar48;
  DAT_01a19ad8 = 0;
  DAT_01a19ae0 = 0;
  local_a8[4] = (undefined *)_UNK_0040e828;
  local_a8[3] = (undefined *)_DAT_0040e820;
  local_78 = uVar13;
  uStack_80 = uVar12;
                    /* try { // try from 01469f38 to 01469f3f has its CatchHandler @ 0146b3fc */
  lVar52 = FUN_0068b3fc(0x1e0);
                    /* try { // try from 01469f58 to 01469fc3 has its CatchHandler @ 0146b6e4 */
  DAT_01a19ad8 = lVar52;
  DAT_01a19ae0 = lVar52;
  DAT_01a19ae8 = lVar52 + 0x1e0;
  FUN_01911874(lVar52,&local_250);
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  FUN_01911874(lVar52 + 0xa0,&local_1b0);
  *(undefined8 *)(lVar52 + 0xe8) = uStack_168;
  *(undefined8 *)(lVar52 + 0xe0) = local_170;
  *(undefined8 *)(lVar52 + 0xf8) = uStack_158;
  *(undefined8 *)(lVar52 + 0xf0) = uStack_160;
  *(undefined8 *)(lVar52 + 200) = uStack_188;
  *(undefined8 *)(lVar52 + 0xc0) = local_190;
  *(undefined8 *)(lVar52 + 0xd8) = local_178;
  *(undefined8 *)(lVar52 + 0xd0) = local_180;
  *(undefined8 *)(lVar52 + 0x128) = uStack_128;
  *(undefined8 *)(lVar52 + 0x120) = local_130;
  *(undefined8 *)(lVar52 + 0x138) = local_118;
  *(undefined8 *)(lVar52 + 0x130) = uStack_120;
  *(undefined **)(lVar52 + 0x108) = puStack_148;
  *(undefined8 *)(lVar52 + 0x100) = local_150;
  *(undefined8 *)(lVar52 + 0x118) = uStack_138;
  *(undefined8 *)(lVar52 + 0x110) = uStack_140;
  FUN_01911874(lVar52 + 0x140,&local_110);
  DAT_01a19ae0 = lVar52 + 0x1e0;
  *(undefined8 *)(lVar52 + 0x188) = uStack_c8;
  *(undefined8 *)(lVar52 + 0x180) = local_d0;
  *(undefined8 *)(lVar52 + 0x198) = uStack_b8;
  *(undefined8 *)(lVar52 + 400) = uStack_c0;
  *(undefined8 *)(lVar52 + 0x168) = uStack_e8;
  *(undefined8 *)(lVar52 + 0x160) = local_f0;
  *(undefined8 *)(lVar52 + 0x178) = uStack_d8;
  *(undefined8 *)(lVar52 + 0x170) = local_e0;
  *(undefined **)(lVar52 + 0x1c8) = local_a8[4];
  *(undefined **)(lVar52 + 0x1c0) = local_a8[3];
  *(undefined8 *)(lVar52 + 0x1d8) = local_78;
  *(undefined8 *)(lVar52 + 0x1d0) = uStack_80;
  *(undefined **)(lVar52 + 0x1a8) = local_a8[0];
  *(undefined8 *)(lVar52 + 0x1a0) = uStack_b0;
  *(undefined **)(lVar52 + 0x1b8) = local_a8[2];
  *(undefined **)(lVar52 + 0x1b0) = local_a8[1];
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19ad8,&PTR_LOOP_0192cc20);
  puVar39 = _UNK_00415e48;
  uVar45 = _DAT_00415e40;
  uVar44 = _UNK_00415488;
  uVar21 = _DAT_00415480;
  uVar20 = _UNK_00413e18;
  uVar5 = _DAT_00413e10;
  uVar37 = _UNK_00413088;
  uVar36 = _DAT_00413080;
  uVar13 = _UNK_0040fd88;
  uVar12 = _DAT_0040fd80;
  uVar7 = _UNK_0040e838;
  uVar6 = _DAT_0040e830;
  uStack_208 = uVar34;
  local_210 = uVar33;
  uStack_1f8 = uVar43;
  local_200 = uVar42;
  puStack_1e8 = puVar17;
  local_1f0 = uVar4;
  local_1d8 = uVar49;
  local_1e0 = uVar48;
  uStack_228 = _UNK_00415488;
  local_230 = (undefined **)_DAT_00415480;
  uStack_218 = uVar11;
  local_220 = uVar10;
  local_250 = (undefined *)CONCAT26(local_250._6_2_,0x306d616300);
  local_250 = (undefined *)CONCAT71(local_250._1_7_,8);
  uStack_1c8 = _UNK_00413088;
  local_1d0 = _DAT_00413080;
  uStack_1b8 = uVar51;
  uStack_1c0 = uVar50;
  local_1b0 = 0x6d616308;
  uStack_1ac = 0x31;
  uStack_188 = _UNK_004123b8;
  local_190 = _DAT_004123b0;
  local_180 = 0x3fed4bcad9ad85e0;
  local_1ab = 0;
  local_178 = 0;
  local_170 = 0;
  uStack_160 = uVar27;
  uStack_168 = uVar26;
  local_150 = uVar31;
  uStack_158 = uVar30;
  uStack_140 = uVar23;
  puStack_148 = puVar22;
  local_130 = _UNK_0040e838;
  uStack_138 = _DAT_0040e830;
  uStack_120 = uVar25;
  uStack_128 = uVar24;
  local_110 = CONCAT31(local_110._1_3_,8);
  local_118 = 0x3ff0000000000000;
  local_10b = 0;
  uStack_e8 = _UNK_00413e18;
  local_f0 = _DAT_00413e10;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  DAT_01a19b00 = 0;
  uStack_b8 = uVar15;
  uStack_c0 = uVar14;
  local_a8[0] = _UNK_00415e48;
  uStack_b0 = _DAT_00415e40;
  local_a8[1] = (undefined *)0x0;
  local_a8[2] = (undefined *)0x0;
  local_a8[4] = (undefined *)_UNK_0040fd88;
  local_a8[3] = (undefined *)_DAT_0040fd80;
  local_78 = uVar19;
  uStack_80 = uVar18;
  DAT_01a19af0 = 0;
  DAT_01a19af8 = 0;
                    /* try { // try from 0146a154 to 0146a15b has its CatchHandler @ 0146b3f8 */
  lVar52 = FUN_0068b3fc(0x1e0);
                    /* try { // try from 0146a174 to 0146a1df has its CatchHandler @ 0146b688 */
  DAT_01a19af0 = lVar52;
  DAT_01a19af8 = lVar52;
  DAT_01a19b00 = lVar52 + 0x1e0;
  FUN_01911874(lVar52,&local_250);
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  FUN_01911874(lVar52 + 0xa0,&local_1b0);
  *(undefined8 *)(lVar52 + 0xe8) = uStack_168;
  *(undefined8 *)(lVar52 + 0xe0) = local_170;
  *(undefined8 *)(lVar52 + 0xf8) = uStack_158;
  *(undefined8 *)(lVar52 + 0xf0) = uStack_160;
  *(undefined8 *)(lVar52 + 200) = uStack_188;
  *(undefined8 *)(lVar52 + 0xc0) = local_190;
  *(undefined8 *)(lVar52 + 0xd8) = local_178;
  *(undefined8 *)(lVar52 + 0xd0) = local_180;
  *(undefined8 *)(lVar52 + 0x128) = uStack_128;
  *(undefined8 *)(lVar52 + 0x120) = local_130;
  *(undefined8 *)(lVar52 + 0x138) = local_118;
  *(undefined8 *)(lVar52 + 0x130) = uStack_120;
  *(undefined **)(lVar52 + 0x108) = puStack_148;
  *(undefined8 *)(lVar52 + 0x100) = local_150;
  *(undefined8 *)(lVar52 + 0x118) = uStack_138;
  *(undefined8 *)(lVar52 + 0x110) = uStack_140;
  FUN_01911874(lVar52 + 0x140,&local_110);
  DAT_01a19af8 = lVar52 + 0x1e0;
  *(undefined8 *)(lVar52 + 0x188) = uStack_c8;
  *(undefined8 *)(lVar52 + 0x180) = local_d0;
  *(undefined8 *)(lVar52 + 0x198) = uStack_b8;
  *(undefined8 *)(lVar52 + 400) = uStack_c0;
  *(undefined8 *)(lVar52 + 0x168) = uStack_e8;
  *(undefined8 *)(lVar52 + 0x160) = local_f0;
  *(undefined8 *)(lVar52 + 0x178) = uStack_d8;
  *(undefined8 *)(lVar52 + 0x170) = local_e0;
  *(undefined **)(lVar52 + 0x1c8) = local_a8[4];
  *(undefined **)(lVar52 + 0x1c0) = local_a8[3];
  *(undefined8 *)(lVar52 + 0x1d8) = local_78;
  *(undefined8 *)(lVar52 + 0x1d0) = uStack_80;
  *(undefined **)(lVar52 + 0x1a8) = local_a8[0];
  *(undefined8 *)(lVar52 + 0x1a0) = uStack_b0;
  *(undefined **)(lVar52 + 0x1b8) = local_a8[2];
  *(undefined **)(lVar52 + 0x1b0) = local_a8[1];
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19af0,&PTR_LOOP_0192cc20);
  uStack_228 = uVar44;
  local_230 = (undefined **)uVar21;
  uStack_218 = uVar11;
  local_220 = uVar10;
  uStack_208 = uVar34;
  local_210 = uVar33;
  uStack_1f8 = uVar43;
  local_200 = uVar42;
  local_250 = (undefined *)CONCAT26(local_250._6_2_,0x306d616300);
  puStack_1e8 = puVar17;
  local_1f0 = uVar4;
  local_1d8 = uVar49;
  local_1e0 = uVar48;
  local_250 = (undefined *)CONCAT71(local_250._1_7_,8);
  uStack_1c8 = uVar37;
  local_1d0 = uVar36;
  uStack_1b8 = uVar51;
  uStack_1c0 = uVar50;
  local_1b0 = 0x6d616308;
  uStack_1ac = 0x31;
  uStack_188 = uVar38;
  local_190 = uVar35;
  local_180 = 0x3fed4bcad9ad85e0;
  local_1ab = 0;
  local_178 = 0;
  local_170 = 0;
  uStack_160 = uVar47;
  uStack_168 = uVar46;
  local_150 = uVar41;
  uStack_158 = uVar40;
  DAT_01a19b18 = 0;
  DAT_01a19b08 = 0;
  DAT_01a19b10 = 0;
  uStack_140 = uVar3;
  puStack_148 = puVar2;
  local_130 = uVar7;
  uStack_138 = uVar6;
  uStack_120 = uVar25;
  uStack_128 = uVar24;
  local_118 = 0x3ff0000000000000;
  local_110 = CONCAT31(local_110._1_3_,8);
  local_10b = 0;
  uStack_e8 = uVar20;
  local_f0 = uVar5;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = uVar15;
  uStack_c0 = uVar14;
  local_a8[0] = puVar39;
  uStack_b0 = uVar45;
  local_a8[1] = (undefined *)0x0;
  local_a8[2] = (undefined *)0x0;
  local_a8[4] = (undefined *)uVar13;
  local_a8[3] = (undefined *)uVar12;
  local_78 = uVar19;
  uStack_80 = uVar18;
                    /* try { // try from 0146a344 to 0146a34b has its CatchHandler @ 0146b3f4 */
  lVar52 = FUN_0068b3fc(0x1e0);
                    /* try { // try from 0146a364 to 0146a3cf has its CatchHandler @ 0146b62c */
  DAT_01a19b08 = lVar52;
  DAT_01a19b10 = lVar52;
  DAT_01a19b18 = lVar52 + 0x1e0;
  FUN_01911874(lVar52,&local_250);
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  FUN_01911874(lVar52 + 0xa0,&local_1b0);
  *(undefined8 *)(lVar52 + 0xe8) = uStack_168;
  *(undefined8 *)(lVar52 + 0xe0) = local_170;
  *(undefined8 *)(lVar52 + 0xf8) = uStack_158;
  *(undefined8 *)(lVar52 + 0xf0) = uStack_160;
  *(undefined8 *)(lVar52 + 200) = uStack_188;
  *(undefined8 *)(lVar52 + 0xc0) = local_190;
  *(undefined8 *)(lVar52 + 0xd8) = local_178;
  *(undefined8 *)(lVar52 + 0xd0) = local_180;
  *(undefined8 *)(lVar52 + 0x128) = uStack_128;
  *(undefined8 *)(lVar52 + 0x120) = local_130;
  *(undefined8 *)(lVar52 + 0x138) = local_118;
  *(undefined8 *)(lVar52 + 0x130) = uStack_120;
  *(undefined **)(lVar52 + 0x108) = puStack_148;
  *(undefined8 *)(lVar52 + 0x100) = local_150;
  *(undefined8 *)(lVar52 + 0x118) = uStack_138;
  *(undefined8 *)(lVar52 + 0x110) = uStack_140;
  FUN_01911874(lVar52 + 0x140,&local_110);
  DAT_01a19b10 = lVar52 + 0x1e0;
  *(undefined8 *)(lVar52 + 0x188) = uStack_c8;
  *(undefined8 *)(lVar52 + 0x180) = local_d0;
  *(undefined8 *)(lVar52 + 0x198) = uStack_b8;
  *(undefined8 *)(lVar52 + 400) = uStack_c0;
  *(undefined8 *)(lVar52 + 0x168) = uStack_e8;
  *(undefined8 *)(lVar52 + 0x160) = local_f0;
  *(undefined8 *)(lVar52 + 0x178) = uStack_d8;
  *(undefined8 *)(lVar52 + 0x170) = local_e0;
  *(undefined **)(lVar52 + 0x1c8) = local_a8[4];
  *(undefined **)(lVar52 + 0x1c0) = local_a8[3];
  *(undefined8 *)(lVar52 + 0x1d8) = local_78;
  *(undefined8 *)(lVar52 + 0x1d0) = uStack_80;
  *(undefined **)(lVar52 + 0x1a8) = local_a8[0];
  *(undefined8 *)(lVar52 + 0x1a0) = uStack_b0;
  *(undefined **)(lVar52 + 0x1b8) = local_a8[2];
  *(undefined **)(lVar52 + 0x1b0) = local_a8[1];
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19b08,&PTR_LOOP_0192cc20);
  uStack_228 = uVar44;
  local_230 = (undefined **)uVar21;
  uStack_218 = uVar11;
  local_220 = uVar10;
  uStack_208 = uVar34;
  local_210 = uVar33;
  uStack_1f8 = uVar43;
  local_200 = uVar42;
  puStack_1e8 = puVar17;
  local_1f0 = uVar4;
  local_1d8 = uVar49;
  local_1e0 = uVar48;
  local_250 = (undefined *)CONCAT26(local_250._6_2_,0x306d616300);
  uStack_1c8 = uVar37;
  local_1d0 = uVar36;
  uStack_1b8 = uVar51;
  uStack_1c0 = uVar50;
  local_250 = (undefined *)CONCAT71(local_250._1_7_,8);
  local_1b0 = 0x6d616308;
  uStack_1ac = 0x31;
  uStack_188 = uVar38;
  local_190 = uVar35;
  local_180 = 0x3fed4bcad9ad85e0;
  local_1ab = 0;
  local_178 = 0;
  local_170 = 0;
  uStack_160 = uVar47;
  uStack_168 = uVar46;
  local_150 = uVar41;
  uStack_158 = uVar40;
  DAT_01a19b30 = 0;
  DAT_01a19b20 = 0;
  DAT_01a19b28 = 0;
  uStack_140 = uVar3;
  puStack_148 = puVar2;
  local_130 = uVar7;
  uStack_138 = uVar6;
  uStack_120 = uVar25;
  uStack_128 = uVar24;
  local_110 = CONCAT31(local_110._1_3_,8);
  local_118 = 0x3ff0000000000000;
  local_10b = 0;
  uStack_e8 = uVar20;
  local_f0 = uVar5;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = uVar15;
  uStack_c0 = uVar14;
  local_a8[0] = puVar39;
  uStack_b0 = uVar45;
  local_a8[1] = (undefined *)0x0;
  local_a8[2] = (undefined *)0x0;
  local_a8[4] = (undefined *)uVar13;
  local_a8[3] = (undefined *)uVar12;
  local_78 = uVar19;
  uStack_80 = uVar18;
                    /* try { // try from 0146a534 to 0146a53b has its CatchHandler @ 0146b3f0 */
  lVar52 = FUN_0068b3fc(0x1e0);
                    /* try { // try from 0146a554 to 0146a5bf has its CatchHandler @ 0146b5d0 */
  DAT_01a19b20 = lVar52;
  DAT_01a19b28 = lVar52;
  DAT_01a19b30 = lVar52 + 0x1e0;
  FUN_01911874(lVar52,&local_250);
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  FUN_01911874(lVar52 + 0xa0,&local_1b0);
  *(undefined8 *)(lVar52 + 0xe8) = uStack_168;
  *(undefined8 *)(lVar52 + 0xe0) = local_170;
  *(undefined8 *)(lVar52 + 0xf8) = uStack_158;
  *(undefined8 *)(lVar52 + 0xf0) = uStack_160;
  *(undefined8 *)(lVar52 + 200) = uStack_188;
  *(undefined8 *)(lVar52 + 0xc0) = local_190;
  *(undefined8 *)(lVar52 + 0xd8) = local_178;
  *(undefined8 *)(lVar52 + 0xd0) = local_180;
  *(undefined8 *)(lVar52 + 0x128) = uStack_128;
  *(undefined8 *)(lVar52 + 0x120) = local_130;
  *(undefined8 *)(lVar52 + 0x138) = local_118;
  *(undefined8 *)(lVar52 + 0x130) = uStack_120;
  *(undefined **)(lVar52 + 0x108) = puStack_148;
  *(undefined8 *)(lVar52 + 0x100) = local_150;
  *(undefined8 *)(lVar52 + 0x118) = uStack_138;
  *(undefined8 *)(lVar52 + 0x110) = uStack_140;
  FUN_01911874(lVar52 + 0x140,&local_110);
  *(undefined8 *)(lVar52 + 0x188) = uStack_c8;
  *(undefined8 *)(lVar52 + 0x180) = local_d0;
  *(undefined8 *)(lVar52 + 0x198) = uStack_b8;
  *(undefined8 *)(lVar52 + 400) = uStack_c0;
  *(undefined8 *)(lVar52 + 0x168) = uStack_e8;
  *(undefined8 *)(lVar52 + 0x160) = local_f0;
  *(undefined8 *)(lVar52 + 0x178) = uStack_d8;
  *(undefined8 *)(lVar52 + 0x170) = local_e0;
  DAT_01a19b28 = lVar52 + 0x1e0;
  *(undefined **)(lVar52 + 0x1c8) = local_a8[4];
  *(undefined **)(lVar52 + 0x1c0) = local_a8[3];
  *(undefined8 *)(lVar52 + 0x1d8) = local_78;
  *(undefined8 *)(lVar52 + 0x1d0) = uStack_80;
  *(undefined **)(lVar52 + 0x1a8) = local_a8[0];
  *(undefined8 *)(lVar52 + 0x1a0) = uStack_b0;
  *(undefined **)(lVar52 + 0x1b8) = local_a8[2];
  *(undefined **)(lVar52 + 0x1b0) = local_a8[1];
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19b20,&PTR_LOOP_0192cc20);
  puVar17 = local_250;
  local_250 = (undefined *)CONCAT71(local_250._1_7_,6);
  puVar22 = local_250;
  *(undefined1 *)(puVar57 + 1) = 0x75;
  *puVar57 = 0x6d69;
  uStack_228 = _UNK_0040ec28;
  local_230 = (undefined **)_DAT_0040ec20;
  uStack_218 = _UNK_00410e58;
  local_220 = _DAT_00410e50;
  uStack_208 = _UNK_00412808;
  local_210 = _DAT_00412800;
  uStack_1f8 = uVar9;
  local_200 = uVar8;
  DAT_01a19b40 = 0;
  DAT_01a19b48 = 0;
  local_250._5_3_ = SUB83(puVar17,5);
  local_250._0_4_ = (uint)puVar22;
  local_250._0_5_ = (uint5)(uint)local_250;
  uStack_1c8 = _UNK_0040f5e8;
  local_1d0 = _DAT_0040f5e0;
  uStack_1b8 = _UNK_00417088;
  uStack_1c0 = _DAT_00417080;
  puStack_1e8 = _UNK_0040f5d8;
  local_1f0 = _DAT_0040f5d0;
  local_1d8 = uVar28;
  local_1e0 = uVar16;
  DAT_01a19b38 = 0;
                    /* try { // try from 0146a690 to 0146a697 has its CatchHandler @ 0146b3e8 */
  lVar52 = FUN_0068b3fc(0xa0);
                    /* try { // try from 0146a6b0 to 0146a6b7 has its CatchHandler @ 0146b390 */
  DAT_01a19b38 = lVar52;
  DAT_01a19b40 = lVar52;
  DAT_01a19b48 = lVar52 + 0xa0;
  FUN_01911874(lVar52,&local_250);
  DAT_01a19b40 = lVar52 + 0xa0;
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19b38,&PTR_LOOP_0192cc20);
  puVar17 = local_250;
  local_250 = (undefined *)CONCAT71(local_250._1_7_,6);
  puVar22 = local_250;
  *(undefined1 *)(puVar57 + 1) = 0x75;
  *puVar57 = 0x6d69;
  local_250._5_3_ = SUB83(puVar17,5);
  local_250._0_4_ = (uint)puVar22;
  local_250._0_5_ = (uint5)(uint)local_250;
  local_230 = (undefined **)0xbff0000000000000;
  local_220 = 0;
  uStack_228 = 0;
  local_210 = 0;
  uStack_218 = 0;
  DAT_01a19b58 = 0;
  DAT_01a19b60 = 0;
  uStack_208 = 0;
  local_200 = 0xbff0000000000000;
  uStack_1f8 = 0;
  local_1f0 = 0;
  puStack_1e8 = (undefined *)0xbff0000000000000;
  uStack_1c8 = _UNK_00414668;
  local_1d0 = _DAT_00414660;
  uStack_1b8 = uVar32;
  uStack_1c0 = uVar29;
  DAT_01a19b50 = 0;
                    /* try { // try from 0146a764 to 0146a76b has its CatchHandler @ 0146b388 */
  lVar52 = FUN_0068b3fc(0xa0);
                    /* try { // try from 0146a784 to 0146a78b has its CatchHandler @ 0146b330 */
  DAT_01a19b50 = lVar52;
  DAT_01a19b58 = lVar52;
  DAT_01a19b60 = lVar52 + 0xa0;
  FUN_01911874(lVar52,&local_250);
  DAT_01a19b58 = lVar52 + 0xa0;
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19b50,&PTR_LOOP_0192cc20);
  puVar17 = local_250;
  local_250 = (undefined *)CONCAT71(local_250._1_7_,6);
  puVar22 = local_250;
  *(undefined1 *)(puVar57 + 1) = 0x75;
  *puVar57 = 0x6d69;
  uVar9 = _UNK_00411f08;
  uVar8 = _DAT_00411f00;
  local_250._5_3_ = SUB83(puVar17,5);
  local_250._0_4_ = (uint)puVar22;
  local_250._0_5_ = (uint5)(uint)local_250;
  local_230 = (undefined **)0xbff0000000000000;
  local_220 = 0;
  uStack_228 = 0;
  local_210 = 0;
  uStack_218 = 0;
  DAT_01a19b70 = 0;
  DAT_01a19b78 = 0;
  uStack_208 = 0;
  local_200 = 0xbff0000000000000;
  uStack_1f8 = 0;
  local_1f0 = 0;
  puStack_1e8 = (undefined *)0xbff0000000000000;
  uStack_1c8 = _UNK_00411f08;
  local_1d0 = _DAT_00411f00;
  uStack_1b8 = uVar32;
  uStack_1c0 = uVar29;
  DAT_01a19b68 = 0;
                    /* try { // try from 0146a83c to 0146a843 has its CatchHandler @ 0146b328 */
  lVar52 = FUN_0068b3fc(0xa0);
                    /* try { // try from 0146a85c to 0146a863 has its CatchHandler @ 0146b2d0 */
  DAT_01a19b68 = lVar52;
  DAT_01a19b70 = lVar52;
  DAT_01a19b78 = lVar52 + 0xa0;
  FUN_01911874(lVar52,&local_250);
  DAT_01a19b70 = lVar52 + 0xa0;
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19b68,&PTR_LOOP_0192cc20);
  puVar17 = local_250;
  local_250 = (undefined *)CONCAT71(local_250._1_7_,6);
  puVar22 = local_250;
  *(undefined1 *)(puVar57 + 1) = 0x75;
  *puVar57 = 0x6d69;
  local_250._5_3_ = SUB83(puVar17,5);
  local_250._0_4_ = (uint)puVar22;
  local_250._0_5_ = (uint5)(uint)local_250;
  local_230 = (undefined **)0xbff0000000000000;
  local_220 = 0;
  uStack_228 = 0;
  local_210 = 0;
  uStack_218 = 0;
  DAT_01a19b88 = 0;
  DAT_01a19b90 = 0;
  uStack_208 = 0;
  local_200 = 0xbff0000000000000;
  uStack_1f8 = 0;
  local_1f0 = 0;
  puStack_1e8 = (undefined *)0xbff0000000000000;
  uStack_1c8 = uVar9;
  local_1d0 = uVar8;
  uStack_1b8 = uVar32;
  uStack_1c0 = uVar29;
  DAT_01a19b80 = 0;
                    /* try { // try from 0146a90c to 0146a913 has its CatchHandler @ 0146b2c8 */
  lVar52 = FUN_0068b3fc(0xa0);
                    /* try { // try from 0146a92c to 0146a933 has its CatchHandler @ 0146b270 */
  DAT_01a19b80 = lVar52;
  DAT_01a19b88 = lVar52;
  DAT_01a19b90 = lVar52 + 0xa0;
  FUN_01911874(lVar52,&local_250);
  *(undefined8 *)(lVar52 + 0x48) = uStack_208;
  *(undefined8 *)(lVar52 + 0x40) = local_210;
  *(undefined8 *)(lVar52 + 0x58) = uStack_1f8;
  *(undefined8 *)(lVar52 + 0x50) = local_200;
  *(undefined8 *)(lVar52 + 0x28) = uStack_228;
  *(undefined ***)(lVar52 + 0x20) = local_230;
  *(undefined8 *)(lVar52 + 0x38) = uStack_218;
  *(undefined8 *)(lVar52 + 0x30) = local_220;
  DAT_01a19b88 = lVar52 + 0xa0;
  *(undefined8 *)(lVar52 + 0x88) = uStack_1c8;
  *(undefined8 *)(lVar52 + 0x80) = local_1d0;
  *(undefined8 *)(lVar52 + 0x98) = uStack_1b8;
  *(undefined8 *)(lVar52 + 0x90) = uStack_1c0;
  *(undefined **)(lVar52 + 0x68) = puStack_1e8;
  *(undefined8 *)(lVar52 + 0x60) = local_1f0;
  *(undefined8 *)(lVar52 + 0x78) = local_1d8;
  *(undefined8 *)(lVar52 + 0x70) = local_1e0;
  if (((ulong)local_250 & 1) != 0) {
    free(local_240);
  }
  __cxa_atexit(FUN_01467f84,&DAT_01a19b80,&PTR_LOOP_0192cc20);
  local_250 = (undefined *)((ulong)local_250 & 0xffffffff00000000);
  FUN_01468a48(&pcStack_248,&DAT_01a19a18);
  local_230 = (undefined **)CONCAT44(local_230._4_4_,1);
                    /* try { // try from 0146a9b0 to 0146a9bb has its CatchHandler @ 0146b1fc */
  FUN_01468a48(&uStack_228,&DAT_01a19ad8);
  local_210 = CONCAT44(local_210._4_4_,2);
                    /* try { // try from 0146a9c8 to 0146a9d7 has its CatchHandler @ 0146b1f0 */
  FUN_01468a48(&uStack_208,&DAT_01a19a30);
  local_1f0 = CONCAT44(local_1f0._4_4_,3);
                    /* try { // try from 0146a9e8 to 0146a9f7 has its CatchHandler @ 0146b1e4 */
  FUN_01468a48(&puStack_1e8,&DAT_01a19af0);
  local_1d0 = CONCAT44(local_1d0._4_4_,4);
                    /* try { // try from 0146aa04 to 0146aa13 has its CatchHandler @ 0146b1d8 */
  FUN_01468a48(&uStack_1c8,&DAT_01a19a48);
  local_1b0 = 5;
                    /* try { // try from 0146aa24 to 0146aa33 has its CatchHandler @ 0146b1cc */
  FUN_01468a48(auStack_1a8,&DAT_01a19b08);
  local_190 = CONCAT44(local_190._4_4_,6);
                    /* try { // try from 0146aa40 to 0146aa4f has its CatchHandler @ 0146b1c0 */
  FUN_01468a48(&uStack_188,&DAT_01a19a60);
  local_170 = CONCAT44(local_170._4_4_,7);
                    /* try { // try from 0146aa60 to 0146aa6f has its CatchHandler @ 0146b1b4 */
  FUN_01468a48(&uStack_168,&DAT_01a19b20);
  local_150 = CONCAT44(local_150._4_4_,8);
                    /* try { // try from 0146aa7c to 0146aa8b has its CatchHandler @ 0146b1a8 */
  FUN_01468a48(&puStack_148,&DAT_01a19a60);
  local_130 = CONCAT44(local_130._4_4_,9);
                    /* try { // try from 0146aa9c to 0146aaab has its CatchHandler @ 0146b19c */
  FUN_01468a48(&uStack_128,&DAT_01a19b20);
  local_110 = 10;
                    /* try { // try from 0146aab8 to 0146aac7 has its CatchHandler @ 0146b190 */
  FUN_01468a48(auStack_108,&DAT_01a19a60);
  local_f0 = CONCAT44(local_f0._4_4_,0xb);
                    /* try { // try from 0146aad8 to 0146aae7 has its CatchHandler @ 0146b184 */
  FUN_01468a48(&uStack_e8,&DAT_01a19b20);
  local_d0 = CONCAT44(local_d0._4_4_,0xc);
                    /* try { // try from 0146aaf8 to 0146ab07 has its CatchHandler @ 0146b178 */
  FUN_01468a48(&uStack_c8,&DAT_01a19a60);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xd);
                    /* try { // try from 0146ab1c to 0146ab2b has its CatchHandler @ 0146b16c */
  FUN_01468a48(local_a8,&DAT_01a19b20);
                    /* try { // try from 0146ab44 to 0146ab57 has its CatchHandler @ 0146b100 */
  FUN_01468000(&DAT_01a19b98,&local_250,0xe);
  ppuVar55 = local_a8 + 3;
  do {
    pbVar58 = ppuVar55[-3];
    ppuVar56 = ppuVar55 + -4;
    if (pbVar58 != (byte *)0x0) {
      pbVar53 = ppuVar55[-2];
      pbVar59 = pbVar58;
      if (pbVar53 != pbVar58) {
        do {
          pbVar59 = pbVar53 + -0xa0;
          if ((*pbVar59 & 1) != 0) {
            free(*(void **)(pbVar53 + -0x90));
          }
          pbVar53 = pbVar59;
        } while (pbVar58 != pbVar59);
        pbVar59 = ppuVar55[-3];
      }
      ppuVar55[-2] = pbVar58;
      free(pbVar59);
    }
    ppuVar55 = ppuVar56;
  } while (ppuVar56 != &local_250);
  __cxa_atexit(FUN_014681e8,&DAT_01a19b98,&PTR_LOOP_0192cc20);
  local_250 = (undefined *)((ulong)local_250 & 0xffffffff00000000);
  FUN_01468a48(&pcStack_248,&DAT_01a19a78);
  local_230 = (undefined **)CONCAT44(local_230._4_4_,1);
                    /* try { // try from 0146abfc to 0146ac07 has its CatchHandler @ 0146b08c */
  FUN_01468a48(&uStack_228,&DAT_01a19b38);
  local_210 = CONCAT44(local_210._4_4_,2);
                    /* try { // try from 0146ac10 to 0146ac1f has its CatchHandler @ 0146b080 */
  FUN_01468a48(&uStack_208,&DAT_01a19a90);
  local_1f0 = CONCAT44(local_1f0._4_4_,3);
                    /* try { // try from 0146ac38 to 0146ac43 has its CatchHandler @ 0146b074 */
  FUN_01468a48(&puStack_1e8,&DAT_01a19b50);
  local_1d0 = CONCAT44(local_1d0._4_4_,4);
                    /* try { // try from 0146ac4c to 0146ac5b has its CatchHandler @ 0146b068 */
  FUN_01468a48(&uStack_1c8,&DAT_01a19aa8);
  local_1b0 = 5;
                    /* try { // try from 0146ac64 to 0146ac73 has its CatchHandler @ 0146b05c */
  FUN_01468a48(auStack_1a8,&DAT_01a19b68);
  local_190 = CONCAT44(local_190._4_4_,6);
                    /* try { // try from 0146ac7c to 0146ac8b has its CatchHandler @ 0146b050 */
  FUN_01468a48(&uStack_188,&DAT_01a19ac0);
  local_170 = CONCAT44(local_170._4_4_,7);
                    /* try { // try from 0146ac94 to 0146aca3 has its CatchHandler @ 0146b044 */
  FUN_01468a48(&uStack_168,&DAT_01a19b80);
  local_150 = CONCAT44(local_150._4_4_,8);
                    /* try { // try from 0146acac to 0146acbb has its CatchHandler @ 0146b038 */
  FUN_01468a48(&puStack_148,&DAT_01a19ac0);
  local_130 = CONCAT44(local_130._4_4_,9);
                    /* try { // try from 0146acc4 to 0146acd3 has its CatchHandler @ 0146b02c */
  FUN_01468a48(&uStack_128,&DAT_01a19b80);
  local_110 = 10;
                    /* try { // try from 0146acdc to 0146aceb has its CatchHandler @ 0146b020 */
  FUN_01468a48(auStack_108,&DAT_01a19ac0);
  local_f0 = CONCAT44(local_f0._4_4_,0xb);
                    /* try { // try from 0146acf4 to 0146ad03 has its CatchHandler @ 0146b014 */
  FUN_01468a48(&uStack_e8,&DAT_01a19b80);
  local_d0 = CONCAT44(local_d0._4_4_,0xc);
                    /* try { // try from 0146ad0c to 0146ad1b has its CatchHandler @ 0146b008 */
  FUN_01468a48(&uStack_c8,&DAT_01a19ac0);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xd);
                    /* try { // try from 0146ad24 to 0146ad33 has its CatchHandler @ 0146affc */
  FUN_01468a48(local_a8,&DAT_01a19b80);
                    /* try { // try from 0146ad34 to 0146ad47 has its CatchHandler @ 0146af90 */
  FUN_01468000(&DAT_01a19bb0,&local_250,0xe);
  ppuVar55 = local_a8 + 3;
  do {
    pbVar58 = ppuVar55[-3];
    ppuVar56 = ppuVar55 + -4;
    if (pbVar58 != (byte *)0x0) {
      pbVar53 = ppuVar55[-2];
      pbVar59 = pbVar58;
      if (pbVar53 != pbVar58) {
        do {
          pbVar59 = pbVar53 + -0xa0;
          if ((*pbVar59 & 1) != 0) {
            free(*(void **)(pbVar53 + -0x90));
          }
          pbVar53 = pbVar59;
        } while (pbVar58 != pbVar59);
        pbVar59 = ppuVar55[-3];
      }
      ppuVar55[-2] = pbVar58;
      free(pbVar59);
    }
    ppuVar55 = ppuVar56;
  } while (ppuVar56 != &local_250);
  __cxa_atexit(FUN_014681e8,&DAT_01a19bb0,&PTR_LOOP_0192cc20);
  local_250 = PTR_DAT_019a57c8 + 0x10;
  pcStack_248 = FUN_014681f0;
                    /* try { // try from 0146adf0 to 0146adff has its CatchHandler @ 0146af5c */
  local_230 = &local_250;
  FUN_01466f7c(&DAT_01a19a12,3,&local_250);
  if (&local_250 == local_230) {
    pcVar54 = *(code **)(*local_230 + 0x20);
  }
  else {
    if (local_230 == (undefined **)0x0) goto LAB_0146af28;
    pcVar54 = *(code **)(*local_230 + 0x28);
  }
  (*pcVar54)();
LAB_0146af28:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0146b8b0  FUN_0146b8b0  size=6604

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0146b8b0(long param_1,void *param_2,ulong param_3)

{
  size_t sVar1;
  size_t sVar2;
  ulong uVar3;
  byte bVar4;
  long lVar5;
  double dVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte *pbVar22;
  ulong uVar23;
  byte *pbVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  undefined8 uVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  undefined4 local_bb0 [2];
  ulong local_ba8;
  undefined8 uStack_ba0;
  void *local_b98;
  undefined8 local_b90;
  undefined4 local_b88;
  ulong local_b80;
  undefined8 uStack_b78;
  void *local_b70;
  undefined8 *puStack_b68;
  undefined8 local_b60;
  undefined8 uStack_b58;
  undefined8 *local_b50;
  undefined8 local_b48;
  undefined8 local_b40;
  undefined8 *puStack_b38;
  undefined8 local_b30;
  undefined8 uStack_b28;
  undefined8 *local_b20;
  undefined8 local_b18;
  undefined8 local_b10;
  undefined8 *puStack_b08;
  undefined8 local_b00;
  undefined8 uStack_af8;
  undefined8 *local_af0;
  undefined8 local_ae8;
  undefined8 local_ae0;
  undefined8 *puStack_ad8;
  undefined8 local_ad0;
  undefined8 uStack_ac8;
  undefined8 *local_ac0;
  undefined8 local_ab8;
  undefined8 local_ab0;
  undefined4 local_aa8;
  undefined8 local_aa0;
  undefined8 uStack_a98;
  undefined8 local_a90;
  undefined8 *puStack_a88;
  undefined8 local_a80;
  undefined8 uStack_a78;
  undefined8 *local_a70;
  undefined8 local_a68;
  undefined8 local_a60;
  undefined8 *puStack_a58;
  undefined8 local_a50;
  undefined8 uStack_a48;
  undefined8 *local_a40;
  undefined8 local_a38;
  undefined8 local_a30;
  undefined8 *puStack_a28;
  undefined8 local_a20;
  undefined8 uStack_a18;
  undefined4 local_a10 [2];
  ulong local_a08;
  undefined8 uStack_a00;
  void *local_9f8;
  ulong uStack_9f0;
  undefined8 local_9e8;
  void *pvStack_9e0;
  undefined8 local_9d8;
  undefined8 uStack_9d0;
  undefined8 local_9c8;
  undefined8 local_9c0;
  undefined8 uStack_9b8;
  undefined8 local_9b0;
  undefined8 local_9a8;
  undefined8 uStack_9a0;
  undefined8 local_998;
  undefined8 local_990;
  undefined8 uStack_988;
  undefined8 local_980;
  undefined8 local_978;
  undefined8 uStack_970;
  undefined8 local_968;
  undefined8 local_960;
  undefined8 uStack_958;
  double local_950;
  double dStack_948;
  double local_940;
  double dStack_938;
  double local_930;
  double dStack_928;
  double local_920;
  undefined1 auStack_880 [288];
  undefined4 local_760;
  undefined2 uStack_75c;
  undefined2 uStack_75a;
  char cStack_758;
  undefined5 uStack_757;
  undefined1 uStack_752;
  undefined1 uStack_751;
  ulong local_750;
  undefined8 uStack_748;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined8 local_708;
  ulong local_700;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined8 local_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 local_6a0;
  undefined1 local_580;
  undefined4 local_570 [4];
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined1 auStack_4a0 [288];
  undefined4 local_380 [2];
  byte local_378;
  undefined1 uStack_377;
  undefined8 uStack_370;
  void *local_368;
  ushort local_360;
  undefined8 uStack_358;
  void *local_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2b0 [288];
  undefined4 local_190;
  undefined4 uStack_18c;
  double local_188;
  double local_180;
  double dStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  long local_78;
  
  pbVar7 = DAT_01a19be0;
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  pbVar24 = DAT_01a19bd8;
  if (DAT_01a19bd8 == DAT_01a19be0) {
LAB_0146b950:
    if (pbVar24 != pbVar7) {
      pvStack_9e0 = (void *)0x0;
      local_9e8 = 0;
      uStack_9f0 = 0;
      local_9f8 = (void *)0x0;
      uStack_a00 = 0;
      local_a08 = 0;
      auVar25 = NEON_fmov(0xbff0000000000000,8);
      sVar1 = param_3;
      if (8 < param_3) {
        sVar1 = 9;
      }
      uStack_9a0 = auVar25._8_8_;
      local_9a8 = auVar25._0_8_;
      local_960 = local_9a8;
      uStack_958 = uStack_9a0;
      if (sVar1 == 0) {
        if (param_3 == 9) goto LAB_0146b9e0;
LAB_0146bb5c:
                    /* try { // try from 0146bb5c to 0146bb67 has its CatchHandler @ 0146d2c0 */
        FUN_016d36a4(local_380);
        local_a10[0] = local_380[0];
        if ((local_a08 & 1) != 0) {
          free(local_9f8);
        }
        local_a08 = (ulong)local_378;
        local_9f8 = local_368;
        uStack_a00 = uStack_370;
        local_378 = 0;
        uStack_377 = 0;
        if ((uStack_9f0 & 1) != 0) {
          free(pvStack_9e0);
        }
        uVar16 = uStack_2e0;
        uVar15 = local_2e8;
        uVar14 = local_320;
        uVar13 = uStack_328;
        uVar12 = local_330;
        uVar11 = local_338;
        uVar10 = local_968;
        uVar9 = local_980;
        uVar8 = uStack_988;
        uVar41 = local_990;
        uVar21 = uStack_9d0;
        uVar20 = local_9d8;
        uStack_9f0 = (ulong)local_360;
        local_360 = 0;
        pvStack_9e0 = local_350;
        local_9e8 = uStack_358;
        uStack_9d0 = uStack_340;
        local_9d8 = local_348;
        uStack_340 = uVar21;
        local_348 = uVar20;
        local_338 = local_9c8;
        uStack_328 = uStack_9b8;
        local_330 = local_9c0;
        local_320 = local_9b0;
        uStack_9b8 = uVar13;
        local_9c0 = uVar12;
        local_9c8 = uVar11;
        local_9b0 = uVar14;
        local_998 = local_308;
        uStack_9a0 = uStack_310;
        local_9a8 = local_318;
        uStack_988 = uStack_2f8;
        local_990 = local_300;
        local_980 = local_2f0;
        uStack_2f8 = uVar8;
        local_300 = uVar41;
        local_2f0 = uVar9;
        uStack_2e0 = uStack_970;
        local_2e8 = local_978;
        uStack_970 = uVar16;
        local_978 = uVar15;
        local_968 = local_2d8;
        local_2d8 = uVar10;
        uStack_958 = uStack_2c8;
        local_960 = local_2d0;
        if ((local_378 & 1) != 0) {
          free(local_368);
        }
                    /* try { // try from 0146bc80 to 0146bc8b has its CatchHandler @ 0146d2b8 */
        FUN_01912490(&local_a08,"ICM42688");
      }
      else {
        iVar17 = memcmp(param_2,"P0_BMI085",sVar1);
        if (((param_3 != 9) || (iVar17 != 0)) &&
           ((iVar17 = memcmp(param_2,"P2_BMI085",sVar1), param_3 != 9 || (iVar17 != 0))))
        goto LAB_0146bb5c;
LAB_0146b9e0:
                    /* try { // try from 0146b9e0 to 0146b9eb has its CatchHandler @ 0146d2d4 */
        FUN_016d357c(local_380);
        local_a10[0] = local_380[0];
        if ((local_a08 & 1) != 0) {
          free(local_9f8);
        }
        local_a08 = (ulong)local_378;
        local_9f8 = local_368;
        uStack_a00 = uStack_370;
        local_378 = 0;
        uStack_377 = 0;
        if ((uStack_9f0 & 1) != 0) {
          free(pvStack_9e0);
        }
        uVar16 = uStack_2e0;
        uVar15 = local_2e8;
        uVar14 = local_320;
        uVar13 = uStack_328;
        uVar12 = local_330;
        uVar11 = local_338;
        uVar10 = local_968;
        uVar9 = local_980;
        uVar8 = uStack_988;
        uVar41 = local_990;
        uVar21 = uStack_9d0;
        uVar20 = local_9d8;
        uStack_9f0 = (ulong)local_360;
        local_360 = 0;
        pvStack_9e0 = local_350;
        local_9e8 = uStack_358;
        uStack_9d0 = uStack_340;
        local_9d8 = local_348;
        uStack_340 = uVar21;
        local_348 = uVar20;
        local_338 = local_9c8;
        uStack_328 = uStack_9b8;
        local_330 = local_9c0;
        local_320 = local_9b0;
        uStack_9b8 = uVar13;
        local_9c0 = uVar12;
        local_9c8 = uVar11;
        local_9b0 = uVar14;
        local_998 = local_308;
        uStack_9a0 = uStack_310;
        local_9a8 = local_318;
        uStack_988 = uStack_2f8;
        local_990 = local_300;
        local_980 = local_2f0;
        uStack_2f8 = uVar8;
        local_300 = uVar41;
        local_2f0 = uVar9;
        uStack_2e0 = uStack_970;
        local_2e8 = local_978;
        uStack_970 = uVar16;
        local_978 = uVar15;
        local_968 = local_2d8;
        local_2d8 = uVar10;
        uStack_958 = uStack_2c8;
        local_960 = local_2d0;
        if ((local_378 & 1) != 0) {
          free(local_368);
        }
      }
      puStack_b68 = &local_b60;
      local_b90 = 3;
      local_aa8 = 3;
      local_b50 = &local_b48;
      local_b70 = (void *)0x0;
      puStack_b38 = &local_b30;
      local_b48 = 0;
      local_b20 = &local_b18;
      local_b40 = 0;
      puStack_b08 = &local_b00;
      local_b18 = 0;
      local_af0 = &local_ae8;
      local_b10 = 0;
      puStack_ad8 = &local_ad0;
      local_ae8 = 0;
      local_ac0 = &local_ab8;
      local_ae0 = 0;
      puStack_a88 = &local_a80;
      local_ab8 = 0;
      local_a70 = &local_a68;
      local_a90 = 0;
      puStack_a58 = &local_a50;
      local_a68 = 0;
      local_a40 = &local_a38;
      local_a60 = 0;
      puStack_a28 = &local_a20;
      local_b88 = 0;
      local_b80 = 0;
      uStack_b78 = 0;
      local_b60 = 0;
      uStack_b58 = 0;
      local_b30 = 0;
      uStack_b28 = 0;
      local_b00 = 0;
      uStack_af8 = 0;
      local_ad0 = 0;
      uStack_ac8 = 0;
      local_ab0 = 0;
      local_aa0 = 0;
      uStack_a98 = 0;
      local_a80 = 0;
      uStack_a78 = 0;
      local_a50 = 0;
      uStack_a48 = 0;
      local_a20 = 0;
      uStack_a18 = 0;
      local_ba8 = 0;
      uStack_ba0 = 0;
      local_a38 = 0;
      local_a30 = 0;
      local_b98 = (void *)0x0;
                    /* try { // try from 0146bd3c to 0146bd47 has its CatchHandler @ 0146d304 */
      FUN_01679e08(local_380);
      uStack_558 = _UNK_00413db8;
      local_560 = _DAT_00413db0;
      uStack_548 = _UNK_0040fa38;
      local_550 = _DAT_0040fa30;
      uStack_538 = _UNK_00415918;
      local_540 = _DAT_00415910;
      uStack_528 = _UNK_00410918;
      local_530 = _DAT_00410910;
      local_510 = 0;
      uStack_518 = DAT_00413050._8_8_;
      local_520 = (undefined8)DAT_00413050;
      local_570[0] = 1;
                    /* try { // try from 0146bd94 to 0146bd9b has its CatchHandler @ 0146d2f4 */
      FUN_00f51a20(auStack_2b0,local_570);
      FUN_00f50a84(local_570);
                    /* try { // try from 0146bda4 to 0146bdaf has its CatchHandler @ 0146d2ec */
      FUN_01679bd0(local_570);
      uStack_748 = _UNK_0040fa48;
      local_750 = _DAT_0040fa40;
      local_700 = 0;
      uStack_738 = _UNK_00411228;
      local_740 = _DAT_00411220;
      local_710 = 0x3f61fbe0b68e9ce6;
      local_708 = 0;
      uStack_728 = _UNK_00412358;
      local_730 = _DAT_00412350;
      uStack_718 = DAT_00414630._8_8_;
      local_720 = (undefined8)DAT_00414630;
      local_760 = 1;
                    /* try { // try from 0146be08 to 0146be0f has its CatchHandler @ 0146d2dc */
      FUN_00f51a20(auStack_4a0,&local_760);
      FUN_00f50a84(&local_760);
      local_b90 = 3;
      local_b88 = 2;
      bVar4 = *pbVar24;
      uVar18 = *(ulong *)(pbVar24 + 8);
      uVar23 = (ulong)(bVar4 >> 1);
      uVar3 = uVar23;
      if ((bVar4 & 1) != 0) {
        uVar3 = uVar18;
      }
      if (uVar3 == 0xb) {
                    /* try { // try from 0146be48 to 0146be63 has its CatchHandler @ 0146d2cc */
        iVar17 = FUN_01912414(pbVar24,0,0xffffffffffffffff,"P2_ICM42688",0xb);
        if (iVar17 != 0) {
          bVar4 = *pbVar24;
          uVar18 = *(ulong *)(pbVar24 + 8);
          uVar23 = (ulong)(bVar4 >> 1);
          goto LAB_0146be78;
        }
        puVar19 = (undefined8 *)&DAT_003b46cb;
LAB_0146bf34:
        uVar21 = *puVar19;
        uVar20 = *(undefined8 *)((long)puVar19 + 7);
        local_760._1_3_ = (undefined3)uVar21;
        local_760 = CONCAT31(local_760._1_3_,0x1e);
        uStack_75c = (undefined2)((ulong)uVar21 >> 0x18);
        uStack_75a = (undefined2)((ulong)uVar21 >> 0x28);
        cStack_758 = (char)uVar20;
        uStack_757 = (undefined5)((ulong)uVar20 >> 8);
        uStack_752 = (undefined1)((ulong)uVar20 >> 0x30);
        uStack_751 = (undefined1)((ulong)uVar20 >> 0x38);
        local_750 = local_750 & 0xffffffffffffff00;
      }
      else {
LAB_0146be78:
        uVar3 = uVar23;
        if ((bVar4 & 1) != 0) {
          uVar3 = uVar18;
        }
        if (uVar3 == 9) {
                    /* try { // try from 0146be88 to 0146bea3 has its CatchHandler @ 0146d2c8 */
          iVar17 = FUN_01912414(pbVar24,0,0xffffffffffffffff,"P2_BMI085",9);
          if (iVar17 != 0) {
            bVar4 = *pbVar24;
            uVar18 = *(ulong *)(pbVar24 + 8);
            uVar23 = (ulong)(bVar4 >> 1);
            goto LAB_0146beb8;
          }
          local_760._1_3_ = (undefined3)_DAT_003b58dd;
          local_760 = CONCAT31(local_760._1_3_,0x1a);
          uStack_75c = (undefined2)((uint5)_DAT_003b58dd >> 0x18);
          uStack_75a = (undefined2)s_2_BMI085_003b58e2._0_3_;
          cStack_758 = SUB31(s_2_BMI085_003b58e2._0_3_,2);
          uStack_757._0_1_ = s_2_BMI085_003b58e2[3];
          uStack_757._1_1_ = s_2_BMI085_003b58e2[4];
          uStack_757._2_1_ = s_2_BMI085_003b58e2[5];
          uStack_757._3_1_ = s_2_BMI085_003b58e2[6];
          uStack_757._4_1_ = s_2_BMI085_003b58e2[7];
          uStack_752 = 0;
        }
        else {
LAB_0146beb8:
          if ((bVar4 & 1) != 0) {
            uVar23 = uVar18;
          }
                    /* try { // try from 0146bec8 to 0146bee3 has its CatchHandler @ 0146d2b4 */
          if ((uVar23 == 0xb) &&
             (iVar17 = FUN_01912414(pbVar24,0,0xffffffffffffffff,"P3_ICM42688",0xb), iVar17 == 0)) {
            puVar19 = (undefined8 *)&DAT_003b46af;
            goto LAB_0146bf34;
          }
                    /* try { // try from 0146bee8 to 0146bef3 has its CatchHandler @ 0146d2d0 */
          FUN_01911874(&local_760,pbVar24);
        }
      }
      if ((local_b80 & 1) != 0) {
        free(local_b70);
      }
      local_b80 = CONCAT26(uStack_75a,CONCAT24(uStack_75c,local_760));
      auVar25[8] = cStack_758;
      auVar25._0_8_ = local_b80;
      auVar25[9] = (char)uStack_757;
      auVar25[10] = uStack_757._1_1_;
      auVar25[0xb] = uStack_757._2_1_;
      auVar25[0xc] = uStack_757._3_1_;
      auVar25[0xd] = uStack_757._4_1_;
      auVar25[0xe] = uStack_752;
      auVar25[0xf] = uStack_751;
      local_380[0] = 0;
      local_b70 = (void *)local_750;
      uStack_b78 = auVar25._8_8_;
                    /* try { // try from 0146bf80 to 0146bfe7 has its CatchHandler @ 0146d30c */
      FUN_0146729c(&puStack_b68,&DAT_003b838d,local_380);
      local_380[0] = 1;
      FUN_0146729c(&puStack_b68,&DAT_003b7aa9,local_380);
      local_570[0] = 2;
      FUN_0146729c(&puStack_b68,&DAT_003b6643,local_570);
      local_570[0] = 3;
      FUN_0146729c(&puStack_b68,&DAT_003b611d,local_570);
      if (sVar1 == 0) {
        if (param_3 != 9) goto LAB_0146c018;
      }
      else {
        iVar17 = memcmp(param_2,"P0_BMI085",sVar1);
        if ((param_3 != 9) || (iVar17 != 0)) {
LAB_0146c018:
          sVar2 = param_3;
          if (10 < param_3) {
            sVar2 = 0xb;
          }
          if (sVar2 == 0) {
            if (param_3 != 0xb) goto LAB_0146c054;
          }
          else {
            iVar17 = memcmp(param_2,"P0_ICM42688",sVar2);
            if ((param_3 != 0xb) || (iVar17 != 0)) {
LAB_0146c054:
              local_760 = 0xffffffff;
              local_710 = 0;
              local_700 = local_700 & 0xffffffff00000000;
              local_580 = 0;
              cStack_758 = 1;
              uStack_757 = 0;
              uStack_752 = 0;
              uStack_751 = 0;
              uStack_748 = 0;
              local_750 = 0;
              uStack_738 = 0;
              local_740 = 0;
              uStack_728 = 0;
              local_730 = 0;
              local_720 = CONCAT44(local_720._4_4_,1);
              uStack_6a8 = 0;
              local_6b0 = 0;
              uStack_6c8 = 0x3ff921fb54442d18;
              local_6d0 = 0x3ff921fb54442d18;
              uStack_6b8 = 0;
              local_6c0 = 0;
              local_6a0 = 0;
              if (sVar2 == 0) {
                if (param_3 != 0xb) goto LAB_0146c0e0;
LAB_0146c18c:
                    /* try { // try from 0146c18c to 0146c197 has its CatchHandler @ 0146d2a0 */
                FUN_01679ee0(&local_950);
                dStack_178 = _UNK_00413908;
                local_180 = _DAT_00413900;
                uStack_168 = _UNK_00412368;
                local_170 = _DAT_00412360;
                uStack_148 = _UNK_00416b78;
                local_150 = _DAT_00416b70;
                local_130 = 0xbf05179446488eba;
                uStack_158 = _UNK_00414a98;
                local_160 = _DAT_00414a90;
                uStack_138 = DAT_0040f590._8_8_;
                local_140 = (undefined8)DAT_0040f590;
                local_190 = 1;
                    /* try { // try from 0146c1f4 to 0146c1fb has its CatchHandler @ 0146d284 */
                FUN_00f51a20(auStack_880,&local_190);
              }
              else {
                iVar17 = memcmp(param_2,"P3_ICM42688",sVar2);
                if ((param_3 == 0xb) && (iVar17 == 0)) goto LAB_0146c18c;
LAB_0146c0e0:
                sVar2 = param_3;
                if (0xc < param_3) {
                  sVar2 = 0xd;
                }
                if (sVar2 == 0) {
                  if (param_3 != 0xd) goto LAB_0146c13c;
                  goto LAB_0146c18c;
                }
                iVar17 = memcmp(param_2,&DAT_003b46f5,sVar2);
                if (((param_3 == 0xd) && (iVar17 == 0)) ||
                   ((iVar17 = memcmp(param_2,&DAT_003b46db,sVar2), param_3 == 0xd && (iVar17 == 0)))
                   ) goto LAB_0146c18c;
LAB_0146c13c:
                sVar2 = param_3;
                if (0xb < param_3) {
                  sVar2 = 0xc;
                }
                if (sVar2 == 0) {
                  if (param_3 == 0xc) goto LAB_0146c18c;
                }
                else {
                  iVar17 = memcmp(param_2,"DVT_ICM42688",sVar2);
                  if (((param_3 == 0xc) && (iVar17 == 0)) ||
                     ((iVar17 = memcmp(param_2,"PVT_ICM42688",sVar2), param_3 == 0xc &&
                      (iVar17 == 0)))) goto LAB_0146c18c;
                }
                    /* try { // try from 0146d1ec to 0146d1f7 has its CatchHandler @ 0146d280 */
                FUN_01679ee0(&local_950);
                dStack_178 = _UNK_00413958;
                local_180 = _DAT_00413950;
                uStack_168 = _UNK_0040f0e8;
                local_170 = _DAT_0040f0e0;
                uStack_148 = _UNK_00416b78;
                local_150 = _DAT_00416b70;
                local_130 = 0xbf05179446488eba;
                uStack_158 = _UNK_00414a98;
                local_160 = _DAT_00414a90;
                uStack_138 = DAT_0040f590._8_8_;
                local_140 = (undefined8)DAT_0040f590;
                local_190 = 1;
                    /* try { // try from 0146d254 to 0146d25b has its CatchHandler @ 0146d27c */
                FUN_00f51a20(auStack_880,&local_190);
              }
              FUN_00f50a84(&local_190);
              cStack_758 = SUB81(dStack_948,0);
              uStack_757 = (undefined5)((ulong)dStack_948 >> 8);
              uStack_752 = (undefined1)((ulong)dStack_948 >> 0x30);
              uStack_751 = (undefined1)((ulong)dStack_948 >> 0x38);
              local_760 = SUB84(local_950,0);
              uStack_75c = (undefined2)((ulong)local_950 >> 0x20);
              uStack_75a = (undefined2)((ulong)local_950 >> 0x30);
              FUN_00f51690(&local_750,&local_940);
              FUN_00f51cac(&local_940);
              local_760 = 4;
                    /* try { // try from 0146c230 to 0146c243 has its CatchHandler @ 0146d2a4 */
              FUN_0146729c(&puStack_b68,&DAT_003b5e16,&local_760);
              FUN_00f51cac(&local_750);
            }
          }
        }
      }
      local_a10[0] = 0;
                    /* try { // try from 0146c25c to 0146d11f has its CatchHandler @ 0146d30c */
      FUN_014676dc(&local_b50,"imu",local_a10);
      local_bb0[0] = 0;
      FUN_0146d378(&puStack_b38,&DAT_0039b726,local_bb0);
      if (sVar1 == 0) {
        if (param_3 != 9) goto LAB_0146c404;
LAB_0146c2ac:
        FUN_0146d5ec(&local_b90,1);
        local_750 = 0xbfbac258d5842b73;
        cStack_758 = (char)_UNK_00413518;
        uStack_757 = (undefined5)((ulong)_UNK_00413518 >> 8);
        uStack_752 = (undefined1)((ulong)_UNK_00413518 >> 0x30);
        uStack_751 = (undefined1)((ulong)_UNK_00413518 >> 0x38);
        local_760 = (undefined4)_DAT_00413510;
        uStack_75c = (undefined2)((ulong)_DAT_00413510 >> 0x20);
        uStack_75a = (undefined2)((ulong)_DAT_00413510 >> 0x30);
        dStack_948 = 0.0;
        local_740 = _UNK_0040ffd8;
        uStack_748 = _DAT_0040ffd0;
        local_950 = 0.0;
        local_920 = 0.0;
        local_930 = 0.0;
        dStack_928 = 0.0;
        local_940 = 0.0;
        dStack_938 = 1.0;
        uStack_738 = 0;
        uStack_728 = _UNK_004127c8;
        local_730 = _DAT_004127c0;
        local_720 = 0x3fefd31fcd24e161;
        auVar26._8_8_ = 0;
        auVar26._0_8_ = DAT_004186e8;
        FUN_01772a38(&local_190,auVar26,&local_760);
        dVar35 = (double)CONCAT44(uStack_18c,local_190);
        dStack_938 = ((dStack_178 * DAT_00418110 - dVar35 * 0.0) - local_188) - local_180 * 0.0;
        local_940 = (local_188 * 0.0 + dStack_178 * 0.0 + DAT_00418110 * local_180) - dVar35;
        local_950 = (local_180 + dStack_178 * 0.0 + DAT_00418110 * dVar35) - local_188 * 0.0;
        dStack_948 = (dVar35 * 0.0 + dStack_178 + DAT_00418110 * local_188) - local_180 * 0.0;
        dVar35 = SQRT(local_940 * local_940 + local_950 * local_950 +
                      dStack_938 * dStack_938 + dStack_948 * dStack_948);
        local_920 = -0.058062134;
        local_950 = local_950 / dVar35;
        dStack_948 = dStack_948 / dVar35;
        local_940 = local_940 / dVar35;
        dStack_938 = dStack_938 / dVar35;
        dStack_928 = (double)_UNK_00415498;
        local_930 = (double)_DAT_00415490;
        FUN_014679c8(&local_a70,"imu",&local_950);
      }
      else {
        iVar17 = memcmp(param_2,"P0_BMI085",sVar1);
        if ((param_3 == 9) && (iVar17 == 0)) goto LAB_0146c2ac;
LAB_0146c404:
        sVar2 = param_3;
        if (10 < param_3) {
          sVar2 = 0xb;
        }
        if (sVar2 == 0) {
          if (param_3 == 0xb) goto LAB_0146c474;
LAB_0146c5f8:
          if (sVar1 == 0) {
            if (param_3 != 9) goto LAB_0146c770;
          }
          else {
            iVar17 = memcmp(param_2,"P2_BMI085",sVar1);
            if ((param_3 != 9) || (iVar17 != 0)) {
LAB_0146c770:
              pbVar7 = DAT_01a19be0;
              pbVar24 = DAT_01a19bd8;
              if (DAT_01a19bd8 != DAT_01a19be0) {
                do {
                  bVar4 = *pbVar24;
                  uVar3 = (ulong)(bVar4 >> 1);
                  if ((bVar4 & 1) != 0) {
                    uVar3 = *(ulong *)(pbVar24 + 8);
                  }
                  sVar1 = uVar3;
                  if (param_3 <= uVar3) {
                    sVar1 = param_3;
                  }
                  if (sVar1 == 0) {
                    if (uVar3 == param_3) goto LAB_0146c7d0;
                  }
                  else {
                    pbVar22 = *(byte **)(pbVar24 + 0x10);
                    if ((bVar4 & 1) == 0) {
                      pbVar22 = pbVar24 + 1;
                    }
                    iVar17 = memcmp(pbVar22,param_2,sVar1);
                    if ((uVar3 == param_3) && (iVar17 == 0)) goto LAB_0146c7d0;
                  }
                  pbVar24 = pbVar24 + 0x18;
                } while (pbVar24 != pbVar7);
LAB_0146d260:
                    /* try { // try from 0146d260 to 0146d27b has its CatchHandler @ 0146d30c */
                    /* WARNING: Subroutine does not return */
                FUN_0069f0f8(0,"Fatal error","Not implemented yet...",0x16);
              }
LAB_0146c7d0:
              uVar3 = DAT_004186e8;
              uVar21 = _UNK_00412818;
              uVar20 = _DAT_00412810;
              if (pbVar24 == pbVar7) goto LAB_0146d260;
              dStack_948 = 0.0;
              local_950 = 0.0;
              cStack_758 = (char)_UNK_0040ec38;
              uStack_757 = (undefined5)((ulong)_UNK_0040ec38 >> 8);
              uStack_752 = (undefined1)((ulong)_UNK_0040ec38 >> 0x30);
              uStack_751 = (undefined1)((ulong)_UNK_0040ec38 >> 0x38);
              local_760 = (undefined4)_DAT_0040ec30;
              uStack_75c = (undefined2)((ulong)_DAT_0040ec30 >> 0x20);
              uStack_75a = (undefined2)((ulong)_DAT_0040ec30 >> 0x30);
              local_750 = 0xbfd7f98fa376922e;
              local_740 = _UNK_0040ffd8;
              uStack_748 = _DAT_0040ffd0;
              dStack_938 = 1.0;
              local_920 = 0.0;
              local_930 = 0.0;
              dStack_928 = 0.0;
              local_940 = 0.0;
              uStack_738 = 0;
              uStack_728 = _UNK_00412818;
              local_730 = _DAT_00412810;
              local_720 = 0x3fedab7dc7abfb9c;
              uVar41 = 0;
              auVar29._8_8_ = 0;
              auVar29._0_8_ = DAT_004186e8;
              FUN_01772a38(&local_190,auVar29,&local_760);
              dVar6 = DAT_00418110;
              dVar35 = (double)CONCAT44(uStack_18c,local_190);
              dVar36 = ((dStack_178 * DAT_00418110 - dVar35 * 0.0) - local_188) - local_180 * 0.0;
              dVar42 = (local_188 * 0.0 + dStack_178 * 0.0 + DAT_00418110 * local_180) - dVar35;
              dVar37 = (local_180 + dStack_178 * 0.0 + DAT_00418110 * dVar35) - local_188 * 0.0;
              dVar39 = (dVar35 * 0.0 + dStack_178 + DAT_00418110 * local_188) - local_180 * 0.0;
              dVar35 = SQRT(dVar42 * dVar42 + dVar37 * dVar37 + dVar36 * dVar36 + dVar39 * dVar39);
              dVar37 = dVar37 / dVar35;
              dVar39 = dVar39 / dVar35;
              dVar42 = dVar42 / dVar35;
              dVar36 = dVar36 / dVar35;
              dVar35 = dVar37 * 0.0;
              dVar44 = dVar39 * 0.0;
              dVar46 = dVar42 * 0.0;
              dVar38 = (dVar35 + dVar36 + DAT_00418110 * dVar42) - dVar44;
              dVar43 = (dVar35 - dVar44) + (dVar35 - dVar44);
              dVar50 = ((DAT_00418110 * dVar36 - dVar35) - dVar44) - dVar42;
              dVar40 = (dVar39 + dVar36 * 0.0 + DAT_00418110 * dVar37) - dVar46;
              dVar47 = (dVar44 - dVar46) + (dVar44 - dVar46);
              dVar48 = (dVar46 - dVar35) + (dVar46 - dVar35);
              dVar44 = (dVar46 + dVar36 * 0.0 + DAT_00418110 * dVar39) - dVar37;
              dVar35 = SQRT(dVar38 * dVar38 + dVar40 * dVar40 + dVar50 * dVar50 + dVar44 * dVar44);
              dVar40 = dVar40 / dVar35;
              dVar44 = dVar44 / dVar35;
              dVar38 = dVar38 / dVar35;
              dVar50 = dVar50 / dVar35;
              dVar35 = dVar40 * 0.0;
              dVar45 = dVar44 * 0.0;
              local_950 = dVar38 * 0.0;
              local_940 = (dVar35 + dVar50 + DAT_00418110 * dVar38) - dVar45;
              dVar46 = (dVar35 - dVar45) + (dVar35 - dVar45);
              dStack_938 = ((DAT_00418110 * dVar50 - dVar35) - dVar45) - dVar38;
              dStack_948 = (local_950 + dVar50 * 0.0 + DAT_00418110 * dVar44) - dVar40;
              dVar45 = (dVar45 - local_950) + (dVar45 - local_950);
              dVar49 = (local_950 - dVar35) + (local_950 - dVar35);
              local_950 = (dVar44 + dVar50 * 0.0 + DAT_00418110 * dVar40) - local_950;
              local_920 = dVar43 * dVar36 + 0.0 + (dVar37 * dVar48 - dVar39 * dVar47) + DAT_00418c58
                          + dVar46 * dVar50 + 0.0 + (dVar40 * dVar49 - dVar44 * dVar45);
              dVar35 = SQRT(local_940 * local_940 + local_950 * local_950 +
                            dStack_938 * dStack_938 + dStack_948 * dStack_948);
              local_930 = dVar47 * dVar36 + 0.0 + (dVar43 * dVar39 - dVar42 * dVar48) +
                          _DAT_00415980 +
                          dVar45 * dVar50 + 0.0 + (dVar46 * dVar44 - dVar38 * dVar49);
              dStack_928 = dVar48 * dVar36 + 0.0 + (dVar42 * dVar47 - dVar43 * dVar37) +
                           _UNK_00415988 +
                           dVar49 * dVar50 + 0.0 + (dVar38 * dVar45 - dVar46 * dVar40);
              local_950 = local_950 / dVar35;
              dStack_948 = dStack_948 / dVar35;
              local_940 = local_940 / dVar35;
              dStack_938 = dStack_938 / dVar35;
              FUN_014674f8(&puStack_a88,&DAT_003b838d,&local_950);
              cStack_758 = (char)_UNK_00414af8;
              uStack_757 = (undefined5)((ulong)_UNK_00414af8 >> 8);
              uStack_752 = (undefined1)((ulong)_UNK_00414af8 >> 0x30);
              uStack_751 = (undefined1)((ulong)_UNK_00414af8 >> 0x38);
              local_760 = (undefined4)_DAT_00414af0;
              uStack_75c = (undefined2)((ulong)_DAT_00414af0 >> 0x20);
              uStack_75a = (undefined2)((ulong)_DAT_00414af0 >> 0x30);
              local_750 = 0x3fd7f98fa376922e;
              local_740 = _UNK_0040f008;
              uStack_748 = _DAT_0040f000;
              uStack_738 = 0;
              uStack_728 = uVar21;
              local_730 = uVar20;
              local_720 = 0x3fedab7dc7abfb9c;
              auVar30._8_8_ = uVar41;
              auVar30._0_8_ = uVar3;
              FUN_01772a38(&local_190,auVar30,&local_760);
              dVar35 = (double)CONCAT44(uStack_18c,local_190);
              dVar39 = (dVar35 * 0.0 + dStack_178 + dVar6 * local_188) - local_180 * 0.0;
              dVar36 = ((dStack_178 * dVar6 - dVar35 * 0.0) - local_188) - local_180 * 0.0;
              dVar38 = (local_188 * 0.0 + dStack_178 * 0.0 + dVar6 * local_180) - dVar35;
              dVar37 = (local_180 + dStack_178 * 0.0 + dVar6 * dVar35) - local_188 * 0.0;
              dVar35 = SQRT(dVar38 * dVar38 + dVar37 * dVar37 + dVar36 * dVar36 + dVar39 * dVar39);
              dVar37 = dVar37 / dVar35;
              dVar39 = dVar39 / dVar35;
              dVar38 = dVar38 / dVar35;
              dVar36 = dVar36 / dVar35;
              dVar35 = dVar37 * 0.0;
              dVar40 = dVar39 * 0.0;
              dVar44 = dVar38 * 0.0;
              local_940 = (dVar35 + dVar36 + dVar6 * dVar38) - dVar40;
              local_950 = (dVar39 + dVar36 * 0.0 + dVar6 * dVar37) - dVar44;
              dVar50 = (dVar35 - dVar40) + (dVar35 - dVar40);
              dStack_948 = (dVar44 + dVar36 * 0.0 + dVar6 * dVar39) - dVar37;
              dVar42 = (dVar40 - dVar44) + (dVar40 - dVar44);
              dVar44 = (dVar44 - dVar35) + (dVar44 - dVar35);
              dStack_938 = ((dVar6 * dVar36 - dVar35) - dVar40) - dVar38;
              dVar35 = SQRT(local_940 * local_940 + local_950 * local_950 +
                            dStack_938 * dStack_938 + dStack_948 * dStack_948);
              local_920 = dVar50 * dVar36 + 0.0 + (dVar37 * dVar44 - dVar39 * dVar42) + DAT_00418048
              ;
              local_930 = dVar42 * dVar36 + 0.0 + (dVar50 * dVar39 - dVar38 * dVar44) +
                          _DAT_00416320;
              dStack_928 = dVar44 * dVar36 + 0.0 + (dVar38 * dVar42 - dVar50 * dVar37) +
                           _UNK_00416328;
              local_950 = local_950 / dVar35;
              dStack_948 = dStack_948 / dVar35;
              local_940 = local_940 / dVar35;
              dStack_938 = dStack_938 / dVar35;
              FUN_014674f8(&puStack_a88,&DAT_003b7aa9,&local_950);
              local_750 = 0xbfb6317268d32831;
              cStack_758 = (char)_UNK_00416bc8;
              uStack_757 = (undefined5)((ulong)_UNK_00416bc8 >> 8);
              uStack_752 = (undefined1)((ulong)_UNK_00416bc8 >> 0x30);
              uStack_751 = (undefined1)((ulong)_UNK_00416bc8 >> 0x38);
              local_760 = (undefined4)_DAT_00416bc0;
              uStack_75c = (undefined2)((ulong)_DAT_00416bc0 >> 0x20);
              uStack_75a = (undefined2)((ulong)_DAT_00416bc0 >> 0x30);
              local_740 = _UNK_00412cf8;
              uStack_748 = _DAT_00412cf0;
              uStack_738 = 0xbfefdc0fcb4f1e4b;
              uStack_728 = _UNK_00413098;
              local_730 = _DAT_00413090;
              local_720 = 0xbfa205dd8f92af9b;
              auVar31._8_8_ = uVar41;
              auVar31._0_8_ = uVar3;
              FUN_01772a38(&local_190,auVar31,&local_760);
              dVar35 = (double)CONCAT44(uStack_18c,local_190);
              dStack_928 = (double)_UNK_0040f5f8;
              local_930 = (double)_DAT_0040f5f0;
              dStack_938 = ((dStack_178 * dVar6 - dVar35 * 0.0) - local_188) - local_180 * 0.0;
              local_940 = (local_188 * 0.0 + dStack_178 * 0.0 + dVar6 * local_180) - dVar35;
              dStack_948 = (dVar35 * 0.0 + dStack_178 + dVar6 * local_188) - local_180 * 0.0;
              local_950 = (local_180 + dStack_178 * 0.0 + dVar6 * dVar35) - local_188 * 0.0;
              dVar35 = SQRT(local_940 * local_940 + local_950 * local_950 +
                            dStack_938 * dStack_938 + dStack_948 * dStack_948);
              local_950 = local_950 / dVar35;
              dStack_948 = dStack_948 / dVar35;
              local_940 = local_940 / dVar35;
              dStack_938 = dStack_938 / dVar35;
              local_920 = -0.02295004800000001;
              FUN_014674f8(&puStack_a88,&DAT_003b6643,&local_950);
              local_750 = 0xbfb6317268d32831;
              cStack_758 = (char)_UNK_00413e28;
              uStack_757 = (undefined5)((ulong)_UNK_00413e28 >> 8);
              uStack_752 = (undefined1)((ulong)_UNK_00413e28 >> 0x30);
              uStack_751 = (undefined1)((ulong)_UNK_00413e28 >> 0x38);
              local_760 = (undefined4)_DAT_00413e20;
              uStack_75c = (undefined2)((ulong)_DAT_00413e20 >> 0x20);
              uStack_75a = (undefined2)((ulong)_DAT_00413e20 >> 0x30);
              local_740 = _UNK_0040fa68;
              uStack_748 = _DAT_0040fa60;
              uStack_738 = 0x3fefdc0fcb4f1e4b;
              uStack_728 = _UNK_00417098;
              local_730 = _DAT_00417090;
              local_720 = 0xbfa205dd8f92af9b;
              auVar32._8_8_ = uVar41;
              auVar32._0_8_ = uVar3;
              FUN_01772a38(&local_190,auVar32,&local_760);
              dVar35 = (double)CONCAT44(uStack_18c,local_190);
              dStack_928 = (double)_UNK_004123c8;
              local_930 = (double)_DAT_004123c0;
              dStack_938 = ((dStack_178 * dVar6 - dVar35 * 0.0) - local_188) - local_180 * 0.0;
              local_940 = (local_188 * 0.0 + dStack_178 * 0.0 + dVar6 * local_180) - dVar35;
              dStack_948 = (dVar35 * 0.0 + dStack_178 + dVar6 * local_188) - local_180 * 0.0;
              local_950 = (local_180 + dStack_178 * 0.0 + dVar6 * dVar35) - local_188 * 0.0;
              dVar35 = SQRT(local_940 * local_940 + local_950 * local_950 +
                            dStack_938 * dStack_938 + dStack_948 * dStack_948);
              local_950 = local_950 / dVar35;
              dStack_948 = dStack_948 / dVar35;
              local_940 = local_940 / dVar35;
              dStack_938 = dStack_938 / dVar35;
              local_920 = -0.02295004799999999;
              FUN_014674f8(&puStack_a88,&DAT_003b611d,&local_950);
              local_750 = 0x8000000000000000;
              cStack_758 = (char)_UNK_00414218;
              uStack_757 = (undefined5)((ulong)_UNK_00414218 >> 8);
              uStack_752 = (undefined1)((ulong)_UNK_00414218 >> 0x30);
              uStack_751 = (undefined1)((ulong)_UNK_00414218 >> 0x38);
              local_760 = (undefined4)_DAT_00414210;
              uStack_75c = (undefined2)((ulong)_DAT_00414210 >> 0x20);
              uStack_75a = (undefined2)((ulong)_DAT_00414210 >> 0x30);
              local_740 = _UNK_0040fd58;
              uStack_748 = _DAT_0040fd50;
              uStack_738 = 0xbfc86c6de76427c8;
              uStack_728 = _UNK_0040f5a8;
              local_730 = _DAT_0040f5a0;
              local_720 = 0x3fef697d06bbdbe4;
              auVar33._8_8_ = uVar41;
              auVar33._0_8_ = uVar3;
              FUN_01772a38(&local_190,auVar33,&local_760);
              dVar35 = (double)CONCAT44(uStack_18c,local_190);
              dStack_928 = (double)_UNK_0040f5b8;
              local_930 = (double)_DAT_0040f5b0;
              dStack_938 = ((dStack_178 * dVar6 - dVar35 * 0.0) - local_188) - local_180 * 0.0;
              local_940 = (local_188 * 0.0 + dStack_178 * 0.0 + dVar6 * local_180) - dVar35;
              dStack_948 = (dVar35 * 0.0 + dStack_178 + dVar6 * local_188) - local_180 * 0.0;
              local_950 = (local_180 + dStack_178 * 0.0 + dVar6 * dVar35) - local_188 * 0.0;
              dVar35 = SQRT(local_940 * local_940 + local_950 * local_950 +
                            dStack_938 * dStack_938 + dStack_948 * dStack_948);
              local_950 = local_950 / dVar35;
              dStack_948 = dStack_948 / dVar35;
              local_940 = local_940 / dVar35;
              dStack_938 = dStack_938 / dVar35;
              local_920 = -0.059721355;
              FUN_014674f8(&puStack_a88,&DAT_003b5e16,&local_950);
              local_750 = 0x3fb9d91ab8e8ea3a;
              cStack_758 = (char)_UNK_00414208;
              uStack_757 = (undefined5)((ulong)_UNK_00414208 >> 8);
              uStack_752 = (undefined1)((ulong)_UNK_00414208 >> 0x30);
              uStack_751 = (undefined1)((ulong)_UNK_00414208 >> 0x38);
              local_760 = (undefined4)_DAT_00414200;
              uStack_75c = (undefined2)((ulong)_DAT_00414200 >> 0x20);
              uStack_75a = (undefined2)((ulong)_DAT_00414200 >> 0x30);
              dStack_938 = 1.0;
              local_740 = _UNK_00410958;
              uStack_748 = _DAT_00410950;
              dStack_948 = 0.0;
              local_950 = 0.0;
              local_920 = 0.0;
              local_930 = 0.0;
              dStack_928 = 0.0;
              local_940 = 0.0;
              uStack_738 = 0xbf9bb1af3a14cec4;
              uStack_728 = _UNK_004127c8;
              local_730 = _DAT_004127c0;
              local_720 = 0x3fefd31fcd24e161;
              auVar34._8_8_ = uVar41;
              auVar34._0_8_ = uVar3;
              FUN_01772a38(&local_190,auVar34,&local_760);
              dVar35 = (double)CONCAT44(uStack_18c,local_190);
              dStack_928 = (double)_UNK_004127d8;
              local_930 = (double)_DAT_004127d0;
              dStack_938 = ((dStack_178 * dVar6 - dVar35 * 0.0) - local_188) - local_180 * 0.0;
              local_940 = (local_188 * 0.0 + dStack_178 * 0.0 + dVar6 * local_180) - dVar35;
              dStack_948 = (dVar35 * 0.0 + dStack_178 + dVar6 * local_188) - local_180 * 0.0;
              local_950 = (local_180 + dStack_178 * 0.0 + dVar6 * dVar35) - local_188 * 0.0;
              dVar35 = SQRT(local_940 * local_940 + local_950 * local_950 +
                            dStack_938 * dStack_938 + dStack_948 * dStack_948);
              local_920 = -0.061752582;
              local_950 = local_950 / dVar35;
              dStack_948 = dStack_948 / dVar35;
              local_940 = local_940 / dVar35;
              dStack_938 = dStack_938 / dVar35;
              FUN_014679c8(&local_a70,"imu",&local_950);
              goto LAB_0146d108;
            }
          }
          FUN_0146e050(&local_b90);
          local_750 = 0xbfbac27a63736cdf;
          cStack_758 = (char)_UNK_00411638;
          uStack_757 = (undefined5)((ulong)_UNK_00411638 >> 8);
          uStack_752 = (undefined1)((ulong)_UNK_00411638 >> 0x30);
          uStack_751 = (undefined1)((ulong)_UNK_00411638 >> 0x38);
          local_760 = (undefined4)_DAT_00411630;
          uStack_75c = (undefined2)((ulong)_DAT_00411630 >> 0x20);
          uStack_75a = (undefined2)((ulong)_DAT_00411630 >> 0x30);
          dStack_948 = 0.0;
          local_740 = _UNK_0040ffd8;
          uStack_748 = _DAT_0040ffd0;
          local_950 = 0.0;
          local_920 = 0.0;
          local_930 = 0.0;
          dStack_928 = 0.0;
          local_940 = 0.0;
          dStack_938 = 1.0;
          uStack_738 = 0;
          uStack_728 = _UNK_00415978;
          local_730 = _DAT_00415970;
          local_720 = 0x3fefd31fcd24e161;
          auVar28._8_8_ = 0;
          auVar28._0_8_ = DAT_004186e8;
          FUN_01772a38(&local_190,auVar28,&local_760);
          dVar35 = (double)CONCAT44(uStack_18c,local_190);
          dStack_938 = ((dStack_178 * DAT_00418110 - dVar35 * 0.0) - local_188) - local_180 * 0.0;
          local_940 = (local_188 * 0.0 + dStack_178 * 0.0 + DAT_00418110 * local_180) - dVar35;
          local_950 = (local_180 + dStack_178 * 0.0 + DAT_00418110 * dVar35) - local_188 * 0.0;
          dStack_948 = (dVar35 * 0.0 + dStack_178 + DAT_00418110 * local_188) - local_180 * 0.0;
          dVar35 = SQRT(local_940 * local_940 + local_950 * local_950 +
                        dStack_938 * dStack_938 + dStack_948 * dStack_948);
          local_920 = -0.06010814;
          local_950 = local_950 / dVar35;
          dStack_948 = dStack_948 / dVar35;
          local_940 = local_940 / dVar35;
          dStack_938 = dStack_938 / dVar35;
          dStack_928 = (double)_UNK_0040e848;
          local_930 = (double)_DAT_0040e840;
          FUN_014679c8(&local_a70,"imu",&local_950);
        }
        else {
          iVar17 = memcmp(param_2,"P0_ICM42688",sVar2);
          if ((param_3 == 0xb) && (iVar17 == 0)) {
LAB_0146c474:
            FUN_0146d5ec(&local_b90,1);
            FUN_0146ddb8(&local_b90);
          }
          else {
            iVar17 = memcmp(param_2,"P1_ICM42688",sVar2);
            if ((param_3 == 0xb) && (iVar17 == 0)) {
              FUN_0146d5ec(&local_b90,0);
              FUN_0146ddb8(&local_b90);
            }
            else {
              iVar17 = memcmp(param_2,"P2_ICM42688",sVar2);
              if ((param_3 != 0xb) || (iVar17 != 0)) goto LAB_0146c5f8;
              FUN_0146e050(&local_b90);
              local_750 = 0;
              cStack_758 = (char)_UNK_0040f008;
              uStack_757 = (undefined5)((ulong)_UNK_0040f008 >> 8);
              uStack_752 = (undefined1)((ulong)_UNK_0040f008 >> 0x30);
              uStack_751 = (undefined1)((ulong)_UNK_0040f008 >> 0x38);
              local_760 = (undefined4)_DAT_0040f000;
              uStack_75c = (undefined2)((ulong)_DAT_0040f000 >> 0x20);
              uStack_75a = (undefined2)((ulong)_DAT_0040f000 >> 0x30);
              dStack_938 = 1.0;
              local_740 = _UNK_00411638;
              uStack_748 = _DAT_00411630;
              dStack_948 = 0.0;
              local_950 = 0.0;
              local_920 = 0.0;
              local_930 = 0.0;
              dStack_928 = 0.0;
              local_940 = 0.0;
              uStack_738 = 0xbfbac27a63736cdf;
              uStack_728 = _UNK_00415978;
              local_730 = _DAT_00415970;
              local_720 = 0x3fefd31fcd24e161;
              auVar27._8_8_ = 0;
              auVar27._0_8_ = DAT_004186e8;
              FUN_01772a38(&local_190,auVar27,&local_760);
              dVar35 = (double)CONCAT44(uStack_18c,local_190);
              dStack_938 = ((dStack_178 * DAT_00418110 - dVar35 * 0.0) - local_188) -
                           local_180 * 0.0;
              local_940 = (local_188 * 0.0 + dStack_178 * 0.0 + DAT_00418110 * local_180) - dVar35;
              local_950 = (local_180 + dStack_178 * 0.0 + DAT_00418110 * dVar35) - local_188 * 0.0;
              dStack_948 = (dVar35 * 0.0 + dStack_178 + DAT_00418110 * local_188) - local_180 * 0.0;
              dVar35 = SQRT(local_940 * local_940 + local_950 * local_950 +
                            dStack_938 * dStack_938 + dStack_948 * dStack_948);
              local_920 = -0.06042956;
              local_950 = local_950 / dVar35;
              dStack_948 = dStack_948 / dVar35;
              local_940 = local_940 / dVar35;
              dStack_938 = dStack_938 / dVar35;
              dStack_928 = (double)_UNK_00416bb8;
              local_930 = (double)_DAT_00416bb0;
              FUN_014679c8(&local_a70,"imu",&local_950);
            }
          }
        }
      }
LAB_0146d108:
      local_aa8 = 1;
      FUN_01912490(&local_aa0,"imu");
      *(undefined1 *)(param_1 + 0x180) = 0;
      FUN_00ffec14(param_1,&local_b90);
      *(undefined1 *)(param_1 + 0x180) = 1;
      FUN_00f51cac(&local_560);
      FUN_00f51cac(&uStack_370);
      if ((local_ba8 & 1) == 0) {
        FUN_00f9cfb8(&local_b90);
      }
      else {
        free(local_b98);
        FUN_00f9cfb8(&local_b90);
      }
      if (((byte)uStack_9f0 & 1) != 0) {
        free(pvStack_9e0);
      }
      if (((byte)local_a08 & 1) == 0) {
        if (*(long *)(lVar5 + 0x28) == local_78) {
          s_2_BMI085_003b58e2[0] = (char)s_2_BMI085_003b58e2._0_3_;
          s_2_BMI085_003b58e2[1] = SUB31(s_2_BMI085_003b58e2._0_3_,1);
          s_2_BMI085_003b58e2[2] = SUB31(s_2_BMI085_003b58e2._0_3_,2);
          s_2_BMI085_003b58e2[3] = (char)s_2_BMI085_003b58e2._3_5_;
          s_2_BMI085_003b58e2[4] = SUB51(s_2_BMI085_003b58e2._3_5_,1);
          s_2_BMI085_003b58e2[5] = SUB51(s_2_BMI085_003b58e2._3_5_,2);
          s_2_BMI085_003b58e2[6] = SUB51(s_2_BMI085_003b58e2._3_5_,3);
          s_2_BMI085_003b58e2[7] = SUB51(s_2_BMI085_003b58e2._3_5_,4);
          return;
        }
      }
      else {
        free(local_9f8);
        if (*(long *)(lVar5 + 0x28) == local_78) {
          return;
        }
      }
      goto LAB_0146bb50;
    }
  }
  else {
    do {
      bVar4 = *pbVar24;
      uVar3 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar3 = *(ulong *)(pbVar24 + 8);
      }
      sVar1 = uVar3;
      if (param_3 <= uVar3) {
        sVar1 = param_3;
      }
      if (sVar1 == 0) {
        if (uVar3 == param_3) goto LAB_0146b950;
      }
      else {
        pbVar22 = *(byte **)(pbVar24 + 0x10);
        if ((bVar4 & 1) == 0) {
          pbVar22 = pbVar24 + 1;
        }
        iVar17 = memcmp(pbVar22,param_2,sVar1);
        if ((uVar3 == param_3) && (iVar17 == 0)) goto LAB_0146b950;
      }
      pbVar24 = pbVar24 + 0x18;
    } while (pbVar24 != pbVar7);
  }
  if ((PTR_PTR_019a57a0[0x10] & 0xe) != 0) {
    FUN_014671a0(PTR_PTR_019a57a0,2,"Unsupported build version {}.",0x1d,param_2,param_3);
  }
  *(undefined1 *)(param_1 + 0x180) = 0;
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
LAB_0146bb50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0146d378  FUN_0146d378  size=208

undefined1  [16] FUN_0146d378(long *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 *local_38 [2];
  char local_28;
  undefined8 local_18;
  
  FUN_0146d490(local_38);
                    /* try { // try from 0146d398 to 0146d3a3 has its CatchHandler @ 0146d448 */
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_18,local_38[0] + 4);
  puVar3 = local_38[0];
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    *local_38[0] = 0;
    local_38[0][1] = 0;
    local_38[0][2] = local_18;
    *puVar1 = local_38[0];
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    local_38[0] = (undefined8 *)0x0;
    if (puVar3 != (undefined8 *)0x0) {
      if (local_28 != '\0') {
        if ((*(byte *)(puVar3 + 8) & 1) != 0) {
          free((void *)puVar3[10]);
        }
        if ((*(byte *)(puVar3 + 4) & 1) != 0) {
          free((void *)puVar3[6]);
        }
      }
      free(puVar3);
    }
    uVar2 = 0;
    local_38[0] = puVar4;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = local_38[0];
  return auVar5;
}


// ==== 0146d490  FUN_0146d490  size=220

void FUN_0146d490(long *param_1,long param_2,char *param_3,undefined4 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  
  lVar1 = FUN_0068b3fc(0x58);
  *param_1 = lVar1;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 0146d564 to 0146d56b has its CatchHandler @ 0146d5a4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(lVar1 + 0x20);
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x21);
    *(char *)(lVar1 + 0x20) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0146d52c;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0146d504 to 0146d50b has its CatchHandler @ 0146d5a4 */
    __dest = (void *)FUN_0068b3fc(uVar2);
    *(size_t *)(lVar1 + 0x28) = __n;
    *(void **)(lVar1 + 0x30) = __dest;
    *(ulong *)(lVar1 + 0x20) = uVar2 | 1;
  }
  memcpy(__dest,param_3,__n);
LAB_0146d52c:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x38) = *param_4;
                    /* try { // try from 0146d53c to 0146d543 has its CatchHandler @ 0146d56c */
  FUN_01911874(lVar1 + 0x40,param_4 + 2);
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 0146d5ec  FUN_0146d5ec  size=1996

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0146d5ec(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double local_88;
  double local_80;
  long local_68;
  
  uVar11 = DAT_004186e8;
  dVar5 = _UNK_00414fc8;
  dVar4 = _DAT_00414fc0;
  uVar9 = _UNK_00412818;
  uVar8 = _DAT_00412810;
  uVar7 = _UNK_0040ffd8;
  uVar6 = _DAT_0040ffd0;
  uVar3 = _UNK_0040ec38;
  uVar2 = _DAT_0040ec30;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_a0 = 0.0;
  dStack_98 = 1.0;
  local_b0 = 0.0;
  dStack_a8 = 0.0;
  local_88 = 0.0;
  local_80 = 0.0;
  local_90 = 0.0;
  uStack_118 = _UNK_0040ec38;
  local_120 = _DAT_0040ec30;
  local_110 = 0xbfd7f98fa376922e;
  uStack_100 = _UNK_0040ffd8;
  local_108 = _DAT_0040ffd0;
  local_f8 = 0;
  uStack_e8 = _UNK_00412818;
  local_f0 = _DAT_00412810;
  local_e0 = 0x3fedab7dc7abfb9c;
  FUN_01772a38(&local_d0,DAT_004186e8,&local_120);
  dVar10 = DAT_00418110;
  dVar15 = dVar5 * 0.0;
  dVar14 = 0.05001941 - dVar15;
  dVar16 = dVar4 * 0.0 - 0.0;
  dStack_98 = ((dStack_b8 * DAT_00418110 - local_d0 * 0.0) - dStack_c8) - local_c0 * 0.0;
  local_a0 = (dStack_c8 * 0.0 + dStack_b8 * 0.0 + DAT_00418110 * local_c0) - local_d0;
  local_b0 = (local_c0 + dStack_b8 * 0.0 + DAT_00418110 * local_d0) - dStack_c8 * 0.0;
  dVar15 = dVar15 - dVar4;
  dStack_a8 = (local_d0 * 0.0 + dStack_b8 + DAT_00418110 * dStack_c8) - local_c0 * 0.0;
  dVar14 = dVar14 + dVar14;
  dVar16 = dVar16 + dVar16;
  dVar15 = dVar15 + dVar15;
  dVar12 = dVar16 * 0.0;
  local_80 = DAT_00418110 * dVar15 + 0.05001941 + (dVar12 - dVar14) + 0.0;
  dVar13 = SQRT(local_a0 * local_a0 + local_b0 * local_b0 +
                dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
  param_1 = param_1 + 0x108;
  local_90 = dVar4 + dVar14 * 6.123233995736766e-17 + (dVar15 - dVar12) + 0.0;
  local_88 = dVar5 + dVar16 * 6.123233995736766e-17 + (dVar14 * 0.0 - dVar15 * 0.0) + 0.0;
  local_b0 = local_b0 / dVar13;
  dStack_a8 = dStack_a8 / dVar13;
  local_a0 = local_a0 / dVar13;
  dStack_98 = dStack_98 / dVar13;
  FUN_014674f8(param_1,&DAT_003b838d,&local_b0);
  dVar5 = _UNK_0040ec48;
  dVar4 = _DAT_0040ec40;
  local_110 = 0xbfd7f98fa376922e;
  uStack_118 = uVar3;
  local_120 = uVar2;
  uStack_100 = uVar7;
  local_108 = uVar6;
  local_f8 = 0;
  uStack_e8 = uVar9;
  local_f0 = uVar8;
  local_e0 = 0x3fedab7dc7abfb9c;
  FUN_01772a38(&local_d0,uVar11,&local_120);
  dVar15 = dVar5 * 0.0;
  dStack_a8 = (local_d0 * 0.0 + dStack_b8 + dVar10 * dStack_c8) - local_c0 * 0.0;
  dStack_98 = ((dStack_b8 * dVar10 - local_d0 * 0.0) - dStack_c8) - local_c0 * 0.0;
  dVar13 = 0.05001941 - dVar15;
  dVar16 = dVar4 * 0.0 - 0.0;
  local_a0 = (dStack_c8 * 0.0 + dStack_b8 * 0.0 + dVar10 * local_c0) - local_d0;
  local_b0 = (local_c0 + dStack_b8 * 0.0 + dVar10 * local_d0) - dStack_c8 * 0.0;
  dVar13 = dVar13 + dVar13;
  dVar16 = dVar16 + dVar16;
  dVar15 = dVar15 - dVar4;
  dVar15 = dVar15 + dVar15;
  dVar12 = dVar16 * 0.0;
  dVar14 = SQRT(local_a0 * local_a0 + local_b0 * local_b0 +
                dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
  local_80 = dVar10 * dVar15 + 0.05001941 + (dVar12 - dVar13) + 0.0;
  local_90 = dVar4 + dVar13 * 6.123233995736766e-17 + (dVar15 - dVar12) + 0.0;
  local_88 = dVar5 + dVar16 * 6.123233995736766e-17 + (dVar13 * 0.0 - dVar15 * 0.0) + 0.0;
  local_b0 = local_b0 / dVar14;
  dStack_a8 = dStack_a8 / dVar14;
  local_a0 = local_a0 / dVar14;
  dStack_98 = dStack_98 / dVar14;
  FUN_014674f8(param_1,&DAT_003b7aa9,&local_b0);
  dVar5 = _UNK_004170a8;
  dVar4 = _DAT_004170a0;
  local_110 = 0xbfc63a19008205ff;
  uStack_118 = _UNK_00414b08;
  local_120 = _DAT_00414b00;
  uStack_100 = _UNK_00412d08;
  local_108 = _DAT_00412d00;
  local_f8 = 0xbfef838c111ada77;
  uStack_e8 = _UNK_0040fd98;
  local_f0 = _DAT_0040fd90;
  local_e0 = 0;
  FUN_01772a38(&local_d0,uVar11,&local_120);
  dVar15 = dVar5 * 0.0;
  dStack_a8 = (local_d0 * 0.0 + dStack_b8 + dVar10 * dStack_c8) - local_c0 * 0.0;
  dStack_98 = ((dStack_b8 * dVar10 - local_d0 * 0.0) - dStack_c8) - local_c0 * 0.0;
  dVar13 = 0.0215 - dVar15;
  dVar16 = dVar4 * 0.0 - 0.0;
  local_a0 = (dStack_c8 * 0.0 + dStack_b8 * 0.0 + dVar10 * local_c0) - local_d0;
  local_b0 = (local_c0 + dStack_b8 * 0.0 + dVar10 * local_d0) - dStack_c8 * 0.0;
  dVar13 = dVar13 + dVar13;
  dVar16 = dVar16 + dVar16;
  dVar15 = dVar15 - dVar4;
  dVar15 = dVar15 + dVar15;
  dVar12 = dVar16 * 0.0;
  dVar14 = SQRT(local_a0 * local_a0 + local_b0 * local_b0 +
                dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
  local_80 = dVar10 * dVar15 + 0.0215 + (dVar12 - dVar13) + 0.0;
  local_90 = dVar4 + dVar13 * 6.123233995736766e-17 + (dVar15 - dVar12) + 0.0;
  local_88 = dVar5 + dVar16 * 6.123233995736766e-17 + (dVar13 * 0.0 - dVar15 * 0.0) + 0.0;
  local_b0 = local_b0 / dVar14;
  dStack_a8 = dStack_a8 / dVar14;
  local_a0 = local_a0 / dVar14;
  dStack_98 = dStack_98 / dVar14;
  FUN_014674f8(param_1,&DAT_003b6643,&local_b0);
  dVar12 = _DAT_00414240;
  dVar5 = _UNK_0040ec58;
  dVar4 = _DAT_0040ec50;
  uStack_118 = _UNK_00412828;
  local_120 = _DAT_00412820;
  local_110 = 0xbfc63a19008205ff;
  uStack_100 = _UNK_00414678;
  local_108 = _DAT_00414670;
  local_f8 = 0x3fef838c111ada77;
  uStack_e8 = _UNK_004123d8;
  local_f0 = _DAT_004123d0;
  local_e0 = 0;
  FUN_01772a38(&local_d0,uVar11,&local_120);
  dVar17 = dVar5 * 0.0;
  dStack_a8 = (local_d0 * 0.0 + dStack_b8 + dVar10 * dStack_c8) - local_c0 * 0.0;
  dStack_98 = ((dStack_b8 * dVar10 - local_d0 * 0.0) - dStack_c8) - local_c0 * 0.0;
  dVar14 = dVar12 - dVar17;
  dVar15 = dVar4 * 0.0 - dVar12 * 0.0;
  local_a0 = (dStack_c8 * 0.0 + dStack_b8 * 0.0 + dVar10 * local_c0) - local_d0;
  local_b0 = (local_c0 + dStack_b8 * 0.0 + dVar10 * local_d0) - dStack_c8 * 0.0;
  dVar14 = dVar14 + dVar14;
  dVar15 = dVar15 + dVar15;
  dVar17 = dVar17 - dVar4;
  dVar17 = dVar17 + dVar17;
  dVar13 = dVar15 * 0.0;
  dVar16 = SQRT(local_a0 * local_a0 + local_b0 * local_b0 +
                dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
  local_80 = dVar12 + dVar10 * dVar17 + (dVar13 - dVar14) + 0.0;
  local_90 = dVar4 + dVar14 * 6.123233995736766e-17 + (dVar17 - dVar13) + 0.0;
  local_88 = dVar5 + dVar15 * 6.123233995736766e-17 + (dVar14 * 0.0 - dVar17 * 0.0) + 0.0;
  local_b0 = local_b0 / dVar16;
  dStack_a8 = dStack_a8 / dVar16;
  local_a0 = local_a0 / dVar16;
  dStack_98 = dStack_98 / dVar16;
  FUN_014674f8(param_1,&DAT_003b611d,&local_b0);
  dVar5 = _UNK_004123e8;
  dVar4 = _DAT_004123e0;
  if ((param_2 & 1) == 0) {
    local_110 = 0x8000000000000000;
    uStack_118 = _UNK_00414218;
    local_120 = _DAT_00414210;
    uStack_100 = _UNK_00416338;
    local_108 = _DAT_00416330;
    uStack_e8 = _UNK_00413e38;
    local_f0 = _DAT_00413e30;
    local_e0 = 0x3fef2e09fe86833c;
    local_f8 = _DAT_00411a90;
    FUN_01772a38(&local_d0,uVar11,&local_120);
    dVar15 = dVar5 * 0.0;
    dVar14 = DAT_00417fd0 - dVar15;
    dStack_a8 = (local_d0 * 0.0 + dStack_b8 + dVar10 * dStack_c8) - local_c0 * 0.0;
    local_b0 = (local_c0 + dStack_b8 * 0.0 + dVar10 * local_d0) - dStack_c8 * 0.0;
    dStack_98 = ((dStack_b8 * dVar10 - local_d0 * 0.0) - dStack_c8) - local_c0 * 0.0;
    dVar15 = dVar15 - dVar4;
    local_d0 = (dStack_c8 * 0.0 + dStack_b8 * 0.0 + dVar10 * local_c0) - local_d0;
    dVar15 = dVar15 + dVar15;
    dVar14 = dVar14 + dVar14;
    dVar16 = dVar4 * 0.0 + dVar4 * 0.0;
    dVar12 = dVar16 * 0.0;
    dVar13 = SQRT(local_d0 * local_d0 + local_b0 * local_b0 +
                  dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
    local_80 = DAT_00417fd0 + dVar10 * dVar15 + (dVar12 - dVar14) + 0.0;
    local_90 = dVar4 + dVar14 * 6.123233995736766e-17 + (dVar15 - dVar12) + 0.0;
    local_88 = dVar5 + dVar16 * 6.123233995736766e-17 + dVar15 * -0.0 + dVar14 * 0.0 + 0.0;
    local_b0 = local_b0 / dVar13;
    dStack_a8 = dStack_a8 / dVar13;
    local_a0 = local_d0 / dVar13;
    dStack_98 = dStack_98 / dVar13;
    FUN_014674f8(param_1,&DAT_003b5e16,&local_b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0146ddb8  FUN_0146ddb8  size=664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0146ddb8(long param_1)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double local_48;
  double local_40;
  long local_28;
  
  dVar3 = _UNK_004170b8;
  dVar2 = _DAT_004170b0;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_60 = 0.0;
  dStack_58 = 1.0;
  local_d0 = 0xbfbac258d5842b73;
  local_a0 = 0x3fefd31fcd24e161;
  uStack_d8 = _UNK_00413518;
  local_e0 = _DAT_00413510;
  local_70 = 0.0;
  dStack_68 = 0.0;
  local_48 = 0.0;
  local_40 = 0.0;
  local_50 = 0.0;
  uStack_c0 = _UNK_0040ffd8;
  local_c8 = _DAT_0040ffd0;
  local_b8 = 0;
  uStack_a8 = _UNK_004127c8;
  local_b0 = _DAT_004127c0;
  FUN_01772a38(&local_90,DAT_004186e8,&local_e0);
  dVar14 = dVar3 * 0.0;
  dVar11 = DAT_00418ec8 - dVar14;
  dVar15 = ((dStack_78 * DAT_00418110 - local_90 * 0.0) - dStack_88) - local_80 * 0.0;
  dVar4 = (dStack_88 * 0.0 + dStack_78 * 0.0 + DAT_00418110 * local_80) - local_90;
  dVar5 = (local_80 + dStack_78 * 0.0 + DAT_00418110 * local_90) - dStack_88 * 0.0;
  dVar6 = (local_90 * 0.0 + dStack_78 + DAT_00418110 * dStack_88) - local_80 * 0.0;
  dVar11 = dVar11 + dVar11;
  dVar9 = dVar2 * 0.0 + dVar2 * 0.0;
  dVar14 = dVar14 - dVar2;
  dVar14 = dVar14 + dVar14;
  dVar7 = dVar9 * 0.0;
  dVar8 = SQRT(dVar4 * dVar4 + dVar5 * dVar5 + dVar15 * dVar15 + dVar6 * dVar6);
  dVar4 = dVar4 / dVar8;
  dVar15 = dVar15 / dVar8;
  dVar5 = dVar5 / dVar8;
  dVar6 = dVar6 / dVar8;
  dVar8 = dVar5 * 0.0;
  dVar12 = dVar6 * 0.0;
  local_70 = dVar4 * 0.0;
  dVar10 = (dVar8 - dVar12) + (dVar8 - dVar12);
  dStack_58 = ((DAT_00418110 * dVar15 - dVar8) - dVar12) - dVar4;
  local_60 = (dVar8 + dVar15 + DAT_00418110 * dVar4) - dVar12;
  dStack_68 = (local_70 + dVar15 * 0.0 + DAT_00418110 * dVar6) - dVar5;
  dVar12 = (dVar12 - local_70) + (dVar12 - local_70);
  dVar13 = (local_70 - dVar8) + (local_70 - dVar8);
  local_70 = (dVar6 + dVar15 * 0.0 + DAT_00418110 * dVar5) - local_70;
  local_40 = DAT_00418ec8 + DAT_00418110 * dVar14 + (dVar7 - dVar11) + 0.0 +
             dVar10 * dVar15 + 0.0 + (dVar5 * dVar13 - dVar6 * dVar12);
  dVar8 = SQRT(local_60 * local_60 + local_70 * local_70 +
               dStack_58 * dStack_58 + dStack_68 * dStack_68);
  local_50 = dVar2 + dVar11 * 6.123233995736766e-17 + (dVar14 - dVar7) + 0.0 +
             dVar12 * dVar15 + 0.0 + (dVar10 * dVar6 - dVar4 * dVar13);
  local_48 = dVar3 + dVar9 * 6.123233995736766e-17 + (dVar11 * 0.0 - dVar14 * 0.0) + 0.0 +
             dVar13 * dVar15 + 0.0 + (dVar4 * dVar12 - dVar10 * dVar5);
  local_70 = local_70 / dVar8;
  dStack_68 = dStack_68 / dVar8;
  local_60 = local_60 / dVar8;
  dStack_58 = dStack_58 / dVar8;
  FUN_014679c8(param_1 + 0x120,"imu",&local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0146e050  FUN_0146e050  size=2624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0146e050(long param_1)

{
  long lVar1;
  double dVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double local_98;
  double local_90;
  long local_78;
  
  uVar7 = DAT_004186e8;
  uVar5 = _UNK_00412818;
  uVar4 = _DAT_00412810;
  dVar3 = _UNK_00411258;
  dVar2 = _DAT_00411250;
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_b0 = 0.0;
  dStack_a8 = 1.0;
  local_120 = 0xbfd7f98fa376922e;
  uStack_128 = _UNK_0040ec38;
  local_130 = _DAT_0040ec30;
  local_c0 = 0.0;
  dStack_b8 = 0.0;
  local_98 = 0.0;
  local_90 = 0.0;
  local_a0 = 0.0;
  uStack_110 = _UNK_0040ffd8;
  local_118 = _DAT_0040ffd0;
  local_108 = 0;
  uStack_f8 = _UNK_00412818;
  local_100 = _DAT_00412810;
  local_f0 = 0x3fedab7dc7abfb9c;
  FUN_01772a38(&local_e0,DAT_004186e8,&local_130);
  dVar6 = DAT_00418110;
  dVar23 = dVar3 * 0.0;
  dVar16 = 0.05271941 - dVar23;
  dVar26 = dVar2 * 0.0 + -0.0;
  dVar10 = ((dStack_c8 * DAT_00418110 - local_e0 * 0.0) - dStack_d8) - local_d0 * 0.0;
  dVar8 = (dStack_d8 * 0.0 + dStack_c8 * 0.0 + DAT_00418110 * local_d0) - local_e0;
  dVar23 = dVar23 - dVar2;
  dVar9 = (local_d0 + dStack_c8 * 0.0 + DAT_00418110 * local_e0) - dStack_d8 * 0.0;
  dVar14 = (local_e0 * 0.0 + dStack_c8 + DAT_00418110 * dStack_d8) - local_d0 * 0.0;
  dVar16 = dVar16 + dVar16;
  dVar26 = dVar26 + dVar26;
  dVar23 = dVar23 + dVar23;
  dVar11 = dVar26 * 0.0;
  dVar12 = SQRT(dVar8 * dVar8 + dVar9 * dVar9 + dVar10 * dVar10 + dVar14 * dVar14);
  dVar9 = dVar9 / dVar12;
  dVar14 = dVar14 / dVar12;
  dVar8 = dVar8 / dVar12;
  dVar10 = dVar10 / dVar12;
  dVar12 = dVar9 * 0.0;
  dVar19 = dVar14 * 0.0;
  dVar22 = dVar8 * 0.0;
  dVar13 = (dVar12 + dVar10 + DAT_00418110 * dVar8) - dVar19;
  dVar17 = (dVar12 - dVar19) + (dVar12 - dVar19);
  dVar15 = ((DAT_00418110 * dVar10 - dVar12) - dVar19) - dVar8;
  dVar20 = (dVar14 + dVar10 * 0.0 + DAT_00418110 * dVar9) - dVar22;
  dVar24 = (dVar19 - dVar22) + (dVar19 - dVar22);
  dVar25 = (dVar22 - dVar12) + (dVar22 - dVar12);
  dVar19 = (dVar22 + dVar10 * 0.0 + DAT_00418110 * dVar14) - dVar9;
  dVar12 = SQRT(dVar13 * dVar13 + dVar20 * dVar20 + dVar15 * dVar15 + dVar19 * dVar19);
  dVar20 = dVar20 / dVar12;
  dVar19 = dVar19 / dVar12;
  dVar13 = dVar13 / dVar12;
  dVar15 = dVar15 / dVar12;
  dVar12 = dVar20 * 0.0;
  dVar18 = dVar19 * 0.0;
  dVar21 = dVar13 * 0.0;
  local_b0 = (dVar12 + dVar15 + DAT_00418110 * dVar13) - dVar18;
  local_c0 = (dVar19 + dVar15 * 0.0 + DAT_00418110 * dVar20) - dVar21;
  dStack_a8 = ((DAT_00418110 * dVar15 - dVar12) - dVar18) - dVar13;
  dVar22 = (dVar12 - dVar18) + (dVar12 - dVar18);
  dStack_b8 = (dVar15 * 0.0 + DAT_00418110 * dVar19 + dVar21) - dVar20;
  dVar18 = (dVar18 - dVar21) + (dVar18 - dVar21);
  dVar21 = (dVar21 - dVar12) + (dVar21 - dVar12);
  dVar12 = SQRT(local_b0 * local_b0 + local_c0 * local_c0 +
                dStack_a8 * dStack_a8 + dStack_b8 * dStack_b8);
  local_90 = DAT_00418110 * dVar23 + 0.05271941 + (dVar11 - dVar16) + 0.0 +
             dVar17 * dVar10 + 0.0 + (dVar9 * dVar25 - dVar14 * dVar24) +
             dVar22 * dVar15 + 0.0 + (dVar21 * dVar20 - dVar19 * dVar18);
  param_1 = param_1 + 0x108;
  local_a0 = dVar2 + dVar16 * 6.123233995736766e-17 + (dVar23 - dVar11) + 0.0 +
             dVar24 * dVar10 + 0.0 + (dVar17 * dVar14 - dVar8 * dVar25) +
             dVar18 * dVar15 + 0.0 + (dVar22 * dVar19 - dVar13 * dVar21);
  local_98 = dVar3 + dVar26 * 6.123233995736766e-17 + dVar23 * -0.0 + dVar16 * 0.0 + 0.0 +
             dVar25 * dVar10 + 0.0 + (dVar8 * dVar24 - dVar17 * dVar9) +
             dVar21 * dVar15 + 0.0 + (dVar13 * dVar18 - dVar22 * dVar20);
  local_c0 = local_c0 / dVar12;
  dStack_b8 = dStack_b8 / dVar12;
  local_b0 = local_b0 / dVar12;
  dStack_a8 = dStack_a8 / dVar12;
  FUN_014674f8(param_1,&DAT_003b838d,&local_c0);
  dVar3 = _UNK_0040e858;
  dVar2 = _DAT_0040e850;
  uStack_128 = _UNK_00414af8;
  local_130 = _DAT_00414af0;
  local_120 = 0x3fd7f98fa376922e;
  uStack_110 = _UNK_0040f008;
  local_118 = _DAT_0040f000;
  local_108 = 0;
  uStack_f8 = uVar5;
  local_100 = uVar4;
  local_f0 = 0x3fedab7dc7abfb9c;
  FUN_01772a38(&local_e0,uVar7,&local_130);
  dVar15 = (local_e0 * 0.0 + dStack_c8 + dVar6 * dStack_d8) - local_d0 * 0.0;
  dVar13 = (local_d0 + dStack_c8 * 0.0 + dVar6 * local_e0) - dStack_d8 * 0.0;
  dVar16 = dVar3 * 0.0;
  dVar20 = 0.05271941 - dVar16;
  dVar14 = dVar2 * 0.0 + -0.0;
  dVar10 = ((dStack_c8 * dVar6 - local_e0 * 0.0) - dStack_d8) - local_d0 * 0.0;
  dVar8 = (dStack_d8 * 0.0 + dStack_c8 * 0.0 + dVar6 * local_d0) - local_e0;
  dVar16 = dVar16 - dVar2;
  dVar20 = dVar20 + dVar20;
  dVar14 = dVar14 + dVar14;
  dVar16 = dVar16 + dVar16;
  dVar9 = dVar14 * 0.0;
  dVar12 = SQRT(dVar8 * dVar8 + dVar13 * dVar13 + dVar10 * dVar10 + dVar15 * dVar15);
  dVar13 = dVar13 / dVar12;
  dVar15 = dVar15 / dVar12;
  dVar8 = dVar8 / dVar12;
  dVar10 = dVar10 / dVar12;
  dVar12 = dVar13 * 0.0;
  dVar11 = dVar15 * 0.0;
  dVar22 = dVar8 * 0.0;
  local_b0 = (dVar12 + dVar10 + dVar6 * dVar8) - dVar11;
  dVar19 = (dVar12 - dVar11) + (dVar12 - dVar11);
  dStack_a8 = ((dVar6 * dVar10 - dVar12) - dVar11) - dVar8;
  local_c0 = (dVar15 + dVar10 * 0.0 + dVar6 * dVar13) - dVar22;
  dVar11 = (dVar11 - dVar22) + (dVar11 - dVar22);
  dVar17 = (dVar22 - dVar12) + (dVar22 - dVar12);
  dStack_b8 = (dVar22 + dVar10 * 0.0 + dVar6 * dVar15) - dVar13;
  local_90 = dVar6 * dVar16 + 0.05271941 + (dVar9 - dVar20) + 0.0 +
             dVar19 * dVar10 + 0.0 + (dVar13 * dVar17 - dVar15 * dVar11);
  dVar12 = SQRT(local_b0 * local_b0 + local_c0 * local_c0 +
                dStack_a8 * dStack_a8 + dStack_b8 * dStack_b8);
  local_a0 = dVar2 + dVar20 * 6.123233995736766e-17 + (dVar16 - dVar9) + 0.0 +
             dVar11 * dVar10 + 0.0 + (dVar19 * dVar15 - dVar8 * dVar17);
  local_98 = dVar3 + dVar14 * 6.123233995736766e-17 + dVar16 * -0.0 + dVar20 * 0.0 + 0.0 +
             dVar17 * dVar10 + 0.0 + (dVar8 * dVar11 - dVar19 * dVar13);
  local_c0 = local_c0 / dVar12;
  dStack_b8 = dStack_b8 / dVar12;
  local_b0 = local_b0 / dVar12;
  dStack_a8 = dStack_a8 / dVar12;
  FUN_014674f8(param_1,&DAT_003b7aa9,&local_c0);
  dVar3 = _UNK_004123c8;
  dVar2 = _DAT_004123c0;
  local_120 = 0xbfb6317268d32831;
  uStack_128 = _UNK_00416bc8;
  local_130 = _DAT_00416bc0;
  uStack_110 = _UNK_00412cf8;
  local_118 = _DAT_00412cf0;
  local_108 = 0xbfefdc0fcb4f1e4b;
  uStack_f8 = _UNK_00413098;
  local_100 = _DAT_00413090;
  local_f0 = 0xbfa205dd8f92af9b;
  FUN_01772a38(&local_e0,uVar7,&local_130);
  dStack_b8 = (local_e0 * 0.0 + dStack_c8 + dVar6 * dStack_d8) - local_d0 * 0.0;
  local_c0 = (local_d0 + dStack_c8 * 0.0 + dVar6 * local_e0) - dStack_d8 * 0.0;
  dVar15 = dVar3 * 0.0;
  dVar10 = 0.022950048 - dVar15;
  dVar13 = dVar2 * 0.0 + -0.0;
  dStack_a8 = ((dStack_c8 * dVar6 - local_e0 * 0.0) - dStack_d8) - local_d0 * 0.0;
  local_b0 = (dStack_d8 * 0.0 + dStack_c8 * 0.0 + dVar6 * local_d0) - local_e0;
  dVar15 = dVar15 - dVar2;
  dVar10 = dVar10 + dVar10;
  dVar13 = dVar13 + dVar13;
  dVar15 = dVar15 + dVar15;
  dVar8 = dVar13 * 0.0;
  dVar12 = SQRT(local_b0 * local_b0 + local_c0 * local_c0 +
                dStack_a8 * dStack_a8 + dStack_b8 * dStack_b8);
  local_90 = dVar6 * dVar15 + 0.022950048 + (dVar8 - dVar10) + 0.0;
  local_a0 = dVar2 + dVar10 * 6.123233995736766e-17 + (dVar15 - dVar8) + 0.0;
  local_98 = dVar3 + dVar13 * 6.123233995736766e-17 + dVar15 * -0.0 + dVar10 * 0.0 + 0.0;
  local_c0 = local_c0 / dVar12;
  dStack_b8 = dStack_b8 / dVar12;
  local_b0 = local_b0 / dVar12;
  dStack_a8 = dStack_a8 / dVar12;
  FUN_014674f8(param_1,&DAT_003b6643,&local_c0);
  dVar3 = _UNK_0040f5f8;
  dVar2 = _DAT_0040f5f0;
  uStack_128 = _UNK_00413e28;
  local_130 = _DAT_00413e20;
  local_120 = 0xbfb6317268d32831;
  uStack_110 = _UNK_0040fa68;
  local_118 = _DAT_0040fa60;
  local_108 = 0x3fefdc0fcb4f1e4b;
  uStack_f8 = _UNK_00417098;
  local_100 = _DAT_00417090;
  local_f0 = 0xbfa205dd8f92af9b;
  FUN_01772a38(&local_e0,uVar7,&local_130);
  dStack_b8 = (local_e0 * 0.0 + dStack_c8 + dVar6 * dStack_d8) - local_d0 * 0.0;
  local_c0 = (local_d0 + dStack_c8 * 0.0 + dVar6 * local_e0) - dStack_d8 * 0.0;
  dVar15 = dVar3 * 0.0;
  dVar10 = 0.022950048 - dVar15;
  dVar13 = dVar2 * 0.0 + -0.0;
  dStack_a8 = ((dStack_c8 * dVar6 - local_e0 * 0.0) - dStack_d8) - local_d0 * 0.0;
  local_b0 = (dStack_d8 * 0.0 + dStack_c8 * 0.0 + dVar6 * local_d0) - local_e0;
  dVar15 = dVar15 - dVar2;
  dVar10 = dVar10 + dVar10;
  dVar13 = dVar13 + dVar13;
  dVar15 = dVar15 + dVar15;
  dVar8 = dVar13 * 0.0;
  dVar12 = SQRT(local_b0 * local_b0 + local_c0 * local_c0 +
                dStack_a8 * dStack_a8 + dStack_b8 * dStack_b8);
  local_90 = dVar6 * dVar15 + 0.022950048 + (dVar8 - dVar10) + 0.0;
  local_a0 = dVar2 + dVar10 * 6.123233995736766e-17 + (dVar15 - dVar8) + 0.0;
  local_98 = dVar3 + dVar13 * 6.123233995736766e-17 + dVar15 * -0.0 + dVar10 * 0.0 + 0.0;
  local_c0 = local_c0 / dVar12;
  dStack_b8 = dStack_b8 / dVar12;
  local_b0 = local_b0 / dVar12;
  dStack_a8 = dStack_a8 / dVar12;
  FUN_014674f8(param_1,&DAT_003b611d,&local_c0);
  dVar3 = _UNK_00412838;
  dVar2 = _DAT_00412830;
  local_120 = 0x8000000000000000;
  uStack_128 = _UNK_00414218;
  local_130 = _DAT_00414210;
  uStack_110 = _UNK_0040fd58;
  local_118 = _DAT_0040fd50;
  local_108 = 0xbfc86c6de76427c8;
  uStack_f8 = _UNK_0040f5a8;
  local_100 = _DAT_0040f5a0;
  local_f0 = 0x3fef697d06bbdbe4;
  FUN_01772a38(&local_e0,uVar7,&local_130);
  dVar15 = dVar3 * 0.0;
  dVar10 = DAT_004185e8 - dVar15;
  dStack_b8 = (local_e0 * 0.0 + dStack_c8 + dVar6 * dStack_d8) - local_d0 * 0.0;
  local_c0 = (local_d0 + dStack_c8 * 0.0 + dVar6 * local_e0) - dStack_d8 * 0.0;
  dStack_a8 = ((dStack_c8 * dVar6 - local_e0 * 0.0) - dStack_d8) - local_d0 * 0.0;
  local_e0 = (dStack_d8 * 0.0 + dStack_c8 * 0.0 + dVar6 * local_d0) - local_e0;
  dVar15 = dVar15 - dVar2;
  dVar10 = dVar10 + dVar10;
  dVar13 = dVar2 * 0.0 + dVar2 * 0.0;
  dVar15 = dVar15 + dVar15;
  dVar8 = dVar13 * 0.0;
  dVar12 = SQRT(local_e0 * local_e0 + local_c0 * local_c0 +
                dStack_a8 * dStack_a8 + dStack_b8 * dStack_b8);
  local_90 = DAT_004185e8 + dVar6 * dVar15 + (dVar8 - dVar10) + 0.0;
  local_a0 = dVar2 + dVar10 * 6.123233995736766e-17 + (dVar15 - dVar8) + 0.0;
  local_98 = dVar3 + dVar13 * 6.123233995736766e-17 + dVar15 * -0.0 + dVar10 * 0.0 + 0.0;
  local_c0 = local_c0 / dVar12;
  dStack_b8 = dStack_b8 / dVar12;
  local_b0 = local_e0 / dVar12;
  dStack_a8 = dStack_a8 / dVar12;
  FUN_014674f8(param_1,&DAT_003b5e16,&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0146ea90  _INIT_847  size=964

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_847(void)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  byte local_140;
  undefined7 uStack_13f;
  undefined4 uStack_138;
  uint local_134;
  void *local_130;
  byte local_128;
  undefined7 local_127;
  char cStack_120;
  undefined2 local_11f;
  undefined5 uStack_11d;
  void *local_118;
  byte local_110;
  undefined7 local_10f;
  undefined4 uStack_108;
  undefined1 local_104;
  void *local_100;
  byte local_f8;
  undefined7 local_f7;
  undefined4 uStack_f0;
  undefined1 local_ec;
  void *local_e8;
  byte local_e0;
  char local_df [8];
  undefined2 local_d7;
  void *local_d0;
  byte local_c8;
  undefined7 local_c7;
  undefined4 uStack_c0;
  undefined1 local_bc;
  void *local_b8;
  byte local_b0;
  undefined5 local_af;
  char acStack_aa [3];
  char acStack_a7 [5];
  undefined1 local_a2;
  void *local_a0;
  byte local_98;
  undefined5 uStack_97;
  char local_92 [3];
  char acStack_8f [5];
  undefined1 local_8a;
  void *local_88;
  byte local_80;
  char local_7f [8];
  undefined4 local_77;
  undefined1 local_73;
  void *local_70;
  byte local_68;
  char local_67 [8];
  undefined4 local_5f;
  undefined1 local_5b;
  void *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_128 = 0x12;
  local_127 = (undefined7)s_P0_BMI085_003b5901._0_8_;
  cStack_120 = SUB81(s_P0_BMI085_003b5901._0_8_,7);
  local_e0 = 0x12;
  local_f7 = (undefined7)s_P2_ICM42688_003b46e9._0_8_;
  uStack_13f = (undefined7)s_P0_ICM42688_003b470f._0_8_;
  uStack_138 = CONCAT31(0x383836,SUB81(s_P0_ICM42688_003b470f._0_8_,7));
  local_df = (char  [8])s_P2_BMI085_003b58eb._0_8_;
  local_c7 = (undefined7)s_P3_ICM42688_003b46bf._0_8_;
  uStack_c0 = CONCAT31(0x383836,SUB81(s_P3_ICM42688_003b46bf._0_8_,7));
  local_10f = (undefined7)s_P1_ICM42688_003b4703._0_8_;
  uStack_108 = CONCAT31(0x383836,SUB81(s_P1_ICM42688_003b4703._0_8_,7));
  local_140 = 0x16;
  local_110 = 0x16;
  local_f8 = 0x16;
  local_c8 = 0x16;
  local_11f = 0x35;
  local_d7 = 0x35;
  local_134 = local_134 & 0xffffff00;
  local_104 = 0;
  uStack_f0 = 0x38383632;
  local_ec = 0;
  local_bc = 0;
  local_b0 = 0x1a;
  local_af = _DAT_003b46f5;
  acStack_aa = (char  [3])s_ICM42688_003b46fa._0_3_;
  acStack_a7 = (char  [5])s_ICM42688_003b46fa._3_5_;
  local_98 = 0x1a;
  local_a2 = 0;
  acStack_8f = (char  [5])s_ICM42688_003b46e0._3_5_;
  DAT_01a19bd4 = 0;
  uStack_97 = _DAT_003b46db;
  local_92 = (char  [3])s_ICM42688_003b46e0._0_3_;
  local_8a = 0;
  local_80 = 0x18;
  local_77 = 0x38383632;
  local_7f = (char  [8])s_DVT_ICM42688_003b46a2._0_8_;
  local_73 = 0;
  local_68 = 0x18;
  local_5f = 0x38383632;
  local_67 = (char  [8])s_PVT_ICM42688_003b4695._0_8_;
  local_5b = 0;
  DAT_01a19be0 = 0;
  DAT_01a19bd8 = 0;
  DAT_01a19be8 = 0;
                    /* try { // try from 0146ec00 to 0146ec07 has its CatchHandler @ 0146ee88 */
  lVar4 = FUN_0068b3fc(0xf0);
  lVar1 = lVar4 + 0xf0;
  DAT_01a19bd8 = lVar4;
  DAT_01a19be0 = lVar4;
  DAT_01a19be8 = lVar1;
                    /* try { // try from 0146ec20 to 0146ecbb has its CatchHandler @ 0146ee98 */
  FUN_01911874(lVar4,&local_140);
  FUN_01911874(lVar4 + 0x18,&local_128);
  FUN_01911874(lVar4 + 0x30,&local_110);
  FUN_01911874(lVar4 + 0x48,&local_f8);
  FUN_01911874(lVar4 + 0x60,&local_e0);
  FUN_01911874(lVar4 + 0x78,&local_c8);
  FUN_01911874(lVar4 + 0x90,&local_b0);
  FUN_01911874(lVar4 + 0xa8,&local_98);
  FUN_01911874(lVar4 + 0xc0,&local_80);
  FUN_01911874(lVar4 + 0xd8,&local_68);
  DAT_01a19be0 = lVar1;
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
  if ((local_f8 & 1) != 0) {
    free(local_e8);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
  __cxa_atexit(FUN_00c2f1b8,&DAT_01a19bd8,&PTR_LOOP_0192cc20);
  local_140 = (byte)(PTR_DAT_019a57c8 + 0x10);
  uStack_13f = (undefined7)((ulong)(PTR_DAT_019a57c8 + 0x10) >> 8);
  uStack_138 = 0x146b8b0;
  local_134 = 0;
  cStack_120 = (char)&local_140;
  local_11f = (undefined2)((ulong)&local_140 >> 8);
  uStack_11d = (undefined5)((ulong)&local_140 >> 0x18);
                    /* try { // try from 0146ed5c to 0146ed6b has its CatchHandler @ 0146ee54 */
  FUN_01466f7c(&DAT_01a19bd2,2,&local_140);
  plVar3 = (long *)CONCAT53(uStack_11d,CONCAT21(local_11f,cStack_120));
  if (&local_140 == (byte *)plVar3) {
    pcVar5 = *(code **)(*plVar3 + 0x20);
  }
  else {
    if (plVar3 == (long *)0x0) goto LAB_0146ee28;
    pcVar5 = *(code **)(*plVar3 + 0x28);
  }
  (*pcVar5)();
LAB_0146ee28:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0146eff0  FUN_0146eff0  size=1888

/* WARNING: Removing unreachable block (ram,0x0146f19c) */
/* WARNING: Removing unreachable block (ram,0x0146f1b0) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0146eff0(long param_1,undefined1 *param_2,ulong param_3)

{
  undefined1 *puVar1;
  size_t __n;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_5c0;
  undefined4 local_5b8;
  undefined8 local_5b0;
  ulong uStack_5a8;
  undefined1 *puStack_5a0;
  undefined8 *puStack_598;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 *local_580;
  undefined8 local_578;
  undefined8 local_570;
  undefined8 *puStack_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 *local_550;
  undefined8 local_548;
  undefined8 local_540;
  undefined8 *puStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 *local_520;
  undefined8 local_518;
  undefined8 local_510;
  undefined8 *puStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 *local_4f0;
  undefined8 local_4e8;
  undefined8 local_4e0;
  undefined4 local_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 *puStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 *local_4a0;
  undefined8 local_498;
  undefined8 local_490;
  undefined8 *puStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 *local_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined8 *puStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined4 local_440 [2];
  ulong local_438;
  undefined8 uStack_430;
  void *local_428;
  undefined4 local_420 [2];
  byte local_418 [16];
  void *local_408;
  byte local_400;
  void *local_3f0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_360;
  ulong uStack_358;
  undefined8 local_350;
  void *local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined4 local_250 [4];
  undefined1 auStack_240 [488];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  __n = param_3;
  if (2 < param_3) {
    __n = 3;
  }
  if (__n == 0) {
    if (param_3 != 3) goto LAB_0146f194;
  }
  else {
    iVar4 = memcmp(param_2,&DAT_003b0b7a,__n);
    if ((param_3 != 3) || (iVar4 != 0)) {
LAB_0146f194:
      *(undefined1 *)(param_1 + 0x180) = 0;
      goto LAB_0146f6e4;
    }
  }
  FUN_01679d1c(local_250);
                    /* try { // try from 0146f054 to 0146f05f has its CatchHandler @ 0146f774 */
  FUN_016d346c(local_420);
  uStack_3b0 = _UNK_00410e68;
  local_3b8 = _DAT_00410e60;
                    /* try { // try from 0146f074 to 0146f07f has its CatchHandler @ 0146f764 */
  FUN_01912490(local_418,"ICM20602");
  local_278 = 0x3ff0000000000000;
  local_2b8 = 0x3ff0000000000000;
  puStack_598 = &local_590;
  puStack_5a0 = (undefined1 *)0x0;
  local_580 = &local_578;
  local_578 = 0;
  puStack_568 = &local_560;
  local_570 = 0;
  local_550 = &local_548;
  local_548 = 0;
  puStack_538 = &local_530;
  local_540 = 0;
  local_520 = &local_518;
  local_518 = 0;
  puStack_508 = &local_500;
  local_510 = 0;
  local_4f0 = &local_4e8;
  local_4e8 = 0;
  puStack_4b8 = &local_4b0;
  local_4c0 = 0;
  local_4a0 = &local_498;
  local_498 = 0;
  puStack_488 = &local_480;
  local_490 = 0;
  local_470 = &local_468;
  local_5b0 = 0;
  uStack_5a8 = 0;
  local_468 = 0;
  puStack_458 = &local_450;
  local_460 = 0;
  uVar5 = 0;
  local_4d8 = 3;
  local_5c0 = 3;
  local_438 = 0;
  uStack_430 = 0;
  local_428 = (void *)0x0;
  local_590 = 0;
  uStack_588 = 0;
  local_560 = 0;
  uStack_558 = 0;
  local_530 = 0;
  uStack_528 = 0;
  local_500 = 0;
  uStack_4f8 = 0;
  local_4e0 = 0;
  local_4d0 = 0;
  uStack_4c8 = 0;
  local_4b0 = 0;
  uStack_4a8 = 0;
  local_480 = 0;
  uStack_478 = 0;
  local_450 = 0;
  uStack_448 = 0;
  uStack_288 = 0;
  local_290 = 0;
  local_260 = 0;
  local_270 = 0;
  uStack_268 = 0;
  uStack_2c8 = 0;
  local_2d0 = 0;
  local_2a0 = 0;
  local_280 = 0;
  local_2c0 = 0;
  local_2b0 = 0;
  uStack_2a8 = 0;
  local_5b8 = 6;
  if (0x16 < param_3) {
                    /* try { // try from 0146f1b8 to 0146f1cb has its CatchHandler @ 0146f7e4 */
    FUN_0191195c(&local_5b0,0x16,param_3 - 0x16,0,0,0,0);
    uVar5 = local_5b0 & 0xff;
  }
  puVar7 = puStack_5a0;
  if ((uVar5 & 1) == 0) {
    puVar7 = (undefined1 *)((long)&local_5b0 + 1);
  }
  puVar1 = param_2 + param_3;
  if ((param_3 < 0x20) || ((puVar7 < puVar1 && (param_2 < puVar7 + param_3)))) {
LAB_0146f248:
    do {
      puVar6 = param_2 + 1;
      puVar8 = puVar7 + 1;
      *puVar7 = *param_2;
      param_2 = puVar6;
      puVar7 = puVar8;
    } while (puVar1 != puVar6);
  }
  else {
    uVar10 = param_3 & 0xffffffffffffffe0;
    puVar11 = (undefined8 *)(param_2 + 0x10);
    puVar8 = puVar7 + uVar10;
    param_2 = param_2 + uVar10;
    puVar9 = (undefined8 *)(puVar7 + 0x10);
    uVar5 = uVar10;
    do {
      puVar3 = puVar11 + -1;
      uVar12 = puVar11[-2];
      uVar14 = puVar11[1];
      uVar13 = *puVar11;
      puVar11 = puVar11 + 4;
      uVar5 = uVar5 - 0x20;
      puVar9[-1] = *puVar3;
      puVar9[-2] = uVar12;
      puVar9[1] = uVar14;
      *puVar9 = uVar13;
      puVar9 = puVar9 + 4;
    } while (uVar5 != 0);
    puVar7 = puVar8;
    if (param_3 != uVar10) goto LAB_0146f248;
  }
  *puVar8 = 0;
  uVar5 = param_3;
  if ((local_5b0 & 1) == 0) {
    local_5b0 = CONCAT71(local_5b0._1_7_,(char)((int)param_3 << 1));
    uVar5 = uStack_5a8;
  }
  uStack_5a8 = uVar5;
  local_250[0] = 0;
  uStack_358 = _UNK_00411f18;
  local_360 = _DAT_00411f10;
  local_350 = 0xbfe491b84f4d0d86;
  uStack_340 = _UNK_00411648;
  local_348 = (void *)_DAT_00411640;
  local_338 = 0xbfc106def1908063;
  uStack_328 = _UNK_00412848;
  local_330 = _DAT_00412840;
  local_320 = 0xbfe82418495f111b;
                    /* try { // try from 0146f2d8 to 0146f2e3 has its CatchHandler @ 0146f760 */
  FUN_00706090(&local_310,&local_360);
  local_260 = 0xbfb1fbda53e47cc3;
  uStack_288 = uStack_308;
  local_290 = local_310;
  local_278 = uStack_2f8;
  local_280 = uStack_300;
  uStack_268 = _UNK_00416348;
  local_270 = _DAT_00416340;
                    /* try { // try from 0146f314 to 0146f33f has its CatchHandler @ 0146f7e4 */
  FUN_014674f8(&puStack_4b8,&DAT_003b838d,&local_290);
  FUN_0146729c(&puStack_598,&DAT_003b838d,local_250);
  local_250[0] = 1;
  uStack_358 = _UNK_00416758;
  local_360 = _DAT_00416750;
  local_350 = 0xbfdf2856d4ac974b;
  uStack_340 = _UNK_004130a8;
  local_348 = (void *)_DAT_004130a0;
  local_338 = 0xbfe2267a41c3d5f4;
  uStack_328 = _UNK_00412858;
  local_330 = _DAT_00412850;
  local_320 = 0xbfe541d6d3c4ec2f;
                    /* try { // try from 0146f3a8 to 0146f3b3 has its CatchHandler @ 0146f75c */
  FUN_00706090(&local_310,&local_360);
  uStack_288 = uStack_308;
  local_290 = local_310;
  local_278 = uStack_2f8;
  local_280 = uStack_300;
  uStack_268 = _UNK_00411f28;
  local_270 = _DAT_00411f20;
  local_260 = 0xbfb1b8d77de6f1cd;
                    /* try { // try from 0146f3dc to 0146f403 has its CatchHandler @ 0146f7e4 */
  FUN_014674f8(&puStack_4b8,&DAT_003b7aa9,&local_290);
  FUN_0146729c(&puStack_598,&DAT_003b7aa9,local_250);
  local_250[0] = 2;
  uStack_358 = _UNK_004130b8;
  local_360 = _DAT_004130b0;
  local_350 = 0xbfe491b84f4d0d86;
  uStack_340 = _UNK_00414688;
  local_348 = (void *)_DAT_00414680;
  local_338 = 0x3fc106def1908063;
  uStack_328 = _UNK_00414b18;
  local_330 = _DAT_00414b10;
  local_320 = 0xbfe82418495f111b;
                    /* try { // try from 0146f46c to 0146f477 has its CatchHandler @ 0146f758 */
  FUN_00706090(&local_310,&local_360);
  uStack_288 = uStack_308;
  local_290 = local_310;
  local_278 = uStack_2f8;
  local_280 = uStack_300;
  uStack_268 = _UNK_00411aa8;
  local_270 = _DAT_00411aa0;
  local_260 = 0xbfb1fbda53e47cc3;
                    /* try { // try from 0146f4a0 to 0146f4c7 has its CatchHandler @ 0146f7e4 */
  FUN_014674f8(&puStack_4b8,&DAT_003b6643,&local_290);
  FUN_0146729c(&puStack_598,&DAT_003b6643,local_250);
  local_250[0] = 3;
  uStack_358 = _UNK_00416358;
  local_360 = _DAT_00416350;
  local_350 = 0xbfdf2856c91cf3a4;
  uStack_340 = _UNK_00415e68;
  local_348 = (void *)_DAT_00415e60;
  local_338 = 0x3fe2267a410f55e6;
  uStack_328 = _UNK_004154a8;
  local_330 = _DAT_004154a0;
  local_320 = 0xbfe541d6d89b8f38;
                    /* try { // try from 0146f530 to 0146f53b has its CatchHandler @ 0146f754 */
  FUN_00706090(&local_310,&local_360);
  uStack_288 = uStack_308;
  local_290 = local_310;
  local_278 = uStack_2f8;
  local_280 = uStack_300;
  uStack_268 = _UNK_00411ab8;
  local_270 = _DAT_00411ab0;
  local_260 = 0xbfb1b8d77de6f1cd;
                    /* try { // try from 0146f564 to 0146f58b has its CatchHandler @ 0146f7e4 */
  FUN_014674f8(&puStack_4b8,&DAT_003b611d,&local_290);
  FUN_0146729c(&puStack_598,&DAT_003b611d,local_250);
  local_420[0] = 0;
  local_350 = 0;
  uStack_358 = _UNK_00412c58;
  local_360 = _DAT_00412c50;
  uStack_340 = _UNK_0040f008;
  local_348 = (void *)_DAT_0040f000;
  local_338 = 0;
  local_330 = 0;
  uStack_328 = 0;
  local_320 = 0xbff0000000000000;
                    /* try { // try from 0146f5c0 to 0146f5cb has its CatchHandler @ 0146f750 */
  FUN_00706090(&local_310,&local_360);
  local_2a0 = 0xbfb15d91ab8e8ea4;
  uStack_2c8 = uStack_308;
  local_2d0 = local_310;
  local_2b8 = uStack_2f8;
  local_2c0 = uStack_300;
  uStack_2a8 = _UNK_00415998;
  local_2b0 = _DAT_00415990;
                    /* try { // try from 0146f5fc to 0146f64f has its CatchHandler @ 0146f7e0 */
  FUN_014679c8(&local_4a0,"imu",&local_2d0);
  FUN_014676dc(&local_580,"imu",local_420);
  local_440[0] = 0;
  FUN_01912490(&local_438,"Bosch BMM150");
  FUN_0146d378(&puStack_568,&DAT_0039b726,local_440);
  local_350 = 0;
  uStack_358 = 0;
  local_348 = (void *)0x0;
  local_360 = CONCAT44(local_360._4_4_,1);
                    /* try { // try from 0146f66c to 0146f68f has its CatchHandler @ 0146f77c */
  FUN_01912490(&uStack_358,"imu");
  local_4d8 = (undefined4)local_360;
  FUN_01912554(&local_4d0,&uStack_358);
  *(undefined1 *)(param_1 + 0x180) = 0;
  FUN_00ffec14(param_1,&local_5c0);
  *(undefined1 *)(param_1 + 0x180) = 1;
  if ((uStack_358 & 1) == 0) {
    FUN_00f9cfb8(&local_5c0);
  }
  else {
    free(local_348);
    FUN_00f9cfb8(&local_5c0);
  }
  if ((local_438 & 1) != 0) {
    free(local_428);
  }
  if ((local_400 & 1) != 0) {
    free(local_3f0);
  }
  if ((local_418[0] & 1) != 0) {
    free(local_408);
  }
  FUN_00f51cac(auStack_240);
LAB_0146f6e4:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0146f81c  _INIT_848  size=240

void _INIT_848(void)

{
  long lVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined *local_70;
  code *pcStack_68;
  long *local_50;
  long local_38;
  
  puVar2 = PTR_DAT_019a57c8;
  local_50 = (long *)&local_70;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_70 = PTR_DAT_019a57c8 + 0x10;
  DAT_01a19bf8 = 0;
  pcStack_68 = FUN_0146eff0;
                    /* try { // try from 0146f864 to 0146f86f has its CatchHandler @ 0146f92c */
  FUN_01466f7c(&DAT_01a19bf6,6,&local_70);
  if (&local_70 == (undefined **)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
LAB_0146f894:
    (*pcVar3)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar3 = *(code **)(*local_50 + 0x28);
    goto LAB_0146f894;
  }
  local_70 = puVar2 + 0x10;
  pcStack_68 = FUN_0146eff0;
  local_50 = (long *)&local_70;
                    /* try { // try from 0146f8a8 to 0146f8bb has its CatchHandler @ 0146f90c */
  FUN_01466f7c(&DAT_01a19bf7,0xf,&local_70);
  if (&local_70 == (undefined **)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0146f8e4;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_0146f8e4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


