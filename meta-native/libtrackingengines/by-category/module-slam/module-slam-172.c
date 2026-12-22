// module-slam part 172 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f65918  FUN_00f65918  [none]
//   00f65c70  FUN_00f65c70  [none]
//   00f67178  FUN_00f67178  [none]
//   00f6962c  FUN_00f6962c  [none]
//   00f699fc  FUN_00f699fc  [none]
//   00f69ac0  FUN_00f69ac0  [none]
//   00f69b84  FUN_00f69b84  [none]
//   00f69d94  FUN_00f69d94  [none]
//   00f6ade8  FUN_00f6ade8  [none]
//   00f6aea8  FUN_00f6aea8  [none]
//   00f6af68  FUN_00f6af68  [none]
//   00f6b054  FUN_00f6b054  [none]
//   00f6b10c  FUN_00f6b10c  [none]
//   00f6b1f8  FUN_00f6b1f8  [none]
//   00f6b2b0  FUN_00f6b2b0  [none]
//   00f6b50c  FUN_00f6b50c  [none]
//   00f6b694  FUN_00f6b694  [none]
//   00f6b86c  FUN_00f6b86c  [none]
//   00f6bab0  FUN_00f6bab0  [none]
//   00f6bd54  FUN_00f6bd54  [none]
//   00f6c0d4  FUN_00f6c0d4  [none]
//   00f6c288  FUN_00f6c288  [none]
//   00f6c50c  FUN_00f6c50c  [none]
//   00f6c778  FUN_00f6c778  [none]
//   00f6ca24  FUN_00f6ca24  [none]
//   00f6cbc8  FUN_00f6cbc8  [none]

// ==== 00f65918  FUN_00f65918  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f65918(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined1 *param_5,undefined8 param_6,long param_7,uint param_8)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined4 local_1f8;
  undefined4 local_1f0;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 local_1cc;
  undefined1 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 local_150;
  ulong local_14c;
  undefined8 uStack_144;
  undefined8 local_13c;
  undefined8 uStack_134;
  undefined4 local_12c;
  undefined1 local_128;
  undefined1 local_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e4;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_78;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar4 = (long)(int)param_8;
  param_1[0x30] = lVar4;
  uVar3 = _UNK_00415c78;
  uVar2 = _DAT_00415c70;
  if (param_8 != 0) {
    puVar5 = param_1 + 4;
    do {
      puVar5[-3] = uVar3;
      puVar5[-4] = uVar2;
      puVar5[-2] = 0;
      *(undefined4 *)(puVar5 + -1) = 0;
      puVar5[1] = uVar3;
      *puVar5 = uVar2;
      puVar5[2] = 0;
      *(undefined4 *)(puVar5 + 3) = 0;
      lVar4 = lVar4 + -1;
      puVar5 = puVar5 + 0xc;
    } while (lVar4 != 0);
  }
  uStack_1b8 = param_3[1];
  local_1c0 = *param_3;
  local_1a8 = *(undefined4 *)(param_3 + 3);
  local_1b0 = param_3[2];
  uStack_198 = *(undefined4 *)(param_3 + 5);
  local_1a0 = param_3[4];
  local_18c = *(undefined4 *)((long)param_3 + 0x34);
  uStack_194 = (undefined4)*(undefined8 *)((long)param_3 + 0x2c);
  uStack_190 = (undefined4)((ulong)*(undefined8 *)((long)param_3 + 0x2c) >> 0x20);
  local_188 = param_3[7];
  local_178 = *(undefined1 *)(param_3 + 9);
  local_180 = *(undefined4 *)(param_3 + 8);
  local_17c = *(undefined4 *)((long)param_3 + 0x44);
  uStack_208 = param_4[1];
  local_210 = *param_4;
  local_1f8 = *(undefined4 *)(param_4 + 3);
  local_200 = param_4[2];
  uStack_1e8 = *(undefined4 *)(param_4 + 5);
  local_1f0 = (undefined4)param_4[4];
  uStack_1ec = (uint)((ulong)param_4[4] >> 0x20);
  local_1dc = *(undefined4 *)((long)param_4 + 0x34);
  uStack_1e4 = *(undefined8 *)((long)param_4 + 0x2c);
  uStack_1d8 = (undefined4)param_4[7];
  uStack_1d4 = (undefined4)((ulong)param_4[7] >> 0x20);
  local_1c8 = *(undefined1 *)(param_4 + 9);
  uStack_1d0 = *(undefined4 *)(param_4 + 8);
  local_1cc = *(undefined4 *)((long)param_4 + 0x44);
  if (param_5 == (undefined1 *)0x0) {
    local_200._4_4_ = (undefined4)((ulong)local_200 >> 0x20);
    local_14c = (ulong)uStack_1ec;
    uStack_15c = local_200._4_4_;
    local_160 = (undefined4)local_200;
  }
  else {
    local_120 = *param_5;
    uStack_108 = *(undefined8 *)(param_5 + 0x18);
    local_110 = *(undefined8 *)(param_5 + 0x10);
    local_dc = *(undefined4 *)(param_5 + 0x44);
    local_e4 = *(undefined8 *)(param_5 + 0x3c);
    local_d0 = *(undefined4 *)(param_5 + 0x50);
    local_d8 = *(undefined8 *)(param_5 + 0x48);
    local_cc = *(undefined8 *)(param_5 + 0x54);
    local_c4 = *(undefined4 *)(param_5 + 0x5c);
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
                    /* try { // try from 00f65a8c to 00f65af7 has its CatchHandler @ 00f65c58 */
    FUN_00f6c778(&local_c0,param_3,&local_120);
    uStack_1b8 = uStack_b8;
    local_1c0 = local_c0;
    local_1b0 = local_b0;
    uStack_198 = uStack_98;
    uStack_194 = uStack_94;
    local_1a0 = local_a0;
    local_188 = uStack_88;
    uStack_190 = (undefined4)uStack_90;
    local_18c = (undefined4)((ulong)uStack_90 >> 0x20);
    local_1a8 = local_a8;
    local_180 = local_80;
    local_178 = local_78;
    local_17c = local_7c;
    FUN_00f69b84(&local_c0,param_2,&local_120);
    FUN_00f6c778(&local_170,param_4,&local_c0);
    uStack_1d4 = (undefined4)uStack_134;
    uStack_1d0 = (undefined4)((ulong)uStack_134 >> 0x20);
    local_1dc = (undefined4)local_13c;
    uStack_1d8 = (undefined4)((ulong)local_13c >> 0x20);
    uStack_1e8 = (undefined4)(local_14c >> 0x20);
    uStack_208 = uStack_168;
    local_210 = local_170;
    local_200 = CONCAT44(uStack_15c,local_160);
    local_1f8 = local_158;
    local_1f0 = local_150;
    uStack_1e4 = uStack_144;
    uStack_1ec = (uint)local_14c;
    local_1c8 = local_128;
    local_1cc = local_12c;
  }
  param_1[5] = uStack_208;
  param_1[4] = local_210;
  *(undefined4 *)(param_1 + 6) = local_160;
  *(undefined4 *)((long)param_1 + 0x34) = uStack_15c;
  *(undefined4 *)(param_1 + 7) = local_1f8;
  param_1[1] = uStack_1b8;
  *param_1 = local_1c0;
  param_1[2] = local_1b0;
  *(undefined4 *)(param_1 + 3) = local_1a8;
  param_1[8] = local_1a0;
  *(undefined4 *)(param_1 + 9) = uStack_198;
  *(undefined4 *)((long)param_1 + 0x4c) = local_1f0;
  *(int *)(param_1 + 10) = (int)local_14c;
  *(undefined4 *)((long)param_1 + 0x54) = uStack_1e8;
  if (1 < (int)param_8) {
    param_7 = param_7 + 0x20;
    lVar4 = (ulong)param_8 - 1;
    puVar6 = (undefined4 *)((long)param_1 + 0xb4);
    do {
                    /* try { // try from 00f65bac to 00f65bbb has its CatchHandler @ 00f65c68 */
      FUN_00f6c50c(&local_c0,&local_1c0,param_7);
                    /* try { // try from 00f65bbc to 00f65bcb has its CatchHandler @ 00f65c60 */
      FUN_00f6c50c(&local_120,&local_210,param_7);
      param_7 = param_7 + 0x20;
      *(undefined8 *)(puVar6 + -0x13) = uStack_b8;
      *(undefined8 *)(puVar6 + -0x15) = local_c0;
      *(undefined8 *)(puVar6 + -0x11) = local_b0;
      puVar6[-0xf] = local_a8;
      *(undefined8 *)(puVar6 + -0xb) = uStack_118;
      *(ulong *)(puVar6 + -0xd) = CONCAT71(uStack_11f,local_120);
      *(undefined8 *)(puVar6 + -9) = local_110;
      puVar6[-7] = (undefined4)uStack_108;
      *(undefined8 *)(puVar6 + -5) = local_a0;
      puVar6[-3] = uStack_98;
      *(undefined8 *)(puVar6 + -2) = local_100;
      lVar4 = lVar4 + -1;
      *puVar6 = local_f8;
      puVar6 = puVar6 + 0x18;
    } while (lVar4 != 0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f65c70  FUN_00f65c70  size=5384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f65c70(int *param_1,int *param_2,int *param_3,int *param_4,long param_5,long param_6,
                 undefined8 param_7,uint param_8,byte param_9,long *param_10,undefined8 *param_11)

{
  float ******ppppppfVar1;
  float ******ppppppfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  long lVar11;
  int iVar12;
  long lVar13;
  float *pfVar14;
  long lVar15;
  long lVar16;
  long ******pppppplVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 local_c68;
  float local_c64;
  float local_c60;
  float fStack_c5c;
  undefined4 local_c58;
  float local_c54;
  float fStack_c50;
  float local_c4c;
  undefined4 local_c48;
  float *****local_c40;
  long local_c38;
  long lStack_c30;
  long local_c28;
  float *****local_c18;
  long *****ppppplStack_c10;
  long *****ppppplStack_c08;
  long local_c00;
  long ***local_bf0;
  undefined8 uStack_be8;
  undefined8 local_be0;
  undefined8 uStack_bd8;
  undefined8 local_bd0;
  undefined8 uStack_bc8;
  undefined8 uStack_bc0;
  undefined8 uStack_bb8;
  undefined8 local_bb0;
  undefined8 uStack_ba8;
  undefined8 uStack_ba0;
  undefined8 uStack_b98;
  undefined8 local_b90;
  undefined8 uStack_b88;
  undefined8 uStack_b80;
  undefined8 uStack_b78;
  undefined8 local_b70;
  undefined8 uStack_b68;
  undefined8 uStack_b60;
  undefined8 uStack_b58;
  undefined8 local_b50;
  undefined8 uStack_b48;
  undefined8 local_b40;
  undefined8 uStack_b38;
  undefined8 local_b30;
  undefined8 uStack_b28;
  undefined8 local_b20;
  undefined8 uStack_b18;
  undefined8 local_b10;
  undefined8 uStack_b08;
  undefined8 local_b00;
  undefined8 local_af8;
  undefined8 local_af0;
  undefined8 uStack_ae8;
  undefined8 uStack_ae0;
  undefined8 local_ad8;
  undefined8 local_ad0;
  undefined8 uStack_ac8;
  undefined8 uStack_ac0;
  undefined8 uStack_ab8;
  undefined4 local_ab0;
  undefined4 local_aa8;
  float local_aa4;
  float local_aa0;
  undefined8 local_a9c;
  undefined8 uStack_a94;
  float local_a8c;
  float local_a88;
  float local_a84;
  undefined4 local_a80;
  float local_a7c;
  undefined8 local_a78;
  undefined4 local_a70;
  float local_a6c;
  undefined4 local_a68;
  float local_a64;
  float local_a60;
  float local_a5c;
  undefined8 local_a58;
  undefined8 uStack_a50;
  float local_a48;
  float local_a44;
  undefined4 local_a40;
  undefined8 local_a3c;
  undefined8 uStack_a34;
  undefined8 local_a2c;
  undefined8 uStack_a24;
  ulong local_a1c;
  undefined8 uStack_a14;
  undefined8 local_a0c;
  undefined4 uStack_a04;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  undefined8 uStack_9f4;
  undefined8 local_9ec;
  undefined8 uStack_9e4;
  undefined8 local_9dc;
  float fStack_9d4;
  float fStack_9d0;
  float local_9cc;
  float fStack_9c8;
  undefined8 uStack_9c4;
  undefined8 local_9bc;
  undefined8 uStack_9b4;
  float local_9ac;
  float fStack_9a8;
  ulong uStack_9a4;
  undefined8 local_99c;
  undefined8 uStack_994;
  long local_98c;
  float fStack_984;
  float fStack_980;
  undefined8 uStack_97c;
  undefined8 uStack_974;
  undefined8 local_96c;
  long ****local_960;
  long lStack_958;
  float local_950;
  float local_94c;
  undefined8 uStack_948;
  undefined8 local_940;
  undefined8 uStack_938;
  float local_930;
  float local_92c;
  ulong local_928;
  undefined8 local_920;
  undefined8 uStack_918;
  long lStack_910;
  float local_908;
  float local_904;
  undefined8 local_900;
  undefined8 uStack_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined4 local_8e0;
  float fStack_8dc;
  float fStack_8d8;
  float fStack_8d4;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined8 local_8c0;
  undefined8 uStack_8b8;
  ulong local_8b0;
  undefined8 uStack_8a8;
  undefined8 local_8a0;
  undefined4 uStack_898;
  float fStack_894;
  float fStack_890;
  float local_88c;
  float local_888;
  float local_884;
  ulong local_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  long lStack_868;
  float local_860;
  float fStack_85c;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  float local_840;
  float fStack_83c;
  ulong uStack_838;
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined4 local_820;
  float local_818;
  float fStack_814;
  float local_810;
  float local_80c;
  float fStack_808;
  float local_804;
  float local_800;
  float fStack_7fc;
  float local_7f8;
  float ****local_7f0;
  float ****ppppfStack_7e8;
  float ****local_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c0;
  float ****local_7b8;
  float ****ppppfStack_7b0;
  float ****local_7a0;
  undefined8 uStack_798;
  undefined8 local_788;
  float ***apppfStack_780 [25];
  float ***apppfStack_6b8 [25];
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined4 local_5d0;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 local_5a8;
  float local_5a0;
  undefined8 local_598;
  undefined8 local_590;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined4 local_568;
  undefined8 local_560;
  undefined4 local_558;
  undefined8 local_554;
  undefined8 local_54c;
  undefined8 local_544;
  undefined4 local_53c;
  undefined1 local_538;
  undefined8 local_530;
  undefined4 local_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined4 local_508;
  undefined1 auStack_500 [8];
  float *****local_4f8;
  long *****local_4f0;
  undefined1 *local_4e8;
  float *****local_4e0;
  long *****local_4d8 [2];
  long local_4c8;
  float *****local_4c0;
  undefined8 local_4b8;
  undefined8 *local_4b0;
  long ****local_4a8;
  undefined8 *local_4a0;
  undefined8 local_498;
  long *****local_490;
  long *****ppppplStack_488;
  float *****local_480;
  long *****ppppplStack_478;
  long *****ppppplStack_470;
  long local_468;
  long local_460;
  long *****local_458;
  undefined8 local_450;
  long lStack_448;
  undefined8 local_440;
  undefined8 local_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined4 local_350;
  long *****local_340;
  undefined1 *local_338;
  long local_330;
  long *****ppppplStack_328;
  undefined8 local_320;
  undefined8 local_318;
  float ***local_310 [34];
  undefined1 auStack_1fc [36];
  undefined1 auStack_1d8 [24];
  undefined1 auStack_1c0 [12];
  int local_1b4;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  uStack_518 = _UNK_00415c78;
  local_520 = _DAT_00415c70;
  local_510 = 0;
  local_508 = 0;
  FUN_01051a08(param_5,param_6,param_1 + 4,param_1 + 0xc,param_3 + 4,param_4 + 4,&local_520,
               &local_530);
  uStack_578 = uStack_518;
  local_580 = local_520;
  local_570 = local_510;
  local_560 = local_530;
  local_568 = local_508;
  local_558 = local_528;
  local_554 = 0;
  local_544 = 0;
  local_54c = 0;
  local_53c = 0x10101;
  local_538 = 0;
  local_598 = *param_11;
  local_590 = 9;
  FUN_00f6cbc8(param_2 + 4,&local_580,&local_598);
  ppppfStack_7b0 = (float ****)(long)*(int *)(param_5 + 0x3dc);
  local_7b8 = apppfStack_6b8;
  uStack_798 = 0;
  local_788 = 0x32;
  ppppfStack_7e8 = (float ****)(long)*(int *)(param_6 + 0x3dc);
  local_7f0 = apppfStack_780;
  uStack_7d0 = 0;
  local_7c0 = 0x32;
  local_7d8 = local_7f0;
  local_7a0 = local_7b8;
  FUN_00f6ced4(param_5 + 0x70,param_3 + 4,&local_7b8);
  FUN_00f6ced4(param_6 + 0x70,param_4 + 4,&local_7f0);
  local_330 = (long)*(int *)(param_5 + 0x3dc);
  ppppplStack_488 = (long *****)ppppfStack_7b0;
  local_490 = (long *****)local_7b8;
  ppppppfVar1 = (float ******)(param_5 + 0x524);
  local_5a0 = 0.0;
  local_318 = 0;
  local_320 = 0;
  local_310[0] = (float ***)0x32;
  uStack_5b8 = 0;
  local_5c0 = 0;
  local_5a8 = 0;
  local_5b0 = 0;
  local_960._0_4_ = 0x3f800000;
  local_338 = (undefined1 *)0x9;
  ppppplStack_470 = (long *****)uStack_798;
  ppppplStack_478 = (long *****)local_7a0;
  local_460 = local_788;
  local_340 = (long *****)ppppppfVar1;
  ppppplStack_328 = (long *****)ppppppfVar1;
  FUN_00f6d53c(&local_340,&local_490,&local_5c0,&local_960);
  local_330 = (long)*(int *)(param_6 + 0x3dc);
  uStack_5e8 = 0;
  local_5f0 = 0;
  uStack_5d8 = 0;
  uStack_5e0 = 0;
  ppppppfVar2 = (float ******)(param_6 + 0x524);
  ppppplStack_488 = (long *****)ppppfStack_7e8;
  local_490 = (long *****)local_7f0;
  local_5d0 = 0;
  local_960 = (long ****)CONCAT44(local_960._4_4_,0x3f800000);
  local_318 = 0;
  local_320 = 0;
  local_310[0] = (float ***)0x32;
  local_338 = (undefined1 *)0x9;
  ppppplStack_470 = (long *****)uStack_7d0;
  ppppplStack_478 = (long *****)local_7d8;
  local_460 = local_7c0;
  local_340 = (long *****)ppppppfVar2;
  ppppplStack_328 = (long *****)ppppppfVar2;
  FUN_00f6d53c(&local_340,&local_490,&local_5f0,&local_960);
  fVar30 = (float)local_5f0 +
           (float)local_5f0 *
           (local_5f0._4_4_ + local_5f0._4_4_ * (float)uStack_5e8 * (float)uStack_5e8);
  fVar25 = fVar30 * fVar30;
  fVar26 = *(float *)(param_6 + 0x10);
  fVar27 = *(float *)(param_6 + 0x14);
  fVar28 = *(float *)(param_6 + 0x18);
  fVar29 = *(float *)(param_6 + 0x1c);
  fVar23 = fVar30 * fVar25;
  fVar21 = fVar30 * fVar23 +
           (fVar23 + (fVar25 + (fVar30 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
           5.382289e-09;
  fVar20 = (float)local_5f0 * fVar21;
  fVar19 = local_5f0._4_4_ * fVar21;
  fVar24 = fVar30 * fVar23 +
           (fVar23 + (fVar25 + (fVar30 + -0.125) * 0.0026041667) * -2.170139e-05) * 9.68812e-08;
  fVar21 = (float)uStack_5e8 * fVar21;
  fVar30 = ((fVar29 * fVar24 - fVar26 * fVar20) - fVar19 * fVar27) - fVar21 * fVar28;
  fVar23 = (fVar27 + fVar21 * (fVar24 + fVar26 * fVar29 * fVar20)) - fVar28 * fVar19;
  fVar25 = (fVar20 + fVar28 * (fVar24 + fVar27 * fVar29 * fVar19)) - fVar21 * fVar26;
  fVar19 = (fVar26 + fVar19 * (fVar24 + fVar28 * fVar29 * fVar21)) - fVar27 * fVar20;
  fVar20 = fVar23 * fVar23;
  fVar21 = fVar25 * fVar25;
  auVar9._4_4_ = fVar21;
  auVar9._0_4_ = fVar20;
  auVar9._8_4_ = fVar19 * fVar19;
  auVar9._12_4_ = fVar30 * fVar30;
  auVar10._4_4_ = fVar21;
  auVar10._0_4_ = fVar20;
  auVar10._8_4_ = fVar19 * fVar19;
  auVar10._12_4_ = fVar30 * fVar30;
  auVar22 = NEON_ext(auVar9,auVar10,8,1);
  fVar20 = SQRT(fVar20 + fVar21 + auVar22._0_4_ + auVar22._4_4_);
  fVar30 = fVar30 / fVar20;
  fVar23 = -(fVar23 / fVar20);
  fVar21 = -(fVar25 / fVar20);
  fVar25 = -(fVar19 / fVar20);
  fVar19 = fVar23 * fVar23;
  fVar20 = fVar21 * fVar21;
  auVar22._4_4_ = fVar20;
  auVar22._0_4_ = fVar19;
  auVar22._8_4_ = fVar25 * fVar25;
  auVar22._12_4_ = fVar30 * fVar30;
  auVar8._4_4_ = fVar20;
  auVar8._0_4_ = fVar19;
  auVar8._8_4_ = fVar25 * fVar25;
  auVar8._12_4_ = fVar30 * fVar30;
  auVar22 = NEON_ext(auVar22,auVar8,8,1);
  fVar19 = SQRT(fVar19 + fVar20 + auVar22._0_4_ + auVar22._4_4_);
  fVar23 = fVar23 / fVar19;
  fVar21 = fVar21 / fVar19;
  fVar25 = fVar25 / fVar19;
  fVar30 = fVar30 / fVar19;
  fVar19 = fVar21 + fVar21;
  fVar20 = fVar25 + fVar25;
  fVar24 = (fVar23 + fVar23) * fVar23;
  local_804 = (fVar23 + fVar23) * fVar30;
  local_80c = fVar19 * fVar23 - fVar20 * fVar30;
  local_800 = fVar20 * fVar23 + fVar19 * fVar30;
  fStack_814 = fVar19 * fVar23 + fVar20 * fVar30;
  local_810 = fVar20 * fVar23 - fVar19 * fVar30;
  fStack_7fc = fVar20 * fVar21 - local_804;
  local_804 = fVar20 * fVar21 + local_804;
  local_818 = 1.0 - (fVar19 * fVar21 + fVar20 * fVar25);
  fStack_808 = 1.0 - (fVar24 + fVar20 * fVar25);
  local_7f8 = 1.0 - (fVar24 + fVar19 * fVar21);
  local_960 = (long ****)0x0;
  uStack_948 = 0;
  uStack_938 = 0;
  local_940 = 0;
  uStack_918 = 0;
  local_920 = 0;
  uStack_8f8 = 0;
  local_900 = 0;
  uStack_8e8 = 0;
  uStack_8f0 = 0;
  local_8e0 = 0;
  uStack_8c8 = 0;
  uStack_8d0 = 0;
  local_8c0 = 0;
  uStack_8a8 = 0;
  uStack_898 = 0;
  local_8a0 = 0;
  uStack_878 = 0;
  uStack_870 = 0;
  uStack_858 = 0;
  uStack_848 = 0;
  uStack_850 = 0;
  uStack_828 = 0;
  uStack_830 = 0;
  local_820 = 0;
  uStack_9b4 = 0;
  local_9bc = 0;
  uStack_9c4 = 0;
  uStack_9e4 = 0;
  local_9ec = 0;
  uStack_9f4 = 0;
  uStack_a04 = 0;
  local_a0c = 0;
  uStack_a14 = 0;
  local_a2c = 0;
  uStack_a34 = 0;
  local_a3c = 0;
  local_96c = 0;
  uStack_974 = 0;
  uStack_97c = 0;
  uStack_994 = 0;
  local_99c = 0;
  fVar23 = (float)param_1[0x28];
  fVar29 = (float)param_1[0x29];
  fVar31 = (float)param_1[0x2a];
  fVar27 = (float)param_1[0x2b];
  _local_9cc = CONCAT44(-local_810,-fStack_814);
  fVar20 = fVar29 + fVar29;
  fVar25 = fVar31 + fVar31;
  _local_9ac = CONCAT44(-fStack_808,-local_80c);
  local_98c = (ulong)(uint)-local_800 << 0x20;
  _fStack_984 = CONCAT44(-local_7f8,-fStack_7fc);
  fVar26 = (fVar23 + fVar23) * fVar27;
  fVar19 = fVar23 * (fVar23 + fVar23);
  uStack_9a4 = (ulong)(uint)-local_804;
  fVar24 = fVar23 * fVar20 - fVar25 * fVar27;
  fVar21 = fVar23 * fVar25 + fVar20 * fVar27;
  fVar28 = fVar23 * fVar20 + fVar25 * fVar27;
  fVar30 = fVar29 * fVar25 - fVar26;
  fVar27 = fVar23 * fVar25 - fVar20 * fVar27;
  fVar26 = fVar29 * fVar25 + fVar26;
  fVar23 = 1.0 - (fVar19 + fVar31 * fVar25);
  fVar19 = 1.0 - (fVar19 + fVar29 * fVar20);
  fVar20 = 1.0 - (fVar29 * fVar20 + fVar31 * fVar25);
  _local_888 = CONCAT44(fVar20 + fStack_814 * (fVar28 + fStack_808 * fVar27 * fStack_7fc),
                        local_818 + fVar20 * (local_80c + fVar28 * local_800 * fVar27));
  local_880 = (ulong)(uint)(fVar20 + local_810 * (fVar28 + local_804 * fVar27 * local_7f8));
  lStack_868 = (ulong)(uint)(local_818 + fVar24 * (local_80c + fVar23 * local_800 * fVar26)) << 0x20
  ;
  _local_860 = CONCAT44(local_810 + fVar24 * (local_804 + fVar23 * local_7f8 * fVar26),
                        fStack_814 + fVar24 * (fStack_808 + fVar23 * fStack_7fc * fVar26));
  _local_840 = CONCAT44(fStack_814 + fVar21 * (fStack_808 + fVar30 * fStack_7fc * fVar19),
                        local_818 + fVar21 * (local_80c + fVar30 * local_800 * fVar19));
  uStack_838 = (ulong)(uint)(local_810 + fVar21 * (local_804 + fVar30 * local_7f8 * fVar19));
  local_a60 = (float)param_2[0x2d];
  local_aa4 = (float)param_2[0x2e];
  local_a7c = (float)param_2[0x2c];
  local_a84 = -local_aa4;
  local_a5c = -local_a7c;
  local_aa0 = -local_a60;
  local_aa8 = 0;
  local_a80 = 0;
  fVar19 = (float)param_2[0x28];
  fVar23 = (float)param_2[0x29];
  fVar20 = (float)param_2[0x2a];
  fVar21 = (float)param_2[0x2b];
  local_a70 = 0x80000000;
  local_a78 = DAT_004187f0;
  uStack_a50 = _UNK_00415438;
  local_a58 = _DAT_00415430;
  fVar30 = fVar23 + fVar23;
  fVar24 = fVar20 + fVar20;
  fVar26 = (fVar19 + fVar19) * fVar21;
  fVar25 = fVar19 * (fVar19 + fVar19);
  lStack_910 = (ulong)(uint)(fVar19 * fVar24 + fVar30 * fVar21) << 0x20;
  lStack_958 = (ulong)(uint)(1.0 - (fVar23 * fVar30 + fVar20 * fVar24)) << 0x20;
  _local_950 = CONCAT44(fVar19 * fVar24 - fVar30 * fVar21,fVar19 * fVar30 + fVar24 * fVar21);
  _local_930 = CONCAT44(1.0 - (fVar25 + fVar20 * fVar24),fVar19 * fVar30 - fVar24 * fVar21);
  local_928 = (ulong)(uint)(fVar23 * fVar24 + fVar26);
  _local_908 = CONCAT44(1.0 - (fVar25 + fVar23 * fVar30),fVar23 * fVar24 - fVar26);
  fVar23 = (float)param_1[0x28];
  fVar20 = (float)param_1[0x29];
  fVar25 = (float)param_1[0x2a];
  fVar30 = (float)param_1[0x2b];
  fStack_a00 = -local_80c;
  fStack_9fc = -fStack_808;
  fStack_9f8 = -local_804;
  uStack_a24 = CONCAT44(-fStack_814,-local_818);
  local_a1c = (ulong)(uint)-local_810;
  local_9dc = CONCAT44(-fStack_7fc,-local_800);
  _fStack_9d4 = CONCAT44(-local_818,-local_7f8);
  fVar26 = fVar20 + fVar20;
  fVar27 = fVar25 + fVar25;
  fVar21 = (fVar23 + fVar23) * fVar30;
  fVar19 = fVar23 * (fVar23 + fVar23);
  fVar29 = fVar23 * fVar26 - fVar27 * fVar30;
  fVar24 = fVar23 * fVar26 + fVar27 * fVar30;
  fVar28 = fVar20 * fVar27 - fVar21;
  fVar21 = fVar20 * fVar27 + fVar21;
  fVar31 = fVar23 * fVar27 + fVar26 * fVar30;
  fVar23 = fVar23 * fVar27 - fVar26 * fVar30;
  fVar30 = 1.0 - (fVar20 * fVar26 + fVar25 * fVar27);
  fVar25 = 1.0 - (fVar19 + fVar25 * fVar27);
  fVar19 = 1.0 - (fVar19 + fVar20 * fVar26);
  fStack_8dc = local_800 * fVar23 + local_80c * fVar24 + local_818 * fVar30;
  fStack_8d8 = fStack_7fc * fVar23 + fStack_808 * fVar24 + fStack_814 * fVar30;
  fStack_8d4 = local_810 + fVar30 * (local_804 + fVar24 * local_7f8 * fVar23);
  fStack_894 = local_800 * fVar19 + local_80c * fVar28 + local_818 * fVar31;
  fStack_890 = fStack_7fc * fVar19 + fStack_808 * fVar28 + fStack_814 * fVar31;
  local_88c = local_810 + fVar31 * (local_804 + fVar28 * local_7f8 * fVar19);
  uStack_8b8 = CONCAT44(fStack_7fc * fVar21 + fStack_808 * fVar25 + fStack_814 * fVar29,
                        local_800 * fVar21 + local_80c * fVar25 + local_818 * fVar29);
  local_8b0 = (ulong)(uint)(local_810 + fVar29 * (local_804 + fVar25 * local_7f8 * fVar21));
  local_a48 = (float)param_2[0x31];
  local_a8c = (float)param_2[0x32];
  local_a64 = (float)param_2[0x30];
  uStack_a94 = _UNK_004108e8;
  local_a9c = _DAT_004108e0;
  uStack_ac8 = 0;
  local_ad0 = 0;
  uStack_ab8 = 0;
  uStack_ac0 = 0;
  uStack_ae8 = 0;
  local_af0 = 0;
  local_ad8 = 0;
  uStack_ae0 = 0;
  uStack_b08 = 0;
  local_b10 = 0;
  local_af8 = 0;
  local_b00 = 0;
  uStack_b28 = 0;
  local_b30 = 0;
  uStack_b18 = 0;
  local_b20 = 0;
  uStack_b48 = 0;
  local_b50 = 0;
  uStack_b38 = 0;
  local_b40 = 0;
  uStack_b68 = 0;
  local_b70 = 0;
  uStack_b58 = 0;
  uStack_b60 = 0;
  uStack_b88 = 0;
  local_b90 = 0;
  uStack_b78 = 0;
  uStack_b80 = 0;
  uStack_ba8 = 0;
  local_bb0 = 0;
  uStack_b98 = 0;
  uStack_ba0 = 0;
  uStack_bc8 = 0;
  local_bd0 = 0;
  uStack_bb8 = 0;
  uStack_bc0 = 0;
  uStack_bd8 = 0;
  local_be0 = 0;
  uStack_be8 = 0;
  local_bf0 = (long ***)0x0;
  uStack_368 = 0;
  local_370 = 0;
  uStack_358 = 0;
  uStack_360 = 0;
  uStack_388 = 0;
  local_390 = 0;
  uStack_378 = 0;
  uStack_380 = 0;
  uStack_3a8 = 0;
  local_3b0 = 0;
  uStack_398 = 0;
  uStack_3a0 = 0;
  uStack_3c8 = 0;
  local_3d0 = 0;
  uStack_3b8 = 0;
  uStack_3c0 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  uStack_3d8 = 0;
  uStack_3e0 = 0;
  uStack_408 = 0;
  local_410 = 0;
  uStack_3f8 = 0;
  uStack_400 = 0;
  uStack_428 = 0;
  local_430 = 0;
  uStack_418 = 0;
  uStack_420 = 0;
  lStack_448 = 0;
  local_450 = 0;
  local_438 = 0;
  local_440 = 0;
  local_468 = 0;
  ppppplStack_470 = (long *****)0x0;
  local_458 = (long *****)0x0;
  local_460 = 0;
  ppppplStack_488 = (long *****)0x0;
  local_490 = (long *****)0x0;
  ppppplStack_478 = (long *****)0x0;
  local_480 = (float *****)0x0;
  local_a6c = -local_a8c;
  local_a44 = -local_a64;
  local_a88 = -local_a48;
  local_a68 = 0;
  local_a40 = 0;
  local_ab0 = 0;
  local_350 = 0;
  ppppplStack_328 = (long *****)0x9;
  local_330 = 9;
  local_320 = 9;
  local_340 = (long *****)local_310;
  local_338 = auStack_1c0;
  FUN_00a36424(0x3f800000,9,9,9,&local_960,9,param_5 + 0x3e0,9,&local_490,9,&local_340,0);
  ppppplStack_328 = (long *****)0x9;
  local_330 = 9;
  local_320 = 9;
  local_340 = (long *****)local_310;
  local_338 = auStack_1c0;
  FUN_00c68fc8(0x3f800000,9,9,9,&local_490,9,&local_960,9,&local_bf0,9,&local_340,0);
  uStack_368 = 0;
  local_370 = 0;
  uStack_358 = 0;
  uStack_360 = 0;
  uStack_388 = 0;
  local_390 = 0;
  uStack_378 = 0;
  uStack_380 = 0;
  uStack_3a8 = 0;
  local_3b0 = 0;
  uStack_398 = 0;
  uStack_3a0 = 0;
  uStack_3c8 = 0;
  local_3d0 = 0;
  uStack_3b8 = 0;
  uStack_3c0 = 0;
  uStack_3e8 = 0;
  local_3f0 = 0;
  uStack_3d8 = 0;
  uStack_3e0 = 0;
  uStack_408 = 0;
  local_410 = 0;
  uStack_3f8 = 0;
  uStack_400 = 0;
  uStack_428 = 0;
  local_430 = 0;
  uStack_418 = 0;
  uStack_420 = 0;
  lStack_448 = 0;
  local_450 = 0;
  local_438 = 0;
  local_440 = 0;
  local_468 = 0;
  ppppplStack_470 = (long *****)0x0;
  local_458 = (long *****)0x0;
  local_460 = 0;
  ppppplStack_488 = (long *****)0x0;
  local_490 = (long *****)0x0;
  ppppplStack_478 = (long *****)0x0;
  local_480 = (float *****)0x0;
  ppppplStack_328 = (long *****)0x9;
  local_330 = 9;
  local_350 = 0;
  local_320 = 9;
  local_340 = (long *****)local_310;
  local_338 = auStack_1c0;
  FUN_00a36424(0x3f800000,9,9,9,&local_aa8,9,param_6 + 0x3e0,9,&local_490,9,&local_340,0);
  ppppplStack_328 = (long *****)0x9;
  local_330 = 9;
  local_320 = 9;
  local_340 = (long *****)local_310;
  local_338 = auStack_1c0;
  FUN_00c68fc8(0x3f800000,9,9,9,&local_490,9,&local_aa8,9,&local_bf0,9,&local_340,0);
  local_490 = (long *****)&local_c18;
  ppppplStack_488 = (long *****)&local_4c0;
  local_480 = (float *****)&local_c68;
  ppppplStack_478 = (long *****)&local_c40;
  local_c40 = (float *****)&local_340;
  local_c18 = (float *****)&local_340;
  local_4c0 = (float *****)&local_bf0;
  FUN_00f6e438(&local_490);
  *(undefined4 *)((long)*local_490 + 0xac) = *(undefined4 *)((long)*ppppplStack_488 + 0xac);
  *(undefined4 *)(*local_490 + 0x16) = *(undefined4 *)(*ppppplStack_488 + 0x16);
  *(undefined4 *)(*local_490 + 0x19) = *(undefined4 *)(*ppppplStack_488 + 0x19);
  *(undefined4 *)((long)*local_490 + 0xcc) = *(undefined4 *)((long)*ppppplStack_488 + 0xcc);
  *(undefined4 *)(*local_490 + 0x1a) = *(undefined4 *)(*ppppplStack_488 + 0x1a);
  *(undefined4 *)((long)*local_490 + 0xd4) = *(undefined4 *)((long)*ppppplStack_488 + 0xd4);
  *(undefined4 *)(*local_490 + 0x1e) = *(undefined4 *)(*ppppplStack_488 + 0x1e);
  *(undefined4 *)((long)*local_490 + 0xf4) = *(undefined4 *)((long)*ppppplStack_488 + 0xf4);
  *(undefined4 *)(*local_490 + 0x1f) = *(undefined4 *)(*ppppplStack_488 + 0x1f);
  *(undefined4 *)(*local_490 + 0x23) = *(undefined4 *)(*ppppplStack_488 + 0x23);
  *(undefined4 *)((long)*local_490 + 0x11c) = *(undefined4 *)((long)*ppppplStack_488 + 0x11c);
  *(undefined4 *)(*local_490 + 0x28) = *(undefined4 *)(*ppppplStack_488 + 0x28);
  local_1b4 = FUN_00f6d698(&local_340,auStack_1fc,auStack_1d8);
  if ((local_1b4 != 9) && ((*(uint *)(PTR_PTR_019a2c30 + 0x10) & 0xe) != 0)) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2c30,*(undefined8 *)(PTR_PTR_019a2c30 + 8),
                       "Preintegration covariance is rank deficient, inflating to allow factorization"
                       ,0x4d);
  }
  if ((param_9 & 1) != 0) {
    FUN_00f6e6d0(&local_340,auStack_1fc,param_11);
  }
  if ((param_8 & 1) != 0) {
    iVar12 = *param_1;
    if (iVar12 < 0) {
      iVar12 = *(int *)((long)param_10 + 0xc);
    }
    else {
      iVar5 = *(int *)param_10[6];
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)param_10[6] = iVar4;
      iVar5 = *(int *)(param_10[6] + 4);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 4) = iVar4;
      iVar5 = *(int *)(param_10[6] + 8);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 8) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0xc);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0xc) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0x10);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0x10) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0x14);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0x14) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0x18);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0x18) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0x1c);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0x1c) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0x20);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0x20) = iVar4;
      iVar12 = iVar12 - *(int *)((long)param_10 + 0x14);
    }
    local_c00 = (long)(int)param_10[2];
    local_c18 = (float *****)(*param_10 + (long)iVar12 * 4);
    ppppplStack_c08 = (long *****)0x9;
    ppppplStack_c10 = (long *****)0x9;
    iVar12 = *param_2;
    if (iVar12 < 0) {
      iVar12 = *(int *)((long)param_10 + 0xc);
    }
    else {
      iVar5 = *(int *)param_10[6];
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)param_10[6] = iVar4;
      iVar5 = *(int *)(param_10[6] + 4);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 4) = iVar4;
      iVar5 = *(int *)(param_10[6] + 8);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 8) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0xc);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0xc) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0x10);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0x10) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0x14);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0x14) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0x18);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0x18) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0x1c);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0x1c) = iVar4;
      iVar5 = *(int *)(param_10[6] + 0x20);
      iVar4 = iVar12;
      if (iVar5 <= iVar12) {
        iVar4 = iVar5;
      }
      *(int *)(param_10[6] + 0x20) = iVar4;
      iVar12 = iVar12 - *(int *)((long)param_10 + 0x14);
    }
    local_490 = (long *****)&local_4c0;
    ppppplStack_488 = (long *****)&local_c68;
    lVar11 = param_10[2];
    lVar18 = 9;
    pppppplVar17 = (long ******)(*param_10 + (long)iVar12 * 4);
    local_480 = (float *****)&local_4f8;
    ppppplStack_478 = (long *****)&local_c18;
    local_c68 = 0;
    lStack_c30 = 9;
    local_c38 = 9;
    local_c40 = (float *****)pppppplVar17;
    local_c28 = (long)(int)lVar11;
    local_4c0 = local_c18;
    local_4b0 = (undefined8 *)local_c00;
    FUN_00f37ce0(&local_490);
    lVar13 = 0;
    lVar15 = 9;
    do {
      if (0 < lVar15) {
        lVar16 = 0;
        do {
          fVar19 = 1.0;
          if (lVar13 != lVar16) {
            fVar19 = 0.0;
          }
          *(float *)((long)pppppplVar17 + lVar16 * 4) = -fVar19;
          lVar16 = lVar16 + 1;
          lVar15 = lStack_c30;
          lVar18 = local_c38;
        } while (lVar16 < lStack_c30);
      }
      lVar13 = lVar13 + 1;
      pppppplVar17 = (long ******)((long)pppppplVar17 + (long)(int)lVar11 * 4);
    } while (lVar13 < lVar18);
    *(float *)local_c18 = local_818;
    pfVar3 = (float *)((long)local_c18 + local_c00 * 4);
    *(float *)((long)local_c18 + 4) = local_80c;
    *(float *)(local_c18 + 1) = local_800;
    *pfVar3 = fStack_814;
    pfVar3[1] = fStack_808;
    pfVar3[2] = fStack_7fc;
    local_450 = _UNK_0040fbe8;
    local_458 = (long *****)_DAT_0040fbe0;
    *(float *)(local_c18 + local_c00) = local_810;
    *(float *)((long)local_c18 + (local_c00 << 3 | 4U)) = local_804;
    *(float *)(local_c18 + local_c00 + 1) = local_7f8;
    local_4d8[0] = (long *****)((long)local_c18 + 0xc);
    fVar30 = (float)param_1[0x28];
    fVar25 = (float)param_1[0x29];
    fVar24 = (float)param_1[0x2a];
    fVar26 = (float)param_1[0x2b];
    ppppplStack_470 = ppppplStack_c08;
    ppppplStack_478 = ppppplStack_c10;
    local_480 = local_c18;
    local_468 = local_c00;
    local_4e8 = auStack_500;
    fVar19 = *(float *)(param_5 + 0x34) + local_5a0;
    fVar23 = *(float *)(param_5 + 0x30) + local_5a8._4_4_;
    fVar20 = *(float *)(param_5 + 0x2c) + (float)local_5a8;
    fVar21 = fVar25 * fVar19 - fVar24 * fVar23;
    fVar27 = fVar24 * fVar20 - fVar19 * fVar30;
    fVar28 = fVar23 * fVar30 - fVar25 * fVar20;
    fVar21 = fVar21 + fVar21;
    fVar27 = fVar27 + fVar27;
    fVar28 = fVar28 + fVar28;
    local_c54 = fVar26 + fVar21 * fVar20 + (fVar25 * fVar28 - fVar24 * fVar27);
    fStack_c50 = (fVar24 * fVar21 - fVar30 * fVar28) + fVar26 + fVar27 * fVar23;
    local_c64 = (fVar30 * fVar27 - fVar25 * fVar21) + fVar26 + fVar28 * fVar19;
    local_4e0 = (float *****)&local_490;
    fStack_c5c = -local_c64;
    local_c4c = -local_c54;
    local_c60 = -fStack_c50;
    lStack_448 = local_c00;
    local_4c8 = local_c00;
    local_c68 = 0;
    local_c58 = 0;
    local_c48 = 0;
    local_498 = 3;
    local_4f8 = (float *****)local_4d8;
    local_4f0 = (long *****)&local_4c0;
    local_4c0 = (float *****)&local_818;
    local_4b0 = (undefined8 *)&local_c68;
    local_4a8 = (long ****)&local_818;
    local_4a0 = (undefined8 *)&local_c68;
    local_490 = local_4d8[0];
    FUN_00f48a3c(&local_4f8);
    fVar19 = *(float *)(param_5 + 0x50);
    pppppplVar17 = (long ******)(local_c18 + 3);
    *(float *)pppppplVar17 = fVar19 * local_818;
    pfVar3 = (float *)((long)pppppplVar17 + local_c00 * 4);
    *(float *)((long)local_c18 + 0x1c) = fVar19 * local_80c;
    *(float *)(local_c18 + 4) = fVar19 * local_800;
    *pfVar3 = fVar19 * fStack_814;
    pfVar3[1] = fVar19 * fStack_808;
    pfVar3[2] = fVar19 * fStack_7fc;
    *(float *)(pppppplVar17 + local_c00) = fVar19 * local_810;
    *(float *)((long)pppppplVar17 + (local_c00 << 3 | 4U)) = fVar19 * local_804;
    *(float *)(pppppplVar17 + local_c00 + 1) = fVar19 * local_7f8;
    pfVar14 = (float *)((long)local_c18 + (local_c00 * 3 + 3) * 4);
    *pfVar14 = local_818;
    pfVar3 = pfVar14 + local_c00;
    *(float *)((long)local_c18 + (local_c00 * 3 + 4) * 4) = local_80c;
    *(float *)((long)local_c18 + (local_c00 * 3 + 5) * 4) = local_800;
    *pfVar3 = fStack_814;
    pfVar3[1] = fStack_808;
    pfVar3[2] = fStack_7fc;
    pfVar14[local_c00 * 2] = local_810;
    *(float *)((long)pfVar14 + (local_c00 << 3 | 4U)) = local_804;
    local_450 = _UNK_00410528;
    local_458 = (long *****)_DAT_00410520;
    (pfVar14 + local_c00 * 2)[2] = local_7f8;
    fVar26 = (float)param_1[0x28];
    fVar24 = (float)param_1[0x29];
    fVar27 = (float)param_1[0x2a];
    fVar28 = (float)param_1[0x2b];
    fVar19 = *(float *)(param_5 + 0x28) + local_5b0._4_4_;
    fVar20 = *(float *)(param_5 + 0x24) + (float)local_5b0;
    fVar21 = *(float *)(param_5 + 0x20) + uStack_5b8._4_4_;
    local_4d8[0] = (long *****)((long)local_c18 + (local_c00 * 6 + 3) * 4);
    fVar23 = fVar24 * fVar19 - fVar27 * fVar20;
    fVar25 = fVar27 * fVar21 - fVar19 * fVar26;
    fVar30 = fVar20 * fVar26 - fVar24 * fVar21;
    ppppplStack_478 = ppppplStack_c10;
    local_480 = local_c18;
    ppppplStack_470 = ppppplStack_c08;
    local_468 = local_c00;
    fVar23 = fVar23 + fVar23;
    fVar25 = fVar25 + fVar25;
    fVar30 = fVar30 + fVar30;
    local_c54 = fVar28 + fVar23 * fVar21 + (fVar24 * fVar30 - fVar27 * fVar25);
    fStack_c50 = (fVar27 * fVar23 - fVar26 * fVar30) + fVar28 + fVar25 * fVar20;
    local_c64 = (fVar26 * fVar25 - fVar24 * fVar23) + fVar28 + fVar30 * fVar19;
    local_4e8 = auStack_500;
    fStack_c5c = -local_c64;
    local_c4c = -local_c54;
    local_c60 = -fStack_c50;
    local_4e0 = (float *****)&local_490;
    local_c68 = 0;
    local_c58 = 0;
    local_c48 = 0;
    local_498 = 3;
    lStack_448 = local_c00;
    local_4c8 = local_c00;
    local_4f8 = (float *****)local_4d8;
    local_4f0 = (long *****)&local_4c0;
    local_4c0 = (float *****)&local_818;
    local_4b0 = (undefined8 *)&local_c68;
    local_4a8 = (long ****)&local_818;
    local_4a0 = (undefined8 *)&local_c68;
    local_490 = local_4d8[0];
    FUN_00f48a3c(&local_4f8);
    pppppplVar17 = (long ******)(local_c18 + local_c00 * 3 + 3);
    *(float *)pppppplVar17 = local_818;
    pfVar3 = (float *)((long)pppppplVar17 + local_c00 * 4);
    *(float *)((long)local_c18 + (local_c00 * 6 + 7) * 4) = local_80c;
    *(float *)(local_c18 + local_c00 * 3 + 4) = local_800;
    *pfVar3 = fStack_814;
    pfVar3[1] = fStack_808;
    pfVar3[2] = fStack_7fc;
    *(float *)(pppppplVar17 + local_c00) = local_810;
    *(float *)((long)pppppplVar17 + (local_c00 << 3 | 4U)) = local_804;
    *(float *)(pppppplVar17 + local_c00 + 1) = local_7f8;
    if ((param_9 & 1) != 0) {
      FUN_00f6d314(&local_340,&local_c18);
      FUN_00f6d314(&local_340,&local_c40);
    }
    uVar6 = param_3[0xdf];
    if (0 < (int)uVar6) {
      iVar12 = *param_3;
      if (iVar12 < 0) {
        iVar12 = *(int *)((long)param_10 + 0xc);
      }
      else {
        iVar5 = *(int *)param_10[6];
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)param_10[6] = iVar4;
        iVar5 = *(int *)(param_10[6] + 4);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 4) = iVar4;
        iVar5 = *(int *)(param_10[6] + 8);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 8) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0xc);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0xc) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0x10);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0x10) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0x14);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0x14) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0x18);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0x18) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0x1c);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0x1c) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0x20);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0x20) = iVar4;
        iVar12 = iVar12 - *(int *)((long)param_10 + 0x14);
      }
      local_4a8 = (long ****)(long)(int)param_10[2];
      local_4c0 = (float *****)(*param_10 + (long)iVar12 * 4);
      local_4b8 = 9;
      local_490 = &local_960;
      local_460 = (long)*(int *)(param_5 + 0x3dc);
      lStack_448 = 0;
      local_450 = 0;
      ppppplStack_478 = (long *****)(long)param_3[0xdf];
      local_468 = 9;
      local_438 = 0;
      local_440 = 0x32;
      local_480 = (float *****)0x9;
      local_430 = 0;
      uStack_428 = 0x32;
      local_4b0 = (undefined8 *)(ulong)uVar6;
      ppppplStack_488 = (long *****)ppppppfVar1;
      ppppplStack_470 = (long *****)ppppppfVar1;
      local_458 = (long *****)ppppppfVar1;
      FUN_00f6f588(&local_4c0,&local_960,&ppppplStack_488);
      if ((param_9 & 1) != 0) {
        FUN_00f6d314(&local_340,&local_4c0);
      }
    }
    uVar6 = param_4[0xdf];
    if (0 < (int)uVar6) {
      iVar12 = *param_4;
      if (iVar12 < 0) {
        iVar12 = *(int *)((long)param_10 + 0xc);
      }
      else {
        iVar5 = *(int *)param_10[6];
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)param_10[6] = iVar4;
        iVar5 = *(int *)(param_10[6] + 4);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 4) = iVar4;
        iVar5 = *(int *)(param_10[6] + 8);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 8) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0xc);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0xc) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0x10);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0x10) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0x14);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0x14) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0x18);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0x18) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0x1c);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0x1c) = iVar4;
        iVar5 = *(int *)(param_10[6] + 0x20);
        iVar4 = iVar12;
        if (iVar5 <= iVar12) {
          iVar4 = iVar5;
        }
        *(int *)(param_10[6] + 0x20) = iVar4;
        iVar12 = iVar12 - *(int *)((long)param_10 + 0x14);
      }
      local_4a8 = (long ****)(long)(int)param_10[2];
      local_4c0 = (float *****)(*param_10 + (long)iVar12 * 4);
      local_4b8 = 9;
      local_490 = (long *****)&local_aa8;
      local_460 = (long)*(int *)(param_6 + 0x3dc);
      lStack_448 = 0;
      local_450 = 0;
      ppppplStack_478 = (long *****)(long)param_4[0xdf];
      local_468 = 9;
      local_438 = 0;
      local_440 = 0x32;
      local_480 = (float *****)0x9;
      local_430 = 0;
      uStack_428 = 0x32;
      local_4b0 = (undefined8 *)(ulong)uVar6;
      ppppplStack_488 = (long *****)ppppppfVar2;
      ppppplStack_470 = (long *****)ppppppfVar2;
      local_458 = (long *****)ppppppfVar2;
      FUN_00f6f588(&local_4c0,&local_aa8,&ppppplStack_488);
      if ((param_9 & 1) != 0) {
        FUN_00f6d314(&local_340,&local_4c0);
      }
    }
  }
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f67178  FUN_00f67178  size=9104

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f67178(float param_1,float param_2,undefined8 param_3,int *param_4,int *param_5,
                 int *param_6,int *param_7,int *param_8,long *******param_9,undefined8 param_10,
                 long param_11,long *******param_12,undefined8 param_13,byte param_14,
                 undefined8 param_15,byte param_16,long *param_17,long *param_18)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined4 *puVar14;
  long lVar15;
  float *pfVar16;
  long lVar17;
  long lVar18;
  undefined4 *puVar19;
  long lVar20;
  float *pfVar21;
  float *pfVar22;
  ulong uVar23;
  long lVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  ulong uVar27;
  ulong uVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  undefined4 local_1480 [4];
  undefined4 local_1470;
  undefined4 local_146c;
  undefined4 local_1468;
  undefined4 local_1464;
  undefined4 local_1460 [100];
  long local_12d0;
  long local_12c8;
  undefined4 local_12c0 [4];
  undefined4 local_12b0;
  undefined4 local_12ac;
  undefined4 local_12a8;
  undefined4 local_12a4;
  undefined4 local_12a0 [100];
  long local_1110;
  long local_1108;
  undefined4 local_1100 [4];
  undefined4 local_10f0;
  undefined4 local_10ec;
  undefined4 local_10e8;
  undefined4 local_10e4;
  undefined4 local_10e0 [100];
  long local_f50;
  long local_f48;
  undefined4 local_f40 [4];
  undefined4 local_f30;
  undefined4 local_f2c;
  undefined4 local_f28;
  undefined4 local_f24;
  undefined4 local_f20 [100];
  long local_d90;
  long local_d88;
  long *******local_d80 [2];
  long *******local_d70;
  long local_bd0;
  long local_bc8;
  long *******local_bc0;
  undefined8 uStack_bb8;
  long ******local_bb0;
  int local_ba8;
  undefined8 local_ba0;
  undefined8 uStack_b98;
  undefined8 local_b90;
  undefined8 uStack_b88;
  int local_b80;
  int local_b7c;
  byte local_b78;
  long local_a10;
  long local_a08;
  long *local_9f8;
  long ******apppppplStack_9f0 [40];
  undefined1 auStack_8ac [36];
  undefined1 auStack_888 [36];
  int local_864;
  long local_860 [2];
  long local_850;
  long lStack_848;
  long local_838;
  long local_828;
  long ******local_820;
  undefined8 uStack_818;
  long ******local_810;
  int local_808;
  undefined8 local_800;
  int local_7f8;
  undefined8 local_7f4;
  int local_7ec;
  undefined8 local_7e8;
  int local_7e0;
  int local_7dc;
  byte local_7d8;
  long ******local_7d0;
  undefined8 uStack_7c8;
  long ******local_7c0;
  int local_7b8;
  undefined8 local_7b0;
  int local_7a8;
  undefined8 local_7a4;
  int local_79c;
  undefined8 local_798;
  int local_790;
  int local_78c;
  byte local_788;
  undefined8 local_780;
  undefined8 uStack_778;
  undefined8 local_770;
  float local_768;
  long local_760;
  int local_758;
  undefined8 local_754;
  int local_74c;
  undefined8 local_748;
  float local_740;
  int local_73c;
  undefined1 local_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 local_720;
  float local_718;
  long local_710;
  int local_708;
  undefined8 local_704;
  int local_6fc;
  undefined8 local_6f8;
  float local_6f0;
  int local_6ec;
  byte local_6e8;
  long ******local_6e0;
  undefined8 uStack_6d8;
  long ******local_6d0;
  int local_6c8;
  undefined8 local_6c0;
  int iStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  int iStack_6ac;
  undefined8 uStack_6a8;
  int local_6a0;
  int local_69c;
  byte local_698;
  long ******local_690;
  undefined8 uStack_688;
  long ******local_680;
  int local_678;
  undefined8 local_670;
  int iStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  int iStack_65c;
  undefined8 uStack_658;
  int local_650;
  undefined4 local_64c;
  byte local_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  float local_628;
  long local_620;
  int iStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  int iStack_60c;
  undefined8 uStack_608;
  float local_600;
  int local_5fc;
  undefined1 local_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  float local_5d8;
  long local_5d0;
  int iStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  int iStack_5bc;
  undefined8 uStack_5b8;
  float local_5b0;
  undefined4 local_5ac;
  byte local_5a8;
  long local_598;
  int local_590;
  int local_58c;
  int local_588;
  int local_584;
  int local_580;
  long local_578;
  long lStack_570;
  long local_568;
  undefined6 local_560;
  undefined2 uStack_55a;
  undefined6 uStack_558;
  undefined8 local_550;
  undefined8 local_548;
  undefined8 local_540;
  undefined8 uStack_538;
  float local_530 [4];
  undefined8 local_520;
  float local_518;
  undefined8 local_514;
  float local_50c;
  undefined8 local_508;
  float local_500;
  undefined8 local_4fc;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  float local_47c;
  long local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  float fStack_2e8;
  undefined2 uStack_2e4;
  undefined2 uStack_2e2;
  float fStack_2e0;
  undefined2 uStack_2dc;
  undefined2 uStack_2da;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  long local_100;
  undefined8 uStack_f8;
  undefined1 local_f0 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined8 uStack_9c;
  int local_94;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  bVar5 = param_14 == 0;
  local_598 = *param_17;
  bVar6 = *(char *)((long)param_5 + 0x57) != '\0';
  local_58c = *(int *)((long)param_17 + 0xc);
  local_584 = *(int *)((long)param_17 + 0x14);
  local_580 = (int)param_17[3];
  lStack_570 = param_17[5];
  local_578 = param_17[4];
  local_568 = param_17[6];
  bVar7 = (char)param_5[0x16] == '\0';
  iVar9 = (int)param_17[2] - local_58c;
  local_590 = -3;
  if (!bVar5 || !bVar6 && bVar7) {
    local_590 = 0;
  }
  local_588 = local_580;
  if (local_580 <= iVar9) {
    local_588 = iVar9;
  }
  local_590 = local_590 + (int)param_18[1];
  local_588 = local_588 + local_58c;
  local_560 = 0;
  uStack_55a = 0;
  uStack_558 = 0;
  uStack_5e8 = *(undefined8 *)(param_4 + 6);
  local_5f0 = *(undefined8 *)(param_4 + 4);
  local_5d8 = (float)param_4[10];
  local_5e0 = *(undefined8 *)(param_4 + 8);
  iStack_5c8 = param_4[0xe];
  local_5d0 = *(long *)(param_4 + 0xc);
  iStack_5bc = param_4[0x11];
  uStack_5c4 = (undefined4)*(undefined8 *)(param_4 + 0xf);
  uStack_5c0 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0xf) >> 0x20);
  local_5b0 = (float)param_4[0x14];
  uStack_5b8 = *(undefined8 *)(param_4 + 0x12);
  local_5a8 = *(byte *)(param_4 + 0x16);
  local_5ac = param_4[0x15];
  uStack_638 = *(undefined8 *)(param_4 + 0x2a);
  local_640 = *(undefined8 *)(param_4 + 0x28);
  local_628 = (float)param_4[0x2e];
  local_630 = *(undefined8 *)(param_4 + 0x2c);
  iStack_618 = param_4[0x32];
  local_620 = *(long *)(param_4 + 0x30);
  iStack_60c = param_4[0x35];
  uStack_614 = (undefined4)*(undefined8 *)(param_4 + 0x33);
  uStack_610 = (undefined4)((ulong)*(undefined8 *)(param_4 + 0x33) >> 0x20);
  local_600 = (float)param_4[0x38];
  uStack_608 = *(undefined8 *)(param_4 + 0x36);
  local_5f8 = (undefined1)param_4[0x3a];
  local_5fc = param_4[0x39];
  uStack_688 = *(undefined8 *)(param_5 + 6);
  local_690 = *(long *******)(param_5 + 4);
  local_678 = param_5[10];
  local_680 = *(long *******)(param_5 + 8);
  iStack_668 = param_5[0xe];
  local_670 = *(undefined8 *)(param_5 + 0xc);
  iStack_65c = param_5[0x11];
  uStack_664 = (undefined4)*(undefined8 *)(param_5 + 0xf);
  uStack_660 = (undefined4)((ulong)*(undefined8 *)(param_5 + 0xf) >> 0x20);
  local_650 = param_5[0x14];
  uStack_658 = *(undefined8 *)(param_5 + 0x12);
  local_648 = *(byte *)(param_5 + 0x16);
  local_64c = param_5[0x15];
  uStack_6d8 = *(undefined8 *)(param_5 + 0x2a);
  local_6e0 = *(long *******)(param_5 + 0x28);
  local_6c8 = param_5[0x2e];
  local_6d0 = *(long *******)(param_5 + 0x2c);
  iStack_6b8 = param_5[0x32];
  local_6c0 = *(undefined8 *)(param_5 + 0x30);
  iStack_6ac = param_5[0x35];
  uStack_6b4 = (undefined4)*(undefined8 *)(param_5 + 0x33);
  uStack_6b0 = (undefined4)((ulong)*(undefined8 *)(param_5 + 0x33) >> 0x20);
  local_6a0 = param_5[0x38];
  uStack_6a8 = *(undefined8 *)(param_5 + 0x36);
  local_69c = param_5[0x39];
  local_698 = *(byte *)(param_5 + 0x3a);
  uStack_d8 = _UNK_00415c78;
  local_e0 = _DAT_00415c70;
  local_d0 = 0;
  local_c8 = 0;
  if (param_7 != (int *)0x0) {
    local_f0[0] = (undefined1)param_7[0x1c];
    uStack_d8 = *(undefined8 *)(param_7 + 0x22);
    local_e0 = *(undefined8 *)(param_7 + 0x20);
    uStack_ac = *(undefined8 *)(param_7 + 0x2d);
    local_b4 = *(undefined8 *)(param_7 + 0x2b);
    uStack_9c = *(undefined8 *)(param_7 + 0x31);
    local_a4 = *(undefined8 *)(param_7 + 0x2f);
    local_94 = param_7[0x33];
    local_550 = (long *******)CONCAT71(local_550._1_7_,(char)param_7[4]);
    uStack_538 = *(undefined8 **)(param_7 + 10);
    local_540 = *(undefined4 **)(param_7 + 8);
    local_50c = (float)param_7[0x15];
    local_514 = *(undefined8 *)(param_7 + 0x13);
    local_500 = (float)param_7[0x18];
    local_508 = *(undefined8 *)(param_7 + 0x16);
    local_4fc = *(undefined8 *)(param_7 + 0x19);
    local_4f4 = (float)param_7[0x1b];
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_530[0] = 0.0;
    local_530[1] = 0.0;
    local_530[2] = 0.0;
    local_520 = 0;
    local_518 = 0.0;
    uVar31 = *(undefined4 *)(param_11 + 0x40);
                    /* try { // try from 00f674d4 to 00f67617 has its CatchHandler @ 00f69594 */
    FUN_00f6c778(&local_320,param_4 + 4,&local_550);
    local_5ac = CONCAT22(uStack_2da,uStack_2dc);
    uStack_5e8 = uStack_318;
    local_5f0 = local_320;
    local_5e0 = local_310;
    uStack_5b8 = CONCAT26(uStack_2e2,CONCAT24(uStack_2e4,fStack_2e8));
    local_5d8 = (float)local_308;
    iStack_5c8 = (int)uStack_2f8;
    uStack_5c4 = (undefined4)((ulong)uStack_2f8 >> 0x20);
    local_5d0 = local_300;
    uStack_5c0 = SUB84(local_2f0,0);
    iStack_5bc = (int)((ulong)local_2f0 >> 0x20);
    local_5b0 = fStack_2e0;
    local_5a8 = local_2d8._0_1_;
    FUN_00f69b84(&local_320,uVar31,&local_550);
    FUN_00f6c778(&local_bc0,param_5 + 4,&local_320);
    uStack_688 = uStack_bb8;
    local_690 = (long ******)local_bc0;
    local_680 = local_bb0;
    local_678 = local_ba8;
    iStack_668 = (int)uStack_b98;
    uStack_664 = (undefined4)((ulong)uStack_b98 >> 0x20);
    local_670 = local_ba0;
    uStack_658 = uStack_b88;
    uStack_660 = (undefined4)local_b90;
    iStack_65c = (int)((ulong)local_b90 >> 0x20);
    local_650 = local_b80;
    local_64c = local_b7c;
    local_648 = local_b78;
    uVar31 = *(undefined4 *)(param_11 + 0x40);
    FUN_00f6c778(&local_320,param_4 + 0x28,local_f0);
    local_5fc = CONCAT22(uStack_2da,uStack_2dc);
    uStack_638 = uStack_318;
    local_640 = local_320;
    local_630 = local_310;
    uStack_608 = CONCAT26(uStack_2e2,CONCAT24(uStack_2e4,fStack_2e8));
    local_628 = (float)local_308;
    iStack_618 = (int)uStack_2f8;
    uStack_614 = (undefined4)((ulong)uStack_2f8 >> 0x20);
    local_620 = local_300;
    uStack_610 = SUB84(local_2f0,0);
    iStack_60c = (int)((ulong)local_2f0 >> 0x20);
    local_600 = fStack_2e0;
    local_5f8 = local_2d8._0_1_;
    FUN_00f69b84(&local_320,uVar31,local_f0);
    FUN_00f6c778(&local_bc0,param_5 + 0x28,&local_320);
    uStack_6d8 = uStack_bb8;
    local_6e0 = (long ******)local_bc0;
    local_6d0 = local_bb0;
    local_6c8 = local_ba8;
    iStack_6b8 = (int)uStack_b98;
    uStack_6b4 = (undefined4)((ulong)uStack_b98 >> 0x20);
    local_6c0 = local_ba0;
    uStack_6a8 = uStack_b88;
    uStack_6b0 = (undefined4)local_b90;
    iStack_6ac = (int)((ulong)local_b90 >> 0x20);
    local_6a0 = local_b80;
    local_698 = local_b78;
    local_69c = local_b7c;
  }
  if (param_14 == 0) {
    local_718 = local_5d8;
    uStack_728 = uStack_5e8;
    local_730 = local_5f0;
    local_720 = local_5e0;
    local_704 = CONCAT44(uStack_5c0,uStack_5c4);
    local_710 = local_5d0;
    uStack_778 = uStack_638;
    local_780 = local_640;
    local_708 = iStack_5c8;
    local_6fc = iStack_5bc;
    local_754 = CONCAT44(uStack_610,uStack_614);
    local_6f8 = uStack_5b8;
    uStack_7c8 = uStack_688;
    local_7d0 = local_690;
    local_6ec = local_5ac;
    local_6e8 = local_5a8;
    local_768 = local_628;
    local_7a4 = CONCAT44(uStack_660,uStack_664);
    local_770 = local_630;
    local_760 = local_620;
    local_758 = iStack_618;
    local_7f4 = CONCAT44(uStack_6b0,uStack_6b4);
    local_748 = uStack_608;
    local_6f0 = local_5b0;
    local_74c = iStack_60c;
    uStack_818 = uStack_6d8;
    local_820 = local_6e0;
    local_740 = local_600;
    local_73c = local_5fc;
    local_738 = local_5f8;
    local_7b8 = local_678;
    local_7c0 = local_680;
    local_7b0 = local_670;
    local_7a8 = iStack_668;
    local_79c = iStack_65c;
    local_798 = uStack_658;
    local_790 = local_650;
    local_78c = local_64c;
    local_788 = local_648;
    local_808 = local_6c8;
    local_810 = local_6d0;
    local_800 = local_6c0;
    local_7f8 = iStack_6b8;
    local_7ec = iStack_6ac;
    local_7e8 = uStack_6a8;
    local_7e0 = local_6a0;
    local_7dc = local_69c;
    local_7d8 = local_698;
    iVar9 = ((uint)*(byte *)((long)param_4 + 0x55) + (uint)*(byte *)(param_4 + 0x15) +
             (uint)*(byte *)((long)param_4 + 0x56) + (uint)*(byte *)((long)param_4 + 0x57) +
            (uint)*(byte *)(param_4 + 0x16)) * 3 +
            ((uint)*(byte *)((long)param_5 + 0x55) + (uint)*(byte *)(param_5 + 0x15) +
             (uint)*(byte *)((long)param_5 + 0x56) + (uint)*(byte *)((long)param_5 + 0x57) +
            (uint)*(byte *)(param_5 + 0x16)) * -3;
  }
  else {
    uVar23 = (ulong)param_14;
                    /* try { // try from 00f67674 to 00f6767f has its CatchHandler @ 00f69530 */
    FUN_00f6c50c(&local_730,&local_5f0,param_4 + uVar23 * 8 + 0xf0);
                    /* try { // try from 00f67684 to 00f6768f has its CatchHandler @ 00f6952c */
    FUN_00f6c50c(&local_780,&local_640,param_4 + uVar23 * 8 + 0x114);
                    /* try { // try from 00f676a8 to 00f676b3 has its CatchHandler @ 00f69528 */
    FUN_00f6c50c(&local_7d0,&local_690,param_5 + uVar23 * 8 + 0xf0);
                    /* try { // try from 00f676b8 to 00f676c3 has its CatchHandler @ 00f69524 */
    FUN_00f6c50c(&local_820,&local_6e0,param_5 + uVar23 * 8 + 0x114);
    iVar9 = 0;
  }
  lVar24 = (long)iVar9;
  local_860[0] = *param_18 + (long)iVar9 * 4;
  lStack_848 = param_18[1];
  local_850 = *param_18;
                    /* try { // try from 00f67914 to 00f67937 has its CatchHandler @ 00f69538 */
  local_838 = lVar24;
  local_828 = lStack_848;
  FUN_00f6fb6c(&local_710,&local_7b0,&local_730,&local_7d0,param_11,param_9,param_10,param_13,
               param_6 + 4,local_860);
  local_d80[0] = apppppplStack_9f0;
  local_320 = (long *******)&local_bc0;
  uStack_318 = &local_550;
  local_310 = local_f40;
  local_308 = (long *******)local_d80;
  local_550 = param_12;
                    /* try { // try from 00f6796c to 00f67a53 has its CatchHandler @ 00f69590 */
  local_bc0 = local_d80[0];
  FUN_00f6e438(&local_320);
  *(undefined4 *)((long)*local_320 + 0xac) = *(undefined4 *)(*uStack_318 + 0xac);
  *(undefined4 *)(*local_320 + 0x16) = *(undefined4 *)(*uStack_318 + 0xb0);
  *(undefined4 *)(*local_320 + 0x19) = *(undefined4 *)(*uStack_318 + 200);
  *(undefined4 *)((long)*local_320 + 0xcc) = *(undefined4 *)(*uStack_318 + 0xcc);
  *(undefined4 *)(*local_320 + 0x1a) = *(undefined4 *)(*uStack_318 + 0xd0);
  *(undefined4 *)((long)*local_320 + 0xd4) = *(undefined4 *)(*uStack_318 + 0xd4);
  *(undefined4 *)(*local_320 + 0x1e) = *(undefined4 *)(*uStack_318 + 0xf0);
  *(undefined4 *)((long)*local_320 + 0xf4) = *(undefined4 *)(*uStack_318 + 0xf4);
  *(undefined4 *)(*local_320 + 0x1f) = *(undefined4 *)(*uStack_318 + 0xf8);
  *(undefined4 *)(*local_320 + 0x23) = *(undefined4 *)(*uStack_318 + 0x118);
  *(undefined4 *)((long)*local_320 + 0x11c) = *(undefined4 *)(*uStack_318 + 0x11c);
  *(undefined4 *)(*local_320 + 0x28) = *(undefined4 *)(*uStack_318 + 0x140);
  local_864 = FUN_00f6d698(apppppplStack_9f0,auStack_8ac,auStack_888);
  if ((local_864 != 9) && ((*(uint *)(PTR_PTR_019a2c38 + 0x10) & 0xe) != 0)) {
                    /* try { // try from 00f67a78 to 00f67a8b has its CatchHandler @ 00f69518 */
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2c38,*(undefined8 *)(PTR_PTR_019a2c38 + 8),
                       "Preintegration covariance is rank deficient, inflating to allow factorization"
                       ,0x4d);
  }
                    /* try { // try from 00f67a8c to 00f67a9b has its CatchHandler @ 00f69590 */
  FUN_00f720c0(apppppplStack_9f0,auStack_8ac,local_860);
                    /* try { // try from 00f67a9c to 00f67aaf has its CatchHandler @ 00f69534 */
  FUN_00d00fa4(&local_9f8,param_3,lVar24,1);
  if (bVar5 && bVar6) {
    fVar30 = 1.0 / param_1;
    lVar13 = *param_18 + param_18[1] * 4;
    *(float *)(lVar13 + -0xc) = fVar30 * (*(float *)(param_11 + 0x28) - (float)param_5[0xf]);
    *(float *)(lVar13 + -8) = fVar30 * (*(float *)(param_11 + 0x2c) - (float)param_5[0x10]);
    *(float *)(lVar13 + -4) = fVar30 * (*(float *)(param_11 + 0x30) - (float)param_5[0x11]);
  }
  if (bVar5 && !bVar7) {
    lVar13 = *param_18 + param_18[1] * 4;
    *(undefined8 *)(lVar13 + -0xc) = 0;
    *(undefined4 *)(lVar13 + -4) = 0;
  }
  if ((param_16 & 1) == 0) goto LAB_00f6943c;
  if (0 < iVar9) {
    iVar12 = *param_4;
    iVar10 = local_58c;
    if (-1 < iVar12) {
      lVar13 = 0;
      do {
        lVar15 = lVar13 * 4;
        lVar13 = lVar13 + 1;
        iVar11 = *(int *)(local_568 + lVar15);
        iVar10 = iVar12;
        if (iVar11 <= iVar12) {
          iVar10 = iVar11;
        }
        *(int *)(local_568 + lVar15) = iVar10;
      } while (lVar24 != lVar13);
      iVar10 = iVar12 - local_584;
    }
    iVar12 = *param_5;
    puVar19 = (undefined4 *)(local_598 + (long)iVar10 * 4);
    iVar10 = local_58c;
    if (-1 < iVar12) {
      lVar13 = 0;
      do {
        lVar15 = lVar13 * 4;
        lVar13 = lVar13 + 1;
        iVar11 = *(int *)(local_568 + lVar15);
        iVar10 = iVar12;
        if (iVar11 <= iVar12) {
          iVar10 = iVar11;
        }
        *(int *)(local_568 + lVar15) = iVar10;
      } while (lVar13 < lVar24);
      iVar10 = iVar12 - local_584;
    }
    pfVar21 = (float *)(local_598 + (long)iVar10 * 4);
    pfVar22 = (float *)*local_9f8;
    lVar13 = lVar24;
    do {
      lVar13 = lVar13 + -1;
      *pfVar21 = -*pfVar22;
      pfVar21 = pfVar21 + (long)local_588 + 1;
      pfVar22 = pfVar22 + 1;
    } while (lVar13 != 0);
    puVar14 = (undefined4 *)*local_9f8;
    lVar13 = lVar24;
    do {
      lVar13 = lVar13 + -1;
      *puVar19 = *puVar14;
      puVar19 = puVar19 + (long)local_588 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
  }
  iVar12 = param_6[0xdf];
  if (0 < iVar12) {
    iVar10 = *param_6;
    iVar11 = local_58c;
    if (-1 < iVar10) {
      lVar13 = lVar24;
      do {
        lVar15 = lVar13 * 4;
        lVar13 = lVar13 + 1;
        iVar2 = *(int *)(local_568 + lVar15);
        iVar11 = iVar10;
        if (iVar2 <= iVar10) {
          iVar11 = iVar2;
        }
        *(int *)(local_568 + lVar15) = iVar11;
      } while (lVar13 < iVar9 + 9);
      iVar11 = iVar10 - local_584;
    }
    local_d70 = (long *******)(long)local_588;
    local_d80[0] = (long *******)(local_598 + (long)iVar11 * 4 + (long)(local_588 * iVar9) * 4);
    uStack_318 = (long *)0x9;
    local_bb0 = param_9[0xe2];
    local_550 = (long *******)local_d80;
    local_548 = (long *******)&local_bc0;
    local_540 = local_f40;
    uStack_538 = &local_320;
                    /* try { // try from 00f67ce0 to 00f67ce7 has its CatchHandler @ 00f69514 */
    local_bc0 = param_9;
    local_320 = local_d80[0];
    local_310 = (undefined4 *)(long)iVar12;
    local_308 = local_d70;
    FUN_00f722c4(&local_550);
                    /* try { // try from 00f67ce8 to 00f67cf7 has its CatchHandler @ 00f69510 */
    FUN_00f6d314(apppppplStack_9f0,&local_320);
  }
  local_a08 = ((ulong)local_5ac._1_1_ + (ulong)(byte)local_5ac + (ulong)local_5ac._2_1_ +
               (ulong)local_5ac._3_1_ + (ulong)local_5a8) * 3;
  local_bc8 = ((ulong)local_64c._1_1_ + (ulong)(byte)local_64c + (ulong)local_64c._2_1_ +
               (ulong)local_64c._3_1_ + (ulong)local_648) * 3;
  local_a10 = 9;
  local_bd0 = 9;
                    /* try { // try from 00f67d60 to 00f67d97 has its CatchHandler @ 00f6953c */
  FUN_00f701ac(*(undefined4 *)(param_11 + 0x40),&local_780,&local_820,param_13,&local_bc0,local_d80)
  ;
  FUN_00f72610(apppppplStack_9f0,auStack_8ac,&local_bc0);
  FUN_00f72610(apppppplStack_9f0,auStack_8ac,local_d80);
  lVar13 = ((ulong)local_5ac._1_1_ + (ulong)(byte)local_5ac + (ulong)local_5ac._2_1_ +
            (ulong)local_5ac._3_1_ + (ulong)local_5a8) * 3;
  local_d90 = 9;
  local_d88 = lVar13;
  local_f50 = 9;
  local_f48 = lVar13;
  if (param_14 == 0) {
    if ((local_a10 != 9) || (local_a08 != lVar13)) {
      local_d90 = local_a10;
      local_d88 = local_a08;
    }
    uVar27 = local_a08 * local_a10;
    uVar23 = uVar27 + 3;
    if (-1 < (long)uVar27) {
      uVar23 = uVar27;
    }
    uVar28 = uVar23 & 0xfffffffffffffffc;
    if ((long)uVar27 < 4) {
      if ((long)uVar28 < (long)uVar27) goto LAB_00f67f10;
LAB_00f67ef4:
      if (local_bd0 != 9) goto LAB_00f67f4c;
LAB_00f67f44:
      if (local_bc8 != lVar13) goto LAB_00f67f4c;
    }
    else {
      uVar1 = uVar28;
      if ((long)uVar28 < 5) {
        uVar1 = 4;
      }
      memcpy(local_f40,&local_bc0,uVar1 << 2);
      if ((long)uVar27 <= (long)uVar28) goto LAB_00f67ef4;
LAB_00f67f10:
      memcpy(local_f40 + uVar28,(void *)((long)&local_bc0 + uVar28 * 4),
             uVar27 * 4 + ((long)uVar23 >> 2) * -0x10);
      if (local_bd0 == 9) goto LAB_00f67f44;
LAB_00f67f4c:
      local_f50 = local_bd0;
      local_f48 = local_bc8;
    }
    uVar27 = local_bc8 * local_bd0;
    uVar23 = uVar27 + 3;
    if (-1 < (long)uVar27) {
      uVar23 = uVar27;
    }
    uVar28 = uVar23 & 0xfffffffffffffffc;
    if (3 < (long)uVar27) {
      uVar1 = uVar28;
      if ((long)uVar28 < 5) {
        uVar1 = 4;
      }
      memcpy(local_1100,local_d80,uVar1 << 2);
    }
    if ((long)uVar28 < (long)uVar27) {
      memcpy(local_1100 + uVar28,(void *)((long)local_d80 + uVar28 * 4),
             uVar27 * 4 + ((long)uVar23 >> 2) * -0x10);
    }
  }
  else {
                    /* try { // try from 00f67dec to 00f67e1f has its CatchHandler @ 00f69520 */
    FUN_00f70964(&local_bc0,&local_640,param_4 + (ulong)param_14 * 8 + 0x114,local_f40,&local_320);
    FUN_00f70964(local_d80,&local_6e0,param_5 + (ulong)param_14 * 8 + 0x114,local_1100,&local_550);
    lVar13 = 0;
    if (*(char *)((long)param_8 + 0x11) != '\0') {
      lVar13 = 3;
    }
    lVar15 = 0;
    if ((char)param_8[4] != '\0') {
      lVar15 = 3;
    }
    lVar15 = lVar15 + lVar13;
    iVar12 = local_584;
    iVar10 = local_58c;
    if (lVar15 == 0) {
joined_r0x00f67fc4:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    else {
      iVar12 = *param_8;
      if (-1 < iVar12) {
        lVar13 = lVar24;
        do {
          lVar17 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          iVar2 = *(int *)(local_568 + lVar17);
          iVar11 = iVar12;
          if (iVar2 <= iVar12) {
            iVar11 = iVar2;
          }
          *(int *)(local_568 + lVar17) = iVar11;
        } while (lVar13 < iVar9 + 9);
        goto joined_r0x00f67fc4;
      }
    }
    lVar13 = (long)local_588;
    pfVar21 = (float *)(local_598 + (long)iVar10 * 4 + (long)(local_588 * iVar9) * 4);
    if ((char)param_8[4] != '\0') {
      pfVar22 = pfVar21 + lVar13;
      *pfVar21 = (float)local_320 + (float)local_550;
      pfVar21[1] = local_300._4_4_ + local_530[1];
      pfVar21[2] = local_2d8 + (float)local_508;
      *pfVar22 = local_320._4_4_ + local_550._4_4_;
      pfVar22[1] = (float)uStack_2f8 + local_530[2];
      pfVar22[2] = local_2d4 + local_508._4_4_;
      pfVar21[lVar13 * 2] = (float)uStack_318 + (float)local_548;
      *(float *)((long)pfVar21 + (lVar13 << 3 | 4U)) = uStack_2f8._4_4_ + local_530[3];
      (pfVar21 + lVar13 * 2)[2] = local_2d0 + local_500;
      pfVar22 = pfVar21 + lVar13 * 3;
      *pfVar22 = uStack_318._4_4_ + local_548._4_4_;
      pfVar22[1] = (float)local_2f0 + (float)local_520;
      pfVar22[2] = local_2cc + (float)local_4fc;
      pfVar21[lVar13 * 4] = (float)local_310 + (float)local_540;
      *(float *)((long)pfVar21 + (lVar13 << 4 | 4U)) = local_2f0._4_4_ + local_520._4_4_;
      *(float *)((long)pfVar21 + (lVar13 << 4 | 8U)) = local_2c8 + local_4fc._4_4_;
      pfVar22 = pfVar21 + lVar13 * 5;
      *pfVar22 = local_310._4_4_ + local_540._4_4_;
      pfVar22[1] = fStack_2e8 + local_518;
      pfVar22[2] = local_2c4 + local_4f4;
      pfVar21[lVar13 * 6] = (float)local_308 + (float)uStack_538;
      pfVar22 = pfVar21 + lVar13 * 7;
      *(float *)((long)pfVar21 + (lVar13 * 0x18 | 4U)) =
           (float)CONCAT22(uStack_2e2,uStack_2e4) + (float)local_514;
      (pfVar21 + lVar13 * 6)[2] = local_2c0 + local_4f0;
      *pfVar22 = local_308._4_4_ + uStack_538._4_4_;
      pfVar22[1] = fStack_2e0 + local_514._4_4_;
      pfVar22[2] = local_2bc + local_4ec;
      pfVar21[lVar13 * 8] = (float)local_300 + local_530[0];
      *(float *)((long)pfVar21 + (lVar13 << 5 | 4U)) =
           (float)CONCAT22(uStack_2da,uStack_2dc) + local_50c;
      *(float *)((long)pfVar21 + (lVar13 << 5 | 8U)) = local_2b8 + local_4e8;
    }
    if (*(char *)((long)param_8 + 0x11) != '\0') {
      pfVar16 = pfVar21 + lVar15 + -3;
      *pfVar16 = local_2b4 + local_4e4;
      pfVar22 = pfVar16 + lVar13;
      pfVar21[lVar15 + -2] = local_290 + local_4c0;
      pfVar21[lVar15 + -1] = local_26c + local_49c;
      *pfVar22 = local_2b0 + local_4e0;
      pfVar22[1] = local_28c + local_4bc;
      pfVar22[2] = local_268 + local_498;
      pfVar16[lVar13 * 2] = local_2ac + local_4dc;
      *(float *)((long)pfVar16 + (lVar13 << 3 | 4U)) = local_288 + local_4b8;
      (pfVar16 + lVar13 * 2)[2] = local_264 + local_494;
      pfVar21 = pfVar16 + lVar13 * 3;
      *pfVar21 = local_2a8 + local_4d8;
      pfVar21[1] = local_284 + local_4b4;
      pfVar21[2] = local_260 + local_490;
      pfVar16[lVar13 * 4] = local_2a4 + local_4d4;
      *(float *)((long)pfVar16 + (lVar13 << 4 | 4U)) = local_280 + local_4b0;
      *(float *)((long)pfVar16 + (lVar13 << 4 | 8U)) = local_25c + local_48c;
      pfVar21 = pfVar16 + lVar13 * 5;
      *pfVar21 = local_2a0 + local_4d0;
      pfVar21[1] = local_27c + local_4ac;
      pfVar21[2] = local_258 + local_488;
      pfVar16[lVar13 * 6] = local_29c + local_4cc;
      pfVar21 = pfVar16 + lVar13 * 7;
      *(float *)((long)pfVar16 + (lVar13 * 0x18 | 4U)) = local_278 + local_4a8;
      (pfVar16 + lVar13 * 6)[2] = local_254 + local_484;
      *pfVar21 = local_298 + local_4c8;
      pfVar21[1] = local_274 + local_4a4;
      pfVar21[2] = local_250 + local_480;
      pfVar16[lVar13 * 8] = local_294 + local_4c4;
      *(float *)((long)pfVar16 + (lVar13 << 5 | 4U)) = local_270 + local_4a0;
      *(float *)((long)pfVar16 + (lVar13 << 5 | 8U)) = local_24c + local_47c;
    }
  }
  if (param_7 == (int *)0x0) {
    uVar23 = (ulong)*(byte *)((long)param_4 + 0x55) + (ulong)*(byte *)(param_4 + 0x15) +
             (ulong)*(byte *)((long)param_4 + 0x56) + (ulong)*(byte *)((long)param_4 + 0x57) +
             (ulong)*(byte *)(param_4 + 0x16);
    iVar12 = local_584;
    iVar10 = local_58c;
    if ((uVar23 & 0xff) == 0) {
joined_r0x00f68518:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    else {
      iVar12 = *param_4;
      if (-1 < iVar12) {
        lVar13 = lVar24;
        do {
          lVar15 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          iVar2 = *(int *)(local_568 + lVar15);
          iVar11 = iVar12;
          if (iVar2 <= iVar12) {
            iVar11 = iVar2;
          }
          *(int *)(local_568 + lVar15) = iVar11;
        } while (lVar13 < iVar9 + 9);
        goto joined_r0x00f68518;
      }
    }
    if ((uVar23 & 0xff) != 0) {
      lVar13 = (long)local_588;
      uVar23 = uVar23 * 3;
      if (uVar23 < 2) {
        uVar23 = 1;
      }
      lVar17 = lVar13 * lVar24;
      lVar15 = (long)iVar10;
      puVar19 = local_f40;
      puVar14 = (undefined4 *)(local_598 + (long)iVar10 * 4 + lVar17 * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_f40 | 4);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_f40 | 8);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 2 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_f40 | 0xc);
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 3 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_f30;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 4 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_f2c;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 5 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_f28;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 6 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_f24;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 7 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = local_f20;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 8 + lVar17) * 4);
      do {
        uVar31 = *puVar19;
        uVar23 = uVar23 - 1;
        puVar19 = puVar19 + local_d90;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar23 != 0);
    }
    uVar23 = (ulong)*(byte *)((long)param_5 + 0x55) + (ulong)*(byte *)(param_5 + 0x15) +
             (ulong)*(byte *)((long)param_5 + 0x56) + (ulong)*(byte *)((long)param_5 + 0x57) +
             (ulong)*(byte *)(param_5 + 0x16);
    iVar12 = local_584;
    iVar10 = local_58c;
    if ((uVar23 & 0xff) == 0) {
joined_r0x00f68760:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    else {
      iVar12 = *param_5;
      if (-1 < iVar12) {
        lVar13 = lVar24;
        do {
          lVar15 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          iVar2 = *(int *)(local_568 + lVar15);
          iVar11 = iVar12;
          if (iVar2 <= iVar12) {
            iVar11 = iVar2;
          }
          *(int *)(local_568 + lVar15) = iVar11;
        } while (lVar13 < iVar9 + 9);
        goto joined_r0x00f68760;
      }
    }
    if ((uVar23 & 0xff) != 0) {
      lVar13 = (long)local_588;
      uVar23 = uVar23 * 3;
      if (uVar23 < 2) {
        uVar23 = 1;
      }
      lVar24 = lVar13 * lVar24;
      lVar15 = (long)iVar10;
      puVar19 = local_1100;
      puVar14 = (undefined4 *)(local_598 + (long)iVar10 * 4 + lVar24 * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1100 | 4);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1100 | 8);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 2 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1100 | 0xc);
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 3 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_10f0;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 4 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_10ec;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 5 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_10e8;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 6 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_10e4;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 7 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = local_10e0;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 8 + lVar24) * 4);
      do {
        uVar31 = *puVar19;
        uVar23 = uVar23 - 1;
        puVar19 = puVar19 + local_f50;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar23 != 0);
    }
  }
  else {
    local_12c8 = ((ulong)local_5ac._1_1_ + (ulong)(byte)local_5ac + (ulong)local_5ac._2_1_ +
                  (ulong)local_5ac._3_1_ + (ulong)local_5a8) * 3;
    local_1110 = 9;
    local_12d0 = 9;
    local_1108 = local_12c8;
    switch((char)param_7[4]) {
    case '\0':
      local_328 = 3;
      local_100 = _DAT_00413020;
      uStack_f8 = _UNK_00413028;
      break;
    case '\x01':
      local_328 = 9;
      local_100 = 9;
      uStack_f8 = 9;
      break;
    case '\x02':
      local_328 = 0xf;
      local_100 = _DAT_0040fa00;
      uStack_f8 = _UNK_0040fa08;
      break;
    case '\x03':
    case '\x05':
      local_328 = 0;
      local_100 = _DAT_0040fc90;
      uStack_f8 = _UNK_0040fc98;
      break;
    case '\x04':
      local_328 = 4;
      local_100 = _DAT_00413010;
      uStack_f8 = _UNK_00413018;
      break;
    default:
                    /* try { // try from 00f694cc to 00f694e7 has its CatchHandler @ 00f6950c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
    }
    local_330 = 9;
                    /* try { // try from 00f68974 to 00f689b3 has its CatchHandler @ 00f6951c */
    FUN_00f71280(local_f40,param_4 + 0x28,local_f0,local_12c0,&local_320);
    FUN_00f71ac0(*(undefined4 *)(param_11 + 0x40),local_1100,param_5 + 0x28,local_f0,local_1480,
                 &local_550);
    if (5 < *(byte *)(param_7 + 4)) {
                    /* try { // try from 00f694e8 to 00f69503 has its CatchHandler @ 00f69508 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
    }
    iVar12 = *param_7;
    lVar13 = 3;
    iVar10 = local_58c;
    switch(*(byte *)(param_7 + 4)) {
    case 1:
      lVar13 = 9;
    case 0:
      break;
    case 2:
      lVar13 = 0xf;
      break;
    default:
      lVar13 = 0;
      iVar12 = local_584;
      goto LAB_00f68a30;
    case 4:
      lVar13 = 4;
    }
    if (-1 < iVar12) {
      lVar15 = lVar24;
      do {
        lVar17 = lVar15 * 4;
        lVar15 = lVar15 + 1;
        iVar2 = *(int *)(local_568 + lVar17);
        iVar11 = iVar12;
        if (iVar2 <= iVar12) {
          iVar11 = iVar2;
        }
        *(int *)(local_568 + lVar17) = iVar11;
      } while (lVar15 < iVar9 + 9);
LAB_00f68a30:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    if (lVar13 != 0) {
      lVar18 = (long)local_588;
      lVar20 = lVar18 * lVar24;
      lVar17 = (long)iVar10;
      pfVar21 = (float *)&local_550;
      pfVar22 = (float *)&local_320;
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (long)iVar10 * 4 + lVar20 * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)((ulong)&local_550 | 4);
      pfVar22 = (float *)((ulong)&local_320 | 4);
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar17 + lVar18 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)&local_548;
      pfVar22 = (float *)&uStack_318;
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar17 + lVar18 * 2 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)((long)&local_548 + 4);
      pfVar22 = (float *)((long)&uStack_318 + 4);
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar18 * 3 + lVar17 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)&local_540;
      pfVar22 = (float *)&local_310;
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar17 + lVar18 * 4 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)((long)&local_540 + 4);
      pfVar22 = (float *)((long)&local_310 + 4);
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar18 * 5 + lVar17 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)&uStack_538;
      pfVar22 = (float *)&local_308;
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar17 + lVar18 * 6 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = (float *)((long)&uStack_538 + 4);
      pfVar22 = (float *)((long)&local_308 + 4);
      lVar15 = lVar13;
      pfVar16 = (float *)(local_598 + (lVar18 * 7 + lVar17 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar15 = lVar15 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar15 != 0);
      pfVar21 = local_530;
      pfVar22 = (float *)&local_300;
      pfVar16 = (float *)(local_598 + (lVar17 + lVar18 * 8 + lVar20) * 4);
      do {
        fVar30 = *pfVar22;
        fVar29 = *pfVar21;
        lVar13 = lVar13 + -1;
        pfVar21 = pfVar21 + local_330;
        pfVar22 = pfVar22 + local_100;
        *pfVar16 = fVar30 + fVar29;
        pfVar16 = pfVar16 + 1;
      } while (lVar13 != 0);
    }
    uVar23 = (ulong)*(byte *)((long)param_4 + 0x55) + (ulong)*(byte *)(param_4 + 0x15) +
             (ulong)*(byte *)((long)param_4 + 0x56) + (ulong)*(byte *)((long)param_4 + 0x57) +
             (ulong)*(byte *)(param_4 + 0x16);
    iVar12 = local_584;
    iVar10 = local_58c;
    if ((uVar23 & 0xff) == 0) {
joined_r0x00f68d6c:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    else {
      iVar12 = *param_4;
      if (-1 < iVar12) {
        lVar13 = lVar24;
        do {
          lVar15 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          iVar2 = *(int *)(local_568 + lVar15);
          iVar11 = iVar12;
          if (iVar2 <= iVar12) {
            iVar11 = iVar2;
          }
          *(int *)(local_568 + lVar15) = iVar11;
        } while (lVar13 < iVar9 + 9);
        goto joined_r0x00f68d6c;
      }
    }
    if ((uVar23 & 0xff) != 0) {
      lVar13 = (long)local_588;
      uVar23 = uVar23 * 3;
      if (uVar23 < 2) {
        uVar23 = 1;
      }
      lVar17 = lVar13 * lVar24;
      lVar15 = (long)iVar10;
      puVar19 = local_12c0;
      puVar14 = (undefined4 *)(local_598 + (long)iVar10 * 4 + lVar17 * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_12c0 | 4);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_12c0 | 8);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 2 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_12c0 | 0xc);
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 3 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_12b0;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 4 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_12ac;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 5 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_12a8;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 6 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_12a4;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 7 + lVar15 + lVar17) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = local_12a0;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 8 + lVar17) * 4);
      do {
        uVar31 = *puVar19;
        uVar23 = uVar23 - 1;
        puVar19 = puVar19 + local_1110;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar23 != 0);
    }
    uVar23 = (ulong)*(byte *)((long)param_5 + 0x55) + (ulong)*(byte *)(param_5 + 0x15) +
             (ulong)*(byte *)((long)param_5 + 0x56) + (ulong)*(byte *)((long)param_5 + 0x57) +
             (ulong)*(byte *)(param_5 + 0x16);
    iVar12 = local_584;
    iVar10 = local_58c;
    if ((uVar23 & 0xff) == 0) {
joined_r0x00f68fb4:
      if (-1 < iVar12) {
        iVar10 = iVar12 - local_584;
      }
    }
    else {
      iVar12 = *param_5;
      if (-1 < iVar12) {
        lVar13 = lVar24;
        do {
          lVar15 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          iVar2 = *(int *)(local_568 + lVar15);
          iVar11 = iVar12;
          if (iVar2 <= iVar12) {
            iVar11 = iVar2;
          }
          *(int *)(local_568 + lVar15) = iVar11;
        } while (lVar13 < iVar9 + 9);
        goto joined_r0x00f68fb4;
      }
    }
    if ((uVar23 & 0xff) != 0) {
      lVar13 = (long)local_588;
      uVar23 = uVar23 * 3;
      if (uVar23 < 2) {
        uVar23 = 1;
      }
      lVar24 = lVar13 * lVar24;
      lVar15 = (long)iVar10;
      puVar19 = local_1480;
      puVar14 = (undefined4 *)(local_598 + (long)iVar10 * 4 + lVar24 * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1480 | 4);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1480 | 8);
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 2 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = (undefined4 *)((ulong)local_1480 | 0xc);
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 3 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_1470;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 4 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_146c;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 5 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_1468;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 6 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = &local_1464;
      puVar14 = (undefined4 *)(local_598 + (lVar13 * 7 + lVar15 + lVar24) * 4);
      uVar27 = uVar23;
      do {
        uVar31 = *puVar19;
        uVar27 = uVar27 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar27 != 0);
      puVar19 = local_1460;
      puVar14 = (undefined4 *)(local_598 + (lVar15 + lVar13 * 8 + lVar24) * 4);
      do {
        uVar31 = *puVar19;
        uVar23 = uVar23 - 1;
        puVar19 = puVar19 + local_12d0;
        *puVar14 = uVar31;
        puVar14 = puVar14 + 1;
      } while (uVar23 != 0);
    }
  }
  if (bVar5 && bVar6) {
    iVar12 = *(int *)((long)param_17 + 0xc);
    iVar10 = *(int *)((long)param_17 + 0x14);
    iVar11 = (int)param_17[3];
    uVar23 = param_18[1] - 3;
    iVar2 = (int)param_17[2] - iVar12;
    local_320 = (long *******)(*param_17 + (long)((int)param_17[2] * (int)uVar23) * 4);
    uVar23 = -(uVar23 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar23 & 0xffffffff) << 2;
    iVar9 = iVar11;
    if (iVar11 <= iVar2) {
      iVar9 = iVar2;
    }
    local_300 = param_17[4] + uVar23;
    uStack_2f8 = param_17[5] + uVar23;
    local_2f0 = (int *)(param_17[6] + uVar23);
    iVar9 = iVar9 + iVar12;
    uStack_318 = (long *)CONCAT44(iVar12,3);
    local_308 = (long *******)CONCAT44(local_308._4_4_,iVar11);
    fStack_2e8 = 0.0;
    uStack_2e4 = 0;
    local_310 = (undefined4 *)CONCAT44(iVar10,iVar9);
    uStack_2e2 = 0;
    fStack_2e0 = 0.0;
    uStack_2dc = 0;
    if ((char)(*(char *)((long)param_5 + 0x55) + (char)param_5[0x15] +
               *(char *)((long)param_5 + 0x56) + *(char *)((long)param_5 + 0x57)) ==
        (char)-(char)param_5[0x16]) {
      iVar11 = iVar10;
      if (-1 < iVar10) {
LAB_00f69278:
        iVar12 = iVar11 - iVar10;
      }
    }
    else {
      iVar11 = *param_5;
      if (-1 < iVar11) {
        iVar12 = iVar11;
        if (*local_2f0 <= iVar11) {
          iVar12 = *local_2f0;
        }
        *local_2f0 = iVar12;
        iVar12 = iVar11;
        if (local_2f0[1] <= iVar11) {
          iVar12 = local_2f0[1];
        }
        local_2f0[1] = iVar12;
        iVar12 = iVar11;
        if (local_2f0[2] <= iVar11) {
          iVar12 = local_2f0[2];
        }
        local_2f0[2] = iVar12;
        goto LAB_00f69278;
      }
    }
    param_1 = 1.0 / param_1;
    pfVar21 = (float *)((long)local_320 +
                       (ulong)(byte)((*(char *)((long)param_5 + 0x55) + (char)param_5[0x15] +
                                     *(char *)((long)param_5 + 0x56)) * '\x03') * 4 +
                       (long)iVar12 * 4);
    *pfVar21 = param_1;
    pfVar21[(long)iVar9 + 1] = param_1;
    pfVar21[(long)iVar9 * 2 + 2] = param_1;
    FUN_00f3714c(&local_320);
  }
  if (param_2 <= 0.0 || (!bVar5 || bVar7)) goto LAB_00f6943c;
  iVar12 = *(int *)((long)param_17 + 0xc);
  iVar10 = *(int *)((long)param_17 + 0x14);
  iVar11 = (int)param_17[3];
  uVar23 = param_18[1] - 3;
  iVar2 = (int)param_17[2] - iVar12;
  local_320 = (long *******)(*param_17 + (long)((int)param_17[2] * (int)uVar23) * 4);
  uVar23 = -(uVar23 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar23 & 0xffffffff) << 2;
  iVar9 = iVar11;
  if (iVar11 <= iVar2) {
    iVar9 = iVar2;
  }
  local_300 = param_17[4] + uVar23;
  uStack_2f8 = param_17[5] + uVar23;
  local_2f0 = (int *)(param_17[6] + uVar23);
  iVar9 = iVar9 + iVar12;
  uStack_318 = (long *)CONCAT44(iVar12,3);
  local_308 = (long *******)CONCAT44(local_308._4_4_,iVar11);
  fStack_2e8 = 0.0;
  uStack_2e4 = 0;
  local_310 = (undefined4 *)CONCAT44(iVar10,iVar9);
  uStack_2e2 = 0;
  fStack_2e0 = 0.0;
  uStack_2dc = 0;
  if ((char)(*(char *)((long)param_5 + 0x55) + (char)param_5[0x15] + *(char *)((long)param_5 + 0x56)
            + *(char *)((long)param_5 + 0x57)) == (char)-(char)param_5[0x16]) {
    iVar11 = iVar10;
    if (-1 < iVar10) {
LAB_00f693dc:
      iVar12 = iVar11 - iVar10;
    }
  }
  else {
    iVar11 = *param_5;
    if (-1 < iVar11) {
      iVar12 = iVar11;
      if (*local_2f0 <= iVar11) {
        iVar12 = *local_2f0;
      }
      *local_2f0 = iVar12;
      iVar12 = iVar11;
      if (local_2f0[1] <= iVar11) {
        iVar12 = local_2f0[1];
      }
      local_2f0[1] = iVar12;
      iVar12 = iVar11;
      if (local_2f0[2] <= iVar11) {
        iVar12 = local_2f0[2];
      }
      local_2f0[2] = iVar12;
      goto LAB_00f693dc;
    }
  }
  param_2 = 1.0 / param_2;
  pfVar21 = (float *)((long)local_320 +
                     (ulong)(byte)((*(char *)((long)param_5 + 0x55) + (char)param_5[0x15] +
                                    *(char *)((long)param_5 + 0x56) +
                                   *(char *)((long)param_5 + 0x57)) * '\x03') * 4 + (long)iVar12 * 4
                     );
  *pfVar21 = param_2;
  pfVar21[(long)iVar9 + 1] = param_2;
  pfVar21[(long)iVar9 * 2 + 2] = param_2;
  FUN_00f3714c(&local_320);
LAB_00f6943c:
  plVar4 = local_9f8;
  local_9f8 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    local_310 = (undefined4 *)plVar4[-1];
    uStack_318 = (long *)plVar4[-2];
    local_320 = (long *******)plVar4[-3];
    lVar24 = plVar4[-5];
    puVar25 = &local_320;
    do {
      puVar26 = (undefined8 *)puVar25[2];
                    /* try { // try from 00f6946c to 00f6947b has its CatchHandler @ 00f695a8 */
      uVar8 = FUN_007f0050(lVar24 + 8);
      FUN_016f194c(uVar8,puVar25);
      puVar25 = puVar26;
    } while (puVar26 != (undefined8 *)0x0);
  }
  FUN_00f3714c(&local_598);
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f6962c  FUN_00f6962c  size=976

void FUN_00f6962c(long *param_1,long param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long *plVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  undefined1 auVar25 [16];
  
  if ((*(long *)(param_2 + 8) == 0) || (*(char *)(param_2 + 0x58) != '\0')) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(uint *)(param_2 + 0x54);
  }
  lVar15 = *(long *)(param_2 + 0x78);
  uVar4 = *(uint *)(param_2 + 0x70);
  iVar1 = *(int *)(param_2 + 0x4c) + param_3;
  if (param_4 <= param_5) {
    param_5 = param_4;
  }
  uVar5 = iVar1 - param_5;
  uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
  if (*(ulong *)(lVar15 + -8) < (ulong)(long)(int)(uVar4 + param_3)) {
    iVar24 = uVar5 + 6;
    if (-1 < (int)(uVar5 + 3)) {
      iVar24 = uVar5 + 3;
    }
    iVar24 = iVar24 >> 2;
LAB_00f6971c:
    FUN_00fddef4(param_2);
    lVar14 = *(long *)(param_2 + 0x68);
    lVar15 = *(long *)(param_2 + 0x78);
    uVar4 = *(uint *)(param_2 + 0x70);
  }
  else {
    lVar14 = *(long *)(param_2 + 0x68);
    plVar20 = *(long **)(param_2 + 0x60);
    iVar24 = uVar5 + 6;
    if (-1 < (int)(uVar5 + 3)) {
      iVar24 = uVar5 + 3;
    }
    iVar24 = iVar24 >> 2;
    lVar22 = lVar14 + (long)(int)uVar5 * 4;
    if (((ulong)(*plVar20 + plVar20[2] * 4) <
         (ulong)(lVar14 + (long)(int)((lVar22 + 0xfU & 0x3fffffff0) - lVar22 >> 2) * 4 +
                (long)(int)(param_3 * (iVar24 + (uVar13 + 3 >> 2)) * 4) * 4)) ||
       (*(long *)(param_2 + 0xa0) == *(long *)(param_2 + 0x98))) goto LAB_00f6971c;
  }
  lVar22 = *(long *)(param_2 + 0x88);
  uVar21 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
  uVar17 = (ulong)param_3;
  uVar2 = lVar22 + uVar21;
  uVar18 = uVar17;
  if (((uVar2 & 3) == 0) && (uVar18 = (ulong)-((uint)uVar2 >> 2) & 3, (long)uVar17 <= (long)uVar18))
  {
    uVar18 = uVar17;
  }
  lVar19 = *(long *)(param_2 + 0x80);
  uVar7 = uVar17 - uVar18;
  uVar3 = uVar7 + 3;
  if (-1 < (long)uVar7) {
    uVar3 = uVar7;
  }
  lVar16 = (long)(int)uVar4;
  if (0 < (long)uVar18) {
    if (uVar18 < 8) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar18 & 0xfffffffffffffff8;
      piVar10 = (int *)(lVar22 + lVar16 * 4 + 0x10);
      uVar12 = uVar9;
      do {
        *piVar10 = iVar1;
        piVar10[1] = iVar1;
        piVar10[-4] = iVar1;
        piVar10[-3] = iVar1;
        piVar10[4] = iVar1;
        piVar10[5] = iVar1;
        *piVar10 = iVar1;
        piVar10[1] = iVar1;
        uVar12 = uVar12 - 8;
        piVar10 = piVar10 + 8;
      } while (uVar12 != 0);
      if (uVar18 == uVar9) goto LAB_00f697d8;
    }
    lVar11 = uVar18 - uVar9;
    piVar10 = (int *)(lVar22 + (uVar9 + lVar16) * 4);
    do {
      lVar11 = lVar11 + -1;
      *piVar10 = iVar1;
      piVar10 = piVar10 + 1;
    } while (lVar11 != 0);
  }
LAB_00f697d8:
  lVar11 = (uVar3 & 0xfffffffffffffffc) + uVar18;
  if (3 < (long)uVar7) {
    piVar10 = (int *)(lVar22 + (uVar18 + lVar16) * 4);
    uVar12 = uVar18;
    do {
      uVar12 = uVar12 + 4;
      piVar10[4] = iVar1;
      piVar10[5] = iVar1;
      *piVar10 = iVar1;
      piVar10[1] = iVar1;
      piVar10 = piVar10 + 4;
    } while ((long)uVar12 < lVar11);
  }
  uVar21 = lVar19 + uVar21;
  if (lVar11 < (long)uVar17) {
    uVar7 = (long)uVar7 % 4;
    if (7 < uVar7) {
      uVar12 = uVar7 & 0xfffffffffffffff8;
      lVar11 = lVar11 + uVar12;
      piVar10 = (int *)(lVar22 + (uVar18 + (uVar3 & 0xfffffffffffffffc) + lVar16) * 4 + 0x10);
      uVar18 = uVar12;
      do {
        *piVar10 = iVar1;
        piVar10[1] = iVar1;
        piVar10[-4] = iVar1;
        piVar10[-3] = iVar1;
        piVar10[4] = iVar1;
        piVar10[5] = iVar1;
        *piVar10 = iVar1;
        piVar10[1] = iVar1;
        uVar18 = uVar18 - 8;
        piVar10 = piVar10 + 8;
      } while (uVar18 != 0);
      if (uVar7 == uVar12) goto LAB_00f6986c;
    }
    lVar23 = uVar17 - lVar11;
    piVar10 = (int *)(lVar22 + (lVar11 + lVar16) * 4);
    do {
      lVar23 = lVar23 + -1;
      *piVar10 = iVar1;
      piVar10 = piVar10 + 1;
    } while (lVar23 != 0);
  }
LAB_00f6986c:
  uVar18 = uVar17;
  if (((uVar21 & 3) == 0) &&
     (uVar18 = (ulong)-((uint)uVar21 >> 2) & 3, (long)uVar17 <= (long)uVar18)) {
    uVar18 = uVar17;
  }
  uVar7 = uVar17 - uVar18;
  uVar3 = uVar7 + 3;
  if (-1 < (long)uVar7) {
    uVar3 = uVar7;
  }
  if (0 < (long)uVar18) {
    if (uVar18 < 8) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar18 & 0xfffffffffffffff8;
      puVar6 = (undefined8 *)(lVar19 + lVar16 * 4 + 0x10);
      auVar25 = NEON_fmov(0x3f800000,4);
      uVar12 = uVar9;
      do {
        puVar6[-1] = auVar25._8_8_;
        puVar6[-2] = auVar25._0_8_;
        puVar6[1] = auVar25._8_8_;
        *puVar6 = auVar25._0_8_;
        uVar12 = uVar12 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar12 != 0);
      if (uVar18 == uVar9) goto LAB_00f698fc;
    }
    lVar22 = uVar18 - uVar9;
    puVar8 = (undefined4 *)(lVar19 + (uVar9 + lVar16) * 4);
    do {
      lVar22 = lVar22 + -1;
      *puVar8 = 0x3f800000;
      puVar8 = puVar8 + 1;
    } while (lVar22 != 0);
  }
LAB_00f698fc:
  lVar22 = (uVar3 & 0xfffffffffffffffc) + uVar18;
  if (3 < (long)uVar7) {
    auVar25 = NEON_fmov(0x3f800000,4);
    puVar6 = (undefined8 *)(lVar19 + (uVar18 + lVar16) * 4);
    uVar12 = uVar18;
    do {
      uVar12 = uVar12 + 4;
      puVar6[1] = auVar25._8_8_;
      *puVar6 = auVar25._0_8_;
      puVar6 = puVar6 + 2;
    } while ((long)uVar12 < lVar22);
  }
  lVar11 = lVar14 + (long)(int)uVar5 * 4;
  uVar13 = uVar13 + iVar24 * 4 + 3 & 0xfffffffc;
  if (lVar22 < (long)uVar17) {
    uVar7 = (long)uVar7 % 4;
    if (7 < uVar7) {
      uVar12 = uVar7 & 0xfffffffffffffff8;
      lVar22 = lVar22 + uVar12;
      puVar6 = (undefined8 *)(lVar19 + (uVar18 + (uVar3 & 0xfffffffffffffffc) + lVar16) * 4 + 0x10);
      auVar25 = NEON_fmov(0x3f800000,4);
      uVar18 = uVar12;
      do {
        puVar6[-1] = auVar25._8_8_;
        puVar6[-2] = auVar25._0_8_;
        puVar6[1] = auVar25._8_8_;
        *puVar6 = auVar25._0_8_;
        uVar18 = uVar18 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar18 != 0);
      if (uVar7 == uVar12) goto LAB_00f699a0;
    }
    lVar23 = uVar17 - lVar22;
    puVar8 = (undefined4 *)(lVar19 + (lVar22 + lVar16) * 4);
    do {
      lVar23 = lVar23 + -1;
      *puVar8 = 0x3f800000;
      puVar8 = puVar8 + 1;
    } while (lVar23 != 0);
  }
LAB_00f699a0:
  param_1[4] = lVar15 + lVar16 * 4;
  param_1[5] = uVar21;
  param_1[6] = uVar2;
  param_1[7] = (long)(param_2 + 0x60);
  if ((int)uVar13 <= (int)uVar5) {
    uVar13 = uVar5;
  }
  *(int *)(param_1 + 1) = param_3;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  *(int *)((long)param_1 + 0x14) = param_5;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(uint *)(param_1 + 2) = uVar13;
  *param_1 = lVar14 + (long)(int)((lVar11 + 0xfU & 0x3fffffff0) - lVar11 >> 2) * 4;
  *(undefined2 *)((long)param_1 + 0x44) = 0x100;
  return;
}


// ==== 00f699fc  FUN_00f699fc  size=96

void FUN_00f699fc(long param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_00f6af68();
                    /* try { // try from 00f69a20 to 00f69a33 has its CatchHandler @ 00f69aac */
  FUN_00d00fa4(param_1 + 0x30,param_2,param_3,1);
                    /* try { // try from 00f69a38 to 00f69a47 has its CatchHandler @ 00f69a5c */
  FUN_00d00fa4(param_1 + 0x38,param_2,param_3,1);
  return;
}


// ==== 00f69ac0  FUN_00f69ac0  size=96

void FUN_00f69ac0(long param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_00f6b10c();
                    /* try { // try from 00f69ae4 to 00f69af7 has its CatchHandler @ 00f69b70 */
  FUN_00d00fa4(param_1 + 0x30,param_2,param_3,1);
                    /* try { // try from 00f69afc to 00f69b0b has its CatchHandler @ 00f69b20 */
  FUN_00d00fa4(param_1 + 0x38,param_2,param_3,1);
  return;
}


// ==== 00f69b84  FUN_00f69b84  size=528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f69b84(byte *param_1,float param_2,byte *param_3)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_58;
  float fStack_54;
  
  uVar3 = _UNK_00415c78;
  uVar7 = _DAT_00415c70;
  bVar1 = *param_3;
  fVar13 = 0.0;
  fVar14 = 0.0;
  fVar15 = 0.0;
  *param_1 = bVar1;
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined8 *)(param_1 + 0x10) = uVar7;
  if (1 < bVar1) {
    fVar15 = *(float *)(param_3 + 0x50);
    fVar13 = *(float *)(param_3 + 0x48);
    fVar14 = *(float *)(param_3 + 0x4c);
    fVar16 = fVar15 * param_2;
    fVar17 = fVar14 * param_2;
    fVar18 = fVar13 * param_2;
    fVar4 = fVar18 + fVar18 * (fVar17 + fVar17 * fVar16 * fVar16);
    if (9.9999994e-11 <= fVar4) {
      sincosf(SQRT(fVar4) * 0.5,&fStack_54,&local_58);
      fStack_54 = fStack_54 / SQRT(fVar4);
    }
    else {
      fStack_54 = fVar4 * fVar4 + (fVar4 + -0.010416667) * 0.00026041668;
      local_58 = fVar4 * fVar4 + (fVar4 + -0.125) * 0.0026041667;
    }
    fVar4 = *(float *)(param_3 + 0x10);
    fVar9 = *(float *)(param_3 + 0x14);
    fVar12 = *(float *)(param_3 + 0x18);
    fVar10 = *(float *)(param_3 + 0x1c);
    fVar18 = fVar18 * fStack_54;
    fVar17 = fVar17 * fStack_54;
    fVar16 = fVar16 * fStack_54;
    fVar11 = ((local_58 * fVar10 - fVar18 * fVar4) - fVar9 * fVar17) - fVar12 * fVar16;
    fVar8 = (fVar16 + fVar9 * (fVar10 + fVar18 * local_58 * fVar4)) - fVar12 * fVar17;
    fVar5 = (fVar18 + fVar12 * (fVar10 + fVar17 * local_58 * fVar9)) - fVar4 * fVar16;
    fVar4 = (fVar17 + fVar4 * (fVar10 + fVar16 * local_58 * fVar12)) - fVar9 * fVar18;
    fVar16 = fVar8 * fVar8;
    fVar18 = fVar5 * fVar5;
    auVar6._4_4_ = fVar18;
    auVar6._0_4_ = fVar16;
    auVar6._8_4_ = fVar4 * fVar4;
    auVar6._12_4_ = fVar11 * fVar11;
    auVar2._4_4_ = fVar18;
    auVar2._0_4_ = fVar16;
    auVar2._8_4_ = fVar4 * fVar4;
    auVar2._12_4_ = fVar11 * fVar11;
    auVar6 = NEON_ext(auVar6,auVar2,8,1);
    fVar16 = SQRT(fVar16 + fVar18 + auVar6._0_4_ + auVar6._4_4_);
    *(ulong *)(param_1 + 0x18) = CONCAT44(fVar11 / fVar16,fVar4 / fVar16);
    *(ulong *)(param_1 + 0x10) = CONCAT44(fVar5 / fVar16,fVar8 / fVar16);
  }
  uVar7 = *(undefined8 *)(param_3 + 0x3c);
  fVar4 = (float)*(undefined8 *)(param_3 + 0x30);
  fVar16 = (float)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20);
  fVar17 = (float)((ulong)uVar7 >> 0x20);
  *(ulong *)(param_1 + 0x20) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20) + fVar16 * param_2 +
                fVar17 * 0.5 * param_2 * param_2,
                (float)*(undefined8 *)(param_3 + 0x20) + fVar4 * param_2 +
                (float)uVar7 * 0.5 * param_2 * param_2);
  fVar8 = *(float *)(param_3 + 0x44);
  fVar18 = *(float *)(param_3 + 0x38);
  fVar5 = *(float *)(param_3 + 0x28);
  *(undefined8 *)(param_1 + 0x3c) = uVar7;
  *(float *)(param_1 + 0x30) = fVar4 + param_2 * (float)uVar7;
  *(float *)(param_1 + 0x34) = fVar16 + param_2 * fVar17;
  *(float *)(param_1 + 0x44) = fVar8;
  *(float *)(param_1 + 0x48) = fVar13;
  *(float *)(param_1 + 0x38) = fVar8 + param_2 * fVar18;
  *(float *)(param_1 + 0x28) = fVar8 * 0.5 * param_2 + param_2 * (fVar18 + param_2 * fVar5);
  *(float *)(param_1 + 0x4c) = fVar14;
  *(float *)(param_1 + 0x50) = fVar15;
  *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(param_3 + 0x54);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_3 + 0x5c);
  return;
}


// ==== 00f69d94  FUN_00f69d94  size=4180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f69d94(float param_1,float param_2,float param_3,char *param_4,long param_5,long *param_6
                 ,long *param_7,float *param_8)

{
  undefined8 *puVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  float *pfVar9;
  float *pfVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  float *pfVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  undefined4 uVar24;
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
  float *local_178;
  undefined8 uStack_170;
  float **local_168;
  long *plStack_160;
  long local_158;
  long local_150;
  long lStack_148;
  long local_140;
  long local_130;
  long lStack_128;
  long local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  long local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  float local_e0;
  long local_d8 [2];
  long local_c8;
  undefined1 auStack_b0 [8];
  float local_a8 [2];
  float *local_a0;
  float local_94;
  long local_90;
  long *local_88;
  
  if (((param_7 != (long *)0x0) && (lVar16 = param_7[2], 0 < lVar16)) &&
     (lVar11 = param_7[1], 0 < lVar11)) {
    lVar14 = param_7[9];
    lVar7 = *param_7;
    lVar5 = 0;
    do {
      if (0 < lVar11) {
        lVar16 = 0;
        do {
          uVar24 = 0x3f800000;
          if (lVar5 != lVar16) {
            uVar24 = 0;
          }
          *(undefined4 *)(lVar7 + lVar16 * 4) = uVar24;
          lVar11 = param_7[1];
          lVar16 = lVar16 + 1;
        } while (lVar16 < lVar11);
        lVar16 = param_7[2];
      }
      lVar5 = lVar5 + 1;
      lVar7 = lVar7 + lVar14 * 4;
    } while (lVar5 < lVar16);
  }
  cVar3 = *param_4;
  if (cVar3 == '\x02') {
    local_178 = (float *)(param_4 + 0x48);
    uStack_170 = (undefined8 *)CONCAT44(param_1,(undefined4)uStack_170);
    FUN_00f6b2b0(&local_178,local_d8);
    lVar5 = param_6[2];
    lVar16 = *param_6;
    lVar11 = param_6[9];
    if ((0 < lVar5) && (lVar7 = param_6[1], 0 < lVar7)) {
      lVar14 = 0;
      do {
        if (0 < lVar7) {
          lVar5 = 0;
          do {
            uVar24 = 0x3f800000;
            if (lVar14 != lVar5) {
              uVar24 = 0;
            }
            *(undefined4 *)(lVar16 + lVar5 * 4) = uVar24;
            lVar7 = param_6[1];
            lVar5 = lVar5 + 1;
          } while (lVar5 < lVar7);
          lVar5 = param_6[2];
        }
        lVar14 = lVar14 + 1;
        lVar16 = lVar16 + lVar11 * 4;
      } while (lVar14 < lVar5);
      lVar16 = *param_6;
      lVar11 = param_6[9];
    }
    fVar19 = *(float *)(param_5 + 0x10);
    fVar21 = *(float *)(param_5 + 0x14);
    fVar28 = *(float *)(param_5 + 0x18);
    fVar23 = *(float *)(param_5 + 0x1c);
    fVar29 = fVar21 + fVar21;
    fVar31 = fVar28 + fVar28;
    fVar34 = (fVar19 + fVar19) * fVar23;
    fVar27 = fVar19 * (fVar19 + fVar19);
    local_178 = (float *)(lVar16 + lVar11 * 0xc);
    local_f8 = (float *)CONCAT44(fVar19 * fVar29 - fVar31 * fVar23,fVar19 * fVar31 - fVar29 * fVar23
                                );
    local_e0 = 1.0 - (fVar27 + fVar21 * fVar29);
    local_e8 = (float **)CONCAT44(fVar21 * fVar31 - fVar34,fVar19 * fVar31 + fVar29 * fVar23);
    local_100 = (float **)
                CONCAT44(fVar19 * fVar29 + fVar31 * fVar23,1.0 - (fVar21 * fVar29 + fVar28 * fVar31)
                        );
    local_f0 = (undefined1 *)CONCAT44(fVar21 * fVar31 + fVar34,1.0 - (fVar27 + fVar28 * fVar31));
    local_158 = param_6[2];
    plStack_160 = (long *)param_6[1];
    local_168 = (float **)*param_6;
    local_140 = param_6[5];
    lStack_148 = param_6[4];
    local_150 = param_6[3];
    local_a0 = (float *)&local_100;
    local_120 = param_6[9];
    lStack_128 = param_6[8];
    local_130 = param_6[7];
    uStack_110 = _UNK_0040fbe8;
    local_118 = _DAT_0040fbe0;
    local_108 = local_120;
    local_94 = param_1;
    local_88 = local_d8;
    FUN_00f6b694(&local_178,&local_a0,local_a8);
    uVar20 = DAT_00417ef8;
    lVar11 = param_6[9];
    lVar16 = *param_6 + lVar11 * 0x18;
    pfVar9 = (float *)(lVar16 + 0x24);
    *pfVar9 = param_1;
    fVar28 = (float)uVar20 * param_1;
    pfVar10 = pfVar9 + lVar11;
    *(ulong *)(lVar16 + 0x28) = CONCAT44(fVar28,fVar28);
    *pfVar10 = fVar28;
    pfVar10[1] = param_1;
    pfVar10[2] = fVar28;
    pfVar9[lVar11 * 2] = fVar28;
    *(float *)((long)pfVar9 + (lVar11 << 3 | 4U)) = fVar28;
    (pfVar9 + lVar11 * 2)[2] = param_1;
    lVar11 = param_6[9];
    fVar19 = fVar28 * param_1;
    fVar21 = (float)((ulong)uVar20 >> 0x20) * param_1 * param_1;
    uVar20 = CONCAT44(fVar21,fVar19);
    uVar22 = NEON_rev64(uVar20,4);
    lVar16 = *param_6 + lVar11 * 0x18;
    puVar8 = (undefined8 *)(lVar16 + 0x30);
    *puVar8 = uVar22;
    puVar1 = (undefined8 *)((long)puVar8 + lVar11 * 4);
    *(float *)(lVar16 + 0x38) = fVar19;
    *puVar1 = uVar20;
    *(float *)(puVar1 + 1) = fVar19;
    *(float *)(puVar8 + lVar11) = fVar19;
    *(undefined8 *)((long)puVar8 + (lVar11 << 3 | 4U)) = uVar20;
    lVar11 = param_6[9];
    lVar16 = *param_6 + lVar11 * 0x24;
    pfVar9 = (float *)(lVar16 + 0x30);
    *pfVar9 = param_1;
    pfVar10 = pfVar9 + lVar11;
    *(ulong *)(lVar16 + 0x34) = CONCAT44(fVar28,fVar28);
    *pfVar10 = fVar28;
    pfVar10[1] = param_1;
    pfVar10[2] = fVar28;
    pfVar9[lVar11 * 2] = fVar28;
    *(float *)((long)pfVar9 + (lVar11 << 3 | 4U)) = fVar28;
    (pfVar9 + lVar11 * 2)[2] = param_1;
    if (param_8 == (float *)0x0) {
      return;
    }
    fVar23 = *(float *)(param_5 + 0x10);
    fVar29 = *(float *)(param_5 + 0x14);
    fVar34 = *(float *)(param_5 + 0x18);
    fVar25 = *(float *)(param_5 + 0x1c);
    fVar37 = fVar19 * param_1;
    fVar32 = fVar29 + fVar29;
    fVar35 = fVar34 + fVar34;
    lVar16 = *(long *)(param_8 + 0xe2);
    fVar39 = (fVar23 + fVar23) * fVar25;
    fVar30 = fVar23 * (fVar23 + fVar23);
    fVar38 = param_1 * 0.33333334 * param_1 * param_1;
    pfVar10 = param_8 + lVar16;
    param_8[1] = fVar37;
    param_8[2] = fVar37;
    *param_8 = fVar38;
    *pfVar10 = fVar37;
    pfVar10[1] = fVar38;
    pfVar10[2] = fVar37;
    param_8[lVar16 * 2] = fVar37;
    *(float *)((long)param_8 + (lVar16 << 3 | 4U)) = fVar37;
    (param_8 + lVar16 * 2)[2] = fVar38;
    lVar16 = *(long *)(param_8 + 0xe2);
    pfVar9 = param_8 + lVar16 * 3;
    pfVar10 = pfVar9 + lVar16;
    fVar26 = (fVar23 * fVar32 + fVar35 * fVar25) * 0.5 * param_1 * param_1;
    fVar27 = (fVar23 * fVar35 - fVar32 * fVar25) * 0.5 * param_1 * param_1;
    fVar36 = (fVar23 * fVar32 - fVar35 * fVar25) * 0.5 * param_1 * param_1;
    fVar31 = (fVar29 * fVar35 + fVar39) * 0.5 * param_1 * param_1;
    fVar33 = (1.0 - (fVar29 * fVar32 + fVar34 * fVar35)) * 0.5 * param_1 * param_1;
    fVar34 = (1.0 - (fVar30 + fVar34 * fVar35)) * 0.5 * param_1 * param_1;
    fVar25 = (fVar23 * fVar35 + fVar32 * fVar25) * 0.5 * param_1 * param_1;
    fVar35 = (fVar29 * fVar35 - fVar39) * 0.5 * param_1 * param_1;
    fVar23 = (1.0 - (fVar30 + fVar29 * fVar32)) * 0.5 * param_1 * param_1;
    *pfVar9 = fVar33;
    pfVar9[1] = fVar26;
    pfVar9[2] = fVar27;
    *pfVar10 = fVar36;
    pfVar10[1] = fVar34;
    pfVar10[2] = fVar31;
    pfVar9[lVar16 * 2] = fVar25;
    *(float *)((long)pfVar9 + (lVar16 << 3 | 4U)) = fVar35;
    (pfVar9 + lVar16 * 2)[2] = fVar23;
    lVar16 = *(long *)(param_8 + 0xe2);
    pfVar9 = param_8 + 3;
    *pfVar9 = fVar33;
    pfVar10 = pfVar9 + lVar16;
    param_8[4] = fVar36;
    param_8[5] = fVar25;
    *pfVar10 = fVar26;
    pfVar10[1] = fVar34;
    pfVar10[2] = fVar35;
    pfVar9[lVar16 * 2] = fVar27;
    *(float *)((long)pfVar9 + (lVar16 << 3 | 4U)) = fVar31;
    (pfVar9 + lVar16 * 2)[2] = fVar23;
    lVar16 = *(long *)(param_8 + 0xe2);
    pfVar9 = pfVar9 + lVar16 * 3;
    pfVar10 = pfVar9 + lVar16;
    *pfVar9 = param_1;
    pfVar9[1] = fVar28;
    pfVar9[2] = fVar28;
    *pfVar10 = fVar28;
    pfVar10[1] = param_1;
    pfVar10[2] = fVar28;
    pfVar9[lVar16 * 2] = fVar28;
    *(float *)((long)pfVar9 + (lVar16 << 3 | 4U)) = fVar28;
    (pfVar9 + lVar16 * 2)[2] = param_1;
    local_150 = *(long *)(param_8 + 0xe2);
    plStack_160 = (long *)0x0;
    local_158 = 0;
    local_178 = param_8;
    local_168 = (float **)param_8;
    local_100 = &local_a0;
    local_f8 = local_a8;
    local_f0 = auStack_b0;
    local_e8 = &local_178;
    local_a8[0] = param_2;
    local_a0 = param_8;
    local_90 = local_150;
    FUN_00f6b86c(&local_100);
    lVar16 = *(long *)(param_8 + 0xe2);
    pfVar9 = param_8 + lVar16 * 6 + 6;
    uVar12 = lVar16 << 3 | 4;
    *pfVar9 = param_1;
    pfVar9[1] = fVar28;
    pfVar9[2] = fVar28;
    pfVar9[lVar16] = fVar28;
    pfVar9[lVar16 + 1] = param_1;
    pfVar9[lVar16 + 2] = fVar28;
    pfVar9[lVar16 * 2] = fVar28;
    *(float *)((long)pfVar9 + uVar12) = fVar28;
    pfVar10 = param_8 + lVar16 * 9 + 6;
    pfVar9[lVar16 * 2 + 2] = param_1;
    *pfVar10 = fVar21;
    pfVar10[1] = fVar19;
    pfVar10[2] = fVar19;
    pfVar10[lVar16] = fVar19;
    pfVar10[lVar16 + 1] = fVar21;
    pfVar10[lVar16 + 2] = fVar19;
    pfVar10[lVar16 * 2] = fVar19;
    *(float *)((long)pfVar10 + uVar12) = fVar19;
    pfVar10[lVar16 * 2 + 2] = fVar21;
    lVar16 = *(long *)(param_8 + 0xe2);
    pfVar9 = param_8 + lVar16 * 0xc + 6;
    fVar21 = param_1 * 0.16666667 * param_1 * param_1;
    pfVar10 = pfVar9 + lVar16;
    *pfVar9 = fVar21;
    pfVar9[1] = fVar37;
    pfVar9[2] = fVar37;
    *pfVar10 = fVar37;
    pfVar10[1] = fVar21;
    pfVar10[2] = fVar37;
    pfVar9[lVar16 * 2] = fVar37;
    *(float *)((long)pfVar9 + (lVar16 << 3 | 4U)) = fVar37;
    (pfVar9 + lVar16 * 2)[2] = fVar21;
    lVar16 = *(long *)(param_8 + 0xe2);
    pfVar10 = param_8 + lVar16 * 6 + 9;
    *(undefined8 *)pfVar10 = uVar22;
    pfVar10[2] = fVar19;
    *(undefined8 *)(pfVar10 + lVar16) = uVar20;
    (pfVar10 + lVar16)[2] = fVar19;
    pfVar10[lVar16 * 2] = fVar19;
    *(undefined8 *)((long)pfVar10 + (lVar16 << 3 | 4U)) = uVar20;
    lVar16 = *(long *)(param_8 + 0xe2);
    pfVar9 = param_8 + lVar16 * 9 + 9;
    pfVar10 = pfVar9 + lVar16;
    *pfVar9 = fVar38;
    pfVar9[1] = fVar37;
    pfVar9[2] = fVar37;
    *pfVar10 = fVar37;
    pfVar10[1] = fVar38;
    pfVar10[2] = fVar37;
    pfVar9[lVar16 * 2] = fVar37;
    *(float *)((long)pfVar9 + (lVar16 << 3 | 4U)) = fVar37;
    (pfVar9 + lVar16 * 2)[2] = fVar38;
    lVar16 = *(long *)(param_8 + 0xe2);
    fVar19 = fVar37 * param_1;
    pfVar9 = param_8 + lVar16 * 0xc + 9;
    fVar28 = param_1 * 0.125 * param_1 * param_1 * param_1;
    pfVar10 = pfVar9 + lVar16;
    *pfVar9 = fVar28;
    pfVar9[1] = fVar19;
    pfVar9[2] = fVar19;
    *pfVar10 = fVar19;
    pfVar10[1] = fVar28;
    pfVar10[2] = fVar19;
    pfVar9[lVar16 * 2] = fVar19;
    *(float *)((long)pfVar9 + (lVar16 << 3 | 4U)) = fVar19;
    (pfVar9 + lVar16 * 2)[2] = fVar28;
    local_158 = _UNK_00416a88;
    plStack_160 = (long *)_DAT_00416a80;
    local_150 = *(long *)(param_8 + 0xe2);
    uVar12 = local_150 << 3 | 4;
    pfVar10 = param_8 + local_150 * 6 + 0xc;
    pfVar9 = param_8 + local_150 * 9 + 0xc;
    pfVar18 = param_8 + local_150 * 0xc + 0xc;
    fVar23 = param_1 * 0.05 * param_1 * param_1 * param_1 * param_1;
    param_1 = fVar19 * param_1;
    *pfVar10 = fVar21;
    pfVar10[1] = fVar37;
    pfVar10[2] = fVar37;
    pfVar10[local_150] = fVar37;
    pfVar10[local_150 + 1] = fVar21;
    pfVar10[local_150 + 2] = fVar37;
    pfVar10[local_150 * 2] = fVar37;
    *(float *)((long)pfVar10 + uVar12) = fVar37;
    local_178 = param_8 + local_150 * 6;
    pfVar10[local_150 * 2 + 2] = fVar21;
    *pfVar9 = fVar28;
    pfVar9[1] = fVar19;
    pfVar9[2] = fVar19;
    pfVar9[local_150] = fVar19;
    pfVar9[local_150 + 1] = fVar28;
    pfVar9[local_150 + 2] = fVar19;
    pfVar9[local_150 * 2] = fVar19;
    *(float *)((long)pfVar9 + uVar12) = fVar19;
    pfVar9[local_150 * 2 + 2] = fVar28;
    *pfVar18 = fVar23;
    pfVar18[1] = param_1;
    pfVar18[2] = param_1;
    pfVar18[local_150] = param_1;
    pfVar18[local_150 + 1] = fVar23;
    pfVar18[local_150 + 2] = param_1;
    pfVar18[local_150 * 2] = param_1;
    *(float *)((long)pfVar18 + uVar12) = param_1;
    pfVar18[local_150 * 2 + 2] = fVar23;
    local_a8[0] = 0.0;
    local_168 = (float **)param_8;
    local_100 = &local_a0;
    local_f8 = local_a8;
    local_f0 = auStack_b0;
    local_e8 = &local_178;
    local_a0 = local_178;
    local_90 = local_150;
    FUN_00f6bab0(&local_100);
    lVar16 = *(long *)(param_8 + 0xe2);
    param_8[0xe] = 0.0;
    param_8[8] = 0.0;
    param_8[9] = 0.0;
    param_8[6] = 0.0;
    param_8[7] = 0.0;
    pfVar10 = param_8 + lVar16 + 6;
    param_8[0xc] = 0.0;
    param_8[0xd] = 0.0;
    param_8[10] = 0.0;
    param_8[0xb] = 0.0;
    pfVar10[2] = 0.0;
    pfVar10[3] = 0.0;
    pfVar10[0] = 0.0;
    pfVar10[1] = 0.0;
    pfVar10[6] = 0.0;
    pfVar10[7] = 0.0;
    pfVar10[4] = 0.0;
    pfVar10[5] = 0.0;
    pfVar10[8] = 0.0;
    pfVar10 = param_8 + lVar16 * 2 + 6;
    pfVar10[2] = 0.0;
    pfVar10[3] = 0.0;
    pfVar10[0] = 0.0;
    pfVar10[1] = 0.0;
    pfVar10[6] = 0.0;
    pfVar10[7] = 0.0;
    pfVar10[4] = 0.0;
    pfVar10[5] = 0.0;
    pfVar10[8] = 0.0;
    pfVar18 = param_8 + lVar16 * 3 + 6;
    pfVar9 = param_8 + lVar16 * 5 + 6;
    pfVar10 = param_8 + lVar16 * 4 + 6;
    pfVar18[2] = 0.0;
    pfVar18[3] = 0.0;
    pfVar18[0] = 0.0;
    pfVar18[1] = 0.0;
    pfVar18[6] = 0.0;
    pfVar18[7] = 0.0;
    pfVar18[4] = 0.0;
    pfVar18[5] = 0.0;
    pfVar18[8] = 0.0;
    pfVar10[2] = 0.0;
    pfVar10[3] = 0.0;
    pfVar10[0] = 0.0;
    pfVar10[1] = 0.0;
    pfVar10[6] = 0.0;
    pfVar10[7] = 0.0;
    pfVar10[4] = 0.0;
    pfVar10[5] = 0.0;
    pfVar10[8] = 0.0;
    pfVar9[2] = 0.0;
    pfVar9[3] = 0.0;
    pfVar9[0] = 0.0;
    pfVar9[1] = 0.0;
    pfVar9[6] = 0.0;
    pfVar9[7] = 0.0;
    pfVar9[4] = 0.0;
    pfVar9[5] = 0.0;
    pfVar9[8] = 0.0;
    local_150 = *(long *)(param_8 + 0xe2);
    local_158 = 6;
    plStack_160 = (long *)0x6;
    local_178 = param_8 + local_150 * 6 + 6;
    local_168 = (float **)param_8;
    local_100 = &local_a0;
    local_f8 = local_a8;
    local_f0 = auStack_b0;
    local_e8 = &local_178;
    local_a8[0] = param_3;
    local_a0 = local_178;
    local_90 = local_150;
    FUN_00f6bd54(&local_100);
    return;
  }
  plStack_160 = param_6;
  if (cVar3 != '\x01') {
    if (cVar3 != '\0') {
      return;
    }
    local_100 = (float **)((ulong)local_100._4_4_ << 0x20);
    local_d8[0] = *param_6;
    local_178 = (float *)local_d8;
    uStack_170 = &local_100;
    local_168 = &local_a0;
    local_c8 = param_6[9];
    FUN_00f6b50c(&local_178);
    *(undefined4 *)*param_6 = 0x3f800000;
    fVar19 = param_1 * 0.5 * param_1;
    *(float *)(*param_6 + 4) = param_1;
    *(undefined4 *)(*param_6 + param_6[9] * 4 + 4) = 0x3f800000;
    *(float *)(*param_6 + 8) = fVar19;
    *(float *)(*param_6 + param_6[9] * 4 + 8) = param_1;
    *(undefined4 *)(*param_6 + param_6[9] * 8 + 8) = 0x3f800000;
    if (param_8 == (float *)0x0) {
      return;
    }
    *param_8 = param_1;
    param_8[*(long *)(param_8 + 0xe2)] = fVar19;
    fVar21 = param_1 * 0.16666667 * param_1 * param_1;
    param_8[*(long *)(param_8 + 0xe2) * 2] = fVar21;
    param_8[1] = fVar19;
    param_8[*(long *)(param_8 + 0xe2) + 1] = param_1 * 0.33333334 * param_1 * param_1;
    fVar19 = param_1 * 0.125 * param_1 * param_1 * param_1;
    *(float *)((long)param_8 + (*(long *)(param_8 + 0xe2) << 3 | 4U)) = fVar19;
    param_8[2] = fVar21;
    param_8[*(long *)(param_8 + 0xe2) + 2] = fVar19;
    param_8[*(long *)(param_8 + 0xe2) * 2 + 2] =
         param_1 * 0.05 * param_1 * param_1 * param_1 * param_1;
    uVar12 = (ulong)-((uint)param_8 >> 2) & 2;
    uVar6 = *(long *)(param_8 + 0xe4) * *(long *)(param_8 + 0xe2);
    if ((long)uVar6 <= (long)uVar12) {
      uVar12 = uVar6;
    }
    uVar15 = uVar6 - uVar12;
    uVar2 = uVar15 + 3;
    if (-1 < (long)uVar15) {
      uVar2 = uVar15;
    }
    if (0 < (long)uVar12) {
      if (uVar12 < 8) {
        uVar17 = 0;
      }
      else {
        uVar17 = uVar12 & 0xfffffffffffffff8;
        pfVar10 = param_8 + 4;
        uVar13 = uVar17;
        do {
          uVar13 = uVar13 - 8;
          *(ulong *)(pfVar10 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20) * param_3,
                        (float)*(undefined8 *)(pfVar10 + -2) * param_3);
          *(ulong *)(pfVar10 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20) * param_3,
                        (float)*(undefined8 *)(pfVar10 + -4) * param_3);
          *(ulong *)(pfVar10 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) * param_3,
                        (float)*(undefined8 *)(pfVar10 + 2) * param_3);
          *(ulong *)pfVar10 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) * param_3,
                        (float)*(undefined8 *)pfVar10 * param_3);
          pfVar10 = pfVar10 + 8;
        } while (uVar13 != 0);
        if (uVar12 == uVar17) goto LAB_00f6ac18;
      }
      lVar16 = uVar17 - uVar12;
      pfVar10 = param_8 + uVar17;
      do {
        bVar4 = lVar16 != -1;
        lVar16 = lVar16 + 1;
        *pfVar10 = *pfVar10 * param_3;
        pfVar10 = pfVar10 + 1;
      } while (bVar4);
    }
LAB_00f6ac18:
    lVar16 = (uVar2 & 0xfffffffffffffffc) + uVar12;
    if (3 < (long)uVar15) {
      pfVar10 = param_8 + uVar12;
      uVar13 = uVar12;
      do {
        uVar13 = uVar13 + 4;
        *(ulong *)(pfVar10 + 2) =
             CONCAT44(param_3 * (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20),
                      param_3 * (float)*(undefined8 *)(pfVar10 + 2));
        *(ulong *)pfVar10 =
             CONCAT44(param_3 * (float)((ulong)*(undefined8 *)pfVar10 >> 0x20),
                      param_3 * (float)*(undefined8 *)pfVar10);
        pfVar10 = pfVar10 + 4;
      } while ((long)uVar13 < lVar16);
    }
    if ((long)uVar6 <= lVar16) {
      return;
    }
    uVar15 = (long)uVar15 % 4;
    if (7 < uVar15) {
      uVar13 = uVar15 & 0xfffffffffffffff8;
      lVar16 = lVar16 + uVar13;
      pfVar10 = param_8 + uVar12 + ((long)uVar2 >> 2) * 4 + 4;
      uVar12 = uVar13;
      do {
        uVar12 = uVar12 - 8;
        *(ulong *)(pfVar10 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar10 + -2) * param_3);
        *(ulong *)(pfVar10 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar10 + -4) * param_3);
        *(ulong *)(pfVar10 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar10 + 2) * param_3);
        *(ulong *)pfVar10 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) * param_3,
                      (float)*(undefined8 *)pfVar10 * param_3);
        pfVar10 = pfVar10 + 8;
      } while (uVar12 != 0);
      if (uVar15 == uVar13) {
        return;
      }
    }
    lVar11 = uVar6 - lVar16;
    pfVar10 = param_8 + lVar16;
    do {
      lVar11 = lVar11 + -1;
      *pfVar10 = *pfVar10 * param_3;
      pfVar10 = pfVar10 + 1;
    } while (lVar11 != 0);
    return;
  }
  local_100 = (float **)((ulong)local_100._4_4_ << 0x20);
  local_d8[0] = *param_6;
  local_178 = (float *)local_d8;
  uStack_170 = &local_100;
  local_168 = &local_a0;
  local_c8 = param_6[9];
  FUN_00f6b50c(&local_178);
  uVar22 = DAT_00418ae8;
  uVar20 = DAT_00418018;
  puVar8 = (undefined8 *)*param_6;
  lVar16 = param_6[9];
  puVar1 = (undefined8 *)((long)puVar8 + lVar16 * 4);
  *(undefined4 *)(puVar8 + 1) = 0;
  *puVar8 = uVar20;
  *puVar1 = uVar22;
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar8[lVar16] = 0;
  *(undefined4 *)(puVar8 + lVar16 + 1) = 0x3f800000;
  lVar16 = *param_6;
  lVar11 = param_6[9];
  pfVar9 = (float *)(lVar16 + 0xc);
  *pfVar9 = param_1;
  fVar21 = param_1 * 0.0;
  pfVar10 = pfVar9 + lVar11;
  *(float *)(lVar16 + 0x10) = fVar21;
  *(float *)(lVar16 + 0x14) = fVar21;
  *pfVar10 = fVar21;
  pfVar10[1] = param_1;
  pfVar10[2] = fVar21;
  pfVar9[lVar11 * 2] = fVar21;
  *(float *)((long)pfVar9 + (lVar11 << 3 | 4U)) = fVar21;
  (pfVar9 + lVar11 * 2)[2] = param_1;
  lVar11 = param_6[9];
  lVar16 = *param_6 + lVar11 * 0xc;
  puVar8 = (undefined8 *)(lVar16 + 0xc);
  *puVar8 = uVar20;
  *(undefined4 *)(lVar16 + 0x14) = 0;
  puVar1 = (undefined8 *)((long)puVar8 + lVar11 * 4);
  *puVar1 = uVar22;
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar8[lVar11] = 0;
  *(undefined4 *)(puVar8 + lVar11 + 1) = 0x3f800000;
  lVar16 = *param_6;
  lVar11 = param_6[9];
  fVar19 = param_1 * 0.5 * param_1;
  pfVar9 = (float *)(lVar16 + 0x18);
  *pfVar9 = fVar19;
  fVar28 = fVar19 * 0.0;
  pfVar10 = pfVar9 + lVar11;
  *(float *)(lVar16 + 0x1c) = fVar28;
  *(float *)(lVar16 + 0x20) = fVar28;
  *pfVar10 = fVar28;
  pfVar10[1] = fVar19;
  pfVar10[2] = fVar28;
  pfVar9[lVar11 * 2] = fVar28;
  *(float *)((long)pfVar9 + (lVar11 << 3 | 4U)) = fVar28;
  (pfVar9 + lVar11 * 2)[2] = fVar19;
  lVar11 = param_6[9];
  lVar16 = *param_6 + lVar11 * 0xc;
  pfVar9 = (float *)(lVar16 + 0x18);
  *pfVar9 = param_1;
  pfVar10 = pfVar9 + lVar11;
  *(float *)(lVar16 + 0x1c) = fVar21;
  *(float *)(lVar16 + 0x20) = fVar21;
  *pfVar10 = fVar21;
  pfVar10[1] = param_1;
  pfVar10[2] = fVar21;
  pfVar9[lVar11 * 2] = fVar21;
  *(float *)((long)pfVar9 + (lVar11 << 3 | 4U)) = fVar21;
  (pfVar9 + lVar11 * 2)[2] = param_1;
  lVar11 = param_6[9];
  lVar16 = *param_6 + lVar11 * 0x18;
  puVar8 = (undefined8 *)(lVar16 + 0x18);
  *puVar8 = uVar20;
  *(undefined4 *)(lVar16 + 0x20) = 0;
  puVar1 = (undefined8 *)((long)puVar8 + lVar11 * 4);
  *puVar1 = uVar22;
  *(undefined4 *)(puVar1 + 1) = 0;
  puVar8[lVar11] = 0;
  *(undefined4 *)(puVar8 + lVar11 + 1) = 0x3f800000;
  if (param_8 == (float *)0x0) {
    return;
  }
  lVar16 = *(long *)(param_8 + 0xe2);
  pfVar10 = param_8 + lVar16;
  *param_8 = param_1;
  param_8[1] = fVar21;
  param_8[2] = fVar21;
  *pfVar10 = fVar21;
  pfVar10[1] = param_1;
  pfVar10[2] = fVar21;
  param_8[lVar16 * 2] = fVar21;
  *(float *)((long)param_8 + (lVar16 << 3 | 4U)) = fVar21;
  (param_8 + lVar16 * 2)[2] = param_1;
  lVar16 = *(long *)(param_8 + 0xe2);
  pfVar9 = param_8 + lVar16 * 3;
  fVar21 = fVar21 * param_1;
  pfVar10 = pfVar9 + lVar16;
  *pfVar9 = fVar19;
  *(ulong *)(pfVar9 + 1) = CONCAT44(fVar21,fVar21);
  *pfVar10 = fVar21;
  pfVar10[1] = fVar19;
  pfVar10[2] = fVar21;
  pfVar9[lVar16 * 2] = fVar21;
  *(float *)((long)pfVar9 + (lVar16 << 3 | 4U)) = fVar21;
  (pfVar9 + lVar16 * 2)[2] = fVar19;
  lVar16 = *(long *)(param_8 + 0xe2);
  pfVar9 = param_8 + lVar16 * 6;
  fVar23 = fVar21 * param_1;
  pfVar10 = pfVar9 + lVar16;
  fVar28 = param_1 * 0.16666667 * param_1 * param_1;
  uVar20 = CONCAT44(fVar23,fVar23);
  *pfVar9 = fVar28;
  *(undefined8 *)(pfVar9 + 1) = uVar20;
  *pfVar10 = fVar23;
  pfVar10[1] = fVar28;
  pfVar10[2] = fVar23;
  pfVar9[lVar16 * 2] = fVar23;
  *(float *)((long)pfVar9 + (lVar16 << 3 | 4U)) = fVar23;
  (pfVar9 + lVar16 * 2)[2] = fVar28;
  lVar16 = *(long *)(param_8 + 0xe2);
  pfVar9 = param_8 + 3;
  *pfVar9 = fVar19;
  pfVar10 = pfVar9 + lVar16;
  *(ulong *)(param_8 + 4) = CONCAT44(fVar21,fVar21);
  *pfVar10 = fVar21;
  pfVar10[1] = fVar19;
  pfVar10[2] = fVar21;
  pfVar9[lVar16 * 2] = fVar21;
  *(float *)((long)pfVar9 + (lVar16 << 3 | 4U)) = fVar21;
  (pfVar9 + lVar16 * 2)[2] = fVar19;
  lVar16 = *(long *)(param_8 + 0xe2);
  pfVar18 = pfVar9 + lVar16 * 3;
  pfVar10 = pfVar18 + lVar16;
  fVar19 = param_1 * 0.33333334 * param_1 * param_1;
  *pfVar18 = fVar19;
  *(undefined8 *)(pfVar18 + 1) = uVar20;
  *pfVar10 = fVar23;
  pfVar10[1] = fVar19;
  pfVar10[2] = fVar23;
  pfVar18[lVar16 * 2] = fVar23;
  *(float *)((long)pfVar18 + (lVar16 << 3 | 4U)) = fVar23;
  (pfVar18 + lVar16 * 2)[2] = fVar19;
  lVar16 = *(long *)(param_8 + 0xe2);
  fVar19 = param_1 * 0.125 * param_1 * param_1 * param_1;
  fVar21 = fVar23 * param_1;
  pfVar9 = pfVar9 + lVar16 * 6;
  pfVar10 = pfVar9 + lVar16;
  *pfVar9 = fVar19;
  *(ulong *)(pfVar9 + 1) = CONCAT44(fVar21,fVar21);
  *pfVar10 = fVar21;
  pfVar10[1] = fVar19;
  pfVar10[2] = fVar21;
  pfVar9[lVar16 * 2] = fVar21;
  *(float *)((long)pfVar9 + (lVar16 << 3 | 4U)) = fVar21;
  (pfVar9 + lVar16 * 2)[2] = fVar19;
  lVar16 = *(long *)(param_8 + 0xe2);
  pfVar18 = param_8 + 6;
  *pfVar18 = fVar28;
  pfVar10 = pfVar18 + lVar16;
  *(undefined8 *)(param_8 + 7) = uVar20;
  *pfVar10 = fVar23;
  pfVar10[1] = fVar28;
  pfVar10[2] = fVar23;
  pfVar18[lVar16 * 2] = fVar23;
  *(float *)((long)pfVar18 + (lVar16 << 3 | 4U)) = fVar23;
  (pfVar18 + lVar16 * 2)[2] = fVar28;
  lVar16 = *(long *)(param_8 + 0xe2);
  pfVar9 = pfVar18 + lVar16 * 3;
  pfVar10 = pfVar9 + lVar16;
  *pfVar9 = fVar19;
  *(ulong *)(pfVar9 + 1) = CONCAT44(fVar21,fVar21);
  *pfVar10 = fVar21;
  pfVar10[1] = fVar19;
  pfVar10[2] = fVar21;
  pfVar9[lVar16 * 2] = fVar21;
  *(float *)((long)pfVar9 + (lVar16 << 3 | 4U)) = fVar21;
  (pfVar9 + lVar16 * 2)[2] = fVar19;
  lVar16 = *(long *)(param_8 + 0xe2);
  fVar21 = fVar21 * param_1;
  uVar20 = CONCAT44(param_1 * 0.05 * param_1 * param_1 * param_1 * param_1,fVar21);
  uVar22 = NEON_rev64(uVar20,4);
  pfVar18 = pfVar18 + lVar16 * 6;
  *(undefined8 *)pfVar18 = uVar22;
  pfVar18[2] = fVar21;
  *(undefined8 *)(pfVar18 + lVar16) = uVar20;
  (pfVar18 + lVar16)[2] = fVar21;
  pfVar18[lVar16 * 2] = fVar21;
  *(undefined8 *)((long)pfVar18 + (lVar16 << 3 | 4U)) = uVar20;
  uVar12 = (ulong)-((uint)param_8 >> 2) & 2;
  uVar6 = *(long *)(param_8 + 0xe4) * lVar16;
  if ((long)uVar6 <= (long)uVar12) {
    uVar12 = uVar6;
  }
  uVar15 = uVar6 - uVar12;
  uVar2 = uVar15 + 3;
  if (-1 < (long)uVar15) {
    uVar2 = uVar15;
  }
  if (0 < (long)uVar12) {
    if (uVar12 < 8) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar12 & 0xfffffffffffffff8;
      pfVar10 = param_8 + 4;
      uVar13 = uVar17;
      do {
        uVar13 = uVar13 - 8;
        *(ulong *)(pfVar10 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar10 + -2) * param_3);
        *(ulong *)(pfVar10 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar10 + -4) * param_3);
        *(ulong *)(pfVar10 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar10 + 2) * param_3);
        *(ulong *)pfVar10 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) * param_3,
                      (float)*(undefined8 *)pfVar10 * param_3);
        pfVar10 = pfVar10 + 8;
      } while (uVar13 != 0);
      if (uVar12 == uVar17) goto LAB_00f6ad14;
    }
    lVar16 = uVar17 - uVar12;
    pfVar10 = param_8 + uVar17;
    do {
      bVar4 = lVar16 != -1;
      lVar16 = lVar16 + 1;
      *pfVar10 = *pfVar10 * param_3;
      pfVar10 = pfVar10 + 1;
    } while (bVar4);
  }
LAB_00f6ad14:
  lVar16 = (uVar2 & 0xfffffffffffffffc) + uVar12;
  if (3 < (long)uVar15) {
    pfVar10 = param_8 + uVar12;
    uVar13 = uVar12;
    do {
      uVar13 = uVar13 + 4;
      *(ulong *)(pfVar10 + 2) =
           CONCAT44(param_3 * (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20),
                    param_3 * (float)*(undefined8 *)(pfVar10 + 2));
      *(ulong *)pfVar10 =
           CONCAT44(param_3 * (float)((ulong)*(undefined8 *)pfVar10 >> 0x20),
                    param_3 * (float)*(undefined8 *)pfVar10);
      pfVar10 = pfVar10 + 4;
    } while ((long)uVar13 < lVar16);
  }
  if (lVar16 < (long)uVar6) {
    uVar15 = (long)uVar15 % 4;
    if (7 < uVar15) {
      uVar13 = uVar15 & 0xfffffffffffffff8;
      lVar16 = lVar16 + uVar13;
      pfVar10 = param_8 + uVar12 + ((long)uVar2 >> 2) * 4 + 4;
      uVar12 = uVar13;
      do {
        uVar12 = uVar12 - 8;
        *(ulong *)(pfVar10 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar10 + -2) * param_3);
        *(ulong *)(pfVar10 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar10 + -4) * param_3);
        *(ulong *)(pfVar10 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar10 + 2) * param_3);
        *(ulong *)pfVar10 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) * param_3,
                      (float)*(undefined8 *)pfVar10 * param_3);
        pfVar10 = pfVar10 + 8;
      } while (uVar12 != 0);
      if (uVar15 == uVar13) {
        return;
      }
    }
    lVar11 = uVar6 - lVar16;
    pfVar10 = param_8 + lVar16;
    do {
      lVar11 = lVar11 + -1;
      *pfVar10 = *pfVar10 * param_3;
      pfVar10 = pfVar10 + 1;
    } while (lVar11 != 0);
  }
  return;
}


// ==== 00f6ade8  FUN_00f6ade8  size=184

void FUN_00f6ade8(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar2 = *(long *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f6ae28 to 00f6ae37 has its CatchHandler @ 00f6aea4 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f6ae6c to 00f6ae7b has its CatchHandler @ 00f6aea0 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  FUN_00f6b1f8(param_1);
  return;
}


// ==== 00f6aea8  FUN_00f6aea8  size=184

void FUN_00f6aea8(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar2 = *(long *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f6aee8 to 00f6aef7 has its CatchHandler @ 00f6af64 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f6af2c to 00f6af3b has its CatchHandler @ 00f6af60 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  FUN_00f6b054(param_1);
  return;
}


// ==== 00f6af68  FUN_00f6af68  size=152

void FUN_00f6af68(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined8 uVar1;
  long *plVar2;
  long local_68;
  long lStack_60;
  long local_58;
  
  FUN_00f2d5e8(param_1,param_2,param_3,param_4);
                    /* try { // try from 00f6afa4 to 00f6afc3 has its CatchHandler @ 00f6b000 */
  uVar1 = FUN_007f0050(param_2 + 8);
  plVar2 = (long *)FUN_016f173c(uVar1,param_5 * 0x18 + 0x28,8,&local_68,0);
  *plVar2 = param_2;
  plVar2[1] = param_5;
  plVar2[4] = local_58;
  plVar2[3] = lStack_60;
  plVar2[2] = local_68;
  *(long **)(param_1 + 8) = plVar2 + 5;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = param_3;
  *(undefined8 *)(param_1 + 0x28) = param_4;
  return;
}


// ==== 00f6b054  FUN_00f6b054  size=176

void FUN_00f6b054(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar2 = param_1[1];
  param_1[1] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f6b094 to 00f6b0a3 has its CatchHandler @ 00f6b108 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *param_1;
  *param_1 = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f6b0d8 to 00f6b0e7 has its CatchHandler @ 00f6b104 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  return;
}


// ==== 00f6b10c  FUN_00f6b10c  size=152

void FUN_00f6b10c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined8 uVar1;
  long *plVar2;
  long local_68;
  long lStack_60;
  long local_58;
  
  FUN_00f2d5e8(param_1,param_2,param_3,param_4);
                    /* try { // try from 00f6b148 to 00f6b167 has its CatchHandler @ 00f6b1a4 */
  uVar1 = FUN_007f0050(param_2 + 8);
  plVar2 = (long *)FUN_016f173c(uVar1,param_5 * 0x18 + 0x28,8,&local_68,0);
  *plVar2 = param_2;
  plVar2[1] = param_5;
  plVar2[4] = local_58;
  plVar2[3] = lStack_60;
  plVar2[2] = local_68;
  *(long **)(param_1 + 8) = plVar2 + 5;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = param_3;
  *(undefined8 *)(param_1 + 0x28) = param_4;
  return;
}


// ==== 00f6b1f8  FUN_00f6b1f8  size=176

void FUN_00f6b1f8(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar2 = param_1[1];
  param_1[1] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f6b238 to 00f6b247 has its CatchHandler @ 00f6b2ac */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *param_1;
  *param_1 = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00f6b27c to 00f6b28b has its CatchHandler @ 00f6b2a8 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  return;
}


// ==== 00f6b2b0  FUN_00f6b2b0  size=604

void FUN_00f6b2b0(long *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_90;
  float afStack_8c [19];
  
  pfVar1 = (float *)*param_1;
  fVar2 = *(float *)((long)param_1 + 0xc);
  fVar9 = fVar2 * pfVar1[2];
  fVar8 = fVar2 * *pfVar1;
  fVar2 = fVar2 * pfVar1[1];
  fVar7 = fVar8 + fVar8 * (fVar2 + fVar2 * fVar9 * fVar9);
  if (0.36 < fVar7) {
    fVar3 = SQRT(fVar7);
    sincosf(fVar3,afStack_8c,&local_90);
    fVar5 = (local_90 + -1.0) / fVar7;
    fVar3 = (fVar3 - afStack_8c[0]) / (fVar7 * fVar3);
  }
  else {
    fVar3 = fVar7 * fVar7;
    fVar5 = fVar7 * fVar3 + (fVar3 + (fVar7 + -0.020833334) * -0.0013888889) * 2.4801588e-05;
    fVar3 = fVar7 * fVar3 + (fVar3 + (fVar7 + -0.001388889) * 0.0001984127) * -2.7557319e-06;
  }
  fVar4 = fVar9 * fVar5;
  fVar10 = 1.0 - fVar3 * fVar7;
  param_2[8] = fVar10;
  *(ulong *)(param_2 + 2) = CONCAT44(-(fVar9 * fVar5),-(fVar2 * fVar5));
  *(ulong *)param_2 = (ulong)(uint)fVar4 << 0x20;
  *(ulong *)(param_2 + 6) = CONCAT44(-(fVar8 * fVar5),fVar2 * fVar5);
  *(ulong *)(param_2 + 4) = (ulong)(uint)(fVar8 * fVar5) << 0x20;
  *param_2 = fVar10;
  param_2[4] = fVar10;
  pfVar1 = (float *)*param_1;
  fVar7 = *(float *)((long)param_1 + 0xc);
  fVar9 = (float)*(undefined8 *)pfVar1 * fVar7 * fVar3;
  fVar6 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20) * fVar7 * fVar3;
  fVar3 = fVar3 * fVar7 * pfVar1[2];
  *param_2 = fVar10 + fVar7 * *pfVar1 * fVar9;
  param_2[1] = fVar4 + fVar7 * *pfVar1 * fVar6;
  param_2[2] = fVar3 * fVar7 * *pfVar1 - fVar2 * fVar5;
  param_2[3] = fVar7 * pfVar1[1] * fVar9 - fVar4;
  param_2[4] = fVar10 + fVar7 * pfVar1[1] * fVar6;
  param_2[5] = fVar3 + fVar7 * pfVar1[1] * fVar8 * fVar5;
  param_2[6] = param_2[6] + fVar7 * pfVar1[2] * fVar9;
  param_2[7] = param_2[7] + fVar7 * pfVar1[2] * fVar6;
  param_2[8] = fVar3 + fVar7 * pfVar1[2] * param_2[8];
  return;
}


// ==== 00f6b50c  FUN_00f6b50c  size=392

void FUN_00f6b50c(long *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar5 = puVar8[2];
    if (0 < (long)uVar5) {
      uVar3 = puVar8[9];
      uVar9 = puVar8[1];
      uVar10 = (ulong)-((uint)*puVar8 >> 2) & 3;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar10) {
        uVar10 = uVar9;
      }
      do {
        if (0 < (long)uVar10) {
          uVar12 = 0;
          do {
            lVar4 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar4 * 4) = *(undefined4 *)param_1[1];
          } while (uVar10 != uVar12);
        }
        uVar11 = uVar9 - uVar10 & 0xfffffffffffffffc;
        lVar4 = uVar11 + uVar10;
        uVar12 = uVar10;
        if (0 < (long)uVar11) {
          do {
            uVar2 = *(undefined4 *)param_1[1];
            lVar6 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 4;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar6 * 4);
            puVar1[1] = CONCAT44(uVar2,uVar2);
            *puVar1 = CONCAT44(uVar2,uVar2);
          } while ((long)uVar12 < lVar4);
        }
        for (; lVar4 < (long)uVar9; lVar4 = lVar4 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar4 + uVar7 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
        }
        uVar12 = (long)(uVar10 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar10 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar10 = uVar12;
        }
      } while (uVar7 != uVar5);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar6 = 0;
        do {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + lVar4 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
          puVar8 = (ulong *)param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[2]);
  }
  return;
}


// ==== 00f6b694  FUN_00f6b694  size=472

void FUN_00f6b694(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  float fVar6;
  
  pfVar2 = (float *)*param_2;
  pfVar3 = (float *)param_2[3];
  fVar6 = *(float *)((long)param_2 + 0xc);
  pfVar4 = (float *)*param_1;
  lVar5 = param_1[0xe];
  *pfVar4 = fVar6 * *pfVar2 +
            *pfVar3 * (fVar6 * pfVar2[3] + pfVar3[1] * fVar6 * pfVar2[6] * pfVar3[2]);
  pfVar4[1] = fVar6 * pfVar2[1] +
              *pfVar3 * (fVar6 * pfVar2[4] + pfVar3[1] * fVar6 * pfVar2[7] * pfVar3[2]);
  pfVar4[2] = fVar6 * pfVar2[2] +
              *pfVar3 * (fVar6 * pfVar2[5] + pfVar3[1] * fVar6 * pfVar2[8] * pfVar3[2]);
  pfVar1 = pfVar4 + lVar5;
  *pfVar1 = fVar6 * *pfVar2 +
            pfVar3[3] * (fVar6 * pfVar2[3] + pfVar3[4] * fVar6 * pfVar2[6] * pfVar3[5]);
  pfVar1[1] = fVar6 * pfVar2[1] +
              pfVar3[3] * (fVar6 * pfVar2[4] + pfVar3[4] * fVar6 * pfVar2[7] * pfVar3[5]);
  pfVar1[2] = fVar6 * pfVar2[2] +
              pfVar3[3] * (fVar6 * pfVar2[5] + pfVar3[4] * fVar6 * pfVar2[8] * pfVar3[5]);
  pfVar4[lVar5 * 2] =
       fVar6 * *pfVar2 + pfVar3[6] * (fVar6 * pfVar2[3] + pfVar3[7] * fVar6 * pfVar2[6] * pfVar3[8])
  ;
  *(float *)((long)pfVar4 + (lVar5 << 3 | 4U)) =
       fVar6 * pfVar2[1] +
       pfVar3[6] * (fVar6 * pfVar2[4] + pfVar3[7] * fVar6 * pfVar2[7] * pfVar3[8]);
  (pfVar4 + lVar5 * 2)[2] =
       fVar6 * pfVar2[2] +
       pfVar3[6] * (fVar6 * pfVar2[5] + pfVar3[7] * fVar6 * pfVar2[8] * pfVar3[8]);
  return;
}


// ==== 00f6b86c  FUN_00f6b86c  size=580

void FUN_00f6b86c(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar1 = *(undefined8 **)*param_1;
  fVar4 = *(float *)param_1[1];
  puVar1[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar4,(float)puVar1[1] * fVar4);
  *puVar1 = CONCAT44((float)((ulong)*puVar1 >> 0x20) * fVar4,(float)*puVar1 * fVar4);
  *(float *)(*(long *)*param_1 + 0x10) = *(float *)param_1[1] * *(float *)(*(long *)*param_1 + 0x10)
  ;
  *(float *)(*(long *)*param_1 + 0x14) = *(float *)param_1[1] * *(float *)(*(long *)*param_1 + 0x14)
  ;
  lVar2 = *(long *)*param_1;
  fVar4 = *(float *)param_1[1];
  lVar3 = ((long *)*param_1)[2] * 4;
  puVar1 = (undefined8 *)(lVar2 + lVar3);
  uVar6 = puVar1[1];
  uVar5 = *puVar1;
  puVar1 = (undefined8 *)(lVar2 + lVar3);
  puVar1[1] = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar4,(float)uVar6 * fVar4);
  *puVar1 = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar4,(float)uVar5 * fVar4);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 4;
  *(float *)(lVar2 + 0x10) = *(float *)param_1[1] * *(float *)(lVar2 + 0x10);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 4;
  *(float *)(lVar2 + 0x14) = *(float *)param_1[1] * *(float *)(lVar2 + 0x14);
  lVar2 = *(long *)*param_1;
  fVar4 = *(float *)param_1[1];
  lVar3 = ((long *)*param_1)[2] * 8;
  puVar1 = (undefined8 *)(lVar2 + lVar3);
  uVar6 = puVar1[1];
  uVar5 = *puVar1;
  puVar1 = (undefined8 *)(lVar2 + lVar3);
  puVar1[1] = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar4,(float)uVar6 * fVar4);
  *puVar1 = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar4,(float)uVar5 * fVar4);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
  *(float *)(lVar2 + 0x10) = *(float *)param_1[1] * *(float *)(lVar2 + 0x10);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
  *(float *)(lVar2 + 0x14) = *(float *)param_1[1] * *(float *)(lVar2 + 0x14);
  lVar2 = *(long *)*param_1;
  fVar4 = *(float *)param_1[1];
  lVar3 = ((long *)*param_1)[2] * 0xc;
  puVar1 = (undefined8 *)(lVar2 + lVar3);
  uVar6 = puVar1[1];
  uVar5 = *puVar1;
  puVar1 = (undefined8 *)(lVar2 + lVar3);
  puVar1[1] = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar4,(float)uVar6 * fVar4);
  *puVar1 = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar4,(float)uVar5 * fVar4);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 0xc;
  *(float *)(lVar2 + 0x10) = *(float *)param_1[1] * *(float *)(lVar2 + 0x10);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 0xc;
  *(float *)(lVar2 + 0x14) = *(float *)param_1[1] * *(float *)(lVar2 + 0x14);
  lVar2 = *(long *)*param_1;
  fVar4 = *(float *)param_1[1];
  lVar3 = ((long *)*param_1)[2] * 0x10;
  puVar1 = (undefined8 *)(lVar2 + lVar3);
  uVar6 = puVar1[1];
  uVar5 = *puVar1;
  puVar1 = (undefined8 *)(lVar2 + lVar3);
  puVar1[1] = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar4,(float)uVar6 * fVar4);
  *puVar1 = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar4,(float)uVar5 * fVar4);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x10;
  *(float *)(lVar2 + 0x10) = *(float *)param_1[1] * *(float *)(lVar2 + 0x10);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x10;
  *(float *)(lVar2 + 0x14) = *(float *)param_1[1] * *(float *)(lVar2 + 0x14);
  lVar2 = *(long *)*param_1;
  fVar4 = *(float *)param_1[1];
  lVar3 = ((long *)*param_1)[2] * 0x14;
  puVar1 = (undefined8 *)(lVar2 + lVar3);
  uVar6 = puVar1[1];
  uVar5 = *puVar1;
  puVar1 = (undefined8 *)(lVar2 + lVar3);
  puVar1[1] = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar4,(float)uVar6 * fVar4);
  *puVar1 = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar4,(float)uVar5 * fVar4);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x14;
  *(float *)(lVar2 + 0x10) = *(float *)param_1[1] * *(float *)(lVar2 + 0x10);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x14;
  *(float *)(lVar2 + 0x14) = *(float *)param_1[1] * *(float *)(lVar2 + 0x14);
  return;
}


// ==== 00f6bab0  FUN_00f6bab0  size=676

void FUN_00f6bab0(long *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + 0x10) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x14) = *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 0x10) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 0x14) = *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + 0x10) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + 0x14) = *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc + 0x10) =
       *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc + 0x14) =
       *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10 + 0x10) =
       *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10 + 0x14) =
       *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 0x10) =
       *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 0x14) =
       *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18 + 0x10) =
       *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18 + 0x14) =
       *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 0x10) =
       *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 0x14) =
       *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x20);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 0x10U)) =
       *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 0x14U)) =
       *(undefined4 *)param_1[1];
  return;
}


// ==== 00f6bd54  FUN_00f6bd54  size=896

void FUN_00f6bd54(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar2 = *(undefined8 **)*param_1;
  fVar5 = *(float *)param_1[1];
  puVar2[1] = CONCAT44((float)((ulong)puVar2[1] >> 0x20) * fVar5,(float)puVar2[1] * fVar5);
  *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) * fVar5,(float)*puVar2 * fVar5);
  lVar3 = *(long *)*param_1;
  fVar5 = *(float *)param_1[1];
  *(ulong *)(lVar3 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar5);
  *(ulong *)(lVar3 + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x10) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x10) * fVar5);
  *(float *)(*(long *)*param_1 + 0x20) = *(float *)param_1[1] * *(float *)(*(long *)*param_1 + 0x20)
  ;
  lVar3 = *(long *)*param_1;
  fVar5 = *(float *)param_1[1];
  lVar4 = ((long *)*param_1)[2] * 4;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  uVar7 = puVar2[1];
  uVar6 = *puVar2;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  puVar2[1] = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar5,(float)uVar7 * fVar5);
  *puVar2 = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar5,(float)uVar6 * fVar5);
  fVar5 = *(float *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 4;
  *(ulong *)(lVar3 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar5);
  *(ulong *)(lVar3 + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x10) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x10) * fVar5);
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 4;
  *(float *)(lVar3 + 0x20) = *(float *)param_1[1] * *(float *)(lVar3 + 0x20);
  lVar3 = *(long *)*param_1;
  fVar5 = *(float *)param_1[1];
  lVar4 = ((long *)*param_1)[2] * 8;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  uVar7 = puVar2[1];
  uVar6 = *puVar2;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  puVar2[1] = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar5,(float)uVar7 * fVar5);
  *puVar2 = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar5,(float)uVar6 * fVar5);
  fVar5 = *(float *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
  *(ulong *)(lVar3 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar5);
  *(ulong *)(lVar3 + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x10) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x10) * fVar5);
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
  *(float *)(lVar3 + 0x20) = *(float *)param_1[1] * *(float *)(lVar3 + 0x20);
  lVar3 = *(long *)*param_1;
  fVar5 = *(float *)param_1[1];
  lVar4 = ((long *)*param_1)[2] * 0xc;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  uVar7 = puVar2[1];
  uVar6 = *puVar2;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  puVar2[1] = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar5,(float)uVar7 * fVar5);
  *puVar2 = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar5,(float)uVar6 * fVar5);
  fVar5 = *(float *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0xc;
  *(ulong *)(lVar3 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar5);
  *(ulong *)(lVar3 + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x10) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x10) * fVar5);
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0xc;
  *(float *)(lVar3 + 0x20) = *(float *)param_1[1] * *(float *)(lVar3 + 0x20);
  lVar3 = *(long *)*param_1;
  fVar5 = *(float *)param_1[1];
  lVar4 = ((long *)*param_1)[2] * 0x10;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  uVar7 = puVar2[1];
  uVar6 = *puVar2;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  puVar2[1] = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar5,(float)uVar7 * fVar5);
  *puVar2 = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar5,(float)uVar6 * fVar5);
  fVar5 = *(float *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x10;
  *(ulong *)(lVar3 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar5);
  *(ulong *)(lVar3 + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x10) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x10) * fVar5);
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x10;
  *(float *)(lVar3 + 0x20) = *(float *)param_1[1] * *(float *)(lVar3 + 0x20);
  lVar3 = *(long *)*param_1;
  fVar5 = *(float *)param_1[1];
  lVar4 = ((long *)*param_1)[2] * 0x14;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  uVar7 = puVar2[1];
  uVar6 = *puVar2;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  puVar2[1] = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar5,(float)uVar7 * fVar5);
  *puVar2 = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar5,(float)uVar6 * fVar5);
  fVar5 = *(float *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x14;
  *(ulong *)(lVar3 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar5);
  *(ulong *)(lVar3 + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x10) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x10) * fVar5);
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x14;
  *(float *)(lVar3 + 0x20) = *(float *)param_1[1] * *(float *)(lVar3 + 0x20);
  lVar3 = *(long *)*param_1;
  fVar5 = *(float *)param_1[1];
  lVar4 = ((long *)*param_1)[2] * 0x18;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  uVar7 = puVar2[1];
  uVar6 = *puVar2;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  puVar2[1] = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar5,(float)uVar7 * fVar5);
  *puVar2 = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar5,(float)uVar6 * fVar5);
  fVar5 = *(float *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x18;
  *(ulong *)(lVar3 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar5);
  *(ulong *)(lVar3 + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x10) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x10) * fVar5);
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x18;
  *(float *)(lVar3 + 0x20) = *(float *)param_1[1] * *(float *)(lVar3 + 0x20);
  lVar3 = *(long *)*param_1;
  fVar5 = *(float *)param_1[1];
  lVar4 = ((long *)*param_1)[2] * 0x1c;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  uVar7 = puVar2[1];
  uVar6 = *puVar2;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  puVar2[1] = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar5,(float)uVar7 * fVar5);
  *puVar2 = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar5,(float)uVar6 * fVar5);
  fVar5 = *(float *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x1c;
  *(ulong *)(lVar3 + 0x18) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x18) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x18) * fVar5);
  *(ulong *)(lVar3 + 0x10) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x10) >> 0x20) * fVar5,
                (float)*(undefined8 *)(lVar3 + 0x10) * fVar5);
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x1c;
  *(float *)(lVar3 + 0x20) = *(float *)param_1[1] * *(float *)(lVar3 + 0x20);
  lVar3 = *(long *)*param_1;
  fVar5 = *(float *)param_1[1];
  lVar4 = ((long *)*param_1)[2] * 0x20;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  uVar7 = puVar2[1];
  uVar6 = *puVar2;
  puVar2 = (undefined8 *)(lVar3 + lVar4);
  puVar2[1] = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar5,(float)uVar7 * fVar5);
  *puVar2 = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar5,(float)uVar6 * fVar5);
  lVar3 = *(long *)*param_1;
  fVar5 = *(float *)param_1[1];
  uVar1 = ((long *)*param_1)[2] << 5 | 0x10;
  puVar2 = (undefined8 *)(lVar3 + uVar1);
  uVar7 = puVar2[1];
  uVar6 = *puVar2;
  puVar2 = (undefined8 *)(lVar3 + uVar1);
  puVar2[1] = CONCAT44((float)((ulong)uVar7 >> 0x20) * fVar5,(float)uVar7 * fVar5);
  *puVar2 = CONCAT44((float)((ulong)uVar6 >> 0x20) * fVar5,(float)uVar6 * fVar5);
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x20;
  *(float *)(lVar3 + 0x20) = *(float *)param_1[1] * *(float *)(lVar3 + 0x20);
  return;
}


// ==== 00f6c0d4  FUN_00f6c0d4  size=436

long FUN_00f6c0d4(long *param_1,undefined8 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  
  puVar5 = PTR_DAT_019a2968;
  iVar4 = *(int *)(param_1[4] + (long)*(int *)PTR_DAT_019a2968 * 4);
  lVar9 = *param_1 + (long)iVar4 * 0x40;
  uVar1 = *(undefined4 *)(lVar9 + 0x20);
  iVar6 = FUN_016ddd38(lVar9,uVar1);
  uVar3 = *param_3;
  uVar7 = *param_2;
  lVar9 = *(long *)(lVar9 + 0x28) + (long)*(int *)(lVar9 + 0x30) * (long)iVar6;
  *(undefined1 *)(lVar9 + 0x10) = uVar3;
  uVar8 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(lVar9 + 0x20) = uVar8;
  uVar2 = *(undefined4 *)(param_3 + 0x28);
  *(undefined8 *)(lVar9 + 0x30) = *(undefined8 *)(param_3 + 0x20);
  *(undefined4 *)(lVar9 + 0x38) = uVar2;
  uVar2 = *(undefined4 *)(param_3 + 0x38);
  *(undefined8 *)(lVar9 + 0x40) = *(undefined8 *)(param_3 + 0x30);
  *(undefined4 *)(lVar9 + 0x48) = uVar2;
  uVar2 = *(undefined4 *)(param_3 + 0x44);
  *(undefined8 *)(lVar9 + 0x4c) = *(undefined8 *)(param_3 + 0x3c);
  *(undefined4 *)(lVar9 + 0x54) = uVar2;
  uVar2 = *(undefined4 *)(param_3 + 0x50);
  *(undefined8 *)(lVar9 + 0x58) = *(undefined8 *)(param_3 + 0x48);
  *(undefined4 *)(lVar9 + 0x60) = uVar2;
  uVar2 = *(undefined4 *)(param_3 + 0x5c);
  uVar8 = *(undefined8 *)(param_3 + 0x54);
  *(undefined1 *)(lVar9 + 0x70) = uVar3;
  *(undefined8 *)(lVar9 + 0x90) = *(undefined8 *)(lVar9 + 0x30);
  *(undefined4 *)(lVar9 + 0x98) = *(undefined4 *)(lVar9 + 0x38);
  *(undefined4 *)(lVar9 + 0xa8) = *(undefined4 *)(lVar9 + 0x48);
  *(undefined4 *)(lVar9 + 0xb4) = *(undefined4 *)(lVar9 + 0x54);
  *(undefined8 *)(lVar9 + 0xac) = *(undefined8 *)(lVar9 + 0x4c);
  *(undefined8 *)(lVar9 + 0xa0) = *(undefined8 *)(lVar9 + 0x40);
  *(undefined4 *)(lVar9 + 0x6c) = uVar2;
  *(undefined8 *)(lVar9 + 0x88) = *(undefined8 *)(lVar9 + 0x28);
  *(undefined8 *)(lVar9 + 0x80) = *(undefined8 *)(lVar9 + 0x20);
  *(undefined8 *)(lVar9 + 0xd0) = uVar7;
  *(undefined8 *)(lVar9 + 100) = uVar8;
  *(undefined4 *)(lVar9 + 0xc0) = *(undefined4 *)(lVar9 + 0x60);
  *(undefined8 *)(lVar9 + 0xb8) = *(undefined8 *)(lVar9 + 0x58);
  *(undefined4 *)(lVar9 + 0xcc) = uVar2;
  *(undefined8 *)(lVar9 + 0xc4) = uVar8;
  FUN_016ddfe4(param_1 + 6,iVar4,uVar1,0);
  if ((ulong)(long)*(char *)(lVar9 + 0x10) < 6) {
    FUN_016de068(param_1 + 6,*(undefined4 *)(param_1[4] + (long)*(int *)puVar5 * 4),uVar1,
                 *(undefined4 *)(&DAT_0048f1a8 + (long)*(char *)(lVar9 + 0x10) * 4));
    FUN_01050a24(param_1,*(undefined4 *)(param_1[4] + (long)*(int *)puVar5 * 4),uVar1);
    return lVar9;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
}


// ==== 00f6c288  FUN_00f6c288  size=644

long FUN_00f6c288(long *param_1,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined1 *param_5,undefined8 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  long lVar7;
  undefined *puVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  puVar8 = PTR_DAT_0199e030;
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  iVar6 = *(int *)(param_1[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
  lVar11 = *param_1 + (long)iVar6 * 0x40;
  uVar1 = *(undefined4 *)(lVar11 + 0x20);
  iVar9 = FUN_016ddd38(lVar11,uVar1);
  local_a0 = param_6[4];
  uStack_b8 = param_6[1];
  local_c0 = *param_6;
  uStack_a8 = param_6[3];
  uStack_b0 = param_6[2];
  uVar2 = *param_2;
  uVar12 = *param_3;
  uVar4 = *param_5;
  uVar10 = *param_4;
  lVar11 = *(long *)(lVar11 + 0x28) + (long)*(int *)(lVar11 + 0x30) * (long)iVar9;
  *(undefined8 *)(lVar11 + 0x18) = param_4[1];
  *(undefined8 *)(lVar11 + 0x10) = uVar10;
  uVar10 = param_4[2];
  *(undefined4 *)(lVar11 + 0x28) = *(undefined4 *)(param_4 + 3);
  *(undefined8 *)(lVar11 + 0x20) = uVar10;
  uVar10 = param_4[4];
  *(undefined4 *)(lVar11 + 0x38) = *(undefined4 *)(param_4 + 5);
  *(undefined8 *)(lVar11 + 0x30) = uVar10;
  uVar10 = *(undefined8 *)((long)param_4 + 0x2c);
  *(undefined4 *)(lVar11 + 0x44) = *(undefined4 *)((long)param_4 + 0x34);
  *(undefined8 *)(lVar11 + 0x3c) = uVar10;
  uVar10 = param_4[7];
  *(undefined4 *)(lVar11 + 0x50) = *(undefined4 *)(param_4 + 8);
  *(undefined8 *)(lVar11 + 0x48) = uVar10;
  uVar3 = *(undefined4 *)((long)param_4 + 0x44);
  *(undefined1 *)(lVar11 + 0x58) = *(undefined1 *)(param_4 + 9);
  *(undefined4 *)(lVar11 + 0x54) = uVar3;
  uVar13 = param_4[0xe];
  uVar10 = param_4[0xd];
  uVar15 = param_4[0xc];
  uVar14 = param_4[0xb];
  *(undefined4 *)(lVar11 + 0x88) = *(undefined4 *)(param_4 + 0xf);
  *(undefined8 *)(lVar11 + 0x80) = uVar13;
  *(undefined8 *)(lVar11 + 0x78) = uVar10;
  *(undefined8 *)(lVar11 + 0x70) = uVar15;
  *(undefined8 *)(lVar11 + 0x68) = uVar14;
  uVar10 = param_4[0x10];
  *(undefined8 *)(lVar11 + 0x90) = uVar10;
  uVar5 = *(undefined1 *)(param_4 + 0x11);
  *(undefined8 *)(lVar11 + 0xb0) = *(undefined8 *)(lVar11 + 0x20);
  *(undefined4 *)(lVar11 + 0xb8) = *(undefined4 *)(lVar11 + 0x28);
  *(undefined8 *)(lVar11 + 0xc0) = *(undefined8 *)(lVar11 + 0x30);
  *(undefined4 *)(lVar11 + 200) = *(undefined4 *)(lVar11 + 0x38);
  *(undefined8 *)(lVar11 + 0xcc) = *(undefined8 *)(lVar11 + 0x3c);
  *(undefined8 *)(lVar11 + 0xd8) = *(undefined8 *)(lVar11 + 0x48);
  *(undefined8 *)(lVar11 + 0xa8) = *(undefined8 *)(lVar11 + 0x18);
  *(undefined8 *)(lVar11 + 0xa0) = *(undefined8 *)(lVar11 + 0x10);
  *(undefined1 *)(lVar11 + 0xe8) = *(undefined1 *)(lVar11 + 0x58);
  *(undefined4 *)(lVar11 + 0xd4) = *(undefined4 *)(lVar11 + 0x44);
  *(undefined4 *)(lVar11 + 0xe0) = *(undefined4 *)(lVar11 + 0x50);
  *(undefined4 *)(lVar11 + 0xe4) = *(undefined4 *)(lVar11 + 0x54);
  *(undefined8 *)(lVar11 + 0x100) = *(undefined8 *)(lVar11 + 0x70);
  *(undefined8 *)(lVar11 + 0xf8) = *(undefined8 *)(lVar11 + 0x68);
  *(undefined1 *)(lVar11 + 0x98) = uVar5;
  *(undefined8 *)(lVar11 + 0x110) = *(undefined8 *)(lVar11 + 0x80);
  *(undefined8 *)(lVar11 + 0x108) = *(undefined8 *)(lVar11 + 0x78);
  *(undefined4 *)(lVar11 + 0x118) = *(undefined4 *)(lVar11 + 0x88);
  *(undefined8 *)(lVar11 + 0x120) = uVar10;
  *(undefined1 *)(lVar11 + 0x128) = uVar5;
  *(undefined1 *)(lVar11 + 0x130) = 0;
  *(undefined1 *)(lVar11 + 0x131) = uVar4;
  *(undefined4 *)(lVar11 + 0x134) = 0;
  *(undefined4 *)(lVar11 + 0x138) = uVar2;
  local_90 = local_c0;
  uStack_88 = uStack_b8;
  uStack_80 = uStack_b0;
  uStack_78 = uStack_a8;
  local_70 = local_a0;
  FUN_00bf5e18(lVar11 + 0x140,&local_c0);
  *(undefined8 *)(lVar11 + 0x200) = 0;
  *(undefined8 *)(lVar11 + 0x290) = 0;
  *(undefined8 *)(lVar11 + 800) = 0;
  *(undefined8 *)(lVar11 + 0x3b0) = 0;
  *(undefined8 *)(lVar11 + 0x440) = 0;
  *(undefined8 *)(lVar11 + 0x4d0) = 0;
  *(undefined8 *)(lVar11 + 0x560) = 0;
  *(undefined8 *)(lVar11 + 0x5f0) = 0;
  *(undefined8 *)(lVar11 + 0x600) = uVar12;
  FUN_016ddfe4(param_1 + 6,iVar6,uVar1,0);
  FUN_016de068(param_1 + 6,*(undefined4 *)(param_1[4] + (long)*(int *)puVar8 * 4),uVar1,
               ((uint)*(byte *)(lVar11 + 0x55) + (uint)*(byte *)(lVar11 + 0x54) +
                (uint)*(byte *)(lVar11 + 0x56) + (uint)*(byte *)(lVar11 + 0x57) +
               (uint)*(byte *)(lVar11 + 0x58)) * 3);
  FUN_01050a24(param_1,*(undefined4 *)(param_1[4] + (long)*(int *)puVar8 * 4),uVar1);
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return lVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f6c50c  FUN_00f6c50c  size=620

void FUN_00f6c50c(undefined8 *param_1,float *param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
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
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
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
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
  fVar7 = param_2[2];
  fVar11 = param_2[3];
  fVar8 = -(float)*param_3;
  fVar9 = -(float)((ulong)*param_3 >> 0x20);
  fVar4 = -*(float *)(param_3 + 1);
  fVar10 = *(float *)((long)param_3 + 0xc);
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar13 = *(float *)((long)param_3 + 0x14);
  fVar12 = *(float *)(param_3 + 3);
  fVar15 = *(float *)(param_3 + 2);
  fVar16 = fVar8 * fVar8;
  fVar17 = fVar9 * fVar9;
  auVar19._4_4_ = fVar17;
  auVar19._0_4_ = fVar16;
  auVar19._8_4_ = fVar4 * fVar4;
  auVar19._12_4_ = fVar10 * fVar10;
  auVar1._4_4_ = fVar17;
  auVar1._0_4_ = fVar16;
  auVar1._8_4_ = fVar4 * fVar4;
  auVar1._12_4_ = fVar10 * fVar10;
  auVar19 = NEON_ext(auVar19,auVar1,8,1);
  fVar16 = SQRT(fVar16 + fVar17 + auVar19._0_4_ + auVar19._4_4_);
  fVar8 = fVar8 / fVar16;
  fVar9 = fVar9 / fVar16;
  fVar4 = fVar4 / fVar16;
  fVar10 = fVar10 / fVar16;
  fVar18 = fVar13 * fVar4 - fVar12 * fVar9;
  fVar20 = fVar12 * fVar8 - fVar15 * fVar4;
  fVar23 = fVar15 * fVar9 - fVar13 * fVar8;
  fVar16 = (fVar11 * fVar8 + fVar5 * fVar10 + fVar6 * fVar4) - fVar7 * fVar9;
  fVar26 = (fVar11 * fVar9 + fVar6 * fVar10 + fVar7 * fVar8) - fVar5 * fVar4;
  fVar18 = fVar18 + fVar18;
  fVar20 = fVar20 + fVar20;
  fVar23 = fVar23 + fVar23;
  fVar29 = (fVar7 * fVar10 + fVar11 * fVar4 + fVar5 * fVar9) - fVar6 * fVar8;
  fVar24 = ((fVar11 * fVar10 - fVar5 * fVar8) - fVar6 * fVar9) - fVar7 * fVar4;
  fVar21 = fVar16 * fVar16;
  fVar22 = fVar26 * fVar26;
  fVar17 = param_2[4];
  fVar14 = param_2[5];
  fVar28 = (fVar18 * fVar10 - fVar15) + (fVar23 * fVar9 - fVar20 * fVar4);
  fVar15 = param_2[6];
  fVar13 = (fVar18 * fVar4 - fVar23 * fVar8) + (fVar20 * fVar10 - fVar13);
  fVar10 = (fVar20 * fVar8 - fVar18 * fVar9) + (fVar23 * fVar10 - fVar12);
  auVar2._4_4_ = fVar22;
  auVar2._0_4_ = fVar21;
  auVar2._8_4_ = fVar29 * fVar29;
  auVar2._12_4_ = fVar24 * fVar24;
  auVar3._4_4_ = fVar22;
  auVar3._0_4_ = fVar21;
  auVar3._8_4_ = fVar29 * fVar29;
  auVar3._12_4_ = fVar24 * fVar24;
  auVar19 = NEON_ext(auVar2,auVar3,8,1);
  fVar4 = fVar6 * fVar10 - fVar7 * fVar13;
  fVar8 = fVar7 * fVar28 - fVar5 * fVar10;
  fVar9 = fVar5 * fVar13 - fVar6 * fVar28;
  fVar4 = fVar4 + fVar4;
  fVar8 = fVar8 + fVar8;
  fVar9 = fVar9 + fVar9;
  if (*(char *)(param_2 + 0x12) == '\0') {
    fVar25 = param_2[0xc];
    fVar23 = param_2[0xd];
    fVar27 = param_2[0xb];
    fVar34 = fVar13 * fVar27 - fVar28 * fVar25;
    fVar18 = fVar10 * fVar25 - fVar13 * fVar23;
    fVar32 = fVar28 * fVar23 - fVar10 * fVar27;
    fVar36 = fVar18 * fVar7 - fVar34 * fVar5;
    fVar35 = fVar6 * fVar34 - fVar7 * fVar32;
    fVar12 = fVar32 * fVar5 - fVar6 * fVar18;
    fVar36 = fVar36 + fVar36;
    fVar35 = fVar35 + fVar35;
    fVar12 = fVar12 + fVar12;
    fVar33 = param_2[0xe];
    fVar30 = param_2[0xf];
    fVar31 = param_2[0x10];
    fVar20 = param_2[8] + fVar11 + fVar35 * fVar18 + (fVar6 * fVar12 - fVar7 * fVar36);
    fVar18 = param_2[9] + fVar11 + fVar36 * fVar32 + (fVar7 * fVar35 - fVar5 * fVar12);
    fVar12 = param_2[10] + (fVar5 * fVar36 - fVar6 * fVar35) + fVar11 + fVar12 * fVar34;
  }
  else {
    fVar30 = param_2[0xf];
    fVar31 = param_2[0x10];
    fVar23 = param_2[0xd];
    fVar33 = param_2[0xe];
    fVar27 = param_2[0xb];
    fVar25 = param_2[0xc];
    fVar12 = fVar31;
    fVar18 = fVar30;
    fVar20 = fVar33;
  }
  fVar21 = SQRT(fVar21 + fVar22 + auVar19._0_4_ + auVar19._4_4_);
  *(float *)(param_1 + 4) = fVar20;
  *(float *)((long)param_1 + 0x24) = fVar18;
  *(float *)(param_1 + 5) = fVar12;
  *(float *)((long)param_1 + 0x2c) = fVar27;
  *(float *)(param_1 + 6) = fVar25;
  *(float *)((long)param_1 + 0x34) = fVar23;
  *(float *)(param_1 + 7) = fVar33;
  *(float *)((long)param_1 + 0x3c) = fVar30;
  *(float *)(param_1 + 8) = fVar31;
  param_1[1] = CONCAT44(fVar24 / fVar21,fVar29 / fVar21);
  *param_1 = CONCAT44(fVar26 / fVar21,fVar16 / fVar21);
  *(float *)(param_1 + 2) = fVar17 + fVar11 + fVar4 * fVar28 + (fVar6 * fVar9 - fVar7 * fVar8);
  *(float *)((long)param_1 + 0x14) =
       fVar14 + fVar11 + fVar8 * fVar13 + (fVar7 * fVar4 - fVar5 * fVar9);
  *(float *)(param_1 + 3) = fVar15 + (fVar5 * fVar8 - fVar6 * fVar4) + fVar11 + fVar9 * fVar10;
  fVar4 = param_2[0x11];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 0x12);
  *(float *)((long)param_1 + 0x44) = fVar4;
  return;
}


// ==== 00f6c778  FUN_00f6c778  size=684

void FUN_00f6c778(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  undefined4 uVar4;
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
  double dVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  
  fVar5 = *(float *)(param_3 + 0x1c);
  fVar3 = *(float *)(param_3 + 0x10);
  fVar7 = (float)*param_2;
  fVar9 = (float)((ulong)*param_2 >> 0x20);
  fVar25 = *(float *)(param_2 + 1);
  fVar27 = *(float *)((long)param_2 + 0xc);
  fVar2 = (float)*(undefined8 *)(param_3 + 0x14);
  fVar6 = (float)((ulong)*(undefined8 *)(param_3 + 0x14) >> 0x20);
  fVar34 = *(float *)(param_2 + 3);
  dVar31 = (double)CONCAT44(fVar9 * fVar5 + fVar2 * fVar27 + fVar6 * fVar7,
                            fVar7 * fVar5 + fVar3 * fVar27 + fVar2 * fVar25) -
           (double)CONCAT44(fVar3 * fVar25,fVar9 * fVar6);
  fVar22 = (fVar5 * fVar25 + fVar27 * fVar6 + fVar3 * fVar9) - fVar7 * fVar2;
  fVar8 = *(float *)((long)param_2 + 0x24);
  fVar10 = *(float *)(param_2 + 5);
  fVar15 = *(float *)(param_2 + 4);
  fVar35 = ((fVar5 * fVar27 - fVar3 * fVar7) - fVar2 * fVar9) - fVar25 * fVar6;
  fVar21 = (float)((ulong)param_2[2] >> 0x20);
  fVar20 = (float)param_2[2];
  fVar40 = fVar3 * fVar21 - fVar2 * fVar20;
  fVar30 = SUB84(dVar31,0);
  fVar23 = fVar30 * fVar30;
  fVar32 = (float)((ulong)dVar31 >> 0x20);
  fVar24 = fVar32 * fVar32;
  fVar11 = *(float *)(param_3 + 0x30);
  fVar7 = *(float *)(param_3 + 0x34);
  fVar9 = *(float *)(param_3 + 0x38);
  uVar33 = *(undefined8 *)(param_3 + 0x20);
  fVar13 = *(float *)(param_3 + 0x28);
  auVar37._4_4_ = fVar24;
  auVar37._0_4_ = fVar23;
  auVar37._8_4_ = fVar22 * fVar22;
  auVar37._12_4_ = fVar35 * fVar35;
  auVar1._4_4_ = fVar24;
  auVar1._0_4_ = fVar23;
  auVar1._8_4_ = fVar22 * fVar22;
  auVar1._12_4_ = fVar35 * fVar35;
  auVar37 = NEON_ext(auVar37,auVar1,8,1);
  dVar31 = (double)CONCAT44(fVar6 * fVar20,fVar2 * fVar34) -
           (double)CONCAT44(fVar3 * fVar34,fVar6 * fVar21);
  fVar26 = fVar10 * fVar2 - fVar8 * fVar6;
  fVar28 = fVar15 * fVar6 - fVar10 * fVar3;
  fVar36 = fVar3 * fVar8 - fVar15 * fVar2;
  fVar26 = fVar26 + fVar26;
  fVar28 = fVar28 + fVar28;
  fVar36 = fVar36 + fVar36;
  fVar25 = SUB84(dVar31,0);
  fVar25 = fVar25 + fVar25;
  fVar27 = (float)((ulong)dVar31 >> 0x20);
  fVar27 = fVar27 + fVar27;
  fVar40 = fVar40 + fVar40;
  if (*(char *)(param_2 + 9) == '\0') {
    fVar16 = 0.0;
    fVar39 = 0.0;
    fVar12 = 0.0;
  }
  else {
    fVar41 = *(float *)((long)param_2 + 0x3c);
    fVar38 = *(float *)(param_2 + 8);
    fVar14 = *(float *)(param_3 + 0x10);
    fVar12 = *(float *)(param_3 + 0x14);
    fVar39 = *(float *)(param_3 + 0x18);
    fVar16 = *(float *)(param_2 + 7);
    fVar17 = *(float *)(param_3 + 0x1c);
    fVar19 = fVar39 * fVar16 - fVar38 * fVar14;
    fVar18 = fVar12 * fVar38 - fVar39 * fVar41;
    fVar29 = fVar41 * fVar14 - fVar12 * fVar16;
    fVar19 = fVar19 + fVar19;
    fVar18 = fVar18 + fVar18;
    fVar29 = fVar29 + fVar29;
    fVar16 = fVar11 + fVar17 + fVar18 * fVar16 + (fVar12 * fVar29 - fVar39 * fVar19);
    fVar39 = fVar7 + fVar17 + fVar19 * fVar41 + (fVar39 * fVar18 - fVar14 * fVar29);
    fVar12 = fVar9 + (fVar14 * fVar19 - fVar12 * fVar18) + fVar17 + fVar29 * fVar38;
  }
  fVar23 = SQRT(fVar23 + fVar24 + auVar37._0_4_ + auVar37._4_4_);
  dVar31 = (double)CONCAT44(fVar6 * fVar25,fVar2 * fVar40) -
           (double)CONCAT44(fVar3 * fVar40,fVar6 * fVar27);
  param_1[1] = CONCAT44(fVar35 / fVar23,fVar22 / fVar23);
  *param_1 = CONCAT44(fVar32 / fVar23,fVar30 / fVar23);
  *(float *)(param_1 + 3) = fVar13 + (fVar3 * fVar27 - fVar2 * fVar25) + fVar5 + fVar40 * fVar34;
  *(float *)(param_1 + 4) = fVar11 + fVar5 + fVar26 * fVar15 + (fVar2 * fVar36 - fVar6 * fVar28);
  *(float *)((long)param_1 + 0x24) =
       fVar7 + fVar5 + fVar28 * fVar8 + (fVar6 * fVar26 - fVar3 * fVar36);
  *(float *)(param_1 + 5) = fVar9 + (fVar3 * fVar28 - fVar2 * fVar26) + fVar5 + fVar36 * fVar10;
  param_1[2] = CONCAT44((float)((ulong)uVar33 >> 0x20) +
                        fVar21 + fVar5 * fVar27 + (float)((ulong)dVar31 >> 0x20),
                        (float)uVar33 + fVar20 + fVar5 * fVar25 + SUB84(dVar31,0));
  *(undefined8 *)((long)param_1 + 0x2c) = *(undefined8 *)((long)param_2 + 0x2c);
  uVar4 = *(undefined4 *)((long)param_2 + 0x34);
  *(float *)((long)param_1 + 0x3c) = fVar39;
  *(float *)(param_1 + 8) = fVar12;
  *(undefined4 *)((long)param_1 + 0x34) = uVar4;
  *(float *)(param_1 + 7) = fVar16;
  uVar4 = *(undefined4 *)((long)param_2 + 0x44);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined4 *)((long)param_1 + 0x44) = uVar4;
  return;
}


// ==== 00f6ca24  FUN_00f6ca24  size=420

void FUN_00f6ca24(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  
  uVar10 = param_1[3];
  if ((uVar10 & 3) == 0) {
    lVar6 = *(long *)(uVar10 + 0x708);
    if (0 < lVar6) {
      uVar9 = *(ulong *)(uVar10 + 0x710);
      uVar10 = (ulong)-((uint)uVar10 >> 2) & 3;
      lVar7 = 0;
      lVar5 = 0;
      if ((long)uVar9 <= (long)uVar10) {
        uVar10 = uVar9;
      }
      do {
        if (0 < (long)uVar10) {
          uVar11 = 0;
          do {
            lVar1 = uVar11 * 4;
            lVar8 = uVar11 + lVar5 * ((long *)*param_1)[1];
            uVar11 = uVar11 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar8 * 4) =
                 *(undefined4 *)(*(long *)param_1[1] + lVar7 + lVar1);
          } while (uVar10 != uVar11);
        }
        uVar11 = uVar9 - uVar10 & 0xfffffffffffffffc;
        lVar1 = uVar11 + uVar10;
        if (0 < (long)uVar11) {
          lVar8 = lVar7 + uVar10 * 4;
          uVar11 = uVar10;
          do {
            puVar2 = (undefined8 *)(*(long *)param_1[1] + lVar8);
            uVar12 = *puVar2;
            lVar4 = uVar11 + lVar5 * ((long *)*param_1)[1];
            uVar11 = uVar11 + 4;
            lVar8 = lVar8 + 0x10;
            puVar3 = (undefined8 *)(*(long *)*param_1 + lVar4 * 4);
            puVar3[1] = puVar2[1];
            *puVar3 = uVar12;
          } while ((long)uVar11 < lVar1);
        }
        for (; lVar1 < (long)uVar9; lVar1 = lVar1 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar1 + lVar5 * ((long *)*param_1)[1]) * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar7 + lVar1 * 4);
        }
        uVar11 = (long)(uVar10 + ((ulong)(uint)-(int)uVar9 & 3)) % 4;
        lVar5 = lVar5 + 1;
        uVar10 = uVar9;
        if ((long)uVar11 <= (long)uVar9) {
          uVar10 = uVar11;
        }
        lVar7 = lVar7 + 200;
      } while (lVar5 != lVar6);
    }
  }
  else if (0 < *(long *)(uVar10 + 0x708)) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      if (0 < *(long *)(uVar10 + 0x710)) {
        lVar7 = 0;
        do {
          lVar1 = lVar7 * 4;
          lVar8 = lVar7 + lVar6 * ((long *)*param_1)[1];
          lVar7 = lVar7 + 1;
          *(undefined4 *)(*(long *)*param_1 + lVar8 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar5 + lVar1);
          uVar10 = param_1[3];
        } while (lVar7 < *(long *)(uVar10 + 0x710));
      }
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 200;
    } while (lVar6 < *(long *)(uVar10 + 0x708));
  }
  return;
}


// ==== 00f6cbc8  FUN_00f6cbc8  size=780

void FUN_00f6cbc8(float *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float *pfVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  undefined1 auVar21 [16];
  
  if (*(char *)(param_1 + 0x11) != '\0') {
    pfVar8 = (float *)*param_3;
    *pfVar8 = param_1[4] - *(float *)(param_2 + 2);
    pfVar8[1] = param_1[5] - *(float *)((long)param_2 + 0x14);
    pfVar8[2] = param_1[6] - *(float *)(param_2 + 3);
  }
  if (*(char *)((long)param_1 + 0x45) != '\0') {
    fVar15 = param_1[3];
    fVar10 = -(float)*param_2;
    fVar11 = -(float)((ulong)*param_2 >> 0x20);
    fVar13 = -*(float *)(param_2 + 1);
    fVar12 = *(float *)((long)param_2 + 0xc);
    fVar17 = *param_1;
    fVar18 = fVar10 * fVar10;
    fVar19 = fVar11 * fVar11;
    auVar6._4_4_ = fVar19;
    auVar6._0_4_ = fVar18;
    auVar6._8_4_ = fVar13 * fVar13;
    auVar6._12_4_ = fVar12 * fVar12;
    auVar7._4_4_ = fVar19;
    auVar7._0_4_ = fVar18;
    auVar7._8_4_ = fVar13 * fVar13;
    auVar7._12_4_ = fVar12 * fVar12;
    auVar21 = NEON_ext(auVar6,auVar7,8,1);
    fVar18 = SQRT(fVar18 + fVar19 + auVar21._0_4_ + auVar21._4_4_);
    fVar10 = fVar10 / fVar18;
    fVar11 = fVar11 / fVar18;
    fVar13 = fVar13 / fVar18;
    fVar12 = fVar12 / fVar18;
    fVar18 = (float)*(undefined8 *)(param_1 + 1);
    fVar16 = (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20);
    auVar21._4_4_ = fVar11;
    auVar21._0_4_ = fVar10;
    auVar21._8_4_ = fVar13;
    auVar21._12_4_ = fVar12;
    auVar14._4_4_ = fVar11;
    auVar14._0_4_ = fVar10;
    auVar14._8_4_ = fVar13;
    auVar14._12_4_ = fVar12;
    auVar21 = NEON_ext(auVar21,auVar14,8,1);
    auVar2._4_4_ = fVar11;
    auVar2._0_4_ = fVar10;
    auVar2._8_4_ = fVar13;
    auVar2._12_4_ = fVar12;
    auVar3._4_4_ = fVar11;
    auVar3._0_4_ = fVar10;
    auVar3._8_4_ = fVar13;
    auVar3._12_4_ = fVar12;
    auVar14 = NEON_ext(auVar2,auVar3,4,1);
    dVar20 = (double)CONCAT44(fVar11 * fVar15 + fVar18 * fVar12 + fVar16 * fVar10,
                              fVar10 * fVar15 + fVar17 * fVar12 + fVar18 * auVar21._0_4_) -
             (double)CONCAT44(fVar17 * auVar14._4_4_,fVar16 * auVar14._0_4_);
    fVar19 = (fVar15 * fVar13 + fVar16 * fVar12 + fVar17 * fVar11) - fVar18 * fVar10;
    fVar12 = ((fVar15 * fVar12 - fVar17 * fVar10) - fVar18 * fVar11) - fVar16 * fVar13;
    fVar11 = SUB84(dVar20,0);
    fVar18 = fVar11 * fVar11;
    fVar13 = (float)((ulong)dVar20 >> 0x20);
    fVar10 = fVar13 * fVar13;
    auVar4._4_4_ = fVar10;
    auVar4._0_4_ = fVar18;
    auVar4._8_4_ = fVar19 * fVar19;
    auVar4._12_4_ = fVar12 * fVar12;
    auVar5._4_4_ = fVar10;
    auVar5._0_4_ = fVar18;
    auVar5._8_4_ = fVar19 * fVar19;
    auVar5._12_4_ = fVar12 * fVar12;
    auVar21 = NEON_ext(auVar4,auVar5,8,1);
    fVar18 = SQRT(fVar18 + fVar10 + auVar21._0_4_ + auVar21._4_4_);
    fVar11 = fVar11 / fVar18;
    fVar13 = fVar13 / fVar18;
    fVar19 = fVar19 / fVar18;
    fVar12 = fVar12 / fVar18;
    fVar18 = fVar11 * fVar11 + fVar19 * fVar19 + fVar13 * fVar13;
    if (9.9999994e-11 <= fVar18) {
      if (1e-05 <= ABS(fVar12)) {
        fVar10 = atanf(SQRT(fVar18) / fVar12);
        fVar10 = fVar10 + fVar10;
      }
      else if (fVar12 <= 0.0) {
        fVar10 = -3.1415927;
      }
      else {
        fVar10 = 3.1415927;
      }
      fVar10 = fVar10 / SQRT(fVar18);
    }
    else {
      fVar10 = 2.0 / fVar12 + (fVar18 * -0.6666667) / (fVar12 * fVar12 * fVar12);
    }
    lVar9 = *param_3;
    lVar1 = 0;
    if (*(char *)(param_1 + 0x11) != '\0') {
      lVar1 = 0xc;
    }
    *(undefined8 *)(lVar9 + lVar1) = CONCAT44(fVar13 * fVar10,fVar11 * fVar10);
    *(float *)((undefined8 *)(lVar9 + lVar1) + 1) = fVar19 * fVar10;
  }
  if (*(char *)((long)param_1 + 0x46) != '\0') {
    pfVar8 = (float *)(*param_3 +
                      (ulong)(byte)((*(char *)((long)param_1 + 0x45) + *(char *)(param_1 + 0x11)) *
                                   '\x03') * 4);
    *pfVar8 = param_1[8] - *(float *)(param_2 + 4);
    pfVar8[1] = param_1[9] - *(float *)((long)param_2 + 0x24);
    pfVar8[2] = param_1[10] - *(float *)(param_2 + 5);
  }
  if (*(char *)((long)param_1 + 0x47) != '\0') {
    pfVar8 = (float *)(*param_3 +
                      (ulong)(byte)((*(char *)((long)param_1 + 0x45) + *(char *)(param_1 + 0x11) +
                                    *(char *)((long)param_1 + 0x46)) * '\x03') * 4);
    *pfVar8 = param_1[0xb] - *(float *)((long)param_2 + 0x2c);
    pfVar8[1] = param_1[0xc] - *(float *)(param_2 + 6);
    pfVar8[2] = param_1[0xd] - *(float *)((long)param_2 + 0x34);
  }
  if (*(char *)(param_1 + 0x12) != '\0') {
    pfVar8 = (float *)(*param_3 +
                      (ulong)(byte)((*(char *)((long)param_1 + 0x45) + *(char *)(param_1 + 0x11) +
                                     *(char *)((long)param_1 + 0x46) +
                                    *(char *)((long)param_1 + 0x47)) * '\x03') * 4);
    *pfVar8 = param_1[0xe] - *(float *)(param_2 + 7);
    pfVar8[1] = param_1[0xf] - *(float *)((long)param_2 + 0x3c);
    pfVar8[2] = param_1[0x10] - *(float *)(param_2 + 8);
  }
  return;
}


