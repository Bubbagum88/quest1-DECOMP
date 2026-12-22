// module-slam part 72 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a34cdc  FUN_00a34cdc  [none]
//   00a3510c  FUN_00a3510c  [none]
//   00a35900  FUN_00a35900  [none]
//   00a35f08  FUN_00a35f08  [none]
//   00a36424  FUN_00a36424  [none]
//   00a36a18  FUN_00a36a18  [none]
//   00a36cb0  FUN_00a36cb0  [none]
//   00a36dec  FUN_00a36dec  [none]
//   00a36e7c  FUN_00a36e7c  [none]
//   00a37114  FUN_00a37114  [none]
//   00a372e8  FUN_00a372e8  [none]
//   00a37614  FUN_00a37614  [none]
//   00a37cc8  FUN_00a37cc8  [none]
//   00a37d58  FUN_00a37d58  [none]
//   00a37ff0  FUN_00a37ff0  [none]
//   00a381c4  FUN_00a381c4  [none]
//   00a384f0  FUN_00a384f0  [none]
//   00a38580  FUN_00a38580  [none]
//   00a38818  FUN_00a38818  [none]
//   00a389ec  FUN_00a389ec  [none]
//   00a38d0c  FUN_00a38d0c  [none]
//   00a39490  FUN_00a39490  [none]
//   00a39830  FUN_00a39830  [none]
//   00a39a28  FUN_00a39a28  [none]
//   00a39d20  FUN_00a39d20  [none]
//   00a39f10  FUN_00a39f10  [none]
//   00a39f40  FUN_00a39f40  [none]
//   00a39f5c  FUN_00a39f5c  [none]
//   00a39f64  FUN_00a39f64  [none]
//   00a39fac  FUN_00a39fac  [none]
//   00a39fb8  FUN_00a39fb8  [none]
//   00a3a0ec  FUN_00a3a0ec  [none]
//   00a3a45c  FUN_00a3a45c  [none]
//   00a3a724  FUN_00a3a724  [none]
//   00a3aa44  FUN_00a3aa44  [none]
//   00a3ae88  FUN_00a3ae88  [none]
//   00a3b1a4  FUN_00a3b1a4  [none]
//   00a3b340  FUN_00a3b340  [none]
//   00a3b55c  FUN_00a3b55c  [none]
//   00a3b74c  FUN_00a3b74c  [none]
//   00a3b77c  FUN_00a3b77c  [none]
//   00a3b798  FUN_00a3b798  [none]
//   00a3b7a0  FUN_00a3b7a0  [none]
//   00a3b7e8  FUN_00a3b7e8  [none]
//   00a3b7f4  FUN_00a3b7f4  [none]
//   00a3b920  FUN_00a3b920  [none]
//   00a3babc  FUN_00a3babc  [none]
//   00a3bd34  FUN_00a3bd34  [none]
//   00a3bf2c  FUN_00a3bf2c  [none]
//   00a3bf5c  FUN_00a3bf5c  [none]
//   00a3bf78  FUN_00a3bf78  [none]
//   00a3bf80  FUN_00a3bf80  [none]
//   00a3bfc8  FUN_00a3bfc8  [none]
//   00a3bfd4  FUN_00a3bfd4  [none]
//   00a3c100  FUN_00a3c100  [none]

// ==== 00a34cdc  FUN_00a34cdc  size=1072

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a34cdc(float *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  long **local_b00 [2];
  undefined8 uStack_af0;
  undefined8 uStack_ae8;
  undefined1 auStack_ae0 [448];
  long ***local_920;
  undefined8 local_918;
  long *local_910;
  long lStack_908;
  long lStack_900;
  long lStack_8f8;
  long local_8f0;
  long lStack_8e8;
  long lStack_8e0;
  long lStack_8d8;
  long local_8d0;
  long lStack_8c8;
  long lStack_8c0;
  long lStack_8b8;
  long local_8b0;
  long lStack_8a8;
  long lStack_8a0;
  long lStack_898;
  long local_890;
  long lStack_888;
  long lStack_880;
  long lStack_878;
  long local_870;
  long lStack_868;
  long lStack_860;
  long lStack_858;
  long local_850;
  long lStack_848;
  long local_840;
  long lStack_838;
  long local_830;
  long lStack_828;
  undefined1 local_820 [16];
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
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
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined1 auStack_438 [8];
  long ***local_430;
  undefined8 *puStack_428;
  long *local_420;
  long **pplStack_418;
  long local_410;
  long lStack_408;
  long **local_400;
  undefined8 uStack_3f8;
  undefined4 local_3f0;
  long *local_3e8;
  undefined1 auStack_240 [456];
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if ((char)param_2[0x97] == '\0') {
    FUN_0169bd04(&local_430,param_2 + 0x28,*param_2 + 0x10,param_2[1] + 0x10,param_2 + 0x2c,
                 param_2[2] + 4,auStack_ae0);
  }
  else {
    FUN_0169c8bc();
  }
  local_430 = (long ***)&local_920;
  puStack_428 = &local_600;
  uStack_ae8 = pplStack_418;
  uStack_af0 = local_420;
  plVar1 = param_2 + 4;
  local_600 = (long ***)((ulong)local_600._4_4_ << 0x20);
  local_920 = (long ***)&local_910;
  local_420 = (long *)auStack_438;
  pplStack_418 = &local_910;
  FUN_00a026bc(&local_430);
  pplStack_418 = (long **)_UNK_00415348;
  local_420 = (long *)_DAT_00415340;
  uStack_448 = 0;
  local_450 = 0;
  uStack_458 = 0;
  local_460 = 0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_478 = 0;
  local_480 = 0;
  uStack_488 = 0;
  local_490 = 0;
  uStack_498 = 0;
  local_4a0 = 0;
  uStack_4a8 = 0;
  local_4b0 = 0;
  uStack_4b8 = 0;
  local_4c0 = 0;
  uStack_4c8 = 0;
  local_4d0 = 0;
  uStack_4d8 = 0;
  local_4e0 = 0;
  uStack_4e8 = 0;
  local_4f0 = 0;
  uStack_4f8 = 0;
  local_500 = 0;
  uStack_508 = 0;
  local_510 = 0;
  uStack_518 = 0;
  local_520 = 0;
  uStack_528 = 0;
  local_530 = 0;
  uStack_538 = 0;
  local_540 = 0;
  uStack_548 = 0;
  local_550 = 0;
  uStack_558 = 0;
  local_560 = 0;
  uStack_568 = 0;
  local_570 = 0;
  uStack_578 = 0;
  local_580 = 0;
  uStack_588 = 0;
  local_590 = 0;
  uStack_598 = 0;
  local_5a0 = 0;
  uStack_5a8 = 0;
  local_5b0 = 0;
  uStack_5b8 = 0;
  local_5c0 = 0;
  uStack_5c8 = 0;
  local_5d0 = 0;
  uStack_5d8 = 0;
  local_5e0 = 0;
  uStack_5e8 = 0;
  local_5f0 = 0;
  uStack_5f8 = 0;
  local_600 = (long ***)0x0;
  local_410 = 8;
  local_430 = &local_400;
  puStack_428 = (undefined8 *)auStack_240;
  FUN_00a35900(0xe,8,8,auStack_ae0,8,plVar1,8,&local_600,0xe,&local_430,0);
  pplStack_418 = (long **)0xe;
  local_420 = (long *)0xe;
  local_410 = 8;
  local_430 = &local_400;
  puStack_428 = (undefined8 *)auStack_240;
  FUN_00a36424(0xe,0xe,8,&local_600,0xe,auStack_ae0,8,&local_910,0xe,&local_430,0);
  local_430 = (long ***)&local_920;
  param_2[0x2f] = lStack_908;
  param_2[0x2e] = (long)local_910;
  param_2[0x31] = lStack_8f8;
  param_2[0x30] = lStack_900;
  param_2[0x33] = lStack_8e8;
  param_2[0x32] = local_8f0;
  param_2[0x35] = lStack_8d8;
  param_2[0x34] = lStack_8e0;
  param_2[0x37] = lStack_8c8;
  param_2[0x36] = local_8d0;
  param_2[0x39] = lStack_8b8;
  param_2[0x38] = lStack_8c0;
  param_2[0x3b] = lStack_8a8;
  param_2[0x3a] = local_8b0;
  param_2[0x3d] = lStack_898;
  param_2[0x3c] = lStack_8a0;
  param_2[0x3f] = lStack_888;
  param_2[0x3e] = local_890;
  param_2[0x41] = lStack_878;
  param_2[0x40] = lStack_880;
  param_2[0x43] = lStack_868;
  param_2[0x42] = local_870;
  param_2[0x45] = lStack_858;
  param_2[0x44] = lStack_860;
  param_2[0x47] = lStack_848;
  param_2[0x46] = local_850;
  param_2[0x49] = lStack_838;
  param_2[0x48] = local_840;
  param_2[0x4b] = lStack_828;
  param_2[0x4a] = local_830;
  param_2[0x4d] = local_820._8_8_;
  param_2[0x4c] = local_820._0_8_;
  local_920 = (long ***)(param_2 + 0x2e);
  local_600 = (long ***)&local_910;
  puStack_428 = &local_600;
  local_420 = (long *)auStack_438;
  pplStack_418 = (long **)(param_2 + 0x2e);
  FUN_00a36a18(&local_430);
  local_400 = (long **)0x0;
  lStack_408 = 0;
  local_410 = 0;
  pplStack_418 = (long **)0x0;
  local_420 = (long *)0x0;
  puStack_428 = (undefined8 *)0x0;
  local_430 = (long ***)0x0;
  lStack_908 = param_2[0x25];
  local_910 = (long *)param_2[0x24];
  lStack_900 = param_2[0x26];
  lStack_8f8 = param_2[0x27];
  plVar2 = param_2 + 0x24;
  uStack_5f8 = 8;
  local_918 = 1;
  local_920 = local_b00;
  local_600 = (long ***)plVar1;
  FUN_00a35f08(8,8,&local_600,&local_920,&local_910,1);
  local_600 = (long ***)auStack_ae0;
  uStack_5f8 = 8;
  local_918 = 1;
  local_920 = (long ***)&local_910;
  FUN_00a3510c(0xe,8,&local_600,&local_920,&local_430,1);
  param_2[0x91] = (long)puStack_428;
  param_2[0x90] = (long)local_430;
  param_2[0x93] = (long)pplStack_418;
  param_2[0x92] = (long)local_420;
  param_2[0x95] = lStack_408;
  param_2[0x94] = local_410;
  param_2[0x96] = (long)local_400;
  lStack_408 = 0;
  local_410 = 0;
  uStack_3f8 = 0;
  local_400 = (long **)0x0;
  lStack_908 = 8;
  uStack_5f8 = 1;
  local_910 = plVar1;
  local_600 = local_b00;
  local_430 = local_b00;
  local_420 = &local_410;
  FUN_00a35f08(8,8,&local_910,&local_600,&local_410,1);
  local_3f0 = 0x40000000;
  fVar7 = (float)param_2[0x26];
  fVar8 = (float)((ulong)param_2[0x26] >> 0x20);
  fVar9 = (float)param_2[0x27];
  fVar10 = (float)((ulong)param_2[0x27] >> 0x20);
  fVar7 = SUB84(local_430[2],0) * ((float)local_420[2] - (fVar7 + fVar7)) +
          SUB84(*local_430,0) *
          ((float)*local_420 - (*(float *)(param_2 + 0x24) + *(float *)(param_2 + 0x24)));
  fVar8 = (float)((ulong)local_430[2] >> 0x20) *
          ((float)((ulong)local_420[2] >> 0x20) - (fVar8 + fVar8)) +
          (float)((ulong)*local_430 >> 0x20) *
          ((float)((ulong)*local_420 >> 0x20) -
          (*(float *)((long)param_2 + 0x124) + *(float *)((long)param_2 + 0x124)));
  fVar9 = SUB84(local_430[3],0) * ((float)local_420[3] - (fVar9 + fVar9)) +
          SUB84(local_430[1],0) *
          ((float)local_420[1] - (*(float *)(param_2 + 0x25) + *(float *)(param_2 + 0x25)));
  fVar10 = (float)((ulong)local_430[3] >> 0x20) *
           ((float)((ulong)local_420[3] >> 0x20) - (fVar10 + fVar10)) +
           (float)((ulong)local_430[1] >> 0x20) *
           ((float)((ulong)local_420[1] >> 0x20) -
           (*(float *)((long)param_2 + 300) + *(float *)((long)param_2 + 300)));
  auVar5._4_4_ = fVar8;
  auVar5._0_4_ = fVar7;
  auVar5._8_4_ = fVar9;
  auVar5._12_4_ = fVar10;
  auVar4._4_4_ = fVar8;
  auVar4._0_4_ = fVar7;
  auVar4._8_4_ = fVar9;
  auVar4._12_4_ = fVar10;
  auVar5 = NEON_ext(auVar5,auVar4,8,1);
  fVar7 = (float)((double)(fVar7 + fVar8 + auVar5._0_4_ + auVar5._4_4_ +
                          *(float *)((long)param_2 + 0x16c)) + DAT_00418260);
  local_3e8 = plVar2;
  if ((fVar7 < 0.0) && ((PTR_PTR_0199b528[0x10] & 0xf) != 0)) {
    auVar6._0_8_ = (double)fVar7;
    auVar6._8_8_ = 0;
    FUN_00a36cb0(auVar6,(double)*(float *)((long)param_2 + 0x16c),PTR_PTR_0199b528,1,
                 "Negative IMUEdge cost: {}  costOffset: {}  \nlinearization_error:  {}\nB vec: {}\nH mat: {}\n"
                 ,0x59,local_b00,plVar2,plVar1);
  }
  *param_1 = ABS(fVar7);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a3510c  FUN_00a3510c  size=2036

void FUN_00a3510c(float param_1,ulong param_2,ulong param_3,long *param_4,long *param_5,long param_6
                 ,long param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long lVar10;
  long lVar11;
  float *pfVar12;
  float *pfVar13;
  ulong uVar14;
  float *pfVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  float *pfVar21;
  long lVar22;
  float *pfVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined8 *puVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  float *pfVar32;
  long lVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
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
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined8 uVar62;
  undefined8 uVar63;
  
  puVar5 = (undefined8 *)*param_4;
  lVar6 = param_4[1];
  uVar19 = lVar6 * 4;
  lVar25 = 0;
  if (uVar19 < 0x7d01) {
    lVar25 = param_2 - 7;
  }
  uVar20 = 0;
  if (0 < lVar25) {
    puVar27 = puVar5;
    do {
      if ((long)param_3 < 4) {
        fVar44 = 0.0;
        fVar53 = 0.0;
        fVar37 = 0.0;
        fVar38 = 0.0;
        auVar45 = ZEXT816(0);
        auVar46 = ZEXT816(0);
        auVar47 = ZEXT816(0);
        auVar48 = ZEXT816(0);
        auVar49 = ZEXT816(0);
        auVar51 = ZEXT816(0);
        auVar52 = ZEXT816(0);
        uVar14 = 0;
      }
      else {
        lVar10 = 4;
        fVar44 = 0.0;
        fVar53 = 0.0;
        fVar37 = 0.0;
        fVar38 = 0.0;
        pfVar13 = (float *)*param_5;
        puVar16 = puVar27;
        auVar61 = ZEXT816(0);
        auVar50 = ZEXT816(0);
        auVar54 = ZEXT816(0);
        auVar55 = ZEXT816(0);
        auVar56 = ZEXT816(0);
        auVar57 = ZEXT816(0);
        auVar58 = ZEXT816(0);
        do {
          fVar39 = *pfVar13;
          fVar40 = pfVar13[1];
          fVar41 = pfVar13[2];
          fVar42 = pfVar13[3];
          puVar1 = (undefined8 *)((long)puVar16 + uVar19);
          puVar2 = (undefined8 *)((long)puVar1 + uVar19);
          puVar3 = (undefined8 *)((long)puVar2 + uVar19);
          auVar52._0_4_ = auVar58._0_4_ + fVar39 * (float)*puVar16;
          auVar52._4_4_ = auVar58._4_4_ + fVar40 * (float)((ulong)*puVar16 >> 0x20);
          auVar52._8_4_ = auVar58._8_4_ + fVar41 * (float)puVar16[1];
          auVar52._12_4_ = auVar58._12_4_ + fVar42 * (float)((ulong)puVar16[1] >> 0x20);
          puVar4 = (undefined8 *)((long)puVar3 + uVar19);
          auVar51._0_4_ = auVar57._0_4_ + fVar39 * (float)*puVar1;
          auVar51._4_4_ = auVar57._4_4_ + fVar40 * (float)((ulong)*puVar1 >> 0x20);
          auVar51._8_4_ = auVar57._8_4_ + fVar41 * (float)puVar1[1];
          auVar51._12_4_ = auVar57._12_4_ + fVar42 * (float)((ulong)puVar1[1] >> 0x20);
          puVar1 = (undefined8 *)((long)puVar4 + uVar19);
          auVar49._0_4_ = auVar56._0_4_ + fVar39 * (float)*puVar2;
          auVar49._4_4_ = auVar56._4_4_ + fVar40 * (float)((ulong)*puVar2 >> 0x20);
          auVar49._8_4_ = auVar56._8_4_ + fVar41 * (float)puVar2[1];
          auVar49._12_4_ = auVar56._12_4_ + fVar42 * (float)((ulong)puVar2[1] >> 0x20);
          puVar2 = (undefined8 *)((long)puVar1 + uVar19);
          auVar48._0_4_ = auVar55._0_4_ + fVar39 * (float)*puVar3;
          auVar48._4_4_ = auVar55._4_4_ + fVar40 * (float)((ulong)*puVar3 >> 0x20);
          auVar48._8_4_ = auVar55._8_4_ + fVar41 * (float)puVar3[1];
          auVar48._12_4_ = auVar55._12_4_ + fVar42 * (float)((ulong)puVar3[1] >> 0x20);
          auVar47._0_4_ = auVar54._0_4_ + fVar39 * (float)*puVar4;
          auVar47._4_4_ = auVar54._4_4_ + fVar40 * (float)((ulong)*puVar4 >> 0x20);
          auVar47._8_4_ = auVar54._8_4_ + fVar41 * (float)puVar4[1];
          auVar47._12_4_ = auVar54._12_4_ + fVar42 * (float)((ulong)puVar4[1] >> 0x20);
          uVar63 = ((undefined8 *)((long)puVar2 + uVar19))[1];
          uVar62 = *(undefined8 *)((long)puVar2 + uVar19);
          lVar10 = lVar10 + 4;
          auVar46._0_4_ = auVar50._0_4_ + fVar39 * (float)*puVar1;
          auVar46._4_4_ = auVar50._4_4_ + fVar40 * (float)((ulong)*puVar1 >> 0x20);
          auVar46._8_4_ = auVar50._8_4_ + fVar41 * (float)puVar1[1];
          auVar46._12_4_ = auVar50._12_4_ + fVar42 * (float)((ulong)puVar1[1] >> 0x20);
          auVar45._0_4_ = auVar61._0_4_ + fVar39 * (float)*puVar2;
          auVar45._4_4_ = auVar61._4_4_ + fVar40 * (float)((ulong)*puVar2 >> 0x20);
          auVar45._8_4_ = auVar61._8_4_ + fVar41 * (float)puVar2[1];
          auVar45._12_4_ = auVar61._12_4_ + fVar42 * (float)((ulong)puVar2[1] >> 0x20);
          fVar44 = fVar44 + fVar39 * (float)uVar62;
          fVar53 = fVar53 + fVar40 * (float)((ulong)uVar62 >> 0x20);
          fVar37 = fVar37 + fVar41 * (float)uVar63;
          fVar38 = fVar38 + fVar42 * (float)((ulong)uVar63 >> 0x20);
          puVar16 = puVar16 + 2;
          uVar14 = param_3 & 0xfffffffffffffffc;
          pfVar13 = pfVar13 + 4;
          auVar61 = auVar45;
          auVar50 = auVar46;
          auVar54 = auVar47;
          auVar55 = auVar48;
          auVar56 = auVar49;
          auVar57 = auVar51;
          auVar58 = auVar52;
        } while (lVar10 <= (long)param_3);
      }
      auVar54 = NEON_ext(auVar52,auVar52,8,1);
      auVar55 = NEON_ext(auVar51,auVar51,8,1);
      auVar56 = NEON_ext(auVar49,auVar49,8,1);
      auVar57 = NEON_ext(auVar48,auVar48,8,1);
      auVar58 = NEON_ext(auVar47,auVar47,8,1);
      auVar59 = NEON_ext(auVar46,auVar46,8,1);
      auVar60 = NEON_ext(auVar45,auVar45,8,1);
      auVar61._4_4_ = fVar53;
      auVar61._0_4_ = fVar44;
      auVar61._8_4_ = fVar37;
      auVar61._12_4_ = fVar38;
      auVar50._4_4_ = fVar53;
      auVar50._0_4_ = fVar44;
      auVar50._8_4_ = fVar37;
      auVar50._12_4_ = fVar38;
      auVar61 = NEON_ext(auVar61,auVar50,8,1);
      fVar37 = auVar52._0_4_ + auVar52._4_4_ + auVar54._0_4_ + auVar54._4_4_;
      fVar38 = auVar51._0_4_ + auVar51._4_4_ + auVar55._0_4_ + auVar55._4_4_;
      fVar39 = auVar49._0_4_ + auVar49._4_4_ + auVar56._0_4_ + auVar56._4_4_;
      fVar40 = auVar48._0_4_ + auVar48._4_4_ + auVar57._0_4_ + auVar57._4_4_;
      fVar41 = auVar47._0_4_ + auVar47._4_4_ + auVar58._0_4_ + auVar58._4_4_;
      fVar42 = auVar46._0_4_ + auVar46._4_4_ + auVar59._0_4_ + auVar59._4_4_;
      fVar43 = auVar45._0_4_ + auVar45._4_4_ + auVar60._0_4_ + auVar60._4_4_;
      fVar44 = fVar44 + fVar53 + auVar61._0_4_ + auVar61._4_4_;
      if ((long)uVar14 < (long)param_3) {
        do {
          fVar53 = *(float *)(*param_5 + uVar14 * 4);
          fVar37 = fVar53 + *(float *)((long)puVar27 + uVar14 * 4) * fVar37;
          fVar38 = fVar53 + *(float *)((long)puVar5 + (uVar14 + (uVar20 | 1) * lVar6) * 4) * fVar38;
          fVar39 = fVar53 + *(float *)((long)puVar5 + (uVar14 + (uVar20 | 2) * lVar6) * 4) * fVar39;
          fVar40 = fVar53 + *(float *)((long)puVar5 + (uVar14 + (uVar20 | 3) * lVar6) * 4) * fVar40;
          lVar10 = uVar14 + (uVar20 | 6) * lVar6;
          fVar41 = fVar53 + *(float *)((long)puVar5 + (uVar14 + (uVar20 | 4) * lVar6) * 4) * fVar41;
          lVar22 = uVar14 + (uVar20 | 7) * lVar6;
          fVar42 = fVar53 + *(float *)((long)puVar5 + (uVar14 + (uVar20 | 5) * lVar6) * 4) * fVar42;
          uVar14 = uVar14 + 1;
          fVar43 = fVar53 + *(float *)((long)puVar5 + lVar10 * 4) * fVar43;
          fVar44 = fVar53 + *(float *)((long)puVar5 + lVar22 * 4) * fVar44;
        } while (param_3 != uVar14);
      }
      uVar29 = uVar20 | 5;
      uVar31 = uVar20 | 7;
      uVar30 = uVar20 | 2;
      uVar28 = uVar20 | 6;
      uVar18 = uVar20 | 3;
      uVar14 = uVar20 | 4;
      lVar22 = uVar20 * param_7 * 4;
      lVar10 = (uVar20 | 1) * param_7 * 4;
      uVar20 = uVar20 + 8;
      *(float *)(param_6 + lVar22) = fVar37 + param_1 * *(float *)(param_6 + lVar22);
      lVar22 = uVar30 * param_7 * 4;
      *(float *)(param_6 + lVar10) = fVar38 + param_1 * *(float *)(param_6 + lVar10);
      lVar10 = uVar18 * param_7 * 4;
      puVar27 = puVar27 + lVar6 * 4;
      *(float *)(param_6 + lVar22) = fVar39 + param_1 * *(float *)(param_6 + lVar22);
      lVar22 = uVar14 * param_7 * 4;
      *(float *)(param_6 + lVar10) = fVar40 + param_1 * *(float *)(param_6 + lVar10);
      lVar10 = uVar29 * param_7 * 4;
      *(float *)(param_6 + lVar22) = fVar41 + param_1 * *(float *)(param_6 + lVar22);
      lVar22 = uVar28 * param_7 * 4;
      *(float *)(param_6 + lVar10) = fVar42 + param_1 * *(float *)(param_6 + lVar10);
      lVar10 = uVar31 * param_7 * 4;
      *(float *)(param_6 + lVar22) = fVar43 + param_1 * *(float *)(param_6 + lVar22);
      *(float *)(param_6 + lVar10) = fVar44 + param_1 * *(float *)(param_6 + lVar10);
    } while ((long)uVar20 < lVar25);
  }
  lVar25 = param_2 - 1;
  if ((long)uVar20 < (long)(param_2 - 3)) {
    lVar26 = uVar20 * lVar6;
    lVar10 = lVar6 * (uVar20 + 3);
    lVar22 = lVar6 * (uVar20 + 2);
    lVar17 = lVar6 * (uVar20 + 1);
    pfVar13 = (float *)((long)puVar5 + lVar10 * 4);
    pfVar21 = (float *)((long)puVar5 + lVar22 * 4);
    pfVar12 = (float *)((long)puVar5 + lVar17 * 4);
    pfVar15 = (float *)((long)puVar5 + lVar26 * 4);
    do {
      if ((long)param_3 < 4) {
        auVar55 = ZEXT816(0);
        auVar56 = ZEXT816(0);
        auVar57 = ZEXT816(0);
        fVar44 = 0.0;
        fVar53 = 0.0;
        fVar37 = 0.0;
        fVar38 = 0.0;
        uVar14 = 0;
      }
      else {
        fVar44 = 0.0;
        fVar53 = 0.0;
        fVar37 = 0.0;
        fVar38 = 0.0;
        lVar24 = 4;
        pfVar23 = pfVar15;
        pfVar32 = (float *)*param_5;
        pfVar34 = pfVar12;
        pfVar35 = pfVar21;
        pfVar36 = pfVar13;
        auVar61 = ZEXT816(0);
        auVar50 = ZEXT816(0);
        auVar54 = ZEXT816(0);
        do {
          fVar39 = *pfVar32;
          fVar40 = pfVar32[1];
          fVar41 = pfVar32[2];
          fVar42 = pfVar32[3];
          lVar24 = lVar24 + 4;
          fVar44 = fVar44 + fVar39 * *pfVar23;
          fVar53 = fVar53 + fVar40 * pfVar23[1];
          fVar37 = fVar37 + fVar41 * pfVar23[2];
          fVar38 = fVar38 + fVar42 * pfVar23[3];
          auVar57._0_4_ = auVar54._0_4_ + fVar39 * *pfVar34;
          auVar57._4_4_ = auVar54._4_4_ + fVar40 * pfVar34[1];
          auVar57._8_4_ = auVar54._8_4_ + fVar41 * pfVar34[2];
          auVar57._12_4_ = auVar54._12_4_ + fVar42 * pfVar34[3];
          auVar56._0_4_ = auVar50._0_4_ + fVar39 * *pfVar35;
          auVar56._4_4_ = auVar50._4_4_ + fVar40 * pfVar35[1];
          auVar56._8_4_ = auVar50._8_4_ + fVar41 * pfVar35[2];
          auVar56._12_4_ = auVar50._12_4_ + fVar42 * pfVar35[3];
          auVar55._0_4_ = auVar61._0_4_ + fVar39 * *pfVar36;
          auVar55._4_4_ = auVar61._4_4_ + fVar40 * pfVar36[1];
          auVar55._8_4_ = auVar61._8_4_ + fVar41 * pfVar36[2];
          auVar55._12_4_ = auVar61._12_4_ + fVar42 * pfVar36[3];
          pfVar23 = pfVar23 + 4;
          pfVar32 = pfVar32 + 4;
          pfVar34 = pfVar34 + 4;
          pfVar35 = pfVar35 + 4;
          uVar14 = param_3 & 0xfffffffffffffffc;
          pfVar36 = pfVar36 + 4;
          auVar61 = auVar55;
          auVar50 = auVar56;
          auVar54 = auVar57;
        } while (lVar24 <= (long)param_3);
      }
      auVar54._4_4_ = fVar53;
      auVar54._0_4_ = fVar44;
      auVar54._8_4_ = fVar37;
      auVar54._12_4_ = fVar38;
      auVar58._4_4_ = fVar53;
      auVar58._0_4_ = fVar44;
      auVar58._8_4_ = fVar37;
      auVar58._12_4_ = fVar38;
      auVar61 = NEON_ext(auVar54,auVar58,8,1);
      auVar50 = NEON_ext(auVar57,auVar57,8,1);
      auVar54 = NEON_ext(auVar56,auVar56,8,1);
      auVar58 = NEON_ext(auVar55,auVar55,8,1);
      fVar44 = fVar44 + fVar53 + auVar61._0_4_ + auVar61._4_4_;
      fVar53 = auVar57._0_4_ + auVar57._4_4_ + auVar50._0_4_ + auVar50._4_4_;
      fVar37 = auVar56._0_4_ + auVar56._4_4_ + auVar54._0_4_ + auVar54._4_4_;
      fVar38 = auVar55._0_4_ + auVar55._4_4_ + auVar58._0_4_ + auVar58._4_4_;
      if ((long)uVar14 < (long)param_3) {
        lVar24 = 0;
        do {
          lVar11 = lVar24 * 4;
          fVar39 = *(float *)(*param_5 + uVar14 * 4 + lVar11);
          lVar24 = lVar24 + 1;
          fVar44 = fVar39 + *(float *)((long)puVar5 + lVar11 + (uVar14 + lVar26) * 4) * fVar44;
          fVar53 = fVar39 + *(float *)((long)puVar5 + lVar11 + (uVar14 + lVar17) * 4) * fVar53;
          fVar37 = fVar39 + *(float *)((long)puVar5 + lVar11 + (uVar14 + lVar22) * 4) * fVar37;
          fVar38 = fVar39 + *(float *)((long)puVar5 + lVar11 + (uVar14 + lVar10) * 4) * fVar38;
        } while (param_3 - uVar14 != lVar24);
      }
      lVar33 = uVar20 + 3;
      lVar11 = uVar20 * param_7 * 4;
      lVar24 = (uVar20 + 1) * param_7 * 4;
      *(float *)(param_6 + lVar11) = fVar44 + param_1 * *(float *)(param_6 + lVar11);
      lVar11 = (uVar20 + 2) * param_7 * 4;
      uVar20 = uVar20 + 4;
      *(float *)(param_6 + lVar24) = fVar53 + param_1 * *(float *)(param_6 + lVar24);
      lVar24 = lVar33 * param_7 * 4;
      pfVar13 = pfVar13 + lVar6 * 4;
      pfVar21 = pfVar21 + lVar6 * 4;
      *(float *)(param_6 + lVar11) = fVar37 + param_1 * *(float *)(param_6 + lVar11);
      pfVar12 = pfVar12 + lVar6 * 4;
      pfVar15 = pfVar15 + lVar6 * 4;
      lVar10 = lVar10 + uVar19;
      lVar22 = lVar22 + uVar19;
      lVar17 = lVar17 + uVar19;
      lVar26 = lVar26 + uVar19;
      *(float *)(param_6 + lVar24) = fVar38 + param_1 * *(float *)(param_6 + lVar24);
    } while ((long)uVar20 < (long)(param_2 - 3));
  }
  if ((long)uVar20 < lVar25) {
    if ((long)param_3 < 4) {
      pfVar13 = (float *)((long)puVar5 + lVar6 * (uVar20 + 1) * 4);
      pfVar21 = (float *)((long)puVar5 + uVar20 * lVar6 * 4);
      do {
        if ((long)param_3 < 1) {
          fVar53 = 0.0;
          fVar44 = 0.0;
        }
        else {
          fVar44 = 0.0;
          fVar53 = 0.0;
          pfVar12 = pfVar21;
          pfVar15 = pfVar13;
          uVar19 = param_3;
          pfVar23 = (float *)*param_5;
          do {
            uVar19 = uVar19 - 1;
            fVar53 = *pfVar23 + *pfVar12 * fVar53;
            fVar44 = *pfVar23 + *pfVar15 * fVar44;
            pfVar12 = pfVar12 + 1;
            pfVar15 = pfVar15 + 1;
            pfVar23 = pfVar23 + 1;
          } while (uVar19 != 0);
        }
        lVar22 = uVar20 * param_7 * 4;
        lVar10 = (uVar20 + 1) * param_7 * 4;
        uVar20 = uVar20 + 2;
        *(float *)(param_6 + lVar22) = fVar53 + param_1 * *(float *)(param_6 + lVar22);
        pfVar13 = pfVar13 + lVar6 * 2;
        pfVar21 = pfVar21 + lVar6 * 2;
        *(float *)(param_6 + lVar10) = fVar44 + param_1 * *(float *)(param_6 + lVar10);
      } while ((long)uVar20 < lVar25);
    }
    else {
      pfVar13 = (float *)((long)puVar5 + lVar6 * (uVar20 + 1) * 4);
      pfVar21 = (float *)((long)puVar5 + uVar20 * lVar6 * 4);
      do {
        fVar44 = 0.0;
        fVar53 = 0.0;
        fVar37 = 0.0;
        fVar38 = 0.0;
        lVar10 = 4;
        pfVar12 = pfVar21;
        pfVar15 = pfVar13;
        pfVar23 = (float *)*param_5;
        auVar61 = ZEXT816(0);
        do {
          lVar10 = lVar10 + 4;
          auVar59._0_4_ = auVar61._0_4_ + *pfVar23 * *pfVar12;
          auVar59._4_4_ = auVar61._4_4_ + pfVar23[1] * pfVar12[1];
          auVar59._8_4_ = auVar61._8_4_ + pfVar23[2] * pfVar12[2];
          auVar59._12_4_ = auVar61._12_4_ + pfVar23[3] * pfVar12[3];
          fVar44 = fVar44 + *pfVar23 * *pfVar15;
          fVar53 = fVar53 + pfVar23[1] * pfVar15[1];
          fVar37 = fVar37 + pfVar23[2] * pfVar15[2];
          fVar38 = fVar38 + pfVar23[3] * pfVar15[3];
          pfVar12 = pfVar12 + 4;
          pfVar15 = pfVar15 + 4;
          pfVar23 = pfVar23 + 4;
          auVar61 = auVar59;
        } while (lVar10 <= (long)param_3);
        auVar61 = NEON_ext(auVar59,auVar59,8,1);
        auVar60._4_4_ = fVar53;
        auVar60._0_4_ = fVar44;
        auVar60._8_4_ = fVar37;
        auVar60._12_4_ = fVar38;
        auVar9._4_4_ = fVar53;
        auVar9._0_4_ = fVar44;
        auVar9._8_4_ = fVar37;
        auVar9._12_4_ = fVar38;
        auVar50 = NEON_ext(auVar60,auVar9,8,1);
        fVar37 = auVar59._0_4_ + auVar59._4_4_ + auVar61._0_4_ + auVar61._4_4_;
        fVar44 = fVar44 + fVar53 + auVar50._0_4_ + auVar50._4_4_;
        uVar19 = param_3 & 0xfffffffffffffffc;
        if ((long)(param_3 & 0xfffffffffffffffc) < (long)param_3) {
          do {
            fVar53 = ((float *)*param_5)[uVar19];
            uVar14 = uVar19 + 1;
            fVar37 = fVar53 + pfVar21[uVar19] * fVar37;
            fVar44 = fVar53 + pfVar13[uVar19] * fVar44;
            uVar19 = uVar14;
          } while (param_3 != uVar14);
        }
        lVar10 = uVar20 * param_7 * 4;
        lVar22 = (uVar20 + 1) * param_7 * 4;
        uVar20 = uVar20 + 2;
        *(float *)(param_6 + lVar10) = fVar37 + param_1 * *(float *)(param_6 + lVar10);
        pfVar13 = pfVar13 + lVar6 * 2;
        pfVar21 = pfVar21 + lVar6 * 2;
        *(float *)(param_6 + lVar22) = fVar44 + param_1 * *(float *)(param_6 + lVar22);
      } while ((long)uVar20 < lVar25);
    }
  }
  if ((long)uVar20 < (long)param_2) {
    if ((long)param_3 < 4) {
      pfVar13 = (float *)((long)puVar5 + uVar20 * lVar6 * 4);
      do {
        fVar44 = 0.0;
        if (0 < (long)param_3) {
          fVar44 = 0.0;
          pfVar21 = (float *)*param_5;
          pfVar12 = pfVar13;
          uVar19 = param_3;
          do {
            uVar19 = uVar19 - 1;
            fVar44 = *pfVar12 + *pfVar21 * fVar44;
            pfVar21 = pfVar21 + 1;
            pfVar12 = pfVar12 + 1;
          } while (uVar19 != 0);
        }
        lVar25 = uVar20 * param_7 * 4;
        uVar20 = uVar20 + 1;
        pfVar13 = pfVar13 + lVar6;
        *(float *)(param_6 + lVar25) = fVar44 + param_1 * *(float *)(param_6 + lVar25);
      } while (uVar20 != param_2);
    }
    else {
      pfVar13 = (float *)((long)puVar5 + uVar20 * lVar6 * 4);
      do {
        fVar44 = 0.0;
        fVar53 = 0.0;
        fVar37 = 0.0;
        fVar38 = 0.0;
        lVar25 = 4;
        pfVar21 = pfVar13;
        pfVar12 = (float *)*param_5;
        do {
          lVar25 = lVar25 + 4;
          fVar44 = fVar44 + *pfVar12 * *pfVar21;
          fVar53 = fVar53 + pfVar12[1] * pfVar21[1];
          fVar37 = fVar37 + pfVar12[2] * pfVar21[2];
          fVar38 = fVar38 + pfVar12[3] * pfVar21[3];
          pfVar21 = pfVar21 + 4;
          pfVar12 = pfVar12 + 4;
        } while (lVar25 <= (long)param_3);
        auVar7._4_4_ = fVar53;
        auVar7._0_4_ = fVar44;
        auVar7._8_4_ = fVar37;
        auVar7._12_4_ = fVar38;
        auVar8._4_4_ = fVar53;
        auVar8._0_4_ = fVar44;
        auVar8._8_4_ = fVar37;
        auVar8._12_4_ = fVar38;
        auVar61 = NEON_ext(auVar7,auVar8,8,1);
        fVar44 = fVar44 + fVar53 + auVar61._0_4_ + auVar61._4_4_;
        uVar19 = param_3 & 0xfffffffffffffffc;
        if ((long)(param_3 & 0xfffffffffffffffc) < (long)param_3) {
          do {
            uVar14 = uVar19 + 1;
            fVar44 = pfVar13[uVar19] + ((float *)*param_5)[uVar19] * fVar44;
            uVar19 = uVar14;
          } while (param_3 != uVar14);
        }
        lVar25 = uVar20 * param_7 * 4;
        uVar20 = uVar20 + 1;
        pfVar13 = pfVar13 + lVar6;
        *(float *)(param_6 + lVar25) = fVar44 + param_1 * *(float *)(param_6 + lVar25);
      } while (uVar20 != param_2);
    }
  }
  return;
}


// ==== 00a35900  FUN_00a35900  size=1424

void FUN_00a35900(undefined8 param_1,ulong param_2,ulong param_3,ulong param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9,long param_10,ulong *param_11)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long local_190;
  undefined1 *local_188;
  undefined1 *local_180;
  ulong local_178;
  ulong local_170;
  uint local_164;
  long local_160;
  long local_158;
  long local_150;
  ulong local_148;
  ulong local_140;
  ulong local_138;
  long local_130;
  ulong local_128;
  long local_120;
  uint local_114;
  long local_110;
  long local_108;
  long local_100;
  ulong local_f8;
  long local_f0;
  ulong local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined1 *local_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar10 = tpidr_el0;
  local_80 = *(long *)(lVar10 + 0x28);
  uVar11 = param_11[2];
  uVar8 = param_11[3];
  local_f8 = param_11[4];
  local_140 = uVar11;
  if ((long)param_2 <= (long)uVar11) {
    local_140 = param_2;
  }
  uVar12 = local_140 * local_f8;
  uVar1 = uVar8;
  if ((long)param_3 <= (long)uVar8) {
    uVar1 = param_3;
  }
  local_160 = param_7;
  local_120 = param_5;
  local_108 = param_9;
  local_f0 = param_6;
  local_d0 = param_8;
  if (uVar12 >> 0x3e != 0) goto LAB_00a35e14;
  puVar6 = (undefined1 *)*param_11;
  plVar16 = &local_190;
  local_b8 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (uVar12 < 0x8001) {
      local_b8 = (undefined1 *)((long)&local_190 - (uVar12 * 4 + 0x1e & 0xfffffffffffffff0));
      puVar6 = (undefined1 *)0x0;
      plVar16 = (long *)local_b8;
    }
    else {
      pvVar4 = malloc(uVar12 * 4 + 0x10);
      if (pvVar4 == (void *)0x0) {
LAB_00a35e14:
        uVar5 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_b8 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_b8 + -8) = pvVar4;
      if (local_b8 == (undefined1 *)0x0) goto LAB_00a35e14;
      puVar6 = (undefined1 *)*param_11;
      plVar16 = &local_190;
    }
  }
  puVar2 = local_b8;
  if (puVar6 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  local_170 = uVar1 * local_f8;
  if (local_170 >> 0x3e != 0) {
    uVar5 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00a35e4c to 00a35e63 has its CatchHandler @ 00a35e94 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar7 = (undefined1 *)param_11[1];
  puVar6 = puVar7;
  if (puVar7 == (undefined1 *)0x0) {
    if (0x8000 < local_170) {
      local_148 = param_2;
      pvVar4 = malloc(local_170 * 4 + 0x10);
      if (pvVar4 != (void *)0x0) {
        puVar6 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar6 + -8) = pvVar4;
        if (puVar6 != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)param_11[1];
          param_2 = local_148;
          goto LAB_00a35a64;
        }
      }
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a35e74 to 00a35e8b has its CatchHandler @ 00a35e90 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar16 = (long *)((long)plVar16 + -(local_170 * 4 + 0x1e & 0xfffffffffffffff0));
    puVar7 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)plVar16;
  }
LAB_00a35a64:
  local_188 = puVar6;
  if (puVar7 != (undefined1 *)0x0) {
    local_188 = (undefined1 *)0x0;
  }
  local_190 = lVar10;
  local_180 = puVar2;
  local_178 = uVar12;
  if (0 < (long)param_2) {
    local_164 = (uint)((long)uVar8 < (long)param_3 ||
                      (local_f8 != param_4 || (long)param_2 <= (long)uVar11));
    local_100 = local_f8 << 2;
    local_150 = local_140 << 2;
    local_158 = local_f0 * local_140 * 4;
    local_d8 = local_d0 * uVar1 * 4;
    local_c8 = param_10 * uVar1 * 4;
    local_c0 = param_10;
    local_138 = 0;
    local_130 = local_120;
    local_148 = param_2;
    local_128 = param_4;
    do {
      uVar11 = local_138 + local_140;
      uVar8 = local_148;
      if ((long)uVar11 <= (long)local_148) {
        uVar8 = uVar11;
      }
      if (0 < (long)param_4) {
        local_b0 = uVar8 - local_138;
        if ((long)param_3 < 1) {
          lVar15 = 0;
          lVar10 = 0;
          lVar14 = local_130;
          uVar8 = local_f8;
          local_138 = uVar11;
          do {
            uVar11 = param_4;
            if ((long)uVar8 <= (long)param_4) {
              uVar11 = uVar8;
            }
            lStack_a0 = local_f0;
                    /* try { // try from 00a35d54 to 00a35d6b has its CatchHandler @ 00a35ea4 */
            local_a8 = lVar14;
            FUN_009a46a4(auStack_88,local_b8,&local_a8,uVar11 + lVar15,local_b0,0,0);
            lVar10 = lVar10 + local_f8;
            uVar8 = uVar8 + local_f8;
            lVar15 = lVar15 - local_f8;
            lVar14 = lVar14 + local_100;
            uVar11 = local_138;
          } while (lVar10 < (long)param_4);
        }
        else {
          local_110 = local_138 * local_f0;
          local_114 = local_164 | local_138 == 0;
          uVar8 = 0;
          lVar10 = local_160;
          local_138 = uVar11;
          do {
            uVar11 = uVar8 + local_f8;
            local_a8 = local_120 + (uVar8 + local_110) * 4;
            if ((long)uVar11 <= (long)param_4) {
              param_4 = uVar11;
            }
            lVar14 = param_4 - uVar8;
            lStack_a0 = local_f0;
                    /* try { // try from 00a35be4 to 00a35bff has its CatchHandler @ 00a35ea8 */
            FUN_009a46a4(auStack_88,local_b8,&local_a8,lVar14,local_b0,0,0);
            local_e8 = uVar11;
            lStack_e0 = lVar10;
            if ((local_114 & 1) == 0) {
              lVar9 = 0;
              lVar10 = 0;
              uVar11 = uVar1;
              lVar15 = local_108;
              do {
                lVar13 = local_b0;
                puVar2 = local_b8;
                uVar8 = param_3;
                if ((long)uVar11 <= (long)param_3) {
                  uVar8 = uVar11;
                }
                lStack_a0 = local_c0;
                    /* try { // try from 00a35cdc to 00a35d0f has its CatchHandler @ 00a35eb4 */
                local_a8 = lVar15;
                *(undefined8 *)((long)plVar16 + -0x18) = 0;
                *(undefined8 *)((long)plVar16 + -0x10) = 0;
                *(undefined8 *)((long)plVar16 + -0x20) = 0xffffffffffffffff;
                FUN_009a4918(param_1,auStack_98,&local_a8,puVar2,puVar6,lVar13,lVar14,uVar8 + lVar9,
                             0xffffffffffffffff);
                lVar10 = lVar10 + uVar1;
                uVar11 = uVar11 + uVar1;
                lVar15 = lVar15 + local_c8;
                lVar9 = lVar9 - uVar1;
              } while (lVar10 < (long)param_3);
            }
            else {
              lVar13 = 0;
              lVar15 = 0;
              lVar9 = local_108;
              uVar11 = uVar1;
              do {
                uVar8 = param_3;
                if ((long)uVar11 <= (long)param_3) {
                  uVar8 = uVar11;
                }
                lStack_a0 = local_d0;
                    /* try { // try from 00a35c30 to 00a35c4f has its CatchHandler @ 00a35eb0 */
                local_a8 = lVar10;
                FUN_009a42e0(auStack_90,puVar6,&local_a8,lVar14,uVar8 + lVar13,0,0);
                lVar3 = local_b0;
                puVar2 = local_b8;
                lStack_a0 = local_c0;
                    /* try { // try from 00a35c58 to 00a35c8f has its CatchHandler @ 00a35eac */
                local_a8 = lVar9;
                *(undefined8 *)((long)plVar16 + -0x18) = 0;
                *(undefined8 *)((long)plVar16 + -0x10) = 0;
                *(undefined8 *)((long)plVar16 + -0x20) = 0xffffffffffffffff;
                FUN_009a4918(param_1,auStack_98,&local_a8,puVar2,puVar6,lVar3,lVar14,uVar8 + lVar13,
                             0xffffffffffffffff);
                lVar15 = lVar15 + uVar1;
                uVar11 = uVar11 + uVar1;
                lVar9 = lVar9 + local_c8;
                lVar13 = lVar13 - uVar1;
                lVar10 = lVar10 + local_d8;
              } while (lVar15 < (long)param_3);
            }
            lVar10 = lStack_e0 + local_100;
            uVar8 = local_e8;
            param_4 = local_128;
            uVar11 = local_138;
          } while ((long)local_e8 < (long)local_128);
        }
      }
      local_138 = uVar11;
      local_130 = local_130 + local_158;
      local_108 = local_108 + local_150;
    } while ((long)local_138 < (long)local_148);
  }
  if ((0x8000 < local_170) && (local_188 != (undefined1 *)0x0)) {
    free(*(void **)(local_188 + -8));
  }
  lVar10 = local_190;
  if ((0x8000 < local_178) && (local_180 != (undefined1 *)0x0)) {
    free(*(void **)(local_180 + -8));
  }
  if (*(long *)(lVar10 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a35f08  FUN_00a35f08  size=1308

void FUN_00a35f08(float param_1,ulong param_2,long param_3,long *param_4,long *param_5,long param_6)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  float fVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  undefined8 *puVar23;
  float *pfVar24;
  long lVar25;
  ulong uVar26;
  float *pfVar27;
  long lVar28;
  float *pfVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar37;
  undefined8 uVar36;
  float fVar38;
  float fVar40;
  undefined8 uVar39;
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
  float fVar63;
  float fVar64;
  
  uVar9 = param_4[1];
  lVar11 = 0x10;
  if (0x7c < (uVar9 >> 6 & 0xffffffffffffff)) {
    lVar11 = 4;
  }
  lVar3 = param_3;
  if (0x7f < param_3) {
    lVar3 = lVar11;
  }
  if (0 < param_3) {
    lVar12 = *param_4;
    lVar13 = uVar9 * 4;
    fVar30 = param_1 * 0.0;
    lVar10 = 0;
    lVar11 = 0;
    lVar14 = lVar3 * uVar9 * 4;
    puVar15 = (undefined8 *)(lVar12 + 0x40);
    lVar16 = lVar12;
    lVar17 = 0;
    do {
      lVar2 = lVar17 + lVar3;
      lVar4 = param_3;
      if (lVar2 <= param_3) {
        lVar4 = lVar2;
      }
      if ((long)param_2 < 0x20) {
        uVar19 = 0;
      }
      else if (lVar17 < lVar4) {
        uVar19 = 0;
        puVar20 = puVar15;
        do {
          fVar53 = 0.0;
          fVar54 = 0.0;
          fVar55 = 0.0;
          fVar56 = 0.0;
          fVar57 = 0.0;
          fVar58 = 0.0;
          fVar59 = 0.0;
          fVar60 = 0.0;
          fVar61 = 0.0;
          fVar62 = 0.0;
          fVar63 = 0.0;
          fVar64 = 0.0;
          fVar49 = 0.0;
          fVar50 = 0.0;
          fVar51 = 0.0;
          fVar52 = 0.0;
          fVar41 = 0.0;
          fVar42 = 0.0;
          fVar43 = 0.0;
          fVar44 = 0.0;
          fVar45 = 0.0;
          fVar46 = 0.0;
          fVar47 = 0.0;
          fVar48 = 0.0;
          fVar35 = 0.0;
          fVar37 = 0.0;
          fVar38 = 0.0;
          fVar40 = 0.0;
          pfVar27 = (float *)(*param_5 + lVar11 * param_5[1]);
          fVar31 = 0.0;
          fVar32 = 0.0;
          fVar33 = 0.0;
          fVar34 = 0.0;
          puVar23 = puVar20;
          lVar25 = lVar17;
          do {
            fVar6 = *pfVar27;
            pfVar27 = pfVar27 + param_5[1];
            lVar25 = lVar25 + 1;
            fVar53 = fVar53 + fVar6 * (float)puVar23[-8];
            fVar54 = fVar54 + fVar6 * (float)((ulong)puVar23[-8] >> 0x20);
            fVar55 = fVar55 + fVar6 * (float)puVar23[-7];
            fVar56 = fVar56 + fVar6 * (float)((ulong)puVar23[-7] >> 0x20);
            fVar57 = fVar57 + fVar6 * (float)puVar23[-6];
            fVar58 = fVar58 + fVar6 * (float)((ulong)puVar23[-6] >> 0x20);
            fVar59 = fVar59 + fVar6 * (float)puVar23[-5];
            fVar60 = fVar60 + fVar6 * (float)((ulong)puVar23[-5] >> 0x20);
            fVar61 = fVar61 + fVar6 * (float)puVar23[-4];
            fVar62 = fVar62 + fVar6 * (float)((ulong)puVar23[-4] >> 0x20);
            fVar63 = fVar63 + fVar6 * (float)puVar23[-3];
            fVar64 = fVar64 + fVar6 * (float)((ulong)puVar23[-3] >> 0x20);
            fVar49 = fVar49 + fVar6 * (float)puVar23[-2];
            fVar50 = fVar50 + fVar6 * (float)((ulong)puVar23[-2] >> 0x20);
            fVar51 = fVar51 + fVar6 * (float)puVar23[-1];
            fVar52 = fVar52 + fVar6 * (float)((ulong)puVar23[-1] >> 0x20);
            fVar41 = fVar41 + fVar6 * (float)*puVar23;
            fVar42 = fVar42 + fVar6 * (float)((ulong)*puVar23 >> 0x20);
            fVar43 = fVar43 + fVar6 * (float)puVar23[1];
            fVar44 = fVar44 + fVar6 * (float)((ulong)puVar23[1] >> 0x20);
            puVar1 = puVar23 + 4;
            puVar7 = puVar23 + 5;
            puVar5 = puVar23 + 6;
            puVar8 = puVar23 + 7;
            fVar45 = fVar45 + fVar6 * (float)puVar23[2];
            fVar46 = fVar46 + fVar6 * (float)((ulong)puVar23[2] >> 0x20);
            fVar47 = fVar47 + fVar6 * (float)puVar23[3];
            fVar48 = fVar48 + fVar6 * (float)((ulong)puVar23[3] >> 0x20);
            puVar23 = (undefined8 *)((long)puVar23 + lVar13);
            fVar35 = fVar35 + fVar6 * (float)*puVar1;
            fVar37 = fVar37 + fVar6 * (float)((ulong)*puVar1 >> 0x20);
            fVar38 = fVar38 + fVar6 * (float)*puVar7;
            fVar40 = fVar40 + fVar6 * (float)((ulong)*puVar7 >> 0x20);
            fVar31 = fVar31 + fVar6 * (float)*puVar5;
            fVar32 = fVar32 + fVar6 * (float)((ulong)*puVar5 >> 0x20);
            fVar33 = fVar33 + fVar6 * (float)*puVar8;
            fVar34 = fVar34 + fVar6 * (float)((ulong)*puVar8 >> 0x20);
          } while (lVar25 < lVar4);
          puVar23 = (undefined8 *)(param_6 + uVar19 * 4);
          uVar19 = uVar19 + 0x20;
          puVar20 = puVar20 + 0x10;
          puVar23[1] = CONCAT44((float)((ulong)puVar23[1] >> 0x20) + param_1 * fVar56,
                                (float)puVar23[1] + param_1 * fVar55);
          *puVar23 = CONCAT44((float)((ulong)*puVar23 >> 0x20) + param_1 * fVar54,
                              (float)*puVar23 + param_1 * fVar53);
          puVar23[3] = CONCAT44((float)((ulong)puVar23[3] >> 0x20) + param_1 * fVar60,
                                (float)puVar23[3] + param_1 * fVar59);
          puVar23[2] = CONCAT44((float)((ulong)puVar23[2] >> 0x20) + param_1 * fVar58,
                                (float)puVar23[2] + param_1 * fVar57);
          puVar23[5] = CONCAT44((float)((ulong)puVar23[5] >> 0x20) + param_1 * fVar64,
                                (float)puVar23[5] + param_1 * fVar63);
          puVar23[4] = CONCAT44((float)((ulong)puVar23[4] >> 0x20) + param_1 * fVar62,
                                (float)puVar23[4] + param_1 * fVar61);
          puVar23[7] = CONCAT44((float)((ulong)puVar23[7] >> 0x20) + param_1 * fVar52,
                                (float)puVar23[7] + param_1 * fVar51);
          puVar23[6] = CONCAT44((float)((ulong)puVar23[6] >> 0x20) + param_1 * fVar50,
                                (float)puVar23[6] + param_1 * fVar49);
          puVar23[9] = CONCAT44((float)((ulong)puVar23[9] >> 0x20) + param_1 * fVar44,
                                (float)puVar23[9] + param_1 * fVar43);
          puVar23[8] = CONCAT44((float)((ulong)puVar23[8] >> 0x20) + param_1 * fVar42,
                                (float)puVar23[8] + param_1 * fVar41);
          puVar23[0xb] = CONCAT44((float)((ulong)puVar23[0xb] >> 0x20) + param_1 * fVar48,
                                  (float)puVar23[0xb] + param_1 * fVar47);
          puVar23[10] = CONCAT44((float)((ulong)puVar23[10] >> 0x20) + param_1 * fVar46,
                                 (float)puVar23[10] + param_1 * fVar45);
          puVar23[0xd] = CONCAT44((float)((ulong)puVar23[0xd] >> 0x20) + param_1 * fVar40,
                                  (float)puVar23[0xd] + param_1 * fVar38);
          puVar23[0xc] = CONCAT44((float)((ulong)puVar23[0xc] >> 0x20) + param_1 * fVar37,
                                  (float)puVar23[0xc] + param_1 * fVar35);
          puVar23[0xf] = CONCAT44((float)((ulong)puVar23[0xf] >> 0x20) + param_1 * fVar34,
                                  (float)puVar23[0xf] + param_1 * fVar33);
          puVar23[0xe] = CONCAT44((float)((ulong)puVar23[0xe] >> 0x20) + param_1 * fVar32,
                                  (float)puVar23[0xe] + param_1 * fVar31);
        } while ((long)uVar19 < (long)(param_2 - 0x1f));
      }
      else {
        uVar19 = 0;
        puVar20 = (undefined8 *)(param_6 + 0x40);
        do {
          uVar19 = uVar19 + 0x20;
          puVar20[-7] = CONCAT44((float)((ulong)puVar20[-7] >> 0x20) + param_1 * 0.0,
                                 (float)puVar20[-7] + param_1 * 0.0);
          puVar20[-8] = CONCAT44((float)((ulong)puVar20[-8] >> 0x20) + param_1 * 0.0,
                                 (float)puVar20[-8] + param_1 * 0.0);
          puVar20[-5] = CONCAT44((float)((ulong)puVar20[-5] >> 0x20) + param_1 * 0.0,
                                 (float)puVar20[-5] + param_1 * 0.0);
          puVar20[-6] = CONCAT44((float)((ulong)puVar20[-6] >> 0x20) + param_1 * 0.0,
                                 (float)puVar20[-6] + param_1 * 0.0);
          puVar20[-3] = CONCAT44((float)((ulong)puVar20[-3] >> 0x20) + param_1 * 0.0,
                                 (float)puVar20[-3] + param_1 * 0.0);
          puVar20[-4] = CONCAT44((float)((ulong)puVar20[-4] >> 0x20) + param_1 * 0.0,
                                 (float)puVar20[-4] + param_1 * 0.0);
          puVar20[-1] = CONCAT44((float)((ulong)puVar20[-1] >> 0x20) + param_1 * 0.0,
                                 (float)puVar20[-1] + param_1 * 0.0);
          puVar20[-2] = CONCAT44((float)((ulong)puVar20[-2] >> 0x20) + param_1 * 0.0,
                                 (float)puVar20[-2] + param_1 * 0.0);
          puVar20[1] = CONCAT44((float)((ulong)puVar20[1] >> 0x20) + param_1 * 0.0,
                                (float)puVar20[1] + param_1 * 0.0);
          *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) + param_1 * 0.0,
                              (float)*puVar20 + param_1 * 0.0);
          puVar20[3] = CONCAT44((float)((ulong)puVar20[3] >> 0x20) + param_1 * 0.0,
                                (float)puVar20[3] + param_1 * 0.0);
          puVar20[2] = CONCAT44((float)((ulong)puVar20[2] >> 0x20) + param_1 * 0.0,
                                (float)puVar20[2] + param_1 * 0.0);
          puVar20[5] = CONCAT44((float)((ulong)puVar20[5] >> 0x20) + param_1 * 0.0,
                                (float)puVar20[5] + param_1 * 0.0);
          puVar20[4] = CONCAT44((float)((ulong)puVar20[4] >> 0x20) + param_1 * 0.0,
                                (float)puVar20[4] + param_1 * 0.0);
          puVar20[7] = CONCAT44((float)((ulong)puVar20[7] >> 0x20) + param_1 * 0.0,
                                (float)puVar20[7] + param_1 * 0.0);
          puVar20[6] = CONCAT44((float)((ulong)puVar20[6] >> 0x20) + param_1 * 0.0,
                                (float)puVar20[6] + param_1 * 0.0);
          puVar20 = puVar20 + 0x10;
        } while ((long)uVar19 < (long)(param_2 - 0x1f));
      }
      if ((long)uVar19 < (long)(param_2 - 0xf)) {
        fVar35 = 0.0;
        fVar37 = 0.0;
        fVar38 = 0.0;
        fVar40 = 0.0;
        fVar41 = 0.0;
        fVar42 = 0.0;
        fVar43 = 0.0;
        fVar44 = 0.0;
        fVar45 = 0.0;
        fVar46 = 0.0;
        fVar47 = 0.0;
        fVar48 = 0.0;
        fVar31 = 0.0;
        fVar32 = 0.0;
        fVar33 = 0.0;
        fVar34 = 0.0;
        if (lVar17 < lVar4) {
          fVar31 = 0.0;
          fVar32 = 0.0;
          fVar33 = 0.0;
          fVar34 = 0.0;
          fVar45 = 0.0;
          fVar46 = 0.0;
          fVar47 = 0.0;
          fVar48 = 0.0;
          fVar41 = 0.0;
          fVar42 = 0.0;
          fVar43 = 0.0;
          fVar44 = 0.0;
          puVar20 = (undefined8 *)(lVar12 + (uVar19 + lVar10) * 4);
          pfVar27 = (float *)(*param_5 + param_5[1] * lVar11);
          fVar35 = 0.0;
          fVar37 = 0.0;
          fVar38 = 0.0;
          fVar40 = 0.0;
          lVar25 = lVar17;
          do {
            fVar49 = *pfVar27;
            pfVar27 = pfVar27 + param_5[1];
            lVar25 = lVar25 + 1;
            fVar31 = fVar31 + fVar49 * (float)*puVar20;
            fVar32 = fVar32 + fVar49 * (float)((ulong)*puVar20 >> 0x20);
            fVar33 = fVar33 + fVar49 * (float)puVar20[1];
            fVar34 = fVar34 + fVar49 * (float)((ulong)puVar20[1] >> 0x20);
            fVar45 = fVar45 + fVar49 * (float)puVar20[2];
            fVar46 = fVar46 + fVar49 * (float)((ulong)puVar20[2] >> 0x20);
            fVar47 = fVar47 + fVar49 * (float)puVar20[3];
            fVar48 = fVar48 + fVar49 * (float)((ulong)puVar20[3] >> 0x20);
            fVar41 = fVar41 + fVar49 * (float)puVar20[4];
            fVar42 = fVar42 + fVar49 * (float)((ulong)puVar20[4] >> 0x20);
            fVar43 = fVar43 + fVar49 * (float)puVar20[5];
            fVar44 = fVar44 + fVar49 * (float)((ulong)puVar20[5] >> 0x20);
            fVar35 = fVar35 + fVar49 * (float)puVar20[6];
            fVar37 = fVar37 + fVar49 * (float)((ulong)puVar20[6] >> 0x20);
            fVar38 = fVar38 + fVar49 * (float)puVar20[7];
            fVar40 = fVar40 + fVar49 * (float)((ulong)puVar20[7] >> 0x20);
            puVar20 = (undefined8 *)((long)puVar20 + lVar13);
          } while (lVar25 < lVar4);
        }
        puVar20 = (undefined8 *)(param_6 + uVar19 * 4);
        uVar19 = uVar19 | 0x10;
        puVar20[1] = CONCAT44((float)((ulong)puVar20[1] >> 0x20) + param_1 * fVar34,
                              (float)puVar20[1] + param_1 * fVar33);
        *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) + param_1 * fVar32,
                            (float)*puVar20 + param_1 * fVar31);
        puVar20[3] = CONCAT44((float)((ulong)puVar20[3] >> 0x20) + param_1 * fVar48,
                              (float)puVar20[3] + param_1 * fVar47);
        puVar20[2] = CONCAT44((float)((ulong)puVar20[2] >> 0x20) + param_1 * fVar46,
                              (float)puVar20[2] + param_1 * fVar45);
        puVar20[5] = CONCAT44((float)((ulong)puVar20[5] >> 0x20) + param_1 * fVar44,
                              (float)puVar20[5] + param_1 * fVar43);
        puVar20[4] = CONCAT44((float)((ulong)puVar20[4] >> 0x20) + param_1 * fVar42,
                              (float)puVar20[4] + param_1 * fVar41);
        puVar20[7] = CONCAT44((float)((ulong)puVar20[7] >> 0x20) + param_1 * fVar40,
                              (float)puVar20[7] + param_1 * fVar38);
        puVar20[6] = CONCAT44((float)((ulong)puVar20[6] >> 0x20) + param_1 * fVar37,
                              (float)puVar20[6] + param_1 * fVar35);
      }
      if ((long)uVar19 < (long)(param_2 - 0xb)) {
        fVar35 = 0.0;
        fVar37 = 0.0;
        fVar38 = 0.0;
        fVar40 = 0.0;
        fVar41 = 0.0;
        fVar42 = 0.0;
        fVar43 = 0.0;
        fVar44 = 0.0;
        fVar31 = 0.0;
        fVar32 = 0.0;
        fVar33 = 0.0;
        fVar34 = 0.0;
        if (lVar17 < lVar4) {
          lVar21 = uVar19 << 2;
          fVar31 = 0.0;
          fVar32 = 0.0;
          fVar33 = 0.0;
          fVar34 = 0.0;
          fVar41 = 0.0;
          fVar42 = 0.0;
          fVar43 = 0.0;
          fVar44 = 0.0;
          pfVar27 = (float *)(*param_5 + param_5[1] * lVar11);
          fVar35 = 0.0;
          fVar37 = 0.0;
          fVar38 = 0.0;
          fVar40 = 0.0;
          lVar25 = lVar17;
          do {
            puVar20 = (undefined8 *)(lVar16 + lVar21);
            fVar45 = *pfVar27;
            pfVar27 = pfVar27 + param_5[1];
            lVar25 = lVar25 + 1;
            fVar31 = fVar31 + fVar45 * (float)*puVar20;
            fVar32 = fVar32 + fVar45 * (float)((ulong)*puVar20 >> 0x20);
            fVar33 = fVar33 + fVar45 * (float)puVar20[1];
            fVar34 = fVar34 + fVar45 * (float)((ulong)puVar20[1] >> 0x20);
            fVar41 = fVar41 + fVar45 * (float)puVar20[2];
            fVar42 = fVar42 + fVar45 * (float)((ulong)puVar20[2] >> 0x20);
            fVar43 = fVar43 + fVar45 * (float)puVar20[3];
            fVar44 = fVar44 + fVar45 * (float)((ulong)puVar20[3] >> 0x20);
            fVar35 = fVar35 + fVar45 * (float)puVar20[4];
            fVar37 = fVar37 + fVar45 * (float)((ulong)puVar20[4] >> 0x20);
            fVar38 = fVar38 + fVar45 * (float)puVar20[5];
            fVar40 = fVar40 + fVar45 * (float)((ulong)puVar20[5] >> 0x20);
            lVar21 = lVar21 + lVar13;
          } while (lVar25 < lVar4);
        }
        puVar20 = (undefined8 *)(param_6 + uVar19 * 4);
        uVar19 = uVar19 + 0xc;
        puVar20[1] = CONCAT44((float)((ulong)puVar20[1] >> 0x20) + param_1 * fVar34,
                              (float)puVar20[1] + param_1 * fVar33);
        *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) + param_1 * fVar32,
                            (float)*puVar20 + param_1 * fVar31);
        puVar20[3] = CONCAT44((float)((ulong)puVar20[3] >> 0x20) + param_1 * fVar44,
                              (float)puVar20[3] + param_1 * fVar43);
        puVar20[2] = CONCAT44((float)((ulong)puVar20[2] >> 0x20) + param_1 * fVar42,
                              (float)puVar20[2] + param_1 * fVar41);
        puVar20[5] = CONCAT44((float)((ulong)puVar20[5] >> 0x20) + param_1 * fVar40,
                              (float)puVar20[5] + param_1 * fVar38);
        puVar20[4] = CONCAT44((float)((ulong)puVar20[4] >> 0x20) + param_1 * fVar37,
                              (float)puVar20[4] + param_1 * fVar35);
      }
      if ((long)uVar19 < (long)(param_2 - 7)) {
        fVar35 = 0.0;
        fVar37 = 0.0;
        fVar38 = 0.0;
        fVar40 = 0.0;
        fVar31 = 0.0;
        fVar32 = 0.0;
        fVar33 = 0.0;
        fVar34 = 0.0;
        if (lVar17 < lVar4) {
          lVar21 = uVar19 << 2;
          fVar31 = 0.0;
          fVar32 = 0.0;
          fVar33 = 0.0;
          fVar34 = 0.0;
          pfVar27 = (float *)(*param_5 + param_5[1] * lVar11);
          fVar35 = 0.0;
          fVar37 = 0.0;
          fVar38 = 0.0;
          fVar40 = 0.0;
          lVar25 = lVar17;
          do {
            puVar20 = (undefined8 *)(lVar16 + lVar21);
            fVar41 = *pfVar27;
            pfVar27 = pfVar27 + param_5[1];
            lVar25 = lVar25 + 1;
            lVar21 = lVar21 + lVar13;
            fVar35 = fVar35 + fVar41 * (float)*puVar20;
            fVar37 = fVar37 + fVar41 * (float)((ulong)*puVar20 >> 0x20);
            fVar38 = fVar38 + fVar41 * (float)puVar20[1];
            fVar40 = fVar40 + fVar41 * (float)((ulong)puVar20[1] >> 0x20);
            fVar31 = fVar31 + fVar41 * (float)puVar20[2];
            fVar32 = fVar32 + fVar41 * (float)((ulong)puVar20[2] >> 0x20);
            fVar33 = fVar33 + fVar41 * (float)puVar20[3];
            fVar34 = fVar34 + fVar41 * (float)((ulong)puVar20[3] >> 0x20);
          } while (lVar25 < lVar4);
        }
        puVar20 = (undefined8 *)(param_6 + uVar19 * 4);
        uVar19 = uVar19 + 8;
        puVar20[1] = CONCAT44((float)((ulong)puVar20[1] >> 0x20) + param_1 * fVar40,
                              (float)puVar20[1] + param_1 * fVar38);
        *puVar20 = CONCAT44((float)((ulong)*puVar20 >> 0x20) + param_1 * fVar37,
                            (float)*puVar20 + param_1 * fVar35);
        puVar20[3] = CONCAT44((float)((ulong)puVar20[3] >> 0x20) + param_1 * fVar34,
                              (float)puVar20[3] + param_1 * fVar33);
        puVar20[2] = CONCAT44((float)((ulong)puVar20[2] >> 0x20) + param_1 * fVar32,
                              (float)puVar20[2] + param_1 * fVar31);
      }
      if ((long)uVar19 < (long)(param_2 - 3)) {
        fVar31 = 0.0;
        fVar32 = 0.0;
        fVar33 = 0.0;
        fVar34 = 0.0;
        lVar25 = uVar19 * 4;
        if (lVar17 < lVar4) {
          fVar31 = 0.0;
          fVar32 = 0.0;
          fVar33 = 0.0;
          fVar34 = 0.0;
          pfVar27 = (float *)(*param_5 + param_5[1] * lVar11);
          lVar28 = lVar25;
          lVar21 = lVar17;
          do {
            fVar35 = *pfVar27;
            pfVar27 = pfVar27 + param_5[1];
            uVar39 = ((undefined8 *)(lVar16 + lVar28))[1];
            uVar36 = *(undefined8 *)(lVar16 + lVar28);
            lVar21 = lVar21 + 1;
            lVar28 = lVar28 + lVar13;
            fVar31 = fVar31 + fVar35 * (float)uVar36;
            fVar32 = fVar32 + fVar35 * (float)((ulong)uVar36 >> 0x20);
            fVar33 = fVar33 + fVar35 * (float)uVar39;
            fVar34 = fVar34 + fVar35 * (float)((ulong)uVar39 >> 0x20);
          } while (lVar21 < lVar4);
        }
        uVar39 = ((undefined8 *)(param_6 + lVar25))[1];
        uVar36 = *(undefined8 *)(param_6 + lVar25);
        uVar19 = uVar19 + 4;
        ((undefined8 *)(param_6 + lVar25))[1] =
             CONCAT44((float)((ulong)uVar39 >> 0x20) + param_1 * fVar34,
                      (float)uVar39 + param_1 * fVar33);
        *(undefined8 *)(param_6 + lVar25) =
             CONCAT44((float)((ulong)uVar36 >> 0x20) + param_1 * fVar32,
                      (float)uVar36 + param_1 * fVar31);
      }
      if ((long)uVar19 < (long)param_2) {
        if (lVar17 < lVar4) {
          pfVar27 = (float *)(lVar12 + (uVar19 + lVar10) * 4);
          do {
            fVar31 = 0.0;
            pfVar24 = (float *)(*param_5 + lVar11 * param_5[1]);
            pfVar29 = pfVar27;
            lVar25 = lVar17;
            do {
              fVar32 = *pfVar24;
              lVar25 = lVar25 + 1;
              pfVar24 = pfVar24 + param_5[1];
              fVar31 = *pfVar29 + fVar32 * fVar31;
              pfVar29 = pfVar29 + uVar9;
            } while (lVar25 < lVar4);
            lVar25 = uVar19 * 4;
            uVar19 = uVar19 + 1;
            pfVar27 = pfVar27 + 1;
            *(float *)(param_6 + lVar25) = fVar31 + param_1 * *(float *)(param_6 + lVar25);
          } while (uVar19 != param_2);
        }
        else {
          uVar18 = param_2 - uVar19;
          if (7 < uVar18) {
            uVar22 = uVar18 & 0xfffffffffffffff8;
            puVar20 = (undefined8 *)(param_6 + 0x10 + uVar19 * 4);
            uVar26 = uVar22;
            do {
              uVar26 = uVar26 - 8;
              puVar20[-1] = CONCAT44(fVar30 + (float)((ulong)puVar20[-1] >> 0x20),
                                     fVar30 + (float)puVar20[-1]);
              puVar20[-2] = CONCAT44(fVar30 + (float)((ulong)puVar20[-2] >> 0x20),
                                     fVar30 + (float)puVar20[-2]);
              puVar20[1] = CONCAT44(fVar30 + (float)((ulong)puVar20[1] >> 0x20),
                                    fVar30 + (float)puVar20[1]);
              *puVar20 = CONCAT44(fVar30 + (float)((ulong)*puVar20 >> 0x20),fVar30 + (float)*puVar20
                                 );
              puVar20 = puVar20 + 4;
            } while (uVar26 != 0);
            uVar19 = uVar19 + uVar22;
            if (uVar18 == uVar22) goto LAB_00a35fa4;
          }
          lVar17 = param_2 - uVar19;
          pfVar27 = (float *)(param_6 + uVar19 * 4);
          do {
            lVar17 = lVar17 + -1;
            *pfVar27 = fVar30 + *pfVar27;
            pfVar27 = pfVar27 + 1;
          } while (lVar17 != 0);
        }
      }
LAB_00a35fa4:
      lVar11 = lVar11 + lVar3 * 4;
      puVar15 = (undefined8 *)((long)puVar15 + lVar14);
      lVar10 = lVar10 + lVar3 * uVar9;
      lVar16 = lVar16 + lVar14;
      lVar17 = lVar2;
    } while (lVar2 < param_3);
  }
  return;
}


// ==== 00a36424  FUN_00a36424  size=1404

void FUN_00a36424(undefined8 param_1,ulong param_2,ulong param_3,ulong param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9,long param_10,ulong *param_11)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long local_190;
  undefined1 *local_188;
  undefined1 *local_180;
  ulong local_178;
  ulong local_170;
  uint local_164;
  long local_160;
  long local_158;
  ulong local_150;
  ulong local_148;
  ulong local_140;
  long local_138;
  long local_130;
  long local_128;
  ulong uStack_120;
  long local_118;
  ulong local_110;
  uint local_104;
  long local_100;
  long local_f8;
  ulong local_f0;
  ulong local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined1 *local_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar10 = tpidr_el0;
  local_80 = *(long *)(lVar10 + 0x28);
  uVar11 = param_11[2];
  uVar7 = param_11[3];
  local_f0 = param_11[4];
  local_148 = uVar11;
  if ((long)param_2 <= (long)uVar11) {
    local_148 = param_2;
  }
  uVar12 = local_148 * local_f0;
  uVar1 = uVar7;
  if ((long)param_3 <= (long)uVar7) {
    uVar1 = param_3;
  }
  local_160 = param_7;
  local_118 = param_5;
  local_100 = param_9;
  local_f8 = param_6;
  local_d0 = param_8;
  if (uVar12 >> 0x3e != 0) goto LAB_00a36924;
  puVar6 = (undefined1 *)*param_11;
  plVar16 = &local_190;
  local_b8 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (uVar12 < 0x8001) {
      local_b8 = (undefined1 *)((long)&local_190 - (uVar12 * 4 + 0x1e & 0xfffffffffffffff0));
      puVar6 = (undefined1 *)0x0;
      plVar16 = (long *)local_b8;
    }
    else {
      pvVar4 = malloc(uVar12 * 4 + 0x10);
      if (pvVar4 == (void *)0x0) {
LAB_00a36924:
        uVar5 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_b8 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_b8 + -8) = pvVar4;
      if (local_b8 == (undefined1 *)0x0) goto LAB_00a36924;
      puVar6 = (undefined1 *)*param_11;
      plVar16 = &local_190;
    }
  }
  puVar2 = local_b8;
  if (puVar6 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  local_170 = uVar1 * local_f0;
  if (local_170 >> 0x3e != 0) {
    uVar5 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00a3695c to 00a36973 has its CatchHandler @ 00a369a4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar8 = (undefined1 *)param_11[1];
  puVar6 = puVar8;
  if (puVar8 == (undefined1 *)0x0) {
    if (0x8000 < local_170) {
      local_150 = param_2;
      pvVar4 = malloc(local_170 * 4 + 0x10);
      if (pvVar4 != (void *)0x0) {
        puVar6 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar6 + -8) = pvVar4;
        if (puVar6 != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)param_11[1];
          param_2 = local_150;
          goto LAB_00a36584;
        }
      }
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a36984 to 00a3699b has its CatchHandler @ 00a369a0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar16 = (long *)((long)plVar16 + -(local_170 * 4 + 0x1e & 0xfffffffffffffff0));
    puVar8 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)plVar16;
  }
LAB_00a36584:
  local_188 = puVar6;
  if (puVar8 != (undefined1 *)0x0) {
    local_188 = (undefined1 *)0x0;
  }
  local_190 = lVar10;
  local_180 = puVar2;
  local_178 = uVar12;
  if (0 < (long)param_2) {
    local_164 = (uint)((long)uVar7 < (long)param_3 ||
                      (local_f0 != param_4 || (long)param_2 <= (long)uVar11));
    local_158 = local_148 << 2;
    local_140 = 0;
    local_128 = local_f0 << 2;
    local_130 = local_f0 * local_f8 * 4;
    local_d8 = local_d0 * uVar1 * 4;
    local_c8 = param_10 * uVar1 * 4;
    local_c0 = param_10;
    local_138 = local_118;
    local_150 = param_2;
    uStack_120 = param_4;
    do {
      uVar11 = local_140 + local_148;
      uVar7 = local_150;
      if ((long)uVar11 <= (long)local_150) {
        uVar7 = uVar11;
      }
      if (0 < (long)param_4) {
        local_b0 = uVar7 - local_140;
        if ((long)param_3 < 1) {
          lVar15 = 0;
          lVar10 = 0;
          lVar14 = local_138;
          uVar7 = local_f0;
          local_140 = uVar11;
          do {
            uVar11 = param_4;
            if ((long)uVar7 <= (long)param_4) {
              uVar11 = uVar7;
            }
            lStack_a0 = local_f8;
                    /* try { // try from 00a36864 to 00a3687b has its CatchHandler @ 00a369b4 */
            local_a8 = lVar14;
            FUN_009a7748(auStack_88,local_b8,&local_a8,uVar11 + lVar15,local_b0,0,0);
            lVar10 = lVar10 + local_f0;
            uVar7 = uVar7 + local_f0;
            lVar15 = lVar15 - local_f0;
            lVar14 = lVar14 + local_130;
            uVar11 = local_140;
          } while (lVar10 < (long)param_4);
        }
        else {
          local_104 = local_164 | local_140 == 0;
          uVar7 = 0;
          lVar10 = local_160;
          local_110 = local_140;
          do {
            local_140 = uVar11;
            uVar11 = uVar7 + local_f0;
            local_a8 = local_118 + (local_110 + uVar7 * local_f8) * 4;
            if ((long)uVar11 <= (long)param_4) {
              param_4 = uVar11;
            }
            lVar14 = param_4 - uVar7;
            lStack_a0 = local_f8;
                    /* try { // try from 00a366f0 to 00a3670b has its CatchHandler @ 00a369b8 */
            FUN_009a7748(auStack_88,local_b8,&local_a8,lVar14,local_b0,0,0);
            local_e8 = uVar11;
            lStack_e0 = lVar10;
            if ((local_104 & 1) == 0) {
              lVar9 = 0;
              lVar10 = 0;
              uVar11 = uVar1;
              lVar15 = local_100;
              do {
                lVar13 = local_b0;
                puVar2 = local_b8;
                uVar7 = param_3;
                if ((long)uVar11 <= (long)param_3) {
                  uVar7 = uVar11;
                }
                lStack_a0 = local_c0;
                    /* try { // try from 00a367ec to 00a3681f has its CatchHandler @ 00a369c4 */
                local_a8 = lVar15;
                *(undefined8 *)((long)plVar16 + -0x18) = 0;
                *(undefined8 *)((long)plVar16 + -0x10) = 0;
                *(undefined8 *)((long)plVar16 + -0x20) = 0xffffffffffffffff;
                FUN_009a4918(param_1,auStack_98,&local_a8,puVar2,puVar6,lVar13,lVar14,uVar7 + lVar9,
                             0xffffffffffffffff);
                lVar10 = lVar10 + uVar1;
                uVar11 = uVar11 + uVar1;
                lVar15 = lVar15 + local_c8;
                lVar9 = lVar9 - uVar1;
              } while (lVar10 < (long)param_3);
            }
            else {
              lVar13 = 0;
              lVar15 = 0;
              lVar9 = local_100;
              uVar11 = uVar1;
              do {
                uVar7 = param_3;
                if ((long)uVar11 <= (long)param_3) {
                  uVar7 = uVar11;
                }
                lStack_a0 = local_d0;
                    /* try { // try from 00a36740 to 00a3675f has its CatchHandler @ 00a369c0 */
                local_a8 = lVar10;
                FUN_009a42e0(auStack_90,puVar6,&local_a8,lVar14,uVar7 + lVar13,0,0);
                lVar3 = local_b0;
                puVar2 = local_b8;
                lStack_a0 = local_c0;
                    /* try { // try from 00a36768 to 00a3679f has its CatchHandler @ 00a369bc */
                local_a8 = lVar9;
                *(undefined8 *)((long)plVar16 + -0x18) = 0;
                *(undefined8 *)((long)plVar16 + -0x10) = 0;
                *(undefined8 *)((long)plVar16 + -0x20) = 0xffffffffffffffff;
                FUN_009a4918(param_1,auStack_98,&local_a8,puVar2,puVar6,lVar3,lVar14,uVar7 + lVar13,
                             0xffffffffffffffff);
                lVar15 = lVar15 + uVar1;
                uVar11 = uVar11 + uVar1;
                lVar9 = lVar9 + local_c8;
                lVar13 = lVar13 - uVar1;
                lVar10 = lVar10 + local_d8;
              } while (lVar15 < (long)param_3);
            }
            lVar10 = lStack_e0 + local_128;
            uVar7 = local_e8;
            param_4 = uStack_120;
            uVar11 = local_140;
          } while ((long)local_e8 < (long)uStack_120);
        }
      }
      local_140 = uVar11;
      local_138 = local_138 + local_158;
      local_100 = local_100 + local_158;
    } while ((long)local_140 < (long)local_150);
  }
  if ((0x8000 < local_170) && (local_188 != (undefined1 *)0x0)) {
    free(*(void **)(local_188 + -8));
  }
  lVar10 = local_190;
  if ((0x8000 < local_178) && (local_180 != (undefined1 *)0x0)) {
    free(*(void **)(local_180 + -8));
  }
  if (*(long *)(lVar10 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a36a18  FUN_00a36a18  size=664

void FUN_00a36a18(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x100);
  *(undefined8 *)(lVar1 + 0x108) = *(undefined8 *)(*(long *)param_1[1] + 0x108);
  *(undefined8 *)(lVar1 + 0x100) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x110);
  *(undefined8 *)(lVar1 + 0x118) = *(undefined8 *)(*(long *)param_1[1] + 0x118);
  *(undefined8 *)(lVar1 + 0x110) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x120);
  *(undefined8 *)(lVar1 + 0x128) = *(undefined8 *)(*(long *)param_1[1] + 0x128);
  *(undefined8 *)(lVar1 + 0x120) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x130);
  *(undefined8 *)(lVar1 + 0x138) = *(undefined8 *)(*(long *)param_1[1] + 0x138);
  *(undefined8 *)(lVar1 + 0x130) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x140);
  *(undefined8 *)(lVar1 + 0x148) = *(undefined8 *)(*(long *)param_1[1] + 0x148);
  *(undefined8 *)(lVar1 + 0x140) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x150);
  *(undefined8 *)(lVar1 + 0x158) = *(undefined8 *)(*(long *)param_1[1] + 0x158);
  *(undefined8 *)(lVar1 + 0x150) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x160);
  *(undefined8 *)(lVar1 + 0x168) = *(undefined8 *)(*(long *)param_1[1] + 0x168);
  *(undefined8 *)(lVar1 + 0x160) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x170);
  *(undefined8 *)(lVar1 + 0x178) = *(undefined8 *)(*(long *)param_1[1] + 0x178);
  *(undefined8 *)(lVar1 + 0x170) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x180);
  *(undefined8 *)(lVar1 + 0x188) = *(undefined8 *)(*(long *)param_1[1] + 0x188);
  *(undefined8 *)(lVar1 + 0x180) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 400);
  *(undefined8 *)(lVar1 + 0x198) = *(undefined8 *)(*(long *)param_1[1] + 0x198);
  *(undefined8 *)(lVar1 + 400) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1a0);
  *(undefined8 *)(lVar1 + 0x1a8) = *(undefined8 *)(*(long *)param_1[1] + 0x1a8);
  *(undefined8 *)(lVar1 + 0x1a0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1b0);
  *(undefined8 *)(lVar1 + 0x1b8) = *(undefined8 *)(*(long *)param_1[1] + 0x1b8);
  *(undefined8 *)(lVar1 + 0x1b0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1c0);
  *(undefined8 *)(lVar1 + 0x1c8) = *(undefined8 *)(*(long *)param_1[1] + 0x1c8);
  *(undefined8 *)(lVar1 + 0x1c0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1d0);
  *(undefined8 *)(lVar1 + 0x1d8) = *(undefined8 *)(*(long *)param_1[1] + 0x1d8);
  *(undefined8 *)(lVar1 + 0x1d0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1e0);
  *(undefined8 *)(lVar1 + 0x1e8) = *(undefined8 *)(*(long *)param_1[1] + 0x1e8);
  *(undefined8 *)(lVar1 + 0x1e0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x1f0);
  *(undefined8 *)(lVar1 + 0x1f8) = *(undefined8 *)(*(long *)param_1[1] + 0x1f8);
  *(undefined8 *)(lVar1 + 0x1f0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x200);
  *(undefined8 *)(lVar1 + 0x208) = *(undefined8 *)(*(long *)param_1[1] + 0x208);
  *(undefined8 *)(lVar1 + 0x200) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x210);
  *(undefined8 *)(lVar1 + 0x218) = *(undefined8 *)(*(long *)param_1[1] + 0x218);
  *(undefined8 *)(lVar1 + 0x210) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x220);
  *(undefined8 *)(lVar1 + 0x228) = *(undefined8 *)(*(long *)param_1[1] + 0x228);
  *(undefined8 *)(lVar1 + 0x220) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x230);
  *(undefined8 *)(lVar1 + 0x238) = *(undefined8 *)(*(long *)param_1[1] + 0x238);
  *(undefined8 *)(lVar1 + 0x230) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x240);
  *(undefined8 *)(lVar1 + 0x248) = *(undefined8 *)(*(long *)param_1[1] + 0x248);
  *(undefined8 *)(lVar1 + 0x240) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x250);
  *(undefined8 *)(lVar1 + 600) = *(undefined8 *)(*(long *)param_1[1] + 600);
  *(undefined8 *)(lVar1 + 0x250) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x260);
  *(undefined8 *)(lVar1 + 0x268) = *(undefined8 *)(*(long *)param_1[1] + 0x268);
  *(undefined8 *)(lVar1 + 0x260) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x270);
  *(undefined8 *)(lVar1 + 0x278) = *(undefined8 *)(*(long *)param_1[1] + 0x278);
  *(undefined8 *)(lVar1 + 0x270) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x280);
  *(undefined8 *)(lVar1 + 0x288) = *(undefined8 *)(*(long *)param_1[1] + 0x288);
  *(undefined8 *)(lVar1 + 0x280) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x290);
  *(undefined8 *)(lVar1 + 0x298) = *(undefined8 *)(*(long *)param_1[1] + 0x298);
  *(undefined8 *)(lVar1 + 0x290) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x2a0);
  *(undefined8 *)(lVar1 + 0x2a8) = *(undefined8 *)(*(long *)param_1[1] + 0x2a8);
  *(undefined8 *)(lVar1 + 0x2a0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x2b0);
  *(undefined8 *)(lVar1 + 0x2b8) = *(undefined8 *)(*(long *)param_1[1] + 0x2b8);
  *(undefined8 *)(lVar1 + 0x2b0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x2c0);
  *(undefined8 *)(lVar1 + 0x2c8) = *(undefined8 *)(*(long *)param_1[1] + 0x2c8);
  *(undefined8 *)(lVar1 + 0x2c0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x2d0);
  *(undefined8 *)(lVar1 + 0x2d8) = *(undefined8 *)(*(long *)param_1[1] + 0x2d8);
  *(undefined8 *)(lVar1 + 0x2d0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x2e0);
  *(undefined8 *)(lVar1 + 0x2e8) = *(undefined8 *)(*(long *)param_1[1] + 0x2e8);
  *(undefined8 *)(lVar1 + 0x2e0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x2f0);
  *(undefined8 *)(lVar1 + 0x2f8) = *(undefined8 *)(*(long *)param_1[1] + 0x2f8);
  *(undefined8 *)(lVar1 + 0x2f0) = uVar2;
  lVar1 = *(long *)*param_1;
  uVar2 = *(undefined8 *)(*(long *)param_1[1] + 0x300);
  *(undefined8 *)(lVar1 + 0x308) = *(undefined8 *)(*(long *)param_1[1] + 0x308);
  *(undefined8 *)(lVar1 + 0x300) = uVar2;
  return;
}


// ==== 00a36cb0  FUN_00a36cb0  size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a36cb0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined1 *puStack_130;
  undefined *local_128;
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
  puStack_130 = (undefined1 *)&local_170;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_140 = &uStack_168;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_138 = PTR_FUN_0199bb18;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_148 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_158 = 0;
  puStack_118 = PTR_FUN_0199bb28;
  local_128 = PTR_FUN_0199bb20;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a36d58 to 00a36d87 has its CatchHandler @ 00a36dcc */
  local_170 = param_8;
  uStack_168 = param_7;
  local_160 = param_1;
  local_150 = param_2;
  local_120 = param_9;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_5,param_6,0xfffaa,&local_160,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 00a36dec  FUN_00a36dec  size=144

void FUN_00a36dec(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00a36e7c(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00a36e7c  FUN_00a36e7c  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00a36e7c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00a36ed0 to 00a36ed7 has its CatchHandler @ 00a370ec */
  local_290 = auStack_278;
  FUN_00a37114(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00a3707c;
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
                    /* try { // try from 00a36f54 to 00a370e7 has its CatchHandler @ 00a370f0 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00a36fbc:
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
    goto LAB_00a36fbc;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00a37058:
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
    goto LAB_00a37058;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00a3707c:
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


// ==== 00a37114  FUN_00a37114  size=388

void FUN_00a37114(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 00a3716c to 00a37177 has its CatchHandler @ 00a372bc */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00a37190 to 00a3719b has its CatchHandler @ 00a372a0 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00a371a4 to 00a371af has its CatchHandler @ 00a37298 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00a371b0 to 00a371e3 has its CatchHandler @ 00a372a4 */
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
                    /* try { // try from 00a37218 to 00a37263 has its CatchHandler @ 00a372cc */
  FUN_00a372e8(&local_130,param_2);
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


// ==== 00a372e8  FUN_00a372e8  size=472

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00a372e8(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  uStack_28 = puVar2[3];
  uStack_30 = puVar2[2];
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 00a37330 to 00a37363 has its CatchHandler @ 00a375a8 */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 00a37364 to 00a37373 has its CatchHandler @ 00a374c0 */
  uVar1 = FUN_00a37614(param_1,&local_40,local_f8);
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
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  return uVar1;
}


// ==== 00a37614  FUN_00a37614  size=1596

long * FUN_00a37614(long *param_1,undefined4 *param_2,byte *param_3)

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
  int iVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 local_1b0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar11 = *(int *)(param_3 + 0xac);
  if (iVar11 == -2) {
    lVar10 = 6;
  }
  else if ((iVar11 == -1) || (lVar10 = (long)iVar11, iVar11 == 0)) {
    local_1b0 = 0;
    bVar7 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x00a37b54;
  }
  bVar7 = false;
  local_1b0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar10;
  bVar6 = param_3[0xb0];
joined_r0x00a37b54:
  if ((bVar6 & 1) == 0) {
    lVar10 = 0;
    lVar15 = *(long *)PTR_PTR_01997930;
    lVar3 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar5 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    puVar2 = PTR_DAT_01997938 + 0x10;
    uVar14 = 0;
    do {
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00a37be8 to 00a37bf7 has its CatchHandler @ 00a37c68 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f94a8(*(undefined4 *)((long)param_2 + lVar10),local_178 + 2);
                    /* try { // try from 00a37bf8 to 00a37c03 has its CatchHandler @ 00a37c64 */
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
      local_178[0] = lVar15;
      *(long *)((long)local_178 + *(long *)(lVar15 + -0x18)) = lVar3;
      local_178[2] = lVar5;
      apuStack_160[0] = puVar2;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      lVar10 = lVar10 + 4;
      uVar14 = uVar13;
    } while (lVar10 != 0x20);
  }
  else {
    uVar13 = 0;
  }
  lVar10 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar11 = *(int *)(lVar10 + 0x90);
  uVar12 = *(undefined8 *)(lVar10 + 0x18);
  if (iVar11 == -1) {
    FUN_018f668c(local_178,lVar10);
                    /* try { // try from 00a3769c to 00a376bb has its CatchHandler @ 00a37c50 */
    plVar9 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar8 = (**(code **)(*plVar9 + 0x38))(plVar9,0x20);
    FUN_0190cce0(local_178);
    iVar11 = (int)cVar8;
    *(int *)(lVar10 + 0x90) = iVar11;
  }
  uVar14 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar14 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  uVar14 = (ulong)(param_3[0x30] >> 1);
  pbVar4 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x38);
    pbVar4 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x91;
  FUN_01910e40(param_1,pbVar4,uVar14);
  if (uVar13 == 0) {
    FUN_018f94a8(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f94a8(param_2[1],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f94a8(param_2[2],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f94a8(param_2[3],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f94a8(param_2[4],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f94a8(param_2[5],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f94a8(param_2[6],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar14);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[1],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[2],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[3],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[4],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[5],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f94a8(param_2[6],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
  }
  FUN_018f94a8(param_2[7],param_1);
  uVar14 = (ulong)(param_3[0x48] >> 1);
  pbVar4 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x50);
    pbVar4 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  uVar14 = (ulong)(param_3[0x18] >> 1);
  pbVar4 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x20);
    pbVar4 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  if (!bVar7) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1b0;
  }
  if (uVar13 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar11;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 00a37cc8  FUN_00a37cc8  size=144

void FUN_00a37cc8(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00a37d58(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00a37d58  FUN_00a37d58  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00a37d58(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00a37dac to 00a37db3 has its CatchHandler @ 00a37fc8 */
  local_290 = auStack_278;
  FUN_00a37ff0(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00a37f58;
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
                    /* try { // try from 00a37e30 to 00a37fc3 has its CatchHandler @ 00a37fcc */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00a37e98:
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
    goto LAB_00a37e98;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00a37f34:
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
    goto LAB_00a37f34;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00a37f58:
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


// ==== 00a37ff0  FUN_00a37ff0  size=388

void FUN_00a37ff0(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 00a38048 to 00a38053 has its CatchHandler @ 00a38198 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00a3806c to 00a38077 has its CatchHandler @ 00a3817c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00a38080 to 00a3808b has its CatchHandler @ 00a38174 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00a3808c to 00a380bf has its CatchHandler @ 00a38180 */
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
                    /* try { // try from 00a380f4 to 00a3813f has its CatchHandler @ 00a381a8 */
  FUN_00a381c4(&local_130,param_2);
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


// ==== 00a381c4  FUN_00a381c4  size=472

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00a381c4(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_188 [8];
  void *local_178;
  ushort local_170 [8];
  void *local_160;
  ushort local_158 [8];
  void *local_148;
  ushort local_140 [8];
  void *local_130;
  ushort local_128;
  undefined1 local_126;
  void *local_118;
  ushort local_110;
  undefined1 local_10e;
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  byte local_e0;
  void *local_d0;
  byte local_c8;
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  byte local_68;
  void *local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  uStack_28 = puVar2[3];
  uStack_30 = puVar2[2];
  local_110 = 0x2002;
  local_10e = 0;
  local_128 = 0xa02;
  local_126 = 0;
  local_140[0] = 0;
  local_158[0] = 0;
  local_170[0] = 0;
  local_188[0] = 0;
                    /* try { // try from 00a3820c to 00a3823f has its CatchHandler @ 00a38484 */
  FUN_0092109c(local_f8,0xffffffff,0,&local_110,&local_128,local_140,local_158,local_170,local_188,
               0x20);
                    /* try { // try from 00a38240 to 00a3824f has its CatchHandler @ 00a3839c */
  uVar1 = FUN_00a37614(param_1,&local_40,local_f8);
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
  if ((local_f8[0] & 1) != 0) {
    free(local_e8);
  }
  if ((local_188[0] & 1) != 0) {
    free(local_178);
  }
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158[0] & 1) != 0) {
    free(local_148);
  }
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  return uVar1;
}


// ==== 00a384f0  FUN_00a384f0  size=144

void FUN_00a384f0(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00a38580(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00a38580  FUN_00a38580  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00a38580(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00a385d4 to 00a385db has its CatchHandler @ 00a387f0 */
  local_290 = auStack_278;
  FUN_00a38818(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00a38780;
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
                    /* try { // try from 00a38658 to 00a387eb has its CatchHandler @ 00a387f4 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00a386c0:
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
    goto LAB_00a386c0;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00a3875c:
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
    goto LAB_00a3875c;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00a38780:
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


// ==== 00a38818  FUN_00a38818  size=388

void FUN_00a38818(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 00a38870 to 00a3887b has its CatchHandler @ 00a389c0 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00a38894 to 00a3889f has its CatchHandler @ 00a389a4 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00a388a8 to 00a388b3 has its CatchHandler @ 00a3899c */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00a388b4 to 00a388e7 has its CatchHandler @ 00a389a8 */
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
                    /* try { // try from 00a3891c to 00a38967 has its CatchHandler @ 00a389d0 */
  FUN_00a389ec(&local_130,param_2);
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


// ==== 00a389ec  FUN_00a389ec  size=460

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00a389ec(undefined8 param_1,undefined8 param_2)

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
                    /* try { // try from 00a38a28 to 00a38a5b has its CatchHandler @ 00a38ca0 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 00a38a5c to 00a38a6b has its CatchHandler @ 00a38bb8 */
  uVar1 = FUN_00a38d0c(param_1,param_2,local_d8);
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


// ==== 00a38d0c  FUN_00a38d0c  size=1804

long * FUN_00a38d0c(long *param_1,long param_2,byte *param_3)

{
  undefined *puVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  long lVar15;
  undefined4 *puVar16;
  long lVar17;
  long lVar18;
  undefined8 local_1d0;
  ulong local_198;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar14 = *(int *)(param_3 + 0xac);
  if (iVar14 == -2) {
    lVar12 = 6;
  }
  else if ((iVar14 == -1) || (lVar12 = (long)iVar14, iVar14 == 0)) {
    local_1d0 = 0;
    bVar8 = true;
    bVar7 = param_3[0xb0];
    goto joined_r0x00a392ec;
  }
  bVar8 = false;
  local_1d0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar12;
  bVar7 = param_3[0xb0];
joined_r0x00a392ec:
  if ((bVar7 & 1) == 0) {
    local_198 = 0;
    lVar15 = 0;
    lVar18 = *(long *)PTR_PTR_01997930;
    lVar4 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar6 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    puVar1 = PTR_DAT_01997938 + 0x10;
    lVar12 = param_2;
    do {
      lVar17 = 0;
      do {
        FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00a393a0 to 00a393af has its CatchHandler @ 00a39430 */
        FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                     (long)param_1 + *(long *)(*param_1 + -0x18));
        FUN_018f94a8(*(undefined4 *)(lVar12 + lVar17),local_178 + 2);
                    /* try { // try from 00a393b0 to 00a393bb has its CatchHandler @ 00a3942c */
        FUN_018fa158(local_190,apuStack_160);
        if ((local_190[0] & 1) == 0) {
          uVar3 = (ulong)(local_190[0] >> 1);
          if ((long)(ulong)(local_190[0] >> 1) <= (long)local_198) {
            uVar3 = local_198;
          }
        }
        else {
          uVar3 = local_188;
          if ((long)local_188 <= (long)local_198) {
            uVar3 = local_198;
          }
          free(pvStack_180);
        }
        local_198 = uVar3;
        local_178[0] = lVar18;
        *(long *)((long)local_178 + *(long *)(lVar18 + -0x18)) = lVar4;
        local_178[2] = lVar6;
        apuStack_160[0] = puVar1;
        if ((local_120 & 1) != 0) {
          free(local_110);
        }
        FUN_018f6ec0(apuStack_160);
        FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
        thunk_FUN_018f67a0(auStack_f8);
        lVar17 = lVar17 + 4;
      } while (lVar17 != 0x20);
      lVar12 = lVar12 + 0x20;
      lVar15 = lVar15 + 1;
    } while (lVar15 != 8);
  }
  else {
    local_198 = 0;
  }
  lVar12 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar14 = *(int *)(lVar12 + 0x90);
  uVar13 = *(undefined8 *)(lVar12 + 0x18);
  if (iVar14 == -1) {
    FUN_018f668c(local_178,lVar12);
                    /* try { // try from 00a38d9c to 00a38dbb has its CatchHandler @ 00a39418 */
    plVar11 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar10 = (**(code **)(*plVar11 + 0x38))(plVar11,0x20);
    FUN_0190cce0(local_178);
    iVar14 = (int)cVar10;
    *(int *)(lVar12 + 0x90) = iVar14;
  }
  uVar3 = *(ulong *)(param_3 + 8);
  pbVar5 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
    uVar3 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar5,uVar3);
  pbVar5 = param_3 + 0x91;
  puVar16 = (undefined4 *)(param_2 + 0x80);
  lVar12 = -8;
  do {
    if (lVar12 != -8) {
      pbVar2 = param_3 + 0x79;
      uVar3 = (ulong)(param_3[0x78] >> 1);
      if ((param_3[0x78] & 1) != 0) {
        pbVar2 = *(byte **)(param_3 + 0x88);
        uVar3 = *(ulong *)(param_3 + 0x80);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
    }
    uVar3 = (ulong)(param_3[0x30] >> 1);
    pbVar2 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar3 = *(ulong *)(param_3 + 0x38);
      pbVar2 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar2,uVar3);
    if (local_198 == 0) {
      FUN_018f94a8(puVar16[-0x20],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f94a8(puVar16[-0x18],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f94a8(puVar16[-0x10],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f94a8(puVar16[-8],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f94a8(*puVar16,param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f94a8(puVar16[8],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f94a8(puVar16[0x10],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
    }
    else {
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f94a8(puVar16[-0x20],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f94a8(puVar16[-0x18],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f94a8(puVar16[-0x10],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f94a8(puVar16[-8],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f94a8(*puVar16,param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f94a8(puVar16[8],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f94a8(puVar16[0x10],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
    }
    FUN_018f94a8(puVar16[0x18],param_1);
    uVar3 = (ulong)(param_3[0x48] >> 1);
    pbVar2 = param_3 + 0x49;
    if ((param_3[0x48] & 1) != 0) {
      uVar3 = *(ulong *)(param_3 + 0x50);
      pbVar2 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar2,uVar3);
    if (lVar12 + 8U < 7) {
      uVar3 = (ulong)(param_3[0x60] >> 1);
      pbVar2 = param_3 + 0x61;
      if ((param_3[0x60] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x68);
        pbVar2 = *(byte **)(param_3 + 0x70);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
    }
    bVar9 = lVar12 != -1;
    lVar12 = lVar12 + 1;
    puVar16 = puVar16 + 1;
  } while (bVar9);
  uVar3 = (ulong)(param_3[0x18] >> 1);
  pbVar5 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar3 = *(ulong *)(param_3 + 0x20);
    pbVar5 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar5,uVar3);
  if (!bVar8) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1d0;
  }
  if (local_198 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar14;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
  }
  return param_1;
}


// ==== 00a39490  FUN_00a39490  size=896

void FUN_00a39490(long *param_1)

{
  long *plVar1;
  double dVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  long *local_78;
  long *local_70;
  undefined1 auStack_58 [8];
  
  dVar2 = DAT_00418348;
  plVar1 = param_1 + 6;
  plVar9 = (long *)param_1[5];
  while (plVar9 != plVar1) {
    plVar8 = (long *)plVar9[4];
    lVar4 = *plVar8;
    lVar10 = plVar8[1];
    if (lVar4 == lVar10) {
      dVar11 = 0.0;
      dVar12 = 1.0;
    }
    else {
      FUN_00753960(lVar4,lVar4 + (lVar10 - lVar4 >> 1 & 0xfffffffffffffff8U),lVar10,&local_78);
      uVar7 = plVar8[1] - *plVar8;
      iVar6 = (int)(uVar7 >> 3);
      if (iVar6 < 8) {
        iVar6 = 7;
      }
      dVar11 = *(double *)(*plVar8 + ((long)uVar7 >> 1 & 0xfffffffffffffff8U)) * dVar2;
      dVar12 = (double)(iVar6 + -6);
    }
    dVar12 = 5.0 / dVar12 + 1.0;
    dVar11 = dVar11 * dVar12 * dVar12;
    dVar12 = (double)plVar8[7];
    if (dVar11 <= (double)plVar8[7]) {
      dVar12 = dVar11;
    }
    if (dVar12 <= (double)plVar8[6]) {
      dVar12 = (double)plVar8[6];
    }
    plVar8[4] = (long)dVar11;
    plVar8[5] = (long)dVar12;
    plVar8 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar8 = plVar9 + 2;
      bVar3 = *(long **)*plVar8 != plVar9;
      plVar9 = (long *)*plVar8;
      if (bVar3) {
        do {
          lVar4 = *plVar8;
          plVar8 = (long *)(lVar4 + 0x10);
          plVar9 = (long *)*plVar8;
        } while (*plVar9 != lVar4);
      }
    }
    else {
      do {
        plVar9 = plVar8;
        plVar8 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  lVar4 = *param_1;
  if (lVar4 != 0) {
    if ((ulong)param_1[8] < 5) {
      plVar9 = (long *)param_1[5];
      if (plVar9 != plVar1) {
        while( true ) {
          lVar10 = plVar9[4];
          FUN_01910e40(lVar4,&DAT_00409a09,9);
          uVar5 = FUN_018f9628(*(undefined8 *)(lVar10 + 0x20));
          FUN_01910e40(uVar5,&DAT_004099ed,4);
          uVar5 = FUN_018f9628(*(undefined8 *)(lVar10 + 0x28));
          FUN_01910e40(uVar5,")",1);
          FUN_018f7564();
          plVar8 = (long *)plVar9[1];
          if ((long *)plVar9[1] == (long *)0x0) {
            plVar8 = plVar9 + 2;
            bVar3 = *(long **)*plVar8 != plVar9;
            plVar9 = (long *)*plVar8;
            if (bVar3) {
              do {
                lVar4 = *plVar8;
                plVar8 = (long *)(lVar4 + 0x10);
                plVar9 = (long *)*plVar8;
              } while (*plVar9 != lVar4);
            }
          }
          else {
            do {
              plVar9 = plVar8;
              plVar8 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          if (plVar9 == plVar1) break;
          lVar4 = *param_1;
        }
      }
    }
    else {
      FUN_009c684c(&local_78,param_1[5],plVar1);
                    /* try { // try from 00a395dc to 00a3971b has its CatchHandler @ 00a39810 */
      FUN_009c699c(local_78,local_70,auStack_58);
      FUN_01910e40(*param_1," min:",5);
      lVar4 = *local_78;
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," med:",5);
      lVar4 = *(long *)((long)local_78 +
                       ((long)local_70 - (long)local_78 >> 1 & 0xfffffffffffffff8U));
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," max:",5);
      lVar4 = *(long *)((long)local_70 + -8);
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      if (local_78 != (long *)0x0) {
        local_70 = local_78;
        free(local_78);
      }
    }
  }
  return;
}


// ==== 00a39830  FUN_00a39830  size=500

float FUN_00a39830(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float afStack_e0 [16];
  undefined *local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined **local_80;
  long local_68;
  
  pfVar7 = afStack_e0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * 0x34f72c234f72c235) < 0x41
     )) {
    lVar10 = *(long *)(param_1 + 0x10);
    fVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xe8) {
      fVar11 = (float)FUN_00a39a28(lVar9);
      fVar12 = fVar12 + fVar11;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199bb30 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_a0 = puVar1;
      lStack_98 = param_1;
      local_80 = &local_a0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a3991c:
        local_90 = (undefined1 *)afStack_e0;
        (*pcVar5)();
      }
      else {
        local_90 = (undefined1 *)afStack_e0;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a3991c;
        }
      }
      if (local_80 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_a0 == local_80) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a39958 to 00a3995b has its CatchHandler @ 00a39a24 */
        (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_80;
        local_80 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_a0 == local_80) {
        pcVar5 = *(code **)(*local_80 + 0x20);
LAB_00a398c4:
        (*pcVar5)();
      }
      else if (local_80 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_80 + 0x28);
        goto LAB_00a398c4;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  fVar11 = (float)FUN_00a39d20(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return fVar12 + fVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a39a28  FUN_00a39a28  size=760

undefined1  [16] FUN_00a39a28(long *param_1)

{
  long lVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ulong uVar16;
  undefined8 uVar17;
  float local_d8;
  float fStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  char local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  char local_44;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_a0 = *(char *)param_1[4] == '\0';
  if ((bool)local_a0) {
    puVar5 = &local_d0;
    cVar2 = *(char *)param_1[8];
  }
  else {
    puVar5 = (undefined8 *)0x0;
    cVar2 = *(char *)param_1[8];
  }
  if (cVar2 != '\0') {
    puVar7 = (undefined8 *)0x0;
    cVar3 = *(char *)param_1[0xc];
  }
  else {
    puVar7 = &local_90;
    cVar3 = *(char *)param_1[0xc];
  }
  local_60 = cVar2 == '\0';
  local_44 = cVar3 == '\0';
  if ((bool)local_44) {
    puVar6 = &local_5c;
  }
  else {
    puVar6 = (undefined8 *)0x0;
  }
  plVar8 = (long *)param_1[0xf];
  FUN_009f7d54(&local_d8,*plVar8 + 0x10,plVar8[1] + 0x10,plVar8[8],plVar8[9],plVar8[2] + 0x10,
               plVar8 + 6,plVar8[7],puVar5,puVar7,0,0,puVar6);
  lVar1 = *param_1;
  fVar15 = local_d8 + *(float *)(lVar1 + 0x20) * fStack_d4 * *(float *)(lVar1 + 0x24) +
           local_d8 *
           fStack_d4 * (local_d8 + *(float *)(lVar1 + 0x28) * fStack_d4 * *(float *)(lVar1 + 0x2c));
  if (param_1[1] == 0) {
    FUN_00a3a0ec(param_1 + 3,&local_d8,&local_d0);
    uVar16 = (ulong)(uint)(fVar15 * 0.5);
    uVar17 = 0;
  }
  else {
    dVar10 = *(double *)(param_1[1] + 0x28);
    dVar11 = (double)fVar15;
    dVar12 = dVar11 / dVar10;
    if (dVar11 <= dVar10 * 9.0) {
      if (DAT_004183f8 <= (double)(float)dVar12) {
        dVar12 = 0.0;
        dVar11 = DAT_00418ce0;
      }
      else {
        fVar13 = (1.0 / (float)dVar10) / -21.950163;
        fVar15 = (float)((double)(float)dVar12 / DAT_00418b90) + 1.0;
        fVar14 = fVar13 * fVar15;
        dVar12 = (double)(float)((double)-(fVar13 + fVar15 * fVar15 * fVar15 * (fVar14 + fVar14)) *
                                DAT_00418e88);
        dVar11 = (double)(float)((double)(1.0 - fVar15 * fVar15 * fVar15) * DAT_00418e88);
      }
      fVar15 = SQRT((float)(dVar10 * dVar12) + (float)(dVar10 * dVar12));
      if (local_a0 != '\0') {
        local_d0 = CONCAT44((float)((ulong)local_d0 >> 0x20) * fVar15,(float)local_d0 * fVar15);
        uStack_c8 = CONCAT44((float)((ulong)uStack_c8 >> 0x20) * fVar15,(float)uStack_c8 * fVar15);
        uStack_c0 = CONCAT44((float)((ulong)uStack_c0 >> 0x20) * fVar15,(float)uStack_c0 * fVar15);
        uStack_b8 = CONCAT44((float)((ulong)uStack_b8 >> 0x20) * fVar15,(float)uStack_b8 * fVar15);
        local_b0 = CONCAT44((float)((ulong)local_b0 >> 0x20) * fVar15,(float)local_b0 * fVar15);
        uStack_a8 = CONCAT44((float)((ulong)uStack_a8 >> 0x20) * fVar15,(float)uStack_a8 * fVar15);
      }
      if (local_60 != '\0') {
        local_90 = CONCAT44((float)((ulong)local_90 >> 0x20) * fVar15,(float)local_90 * fVar15);
        uStack_88 = CONCAT44((float)((ulong)uStack_88 >> 0x20) * fVar15,(float)uStack_88 * fVar15);
        uStack_80 = CONCAT44((float)((ulong)uStack_80 >> 0x20) * fVar15,(float)uStack_80 * fVar15);
        uStack_78 = CONCAT44((float)((ulong)uStack_78 >> 0x20) * fVar15,(float)uStack_78 * fVar15);
        local_70 = CONCAT44((float)((ulong)local_70 >> 0x20) * fVar15,(float)local_70 * fVar15);
        uStack_68 = CONCAT44((float)((ulong)uStack_68 >> 0x20) * fVar15,(float)uStack_68 * fVar15);
      }
      if (local_44 != '\0') {
        local_5c = CONCAT44((float)((ulong)local_5c >> 0x20) * fVar15,(float)local_5c * fVar15);
        uStack_54 = CONCAT44((float)((ulong)uStack_54 >> 0x20) * fVar15,(float)uStack_54 * fVar15);
        local_4c = CONCAT44((float)((ulong)local_4c >> 0x20) * fVar15,(float)local_4c * fVar15);
      }
      local_d8 = fVar15 * local_d8;
      fStack_d4 = fVar15 * fStack_d4;
      uVar16 = (ulong)(uint)(float)(dVar10 * dVar11);
      uVar17 = 0;
      FUN_00a3a0ec(param_1 + 3,&local_d8,&local_d0);
    }
    else {
      dVar11 = DAT_00417eb0;
      if (dVar12 < DAT_004183f8) {
        dVar11 = dVar12 / DAT_00418b90 + 1.0;
        dVar11 = (1.0 - dVar11 * dVar11 * dVar11) * DAT_00418e88;
      }
      uVar16 = (ulong)(uint)(float)(dVar10 * dVar11);
      uVar17 = 0;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    auVar9._8_8_ = uVar17;
    auVar9._0_8_ = uVar16;
    return auVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a39d20  FUN_00a39d20  size=492

float FUN_00a39d20(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float afStack_e0 [16];
  undefined *local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined **local_80;
  long local_68;
  
  pfVar7 = afStack_e0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x5555555555555555) <
      0x41)) {
    lVar10 = *(long *)(param_1 + 0x10);
    fVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0x60) {
      fVar11 = (float)FUN_00a3b340(lVar9);
      fVar12 = fVar12 + fVar11;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199bb38 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_a0 = puVar1;
      lStack_98 = param_1;
      local_80 = &local_a0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a39e04:
        local_90 = (undefined1 *)afStack_e0;
        (*pcVar5)();
      }
      else {
        local_90 = (undefined1 *)afStack_e0;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a39e04;
        }
      }
      if (local_80 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_a0 == local_80) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a39e40 to 00a39e43 has its CatchHandler @ 00a39f0c */
        (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_80;
        local_80 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_a0 == local_80) {
        pcVar5 = *(code **)(*local_80 + 0x20);
LAB_00a39dac:
        (*pcVar5)();
      }
      else if (local_80 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_80 + 0x28);
        goto LAB_00a39dac;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  fVar11 = (float)FUN_00a3b55c(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return fVar12 + fVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a39f10  FUN_00a39f10  size=48

void FUN_00a39f10(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bb30 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a39f40  FUN_00a39f40  size=28

void FUN_00a39f40(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bb30 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a39f5c  FUN_00a39f5c  size=8

void FUN_00a39f5c(long param_1)

{
  FUN_00a39fb8(param_1 + 8);
  return;
}


// ==== 00a39f64  FUN_00a39f64  size=72

long FUN_00a39f64(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bb40) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bb40),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a39fac  FUN_00a39fac  size=12

undefined * FUN_00a39fac(void)

{
  return PTR_PTR_0199bb48;
}


// ==== 00a39fb8  FUN_00a39fb8  size=308

void FUN_00a39fb8(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar5 = *(long *)(lVar8 + 8);
  lVar6 = *(long *)(lVar8 + 0x10);
  if (lVar6 - lVar5 == 0) {
    fVar4 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    fVar4 = 0.0;
    uVar7 = (lVar6 - lVar5 >> 3) * 0x34f72c234f72c235;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar7 <= (long)uVar1) {
        uVar1 = uVar7;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        fVar13 = (float)FUN_00a39a28(lVar5 + (long)iVar11 * 0xe8);
        uVar7 = (long)iVar11 | 1;
        fVar4 = fVar4 + fVar13;
        if ((long)uVar7 < lVar12) {
          lVar5 = (long)iVar11 * 0xe8;
          do {
            lVar5 = lVar5 + 0xe8;
            fVar13 = (float)FUN_00a39a28(*(long *)(lVar8 + 8) + lVar5);
            uVar7 = uVar7 + 1;
            fVar4 = fVar4 + fVar13;
          } while ((long)uVar7 < lVar12);
        }
        lVar5 = *(long *)(lVar8 + 8);
        lVar6 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar7 = (lVar6 - lVar5 >> 3) * 0x34f72c234f72c235;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar7 && uVar7 - uVar9 != 0);
  }
  *(float *)(param_1[1] + (long)iVar3 * 4) = fVar4;
  return;
}


// ==== 00a3a0ec  FUN_00a3a0ec  size=880

void FUN_00a3a0ec(long *param_1,float *param_2,float *param_3)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  long local_98 [2];
  long *local_88;
  undefined1 **ppuStack_80;
  undefined1 *local_78;
  long *local_70;
  long alStack_68 [2];
  undefined1 *local_58;
  float *pfStack_50;
  undefined1 *local_48;
  float *local_40;
  undefined8 local_38;
  undefined1 auStack_28 [8];
  
  if (*(char *)param_1[1] != '\0') goto LAB_00a3a284;
  lVar3 = *param_1;
  fVar8 = *(float *)(lVar3 + 0x20);
  fVar7 = *(float *)(lVar3 + 0x24);
  local_d0 = *param_3 + fVar8 * param_3[1] * fVar7;
  fStack_cc = param_3[2] + fVar8 * fVar7 * param_3[3];
  fStack_c8 = param_3[4] + fVar8 * param_3[5] * fVar7;
  fStack_c4 = param_3[6] + fVar8 * param_3[7] * fVar7;
  local_c0 = param_3[8] + fVar8 * param_3[9] * fVar7;
  local_bc = param_3[10] + fVar8 * param_3[0xb] * fVar7;
  fVar8 = *(float *)(lVar3 + 0x28);
  fVar7 = *(float *)(lVar3 + 0x2c);
  local_b8 = *param_3 + fVar8 * param_3[1] * fVar7;
  fStack_b4 = param_3[2] + fVar8 * param_3[3] * fVar7;
  fStack_b0 = param_3[4] + fVar8 * param_3[5] * fVar7;
  fStack_ac = param_3[6] + fVar8 * param_3[7] * fVar7;
  local_a8 = param_3[8] + fVar8 * param_3[9] * fVar7;
  local_a4 = param_3[10] + *(float *)(lVar3 + 0x28) * param_3[0xb] * fVar7;
  uVar6 = param_1[0x16];
  for (uVar2 = uVar6; uVar2 != 0; uVar2 = uVar2 & 1) {
    uVar2 = FUN_0192a5e0(1,uVar6);
  }
  fVar7 = *param_2;
  fVar8 = param_2[1];
  puVar4 = (undefined8 *)param_1[0x18];
  puVar4[1] = CONCAT44((float)((ulong)puVar4[1] >> 0x20) - (fStack_c4 * fVar7 + fStack_ac * fVar8),
                       (float)puVar4[1] - (fStack_c8 * fVar7 + fStack_b0 * fVar8));
  *puVar4 = CONCAT44((float)((ulong)*puVar4 >> 0x20) - (fStack_cc * fVar7 + fStack_b4 * fVar8),
                     (float)*puVar4 - (local_d0 * fVar7 + local_b8 * fVar8));
  *(float *)(puVar4 + 2) = *(float *)(puVar4 + 2) - (fVar7 + local_c0 * fVar8 * local_a8);
  *(float *)((long)puVar4 + 0x14) =
       *(float *)((long)puVar4 + 0x14) - (fVar7 + local_bc * fVar8 * local_a4);
  local_98[0] = param_1[0x17];
  local_88 = alStack_68;
  local_38 = 2;
  ppuStack_80 = &local_58;
  local_78 = auStack_28;
  local_70 = local_98;
  alStack_68[0] = local_98[0];
  local_58 = (undefined1 *)&local_d0;
  pfStack_50 = param_3;
  local_48 = (undefined1 *)&local_d0;
  local_40 = param_3;
  FUN_00a3a724(&local_88);
  if (*(char *)param_1[5] == '\0') {
    pfStack_50 = param_3 + 0x10;
    if ((int)param_1[6] <= (int)param_1[2]) {
      local_88 = (long *)param_1[0x15];
      local_58 = (undefined1 *)&local_d0;
      FUN_00a3aa44(&local_88,&local_58,alStack_68);
      cVar1 = *(char *)param_1[9];
      goto joined_r0x00a3a334;
    }
    local_98[0] = param_1[0x15];
    local_88 = alStack_68;
    ppuStack_80 = &local_58;
    local_78 = auStack_28;
    local_70 = local_98;
    local_38 = 2;
    alStack_68[0] = local_98[0];
    local_58 = (undefined1 *)&local_d0;
    local_48 = (undefined1 *)&local_d0;
    local_40 = pfStack_50;
    FUN_00a3a724(&local_88);
    if (*(char *)param_1[9] == '\0') goto LAB_00a3a338;
LAB_00a3a278:
    puVar5 = (undefined4 *)param_1[0x16];
  }
  else {
    cVar1 = *(char *)param_1[9];
joined_r0x00a3a334:
    if (cVar1 != '\0') goto LAB_00a3a278;
LAB_00a3a338:
    puVar4 = (undefined8 *)param_1[0x10];
    fVar7 = (float)*(undefined8 *)(param_3 + 0x1d);
    fVar8 = (float)*(undefined8 *)(param_3 + 0x1e);
    puVar4[1] = CONCAT44((float)((ulong)puVar4[1] >> 0x20) + fStack_c4 * fVar7 + fStack_ac * fVar8,
                         (float)puVar4[1] + fStack_c8 * fVar7 + fStack_b0 * fVar8);
    *puVar4 = CONCAT44((float)((ulong)*puVar4 >> 0x20) + fStack_cc * fVar7 + fStack_b4 * fVar8,
                       (float)*puVar4 + local_d0 * fVar7 + local_b8 * fVar8);
    *(float *)(puVar4 + 2) =
         *(float *)(puVar4 + 2) + local_c0 + param_3[0x1d] * local_a8 * param_3[0x1e];
    *(float *)((long)puVar4 + 0x14) =
         *(float *)((long)puVar4 + 0x14) + local_bc + param_3[0x1d] * local_a4 * param_3[0x1e];
    fVar7 = (float)*(undefined8 *)(param_3 + 0x1f);
    fVar8 = (float)*(undefined8 *)(param_3 + 0x20);
    puVar4[4] = CONCAT44((float)((ulong)puVar4[4] >> 0x20) + fStack_c4 * fVar7 + fStack_ac * fVar8,
                         (float)puVar4[4] + fStack_c8 * fVar7 + fStack_b0 * fVar8);
    puVar4[3] = CONCAT44((float)((ulong)puVar4[3] >> 0x20) + fStack_cc * fVar7 + fStack_b4 * fVar8,
                         (float)puVar4[3] + local_d0 * fVar7 + local_b8 * fVar8);
    *(float *)(puVar4 + 5) =
         *(float *)(puVar4 + 5) + local_c0 + param_3[0x1f] * local_a8 * param_3[0x20];
    *(float *)((long)puVar4 + 0x2c) =
         *(float *)((long)puVar4 + 0x2c) + local_bc + param_3[0x1f] * local_a4 * param_3[0x20];
    fVar7 = (float)*(undefined8 *)(param_3 + 0x21);
    fVar8 = (float)*(undefined8 *)(param_3 + 0x22);
    puVar4[7] = CONCAT44((float)((ulong)puVar4[7] >> 0x20) + fStack_c4 * fVar7 + fStack_ac * fVar8,
                         (float)puVar4[7] + fStack_c8 * fVar7 + fStack_b0 * fVar8);
    puVar4[6] = CONCAT44((float)((ulong)puVar4[6] >> 0x20) + fStack_cc * fVar7 + fStack_b4 * fVar8,
                         (float)puVar4[6] + local_d0 * fVar7 + local_b8 * fVar8);
    *(float *)(puVar4 + 8) =
         *(float *)(puVar4 + 8) + local_c0 + param_3[0x21] * local_a8 * param_3[0x22];
    *(float *)((long)puVar4 + 0x44) =
         *(float *)((long)puVar4 + 0x44) + local_bc + param_3[0x21] * local_a4 * param_3[0x22];
    puVar5 = (undefined4 *)param_1[0x16];
  }
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
  }
LAB_00a3a284:
  FUN_00a3a45c(param_1 + 4,param_2,param_3 + 0x10);
  return;
}


// ==== 00a3a45c  FUN_00a3a45c  size=712

void FUN_00a3a45c(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  long local_98 [2];
  long *local_88;
  undefined1 **ppuStack_80;
  undefined1 *local_78;
  long *local_70;
  long alStack_68 [2];
  undefined1 *local_58;
  float *pfStack_50;
  undefined1 *local_48;
  float *local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    fVar6 = *(float *)(lVar2 + 0x20);
    fVar5 = *(float *)(lVar2 + 0x24);
    local_d0 = *param_3 + fVar6 * param_3[1] * fVar5;
    fStack_cc = param_3[2] + fVar6 * fVar5 * param_3[3];
    fStack_c8 = param_3[4] + fVar6 * param_3[5] * fVar5;
    fStack_c4 = param_3[6] + fVar6 * param_3[7] * fVar5;
    local_c0 = param_3[8] + fVar6 * param_3[9] * fVar5;
    local_bc = param_3[10] + fVar6 * param_3[0xb] * fVar5;
    fVar6 = *(float *)(lVar2 + 0x28);
    fVar5 = *(float *)(lVar2 + 0x2c);
    local_b8 = *param_3 + fVar6 * param_3[1] * fVar5;
    fStack_b4 = param_3[2] + fVar6 * param_3[3] * fVar5;
    fStack_b0 = param_3[4] + fVar6 * param_3[5] * fVar5;
    fStack_ac = param_3[6] + fVar6 * param_3[7] * fVar5;
    local_a8 = param_3[8] + fVar6 * param_3[9] * fVar5;
    local_a4 = param_3[10] + *(float *)(lVar2 + 0x28) * param_3[0xb] * fVar5;
    uVar4 = param_1[0xe];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    fVar5 = *param_2;
    fVar6 = param_2[1];
    puVar3 = (undefined8 *)param_1[0x10];
    puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) - (fStack_c4 * fVar5 + fStack_ac * fVar6)
                         ,(float)puVar3[1] - (fStack_c8 * fVar5 + fStack_b0 * fVar6));
    *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) - (fStack_cc * fVar5 + fStack_b4 * fVar6),
                       (float)*puVar3 - (local_d0 * fVar5 + local_b8 * fVar6));
    *(float *)(puVar3 + 2) = *(float *)(puVar3 + 2) - (fVar5 + local_c0 * fVar6 * local_a8);
    *(float *)((long)puVar3 + 0x14) =
         *(float *)((long)puVar3 + 0x14) - (fVar5 + local_bc * fVar6 * local_a4);
    local_98[0] = param_1[0xf];
    local_88 = alStack_68;
    uStack_38 = 2;
    ppuStack_80 = &local_58;
    local_78 = auStack_28;
    local_70 = local_98;
    alStack_68[0] = local_98[0];
    local_58 = (undefined1 *)&local_d0;
    pfStack_50 = param_3;
    local_48 = (undefined1 *)&local_d0;
    local_40 = param_3;
    FUN_00a3a724(&local_88);
    if (*(char *)param_1[5] == '\0') {
      puVar3 = (undefined8 *)param_1[0xd];
      fVar5 = (float)*(undefined8 *)(param_3 + 0xd);
      fVar6 = (float)*(undefined8 *)(param_3 + 0xe);
      puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[1] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6,
                         (float)*puVar3 + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 2) =
           *(float *)(puVar3 + 2) + local_c0 + param_3[0xd] * local_a8 * param_3[0xe];
      *(float *)((long)puVar3 + 0x14) =
           *(float *)((long)puVar3 + 0x14) + local_bc + param_3[0xd] * local_a4 * param_3[0xe];
      fVar5 = (float)*(undefined8 *)(param_3 + 0xf);
      fVar6 = (float)*(undefined8 *)(param_3 + 0x10);
      puVar3[4] = CONCAT44((float)((ulong)puVar3[4] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[4] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      puVar3[3] = CONCAT44((float)((ulong)puVar3[3] >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6
                           ,(float)puVar3[3] + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 5) =
           *(float *)(puVar3 + 5) + local_c0 + param_3[0xf] * local_a8 * param_3[0x10];
      *(float *)((long)puVar3 + 0x2c) =
           *(float *)((long)puVar3 + 0x2c) + local_bc + param_3[0xf] * local_a4 * param_3[0x10];
      fVar5 = (float)*(undefined8 *)(param_3 + 0x11);
      fVar6 = (float)*(undefined8 *)(param_3 + 0x12);
      puVar3[7] = CONCAT44((float)((ulong)puVar3[7] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[7] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      puVar3[6] = CONCAT44((float)((ulong)puVar3[6] >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6
                           ,(float)puVar3[6] + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 8) =
           *(float *)(puVar3 + 8) + local_c0 + param_3[0x11] * local_a8 * param_3[0x12];
      *(float *)((long)puVar3 + 0x44) =
           *(float *)((long)puVar3 + 0x44) + local_bc + param_3[0x11] * local_a4 * param_3[0x12];
    }
    if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xe] = 0;
    }
  }
  FUN_00a3b1a4(param_1 + 4,param_2,param_3 + 0xd);
  return;
}


// ==== 00a3a724  FUN_00a3a724  size=800

void FUN_00a3a724(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  pfVar3 = *(float **)(param_1[1] + 0x18);
  puVar4 = *(undefined8 **)*param_1;
  uVar6 = *puVar1;
  fVar8 = *pfVar3;
  uVar7 = puVar1[3];
  fVar9 = pfVar3[1];
  puVar4[1] = CONCAT44((float)((ulong)puVar4[1] >> 0x20) +
                       (float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                       (float)((ulong)puVar1[4] >> 0x20) * fVar9,
                       (float)puVar4[1] + (float)puVar1[1] * fVar8 + (float)puVar1[4] * fVar9);
  *puVar4 = CONCAT44((float)((ulong)*puVar4 >> 0x20) +
                     (float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar9,
                     (float)*puVar4 + (float)uVar6 * fVar8 + (float)uVar7 * fVar9);
  lVar2 = *(long *)param_1[1];
  pfVar3 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x10) =
       *(float *)(*(long *)*param_1 + 0x10) +
       *(float *)(lVar2 + 0x10) + *pfVar3 * *(float *)(lVar2 + 0x28) * pfVar3[1];
  lVar2 = *(long *)param_1[1];
  pfVar3 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(*(long *)*param_1 + 0x14) +
       *(float *)(lVar2 + 0x14) + *pfVar3 * *(float *)(lVar2 + 0x2c) * pfVar3[1];
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar2 + 8);
  fVar9 = *(float *)(lVar2 + 0xc);
  uVar7 = puVar1[3];
  *(ulong *)(lVar5 + 0x20) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x20) >> 0x20) +
                (float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar9,
                (float)*(undefined8 *)(lVar5 + 0x20) +
                (float)puVar1[1] * fVar8 + (float)puVar1[4] * fVar9);
  *(ulong *)(lVar5 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x18) >> 0x20) +
                (float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar9,
                (float)*(undefined8 *)(lVar5 + 0x18) + (float)uVar6 * fVar8 + (float)uVar7 * fVar9);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x28) =
       *(float *)(*(long *)*param_1 + 0x28) +
       *(float *)(lVar2 + 0x10) +
       *(float *)(lVar5 + 8) * *(float *)(lVar2 + 0x28) * *(float *)(lVar5 + 0xc);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x2c) =
       *(float *)(*(long *)*param_1 + 0x2c) +
       *(float *)(lVar2 + 0x14) +
       *(float *)(lVar5 + 8) * *(float *)(lVar2 + 0x2c) * *(float *)(lVar5 + 0xc);
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar2 + 0x10);
  fVar9 = *(float *)(lVar2 + 0x14);
  uVar7 = puVar1[3];
  *(ulong *)(lVar5 + 0x38) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x38) >> 0x20) +
                (float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar9,
                (float)*(undefined8 *)(lVar5 + 0x38) +
                (float)puVar1[1] * fVar8 + (float)puVar1[4] * fVar9);
  *(ulong *)(lVar5 + 0x30) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x30) >> 0x20) +
                (float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar9,
                (float)*(undefined8 *)(lVar5 + 0x30) + (float)uVar6 * fVar8 + (float)uVar7 * fVar9);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x40) =
       *(float *)(*(long *)*param_1 + 0x40) +
       *(float *)(lVar2 + 0x10) +
       *(float *)(lVar5 + 0x10) * *(float *)(lVar2 + 0x28) * *(float *)(lVar5 + 0x14);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x44) =
       *(float *)(*(long *)*param_1 + 0x44) +
       *(float *)(lVar2 + 0x14) +
       *(float *)(lVar5 + 0x10) * *(float *)(lVar2 + 0x2c) * *(float *)(lVar5 + 0x14);
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar2 + 0x18);
  fVar9 = *(float *)(lVar2 + 0x1c);
  uVar7 = puVar1[3];
  *(ulong *)(lVar5 + 0x50) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x50) >> 0x20) +
                (float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar9,
                (float)*(undefined8 *)(lVar5 + 0x50) +
                (float)puVar1[1] * fVar8 + (float)puVar1[4] * fVar9);
  *(ulong *)(lVar5 + 0x48) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x48) >> 0x20) +
                (float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar9,
                (float)*(undefined8 *)(lVar5 + 0x48) + (float)uVar6 * fVar8 + (float)uVar7 * fVar9);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x58) =
       *(float *)(*(long *)*param_1 + 0x58) +
       *(float *)(lVar2 + 0x10) +
       *(float *)(lVar5 + 0x18) * *(float *)(lVar2 + 0x28) * *(float *)(lVar5 + 0x1c);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x5c) =
       *(float *)(*(long *)*param_1 + 0x5c) +
       *(float *)(lVar2 + 0x14) +
       *(float *)(lVar5 + 0x18) * *(float *)(lVar2 + 0x2c) * *(float *)(lVar5 + 0x1c);
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar2 + 0x20);
  fVar9 = *(float *)(lVar2 + 0x24);
  uVar7 = puVar1[3];
  *(ulong *)(lVar5 + 0x68) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x68) >> 0x20) +
                (float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar9,
                (float)*(undefined8 *)(lVar5 + 0x68) +
                (float)puVar1[1] * fVar8 + (float)puVar1[4] * fVar9);
  *(ulong *)(lVar5 + 0x60) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x60) >> 0x20) +
                (float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar9,
                (float)*(undefined8 *)(lVar5 + 0x60) + (float)uVar6 * fVar8 + (float)uVar7 * fVar9);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x70) =
       *(float *)(*(long *)*param_1 + 0x70) +
       *(float *)(lVar2 + 0x10) +
       *(float *)(lVar5 + 0x20) * *(float *)(lVar2 + 0x28) * *(float *)(lVar5 + 0x24);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x74) =
       *(float *)(*(long *)*param_1 + 0x74) +
       *(float *)(lVar2 + 0x14) +
       *(float *)(lVar5 + 0x20) * *(float *)(lVar2 + 0x2c) * *(float *)(lVar5 + 0x24);
  puVar1 = *(undefined8 **)(param_1[1] + 0x10);
  lVar2 = *(long *)(param_1[1] + 0x18);
  lVar5 = *(long *)*param_1;
  uVar6 = *puVar1;
  fVar8 = *(float *)(lVar2 + 0x28);
  fVar9 = *(float *)(lVar2 + 0x2c);
  uVar7 = puVar1[3];
  *(ulong *)(lVar5 + 0x80) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x80) >> 0x20) +
                (float)((ulong)puVar1[1] >> 0x20) * fVar8 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar9,
                (float)*(undefined8 *)(lVar5 + 0x80) +
                (float)puVar1[1] * fVar8 + (float)puVar1[4] * fVar9);
  *(ulong *)(lVar5 + 0x78) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 0x78) >> 0x20) +
                (float)((ulong)uVar6 >> 0x20) * fVar8 + (float)((ulong)uVar7 >> 0x20) * fVar9,
                (float)*(undefined8 *)(lVar5 + 0x78) + (float)uVar6 * fVar8 + (float)uVar7 * fVar9);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x88) =
       *(float *)(*(long *)*param_1 + 0x88) +
       *(float *)(lVar2 + 0x10) +
       *(float *)(lVar5 + 0x28) * *(float *)(lVar2 + 0x28) * *(float *)(lVar5 + 0x2c);
  lVar2 = *(long *)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x8c) =
       *(float *)(*(long *)*param_1 + 0x8c) +
       *(float *)(lVar2 + 0x14) +
       *(float *)(lVar5 + 0x28) * *(float *)(lVar2 + 0x2c) * *(float *)(lVar5 + 0x2c);
  return;
}


// ==== 00a3aa44  FUN_00a3aa44  size=1092

void FUN_00a3aa44(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  pfVar3 = (float *)*param_1;
  *pfVar3 = *pfVar3 + *pfVar1 + *pfVar2 * pfVar1[6] * pfVar2[1];
  pfVar3[1] = pfVar3[1] + *pfVar1 + pfVar2[2] * pfVar1[6] * pfVar2[3];
  pfVar3[2] = pfVar3[2] + *pfVar1 + pfVar2[4] * pfVar1[6] * pfVar2[5];
  pfVar3[3] = pfVar3[3] + *pfVar1 + pfVar2[6] * pfVar1[6] * pfVar2[7];
  pfVar3[4] = pfVar3[4] + *pfVar1 + pfVar2[8] * pfVar1[6] * pfVar2[9];
  pfVar3[5] = pfVar3[5] + *pfVar1 + pfVar2[10] * pfVar1[6] * pfVar2[0xb];
  pfVar3[6] = pfVar3[6] + pfVar1[1] + *pfVar2 * pfVar1[7] * pfVar2[1];
  pfVar3[7] = pfVar3[7] + pfVar1[1] + pfVar2[2] * pfVar1[7] * pfVar2[3];
  pfVar3[8] = pfVar3[8] + pfVar1[1] + pfVar2[4] * pfVar1[7] * pfVar2[5];
  pfVar3[9] = pfVar3[9] + pfVar1[1] + pfVar2[6] * pfVar1[7] * pfVar2[7];
  pfVar3[10] = pfVar3[10] + pfVar1[1] + pfVar2[8] * pfVar1[7] * pfVar2[9];
  pfVar3[0xb] = pfVar3[0xb] + pfVar1[1] + pfVar2[10] * pfVar1[7] * pfVar2[0xb];
  pfVar3[0xc] = pfVar3[0xc] + pfVar1[2] + *pfVar2 * pfVar1[8] * pfVar2[1];
  pfVar3[0xd] = pfVar3[0xd] + pfVar1[2] + pfVar2[2] * pfVar1[8] * pfVar2[3];
  pfVar3[0xe] = pfVar3[0xe] + pfVar1[2] + pfVar2[4] * pfVar1[8] * pfVar2[5];
  pfVar3[0xf] = pfVar3[0xf] + pfVar1[2] + pfVar2[6] * pfVar1[8] * pfVar2[7];
  pfVar3[0x10] = pfVar3[0x10] + pfVar1[2] + pfVar2[8] * pfVar1[8] * pfVar2[9];
  pfVar3[0x11] = pfVar3[0x11] + pfVar1[2] + pfVar2[10] * pfVar1[8] * pfVar2[0xb];
  pfVar3[0x12] = pfVar3[0x12] + pfVar1[3] + *pfVar2 * pfVar1[9] * pfVar2[1];
  pfVar3[0x13] = pfVar3[0x13] + pfVar1[3] + pfVar2[2] * pfVar1[9] * pfVar2[3];
  pfVar3[0x14] = pfVar3[0x14] + pfVar1[3] + pfVar2[4] * pfVar1[9] * pfVar2[5];
  pfVar3[0x15] = pfVar3[0x15] + pfVar1[3] + pfVar2[6] * pfVar1[9] * pfVar2[7];
  pfVar3[0x16] = pfVar3[0x16] + pfVar1[3] + pfVar2[8] * pfVar1[9] * pfVar2[9];
  pfVar3[0x17] = pfVar3[0x17] + pfVar1[3] + pfVar2[10] * pfVar1[9] * pfVar2[0xb];
  pfVar3[0x18] = pfVar3[0x18] + pfVar1[4] + *pfVar2 * pfVar1[10] * pfVar2[1];
  pfVar3[0x19] = pfVar3[0x19] + pfVar1[4] + pfVar2[2] * pfVar1[10] * pfVar2[3];
  pfVar3[0x1a] = pfVar3[0x1a] + pfVar1[4] + pfVar2[4] * pfVar1[10] * pfVar2[5];
  pfVar3[0x1b] = pfVar3[0x1b] + pfVar1[4] + pfVar2[6] * pfVar1[10] * pfVar2[7];
  pfVar3[0x1c] = pfVar3[0x1c] + pfVar1[4] + pfVar2[8] * pfVar1[10] * pfVar2[9];
  pfVar3[0x1d] = pfVar3[0x1d] + pfVar1[4] + pfVar2[10] * pfVar1[10] * pfVar2[0xb];
  pfVar3[0x1e] = pfVar3[0x1e] + pfVar1[5] + *pfVar2 * pfVar1[0xb] * pfVar2[1];
  pfVar3[0x1f] = pfVar3[0x1f] + pfVar1[5] + pfVar2[2] * pfVar1[0xb] * pfVar2[3];
  pfVar3[0x20] = pfVar3[0x20] + pfVar1[5] + pfVar2[4] * pfVar1[0xb] * pfVar2[5];
  pfVar3[0x21] = pfVar3[0x21] + pfVar1[5] + pfVar2[6] * pfVar1[0xb] * pfVar2[7];
  pfVar3[0x22] = pfVar3[0x22] + pfVar1[5] + pfVar2[8] * pfVar1[0xb] * pfVar2[9];
  pfVar3[0x23] = pfVar3[0x23] + pfVar1[5] + pfVar2[10] * pfVar1[0xb] * pfVar2[0xb];
  return;
}


// ==== 00a3ae88  FUN_00a3ae88  size=796

void FUN_00a3ae88(undefined8 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  
  pfVar1 = *(float **)param_1[1];
  pfVar2 = (float *)((long *)param_1[1])[1];
  **(float **)*param_1 = **(float **)*param_1 + *pfVar1 + *pfVar2 * pfVar1[6] * pfVar2[1];
  pfVar1 = *(float **)param_1[1];
  lVar3 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 4) =
       *(float *)(*(long *)*param_1 + 4) +
       *pfVar1 + *(float *)(lVar3 + 8) * pfVar1[6] * *(float *)(lVar3 + 0xc);
  pfVar1 = *(float **)param_1[1];
  lVar3 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 8) =
       *(float *)(*(long *)*param_1 + 8) +
       *pfVar1 + *(float *)(lVar3 + 0x10) * pfVar1[6] * *(float *)(lVar3 + 0x14);
  lVar3 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0xc) =
       *(float *)(*(long *)*param_1 + 0xc) +
       *(float *)(lVar3 + 4) + *pfVar1 * *(float *)(lVar3 + 0x1c) * pfVar1[1];
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x10) =
       *(float *)(*(long *)*param_1 + 0x10) +
       *(float *)(lVar3 + 4) +
       *(float *)(lVar4 + 8) * *(float *)(lVar3 + 0x1c) * *(float *)(lVar4 + 0xc);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(*(long *)*param_1 + 0x14) +
       *(float *)(lVar3 + 4) +
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x1c) * *(float *)(lVar4 + 0x14);
  lVar3 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x18) =
       *(float *)(*(long *)*param_1 + 0x18) +
       *(float *)(lVar3 + 8) + *pfVar1 * *(float *)(lVar3 + 0x20) * pfVar1[1];
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x1c) =
       *(float *)(*(long *)*param_1 + 0x1c) +
       *(float *)(lVar3 + 8) +
       *(float *)(lVar4 + 8) * *(float *)(lVar3 + 0x20) * *(float *)(lVar4 + 0xc);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x20) =
       *(float *)(*(long *)*param_1 + 0x20) +
       *(float *)(lVar3 + 8) +
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x20) * *(float *)(lVar4 + 0x14);
  lVar3 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x24) =
       *(float *)(*(long *)*param_1 + 0x24) +
       *(float *)(lVar3 + 0xc) + *pfVar1 * *(float *)(lVar3 + 0x24) * pfVar1[1];
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x28) =
       *(float *)(*(long *)*param_1 + 0x28) +
       *(float *)(lVar3 + 0xc) +
       *(float *)(lVar4 + 8) * *(float *)(lVar3 + 0x24) * *(float *)(lVar4 + 0xc);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x2c) =
       *(float *)(*(long *)*param_1 + 0x2c) +
       *(float *)(lVar3 + 0xc) +
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x24) * *(float *)(lVar4 + 0x14);
  lVar3 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x30) =
       *(float *)(*(long *)*param_1 + 0x30) +
       *(float *)(lVar3 + 0x10) + *pfVar1 * *(float *)(lVar3 + 0x28) * pfVar1[1];
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x34) =
       *(float *)(*(long *)*param_1 + 0x34) +
       *(float *)(lVar3 + 0x10) +
       *(float *)(lVar4 + 8) * *(float *)(lVar3 + 0x28) * *(float *)(lVar4 + 0xc);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x38) =
       *(float *)(*(long *)*param_1 + 0x38) +
       *(float *)(lVar3 + 0x10) +
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x28) * *(float *)(lVar4 + 0x14);
  lVar3 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x3c) =
       *(float *)(*(long *)*param_1 + 0x3c) +
       *(float *)(lVar3 + 0x14) + *pfVar1 * *(float *)(lVar3 + 0x2c) * pfVar1[1];
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x40) =
       *(float *)(*(long *)*param_1 + 0x40) +
       *(float *)(lVar3 + 0x14) +
       *(float *)(lVar4 + 8) * *(float *)(lVar3 + 0x2c) * *(float *)(lVar4 + 0xc);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x44) =
       *(float *)(*(long *)*param_1 + 0x44) +
       *(float *)(lVar3 + 0x14) +
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x2c) * *(float *)(lVar4 + 0x14);
  return;
}


// ==== 00a3b1a4  FUN_00a3b1a4  size=412

void FUN_00a3b1a4(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    fVar5 = *(float *)(lVar2 + 0x20);
    fVar6 = *(float *)(lVar2 + 0x24);
    fVar11 = *(float *)(lVar2 + 0x28);
    fVar12 = *(float *)(lVar2 + 0x2c);
    fVar8 = *param_3 + fVar5 * param_3[1] * fVar6;
    fVar7 = fVar5 + param_3[2] * fVar6 * param_3[3];
    fVar5 = fVar5 + param_3[4] * fVar6 * param_3[5];
    fVar9 = *param_3 + fVar11 * param_3[1] * fVar12;
    fVar10 = param_3[2] + fVar11 * param_3[3] * fVar12;
    fVar6 = param_3[4] + fVar11 * param_3[5] * fVar12;
    uVar4 = param_1[5];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pfVar3 = (float *)param_1[7];
    fVar12 = *param_2;
    fVar11 = param_2[1];
    *pfVar3 = *pfVar3 - (fVar8 + fVar12 * fVar9 * fVar11);
    pfVar3[1] = pfVar3[1] - (fVar7 + fVar12 * fVar10 * fVar11);
    pfVar3[2] = pfVar3[2] - (fVar5 + fVar12 * fVar6 * fVar11);
    fVar12 = *param_3;
    fVar11 = param_3[1];
    pfVar3 = (float *)param_1[6];
    *pfVar3 = *pfVar3 + fVar8 + fVar12 * fVar9 * fVar11;
    pfVar3[1] = fVar7 + fVar12 * fVar10 * fVar11 + pfVar3[1];
    pfVar3[2] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[2];
    fVar12 = param_3[2];
    fVar11 = param_3[3];
    pfVar3[3] = pfVar3[3] + fVar8 + fVar12 * fVar9 * fVar11;
    pfVar3[4] = fVar7 + fVar12 * fVar10 * fVar11 + pfVar3[4];
    pfVar3[5] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[5];
    fVar12 = param_3[4];
    fVar11 = param_3[5];
    pfVar3[6] = pfVar3[6] + fVar8 + fVar12 * fVar9 * fVar11;
    pfVar3[7] = fVar7 + fVar12 * fVar10 * fVar11 + pfVar3[7];
    pfVar3[8] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[8];
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = 0;
    }
  }
  return;
}


// ==== 00a3b340  FUN_00a3b340  size=540

undefined1  [16] FUN_00a3b340(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong uVar11;
  undefined8 uVar12;
  float local_48;
  float fStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  char local_28;
  
  local_28 = *(char *)param_1[4] == '\0';
  if ((bool)local_28) {
    puVar2 = &local_40;
  }
  else {
    puVar2 = (undefined8 *)0x0;
  }
  plVar3 = (long *)param_1[7];
  FUN_009f876c(&local_48,plVar3[6],plVar3[7],*plVar3 + 0x10,plVar3 + 4,plVar3[5],0,0,puVar2);
  lVar1 = *param_1;
  fVar10 = local_48 + *(float *)(lVar1 + 0x10) * fStack_44 * *(float *)(lVar1 + 0x14) +
           local_48 *
           fStack_44 * (local_48 + *(float *)(lVar1 + 0x18) * fStack_44 * *(float *)(lVar1 + 0x1c));
  if (param_1[1] == 0) {
    FUN_00a3b920(param_1 + 3,&local_48,&local_40);
    uVar11 = (ulong)(uint)(fVar10 * 0.5);
    uVar12 = 0;
  }
  else {
    dVar5 = *(double *)(param_1[1] + 0x28);
    dVar6 = (double)fVar10;
    dVar7 = dVar6 / dVar5;
    if (dVar6 <= dVar5 * 9.0) {
      if (DAT_004183f8 <= (double)(float)dVar7) {
        dVar7 = 0.0;
        dVar6 = DAT_00418ce0;
      }
      else {
        fVar8 = (1.0 / (float)dVar5) / -21.950163;
        fVar10 = (float)((double)(float)dVar7 / DAT_00418b90) + 1.0;
        fVar9 = fVar8 * fVar10;
        dVar7 = (double)(float)((double)-(fVar8 + fVar10 * fVar10 * fVar10 * (fVar9 + fVar9)) *
                               DAT_00418e88);
        dVar6 = (double)(float)((double)(1.0 - fVar10 * fVar10 * fVar10) * DAT_00418e88);
      }
      fVar10 = SQRT((float)(dVar5 * dVar7) + (float)(dVar5 * dVar7));
      if (local_28 != '\0') {
        local_40 = CONCAT44((float)((ulong)local_40 >> 0x20) * fVar10,(float)local_40 * fVar10);
        uStack_38 = CONCAT44((float)((ulong)uStack_38 >> 0x20) * fVar10,(float)uStack_38 * fVar10);
        local_30 = CONCAT44((float)((ulong)local_30 >> 0x20) * fVar10,(float)local_30 * fVar10);
      }
      local_48 = fVar10 * local_48;
      fStack_44 = fVar10 * fStack_44;
      uVar11 = (ulong)(uint)(float)(dVar5 * dVar6);
      uVar12 = 0;
      FUN_00a3b920(param_1 + 3,&local_48,&local_40);
    }
    else {
      dVar6 = DAT_00417eb0;
      if (dVar7 < DAT_004183f8) {
        dVar6 = dVar7 / DAT_00418b90 + 1.0;
        dVar6 = (1.0 - dVar6 * dVar6 * dVar6) * DAT_00418e88;
      }
      uVar11 = (ulong)(uint)(float)(dVar5 * dVar6);
      uVar12 = 0;
    }
  }
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  return auVar4;
}


// ==== 00a3b55c  FUN_00a3b55c  size=492

float FUN_00a3b55c(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float afStack_e0 [16];
  undefined *local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined **local_80;
  long local_68;
  
  pfVar7 = afStack_e0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x3333333333333333) <
      0x41)) {
    lVar10 = *(long *)(param_1 + 0x10);
    fVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xa0) {
      fVar11 = (float)FUN_00a3babc(lVar9);
      fVar12 = fVar12 + fVar11;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199bb50 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_a0 = puVar1;
      lStack_98 = param_1;
      local_80 = &local_a0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a3b640:
        local_90 = (undefined1 *)afStack_e0;
        (*pcVar5)();
      }
      else {
        local_90 = (undefined1 *)afStack_e0;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a3b640;
        }
      }
      if (local_80 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_a0 == local_80) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a3b67c to 00a3b67f has its CatchHandler @ 00a3b748 */
        (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_80;
        local_80 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_a0 == local_80) {
        pcVar5 = *(code **)(*local_80 + 0x20);
LAB_00a3b5e8:
        (*pcVar5)();
      }
      else if (local_80 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_80 + 0x28);
        goto LAB_00a3b5e8;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  fVar11 = (float)FUN_00a3bd34(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return fVar12 + fVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a3b74c  FUN_00a3b74c  size=48

void FUN_00a3b74c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bb38 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a3b77c  FUN_00a3b77c  size=28

void FUN_00a3b77c(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bb38 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a3b798  FUN_00a3b798  size=8

void FUN_00a3b798(long param_1)

{
  FUN_00a3b7f4(param_1 + 8);
  return;
}


// ==== 00a3b7a0  FUN_00a3b7a0  size=72

long FUN_00a3b7a0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bb58) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bb58),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a3b7e8  FUN_00a3b7e8  size=12

undefined * FUN_00a3b7e8(void)

{
  return PTR_PTR_0199bb60;
}


// ==== 00a3b7f4  FUN_00a3b7f4  size=300

void FUN_00a3b7f4(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar5 = *(long *)(lVar8 + 8);
  lVar6 = *(long *)(lVar8 + 0x10);
  if (lVar6 - lVar5 == 0) {
    fVar4 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    fVar4 = 0.0;
    uVar7 = (lVar6 - lVar5 >> 5) * -0x5555555555555555;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar7 <= (long)uVar1) {
        uVar1 = uVar7;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        fVar13 = (float)FUN_00a3b340(lVar5 + (long)iVar11 * 0x60);
        uVar7 = (long)iVar11 | 1;
        fVar4 = fVar4 + fVar13;
        if ((long)uVar7 < lVar12) {
          lVar5 = (long)iVar11 * 0x60;
          do {
            lVar5 = lVar5 + 0x60;
            fVar13 = (float)FUN_00a3b340(*(long *)(lVar8 + 8) + lVar5);
            uVar7 = uVar7 + 1;
            fVar4 = fVar4 + fVar13;
          } while ((long)uVar7 < lVar12);
        }
        lVar5 = *(long *)(lVar8 + 8);
        lVar6 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar7 = (lVar6 - lVar5 >> 5) * -0x5555555555555555;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar7 && uVar7 - uVar9 != 0);
  }
  *(float *)(param_1[1] + (long)iVar3 * 4) = fVar4;
  return;
}


// ==== 00a3b920  FUN_00a3b920  size=412

void FUN_00a3b920(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    fVar5 = *(float *)(lVar2 + 0x10);
    fVar6 = *(float *)(lVar2 + 0x14);
    fVar11 = *(float *)(lVar2 + 0x18);
    fVar12 = *(float *)(lVar2 + 0x1c);
    fVar8 = *param_3 + fVar5 * param_3[1] * fVar6;
    fVar7 = fVar5 + param_3[2] * fVar6 * param_3[3];
    fVar5 = fVar5 + param_3[4] * fVar6 * param_3[5];
    fVar9 = *param_3 + fVar11 * param_3[1] * fVar12;
    fVar10 = param_3[2] + fVar11 * param_3[3] * fVar12;
    fVar6 = param_3[4] + fVar11 * param_3[5] * fVar12;
    uVar4 = param_1[5];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pfVar3 = (float *)param_1[7];
    fVar12 = *param_2;
    fVar11 = param_2[1];
    *pfVar3 = *pfVar3 - (fVar8 + fVar12 * fVar9 * fVar11);
    pfVar3[1] = pfVar3[1] - (fVar7 + fVar12 * fVar10 * fVar11);
    pfVar3[2] = pfVar3[2] - (fVar5 + fVar12 * fVar6 * fVar11);
    fVar12 = *param_3;
    fVar11 = param_3[1];
    pfVar3 = (float *)param_1[6];
    *pfVar3 = *pfVar3 + fVar8 + fVar12 * fVar9 * fVar11;
    pfVar3[1] = fVar7 + fVar12 * fVar10 * fVar11 + pfVar3[1];
    pfVar3[2] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[2];
    fVar12 = param_3[2];
    fVar11 = param_3[3];
    pfVar3[3] = pfVar3[3] + fVar8 + fVar12 * fVar9 * fVar11;
    pfVar3[4] = fVar7 + fVar12 * fVar10 * fVar11 + pfVar3[4];
    pfVar3[5] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[5];
    fVar12 = param_3[4];
    fVar11 = param_3[5];
    pfVar3[6] = pfVar3[6] + fVar8 + fVar12 * fVar9 * fVar11;
    pfVar3[7] = fVar7 + fVar12 * fVar10 * fVar11 + pfVar3[7];
    pfVar3[8] = fVar5 + fVar12 * fVar6 * fVar11 + pfVar3[8];
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = 0;
    }
  }
  return;
}


// ==== 00a3babc  FUN_00a3babc  size=632

undefined1  [16] FUN_00a3babc(long *param_1)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulong uVar13;
  undefined8 uVar14;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  char local_40;
  undefined8 local_3c;
  undefined8 uStack_34;
  undefined8 local_2c;
  char local_24;
  
  local_40 = *(char *)param_1[4] == '\0';
  if ((bool)local_40) {
    puVar3 = &local_70;
    cVar2 = *(char *)param_1[8];
  }
  else {
    puVar3 = (undefined8 *)0x0;
    cVar2 = *(char *)param_1[8];
  }
  local_24 = cVar2 == '\0';
  if ((bool)local_24) {
    puVar5 = &local_3c;
  }
  else {
    puVar5 = (undefined8 *)0x0;
  }
  plVar4 = (long *)param_1[0xb];
  FUN_009f766c(&local_78,*plVar4 + 0x10,plVar4[6],plVar4[7],plVar4[1] + 0x10,plVar4 + 4,plVar4[5],
               puVar3,0,0,puVar5);
  lVar1 = *param_1;
  fVar12 = local_78 + *(float *)(lVar1 + 0x10) * fStack_74 * *(float *)(lVar1 + 0x14) +
           local_78 *
           fStack_74 * (local_78 + *(float *)(lVar1 + 0x18) * fStack_74 * *(float *)(lVar1 + 0x1c));
  if (param_1[1] == 0) {
    FUN_00a3c100(param_1 + 3,&local_78,&local_70);
    uVar13 = (ulong)(uint)(fVar12 * 0.5);
    uVar14 = 0;
  }
  else {
    dVar7 = *(double *)(param_1[1] + 0x28);
    dVar8 = (double)fVar12;
    dVar9 = dVar8 / dVar7;
    if (dVar8 <= dVar7 * 9.0) {
      if (DAT_004183f8 <= (double)(float)dVar9) {
        dVar9 = 0.0;
        dVar8 = DAT_00418ce0;
      }
      else {
        fVar10 = (1.0 / (float)dVar7) / -21.950163;
        fVar12 = (float)((double)(float)dVar9 / DAT_00418b90) + 1.0;
        fVar11 = fVar10 * fVar12;
        dVar9 = (double)(float)((double)-(fVar10 + fVar12 * fVar12 * fVar12 * (fVar11 + fVar11)) *
                               DAT_00418e88);
        dVar8 = (double)(float)((double)(1.0 - fVar12 * fVar12 * fVar12) * DAT_00418e88);
      }
      fVar12 = SQRT((float)(dVar7 * dVar9) + (float)(dVar7 * dVar9));
      if (local_40 != '\0') {
        local_70 = CONCAT44((float)((ulong)local_70 >> 0x20) * fVar12,(float)local_70 * fVar12);
        uStack_68 = CONCAT44((float)((ulong)uStack_68 >> 0x20) * fVar12,(float)uStack_68 * fVar12);
        uStack_60 = CONCAT44((float)((ulong)uStack_60 >> 0x20) * fVar12,(float)uStack_60 * fVar12);
        uStack_58 = CONCAT44((float)((ulong)uStack_58 >> 0x20) * fVar12,(float)uStack_58 * fVar12);
        local_50 = CONCAT44((float)((ulong)local_50 >> 0x20) * fVar12,(float)local_50 * fVar12);
        uStack_48 = CONCAT44((float)((ulong)uStack_48 >> 0x20) * fVar12,(float)uStack_48 * fVar12);
      }
      if (local_24 != '\0') {
        local_3c = CONCAT44((float)((ulong)local_3c >> 0x20) * fVar12,(float)local_3c * fVar12);
        uStack_34 = CONCAT44((float)((ulong)uStack_34 >> 0x20) * fVar12,(float)uStack_34 * fVar12);
        local_2c = CONCAT44((float)((ulong)local_2c >> 0x20) * fVar12,(float)local_2c * fVar12);
      }
      local_78 = fVar12 * local_78;
      fStack_74 = fVar12 * fStack_74;
      uVar13 = (ulong)(uint)(float)(dVar7 * dVar8);
      uVar14 = 0;
      FUN_00a3c100(param_1 + 3,&local_78,&local_70);
    }
    else {
      dVar8 = DAT_00417eb0;
      if (dVar9 < DAT_004183f8) {
        dVar8 = dVar9 / DAT_00418b90 + 1.0;
        dVar8 = (1.0 - dVar8 * dVar8 * dVar8) * DAT_00418e88;
      }
      uVar13 = (ulong)(uint)(float)(dVar7 * dVar8);
      uVar14 = 0;
    }
  }
  auVar6._8_8_ = uVar14;
  auVar6._0_8_ = uVar13;
  return auVar6;
}


// ==== 00a3bd34  FUN_00a3bd34  size=500

float FUN_00a3bd34(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  float *pfVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float afStack_e0 [16];
  undefined *local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined **local_80;
  long local_68;
  
  pfVar7 = afStack_e0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 4) * -0x70a3d70a3d70a3d7) <
      0x41)) {
    lVar10 = *(long *)(param_1 + 0x10);
    fVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 400) {
      fVar11 = (float)FUN_00a3c3e0(lVar9);
      fVar12 = fVar12 + fVar11;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199bb68 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_a0 = puVar1;
      lStack_98 = param_1;
      local_80 = &local_a0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a3be20:
        local_90 = (undefined1 *)afStack_e0;
        (*pcVar5)();
      }
      else {
        local_90 = (undefined1 *)afStack_e0;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a3be20;
        }
      }
      if (local_80 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_a0 == local_80) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a3be5c to 00a3be5f has its CatchHandler @ 00a3bf28 */
        (**(code **)(*local_80 + 0x18))(local_80,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_80;
        local_80 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_a0 == local_80) {
        pcVar5 = *(code **)(*local_80 + 0x20);
LAB_00a3bdc8:
        (*pcVar5)();
      }
      else if (local_80 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_80 + 0x28);
        goto LAB_00a3bdc8;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    fVar12 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        fVar12 = fVar12 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  fVar11 = (float)FUN_00a3c788(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return fVar12 + fVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a3bf2c  FUN_00a3bf2c  size=48

void FUN_00a3bf2c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199bb50 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a3bf5c  FUN_00a3bf5c  size=28

void FUN_00a3bf5c(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199bb50 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a3bf78  FUN_00a3bf78  size=8

void FUN_00a3bf78(long param_1)

{
  FUN_00a3bfd4(param_1 + 8);
  return;
}


// ==== 00a3bf80  FUN_00a3bf80  size=72

long FUN_00a3bf80(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bb70) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIfNS_8t_0199bb70),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a3bfc8  FUN_00a3bfc8  size=12

undefined * FUN_00a3bfc8(void)

{
  return PTR_PTR_0199bb78;
}


// ==== 00a3bfd4  FUN_00a3bfd4  size=300

void FUN_00a3bfd4(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar5 = *(long *)(lVar8 + 8);
  lVar6 = *(long *)(lVar8 + 0x10);
  if (lVar6 - lVar5 == 0) {
    fVar4 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    fVar4 = 0.0;
    uVar7 = (lVar6 - lVar5 >> 5) * -0x3333333333333333;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar7 <= (long)uVar1) {
        uVar1 = uVar7;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        fVar13 = (float)FUN_00a3babc(lVar5 + (long)iVar11 * 0xa0);
        uVar7 = (long)iVar11 | 1;
        fVar4 = fVar4 + fVar13;
        if ((long)uVar7 < lVar12) {
          lVar5 = (long)iVar11 * 0xa0;
          do {
            lVar5 = lVar5 + 0xa0;
            fVar13 = (float)FUN_00a3babc(*(long *)(lVar8 + 8) + lVar5);
            uVar7 = uVar7 + 1;
            fVar4 = fVar4 + fVar13;
          } while ((long)uVar7 < lVar12);
        }
        lVar5 = *(long *)(lVar8 + 8);
        lVar6 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar7 = (lVar6 - lVar5 >> 5) * -0x3333333333333333;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar7 && uVar7 - uVar9 != 0);
  }
  *(float *)(param_1[1] + (long)iVar3 * 4) = fVar4;
  return;
}


// ==== 00a3c100  FUN_00a3c100  size=736

void FUN_00a3c100(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  long local_98 [2];
  long *local_88;
  undefined1 **ppuStack_80;
  undefined1 *local_78;
  long *local_70;
  long alStack_68 [2];
  undefined1 *local_58;
  float *pfStack_50;
  undefined1 *local_48;
  float *local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    fVar5 = *(float *)(lVar2 + 0x10);
    fVar6 = *(float *)(lVar2 + 0x14);
    local_d0 = *param_3 + fVar5 * param_3[1] * fVar6;
    fStack_cc = param_3[2] + fVar5 * fVar6 * param_3[3];
    fStack_c8 = param_3[4] + fVar5 * param_3[5] * fVar6;
    fStack_c4 = param_3[6] + fVar5 * param_3[7] * fVar6;
    local_c0 = param_3[8] + fVar5 * param_3[9] * fVar6;
    local_bc = param_3[10] + *(float *)(lVar2 + 0x10) * param_3[0xb] * fVar6;
    local_b8 = *param_3 + *(float *)(lVar2 + 0x18) * param_3[1] * *(float *)(lVar2 + 0x1c);
    fStack_b4 = param_3[2] + *(float *)(lVar2 + 0x18) * param_3[3] * *(float *)(lVar2 + 0x1c);
    fStack_b0 = param_3[4] + *(float *)(lVar2 + 0x18) * param_3[5] * *(float *)(lVar2 + 0x1c);
    fStack_ac = param_3[6] + *(float *)(lVar2 + 0x18) * param_3[7] * *(float *)(lVar2 + 0x1c);
    local_a8 = param_3[8] + *(float *)(lVar2 + 0x18) * param_3[9] * *(float *)(lVar2 + 0x1c);
    local_a4 = param_3[10] + *(float *)(lVar2 + 0x18) * param_3[0xb] * *(float *)(lVar2 + 0x1c);
    uVar4 = param_1[0xd];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    fVar5 = *param_2;
    fVar6 = param_2[1];
    puVar3 = (undefined8 *)param_1[0xf];
    puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) - (fStack_c4 * fVar5 + fStack_ac * fVar6)
                         ,(float)puVar3[1] - (fStack_c8 * fVar5 + fStack_b0 * fVar6));
    *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) - (fStack_cc * fVar5 + fStack_b4 * fVar6),
                       (float)*puVar3 - (local_d0 * fVar5 + local_b8 * fVar6));
    *(float *)(puVar3 + 2) = *(float *)(puVar3 + 2) - (fVar5 + local_c0 * fVar6 * local_a8);
    *(float *)((long)puVar3 + 0x14) =
         *(float *)((long)puVar3 + 0x14) - (fVar5 + local_bc * fVar6 * local_a4);
    local_98[0] = param_1[0xe];
    local_88 = alStack_68;
    uStack_38 = 2;
    ppuStack_80 = &local_58;
    local_78 = auStack_28;
    local_70 = local_98;
    alStack_68[0] = local_98[0];
    local_58 = (undefined1 *)&local_d0;
    pfStack_50 = param_3;
    local_48 = (undefined1 *)&local_d0;
    local_40 = param_3;
    FUN_00a3a724(&local_88);
    if (*(char *)param_1[5] == '\0') {
      puVar3 = (undefined8 *)param_1[0xc];
      fVar5 = (float)*(undefined8 *)(param_3 + 0xd);
      fVar6 = (float)*(undefined8 *)(param_3 + 0xe);
      puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[1] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6,
                         (float)*puVar3 + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 2) =
           *(float *)(puVar3 + 2) + local_c0 + param_3[0xd] * local_a8 * param_3[0xe];
      *(float *)((long)puVar3 + 0x14) =
           *(float *)((long)puVar3 + 0x14) + local_bc + param_3[0xd] * local_a4 * param_3[0xe];
      fVar5 = (float)*(undefined8 *)(param_3 + 0xf);
      fVar6 = (float)*(undefined8 *)(param_3 + 0x10);
      puVar3[4] = CONCAT44((float)((ulong)puVar3[4] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[4] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      puVar3[3] = CONCAT44((float)((ulong)puVar3[3] >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6
                           ,(float)puVar3[3] + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 5) =
           *(float *)(puVar3 + 5) + local_c0 + param_3[0xf] * local_a8 * param_3[0x10];
      *(float *)((long)puVar3 + 0x2c) =
           *(float *)((long)puVar3 + 0x2c) + local_bc + param_3[0xf] * local_a4 * param_3[0x10];
      fVar5 = (float)*(undefined8 *)(param_3 + 0x11);
      fVar6 = (float)*(undefined8 *)(param_3 + 0x12);
      puVar3[7] = CONCAT44((float)((ulong)puVar3[7] >> 0x20) + fStack_c4 * fVar5 + fStack_ac * fVar6
                           ,(float)puVar3[7] + fStack_c8 * fVar5 + fStack_b0 * fVar6);
      puVar3[6] = CONCAT44((float)((ulong)puVar3[6] >> 0x20) + fStack_cc * fVar5 + fStack_b4 * fVar6
                           ,(float)puVar3[6] + local_d0 * fVar5 + local_b8 * fVar6);
      *(float *)(puVar3 + 8) =
           *(float *)(puVar3 + 8) + local_c0 + param_3[0x11] * local_a8 * param_3[0x12];
      *(float *)((long)puVar3 + 0x44) =
           *(float *)((long)puVar3 + 0x44) + local_bc + param_3[0x11] * local_a4 * param_3[0x12];
    }
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xd] = 0;
    }
  }
  FUN_00a3b920(param_1 + 4,param_2,param_3 + 0xd);
  return;
}


