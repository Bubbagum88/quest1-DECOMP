// unsorted part 19 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0146f954  FUN_0146f954  [none]
//   0147255c  FUN_0147255c  [none]
//   01472640  FUN_01472640  [none]
//   01472734  FUN_01472734  [none]
//   01472850  _INIT_849  [symbol]
//   01472988  FUN_01472988  [none]
//   0147380c  _INIT_850  [symbol]

// ==== 0146f954  FUN_0146f954  size=10148

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0146f954(long param_1,undefined1 *param_2,ulong param_3)

{
  int iVar1;
  size_t __n;
  size_t __n_00;
  long lVar2;
  char *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  int iVar16;
  long *plVar17;
  ulong *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar23;
  undefined1 *puVar24;
  ulong uVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  ulong local_10c8;
  byte local_10c0 [16];
  void *local_10b0;
  byte local_10a8 [8];
  undefined1 auStack_10a0 [8];
  void *local_1098;
  undefined8 local_1090;
  ulong *puStack_1088;
  undefined8 local_1080;
  void *local_1078;
  undefined8 uStack_1070;
  undefined8 local_1068;
  undefined8 local_1060;
  undefined8 uStack_1058;
  undefined8 local_1050;
  undefined8 local_1048;
  undefined8 uStack_1040;
  undefined8 local_1038;
  undefined8 local_1030;
  undefined8 uStack_1028;
  undefined8 local_1020;
  undefined8 local_1018;
  undefined8 uStack_1010;
  undefined1 auStack_fc0 [24];
  undefined1 auStack_fa8 [96];
  undefined8 local_f48;
  undefined4 local_f40;
  undefined8 local_f38;
  ulong uStack_f30;
  undefined1 *puStack_f28;
  undefined8 *local_f20;
  undefined8 local_f18;
  undefined8 local_f10;
  undefined8 *local_f08;
  undefined8 local_f00;
  undefined8 local_ef8;
  undefined8 *local_ef0;
  undefined8 local_ee8;
  undefined8 local_ee0;
  undefined8 *local_ed8;
  undefined8 local_ed0;
  undefined8 local_ec8;
  undefined8 *local_ec0;
  undefined8 local_eb8;
  undefined8 local_eb0;
  undefined8 *local_ea8;
  undefined8 local_ea0;
  undefined8 local_e98;
  undefined8 *local_e90;
  undefined8 local_e88;
  undefined8 local_e80;
  undefined8 *local_e78;
  undefined8 local_e70;
  undefined8 local_e68;
  undefined4 local_e60;
  undefined8 local_e58;
  undefined8 local_e50;
  undefined8 local_e48;
  undefined8 *local_e40;
  undefined8 local_e38;
  undefined8 local_e30;
  undefined8 *local_e28;
  undefined8 local_e20;
  undefined8 local_e18;
  undefined8 *local_e10;
  undefined8 local_e08;
  undefined8 local_e00;
  undefined8 *local_df8;
  undefined8 local_df0;
  undefined8 local_de8;
  undefined8 *local_de0;
  undefined8 local_dd8;
  undefined8 local_dd0;
  undefined4 local_dc8;
  ulong local_dc0;
  undefined8 uStack_db8;
  void *local_db0;
  ulong uStack_da8;
  undefined8 local_da0;
  void *pvStack_d98;
  undefined8 local_d90;
  ulong *puStack_d88;
  undefined8 local_d80;
  void *local_d78;
  undefined8 uStack_d70;
  undefined8 local_d68;
  undefined8 uStack_d60;
  undefined8 local_d58;
  undefined8 local_d50;
  undefined8 local_d48;
  undefined8 uStack_d40;
  undefined8 local_d38;
  undefined8 local_d30;
  undefined8 uStack_d28;
  undefined8 local_d20;
  undefined8 uStack_d18;
  undefined8 local_d10;
  undefined4 local_d08;
  ulong local_d00;
  undefined8 uStack_cf8;
  void *local_cf0;
  ulong uStack_ce8;
  undefined8 local_ce0;
  void *pvStack_cd8;
  undefined8 local_cd0;
  ulong *puStack_cc8;
  undefined8 local_cc0;
  void *local_cb8;
  undefined8 uStack_cb0;
  undefined8 local_ca8;
  undefined8 uStack_ca0;
  undefined8 local_c98;
  undefined8 local_c90;
  undefined8 local_c88;
  undefined8 uStack_c80;
  undefined8 local_c78;
  undefined8 local_c70;
  undefined8 uStack_c68;
  undefined8 local_c60;
  undefined8 uStack_c58;
  undefined8 local_c50;
  byte local_c48 [16];
  void *local_c38;
  undefined8 *local_c30;
  ulong uStack_c28;
  char *local_c20;
  ulong local_c10;
  undefined8 uStack_c08;
  char *local_c00;
  undefined8 *local_bf0;
  ulong uStack_be8;
  char *local_be0;
  ulong local_bd0;
  undefined8 uStack_bc8;
  char *local_bc0;
  ulong local_bb0;
  undefined8 uStack_ba8;
  char *local_ba0;
  undefined8 *local_b90;
  ulong uStack_b88;
  char *local_b80;
  ulong local_b70;
  undefined8 uStack_b68;
  char *local_b60;
  undefined8 *local_b50;
  ulong uStack_b48;
  char *local_b40;
  ulong local_b30;
  undefined8 uStack_b28;
  char *local_b20;
  ulong local_b10;
  undefined8 uStack_b08;
  char *local_b00;
  undefined4 local_af8 [2];
  byte local_af0 [16];
  void *local_ae0;
  byte local_ad8 [16];
  void *local_ac8;
  undefined8 local_ac0;
  ulong *puStack_ab8;
  undefined8 local_ab0;
  void *local_aa8;
  undefined8 uStack_aa0;
  undefined8 local_a98;
  undefined8 local_a90;
  undefined8 uStack_a88;
  undefined8 local_a80;
  undefined8 local_a78;
  undefined8 uStack_a70;
  undefined8 local_a68;
  undefined8 local_a60;
  undefined8 uStack_a58;
  undefined8 local_a50;
  undefined8 local_a48;
  undefined8 uStack_a40;
  undefined8 local_a38;
  ulong local_a30;
  undefined8 uStack_a28;
  undefined1 auStack_a20 [480];
  ulong local_840;
  undefined8 uStack_838;
  undefined1 auStack_830 [480];
  undefined8 *local_650;
  ulong uStack_648;
  char *local_640;
  void *local_638;
  ulong local_630;
  undefined8 uStack_628;
  void *local_620;
  undefined2 local_610;
  undefined6 uStack_60e;
  undefined8 uStack_608;
  void *local_600;
  undefined8 *local_5f0;
  ulong uStack_5e8;
  char *local_5e0;
  void *local_5d8;
  ulong local_5d0;
  undefined8 uStack_5c8;
  void *local_5c0;
  undefined8 local_5b8;
  ulong *puStack_5b0;
  undefined8 local_5a8;
  void *local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 local_540;
  undefined8 uStack_538;
  ulong local_530;
  undefined8 uStack_528;
  undefined1 auStack_520 [24];
  undefined1 auStack_508 [24];
  long *local_4f0;
  undefined8 local_4e8;
  long local_4e0;
  undefined1 auStack_428 [24];
  undefined1 auStack_410 [208];
  ulong local_340;
  undefined8 uStack_338;
  undefined1 auStack_330 [480];
  undefined8 *local_150;
  ulong uStack_148;
  char *local_140;
  void *pvStack_138;
  ulong local_130;
  undefined8 uStack_128;
  void *local_120;
  undefined8 *local_110;
  ulong uStack_108;
  char *local_100;
  void *pvStack_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  void *local_e0;
  undefined8 *local_d0;
  ulong uStack_c8;
  char *local_c0;
  void *pvStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  ulong *local_90;
  undefined8 uStack_88;
  void *local_80;
  long local_68;
  undefined1 *puVar22;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  __n = param_3;
  if (3 < param_3) {
    __n = 4;
  }
  if (__n == 0) {
    if (param_3 != 4) goto LAB_0146f9e8;
LAB_0146fa30:
    iVar1 = 1;
    if (param_3 < 4) {
      iVar1 = -1;
    }
    iVar16 = 0;
    if (param_3 != 4) {
      iVar16 = iVar1;
    }
  }
  else {
    iVar16 = memcmp(param_2,&DAT_003b7f6d,__n);
    if (((param_3 != 4) || (iVar16 != 0)) &&
       ((iVar16 = memcmp(param_2,&DAT_003b77e4,__n), param_3 != 4 || (iVar16 != 0)))) {
LAB_0146f9e8:
      __n_00 = param_3;
      if (7 < param_3) {
        __n_00 = 8;
      }
      if (__n_00 == 0) {
        if (param_3 != 8) goto LAB_01471ffc;
      }
      else {
        iVar16 = memcmp(param_2,"HoDaCoRi",__n_00);
        if ((param_3 != 8) || (iVar16 != 0)) {
LAB_01471ffc:
          if ((PTR_PTR_019a57a0[0x10] & 0xf) != 0) {
            FUN_014671a0(PTR_PTR_019a57a0,1,
                         "The supported build version for LuDaCoRi config is either V0.1 or V0.2, but got {}"
                         ,0x52,param_2,param_3);
          }
          *(undefined1 *)(param_1 + 0x180) = 0;
          if (*(long *)(lVar4 + 0x28) == local_68) {
            return;
          }
          goto LAB_01472048;
        }
      }
      if (__n == 0) goto LAB_0146fa30;
    }
    iVar16 = memcmp(param_2,&DAT_003b7f6d,__n);
    if (iVar16 == 0) goto LAB_0146fa30;
  }
  lVar2 = 7;
  if (iVar16 != 0) {
    lVar2 = 9;
  }
  pcVar3 = "Blakely";
  if (iVar16 != 0) {
    pcVar3 = "BlackRock";
  }
  local_c48[0] = (byte)((int)lVar2 << 1);
  __memcpy_chk((ulong)local_c48 | 1,pcVar3,lVar2,0x17);
  *(undefined1 *)(((ulong)local_c48 | 1) + lVar2) = 0;
                    /* try { // try from 0146fa88 to 0146fa93 has its CatchHandler @ 014723cc */
  FUN_016798c8(&local_840,local_c48);
                    /* try { // try from 0146fa94 to 0146fa9f has its CatchHandler @ 014723c4 */
  FUN_01679bd0(&local_a30);
  uVar28 = _UNK_004170d8;
  uVar27 = _DAT_004170d0;
  pvStack_cd8 = (void *)0x0;
  local_ce0 = 0;
  uStack_ce8 = 0;
  local_cf0 = (void *)0x0;
  uStack_cf8 = 0;
  local_d00 = 0;
  local_c50 = 0xbff0000000000000;
  uStack_cb0 = 0x3fb41743e963dc49;
  local_cb8 = (void *)0x3fb41743e963dc49;
  puStack_cc8 = (ulong *)0x3f757254c2c98977;
  local_cd0 = 0x3f757254c2c98977;
  uStack_c80 = 0x3ddb7cdfd9d7bdbb;
  local_c88 = 0x3ddb7cdfd9d7bdbb;
  uStack_ca0 = _UNK_00413968;
  local_ca8 = _DAT_00413960;
  local_cc0 = 0x3f757254c2c98977;
  local_c98 = 0x3f67c1bda5119ce0;
  local_c78 = 0x3ddb7cdfd9d7bdbb;
  uStack_c68 = 0x3e45798ee2308c3a;
  local_c70 = 0x3e45798ee2308c3a;
  uStack_c58 = _UNK_004170d8;
  local_c60 = _DAT_004170d0;
                    /* try { // try from 0146fb6c to 0146fb9b has its CatchHandler @ 014723e4 */
  FUN_01912490(&uStack_ce8,"standard");
  local_c90 = 0x408f400000000000;
  FUN_01912490(&local_d00,"BMI085");
  pvStack_d98 = (void *)0x0;
  local_da0 = 0;
  uStack_da8 = 0;
  local_db0 = (void *)0x0;
  uStack_db8 = 0;
  local_dc0 = 0;
  local_d10 = 0xbff0000000000000;
  uStack_d70 = 0x3fae22e5de15ca6d;
  local_d78 = (void *)0x3fae22e5de15ca6d;
  puStack_d88 = (ulong *)0x3f757254c2c98977;
  local_d90 = 0x3f757254c2c98977;
  uStack_d40 = 0x3ddb7cdfd9d7bdbb;
  local_d48 = 0x3ddb7cdfd9d7bdbb;
  uStack_d60 = _UNK_00413978;
  local_d68 = _DAT_00413970;
  local_d80 = 0x3f757254c2c98977;
  local_d58 = 0x3f67c1bda5119ce0;
  local_d38 = 0x3ddb7cdfd9d7bdbb;
  uStack_d28 = 0x3e45798ee2308c3a;
  local_d30 = 0x3e45798ee2308c3a;
  uStack_d18 = uVar28;
  local_d20 = uVar27;
                    /* try { // try from 0146fc5c to 0146fc87 has its CatchHandler @ 014723dc */
  FUN_01912490(&uStack_da8,"standard");
  local_d50 = 0x4089000000000000;
  FUN_01912490(&local_dc0,"BMI263");
  local_e60 = 3;
  local_f48 = 3;
  local_f20 = &local_f18;
  local_f08 = &local_f00;
  local_ef0 = &local_ee8;
  local_ed8 = &local_ed0;
  local_ec0 = &local_eb8;
  local_ea8 = &local_ea0;
  local_e90 = &local_e88;
  local_e78 = &local_e70;
  local_e40 = &local_e38;
  local_e28 = &local_e20;
  local_e10 = &local_e08;
  local_df8 = &local_df0;
  local_de0 = &local_dd8;
  uStack_f30 = 0;
  local_f38 = 0;
  local_f10 = 0;
  local_f18 = 0;
  local_ee0 = 0;
  local_ee8 = 0;
  local_eb0 = 0;
  local_eb8 = 0;
  local_e80 = 0;
  local_e88 = 0;
  local_e68 = 0;
  local_e58 = 0;
  local_e50 = 0;
  local_e30 = 0;
  local_e38 = 0;
  local_e08 = 0;
  local_e00 = 0;
  local_dd0 = 0;
  local_dd8 = 0;
  puStack_f28 = (undefined1 *)0x0;
  local_f00 = 0;
  local_ef8 = 0;
  local_ed0 = 0;
  local_ec8 = 0;
  local_ea0 = 0;
  local_e98 = 0;
  local_e70 = 0;
  local_e48 = 0;
  local_e20 = 0;
  local_e18 = 0;
  local_df0 = 0;
  local_de8 = 0;
  local_f40 = 0x12;
  if (param_3 < 0x17) {
    local_f38._0_1_ = 0;
  }
  else {
                    /* try { // try from 0146fd98 to 0146fe7f has its CatchHandler @ 014723d4 */
    FUN_0191195c(&local_f38,0x16,param_3 - 0x16,0,0,0,0);
  }
  puVar23 = puStack_f28;
  if (((byte)local_f38 & 1) == 0) {
    puVar23 = (undefined1 *)((long)&local_f38 + 1);
  }
  puVar22 = param_2;
  if ((param_3 < 0x20) || ((puVar23 < param_2 + param_3 && (param_2 < puVar23 + param_3)))) {
LAB_0146fe40:
    do {
      puVar21 = puVar22 + 1;
      puVar24 = puVar23 + 1;
      *puVar23 = *puVar22;
      puVar22 = puVar21;
      puVar23 = puVar24;
    } while (param_2 + param_3 != puVar21);
  }
  else {
    uVar25 = param_3 & 0xffffffffffffffe0;
    puVar20 = (undefined8 *)(param_2 + 0x10);
    puVar24 = puVar23 + uVar25;
    puVar19 = (undefined8 *)(puVar23 + 0x10);
    uVar26 = uVar25;
    do {
      puVar5 = puVar20 + -1;
      uVar27 = puVar20[-2];
      uVar29 = puVar20[1];
      uVar28 = *puVar20;
      puVar20 = puVar20 + 4;
      uVar26 = uVar26 - 0x20;
      puVar19[-1] = *puVar5;
      puVar19[-2] = uVar27;
      puVar19[1] = uVar29;
      *puVar19 = uVar28;
      puVar19 = puVar19 + 4;
    } while (uVar26 != 0);
    puVar22 = param_2 + uVar25;
    puVar23 = puVar24;
    if (param_3 != uVar25) goto LAB_0146fe40;
  }
  *puVar24 = 0;
  uVar26 = param_3;
  if ((local_f38 & 1) == 0) {
    local_f38 = CONCAT71(local_f38._1_7_,(char)((int)param_3 << 1));
    uVar26 = uStack_f30;
  }
  uStack_f30 = uVar26;
  local_e60 = 2;
  FUN_01912490(&local_e58,"ME-defined-CPF");
  if (__n == 0) {
    if (param_3 == 4) goto LAB_01470b7c;
LAB_01471808:
    uStack_5e8 = 0;
    local_5f0 = (undefined8 *)0x0;
    local_5d0 = 0;
    uStack_5c8 = 0;
    local_5c0 = (void *)0x0;
    puStack_5b0 = (ulong *)0x0;
    local_5a0 = (void *)0x0;
    local_5a8 = 0;
    uStack_648 = 0;
    local_650 = (undefined8 *)0x0;
    local_620 = (void *)0x0;
    local_630 = 0;
    uStack_628 = 0;
    uStack_108 = 0;
    local_110 = (undefined8 *)0x0;
    local_e0 = (void *)0x0;
    local_5e0 = (char *)0x0;
    local_5d8 = (void *)0x3ff0000000000000;
    local_640 = (char *)0x0;
    local_638 = (void *)0x3ff0000000000000;
    local_100 = (char *)0x0;
    pvStack_f8 = (void *)0x3ff0000000000000;
    local_f0 = 0;
    uStack_e8 = 0;
                    /* try { // try from 0147186c to 01471877 has its CatchHandler @ 01472284 */
    FUN_0147255c(&local_530,&local_f48);
    uStack_338 = uStack_a28;
    local_340 = local_a30;
                    /* try { // try from 01471894 to 0147189b has its CatchHandler @ 0147227c */
    FUN_00f50acc(auStack_330,auStack_a20);
    local_10c8._0_4_ = local_d08;
                    /* try { // try from 014718ac to 014718b3 has its CatchHandler @ 01472274 */
    FUN_01911874(local_10c0,&local_d00);
                    /* try { // try from 014718b8 to 014718bf has its CatchHandler @ 01472264 */
    FUN_01911874(local_10a8,&uStack_ce8);
    puStack_1088 = puStack_cc8;
    local_1090 = local_cd0;
    uStack_1070 = uStack_cb0;
    local_1078 = local_cb8;
    uStack_1058 = local_c98;
    local_1060 = uStack_ca0;
    uStack_1040 = uStack_c80;
    local_1048 = local_c88;
    uStack_1028 = uStack_c68;
    local_1030 = local_c70;
    uStack_1010 = local_c50;
    local_1018 = uStack_c58;
    local_1080 = local_cc0;
    local_1068 = local_ca8;
    local_1050 = local_c90;
    local_1038 = local_c78;
    local_1020 = local_c60;
    local_af8[0] = local_dc8;
                    /* try { // try from 01471938 to 0147193b has its CatchHandler @ 0147225c */
    FUN_01911874(local_af0,&local_dc0);
                    /* try { // try from 01471940 to 01471947 has its CatchHandler @ 0147224c */
    FUN_01911874(local_ad8,&uStack_da8);
    uStack_aa0 = uStack_d70;
    local_aa8 = local_d78;
    puStack_ab8 = puStack_d88;
    local_ac0 = local_d90;
    local_a98 = local_d68;
    uStack_a88 = local_d58;
    local_a90 = uStack_d60;
    uStack_a70 = uStack_d40;
    local_a78 = local_d48;
    local_ab0 = local_d80;
    local_a80 = local_d50;
    local_a68 = local_d38;
    uStack_a40 = local_d10;
    local_a48 = uStack_d18;
    local_a50 = local_d20;
    uStack_a58 = uStack_d28;
    local_a60 = local_d30;
    local_340 = local_340 & 0xffffffff00000000;
                    /* try { // try from 014719c8 to 014719cf has its CatchHandler @ 01472248 */
    local_140 = (char *)FUN_0068b3fc(0x80);
    uVar10 = s_camera_slam_1___0_05494622603__0_003ba97b._96_8_;
    uVar9 = s_camera_slam_1___0_05494622603__0_003ba97b._80_8_;
    uVar8 = s_camera_slam_1___0_05494622603__0_003ba97b._24_8_;
    uVar7 = s_camera_slam_1___0_05494622603__0_003ba97b._16_8_;
    uVar6 = s_camera_slam_1___0_05494622603__0_003ba97b._8_8_;
    uVar29 = s_camera_slam_1___0_05494622603__0_003ba97b._0_8_;
    uVar27 = CONCAT17(s_camera_slam_1___0_05494622603__0_003ba97b[0x6f],
                      s_camera_slam_1___0_05494622603__0_003ba97b._104_7_);
    uVar28 = CONCAT71(s_camera_slam_1___0_05494622603__0_003ba97b._112_7_,
                      s_camera_slam_1___0_05494622603__0_003ba97b[0x6f]);
    uStack_148 = _UNK_00410d48;
    local_150 = _DAT_00410d40;
    *(undefined8 *)(local_140 + 0x58) = s_camera_slam_1___0_05494622603__0_003ba97b._88_8_;
    *(undefined8 *)(local_140 + 0x50) = uVar9;
    *(undefined8 *)(local_140 + 0x68) = uVar27;
    *(undefined8 *)(local_140 + 0x60) = uVar10;
    uVar14 = s_camera_slam_1___0_05494622603__0_003ba97b._72_8_;
    uVar12 = s_camera_slam_1___0_05494622603__0_003ba97b._64_8_;
    uVar11 = s_camera_slam_1___0_05494622603__0_003ba97b._56_8_;
    uVar10 = s_camera_slam_1___0_05494622603__0_003ba97b._48_8_;
    uVar9 = s_camera_slam_1___0_05494622603__0_003ba97b._40_8_;
    uVar27 = s_camera_slam_1___0_05494622603__0_003ba97b._32_8_;
    *(undefined8 *)(local_140 + 0x6f) = uVar28;
    *(undefined8 *)(local_140 + 8) = uVar6;
    *(undefined8 *)local_140 = uVar29;
    *(undefined8 *)(local_140 + 0x18) = uVar8;
    *(undefined8 *)(local_140 + 0x10) = uVar7;
    *(undefined8 *)(local_140 + 0x48) = uVar14;
    *(undefined8 *)(local_140 + 0x40) = uVar12;
    *(undefined8 *)(local_140 + 0x28) = uVar9;
    *(undefined8 *)(local_140 + 0x20) = uVar27;
    *(undefined8 *)(local_140 + 0x38) = uVar11;
    *(undefined8 *)(local_140 + 0x30) = uVar10;
    local_140[0x77] = '\0';
                    /* try { // try from 01471a14 to 01471a2b has its CatchHandler @ 0147222c */
    FUN_014a16d0(&local_d0,&local_150);
    uStack_5e8 = uStack_c8;
    local_5f0 = local_d0;
    local_5d8 = pvStack_b8;
    local_5e0 = local_c0;
    uStack_5c8 = uStack_a8;
    local_5d0 = local_b0;
    local_5c0 = local_a0;
    if (((ulong)puStack_5b0 & 1) != 0) {
      free(local_5a0);
    }
    puStack_5b0 = local_90;
    local_90 = (ulong *)((ulong)local_90 & 0xffffffffffff0000);
    local_5a0 = local_80;
    local_5a8 = uStack_88;
    if (((ulong)local_150 & 1) != 0) {
      free(local_140);
    }
    uStack_648 = uStack_5e8;
    local_650 = local_5f0;
    local_638 = local_5d8;
    local_640 = local_5e0;
    uStack_628 = uStack_5c8;
    local_630 = local_5d0;
    local_620 = local_5c0;
                    /* try { // try from 01471aac to 01471ad7 has its CatchHandler @ 014723f4 */
    FUN_01468ee8(auStack_428,&puStack_5b0,&puStack_5b0,&local_650);
    FUN_01472640(auStack_508,&puStack_5b0,&puStack_5b0,&local_340);
    local_340 = CONCAT44(local_340._4_4_,1);
                    /* try { // try from 01471ae0 to 01471ae7 has its CatchHandler @ 01472228 */
    local_b00 = (char *)FUN_0068b3fc(0x70);
    uVar12 = s_camera_slam_2___0_078317__0_0242_003ba4e0._97_8_;
    uVar10 = s_camera_slam_2___0_078317__0_0242_003ba4e0._80_8_;
    uVar9 = s_camera_slam_2___0_078317__0_0242_003ba4e0._64_8_;
    uVar8 = s_camera_slam_2___0_078317__0_0242_003ba4e0._24_8_;
    uVar7 = s_camera_slam_2___0_078317__0_0242_003ba4e0._16_8_;
    uVar6 = s_camera_slam_2___0_078317__0_0242_003ba4e0._8_8_;
    uVar29 = s_camera_slam_2___0_078317__0_0242_003ba4e0._0_8_;
    uVar27 = CONCAT71(s_camera_slam_2___0_078317__0_0242_003ba4e0._89_7_,
                      s_camera_slam_2___0_078317__0_0242_003ba4e0[0x58]);
    uVar28 = CONCAT17(s_camera_slam_2___0_078317__0_0242_003ba4e0[0x60],
                      s_camera_slam_2___0_078317__0_0242_003ba4e0._89_7_);
    uStack_b08 = _UNK_004170e8;
    local_b10 = _DAT_004170e0;
    *(undefined8 *)(local_b00 + 0x48) = s_camera_slam_2___0_078317__0_0242_003ba4e0._72_8_;
    *(undefined8 *)(local_b00 + 0x40) = uVar9;
    *(undefined8 *)(local_b00 + 0x58) = uVar27;
    *(undefined8 *)(local_b00 + 0x50) = uVar10;
    uVar11 = s_camera_slam_2___0_078317__0_0242_003ba4e0._56_8_;
    uVar10 = s_camera_slam_2___0_078317__0_0242_003ba4e0._48_8_;
    uVar9 = s_camera_slam_2___0_078317__0_0242_003ba4e0._40_8_;
    uVar27 = s_camera_slam_2___0_078317__0_0242_003ba4e0._32_8_;
    *(undefined8 *)(local_b00 + 0x61) = uVar12;
    *(undefined8 *)(local_b00 + 0x59) = uVar28;
    *(undefined8 *)(local_b00 + 8) = uVar6;
    *(undefined8 *)local_b00 = uVar29;
    *(undefined8 *)(local_b00 + 0x18) = uVar8;
    *(undefined8 *)(local_b00 + 0x10) = uVar7;
    local_b00[0x69] = '\0';
    *(undefined8 *)(local_b00 + 0x28) = uVar9;
    *(undefined8 *)(local_b00 + 0x20) = uVar27;
    *(undefined8 *)(local_b00 + 0x38) = uVar11;
    *(undefined8 *)(local_b00 + 0x30) = uVar10;
                    /* try { // try from 01471b28 to 01471b3f has its CatchHandler @ 01472214 */
    FUN_014a16d0(&local_d0,&local_b10);
    uStack_5e8 = uStack_c8;
    local_5f0 = local_d0;
    local_5d8 = pvStack_b8;
    local_5e0 = local_c0;
    uStack_5c8 = uStack_a8;
    local_5d0 = local_b0;
    local_5c0 = local_a0;
    if (((ulong)puStack_5b0 & 1) != 0) {
      free(local_5a0);
    }
    puStack_5b0 = local_90;
    local_90 = (ulong *)((ulong)local_90 & 0xffffffffffff0000);
    local_5a0 = local_80;
    local_5a8 = uStack_88;
    if ((local_b10 & 1) != 0) {
      free(local_b00);
    }
    uStack_648 = uStack_5e8;
    local_650 = local_5f0;
    local_638 = local_5d8;
    local_640 = local_5e0;
    uStack_628 = uStack_5c8;
    local_630 = local_5d0;
    local_620 = local_5c0;
                    /* try { // try from 01471bac to 01471bd3 has its CatchHandler @ 014723f4 */
    FUN_01468ee8(auStack_428,&puStack_5b0,&puStack_5b0,&local_650);
    FUN_01472640(auStack_508,&puStack_5b0,&puStack_5b0,&local_340);
    local_10c8._0_4_ = 0;
                    /* try { // try from 01471bd8 to 01471bdf has its CatchHandler @ 01472210 */
    local_b20 = (char *)FUN_0068b3fc(0x70);
    uVar10 = s_imu_1___0_06731480__0_04633293__0_003b7dff._80_8_;
    uVar9 = s_imu_1___0_06731480__0_04633293__0_003b7dff._64_8_;
    uVar8 = s_imu_1___0_06731480__0_04633293__0_003b7dff._24_8_;
    uVar7 = s_imu_1___0_06731480__0_04633293__0_003b7dff._16_8_;
    uVar6 = s_imu_1___0_06731480__0_04633293__0_003b7dff._8_8_;
    uVar29 = s_imu_1___0_06731480__0_04633293__0_003b7dff._0_8_;
    uVar27 = CONCAT17(s_imu_1___0_06731480__0_04633293__0_003b7dff[0x5f],
                      s_imu_1___0_06731480__0_04633293__0_003b7dff._88_7_);
    uVar28 = CONCAT71(s_imu_1___0_06731480__0_04633293__0_003b7dff._96_7_,
                      s_imu_1___0_06731480__0_04633293__0_003b7dff[0x5f]);
    uStack_b28 = _UNK_00411658;
    local_b30 = _DAT_00411650;
    *(undefined8 *)(local_b20 + 0x48) = s_imu_1___0_06731480__0_04633293__0_003b7dff._72_8_;
    *(undefined8 *)(local_b20 + 0x40) = uVar9;
    *(undefined8 *)(local_b20 + 0x58) = uVar27;
    *(undefined8 *)(local_b20 + 0x50) = uVar10;
    uVar11 = s_imu_1___0_06731480__0_04633293__0_003b7dff._56_8_;
    uVar10 = s_imu_1___0_06731480__0_04633293__0_003b7dff._48_8_;
    uVar9 = s_imu_1___0_06731480__0_04633293__0_003b7dff._40_8_;
    uVar27 = s_imu_1___0_06731480__0_04633293__0_003b7dff._32_8_;
    *(undefined8 *)(local_b20 + 0x5f) = uVar28;
    *(undefined8 *)(local_b20 + 8) = uVar6;
    *(undefined8 *)local_b20 = uVar29;
    *(undefined8 *)(local_b20 + 0x18) = uVar8;
    *(undefined8 *)(local_b20 + 0x10) = uVar7;
    local_b20[0x67] = '\0';
    *(undefined8 *)(local_b20 + 0x28) = uVar9;
    *(undefined8 *)(local_b20 + 0x20) = uVar27;
    *(undefined8 *)(local_b20 + 0x38) = uVar11;
    *(undefined8 *)(local_b20 + 0x30) = uVar10;
                    /* try { // try from 01471c20 to 01471c37 has its CatchHandler @ 014721fc */
    FUN_014a16d0(&local_d0,&local_b30);
    uStack_5e8 = uStack_c8;
    local_5f0 = local_d0;
    local_5d8 = pvStack_b8;
    local_5e0 = local_c0;
    uStack_5c8 = uStack_a8;
    local_5d0 = local_b0;
    local_5c0 = local_a0;
    if (((ulong)puStack_5b0 & 1) != 0) {
      free(local_5a0);
    }
    puStack_5b0 = local_90;
    local_90 = (ulong *)((ulong)local_90 & 0xffffffffffff0000);
    local_5a0 = local_80;
    local_5a8 = uStack_88;
    if ((local_b30 & 1) != 0) {
      free(local_b20);
    }
    uStack_108 = uStack_5e8;
    local_110 = local_5f0;
    pvStack_f8 = local_5d8;
    local_100 = local_5e0;
    uStack_e8 = uStack_5c8;
    local_f0 = local_5d0;
    local_e0 = local_5c0;
                    /* try { // try from 01471cb0 to 01471cff has its CatchHandler @ 014723f4 */
    FUN_01468fc4(auStack_410,&puStack_5b0,&puStack_5b0,&local_110);
    plVar17 = (long *)FUN_0068d428(&local_4f0,&local_b50,&puStack_5b0);
    if (*plVar17 == 0) {
      FUN_01472734(&local_d0,&local_4f0,&puStack_5b0,&local_10c8);
      *local_d0 = 0;
      local_d0[1] = 0;
      local_d0[2] = local_b50;
      *plVar17 = (long)local_d0;
      puVar20 = local_d0;
      if ((long *)*local_4f0 != (long *)0x0) {
        puVar20 = (undefined8 *)*plVar17;
        local_4f0 = (long *)*local_4f0;
      }
      FUN_0068b434(local_4e8,puVar20);
      local_4e0 = local_4e0 + 1;
    }
    local_af8[0] = 1;
                    /* try { // try from 01471d44 to 01471d4b has its CatchHandler @ 014721f8 */
    local_b40 = (char *)FUN_0068b3fc(0x70);
    uVar11 = s_imu_2__0_06787173__0_04528542__0_003b7d96._96_8_;
    uVar9 = s_imu_2__0_06787173__0_04528542__0_003b7d96._88_8_;
    uVar8 = s_imu_2__0_06787173__0_04528542__0_003b7d96._80_8_;
    uVar7 = s_imu_2__0_06787173__0_04528542__0_003b7d96._64_8_;
    uVar6 = s_imu_2__0_06787173__0_04528542__0_003b7d96._24_8_;
    uVar29 = s_imu_2__0_06787173__0_04528542__0_003b7d96._16_8_;
    uVar28 = s_imu_2__0_06787173__0_04528542__0_003b7d96._8_8_;
    uVar27 = s_imu_2__0_06787173__0_04528542__0_003b7d96._0_8_;
    uStack_b48 = _UNK_00414b28;
    local_b50 = _DAT_00414b20;
    *(undefined8 *)(local_b40 + 0x48) = s_imu_2__0_06787173__0_04528542__0_003b7d96._72_8_;
    *(undefined8 *)(local_b40 + 0x40) = uVar7;
    *(undefined8 *)(local_b40 + 0x58) = uVar9;
    *(undefined8 *)(local_b40 + 0x50) = uVar8;
    uVar10 = s_imu_2__0_06787173__0_04528542__0_003b7d96._56_8_;
    uVar9 = s_imu_2__0_06787173__0_04528542__0_003b7d96._48_8_;
    uVar8 = s_imu_2__0_06787173__0_04528542__0_003b7d96._40_8_;
    uVar7 = s_imu_2__0_06787173__0_04528542__0_003b7d96._32_8_;
    *(undefined8 *)(local_b40 + 0x60) = uVar11;
    *(undefined8 *)(local_b40 + 8) = uVar28;
    *(undefined8 *)local_b40 = uVar27;
    *(undefined8 *)(local_b40 + 0x18) = uVar6;
    *(undefined8 *)(local_b40 + 0x10) = uVar29;
    local_b40[0x68] = '\0';
    *(undefined8 *)(local_b40 + 0x28) = uVar8;
    *(undefined8 *)(local_b40 + 0x20) = uVar7;
    *(undefined8 *)(local_b40 + 0x38) = uVar10;
    *(undefined8 *)(local_b40 + 0x30) = uVar9;
                    /* try { // try from 01471d8c to 01471da3 has its CatchHandler @ 014721e4 */
    FUN_014a16d0(&local_d0,&local_b50);
    uStack_5e8 = uStack_c8;
    local_5f0 = local_d0;
    local_5d8 = pvStack_b8;
    local_5e0 = local_c0;
    uStack_5c8 = uStack_a8;
    local_5d0 = local_b0;
    local_5c0 = local_a0;
    if (((ulong)puStack_5b0 & 1) != 0) {
      free(local_5a0);
    }
    puStack_5b0 = local_90;
    local_90 = (ulong *)((ulong)local_90 & 0xffffffffffff0000);
    local_5a0 = local_80;
    local_5a8 = uStack_88;
    if (((ulong)local_b50 & 1) != 0) {
      free(local_b40);
    }
    uStack_108 = uStack_5e8;
    local_110 = local_5f0;
    pvStack_f8 = local_5d8;
    local_100 = local_5e0;
    uStack_e8 = uStack_5c8;
    local_f0 = local_5d0;
    local_e0 = local_5c0;
                    /* try { // try from 01471e14 to 01471e3b has its CatchHandler @ 014723f4 */
    FUN_01468fc4(auStack_410,&puStack_5b0,&puStack_5b0,&local_110);
    plVar17 = (long *)FUN_0068d428(&local_4f0,&local_b70,&puStack_5b0);
    if (*plVar17 == 0) {
                    /* try { // try from 0147204c to 01472063 has its CatchHandler @ 014723f4 */
      FUN_01472734(&local_d0,&local_4f0,&puStack_5b0,local_af8);
      *local_d0 = 0;
      local_d0[1] = 0;
      local_d0[2] = local_b70;
      *plVar17 = (long)local_d0;
      puVar20 = local_d0;
      if ((long *)*local_4f0 != (long *)0x0) {
        puVar20 = (undefined8 *)*plVar17;
        local_4f0 = (long *)*local_4f0;
      }
      FUN_0068b434(local_4e8,puVar20);
      local_4e0 = local_4e0 + 1;
      if ((local_ad8[0] & 1) != 0) goto LAB_014720ac;
LAB_01471e54:
      if ((local_af0[0] & 1) == 0) goto LAB_01471e5c;
LAB_014720bc:
      free(local_ae0);
      if ((local_10a8[0] & 1) != 0) goto LAB_014720cc;
LAB_01471e64:
      if ((local_10c0[0] & 1) == 0) goto LAB_01471e6c;
LAB_014720dc:
      free(local_10b0);
      FUN_00f51cac(auStack_330);
    }
    else {
      if ((local_ad8[0] & 1) == 0) goto LAB_01471e54;
LAB_014720ac:
      free(local_ac8);
      if ((local_af0[0] & 1) != 0) goto LAB_014720bc;
LAB_01471e5c:
      if ((local_10a8[0] & 1) == 0) goto LAB_01471e64;
LAB_014720cc:
      free(local_1098);
      if ((local_10c0[0] & 1) != 0) goto LAB_014720dc;
LAB_01471e6c:
      FUN_00f51cac(auStack_330);
    }
    if (((ulong)puStack_5b0 & 1) != 0) {
      free(local_5a0);
    }
    *(undefined1 *)(param_1 + 0x180) = 0;
    FUN_00ffec14(param_1,&local_530);
    puVar18 = &local_530;
    *(undefined1 *)(param_1 + 0x180) = 1;
  }
  else {
    iVar16 = memcmp(param_2,&DAT_003b7f6d,__n);
    if ((param_3 == 4) && (iVar16 == 0)) {
LAB_01470b7c:
      uStack_c8 = 0;
      local_d0 = (undefined8 *)0x0;
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      local_90 = (ulong *)0x0;
      local_80 = (void *)0x0;
      uStack_88 = 0;
      uStack_108 = 0;
      local_110 = (undefined8 *)0x0;
      local_e0 = (void *)0x0;
      local_f0 = 0;
      uStack_e8 = 0;
      uStack_148 = 0;
      local_150 = (undefined8 *)0x0;
      local_120 = (void *)0x0;
      local_c0 = (char *)0x0;
      pvStack_b8 = (void *)0x3ff0000000000000;
      local_100 = (char *)0x0;
      pvStack_f8 = (void *)0x3ff0000000000000;
      local_140 = (char *)0x0;
      pvStack_138 = (void *)0x3ff0000000000000;
      local_130 = 0;
      uStack_128 = 0;
                    /* try { // try from 01470be0 to 01470beb has its CatchHandler @ 014723bc */
      FUN_0147255c(&local_10c8,&local_f48);
      uStack_338 = uStack_838;
      local_340 = local_840;
                    /* try { // try from 01470c08 to 01470c0f has its CatchHandler @ 014723b4 */
      FUN_00f50acc(auStack_330,auStack_830);
      uStack_528 = uStack_a28;
      local_530 = local_a30;
                    /* try { // try from 01470c30 to 01470c37 has its CatchHandler @ 014723ac */
      FUN_00f50acc(auStack_520,auStack_a20);
      local_af8[0] = local_d08;
                    /* try { // try from 01470c48 to 01470c4f has its CatchHandler @ 014723a4 */
      FUN_01911874(local_af0,&local_d00);
                    /* try { // try from 01470c54 to 01470c5b has its CatchHandler @ 01472394 */
      FUN_01911874(local_ad8,&uStack_ce8);
      puStack_ab8 = puStack_cc8;
      local_ac0 = local_cd0;
      uStack_aa0 = uStack_cb0;
      local_aa8 = local_cb8;
      local_ab0 = local_cc0;
      local_a98 = local_ca8;
      uStack_a88 = local_c98;
      local_a90 = uStack_ca0;
      local_a68 = local_c78;
      uStack_a70 = uStack_c80;
      local_a78 = local_c88;
      local_a80 = local_c90;
      uStack_a58 = uStack_c68;
      local_a60 = local_c70;
      uStack_a40 = local_c50;
      local_a48 = uStack_c58;
      local_a50 = local_c60;
      local_5f0 = (undefined8 *)CONCAT44(local_5f0._4_4_,local_dc8);
                    /* try { // try from 01470cd8 to 01470cdb has its CatchHandler @ 0147238c */
      FUN_01911874(&uStack_5e8,&local_dc0);
                    /* try { // try from 01470ce4 to 01470ceb has its CatchHandler @ 0147237c */
      FUN_01911874(&local_5d0,&uStack_da8);
      local_340 = local_340 & 0xffffffff00000000;
      puStack_5b0 = puStack_d88;
      local_5b8 = local_d90;
      local_5a8 = local_d80;
      uStack_598 = uStack_d70;
      local_5a0 = local_d78;
      uStack_580 = local_d58;
      local_588 = uStack_d60;
      local_578 = local_d50;
      local_590 = local_d68;
      uStack_568 = uStack_d40;
      local_570 = local_d48;
      local_560 = local_d38;
      uStack_538 = local_d10;
      local_540 = uStack_d18;
      uStack_550 = uStack_d28;
      local_558 = local_d30;
      local_548 = local_d20;
                    /* try { // try from 01470d64 to 01470d6b has its CatchHandler @ 01472378 */
      local_b00 = (char *)FUN_0068b3fc(0x70);
      uVar14 = _UNK_004170e8;
      uVar26 = _DAT_004170e0;
      uVar12 = s_camera_slam_1___0_054946__0_0357_003ba828._97_8_;
      uVar10 = s_camera_slam_1___0_054946__0_0357_003ba828._80_8_;
      uVar9 = s_camera_slam_1___0_054946__0_0357_003ba828._64_8_;
      uVar8 = s_camera_slam_1___0_054946__0_0357_003ba828._24_8_;
      uVar7 = s_camera_slam_1___0_054946__0_0357_003ba828._16_8_;
      uVar6 = s_camera_slam_1___0_054946__0_0357_003ba828._8_8_;
      uVar29 = s_camera_slam_1___0_054946__0_0357_003ba828._0_8_;
      uVar27 = CONCAT71(s_camera_slam_1___0_054946__0_0357_003ba828._89_7_,
                        s_camera_slam_1___0_054946__0_0357_003ba828[0x58]);
      uVar28 = CONCAT17(s_camera_slam_1___0_054946__0_0357_003ba828[0x60],
                        s_camera_slam_1___0_054946__0_0357_003ba828._89_7_);
      *(undefined8 *)(local_b00 + 0x48) = s_camera_slam_1___0_054946__0_0357_003ba828._72_8_;
      *(undefined8 *)(local_b00 + 0x40) = uVar9;
      *(undefined8 *)(local_b00 + 0x58) = uVar27;
      *(undefined8 *)(local_b00 + 0x50) = uVar10;
      uVar11 = s_camera_slam_1___0_054946__0_0357_003ba828._56_8_;
      uVar10 = s_camera_slam_1___0_054946__0_0357_003ba828._48_8_;
      uVar9 = s_camera_slam_1___0_054946__0_0357_003ba828._40_8_;
      uVar27 = s_camera_slam_1___0_054946__0_0357_003ba828._32_8_;
      *(undefined8 *)(local_b00 + 0x61) = uVar12;
      *(undefined8 *)(local_b00 + 0x59) = uVar28;
      uStack_b08 = uVar14;
      local_b10 = uVar26;
      *(undefined8 *)(local_b00 + 8) = uVar6;
      *(undefined8 *)local_b00 = uVar29;
      *(undefined8 *)(local_b00 + 0x18) = uVar8;
      *(undefined8 *)(local_b00 + 0x10) = uVar7;
      *(undefined8 *)(local_b00 + 0x28) = uVar9;
      *(undefined8 *)(local_b00 + 0x20) = uVar27;
      *(undefined8 *)(local_b00 + 0x38) = uVar11;
      *(undefined8 *)(local_b00 + 0x30) = uVar10;
      local_b00[0x69] = '\0';
                    /* try { // try from 01470dac to 01470dbb has its CatchHandler @ 01472360 */
      FUN_014a16d0(&local_650,&local_b10);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_b10 & 1) != 0) {
        free(local_b00);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 01470e44 to 01470e73 has its CatchHandler @ 0147245c */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_340);
      local_340 = CONCAT44(local_340._4_4_,1);
                    /* try { // try from 01470e7c to 01470e83 has its CatchHandler @ 0147235c */
      local_b20 = (char *)FUN_0068b3fc(0x70);
      uVar11 = s_camera_slam_2___0_078458__0_0357_003ba68e._97_8_;
      uVar10 = s_camera_slam_2___0_078458__0_0357_003ba68e._80_8_;
      uVar9 = s_camera_slam_2___0_078458__0_0357_003ba68e._64_8_;
      uVar8 = s_camera_slam_2___0_078458__0_0357_003ba68e._24_8_;
      uVar7 = s_camera_slam_2___0_078458__0_0357_003ba68e._16_8_;
      uVar6 = s_camera_slam_2___0_078458__0_0357_003ba68e._8_8_;
      uVar29 = s_camera_slam_2___0_078458__0_0357_003ba68e._0_8_;
      uVar27 = CONCAT71(s_camera_slam_2___0_078458__0_0357_003ba68e._89_7_,
                        s_camera_slam_2___0_078458__0_0357_003ba68e[0x58]);
      uVar28 = CONCAT17(s_camera_slam_2___0_078458__0_0357_003ba68e[0x60],
                        s_camera_slam_2___0_078458__0_0357_003ba68e._89_7_);
      *(undefined8 *)(local_b20 + 0x48) = s_camera_slam_2___0_078458__0_0357_003ba68e._72_8_;
      *(undefined8 *)(local_b20 + 0x40) = uVar9;
      *(undefined8 *)(local_b20 + 0x58) = uVar27;
      *(undefined8 *)(local_b20 + 0x50) = uVar10;
      *(undefined8 *)(local_b20 + 0x61) = uVar11;
      *(undefined8 *)(local_b20 + 0x59) = uVar28;
      uVar10 = s_camera_slam_2___0_078458__0_0357_003ba68e._56_8_;
      uVar9 = s_camera_slam_2___0_078458__0_0357_003ba68e._48_8_;
      uVar28 = s_camera_slam_2___0_078458__0_0357_003ba68e._40_8_;
      uVar27 = s_camera_slam_2___0_078458__0_0357_003ba68e._32_8_;
      *(undefined8 *)(local_b20 + 8) = uVar6;
      *(undefined8 *)local_b20 = uVar29;
      *(undefined8 *)(local_b20 + 0x18) = uVar8;
      *(undefined8 *)(local_b20 + 0x10) = uVar7;
      local_b20[0x69] = '\0';
      *(undefined8 *)(local_b20 + 0x28) = uVar28;
      *(undefined8 *)(local_b20 + 0x20) = uVar27;
      *(undefined8 *)(local_b20 + 0x38) = uVar10;
      *(undefined8 *)(local_b20 + 0x30) = uVar9;
      uStack_b28 = uVar14;
      local_b30 = uVar26;
                    /* try { // try from 01470ebc to 01470ecb has its CatchHandler @ 01472348 */
      FUN_014a16d0(&local_650,&local_b30);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_b30 & 1) != 0) {
        free(local_b20);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 01470f40 to 01470f6b has its CatchHandler @ 0147245c */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_340);
      local_340 = CONCAT44(local_340._4_4_,2);
                    /* try { // try from 01470f74 to 01470f7b has its CatchHandler @ 01472344 */
      local_b40 = (char *)FUN_0068b3fc(0x70);
      uVar25 = _UNK_00414b28;
      puVar20 = _DAT_00414b20;
      uVar11 = s_camera_slam_3__0_078447__0_03570_003ba5b3._96_8_;
      uVar9 = s_camera_slam_3__0_078447__0_03570_003ba5b3._88_8_;
      uVar8 = s_camera_slam_3__0_078447__0_03570_003ba5b3._80_8_;
      uVar7 = s_camera_slam_3__0_078447__0_03570_003ba5b3._64_8_;
      uVar6 = s_camera_slam_3__0_078447__0_03570_003ba5b3._24_8_;
      uVar29 = s_camera_slam_3__0_078447__0_03570_003ba5b3._16_8_;
      uVar28 = s_camera_slam_3__0_078447__0_03570_003ba5b3._8_8_;
      uVar27 = s_camera_slam_3__0_078447__0_03570_003ba5b3._0_8_;
      *(undefined8 *)(local_b40 + 0x48) = s_camera_slam_3__0_078447__0_03570_003ba5b3._72_8_;
      *(undefined8 *)(local_b40 + 0x40) = uVar7;
      *(undefined8 *)(local_b40 + 0x58) = uVar9;
      *(undefined8 *)(local_b40 + 0x50) = uVar8;
      uVar10 = s_camera_slam_3__0_078447__0_03570_003ba5b3._56_8_;
      uVar9 = s_camera_slam_3__0_078447__0_03570_003ba5b3._48_8_;
      uVar8 = s_camera_slam_3__0_078447__0_03570_003ba5b3._40_8_;
      uVar7 = s_camera_slam_3__0_078447__0_03570_003ba5b3._32_8_;
      uStack_b48 = uVar25;
      local_b50 = puVar20;
      *(undefined8 *)(local_b40 + 0x60) = uVar11;
      *(undefined8 *)(local_b40 + 8) = uVar28;
      *(undefined8 *)local_b40 = uVar27;
      *(undefined8 *)(local_b40 + 0x18) = uVar6;
      *(undefined8 *)(local_b40 + 0x10) = uVar29;
      *(undefined8 *)(local_b40 + 0x28) = uVar8;
      *(undefined8 *)(local_b40 + 0x20) = uVar7;
      *(undefined8 *)(local_b40 + 0x38) = uVar10;
      *(undefined8 *)(local_b40 + 0x30) = uVar9;
      local_b40[0x68] = '\0';
                    /* try { // try from 01470fbc to 01470fcb has its CatchHandler @ 01472330 */
      FUN_014a16d0(&local_650,&local_b50);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if (((ulong)local_b50 & 1) != 0) {
        free(local_b40);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 01471040 to 0147106b has its CatchHandler @ 0147245c */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_340);
      local_340 = CONCAT44(local_340._4_4_,3);
                    /* try { // try from 01471074 to 0147107b has its CatchHandler @ 0147232c */
      local_b60 = (char *)FUN_0068b3fc(0x70);
      uVar12 = _UNK_00411658;
      uVar15 = _DAT_00411650;
      uVar10 = s_camera_slam_4__0_054946__0_03570_003ba9f3._80_8_;
      uVar9 = s_camera_slam_4__0_054946__0_03570_003ba9f3._64_8_;
      uVar8 = s_camera_slam_4__0_054946__0_03570_003ba9f3._24_8_;
      uVar7 = s_camera_slam_4__0_054946__0_03570_003ba9f3._16_8_;
      uVar6 = s_camera_slam_4__0_054946__0_03570_003ba9f3._8_8_;
      uVar29 = s_camera_slam_4__0_054946__0_03570_003ba9f3._0_8_;
      uVar27 = CONCAT17(s_camera_slam_4__0_054946__0_03570_003ba9f3[0x5f],
                        s_camera_slam_4__0_054946__0_03570_003ba9f3._88_7_);
      uVar28 = CONCAT71(s_camera_slam_4__0_054946__0_03570_003ba9f3._96_7_,
                        s_camera_slam_4__0_054946__0_03570_003ba9f3[0x5f]);
      *(undefined8 *)(local_b60 + 0x48) = s_camera_slam_4__0_054946__0_03570_003ba9f3._72_8_;
      *(undefined8 *)(local_b60 + 0x40) = uVar9;
      *(undefined8 *)(local_b60 + 0x58) = uVar27;
      *(undefined8 *)(local_b60 + 0x50) = uVar10;
      uVar11 = s_camera_slam_4__0_054946__0_03570_003ba9f3._56_8_;
      uVar10 = s_camera_slam_4__0_054946__0_03570_003ba9f3._48_8_;
      uVar9 = s_camera_slam_4__0_054946__0_03570_003ba9f3._40_8_;
      uVar27 = s_camera_slam_4__0_054946__0_03570_003ba9f3._32_8_;
      uStack_b68 = uVar12;
      local_b70 = uVar15;
      *(undefined8 *)(local_b60 + 0x5f) = uVar28;
      *(undefined8 *)(local_b60 + 8) = uVar6;
      *(undefined8 *)local_b60 = uVar29;
      *(undefined8 *)(local_b60 + 0x18) = uVar8;
      *(undefined8 *)(local_b60 + 0x10) = uVar7;
      *(undefined8 *)(local_b60 + 0x28) = uVar9;
      *(undefined8 *)(local_b60 + 0x20) = uVar27;
      *(undefined8 *)(local_b60 + 0x38) = uVar11;
      *(undefined8 *)(local_b60 + 0x30) = uVar10;
      local_b60[0x67] = '\0';
                    /* try { // try from 014710bc to 014710cb has its CatchHandler @ 01472318 */
      FUN_014a16d0(&local_650,&local_b70);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_b70 & 1) != 0) {
        free(local_b60);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 01471140 to 0147116b has its CatchHandler @ 0147245c */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_340);
      local_530 = CONCAT44(local_530._4_4_,4);
                    /* try { // try from 01471174 to 0147117b has its CatchHandler @ 01472314 */
      local_b80 = (char *)FUN_0068b3fc(0x70);
      uVar11 = s_camera_slam_5___0_054946__0_0242_003baa5b._96_8_;
      uVar10 = s_camera_slam_5___0_054946__0_0242_003baa5b._88_8_;
      uVar9 = s_camera_slam_5___0_054946__0_0242_003baa5b._80_8_;
      uVar8 = s_camera_slam_5___0_054946__0_0242_003baa5b._72_8_;
      uVar7 = s_camera_slam_5___0_054946__0_0242_003baa5b._64_8_;
      uVar6 = s_camera_slam_5___0_054946__0_0242_003baa5b._24_8_;
      uVar29 = s_camera_slam_5___0_054946__0_0242_003baa5b._16_8_;
      uVar28 = s_camera_slam_5___0_054946__0_0242_003baa5b._8_8_;
      uVar27 = s_camera_slam_5___0_054946__0_0242_003baa5b._0_8_;
      uStack_b88 = uVar25;
      local_b90 = puVar20;
      local_b80[0x68] = '\0';
      *(undefined8 *)(local_b80 + 0x48) = uVar8;
      *(undefined8 *)(local_b80 + 0x40) = uVar7;
      *(undefined8 *)(local_b80 + 0x58) = uVar10;
      *(undefined8 *)(local_b80 + 0x50) = uVar9;
      uVar10 = s_camera_slam_5___0_054946__0_0242_003baa5b._56_8_;
      uVar9 = s_camera_slam_5___0_054946__0_0242_003baa5b._48_8_;
      uVar8 = s_camera_slam_5___0_054946__0_0242_003baa5b._40_8_;
      uVar7 = s_camera_slam_5___0_054946__0_0242_003baa5b._32_8_;
      *(undefined8 *)(local_b80 + 0x60) = uVar11;
      *(undefined8 *)(local_b80 + 8) = uVar28;
      *(undefined8 *)local_b80 = uVar27;
      *(undefined8 *)(local_b80 + 0x18) = uVar6;
      *(undefined8 *)(local_b80 + 0x10) = uVar29;
      *(undefined8 *)(local_b80 + 0x28) = uVar8;
      *(undefined8 *)(local_b80 + 0x20) = uVar7;
      *(undefined8 *)(local_b80 + 0x38) = uVar10;
      *(undefined8 *)(local_b80 + 0x30) = uVar9;
                    /* try { // try from 014711b4 to 014711c3 has its CatchHandler @ 01472300 */
      FUN_014a16d0(&local_650,&local_b90);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if (((ulong)local_b90 & 1) != 0) {
        free(local_b80);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 01471238 to 01471263 has its CatchHandler @ 0147245c */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_530);
      local_530 = CONCAT44(local_530._4_4_,5);
                    /* try { // try from 0147126c to 01471273 has its CatchHandler @ 014722fc */
      local_ba0 = (char *)FUN_0068b3fc(0x70);
      uVar13 = s_camera_slam_6___0_078317__0_0242_003ba476._97_8_;
      uVar11 = s_camera_slam_6___0_078317__0_0242_003ba476._80_8_;
      uVar10 = s_camera_slam_6___0_078317__0_0242_003ba476._72_8_;
      uVar9 = s_camera_slam_6___0_078317__0_0242_003ba476._64_8_;
      uVar8 = s_camera_slam_6___0_078317__0_0242_003ba476._24_8_;
      uVar7 = s_camera_slam_6___0_078317__0_0242_003ba476._16_8_;
      uVar6 = s_camera_slam_6___0_078317__0_0242_003ba476._8_8_;
      uVar29 = s_camera_slam_6___0_078317__0_0242_003ba476._0_8_;
      uStack_ba8 = uVar14;
      local_bb0 = uVar26;
      uVar27 = CONCAT71(s_camera_slam_6___0_078317__0_0242_003ba476._89_7_,
                        s_camera_slam_6___0_078317__0_0242_003ba476[0x58]);
      uVar28 = CONCAT17(s_camera_slam_6___0_078317__0_0242_003ba476[0x60],
                        s_camera_slam_6___0_078317__0_0242_003ba476._89_7_);
      local_ba0[0x69] = '\0';
      *(undefined8 *)(local_ba0 + 0x48) = uVar10;
      *(undefined8 *)(local_ba0 + 0x40) = uVar9;
      *(undefined8 *)(local_ba0 + 0x58) = uVar27;
      *(undefined8 *)(local_ba0 + 0x50) = uVar11;
      uVar11 = s_camera_slam_6___0_078317__0_0242_003ba476._56_8_;
      uVar10 = s_camera_slam_6___0_078317__0_0242_003ba476._48_8_;
      uVar9 = s_camera_slam_6___0_078317__0_0242_003ba476._40_8_;
      uVar27 = s_camera_slam_6___0_078317__0_0242_003ba476._32_8_;
      *(undefined8 *)(local_ba0 + 0x61) = uVar13;
      *(undefined8 *)(local_ba0 + 0x59) = uVar28;
      *(undefined8 *)(local_ba0 + 8) = uVar6;
      *(undefined8 *)local_ba0 = uVar29;
      *(undefined8 *)(local_ba0 + 0x18) = uVar8;
      *(undefined8 *)(local_ba0 + 0x10) = uVar7;
      *(undefined8 *)(local_ba0 + 0x28) = uVar9;
      *(undefined8 *)(local_ba0 + 0x20) = uVar27;
      *(undefined8 *)(local_ba0 + 0x38) = uVar11;
      *(undefined8 *)(local_ba0 + 0x30) = uVar10;
                    /* try { // try from 014712ac to 014712bb has its CatchHandler @ 014722e8 */
      FUN_014a16d0(&local_650,&local_bb0);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_bb0 & 1) != 0) {
        free(local_ba0);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 01471330 to 0147135b has its CatchHandler @ 0147245c */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_530);
      local_530 = CONCAT44(local_530._4_4_,6);
                    /* try { // try from 01471364 to 0147136b has its CatchHandler @ 014722e4 */
      local_bc0 = (char *)FUN_0068b3fc(0x70);
      uVar11 = s_camera_slam_7__0_054946__0_02420_003baac4._80_8_;
      uVar10 = s_camera_slam_7__0_054946__0_02420_003baac4._72_8_;
      uVar9 = s_camera_slam_7__0_054946__0_02420_003baac4._64_8_;
      uVar8 = s_camera_slam_7__0_054946__0_02420_003baac4._24_8_;
      uVar7 = s_camera_slam_7__0_054946__0_02420_003baac4._16_8_;
      uVar6 = s_camera_slam_7__0_054946__0_02420_003baac4._8_8_;
      uVar29 = s_camera_slam_7__0_054946__0_02420_003baac4._0_8_;
      uStack_bc8 = uVar12;
      local_bd0 = uVar15;
      uVar27 = CONCAT17(s_camera_slam_7__0_054946__0_02420_003baac4[0x5f],
                        s_camera_slam_7__0_054946__0_02420_003baac4._88_7_);
      uVar28 = CONCAT71(s_camera_slam_7__0_054946__0_02420_003baac4._96_7_,
                        s_camera_slam_7__0_054946__0_02420_003baac4[0x5f]);
      local_bc0[0x67] = '\0';
      *(undefined8 *)(local_bc0 + 0x48) = uVar10;
      *(undefined8 *)(local_bc0 + 0x40) = uVar9;
      *(undefined8 *)(local_bc0 + 0x58) = uVar27;
      *(undefined8 *)(local_bc0 + 0x50) = uVar11;
      uVar11 = s_camera_slam_7__0_054946__0_02420_003baac4._56_8_;
      uVar10 = s_camera_slam_7__0_054946__0_02420_003baac4._48_8_;
      uVar9 = s_camera_slam_7__0_054946__0_02420_003baac4._40_8_;
      uVar27 = s_camera_slam_7__0_054946__0_02420_003baac4._32_8_;
      *(undefined8 *)(local_bc0 + 0x5f) = uVar28;
      *(undefined8 *)(local_bc0 + 8) = uVar6;
      *(undefined8 *)local_bc0 = uVar29;
      *(undefined8 *)(local_bc0 + 0x18) = uVar8;
      *(undefined8 *)(local_bc0 + 0x10) = uVar7;
      *(undefined8 *)(local_bc0 + 0x28) = uVar9;
      *(undefined8 *)(local_bc0 + 0x20) = uVar27;
      *(undefined8 *)(local_bc0 + 0x38) = uVar11;
      *(undefined8 *)(local_bc0 + 0x30) = uVar10;
                    /* try { // try from 014713a4 to 014713b3 has its CatchHandler @ 014722d0 */
      FUN_014a16d0(&local_650,&local_bd0);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_bd0 & 1) != 0) {
        free(local_bc0);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 01471428 to 01471453 has its CatchHandler @ 0147245c */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_530);
      local_530 = CONCAT44(local_530._4_4_,7);
                    /* try { // try from 0147145c to 01471463 has its CatchHandler @ 014722cc */
      local_be0 = (char *)FUN_0068b3fc(0x70);
      uVar11 = s_camera_slam_8__0_078317__0_02420_003ba54a._96_8_;
      uVar10 = s_camera_slam_8__0_078317__0_02420_003ba54a._88_8_;
      uVar9 = s_camera_slam_8__0_078317__0_02420_003ba54a._80_8_;
      uVar8 = s_camera_slam_8__0_078317__0_02420_003ba54a._72_8_;
      uVar7 = s_camera_slam_8__0_078317__0_02420_003ba54a._64_8_;
      uVar6 = s_camera_slam_8__0_078317__0_02420_003ba54a._24_8_;
      uVar29 = s_camera_slam_8__0_078317__0_02420_003ba54a._16_8_;
      uVar28 = s_camera_slam_8__0_078317__0_02420_003ba54a._8_8_;
      uVar27 = s_camera_slam_8__0_078317__0_02420_003ba54a._0_8_;
      uStack_be8 = uVar25;
      local_bf0 = puVar20;
      local_be0[0x68] = '\0';
      *(undefined8 *)(local_be0 + 0x48) = uVar8;
      *(undefined8 *)(local_be0 + 0x40) = uVar7;
      *(undefined8 *)(local_be0 + 0x58) = uVar10;
      *(undefined8 *)(local_be0 + 0x50) = uVar9;
      uVar10 = s_camera_slam_8__0_078317__0_02420_003ba54a._56_8_;
      uVar9 = s_camera_slam_8__0_078317__0_02420_003ba54a._48_8_;
      uVar8 = s_camera_slam_8__0_078317__0_02420_003ba54a._40_8_;
      uVar7 = s_camera_slam_8__0_078317__0_02420_003ba54a._32_8_;
      *(undefined8 *)(local_be0 + 0x60) = uVar11;
      *(undefined8 *)(local_be0 + 8) = uVar28;
      *(undefined8 *)local_be0 = uVar27;
      *(undefined8 *)(local_be0 + 0x18) = uVar6;
      *(undefined8 *)(local_be0 + 0x10) = uVar29;
      *(undefined8 *)(local_be0 + 0x28) = uVar8;
      *(undefined8 *)(local_be0 + 0x20) = uVar7;
      *(undefined8 *)(local_be0 + 0x38) = uVar10;
      *(undefined8 *)(local_be0 + 0x30) = uVar9;
                    /* try { // try from 0147149c to 014714ab has its CatchHandler @ 014722b8 */
      FUN_014a16d0(&local_650,&local_bf0);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if (((ulong)local_bf0 & 1) != 0) {
        free(local_be0);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 01471520 to 0147154b has its CatchHandler @ 0147245c */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_530);
      local_af8[0] = 0;
                    /* try { // try from 01471550 to 01471557 has its CatchHandler @ 014722b4 */
      local_c00 = (char *)FUN_0068b3fc(0x70);
      uVar11 = s_imu_1___0_06731480__0_04633293__0_003b7dff._80_8_;
      uVar10 = s_imu_1___0_06731480__0_04633293__0_003b7dff._72_8_;
      uVar9 = s_imu_1___0_06731480__0_04633293__0_003b7dff._64_8_;
      uVar8 = s_imu_1___0_06731480__0_04633293__0_003b7dff._24_8_;
      uVar7 = s_imu_1___0_06731480__0_04633293__0_003b7dff._16_8_;
      uVar6 = s_imu_1___0_06731480__0_04633293__0_003b7dff._8_8_;
      uVar29 = s_imu_1___0_06731480__0_04633293__0_003b7dff._0_8_;
      uStack_c08 = uVar12;
      local_c10 = uVar15;
      uVar27 = CONCAT17(s_imu_1___0_06731480__0_04633293__0_003b7dff[0x5f],
                        s_imu_1___0_06731480__0_04633293__0_003b7dff._88_7_);
      uVar28 = CONCAT71(s_imu_1___0_06731480__0_04633293__0_003b7dff._96_7_,
                        s_imu_1___0_06731480__0_04633293__0_003b7dff[0x5f]);
      local_c00[0x67] = '\0';
      *(undefined8 *)(local_c00 + 0x48) = uVar10;
      *(undefined8 *)(local_c00 + 0x40) = uVar9;
      *(undefined8 *)(local_c00 + 0x58) = uVar27;
      *(undefined8 *)(local_c00 + 0x50) = uVar11;
      uVar11 = s_imu_1___0_06731480__0_04633293__0_003b7dff._56_8_;
      uVar10 = s_imu_1___0_06731480__0_04633293__0_003b7dff._48_8_;
      uVar9 = s_imu_1___0_06731480__0_04633293__0_003b7dff._40_8_;
      uVar27 = s_imu_1___0_06731480__0_04633293__0_003b7dff._32_8_;
      *(undefined8 *)(local_c00 + 0x5f) = uVar28;
      *(undefined8 *)(local_c00 + 8) = uVar6;
      *(undefined8 *)local_c00 = uVar29;
      *(undefined8 *)(local_c00 + 0x18) = uVar8;
      *(undefined8 *)(local_c00 + 0x10) = uVar7;
      *(undefined8 *)(local_c00 + 0x28) = uVar9;
      *(undefined8 *)(local_c00 + 0x20) = uVar27;
      *(undefined8 *)(local_c00 + 0x38) = uVar11;
      *(undefined8 *)(local_c00 + 0x30) = uVar10;
                    /* try { // try from 01471590 to 0147159f has its CatchHandler @ 014722a0 */
      FUN_014a16d0(&local_650,&local_c10);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_c10 & 1) != 0) {
        free(local_c00);
      }
      uStack_148 = uStack_c8;
      local_150 = local_d0;
      pvStack_138 = pvStack_b8;
      local_140 = local_c0;
      uStack_128 = uStack_a8;
      local_130 = local_b0;
      local_120 = local_a0;
                    /* try { // try from 0147161c to 01471663 has its CatchHandler @ 0147245c */
      FUN_01468fc4(auStack_fa8,&local_90,&local_90,&local_150);
      plVar17 = (long *)FUN_0068d428(&puStack_1088,&local_c30,&local_90);
      if (*plVar17 == 0) {
        FUN_01472734(&local_650,&puStack_1088,&local_90,local_af8);
        *local_650 = 0;
        local_650[1] = 0;
        local_650[2] = local_c30;
        *plVar17 = (long)local_650;
        puVar19 = local_650;
        if ((ulong *)*puStack_1088 != (ulong *)0x0) {
          puVar19 = (undefined8 *)*plVar17;
          puStack_1088 = (ulong *)*puStack_1088;
        }
        FUN_0068b434(local_1080,puVar19);
        local_1078 = (void *)((long)local_1078 + 1);
      }
      local_5f0 = (undefined8 *)CONCAT44(local_5f0._4_4_,1);
                    /* try { // try from 014716a8 to 014716af has its CatchHandler @ 0147229c */
      local_c20 = (char *)FUN_0068b3fc(0x70);
      uVar11 = s_imu_2__0_06787173__0_04528542__0_003b7d96._96_8_;
      uVar10 = s_imu_2__0_06787173__0_04528542__0_003b7d96._88_8_;
      uVar9 = s_imu_2__0_06787173__0_04528542__0_003b7d96._80_8_;
      uVar8 = s_imu_2__0_06787173__0_04528542__0_003b7d96._72_8_;
      uVar7 = s_imu_2__0_06787173__0_04528542__0_003b7d96._64_8_;
      uVar6 = s_imu_2__0_06787173__0_04528542__0_003b7d96._24_8_;
      uVar29 = s_imu_2__0_06787173__0_04528542__0_003b7d96._16_8_;
      uVar28 = s_imu_2__0_06787173__0_04528542__0_003b7d96._8_8_;
      uVar27 = s_imu_2__0_06787173__0_04528542__0_003b7d96._0_8_;
      uStack_c28 = uVar25;
      local_c30 = puVar20;
      local_c20[0x68] = '\0';
      *(undefined8 *)(local_c20 + 0x48) = uVar8;
      *(undefined8 *)(local_c20 + 0x40) = uVar7;
      *(undefined8 *)(local_c20 + 0x58) = uVar10;
      *(undefined8 *)(local_c20 + 0x50) = uVar9;
      uVar10 = s_imu_2__0_06787173__0_04528542__0_003b7d96._56_8_;
      uVar9 = s_imu_2__0_06787173__0_04528542__0_003b7d96._48_8_;
      uVar8 = s_imu_2__0_06787173__0_04528542__0_003b7d96._40_8_;
      uVar7 = s_imu_2__0_06787173__0_04528542__0_003b7d96._32_8_;
      *(undefined8 *)(local_c20 + 0x60) = uVar11;
      *(undefined8 *)(local_c20 + 8) = uVar28;
      *(undefined8 *)local_c20 = uVar27;
      *(undefined8 *)(local_c20 + 0x18) = uVar6;
      *(undefined8 *)(local_c20 + 0x10) = uVar29;
      *(undefined8 *)(local_c20 + 0x28) = uVar8;
      *(undefined8 *)(local_c20 + 0x20) = uVar7;
      *(undefined8 *)(local_c20 + 0x38) = uVar10;
      *(undefined8 *)(local_c20 + 0x30) = uVar9;
                    /* try { // try from 014716e8 to 014716f7 has its CatchHandler @ 01472288 */
      FUN_014a16d0(&local_650,&local_c30);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if (((ulong)local_c30 & 1) != 0) {
        free(local_c20);
      }
      uStack_148 = uStack_c8;
      local_150 = local_d0;
      pvStack_138 = pvStack_b8;
      local_140 = local_c0;
      uStack_128 = uStack_a8;
      local_130 = local_b0;
      local_120 = local_a0;
                    /* try { // try from 0147176c to 0147178f has its CatchHandler @ 0147245c */
      FUN_01468fc4(auStack_fa8,&local_90,&local_90,&local_150);
      plVar17 = (long *)FUN_0068d428(&puStack_1088,&local_a38,&local_90);
      if (*plVar17 == 0) {
                    /* try { // try from 01471f64 to 01471f77 has its CatchHandler @ 0147245c */
        FUN_01472734(&local_650,&puStack_1088,&local_90,&local_5f0);
LAB_01471f78:
        *local_650 = 0;
        local_650[1] = 0;
        local_650[2] = local_a38;
        *plVar17 = (long)local_650;
        puVar20 = local_650;
        if ((ulong *)*puStack_1088 != (ulong *)0x0) {
          puVar20 = (undefined8 *)*plVar17;
          puStack_1088 = (ulong *)*puStack_1088;
        }
        FUN_0068b434(local_1080,puVar20);
        local_1078 = (void *)((long)local_1078 + 1);
      }
    }
    else {
      iVar16 = memcmp(param_2,&DAT_003b77e4,__n);
      if ((param_3 != 4) || (iVar16 != 0)) goto LAB_01471808;
      uStack_c8 = 0;
      local_d0 = (undefined8 *)0x0;
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      local_90 = (ulong *)0x0;
      local_80 = (void *)0x0;
      uStack_88 = 0;
      uStack_108 = 0;
      local_110 = (undefined8 *)0x0;
      local_e0 = (void *)0x0;
      local_f0 = 0;
      uStack_e8 = 0;
      uStack_148 = 0;
      local_150 = (undefined8 *)0x0;
      local_120 = (void *)0x0;
      local_c0 = (char *)0x0;
      pvStack_b8 = (void *)0x3ff0000000000000;
      local_100 = (char *)0x0;
      pvStack_f8 = (void *)0x3ff0000000000000;
      local_140 = (char *)0x0;
      pvStack_138 = (void *)0x3ff0000000000000;
      local_130 = 0;
      uStack_128 = 0;
                    /* try { // try from 0146ff70 to 0146ff7b has its CatchHandler @ 014721dc */
      FUN_0147255c(&local_10c8,&local_f48);
      uStack_338 = uStack_838;
      local_340 = local_840;
                    /* try { // try from 0146ff98 to 0146ff9f has its CatchHandler @ 014721d4 */
      FUN_00f50acc(auStack_330,auStack_830);
      uStack_528 = uStack_a28;
      local_530 = local_a30;
                    /* try { // try from 0146ffc0 to 0146ffc7 has its CatchHandler @ 014721cc */
      FUN_00f50acc(auStack_520,auStack_a20);
      local_af8[0] = local_d08;
                    /* try { // try from 0146ffd8 to 0146ffdf has its CatchHandler @ 014721c4 */
      FUN_01911874(local_af0,&local_d00);
                    /* try { // try from 0146ffe4 to 0146ffeb has its CatchHandler @ 014721c0 */
      FUN_01911874(local_ad8,&uStack_ce8);
      puStack_ab8 = puStack_cc8;
      local_ac0 = local_cd0;
      uStack_aa0 = uStack_cb0;
      local_aa8 = local_cb8;
      local_ab0 = local_cc0;
      local_a98 = local_ca8;
      uStack_a88 = local_c98;
      local_a90 = uStack_ca0;
      local_a68 = local_c78;
      uStack_a70 = uStack_c80;
      local_a78 = local_c88;
      local_a80 = local_c90;
      uStack_a58 = uStack_c68;
      local_a60 = local_c70;
      uStack_a40 = local_c50;
      local_a48 = uStack_c58;
      local_a50 = local_c60;
      local_5f0 = (undefined8 *)CONCAT44(local_5f0._4_4_,local_dc8);
                    /* try { // try from 01470068 to 0147006b has its CatchHandler @ 014721b8 */
      FUN_01911874(&uStack_5e8,&local_dc0);
                    /* try { // try from 01470074 to 0147007b has its CatchHandler @ 014721b4 */
      FUN_01911874(&local_5d0,&uStack_da8);
      local_340 = local_340 & 0xffffffff00000000;
      puStack_5b0 = puStack_d88;
      local_5b8 = local_d90;
      local_5a8 = local_d80;
      uStack_598 = uStack_d70;
      local_5a0 = local_d78;
      uStack_580 = local_d58;
      local_588 = uStack_d60;
      local_578 = local_d50;
      local_590 = local_d68;
      uStack_568 = uStack_d40;
      local_570 = local_d48;
      local_560 = local_d38;
      uStack_538 = local_d10;
      local_540 = uStack_d18;
      uStack_550 = uStack_d28;
      local_558 = local_d30;
      local_548 = local_d20;
                    /* try { // try from 014700f4 to 014700fb has its CatchHandler @ 014721b0 */
      local_b00 = (char *)FUN_0068b3fc(0x80);
      uVar14 = _UNK_0040ec68;
      uVar26 = _DAT_0040ec60;
      uVar12 = s_camera_slam_1___0_054946226__0_0_003ba7b5._104_8_;
      uVar11 = s_camera_slam_1___0_054946226__0_0_003ba7b5._96_8_;
      uVar29 = s_camera_slam_1___0_054946226__0_0_003ba7b5._88_8_;
      uVar28 = s_camera_slam_1___0_054946226__0_0_003ba7b5._80_8_;
      uVar27 = s_camera_slam_1___0_054946226__0_0_003ba7b5._64_8_;
      uVar10 = s_camera_slam_1___0_054946226__0_0_003ba7b5._56_8_;
      uVar9 = s_camera_slam_1___0_054946226__0_0_003ba7b5._48_8_;
      uVar8 = s_camera_slam_1___0_054946226__0_0_003ba7b5._40_8_;
      uVar7 = s_camera_slam_1___0_054946226__0_0_003ba7b5._32_8_;
      *(undefined8 *)(local_b00 + 0x48) = s_camera_slam_1___0_054946226__0_0_003ba7b5._72_8_;
      *(undefined8 *)(local_b00 + 0x40) = uVar27;
      *(undefined8 *)(local_b00 + 0x58) = uVar29;
      *(undefined8 *)(local_b00 + 0x50) = uVar28;
      uVar6 = s_camera_slam_1___0_054946226__0_0_003ba7b5._24_8_;
      uVar29 = s_camera_slam_1___0_054946226__0_0_003ba7b5._16_8_;
      uVar28 = s_camera_slam_1___0_054946226__0_0_003ba7b5._8_8_;
      uVar27 = s_camera_slam_1___0_054946226__0_0_003ba7b5._0_8_;
      *(undefined8 *)(local_b00 + 0x68) = uVar12;
      *(undefined8 *)(local_b00 + 0x60) = uVar11;
      local_b00[0x70] = '0';
      local_b00[0x71] = '0';
      uStack_b08 = uVar14;
      local_b10 = uVar26;
      *(undefined8 *)(local_b00 + 8) = uVar28;
      *(undefined8 *)local_b00 = uVar27;
      *(undefined8 *)(local_b00 + 0x18) = uVar6;
      *(undefined8 *)(local_b00 + 0x10) = uVar29;
      *(undefined8 *)(local_b00 + 0x28) = uVar8;
      *(undefined8 *)(local_b00 + 0x20) = uVar7;
      *(undefined8 *)(local_b00 + 0x38) = uVar10;
      *(undefined8 *)(local_b00 + 0x30) = uVar9;
      local_b00[0x72] = '\0';
                    /* try { // try from 01470144 to 01470153 has its CatchHandler @ 014721a0 */
      FUN_014a16d0(&local_650,&local_b10);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_b10 & 1) != 0) {
        free(local_b00);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 014701dc to 0147020b has its CatchHandler @ 01472458 */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_340);
      local_340 = CONCAT44(local_340._4_4_,1);
                    /* try { // try from 01470214 to 0147021b has its CatchHandler @ 0147219c */
      local_b20 = (char *)FUN_0068b3fc(0x80);
      uVar12 = s_camera_slam_2___0_078317271__0_0_003ba6f8._104_8_;
      uVar11 = s_camera_slam_2___0_078317271__0_0_003ba6f8._96_8_;
      uVar10 = s_camera_slam_2___0_078317271__0_0_003ba6f8._88_8_;
      uVar9 = s_camera_slam_2___0_078317271__0_0_003ba6f8._80_8_;
      uVar8 = s_camera_slam_2___0_078317271__0_0_003ba6f8._72_8_;
      uVar7 = s_camera_slam_2___0_078317271__0_0_003ba6f8._64_8_;
      uVar6 = s_camera_slam_2___0_078317271__0_0_003ba6f8._24_8_;
      uVar29 = s_camera_slam_2___0_078317271__0_0_003ba6f8._16_8_;
      uVar28 = s_camera_slam_2___0_078317271__0_0_003ba6f8._8_8_;
      uVar27 = s_camera_slam_2___0_078317271__0_0_003ba6f8._0_8_;
      uStack_b28 = uVar14;
      local_b30 = uVar26;
      local_b20[0x72] = '\0';
      *(undefined8 *)(local_b20 + 0x48) = uVar8;
      *(undefined8 *)(local_b20 + 0x40) = uVar7;
      *(undefined8 *)(local_b20 + 0x58) = uVar10;
      *(undefined8 *)(local_b20 + 0x50) = uVar9;
      uVar10 = s_camera_slam_2___0_078317271__0_0_003ba6f8._56_8_;
      uVar9 = s_camera_slam_2___0_078317271__0_0_003ba6f8._48_8_;
      uVar8 = s_camera_slam_2___0_078317271__0_0_003ba6f8._40_8_;
      uVar7 = s_camera_slam_2___0_078317271__0_0_003ba6f8._32_8_;
      *(undefined8 *)(local_b20 + 0x68) = uVar12;
      *(undefined8 *)(local_b20 + 0x60) = uVar11;
      local_b20[0x70] = '0';
      local_b20[0x71] = '0';
      *(undefined8 *)(local_b20 + 8) = uVar28;
      *(undefined8 *)local_b20 = uVar27;
      *(undefined8 *)(local_b20 + 0x18) = uVar6;
      *(undefined8 *)(local_b20 + 0x10) = uVar29;
      *(undefined8 *)(local_b20 + 0x28) = uVar8;
      *(undefined8 *)(local_b20 + 0x20) = uVar7;
      *(undefined8 *)(local_b20 + 0x38) = uVar10;
      *(undefined8 *)(local_b20 + 0x30) = uVar9;
                    /* try { // try from 0147025c to 0147026b has its CatchHandler @ 0147218c */
      FUN_014a16d0(&local_650,&local_b30);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_b30 & 1) != 0) {
        free(local_b20);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 014702e0 to 0147030b has its CatchHandler @ 01472458 */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_340);
      local_340 = CONCAT44(local_340._4_4_,2);
                    /* try { // try from 01470314 to 0147031b has its CatchHandler @ 01472188 */
      local_b40 = (char *)FUN_0068b3fc(0x80);
      uVar11 = s_camera_slam_3__0_078305839__0_03_003ba61c._104_8_;
      uVar10 = s_camera_slam_3__0_078305839__0_03_003ba61c._96_8_;
      uVar9 = s_camera_slam_3__0_078305839__0_03_003ba61c._88_8_;
      uVar8 = s_camera_slam_3__0_078305839__0_03_003ba61c._80_8_;
      uVar7 = s_camera_slam_3__0_078305839__0_03_003ba61c._64_8_;
      uVar6 = s_camera_slam_3__0_078305839__0_03_003ba61c._24_8_;
      uVar29 = s_camera_slam_3__0_078305839__0_03_003ba61c._16_8_;
      uVar28 = s_camera_slam_3__0_078305839__0_03_003ba61c._8_8_;
      uVar27 = s_camera_slam_3__0_078305839__0_03_003ba61c._0_8_;
      uStack_b48 = _UNK_00414698;
      local_b50 = _DAT_00414690;
      *(undefined8 *)(local_b40 + 0x48) = s_camera_slam_3__0_078305839__0_03_003ba61c._72_8_;
      *(undefined8 *)(local_b40 + 0x40) = uVar7;
      *(undefined8 *)(local_b40 + 0x58) = uVar9;
      *(undefined8 *)(local_b40 + 0x50) = uVar8;
      *(undefined8 *)(local_b40 + 0x68) = uVar11;
      *(undefined8 *)(local_b40 + 0x60) = uVar10;
      uVar10 = s_camera_slam_3__0_078305839__0_03_003ba61c._56_8_;
      uVar9 = s_camera_slam_3__0_078305839__0_03_003ba61c._48_8_;
      uVar8 = s_camera_slam_3__0_078305839__0_03_003ba61c._40_8_;
      uVar7 = s_camera_slam_3__0_078305839__0_03_003ba61c._32_8_;
      local_b40[0x70] = '0';
      *(undefined8 *)(local_b40 + 8) = uVar28;
      *(undefined8 *)local_b40 = uVar27;
      *(undefined8 *)(local_b40 + 0x18) = uVar6;
      *(undefined8 *)(local_b40 + 0x10) = uVar29;
      *(undefined8 *)(local_b40 + 0x28) = uVar8;
      *(undefined8 *)(local_b40 + 0x20) = uVar7;
      *(undefined8 *)(local_b40 + 0x38) = uVar10;
      *(undefined8 *)(local_b40 + 0x30) = uVar9;
      local_b40[0x71] = '\0';
                    /* try { // try from 01470360 to 0147036f has its CatchHandler @ 01472178 */
      FUN_014a16d0(&local_650,&local_b50);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if (((ulong)local_b50 & 1) != 0) {
        free(local_b40);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 014703e4 to 0147040f has its CatchHandler @ 01472458 */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_340);
      local_340 = CONCAT44(local_340._4_4_,3);
                    /* try { // try from 01470418 to 0147041f has its CatchHandler @ 01472174 */
      local_b60 = (char *)FUN_0068b3fc(0x80);
      uVar12 = s_camera_slam_4__0_054946226__0_03_003ba892._104_8_;
      uVar11 = s_camera_slam_4__0_054946226__0_03_003ba892._96_8_;
      uVar9 = s_camera_slam_4__0_054946226__0_03_003ba892._88_8_;
      uVar8 = s_camera_slam_4__0_054946226__0_03_003ba892._80_8_;
      uVar7 = s_camera_slam_4__0_054946226__0_03_003ba892._64_8_;
      uVar6 = s_camera_slam_4__0_054946226__0_03_003ba892._24_8_;
      uVar29 = s_camera_slam_4__0_054946226__0_03_003ba892._16_8_;
      uVar28 = s_camera_slam_4__0_054946226__0_03_003ba892._8_8_;
      uVar27 = s_camera_slam_4__0_054946226__0_03_003ba892._0_8_;
      uStack_b68 = _UNK_00410988;
      local_b70 = _DAT_00410980;
      *(undefined8 *)(local_b60 + 0x48) = s_camera_slam_4__0_054946226__0_03_003ba892._72_8_;
      *(undefined8 *)(local_b60 + 0x40) = uVar7;
      *(undefined8 *)(local_b60 + 0x58) = uVar9;
      *(undefined8 *)(local_b60 + 0x50) = uVar8;
      uVar10 = s_camera_slam_4__0_054946226__0_03_003ba892._56_8_;
      uVar9 = s_camera_slam_4__0_054946226__0_03_003ba892._48_8_;
      uVar8 = s_camera_slam_4__0_054946226__0_03_003ba892._40_8_;
      uVar7 = s_camera_slam_4__0_054946226__0_03_003ba892._32_8_;
      *(undefined8 *)(local_b60 + 0x68) = uVar12;
      *(undefined8 *)(local_b60 + 0x60) = uVar11;
      *(undefined8 *)(local_b60 + 8) = uVar28;
      *(undefined8 *)local_b60 = uVar27;
      *(undefined8 *)(local_b60 + 0x18) = uVar6;
      *(undefined8 *)(local_b60 + 0x10) = uVar29;
      local_b60[0x70] = '\0';
      *(undefined8 *)(local_b60 + 0x28) = uVar8;
      *(undefined8 *)(local_b60 + 0x20) = uVar7;
      *(undefined8 *)(local_b60 + 0x38) = uVar10;
      *(undefined8 *)(local_b60 + 0x30) = uVar9;
                    /* try { // try from 0147045c to 0147046b has its CatchHandler @ 01472164 */
      FUN_014a16d0(&local_650,&local_b70);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_b70 & 1) != 0) {
        free(local_b60);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 014704e0 to 0147050b has its CatchHandler @ 01472458 */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_340);
      local_530 = CONCAT44(local_530._4_4_,4);
                    /* try { // try from 01470514 to 0147051b has its CatchHandler @ 01472160 */
      local_b80 = (char *)FUN_0068b3fc(0x80);
      uVar10 = s_camera_slam_5___0_05494622603__0_003ba903._96_8_;
      uVar9 = s_camera_slam_5___0_05494622603__0_003ba903._80_8_;
      uVar8 = s_camera_slam_5___0_05494622603__0_003ba903._24_8_;
      uVar7 = s_camera_slam_5___0_05494622603__0_003ba903._16_8_;
      uVar6 = s_camera_slam_5___0_05494622603__0_003ba903._8_8_;
      uVar29 = s_camera_slam_5___0_05494622603__0_003ba903._0_8_;
      uVar27 = CONCAT17(s_camera_slam_5___0_05494622603__0_003ba903[0x6f],
                        s_camera_slam_5___0_05494622603__0_003ba903._104_7_);
      uVar28 = CONCAT71(s_camera_slam_5___0_05494622603__0_003ba903._112_7_,
                        s_camera_slam_5___0_05494622603__0_003ba903[0x6f]);
      uStack_b88 = _UNK_00410d48;
      local_b90 = _DAT_00410d40;
      *(undefined8 *)(local_b80 + 0x58) = s_camera_slam_5___0_05494622603__0_003ba903._88_8_;
      *(undefined8 *)(local_b80 + 0x50) = uVar9;
      *(undefined8 *)(local_b80 + 0x68) = uVar27;
      *(undefined8 *)(local_b80 + 0x60) = uVar10;
      uVar14 = s_camera_slam_5___0_05494622603__0_003ba903._72_8_;
      uVar12 = s_camera_slam_5___0_05494622603__0_003ba903._64_8_;
      uVar11 = s_camera_slam_5___0_05494622603__0_003ba903._56_8_;
      uVar10 = s_camera_slam_5___0_05494622603__0_003ba903._48_8_;
      uVar9 = s_camera_slam_5___0_05494622603__0_003ba903._40_8_;
      uVar27 = s_camera_slam_5___0_05494622603__0_003ba903._32_8_;
      *(undefined8 *)(local_b80 + 0x6f) = uVar28;
      *(undefined8 *)(local_b80 + 8) = uVar6;
      *(undefined8 *)local_b80 = uVar29;
      *(undefined8 *)(local_b80 + 0x18) = uVar8;
      *(undefined8 *)(local_b80 + 0x10) = uVar7;
      *(undefined8 *)(local_b80 + 0x48) = uVar14;
      *(undefined8 *)(local_b80 + 0x40) = uVar12;
      *(undefined8 *)(local_b80 + 0x28) = uVar9;
      *(undefined8 *)(local_b80 + 0x20) = uVar27;
      *(undefined8 *)(local_b80 + 0x38) = uVar11;
      *(undefined8 *)(local_b80 + 0x30) = uVar10;
      local_b80[0x77] = '\0';
                    /* try { // try from 01470560 to 0147056f has its CatchHandler @ 01472150 */
      FUN_014a16d0(&local_650,&local_b90);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if (((ulong)local_b90 & 1) != 0) {
        free(local_b80);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 014705e4 to 0147060f has its CatchHandler @ 01472458 */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_530);
      local_530 = CONCAT44(local_530._4_4_,5);
                    /* try { // try from 01470618 to 0147061f has its CatchHandler @ 0147214c */
      local_ba0 = (char *)FUN_0068b3fc(0x70);
      uVar12 = s_camera_slam_6___0_078317__0_0242_003ba476._97_8_;
      uVar10 = s_camera_slam_6___0_078317__0_0242_003ba476._80_8_;
      uVar9 = s_camera_slam_6___0_078317__0_0242_003ba476._64_8_;
      uVar8 = s_camera_slam_6___0_078317__0_0242_003ba476._24_8_;
      uVar7 = s_camera_slam_6___0_078317__0_0242_003ba476._16_8_;
      uVar6 = s_camera_slam_6___0_078317__0_0242_003ba476._8_8_;
      uVar29 = s_camera_slam_6___0_078317__0_0242_003ba476._0_8_;
      uVar27 = CONCAT71(s_camera_slam_6___0_078317__0_0242_003ba476._89_7_,
                        s_camera_slam_6___0_078317__0_0242_003ba476[0x58]);
      uVar28 = CONCAT17(s_camera_slam_6___0_078317__0_0242_003ba476[0x60],
                        s_camera_slam_6___0_078317__0_0242_003ba476._89_7_);
      uStack_ba8 = _UNK_004170e8;
      local_bb0 = _DAT_004170e0;
      *(undefined8 *)(local_ba0 + 0x48) = s_camera_slam_6___0_078317__0_0242_003ba476._72_8_;
      *(undefined8 *)(local_ba0 + 0x40) = uVar9;
      *(undefined8 *)(local_ba0 + 0x58) = uVar27;
      *(undefined8 *)(local_ba0 + 0x50) = uVar10;
      uVar11 = s_camera_slam_6___0_078317__0_0242_003ba476._56_8_;
      uVar10 = s_camera_slam_6___0_078317__0_0242_003ba476._48_8_;
      uVar9 = s_camera_slam_6___0_078317__0_0242_003ba476._40_8_;
      uVar27 = s_camera_slam_6___0_078317__0_0242_003ba476._32_8_;
      *(undefined8 *)(local_ba0 + 0x61) = uVar12;
      *(undefined8 *)(local_ba0 + 0x59) = uVar28;
      *(undefined8 *)(local_ba0 + 8) = uVar6;
      *(undefined8 *)local_ba0 = uVar29;
      *(undefined8 *)(local_ba0 + 0x18) = uVar8;
      *(undefined8 *)(local_ba0 + 0x10) = uVar7;
      local_ba0[0x69] = '\0';
      *(undefined8 *)(local_ba0 + 0x28) = uVar9;
      *(undefined8 *)(local_ba0 + 0x20) = uVar27;
      *(undefined8 *)(local_ba0 + 0x38) = uVar11;
      *(undefined8 *)(local_ba0 + 0x30) = uVar10;
                    /* try { // try from 0147065c to 0147066b has its CatchHandler @ 0147213c */
      FUN_014a16d0(&local_650,&local_bb0);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_bb0 & 1) != 0) {
        free(local_ba0);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 014706e0 to 0147070b has its CatchHandler @ 01472458 */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_530);
      local_530 = CONCAT44(local_530._4_4_,6);
                    /* try { // try from 01470714 to 0147071b has its CatchHandler @ 01472138 */
      local_bc0 = (char *)FUN_0068b3fc(0x70);
      uVar12 = _UNK_00411658;
      uVar26 = _DAT_00411650;
      uVar10 = s_camera_slam_7__0_054946__0_02420_003baac4._80_8_;
      uVar9 = s_camera_slam_7__0_054946__0_02420_003baac4._64_8_;
      uVar8 = s_camera_slam_7__0_054946__0_02420_003baac4._24_8_;
      uVar7 = s_camera_slam_7__0_054946__0_02420_003baac4._16_8_;
      uVar6 = s_camera_slam_7__0_054946__0_02420_003baac4._8_8_;
      uVar29 = s_camera_slam_7__0_054946__0_02420_003baac4._0_8_;
      uVar27 = CONCAT17(s_camera_slam_7__0_054946__0_02420_003baac4[0x5f],
                        s_camera_slam_7__0_054946__0_02420_003baac4._88_7_);
      uVar28 = CONCAT71(s_camera_slam_7__0_054946__0_02420_003baac4._96_7_,
                        s_camera_slam_7__0_054946__0_02420_003baac4[0x5f]);
      *(undefined8 *)(local_bc0 + 0x48) = s_camera_slam_7__0_054946__0_02420_003baac4._72_8_;
      *(undefined8 *)(local_bc0 + 0x40) = uVar9;
      *(undefined8 *)(local_bc0 + 0x58) = uVar27;
      *(undefined8 *)(local_bc0 + 0x50) = uVar10;
      uVar11 = s_camera_slam_7__0_054946__0_02420_003baac4._56_8_;
      uVar10 = s_camera_slam_7__0_054946__0_02420_003baac4._48_8_;
      uVar9 = s_camera_slam_7__0_054946__0_02420_003baac4._40_8_;
      uVar27 = s_camera_slam_7__0_054946__0_02420_003baac4._32_8_;
      uStack_bc8 = uVar12;
      local_bd0 = uVar26;
      *(undefined8 *)(local_bc0 + 0x5f) = uVar28;
      *(undefined8 *)(local_bc0 + 8) = uVar6;
      *(undefined8 *)local_bc0 = uVar29;
      *(undefined8 *)(local_bc0 + 0x18) = uVar8;
      *(undefined8 *)(local_bc0 + 0x10) = uVar7;
      *(undefined8 *)(local_bc0 + 0x28) = uVar9;
      *(undefined8 *)(local_bc0 + 0x20) = uVar27;
      *(undefined8 *)(local_bc0 + 0x38) = uVar11;
      *(undefined8 *)(local_bc0 + 0x30) = uVar10;
      local_bc0[0x67] = '\0';
                    /* try { // try from 0147075c to 0147076b has its CatchHandler @ 01472128 */
      FUN_014a16d0(&local_650,&local_bd0);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_bd0 & 1) != 0) {
        free(local_bc0);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 014707e0 to 0147080b has its CatchHandler @ 01472458 */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_530);
      local_530 = CONCAT44(local_530._4_4_,7);
                    /* try { // try from 01470814 to 0147081b has its CatchHandler @ 01472124 */
      local_be0 = (char *)FUN_0068b3fc(0x70);
      uVar25 = _UNK_00414b28;
      puVar20 = _DAT_00414b20;
      uVar11 = s_camera_slam_8__0_078317__0_02420_003ba54a._96_8_;
      uVar29 = s_camera_slam_8__0_078317__0_02420_003ba54a._88_8_;
      uVar28 = s_camera_slam_8__0_078317__0_02420_003ba54a._80_8_;
      uVar27 = s_camera_slam_8__0_078317__0_02420_003ba54a._64_8_;
      uVar10 = s_camera_slam_8__0_078317__0_02420_003ba54a._56_8_;
      uVar9 = s_camera_slam_8__0_078317__0_02420_003ba54a._48_8_;
      uVar8 = s_camera_slam_8__0_078317__0_02420_003ba54a._40_8_;
      uVar7 = s_camera_slam_8__0_078317__0_02420_003ba54a._32_8_;
      *(undefined8 *)(local_be0 + 0x48) = s_camera_slam_8__0_078317__0_02420_003ba54a._72_8_;
      *(undefined8 *)(local_be0 + 0x40) = uVar27;
      *(undefined8 *)(local_be0 + 0x58) = uVar29;
      *(undefined8 *)(local_be0 + 0x50) = uVar28;
      uVar6 = s_camera_slam_8__0_078317__0_02420_003ba54a._24_8_;
      uVar29 = s_camera_slam_8__0_078317__0_02420_003ba54a._16_8_;
      uVar28 = s_camera_slam_8__0_078317__0_02420_003ba54a._8_8_;
      uVar27 = s_camera_slam_8__0_078317__0_02420_003ba54a._0_8_;
      uStack_be8 = uVar25;
      local_bf0 = puVar20;
      *(undefined8 *)(local_be0 + 0x60) = uVar11;
      *(undefined8 *)(local_be0 + 8) = uVar28;
      *(undefined8 *)local_be0 = uVar27;
      *(undefined8 *)(local_be0 + 0x18) = uVar6;
      *(undefined8 *)(local_be0 + 0x10) = uVar29;
      *(undefined8 *)(local_be0 + 0x28) = uVar8;
      *(undefined8 *)(local_be0 + 0x20) = uVar7;
      *(undefined8 *)(local_be0 + 0x38) = uVar10;
      *(undefined8 *)(local_be0 + 0x30) = uVar9;
      local_be0[0x68] = '\0';
                    /* try { // try from 0147085c to 0147086b has its CatchHandler @ 01472114 */
      FUN_014a16d0(&local_650,&local_bf0);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if (((ulong)local_bf0 & 1) != 0) {
        free(local_be0);
      }
      uStack_108 = uStack_c8;
      local_110 = local_d0;
      pvStack_f8 = pvStack_b8;
      local_100 = local_c0;
      uStack_e8 = uStack_a8;
      local_f0 = local_b0;
      local_e0 = local_a0;
                    /* try { // try from 014708e0 to 0147090b has its CatchHandler @ 01472458 */
      FUN_01468ee8(auStack_fc0,&local_90,&local_90,&local_110);
      FUN_01472640(auStack_10a0,&local_90,&local_90,&local_530);
      local_af8[0] = 0;
                    /* try { // try from 01470910 to 01470917 has its CatchHandler @ 01472110 */
      local_c00 = (char *)FUN_0068b3fc(0x70);
      uVar11 = s_imu_1___0_06731480__0_04633293__0_003b7dff._80_8_;
      uVar10 = s_imu_1___0_06731480__0_04633293__0_003b7dff._72_8_;
      uVar9 = s_imu_1___0_06731480__0_04633293__0_003b7dff._64_8_;
      uVar8 = s_imu_1___0_06731480__0_04633293__0_003b7dff._24_8_;
      uVar7 = s_imu_1___0_06731480__0_04633293__0_003b7dff._16_8_;
      uVar6 = s_imu_1___0_06731480__0_04633293__0_003b7dff._8_8_;
      uVar29 = s_imu_1___0_06731480__0_04633293__0_003b7dff._0_8_;
      uStack_c08 = uVar12;
      local_c10 = uVar26;
      uVar27 = CONCAT17(s_imu_1___0_06731480__0_04633293__0_003b7dff[0x5f],
                        s_imu_1___0_06731480__0_04633293__0_003b7dff._88_7_);
      uVar28 = CONCAT71(s_imu_1___0_06731480__0_04633293__0_003b7dff._96_7_,
                        s_imu_1___0_06731480__0_04633293__0_003b7dff[0x5f]);
      local_c00[0x67] = '\0';
      *(undefined8 *)(local_c00 + 0x48) = uVar10;
      *(undefined8 *)(local_c00 + 0x40) = uVar9;
      *(undefined8 *)(local_c00 + 0x58) = uVar27;
      *(undefined8 *)(local_c00 + 0x50) = uVar11;
      uVar11 = s_imu_1___0_06731480__0_04633293__0_003b7dff._56_8_;
      uVar10 = s_imu_1___0_06731480__0_04633293__0_003b7dff._48_8_;
      uVar9 = s_imu_1___0_06731480__0_04633293__0_003b7dff._40_8_;
      uVar27 = s_imu_1___0_06731480__0_04633293__0_003b7dff._32_8_;
      *(undefined8 *)(local_c00 + 0x5f) = uVar28;
      *(undefined8 *)(local_c00 + 8) = uVar6;
      *(undefined8 *)local_c00 = uVar29;
      *(undefined8 *)(local_c00 + 0x18) = uVar8;
      *(undefined8 *)(local_c00 + 0x10) = uVar7;
      *(undefined8 *)(local_c00 + 0x28) = uVar9;
      *(undefined8 *)(local_c00 + 0x20) = uVar27;
      *(undefined8 *)(local_c00 + 0x38) = uVar11;
      *(undefined8 *)(local_c00 + 0x30) = uVar10;
                    /* try { // try from 01470950 to 0147095f has its CatchHandler @ 01472100 */
      FUN_014a16d0(&local_650,&local_c10);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if ((local_c10 & 1) != 0) {
        free(local_c00);
      }
      uStack_148 = uStack_c8;
      local_150 = local_d0;
      pvStack_138 = pvStack_b8;
      local_140 = local_c0;
      uStack_128 = uStack_a8;
      local_130 = local_b0;
      local_120 = local_a0;
                    /* try { // try from 014709dc to 01470a23 has its CatchHandler @ 01472458 */
      FUN_01468fc4(auStack_fa8,&local_90,&local_90,&local_150);
      plVar17 = (long *)FUN_0068d428(&puStack_1088,&local_c30,&local_90);
      if (*plVar17 == 0) {
        FUN_01472734(&local_650,&puStack_1088,&local_90,local_af8);
        *local_650 = 0;
        local_650[1] = 0;
        local_650[2] = local_c30;
        *plVar17 = (long)local_650;
        puVar19 = local_650;
        if ((ulong *)*puStack_1088 != (ulong *)0x0) {
          puVar19 = (undefined8 *)*plVar17;
          puStack_1088 = (ulong *)*puStack_1088;
        }
        FUN_0068b434(local_1080,puVar19);
        local_1078 = (void *)((long)local_1078 + 1);
      }
      local_5f0 = (undefined8 *)CONCAT44(local_5f0._4_4_,1);
                    /* try { // try from 01470a68 to 01470a6f has its CatchHandler @ 014720fc */
      local_c20 = (char *)FUN_0068b3fc(0x70);
      uVar11 = s_imu_2__0_06787173__0_04528542__0_003b7d96._96_8_;
      uVar10 = s_imu_2__0_06787173__0_04528542__0_003b7d96._88_8_;
      uVar9 = s_imu_2__0_06787173__0_04528542__0_003b7d96._80_8_;
      uVar8 = s_imu_2__0_06787173__0_04528542__0_003b7d96._72_8_;
      uVar7 = s_imu_2__0_06787173__0_04528542__0_003b7d96._64_8_;
      uVar6 = s_imu_2__0_06787173__0_04528542__0_003b7d96._24_8_;
      uVar29 = s_imu_2__0_06787173__0_04528542__0_003b7d96._16_8_;
      uVar28 = s_imu_2__0_06787173__0_04528542__0_003b7d96._8_8_;
      uVar27 = s_imu_2__0_06787173__0_04528542__0_003b7d96._0_8_;
      uStack_c28 = uVar25;
      local_c30 = puVar20;
      local_c20[0x68] = '\0';
      *(undefined8 *)(local_c20 + 0x48) = uVar8;
      *(undefined8 *)(local_c20 + 0x40) = uVar7;
      *(undefined8 *)(local_c20 + 0x58) = uVar10;
      *(undefined8 *)(local_c20 + 0x50) = uVar9;
      uVar10 = s_imu_2__0_06787173__0_04528542__0_003b7d96._56_8_;
      uVar9 = s_imu_2__0_06787173__0_04528542__0_003b7d96._48_8_;
      uVar8 = s_imu_2__0_06787173__0_04528542__0_003b7d96._40_8_;
      uVar7 = s_imu_2__0_06787173__0_04528542__0_003b7d96._32_8_;
      *(undefined8 *)(local_c20 + 0x60) = uVar11;
      *(undefined8 *)(local_c20 + 8) = uVar28;
      *(undefined8 *)local_c20 = uVar27;
      *(undefined8 *)(local_c20 + 0x18) = uVar6;
      *(undefined8 *)(local_c20 + 0x10) = uVar29;
      *(undefined8 *)(local_c20 + 0x28) = uVar8;
      *(undefined8 *)(local_c20 + 0x20) = uVar7;
      *(undefined8 *)(local_c20 + 0x38) = uVar10;
      *(undefined8 *)(local_c20 + 0x30) = uVar9;
                    /* try { // try from 01470aa8 to 01470ab7 has its CatchHandler @ 014720f8 */
      FUN_014a16d0(&local_650,&local_c30);
      uStack_c8 = uStack_648;
      local_d0 = local_650;
      pvStack_b8 = local_638;
      local_c0 = local_640;
      uStack_a8 = uStack_628;
      local_b0 = local_630;
      local_a0 = local_620;
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      local_90 = (ulong *)CONCAT62(uStack_60e,local_610);
      local_610 = 0;
      local_80 = local_600;
      uStack_88 = uStack_608;
      if (((ulong)local_c30 & 1) != 0) {
        free(local_c20);
      }
      uStack_148 = uStack_c8;
      local_150 = local_d0;
      pvStack_138 = pvStack_b8;
      local_140 = local_c0;
      uStack_128 = uStack_a8;
      local_130 = local_b0;
      local_120 = local_a0;
                    /* try { // try from 01470b2c to 01470b6f has its CatchHandler @ 01472458 */
      FUN_01468fc4(auStack_fa8,&local_90,&local_90,&local_150);
      plVar17 = (long *)FUN_0068d428(&puStack_1088,&local_a38,&local_90);
      if (*plVar17 == 0) {
        FUN_01472734(&local_650,&puStack_1088,&local_90,&local_5f0);
        goto LAB_01471f78;
      }
    }
    if ((local_5d0 & 1) != 0) {
      free(local_5c0);
    }
    if ((uStack_5e8 & 1) != 0) {
      free(local_5d8);
    }
    if ((local_ad8[0] & 1) != 0) {
      free(local_ac8);
    }
    if ((local_af0[0] & 1) != 0) {
      free(local_ae0);
    }
    FUN_00f51cac(auStack_520);
    FUN_00f51cac(auStack_330);
    if (((ulong)local_90 & 1) != 0) {
      free(local_80);
    }
    *(undefined1 *)(param_1 + 0x180) = 0;
    FUN_00ffec14(param_1,&local_10c8);
    *(undefined1 *)(param_1 + 0x180) = 1;
    puVar18 = &local_10c8;
  }
  FUN_00f9cfb8(puVar18);
  FUN_00f9cfb8(&local_f48);
  if ((uStack_da8 & 1) != 0) {
    free(pvStack_d98);
  }
  if ((local_dc0 & 1) != 0) {
    free(local_db0);
  }
  if ((uStack_ce8 & 1) != 0) {
    free(pvStack_cd8);
  }
  if ((local_d00 & 1) != 0) {
    free(local_cf0);
  }
  FUN_00f51cac(auStack_a20);
  FUN_00f51cac(auStack_830);
  if ((local_c48[0] & 1) != 0) {
    free(local_c38);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_01472048:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0147255c  FUN_0147255c  size=96

void FUN_0147255c(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  FUN_01911874(param_1 + 2,param_2 + 2);
                    /* try { // try from 01472598 to 0147259f has its CatchHandler @ 01472624 */
  FUN_00f9b658(param_1 + 5,param_2 + 5);
                    /* try { // try from 014725a8 to 014725ab has its CatchHandler @ 014725bc */
  FUN_00f9bba4(param_1 + 0x1d,param_2 + 0x1d);
  return;
}


// ==== 01472640  FUN_01472640  size=200

undefined1  [16]
FUN_01472640(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_38,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x230);
                    /* try { // try from 0147268c to 01472697 has its CatchHandler @ 01472720 */
    FUN_01911874(puVar4 + 4,param_3);
    uVar2 = *param_4;
    puVar4[9] = param_4[1];
    puVar4[8] = uVar2;
                    /* try { // try from 014726a8 to 014726ab has its CatchHandler @ 01472708 */
    FUN_00f50acc(puVar4 + 10,param_4 + 2);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_38;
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


// ==== 01472734  FUN_01472734  size=212

void FUN_01472734(long *param_1,long param_2,undefined8 param_3,undefined4 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = FUN_0068b3fc(0xf8);
  *param_1 = lVar1;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 01472768 to 01472773 has its CatchHandler @ 01472838 */
  FUN_01911874(lVar1 + 0x20,param_3);
  *(undefined4 *)(lVar1 + 0x38) = *param_4;
                    /* try { // try from 01472784 to 0147278b has its CatchHandler @ 01472820 */
  FUN_01911874(lVar1 + 0x40,param_4 + 2);
                    /* try { // try from 01472794 to 01472797 has its CatchHandler @ 01472808 */
  FUN_01911874(lVar1 + 0x58,param_4 + 8);
  uVar3 = *(undefined8 *)(param_4 + 0x10);
  uVar2 = *(undefined8 *)(param_4 + 0xe);
  *(undefined8 *)(lVar1 + 0x80) = *(undefined8 *)(param_4 + 0x12);
  *(undefined8 *)(lVar1 + 0x78) = uVar3;
  *(undefined8 *)(lVar1 + 0x70) = uVar2;
  uVar3 = *(undefined8 *)(param_4 + 0x16);
  uVar2 = *(undefined8 *)(param_4 + 0x14);
  *(undefined8 *)(lVar1 + 0x98) = *(undefined8 *)(param_4 + 0x18);
  *(undefined8 *)(lVar1 + 0x90) = uVar3;
  *(undefined8 *)(lVar1 + 0x88) = uVar2;
  uVar3 = *(undefined8 *)(param_4 + 0x1c);
  uVar2 = *(undefined8 *)(param_4 + 0x1a);
  *(undefined8 *)(lVar1 + 0xb0) = *(undefined8 *)(param_4 + 0x1e);
  *(undefined8 *)(lVar1 + 0xa8) = uVar3;
  *(undefined8 *)(lVar1 + 0xa0) = uVar2;
  uVar3 = *(undefined8 *)(param_4 + 0x22);
  uVar2 = *(undefined8 *)(param_4 + 0x20);
  *(undefined8 *)(lVar1 + 200) = *(undefined8 *)(param_4 + 0x24);
  *(undefined8 *)(lVar1 + 0xc0) = uVar3;
  *(undefined8 *)(lVar1 + 0xb8) = uVar2;
  uVar3 = *(undefined8 *)(param_4 + 0x28);
  uVar2 = *(undefined8 *)(param_4 + 0x26);
  *(undefined8 *)(lVar1 + 0xe0) = *(undefined8 *)(param_4 + 0x2a);
  *(undefined8 *)(lVar1 + 0xd8) = uVar3;
  *(undefined8 *)(lVar1 + 0xd0) = uVar2;
  uVar3 = *(undefined8 *)(param_4 + 0x2e);
  uVar2 = *(undefined8 *)(param_4 + 0x2c);
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined8 *)(lVar1 + 0xf0) = uVar3;
  *(undefined8 *)(lVar1 + 0xe8) = uVar2;
  return;
}


// ==== 01472850  _INIT_849  size=240

void _INIT_849(void)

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
  DAT_01a19c00 = 0;
  pcStack_68 = FUN_0146f954;
                    /* try { // try from 01472898 to 014728a3 has its CatchHandler @ 01472960 */
  FUN_01466f7c(&DAT_01a19bfe,0x12,&local_70);
  if (&local_70 == (undefined **)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
LAB_014728c8:
    (*pcVar3)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar3 = *(code **)(*local_50 + 0x28);
    goto LAB_014728c8;
  }
  local_70 = puVar2 + 0x10;
  pcStack_68 = FUN_0146f954;
  local_50 = (long *)&local_70;
                    /* try { // try from 014728dc to 014728ef has its CatchHandler @ 01472940 */
  FUN_01466f7c(&DAT_01a19bff,0x13,&local_70);
  if (&local_70 == (undefined **)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_01472918;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_01472918:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01472988  FUN_01472988  size=3524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01472988(long param_1,int *param_2,undefined1 *param_3)

{
  undefined1 *__n;
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  void *pvVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int *piVar15;
  int *piVar17;
  int *piVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined8 local_5a0;
  byte local_598;
  undefined1 uStack_597;
  undefined2 uStack_596;
  undefined8 uStack_590;
  undefined1 *local_588;
  int *local_580;
  void **ppvStack_578;
  void *local_570;
  undefined8 local_568;
  undefined8 *puStack_560;
  undefined8 local_558;
  undefined8 local_550;
  undefined8 *puStack_548;
  undefined8 local_540;
  undefined8 local_538;
  undefined8 *puStack_530;
  undefined8 local_528;
  undefined8 local_520;
  undefined8 *puStack_518;
  undefined8 local_510;
  undefined8 local_508;
  undefined8 *puStack_500;
  undefined8 local_4f8;
  undefined8 local_4f0;
  undefined8 *puStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 *local_4d0;
  undefined8 local_4c8;
  undefined8 local_4c0;
  undefined4 local_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 *local_498;
  undefined8 local_490;
  long local_488;
  undefined8 *local_480;
  undefined8 local_478;
  undefined8 local_470;
  undefined8 *puStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 *local_450;
  undefined8 local_448;
  undefined8 local_440;
  undefined8 *puStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined4 local_420 [2];
  ulong local_418;
  undefined8 local_410;
  void *local_408;
  undefined4 local_400 [2];
  ulong local_3f8;
  ulong uStack_3f0;
  undefined1 *local_3e8;
  int *piStack_3e0;
  void **local_3d8;
  void *pvStack_3d0;
  undefined8 local_3c8;
  undefined8 *puStack_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 *puStack_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined8 *puStack_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 *puStack_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined8 *puStack_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 *puStack_348;
  ulong local_340;
  undefined8 uStack_338;
  void *local_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined4 local_2f0 [4];
  undefined1 auStack_2e0 [480];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 local_f0 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_78;
  int *piVar16;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  __n = param_3;
  if (&DAT_0000000a < param_3) {
    __n = &DAT_0000000b;
  }
  if (__n == (undefined1 *)0x0) {
    if (param_3 != &DAT_0000000b) goto LAB_014729fc;
  }
  else {
    iVar12 = memcmp(param_2,"EVT1_BMI085",(size_t)__n);
    if ((param_3 != &DAT_0000000b) || (iVar12 != 0)) {
LAB_014729fc:
      puVar20 = param_3;
      if ((undefined1 *)0xc < param_3) {
        puVar20 = (undefined1 *)0xd;
      }
      if (puVar20 == (undefined1 *)0x0) {
        if (param_3 != (undefined1 *)0xd) goto LAB_01472a34;
      }
      else {
        iVar12 = memcmp(param_2,&DAT_003b46f5,(size_t)puVar20);
        if ((param_3 != (undefined1 *)0xd) || (iVar12 != 0)) {
LAB_01472a34:
          puVar20 = param_3;
          if ((undefined1 *)0x3 < param_3) {
            puVar20 = (undefined1 *)0x4;
          }
          if (puVar20 == (undefined1 *)0x0) {
            if (param_3 != (undefined1 *)0x4) goto LAB_014733c8;
          }
          else {
            iVar12 = memcmp(param_2,&DAT_003b68a6,(size_t)puVar20);
            if ((param_3 != (undefined1 *)0x4) || (iVar12 != 0)) {
LAB_014733c8:
              *(undefined1 *)(param_1 + 0x180) = 0;
              goto LAB_014736f0;
            }
          }
        }
      }
    }
  }
  FUN_01679bd0(local_2f0);
  auVar26 = NEON_fmov(0xbff0000000000000,8);
  pvStack_3d0 = (void *)0x0;
  local_3d8 = (void **)0x0;
  piStack_3e0 = (int *)0x0;
  local_3e8 = (undefined1 *)0x0;
  uStack_3f0 = 0;
  local_3f8 = 0;
  puStack_390 = auVar26._8_8_;
  local_398 = auVar26._0_8_;
  local_350 = local_398;
  puStack_348 = puStack_390;
  if (__n == (undefined1 *)0x0) {
    if (param_3 == &DAT_0000000b) goto LAB_01472ac0;
LAB_01472ad8:
                    /* try { // try from 01472ad8 to 01472ae3 has its CatchHandler @ 0147375c */
    FUN_016d36a4(&local_5a0);
  }
  else {
    iVar12 = memcmp(param_2,"EVT1_BMI085",(size_t)__n);
    if ((param_3 != &DAT_0000000b) || (iVar12 != 0)) goto LAB_01472ad8;
LAB_01472ac0:
                    /* try { // try from 01472ac0 to 01472acb has its CatchHandler @ 0147374c */
    FUN_016d357c(&local_5a0);
  }
  local_400[0] = (undefined4)local_5a0;
  if ((local_3f8 & 1) != 0) {
    free(local_3e8);
  }
  local_3f8 = (ulong)local_598;
  local_3e8 = local_588;
  uStack_3f0 = uStack_590;
  local_598 = 0;
  uStack_597 = 0;
  if (((ulong)piStack_3e0 & 1) != 0) {
    free(pvStack_3d0);
  }
  uVar9 = local_358;
  uVar8 = local_370;
  puVar7 = puStack_378;
  uVar6 = local_380;
  uVar5 = local_3a0;
  puVar14 = puStack_3a8;
  uVar4 = local_3b0;
  uVar22 = local_3b8;
  puVar21 = puStack_3c0;
  uVar3 = local_3c8;
  puVar13 = puStack_500;
  uVar2 = local_508;
  pvStack_3d0 = local_570;
  local_3d8 = ppvStack_578;
  piStack_3e0 = local_580;
  puStack_3c0 = puStack_560;
  local_3c8 = local_568;
  local_3b8 = local_558;
  puStack_3a8 = puStack_548;
  local_3b0 = local_550;
  local_3a0 = local_540;
  local_388 = local_528;
  puStack_390 = puStack_530;
  local_398 = local_538;
  puStack_378 = puStack_518;
  local_380 = local_520;
  local_370 = local_510;
  puStack_560 = puVar21;
  local_568 = uVar3;
  local_558 = uVar22;
  puStack_548 = puVar14;
  local_550 = uVar4;
  local_580 = (int *)((ulong)local_580 & 0xffffffffffff0000);
  local_540 = uVar5;
  puStack_518 = puVar7;
  local_520 = uVar6;
  local_510 = uVar8;
  puStack_500 = puStack_360;
  local_508 = local_368;
  puStack_360 = puVar13;
  local_368 = uVar2;
  local_358 = local_4f8;
  local_4f8 = uVar9;
  puStack_348 = puStack_4e8;
  local_350 = local_4f0;
  if ((local_598 & 1) != 0) {
    free(local_588);
  }
  local_4b8 = 3;
  local_5a0 = 3;
  ppvStack_578 = &local_570;
  local_580 = (int *)0x0;
  puStack_560 = &local_558;
  local_558 = 0;
  puStack_548 = &local_540;
  local_550 = 0;
  puStack_530 = &local_528;
  local_528 = 0;
  puStack_518 = &local_510;
  local_520 = 0;
  puStack_500 = &local_4f8;
  local_4f8 = 0;
  puStack_4e8 = &local_4e0;
  local_4f0 = 0;
  local_4d0 = &local_4c8;
  local_4c8 = 0;
  local_498 = &local_490;
  local_4a0 = 0;
  local_480 = &local_478;
  local_478 = 0;
  puStack_468 = &local_460;
  local_470 = 0;
  local_450 = &local_448;
  local_448 = 0;
  puStack_438 = &local_430;
  local_420[0] = 0;
  local_410 = 0;
  local_408 = (void *)0x0;
  local_418 = 0;
  uStack_590 = 0;
  local_588 = (undefined1 *)0x0;
  local_570 = (void *)0x0;
  local_568 = 0;
  local_540 = 0;
  local_538 = 0;
  local_510 = 0;
  local_508 = 0;
  local_4e0 = 0;
  uStack_4d8 = 0;
  local_4c0 = 0;
  local_4b0 = 0;
  uStack_4a8 = 0;
  local_490 = 0;
  local_488 = 0;
  local_460 = 0;
  uStack_458 = 0;
  local_430 = 0;
  uStack_428 = 0;
  local_440 = 0;
  local_598 = 1;
  uStack_597 = 0;
  uStack_596 = 0;
  if (param_3 < &DAT_00000017) {
    uStack_590._0_1_ = 0;
  }
  else {
                    /* try { // try from 01472cb8 to 014732ff has its CatchHandler @ 014737d4 */
    FUN_0191195c(&uStack_590,0x16,param_3 + -0x16,0,0,0,0);
  }
  piVar17 = local_580;
  if (((byte)uStack_590 & 1) == 0) {
    piVar17 = (int *)((long)&uStack_590 + 1);
  }
  piVar16 = param_2;
  if ((param_3 < &DAT_00000020) ||
     ((piVar17 < (int *)((long)param_2 + (long)param_3) &&
      (param_2 < (int *)((long)piVar17 + (long)param_3))))) {
LAB_01472d60:
    do {
      piVar15 = (int *)((long)piVar16 + 1);
      piVar18 = (int *)((long)piVar17 + 1);
      *(char *)piVar17 = (char)*piVar16;
      piVar16 = piVar15;
      piVar17 = piVar18;
    } while ((int *)((long)param_2 + (long)param_3) != piVar15);
  }
  else {
    puVar19 = (undefined1 *)((ulong)param_3 & 0xffffffffffffffe0);
    piVar16 = param_2 + 4;
    piVar18 = (int *)((long)piVar17 + (long)puVar19);
    piVar17 = piVar17 + 4;
    puVar20 = puVar19;
    do {
      piVar15 = piVar16 + -2;
      uVar22 = *(undefined8 *)(piVar16 + -4);
      uVar2 = *(undefined8 *)piVar16;
      uVar3 = *(undefined8 *)(piVar16 + 2);
      piVar16 = piVar16 + 8;
      puVar20 = puVar20 + -0x20;
      *(undefined8 *)(piVar17 + -2) = *(undefined8 *)piVar15;
      *(undefined8 *)(piVar17 + -4) = uVar22;
      *(undefined8 *)(piVar17 + 2) = uVar3;
      *(undefined8 *)piVar17 = uVar2;
      piVar17 = piVar17 + 8;
    } while (puVar20 != (undefined1 *)0x0);
    piVar16 = (int *)((long)param_2 + (long)puVar19);
    piVar17 = piVar18;
    if (param_3 != puVar19) goto LAB_01472d60;
  }
  *(undefined1 *)piVar18 = 0;
  puVar20 = param_3;
  if ((uStack_590 & 1) == 0) {
    uStack_590 = CONCAT71(uStack_590._1_7_,(char)((int)param_3 << 1));
    puVar20 = local_588;
  }
  local_588 = puVar20;
  local_2f0[0] = 0;
  FUN_0146729c(&ppvStack_578,&DAT_003b838d,local_2f0);
  local_2f0[0] = 1;
  FUN_0146729c(&ppvStack_578,&DAT_003b7aa9,local_2f0);
  local_2f0[0] = 2;
  FUN_0146729c(&ppvStack_578,&DAT_003b6643,local_2f0);
  local_2f0[0] = 3;
  FUN_0146729c(&ppvStack_578,&DAT_003b611d,local_2f0);
  local_400[0] = 0;
  FUN_014676dc(&puStack_560,"imu",local_400);
  local_420[0] = 0;
  FUN_01912490(&local_418,"Bosch BMM150");
  FUN_0146d378(&puStack_548,&DAT_0039b726,local_420);
  puVar20 = param_3;
  if ((undefined1 *)0xc < param_3) {
    puVar20 = (undefined1 *)0xd;
  }
  if (puVar20 == (undefined1 *)0x0) {
    if (param_3 != (undefined1 *)0xd) goto LAB_01472e74;
LAB_01472ea0:
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_338 = _UNK_004144f8;
    local_340 = _DAT_004144f0;
    uStack_a8 = 0x3ff0000000000000;
    local_90 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    local_330 = (void *)0x0;
    local_b0 = 0;
    uStack_320 = _UNK_0040ffd8;
    local_328 = _DAT_0040ffd0;
    local_318 = 0;
    local_310 = 0;
    uStack_308 = 0;
    local_300 = 0xbff0000000000000;
    FUN_00706090(&local_100,&local_340);
    local_90 = 0xbfb142dcf4623d0c;
    uStack_b8 = uStack_f8;
    local_c0 = local_100;
    uStack_a8 = local_f0._8_8_;
    local_b0 = local_f0._0_8_;
    uStack_98 = _UNK_004130c8;
    local_a0 = _DAT_004130c0;
    FUN_014679c8(&local_480,"imu",&local_c0);
  }
  else {
    iVar12 = memcmp(param_2,&DAT_003b46f5,(size_t)puVar20);
    if ((param_3 == (undefined1 *)0xd) && (iVar12 == 0)) goto LAB_01472ea0;
LAB_01472e74:
    puVar20 = param_3;
    if ((undefined1 *)0x3 < param_3) {
      puVar20 = (undefined1 *)0x4;
    }
    if (puVar20 == (undefined1 *)0x0) {
      if (param_3 == (undefined1 *)0x4) goto LAB_01472ea0;
    }
    else {
      iVar12 = memcmp(param_2,&DAT_003b68a6,(size_t)puVar20);
      if ((param_3 == (undefined1 *)0x4) && (iVar12 == 0)) goto LAB_01472ea0;
    }
    if (__n == (undefined1 *)0x0) {
      if (param_3 != &DAT_0000000b) goto LAB_014733d8;
    }
    else {
      iVar12 = memcmp(param_2,"EVT1_BMI085",(size_t)__n);
      if ((param_3 != &DAT_0000000b) || (iVar12 != 0)) {
LAB_014733d8:
                    /* try { // try from 014733d8 to 014733f3 has its CatchHandler @ 014737d4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Not implemented yet...",0x16);
      }
    }
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_338 = _UNK_004144f8;
    local_340 = _DAT_004144f0;
    uStack_a8 = 0x3ff0000000000000;
    local_90 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    local_330 = (void *)0x0;
    local_b0 = 0;
    uStack_320 = _UNK_0040ffd8;
    local_328 = _DAT_0040ffd0;
    local_318 = 0;
    local_310 = 0;
    uStack_308 = 0;
    local_300 = 0xbff0000000000000;
    FUN_00706090(&local_100,&local_340);
    local_90 = 0xbfb143d89ce4a7b5;
    uStack_b8 = uStack_f8;
    local_c0 = local_100;
    uStack_a8 = local_f0._8_8_;
    local_b0 = local_f0._0_8_;
    uStack_98 = _UNK_004154b8;
    local_a0 = _DAT_004154b0;
    FUN_014679c8(&local_480,"imu",&local_c0);
  }
  uStack_a8 = 0x3ff0000000000000;
  uStack_338 = _UNK_00412868;
  local_340 = _DAT_00412860;
  local_330 = (void *)0xbfd4888c02953e06;
  uStack_320 = _UNK_00416768;
  local_328 = _DAT_00416760;
  local_318 = 0xbfeb74860ee9b01a;
  uStack_b8 = 0;
  local_c0 = 0;
  local_90 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_b0 = 0;
  uStack_308 = _UNK_00414258;
  local_310 = _DAT_00414250;
  local_300 = 0xbfd9acf1a05b0f96;
  FUN_00706090(&local_100,&local_340);
  local_90 = 0xbfb02ebb658276f9;
  uStack_b8 = uStack_f8;
  local_c0 = local_100;
  uStack_a8 = local_f0._8_8_;
  local_b0 = local_f0._0_8_;
  uStack_98 = _UNK_00413e48;
  local_a0 = _DAT_00413e40;
  FUN_014674f8(&local_498,&DAT_003b838d,&local_c0);
  local_330 = (void *)0x3fe4e5b67bf05e60;
  uStack_338 = _UNK_004146a8;
  local_340 = _DAT_004146a0;
  uStack_320 = DAT_00412d10._8_8_;
  local_328 = (undefined8)DAT_00412d10;
  local_318 = 0xbf80128b5de42cf9;
  uStack_308 = _UNK_004159a8;
  local_310 = _DAT_004159a0;
  local_300 = 0xbfe83ba705aefdb8;
  FUN_00706090(&local_100,&local_340);
  uStack_b8 = uStack_f8;
  local_c0 = local_100;
  uStack_a8 = local_f0._8_8_;
  local_b0 = local_f0._0_8_;
  uStack_98 = _UNK_004159b8;
  local_a0 = _DAT_004159b0;
  local_90 = 0xbfb187f37ee83d6c;
  FUN_014674f8(&local_498,&DAT_003b7aa9,&local_c0);
  local_330 = (void *)0x3fe4e5b67bf05e60;
  uStack_338 = _UNK_00414268;
  local_340 = _DAT_00414260;
  uStack_320 = DAT_00412d20._8_8_;
  local_328 = (undefined8)DAT_00412d20;
  local_318 = 0x3f80128b5de42cf9;
  uStack_308 = _UNK_004130d8;
  local_310 = _DAT_004130d0;
  local_300 = 0xbfe83ba705aefdb8;
  FUN_00706090(&local_100,&local_340);
  uStack_b8 = uStack_f8;
  local_c0 = local_100;
  uStack_a8 = local_f0._8_8_;
  local_b0 = local_f0._0_8_;
  uStack_98 = _UNK_00416368;
  local_a0 = _DAT_00416360;
  local_90 = 0xbfb187f3bf54ea12;
  FUN_014674f8(&local_498,&DAT_003b6643,&local_c0);
  local_330 = (void *)0xbfd4888c02953e06;
  uStack_338 = _UNK_00410e78;
  local_340 = _DAT_00410e70;
  uStack_320 = DAT_004159c0._8_8_;
  local_328 = (undefined8)DAT_004159c0;
  local_318 = 0x3feb74860ee9b01a;
  uStack_308 = _UNK_00414fd8;
  local_310 = _DAT_00414fd0;
  local_300 = 0xbfd9acf1a05b0f96;
  FUN_00706090(&local_100,&local_340);
  uStack_b8 = uStack_f8;
  local_c0 = local_100;
  uStack_a8 = local_f0._8_8_;
  local_b0 = local_f0._0_8_;
  uStack_98 = _UNK_004159d8;
  local_a0 = _DAT_004159d0;
  local_90 = 0xbfb02ebb658276f9;
  FUN_014674f8(&local_498,&DAT_003b611d,&local_c0);
  if ((param_3 == (undefined1 *)0x4) && (*param_2 == 0x32545645)) {
    local_340 = CONCAT26(local_340._6_2_,0x316d616308);
                    /* try { // try from 0147333c to 0147335f has its CatchHandler @ 01473770 */
    puVar13 = (undefined8 *)FUN_0068d428(&local_498,&local_c0,&local_340);
    puVar21 = (undefined8 *)*puVar13;
    if (puVar21 == (undefined8 *)0x0) {
      puVar21 = (undefined8 *)FUN_0068b3fc(0x80);
      pvVar11 = local_330;
      uVar2 = uStack_338;
      uVar10 = local_340;
      puVar21[0xd] = 0;
      puVar21[0xc] = 0;
      puVar21[0xf] = 0;
      puVar21[0xe] = 0;
      puVar21[9] = 0;
      puVar21[8] = 0;
      puVar21[0xb] = 0;
      puVar21[10] = 0;
      puVar21[0xb] = 0x3ff0000000000000;
      puVar21[0xc] = 0;
      local_330 = (void *)0x0;
      uStack_338 = 0;
      puVar21[6] = pvVar11;
      local_340 = 0;
      *puVar21 = 0;
      puVar21[1] = 0;
      puVar21[0xd] = 0;
      puVar21[0xe] = 0;
      puVar21[5] = uVar2;
      puVar21[4] = uVar10;
      puVar21[2] = local_c0;
      *puVar13 = puVar21;
      puVar14 = puVar21;
      if ((undefined8 *)*local_498 != (undefined8 *)0x0) {
        puVar14 = (undefined8 *)*puVar13;
        local_498 = (undefined8 *)*local_498;
      }
      FUN_0068b434(local_490,puVar14);
      local_488 = local_488 + 1;
    }
    dVar25 = DAT_00418110;
    dVar23 = (double)puVar21[8];
    dVar24 = (double)puVar21[9];
    dVar28 = (double)puVar21[10];
    dVar27 = (double)puVar21[0xb];
    dVar29 = dVar23 * 0.0;
    dVar31 = dVar24 * 0.0;
    dVar33 = dVar28 * 0.0;
    dVar34 = (dVar24 + dVar27 * 0.0 + DAT_00418110 * dVar23) - dVar33;
    dVar32 = (dVar29 + dVar27 + DAT_00418110 * dVar28) - dVar31;
    dVar35 = ((dVar27 * DAT_00418110 - dVar29) - dVar31) - dVar28;
    dVar30 = (dVar29 - dVar31) + (dVar29 - dVar31);
    dVar36 = (dVar31 - dVar33) + (dVar31 - dVar33);
    dVar37 = (dVar33 - dVar29) + (dVar33 - dVar29);
    dVar31 = (dVar27 * 0.0 + DAT_00418110 * dVar24 + dVar33) - dVar23;
    dVar29 = SQRT(dVar32 * dVar32 + dVar34 * dVar34 + dVar35 * dVar35 + dVar31 * dVar31);
    puVar21[9] = dVar31 / dVar29;
    puVar21[8] = dVar34 / dVar29;
    puVar21[0xb] = dVar35 / dVar29;
    puVar21[10] = dVar32 / dVar29;
    puVar21[0xd] = (double)puVar21[0xd] +
                   dVar37 * dVar27 + 0.0 + (dVar28 * dVar36 - dVar30 * dVar23);
    puVar21[0xc] = (double)puVar21[0xc] +
                   dVar36 * dVar27 + 0.0 + (dVar24 * dVar30 - dVar28 * dVar37);
    puVar21[0xe] = (double)puVar21[0xe] +
                   dVar30 * dVar27 + 0.0 + (dVar23 * dVar37 - dVar24 * dVar36);
    if ((local_340 & 1) != 0) {
      free(local_330);
    }
    local_340 = CONCAT26(local_340._6_2_,0x326d616308);
                    /* try { // try from 01473510 to 01473533 has its CatchHandler @ 0147376c */
    puVar13 = (undefined8 *)FUN_0068d428(&local_498,&local_c0,&local_340);
    puVar21 = (undefined8 *)*puVar13;
    if (puVar21 == (undefined8 *)0x0) {
      puVar21 = (undefined8 *)FUN_0068b3fc(0x80);
      pvVar11 = local_330;
      uVar2 = uStack_338;
      uVar10 = local_340;
      puVar21[0xd] = 0;
      puVar21[0xc] = 0;
      puVar21[0xf] = 0;
      puVar21[0xe] = 0;
      puVar21[9] = 0;
      puVar21[8] = 0;
      puVar21[0xb] = 0;
      puVar21[10] = 0;
      puVar21[0xb] = 0x3ff0000000000000;
      puVar21[0xc] = 0;
      local_330 = (void *)0x0;
      uStack_338 = 0;
      puVar21[6] = pvVar11;
      local_340 = 0;
      *puVar21 = 0;
      puVar21[1] = 0;
      puVar21[0xd] = 0;
      puVar21[0xe] = 0;
      puVar21[5] = uVar2;
      puVar21[4] = uVar10;
      puVar21[2] = local_c0;
      *puVar13 = puVar21;
      puVar14 = puVar21;
      if ((undefined8 *)*local_498 != (undefined8 *)0x0) {
        puVar14 = (undefined8 *)*puVar13;
        local_498 = (undefined8 *)*local_498;
      }
      FUN_0068b434(local_490,puVar14);
      local_488 = local_488 + 1;
    }
    dVar23 = (double)puVar21[8];
    dVar24 = (double)puVar21[9];
    dVar27 = (double)puVar21[10];
    dVar29 = (double)puVar21[0xb];
    dVar28 = dVar23 * 0.0;
    dVar31 = dVar24 * 0.0;
    dVar33 = dVar27 * 0.0;
    dVar34 = (dVar28 + dVar29 + dVar25 * dVar27) - dVar31;
    dVar30 = (dVar24 + dVar29 * 0.0 + dVar25 * dVar23) - dVar33;
    dVar35 = ((dVar29 * dVar25 - dVar28) - dVar31) - dVar27;
    dVar32 = (dVar28 - dVar31) + (dVar28 - dVar31);
    dVar31 = (dVar31 - dVar33) + (dVar31 - dVar33);
    dVar36 = (dVar33 - dVar28) + (dVar33 - dVar28);
    dVar28 = (dVar29 * 0.0 + dVar25 * dVar24 + dVar33) - dVar23;
    dVar25 = SQRT(dVar34 * dVar34 + dVar30 * dVar30 + dVar35 * dVar35 + dVar28 * dVar28);
    puVar21[9] = dVar28 / dVar25;
    puVar21[8] = dVar30 / dVar25;
    puVar21[0xb] = dVar35 / dVar25;
    puVar21[10] = dVar34 / dVar25;
    puVar21[0xd] = (double)puVar21[0xd] +
                   dVar36 * dVar29 + 0.0 + (dVar27 * dVar31 - dVar32 * dVar23);
    puVar21[0xc] = (double)puVar21[0xc] +
                   dVar31 * dVar29 + 0.0 + (dVar24 * dVar32 - dVar27 * dVar36);
    puVar21[0xe] = (double)puVar21[0xe] +
                   dVar32 * dVar29 + 0.0 + (dVar23 * dVar36 - dVar24 * dVar31);
    if ((local_340 & 1) != 0) {
      free(local_330);
    }
  }
  local_4b8 = 1;
                    /* try { // try from 0147369c to 014736a7 has its CatchHandler @ 014737d4 */
  FUN_01912490(&local_4b0,"imu");
  *(undefined1 *)(param_1 + 0x180) = 0;
  FUN_00ffec14(param_1,&local_5a0);
  *(undefined1 *)(param_1 + 0x180) = 1;
  FUN_00f9cfb8(&local_5a0);
  if ((local_418 & 1) != 0) {
    free(local_408);
  }
  if (((ulong)piStack_3e0 & 1) != 0) {
    free(pvStack_3d0);
  }
  if (((byte)local_3f8 & 1) != 0) {
    free(local_3e8);
  }
  FUN_00f51cac(auStack_2e0);
LAB_014736f0:
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0147380c  _INIT_850  size=156

void _INIT_850(void)

{
  long lVar1;
  code *pcVar2;
  undefined *local_60;
  code *pcStack_58;
  long *local_40;
  long local_28;
  
  local_40 = (long *)&local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_60 = PTR_DAT_019a57c8 + 0x10;
  DAT_01a19c08 = 0;
  pcStack_58 = FUN_01472988;
                    /* try { // try from 01473850 to 0147385b has its CatchHandler @ 014738a8 */
  FUN_01466f7c(&DAT_01a19c06,1,&local_60);
  if (&local_60 == (undefined **)local_40) {
    pcVar2 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_01473884;
    pcVar2 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar2)();
LAB_01473884:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


