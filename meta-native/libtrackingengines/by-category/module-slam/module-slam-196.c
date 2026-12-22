// module-slam part 196 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0101b154  FUN_0101b154  [none]
//   0101b8f4  FUN_0101b8f4  [none]
//   0101b9fc  FUN_0101b9fc  [none]
//   0101c248  FUN_0101c248  [none]
//   0101c348  FUN_0101c348  [none]
//   0101c450  FUN_0101c450  [none]
//   0101c924  FUN_0101c924  [none]
//   0101d008  FUN_0101d008  [none]
//   0101d1b4  FUN_0101d1b4  [none]
//   0101d37c  FUN_0101d37c  [none]
//   0101d4f0  FUN_0101d4f0  [none]
//   0101dbec  FUN_0101dbec  [none]
//   0101dd18  FUN_0101dd18  [none]
//   0101de1c  FUN_0101de1c  [none]
//   0101deac  FUN_0101deac  [none]
//   0101e144  FUN_0101e144  [none]
//   0101e318  FUN_0101e318  [none]
//   0101e638  FUN_0101e638  [none]
//   0101ede4  FUN_0101ede4  [none]
//   0101eee8  FUN_0101eee8  [none]
//   01020950  FUN_01020950  [none]
//   01020c28  FUN_01020c28  [none]
//   010214dc  FUN_010214dc  [none]
//   010216a0  FUN_010216a0  [none]
//   01021848  FUN_01021848  [none]
//   01021dbc  FUN_01021dbc  [none]
//   01021ec4  FUN_01021ec4  [none]
//   0102207c  FUN_0102207c  [none]

// ==== 0101b154  FUN_0101b154  size=1952

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0101b154(undefined8 param_1,undefined1 (*param_2) [16],float *param_3)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float local_558;
  float fStack_554;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  float local_530;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  ulong uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined4 uStack_4c8;
  undefined4 local_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined8 local_4b0;
  float local_4a8;
  undefined4 local_4a4;
  float local_4a0;
  float local_49c;
  undefined4 local_498;
  float local_494;
  float local_490;
  float local_48c;
  undefined4 local_488;
  float local_484;
  float local_480;
  undefined4 local_47c;
  float local_478;
  float local_474;
  undefined4 local_470;
  float local_46c;
  float local_468;
  float local_464;
  undefined4 local_460;
  float local_45c;
  float local_458;
  undefined4 local_454;
  float local_450;
  float local_44c;
  undefined4 local_448;
  undefined8 local_440;
  undefined8 uStack_438;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  undefined8 local_3f0;
  float local_3e8;
  float local_3e4;
  float fStack_3e0;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  undefined8 local_3b0;
  float local_3a8;
  undefined8 local_3a4;
  float local_39c;
  undefined8 local_398;
  undefined1 auStack_390 [12];
  undefined4 local_384;
  undefined3 uStack_380;
  undefined4 local_37c;
  undefined8 local_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined4 local_308 [2];
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined8 local_2e0 [2];
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined4 local_2c0;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  ulong uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined4 local_238;
  undefined2 local_1dc;
  undefined1 auStack_120 [120];
  long local_a8;
  ulong uVar10;
  
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  if ((undefined1 (*) [16])local_2e0 != param_2) {
    local_2c8 = *(undefined8 *)(param_2[1] + 8);
    local_2d0 = *(undefined8 *)param_2[1];
    local_2e0[1] = SUB168(*param_2,8);
    local_2e0[0] = SUB168(*param_2,0);
    local_2c0 = *(undefined4 *)param_2[2];
  }
  FUN_00febd20(9,param_1,9,local_2e0);
  local_308[0] = (undefined4)local_2e0[0];
  local_2f0 = (undefined4)local_2e0[1];
  local_300 = (undefined4)local_2c8;
  local_308[1] = local_2e0[1]._4_4_;
  local_2ec = local_2d0._4_4_;
  local_2fc = local_2e0[0]._4_4_;
  local_2f8 = (undefined4)local_2d0;
  local_2f4 = local_2c8._4_4_;
  local_37c = 0;
  local_384 = 0;
  uStack_380 = 0;
  local_370 = 0xffffffffffffffff;
  local_368 = 0xffffffffffffffff;
  local_2e8 = local_2c0;
  local_360 = 0;
  FUN_007914fc(&local_3d8,local_308,0x14);
  if (2 < (*(uint *)(PTR_PTR_019a2c80 + 0x10) & 0xf)) {
    FUN_0101c348(PTR_PTR_019a2c80,3,"Singular values for initial guess (should be close to 1): {}",
                 0x3c,auStack_390);
  }
  uVar14 = NEON_rev64(local_398,4);
  fVar9 = (float)((ulong)uVar14 >> 0x20);
  uVar18 = NEON_rev64(local_3a4,4);
  uVar17 = NEON_rev64(local_3b0,4);
  fVar6 = (float)((ulong)uVar18 >> 0x20);
  fVar12 = (float)((ulong)uVar17 >> 0x20);
  local_40c = (float)uVar14 * local_3bc + (float)uVar18 * local_3c8 + (float)uVar17 * local_3d4;
  local_418 = fVar9 * local_3bc + fVar6 * local_3c8 + fVar12 * local_3d4;
  fStack_3fc = (float)local_398 * local_3c0 + (float)local_3a4 * local_3cc +
               (float)local_3b0 * local_3d8;
  fStack_3f8 = (float)((ulong)local_398 >> 0x20) * local_3c0 +
               (float)((ulong)local_3a4 >> 0x20) * local_3cc +
               (float)((ulong)local_3b0 >> 0x20) * local_3d8;
  local_400 = local_3d8 + local_3b4 * (local_3cc + local_3a8 * local_3c0 * local_39c);
  fStack_3f4 = local_3d4 + local_3b4 * (local_3c8 + local_3a8 * local_3bc * local_39c);
  fVar8 = (float)uVar14 * local_3b8 + (float)uVar18 * local_3c4 + (float)uVar17 * local_3d0;
  local_414 = fVar9 * local_3b8 + fVar6 * local_3c4 + fVar12 * local_3d0;
  uVar10 = CONCAT44(local_414,fVar8);
  local_3f0 = NEON_rev64(CONCAT44(local_418,local_40c),4);
  local_3e8 = local_3d0 + local_3b4 * (local_3c4 + local_3a8 * local_3b8 * local_39c);
  uVar14 = NEON_rev64(uVar10,4);
  local_3e4 = (float)uVar14;
  fStack_3e0 = (float)((ulong)uVar14 >> 0x20);
  if (fStack_3f8 * (local_414 * fStack_3f4 - local_418 * local_3e8) +
      (local_400 * ((float)local_3f0 * fVar8 - (float)(local_3f0 >> 0x20) * local_414) -
      fStack_3fc * (fVar8 * fStack_3f4 - local_40c * local_3e8)) < 0.0) {
    uStack_290 = &local_3b4;
    local_4b0 = NEON_fmov(0x3f800000,4);
    local_2a0 = &local_3d8;
    uStack_298 = &local_4b0;
    local_4a8 = -1.0;
    FUN_00bdf2a4(&local_400,&local_2a0,&local_520);
    uVar10 = (ulong)(uint)fStack_3e0;
    local_414 = local_3e4;
    local_418 = (float)local_3f0;
    local_40c = local_3f0._4_4_;
  }
  local_428 = local_400;
  local_424 = fStack_3f4;
  local_420 = local_3e8;
  local_408 = (float)uVar10;
  local_2a0 = (float *)CONCAT44(fStack_3f4,local_400);
  uStack_298 = (undefined8 *)CONCAT44(fStack_3fc,local_3e8);
  uStack_290 = (float *)CONCAT44(local_414,local_418);
  uStack_288 = CONCAT44(local_40c,fStack_3f8);
  uStack_280 = CONCAT44(uStack_280._4_4_,local_408);
  local_41c = fStack_3fc;
  local_410 = fStack_3f8;
  FUN_0088bdfc(&local_440,&local_2a0);
  uVar17 = _UNK_00413028;
  uVar14 = _DAT_00413020;
  uVar10 = local_3f0 & 0xffffffff;
  iVar5 = 10;
  fVar8 = local_3f0._4_4_;
  while( true ) {
    local_480 = fVar8;
    local_484 = -local_400;
    local_464 = local_400;
    local_4a0 = -local_480;
    uStack_4bc = 0;
    uStack_4b8 = 0;
    uStack_4c0 = 0;
    uStack_4c8 = 0;
    local_4c4 = 0;
    uStack_4d0 = 0;
    uStack_4e8 = 0;
    local_4f0 = 0;
    uStack_4d8 = 0;
    local_4e0 = 0;
    uStack_508 = 0;
    local_510 = 0;
    uStack_4f8 = 0;
    local_500 = 0;
    uStack_518 = 0;
    local_520 = 0;
    local_468 = -fStack_3fc;
    local_478 = -fStack_3f4;
    local_49c = (float)uVar10;
    local_45c = -local_49c;
    local_494 = -fStack_3e0;
    local_4a8 = fStack_3fc;
    local_46c = -local_3e8;
    local_450 = -local_3e4;
    local_4b0 = CONCAT44(-fStack_3f8,0x80000000);
    local_488 = 0x80000000;
    local_460 = 0x80000000;
    local_4a4 = 0x80000000;
    local_47c = 0x80000000;
    local_454 = 0x80000000;
    local_498 = 0x80000000;
    local_470 = 0x80000000;
    local_448 = 0x80000000;
    uStack_288 = uVar17;
    uStack_290 = (float *)uVar14;
    uStack_280 = 9;
    local_490 = local_3e4;
    local_474 = fStack_3e0;
    local_44c = local_3e8;
    local_48c = fStack_3f8;
    local_458 = fStack_3f4;
    local_2a0 = (float *)&local_270;
    uStack_298 = (undefined8 *)auStack_120;
    FUN_00a36424(0x3f800000,9,3,9,param_1,9,&local_4b0,9,&local_520,9,&local_2a0,0);
    local_2b0 = &local_400;
    uStack_290 = (float *)0x0;
    uStack_298 = (undefined8 *)0x0;
    uStack_280 = 0;
    uStack_288 = 0;
    uStack_278 = uStack_278 & 0xffffffff00000000;
    uStack_548 = 9;
    local_2a8 = 1;
    local_550 = param_1;
    local_2a0 = (float *)&uStack_298;
    FUN_00a35f08(0x3f800000,9,9,&local_550,&local_2b0,&uStack_298,1);
    local_550 = CONCAT44(local_2a0[1] - (float)((ulong)*(undefined8 *)*param_2 >> 0x20),
                         *local_2a0 - (float)*(undefined8 *)*param_2);
    uStack_548 = CONCAT44(local_2a0[3] - (float)((ulong)*(undefined8 *)(*param_2 + 8) >> 0x20),
                          local_2a0[2] - (float)*(undefined8 *)(*param_2 + 8));
    uStack_538 = CONCAT44((float)((ulong)*(undefined8 *)(local_2a0 + 6) >> 0x20) -
                          *(float *)(param_2[1] + 0xc),
                          (float)*(undefined8 *)(local_2a0 + 6) - *(float *)(param_2[1] + 8));
    uStack_540 = CONCAT44((float)((ulong)*(undefined8 *)(local_2a0 + 4) >> 0x20) -
                          *(float *)(param_2[1] + 4),
                          (float)*(undefined8 *)(local_2a0 + 4) - *(float *)param_2[1]);
    pfVar1 = local_2a0 + 8;
    local_1dc = 0;
    uStack_298 = (undefined8 *)uStack_518;
    local_2a0 = (float *)local_520;
    uStack_288 = uStack_508;
    uStack_290 = (float *)local_510;
    uStack_248 = CONCAT44(local_4c4,uStack_4c8);
    local_240 = CONCAT44(uStack_4bc,uStack_4c0);
    local_530 = *pfVar1 - *(float *)param_2[2];
    uStack_278 = uStack_4f8;
    uStack_280 = local_500;
    uStack_268 = uStack_4e8;
    local_270 = local_4f0;
    uStack_258 = uStack_4d8;
    local_260 = local_4e0;
    uStack_250 = uStack_4d0;
    local_238 = uStack_4b8;
    FUN_0101c450(&local_2a0);
    FUN_0101d37c(&local_2a0,&local_550,&local_2b0);
    fVar12 = (float)local_2a8;
    fVar9 = local_2b0._4_4_;
    fVar8 = (float)local_2b0;
    fVar6 = (float)local_2b0 +
            (float)local_2b0 *
            (local_2b0._4_4_ + local_2b0._4_4_ * (float)local_2a8 * (float)local_2a8);
    if (9.9999994e-11 <= fVar6) {
      sincosf(SQRT(fVar6) * 0.5,&fStack_554,&local_558);
      fVar11 = fStack_554 / SQRT(fVar6);
      fVar6 = local_558;
    }
    else {
      fVar11 = fVar6 * fVar6 + (fVar6 + -0.010416667) * 0.00026041668;
      fVar6 = fVar6 * fVar6 + (fVar6 + -0.125) * 0.0026041667;
    }
    fVar8 = fVar8 * fVar11;
    fVar9 = fVar9 * fVar11;
    fVar12 = fVar12 * fVar11;
    fVar16 = ((fVar6 * uStack_438._4_4_ - fVar8 * (float)local_440) - local_440._4_4_ * fVar9) -
             (float)uStack_438 * fVar12;
    fVar11 = (fVar12 + local_440._4_4_ * (uStack_438._4_4_ + fVar8 * fVar6 * (float)local_440)) -
             (float)uStack_438 * fVar9;
    fVar13 = (fVar8 + (float)uStack_438 * (uStack_438._4_4_ + fVar9 * fVar6 * local_440._4_4_)) -
             (float)local_440 * fVar12;
    fVar9 = (fVar9 + (float)local_440 * (uStack_438._4_4_ + fVar12 * fVar6 * (float)uStack_438)) -
            local_440._4_4_ * fVar8;
    fVar8 = fVar11 * fVar11;
    fVar12 = fVar13 * fVar13;
    auVar7._4_4_ = fVar12;
    auVar7._0_4_ = fVar8;
    auVar7._8_4_ = fVar9 * fVar9;
    auVar7._12_4_ = fVar16 * fVar16;
    auVar3._4_4_ = fVar12;
    auVar3._0_4_ = fVar8;
    auVar3._8_4_ = fVar9 * fVar9;
    auVar3._12_4_ = fVar16 * fVar16;
    auVar7 = NEON_ext(auVar7,auVar3,8,1);
    fVar8 = SQRT(fVar8 + fVar12 + auVar7._0_4_ + auVar7._4_4_);
    fVar11 = fVar11 / fVar8;
    fVar13 = fVar13 / fVar8;
    fVar9 = fVar9 / fVar8;
    fVar16 = fVar16 / fVar8;
    fVar12 = fVar13 + fVar13;
    fVar6 = fVar9 + fVar9;
    local_3e4 = (fVar11 + fVar11) * fVar16;
    fVar15 = (fVar11 + fVar11) * fVar11;
    uStack_438 = CONCAT44(fVar16,fVar9);
    local_440 = CONCAT44(fVar13,fVar11);
    fStack_3fc = fVar12 * fVar11 - fVar6 * fVar16;
    fStack_3f4 = fVar12 * fVar11 + fVar6 * fVar16;
    fStack_3f8 = fVar6 * fVar11 + fVar12 * fVar16;
    fVar8 = fVar6 * fVar13 - local_3e4;
    local_3e8 = fVar6 * fVar11 - fVar12 * fVar16;
    local_3e4 = fVar6 * fVar13 + local_3e4;
    local_400 = 1.0 - (fVar12 * fVar13 + fVar6 * fVar9);
    fVar9 = 1.0 - (fVar15 + fVar6 * fVar9);
    uVar10 = (ulong)(uint)fVar9;
    fStack_3e0 = 1.0 - (fVar15 + fVar12 * fVar13);
    local_3f0 = CONCAT44(fVar8,fVar9);
    if ((float)local_2b0 +
        (float)local_2b0 * (local_2b0._4_4_ + local_2b0._4_4_ * (float)local_2a8 * (float)local_2a8)
        < 1e-08) break;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      if ((PTR_PTR_019a2c80[0x10] & 0xe) != 0) {
        FUN_0101ede4(PTR_PTR_019a2c80,2,
                     "Iterative minimization failed. Using initial guess for rotation matrix: {}",
                     0x4a,&local_428);
      }
      *param_3 = local_428;
      param_3[1] = local_41c;
      param_3[2] = local_410;
      param_3[3] = local_424;
      param_3[4] = local_418;
      param_3[5] = local_40c;
      param_3[6] = local_420;
      param_3[7] = local_414;
      param_3[8] = local_408;
LAB_0101b8ac:
      if (*(long *)(lVar2 + 0x28) == local_a8) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  if (2 < (*(uint *)(PTR_PTR_019a2c80 + 0x10) & 0xf)) {
    FUN_0101dd18(PTR_PTR_019a2c80,3,"Iterative minimization succeeded: rotation matrix estimate: {}"
                 ,0x3e,&local_400);
  }
  auVar4._8_4_ = fStack_3f8;
  auVar4._0_8_ = CONCAT44(fStack_3fc,local_400);
  auVar4._12_4_ = fStack_3f4;
  param_3[8] = fStack_3e0;
  *(long *)(param_3 + 2) = auVar4._8_8_;
  *(ulong *)param_3 = CONCAT44(fStack_3fc,local_400);
  *(ulong *)(param_3 + 6) = CONCAT44(local_3e4,local_3e8);
  *(ulong *)(param_3 + 4) = local_3f0;
  goto LAB_0101b8ac;
}


// ==== 0101b8f4  FUN_0101b8f4  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0101b8f4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined *local_118;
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
  puStack_120 = &local_128;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
  local_118 = PTR_FUN_0199bf90;
                    /* try { // try from 0101b96c to 0101b997 has its CatchHandler @ 0101b9dc */
  local_128 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xf,&puStack_120,0);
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


// ==== 0101b9fc  FUN_0101b9fc  size=2124

/* WARNING: Removing unreachable block (ram,0x0101bdc0) */
/* WARNING: Removing unreachable block (ram,0x0101bdd0) */
/* WARNING: Removing unreachable block (ram,0x0101bdd8) */
/* WARNING: Removing unreachable block (ram,0x0101bdec) */
/* WARNING: Removing unreachable block (ram,0x0101bdfc) */
/* WARNING: Removing unreachable block (ram,0x0101be5c) */
/* WARNING: Removing unreachable block (ram,0x0101be74) */
/* WARNING: Removing unreachable block (ram,0x0101be98) */
/* WARNING: Removing unreachable block (ram,0x0101bea0) */
/* WARNING: Removing unreachable block (ram,0x0101beb4) */
/* WARNING: Removing unreachable block (ram,0x0101bed4) */

bool FUN_0101b9fc(ulong *param_1,undefined4 *param_2,float *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  byte bVar17;
  ulong uVar18;
  float *pfVar19;
  float *pfVar20;
  long lVar21;
  ulong uVar22;
  float *pfVar23;
  ulong uVar24;
  undefined8 *puVar25;
  ulong uVar26;
  float fVar27;
  float fVar29;
  undefined8 uVar28;
  undefined8 uVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  
  bVar17 = 0;
  bVar5 = true;
  uVar18 = 0;
  do {
    if (uVar18 == 0) {
      pfVar19 = (float *)*param_1 + param_1[2] + 1;
      fVar27 = ABS(*(float *)*param_1);
      lVar13 = 1;
      lVar21 = 0;
      do {
        fVar29 = *pfVar19;
        pfVar19 = pfVar19 + param_1[2] + 1;
        fVar29 = ABS(fVar29);
        lVar1 = lVar13;
        if (fVar29 <= fVar27) {
          lVar1 = lVar21;
        }
        lVar13 = lVar13 + 1;
        if (fVar29 <= fVar27) {
          fVar29 = fVar27;
        }
        fVar27 = fVar29;
        lVar21 = lVar1;
      } while (lVar13 != 2);
      *param_2 = (int)lVar1;
      if (lVar1 != 0) {
        uVar14 = *param_1;
        uVar8 = param_1[2];
        uVar11 = 1 - lVar1;
        lVar13 = lVar1 * 4 + 4;
        uVar7 = uVar14 + lVar13;
        uVar15 = uVar11;
        if (((uVar7 & 3) == 0) &&
           (uVar15 = (ulong)-((uint)uVar7 >> 2) & 3, (long)uVar11 <= (long)uVar15)) {
          uVar15 = uVar11;
        }
        uVar22 = uVar11 - uVar15;
        uVar24 = uVar22 + 3;
        if (-1 < (long)uVar22) {
          uVar24 = uVar22;
        }
        if (0 < (long)uVar15) {
          if (uVar15 < 8) {
LAB_0101bf74:
            uVar7 = 0;
          }
          else {
            if ((uVar7 < uVar14 + 4 + (uVar15 + lVar1 + uVar8 * lVar1) * 4) &&
               (uVar14 + uVar8 * lVar1 * 4 + lVar13 < uVar14 + 4 + (uVar15 + lVar1) * 4))
            goto LAB_0101bf74;
            uVar7 = uVar15 & 0xfffffffffffffff8;
            puVar16 = (undefined8 *)(uVar14 + 0x14 + lVar1 * 4);
            puVar25 = (undefined8 *)(uVar14 + 0x14 + (lVar1 + uVar8 * lVar1) * 4);
            uVar26 = uVar7;
            do {
              uVar30 = puVar16[-1];
              uVar28 = puVar16[-2];
              uVar36 = puVar16[1];
              uVar35 = *puVar16;
              uVar32 = puVar25[-2];
              uVar34 = puVar25[1];
              uVar33 = *puVar25;
              uVar26 = uVar26 - 8;
              puVar16[-1] = puVar25[-1];
              puVar16[-2] = uVar32;
              puVar16[1] = uVar34;
              *puVar16 = uVar33;
              puVar25[-1] = uVar30;
              puVar25[-2] = uVar28;
              puVar25[1] = uVar36;
              *puVar25 = uVar35;
              puVar16 = puVar16 + 4;
              puVar25 = puVar25 + 4;
            } while (uVar26 != 0);
            if (uVar15 == uVar7) goto LAB_0101bfb8;
          }
          lVar13 = uVar15 - uVar7;
          puVar10 = (undefined4 *)(uVar14 + 4 + uVar7 * 4 + (lVar1 + uVar8 * lVar1) * 4);
          puVar12 = (undefined4 *)(uVar14 + 4 + uVar7 * 4 + lVar1 * 4);
          do {
            uVar31 = *puVar12;
            lVar13 = lVar13 + -1;
            *puVar12 = *puVar10;
            *puVar10 = uVar31;
            puVar10 = puVar10 + 1;
            puVar12 = puVar12 + 1;
          } while (lVar13 != 0);
        }
LAB_0101bfb8:
        uVar24 = uVar24 & 0xfffffffffffffffc;
        lVar13 = uVar24 + uVar15;
        if (3 < (long)uVar22) {
          puVar16 = (undefined8 *)(uVar14 + 4 + uVar15 * 4 + lVar1 * 4);
          puVar25 = (undefined8 *)(uVar14 + 4 + uVar15 * 4 + (lVar1 + uVar8 * lVar1) * 4);
          uVar7 = uVar15;
          do {
            uVar28 = *puVar16;
            uVar32 = puVar25[1];
            uVar30 = *puVar25;
            uVar7 = uVar7 + 4;
            puVar25[1] = puVar16[1];
            *puVar25 = uVar28;
            puVar16[1] = uVar32;
            *puVar16 = uVar30;
            puVar16 = puVar16 + 2;
            puVar25 = puVar25 + 2;
          } while ((long)uVar7 < lVar13);
        }
        if (lVar13 < (long)uVar11) {
          uVar7 = 1 - (uVar15 + lVar1 + uVar24);
          if (7 < uVar7) {
            if ((uVar14 + 8 + uVar8 * lVar1 * 4 <= uVar14 + 4 + (uVar15 + lVar1 + uVar24) * 4) ||
               (uVar14 + 8 <= uVar14 + 4 + (uVar15 + lVar1 + uVar8 * lVar1 + uVar24) * 4)) {
              uVar11 = uVar7 & 0xfffffffffffffff8;
              lVar13 = lVar13 + uVar11;
              puVar16 = (undefined8 *)(uVar14 + 0x14 + (uVar15 + uVar24) * 4 + lVar1 * 4);
              puVar25 = (undefined8 *)
                        (uVar14 + 0x14 + (uVar15 + uVar24) * 4 + (lVar1 + uVar8 * lVar1) * 4);
              uVar15 = uVar11;
              do {
                uVar30 = puVar16[-1];
                uVar28 = puVar16[-2];
                uVar36 = puVar16[1];
                uVar35 = *puVar16;
                uVar32 = puVar25[-2];
                uVar34 = puVar25[1];
                uVar33 = *puVar25;
                uVar15 = uVar15 - 8;
                puVar16[-1] = puVar25[-1];
                puVar16[-2] = uVar32;
                puVar16[1] = uVar34;
                *puVar16 = uVar33;
                puVar25[-1] = uVar30;
                puVar25[-2] = uVar28;
                puVar25[1] = uVar36;
                *puVar25 = uVar35;
                puVar16 = puVar16 + 4;
                puVar25 = puVar25 + 4;
              } while (uVar15 != 0);
              if (uVar7 == uVar11) goto LAB_0101c110;
            }
          }
          lVar21 = 1 - (lVar13 + lVar1);
          puVar10 = (undefined4 *)(uVar14 + 4 + lVar13 * 4 + (lVar1 + uVar8 * lVar1) * 4);
          puVar12 = (undefined4 *)(uVar14 + 4 + lVar13 * 4 + lVar1 * 4);
          do {
            uVar31 = *puVar12;
            lVar21 = lVar21 + -1;
            *puVar12 = *puVar10;
            *puVar10 = uVar31;
            puVar10 = puVar10 + 1;
            puVar12 = puVar12 + 1;
          } while (lVar21 != 0);
        }
LAB_0101c110:
        puVar10 = (undefined4 *)*param_1;
        lVar13 = 1;
        lVar21 = lVar1 + param_1[2] * lVar1;
        uVar31 = *puVar10;
        *puVar10 = puVar10[lVar21];
        puVar10[lVar21] = uVar31;
        if (1 < lVar1) {
          do {
            uVar7 = *param_1;
            uVar31 = *(undefined4 *)(uVar7 + lVar13 * 4);
            *(undefined4 *)(uVar7 + lVar13 * 4) =
                 *(undefined4 *)(uVar7 + (lVar1 + param_1[2] * lVar13) * 4);
            lVar21 = param_1[2] * lVar13;
            lVar13 = lVar13 + 1;
            *(undefined4 *)(*param_1 + (lVar1 + lVar21) * 4) = uVar31;
          } while (lVar13 < lVar1);
        }
      }
    }
    else {
      param_2[uVar18] = (int)uVar18;
    }
    uVar15 = uVar18 + 1;
    pfVar19 = (float *)*param_1;
    uVar7 = param_1[2];
    if (uVar18 != 0) {
      lVar13 = 0;
      if ((8 < uVar18) && (uVar7 == 1)) {
        pfVar23 = (float *)((long)pfVar19 + (uVar18 - 1) * (uVar7 * 4 + 4));
        pfVar9 = pfVar19;
        if (pfVar23 <= pfVar19) {
          pfVar9 = pfVar23;
        }
        pfVar20 = pfVar19;
        if (pfVar19 <= pfVar23) {
          pfVar20 = pfVar23;
        }
        lVar13 = 0;
        if ((pfVar19 + uVar18 * 2 <= param_3 || param_3 + uVar18 <= pfVar19 + uVar18) &&
           (pfVar20 + 1 <= param_3 || param_3 + uVar18 <= pfVar9)) {
          uVar8 = 8;
          if ((uVar18 & 7) != 0) {
            uVar8 = uVar18 & 7;
          }
          lVar13 = uVar18 - uVar8;
          pfVar9 = pfVar19 + uVar18 + 4;
          lVar21 = lVar13;
          pfVar23 = param_3 + 4;
          pfVar20 = pfVar19;
          do {
            fVar27 = *pfVar20;
            fVar29 = pfVar20[2];
            pfVar4 = pfVar9 + -2;
            uVar28 = *(undefined8 *)(pfVar9 + -4);
            uVar32 = *(undefined8 *)(pfVar9 + 2);
            uVar30 = *(undefined8 *)pfVar9;
            fVar37 = pfVar20[8];
            fVar38 = pfVar20[10];
            fVar39 = pfVar20[0xc];
            fVar40 = pfVar20[0xe];
            lVar21 = lVar21 + -8;
            pfVar9 = pfVar9 + 8;
            *(ulong *)(pfVar23 + -2) =
                 CONCAT44(pfVar20[6] * (float)((ulong)*(undefined8 *)pfVar4 >> 0x20),
                          pfVar20[4] * (float)*(undefined8 *)pfVar4);
            *(ulong *)(pfVar23 + -4) =
                 CONCAT44(fVar29 * (float)((ulong)uVar28 >> 0x20),fVar27 * (float)uVar28);
            *(ulong *)(pfVar23 + 2) =
                 CONCAT44(fVar40 * (float)((ulong)uVar32 >> 0x20),fVar39 * (float)uVar32);
            *(ulong *)pfVar23 =
                 CONCAT44(fVar38 * (float)((ulong)uVar30 >> 0x20),fVar37 * (float)uVar30);
            pfVar23 = pfVar23 + 8;
            pfVar20 = pfVar20 + 0x10;
          } while (lVar21 != 0);
        }
      }
      lVar21 = uVar18 - lVar13;
      pfVar9 = pfVar19 + uVar18 + lVar13 * uVar7;
      pfVar23 = pfVar19 + lVar13 * (uVar7 + 1);
      pfVar20 = param_3 + lVar13;
      do {
        fVar27 = *pfVar23;
        fVar29 = *pfVar9;
        lVar21 = lVar21 + -1;
        pfVar9 = pfVar9 + uVar7;
        pfVar23 = pfVar23 + uVar7 + 1;
        *pfVar20 = fVar27 * fVar29;
        pfVar20 = pfVar20 + 1;
      } while (lVar21 != 0);
      lVar13 = (uVar18 + param_1[2] * uVar18) * 4;
      *(float *)(*param_1 + lVar13) = *(float *)(*param_1 + lVar13) - *param_3 * pfVar19[uVar18];
    }
    fVar27 = *(float *)(*param_1 + (uVar18 + param_1[2] * uVar18) * 4);
    if (((0.0 <= fVar27) && (fVar27 <= 0.0)) && (uVar18 == 0)) {
      *param_4 = 2;
      *param_2 = 0;
      if (bVar5 == false) {
        param_2[1] = 1;
        return false;
      }
      fVar27 = *(float *)(*param_1 + 4);
      param_2[1] = 1;
      if (fVar27 == 0.0) {
        return true;
      }
      return false;
    }
    pfVar9 = pfVar19 + uVar15 + uVar7 * uVar18;
    if (((uVar18 != 0) || (fVar27 == 0.0)) || (NAN(fVar27))) {
      uVar7 = uVar18;
      if (uVar18 == 0 && ((bVar5 ^ 0xffU) & 1) == 0) {
        do {
          bVar5 = *pfVar9 == 0.0;
          if (!bVar5) break;
          bVar6 = uVar7 != 0;
          pfVar9 = pfVar9 + 1;
          uVar7 = uVar7 + 1;
        } while (bVar6);
      }
      else {
        bVar5 = (bool)(bVar5 & uVar18 != 0);
      }
    }
    else {
      if (((ulong)pfVar9 & 3) == 0) {
        uVar3 = -((uint)pfVar9 >> 2);
        uVar7 = (ulong)uVar3 & 3;
        lVar13 = 1 - uVar7;
        if (lVar13 == 0 || 1 < uVar7) goto LAB_0101bc6c;
        uVar14 = uVar7 | ((long)((ulong)(uint)(int)(char)((char)lVar13 +
                                                         ((byte)((uint)(int)(char)lVar13 >> 0xd) & 3
                                                         )) << 0x20) >> 0x22) << 2;
        uVar8 = uVar7;
        if ((uVar3 & 3) != 0) goto LAB_0101bc7c;
      }
      else {
LAB_0101bc6c:
        lVar13 = 0;
        uVar14 = 1;
        uVar7 = 1;
        uVar8 = uVar7;
LAB_0101bc7c:
        do {
          uVar7 = uVar7 - 1;
          *pfVar9 = *pfVar9 / fVar27;
          pfVar9 = pfVar9 + 1;
        } while (uVar7 != 0);
        if (3 < lVar13) {
          pfVar9 = pfVar19 + uVar8 + uVar15;
          do {
            uVar8 = uVar8 + 4;
            *(ulong *)(pfVar9 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20) / fVar27,
                          (float)*(undefined8 *)(pfVar9 + 2) / fVar27);
            *(ulong *)pfVar9 =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar9 >> 0x20) / fVar27,
                          (float)*(undefined8 *)pfVar9 / fVar27);
            pfVar9 = pfVar9 + 4;
          } while ((long)uVar8 < (long)uVar14);
        }
      }
      if ((long)uVar14 < 1) {
        uVar7 = 1 - uVar14;
        if (7 < uVar7) {
          lVar13 = uVar14 + uVar15;
          uVar11 = uVar7 & 0xfffffffffffffff8;
          uVar14 = uVar14 + uVar11;
          pfVar9 = pfVar19 + lVar13 + 4;
          uVar8 = uVar11;
          do {
            uVar8 = uVar8 - 8;
            *(ulong *)(pfVar9 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + -2) >> 0x20) / fVar27,
                          (float)*(undefined8 *)(pfVar9 + -2) / fVar27);
            *(ulong *)(pfVar9 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + -4) >> 0x20) / fVar27,
                          (float)*(undefined8 *)(pfVar9 + -4) / fVar27);
            *(ulong *)(pfVar9 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20) / fVar27,
                          (float)*(undefined8 *)(pfVar9 + 2) / fVar27);
            *(ulong *)pfVar9 =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar9 >> 0x20) / fVar27,
                          (float)*(undefined8 *)pfVar9 / fVar27);
            pfVar9 = pfVar9 + 8;
          } while (uVar8 != 0);
          if (uVar7 == uVar11) goto LAB_0101be08;
        }
        lVar13 = uVar14 - 1;
        pfVar19 = pfVar19 + uVar15 + uVar14;
        do {
          bVar6 = lVar13 != -1;
          lVar13 = lVar13 + 1;
          *pfVar19 = *pfVar19 / fVar27;
          pfVar19 = pfVar19 + 1;
        } while (bVar6);
      }
    }
LAB_0101be08:
    iVar2 = *param_4;
    if (iVar2 == 2) {
      if (0.0 < fVar27) {
        *param_4 = 0;
      }
      else if (fVar27 < 0.0) {
        *param_4 = 1;
      }
    }
    else if (iVar2 == 1) {
      if (0.0 < fVar27) goto LAB_0101be54;
    }
    else if ((iVar2 == 0) && (fVar27 < 0.0)) {
LAB_0101be54:
      *param_4 = 3;
    }
    bVar5 = (bool)(bVar5 & (bVar17 ^ 1 | fVar27 == 0.0));
    bVar17 = bVar17 | fVar27 == 0.0;
    bVar6 = uVar18 != 0;
    uVar18 = uVar15;
    if (bVar6) {
      return bVar5;
    }
  } while( true );
}


// ==== 0101c248  FUN_0101c248  size=256

void FUN_0101c248(long *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 != param_3) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
  }
  iVar1 = *(int *)((long)param_1 + 0x24);
  if (iVar1 != 0) {
    fVar3 = *param_3;
    *param_3 = param_3[iVar1];
    param_3[iVar1] = fVar3;
  }
  iVar1 = (int)param_1[5];
  if (iVar1 != 1) {
    fVar3 = param_3[1];
    param_3[1] = param_3[iVar1];
    param_3[iVar1] = fVar3;
  }
  fVar4 = param_3[1] - *param_3 * *(float *)(*param_1 + 4);
  param_3[1] = fVar4;
  fVar3 = *param_3 / *(float *)*param_1;
  if (ABS(*(float *)*param_1) <= 1.1754944e-38) {
    fVar3 = 0.0;
  }
  *param_3 = fVar3;
  fVar2 = *(float *)(*param_1 + param_1[2] * 4 + 4);
  fVar4 = fVar4 / fVar2;
  if (ABS(fVar2) <= 1.1754944e-38) {
    fVar4 = 0.0;
  }
  param_3[1] = fVar4;
  *param_3 = fVar3 - fVar4 * *(float *)(*param_1 + 4);
  iVar1 = (int)param_1[5];
  if (iVar1 != 1) {
    param_3[1] = param_3[iVar1];
    param_3[iVar1] = fVar4;
  }
  iVar1 = *(int *)((long)param_1 + 0x24);
  if (iVar1 != 0) {
    fVar3 = *param_3;
    *param_3 = param_3[iVar1];
    param_3[iVar1] = fVar3;
  }
  return;
}


// ==== 0101c348  FUN_0101c348  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0101c348(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined *local_118;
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
  puStack_120 = &local_128;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
  local_118 = PTR_FUN_019a23e8;
                    /* try { // try from 0101c3c0 to 0101c3eb has its CatchHandler @ 0101c430 */
  local_128 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xf,&puStack_120,0);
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


// ==== 0101c450  FUN_0101c450  size=1236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0101c450(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  undefined8 uVar13;
  float *pfVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  float *pfVar23;
  ulong uVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  ulong uVar27;
  long lVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  long local_170;
  long lStack_168;
  long local_160;
  undefined8 *local_158;
  ulong local_150;
  undefined8 *local_148;
  undefined8 uStack_140;
  ulong uStack_138;
  undefined8 local_130;
  ulong uStack_128;
  undefined8 local_118;
  long local_110;
  ulong local_108;
  long local_f8;
  long lStack_f0;
  undefined8 *local_e8;
  long local_e0;
  ulong local_d8;
  undefined8 *local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  ulong local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  float local_74;
  
  fVar31 = (float)param_1[1];
  fVar32 = (float)((ulong)param_1[1] >> 0x20);
  fVar29 = (float)*param_1;
  fVar30 = (float)((ulong)*param_1 >> 0x20);
  fVar41 = (float)*(undefined8 *)((long)param_1 + 0x3c);
  fVar43 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x3c) >> 0x20);
  fVar37 = (float)*(undefined8 *)((long)param_1 + 0x34);
  fVar39 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x34) >> 0x20);
  auVar34._0_4_ = *(float *)(param_1 + 2) * *(float *)(param_1 + 2) + fVar29 * fVar29;
  auVar34._4_4_ =
       *(float *)((long)param_1 + 0x14) * *(float *)((long)param_1 + 0x14) + fVar30 * fVar30;
  auVar34._8_4_ = *(float *)(param_1 + 3) * *(float *)(param_1 + 3) + fVar31 * fVar31;
  auVar34._12_4_ =
       *(float *)((long)param_1 + 0x1c) * *(float *)((long)param_1 + 0x1c) + fVar32 * fVar32;
  fVar31 = (float)param_1[0xc];
  fVar32 = (float)((ulong)param_1[0xc] >> 0x20);
  fVar29 = (float)param_1[0xb];
  fVar30 = (float)((ulong)param_1[0xb] >> 0x20);
  fVar38 = (float)*(undefined8 *)((long)param_1 + 0x24);
  fVar40 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x24) >> 0x20);
  fVar42 = (float)*(undefined8 *)((long)param_1 + 0x2c);
  fVar44 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x2c) >> 0x20);
  fVar38 = fVar37 * fVar37 + fVar38 * fVar38;
  fVar40 = fVar39 * fVar39 + fVar40 * fVar40;
  fVar42 = fVar41 * fVar41 + fVar42 * fVar42;
  fVar44 = fVar43 * fVar43 + fVar44 * fVar44;
  fVar29 = fVar29 * fVar29 + *(float *)(param_1 + 9) * *(float *)(param_1 + 9);
  fVar30 = fVar30 * fVar30 + *(float *)((long)param_1 + 0x4c) * *(float *)((long)param_1 + 0x4c);
  fVar31 = fVar31 * fVar31 + *(float *)(param_1 + 10) * *(float *)(param_1 + 10);
  fVar32 = fVar32 * fVar32 + *(float *)((long)param_1 + 0x54) * *(float *)((long)param_1 + 0x54);
  auVar45 = NEON_ext(auVar34,auVar34,8,1);
  auVar46._4_4_ = fVar40;
  auVar46._0_4_ = fVar38;
  auVar46._8_4_ = fVar42;
  auVar46._12_4_ = fVar44;
  auVar8._4_4_ = fVar40;
  auVar8._0_4_ = fVar38;
  auVar8._8_4_ = fVar42;
  auVar8._12_4_ = fVar44;
  auVar46 = NEON_ext(auVar46,auVar8,8,1);
  auVar47._4_4_ = fVar30;
  auVar47._0_4_ = fVar29;
  auVar47._8_4_ = fVar31;
  auVar47._12_4_ = fVar32;
  auVar4._4_4_ = fVar30;
  auVar4._0_4_ = fVar29;
  auVar4._8_4_ = fVar31;
  auVar4._12_4_ = fVar32;
  auVar47 = NEON_ext(auVar47,auVar4,8,1);
  fVar31 = SQRT(*(float *)((long)param_1 + 0x44) +
                *(float *)((long)param_1 + 0x44) * (fVar38 + fVar40 + auVar46._0_4_ + auVar46._4_4_)
               );
  fVar29 = SQRT(*(float *)(param_1 + 0xd) +
                *(float *)(param_1 + 0xd) * (fVar29 + fVar30 + auVar47._0_4_ + auVar47._4_4_));
  fVar30 = SQRT(*(float *)(param_1 + 4) +
                *(float *)(param_1 + 4) *
                (auVar34._0_4_ + auVar34._4_4_ + auVar45._0_4_ + auVar45._4_4_));
  *(float *)((long)param_1 + 0xbc) = fVar31;
  *(float *)(param_1 + 0x18) = fVar29;
  *(float *)((long)param_1 + 0xb4) = fVar29;
  *(float *)(param_1 + 0x17) = fVar30;
  if (fVar29 <= fVar31) {
    fVar29 = fVar31;
  }
  *(float *)((long)param_1 + 0xac) = fVar30;
  *(float *)(param_1 + 0x16) = fVar31;
  uVar13 = _UNK_00415448;
  uVar2 = _DAT_00415440;
  if (fVar29 <= fVar30) {
    fVar29 = fVar30;
  }
  puVar25 = param_1 + 5;
  param_1[0x1a] = 3;
  bVar12 = false;
  *(undefined4 *)((long)param_1 + 0xcc) = 0;
  uVar15 = 0;
  puVar26 = param_1;
  do {
    pfVar14 = (float *)((long)param_1 + uVar15 * 4 + 0xac);
    fVar30 = *pfVar14;
    if (uVar15 == 2) {
      lVar18 = 0;
    }
    else {
      lVar18 = 0;
      lVar21 = 0x2c;
      fVar31 = fVar30;
      do {
        fVar32 = *(float *)((long)puVar26 + lVar21 * 4);
        lVar16 = lVar21 + -0x2b;
        lVar21 = lVar21 + 1;
        fVar38 = fVar32;
        if (fVar32 <= fVar31) {
          fVar32 = fVar31;
          lVar16 = lVar18;
          fVar38 = fVar30;
        }
        fVar30 = fVar38;
        lVar18 = lVar16;
        fVar31 = fVar32;
      } while (uVar15 + lVar21 != 0x2e);
    }
    if ((param_1[0x1a] == 3) &&
       (fVar30 * fVar30 <
        ((fVar29 * 1.1920929e-07 * fVar29 * 1.1920929e-07) / 9.0) * (float)(long)(9 - uVar15))) {
      param_1[0x1a] = uVar15;
    }
    lVar21 = lVar18 + uVar15;
    lVar16 = uVar15 * 4;
    param_1[uVar15 + 0x11] = lVar21;
    if (lVar18 != 0) {
      puVar19 = (undefined8 *)((long)param_1 + uVar15 * 0x24);
      uVar9 = *puVar19;
      puVar22 = (undefined8 *)((long)param_1 + lVar21 * 0x24);
      uVar36 = puVar22[1];
      uVar35 = *puVar22;
      uVar10 = puVar22[2];
      uVar11 = puVar22[3];
      uVar7 = puVar19[3];
      uVar6 = puVar19[2];
      lVar21 = lVar21 * 4;
      puVar22[1] = puVar19[1];
      *puVar22 = uVar9;
      puVar22[3] = uVar7;
      puVar22[2] = uVar6;
      puVar19[1] = uVar36;
      *puVar19 = uVar35;
      puVar19[3] = uVar11;
      puVar19[2] = uVar10;
      uVar33 = *(undefined4 *)(puVar19 + 4);
      *(undefined4 *)(puVar19 + 4) = *(undefined4 *)(puVar22 + 4);
      *(undefined4 *)(puVar22 + 4) = uVar33;
      fVar30 = *pfVar14;
      *pfVar14 = *(float *)((long)param_1 + lVar21 + 0xac);
      *(float *)((long)param_1 + lVar21 + 0xac) = fVar30;
      uVar33 = *(undefined4 *)((long)param_1 + lVar16 + 0xb8);
      bVar12 = (bool)(bVar12 ^ 1);
      *(undefined4 *)((long)param_1 + lVar16 + 0xb8) =
           *(undefined4 *)((long)param_1 + lVar21 + 0xb8);
      *(undefined4 *)((long)param_1 + lVar21 + 0xb8) = uVar33;
    }
    lVar18 = (long)param_1 + uVar15 * 0x24;
    lVar28 = 9 - uVar15;
    local_170 = lVar18 + lVar16;
    local_108 = 8 - uVar15;
    local_110 = local_170 + 4;
    local_118 = 9;
    uStack_140 = 0;
    local_130 = 9;
    lVar21 = (long)param_1 + lVar16 + 0x6c;
    uStack_c8 = 0;
    local_b8 = 9;
    uStack_98 = uVar13;
    local_a0 = uVar2;
    local_88 = 9;
    lStack_168 = lVar28;
    local_158 = (undefined8 *)lVar18;
    local_148 = param_1;
    uStack_138 = uVar15;
    uStack_128 = uVar15;
    local_f8 = local_170;
    local_e0 = lVar18;
    local_d0 = param_1;
    local_b0 = uVar15;
    lStack_f0 = lVar28;
    uStack_c0 = uVar15;
    FUN_009a1864(&local_170,&local_110,lVar21,&local_74);
    *(float *)(param_1 + uVar15 * 5) = local_74;
    if (*(float *)((long)param_1 + 0xcc) < ABS(local_74)) {
      *(float *)((long)param_1 + 0xcc) = ABS(local_74);
    }
    local_160 = 2 - uVar15;
    uVar1 = uVar15 + 1;
    uVar27 = 8 - uVar15;
    local_170 = (long)param_1 + uVar1 * 0x24 + uVar15 * 4;
    local_110 = lVar18 + uVar1 * 4;
    uStack_140 = 9;
    local_e0 = 0;
    local_d0 = (undefined8 *)0x9;
    local_b8 = 9;
    lStack_168 = lVar28;
    local_158 = param_1;
    local_150 = uVar15;
    local_148 = (undefined8 *)uVar1;
    local_108 = uVar27;
    local_f8 = lVar18;
    local_e8 = param_1;
    local_d8 = uVar15;
    uStack_c8 = uVar1;
    FUN_0101c924(&local_170,&local_110,lVar21,(long)param_1 + uVar1 * 4 + 0xa0);
    if (uVar15 < 2) {
      uVar17 = uVar27 & 0xfffffffffffffffc;
      puVar19 = puVar25;
      uVar20 = uVar1;
      do {
        pfVar14 = (float *)((long)param_1 + uVar20 * 4 + 0xac);
        fVar30 = *pfVar14;
        if (fVar30 != 0.0) {
          pfVar23 = (float *)((long)param_1 + uVar20 * 4 + 0xb8);
          fVar31 = ABS(*(float *)((long)param_1 + (uVar20 * 9 + uVar15) * 4)) / fVar30;
          fVar32 = fVar30 / *pfVar23;
          fVar31 = (fVar31 + 1.0) * (1.0 - fVar31);
          if (fVar31 <= 0.0) {
            fVar31 = 0.0;
          }
          if (0.00034526698 < fVar32 * fVar32 * fVar31) {
            fVar30 = fVar30 * SQRT(fVar31);
          }
          else {
            puVar22 = (undefined8 *)((long)param_1 + uVar1 * 4 + uVar20 * 0x24);
            fVar32 = (float)puVar22[1];
            fVar38 = (float)((ulong)puVar22[1] >> 0x20);
            fVar30 = (float)*puVar22;
            fVar31 = (float)((ulong)*puVar22 >> 0x20);
            fVar30 = fVar30 * fVar30;
            fVar31 = fVar31 * fVar31;
            fVar32 = fVar32 * fVar32;
            fVar38 = fVar38 * fVar38;
            if (uVar15 == 0) {
              fVar30 = fVar30 + *(float *)(puVar22 + 2) * *(float *)(puVar22 + 2);
              fVar31 = fVar31 + *(float *)((long)puVar22 + 0x14) * *(float *)((long)puVar22 + 0x14);
              fVar32 = fVar32 + *(float *)(puVar22 + 3) * *(float *)(puVar22 + 3);
              fVar38 = fVar38 + *(float *)((long)puVar22 + 0x1c) * *(float *)((long)puVar22 + 0x1c);
              if ((long)(uVar27 & 0xfffffffffffffff8) < (long)uVar17) {
                pfVar3 = (float *)((long)puVar22 + (uVar27 & 0xfffffffffffffff8) * 4);
                fVar30 = fVar30 + *pfVar3 * *pfVar3;
                fVar31 = fVar31 + pfVar3[1] * pfVar3[1];
                fVar32 = fVar32 + pfVar3[2] * pfVar3[2];
                fVar38 = fVar38 + pfVar3[3] * pfVar3[3];
              }
            }
            auVar45._4_4_ = fVar31;
            auVar45._0_4_ = fVar30;
            auVar45._8_4_ = fVar32;
            auVar45._12_4_ = fVar38;
            auVar5._4_4_ = fVar31;
            auVar5._0_4_ = fVar30;
            auVar5._8_4_ = fVar32;
            auVar5._12_4_ = fVar38;
            auVar47 = NEON_ext(auVar45,auVar5,8,1);
            fVar30 = fVar30 + fVar31 + auVar47._0_4_ + auVar47._4_4_;
            uVar24 = uVar17;
            if (uVar17 < uVar27) {
              do {
                fVar31 = *(float *)((long)puVar19 + uVar24 * 4);
                uVar24 = uVar24 + 1;
                fVar30 = fVar31 + fVar31 * fVar30;
              } while (uVar15 + uVar24 != 8);
            }
            fVar30 = SQRT(fVar30);
            *pfVar23 = fVar30;
          }
          *pfVar14 = fVar30;
        }
        uVar20 = uVar20 + 1;
        puVar19 = (undefined8 *)((long)puVar19 + 0x24);
      } while (uVar20 != 3);
    }
    puVar26 = (undefined8 *)((long)puVar26 + 4);
    puVar25 = puVar25 + 5;
    uVar15 = uVar1;
  } while (uVar1 != 3);
  puVar25 = param_1 + 0xf;
  *puVar25 = DAT_00418020;
  *(undefined4 *)(param_1 + 0x10) = 2;
  uVar15 = -((ulong)param_1[0x11] >> 0x1f & 1) & 0xfffffffc00000000 |
           (param_1[0x11] & 0xffffffff) << 2;
  *(undefined4 *)puVar25 = *(undefined4 *)((long)puVar25 + uVar15);
  *(undefined4 *)((long)puVar25 + uVar15) = 0;
  uVar33 = *(undefined4 *)((long)param_1 + 0x7c);
  uVar15 = -((ulong)param_1[0x12] >> 0x1f & 1) & 0xfffffffc00000000 |
           (param_1[0x12] & 0xffffffff) << 2;
  *(undefined4 *)((long)param_1 + 0x7c) = *(undefined4 *)((long)puVar25 + uVar15);
  *(undefined4 *)((long)puVar25 + uVar15) = uVar33;
  uVar15 = -((ulong)param_1[0x13] >> 0x1f & 1) & 0xfffffffc00000000 |
           (param_1[0x13] & 0xffffffff) << 2;
  uVar33 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((long)puVar25 + uVar15);
  uVar2 = 0xffffffffffffffff;
  if (!bVar12) {
    uVar2 = 1;
  }
  *(undefined4 *)((long)puVar25 + uVar15) = uVar33;
  param_1[0x1b] = uVar2;
  *(undefined1 *)((long)param_1 + 0xc4) = 1;
  return;
}


// ==== 0101c924  FUN_0101c924  size=1764

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0101c924(undefined1 (*param_1) [16],ulong *param_2,float *param_3,float *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float *pfVar11;
  bool bVar12;
  undefined8 *puVar13;
  long lVar14;
  float *pfVar15;
  float *pfVar16;
  undefined8 *puVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  undefined1 (**ppauVar27) [16];
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  float *local_158;
  ulong local_150;
  ulong uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  long local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  long local_f8;
  undefined1 auStack_f0 [8];
  float **local_e8;
  undefined1 (**ppauStack_e0) [16];
  undefined1 *local_d8;
  float **local_d0;
  float *apfStack_c8 [2];
  undefined1 (*local_b8 [5]) [16];
  ulong local_90;
  float *local_88;
  ulong local_78;
  undefined1 (**local_68) [16];
  float *pfStack_60;
  ulong local_50;
  undefined8 uStack_48;
  
  lVar14 = *(long *)(*param_1 + 8);
  local_150 = lVar14 - 1;
  if (local_150 == 0) {
    local_e8 = (float **)CONCAT44(local_e8._4_4_,1.0 - *param_3);
    local_158 = *(float **)*param_1;
    local_b8[0] = (undefined1 (*) [16])&local_158;
    local_b8[1] = (undefined1 (*) [16])&local_e8;
    local_b8[2] = (undefined1 (*) [16])apfStack_c8;
    local_b8[3] = param_1;
    FUN_0101d008(local_b8);
    return;
  }
  if (*param_3 == 0.0) {
    return;
  }
  lVar28 = *(long *)*param_1;
  uVar31 = *(ulong *)param_1[1];
  local_158 = (float *)(lVar28 + 4);
  uStack_128 = *(undefined8 *)(param_1[1] + 8);
  local_130 = *(undefined8 *)param_1[1];
  local_110 = *(long *)param_1[3];
  uStack_118 = *(undefined8 *)(param_1[2] + 8);
  uStack_120 = *(undefined8 *)param_1[2];
  uStack_100 = _UNK_004114e8;
  local_108 = _DAT_004114e0;
  uStack_138 = SUB168(*param_1,8);
  local_140 = SUB168(*param_1,0);
  uStack_148 = uVar31;
  local_f8 = local_110;
  if ((long)uVar31 < 1) {
LAB_0101cdc8:
    pfVar18 = *(float **)*param_1;
  }
  else {
    uVar24 = lVar14 + 2;
    uVar30 = lVar14 + 6;
    if (-1 < (long)local_150) {
      uVar24 = local_150;
      uVar30 = local_150;
    }
    pfVar19 = param_4;
    uVar22 = uVar31;
    if (local_150 == 0) {
      memset(param_4,0,uVar31 << 2);
      pfVar18 = *(float **)*param_1;
LAB_0101cdb0:
      do {
        uVar22 = uVar22 - 1;
        *pfVar19 = *pfVar18 + *pfVar19;
        pfVar18 = pfVar18 + 9;
        pfVar19 = pfVar19 + 1;
      } while (uVar22 != 0);
      goto LAB_0101cdc8;
    }
    pfVar18 = (float *)*param_2;
    if (lVar14 + 2U < 7) {
      if (lVar14 < 3) {
        uVar24 = 0;
        if ((7 < uVar31) && (local_110 == 1)) {
          uVar24 = 0;
          if (((float *)((long)pfVar18 + 1U) <= param_4 || param_4 + uVar31 <= pfVar18) &&
             ((float *)(uVar31 * 4 + lVar28 + 4) <= param_4 || param_4 + uVar31 <= local_158)) {
            fVar32 = *pfVar18;
            uVar24 = uVar31 & 0xfffffffffffffff8;
            puVar13 = (undefined8 *)(lVar28 + 0x14);
            pfVar20 = param_4 + 4;
            uVar30 = uVar24;
            do {
              pfVar21 = (float *)(puVar13 + -2);
              pfVar15 = (float *)((long)puVar13 + -0xc);
              pfVar16 = (float *)(puVar13 + -1);
              pfVar11 = (float *)((long)puVar13 + -4);
              uVar43 = puVar13[1];
              uVar42 = *puVar13;
              puVar13 = puVar13 + 4;
              uVar30 = uVar30 - 8;
              auVar38._0_8_ = CONCAT44(fVar32 * *pfVar15,fVar32 * *pfVar21);
              auVar38._8_4_ = fVar32 * *pfVar16;
              auVar38._12_4_ = fVar32 * *pfVar11;
              *(long *)(pfVar20 + -2) = auVar38._8_8_;
              *(undefined8 *)(pfVar20 + -4) = auVar38._0_8_;
              *(ulong *)(pfVar20 + 2) =
                   CONCAT44(fVar32 * (float)((ulong)uVar43 >> 0x20),fVar32 * (float)uVar43);
              *(ulong *)pfVar20 =
                   CONCAT44(fVar32 * (float)((ulong)uVar42 >> 0x20),fVar32 * (float)uVar42);
              pfVar20 = pfVar20 + 8;
            } while (uVar30 != 0);
            if (uVar31 == uVar24) goto LAB_0101cd9c;
          }
        }
        lVar14 = uVar31 - uVar24;
        pfVar20 = (float *)(lVar28 + uVar24 * local_110 * 4 + 4);
        pfVar21 = param_4 + uVar24;
        do {
          fVar32 = *pfVar20;
          lVar14 = lVar14 + -1;
          pfVar20 = pfVar20 + local_110;
          *pfVar21 = *pfVar18 * fVar32;
          pfVar21 = pfVar21 + 1;
        } while (lVar14 != 0);
      }
      else {
        uVar24 = 0;
        pfVar20 = (float *)(lVar28 + 8);
        do {
          fVar32 = *pfVar18 * local_158[uVar24 * local_110];
          lVar28 = lVar14 + -2;
          pfVar15 = pfVar20;
          pfVar21 = pfVar18;
          do {
            pfVar21 = pfVar21 + 1;
            lVar28 = lVar28 + -1;
            fVar32 = *pfVar21 + *pfVar15 * fVar32;
            pfVar15 = pfVar15 + 1;
          } while (lVar28 != 0);
          param_4[uVar24] = fVar32;
          uVar24 = uVar24 + 1;
          pfVar20 = pfVar20 + local_110;
        } while (uVar24 != uVar31);
      }
    }
    else {
      uVar24 = uVar24 & 0xfffffffffffffffc;
      if (lVar14 < 9) {
        pfVar20 = param_4;
        pfVar21 = local_158;
        uVar30 = uVar31;
        if ((long)uVar24 < (long)local_150) {
          uVar30 = 0;
          pfVar20 = (float *)(uVar24 * 4 + lVar28 + 4);
          do {
            pfVar21 = local_158 + uVar30 * local_110;
            fVar32 = (float)*(undefined8 *)pfVar18 * *pfVar21;
            fVar36 = (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) * pfVar21[1];
            fVar33 = (float)*(undefined8 *)(pfVar18 + 2) * pfVar21[2];
            fVar39 = (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) * pfVar21[3];
            auVar8._4_4_ = fVar36;
            auVar8._0_4_ = fVar32;
            auVar8._8_4_ = fVar33;
            auVar8._12_4_ = fVar39;
            auVar9._4_4_ = fVar36;
            auVar9._0_4_ = fVar32;
            auVar9._8_4_ = fVar33;
            auVar9._12_4_ = fVar39;
            auVar37 = NEON_ext(auVar8,auVar9,8,1);
            fVar32 = fVar32 + fVar36 + auVar37._0_4_ + auVar37._4_4_;
            lVar28 = ~uVar24 + lVar14;
            pfVar21 = pfVar18 + uVar24;
            pfVar15 = pfVar20;
            do {
              lVar28 = lVar28 + -1;
              fVar32 = *pfVar21 + *pfVar15 * fVar32;
              pfVar21 = pfVar21 + 1;
              pfVar15 = pfVar15 + 1;
            } while (lVar28 != 0);
            param_4[uVar30] = fVar32;
            uVar30 = uVar30 + 1;
            pfVar20 = pfVar20 + local_110;
          } while (uVar30 != uVar31);
        }
        else {
          do {
            uVar30 = uVar30 - 1;
            fVar32 = (float)*(undefined8 *)pfVar18 * *pfVar21;
            fVar36 = (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) * pfVar21[1];
            fVar33 = (float)*(undefined8 *)(pfVar18 + 2) * pfVar21[2];
            fVar39 = (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) * pfVar21[3];
            auVar37._4_4_ = fVar36;
            auVar37._0_4_ = fVar32;
            auVar37._8_4_ = fVar33;
            auVar37._12_4_ = fVar39;
            auVar10._4_4_ = fVar36;
            auVar10._0_4_ = fVar32;
            auVar10._8_4_ = fVar33;
            auVar10._12_4_ = fVar39;
            auVar37 = NEON_ext(auVar37,auVar10,8,1);
            *pfVar20 = fVar32 + fVar36 + auVar37._0_4_ + auVar37._4_4_;
            pfVar20 = pfVar20 + 1;
            pfVar21 = pfVar21 + local_110;
          } while (uVar30 != 0);
        }
      }
      else {
        uVar23 = uVar30 & 0xfffffffffffffff8;
        pfVar20 = pfVar18 + (uVar30 & 0x3ffffffffffffff8);
        uVar30 = 0;
        if (lVar14 < 0x11) {
          pfVar21 = (float *)(uVar24 * 4 + lVar28 + 4);
          do {
            pfVar15 = local_158 + uVar30 * local_110;
            fVar32 = *pfVar18 * (float)*(undefined8 *)pfVar15 +
                     (float)*(undefined8 *)(pfVar18 + 4) * (float)*(undefined8 *)(pfVar15 + 4);
            fVar36 = pfVar18[1] * (float)((ulong)*(undefined8 *)pfVar15 >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar18 + 4) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar15 + 4) >> 0x20);
            fVar33 = pfVar18[2] * (float)*(undefined8 *)(pfVar15 + 2) +
                     (float)*(undefined8 *)(pfVar18 + 6) * (float)*(undefined8 *)(pfVar15 + 6);
            fVar39 = pfVar18[3] * (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar18 + 6) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar15 + 6) >> 0x20);
            if ((long)uVar23 < (long)uVar24) {
              uVar43 = *(undefined8 *)(pfVar15 + uVar23 + 2);
              uVar42 = *(undefined8 *)(pfVar15 + uVar23);
              fVar32 = fVar32 + *pfVar20 * (float)uVar42;
              fVar36 = fVar36 + pfVar20[1] * (float)((ulong)uVar42 >> 0x20);
              fVar33 = fVar33 + pfVar20[2] * (float)uVar43;
              fVar39 = fVar39 + pfVar20[3] * (float)((ulong)uVar43 >> 0x20);
            }
            auVar6._4_4_ = fVar36;
            auVar6._0_4_ = fVar32;
            auVar6._8_4_ = fVar33;
            auVar6._12_4_ = fVar39;
            auVar7._4_4_ = fVar36;
            auVar7._0_4_ = fVar32;
            auVar7._8_4_ = fVar33;
            auVar7._12_4_ = fVar39;
            auVar37 = NEON_ext(auVar6,auVar7,8,1);
            fVar32 = fVar32 + fVar36 + auVar37._0_4_ + auVar37._4_4_;
            pfVar15 = pfVar18 + uVar24;
            pfVar16 = pfVar21;
            lVar28 = ~uVar24 + lVar14;
            if ((long)uVar24 < (long)local_150) {
              do {
                lVar28 = lVar28 + -1;
                fVar32 = *pfVar15 + *pfVar16 * fVar32;
                pfVar15 = pfVar15 + 1;
                pfVar16 = pfVar16 + 1;
              } while (lVar28 != 0);
            }
            param_4[uVar30] = fVar32;
            uVar30 = uVar30 + 1;
            pfVar21 = pfVar21 + local_110;
          } while (uVar30 != uVar31);
        }
        else {
          puVar13 = (undefined8 *)(lVar28 + 0x34);
          pfVar21 = (float *)(uVar24 * 4 + lVar28 + 4);
          do {
            pfVar16 = local_158 + uVar30 * local_110;
            lVar28 = 8;
            fVar32 = (float)*(undefined8 *)pfVar18 * (float)*(undefined8 *)pfVar16;
            fVar33 = (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) *
                     (float)((ulong)*(undefined8 *)pfVar16 >> 0x20);
            fVar34 = (float)*(undefined8 *)(pfVar18 + 2) * (float)*(undefined8 *)(pfVar16 + 2);
            fVar35 = (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20);
            fVar36 = pfVar18[4] * (float)*(undefined8 *)(pfVar16 + 4);
            fVar39 = pfVar18[5] * (float)((ulong)*(undefined8 *)(pfVar16 + 4) >> 0x20);
            fVar40 = pfVar18[6] * (float)*(undefined8 *)(pfVar16 + 6);
            fVar41 = pfVar18[7] * (float)((ulong)*(undefined8 *)(pfVar16 + 6) >> 0x20);
            pfVar15 = pfVar18 + 0xc;
            puVar17 = puVar13;
            do {
              puVar1 = puVar17 + -2;
              puVar2 = puVar17 + -1;
              puVar3 = puVar17 + 1;
              uVar42 = *puVar17;
              lVar28 = lVar28 + 8;
              puVar17 = puVar17 + 4;
              fVar32 = fVar32 + (float)*(undefined8 *)(pfVar15 + -4) * (float)*puVar1;
              fVar33 = fVar33 + (float)((ulong)*(undefined8 *)(pfVar15 + -4) >> 0x20) *
                                (float)((ulong)*puVar1 >> 0x20);
              fVar34 = fVar34 + (float)*(undefined8 *)(pfVar15 + -2) * (float)*puVar2;
              fVar35 = fVar35 + (float)((ulong)*(undefined8 *)(pfVar15 + -2) >> 0x20) *
                                (float)((ulong)*puVar2 >> 0x20);
              fVar36 = fVar36 + (float)*(undefined8 *)pfVar15 * (float)uVar42;
              fVar39 = fVar39 + (float)((ulong)*(undefined8 *)pfVar15 >> 0x20) *
                                (float)((ulong)uVar42 >> 0x20);
              fVar40 = fVar40 + (float)*(undefined8 *)(pfVar15 + 2) * (float)*puVar3;
              fVar41 = fVar41 + (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20) *
                                (float)((ulong)*puVar3 >> 0x20);
              pfVar15 = pfVar15 + 8;
            } while (lVar28 < (long)uVar23);
            fVar36 = fVar36 + fVar32;
            fVar39 = fVar39 + fVar33;
            fVar40 = fVar40 + fVar34;
            fVar41 = fVar41 + fVar35;
            if ((long)uVar23 < (long)uVar24) {
              uVar43 = *(undefined8 *)(pfVar16 + uVar23 + 2);
              uVar42 = *(undefined8 *)(pfVar16 + uVar23);
              fVar36 = fVar36 + *pfVar20 * (float)uVar42;
              fVar39 = fVar39 + pfVar20[1] * (float)((ulong)uVar42 >> 0x20);
              fVar40 = fVar40 + pfVar20[2] * (float)uVar43;
              fVar41 = fVar41 + pfVar20[3] * (float)((ulong)uVar43 >> 0x20);
            }
            auVar4._4_4_ = fVar39;
            auVar4._0_4_ = fVar36;
            auVar4._8_4_ = fVar40;
            auVar4._12_4_ = fVar41;
            auVar5._4_4_ = fVar39;
            auVar5._0_4_ = fVar36;
            auVar5._8_4_ = fVar40;
            auVar5._12_4_ = fVar41;
            auVar37 = NEON_ext(auVar4,auVar5,8,1);
            fVar32 = fVar36 + fVar39 + auVar37._0_4_ + auVar37._4_4_;
            pfVar15 = pfVar18 + uVar24;
            pfVar16 = pfVar21;
            lVar28 = ~uVar24 + lVar14;
            if ((long)uVar24 < (long)local_150) {
              do {
                lVar28 = lVar28 + -1;
                fVar32 = *pfVar15 + *pfVar16 * fVar32;
                pfVar15 = pfVar15 + 1;
                pfVar16 = pfVar16 + 1;
              } while (lVar28 != 0);
            }
            param_4[uVar30] = fVar32;
            uVar30 = uVar30 + 1;
            puVar13 = (undefined8 *)((long)puVar13 + local_110 * 4);
            pfVar21 = pfVar21 + local_110;
          } while (uVar30 != uVar31);
        }
      }
    }
LAB_0101cd9c:
    pfVar18 = *(float **)*param_1;
    if (0 < (long)uVar31) goto LAB_0101cdb0;
  }
  lVar14 = *(long *)param_1[1];
  fVar32 = *param_3;
  pfVar19 = param_4;
  if (0 < lVar14) {
    do {
      lVar14 = lVar14 + -1;
      *pfVar18 = *pfVar18 - *pfVar19 * fVar32;
      pfVar18 = pfVar18 + 9;
      pfVar19 = pfVar19 + 1;
    } while (lVar14 != 0);
    fVar32 = *param_3;
  }
  uVar30 = *param_2;
  uVar22 = param_2[1];
  uVar24 = (ulong)-((uint)local_b8 >> 2) & 2;
  if ((long)uVar22 <= (long)uVar24) {
    uVar24 = uVar22;
  }
  uVar25 = uVar22 - uVar24;
  uVar23 = uVar25 + 3;
  if (-1 < (long)uVar25) {
    uVar23 = uVar25;
  }
  local_90 = uVar22;
  if (0 < (long)uVar24) {
    if (uVar24 < 8) {
LAB_0101ce5c:
      uVar26 = 0;
    }
    else {
      if ((local_b8 < (undefined1 (**) [16])(uVar30 + uVar24 * 4)) &&
         (uVar30 < (long)local_b8 + uVar24 * 4)) goto LAB_0101ce5c;
      uVar26 = uVar24 & 0xfffffffffffffff8;
      ppauVar27 = local_b8 + 2;
      puVar13 = (undefined8 *)(uVar30 + 0x10);
      uVar29 = uVar26;
      do {
        puVar17 = puVar13 + -1;
        uVar42 = puVar13[-2];
        uVar44 = puVar13[1];
        uVar43 = *puVar13;
        uVar29 = uVar29 - 8;
        puVar13 = puVar13 + 4;
        ppauVar27[-1] =
             (undefined1 (*) [16])
             CONCAT44(fVar32 * (float)((ulong)*puVar17 >> 0x20),fVar32 * (float)*puVar17);
        ppauVar27[-2] =
             (undefined1 (*) [16])
             CONCAT44(fVar32 * (float)((ulong)uVar42 >> 0x20),fVar32 * (float)uVar42);
        ppauVar27[1] = (undefined1 (*) [16])
                       CONCAT44(fVar32 * (float)((ulong)uVar44 >> 0x20),fVar32 * (float)uVar44);
        *ppauVar27 = (undefined1 (*) [16])
                     CONCAT44(fVar32 * (float)((ulong)uVar43 >> 0x20),fVar32 * (float)uVar43);
        ppauVar27 = ppauVar27 + 4;
      } while (uVar29 != 0);
      if (uVar24 == uVar26) goto LAB_0101ce88;
    }
    lVar14 = uVar26 - uVar24;
    pfVar19 = (float *)(uVar30 + uVar26 * 4);
    pfVar18 = (float *)((long)local_b8 + uVar26 * 4);
    do {
      bVar12 = lVar14 != -1;
      lVar14 = lVar14 + 1;
      *pfVar18 = fVar32 * *pfVar19;
      pfVar19 = pfVar19 + 1;
      pfVar18 = pfVar18 + 1;
    } while (bVar12);
  }
LAB_0101ce88:
  lVar14 = (uVar23 & 0xfffffffffffffffc) + uVar24;
  if (3 < (long)uVar25) {
    puVar13 = (undefined8 *)(uVar30 + uVar24 * 4);
    puVar17 = (undefined8 *)((long)local_b8 + uVar24 * 4);
    uVar26 = uVar24;
    do {
      uVar42 = *puVar13;
      uVar26 = uVar26 + 4;
      puVar17[1] = CONCAT44(fVar32 * (float)((ulong)puVar13[1] >> 0x20),fVar32 * (float)puVar13[1]);
      *puVar17 = CONCAT44(fVar32 * (float)((ulong)uVar42 >> 0x20),fVar32 * (float)uVar42);
      puVar13 = puVar13 + 2;
      puVar17 = puVar17 + 2;
    } while ((long)uVar26 < lVar14);
  }
  if (lVar14 < (long)uVar22) {
    uVar25 = (long)uVar25 % 4;
    if (7 < uVar25) {
      lVar28 = (uVar24 + (uVar23 & 0xfffffffffffffffc)) * 4;
      if ((uVar30 + uVar22 * 4 <= (ulong)((long)local_b8 + lVar28)) ||
         ((long)local_b8 + uVar22 * 4 <= uVar30 + lVar28)) {
        uVar23 = uVar25 & 0xfffffffffffffff8;
        lVar14 = lVar14 + uVar23;
        puVar17 = (undefined8 *)((long)local_b8 + lVar28 + 0x10U);
        puVar13 = (undefined8 *)(uVar30 + lVar28 + 0x10);
        uVar24 = uVar23;
        do {
          puVar1 = puVar13 + -1;
          uVar42 = puVar13[-2];
          uVar44 = puVar13[1];
          uVar43 = *puVar13;
          uVar24 = uVar24 - 8;
          puVar13 = puVar13 + 4;
          puVar17[-1] = CONCAT44(fVar32 * (float)((ulong)*puVar1 >> 0x20),fVar32 * (float)*puVar1);
          puVar17[-2] = CONCAT44(fVar32 * (float)((ulong)uVar42 >> 0x20),fVar32 * (float)uVar42);
          puVar17[1] = CONCAT44(fVar32 * (float)((ulong)uVar44 >> 0x20),fVar32 * (float)uVar44);
          *puVar17 = CONCAT44(fVar32 * (float)((ulong)uVar43 >> 0x20),fVar32 * (float)uVar43);
          puVar17 = puVar17 + 4;
        } while (uVar24 != 0);
        if (uVar25 == uVar23) goto LAB_0101cf74;
      }
    }
    lVar28 = uVar22 - lVar14;
    pfVar19 = (float *)(uVar30 + lVar14 * 4);
    pfVar18 = (float *)((long)local_b8 + lVar14 * 4);
    do {
      lVar28 = lVar28 + -1;
      *pfVar18 = fVar32 * *pfVar19;
      pfVar19 = pfVar19 + 1;
      pfVar18 = pfVar18 + 1;
    } while (lVar28 != 0);
  }
LAB_0101cf74:
  ppauStack_e0 = local_b8;
  local_e8 = apfStack_c8;
  uStack_48 = 1;
  local_d8 = auStack_f0;
  local_d0 = &local_158;
  apfStack_c8[0] = local_158;
  local_88 = param_4;
  local_78 = uVar31;
  local_68 = ppauStack_e0;
  pfStack_60 = param_4;
  local_50 = uVar31;
  FUN_0101d1b4(&local_e8);
  return;
}


// ==== 0101d008  FUN_0101d008  size=428

void FUN_0101d008(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar2 = puVar8[6];
      uVar9 = puVar8[1];
      uVar11 = (ulong)-((uint)*puVar8 >> 2) & 3;
      lVar3 = 0;
      lVar5 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        lVar6 = lVar5;
        uVar12 = uVar11;
        if (0 < (long)uVar11) {
          do {
            uVar12 = uVar12 - 1;
            *(float *)(*(long *)*param_1 + lVar6) =
                 *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar6);
            lVar6 = lVar6 + 4;
          } while (uVar12 != 0);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar6 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar10 = (uVar11 + lVar3) * 4;
          uVar12 = uVar11;
          do {
            uVar12 = uVar12 + 4;
            fVar13 = *(float *)param_1[1];
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar10);
            uVar15 = puVar1[1];
            uVar14 = *puVar1;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar10);
            puVar1[1] = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar13,(float)uVar15 * fVar13);
            *puVar1 = CONCAT44((float)((ulong)uVar14 >> 0x20) * fVar13,(float)uVar14 * fVar13);
            lVar10 = lVar10 + 0x10;
          } while ((long)uVar12 < lVar6);
        }
        for (; lVar6 < (long)uVar9; lVar6 = lVar6 + 1) {
          *(float *)(*(long *)*param_1 + lVar5 + lVar6 * 4) =
               *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar5 + lVar6 * 4);
        }
        uVar12 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar7 = uVar7 + 1;
        lVar5 = lVar5 + 0x24;
        uVar11 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar11 = uVar12;
        }
        lVar3 = lVar3 + 9;
      } while (uVar7 != uVar4);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar3 = 0;
    lVar5 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar6 = 0;
        do {
          lVar10 = lVar6 * 4;
          lVar6 = lVar6 + 1;
          *(float *)(*(long *)*param_1 + lVar3 + lVar10) =
               *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar3 + lVar10);
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar5 = lVar5 + 1;
      lVar3 = lVar3 + 0x24;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 0101d1b4  FUN_0101d1b4  size=456

void FUN_0101d1b4(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar2 = puVar8[0xc];
      uVar9 = puVar8[1];
      uVar11 = (ulong)-((uint)*puVar8 >> 2) & 3;
      lVar5 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        if (0 < (long)uVar11) {
          uVar12 = 0;
          do {
            lVar3 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            *(float *)(*(long *)*param_1 + lVar5 + lVar3) =
                 *(float *)(*(long *)*param_1 + lVar5 + lVar3) -
                 *(float *)(*(long *)(param_1[1] + 0x30) + uVar7 * 4) *
                 *(float *)(param_1[1] + lVar3);
          } while (uVar11 != uVar12);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar3 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar6 = uVar11 << 2;
          uVar12 = uVar11;
          do {
            uVar12 = uVar12 + 4;
            fVar15 = *(float *)(*(long *)(param_1[1] + 0x58) + uVar7 * 4);
            puVar1 = (undefined8 *)(*(long *)(param_1[1] + 0x50) + lVar6);
            uVar14 = puVar1[1];
            uVar13 = *puVar1;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar5 + lVar6);
            uVar17 = puVar1[1];
            uVar16 = *puVar1;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar5 + lVar6);
            puVar1[1] = CONCAT44((float)((ulong)uVar17 >> 0x20) -
                                 (float)((ulong)uVar14 >> 0x20) * fVar15,
                                 (float)uVar17 - (float)uVar14 * fVar15);
            *puVar1 = CONCAT44((float)((ulong)uVar16 >> 0x20) -
                               (float)((ulong)uVar13 >> 0x20) * fVar15,
                               (float)uVar16 - (float)uVar13 * fVar15);
            lVar6 = lVar6 + 0x10;
          } while ((long)uVar12 < lVar3);
        }
        for (; lVar3 < (long)uVar9; lVar3 = lVar3 + 1) {
          lVar6 = lVar3 * 4;
          *(float *)(*(long *)*param_1 + lVar5 + lVar6) =
               *(float *)(*(long *)*param_1 + lVar5 + lVar6) -
               *(float *)(*(long *)(param_1[1] + 0x30) + uVar7 * 4) * *(float *)(param_1[1] + lVar6)
          ;
        }
        uVar12 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar11 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar11 = uVar12;
        }
        lVar5 = lVar5 + 0x24;
      } while (uVar7 != uVar4);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar3 = 0;
    lVar5 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar6 = 0;
        do {
          lVar10 = lVar6 * 4;
          lVar6 = lVar6 + 1;
          *(float *)(*(long *)*param_1 + lVar3 + lVar10) =
               *(float *)(*(long *)*param_1 + lVar3 + lVar10) -
               *(float *)(*(long *)(param_1[1] + 0x30) + lVar5 * 4) *
               *(float *)(param_1[1] + lVar10);
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar5 = lVar5 + 1;
      lVar3 = lVar3 + 0x24;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 0101d37c  FUN_0101d37c  size=372

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0101d37c(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_100 [4];
  undefined4 local_e0;
  undefined1 auStack_d8 [8];
  undefined8 *local_d0;
  long lStack_c8;
  undefined8 *local_b8;
  long lStack_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 *puStack_80;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar3 = _UNK_004166b8;
  uVar2 = _DAT_004166b0;
  lVar4 = *(long *)(param_1 + 0xd0);
  if (lVar4 == 0) {
    *param_3 = 0;
    *(undefined4 *)(param_3 + 1) = 0;
  }
  else {
    local_e0 = *(undefined4 *)(param_2 + 4);
    local_100[1] = param_2[1];
    local_100[0] = *param_2;
    local_100[3] = param_2[3];
    local_100[2] = param_2[2];
    if (0 < lVar4) {
      lVar5 = 0;
      lVar6 = 8;
      lVar7 = 4;
      local_78 = 0;
      do {
        lVar1 = local_78 + 1;
        local_a0 = 9;
        lStack_90 = lVar6 + 1;
        local_98 = (long)local_100 + lVar5;
        local_d0 = (undefined8 *)(param_1 + lVar7);
        local_88 = 1;
        uStack_68 = uVar3;
        local_70 = uVar2;
        lStack_c8 = lVar6;
        local_b8 = (undefined8 *)param_1;
        lStack_b0 = lVar1;
        local_a8 = local_78;
        puStack_80 = local_100;
        FUN_0101d4f0(&local_98,&local_d0,param_1 + lVar5 + 0x6c,auStack_d8);
        lVar5 = lVar5 + 4;
        lVar6 = lVar6 + -1;
        lVar7 = lVar7 + 0x28;
        local_78 = lVar1;
      } while (lVar1 != lVar4);
    }
    local_78 = 0;
    local_70 = 0;
    uStack_68 = 9;
    lStack_b0 = 0;
    local_a0 = 9;
    local_d0 = local_100;
    lStack_c8 = lVar4;
    local_b8 = local_100;
    local_98 = param_1;
    lStack_90 = lVar4;
    local_88 = lVar4;
    puStack_80 = (undefined8 *)param_1;
    FUN_0101dbec(&local_98,&local_d0);
    if (0 < lVar4) {
      lVar5 = 0;
      do {
        lVar7 = lVar5 * 4;
        lVar5 = lVar5 + 1;
        *(undefined4 *)((long)param_3 + (long)*(int *)(param_1 + 0x78 + lVar7) * 4) =
             *(undefined4 *)((long)local_100 + lVar7);
      } while (lVar4 != lVar5);
      if (2 < lVar4) {
        return;
      }
    }
    do {
      lVar5 = lVar4 * 4;
      lVar4 = lVar4 + 1;
      *(undefined4 *)((long)param_3 + (long)*(int *)(param_1 + 0x78 + lVar5) * 4) = 0;
    } while (lVar4 != 3);
  }
  return;
}


// ==== 0101d4f0  FUN_0101d4f0  size=1788

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0101d4f0(undefined1 (*param_1) [16],ulong *param_2,float *param_3,float *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float *pfVar11;
  bool bVar12;
  float *pfVar13;
  ulong uVar14;
  float *pfVar15;
  undefined8 *puVar16;
  long lVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 *puVar26;
  ulong uVar27;
  undefined1 (**ppauVar28) [16];
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  float *local_160;
  ulong local_158;
  ulong uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  long local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long local_100;
  float **local_f8;
  undefined1 (**ppauStack_f0) [16];
  undefined1 *local_e8;
  undefined1 *local_e0;
  float *apfStack_d8 [2];
  undefined1 (*local_c8 [5]) [16];
  ulong local_a0;
  float *local_98;
  ulong local_88;
  undefined1 (**local_78) [16];
  float *pfStack_70;
  ulong local_60;
  undefined8 uStack_58;
  undefined1 auStack_48 [8];
  
  local_c8[0] = (undefined1 (*) [16])&local_160;
  lVar17 = *(long *)(*param_1 + 8);
  local_158 = lVar17 - 1;
  if (local_158 == 0) {
    local_f8 = (float **)CONCAT44(local_f8._4_4_,1.0 - *param_3);
    local_160 = *(float **)*param_1;
    local_c8[1] = (undefined1 (*) [16])&local_f8;
    local_c8[2] = (undefined1 (*) [16])apfStack_d8;
    local_c8[3] = param_1;
    FUN_0101d008(local_c8);
    return;
  }
  if (*param_3 == 0.0) {
    return;
  }
  lVar30 = *(long *)*param_1;
  uVar31 = *(ulong *)param_1[1];
  local_160 = (float *)(lVar30 + 4);
  uStack_130 = *(undefined8 *)(param_1[1] + 8);
  local_138 = *(undefined8 *)param_1[1];
  local_118 = *(long *)param_1[3];
  uStack_120 = *(undefined8 *)(param_1[2] + 8);
  local_128 = *(undefined8 *)param_1[2];
  uStack_108 = _UNK_004114e8;
  local_110 = _DAT_004114e0;
  uStack_140 = SUB168(*param_1,8);
  local_148 = SUB168(*param_1,0);
  uStack_150 = uVar31;
  local_100 = local_118;
  if ((long)uVar31 < 1) {
LAB_0101d9a8:
    pfVar19 = *(float **)*param_1;
  }
  else {
    uVar25 = lVar17 + 2;
    uVar14 = lVar17 + 6;
    if (-1 < (long)local_158) {
      uVar25 = local_158;
      uVar14 = local_158;
    }
    pfVar20 = param_4;
    uVar22 = uVar31;
    if (local_158 == 0) {
      uVar25 = uVar31;
      if ((long)uVar31 < 2) {
        uVar25 = 1;
      }
      memset(param_4,0,uVar25 << 2);
      pfVar19 = *(float **)*param_1;
LAB_0101d990:
      do {
        uVar22 = uVar22 - 1;
        *pfVar20 = *pfVar19 + *pfVar20;
        pfVar19 = pfVar19 + 9;
        pfVar20 = pfVar20 + 1;
      } while (uVar22 != 0);
      goto LAB_0101d9a8;
    }
    pfVar19 = (float *)*param_2;
    uVar23 = uVar31;
    if ((long)uVar31 < 2) {
      uVar23 = 1;
    }
    if (lVar17 + 2U < 7) {
      if (lVar17 < 3) {
        uVar25 = 0;
        if ((7 < uVar23) && (local_118 == 1)) {
          uVar25 = 0;
          if (((float *)((long)pfVar19 + 1U) <= param_4 || param_4 + uVar23 <= pfVar19) &&
             ((float *)(uVar23 * 4 + lVar30 + 4) <= param_4 || param_4 + uVar23 <= local_160)) {
            fVar32 = *pfVar19;
            uVar25 = uVar23 & 0x7ffffffffffffff8;
            puVar16 = (undefined8 *)(lVar30 + 0x14);
            pfVar21 = param_4 + 4;
            uVar14 = uVar25;
            do {
              pfVar15 = (float *)(puVar16 + -2);
              pfVar13 = (float *)((long)puVar16 + -0xc);
              pfVar18 = (float *)(puVar16 + -1);
              pfVar11 = (float *)((long)puVar16 + -4);
              uVar43 = puVar16[1];
              uVar42 = *puVar16;
              puVar16 = puVar16 + 4;
              uVar14 = uVar14 - 8;
              auVar38._0_8_ = CONCAT44(fVar32 * *pfVar13,fVar32 * *pfVar15);
              auVar38._8_4_ = fVar32 * *pfVar18;
              auVar38._12_4_ = fVar32 * *pfVar11;
              *(long *)(pfVar21 + -2) = auVar38._8_8_;
              *(undefined8 *)(pfVar21 + -4) = auVar38._0_8_;
              *(ulong *)(pfVar21 + 2) =
                   CONCAT44(fVar32 * (float)((ulong)uVar43 >> 0x20),fVar32 * (float)uVar43);
              *(ulong *)pfVar21 =
                   CONCAT44(fVar32 * (float)((ulong)uVar42 >> 0x20),fVar32 * (float)uVar42);
              pfVar21 = pfVar21 + 8;
            } while (uVar14 != 0);
            if (uVar23 == uVar25) goto LAB_0101d97c;
          }
        }
        lVar17 = uVar23 - uVar25;
        pfVar21 = (float *)(lVar30 + uVar25 * local_118 * 4 + 4);
        pfVar15 = param_4 + uVar25;
        do {
          fVar32 = *pfVar21;
          lVar17 = lVar17 + -1;
          pfVar21 = pfVar21 + local_118;
          *pfVar15 = *pfVar19 * fVar32;
          pfVar15 = pfVar15 + 1;
        } while (lVar17 != 0);
      }
      else {
        uVar25 = 0;
        pfVar21 = (float *)(lVar30 + 8);
        do {
          fVar32 = *pfVar19 * local_160[uVar25 * local_118];
          pfVar13 = pfVar21;
          lVar30 = lVar17 + -2;
          pfVar15 = pfVar19;
          do {
            pfVar15 = pfVar15 + 1;
            lVar30 = lVar30 + -1;
            fVar32 = *pfVar15 + *pfVar13 * fVar32;
            pfVar13 = pfVar13 + 1;
          } while (lVar30 != 0);
          param_4[uVar25] = fVar32;
          uVar25 = uVar25 + 1;
          pfVar21 = pfVar21 + local_118;
        } while (uVar25 != uVar23);
      }
    }
    else {
      uVar25 = uVar25 & 0xfffffffffffffffc;
      if (lVar17 < 9) {
        pfVar21 = param_4;
        pfVar15 = local_160;
        if ((long)uVar25 < (long)local_158) {
          uVar14 = 0;
          pfVar21 = (float *)(uVar25 * 4 + lVar30 + 4);
          do {
            pfVar15 = local_160 + uVar14 * local_118;
            fVar32 = (float)*(undefined8 *)pfVar19 * *pfVar15;
            fVar36 = (float)((ulong)*(undefined8 *)pfVar19 >> 0x20) * pfVar15[1];
            fVar33 = (float)*(undefined8 *)(pfVar19 + 2) * pfVar15[2];
            fVar39 = (float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20) * pfVar15[3];
            auVar8._4_4_ = fVar36;
            auVar8._0_4_ = fVar32;
            auVar8._8_4_ = fVar33;
            auVar8._12_4_ = fVar39;
            auVar9._4_4_ = fVar36;
            auVar9._0_4_ = fVar32;
            auVar9._8_4_ = fVar33;
            auVar9._12_4_ = fVar39;
            auVar37 = NEON_ext(auVar8,auVar9,8,1);
            fVar32 = fVar32 + fVar36 + auVar37._0_4_ + auVar37._4_4_;
            pfVar15 = pfVar21;
            lVar30 = ~uVar25 + lVar17;
            pfVar13 = pfVar19 + uVar25;
            do {
              lVar30 = lVar30 + -1;
              fVar32 = *pfVar13 + *pfVar15 * fVar32;
              pfVar15 = pfVar15 + 1;
              pfVar13 = pfVar13 + 1;
            } while (lVar30 != 0);
            param_4[uVar14] = fVar32;
            uVar14 = uVar14 + 1;
            pfVar21 = pfVar21 + local_118;
          } while (uVar14 != uVar23);
        }
        else {
          do {
            uVar23 = uVar23 - 1;
            fVar32 = (float)*(undefined8 *)pfVar19 * *pfVar15;
            fVar36 = (float)((ulong)*(undefined8 *)pfVar19 >> 0x20) * pfVar15[1];
            fVar33 = (float)*(undefined8 *)(pfVar19 + 2) * pfVar15[2];
            fVar39 = (float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20) * pfVar15[3];
            auVar37._4_4_ = fVar36;
            auVar37._0_4_ = fVar32;
            auVar37._8_4_ = fVar33;
            auVar37._12_4_ = fVar39;
            auVar10._4_4_ = fVar36;
            auVar10._0_4_ = fVar32;
            auVar10._8_4_ = fVar33;
            auVar10._12_4_ = fVar39;
            auVar37 = NEON_ext(auVar37,auVar10,8,1);
            *pfVar21 = fVar32 + fVar36 + auVar37._0_4_ + auVar37._4_4_;
            pfVar21 = pfVar21 + 1;
            pfVar15 = pfVar15 + local_118;
          } while (uVar23 != 0);
        }
      }
      else {
        uVar24 = uVar14 & 0xfffffffffffffff8;
        pfVar21 = pfVar19 + (uVar14 & 0x3ffffffffffffff8);
        uVar14 = 0;
        if (lVar17 < 0x11) {
          pfVar15 = (float *)(uVar25 * 4 + lVar30 + 4);
          do {
            pfVar13 = local_160 + uVar14 * local_118;
            fVar32 = *pfVar19 * (float)*(undefined8 *)pfVar13 +
                     (float)*(undefined8 *)(pfVar19 + 4) * (float)*(undefined8 *)(pfVar13 + 4);
            fVar36 = pfVar19[1] * (float)((ulong)*(undefined8 *)pfVar13 >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar19 + 4) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar13 + 4) >> 0x20);
            fVar33 = pfVar19[2] * (float)*(undefined8 *)(pfVar13 + 2) +
                     (float)*(undefined8 *)(pfVar19 + 6) * (float)*(undefined8 *)(pfVar13 + 6);
            fVar39 = pfVar19[3] * (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pfVar19 + 6) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar13 + 6) >> 0x20);
            if ((long)uVar24 < (long)uVar25) {
              uVar43 = *(undefined8 *)(pfVar13 + uVar24 + 2);
              uVar42 = *(undefined8 *)(pfVar13 + uVar24);
              fVar32 = fVar32 + *pfVar21 * (float)uVar42;
              fVar36 = fVar36 + pfVar21[1] * (float)((ulong)uVar42 >> 0x20);
              fVar33 = fVar33 + pfVar21[2] * (float)uVar43;
              fVar39 = fVar39 + pfVar21[3] * (float)((ulong)uVar43 >> 0x20);
            }
            auVar6._4_4_ = fVar36;
            auVar6._0_4_ = fVar32;
            auVar6._8_4_ = fVar33;
            auVar6._12_4_ = fVar39;
            auVar7._4_4_ = fVar36;
            auVar7._0_4_ = fVar32;
            auVar7._8_4_ = fVar33;
            auVar7._12_4_ = fVar39;
            auVar37 = NEON_ext(auVar6,auVar7,8,1);
            fVar32 = fVar32 + fVar36 + auVar37._0_4_ + auVar37._4_4_;
            pfVar13 = pfVar19 + uVar25;
            pfVar18 = pfVar15;
            lVar30 = ~uVar25 + lVar17;
            if ((long)uVar25 < (long)local_158) {
              do {
                lVar30 = lVar30 + -1;
                fVar32 = *pfVar13 + *pfVar18 * fVar32;
                pfVar13 = pfVar13 + 1;
                pfVar18 = pfVar18 + 1;
              } while (lVar30 != 0);
            }
            param_4[uVar14] = fVar32;
            uVar14 = uVar14 + 1;
            pfVar15 = pfVar15 + local_118;
          } while (uVar14 != uVar23);
        }
        else {
          puVar16 = (undefined8 *)(lVar30 + 0x34);
          pfVar15 = (float *)(uVar25 * 4 + lVar30 + 4);
          do {
            pfVar18 = local_160 + uVar14 * local_118;
            lVar30 = 8;
            fVar32 = (float)*(undefined8 *)pfVar19 * (float)*(undefined8 *)pfVar18;
            fVar33 = (float)((ulong)*(undefined8 *)pfVar19 >> 0x20) *
                     (float)((ulong)*(undefined8 *)pfVar18 >> 0x20);
            fVar34 = (float)*(undefined8 *)(pfVar19 + 2) * (float)*(undefined8 *)(pfVar18 + 2);
            fVar35 = (float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20) *
                     (float)((ulong)*(undefined8 *)(pfVar18 + 2) >> 0x20);
            fVar36 = pfVar19[4] * (float)*(undefined8 *)(pfVar18 + 4);
            fVar39 = pfVar19[5] * (float)((ulong)*(undefined8 *)(pfVar18 + 4) >> 0x20);
            fVar40 = pfVar19[6] * (float)*(undefined8 *)(pfVar18 + 6);
            fVar41 = pfVar19[7] * (float)((ulong)*(undefined8 *)(pfVar18 + 6) >> 0x20);
            pfVar13 = pfVar19 + 0xc;
            puVar26 = puVar16;
            do {
              puVar1 = puVar26 + -2;
              puVar2 = puVar26 + -1;
              puVar3 = puVar26 + 1;
              uVar42 = *puVar26;
              lVar30 = lVar30 + 8;
              puVar26 = puVar26 + 4;
              fVar32 = fVar32 + (float)*(undefined8 *)(pfVar13 + -4) * (float)*puVar1;
              fVar33 = fVar33 + (float)((ulong)*(undefined8 *)(pfVar13 + -4) >> 0x20) *
                                (float)((ulong)*puVar1 >> 0x20);
              fVar34 = fVar34 + (float)*(undefined8 *)(pfVar13 + -2) * (float)*puVar2;
              fVar35 = fVar35 + (float)((ulong)*(undefined8 *)(pfVar13 + -2) >> 0x20) *
                                (float)((ulong)*puVar2 >> 0x20);
              fVar36 = fVar36 + (float)*(undefined8 *)pfVar13 * (float)uVar42;
              fVar39 = fVar39 + (float)((ulong)*(undefined8 *)pfVar13 >> 0x20) *
                                (float)((ulong)uVar42 >> 0x20);
              fVar40 = fVar40 + (float)*(undefined8 *)(pfVar13 + 2) * (float)*puVar3;
              fVar41 = fVar41 + (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20) *
                                (float)((ulong)*puVar3 >> 0x20);
              pfVar13 = pfVar13 + 8;
            } while (lVar30 < (long)uVar24);
            fVar36 = fVar36 + fVar32;
            fVar39 = fVar39 + fVar33;
            fVar40 = fVar40 + fVar34;
            fVar41 = fVar41 + fVar35;
            if ((long)uVar24 < (long)uVar25) {
              uVar43 = *(undefined8 *)(pfVar18 + uVar24 + 2);
              uVar42 = *(undefined8 *)(pfVar18 + uVar24);
              fVar36 = fVar36 + *pfVar21 * (float)uVar42;
              fVar39 = fVar39 + pfVar21[1] * (float)((ulong)uVar42 >> 0x20);
              fVar40 = fVar40 + pfVar21[2] * (float)uVar43;
              fVar41 = fVar41 + pfVar21[3] * (float)((ulong)uVar43 >> 0x20);
            }
            auVar4._4_4_ = fVar39;
            auVar4._0_4_ = fVar36;
            auVar4._8_4_ = fVar40;
            auVar4._12_4_ = fVar41;
            auVar5._4_4_ = fVar39;
            auVar5._0_4_ = fVar36;
            auVar5._8_4_ = fVar40;
            auVar5._12_4_ = fVar41;
            auVar37 = NEON_ext(auVar4,auVar5,8,1);
            fVar32 = fVar36 + fVar39 + auVar37._0_4_ + auVar37._4_4_;
            pfVar13 = pfVar19 + uVar25;
            pfVar18 = pfVar15;
            lVar30 = ~uVar25 + lVar17;
            if ((long)uVar25 < (long)local_158) {
              do {
                lVar30 = lVar30 + -1;
                fVar32 = *pfVar13 + *pfVar18 * fVar32;
                pfVar13 = pfVar13 + 1;
                pfVar18 = pfVar18 + 1;
              } while (lVar30 != 0);
            }
            param_4[uVar14] = fVar32;
            uVar14 = uVar14 + 1;
            puVar16 = (undefined8 *)((long)puVar16 + local_118 * 4);
            pfVar15 = pfVar15 + local_118;
          } while (uVar14 != uVar23);
        }
      }
    }
LAB_0101d97c:
    pfVar19 = *(float **)*param_1;
    if (0 < (long)uVar31) goto LAB_0101d990;
  }
  lVar17 = *(long *)param_1[1];
  fVar32 = *param_3;
  pfVar20 = param_4;
  if (0 < lVar17) {
    do {
      lVar17 = lVar17 + -1;
      *pfVar19 = *pfVar19 - *pfVar20 * fVar32;
      pfVar19 = pfVar19 + 9;
      pfVar20 = pfVar20 + 1;
    } while (lVar17 != 0);
    fVar32 = *param_3;
  }
  uVar14 = *param_2;
  uVar22 = param_2[1];
  uVar25 = (ulong)-((uint)local_c8 >> 2) & 2;
  if ((long)uVar22 <= (long)uVar25) {
    uVar25 = uVar22;
  }
  uVar24 = uVar22 - uVar25;
  uVar23 = uVar24 + 3;
  if (-1 < (long)uVar24) {
    uVar23 = uVar24;
  }
  local_a0 = uVar22;
  if (0 < (long)uVar25) {
    if (uVar25 < 8) {
LAB_0101da3c:
      uVar27 = 0;
    }
    else {
      if ((local_c8 < (undefined1 (**) [16])(uVar14 + uVar25 * 4)) &&
         (uVar14 < (long)local_c8 + uVar25 * 4)) goto LAB_0101da3c;
      uVar27 = uVar25 & 0xfffffffffffffff8;
      ppauVar28 = local_c8 + 2;
      puVar16 = (undefined8 *)(uVar14 + 0x10);
      uVar29 = uVar27;
      do {
        puVar26 = puVar16 + -1;
        uVar42 = puVar16[-2];
        uVar44 = puVar16[1];
        uVar43 = *puVar16;
        uVar29 = uVar29 - 8;
        puVar16 = puVar16 + 4;
        ppauVar28[-1] =
             (undefined1 (*) [16])
             CONCAT44(fVar32 * (float)((ulong)*puVar26 >> 0x20),fVar32 * (float)*puVar26);
        ppauVar28[-2] =
             (undefined1 (*) [16])
             CONCAT44(fVar32 * (float)((ulong)uVar42 >> 0x20),fVar32 * (float)uVar42);
        ppauVar28[1] = (undefined1 (*) [16])
                       CONCAT44(fVar32 * (float)((ulong)uVar44 >> 0x20),fVar32 * (float)uVar44);
        *ppauVar28 = (undefined1 (*) [16])
                     CONCAT44(fVar32 * (float)((ulong)uVar43 >> 0x20),fVar32 * (float)uVar43);
        ppauVar28 = ppauVar28 + 4;
      } while (uVar29 != 0);
      if (uVar25 == uVar27) goto LAB_0101da68;
    }
    lVar17 = uVar27 - uVar25;
    pfVar20 = (float *)(uVar14 + uVar27 * 4);
    pfVar19 = (float *)((long)local_c8 + uVar27 * 4);
    do {
      bVar12 = lVar17 != -1;
      lVar17 = lVar17 + 1;
      *pfVar19 = fVar32 * *pfVar20;
      pfVar20 = pfVar20 + 1;
      pfVar19 = pfVar19 + 1;
    } while (bVar12);
  }
LAB_0101da68:
  lVar17 = (uVar23 & 0xfffffffffffffffc) + uVar25;
  if (3 < (long)uVar24) {
    puVar16 = (undefined8 *)(uVar14 + uVar25 * 4);
    puVar26 = (undefined8 *)((long)local_c8 + uVar25 * 4);
    uVar27 = uVar25;
    do {
      uVar42 = *puVar16;
      uVar27 = uVar27 + 4;
      puVar26[1] = CONCAT44(fVar32 * (float)((ulong)puVar16[1] >> 0x20),fVar32 * (float)puVar16[1]);
      *puVar26 = CONCAT44(fVar32 * (float)((ulong)uVar42 >> 0x20),fVar32 * (float)uVar42);
      puVar16 = puVar16 + 2;
      puVar26 = puVar26 + 2;
    } while ((long)uVar27 < lVar17);
  }
  if (lVar17 < (long)uVar22) {
    uVar24 = (long)uVar24 % 4;
    if (7 < uVar24) {
      lVar30 = (uVar25 + (uVar23 & 0xfffffffffffffffc)) * 4;
      if ((uVar14 + uVar22 * 4 <= (ulong)((long)local_c8 + lVar30)) ||
         ((long)local_c8 + uVar22 * 4 <= uVar14 + lVar30)) {
        uVar23 = uVar24 & 0xfffffffffffffff8;
        lVar17 = lVar17 + uVar23;
        puVar26 = (undefined8 *)((long)local_c8 + lVar30 + 0x10U);
        puVar16 = (undefined8 *)(uVar14 + lVar30 + 0x10);
        uVar25 = uVar23;
        do {
          puVar1 = puVar16 + -1;
          uVar42 = puVar16[-2];
          uVar44 = puVar16[1];
          uVar43 = *puVar16;
          uVar25 = uVar25 - 8;
          puVar16 = puVar16 + 4;
          puVar26[-1] = CONCAT44(fVar32 * (float)((ulong)*puVar1 >> 0x20),fVar32 * (float)*puVar1);
          puVar26[-2] = CONCAT44(fVar32 * (float)((ulong)uVar42 >> 0x20),fVar32 * (float)uVar42);
          puVar26[1] = CONCAT44(fVar32 * (float)((ulong)uVar44 >> 0x20),fVar32 * (float)uVar44);
          *puVar26 = CONCAT44(fVar32 * (float)((ulong)uVar43 >> 0x20),fVar32 * (float)uVar43);
          puVar26 = puVar26 + 4;
        } while (uVar25 != 0);
        if (uVar24 == uVar23) goto LAB_0101db54;
      }
    }
    lVar30 = uVar22 - lVar17;
    pfVar20 = (float *)(uVar14 + lVar17 * 4);
    pfVar19 = (float *)((long)local_c8 + lVar17 * 4);
    do {
      lVar30 = lVar30 + -1;
      *pfVar19 = fVar32 * *pfVar20;
      pfVar20 = pfVar20 + 1;
      pfVar19 = pfVar19 + 1;
    } while (lVar30 != 0);
  }
LAB_0101db54:
  ppauStack_f0 = local_c8;
  local_f8 = apfStack_d8;
  uStack_58 = 1;
  local_e8 = auStack_48;
  apfStack_d8[0] = local_160;
  local_e0 = (undefined1 *)&local_160;
  local_98 = param_4;
  local_88 = uVar31;
  local_78 = ppauStack_f0;
  pfStack_70 = param_4;
  local_60 = uVar31;
  FUN_0101d1b4(&local_f8);
  return;
}


// ==== 0101dbec  FUN_0101dbec  size=268

void FUN_0101dbec(undefined8 *param_1,ulong *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[1];
  if (uVar4 >> 0x3e != 0) goto LAB_0101dccc;
  puVar5 = (undefined1 *)*param_2;
  puVar6 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        puVar5 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar5 + -8) = pvVar2;
        if (puVar5 != (undefined1 *)0x0) {
          uVar4 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_0101dc78;
        }
      }
LAB_0101dccc:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_0101dc78:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 0101dc90 to 0101dc93 has its CatchHandler @ 0101dcf8 */
  FUN_00febd20(param_1[2],*param_1,param_1[6]);
  if ((0x20000 < uVar4 * 4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0101dd18  FUN_0101dd18  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0101dd18(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_019a31b8;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0101dd8c to 0101ddb7 has its CatchHandler @ 0101ddfc */
  local_120 = param_5;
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


// ==== 0101de1c  FUN_0101de1c  size=144

void FUN_0101de1c(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_0101deac(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 0101deac  FUN_0101deac  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0101deac(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 0101df00 to 0101df07 has its CatchHandler @ 0101e11c */
  local_290 = auStack_278;
  FUN_0101e144(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_0101e0ac;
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
                    /* try { // try from 0101df84 to 0101e117 has its CatchHandler @ 0101e120 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_0101dfec:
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
    goto LAB_0101dfec;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_0101e088:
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
    goto LAB_0101e088;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_0101e0ac:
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


// ==== 0101e144  FUN_0101e144  size=388

void FUN_0101e144(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 0101e19c to 0101e1a7 has its CatchHandler @ 0101e2ec */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 0101e1c0 to 0101e1cb has its CatchHandler @ 0101e2d0 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 0101e1d4 to 0101e1df has its CatchHandler @ 0101e2c8 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 0101e1e0 to 0101e213 has its CatchHandler @ 0101e2d4 */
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
                    /* try { // try from 0101e248 to 0101e293 has its CatchHandler @ 0101e2fc */
  FUN_0101e318(&local_130,param_2);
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


// ==== 0101e318  FUN_0101e318  size=460

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0101e318(undefined8 param_1,undefined8 param_2)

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
  
  local_ee = 0;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_f0 = 0x2002;
  local_108 = 0xa02;
  local_168[0] = 0;
                    /* try { // try from 0101e354 to 0101e387 has its CatchHandler @ 0101e5cc */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 0101e388 to 0101e397 has its CatchHandler @ 0101e4e4 */
  uVar1 = FUN_0101e638(param_1,param_2,local_d8);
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


// ==== 0101e638  FUN_0101e638  size=1844

long * FUN_0101e638(long *param_1,undefined4 *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined *puVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 local_1c0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar12 = *(int *)(param_3 + 0xac);
  if (iVar12 == -2) {
    lVar10 = 6;
  }
  else if ((iVar12 == -1) || (lVar10 = (long)iVar12, iVar12 == 0)) {
    local_1c0 = 0;
    bVar7 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x0101eae8;
  }
  bVar7 = false;
  local_1c0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar10;
  bVar6 = param_3[0xb0];
joined_r0x0101eae8:
  if ((bVar6 & 1) == 0) {
    lVar10 = 0;
    uVar14 = 0;
    lVar16 = *(long *)PTR_PTR_01997930;
    lVar3 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar5 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    plVar9 = local_178 + 2;
    puVar2 = PTR_DAT_01997938 + 0x10;
    do {
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 0101eb7c to 0101eb8f has its CatchHandler @ 0101ed84 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f94a8(*(undefined4 *)((long)param_2 + lVar10),plVar9);
                    /* try { // try from 0101eb90 to 0101eb9b has its CatchHandler @ 0101ed80 */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar13 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar14) {
          uVar13 = uVar14;
        }
      }
      else {
        uVar13 = local_188;
        if ((long)local_188 <= (long)uVar14) {
          uVar13 = uVar14;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar16;
      *(long *)((long)local_178 + *(long *)(lVar16 + -0x18)) = lVar3;
      local_178[2] = lVar5;
      apuStack_160[0] = puVar2;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 0101ec30 to 0101ec47 has its CatchHandler @ 0101ed84 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f94a8(*(undefined4 *)((long)param_2 + lVar10 + 0xc),plVar9);
                    /* try { // try from 0101ec48 to 0101ec53 has its CatchHandler @ 0101ed80 */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar15 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
          uVar15 = uVar13;
        }
      }
      else {
        uVar15 = local_188;
        if ((long)local_188 <= (long)uVar13) {
          uVar15 = uVar13;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar16;
      *(long *)((long)local_178 + *(long *)(lVar16 + -0x18)) = lVar3;
      apuStack_160[0] = PTR_DAT_01997938 + 0x10;
      local_178[2] = lVar5;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 0101ecf0 to 0101ed07 has its CatchHandler @ 0101ed84 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f94a8(*(undefined4 *)((long)param_2 + lVar10 + 0x18),plVar9);
                    /* try { // try from 0101ed08 to 0101ed13 has its CatchHandler @ 0101ed80 */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar14 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar15) {
          uVar14 = uVar15;
        }
      }
      else {
        uVar14 = local_188;
        if ((long)local_188 <= (long)uVar15) {
          uVar14 = uVar15;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar16;
      *(long *)((long)local_178 + *(long *)(lVar16 + -0x18)) = lVar3;
      apuStack_160[0] = PTR_DAT_01997938 + 0x10;
      local_178[2] = lVar5;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      lVar10 = lVar10 + 4;
    } while (lVar10 != 0xc);
  }
  else {
    uVar14 = 0;
  }
  lVar10 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar12 = *(int *)(lVar10 + 0x90);
  uVar11 = *(undefined8 *)(lVar10 + 0x18);
  if (iVar12 == -1) {
    FUN_018f668c(local_178,lVar10);
                    /* try { // try from 0101e6c0 to 0101e6df has its CatchHandler @ 0101ed6c */
    plVar9 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar8 = (**(code **)(*plVar9 + 0x38))(plVar9,0x20);
    FUN_0190cce0(local_178);
    iVar12 = (int)cVar8;
    *(int *)(lVar10 + 0x90) = iVar12;
  }
  uVar13 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar13 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  uVar13 = (ulong)(param_3[0x30] >> 1);
  pbVar4 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x38);
    pbVar4 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x91;
  FUN_01910e40(param_1,pbVar4,uVar13);
  if (uVar14 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
  }
  FUN_018f94a8(*param_2,param_1);
  uVar13 = (ulong)(param_3[0x90] >> 1);
  pbVar4 = pbVar1;
  if ((param_3[0x90] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x98);
    pbVar4 = *(byte **)(param_3 + 0xa0);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  if (uVar14 == 0) {
    FUN_018f94a8(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar13);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
    FUN_018f94a8(param_2[1],param_1);
    uVar13 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar13 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar13);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
  }
  FUN_018f94a8(param_2[2],param_1);
  uVar13 = (ulong)(param_3[0x48] >> 1);
  pbVar4 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x50);
    pbVar4 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  pbVar4 = param_3 + 0x61;
  uVar13 = (ulong)(param_3[0x60] >> 1);
  if ((param_3[0x60] & 1) != 0) {
    pbVar4 = *(byte **)(param_3 + 0x70);
    uVar13 = *(ulong *)(param_3 + 0x68);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  param_2 = param_2 + 5;
  uVar13 = 1;
  do {
    uVar15 = (ulong)(param_3[0x78] >> 1);
    pbVar4 = param_3 + 0x79;
    if ((param_3[0x78] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x80);
      pbVar4 = *(byte **)(param_3 + 0x88);
    }
    FUN_01910e40(param_1,pbVar4,uVar15);
    uVar15 = (ulong)(param_3[0x30] >> 1);
    pbVar4 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x38);
      pbVar4 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar4,uVar15);
    if (uVar14 != 0) {
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
    }
    FUN_018f94a8(param_2[-2],param_1);
    uVar15 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar15);
    if (uVar14 == 0) {
      FUN_018f94a8(param_2[-1],param_1);
      uVar15 = (ulong)(param_3[0x90] >> 1);
      pbVar4 = pbVar1;
      if ((param_3[0x90] & 1) != 0) {
        uVar15 = *(ulong *)(param_3 + 0x98);
        pbVar4 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar4,uVar15);
    }
    else {
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
      FUN_018f94a8(param_2[-1],param_1);
      uVar15 = (ulong)(param_3[0x90] >> 1);
      pbVar4 = pbVar1;
      if ((param_3[0x90] & 1) != 0) {
        uVar15 = *(ulong *)(param_3 + 0x98);
        pbVar4 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar4,uVar15);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
    }
    FUN_018f94a8(*param_2,param_1);
    uVar15 = (ulong)(param_3[0x48] >> 1);
    pbVar4 = param_3 + 0x49;
    if ((param_3[0x48] & 1) != 0) {
      uVar15 = *(ulong *)(param_3 + 0x50);
      pbVar4 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar4,uVar15);
    if (uVar13 < 2) {
      pbVar4 = param_3 + 0x61;
      uVar15 = (ulong)(param_3[0x60] >> 1);
      if ((param_3[0x60] & 1) != 0) {
        pbVar4 = *(byte **)(param_3 + 0x70);
        uVar15 = *(ulong *)(param_3 + 0x68);
      }
      FUN_01910e40(param_1,pbVar4,uVar15);
    }
    uVar13 = uVar13 + 1;
    param_2 = param_2 + 3;
  } while (uVar13 != 3);
  uVar13 = (ulong)(param_3[0x18] >> 1);
  pbVar4 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x20);
    pbVar4 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  if (!bVar7) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1c0;
  }
  if (uVar14 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar12;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar11;
  }
  return param_1;
}


// ==== 0101ede4  FUN_0101ede4  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0101ede4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_120;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_019a2c18;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0101ee58 to 0101ee83 has its CatchHandler @ 0101eec8 */
  local_120 = param_5;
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


// ==== 0101eee8  FUN_0101eee8  size=6300

bool FUN_0101eee8(int *param_1,long param_2,int param_3,ulong param_4,long param_5,ulong *param_6)

{
  float *pfVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  ushort uVar9;
  undefined2 uVar10;
  short sVar11;
  bool bVar12;
  undefined8 uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  byte *pbVar19;
  ulong *puVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  long lVar24;
  undefined8 *puVar25;
  ulong **ppuVar26;
  long *plVar27;
  long *plVar28;
  long *plVar29;
  float *pfVar30;
  ulong *puVar31;
  uint uVar32;
  ulong uVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  int iVar38;
  int iVar39;
  ulong uVar40;
  ulong *puVar41;
  ulong *puVar42;
  undefined8 *puVar43;
  ulong uVar44;
  ulong *puVar45;
  int iVar46;
  uint uVar47;
  ulong uVar48;
  long *plVar49;
  ulong unaff_x28;
  long *plVar50;
  ulong unaff_x29;
  float fVar51;
  float fVar52;
  undefined4 uVar53;
  ulong uVar54;
  ulong uVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined4 uVar59;
  double dVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  ulong local_128;
  int local_10c;
  ulong local_108;
  undefined8 local_100;
  float local_f8;
  ulong *local_f0;
  ulong uStack_e8;
  undefined8 local_e0;
  ulong *local_d0;
  ulong uStack_c8;
  undefined8 local_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  undefined8 local_a0;
  ulong **ppuStack_98;
  ulong **local_90;
  
  sVar11 = *(short *)(param_5 + 0x38);
  lVar35 = param_4 + 8;
  uVar13 = FUN_007f0050(lVar35);
  puVar14 = (ulong *)FUN_016f173c(uVar13,(long)sVar11 * 0xc + 0x28,8,&local_a0,0);
  *puVar14 = param_4;
  puVar14[1] = (long)sVar11;
  puVar14[3] = (ulong)ppuStack_98;
  puVar14[2] = local_a0;
  puVar14[4] = (ulong)local_90;
  sVar11 = *(short *)(param_5 + 0x38);
                    /* try { // try from 0101ef78 to 0101ef9b has its CatchHandler @ 01020844 */
  uVar13 = FUN_007f0050(lVar35);
  puVar15 = (ulong *)FUN_016f173c(uVar13,(long)sVar11 * 8 + 0x28,8,&local_a0,0);
  *puVar15 = param_4;
  puVar15[1] = (long)sVar11;
  puVar45 = puVar15 + 5;
  puVar15[4] = (ulong)local_90;
  puVar15[3] = (ulong)ppuStack_98;
  puVar15[2] = local_a0;
  local_f8 = *(float *)(param_2 + 0x18);
  local_100 = *(undefined8 *)(param_2 + 0x10);
  uVar9 = *(ushort *)(param_5 + 0x34);
  uVar32 = (uint)(short)uVar9;
  if (*(short *)(param_5 + 0x38) == 0) {
    uVar48 = (ulong)(uVar32 + 1);
  }
  else if ((int)uVar32 < 1) {
    uVar48 = 0;
  }
  else {
    uVar48 = 0;
    do {
      if (-1 < *(short *)(*(long *)(param_5 + 0x40) + uVar48 * 2)) goto LAB_0101f01c;
      uVar48 = uVar48 + 1;
    } while (uVar9 != uVar48);
    uVar48 = (ulong)uVar32;
  }
LAB_0101f01c:
  if ((uVar32 + 1 & 0xffff) == (uint)(ushort)uVar48) {
    local_128 = 0;
    local_108 = 0;
    iVar46 = 0;
    local_10c = 0;
  }
  else {
    unaff_x28 = 0;
    unaff_x29 = 0;
    local_10c = 0;
    iVar46 = 0;
    local_108 = 0;
    local_128 = 0;
    do {
      lVar34 = *(long *)(param_5 + 0x28);
      lVar24 = (long)(short)uVar48;
      plVar50 = (long *)(lVar34 + lVar24 * 0x90);
      *(undefined2 *)((long)plVar50 + 0x8aU) = 0;
      iVar22 = (int)plVar50[2];
      lVar36 = plVar50[0xe];
      *(undefined1 *)((long)plVar50 + 0x8d) = 0;
      if (lVar36 == 0) {
        if ((char)plVar50[0x11] == '\0') {
          lVar36 = *plVar50;
          if (iVar22 == 0) {
            uVar32 = 0xffffffff;
            uVar47 = *(uint *)(lVar34 + lVar24 * 0x90 + 8);
            if (uVar47 != 0xffffffff) goto LAB_0101f350;
          }
          else {
            uVar32 = *(uint *)(*(long *)(lVar36 + 0x10) +
                               (ulong)*(uint *)(lVar34 + lVar24 * 0x90 + 0xc) * 0x50 + 0x44);
            uVar47 = *(uint *)(lVar34 + lVar24 * 0x90 + 8);
            if (uVar32 != uVar47) {
LAB_0101f350:
              do {
                if (*(char *)(*(long *)(*(long *)(lVar36 + 0x10) + (ulong)uVar47 * 0x50 + 0x28) +
                             0x130) != '\0') {
                  uVar16 = FUN_0104c7a8(plVar50);
                  if ((uVar16 & 1) == 0) {
                    *(undefined1 *)((long)plVar50 + 0x8b) = 1;
                  }
                  else {
                    if (*(char *)((long)param_1 + 9) == '\0') goto LAB_0101f440;
                    uVar16 = param_6[2];
                    param_6[2] = uVar16 + 1;
                    *(long **)(*param_6 + uVar16 * 8) = plVar50;
                    if (param_1[1] <= iVar22) {
                      *(undefined1 *)((long)plVar50 + 0x8aU) = 1;
                    /* try { // try from 0101f3f8 to 0101f407 has its CatchHandler @ 01020784 */
                      FUN_01020950(&local_a0,plVar50,&local_100);
                      iVar46 = iVar46 + 1;
                      puVar17 = (ulong *)((long)puVar14 + local_108 * 0xc + 0x28);
                      local_108 = local_108 + 1;
                      *(float *)(puVar17 + 1) = ppuStack_98._0_4_;
                      *puVar17 = local_a0;
                    }
                  }
                  goto LAB_0101f2dc;
                }
                uVar47 = *(uint *)(*(long *)(lVar36 + 0x10) + (ulong)uVar47 * 0x50 + 0x44);
              } while (uVar32 != uVar47);
            }
          }
          if ((param_1[1] <= iVar22) &&
             (((char)param_1[2] == '\0' ||
              (*(int *)(*(long *)(lVar36 + 0x10) +
                        (ulong)*(uint *)(lVar34 + lVar24 * 0x90 + 0xc) * 0x50 + 0x30) == param_3))))
          {
LAB_0101f440:
            puVar45[local_128] = (ulong)plVar50;
            local_128 = local_128 + 1;
          }
        }
        else {
                    /* try { // try from 0101f1b4 to 0101f3bf has its CatchHandler @ 01020854 */
          uVar16 = FUN_0104c7a8(plVar50);
          if ((uVar16 & 1) != 0) goto LAB_0101f2c4;
        }
      }
      else {
        if ((char)plVar50[0x11] == '\0') {
          lVar34 = *(long *)(lVar36 + 0x10);
          fVar52 = *(float *)(lVar36 + 0x58);
          fVar62 = *(float *)(lVar34 + 0x10);
          fVar65 = (float)*(undefined8 *)(lVar36 + 0x50);
          fVar51 = (float)((ulong)*(undefined8 *)(lVar36 + 0x50) >> 0x20);
          fVar56 = (float)((ulong)*(undefined8 *)(lVar34 + 0x14) >> 0x20);
          fVar64 = *(float *)(lVar34 + 0x1c);
          fVar58 = (float)*(undefined8 *)(lVar34 + 0x14);
          dVar60 = (double)CONCAT44(fVar56 * fVar65,fVar58 * fVar52) -
                   (double)CONCAT44(fVar52 * fVar62,fVar56 * fVar51);
          fVar63 = fVar62 * fVar51 - fVar58 * fVar65;
          fVar63 = fVar63 + fVar63;
          fVar57 = SUB84(dVar60,0);
          fVar61 = (float)((ulong)dVar60 >> 0x20);
          fVar57 = fVar57 + fVar57;
          fVar61 = fVar61 + fVar61;
          dVar60 = (double)CONCAT44(fVar56 * fVar57,fVar58 * fVar63) -
                   (double)CONCAT44(fVar62 * fVar63,fVar56 * fVar61);
          fVar65 = ((float)*(undefined8 *)(lVar34 + 0x20) +
                   fVar65 + fVar57 * fVar64 + SUB84(dVar60,0)) - (float)local_100;
          fVar51 = ((float)((ulong)*(undefined8 *)(lVar34 + 0x20) >> 0x20) +
                   fVar51 + fVar61 * fVar64 + (float)((ulong)dVar60 >> 0x20)) -
                   (float)((ulong)local_100 >> 0x20);
          uVar13 = CONCAT44(fVar51,fVar65);
          fVar52 = (*(float *)(lVar34 + 0x28) +
                   (fVar62 * fVar61 - fVar58 * fVar57) + fVar64 + fVar63 * fVar52) - local_f8;
          fVar58 = fVar65 * fVar65 + fVar52 + fVar52 * fVar51 * fVar51;
          if (0.0 < fVar58) {
            fVar58 = SQRT(fVar58);
            uVar13 = CONCAT44(fVar51 / fVar58,fVar65 / fVar58);
            fVar52 = fVar52 / fVar58;
          }
          local_10c = local_10c + 1;
          puVar25 = (undefined8 *)((long)puVar14 + local_108 * 0xc + 0x28);
          local_108 = local_108 + 1;
          *puVar25 = uVar13;
          *(float *)(puVar25 + 1) = fVar52;
        }
        if (0 < iVar22) {
LAB_0101f2c4:
          uVar16 = param_6[2];
          param_6[2] = uVar16 + 1;
          *(long **)(*param_6 + uVar16 * 8) = plVar50;
        }
      }
LAB_0101f2dc:
      do {
        uVar47 = (uint)uVar48;
        uVar32 = (uint)(short)((short)uVar48 + 1);
        uVar48 = (ulong)uVar32;
        if ((int)*(short *)(param_5 + 0x34) < (int)uVar32) break;
      } while (*(short *)(*(long *)(param_5 + 0x40) + (long)(int)uVar32 * 2) < 0);
    } while ((uint)uVar9 != (uVar47 & 0xffff));
  }
  plVar49 = (long *)*param_6;
  uVar48 = param_6[2];
                    /* try { // try from 0101f060 to 0101f093 has its CatchHandler @ 01020840 */
  uVar16 = FUN_016ec6a0();
  plVar50 = plVar49 + uVar48;
  if ((uVar16 & 1) == 0) {
    FUN_01021848(plVar49,plVar50);
    goto LAB_0101f9a8;
  }
  uVar13 = FUN_007f0050(lVar35);
  puVar17 = (ulong *)FUN_016f173c(uVar13,uVar48 * 8 + 0x28,8,&local_a0,0);
  *puVar17 = param_4;
  puVar17[1] = uVar48;
  local_d0 = puVar17 + 5;
  puVar17[4] = (ulong)local_90;
  puVar17[3] = (ulong)ppuStack_98;
  puVar17[2] = local_a0;
  local_c0 = 0;
  uStack_c8 = uVar48;
                    /* try { // try from 0101f0b8 to 0101f0d7 has its CatchHandler @ 010207e8 */
  uVar13 = FUN_007f0050(lVar35);
  puVar17 = (ulong *)FUN_016f173c(uVar13,uVar48 * 0x10 + 0x28,8,&local_b8,0);
  *puVar17 = param_4;
  puVar17[1] = uVar48;
  puVar17[4] = local_a8;
  puVar17[3] = uStack_b0;
  puVar17[2] = local_b8;
  local_f0 = puVar17 + 5;
  uStack_e8 = uVar48;
  local_e0 = 0;
  if (1 < (long)uVar48) {
    if ((long)uVar48 < 0x20) {
      lVar34 = *(long *)(plVar49[1] + 0x70);
      if (lVar34 == 0) {
LAB_0101f864:
        plVar29 = plVar49 + 2;
        if (2 < (long)uVar48) {
          do {
            if ((*(long *)(*plVar29 + 0x70) != 0) &&
               ((*(long *)(plVar29[-1] + 0x70) == 0 ||
                (*(long *)(*(long *)(*plVar29 + 0x70) + 0xd8) <
                 *(long *)(*(long *)(plVar29[-1] + 0x70) + 0xd8))))) break;
            plVar29 = plVar29 + 1;
          } while (plVar29 < plVar50);
        }
      }
      else {
        lVar24 = *plVar49;
        if ((*(long *)(lVar24 + 0x70) != 0) &&
           (*(long *)(*(long *)(lVar24 + 0x70) + 0xd8) <= *(long *)(lVar34 + 0xd8)))
        goto LAB_0101f864;
        if ((long)uVar48 < 3) {
          plVar29 = plVar49 + 2;
          *plVar49 = plVar49[1];
          plVar49[1] = lVar24;
        }
        else {
          lVar34 = 0;
          uVar16 = 1;
          uVar37 = 2;
          do {
            uVar55 = uVar16;
            if (*(long *)(plVar49[lVar34 + 2] + 0x70) == 0) {
              uVar55 = lVar34 + 1;
              uVar44 = lVar34 + 2;
              break;
            }
            if ((*(long *)(plVar49[lVar34 + 1] + 0x70) != 0) &&
               (uVar44 = uVar37,
               *(long *)(*(long *)(plVar49[lVar34 + 1] + 0x70) + 0xd8) <=
               *(long *)(*(long *)(plVar49[lVar34 + 2] + 0x70) + 0xd8))) break;
            lVar34 = lVar34 + 1;
            uVar55 = uVar48 - 1;
            uVar16 = uVar37;
            uVar37 = uVar37 + 1;
            uVar44 = uVar48;
          } while (uVar48 - 2 != lVar34);
          plVar29 = plVar49 + uVar44;
          *plVar49 = plVar49[uVar55];
          plVar49[uVar55] = lVar24;
          if (2 < (long)uVar55) {
            plVar28 = plVar49 + 2;
            plVar27 = plVar49 + (uVar55 - 1);
            do {
              lVar34 = plVar28[-1];
              plVar28[-1] = *plVar27;
              *plVar27 = lVar34;
              bVar12 = plVar28 < plVar27 + -1;
              plVar28 = plVar28 + 1;
              plVar27 = plVar27 + -1;
            } while (bVar12);
          }
        }
      }
      plVar28 = plVar29 + 1;
      if (plVar29 != plVar49) {
        plVar28 = plVar29;
      }
      for (; plVar28 < plVar50; plVar28 = plVar28 + 1) {
        lVar34 = *plVar28;
        plVar27 = plVar28;
        plVar29 = plVar49;
        if ((long)plVar28 - (long)plVar49 != 0) {
          lVar24 = *(long *)(lVar34 + 0x70);
          uVar48 = (long)plVar28 - (long)plVar49 >> 3;
          if (lVar24 == 0) {
            do {
              uVar16 = uVar48 >> 1;
              uVar48 = uVar48 + ~uVar16;
              plVar29 = plVar29 + uVar16 + 1;
            } while (uVar48 != 0);
          }
          else {
            do {
              uVar16 = uVar48 >> 1;
              lVar36 = *(long *)(plVar29[uVar16] + 0x70);
              if ((lVar36 != 0) && (*(long *)(lVar36 + 0xd8) <= *(long *)(lVar24 + 0xd8))) {
                plVar29 = plVar29 + uVar16 + 1;
                uVar16 = uVar48 + ~uVar16;
              }
              uVar48 = uVar16;
            } while (uVar48 != 0);
          }
        }
        while (plVar29 < plVar27) {
          *plVar27 = plVar27[-1];
          plVar27 = plVar27 + -1;
        }
        *plVar29 = lVar34;
      }
    }
    else {
      uVar16 = 0;
      local_a0 = CONCAT44(local_a0._4_4_,7);
      ppuStack_98 = &local_d0;
      local_90 = &local_f0;
      uVar37 = uVar48;
      do {
        uVar55 = uVar37 >> 1;
        uVar16 = uVar37 & 1 | uVar16;
        bVar12 = 0x3f < uVar37;
        uVar37 = uVar55;
      } while (bVar12);
      ppuVar26 = &local_f0;
      uVar16 = uVar16 + uVar55;
      do {
        if (plVar49 + 1 == plVar50) {
          uVar37 = 1;
          if (1 < (long)uVar16) goto LAB_0101f64c;
        }
        else {
          lVar24 = plVar49[1];
          lVar34 = *(long *)(lVar24 + 0x70);
          if (lVar34 == 0) {
LAB_0101f5f4:
            plVar29 = plVar49 + 2;
            while ((plVar29 < plVar50 &&
                   ((*(long *)(*plVar29 + 0x70) == 0 ||
                    ((*(long *)(plVar29[-1] + 0x70) != 0 &&
                     (*(long *)(*(long *)(plVar29[-1] + 0x70) + 0xd8) <=
                      *(long *)(*(long *)(*plVar29 + 0x70) + 0xd8)))))))) {
              plVar29 = plVar29 + 1;
            }
          }
          else {
            lVar36 = *plVar49;
            if ((*(long *)(lVar36 + 0x70) != 0) &&
               (*(long *)(*(long *)(lVar36 + 0x70) + 0xd8) <= *(long *)(lVar34 + 0xd8)))
            goto LAB_0101f5f4;
            plVar28 = plVar49 + 2;
            if (plVar28 < plVar50) {
              lVar34 = 1;
              plVar27 = plVar28;
              do {
                if ((*(long *)(*plVar27 + 0x70) == 0) ||
                   ((*(long *)(plVar27[-1] + 0x70) != 0 &&
                    (*(long *)(*(long *)(plVar27[-1] + 0x70) + 0xd8) <=
                     *(long *)(*(long *)(*plVar27 + 0x70) + 0xd8))))) break;
                plVar27 = plVar27 + 1;
                lVar34 = lVar34 + 1;
              } while (plVar27 < plVar50);
              plVar29 = plVar49;
              if (plVar27 != plVar49) {
                *plVar49 = plVar49[lVar34];
                plVar49[lVar34] = lVar36;
                plVar29 = plVar27;
                if (2 < lVar34) {
                  plVar27 = plVar49 + lVar34 + -1;
                  do {
                    lVar34 = plVar28[-1];
                    plVar28[-1] = *plVar27;
                    *plVar27 = lVar34;
                    bVar12 = plVar28 < plVar27 + -1;
                    plVar28 = plVar28 + 1;
                    plVar27 = plVar27 + -1;
                  } while (bVar12);
                }
              }
            }
            else {
              *plVar49 = lVar24;
              plVar49[1] = lVar36;
              plVar29 = plVar28;
            }
          }
          uVar37 = (long)plVar29 - (long)plVar49 >> 3;
          if ((long)uVar37 < (long)uVar16) {
LAB_0101f64c:
            uVar55 = uVar16;
            if ((long)uVar48 <= (long)uVar16) {
              uVar55 = uVar48;
            }
            plVar29 = plVar49 + uVar37 + 1;
            if (uVar37 != 0) {
              plVar29 = plVar49 + uVar37;
            }
            for (; uVar37 = uVar55, plVar29 < plVar49 + uVar55; plVar29 = plVar29 + 1) {
              lVar34 = *plVar29;
              plVar27 = plVar29;
              plVar28 = plVar49;
              if ((long)plVar29 - (long)plVar49 != 0) {
                lVar24 = *(long *)(lVar34 + 0x70);
                uVar37 = (long)plVar29 - (long)plVar49 >> 3;
                if (lVar24 == 0) {
                  do {
                    uVar44 = uVar37 >> 1;
                    uVar37 = uVar37 + ~uVar44;
                    plVar28 = plVar28 + uVar44 + 1;
                  } while (uVar37 != 0);
                }
                else {
                  do {
                    uVar44 = uVar37 >> 1;
                    lVar36 = *(long *)(plVar28[uVar44] + 0x70);
                    if ((lVar36 != 0) && (*(long *)(lVar36 + 0xd8) <= *(long *)(lVar24 + 0xd8))) {
                      plVar28 = plVar28 + uVar44 + 1;
                      uVar44 = uVar37 + ~uVar44;
                    }
                    uVar37 = uVar44;
                  } while (uVar37 != 0);
                }
              }
              while (plVar28 < plVar27) {
                *plVar27 = plVar27[-1];
                plVar27 = plVar27 + -1;
              }
              *plVar28 = lVar34;
              ppuVar26 = local_90;
            }
          }
        }
        puVar17 = ppuVar26[2];
        puVar18 = *ppuVar26;
        ppuVar26[2] = (ulong *)((long)puVar17 + 1);
        puVar18[(long)puVar17 * 2] = (ulong)plVar49;
        (puVar18 + (long)puVar17 * 2)[1] = uVar37;
        puVar17 = ppuVar26[2];
        while ((ulong *)0x1 < puVar17) {
          lVar34 = (long)puVar17 - 2;
          if (lVar34 < 1) {
            uVar44 = (*ppuVar26)[lVar34 * 2 + 1];
            uVar55 = (*ppuVar26)[(long)puVar17 * 2 + -1];
LAB_0101f7e0:
            if ((long)uVar55 < (long)uVar44) break;
            uVar44 = unaff_x28 & 0xffffffffffff0000;
            lVar24 = lVar34;
            unaff_x28 = uVar44;
          }
          else {
            puVar18 = *ppuVar26;
            uVar44 = puVar18[lVar34 * 2 + 1];
            uVar55 = puVar18[(long)puVar17 * 2 + -1];
            uVar33 = puVar18[((long)puVar17 - 3U) * 2 + 1];
            if (((long)(uVar55 + uVar44) < (long)uVar33) &&
               ((lVar34 < 2 || ((long)(uVar44 + uVar33) < (long)puVar18[(long)puVar17 * 2 + -7]))))
            goto LAB_0101f7e0;
            uVar44 = unaff_x29 & 0xffffffffffff0000;
            lVar24 = (long)puVar17 - 3U;
            unaff_x29 = uVar44;
            if ((long)uVar55 <= (long)uVar33) {
              lVar24 = lVar34;
            }
          }
          FUN_01020c28(&local_a0,lVar24,uVar44);
          ppuVar26 = local_90;
          puVar17 = local_90[2];
        }
        uVar48 = uVar48 - uVar37;
        plVar49 = plVar49 + uVar37;
      } while (uVar48 != 0);
      puVar17 = local_90[2];
      while ((ulong *)0x1 < puVar17) {
        lVar24 = (long)puVar17 - 2;
        lVar34 = lVar24;
        if ((0 < lVar24) &&
           (lVar34 = (long)puVar17 - 3U,
           (long)(*local_90)[(long)puVar17 * 2 + -1] <=
           (long)(*local_90)[((long)puVar17 - 3U) * 2 + 1])) {
          lVar34 = lVar24;
        }
        plVar49 = (long *)((ulong)plVar49 & 0xffffffffffff0000);
        FUN_01020c28(&local_a0,lVar34,plVar49);
        puVar17 = local_90[2];
      }
    }
  }
  puVar17 = local_f0;
  local_e0 = 0;
  local_f0 = (ulong *)0x0;
  if (puVar17 != (ulong *)0x0) {
    local_90 = (ulong **)puVar17[-1];
    ppuStack_98 = (ulong **)puVar17[-2];
    local_a0 = puVar17[-3];
    uVar48 = puVar17[-5];
    puVar25 = &local_a0;
    do {
      puVar43 = (undefined8 *)puVar25[2];
                    /* try { // try from 0101f948 to 0101f957 has its CatchHandler @ 01020940 */
      uVar13 = FUN_007f0050(uVar48 + 8);
      FUN_016f194c(uVar13,puVar25);
      puVar25 = puVar43;
    } while (puVar43 != (undefined8 *)0x0);
  }
  puVar17 = local_d0;
  local_c0 = 0;
  local_d0 = (ulong *)0x0;
  if (puVar17 != (ulong *)0x0) {
    local_90 = (ulong **)puVar17[-1];
    ppuStack_98 = (ulong **)puVar17[-2];
    local_a0 = puVar17[-3];
    uVar48 = puVar17[-5];
    puVar25 = &local_a0;
    do {
      puVar43 = (undefined8 *)puVar25[2];
                    /* try { // try from 0101f990 to 0101f99f has its CatchHandler @ 0102093c */
      uVar13 = FUN_007f0050(uVar48 + 8);
      FUN_016f194c(uVar13,puVar25);
      puVar25 = puVar43;
    } while (puVar43 != (undefined8 *)0x0);
  }
LAB_0101f9a8:
  iVar46 = (int)(((float)*param_1 - ((float)iVar46 + (float)local_10c * 0.7)) / 0.7);
  if (iVar46 < 1) {
    bVar12 = true;
  }
  else {
    fVar65 = (float)param_1[3];
                    /* try { // try from 0101f9ec to 0101fa0f has its CatchHandler @ 0102083c */
    uVar13 = FUN_007f0050(lVar35);
    puVar18 = (ulong *)FUN_016f173c(uVar13,local_128 * 0x18 + 0x28,8,&local_a0,0);
    *puVar18 = param_4;
    puVar18[1] = local_128;
    fVar65 = fVar65 * fVar65;
    lVar34 = local_128 * 8;
    puVar17 = puVar18 + 5;
    puVar18[4] = (ulong)local_90;
    puVar18[3] = (ulong)ppuStack_98;
    puVar18[2] = local_a0;
    if (lVar34 == 0) {
      uVar16 = 0;
      uVar48 = 0;
    }
    else if ((int)local_108 < 1) {
      uVar16 = 0;
      uVar48 = 0;
      do {
        plVar50 = (long *)*puVar45;
                    /* try { // try from 01020004 to 0102000b has its CatchHandler @ 0102085c */
        fVar51 = (float)FUN_0104c8a0(plVar50);
                    /* try { // try from 0102001c to 0102002b has its CatchHandler @ 0102084c */
        if (((float)param_1[5] <= fVar51) &&
           (FUN_01020950(&local_a0,plVar50,&local_100), fVar65 <= 1000.0)) {
          puVar20 = puVar17 + uVar48 * 3;
          iVar22 = *(int *)(*(long *)(*plVar50 + 0x10) +
                            (ulong)*(uint *)((long)plVar50 + 0xc) * 0x50 + 0x30);
          *puVar20 = (ulong)plVar50;
          uVar48 = uVar48 + 1;
          puVar20[1] = local_a0;
          fVar52 = fVar51 + fVar51;
          if (iVar22 != param_3) {
            fVar52 = fVar51;
          }
          *(float *)(puVar20 + 2) = ppuStack_98._0_4_;
          iVar22 = (int)(fVar52 / (float)param_1[5]);
          if (99 < iVar22) {
            iVar22 = 100;
          }
          *(byte *)((long)puVar20 + 0x14) = (byte)iVar22;
          uVar32 = (uint)(31.622776 / (float)param_1[3]);
          if (99 < (int)uVar32) {
            uVar32 = 100;
          }
          uVar47 = uVar32;
          if ((uVar32 & 0xff) <= ((uint)uVar16 & 0xff)) {
            uVar47 = (uint)uVar16;
          }
          uVar16 = (ulong)uVar47;
          *(byte *)((long)puVar20 + 0x15) = (byte)uVar32;
        }
        lVar34 = lVar34 + -8;
        puVar45 = puVar45 + 1;
      } while (lVar34 != 0);
    }
    else {
      uVar16 = 0;
      uVar48 = 0;
      puVar20 = puVar45 + local_128;
      do {
        plVar50 = (long *)*puVar45;
                    /* try { // try from 0101fa80 to 0101fa87 has its CatchHandler @ 01020868 */
        fVar51 = (float)FUN_0104c8a0(plVar50);
        if ((float)param_1[5] <= fVar51) {
                    /* try { // try from 0101fa98 to 0101faa7 has its CatchHandler @ 01020850 */
          FUN_01020950(&local_a0,plVar50,&local_100);
          fVar52 = 1000.0;
          uVar37 = local_108 & 0xffffffff;
          pfVar30 = (float *)(puVar14 + 6);
          do {
            pfVar5 = pfVar30 + -1;
            fVar58 = *pfVar30;
            pfVar1 = pfVar30 + -2;
            pfVar30 = pfVar30 + 3;
            fVar58 = (float)local_a0 +
                     *pfVar1 * (local_a0._4_4_ + *pfVar5 * ppuStack_98._0_4_ * fVar58);
            fVar58 = 2.0 - (fVar58 + fVar58);
            if (fVar52 <= fVar58) {
              fVar58 = fVar52;
            }
            fVar52 = fVar58;
            uVar37 = uVar37 - 1;
          } while (uVar37 != 0);
          if (fVar65 <= fVar52) {
            puVar31 = puVar17 + uVar48 * 3;
            iVar22 = *(int *)(*(long *)(*plVar50 + 0x10) +
                              (ulong)*(uint *)((long)plVar50 + 0xc) * 0x50 + 0x30);
            *puVar31 = (ulong)plVar50;
            *(float *)(puVar31 + 1) = (float)local_a0;
            *(float *)((long)puVar31 + 0xc) = local_a0._4_4_;
            *(float *)(puVar31 + 2) = ppuStack_98._0_4_;
            fVar58 = fVar51 + fVar51;
            if (iVar22 != param_3) {
              fVar58 = fVar51;
            }
            iVar22 = (int)(fVar58 / (float)param_1[5]);
            if (99 < iVar22) {
              iVar22 = 100;
            }
            *(byte *)((long)puVar31 + 0x14) = (byte)iVar22;
            uVar48 = uVar48 + 1;
            uVar32 = (uint)(SQRT(fVar52) / (float)param_1[3]);
            if (99 < (int)uVar32) {
              uVar32 = 100;
            }
            uVar47 = uVar32;
            if ((uVar32 & 0xff) <= ((uint)uVar16 & 0xff)) {
              uVar47 = (uint)uVar16;
            }
            uVar16 = (ulong)uVar47;
            *(byte *)((long)puVar31 + 0x15) = (byte)uVar32;
          }
        }
        puVar45 = puVar45 + 1;
      } while (puVar45 != puVar20);
    }
    iVar22 = (int)uVar48;
    if (iVar46 < iVar22) {
      uVar32 = (uint)((float)param_1[4] / (float)param_1[3]);
      if (99 < (int)uVar32) {
        uVar32 = 100;
      }
      bVar12 = true;
      if ((0 < iVar22) && (0 < iVar46)) {
        iVar23 = 0;
        while( true ) {
          uVar37 = 0;
          uVar21 = 0;
          uVar47 = uVar32 & 0xff;
          if ((uint)(byte)uVar16 < (uVar32 & 0xff)) {
            uVar47 = 1;
          }
          pbVar19 = (byte *)((long)puVar18 + 0x3d);
          iVar39 = -1;
          do {
            iVar38 = iVar39;
            if (uVar47 <= *pbVar19) {
              uVar6 = (uint)*pbVar19 + (uint)pbVar19[-1] * 0x10;
              uVar7 = uVar6;
              if (uVar6 <= uVar21) {
                uVar7 = uVar21;
              }
              bVar12 = uVar6 <= uVar21;
              uVar21 = uVar7;
              iVar38 = (int)uVar37;
              if (bVar12) {
                iVar38 = iVar39;
              }
            }
            uVar37 = uVar37 + 1;
            pbVar19 = pbVar19 + 0x18;
            iVar39 = iVar38;
          } while ((uVar48 & 0xffffffff) != uVar37);
          uVar16 = param_6[2];
          puVar45 = puVar17 + (long)iVar38 * 3;
          bVar12 = true;
          param_6[2] = uVar16 + 1;
          *(ulong *)(*param_6 + uVar16 * 8) = *puVar45;
          uVar16 = puVar45[1];
          puVar20 = (ulong *)((long)puVar14 + local_108 * 0xc + 0x28);
          *(int *)(puVar20 + 1) = (int)puVar45[2];
          *puVar20 = uVar16;
          *(undefined1 *)(*puVar45 + 0x8a) = 1;
          *(undefined1 *)(*puVar45 + 0x8d) = 1;
          *(byte *)((long)puVar45 + 0x15) = 0;
          if (iVar46 + -1 == 0) break;
          uVar16 = 0;
          local_108 = local_108 + 1;
          iVar23 = iVar23 + 1;
          pbVar19 = (byte *)((long)puVar18 + 0x3d);
          uVar37 = uVar48 & 0xffffffff;
          do {
            bVar8 = *pbVar19;
            if (bVar8 != 0) {
              uVar55 = puVar45[1];
              fVar51 = (float)*(undefined8 *)(pbVar19 + -0xd) * (float)uVar55 +
                       *(float *)(pbVar19 + -5) +
                       *(float *)(puVar17 + (long)iVar38 * 3 + 2) *
                       (float)((ulong)*(undefined8 *)(pbVar19 + -0xd) >> 0x20) *
                       (float)(uVar55 >> 0x20);
              fVar51 = 2.0 - (fVar51 + fVar51);
              if (fVar51 < fVar65) {
                iVar23 = iVar23 + 1;
                *pbVar19 = 0;
              }
              else {
                uVar21 = (uint)(SQRT(fVar51) / (float)param_1[3]);
                uVar47 = (uint)bVar8;
                if ((int)uVar21 <= (int)(uint)bVar8) {
                  uVar47 = uVar21;
                }
                *pbVar19 = (byte)uVar47;
                if ((uVar47 & 0xff) <= ((uint)uVar16 & 0xff)) {
                  uVar47 = (uint)uVar16;
                }
                uVar16 = (ulong)uVar47;
              }
            }
            uVar37 = uVar37 - 1;
            pbVar19 = pbVar19 + 0x18;
          } while (uVar37 != 0);
          bVar12 = true;
          if ((iVar46 < 2) || (iVar46 = iVar46 + -1, iVar22 <= iVar23)) break;
        }
      }
    }
    else {
                    /* try { // try from 0101fe0c to 0101fe47 has its CatchHandler @ 010207e0 */
      uVar37 = FUN_016ec6a0();
      puVar45 = puVar17 + uVar48 * 3;
      if ((uVar37 & 1) == 0) {
        FUN_01023708(puVar17,puVar45);
      }
      else {
        uVar13 = FUN_007f0050(lVar35);
        lVar34 = (long)puVar45 - (long)puVar17;
        puVar20 = (ulong *)FUN_016f173c(uVar13,lVar34 + 0x28,8,&local_a0,0);
        uVar37 = (lVar34 >> 3) * -0x5555555555555555;
        *puVar20 = param_4;
        puVar20[1] = uVar37;
        local_d0 = puVar20 + 5;
        puVar20[4] = (ulong)local_90;
        puVar20[3] = (ulong)ppuStack_98;
        puVar20[2] = local_a0;
        local_c0 = 0;
        uStack_c8 = uVar37;
                    /* try { // try from 0101fe7c to 0101fe9b has its CatchHandler @ 01020788 */
        uVar13 = FUN_007f0050(lVar35);
        puVar20 = (ulong *)FUN_016f173c(uVar13,(lVar34 >> 3) * -0x5555555555555550 + 0x28,8,
                                        &local_b8,0);
        *puVar20 = param_4;
        puVar20[1] = uVar37;
        local_f0 = puVar20 + 5;
        puVar20[4] = local_a8;
        puVar20[3] = uStack_b0;
        puVar20[2] = local_b8;
        uStack_e8 = uVar37;
        local_e0 = 0;
        if (0x2f < lVar34) {
          if (lVar34 < 0x300) {
            if (puVar45 != puVar18 + 8) {
              if ((uint)*(byte *)((long)puVar18 + 0x3d) + (uint)*(byte *)((long)puVar18 + 0x3c) <
                  (uint)*(byte *)((long)puVar18 + 0x55) + (uint)*(byte *)((long)puVar18 + 0x54)) {
                lVar35 = 0;
                do {
                  lVar34 = lVar35;
                  puVar20 = (ulong *)((long)puVar18 + lVar34 + 0x58);
                  if (puVar45 <= puVar20) break;
                  lVar35 = lVar34 + 0x18;
                } while ((uint)*(byte *)((long)puVar18 + lVar34 + 0x55) +
                         (uint)*(byte *)((long)puVar18 + lVar34 + 0x54) <
                         (uint)*(byte *)((long)puVar18 + lVar34 + 0x6d) +
                         (uint)*(byte *)((long)puVar18 + lVar34 + 0x6c));
                if ((puVar17 < (ulong *)((long)puVar18 + lVar34 + 0x40)) && (lVar34 != -0x30)) {
                  lVar35 = 0;
                  puVar31 = puVar17;
                  do {
                    lVar36 = lVar34 + lVar35;
                    uVar37 = *puVar31;
                    uVar55 = puVar31[1];
                    uVar16 = puVar31[2];
                    *puVar31 = *(ulong *)((long)puVar18 + lVar36 + 0x40);
                    uVar10 = *(undefined2 *)((long)puVar31 + 0x14);
                    *(undefined4 *)(puVar31 + 1) = *(undefined4 *)((long)puVar18 + lVar36 + 0x48);
                    *(undefined4 *)((long)puVar31 + 0xc) =
                         *(undefined4 *)((long)puVar18 + lVar36 + 0x4c);
                    *(undefined4 *)(puVar31 + 2) = *(undefined4 *)((long)puVar18 + lVar36 + 0x50);
                    *(undefined2 *)((long)puVar31 + 0x14) =
                         *(undefined2 *)((long)puVar18 + lVar36 + 0x54);
                    lVar24 = lVar35 + lVar34;
                    puVar31 = puVar31 + 3;
                    lVar35 = lVar35 + -0x18;
                    *(ulong *)((long)puVar18 + lVar36 + 0x40) = uVar37;
                    *(ulong *)((long)puVar18 + lVar36 + 0x48) = uVar55;
                    *(int *)((long)puVar18 + lVar36 + 0x50) = (int)uVar16;
                    *(undefined2 *)((long)puVar18 + lVar36 + 0x54) = uVar10;
                  } while (puVar31 < (ulong *)((long)puVar18 + lVar24 + 0x28));
                }
              }
              else {
                pbVar19 = (byte *)((long)puVar18 + 0x6d);
                do {
                  puVar20 = (ulong *)(pbVar19 + -0x15);
                  if (puVar45 <= puVar20) break;
                  pbVar2 = pbVar19 + -1;
                  bVar8 = *pbVar19;
                  pbVar3 = pbVar19 + -0x19;
                  pbVar4 = pbVar19 + -0x18;
                  pbVar19 = pbVar19 + 0x18;
                } while ((uint)bVar8 + (uint)*pbVar2 <= (uint)*pbVar4 + (uint)*pbVar3);
              }
              puVar31 = puVar20 + 3;
              if (puVar20 != puVar17) {
                puVar31 = puVar20;
              }
              if (puVar31 < puVar45) {
                pbVar19 = (byte *)((long)puVar31 + 0x14);
                do {
                  uVar10 = *(undefined2 *)((long)puVar31 + 0x14);
                  puVar20 = puVar17;
                  if ((long)puVar31 - (long)puVar17 != 0) {
                    uVar16 = ((long)puVar31 - (long)puVar17 >> 3) * -0x5555555555555555;
                    do {
                      uVar55 = uVar16 >> 1;
                      uVar37 = uVar16 + ~uVar55;
                      uVar16 = uVar55;
                      if ((uint)(byte)((ushort)uVar10 >> 8) + (uint)(byte)uVar10 <=
                          (uint)*(byte *)((long)puVar20 + uVar55 * 0x18 + 0x15) +
                          (uint)*(byte *)((long)puVar20 + uVar55 * 0x18 + 0x14)) {
                        puVar20 = puVar20 + uVar55 * 3 + 3;
                        uVar16 = uVar37;
                      }
                    } while (uVar16 != 0);
                  }
                  uVar55 = *puVar31;
                  uVar16 = puVar31[1];
                  uVar53 = *(undefined4 *)((long)puVar31 + 0xc);
                  uVar37 = puVar31[2];
                  pbVar2 = pbVar19;
                  puVar42 = puVar31;
                  while (puVar20 < puVar42) {
                    puVar42 = (ulong *)(pbVar2 + -0x2c);
                    uVar13 = *(undefined8 *)(pbVar2 + -0x24);
                    uVar59 = *(undefined4 *)(pbVar2 + -0x1c);
                    *(int *)(pbVar2 + -0x24) = (int)uVar16;
                    *(undefined4 *)(pbVar2 + -0x20) = uVar53;
                    *(int *)(pbVar2 + -0x1c) = (int)uVar37;
                    *(ulong *)(pbVar2 + -0x14) = *puVar42;
                    *(undefined8 *)(pbVar2 + -0xc) = uVar13;
                    *(undefined4 *)(pbVar2 + -4) = uVar59;
                    *(undefined2 *)pbVar2 = *(undefined2 *)(pbVar2 + -0x18);
                    pbVar2 = pbVar2 + -0x18;
                  }
                  puVar31 = puVar31 + 3;
                  pbVar19 = pbVar19 + 0x18;
                  *puVar20 = uVar55;
                  *(int *)(puVar20 + 1) = (int)uVar16;
                  *(undefined4 *)((long)puVar20 + 0xc) = uVar53;
                  *(int *)(puVar20 + 2) = (int)uVar37;
                  *(undefined2 *)((long)puVar20 + 0x14) = uVar10;
                } while (puVar31 < puVar45);
              }
            }
          }
          else {
            uVar55 = 0;
            ppuStack_98 = &local_d0;
            local_90 = &local_f0;
            local_a0 = CONCAT44(local_a0._4_4_,7);
            uVar44 = uVar37;
            do {
              uVar33 = uVar44 >> 1;
              uVar55 = uVar44 & 1 | uVar55;
              bVar12 = 0x3f < uVar44;
              uVar44 = uVar33;
            } while (bVar12);
            uVar55 = uVar55 + uVar33;
            puVar20 = puVar17;
            do {
              ppuVar26 = local_90;
              if (puVar20 + 3 == puVar45) {
                uVar44 = 1;
                uVar33 = uVar44;
                if (1 < (long)uVar55) goto LAB_01020258;
              }
              else {
                if ((uint)*(byte *)((long)puVar20 + 0x15) + (uint)*(byte *)((long)puVar20 + 0x14) <
                    (uint)*(byte *)((long)puVar20 + 0x2d) + (uint)*(byte *)((long)puVar20 + 0x2c)) {
                  lVar35 = 0;
                  do {
                    lVar34 = lVar35;
                    puVar31 = (ulong *)((long)puVar20 + lVar34 + 0x30);
                    if (puVar45 <= puVar31) break;
                    lVar35 = lVar34 + 0x18;
                  } while ((uint)*(byte *)((long)puVar20 + lVar34 + 0x2d) +
                           (uint)*(byte *)((long)puVar20 + lVar34 + 0x2c) <
                           (uint)*(byte *)((long)puVar20 + lVar34 + 0x45) +
                           (uint)*(byte *)((long)puVar20 + lVar34 + 0x44));
                  puVar42 = (ulong *)((long)puVar20 + lVar34 + 0x18);
                  if ((puVar20 < puVar42) && (puVar41 = puVar20, lVar34 != -0x30)) {
                    do {
                      uVar33 = *puVar41;
                      uVar54 = puVar41[1];
                      uVar44 = puVar41[2];
                      *puVar41 = *puVar42;
                      uVar10 = *(undefined2 *)((long)puVar41 + 0x14);
                      *(int *)(puVar41 + 1) = (int)puVar42[1];
                      *(undefined4 *)((long)puVar41 + 0xc) = *(undefined4 *)((long)puVar42 + 0xc);
                      *(int *)(puVar41 + 2) = (int)puVar42[2];
                      *(undefined2 *)((long)puVar41 + 0x14) = *(undefined2 *)((long)puVar42 + 0x14);
                      *puVar42 = uVar33;
                      puVar42[1] = uVar54;
                      *(int *)(puVar42 + 2) = (int)uVar44;
                      *(undefined2 *)((long)puVar42 + 0x14) = uVar10;
                      puVar41 = puVar41 + 3;
                      puVar42 = puVar42 + -3;
                    } while (puVar41 < puVar42);
                  }
                }
                else {
                  pbVar19 = (byte *)((long)puVar20 + 0x45);
                  do {
                    puVar31 = (ulong *)(pbVar19 + -0x15);
                    if (puVar45 <= puVar31) break;
                    pbVar2 = pbVar19 + -1;
                    bVar8 = *pbVar19;
                    pbVar3 = pbVar19 + -0x19;
                    pbVar4 = pbVar19 + -0x18;
                    pbVar19 = pbVar19 + 0x18;
                  } while ((uint)bVar8 + (uint)*pbVar2 <= (uint)*pbVar4 + (uint)*pbVar3);
                }
                uVar44 = ((long)puVar31 - (long)puVar20 >> 3) * -0x5555555555555555;
                uVar33 = uVar44;
                if ((long)uVar44 < (long)uVar55) {
LAB_01020258:
                  uVar44 = uVar55;
                  if ((long)uVar37 <= (long)uVar55) {
                    uVar44 = uVar37;
                  }
                  puVar31 = puVar20 + uVar33 * 3 + 3;
                  if (uVar33 != 0) {
                    puVar31 = puVar20 + uVar33 * 3;
                  }
                  if (puVar31 < puVar20 + uVar44 * 3) {
                    pbVar19 = (byte *)((long)puVar31 + 0x14);
                    do {
                      uVar10 = *(undefined2 *)((long)puVar31 + 0x14);
                      puVar42 = puVar20;
                      if ((long)puVar31 - (long)puVar20 != 0) {
                        uVar33 = ((long)puVar31 - (long)puVar20 >> 3) * -0x5555555555555555;
                        do {
                          uVar40 = uVar33 >> 1;
                          uVar54 = uVar33 + ~uVar40;
                          uVar33 = uVar40;
                          if ((uint)(byte)((ushort)uVar10 >> 8) + (uint)(byte)uVar10 <=
                              (uint)*(byte *)((long)puVar42 + uVar40 * 0x18 + 0x15) +
                              (uint)*(byte *)((long)puVar42 + uVar40 * 0x18 + 0x14)) {
                            puVar42 = puVar42 + uVar40 * 3 + 3;
                            uVar33 = uVar54;
                          }
                        } while (uVar33 != 0);
                      }
                      uVar40 = *puVar31;
                      uVar33 = puVar31[1];
                      uVar53 = *(undefined4 *)((long)puVar31 + 0xc);
                      uVar54 = puVar31[2];
                      pbVar2 = pbVar19;
                      puVar41 = puVar31;
                      while (puVar42 < puVar41) {
                        puVar41 = (ulong *)(pbVar2 + -0x2c);
                        uVar13 = *(undefined8 *)(pbVar2 + -0x24);
                        uVar59 = *(undefined4 *)(pbVar2 + -0x1c);
                        *(int *)(pbVar2 + -0x24) = (int)uVar33;
                        *(undefined4 *)(pbVar2 + -0x20) = uVar53;
                        *(int *)(pbVar2 + -0x1c) = (int)uVar54;
                        *(ulong *)(pbVar2 + -0x14) = *puVar41;
                        *(undefined8 *)(pbVar2 + -0xc) = uVar13;
                        *(undefined4 *)(pbVar2 + -4) = uVar59;
                        *(undefined2 *)pbVar2 = *(undefined2 *)(pbVar2 + -0x18);
                        pbVar2 = pbVar2 + -0x18;
                      }
                      puVar31 = puVar31 + 3;
                      pbVar19 = pbVar19 + 0x18;
                      *puVar42 = uVar40;
                      *(int *)(puVar42 + 1) = (int)uVar33;
                      *(undefined4 *)((long)puVar42 + 0xc) = uVar53;
                      *(int *)(puVar42 + 2) = (int)uVar54;
                      *(undefined2 *)((long)puVar42 + 0x14) = uVar10;
                    } while (puVar31 < puVar20 + uVar44 * 3);
                  }
                }
              }
              puVar31 = local_90[2];
              puVar42 = *local_90;
              local_90[2] = (ulong *)((long)puVar31 + 1);
              puVar42[(long)puVar31 * 2] = (ulong)puVar20;
              (puVar42 + (long)puVar31 * 2)[1] = uVar44;
              puVar31 = ppuVar26[2];
              while ((ulong *)0x1 < puVar31) {
                lVar35 = (long)puVar31 - 2;
                if (lVar35 < 1) {
                  uVar54 = (*ppuVar26)[lVar35 * 2 + 1];
                  uVar33 = (*ppuVar26)[(long)puVar31 * 2 + -1];
LAB_01020414:
                  if ((long)uVar33 < (long)uVar54) break;
                  uVar54 = param_4 & 0xffffffffffff0000;
                  lVar34 = lVar35;
                  param_4 = uVar54;
                }
                else {
                  puVar42 = *ppuVar26;
                  uVar54 = puVar42[lVar35 * 2 + 1];
                  uVar33 = puVar42[(long)puVar31 * 2 + -1];
                  uVar40 = puVar42[((long)puVar31 - 3U) * 2 + 1];
                  if (((long)(uVar33 + uVar54) < (long)uVar40) &&
                     ((lVar35 < 2 ||
                      ((long)(uVar54 + uVar40) < (long)puVar42[(long)puVar31 * 2 + -7]))))
                  goto LAB_01020414;
                  uVar54 = uVar16 & 0xffffffffffff0000;
                  lVar34 = (long)puVar31 - 3U;
                  uVar16 = uVar54;
                  if ((long)uVar33 <= (long)uVar40) {
                    lVar34 = lVar35;
                  }
                }
                FUN_010222dc(&local_a0,lVar34,uVar54);
                ppuVar26 = local_90;
                puVar31 = local_90[2];
              }
              uVar37 = uVar37 - uVar44;
              puVar20 = puVar20 + uVar44 * 3;
            } while (uVar37 != 0);
            puVar20 = ppuVar26[2];
            while ((ulong *)0x1 < puVar20) {
              lVar34 = (long)puVar20 - 2;
              lVar35 = lVar34;
              if ((0 < lVar34) &&
                 (lVar35 = (long)puVar20 - 3U,
                 (long)(*ppuVar26)[(long)puVar20 * 2 + -1] <=
                 (long)(*ppuVar26)[((long)puVar20 - 3U) * 2 + 1])) {
                lVar35 = lVar34;
              }
              puVar45 = (ulong *)((ulong)puVar45 & 0xffffffffffff0000);
              FUN_010222dc(&local_a0,lVar35,puVar45);
              ppuVar26 = local_90;
              puVar20 = local_90[2];
            }
          }
        }
        puVar45 = local_f0;
        local_e0 = 0;
        local_f0 = (ulong *)0x0;
        if (puVar45 != (ulong *)0x0) {
          local_90 = (ulong **)puVar45[-1];
          ppuStack_98 = (ulong **)puVar45[-2];
          local_a0 = puVar45[-3];
          uVar16 = puVar45[-5];
          puVar25 = &local_a0;
          do {
            puVar43 = (undefined8 *)puVar25[2];
                    /* try { // try from 010205f8 to 01020607 has its CatchHandler @ 01020864 */
            uVar13 = FUN_007f0050(uVar16 + 8);
            FUN_016f194c(uVar13,puVar25);
            puVar25 = puVar43;
          } while (puVar43 != (undefined8 *)0x0);
        }
        puVar45 = local_d0;
        local_c0 = 0;
        local_d0 = (ulong *)0x0;
        if (puVar45 != (ulong *)0x0) {
          local_90 = (ulong **)puVar45[-1];
          ppuStack_98 = (ulong **)puVar45[-2];
          local_a0 = puVar45[-3];
          uVar16 = puVar45[-5];
          puVar25 = &local_a0;
          do {
            puVar43 = (undefined8 *)puVar25[2];
                    /* try { // try from 01020640 to 0102064f has its CatchHandler @ 01020860 */
            uVar13 = FUN_007f0050(uVar16 + 8);
            FUN_016f194c(uVar13,puVar25);
            puVar25 = puVar43;
          } while (puVar43 != (undefined8 *)0x0);
        }
      }
      if (0 < iVar22) {
        uVar48 = uVar48 & 0xffffffff;
        do {
          uVar16 = param_6[2];
          uVar48 = uVar48 - 1;
          param_6[2] = uVar16 + 1;
          *(ulong *)(*param_6 + uVar16 * 8) = *puVar17;
          *(undefined1 *)(*puVar17 + 0x8a) = 1;
          *(undefined1 *)(*puVar17 + 0x8d) = 1;
          puVar17 = puVar17 + 3;
        } while (uVar48 != 0);
      }
      bVar12 = iVar22 == iVar46;
    }
    local_90 = (ulong **)puVar18[4];
    ppuStack_98 = (ulong **)puVar18[3];
    local_a0 = puVar18[2];
    uVar48 = *puVar18;
    puVar25 = &local_a0;
    do {
      puVar43 = (undefined8 *)puVar25[2];
                    /* try { // try from 010206c4 to 010206d3 has its CatchHandler @ 01020944 */
      uVar13 = FUN_007f0050(uVar48 + 8);
      FUN_016f194c(uVar13,puVar25);
      puVar25 = puVar43;
    } while (puVar43 != (undefined8 *)0x0);
  }
  local_90 = (ulong **)puVar15[4];
  ppuStack_98 = (ulong **)puVar15[3];
  local_a0 = puVar15[2];
  uVar48 = *puVar15;
  puVar25 = &local_a0;
  do {
    puVar43 = (undefined8 *)puVar25[2];
                    /* try { // try from 01020700 to 0102070f has its CatchHandler @ 0102094c */
    uVar13 = FUN_007f0050(uVar48 + 8);
    FUN_016f194c(uVar13,puVar25);
    puVar25 = puVar43;
  } while (puVar43 != (undefined8 *)0x0);
  local_90 = (ulong **)puVar14[4];
  ppuStack_98 = (ulong **)puVar14[3];
  local_a0 = puVar14[2];
  uVar48 = *puVar14;
  puVar25 = &local_a0;
  do {
    puVar43 = (undefined8 *)puVar25[2];
                    /* try { // try from 01020740 to 0102074f has its CatchHandler @ 01020948 */
    uVar13 = FUN_007f0050(uVar48 + 8);
    FUN_016f194c(uVar13,puVar25);
    puVar25 = puVar43;
  } while (puVar43 != (undefined8 *)0x0);
  return bVar12;
}


// ==== 01020950  FUN_01020950  size=728

void FUN_01020950(float *param_1,long *param_2,float *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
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
  float local_30;
  float fStack_2c;
  float local_28;
  
  if (*(char *)((long)param_2 + 0x89) == '\0') {
    uVar4 = (ulong)*(uint *)((long)param_2 + 0xc);
    lVar5 = *(long *)(*param_2 + 0x10);
    lVar6 = lVar5 + uVar4 * 0x50;
    fVar16 = *(float *)(lVar6 + 0x1c);
    lVar1 = *(long *)(lVar6 + 0x28) + 0x2a0;
    puVar2 = (undefined8 *)(lVar1 + (ulong)*(byte *)(lVar6 + 0x34) * 0x20);
    fVar15 = *(float *)((long)puVar2 + 0x14);
    fVar13 = *(float *)(puVar2 + 3);
    fVar14 = -(float)*puVar2;
    fVar7 = -(float)((ulong)*puVar2 >> 0x20);
    fVar9 = -*(float *)(puVar2 + 1);
    fVar8 = *(float *)((long)puVar2 + 0xc);
    fVar10 = fVar14 * fVar14;
    fVar11 = fVar7 * fVar7;
    auVar12._4_4_ = fVar11;
    auVar12._0_4_ = fVar10;
    auVar12._8_4_ = fVar9 * fVar9;
    auVar12._12_4_ = fVar8 * fVar8;
    auVar3._4_4_ = fVar11;
    auVar3._0_4_ = fVar10;
    auVar3._8_4_ = fVar9 * fVar9;
    auVar3._12_4_ = fVar8 * fVar8;
    auVar12 = NEON_ext(auVar12,auVar3,8,1);
    fVar10 = SQRT(fVar10 + fVar11 + auVar12._0_4_ + auVar12._4_4_);
    fVar14 = fVar14 / fVar10;
    fVar7 = fVar7 / fVar10;
    fVar9 = fVar9 / fVar10;
    fVar8 = fVar8 / fVar10;
    if ((0.0 < fVar16) || (fVar16 <= -1000.0)) {
      fVar10 = *(float *)(puVar2 + 2);
      lVar5 = lVar5 + uVar4 * 0x50;
      fVar11 = fVar15 * fVar9 - fVar13 * fVar7;
      fVar11 = fVar11 + fVar11;
      fVar18 = fVar13 * fVar14 - fVar9 * fVar10;
      fVar20 = fVar10 * fVar7 - fVar15 * fVar14;
      fVar18 = fVar18 + fVar18;
      fVar20 = fVar20 + fVar20;
      fVar22 = *(float *)(lVar5 + 0x10) / fVar16;
      fVar23 = *(float *)(lVar5 + 0x14) / fVar16;
      fVar16 = *(float *)(lVar5 + 0x18) / fVar16;
      fVar17 = fVar7 * fVar16 - fVar23 * fVar9;
      fVar19 = fVar22 * fVar9 - fVar16 * fVar14;
      fVar21 = fVar23 * fVar14 - fVar7 * fVar22;
      fVar19 = fVar19 + fVar19;
      fVar21 = fVar21 + fVar21;
      fVar17 = fVar17 + fVar17;
      local_30 = (fVar11 * fVar8 - fVar10) + (fVar7 * fVar20 - fVar9 * fVar18) +
                 fVar22 + fVar17 * fVar8 + (fVar7 * fVar21 - fVar9 * fVar19);
      fStack_2c = (fVar9 * fVar11 - fVar20 * fVar14) + (fVar18 * fVar8 - fVar15) +
                  (fVar9 * fVar17 - fVar21 * fVar14) + fVar23 + fVar19 * fVar8;
      local_28 = (fVar18 * fVar14 - fVar11 * fVar7) + (fVar20 * fVar8 - fVar13) +
                 fVar16 + fVar21 * fVar8 + (fVar19 * fVar14 - fVar17 * fVar7);
      *(float *)((long)param_2 + 100) = local_30;
      *(float *)(param_2 + 0xd) = fStack_2c;
      *(float *)((long)param_2 + 0x6c) = local_28;
      *(undefined1 *)((long)param_2 + 0x89) = 1;
    }
    else {
      fVar18 = *(float *)(lVar1 + (ulong)*(byte *)(lVar6 + 0x34) * 0x20 + 0x10);
      fVar10 = fVar15 * fVar9 - fVar13 * fVar7;
      lVar5 = lVar5 + uVar4 * 0x50;
      fVar10 = fVar10 + fVar10;
      fVar11 = fVar13 * fVar14 - fVar9 * fVar18;
      fVar16 = fVar18 * fVar7 - fVar15 * fVar14;
      fVar21 = *(float *)(lVar5 + 0x14);
      fVar20 = *(float *)(lVar5 + 0x18);
      fVar11 = fVar11 + fVar11;
      fVar16 = fVar16 + fVar16;
      fVar22 = *(float *)(lVar5 + 0x10);
      fVar17 = fVar9 * fVar22 - fVar20 * fVar14;
      fVar19 = fVar21 * fVar14 - fVar22 * fVar7;
      fVar23 = fVar20 * fVar7 - fVar21 * fVar9;
      fVar17 = fVar17 + fVar17;
      fVar19 = fVar19 + fVar19;
      fVar23 = fVar23 + fVar23;
      local_30 = (fVar10 * fVar8 - fVar18) + (fVar7 * fVar16 - fVar9 * fVar11) +
                 fVar22 + fVar23 * fVar8 + (fVar7 * fVar19 - fVar9 * fVar17);
      fStack_2c = (fVar9 * fVar10 - fVar16 * fVar14) + (fVar11 * fVar8 - fVar15) +
                  fVar21 + fVar17 * fVar8 + (fVar9 * fVar23 - fVar19 * fVar14);
      local_28 = (fVar17 * fVar14 - fVar23 * fVar7) + fVar20 + fVar19 * fVar8 +
                 (fVar11 * fVar14 - fVar10 * fVar7) + (fVar16 * fVar8 - fVar13);
    }
  }
  else {
    FUN_0104cd20(&local_30,param_2);
  }
  local_28 = local_28 - param_3[2];
  local_30 = local_30 - *param_3;
  fStack_2c = fStack_2c - param_3[1];
  fVar14 = local_30 + local_30 * (fStack_2c + fStack_2c * local_28 * local_28);
  if (0.0 < fVar14) {
    fVar14 = SQRT(fVar14);
    local_30 = local_30 / fVar14;
    fStack_2c = fStack_2c / fVar14;
    local_28 = local_28 / fVar14;
  }
  *param_1 = local_30;
  param_1[1] = fStack_2c;
  param_1[2] = local_28;
  return;
}


// ==== 01020c28  FUN_01020c28  size=2228

void FUN_01020c28(int *param_1,long param_2,undefined2 param_3)

{
  ulong uVar1;
  int iVar2;
  size_t sVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  ulong uVar21;
  undefined8 uVar22;
  
  lVar13 = **(long **)(param_1 + 4);
  lVar12 = (*(long **)(param_1 + 4))[2];
  plVar8 = (long *)(lVar13 + param_2 * 0x10);
  plVar10 = (long *)(lVar13 + (param_2 + 1) * 0x10);
  lVar13 = *plVar8;
  lVar11 = plVar8[1];
  plVar7 = (long *)*plVar10;
  lVar17 = plVar10[1];
  plVar8[1] = lVar17 + lVar11;
  if (lVar12 + -3 == param_2) {
    lVar12 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar22 = *(undefined8 *)(lVar12 + 0x20);
    puVar4 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar4[1] = *(undefined8 *)(lVar12 + 0x28);
    *puVar4 = uVar22;
  }
  *(long *)(*(long *)(param_1 + 4) + 0x10) = *(long *)(*(long *)(param_1 + 4) + 0x10) + -1;
  lVar19 = *plVar7;
  lVar12 = FUN_010214dc(*(undefined8 *)(lVar19 + 0x70),lVar13,lVar11,0,param_3);
  uVar21 = lVar11 - lVar12;
  if (uVar21 == 0) {
    return;
  }
  plVar8 = (long *)(lVar13 + lVar12 * 8);
  lVar12 = uVar21 - 1;
  uVar5 = FUN_010216a0(plVar8[lVar12],plVar7,lVar17,lVar17 + -1,param_3);
  if (uVar5 == 0) {
    return;
  }
  if ((long)uVar5 < (long)uVar21) {
    if (uVar21 != 1) {
      if (uVar5 == 1) {
LAB_01020fe4:
        sVar3 = (long)plVar7 - (long)plVar8;
        if (sVar3 != 0) {
          memmove((void *)((long)plVar7 + (8 - sVar3)),plVar8,sVar3);
        }
        *plVar8 = lVar19;
        return;
      }
      plVar10 = *(long **)(param_1 + 2);
      uVar15 = plVar10[2];
      uVar21 = uVar5;
      if (uVar15 <= uVar5) {
        uVar21 = uVar15;
      }
      if ((uVar21 != 0) && (*(long *)*plVar10 = lVar19, uVar21 != 1)) {
        uVar14 = 1;
        do {
          lVar17 = uVar14 * 8;
          plVar18 = plVar7 + uVar14;
          uVar14 = uVar14 + 1;
          *(long *)(*plVar10 + lVar17) = *plVar18;
        } while (uVar21 != uVar14);
      }
      uVar14 = uVar5 * 8;
      plVar10[2] = uVar5;
      if (uVar15 < uVar5) {
        uVar15 = uVar14;
        if ((long)uVar14 < 0) {
          uVar15 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar15) {
          uVar15 = 1;
        }
        uVar16 = uVar5 * -8;
        if (uVar5 * -0x10 == 0 || (long)(uVar5 * -0x10) < 0 != SBORROW8(uVar5 * -8,uVar14)) {
          uVar16 = uVar14;
        }
        do {
          lVar17 = uVar21 * 8;
          plVar18 = plVar7 + uVar21;
          uVar21 = uVar21 + 1;
          *(long *)(*plVar10 + lVar17) = *plVar18;
        } while (uVar15 * (uVar16 >> 3) - uVar21 != 0);
      }
      plVar10 = (long *)(lVar13 + lVar11 * 8);
      lVar13 = **(long **)(param_1 + 2);
      plVar6 = plVar7 + (uVar5 - 1) + -1;
      plVar7[uVar5 - 1] = plVar10[-1];
      iVar2 = *param_1;
      plVar7 = (long *)(lVar13 + (uVar14 - 8));
LAB_01020dc0:
      lVar13 = 0;
      lVar11 = 0;
      plVar10 = plVar10 + -2;
      do {
        while( true ) {
          plVar18 = plVar6;
          lVar17 = *(long *)(*plVar7 + 0x70);
          iVar9 = iVar2;
          if (lVar17 != 0) break;
LAB_01020e20:
          uVar5 = uVar5 - 1;
          plVar20 = plVar18 + -1;
          *plVar18 = *plVar7;
          plVar7 = plVar7 + -1;
          if (uVar5 == 1) {
            plVar10 = plVar10 + 1;
            goto LAB_01021390;
          }
          lVar13 = 0;
          lVar11 = lVar11 + 1;
          plVar6 = plVar20;
          if (iVar2 <= lVar11) goto LAB_01020e48;
        }
        lVar19 = *(long *)(*plVar10 + 0x70);
        if ((lVar19 != 0) && (*(long *)(lVar19 + 0xd8) <= *(long *)(lVar17 + 0xd8)))
        goto LAB_01020e20;
        lVar12 = lVar12 + -1;
        plVar6 = plVar18 + -1;
        *plVar18 = *plVar10;
        if (lVar12 == 0) goto LAB_010213dc;
        lVar11 = 0;
        lVar13 = lVar13 + 1;
        plVar10 = plVar10 + -1;
      } while (lVar13 < iVar2);
LAB_01020e48:
      plVar6 = plVar18 + -1;
      plVar18 = plVar10 + 1;
LAB_01020e54:
      iVar9 = iVar2;
      plVar10 = plVar18;
      lVar17 = *plVar7;
      lVar11 = FUN_010214dc(*(undefined8 *)(lVar17 + 0x70),plVar8,lVar12,lVar12 + -1);
      lVar13 = lVar12 - lVar11;
      if (lVar13 == 0) {
LAB_01020ecc:
        uVar21 = uVar5 - 1;
        plVar20 = plVar6 + -1;
        *plVar6 = lVar17;
        plVar7 = plVar7 + -1;
        if (uVar21 == 1) goto LAB_01021390;
        plVar18 = plVar10 + -1;
        lVar17 = *plVar18;
        uVar5 = FUN_010216a0(lVar17,**(undefined8 **)(param_1 + 2),uVar21,uVar5 - 2);
        lVar11 = uVar21 - uVar5;
        if (lVar11 == 0) {
          plVar6 = plVar6 + -2;
          *plVar20 = lVar17;
          uVar5 = uVar21;
        }
        else {
          plVar6 = plVar20 + -lVar11;
          plVar7 = plVar7 + -lVar11;
          if (lVar11 * 8 != 0) {
            memmove(plVar6 + 1,plVar7 + 1,lVar11 * 8);
          }
          if ((long)uVar5 < 2) goto LAB_010213dc;
          *plVar6 = *plVar18;
          plVar6 = plVar6 + -1;
        }
        if (lVar12 == 1) {
          lVar12 = 0;
          plVar10 = plVar18;
          goto LAB_010213dc;
        }
        lVar12 = lVar12 + -1;
        iVar2 = iVar9 + -1;
        if ((6 < lVar13) || (6 < lVar11)) goto LAB_01020e54;
        iVar2 = iVar9 + 1;
        if (iVar9 < 1) {
          iVar2 = 2;
        }
        goto LAB_01020dc0;
      }
      plVar6 = plVar6 + -lVar13;
      plVar10 = plVar10 + -lVar13;
      if (lVar13 * 8 != 0) {
        memmove(plVar6 + 1,plVar10,lVar13 * 8);
      }
      if (lVar11 != 0) {
        lVar17 = *plVar7;
        lVar12 = lVar11;
        goto LAB_01020ecc;
      }
      lVar12 = 0;
LAB_010213dc:
      if (0 < iVar9) {
        iVar9 = 1;
      }
      *param_1 = iVar9;
      if (uVar5 == 0) {
        return;
      }
      plVar20 = plVar6;
      if (uVar5 != 1) {
        plVar7 = (long *)**(undefined8 **)(param_1 + 2);
        plVar6 = plVar6 + (1 - uVar5);
        uVar21 = uVar5;
LAB_010214bc:
        memmove(plVar6,plVar7,uVar21 << 3);
        return;
      }
      goto LAB_010213f4;
    }
  }
  else if (uVar21 != 1) {
    uVar5 = uVar5 - 1;
    if (uVar5 == 0) goto LAB_01020fe4;
    plVar10 = *(long **)(param_1 + 2);
    uVar14 = plVar10[2];
    uVar15 = uVar21;
    if (uVar14 <= uVar21) {
      uVar15 = uVar14;
    }
    if (uVar15 != 0) {
      uVar16 = 0;
      do {
        lVar13 = uVar16 * 8;
        plVar18 = plVar8 + uVar16;
        uVar16 = uVar16 + 1;
        *(long *)(*plVar10 + lVar13) = *plVar18;
      } while (uVar15 != uVar16);
    }
    plVar10[2] = uVar21;
    if (uVar14 < uVar21) {
      uVar16 = uVar21 * 8;
      uVar14 = uVar16;
      if ((long)uVar16 < 0) {
        uVar14 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar14) {
        uVar14 = 1;
      }
      uVar1 = uVar21 * -8;
      if (uVar21 * -0x10 == 0 || (long)(uVar21 * -0x10) < 0 != SBORROW8(uVar21 * -8,uVar16)) {
        uVar1 = uVar16;
      }
      do {
        lVar13 = uVar15 * 8;
        plVar18 = plVar8 + uVar15;
        uVar15 = uVar15 + 1;
        *(long *)(*plVar10 + lVar13) = *plVar18;
      } while (uVar14 * (uVar1 >> 3) - uVar15 != 0);
    }
    plVar10 = (long *)**(long **)(param_1 + 2);
    plVar20 = plVar7 + 1;
    plVar18 = plVar8 + 1;
    *plVar8 = *plVar7;
    iVar2 = *param_1;
LAB_0102109c:
    iVar9 = iVar2;
    uVar15 = 0;
    lVar13 = 0;
    plVar7 = plVar10;
    plVar8 = plVar20;
    do {
      while( true ) {
        plVar20 = plVar18;
        lVar11 = *(long *)(*plVar8 + 0x70);
        if ((lVar11 == 0) ||
           ((lVar17 = *(long *)(*plVar7 + 0x70), lVar17 != 0 &&
            (*(long *)(lVar17 + 0xd8) <= *(long *)(lVar11 + 0xd8))))) break;
        uVar15 = 0;
        plVar6 = plVar20 + 1;
        *plVar20 = *plVar8;
        uVar5 = uVar5 - 1;
        plVar8 = plVar8 + 1;
        if (uVar5 == 0) goto LAB_01021460;
        lVar13 = lVar13 + 1;
        plVar18 = plVar6;
        plVar10 = plVar7;
        if (iVar9 <= lVar13) goto LAB_01021120;
      }
      uVar21 = uVar21 - 1;
      plVar18 = plVar20 + 1;
      *plVar20 = *plVar7;
      plVar10 = plVar7 + 1;
      if (uVar21 == 1) goto LAB_010213b8;
      lVar13 = 0;
      uVar15 = uVar15 + 1;
      plVar7 = plVar10;
    } while ((long)uVar15 < (long)iVar9);
LAB_01021120:
    plVar18 = plVar20 + 1;
    uVar15 = uVar5;
    iVar2 = iVar9;
LAB_01021128:
    iVar9 = iVar2;
    lVar11 = *plVar8;
    lVar13 = FUN_010214dc(*(undefined8 *)(lVar11 + 0x70),plVar10,uVar21,0);
    if (lVar13 != 0) {
      plVar7 = plVar10 + lVar13;
      plVar6 = plVar18 + lVar13;
      memmove(plVar18,plVar10,lVar13 * 8);
      uVar21 = uVar21 - lVar13;
      if ((long)uVar21 < 2) goto LAB_01021460;
      plVar10 = plVar6 + 1;
      *plVar6 = *plVar8;
      plVar6 = plVar10;
      plVar10 = plVar7;
      if (uVar15 == 1) goto LAB_010213a0;
LAB_010211b8:
      uVar5 = uVar15 - 1;
      plVar20 = plVar8 + 1;
      uVar14 = *(ulong *)(*plVar20 + 0x70);
      lVar11 = *plVar10;
      if (uVar14 == 0) {
LAB_0102125c:
        uVar16 = 0xffffffffffffffff;
      }
      else {
        lVar17 = *(long *)(lVar11 + 0x70);
        if ((lVar17 != 0) && (*(long *)(lVar17 + 0xd8) <= *(long *)(uVar14 + 0xd8))) {
          uVar14 = 0;
          goto LAB_0102125c;
        }
        if (((long)uVar15 < 3) || (*(long *)(plVar8[2] + 0x70) == 0)) {
LAB_01021244:
          uVar16 = 0;
          uVar14 = 1;
        }
        else if (lVar17 == 0) {
          uVar14 = 1;
          do {
            uVar16 = uVar14;
            uVar1 = uVar16 << 1 | 1;
            uVar14 = uVar5;
            if (0 < (long)uVar1) {
              uVar14 = uVar1;
            }
          } while (((long)uVar14 < (long)uVar5) && (*(long *)(plVar20[uVar14] + 0x70) != 0));
        }
        else {
          if (*(long *)(lVar17 + 0xd8) <= *(long *)(*(long *)(plVar8[2] + 0x70) + 0xd8))
          goto LAB_01021244;
          uVar14 = 1;
          do {
            uVar16 = uVar14;
            uVar1 = uVar16 << 1 | 1;
            uVar14 = uVar5;
            if (0 < (long)uVar1) {
              uVar14 = uVar1;
            }
          } while ((((long)uVar14 < (long)uVar5) && (*(long *)(plVar20[uVar14] + 0x70) != 0)) &&
                  (*(long *)(*(long *)(plVar20[uVar14] + 0x70) + 0xd8) < *(long *)(lVar17 + 0xd8)));
        }
        if ((long)uVar15 <= (long)uVar14) {
          uVar14 = uVar5;
        }
      }
      plVar8 = plVar20 + uVar16 + 1;
      lVar17 = (long)plVar20 + (uVar14 * 8 - (long)plVar8);
      if (lVar17 != 0) {
        uVar15 = lVar17 >> 3;
        do {
          uVar14 = uVar15 >> 1;
          lVar17 = *(long *)(plVar8[uVar14] + 0x70);
          if ((lVar17 != 0) &&
             ((*(long *)(lVar11 + 0x70) == 0 ||
              (*(long *)(lVar17 + 0xd8) < *(long *)(*(long *)(lVar11 + 0x70) + 0xd8))))) {
            plVar8 = plVar8 + uVar14 + 1;
            uVar14 = uVar15 + ~uVar14;
          }
          uVar15 = uVar14;
        } while (uVar14 != 0);
      }
      sVar3 = (long)plVar8 - (long)plVar20;
      if (sVar3 != 0) {
        lVar11 = (long)sVar3 >> 3;
        plVar8 = plVar20 + lVar11;
        memmove(plVar6,plVar20,sVar3);
        uVar5 = uVar5 - lVar11;
        plVar6 = plVar6 + lVar11;
        plVar7 = plVar10;
        if (uVar5 != 0) {
          lVar11 = *plVar10;
          plVar20 = plVar8;
          goto LAB_010212fc;
        }
        goto LAB_01021458;
      }
LAB_010212fc:
      uVar21 = uVar21 - 1;
      plVar18 = plVar6 + 1;
      *plVar6 = lVar11;
      plVar10 = plVar10 + 1;
      plVar8 = plVar20;
      if (uVar21 == 1) goto LAB_010213b8;
      uVar15 = uVar5;
      iVar2 = iVar9 + -1;
      if ((6 < lVar13) || (0x30 < (long)sVar3)) goto LAB_01021128;
      iVar2 = 2;
      if (0 < iVar9) {
        iVar2 = iVar9 + 1;
      }
      goto LAB_0102109c;
    }
    plVar6 = plVar18 + 1;
    *plVar18 = lVar11;
    plVar7 = plVar10;
    if (uVar15 != 1) goto LAB_010211b8;
LAB_010213a0:
    plVar8 = plVar8 + 1;
LAB_01021458:
    uVar15 = 0;
LAB_01021460:
    if (0 < iVar9) {
      iVar9 = 1;
    }
    *param_1 = iVar9;
    if (uVar21 == 0) {
      return;
    }
    plVar18 = plVar6;
    plVar10 = plVar7;
    if (uVar21 != 1) goto LAB_010214bc;
    goto LAB_01021478;
  }
  lVar13 = *plVar8;
  sVar3 = (long)plVar7 + (uVar5 * 8 - (long)(plVar8 + 1));
  if (sVar3 != 0) {
    memmove(plVar8,plVar8 + 1,sVar3);
  }
  *(long *)((long)plVar8 + sVar3) = lVar13;
  return;
LAB_010213b8:
  uVar15 = uVar5;
  if (0 < iVar9) {
    iVar9 = 1;
  }
  *param_1 = iVar9;
LAB_01021478:
  if (uVar15 != 0) {
    memmove(plVar18,plVar8,uVar15 << 3);
  }
  plVar18[uVar15] = *plVar10;
  return;
LAB_01021390:
  if (0 < iVar9) {
    iVar9 = 1;
  }
  *param_1 = iVar9;
LAB_010213f4:
  if (lVar12 * 8 != 0) {
    memmove(plVar20 + (1 - lVar12),plVar10 + -lVar12,lVar12 * 8);
  }
  plVar20[-lVar12] = *plVar7;
  return;
}


// ==== 010214dc  FUN_010214dc  size=452

long FUN_010214dc(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_1 == 0) {
    uVar3 = param_3 - param_4;
    if ((long)uVar3 < 2) {
LAB_0102160c:
      uVar6 = 1;
      uVar4 = 0;
    }
    else {
      uVar5 = 1;
      do {
        uVar4 = uVar5 << 1 | 1;
        uVar6 = uVar3;
        if (0 < (long)uVar4) {
          uVar6 = uVar4;
        }
        uVar4 = uVar5;
        uVar5 = uVar6;
      } while ((long)uVar6 < (long)uVar3);
    }
  }
  else {
    lVar1 = *(long *)(*(long *)(param_2 + param_4 * 8) + 0x70);
    if ((lVar1 == 0) || (*(long *)(param_1 + 0xd8) < *(long *)(lVar1 + 0xd8))) {
      uVar4 = param_4 + 1;
      uVar3 = 0;
      uVar5 = 1;
      if (0 < param_4) {
        do {
          lVar1 = *(long *)(*(long *)(param_2 + (param_4 - uVar5) * 8) + 0x70);
          if ((lVar1 != 0) && (*(long *)(lVar1 + 0xd8) <= *(long *)(param_1 + 0xd8))) break;
          uVar3 = uVar5 << 1 | 1;
          uVar6 = uVar4;
          if (0 < (long)uVar3) {
            uVar6 = uVar3;
          }
          uVar3 = uVar5;
          uVar5 = uVar6;
        } while ((long)uVar6 <= param_4);
      }
      if ((long)uVar5 <= (long)uVar4) {
        uVar4 = uVar5;
      }
      uVar4 = -uVar4;
      uVar3 = -uVar3;
      goto LAB_01021624;
    }
    uVar3 = param_3 - param_4;
    if (((long)uVar3 < 2) ||
       (lVar1 = *(long *)(*(long *)(param_2 + param_4 * 8 + 8) + 0x70), lVar1 == 0))
    goto LAB_0102160c;
    uVar4 = 0;
    uVar5 = 1;
    while (uVar6 = uVar5, *(long *)(lVar1 + 0xd8) <= *(long *)(param_1 + 0xd8)) {
      uVar4 = uVar5 << 1 | 1;
      uVar6 = uVar3;
      if (0 < (long)uVar4) {
        uVar6 = uVar4;
      }
      uVar4 = uVar5;
      if (((long)uVar3 <= (long)uVar6) ||
         (lVar1 = *(long *)(*(long *)(param_2 + (uVar6 + param_4) * 8) + 0x70), uVar5 = uVar6,
         lVar1 == 0)) break;
    }
  }
  if ((long)uVar6 <= (long)uVar3) {
    uVar3 = uVar6;
  }
LAB_01021624:
  plVar2 = (long *)(param_2 + (param_4 + uVar4) * 8 + 8);
  lVar1 = (param_2 + (param_4 + uVar3) * 8) - (long)plVar2;
  if (lVar1 != 0) {
    uVar3 = lVar1 >> 3;
    if (param_1 == 0) {
      do {
        uVar5 = uVar3 >> 1;
        uVar3 = uVar3 + ~uVar5;
        plVar2 = plVar2 + uVar5 + 1;
      } while (uVar3 != 0);
    }
    else {
      do {
        uVar5 = uVar3 >> 1;
        lVar1 = *(long *)(plVar2[uVar5] + 0x70);
        if ((lVar1 != 0) && (*(long *)(lVar1 + 0xd8) <= *(long *)(param_1 + 0xd8))) {
          plVar2 = plVar2 + uVar5 + 1;
          uVar5 = uVar3 + ~uVar5;
        }
        uVar3 = uVar5;
      } while (uVar3 != 0);
    }
  }
  return (long)plVar2 - param_2 >> 3;
}


// ==== 010216a0  FUN_010216a0  size=424

long FUN_010216a0(long param_1,long param_2,long param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  lVar2 = *(long *)(*(long *)(param_2 + param_4 * 8) + 0x70);
  if ((lVar2 == 0) ||
     ((lVar5 = *(long *)(param_1 + 0x70), lVar5 != 0 &&
      (*(long *)(lVar5 + 0xd8) <= *(long *)(lVar2 + 0xd8))))) {
    uVar1 = param_4 + 1;
    if (param_4 < 1) {
      uVar3 = 0;
      uVar6 = 1;
    }
    else {
      uVar3 = 0;
      uVar6 = 1;
      do {
        lVar2 = *(long *)(*(long *)(param_2 + (param_4 - uVar6) * 8) + 0x70);
        if ((lVar2 != 0) &&
           ((*(long *)(param_1 + 0x70) == 0 ||
            (*(long *)(lVar2 + 0xd8) < *(long *)(*(long *)(param_1 + 0x70) + 0xd8))))) break;
        uVar3 = uVar6 << 1 | 1;
        uVar7 = uVar1;
        if (0 < (long)uVar3) {
          uVar7 = uVar3;
        }
        uVar3 = uVar6;
        uVar6 = uVar7;
      } while ((long)uVar7 <= param_4);
    }
    if ((long)uVar6 <= (long)uVar1) {
      uVar1 = uVar6;
    }
    uVar1 = -uVar1;
    uVar3 = -uVar3;
  }
  else {
    uVar3 = param_3 - param_4;
    if (((long)uVar3 < 2) ||
       (lVar2 = *(long *)(*(long *)(param_2 + param_4 * 8 + 8) + 0x70), lVar2 == 0)) {
      uVar1 = 0;
      uVar6 = 1;
    }
    else {
      uVar1 = 0;
      uVar7 = 1;
      while ((lVar5 == 0 || (uVar6 = uVar7, *(long *)(lVar2 + 0xd8) < *(long *)(lVar5 + 0xd8)))) {
        uVar1 = uVar7 << 1 | 1;
        uVar6 = uVar3;
        if (0 < (long)uVar1) {
          uVar6 = uVar1;
        }
        uVar1 = uVar7;
        if (((long)uVar3 <= (long)uVar6) ||
           (lVar2 = *(long *)(*(long *)(param_2 + (uVar6 + param_4) * 8) + 0x70), uVar7 = uVar6,
           lVar2 == 0)) break;
      }
    }
    if ((long)uVar6 <= (long)uVar3) {
      uVar3 = uVar6;
    }
  }
  plVar4 = (long *)(param_2 + (uVar1 + param_4) * 8 + 8);
  lVar2 = (param_2 + (uVar3 + param_4) * 8) - (long)plVar4;
  if (lVar2 != 0) {
    uVar1 = lVar2 >> 3;
    do {
      uVar3 = uVar1 >> 1;
      lVar2 = *(long *)(plVar4[uVar3] + 0x70);
      if ((lVar2 != 0) &&
         ((*(long *)(param_1 + 0x70) == 0 ||
          (*(long *)(lVar2 + 0xd8) < *(long *)(*(long *)(param_1 + 0x70) + 0xd8))))) {
        plVar4 = plVar4 + uVar3 + 1;
        uVar3 = uVar1 + ~uVar3;
      }
      uVar1 = uVar3;
    } while (uVar3 != 0);
  }
  return (long)plVar4 - param_2 >> 3;
}


// ==== 01021848  FUN_01021848  size=1396

void FUN_01021848(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  
LAB_01021868:
  plVar9 = param_2 + -1;
  plVar11 = param_1;
LAB_01021874:
  param_1 = plVar11;
  lVar7 = (long)param_2 - (long)param_1;
  uVar4 = lVar7 >> 3;
  switch(uVar4) {
  case 0:
  case 1:
    return;
  case 2:
    lVar7 = *(long *)(param_2[-1] + 0x70);
    if (lVar7 == 0) {
      return;
    }
    lVar10 = *param_1;
    lVar8 = *(long *)(lVar10 + 0x70);
    if ((lVar8 != 0) && (*(long *)(lVar8 + 0xd8) <= *(long *)(lVar7 + 0xd8))) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = lVar10;
    return;
  case 3:
    FUN_01021dbc(param_1,param_1 + 1,plVar9);
    return;
  case 4:
    plVar11 = param_1 + 2;
    FUN_01021dbc(param_1,param_1 + 1,plVar11);
    lVar7 = *(long *)(param_2[-1] + 0x70);
    if (lVar7 == 0) {
      return;
    }
    lVar10 = param_1[2];
    lVar8 = *(long *)(lVar10 + 0x70);
    if ((lVar8 != 0) && (*(long *)(lVar8 + 0xd8) <= *(long *)(lVar7 + 0xd8))) {
      return;
    }
    *plVar11 = param_2[-1];
    param_2[-1] = lVar10;
    lVar7 = *plVar11;
    if (*(long *)(lVar7 + 0x70) == 0) {
      return;
    }
    lVar10 = param_1[1];
    lVar8 = *(long *)(lVar10 + 0x70);
    if ((lVar8 != 0) && (*(long *)(lVar8 + 0xd8) <= *(long *)(*(long *)(lVar7 + 0x70) + 0xd8))) {
      return;
    }
    param_1[1] = lVar7;
    param_1[2] = lVar10;
    if (*(long *)(lVar7 + 0x70) == 0) {
      return;
    }
    lVar10 = *param_1;
    lVar8 = *(long *)(lVar10 + 0x70);
    if ((lVar8 != 0) && (*(long *)(lVar8 + 0xd8) <= *(long *)(*(long *)(lVar7 + 0x70) + 0xd8))) {
      return;
    }
    *param_1 = lVar7;
    param_1[1] = lVar10;
    return;
  case 5:
    FUN_01021ec4(param_1,param_1 + 1,param_1 + 2,param_1 + 3,plVar9);
    return;
  }
  if (lVar7 < 0xf8) {
    FUN_01021dbc(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar7 = 0;
    plVar11 = param_1 + 3;
    plVar9 = param_1 + 2;
    goto LAB_01021d28;
  }
  uVar3 = uVar4;
  if ((long)uVar4 < 0) {
    uVar3 = uVar4 + 1;
  }
  plVar11 = (long *)((long)param_1 + (uVar3 & 0x3ffffffffffffffe) * 4);
  if (lVar7 < 0x1f39) {
    iVar2 = FUN_01021dbc(param_1,plVar11,plVar9);
    lVar7 = *param_1;
    lVar10 = *plVar11;
    lVar8 = *(long *)(lVar7 + 0x70);
  }
  else {
    uVar3 = uVar4 + 3;
    if (-1 < (long)uVar4) {
      uVar3 = uVar4;
    }
    lVar7 = (uVar3 & 0x7ffffffffffffffc) * 2;
    iVar2 = FUN_01021ec4(param_1,(long)param_1 + lVar7,plVar11,(long)plVar11 + lVar7,plVar9);
    lVar7 = *param_1;
    lVar10 = *plVar11;
    lVar8 = *(long *)(lVar7 + 0x70);
  }
  plVar5 = param_2 + -2;
  if ((lVar8 == 0) ||
     ((*(long *)(lVar10 + 0x70) != 0 &&
      (*(long *)(*(long *)(lVar10 + 0x70) + 0xd8) <= *(long *)(lVar8 + 0xd8))))) {
    for (; param_1 != plVar5; plVar5 = plVar5 + -1) {
      lVar12 = *(long *)(*plVar5 + 0x70);
      if ((lVar12 != 0) &&
         ((*(long *)(lVar10 + 0x70) == 0 ||
          (*(long *)(lVar12 + 0xd8) < *(long *)(*(long *)(lVar10 + 0x70) + 0xd8))))) {
        iVar2 = iVar2 + 1;
        *param_1 = *plVar5;
        *plVar5 = lVar7;
        plVar6 = param_1 + 1;
        if (plVar5 <= plVar6) goto LAB_01021a74;
        goto LAB_010219e8;
      }
    }
    if (lVar8 == 0) {
      return;
    }
    plVar5 = param_1 + 1;
    lVar7 = *(long *)(*plVar9 + 0x70);
    if ((lVar7 != 0) && (*(long *)(lVar7 + 0xd8) <= *(long *)(lVar8 + 0xd8))) {
      if (plVar5 == plVar9) {
        return;
      }
      plVar5 = param_1 + 2;
      while( true ) {
        lVar7 = plVar5[-1];
        lVar10 = *(long *)(lVar7 + 0x70);
        if ((lVar10 == 0) || (*(long *)(lVar8 + 0xd8) < *(long *)(lVar10 + 0xd8))) break;
        plVar5 = plVar5 + 1;
        if (param_2 == plVar5) {
          return;
        }
      }
      plVar5[-1] = *plVar9;
      *plVar9 = lVar7;
    }
    plVar6 = plVar9;
    if (plVar5 == plVar9) {
      return;
    }
    do {
      lVar7 = *plVar5;
      lVar10 = *(long *)(lVar7 + 0x70);
      plVar11 = plVar5;
      if (lVar10 != 0) {
        do {
          if (*(long *)(*(long *)(*param_1 + 0x70) + 0xd8) < *(long *)(lVar10 + 0xd8)) break;
          plVar11 = plVar11 + 1;
          lVar7 = *plVar11;
          lVar10 = *(long *)(lVar7 + 0x70);
        } while (lVar10 != 0);
      }
      do {
        do {
          plVar6 = plVar6 + -1;
          lVar10 = *(long *)(*plVar6 + 0x70);
        } while (lVar10 == 0);
      } while (*(long *)(*(long *)(*param_1 + 0x70) + 0xd8) < *(long *)(lVar10 + 0xd8));
      if (plVar6 <= plVar11) goto LAB_01021874;
      plVar5 = plVar11 + 1;
      *plVar11 = *plVar6;
      *plVar6 = lVar7;
    } while( true );
  }
  plVar6 = param_1 + 1;
  plVar5 = plVar9;
  if (plVar6 < plVar9) {
LAB_010219e8:
    lVar7 = param_1[1];
    lVar10 = *plVar11;
    lVar8 = *(long *)(lVar7 + 0x70);
    plVar6 = param_1 + 1;
    do {
      if (lVar8 != 0) {
        do {
          if ((*(long *)(lVar10 + 0x70) != 0) &&
             (*(long *)(*(long *)(lVar10 + 0x70) + 0xd8) <= *(long *)(lVar8 + 0xd8))) break;
          plVar6 = plVar6 + 1;
          lVar7 = *plVar6;
          lVar8 = *(long *)(lVar7 + 0x70);
        } while (lVar8 != 0);
      }
      do {
        do {
          plVar5 = plVar5 + -1;
          lVar8 = *(long *)(*plVar5 + 0x70);
        } while (lVar8 == 0);
      } while ((*(long *)(lVar10 + 0x70) != 0) &&
              (*(long *)(*(long *)(lVar10 + 0x70) + 0xd8) <= *(long *)(lVar8 + 0xd8)));
      if (plVar5 < plVar6) break;
      *plVar6 = *plVar5;
      *plVar5 = lVar7;
      iVar2 = iVar2 + 1;
      plVar1 = plVar5;
      if (plVar11 != plVar6) {
        plVar1 = plVar11;
      }
      lVar7 = plVar6[1];
      lVar10 = *plVar1;
      lVar8 = *(long *)(lVar7 + 0x70);
      plVar11 = plVar1;
      plVar6 = plVar6 + 1;
    } while( true );
  }
LAB_01021a74:
  if (plVar6 != plVar11) {
    lVar7 = *(long *)(*plVar11 + 0x70);
    if (lVar7 != 0) {
      lVar10 = *plVar6;
      lVar8 = *(long *)(lVar10 + 0x70);
      if ((lVar8 == 0) || (*(long *)(lVar7 + 0xd8) < *(long *)(lVar8 + 0xd8))) {
        iVar2 = iVar2 + 1;
        *plVar6 = *plVar11;
        *plVar11 = lVar10;
      }
    }
  }
  if (iVar2 == 0) {
    uVar4 = FUN_0102207c(param_1,plVar6);
    uVar3 = FUN_0102207c(plVar6 + 1,param_2);
    if ((uVar3 & 1) != 0) goto LAB_01021b88;
    plVar11 = plVar6 + 1;
    if ((uVar4 & 1) != 0) goto LAB_01021874;
  }
  if ((long)param_2 - (long)plVar6 <= (long)plVar6 - (long)param_1) {
    FUN_01021848(plVar6 + 1,param_2);
    param_2 = plVar6;
    goto LAB_01021868;
  }
  FUN_01021848(param_1,plVar6);
  plVar11 = plVar6 + 1;
  goto LAB_01021874;
LAB_01021d28:
  plVar5 = plVar11;
  lVar10 = *plVar5;
  if (*(long *)(lVar10 + 0x70) != 0) {
    lVar8 = *(long *)(*plVar9 + 0x70);
    if ((lVar8 == 0) || (*(long *)(*(long *)(lVar10 + 0x70) + 0xd8) < *(long *)(lVar8 + 0xd8))) {
      *plVar5 = *plVar9;
      plVar11 = param_1;
      lVar8 = lVar7;
      if (plVar9 != param_1) {
        do {
          if (*(long *)(lVar10 + 0x70) == 0) {
            plVar11 = (long *)((long)param_1 + lVar8 + 0x10);
            break;
          }
          lVar12 = *(long *)((long)param_1 + lVar8 + 8);
          lVar13 = *(long *)(lVar12 + 0x70);
          if ((lVar13 != 0) &&
             (plVar11 = plVar9,
             *(long *)(lVar13 + 0xd8) <= *(long *)(*(long *)(lVar10 + 0x70) + 0xd8))) break;
          lVar13 = lVar8 + -8;
          plVar9 = plVar9 + -1;
          *(long *)((long)param_1 + lVar8 + 0x10) = lVar12;
          plVar11 = param_1;
          lVar8 = lVar13;
        } while (lVar13 != -0x10);
      }
      *plVar11 = lVar10;
    }
  }
  lVar7 = lVar7 + 8;
  plVar11 = plVar5 + 1;
  plVar9 = plVar5;
  if (plVar5 + 1 == param_2) {
    return;
  }
  goto LAB_01021d28;
LAB_01021b88:
  param_2 = plVar6;
  if ((uVar4 & 1) != 0) {
    return;
  }
  goto LAB_01021868;
}


// ==== 01021dbc  FUN_01021dbc  size=264

undefined8 FUN_01021dbc(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *param_2;
  lVar3 = *(long *)(lVar1 + 0x70);
  if (lVar3 == 0) {
    lVar2 = *param_3;
    if (*(long *)(lVar2 + 0x70) == 0) {
      return 0;
    }
  }
  else {
    lVar2 = *param_1;
    if ((*(long *)(lVar2 + 0x70) == 0) ||
       (*(long *)(lVar3 + 0xd8) < *(long *)(*(long *)(lVar2 + 0x70) + 0xd8))) {
      lVar4 = *(long *)(*param_3 + 0x70);
      if ((lVar4 != 0) && (*(long *)(lVar4 + 0xd8) < *(long *)(lVar3 + 0xd8))) {
        *param_1 = *param_3;
        *param_3 = lVar2;
        return 1;
      }
      *param_1 = lVar1;
      *param_2 = lVar2;
      lVar1 = *(long *)(*param_3 + 0x70);
      if (lVar1 == 0) {
        return 1;
      }
      if ((*(long *)(lVar2 + 0x70) != 0) &&
         (*(long *)(*(long *)(lVar2 + 0x70) + 0xd8) <= *(long *)(lVar1 + 0xd8))) {
        return 1;
      }
      *param_2 = *param_3;
      *param_3 = lVar2;
      return 2;
    }
    lVar2 = *param_3;
    if (*(long *)(lVar2 + 0x70) == 0) {
      return 0;
    }
    if (*(long *)(lVar3 + 0xd8) <= *(long *)(*(long *)(lVar2 + 0x70) + 0xd8)) {
      return 0;
    }
  }
  *param_2 = lVar2;
  *param_3 = lVar1;
  lVar1 = *(long *)(*param_2 + 0x70);
  if (lVar1 != 0) {
    lVar3 = *param_1;
    lVar2 = *(long *)(lVar3 + 0x70);
    if ((lVar2 == 0) || (*(long *)(lVar1 + 0xd8) < *(long *)(lVar2 + 0xd8))) {
      *param_1 = *param_2;
      *param_2 = lVar3;
      return 2;
    }
  }
  return 1;
}


// ==== 01021ec4  FUN_01021ec4  size=440

int FUN_01021ec4(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  iVar1 = FUN_01021dbc();
  lVar4 = *(long *)(*param_4 + 0x70);
  iVar2 = iVar1;
  if (lVar4 != 0) {
    lVar3 = *param_3;
    lVar5 = *(long *)(lVar3 + 0x70);
    if ((lVar5 == 0) || (*(long *)(lVar4 + 0xd8) < *(long *)(lVar5 + 0xd8))) {
      *param_3 = *param_4;
      *param_4 = lVar3;
      iVar2 = iVar1 + 1;
      lVar4 = *(long *)(*param_3 + 0x70);
      if (lVar4 != 0) {
        lVar3 = *param_2;
        lVar5 = *(long *)(lVar3 + 0x70);
        if ((lVar5 == 0) || (*(long *)(lVar4 + 0xd8) < *(long *)(lVar5 + 0xd8))) {
          *param_2 = *param_3;
          *param_3 = lVar3;
          iVar2 = iVar1 + 2;
          lVar4 = *(long *)(*param_2 + 0x70);
          if (lVar4 != 0) {
            lVar3 = *param_1;
            lVar5 = *(long *)(lVar3 + 0x70);
            if ((lVar5 == 0) || (*(long *)(lVar4 + 0xd8) < *(long *)(lVar5 + 0xd8))) {
              iVar2 = iVar1 + 3;
              *param_1 = *param_2;
              *param_2 = lVar3;
            }
          }
        }
      }
    }
  }
  lVar4 = *(long *)(*param_5 + 0x70);
  if (lVar4 != 0) {
    lVar3 = *param_4;
    lVar5 = *(long *)(lVar3 + 0x70);
    if ((lVar5 == 0) || (*(long *)(lVar4 + 0xd8) < *(long *)(lVar5 + 0xd8))) {
      *param_4 = *param_5;
      *param_5 = lVar3;
      iVar1 = iVar2 + 1;
      lVar4 = *(long *)(*param_4 + 0x70);
      if (lVar4 != 0) {
        lVar3 = *param_3;
        lVar5 = *(long *)(lVar3 + 0x70);
        if ((lVar5 == 0) || (*(long *)(lVar4 + 0xd8) < *(long *)(lVar5 + 0xd8))) {
          *param_3 = *param_4;
          *param_4 = lVar3;
          iVar1 = iVar2 + 2;
          lVar4 = *(long *)(*param_3 + 0x70);
          if (lVar4 != 0) {
            lVar3 = *param_2;
            lVar5 = *(long *)(lVar3 + 0x70);
            if ((lVar5 == 0) || (*(long *)(lVar4 + 0xd8) < *(long *)(lVar5 + 0xd8))) {
              *param_2 = *param_3;
              *param_3 = lVar3;
              iVar1 = iVar2 + 3;
              lVar4 = *(long *)(*param_2 + 0x70);
              if (lVar4 != 0) {
                lVar3 = *param_1;
                lVar5 = *(long *)(lVar3 + 0x70);
                if ((lVar5 == 0) || (*(long *)(lVar4 + 0xd8) < *(long *)(lVar5 + 0xd8))) {
                  iVar1 = iVar2 + 4;
                  *param_1 = *param_2;
                  *param_2 = lVar3;
                }
              }
            }
          }
        }
      }
      return iVar1;
    }
  }
  return iVar2;
}


// ==== 0102207c  FUN_0102207c  size=608

uint FUN_0102207c(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  uint extraout_w9;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  uVar1 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_010220b8_caseD_0;
  case 2:
    lVar2 = *(long *)(param_2[-1] + 0x70);
    if (lVar2 != 0) {
      lVar5 = *param_1;
      lVar8 = *(long *)(lVar5 + 0x70);
      if ((lVar8 == 0) || (*(long *)(lVar2 + 0xd8) < *(long *)(lVar8 + 0xd8))) {
        *param_1 = param_2[-1];
        param_2[-1] = lVar5;
      }
    }
    break;
  case 3:
    FUN_01021dbc(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    plVar7 = param_1 + 2;
    FUN_01021dbc(param_1,param_1 + 1,plVar7);
    lVar2 = *(long *)(param_2[-1] + 0x70);
    if (lVar2 != 0) {
      lVar5 = param_1[2];
      lVar8 = *(long *)(lVar5 + 0x70);
      if ((lVar8 == 0) || (*(long *)(lVar2 + 0xd8) < *(long *)(lVar8 + 0xd8))) {
        *plVar7 = param_2[-1];
        param_2[-1] = lVar5;
        lVar2 = *plVar7;
        if (*(long *)(lVar2 + 0x70) != 0) {
          lVar5 = param_1[1];
          lVar8 = *(long *)(lVar5 + 0x70);
          if ((lVar8 == 0) || (*(long *)(*(long *)(lVar2 + 0x70) + 0xd8) < *(long *)(lVar8 + 0xd8)))
          {
            param_1[1] = lVar2;
            param_1[2] = lVar5;
            if (*(long *)(lVar2 + 0x70) != 0) {
              lVar5 = *param_1;
              lVar8 = *(long *)(lVar5 + 0x70);
              if ((lVar8 == 0) ||
                 (*(long *)(*(long *)(lVar2 + 0x70) + 0xd8) < *(long *)(lVar8 + 0xd8))) {
                *param_1 = lVar2;
                param_1[1] = lVar5;
              }
            }
          }
        }
      }
    }
    break;
  case 5:
    FUN_01021ec4(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_01021dbc(param_1,param_1 + 1,param_1 + 2);
    uVar3 = extraout_w9;
    if (param_1 + 3 != param_2) {
      lVar2 = 0;
      uVar3 = 0;
      plVar7 = param_1 + 3;
      plVar6 = param_1 + 2;
      do {
        plVar4 = plVar7;
        lVar5 = *plVar4;
        if (*(long *)(lVar5 + 0x70) != 0) {
          lVar8 = *(long *)(*plVar6 + 0x70);
          if ((lVar8 == 0) || (*(long *)(*(long *)(lVar5 + 0x70) + 0xd8) < *(long *)(lVar8 + 0xd8)))
          {
            *plVar4 = *plVar6;
            plVar7 = param_1;
            lVar8 = lVar2;
            if (plVar6 != param_1) {
              do {
                plVar7 = plVar6;
                if (*(long *)(lVar5 + 0x70) == 0) break;
                lVar9 = *(long *)((long)param_1 + lVar8 + 8);
                lVar10 = *(long *)(lVar9 + 0x70);
                if ((lVar10 != 0) &&
                   (*(long *)(lVar10 + 0xd8) <= *(long *)(*(long *)(lVar5 + 0x70) + 0xd8))) {
                  plVar7 = (long *)((long)param_1 + lVar8 + 0x10);
                  break;
                }
                lVar10 = lVar8 + -8;
                plVar6 = plVar6 + -1;
                *(long *)((long)param_1 + lVar8 + 0x10) = lVar9;
                plVar7 = param_1;
                lVar8 = lVar10;
              } while (lVar10 != -0x10);
            }
            uVar3 = uVar3 + 1;
            *plVar7 = lVar5;
            if (uVar3 == 8) {
              uVar1 = 0;
              uVar3 = (uint)(plVar4 + 1 == param_2);
              goto LAB_010222b0;
            }
          }
        }
        lVar2 = lVar2 + 8;
        plVar7 = plVar4 + 1;
        plVar6 = plVar4;
      } while (plVar4 + 1 != param_2);
    }
    uVar1 = 1;
LAB_010222b0:
    uVar1 = uVar1 | uVar3;
    goto switchD_010220b8_caseD_0;
  }
  uVar1 = 1;
switchD_010220b8_caseD_0:
  return uVar1 & 1;
}


