// module-slam part 107 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b90ca0  FUN_00b90ca0  [none]
//   00b93218  FUN_00b93218  [none]
//   00b93300  FUN_00b93300  [none]
//   00b93428  FUN_00b93428  [none]
//   00b93580  FUN_00b93580  [none]
//   00b9364c  FUN_00b9364c  [none]
//   00b940e8  FUN_00b940e8  [none]
//   00b941b0  FUN_00b941b0  [none]
//   00b941e8  FUN_00b941e8  [none]
//   00b9420c  FUN_00b9420c  [none]
//   00b94358  FUN_00b94358  [none]
//   00b945f8  FUN_00b945f8  [none]
//   00b946e0  FUN_00b946e0  [none]
//   00b94934  FUN_00b94934  [none]
//   00b9493c  FUN_00b9493c  [none]
//   00b949c0  FUN_00b949c0  [none]
//   00b94a00  FUN_00b94a00  [none]
//   00b94af0  FUN_00b94af0  [none]
//   00b94bf4  FUN_00b94bf4  [none]
//   00b94c98  FUN_00b94c98  [none]
//   00b94d70  FUN_00b94d70  [none]
//   00b94e2c  FUN_00b94e2c  [none]
//   00b955b0  FUN_00b955b0  [none]
//   00b95754  FUN_00b95754  [none]
//   00b95878  FUN_00b95878  [none]
//   00b95c44  FUN_00b95c44  [none]
//   00b95cbc  FUN_00b95cbc  [none]
//   00b96648  FUN_00b96648  [none]
//   00b96978  FUN_00b96978  [none]
//   00b96b28  FUN_00b96b28  [none]
//   00b96b44  FUN_00b96b44  [none]
//   00b96bec  FUN_00b96bec  [none]
//   00b96c90  FUN_00b96c90  [none]
//   00b96d34  FUN_00b96d34  [none]
//   00b96de0  FUN_00b96de0  [none]
//   00b9706c  FUN_00b9706c  [none]
//   00b97184  FUN_00b97184  [none]
//   00b97294  FUN_00b97294  [none]

// ==== 00b90ca0  FUN_00b90ca0  size=7680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b90ca0(long param_1,byte *param_2)

{
  byte *pbVar1;
  float *pfVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined *puVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  float *pfVar17;
  double dVar18;
  byte local_f10 [8];
  ulong local_f08;
  void *local_f00;
  undefined4 *local_ef8;
  undefined8 local_ef0;
  undefined8 uStack_ee8;
  undefined8 local_ed8;
  undefined4 local_ed0 [2];
  ulong local_ec8;
  undefined8 uStack_ec0;
  void *local_eb8;
  ulong local_eb0;
  undefined8 uStack_ea8;
  void *local_ea0;
  uint local_e98;
  char cStack_e94;
  char cStack_e93;
  char cStack_e92;
  char cStack_e91;
  char local_e90;
  undefined1 uStack_e8f;
  undefined1 uStack_e8e;
  undefined1 uStack_e8d;
  int iStack_e8c;
  void *local_e88;
  long local_e80;
  long lStack_e78;
  undefined4 local_e70;
  undefined1 auStack_de8 [152];
  undefined4 *local_d50;
  long local_d48;
  ulong uStack_d40;
  long local_d38;
  long lStack_d30;
  undefined4 local_d28;
  undefined *local_d10;
  code *local_d08;
  undefined2 local_d00;
  undefined6 local_cfc;
  undefined2 uStack_cf6;
  undefined6 uStack_cf4;
  undefined4 local_cec;
  undefined8 local_ce8;
  undefined8 local_ce0;
  undefined4 local_cc8 [2];
  long local_cc0;
  long local_cb8;
  long local_cb0;
  undefined4 local_c98 [2];
  undefined1 local_c90;
  char local_c8f [8];
  char acStack_c87 [8];
  undefined2 local_c7f;
  undefined1 local_c7d;
  undefined4 local_c68 [2];
  long local_c60;
  long local_c58;
  long local_c50;
  undefined4 local_c38 [2];
  undefined1 local_c30;
  char local_c2f [8];
  char acStack_c27 [8];
  undefined1 local_c1f;
  undefined4 local_c08 [2];
  long local_c00;
  long local_bf8;
  long local_bf0;
  undefined4 local_bd8 [2];
  undefined1 local_bd0;
  char local_bcf [8];
  char acStack_bc7 [8];
  undefined4 local_bbf;
  undefined1 local_bbb;
  undefined4 local_ba8 [2];
  long local_ba0;
  long local_b98;
  long local_b90;
  undefined4 local_b78 [2];
  undefined1 local_b70;
  char local_b6f [8];
  char acStack_b67 [5];
  char acStack_b62 [3];
  char acStack_b5f [5];
  undefined1 local_b5a;
  undefined4 local_b48 [2];
  long local_b40;
  long local_b38;
  long local_b30;
  undefined4 local_b18 [2];
  undefined8 local_b10;
  undefined8 uStack_b08;
  char *local_b00;
  undefined4 local_ae8 [2];
  long local_ae0;
  long local_ad8;
  long local_ad0;
  undefined4 local_ab8 [2];
  undefined1 local_ab0;
  char local_aaf [8];
  undefined7 uStack_aa7;
  char cStack_aa0;
  undefined3 uStack_a9f;
  undefined1 local_a9c;
  undefined4 local_a88 [2];
  long local_a80;
  long local_a78;
  long local_a70;
  undefined4 local_a58 [2];
  undefined1 local_a50;
  char local_a4f [8];
  undefined7 uStack_a47;
  char cStack_a40;
  undefined3 uStack_a3f;
  undefined1 local_a3c;
  undefined1 auStack_a28 [48];
  undefined4 local_9f8 [2];
  undefined1 local_9f0;
  char local_9ef [8];
  undefined7 uStack_9e7;
  char cStack_9e0;
  undefined3 uStack_9df;
  undefined1 local_9dc;
  undefined1 auStack_9c8 [48];
  undefined4 local_998 [2];
  undefined1 local_990;
  char local_98f [7];
  char cStack_988;
  char acStack_987 [7];
  undefined1 local_980;
  undefined4 local_968 [2];
  long local_960;
  long local_958;
  long local_950;
  undefined4 local_938 [2];
  undefined8 local_930;
  undefined8 uStack_928;
  char *local_920;
  undefined4 local_908 [2];
  long local_900;
  long local_8f8;
  long local_8f0;
  undefined4 local_8d8 [2];
  undefined8 local_8d0;
  undefined8 uStack_8c8;
  char *local_8c0;
  undefined4 local_8a8 [2];
  long local_8a0;
  long local_898;
  long local_890;
  undefined4 local_878 [2];
  undefined8 local_870;
  undefined8 uStack_868;
  char *local_860;
  undefined4 local_848 [2];
  long local_840;
  long local_838;
  long local_830;
  undefined4 local_818 [2];
  undefined8 local_810;
  undefined8 uStack_808;
  char *local_800;
  undefined4 local_7e8 [2];
  long local_7e0;
  long local_7d8;
  long local_7d0;
  undefined4 local_7b8 [2];
  undefined8 local_7b0;
  undefined8 uStack_7a8;
  char *local_7a0;
  undefined4 local_788 [2];
  long local_780;
  long local_778;
  long local_770;
  undefined4 local_758 [2];
  undefined8 local_750;
  undefined8 uStack_748;
  char *local_740;
  undefined4 local_728 [2];
  long local_720;
  long local_718;
  long local_710;
  undefined4 local_6f8 [2];
  undefined1 local_6f0;
  char local_6ef [8];
  undefined7 uStack_6e7;
  char cStack_6e0;
  undefined3 uStack_6df;
  undefined1 local_6dc;
  undefined4 local_6c8 [2];
  long local_6c0;
  long local_6b8;
  long local_6b0;
  undefined4 local_698 [2];
  undefined1 local_690;
  char local_68f [8];
  char acStack_687 [8];
  undefined2 local_67f;
  undefined4 local_668 [2];
  long local_660;
  long local_658;
  long local_650;
  undefined4 local_638 [2];
  undefined1 local_630;
  char local_62f [8];
  char acStack_627 [8];
  undefined2 local_61f;
  undefined4 local_608 [2];
  long local_600;
  long local_5f8;
  long local_5f0;
  undefined4 local_5d8 [2];
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  char *local_5c0;
  undefined4 local_5a8 [2];
  long local_5a0;
  long local_598;
  long local_590;
  undefined4 local_578 [2];
  undefined1 local_570;
  undefined7 local_56f;
  char cStack_568;
  undefined3 uStack_567;
  undefined1 local_564;
  undefined4 local_548 [2];
  long local_540;
  long local_538;
  long local_530;
  undefined4 local_518 [2];
  undefined1 local_510;
  undefined7 local_50f;
  char cStack_508;
  undefined3 uStack_507;
  undefined1 local_504;
  undefined4 local_4e8 [2];
  long local_4e0;
  long local_4d8;
  long local_4d0;
  undefined4 local_4b8 [2];
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  char *local_4a0;
  undefined4 local_488 [2];
  long local_480;
  long local_478;
  long local_470;
  undefined4 local_458 [2];
  undefined1 local_450;
  char local_44f [5];
  char acStack_44a [3];
  char acStack_447 [5];
  undefined1 local_442;
  undefined4 local_428 [2];
  long local_420;
  long local_418;
  long local_410;
  undefined4 local_3f8 [2];
  undefined1 local_3f0;
  char local_3ef [8];
  char acStack_3e7 [8];
  undefined4 local_3df;
  undefined1 local_3db;
  undefined4 local_3c8 [2];
  long local_3c0;
  long local_3b8;
  long local_3b0;
  undefined4 local_398 [2];
  undefined1 local_390;
  char local_38f [8];
  undefined7 uStack_387;
  char cStack_380;
  undefined3 uStack_37f;
  undefined1 local_37c;
  undefined4 local_368 [2];
  long local_360;
  long local_358;
  long local_350;
  undefined4 local_338 [2];
  undefined1 local_330;
  char local_32f [8];
  char acStack_327 [6];
  char acStack_321 [2];
  char acStack_31f [6];
  undefined1 local_319;
  undefined4 local_308 [2];
  long local_300;
  long local_2f8;
  long local_2f0;
  undefined4 local_2d8 [2];
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  char *local_2c0;
  undefined4 local_2a8 [2];
  long local_2a0;
  ulong local_298;
  long local_290;
  long local_288;
  undefined4 local_280;
  undefined1 auStack_278 [48];
  undefined4 local_248 [2];
  undefined1 local_240;
  undefined8 local_23f;
  undefined1 local_237;
  undefined1 auStack_218 [48];
  undefined4 local_1e8 [2];
  undefined1 local_1e0;
  undefined7 local_1df;
  char cStack_1d8;
  undefined3 uStack_1d7;
  undefined1 local_1d4;
  undefined4 *local_1b8;
  long local_1b0;
  ulong local_1a8;
  long local_1a0;
  long local_198;
  undefined4 local_190;
  undefined4 local_188 [2];
  ulong local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 local_158 [2];
  undefined1 local_150;
  char local_14f [8];
  char acStack_147 [8];
  undefined1 local_13f;
  undefined4 local_128 [2];
  ulong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_f8 [2];
  undefined1 local_f0;
  char local_ef [8];
  undefined4 local_e7;
  undefined1 local_e3;
  int local_c8 [2];
  undefined8 local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  puVar13 = PTR_PTR_0199d6f8;
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_0199d6f8 + 0x10) & 0xf)) {
    uVar16 = *(ulong *)(param_2 + 8);
    pbVar1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar1 = param_2 + 1;
      uVar16 = (ulong)(*param_2 >> 1);
    }
    FUN_0069cf20(PTR_PTR_0199d6f8,3,"serilaizing map merge metrics to {}",0x23,pbVar1,uVar16);
  }
  local_98[0] = 5;
  local_b0 = 0;
  local_b8 = 0;
  local_c0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  local_70 = 0x3f800000;
  local_c8[0] = 1;
  pfVar17 = *(float **)(param_1 + 0x1f0);
  pfVar2 = *(float **)(param_1 + 0x1f8);
  if (pfVar17 != pfVar2) {
    dVar18 = (double)*pfVar17;
    local_e90 = SUB81(dVar18,0);
    uStack_e8f = (undefined1)((ulong)dVar18 >> 8);
    uStack_e8e = (undefined1)((ulong)dVar18 >> 0x10);
    uStack_e8d = (undefined1)((ulong)dVar18 >> 0x18);
    iStack_e8c = (int)((ulong)dVar18 >> 0x20);
    while( true ) {
      uVar16 = local_b8;
      local_e98 = 3;
      pfVar17 = pfVar17 + 1;
      if (local_b8 < local_b0) {
        FUN_0147d688(local_b8,&local_e98);
        local_b8 = uVar16 + 0x30;
      }
      else {
                    /* try { // try from 00b90da4 to 00b90daf has its CatchHandler @ 00b93208 */
        FUN_00b9420c(&local_c0,&local_e98);
      }
      FUN_0147da84(&local_e98);
      if (pfVar2 == pfVar17) break;
      local_e98 = 3;
      dVar18 = (double)*pfVar17;
      local_e90 = SUB81(dVar18,0);
      uStack_e8f = (undefined1)((ulong)dVar18 >> 8);
      uStack_e8e = (undefined1)((ulong)dVar18 >> 0x10);
      uStack_e8d = (undefined1)((ulong)dVar18 >> 0x18);
      iStack_e8c = (int)((ulong)dVar18 >> 0x20);
      if (local_c8[0] != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b90de8 to 00b90deb has its CatchHandler @ 00b9320c */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
      }
    }
  }
  local_f8[0] = 6;
  local_f0 = 0x18;
  local_e7 = 0x64695f61;
  local_ef[0] = s_base_gaia_id_003a756a[0];
  local_ef[1] = s_base_gaia_id_003a756a[1];
  local_ef[2] = s_base_gaia_id_003a756a[2];
  local_ef[3] = s_base_gaia_id_003a756a[3];
  local_ef[4] = s_base_gaia_id_003a756a[4];
  local_ef[5] = s_base_gaia_id_003a756a[5];
  local_ef[6] = s_base_gaia_id_003a756a[6];
  local_ef[7] = s_base_gaia_id_003a756a[7];
  local_e3 = 0;
                    /* try { // try from 00b90e1c to 00b90e27 has its CatchHandler @ 00b92e64 */
  FUN_01911874(&local_eb0,param_1);
  uStack_118 = uStack_ea8;
  local_120 = local_eb0;
  local_128[0] = 6;
  local_eb0 = 0;
  uStack_ea8 = 0;
  local_110 = local_ea0;
  local_ea0 = (void *)0x0;
                    /* try { // try from 00b90e48 to 00b90e57 has its CatchHandler @ 00b92e5c */
  FUN_00b93218(&local_d50,local_f8,local_128);
  local_158[0] = 6;
  local_150 = 0x20;
  acStack_147[0] = s_incoming_gaia_id_003a7559[8];
  acStack_147[1] = s_incoming_gaia_id_003a7559[9];
  acStack_147[2] = s_incoming_gaia_id_003a7559[10];
  acStack_147[3] = s_incoming_gaia_id_003a7559[0xb];
  acStack_147[4] = s_incoming_gaia_id_003a7559[0xc];
  acStack_147[5] = s_incoming_gaia_id_003a7559[0xd];
  acStack_147[6] = s_incoming_gaia_id_003a7559[0xe];
  acStack_147[7] = s_incoming_gaia_id_003a7559[0xf];
  local_14f[0] = s_incoming_gaia_id_003a7559[0];
  local_14f[1] = s_incoming_gaia_id_003a7559[1];
  local_14f[2] = s_incoming_gaia_id_003a7559[2];
  local_14f[3] = s_incoming_gaia_id_003a7559[3];
  local_14f[4] = s_incoming_gaia_id_003a7559[4];
  local_14f[5] = s_incoming_gaia_id_003a7559[5];
  local_14f[6] = s_incoming_gaia_id_003a7559[6];
  local_14f[7] = s_incoming_gaia_id_003a7559[7];
  local_13f = 0;
                    /* try { // try from 00b90e80 to 00b90e87 has its CatchHandler @ 00b92e54 */
  FUN_01911874(&local_ec8,param_1 + 0x18);
  uStack_178 = uStack_ec0;
  local_180 = local_ec8;
  local_188[0] = 6;
  local_ec8 = 0;
  uStack_ec0 = 0;
  local_170 = local_eb8;
  local_eb8 = (void *)0x0;
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b928e8 to 00b928eb has its CatchHandler @ 00b93100 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_1b8 = local_158;
                    /* try { // try from 00b90ec0 to 00b90ed7 has its CatchHandler @ 00b93100 */
  lVar14 = FUN_00b94358(&local_d48,local_158,"",&local_1b8,local_2a8);
  FUN_0147dbac(lVar14 + 0x40,local_188);
  local_e88 = (void *)uStack_d40;
  lVar14 = local_d48;
  local_d48 = 0;
  uStack_d40 = 0;
  local_e98 = 5;
  local_e90 = (char)lVar14;
  uStack_e8f = (undefined1)((ulong)lVar14 >> 8);
  uStack_e8e = (undefined1)((ulong)lVar14 >> 0x10);
  uStack_e8d = (undefined1)((ulong)lVar14 >> 0x18);
  iStack_e8c = (int)((ulong)lVar14 >> 0x20);
  local_e80 = local_d38;
  lStack_e78 = lStack_d30;
  local_e70 = local_d28;
  if (lStack_d30 != 0) {
    uVar16 = *(ulong *)(local_d38 + 8);
    if (((ulong)local_e88 & (long)local_e88 - 1U) == 0) {
      uVar16 = uVar16 & (long)local_e88 - 1U;
    }
    else if (local_e88 <= uVar16) {
      uVar4 = 0;
      if (local_e88 != (void *)0x0) {
        uVar4 = uVar16 / (ulong)local_e88;
      }
      uVar16 = uVar16 - uVar4 * (long)local_e88;
    }
    *(long **)(lVar14 + uVar16 * 8) = &local_e80;
    local_d38 = 0;
    lStack_d30 = 0;
  }
                    /* try { // try from 00b90f48 to 00b90f5b has its CatchHandler @ 00b92e44 */
  uVar15 = FUN_0147e128(local_98,"metadata","");
  FUN_0147dbac(uVar15,&local_e98);
  FUN_0147da84(&local_e98);
  FUN_0147da84(local_188);
  if ((local_ec8 & 1) != 0) {
    free(local_eb8);
  }
  FUN_0147da84(local_158);
  FUN_0147da84(&local_d50);
  FUN_0147da84(local_128);
  if ((local_eb0 & 1) != 0) {
    free(local_ea0);
  }
  FUN_0147da84(local_f8);
  local_ed0[0] = *(undefined4 *)(param_1 + 0xa8);
  local_ed8 = *(undefined8 *)(param_1 + 0xa0);
  uStack_ee8 = *(undefined8 *)(param_1 + 0x98);
  local_ef0 = *(undefined8 *)(param_1 + 0x90);
  local_1e8[0] = 6;
  local_1e0 = 0x16;
  local_1df = (undefined7)
              CONCAT35(s_incoming_map_alignment_mse_trans_00390734._32_3_,
                       CONCAT23(s_incoming_map_alignment_mse_trans_00390734._30_2_,
                                s_incoming_map_alignment_mse_trans_00390734._27_3_));
  _cStack_1d8 = CONCAT31(0x6e6f69,SUB31(s_incoming_map_alignment_mse_trans_00390734._32_3_,2));
  local_1d4 = 0;
                    /* try { // try from 00b91008 to 00b91013 has its CatchHandler @ 00b92e38 */
  FUN_00b93300(auStack_218,&local_ed8,(ulong)&local_ed8 | 4,local_ed0);
                    /* try { // try from 00b91014 to 00b91023 has its CatchHandler @ 00b92e30 */
  FUN_00b93218(&local_e98,local_1e8,auStack_218);
  local_248[0] = 6;
  local_240 = 0x10;
  local_23f = 0x6e6f697461746f72;
  local_237 = 0;
                    /* try { // try from 00b91060 to 00b9106b has its CatchHandler @ 00b92e28 */
  FUN_00b93428(auStack_278,(ulong)&local_ef0 | 0xc,&local_ef0,(ulong)&local_ef0 | 4,
               (ulong)&local_ef0 | 8);
  if (local_e98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b928f8 to 00b928fb has its CatchHandler @ 00b930d4 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_d50 = local_248;
                    /* try { // try from 00b91088 to 00b9109f has its CatchHandler @ 00b930d4 */
  lVar14 = FUN_00b94358(&local_e90,local_248,"",&local_d50,local_2a8);
  FUN_0147dbac(lVar14 + 0x40,auStack_278);
  local_1a8 = (ulong)local_e88;
  local_1b0 = CONCAT44(iStack_e8c,
                       CONCAT13(uStack_e8d,CONCAT12(uStack_e8e,CONCAT11(uStack_e8f,local_e90))));
  local_e90 = '\0';
  uStack_e8f = 0;
  uStack_e8e = 0;
  uStack_e8d = 0;
  iStack_e8c = 0;
  local_e88 = (void *)0x0;
  local_1b8 = (undefined4 *)CONCAT44(local_1b8._4_4_,5);
  local_1a0 = local_e80;
  local_198 = lStack_e78;
  local_190 = local_e70;
  if (lStack_e78 != 0) {
    uVar16 = *(ulong *)(local_e80 + 8);
    if ((local_1a8 & local_1a8 - 1) == 0) {
      uVar16 = uVar16 & local_1a8 - 1;
    }
    else if (local_1a8 <= uVar16) {
      uVar4 = 0;
      if (local_1a8 != 0) {
        uVar4 = uVar16 / local_1a8;
      }
      uVar16 = uVar16 - uVar4 * local_1a8;
    }
    *(long **)(local_1b0 + uVar16 * 8) = &local_1a0;
    local_e80 = 0;
    lStack_e78 = 0;
  }
  FUN_0147da84(auStack_278);
  FUN_0147da84(local_248);
  FUN_0147da84(&local_e98);
  FUN_0147da84(auStack_218);
  FUN_0147da84(local_1e8);
  local_2d8[0] = 6;
  local_2d0 = 0;
                    /* try { // try from 00b9114c to 00b91153 has its CatchHandler @ 00b92e20 */
  local_2c0 = (char *)FUN_0068b3fc(0x20);
  uVar12 = _UNK_00416ed8;
  uVar9 = _DAT_00416ed0;
  uVar8 = s_mm_merged_matched_inlier_points_00378608._3_8_;
  uVar7 = CONCAT44(s_mm_merged_matched_inlier_points_00378608._19_4_,
                   s_mm_merged_matched_inlier_points_00378608._15_4_);
  uVar15 = CONCAT44(s_mm_merged_matched_inlier_points_00378608._15_4_,
                    s_mm_merged_matched_inlier_points_00378608._11_4_);
  uStack_2c8 = _UNK_00416ed8;
  local_2d0 = _DAT_00416ed0;
  *(undefined8 *)(local_2c0 + 0x14) = s_mm_merged_matched_inlier_points_00378608._23_8_;
  *(undefined8 *)(local_2c0 + 0xc) = uVar7;
  *(undefined8 *)(local_2c0 + 8) = uVar15;
  *(undefined8 *)local_2c0 = uVar8;
  local_2c0[0x1c] = '\0';
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  local_e98 = 4;
  local_e90 = (char)uVar3;
  uStack_e8f = (undefined1)((uint)uVar3 >> 8);
  uStack_e8e = (undefined1)((uint)uVar3 >> 0x10);
  uStack_e8d = (undefined1)((uint)uVar3 >> 0x18);
  iStack_e8c = 0;
                    /* try { // try from 00b91194 to 00b9119b has its CatchHandler @ 00b92e14 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b911a0 to 00b911a7 has its CatchHandler @ 00b92e00 */
  FUN_0147d494(lVar14,&local_e98);
  local_2f8 = lVar14 + 0x30;
  local_308[0] = 1;
  local_300 = lVar14;
  local_2f0 = local_2f8;
  FUN_0147da84(&local_e98);
                    /* try { // try from 00b911c8 to 00b911d7 has its CatchHandler @ 00b92df8 */
  FUN_00b93218(&local_d50,local_2d8,local_308);
  local_338[0] = 6;
  local_330 = 0x2c;
  acStack_327[0] = s_mm_merged_adjacent_points_003785ee[0xb];
  acStack_327[1] = s_mm_merged_adjacent_points_003785ee[0xc];
  acStack_327[2] = s_mm_merged_adjacent_points_003785ee[0xd];
  acStack_327[3] = s_mm_merged_adjacent_points_003785ee[0xe];
  acStack_327[4] = s_mm_merged_adjacent_points_003785ee[0xf];
  acStack_327[5] = s_mm_merged_adjacent_points_003785ee[0x10];
  local_32f[0] = s_mm_merged_adjacent_points_003785ee[3];
  local_32f[1] = s_mm_merged_adjacent_points_003785ee[4];
  local_32f[2] = s_mm_merged_adjacent_points_003785ee[5];
  local_32f[3] = s_mm_merged_adjacent_points_003785ee[6];
  local_32f[4] = s_mm_merged_adjacent_points_003785ee[7];
  local_32f[5] = s_mm_merged_adjacent_points_003785ee[8];
  local_32f[6] = s_mm_merged_adjacent_points_003785ee[9];
  local_32f[7] = s_mm_merged_adjacent_points_003785ee[10];
  acStack_321[0] = s_mm_merged_adjacent_points_003785ee[0x11];
  acStack_321[1] = s_mm_merged_adjacent_points_003785ee[0x12];
  acStack_31f[0] = s_mm_merged_adjacent_points_003785ee[0x13];
  acStack_31f[1] = s_mm_merged_adjacent_points_003785ee[0x14];
  acStack_31f[2] = s_mm_merged_adjacent_points_003785ee[0x15];
  acStack_31f[3] = s_mm_merged_adjacent_points_003785ee[0x16];
  acStack_31f[4] = s_mm_merged_adjacent_points_003785ee[0x17];
  acStack_31f[5] = s_mm_merged_adjacent_points_003785ee[0x18];
  local_319 = 0;
  uVar3 = *(undefined4 *)(param_1 + 100);
  local_e98 = 4;
  local_e90 = (char)uVar3;
  uStack_e8f = (undefined1)((uint)uVar3 >> 8);
  uStack_e8e = (undefined1)((uint)uVar3 >> 0x10);
  uStack_e8d = (undefined1)((uint)uVar3 >> 0x18);
  iStack_e8c = 0;
                    /* try { // try from 00b91214 to 00b9121b has its CatchHandler @ 00b92dec */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91220 to 00b91227 has its CatchHandler @ 00b92dd8 */
  FUN_0147d494(lVar14,&local_e98);
  local_358 = lVar14 + 0x30;
  local_368[0] = 1;
  local_360 = lVar14;
  local_350 = local_358;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92908 to 00b9290b has its CatchHandler @ 00b930cc */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_338;
  cStack_e94 = (char)((ulong)local_338 >> 0x20);
  cStack_e93 = (char)((ulong)local_338 >> 0x28);
  cStack_e92 = (char)((ulong)local_338 >> 0x30);
  cStack_e91 = (char)((ulong)local_338 >> 0x38);
                    /* try { // try from 00b91264 to 00b9127f has its CatchHandler @ 00b930cc */
  lVar14 = FUN_00b94358(&local_d48,local_338,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_368);
  local_398[0] = 6;
  local_390 = 0x26;
  uStack_387 = (undefined7)s_merged_total_points_003786b0._8_8_;
  _cStack_380 = CONCAT31(0x73746e,SUB81(s_merged_total_points_003786b0._8_8_,7));
  local_38f[0] = s_merged_total_points_003786b0[0];
  local_38f[1] = s_merged_total_points_003786b0[1];
  local_38f[2] = s_merged_total_points_003786b0[2];
  local_38f[3] = s_merged_total_points_003786b0[3];
  local_38f[4] = s_merged_total_points_003786b0[4];
  local_38f[5] = s_merged_total_points_003786b0[5];
  local_38f[6] = s_merged_total_points_003786b0[6];
  local_38f[7] = s_merged_total_points_003786b0[7];
  local_37c = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x68);
  local_e98 = 4;
  local_e90 = (char)uVar3;
  uStack_e8f = (undefined1)((uint)uVar3 >> 8);
  uStack_e8e = (undefined1)((uint)uVar3 >> 0x10);
  uStack_e8d = (undefined1)((uint)uVar3 >> 0x18);
  iStack_e8c = 0;
                    /* try { // try from 00b912d0 to 00b912d7 has its CatchHandler @ 00b92dcc */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b912dc to 00b912e3 has its CatchHandler @ 00b92db8 */
  FUN_0147d494(lVar14,&local_e98);
  local_3b8 = lVar14 + 0x30;
  local_3c8[0] = 1;
  local_3c0 = lVar14;
  local_3b0 = local_3b8;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92918 to 00b9291b has its CatchHandler @ 00b930c4 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_398;
  cStack_e94 = (char)((ulong)local_398 >> 0x20);
  cStack_e93 = (char)((ulong)local_398 >> 0x28);
  cStack_e92 = (char)((ulong)local_398 >> 0x30);
  cStack_e91 = (char)((ulong)local_398 >> 0x38);
                    /* try { // try from 00b91318 to 00b91333 has its CatchHandler @ 00b930c4 */
  lVar14 = FUN_00b94358(&local_d48,local_398,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_3c8);
  local_3f8[0] = 6;
  local_3f0 = 0x28;
  local_3df = 0x73746e69;
  acStack_3e7[0] = s_mm_final_map_num_points_00378698[0xb];
  acStack_3e7[1] = s_mm_final_map_num_points_00378698[0xc];
  acStack_3e7[2] = s_mm_final_map_num_points_00378698[0xd];
  acStack_3e7[3] = s_mm_final_map_num_points_00378698[0xe];
  acStack_3e7[4] = s_mm_final_map_num_points_00378698[0xf];
  acStack_3e7[5] = s_mm_final_map_num_points_00378698[0x10];
  acStack_3e7[6] = s_mm_final_map_num_points_00378698[0x11];
  acStack_3e7[7] = s_mm_final_map_num_points_00378698[0x12];
  local_3ef[0] = s_mm_final_map_num_points_00378698[3];
  local_3ef[1] = s_mm_final_map_num_points_00378698[4];
  local_3ef[2] = s_mm_final_map_num_points_00378698[5];
  local_3ef[3] = s_mm_final_map_num_points_00378698[6];
  local_3ef[4] = s_mm_final_map_num_points_00378698[7];
  local_3ef[5] = s_mm_final_map_num_points_00378698[8];
  local_3ef[6] = s_mm_final_map_num_points_00378698[9];
  local_3ef[7] = s_mm_final_map_num_points_00378698[10];
  local_3db = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  local_e98 = 4;
  local_e90 = (char)uVar3;
  uStack_e8f = (undefined1)((uint)uVar3 >> 8);
  uStack_e8e = (undefined1)((uint)uVar3 >> 0x10);
  uStack_e8d = (undefined1)((uint)uVar3 >> 0x18);
  iStack_e8c = 0;
                    /* try { // try from 00b91380 to 00b91387 has its CatchHandler @ 00b92dac */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b9138c to 00b91393 has its CatchHandler @ 00b92d98 */
  FUN_0147d494(lVar14,&local_e98);
  local_418 = lVar14 + 0x30;
  local_428[0] = 1;
  local_420 = lVar14;
  local_410 = local_418;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92928 to 00b9292b has its CatchHandler @ 00b930bc */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_3f8;
  cStack_e94 = (char)((ulong)local_3f8 >> 0x20);
  cStack_e93 = (char)((ulong)local_3f8 >> 0x28);
  cStack_e92 = (char)((ulong)local_3f8 >> 0x30);
  cStack_e91 = (char)((ulong)local_3f8 >> 0x38);
                    /* try { // try from 00b913c8 to 00b913e3 has its CatchHandler @ 00b930bc */
  lVar14 = FUN_00b94358(&local_d48,local_3f8,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_428);
  local_458[0] = 6;
  local_450 = 0x1a;
  local_44f[0] = s_merge_success_0037948e[0];
  local_44f[1] = s_merge_success_0037948e[1];
  local_44f[2] = s_merge_success_0037948e[2];
  local_44f[3] = s_merge_success_0037948e[3];
  local_44f[4] = s_merge_success_0037948e[4];
  acStack_44a[0] = s_merge_success_0037948e[5];
  acStack_44a[1] = s_merge_success_0037948e[6];
  acStack_44a[2] = s_merge_success_0037948e[7];
  acStack_447[0] = s_merge_success_0037948e[8];
  acStack_447[1] = s_merge_success_0037948e[9];
  acStack_447[2] = s_merge_success_0037948e[10];
  acStack_447[3] = s_merge_success_0037948e[0xb];
  acStack_447[4] = s_merge_success_0037948e[0xc];
  local_442 = 0;
  local_e90 = *(char *)(param_1 + 0x70);
  uStack_e8f = 0;
  uStack_e8e = 0;
  uStack_e8d = 0;
  iStack_e8c = 0;
  local_e98 = 2;
                    /* try { // try from 00b91430 to 00b91437 has its CatchHandler @ 00b92d8c */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b9143c to 00b91443 has its CatchHandler @ 00b92d78 */
  FUN_0147d494(lVar14,&local_e98);
  local_478 = lVar14 + 0x30;
  local_488[0] = 1;
  local_480 = lVar14;
  local_470 = local_478;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92938 to 00b9293b has its CatchHandler @ 00b93200 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_458;
  cStack_e94 = (char)((ulong)local_458 >> 0x20);
  cStack_e93 = (char)((ulong)local_458 >> 0x28);
  cStack_e92 = (char)((ulong)local_458 >> 0x30);
  cStack_e91 = (char)((ulong)local_458 >> 0x38);
                    /* try { // try from 00b91478 to 00b914b3 has its CatchHandler @ 00b93200 */
  lVar14 = FUN_00b94358(&local_d48,local_458,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_488);
  local_4b8[0] = 6;
  local_4b0 = 0;
  local_4a0 = (char *)FUN_0068b3fc(0x20);
  uVar7 = s_map_optimization_success_00379411._8_8_;
  uVar15 = s_map_optimization_success_00379411._0_8_;
  uStack_4a8 = _UNK_0040fb98;
  local_4b0 = _DAT_0040fb90;
  *(undefined8 *)(local_4a0 + 0x10) = s_map_optimization_success_00379411._16_8_;
  *(undefined8 *)(local_4a0 + 8) = uVar7;
  *(undefined8 *)local_4a0 = uVar15;
  local_4a0[0x18] = '\0';
  local_e90 = *(char *)(param_1 + 0x71);
  uStack_e8f = 0;
  uStack_e8e = 0;
  uStack_e8d = 0;
  iStack_e8c = 0;
  local_e98 = 2;
                    /* try { // try from 00b914f8 to 00b914ff has its CatchHandler @ 00b92d6c */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91504 to 00b9150b has its CatchHandler @ 00b92d58 */
  FUN_0147d494(lVar14,&local_e98);
  local_4d8 = lVar14 + 0x30;
  local_4e8[0] = 1;
  local_4e0 = lVar14;
  local_4d0 = local_4d8;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92948 to 00b9294b has its CatchHandler @ 00b930b4 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_4b8;
  cStack_e94 = (char)((ulong)local_4b8 >> 0x20);
  cStack_e93 = (char)((ulong)local_4b8 >> 0x28);
  cStack_e92 = (char)((ulong)local_4b8 >> 0x30);
  cStack_e91 = (char)((ulong)local_4b8 >> 0x38);
                    /* try { // try from 00b91540 to 00b9155b has its CatchHandler @ 00b930b4 */
  lVar14 = FUN_00b94358(&local_d48,local_4b8,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_4e8);
  local_518[0] = 6;
  local_510 = 0x16;
  local_50f = (undefined7)s_mm_num_matches_0037cffe._3_8_;
  _cStack_508 = CONCAT31(0x736568,SUB81(s_mm_num_matches_0037cffe._3_8_,7));
  local_504 = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  local_e98 = 4;
  local_e90 = (char)uVar3;
  uStack_e8f = (undefined1)((uint)uVar3 >> 8);
  uStack_e8e = (undefined1)((uint)uVar3 >> 0x10);
  uStack_e8d = (undefined1)((uint)uVar3 >> 0x18);
  iStack_e8c = 0;
                    /* try { // try from 00b915a8 to 00b915af has its CatchHandler @ 00b92d4c */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b915b4 to 00b915bb has its CatchHandler @ 00b92d38 */
  FUN_0147d494(lVar14,&local_e98);
  local_538 = lVar14 + 0x30;
  local_548[0] = 1;
  local_540 = lVar14;
  local_530 = local_538;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92958 to 00b9295b has its CatchHandler @ 00b930ac */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_518;
  cStack_e94 = (char)((ulong)local_518 >> 0x20);
  cStack_e93 = (char)((ulong)local_518 >> 0x28);
  cStack_e92 = (char)((ulong)local_518 >> 0x30);
  cStack_e91 = (char)((ulong)local_518 >> 0x38);
                    /* try { // try from 00b915f0 to 00b9160b has its CatchHandler @ 00b930ac */
  lVar14 = FUN_00b94358(&local_d48,local_518,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_548);
  local_578[0] = 6;
  local_570 = 0x16;
  local_56f = (undefined7)s_map_tracking_total_num_inliers_0037a1d8._19_8_;
  _cStack_568 = CONCAT31(0x737265,SUB81(s_map_tracking_total_num_inliers_0037a1d8._19_8_,7));
  local_564 = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x78);
  local_e98 = 4;
  local_e90 = (char)uVar3;
  uStack_e8f = (undefined1)((uint)uVar3 >> 8);
  uStack_e8e = (undefined1)((uint)uVar3 >> 0x10);
  uStack_e8d = (undefined1)((uint)uVar3 >> 0x18);
  iStack_e8c = 0;
                    /* try { // try from 00b91658 to 00b9165f has its CatchHandler @ 00b92d2c */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91664 to 00b9166b has its CatchHandler @ 00b92d18 */
  FUN_0147d494(lVar14,&local_e98);
  local_598 = lVar14 + 0x30;
  local_5a8[0] = 1;
  local_5a0 = lVar14;
  local_590 = local_598;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92968 to 00b9296b has its CatchHandler @ 00b931f8 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_578;
  cStack_e94 = (char)((ulong)local_578 >> 0x20);
  cStack_e93 = (char)((ulong)local_578 >> 0x28);
  cStack_e92 = (char)((ulong)local_578 >> 0x30);
  cStack_e91 = (char)((ulong)local_578 >> 0x38);
                    /* try { // try from 00b916a0 to 00b916db has its CatchHandler @ 00b931f8 */
  lVar14 = FUN_00b94358(&local_d48,local_578,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_5a8);
  local_5d8[0] = 6;
  local_5d0 = 0;
  local_5c0 = (char *)FUN_0068b3fc(0x30);
  uVar11 = _UNK_00411928;
  uVar10 = _DAT_00411920;
  uVar8 = s_mm_num_inliers_after_duplicate_r_00394d04._27_8_;
  uVar7 = s_mm_num_inliers_after_duplicate_r_00394d04._19_8_;
  uVar15 = s_mm_num_inliers_after_duplicate_r_00394d04._3_8_;
  uStack_5c8 = _UNK_00411928;
  local_5d0 = _DAT_00411920;
  *(undefined8 *)(local_5c0 + 8) = s_mm_num_inliers_after_duplicate_r_00394d04._11_8_;
  *(undefined8 *)local_5c0 = uVar15;
  *(undefined8 *)(local_5c0 + 0x18) = uVar8;
  *(undefined8 *)(local_5c0 + 0x10) = uVar7;
  local_5c0[0x1f] = 'o';
  local_5c0[0x20] = 'v';
  local_5c0[0x21] = 'a';
  local_5c0[0x22] = 'l';
  local_5c0[0x23] = '\0';
  uVar3 = *(undefined4 *)(param_1 + 0x7c);
  local_e98 = 4;
  local_e90 = (char)uVar3;
  uStack_e8f = (undefined1)((uint)uVar3 >> 8);
  uStack_e8e = (undefined1)((uint)uVar3 >> 0x10);
  uStack_e8d = (undefined1)((uint)uVar3 >> 0x18);
  iStack_e8c = 0;
                    /* try { // try from 00b91724 to 00b9172b has its CatchHandler @ 00b92d0c */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91730 to 00b91737 has its CatchHandler @ 00b92cf8 */
  FUN_0147d494(lVar14,&local_e98);
  local_5f8 = lVar14 + 0x30;
  local_608[0] = 1;
  local_600 = lVar14;
  local_5f0 = local_5f8;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92978 to 00b9297b has its CatchHandler @ 00b930a4 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_5d8;
  cStack_e94 = (char)((ulong)local_5d8 >> 0x20);
  cStack_e93 = (char)((ulong)local_5d8 >> 0x28);
  cStack_e92 = (char)((ulong)local_5d8 >> 0x30);
  cStack_e91 = (char)((ulong)local_5d8 >> 0x38);
                    /* try { // try from 00b9176c to 00b91787 has its CatchHandler @ 00b930a4 */
  lVar14 = FUN_00b94358(&local_d48,local_5d8,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_608);
  local_638[0] = 6;
  local_630 = 0x22;
  local_61f = 0x73;
  acStack_627[0] = s_reloc_final_ransac_iterations_0037ad84[0x14];
  acStack_627[1] = s_reloc_final_ransac_iterations_0037ad84[0x15];
  acStack_627[2] = s_reloc_final_ransac_iterations_0037ad84[0x16];
  acStack_627[3] = s_reloc_final_ransac_iterations_0037ad84[0x17];
  acStack_627[4] = s_reloc_final_ransac_iterations_0037ad84[0x18];
  acStack_627[5] = s_reloc_final_ransac_iterations_0037ad84[0x19];
  acStack_627[6] = s_reloc_final_ransac_iterations_0037ad84[0x1a];
  acStack_627[7] = s_reloc_final_ransac_iterations_0037ad84[0x1b];
  local_62f[0] = s_reloc_final_ransac_iterations_0037ad84[0xc];
  local_62f[1] = s_reloc_final_ransac_iterations_0037ad84[0xd];
  local_62f[2] = s_reloc_final_ransac_iterations_0037ad84[0xe];
  local_62f[3] = s_reloc_final_ransac_iterations_0037ad84[0xf];
  local_62f[4] = s_reloc_final_ransac_iterations_0037ad84[0x10];
  local_62f[5] = s_reloc_final_ransac_iterations_0037ad84[0x11];
  local_62f[6] = s_reloc_final_ransac_iterations_0037ad84[0x12];
  local_62f[7] = s_reloc_final_ransac_iterations_0037ad84[0x13];
  uVar3 = *(undefined4 *)(param_1 + 0x80);
  local_e98 = 4;
  local_e90 = (char)uVar3;
  uStack_e8f = (undefined1)((uint)uVar3 >> 8);
  uStack_e8e = (undefined1)((uint)uVar3 >> 0x10);
  uStack_e8d = (undefined1)((uint)uVar3 >> 0x18);
  iStack_e8c = 0;
                    /* try { // try from 00b917cc to 00b917d3 has its CatchHandler @ 00b92cec */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b917d8 to 00b917df has its CatchHandler @ 00b92cd8 */
  FUN_0147d494(lVar14,&local_e98);
  local_658 = lVar14 + 0x30;
  local_668[0] = 1;
  local_660 = lVar14;
  local_650 = local_658;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92988 to 00b9298b has its CatchHandler @ 00b9309c */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_638;
  cStack_e94 = (char)((ulong)local_638 >> 0x20);
  cStack_e93 = (char)((ulong)local_638 >> 0x28);
  cStack_e92 = (char)((ulong)local_638 >> 0x30);
  cStack_e91 = (char)((ulong)local_638 >> 0x38);
                    /* try { // try from 00b91814 to 00b9182f has its CatchHandler @ 00b9309c */
  lVar14 = FUN_00b94358(&local_d48,local_638,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_668);
  local_698[0] = 6;
  local_690 = 0x22;
  local_67f = 0x73;
  acStack_687[0] = s_mm_alignment_success_00379387[0xb];
  acStack_687[1] = s_mm_alignment_success_00379387[0xc];
  acStack_687[2] = s_mm_alignment_success_00379387[0xd];
  acStack_687[3] = s_mm_alignment_success_00379387[0xe];
  acStack_687[4] = s_mm_alignment_success_00379387[0xf];
  acStack_687[5] = s_mm_alignment_success_00379387[0x10];
  acStack_687[6] = s_mm_alignment_success_00379387[0x11];
  acStack_687[7] = s_mm_alignment_success_00379387[0x12];
  local_68f[0] = s_mm_alignment_success_00379387[3];
  local_68f[1] = s_mm_alignment_success_00379387[4];
  local_68f[2] = s_mm_alignment_success_00379387[5];
  local_68f[3] = s_mm_alignment_success_00379387[6];
  local_68f[4] = s_mm_alignment_success_00379387[7];
  local_68f[5] = s_mm_alignment_success_00379387[8];
  local_68f[6] = s_mm_alignment_success_00379387[9];
  local_68f[7] = s_mm_alignment_success_00379387[10];
  local_e90 = *(char *)(param_1 + 0x84);
  uStack_e8f = 0;
  uStack_e8e = 0;
  uStack_e8d = 0;
  iStack_e8c = 0;
  local_e98 = 2;
                    /* try { // try from 00b91878 to 00b9187f has its CatchHandler @ 00b92ccc */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91884 to 00b9188b has its CatchHandler @ 00b92cb8 */
  FUN_0147d494(lVar14,&local_e98);
  local_6b8 = lVar14 + 0x30;
  local_6c8[0] = 1;
  local_6c0 = lVar14;
  local_6b0 = local_6b8;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92998 to 00b9299b has its CatchHandler @ 00b93094 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_698;
  cStack_e94 = (char)((ulong)local_698 >> 0x20);
  cStack_e93 = (char)((ulong)local_698 >> 0x28);
  cStack_e92 = (char)((ulong)local_698 >> 0x30);
  cStack_e91 = (char)((ulong)local_698 >> 0x38);
                    /* try { // try from 00b918c0 to 00b918db has its CatchHandler @ 00b93094 */
  lVar14 = FUN_00b94358(&local_d48,local_698,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_6c8);
  local_6f8[0] = 6;
  local_6f0 = 0x26;
  uStack_6e7 = (undefined7)s_alignment_transform_00392432._8_8_;
  _cStack_6e0 = CONCAT31(0x6d726f,SUB81(s_alignment_transform_00392432._8_8_,7));
  local_6ef[0] = s_alignment_transform_00392432[0];
  local_6ef[1] = s_alignment_transform_00392432[1];
  local_6ef[2] = s_alignment_transform_00392432[2];
  local_6ef[3] = s_alignment_transform_00392432[3];
  local_6ef[4] = s_alignment_transform_00392432[4];
  local_6ef[5] = s_alignment_transform_00392432[5];
  local_6ef[6] = s_alignment_transform_00392432[6];
  local_6ef[7] = s_alignment_transform_00392432[7];
  local_6dc = 0;
                    /* try { // try from 00b9191c to 00b91927 has its CatchHandler @ 00b92cb0 */
  FUN_0147d494(&local_e98,&local_1b8);
                    /* try { // try from 00b91928 to 00b9192f has its CatchHandler @ 00b92ca4 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91934 to 00b9193b has its CatchHandler @ 00b92c90 */
  FUN_0147d494(lVar14,&local_e98);
  local_718 = lVar14 + 0x30;
  local_728[0] = 1;
  local_720 = lVar14;
  local_710 = local_718;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b929a8 to 00b929ab has its CatchHandler @ 00b931f0 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_6f8;
  cStack_e94 = (char)((ulong)local_6f8 >> 0x20);
  cStack_e93 = (char)((ulong)local_6f8 >> 0x28);
  cStack_e92 = (char)((ulong)local_6f8 >> 0x30);
  cStack_e91 = (char)((ulong)local_6f8 >> 0x38);
                    /* try { // try from 00b91970 to 00b919ab has its CatchHandler @ 00b931f0 */
  lVar14 = FUN_00b94358(&local_d48,local_6f8,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_728);
  local_758[0] = 6;
  local_750 = 0;
  local_740 = (char *)FUN_0068b3fc(0x20);
  uVar8 = s_alignment_error_translation_m_00392f72._0_8_;
  uVar7 = CONCAT53(s_alignment_error_translation_m_00392f72._16_5_,
                   s_alignment_error_translation_m_00392f72._13_3_);
  uVar15 = CONCAT35(s_alignment_error_translation_m_00392f72._13_3_,
                    s_alignment_error_translation_m_00392f72._8_5_);
  uStack_748 = _UNK_004152a8;
  local_750 = _DAT_004152a0;
  *(undefined8 *)(local_740 + 0x15) = s_alignment_error_translation_m_00392f72._21_8_;
  *(undefined8 *)(local_740 + 0xd) = uVar7;
  *(undefined8 *)(local_740 + 8) = uVar15;
  *(undefined8 *)local_740 = uVar8;
  local_740[0x1d] = '\0';
  uVar15 = *(undefined8 *)(param_1 + 0xb0);
  local_e98 = 3;
  local_e90 = (char)uVar15;
  uStack_e8f = (undefined1)((ulong)uVar15 >> 8);
  uStack_e8e = (undefined1)((ulong)uVar15 >> 0x10);
  uStack_e8d = (undefined1)((ulong)uVar15 >> 0x18);
  iStack_e8c = (int)((ulong)uVar15 >> 0x20);
                    /* try { // try from 00b919e8 to 00b919ef has its CatchHandler @ 00b92c84 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b919f4 to 00b919fb has its CatchHandler @ 00b92c70 */
  FUN_0147d494(lVar14,&local_e98);
  local_778 = lVar14 + 0x30;
  local_788[0] = 1;
  local_780 = lVar14;
  local_770 = local_778;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b929b8 to 00b929bb has its CatchHandler @ 00b931e8 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_758;
  cStack_e94 = (char)((ulong)local_758 >> 0x20);
  cStack_e93 = (char)((ulong)local_758 >> 0x28);
  cStack_e92 = (char)((ulong)local_758 >> 0x30);
  cStack_e91 = (char)((ulong)local_758 >> 0x38);
                    /* try { // try from 00b91a30 to 00b91a6b has its CatchHandler @ 00b931e8 */
  lVar14 = FUN_00b94358(&local_d48,local_758,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_788);
  local_7b8[0] = 6;
  local_7b0 = 0;
  local_7a0 = (char *)FUN_0068b3fc(0x20);
  uVar8 = s_alignmnet_error_rotation_deg_0039b67d._0_8_;
  uVar7 = CONCAT44(s_alignmnet_error_rotation_deg_0039b67d._16_4_,
                   s_alignmnet_error_rotation_deg_0039b67d._12_4_);
  uVar15 = CONCAT44(s_alignmnet_error_rotation_deg_0039b67d._12_4_,
                    s_alignmnet_error_rotation_deg_0039b67d._8_4_);
  *(undefined8 *)(local_7a0 + 0x14) = s_alignmnet_error_rotation_deg_0039b67d._20_8_;
  *(undefined8 *)(local_7a0 + 0xc) = uVar7;
  *(undefined8 *)(local_7a0 + 8) = uVar15;
  *(undefined8 *)local_7a0 = uVar8;
  uStack_7a8 = uVar12;
  local_7b0 = uVar9;
  local_7a0[0x1c] = '\0';
  uVar15 = *(undefined8 *)(param_1 + 0xb8);
  local_e98 = 3;
  local_e90 = (char)uVar15;
  uStack_e8f = (undefined1)((ulong)uVar15 >> 8);
  uStack_e8e = (undefined1)((ulong)uVar15 >> 0x10);
  uStack_e8d = (undefined1)((ulong)uVar15 >> 0x18);
  iStack_e8c = (int)((ulong)uVar15 >> 0x20);
                    /* try { // try from 00b91aa4 to 00b91aab has its CatchHandler @ 00b92c64 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91ab0 to 00b91ab7 has its CatchHandler @ 00b92c50 */
  FUN_0147d494(lVar14,&local_e98);
  local_7d8 = lVar14 + 0x30;
  local_7e8[0] = 1;
  local_7e0 = lVar14;
  local_7d0 = local_7d8;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b929c8 to 00b929cb has its CatchHandler @ 00b931e0 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_7b8;
  cStack_e94 = (char)((ulong)local_7b8 >> 0x20);
  cStack_e93 = (char)((ulong)local_7b8 >> 0x28);
  cStack_e92 = (char)((ulong)local_7b8 >> 0x30);
  cStack_e91 = (char)((ulong)local_7b8 >> 0x38);
                    /* try { // try from 00b91aec to 00b91b27 has its CatchHandler @ 00b931e0 */
  lVar14 = FUN_00b94358(&local_d48,local_7b8,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_7e8);
  local_818[0] = 6;
  local_810 = 0;
  local_800 = (char *)FUN_0068b3fc(0x30);
  uVar9 = s_base_map_mlignment_mse_translati_00390711._24_8_;
  uVar8 = s_base_map_mlignment_mse_translati_00390711._16_8_;
  uVar7 = s_base_map_mlignment_mse_translati_00390711._8_8_;
  uVar15 = s_base_map_mlignment_mse_translati_00390711._0_8_;
  uStack_808 = _UNK_00416ee8;
  local_810 = _DAT_00416ee0;
  local_800[0x20] = 'o';
  local_800[0x21] = 'n';
  *(undefined8 *)(local_800 + 8) = uVar7;
  *(undefined8 *)local_800 = uVar15;
  *(undefined8 *)(local_800 + 0x18) = uVar9;
  *(undefined8 *)(local_800 + 0x10) = uVar8;
  local_800[0x22] = '\0';
  uVar15 = *(undefined8 *)(param_1 + 0xc0);
  local_e98 = 3;
  local_e90 = (char)uVar15;
  uStack_e8f = (undefined1)((ulong)uVar15 >> 8);
  uStack_e8e = (undefined1)((ulong)uVar15 >> 0x10);
  uStack_e8d = (undefined1)((ulong)uVar15 >> 0x18);
  iStack_e8c = (int)((ulong)uVar15 >> 0x20);
                    /* try { // try from 00b91b68 to 00b91b6f has its CatchHandler @ 00b92c44 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91b74 to 00b91b7b has its CatchHandler @ 00b92c30 */
  FUN_0147d494(lVar14,&local_e98);
  local_838 = lVar14 + 0x30;
  local_848[0] = 1;
  local_840 = lVar14;
  local_830 = local_838;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b929d8 to 00b929db has its CatchHandler @ 00b931d8 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_818;
  cStack_e94 = (char)((ulong)local_818 >> 0x20);
  cStack_e93 = (char)((ulong)local_818 >> 0x28);
  cStack_e92 = (char)((ulong)local_818 >> 0x30);
  cStack_e91 = (char)((ulong)local_818 >> 0x38);
                    /* try { // try from 00b91bb0 to 00b91beb has its CatchHandler @ 00b931d8 */
  lVar14 = FUN_00b94358(&local_d48,local_818,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_848);
  local_878[0] = 6;
  local_870 = 0;
  local_860 = (char *)FUN_0068b3fc(0x30);
  uVar9 = s_incoming_map_alignment_mse_trans_00390734._16_8_;
  uVar8 = s_incoming_map_alignment_mse_trans_00390734._8_8_;
  uVar7 = s_incoming_map_alignment_mse_trans_00390734._0_8_;
  uVar15 = CONCAT26(s_incoming_map_alignment_mse_trans_00390734._30_2_,
                    CONCAT33(s_incoming_map_alignment_mse_trans_00390734._27_3_,
                             s_incoming_map_alignment_mse_trans_00390734._24_3_));
  uStack_868 = _UNK_00411138;
  local_870 = _DAT_00411130;
  *(ulong *)(local_860 + 0x1e) =
       CONCAT35(s_incoming_map_alignment_mse_trans_00390734._35_3_,
                CONCAT32(s_incoming_map_alignment_mse_trans_00390734._32_3_,
                         s_incoming_map_alignment_mse_trans_00390734._30_2_));
  *(undefined8 *)(local_860 + 8) = uVar8;
  *(undefined8 *)local_860 = uVar7;
  *(undefined8 *)(local_860 + 0x18) = uVar15;
  *(undefined8 *)(local_860 + 0x10) = uVar9;
  local_860[0x26] = '\0';
  uVar15 = *(undefined8 *)(param_1 + 200);
  local_e98 = 3;
  local_e90 = (char)uVar15;
  uStack_e8f = (undefined1)((ulong)uVar15 >> 8);
  uStack_e8e = (undefined1)((ulong)uVar15 >> 0x10);
  uStack_e8d = (undefined1)((ulong)uVar15 >> 0x18);
  iStack_e8c = (int)((ulong)uVar15 >> 0x20);
                    /* try { // try from 00b91c28 to 00b91c2f has its CatchHandler @ 00b92c24 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91c34 to 00b91c3b has its CatchHandler @ 00b92c10 */
  FUN_0147d494(lVar14,&local_e98);
  local_898 = lVar14 + 0x30;
  local_8a8[0] = 1;
  local_8a0 = lVar14;
  local_890 = local_898;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b929e8 to 00b929eb has its CatchHandler @ 00b931d0 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_878;
  cStack_e94 = (char)((ulong)local_878 >> 0x20);
  cStack_e93 = (char)((ulong)local_878 >> 0x28);
  cStack_e92 = (char)((ulong)local_878 >> 0x30);
  cStack_e91 = (char)((ulong)local_878 >> 0x38);
                    /* try { // try from 00b91c70 to 00b91cab has its CatchHandler @ 00b931d0 */
  lVar14 = FUN_00b94358(&local_d48,local_878,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_8a8);
  local_8d8[0] = 6;
  local_8d0 = 0;
  local_8c0 = (char *)FUN_0068b3fc(0x20);
  uVar8 = s_base_map_alignment_mse_rotation_0038fee0._0_8_;
  uVar7 = CONCAT71(s_base_map_alignment_mse_rotation_0038fee0._16_7_,
                   s_base_map_alignment_mse_rotation_0038fee0[0xf]);
  uVar15 = CONCAT17(s_base_map_alignment_mse_rotation_0038fee0[0xf],
                    s_base_map_alignment_mse_rotation_0038fee0._8_7_);
  uStack_8c8 = _UNK_00411918;
  local_8d0 = _DAT_00411910;
  *(undefined8 *)(local_8c0 + 0x17) = s_base_map_alignment_mse_rotation_0038fee0._23_8_;
  *(undefined8 *)(local_8c0 + 0xf) = uVar7;
  *(undefined8 *)(local_8c0 + 8) = uVar15;
  *(undefined8 *)local_8c0 = uVar8;
  local_8c0[0x1f] = '\0';
  uVar15 = *(undefined8 *)(param_1 + 0xd0);
  local_e98 = 3;
  local_e90 = (char)uVar15;
  uStack_e8f = (undefined1)((ulong)uVar15 >> 8);
  uStack_e8e = (undefined1)((ulong)uVar15 >> 0x10);
  uStack_e8d = (undefined1)((ulong)uVar15 >> 0x18);
  iStack_e8c = (int)((ulong)uVar15 >> 0x20);
                    /* try { // try from 00b91ce8 to 00b91cef has its CatchHandler @ 00b92c04 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91cf4 to 00b91cfb has its CatchHandler @ 00b92bf0 */
  FUN_0147d494(lVar14,&local_e98);
  local_8f8 = lVar14 + 0x30;
  local_908[0] = 1;
  local_900 = lVar14;
  local_8f0 = local_8f8;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b929f8 to 00b929fb has its CatchHandler @ 00b931c8 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_8d8;
  cStack_e94 = (char)((ulong)local_8d8 >> 0x20);
  cStack_e93 = (char)((ulong)local_8d8 >> 0x28);
  cStack_e92 = (char)((ulong)local_8d8 >> 0x30);
  cStack_e91 = (char)((ulong)local_8d8 >> 0x38);
                    /* try { // try from 00b91d30 to 00b91d6b has its CatchHandler @ 00b931c8 */
  lVar14 = FUN_00b94358(&local_d48,local_8d8,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_908);
  local_938[0] = 6;
  local_930 = 0;
  local_920 = (char *)FUN_0068b3fc(0x30);
  uVar8 = s_incoming_map_alignment_mse_rotat_0038febc._24_8_;
  uVar7 = s_incoming_map_alignment_mse_rotat_0038febc._16_8_;
  uVar15 = s_incoming_map_alignment_mse_rotat_0038febc._0_8_;
  uStack_928 = uVar11;
  local_930 = uVar10;
  *(undefined8 *)(local_920 + 8) = s_incoming_map_alignment_mse_rotat_0038febc._8_8_;
  *(undefined8 *)local_920 = uVar15;
  *(undefined8 *)(local_920 + 0x18) = uVar8;
  *(undefined8 *)(local_920 + 0x10) = uVar7;
  local_920[0x1f] = 't';
  local_920[0x20] = 'i';
  local_920[0x21] = 'o';
  local_920[0x22] = 'n';
  local_920[0x23] = '\0';
  uVar15 = *(undefined8 *)(param_1 + 0xd8);
  local_e98 = 3;
  local_e90 = (char)uVar15;
  uStack_e8f = (undefined1)((ulong)uVar15 >> 8);
  uStack_e8e = (undefined1)((ulong)uVar15 >> 0x10);
  uStack_e8d = (undefined1)((ulong)uVar15 >> 0x18);
  iStack_e8c = (int)((ulong)uVar15 >> 0x20);
                    /* try { // try from 00b91dac to 00b91db3 has its CatchHandler @ 00b92be4 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91db8 to 00b91dbf has its CatchHandler @ 00b92bd0 */
  FUN_0147d494(lVar14,&local_e98);
  local_958 = lVar14 + 0x30;
  local_968[0] = 1;
  local_960 = lVar14;
  local_950 = local_958;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92a08 to 00b92a0b has its CatchHandler @ 00b9308c */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_938;
  cStack_e94 = (char)((ulong)local_938 >> 0x20);
  cStack_e93 = (char)((ulong)local_938 >> 0x28);
  cStack_e92 = (char)((ulong)local_938 >> 0x30);
  cStack_e91 = (char)((ulong)local_938 >> 0x38);
                    /* try { // try from 00b91df4 to 00b91e0f has its CatchHandler @ 00b9308c */
  lVar14 = FUN_00b94358(&local_d48,local_938,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_968);
  local_998[0] = 6;
  local_990 = 0x1e;
  local_98f[0] = s_base_context_id_003a745a[0];
  local_98f[1] = s_base_context_id_003a745a[1];
  local_98f[2] = s_base_context_id_003a745a[2];
  local_98f[3] = s_base_context_id_003a745a[3];
  local_98f[4] = s_base_context_id_003a745a[4];
  local_98f[5] = s_base_context_id_003a745a[5];
  local_98f[6] = s_base_context_id_003a745a[6];
  cStack_988 = s_base_context_id_003a745a[7];
  acStack_987[0] = s_base_context_id_003a745a[8];
  acStack_987[1] = s_base_context_id_003a745a[9];
  acStack_987[2] = s_base_context_id_003a745a[10];
  acStack_987[3] = s_base_context_id_003a745a[0xb];
  acStack_987[4] = s_base_context_id_003a745a[0xc];
  acStack_987[5] = s_base_context_id_003a745a[0xd];
  acStack_987[6] = s_base_context_id_003a745a[0xe];
  local_980 = 0;
                    /* try { // try from 00b91e4c to 00b91e53 has its CatchHandler @ 00b92bc8 */
  FUN_00b93580(auStack_9c8,param_1 + 0x30);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92a18 to 00b92a1b has its CatchHandler @ 00b93084 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_998;
  cStack_e94 = (char)((ulong)local_998 >> 0x20);
  cStack_e93 = (char)((ulong)local_998 >> 0x28);
  cStack_e92 = (char)((ulong)local_998 >> 0x30);
  cStack_e91 = (char)((ulong)local_998 >> 0x38);
                    /* try { // try from 00b91e68 to 00b91e83 has its CatchHandler @ 00b93084 */
  lVar14 = FUN_00b94358(&local_d48,local_998,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,auStack_9c8);
  local_9f8[0] = 6;
  local_9f0 = 0x26;
  uStack_9e7 = (undefined7)s_incoming_context_id_003a7446._8_8_;
  _cStack_9e0 = CONCAT31(0x64695f,SUB81(s_incoming_context_id_003a7446._8_8_,7));
  local_9ef[0] = s_incoming_context_id_003a7446[0];
  local_9ef[1] = s_incoming_context_id_003a7446[1];
  local_9ef[2] = s_incoming_context_id_003a7446[2];
  local_9ef[3] = s_incoming_context_id_003a7446[3];
  local_9ef[4] = s_incoming_context_id_003a7446[4];
  local_9ef[5] = s_incoming_context_id_003a7446[5];
  local_9ef[6] = s_incoming_context_id_003a7446[6];
  local_9ef[7] = s_incoming_context_id_003a7446[7];
  local_9dc = 0;
                    /* try { // try from 00b91ec4 to 00b91ecb has its CatchHandler @ 00b92bc0 */
  FUN_00b93580(auStack_a28,param_1 + 0x48);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92a28 to 00b92a2b has its CatchHandler @ 00b9307c */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_9f8;
  cStack_e94 = (char)((ulong)local_9f8 >> 0x20);
  cStack_e93 = (char)((ulong)local_9f8 >> 0x28);
  cStack_e92 = (char)((ulong)local_9f8 >> 0x30);
  cStack_e91 = (char)((ulong)local_9f8 >> 0x38);
                    /* try { // try from 00b91ee0 to 00b91efb has its CatchHandler @ 00b9307c */
  lVar14 = FUN_00b94358(&local_d48,local_9f8,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,auStack_a28);
  local_a58[0] = 6;
  local_a50 = 0x26;
  uStack_a47 = (undefined7)s_mm_refinement_error_sq_0038640f._11_8_;
  _cStack_a40 = CONCAT31(0x71735f,SUB81(s_mm_refinement_error_sq_0038640f._11_8_,7));
  local_a4f[0] = s_mm_refinement_error_sq_0038640f[3];
  local_a4f[1] = s_mm_refinement_error_sq_0038640f[4];
  local_a4f[2] = s_mm_refinement_error_sq_0038640f[5];
  local_a4f[3] = s_mm_refinement_error_sq_0038640f[6];
  local_a4f[4] = s_mm_refinement_error_sq_0038640f[7];
  local_a4f[5] = s_mm_refinement_error_sq_0038640f[8];
  local_a4f[6] = s_mm_refinement_error_sq_0038640f[9];
  local_a4f[7] = s_mm_refinement_error_sq_0038640f[10];
  local_a3c = 0;
  uVar15 = *(undefined8 *)(param_1 + 0xe8);
  local_e98 = 3;
  local_e90 = (char)uVar15;
  uStack_e8f = (undefined1)((ulong)uVar15 >> 8);
  uStack_e8e = (undefined1)((ulong)uVar15 >> 0x10);
  uStack_e8d = (undefined1)((ulong)uVar15 >> 0x18);
  iStack_e8c = (int)((ulong)uVar15 >> 0x20);
                    /* try { // try from 00b91f4c to 00b91f53 has its CatchHandler @ 00b92bb4 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b91f58 to 00b91f5f has its CatchHandler @ 00b92ba0 */
  FUN_0147d494(lVar14,&local_e98);
  local_a78 = lVar14 + 0x30;
  local_a88[0] = 1;
  local_a80 = lVar14;
  local_a70 = local_a78;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92a38 to 00b92a3b has its CatchHandler @ 00b93074 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_a58;
  cStack_e94 = (char)((ulong)local_a58 >> 0x20);
  cStack_e93 = (char)((ulong)local_a58 >> 0x28);
  cStack_e92 = (char)((ulong)local_a58 >> 0x30);
  cStack_e91 = (char)((ulong)local_a58 >> 0x38);
                    /* try { // try from 00b91f94 to 00b91faf has its CatchHandler @ 00b93074 */
  lVar14 = FUN_00b94358(&local_d48,local_a58,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_a88);
  local_ab8[0] = 6;
  local_ab0 = 0x26;
  uStack_aa7 = (undefined7)s_mm_alignment_rms_error_0038442a._11_8_;
  _cStack_aa0 = CONCAT31(0x726f72,SUB81(s_mm_alignment_rms_error_0038442a._11_8_,7));
  local_aaf[0] = s_mm_alignment_rms_error_0038442a[3];
  local_aaf[1] = s_mm_alignment_rms_error_0038442a[4];
  local_aaf[2] = s_mm_alignment_rms_error_0038442a[5];
  local_aaf[3] = s_mm_alignment_rms_error_0038442a[6];
  local_aaf[4] = s_mm_alignment_rms_error_0038442a[7];
  local_aaf[5] = s_mm_alignment_rms_error_0038442a[8];
  local_aaf[6] = s_mm_alignment_rms_error_0038442a[9];
  local_aaf[7] = s_mm_alignment_rms_error_0038442a[10];
  local_a9c = 0;
  uVar15 = *(undefined8 *)(param_1 + 0xf0);
  local_e98 = 3;
  local_e90 = (char)uVar15;
  uStack_e8f = (undefined1)((ulong)uVar15 >> 8);
  uStack_e8e = (undefined1)((ulong)uVar15 >> 0x10);
  uStack_e8d = (undefined1)((ulong)uVar15 >> 0x18);
  iStack_e8c = (int)((ulong)uVar15 >> 0x20);
                    /* try { // try from 00b91ffc to 00b92003 has its CatchHandler @ 00b92b94 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b92008 to 00b9200f has its CatchHandler @ 00b92b80 */
  FUN_0147d494(lVar14,&local_e98);
  local_ad8 = lVar14 + 0x30;
  local_ae8[0] = 1;
  local_ae0 = lVar14;
  local_ad0 = local_ad8;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92a48 to 00b92a4b has its CatchHandler @ 00b931c0 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_ab8;
  cStack_e94 = (char)((ulong)local_ab8 >> 0x20);
  cStack_e93 = (char)((ulong)local_ab8 >> 0x28);
  cStack_e92 = (char)((ulong)local_ab8 >> 0x30);
  cStack_e91 = (char)((ulong)local_ab8 >> 0x38);
                    /* try { // try from 00b92044 to 00b9207f has its CatchHandler @ 00b931c0 */
  lVar14 = FUN_00b94358(&local_d48,local_ab8,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_ae8);
  local_b18[0] = 6;
  local_b10 = 0;
  local_b00 = (char *)FUN_0068b3fc(0x20);
  uVar8 = s_mm_alignment_precheck_success_0037945c._3_8_;
  uVar7 = CONCAT26(s_mm_alignment_precheck_success_0037945c._19_2_,
                   s_mm_alignment_precheck_success_0037945c._13_6_);
  uVar15 = CONCAT62(s_mm_alignment_precheck_success_0037945c._13_6_,
                    s_mm_alignment_precheck_success_0037945c._11_2_);
  uStack_b08 = _UNK_004125f8;
  local_b10 = _DAT_004125f0;
  *(undefined8 *)(local_b00 + 0x12) = s_mm_alignment_precheck_success_0037945c._21_8_;
  *(undefined8 *)(local_b00 + 10) = uVar7;
  *(undefined8 *)(local_b00 + 8) = uVar15;
  *(undefined8 *)local_b00 = uVar8;
  local_b00[0x1a] = '\0';
  local_e90 = *(char *)(param_1 + 0xe0);
  uStack_e8f = 0;
  uStack_e8e = 0;
  uStack_e8d = 0;
  iStack_e8c = 0;
  local_e98 = 2;
                    /* try { // try from 00b920c0 to 00b920c7 has its CatchHandler @ 00b92b74 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b920cc to 00b920d3 has its CatchHandler @ 00b92b60 */
  FUN_0147d494(lVar14,&local_e98);
  local_b38 = lVar14 + 0x30;
  local_b48[0] = 1;
  local_b40 = lVar14;
  local_b30 = local_b38;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92a58 to 00b92a5b has its CatchHandler @ 00b9306c */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_b18;
  cStack_e94 = (char)((ulong)local_b18 >> 0x20);
  cStack_e93 = (char)((ulong)local_b18 >> 0x28);
  cStack_e92 = (char)((ulong)local_b18 >> 0x30);
  cStack_e91 = (char)((ulong)local_b18 >> 0x38);
                    /* try { // try from 00b92108 to 00b92123 has its CatchHandler @ 00b9306c */
  lVar14 = FUN_00b94358(&local_d48,local_b18,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_b48);
  local_b78[0] = 6;
  local_b70 = 0x2a;
  acStack_b67[0] = s_mm_align_maps_time_taken_00391bb2[0xb];
  acStack_b67[1] = s_mm_align_maps_time_taken_00391bb2[0xc];
  acStack_b67[2] = s_mm_align_maps_time_taken_00391bb2[0xd];
  acStack_b67[3] = s_mm_align_maps_time_taken_00391bb2[0xe];
  acStack_b67[4] = s_mm_align_maps_time_taken_00391bb2[0xf];
  local_b6f[0] = s_mm_align_maps_time_taken_00391bb2[3];
  local_b6f[1] = s_mm_align_maps_time_taken_00391bb2[4];
  local_b6f[2] = s_mm_align_maps_time_taken_00391bb2[5];
  local_b6f[3] = s_mm_align_maps_time_taken_00391bb2[6];
  local_b6f[4] = s_mm_align_maps_time_taken_00391bb2[7];
  local_b6f[5] = s_mm_align_maps_time_taken_00391bb2[8];
  local_b6f[6] = s_mm_align_maps_time_taken_00391bb2[9];
  local_b6f[7] = s_mm_align_maps_time_taken_00391bb2[10];
  acStack_b62[0] = s_mm_align_maps_time_taken_00391bb2[0x10];
  acStack_b62[1] = s_mm_align_maps_time_taken_00391bb2[0x11];
  acStack_b62[2] = s_mm_align_maps_time_taken_00391bb2[0x12];
  acStack_b5f[0] = s_mm_align_maps_time_taken_00391bb2[0x13];
  acStack_b5f[1] = s_mm_align_maps_time_taken_00391bb2[0x14];
  acStack_b5f[2] = s_mm_align_maps_time_taken_00391bb2[0x15];
  acStack_b5f[3] = s_mm_align_maps_time_taken_00391bb2[0x16];
  acStack_b5f[4] = s_mm_align_maps_time_taken_00391bb2[0x17];
  local_b5a = 0;
  uVar15 = *(undefined8 *)(param_1 + 0x1d8);
  local_e98 = 3;
  local_e90 = (char)uVar15;
  uStack_e8f = (undefined1)((ulong)uVar15 >> 8);
  uStack_e8e = (undefined1)((ulong)uVar15 >> 0x10);
  uStack_e8d = (undefined1)((ulong)uVar15 >> 0x18);
  iStack_e8c = (int)((ulong)uVar15 >> 0x20);
                    /* try { // try from 00b92170 to 00b92177 has its CatchHandler @ 00b92b54 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b9217c to 00b92183 has its CatchHandler @ 00b92b40 */
  FUN_0147d494(lVar14,&local_e98);
  local_b98 = lVar14 + 0x30;
  local_ba8[0] = 1;
  local_ba0 = lVar14;
  local_b90 = local_b98;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92a68 to 00b92a6b has its CatchHandler @ 00b93064 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_b78;
  cStack_e94 = (char)((ulong)local_b78 >> 0x20);
  cStack_e93 = (char)((ulong)local_b78 >> 0x28);
  cStack_e92 = (char)((ulong)local_b78 >> 0x30);
  cStack_e91 = (char)((ulong)local_b78 >> 0x38);
                    /* try { // try from 00b921b8 to 00b921d3 has its CatchHandler @ 00b93064 */
  lVar14 = FUN_00b94358(&local_d48,local_b78,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_ba8);
  local_bd8[0] = 6;
  local_bd0 = 0x28;
  local_bbf = 0x6e656b61;
  acStack_bc7[0] = s_mm_merge_map_time_taken_00391bcb[0xb];
  acStack_bc7[1] = s_mm_merge_map_time_taken_00391bcb[0xc];
  acStack_bc7[2] = s_mm_merge_map_time_taken_00391bcb[0xd];
  acStack_bc7[3] = s_mm_merge_map_time_taken_00391bcb[0xe];
  acStack_bc7[4] = s_mm_merge_map_time_taken_00391bcb[0xf];
  acStack_bc7[5] = s_mm_merge_map_time_taken_00391bcb[0x10];
  acStack_bc7[6] = s_mm_merge_map_time_taken_00391bcb[0x11];
  acStack_bc7[7] = s_mm_merge_map_time_taken_00391bcb[0x12];
  local_bcf[0] = s_mm_merge_map_time_taken_00391bcb[3];
  local_bcf[1] = s_mm_merge_map_time_taken_00391bcb[4];
  local_bcf[2] = s_mm_merge_map_time_taken_00391bcb[5];
  local_bcf[3] = s_mm_merge_map_time_taken_00391bcb[6];
  local_bcf[4] = s_mm_merge_map_time_taken_00391bcb[7];
  local_bcf[5] = s_mm_merge_map_time_taken_00391bcb[8];
  local_bcf[6] = s_mm_merge_map_time_taken_00391bcb[9];
  local_bcf[7] = s_mm_merge_map_time_taken_00391bcb[10];
  local_bbb = 0;
  uVar15 = *(undefined8 *)(param_1 + 0x1d0);
  local_e98 = 3;
  local_e90 = (char)uVar15;
  uStack_e8f = (undefined1)((ulong)uVar15 >> 8);
  uStack_e8e = (undefined1)((ulong)uVar15 >> 0x10);
  uStack_e8d = (undefined1)((ulong)uVar15 >> 0x18);
  iStack_e8c = (int)((ulong)uVar15 >> 0x20);
                    /* try { // try from 00b92220 to 00b92227 has its CatchHandler @ 00b92b34 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b9222c to 00b92233 has its CatchHandler @ 00b92b20 */
  FUN_0147d494(lVar14,&local_e98);
  local_bf8 = lVar14 + 0x30;
  local_c08[0] = 1;
  local_c00 = lVar14;
  local_bf0 = local_bf8;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92a78 to 00b92a7b has its CatchHandler @ 00b9305c */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_bd8;
  cStack_e94 = (char)((ulong)local_bd8 >> 0x20);
  cStack_e93 = (char)((ulong)local_bd8 >> 0x28);
  cStack_e92 = (char)((ulong)local_bd8 >> 0x30);
  cStack_e91 = (char)((ulong)local_bd8 >> 0x38);
                    /* try { // try from 00b92268 to 00b92283 has its CatchHandler @ 00b9305c */
  lVar14 = FUN_00b94358(&local_d48,local_bd8,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_c08);
  local_c38[0] = 6;
  local_c30 = 0x20;
  acStack_c27[0] = s_mm_early_stop_stage_003a3679[0xb];
  acStack_c27[1] = s_mm_early_stop_stage_003a3679[0xc];
  acStack_c27[2] = s_mm_early_stop_stage_003a3679[0xd];
  acStack_c27[3] = s_mm_early_stop_stage_003a3679[0xe];
  acStack_c27[4] = s_mm_early_stop_stage_003a3679[0xf];
  acStack_c27[5] = s_mm_early_stop_stage_003a3679[0x10];
  acStack_c27[6] = s_mm_early_stop_stage_003a3679[0x11];
  acStack_c27[7] = s_mm_early_stop_stage_003a3679[0x12];
  local_c2f[0] = s_mm_early_stop_stage_003a3679[3];
  local_c2f[1] = s_mm_early_stop_stage_003a3679[4];
  local_c2f[2] = s_mm_early_stop_stage_003a3679[5];
  local_c2f[3] = s_mm_early_stop_stage_003a3679[6];
  local_c2f[4] = s_mm_early_stop_stage_003a3679[7];
  local_c2f[5] = s_mm_early_stop_stage_003a3679[8];
  local_c2f[6] = s_mm_early_stop_stage_003a3679[9];
  local_c2f[7] = s_mm_early_stop_stage_003a3679[10];
  local_c1f = 0;
  iStack_e8c = *(int *)(param_1 + 0x1e8);
  local_e98 = 4;
  local_e90 = (char)iStack_e8c;
  uStack_e8f = (undefined1)((uint)iStack_e8c >> 8);
  uStack_e8e = (undefined1)((uint)iStack_e8c >> 0x10);
  uStack_e8d = (undefined1)((uint)iStack_e8c >> 0x18);
  iStack_e8c = iStack_e8c >> 0x1f;
                    /* try { // try from 00b922c4 to 00b922cb has its CatchHandler @ 00b92b14 */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b922d0 to 00b922d7 has its CatchHandler @ 00b92b00 */
  FUN_0147d494(lVar14,&local_e98);
  local_c58 = lVar14 + 0x30;
  local_c68[0] = 1;
  local_c60 = lVar14;
  local_c50 = local_c58;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92a88 to 00b92a8b has its CatchHandler @ 00b92e90 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_c38;
  cStack_e94 = (char)((ulong)local_c38 >> 0x20);
  cStack_e93 = (char)((ulong)local_c38 >> 0x28);
  cStack_e92 = (char)((ulong)local_c38 >> 0x30);
  cStack_e91 = (char)((ulong)local_c38 >> 0x38);
                    /* try { // try from 00b9230c to 00b92327 has its CatchHandler @ 00b92e90 */
  lVar14 = FUN_00b94358(&local_d48,local_c38,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_c68);
  local_c98[0] = 6;
  local_c90 = 0x24;
  local_c7f = 0x726f;
  acStack_c87[0] = s_match_ratio_vector_00381415[8];
  acStack_c87[1] = s_match_ratio_vector_00381415[9];
  acStack_c87[2] = s_match_ratio_vector_00381415[10];
  acStack_c87[3] = s_match_ratio_vector_00381415[0xb];
  acStack_c87[4] = s_match_ratio_vector_00381415[0xc];
  acStack_c87[5] = s_match_ratio_vector_00381415[0xd];
  acStack_c87[6] = s_match_ratio_vector_00381415[0xe];
  acStack_c87[7] = s_match_ratio_vector_00381415[0xf];
  local_c8f[0] = s_match_ratio_vector_00381415[0];
  local_c8f[1] = s_match_ratio_vector_00381415[1];
  local_c8f[2] = s_match_ratio_vector_00381415[2];
  local_c8f[3] = s_match_ratio_vector_00381415[3];
  local_c8f[4] = s_match_ratio_vector_00381415[4];
  local_c8f[5] = s_match_ratio_vector_00381415[5];
  local_c8f[6] = s_match_ratio_vector_00381415[6];
  local_c8f[7] = s_match_ratio_vector_00381415[7];
  local_c7d = 0;
                    /* try { // try from 00b92364 to 00b9236f has its CatchHandler @ 00b92af8 */
  FUN_0147d494(&local_e98,local_c8);
                    /* try { // try from 00b92370 to 00b92377 has its CatchHandler @ 00b92aec */
  lVar14 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b9237c to 00b92383 has its CatchHandler @ 00b92ad8 */
  FUN_0147d494(lVar14,&local_e98);
  local_cb8 = lVar14 + 0x30;
  local_cc8[0] = 1;
  local_cc0 = lVar14;
  local_cb0 = local_cb8;
  FUN_0147da84(&local_e98);
  if ((int)local_d50 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b92a98 to 00b92a9b has its CatchHandler @ 00b92e78 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_e98 = (uint)local_c98;
  cStack_e94 = (char)((ulong)local_c98 >> 0x20);
  cStack_e93 = (char)((ulong)local_c98 >> 0x28);
  cStack_e92 = (char)((ulong)local_c98 >> 0x30);
  cStack_e91 = (char)((ulong)local_c98 >> 0x38);
                    /* try { // try from 00b923b8 to 00b923d3 has its CatchHandler @ 00b92e78 */
  lVar14 = FUN_00b94358(&local_d48,local_c98,"",&local_e98,local_f10);
  FUN_0147dbac(lVar14 + 0x40,local_cc8);
  local_298 = uStack_d40;
  local_2a0 = local_d48;
  local_ef8 = local_2a8;
  local_d48 = 0;
  uStack_d40 = 0;
  local_2a8[0] = 5;
  local_290 = local_d38;
  local_288 = lStack_d30;
  local_280 = local_d28;
  if (lStack_d30 != 0) {
    uVar16 = *(ulong *)(local_d38 + 8);
    if ((local_298 & local_298 - 1) == 0) {
      uVar16 = uVar16 & local_298 - 1;
    }
    else if (local_298 <= uVar16) {
      uVar4 = 0;
      if (local_298 != 0) {
        uVar4 = uVar16 / local_298;
      }
      uVar16 = uVar16 - uVar4 * local_298;
    }
    *(long **)(local_2a0 + uVar16 * 8) = &local_290;
    local_d38 = 0;
    lStack_d30 = 0;
  }
  FUN_0147da84(local_cc8);
  FUN_0147da84(local_c98);
  FUN_0147da84(local_c68);
  FUN_0147da84(local_c38);
  FUN_0147da84(local_c08);
  FUN_0147da84(local_bd8);
  FUN_0147da84(local_ba8);
  FUN_0147da84(local_b78);
  FUN_0147da84(local_b48);
  FUN_0147da84(local_b18);
  FUN_0147da84(local_ae8);
  FUN_0147da84(local_ab8);
  FUN_0147da84(local_a88);
  FUN_0147da84(local_a58);
  FUN_0147da84(auStack_a28);
  FUN_0147da84(local_9f8);
  FUN_0147da84(auStack_9c8);
  FUN_0147da84(local_998);
  FUN_0147da84(local_968);
  FUN_0147da84(local_938);
  FUN_0147da84(local_908);
  FUN_0147da84(local_8d8);
  FUN_0147da84(local_8a8);
  FUN_0147da84(local_878);
  FUN_0147da84(local_848);
  FUN_0147da84(local_818);
  FUN_0147da84(local_7e8);
  FUN_0147da84(local_7b8);
  FUN_0147da84(local_788);
  FUN_0147da84(local_758);
  FUN_0147da84(local_728);
  FUN_0147da84(local_6f8);
  FUN_0147da84(local_6c8);
  FUN_0147da84(local_698);
  FUN_0147da84(local_668);
  FUN_0147da84(local_638);
  FUN_0147da84(local_608);
  FUN_0147da84(local_5d8);
  FUN_0147da84(local_5a8);
  FUN_0147da84(local_578);
  FUN_0147da84(local_548);
  FUN_0147da84(local_518);
  FUN_0147da84(local_4e8);
  FUN_0147da84(local_4b8);
  FUN_0147da84(local_488);
  FUN_0147da84(local_458);
  FUN_0147da84(local_428);
  FUN_0147da84(local_3f8);
  FUN_0147da84(local_3c8);
  FUN_0147da84(local_398);
  FUN_0147da84(local_368);
  FUN_0147da84(local_338);
  FUN_0147da84(&local_d50);
  FUN_0147da84(local_308);
  FUN_0147da84(local_2d8);
  cStack_e93 = 0;
  local_e98 = 0x73616208;
  cStack_e94 = 0x65;
                    /* try { // try from 00b92628 to 00b92633 has its CatchHandler @ 00b92ac0 */
  FUN_00b9364c(&local_ef8,&local_e98,param_1 + 0xf8);
  if ((local_e98 & 1) != 0) {
    free(local_e88);
  }
  uStack_e8f = 0;
  local_e98 = 0x636e6910;
  cStack_e94 = 0x6f;
  cStack_e93 = 0x6d;
  cStack_e92 = 0x69;
  cStack_e91 = 0x6e;
  local_e90 = 'g';
                    /* try { // try from 00b92668 to 00b92673 has its CatchHandler @ 00b92abc */
  FUN_00b9364c(&local_ef8,&local_e98,param_1 + 300);
  if ((local_e98 & 1) != 0) {
    free(local_e88);
  }
  cStack_e91 = 0;
  local_e98 = 0x72656d0c;
  cStack_e94 = 0x67;
  cStack_e93 = 0x65;
  cStack_e92 = 100;
                    /* try { // try from 00b926a8 to 00b926b3 has its CatchHandler @ 00b92ab8 */
  FUN_00b9364c(&local_ef8,&local_e98,param_1 + 0x160);
  if ((local_e98 & 1) != 0) {
    free(local_e88);
  }
  uStack_e8d = 0;
  uStack_e8f = 0x65;
  uStack_e8e = 100;
  local_e98 = CONCAT31((int3)s_sparsified_003a9b83._0_8_,0x14);
  cStack_e94 = SUB81(s_sparsified_003a9b83._0_8_,3);
  cStack_e93 = SUB81(s_sparsified_003a9b83._0_8_,4);
  cStack_e92 = SUB81(s_sparsified_003a9b83._0_8_,5);
  cStack_e91 = SUB81(s_sparsified_003a9b83._0_8_,6);
  local_e90 = SUB81(s_sparsified_003a9b83._0_8_,7);
                    /* try { // try from 00b926ec to 00b926f7 has its CatchHandler @ 00b92ab4 */
  FUN_00b9364c(&local_ef8,&local_e98,param_1 + 0x194);
  if ((local_e98 & 1) != 0) {
    free(local_e88);
  }
                    /* try { // try from 00b92708 to 00b92723 has its CatchHandler @ 00b92e70 */
  uVar15 = FUN_0147e128(local_98,"metrics","");
  FUN_0147d824(uVar15,local_2a8);
  local_d00 = 0;
  local_d10 = PTR_FUN_0199d710;
  local_d08 = (code *)0x0;
  local_d50 = DAT_00418280;
  local_cfc = 0;
  uStack_cf6 = 0;
  uStack_cf4 = 0;
  local_cec = 100;
  local_ce0 = 0;
  local_ce8 = 0;
  local_d48 = CONCAT35(local_d48._5_3_,0x100000000);
                    /* try { // try from 00b92768 to 00b92777 has its CatchHandler @ 00b92aac */
  FUN_01437240(local_f10,local_98,&local_d50);
                    /* try { // try from 00b92778 to 00b92787 has its CatchHandler @ 00b92aa4 */
  FUN_008f5b40(&local_e98,param_2,0x10);
  uVar16 = (ulong)(local_f10[0] >> 1);
  pvVar6 = (void *)((ulong)local_f10 | 1);
  if ((local_f10[0] & 1) != 0) {
    uVar16 = local_f08;
    pvVar6 = local_f00;
  }
                    /* try { // try from 00b927a8 to 00b927df has its CatchHandler @ 00b9314c */
  FUN_01910e40(&local_e98,pvVar6,uVar16);
  lVar14 = FUN_018faa2c(&local_e90);
  if (lVar14 == 0) {
    lVar14 = *(long *)(CONCAT17(cStack_e91,
                                CONCAT16(cStack_e92,
                                         CONCAT15(cStack_e93,CONCAT14(cStack_e94,local_e98)))) +
                      -0x18);
    FUN_018f6838((long)&local_e98 + lVar14,*(uint *)((long)&lStack_e78 + lVar14) | 4);
  }
  if (2 < (*(uint *)(puVar13 + 0x10) & 0xf)) {
    uVar16 = *(ulong *)(param_2 + 8);
    pbVar1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar1 = param_2 + 1;
      uVar16 = (ulong)(*param_2 >> 1);
    }
                    /* try { // try from 00b92808 to 00b92823 has its CatchHandler @ 00b92aa0 */
    FUN_0069cf20(PTR_PTR_0199d6f8,3,"map merge metrics saved to {}",0x1d,pbVar1,uVar16);
  }
  puVar13 = PTR_PTR_01998ff8;
  lVar14 = *(long *)PTR_PTR_01998ff8;
  local_e98 = (uint)lVar14;
  cStack_e94 = (char)((ulong)lVar14 >> 0x20);
  cStack_e93 = (char)((ulong)lVar14 >> 0x28);
  cStack_e92 = (char)((ulong)lVar14 >> 0x30);
  cStack_e91 = (char)((ulong)lVar14 >> 0x38);
  *(undefined8 *)((long)&local_e98 + *(long *)(lVar14 + -0x18)) =
       *(undefined8 *)(PTR_PTR_01998ff8 + 0x18);
  FUN_018fa9bc(&local_e90);
  FUN_0068f824(&local_e98,puVar13 + 8);
  thunk_FUN_018f67a0(auStack_de8);
  if ((local_f10[0] & 1) != 0) {
    free(local_f00);
  }
  if (local_d08 != (code *)0x0) {
    (*local_d08)(1,&uStack_d40,0);
  }
  FUN_0147da84(local_2a8);
  FUN_0147da84(&local_1b8);
  FUN_0147da84(local_c8);
  FUN_0147da84(local_98);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b93218  FUN_00b93218  size=196

void FUN_00b93218(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a8 [8];
  undefined1 *local_a0;
  undefined1 auStack_98 [48];
  undefined1 auStack_68 [48];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0147d688(auStack_68,param_2);
  FUN_0147d688(auStack_98,param_3);
  *param_1 = 5;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[10] = 0x3f800000;
                    /* try { // try from 00b93280 to 00b93297 has its CatchHandler @ 00b932dc */
  local_a0 = auStack_68;
  lVar2 = FUN_00b94358(param_1 + 2,auStack_68,"",&local_a0,auStack_a8);
  FUN_0147dbac(lVar2 + 0x40,auStack_98);
  FUN_0147da84(auStack_98);
  FUN_0147da84(auStack_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b93300  FUN_00b93300  size=212

void FUN_00b93300(undefined4 *param_1,float *param_2,float *param_3,float *param_4)

{
  long lVar1;
  undefined4 local_c0 [2];
  double local_b8;
  undefined4 local_90 [2];
  double local_88;
  undefined4 local_60 [2];
  double local_58;
  
  local_c0[0] = 3;
  local_b8 = (double)*param_2;
  local_90[0] = 3;
  local_88 = (double)*param_3;
  local_60[0] = 3;
  local_58 = (double)*param_4;
                    /* try { // try from 00b93348 to 00b9334f has its CatchHandler @ 00b933dc */
  lVar1 = FUN_0068b3fc(0x90);
                    /* try { // try from 00b93354 to 00b9335f has its CatchHandler @ 00b933d4 */
  FUN_0147d494(lVar1,local_c0);
                    /* try { // try from 00b93368 to 00b93387 has its CatchHandler @ 00b933e4 */
  FUN_0147d494(lVar1 + 0x30,local_90);
  FUN_0147d494(lVar1 + 0x60,local_60);
  *param_1 = 1;
  *(long *)(param_1 + 2) = lVar1;
  *(long *)(param_1 + 6) = lVar1 + 0x90;
  *(long *)(param_1 + 4) = lVar1 + 0x90;
  FUN_0147da84(local_60);
  FUN_0147da84(local_90);
  FUN_0147da84(local_c0);
  return;
}


// ==== 00b93428  FUN_00b93428  size=252

void FUN_00b93428(undefined4 *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  long lVar1;
  undefined4 local_f0 [2];
  double local_e8;
  undefined4 local_c0 [2];
  double local_b8;
  undefined4 local_90 [2];
  double local_88;
  undefined4 local_60 [2];
  double local_58;
  
  local_f0[0] = 3;
  local_e8 = (double)*param_2;
  local_c0[0] = 3;
  local_b8 = (double)*param_3;
  local_90[0] = 3;
  local_88 = (double)*param_4;
  local_60[0] = 3;
  local_58 = (double)*param_5;
                    /* try { // try from 00b93480 to 00b93487 has its CatchHandler @ 00b9352c */
  lVar1 = FUN_0068b3fc(0xc0);
                    /* try { // try from 00b9348c to 00b93497 has its CatchHandler @ 00b93524 */
  FUN_0147d494(lVar1,local_f0);
                    /* try { // try from 00b934a0 to 00b934cb has its CatchHandler @ 00b93534 */
  FUN_0147d494(lVar1 + 0x30,local_c0);
  FUN_0147d494(lVar1 + 0x60,local_90);
  FUN_0147d494(lVar1 + 0x90,local_60);
  *(long *)(param_1 + 2) = lVar1;
  *param_1 = 1;
  *(long *)(param_1 + 6) = lVar1 + 0xc0;
  *(long *)(param_1 + 4) = lVar1 + 0xc0;
  FUN_0147da84(local_60);
  FUN_0147da84(local_90);
  FUN_0147da84(local_c0);
  FUN_0147da84(local_f0);
  return;
}


// ==== 00b93580  FUN_00b93580  size=152

void FUN_00b93580(undefined4 *param_1,undefined8 param_2)

{
  long lVar1;
  ulong local_68;
  undefined8 uStack_60;
  void *local_58;
  undefined4 local_50 [2];
  ulong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  FUN_01911874(&local_68,param_2);
  uStack_40 = uStack_60;
  local_48 = local_68;
  local_68 = 0;
  uStack_60 = 0;
  local_50[0] = 6;
  local_38 = local_58;
  local_58 = (void *)0x0;
                    /* try { // try from 00b935bc to 00b935c3 has its CatchHandler @ 00b93628 */
  lVar1 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b935c8 to 00b935cf has its CatchHandler @ 00b93618 */
  FUN_0147d494(lVar1,local_50);
  *param_1 = 1;
  *(long *)(param_1 + 2) = lVar1;
  *(long *)(param_1 + 6) = lVar1 + 0x30;
  *(long *)(param_1 + 4) = lVar1 + 0x30;
  FUN_0147da84(local_50);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  return;
}


// ==== 00b9364c  FUN_00b9364c  size=2220

void FUN_00b9364c(undefined8 *param_1,undefined8 param_2,uint *param_3)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  uint local_a8 [2];
  ulong local_a0;
  void *local_98;
  undefined4 local_78 [2];
  long local_70;
  long lStack_68;
  long local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_a0 = (ulong)*param_3;
  local_a8[0] = 4;
                    /* try { // try from 00b93688 to 00b9368f has its CatchHandler @ 00b940d4 */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b93694 to 00b9369b has its CatchHandler @ 00b940b8 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b936bc to 00b936d3 has its CatchHandler @ 00b940a4 */
  FUN_00703268(local_a8,param_2,"_map_num_points");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b936f4 to 00b936fb has its CatchHandler @ 00b94080 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[1];
  local_a8[0] = 4;
                    /* try { // try from 00b9372c to 00b93733 has its CatchHandler @ 00b9407c */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b93738 to 00b9373f has its CatchHandler @ 00b94078 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b93760 to 00b93777 has its CatchHandler @ 00b94064 */
  FUN_00703268(local_a8,param_2,"_map_num_residuals");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b93798 to 00b9379f has its CatchHandler @ 00b94060 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[2];
  local_a8[0] = 4;
                    /* try { // try from 00b937d0 to 00b937d7 has its CatchHandler @ 00b9405c */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b937dc to 00b937e3 has its CatchHandler @ 00b94058 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b93804 to 00b9381b has its CatchHandler @ 00b94044 */
  FUN_00703268(local_a8,param_2,"_map_num_descriptors");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b9383c to 00b93843 has its CatchHandler @ 00b94040 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[3];
  local_a8[0] = 4;
                    /* try { // try from 00b93874 to 00b9387b has its CatchHandler @ 00b9403c */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b93880 to 00b93887 has its CatchHandler @ 00b94038 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b938a8 to 00b938bf has its CatchHandler @ 00b94024 */
  FUN_00703268(local_a8,param_2,"_map_num_point_obs");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b938e0 to 00b938e7 has its CatchHandler @ 00b94020 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[4];
  local_a8[0] = 4;
                    /* try { // try from 00b93918 to 00b9391f has its CatchHandler @ 00b9401c */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b93924 to 00b9392b has its CatchHandler @ 00b94018 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b9394c to 00b93963 has its CatchHandler @ 00b94004 */
  FUN_00703268(local_a8,param_2,"_map_num_image_patches");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b93984 to 00b9398b has its CatchHandler @ 00b94000 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[5];
  local_a8[0] = 4;
                    /* try { // try from 00b939bc to 00b939c3 has its CatchHandler @ 00b93ffc */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b939c8 to 00b939cf has its CatchHandler @ 00b93ff8 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b939f0 to 00b93a07 has its CatchHandler @ 00b93fe4 */
  FUN_00703268(local_a8,param_2,"_map_num_energy_edges");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b93a28 to 00b93a2f has its CatchHandler @ 00b93fe0 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[6];
  local_a8[0] = 4;
                    /* try { // try from 00b93a60 to 00b93a67 has its CatchHandler @ 00b93fdc */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b93a6c to 00b93a73 has its CatchHandler @ 00b93fd8 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b93a94 to 00b93aab has its CatchHandler @ 00b93fc4 */
  FUN_00703268(local_a8,param_2,"_map_num_imu_energy_edges");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b93acc to 00b93ad3 has its CatchHandler @ 00b93fc0 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[7];
  local_a8[0] = 4;
                    /* try { // try from 00b93b04 to 00b93b0b has its CatchHandler @ 00b93fbc */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b93b10 to 00b93b17 has its CatchHandler @ 00b93fb8 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b93b38 to 00b93b4f has its CatchHandler @ 00b93fa4 */
  FUN_00703268(local_a8,param_2,"_map_num_key_images");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b93b70 to 00b93b77 has its CatchHandler @ 00b93fa0 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[8];
  local_a8[0] = 4;
                    /* try { // try from 00b93ba8 to 00b93baf has its CatchHandler @ 00b93f9c */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b93bb4 to 00b93bbb has its CatchHandler @ 00b93f98 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b93bdc to 00b93bf3 has its CatchHandler @ 00b93f84 */
  FUN_00703268(local_a8,param_2,"_map_num_keyrigs");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b93c14 to 00b93c1b has its CatchHandler @ 00b93f80 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[9];
  local_a8[0] = 4;
                    /* try { // try from 00b93c4c to 00b93c53 has its CatchHandler @ 00b93f7c */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b93c58 to 00b93c5f has its CatchHandler @ 00b93f78 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b93c80 to 00b93c97 has its CatchHandler @ 00b93f64 */
  FUN_00703268(local_a8,param_2,"_map_num_nodes");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b93cb8 to 00b93cbf has its CatchHandler @ 00b93f60 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[10];
  local_a8[0] = 4;
                    /* try { // try from 00b93cf0 to 00b93cf7 has its CatchHandler @ 00b93f5c */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b93cfc to 00b93d03 has its CatchHandler @ 00b93f58 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b93d24 to 00b93d3b has its CatchHandler @ 00b93f44 */
  FUN_00703268(local_a8,param_2,"_map_num_edges");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b93d5c to 00b93d63 has its CatchHandler @ 00b93f40 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[0xb];
  local_a8[0] = 4;
                    /* try { // try from 00b93d94 to 00b93d9b has its CatchHandler @ 00b93f3c */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b93da0 to 00b93da7 has its CatchHandler @ 00b93f38 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b93dc8 to 00b93ddf has its CatchHandler @ 00b93f24 */
  FUN_00703268(local_a8,param_2,"_map_num_geo_info");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b93e00 to 00b93e07 has its CatchHandler @ 00b93f20 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  local_a0 = (ulong)param_3[0xc];
  local_a8[0] = 4;
                    /* try { // try from 00b93e38 to 00b93e3f has its CatchHandler @ 00b93f1c */
  lVar4 = FUN_0068b3fc(0x30);
                    /* try { // try from 00b93e44 to 00b93e4b has its CatchHandler @ 00b93f10 */
  FUN_0147d494(lVar4,local_a8);
  lStack_68 = lVar4 + 0x30;
  local_78[0] = 1;
  local_70 = lVar4;
  local_60 = lStack_68;
  FUN_0147da84(local_a8);
  uVar5 = *param_1;
                    /* try { // try from 00b93e6c to 00b93e83 has its CatchHandler @ 00b93efc */
  FUN_00703268(local_a8,param_2,"_map_num_anchors");
  uVar1 = (ulong)((byte)local_a8[0] >> 1);
  pvVar3 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    uVar1 = local_a0;
    pvVar3 = local_98;
  }
                    /* try { // try from 00b93ea4 to 00b93eab has its CatchHandler @ 00b93ef8 */
  uVar5 = FUN_0147e128(uVar5,pvVar3,(long)pvVar3 + uVar1);
  FUN_0147dbac(uVar5,local_78);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_0147da84(local_78);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b940e8  FUN_00b940e8  size=196

void FUN_00b940e8(char *param_1,undefined4 param_2)

{
  size_t __n;
  undefined8 uVar1;
  void *__dest;
  ulong uVar2;
  ulong local_58;
  size_t local_50;
  void *local_48;
  undefined1 auStack_40 [16];
  
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00b94168;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_58 = uVar2 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_1,__n);
LAB_00b94168:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00b9416c to 00b9417b has its CatchHandler @ 00b94194 */
  FUN_0147cc20(auStack_40,&local_58,param_2);
                    /* try { // try from 00b9417c to 00b94183 has its CatchHandler @ 00b94184 */
  uVar1 = FUN_00b941b0(auStack_40);
                    /* catch() { ... } // from try @ 00b9417c with catch @ 00b94184 */
  FUN_019237ac(auStack_40);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00b941b0  FUN_00b941b0  size=56

void FUN_00b941b0(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
  FUN_00b941e8(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_0199d720,PTR_FUN_01999b00);
}


// ==== 00b941e8  FUN_00b941e8  size=36

void FUN_00b941e8(long *param_1)

{
  FUN_0191153c();
  *param_1 = (long)(PTR_DAT_0199d728 + 0x10);
  return;
}


// ==== 00b9420c  FUN_00b9420c  size=332

void FUN_00b9420c(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * 0x5555555555555556;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar2 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x30);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
  lVar2 = lVar2 + uVar1 * 0x30;
  FUN_0147d688(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x30;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x30;
      pvVar6 = (void *)((long)pvVar6 + -0x30);
      FUN_0147d688(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x30);
      FUN_0147da84(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00b94358  FUN_00b94358  size=636

long * FUN_00b94358(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong unaff_x25;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar2 = FUN_0147e21c(param_2);
  uVar7 = param_1[1];
  if (uVar7 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar7 >> 
                                                  8)),POPCOUNT((char)uVar7))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar5 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x25 = uVar7 - 1 & uVar2;
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
LAB_00b943e8:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar2 || ((plVar6[1] & uVar7 - 1) == unaff_x25))))) {
          uVar5 = FUN_0147d188(plVar6 + 2,param_2);
          if ((uVar5 & 1) != 0) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar2;
      if (uVar7 <= uVar2) {
        uVar1 = 0;
        if (uVar7 != 0) {
          uVar1 = uVar2 / uVar7;
        }
        unaff_x25 = uVar2 - uVar1 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_00b943e8;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar2) {
            if (uVar7 <= uVar5) {
              uVar1 = 0;
              if (uVar7 != 0) {
                uVar1 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar1 * uVar7;
            }
            if (uVar5 != unaff_x25) break;
          }
          uVar5 = FUN_0147d188(plVar6 + 2,param_2);
          if ((uVar5 & 1) != 0) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x70);
  FUN_0147d688(plVar6 + 2,*param_4);
  *(undefined4 *)(plVar6 + 8) = 0;
  plVar6[9] = 0;
  *plVar6 = 0;
  plVar6[1] = uVar2;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 00b944f4 to 00b944fb has its CatchHandler @ 00b945d4 */
    FUN_00b945f8(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x25 = uVar7 - 1 & uVar2;
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x00b94564;
    }
    if (uVar2 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar2 * 8);
      unaff_x25 = uVar2;
      goto joined_r0x00b94564;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar2 / uVar7;
    }
    unaff_x25 = uVar2 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar3 != (long *)0x0) goto LAB_00b9447c;
LAB_00b9451c:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_00b945a8;
    uVar2 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar2 = uVar2 & uVar7 - 1;
    }
    else if (uVar7 <= uVar2) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar2 / uVar7;
      }
      uVar2 = uVar2 - uVar5 * uVar7;
    }
    plVar3 = (long *)(*param_1 + uVar2 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x00b94564:
    if (plVar3 == (long *)0x0) goto LAB_00b9451c;
LAB_00b9447c:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_00b945a8:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 00b945f8  FUN_00b945f8  size=232

void FUN_00b945f8(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_018f5d60(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (uVar2 <= param_2) {
      return;
    }
    uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
    if ((uVar2 < 3) ||
       (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                              ),
                                                                      CONCAT11(POPCOUNT((char)(uVar2
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar2
                                                                                        )))))))),
       uVar3 = NEON_uaddlv(uVar4,1), 1 < (CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3) & 0xffffffff)
       )) {
      uVar1 = FUN_018f5d60();
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    else {
      if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar2 <= uVar1) {
        return;
      }
    }
    FUN_00b946e0(param_1);
    return;
  }
  FUN_00b946e0(param_1,param_2);
  return;
}


// ==== 00b946e0  FUN_00b946e0  size=596

void FUN_00b946e0(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar1 = FUN_0068b3fc(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = lVar1;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    plVar6 = (long *)param_1[2];
    if (plVar6 != (long *)0x0) {
      uVar4 = plVar6[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar9 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar9 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar2 = 0;
        if (param_2 != 0) {
          uVar2 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar2 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar7 = (long *)*plVar6;
      if (plVar7 != (long *)0x0) {
        if (uVar9 < 2) {
          do {
            uVar9 = plVar7[1] & param_2 - 1;
            if (uVar9 != uVar4) {
              if (*(long *)(*param_1 + uVar9 * 8) == 0) {
                *(long **)(*param_1 + uVar9 * 8) = plVar6;
                uVar4 = uVar9;
              }
              else {
                lVar1 = *plVar7;
                plVar8 = plVar7;
                if (lVar1 == 0) {
                  plVar5 = (long *)0x0;
                }
                else {
                  do {
                    uVar2 = FUN_0147d188(plVar7 + 2,lVar1 + 0x10);
                    plVar5 = (long *)*plVar8;
                    if ((uVar2 & 1) == 0) goto LAB_00b948e8;
                    lVar1 = *plVar5;
                    plVar8 = plVar5;
                  } while (lVar1 != 0);
                  plVar5 = (long *)0x0;
                }
LAB_00b948e8:
                *plVar6 = (long)plVar5;
                *plVar8 = **(long **)(*param_1 + uVar9 * 8);
                **(undefined8 **)(*param_1 + uVar9 * 8) = plVar7;
                plVar7 = plVar6;
              }
            }
            plVar8 = (long *)*plVar7;
            plVar6 = plVar7;
            plVar7 = plVar8;
          } while (plVar8 != (long *)0x0);
        }
        else {
          do {
            uVar9 = plVar7[1];
            if (param_2 <= uVar9) {
              uVar2 = 0;
              if (param_2 != 0) {
                uVar2 = uVar9 / param_2;
              }
              uVar9 = uVar9 - uVar2 * param_2;
            }
            if (uVar9 != uVar4) {
              if (*(long *)(*param_1 + uVar9 * 8) == 0) {
                *(long **)(*param_1 + uVar9 * 8) = plVar6;
                uVar4 = uVar9;
              }
              else {
                lVar1 = *plVar7;
                plVar8 = plVar7;
                if (lVar1 == 0) {
                  plVar5 = (long *)0x0;
                }
                else {
                  do {
                    uVar2 = FUN_0147d188(plVar7 + 2,lVar1 + 0x10);
                    plVar5 = (long *)*plVar8;
                    if ((uVar2 & 1) == 0) goto LAB_00b94844;
                    lVar1 = *plVar5;
                    plVar8 = plVar5;
                  } while (lVar1 != 0);
                  plVar5 = (long *)0x0;
                }
LAB_00b94844:
                *plVar6 = (long)plVar5;
                *plVar8 = **(long **)(*param_1 + uVar9 * 8);
                **(undefined8 **)(*param_1 + uVar9 * 8) = plVar7;
                plVar7 = plVar6;
              }
            }
            plVar8 = (long *)*plVar7;
            plVar6 = plVar7;
            plVar7 = plVar8;
          } while (plVar8 != (long *)0x0);
        }
      }
    }
  }
  return;
}


// ==== 00b94934  FUN_00b94934  size=8

void FUN_00b94934(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_006b6854();
}


// ==== 00b9493c  FUN_00b9493c  size=132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b9493c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = _UNK_0040fc58;
  uVar2 = _DAT_0040fc50;
  uVar1 = *(undefined4 *)(PTR_DAT_0199d730 + 0x10);
  *(undefined8 *)(param_1 + 2) = DAT_00418990;
  uVar5 = _UNK_00410068;
  uVar4 = _DAT_00410060;
  *(undefined8 *)(param_1 + 0xd) = uVar3;
  *(undefined8 *)(param_1 + 0xb) = uVar2;
  *(undefined8 *)(param_1 + 0x19) = uVar3;
  *(undefined8 *)(param_1 + 0x17) = uVar2;
  *(undefined8 *)(param_1 + 0x25) = uVar3;
  *(undefined8 *)(param_1 + 0x23) = uVar2;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xf] = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x1b] = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x27] = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 0x31) = uVar5;
  *(undefined8 *)(param_1 + 0x2f) = uVar4;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  return;
}


// ==== 00b949c0  FUN_00b949c0  size=64

void FUN_00b949c0(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  if (-1 < (int)*(uint *)(param_2 + 200)) {
    param_2 = param_2 + (ulong)*(uint *)(param_2 + 200) * 0x30;
    lVar1 = *(long *)(param_2 + 0x20);
    *param_1 = *(undefined8 *)(param_2 + 0x18);
    param_1[1] = lVar1;
    if (lVar1 != 0) {
      FUN_0192a820(1,lVar1 + 8);
    }
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 00b94a00  FUN_00b94a00  size=240

undefined1  [16] FUN_00b94a00(long param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  if ((int)*(uint *)(param_1 + 200) < 0) {
    uVar6 = 0;
    uVar7 = 0;
  }
  else {
    lVar5 = param_1 + (ulong)*(uint *)(param_1 + 200) * 0x30;
    lVar4 = *(long *)(lVar5 + 0x18);
    plVar2 = *(long **)(lVar5 + 0x20);
    if (plVar2 != (long *)0x0) {
      FUN_0192a820(1,plVar2 + 1);
    }
    if (lVar4 == 0) {
      uVar6 = 0;
      uVar7 = 0;
    }
    else {
      param_1 = param_1 + (ulong)*(uint *)(param_1 + 200) * 0x30;
      puVar1 = *(undefined8 **)(param_1 + 0x18);
      plVar3 = *(long **)(param_1 + 0x20);
      if (plVar3 == (long *)0x0) {
        uVar6 = *puVar1;
        uVar7 = puVar1[1];
      }
      else {
        FUN_0192a820(1,plVar3 + 1);
        uVar6 = *puVar1;
        uVar7 = puVar1[1];
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          FUN_01910a4c(plVar3);
        }
      }
    }
    if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  auVar8._8_8_ = uVar7;
  auVar8._0_8_ = uVar6;
  return auVar8;
}


// ==== 00b94af0  FUN_00b94af0  size=260

void FUN_00b94af0(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = *(long **)(param_2 + 0x18);
  lVar3 = *param_3;
  lVar1 = param_3[1];
  if (((plVar2 == (long *)0x0) || (*plVar2 != lVar3)) || (plVar2[1] != lVar1)) {
    plVar2 = *(long **)(param_2 + 0x48);
    if (((plVar2 == (long *)0x0) || (*plVar2 != lVar3)) || (plVar2[1] != lVar1)) {
      plVar2 = *(long **)(param_2 + 0x78);
      if (((plVar2 == (long *)0x0) || (*plVar2 != lVar3)) || (plVar2[1] != lVar1)) {
        plVar2 = *(long **)(param_2 + 0xa8);
        if (((plVar2 == (long *)0x0) || (*plVar2 != lVar3)) || (plVar2[1] != lVar1)) {
          *param_1 = 0;
          param_1[1] = 0;
          return;
        }
        *param_1 = (long)plVar2;
        lVar3 = *(long *)(param_2 + 0xb0);
        param_1[1] = lVar3;
      }
      else {
        *param_1 = (long)plVar2;
        lVar3 = *(long *)(param_2 + 0x80);
        param_1[1] = lVar3;
      }
    }
    else {
      *param_1 = (long)plVar2;
      lVar3 = *(long *)(param_2 + 0x50);
      param_1[1] = lVar3;
    }
  }
  else {
    *param_1 = (long)plVar2;
    lVar3 = *(long *)(param_2 + 0x20);
    param_1[1] = lVar3;
  }
  if (lVar3 != 0) {
    FUN_0192a820(1,lVar3 + 8);
  }
  return;
}


// ==== 00b94bf4  FUN_00b94bf4  size=164

void FUN_00b94bf4(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x18);
  if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
    plVar1 = *(long **)(param_1 + 0x48);
    if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
      plVar1 = *(long **)(param_1 + 0x78);
      if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
        plVar1 = *(long **)(param_1 + 0xa8);
        if (plVar1 == (long *)0x0) {
          return;
        }
        if (*plVar1 != param_2) {
          return;
        }
        if (plVar1[1] != param_3) {
          return;
        }
        param_1 = param_1 + 0x98;
      }
      else {
        param_1 = param_1 + 0x68;
      }
    }
    else {
      param_1 = param_1 + 0x38;
    }
  }
  else {
    param_1 = param_1 + 8;
  }
  *(undefined8 *)(param_1 + 8) = param_4;
  return;
}


// ==== 00b94c98  FUN_00b94c98  size=216

undefined1  [16] FUN_00b94c98(long param_1,long param_2,long param_3)

{
  long *plVar1;
  uint *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  plVar1 = *(long **)(param_1 + 0x18);
  if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
    plVar1 = *(long **)(param_1 + 0x48);
    if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
      plVar1 = *(long **)(param_1 + 0x78);
      if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
        plVar1 = *(long **)(param_1 + 0xa8);
        if (plVar1 == (long *)0x0) {
          auVar7._8_8_ = 0xffffffffffffffff;
          auVar7._0_8_ = 1;
          return auVar7;
        }
        uVar4 = 0;
        uVar3 = 0xffffffffffffffff;
        uVar5 = 1;
        if ((*plVar1 != param_2) || (plVar1[1] != param_3)) goto LAB_00b94d4c;
        puVar2 = (uint *)(param_1 + 0x98);
      }
      else {
        puVar2 = (uint *)(param_1 + 0x68);
      }
    }
    else {
      puVar2 = (uint *)(param_1 + 0x38);
    }
  }
  else {
    puVar2 = (uint *)(param_1 + 8);
  }
  uVar5 = (ulong)*puVar2;
  uVar3 = *(undefined8 *)(puVar2 + 2);
  uVar4 = (ulong)puVar2[1] << 0x20;
LAB_00b94d4c:
  auVar6._0_8_ = uVar4 | uVar5;
  auVar6._8_8_ = uVar3;
  return auVar6;
}


// ==== 00b94d70  FUN_00b94d70  size=188

bool FUN_00b94d70(long param_1,long param_2,long param_3)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x18);
  if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
    plVar1 = *(long **)(param_1 + 0x48);
    if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
      plVar1 = *(long **)(param_1 + 0x78);
      if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
        plVar1 = *(long **)(param_1 + 0xa8);
        if (plVar1 == (long *)0x0) {
          return false;
        }
        if (*plVar1 != param_2) {
          return false;
        }
        if (plVar1[1] != param_3) {
          return false;
        }
        param_1 = param_1 + 0x98;
      }
      else {
        param_1 = param_1 + 0x68;
      }
    }
    else {
      param_1 = param_1 + 0x38;
    }
  }
  else {
    param_1 = param_1 + 8;
  }
  return *(char *)(param_1 + 0x20) != '\0';
}


// ==== 00b94e2c  FUN_00b94e2c  size=1816

void FUN_00b94e2c(long *param_1,long param_2)

{
  bool bVar1;
  int *piVar2;
  ulong uVar3;
  void *pvVar4;
  int iVar5;
  void **ppvVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  int *piVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  ulong unaff_x24;
  ulong unaff_x25;
  ulong uVar25;
  undefined8 uVar26;
  long *local_d0;
  long *local_c8;
  long *local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  undefined4 local_88;
  uint uStack_84;
  void **local_80;
  void **local_78;
  long *local_70;
  ulong uStack_68;
  
  local_d0 = (long *)0x0;
  local_c8 = (long *)0x0;
  local_c0 = (long *)0x0;
  iVar5 = *(int *)(param_2 + 0xcc);
  if (iVar5 == 0) {
    lVar13 = *(long *)(param_2 + 0x18);
  }
  else {
    if (iVar5 < 0) {
                    /* try { // try from 00b9552c to 00b95537 has its CatchHandler @ 00b95558 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b94e68 to 00b94e6b has its CatchHandler @ 00b95558 */
    local_d0 = (long *)FUN_0068b3fc((long)iVar5 << 3);
    local_c0 = local_d0 + iVar5;
    lVar13 = *(long *)(param_2 + 0x18);
  }
  local_c8 = local_d0;
  if (lVar13 != 0) {
    uStack_84 = *(uint *)(param_2 + 0x2c);
    local_88 = 0;
    if (local_d0 < local_c0) {
      local_c8 = local_d0 + 1;
      *local_d0 = (ulong)uStack_84 << 0x20;
    }
    else {
                    /* try { // try from 00b94eb4 to 00b94f73 has its CatchHandler @ 00b95548 */
      FUN_0069c6e4(&local_d0,&local_88);
    }
  }
  if (*(long *)(param_2 + 0x48) != 0) {
    uStack_84 = *(uint *)(param_2 + 0x5c);
    local_88 = 1;
    if (local_c8 < local_c0) {
      *local_c8 = CONCAT44(uStack_84,1);
      local_c8 = local_c8 + 1;
    }
    else {
      FUN_0069c6e4(&local_d0,&local_88);
    }
  }
  if (*(long *)(param_2 + 0x78) != 0) {
    uStack_84 = *(uint *)(param_2 + 0x8c);
    local_88 = 2;
    if (local_c8 < local_c0) {
      *local_c8 = CONCAT44(uStack_84,2);
      local_c8 = local_c8 + 1;
    }
    else {
      FUN_0069c6e4(&local_d0,&local_88);
    }
  }
  if (*(long *)(param_2 + 0xa8) != 0) {
    uStack_84 = *(uint *)(param_2 + 0xbc);
    local_88 = 3;
    if (local_c8 < local_c0) {
      *local_c8 = CONCAT44(uStack_84,3);
      local_c8 = local_c8 + 1;
    }
    else {
      FUN_0069c6e4(&local_d0,&local_88);
    }
  }
  plVar23 = local_c8;
  plVar24 = local_d0;
                    /* try { // try from 00b94f78 to 00b94f7b has its CatchHandler @ 00b95558 */
  uVar7 = FUN_016ec6a0();
  if ((uVar7 & 1) == 0) {
    FUN_00b98810(plVar24,plVar23);
  }
  else {
    lVar13 = (long)plVar23 - (long)plVar24;
    local_a0 = (void *)0x0;
    local_98 = (void *)0x0;
    local_90 = 0;
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = 0;
    if (0xf < lVar13) {
      if (lVar13 < 0x100) {
        if (plVar24 + 1 != plVar23) {
          if (*(int *)((long)plVar24 + 0xc) < *(int *)((long)plVar24 + 4)) {
            lVar13 = 0;
            do {
              lVar10 = lVar13;
              plVar12 = (long *)((long)plVar24 + lVar10 + 0x10);
              if (plVar23 <= plVar12) break;
              lVar13 = lVar10 + 8;
            } while (*(int *)((long)plVar24 + lVar10 + 0x14) <
                     *(int *)((long)plVar24 + lVar10 + 0xc));
            if ((plVar24 < (long *)((long)plVar24 + lVar10 + 8)) && (lVar10 != -0x10)) {
              lVar13 = 0;
              plVar14 = plVar24;
              do {
                lVar19 = lVar10 + lVar13;
                lVar22 = *plVar14;
                lVar18 = lVar13 + lVar10;
                lVar13 = lVar13 + -8;
                *(int *)plVar14 = *(int *)((long)plVar24 + lVar19 + 8);
                *(int *)((long)plVar24 + lVar19 + 8) = (int)lVar22;
                iVar5 = *(int *)((long)plVar14 + 4);
                *(int *)((long)plVar14 + 4) = *(int *)((long)plVar24 + lVar19 + 0xc);
                plVar14 = plVar14 + 1;
                *(int *)((long)plVar24 + lVar19 + 0xc) = iVar5;
              } while (plVar14 < (long *)((long)plVar24 + lVar18));
            }
          }
          else {
            piVar15 = (int *)((long)plVar24 + 0x14);
            do {
              plVar12 = (long *)(piVar15 + -1);
              if (plVar23 <= plVar12) break;
              iVar5 = *piVar15;
              piVar2 = piVar15 + -2;
              piVar15 = piVar15 + 2;
            } while (*piVar2 <= iVar5);
          }
          plVar14 = plVar12 + 1;
          if (plVar12 != plVar24) {
            plVar14 = plVar12;
          }
          for (; plVar14 < plVar23; plVar14 = plVar14 + 1) {
            iVar5 = *(int *)((long)plVar14 + 4);
            plVar12 = plVar24;
            if ((long)plVar14 - (long)plVar24 != 0) {
              uVar7 = (long)plVar14 - (long)plVar24 >> 3;
              do {
                uVar20 = uVar7 >> 1;
                uVar25 = uVar7 + ~uVar20;
                uVar7 = uVar20;
                if (*(int *)((long)plVar12 + uVar20 * 8 + 4) <= iVar5) {
                  plVar12 = plVar12 + uVar20 + 1;
                  uVar7 = uVar25;
                }
              } while (uVar7 != 0);
            }
            lVar13 = *plVar14;
            plVar17 = plVar14;
            while (plVar12 < plVar17) {
              *plVar17 = plVar17[-1];
              plVar17 = plVar17 + -1;
            }
            *(int *)plVar12 = (int)lVar13;
            *(int *)((long)plVar12 + 4) = iVar5;
          }
        }
      }
      else {
        uVar25 = lVar13 >> 3;
        uVar7 = 0;
        local_80 = &local_a0;
        local_78 = &local_b8;
        local_88 = 7;
        uVar20 = uVar25;
        do {
          uVar16 = uVar20 >> 1;
          uVar7 = uVar20 & 1 | uVar7;
          bVar1 = 0x3f < uVar20;
          uVar20 = uVar16;
        } while (bVar1);
        uVar7 = uVar7 + uVar16;
        do {
          ppvVar6 = local_78;
          if (plVar24 + 1 == plVar23) {
            uVar20 = 1;
            uVar16 = uVar20;
            if (1 < (long)uVar7) goto LAB_00b9526c;
          }
          else {
            if (*(int *)((long)plVar24 + 0xc) < *(int *)((long)plVar24 + 4)) {
              lVar13 = 0;
              do {
                lVar10 = lVar13;
                plVar12 = (long *)((long)plVar24 + lVar10 + 0x10);
                if (plVar23 <= plVar12) break;
                lVar13 = lVar10 + 8;
              } while (*(int *)((long)plVar24 + lVar10 + 0x14) <
                       *(int *)((long)plVar24 + lVar10 + 0xc));
              plVar14 = (long *)((long)plVar24 + lVar10 + 8);
              if ((plVar24 < plVar14) && (plVar17 = plVar24, lVar10 != -0x10)) {
                do {
                  lVar13 = *plVar17;
                  *(int *)plVar17 = (int)*plVar14;
                  *(int *)plVar14 = (int)lVar13;
                  iVar5 = *(int *)((long)plVar17 + 4);
                  *(int *)((long)plVar17 + 4) = *(int *)((long)plVar14 + 4);
                  *(int *)((long)plVar14 + 4) = iVar5;
                  plVar17 = plVar17 + 1;
                  plVar14 = plVar14 + -1;
                } while (plVar17 < plVar14);
              }
            }
            else {
              piVar15 = (int *)((long)plVar24 + 0x14);
              do {
                plVar12 = (long *)(piVar15 + -1);
                if (plVar23 <= plVar12) break;
                iVar5 = *piVar15;
                piVar2 = piVar15 + -2;
                piVar15 = piVar15 + 2;
              } while (*piVar2 <= iVar5);
            }
            uVar20 = (long)plVar12 - (long)plVar24 >> 3;
            uVar16 = uVar20;
            if ((long)uVar20 < (long)uVar7) {
LAB_00b9526c:
              uVar20 = uVar7;
              if ((long)uVar25 <= (long)uVar7) {
                uVar20 = uVar25;
              }
              plVar12 = plVar24 + uVar16 + 1;
              if (uVar16 != 0) {
                plVar12 = plVar24 + uVar16;
              }
              for (; plVar12 < plVar24 + uVar20; plVar12 = plVar12 + 1) {
                iVar5 = *(int *)((long)plVar12 + 4);
                plVar14 = plVar24;
                if ((long)plVar12 - (long)plVar24 != 0) {
                  uVar16 = (long)plVar12 - (long)plVar24 >> 3;
                  do {
                    uVar21 = uVar16 >> 1;
                    uVar3 = uVar16 + ~uVar21;
                    uVar16 = uVar21;
                    if (*(int *)((long)plVar14 + uVar21 * 8 + 4) <= iVar5) {
                      plVar14 = plVar14 + uVar21 + 1;
                      uVar16 = uVar3;
                    }
                  } while (uVar16 != 0);
                }
                lVar13 = *plVar12;
                plVar17 = plVar12;
                while (plVar14 < plVar17) {
                  *plVar17 = plVar17[-1];
                  plVar17 = plVar17 + -1;
                }
                *(int *)plVar14 = (int)lVar13;
                *(int *)((long)plVar14 + 4) = iVar5;
              }
            }
          }
          puVar11 = (undefined8 *)local_78[1];
          local_70 = plVar24;
          uStack_68 = uVar20;
          if (puVar11 < local_78[2]) {
            puVar11[1] = uVar20;
            *puVar11 = plVar24;
            local_78[1] = puVar11 + 2;
          }
          else {
                    /* try { // try from 00b95338 to 00b95343 has its CatchHandler @ 00b95554 */
            FUN_00732258(local_78,&local_70);
          }
          pvVar4 = *ppvVar6;
          lVar13 = (long)ppvVar6[1] - (long)pvVar4;
          while (uVar16 = lVar13 >> 4, 1 < uVar16) {
            lVar10 = uVar16 - 2;
            if (lVar13 < 0x21) {
              lVar19 = *(long *)((long)pvVar4 + lVar10 * 0x10 + 8);
              lVar18 = *(long *)((long)pvVar4 + uVar16 * 0x10 + -8);
LAB_00b953f0:
              if (lVar18 < lVar19) break;
              unaff_x24 = unaff_x24 & 0xffffffffffff0000;
              FUN_00b973ac(&local_88,lVar10,unaff_x24);
            }
            else {
              lVar19 = *(long *)((long)pvVar4 + lVar10 * 0x10 + 8);
              lVar18 = *(long *)((long)pvVar4 + uVar16 * 0x10 + -8);
              lVar22 = *(long *)((long)pvVar4 + (uVar16 - 3) * 0x10 + 8);
              if ((lVar18 + lVar19 < lVar22) &&
                 ((lVar13 < 0x31 ||
                  (lVar19 + lVar22 < *(long *)((long)pvVar4 + uVar16 * 0x10 + -0x38)))))
              goto LAB_00b953f0;
              lVar13 = uVar16 - 3;
              if (lVar18 <= lVar22) {
                lVar13 = lVar10;
              }
              unaff_x25 = unaff_x25 & 0xffffffffffff0000;
                    /* try { // try from 00b95368 to 00b95407 has its CatchHandler @ 00b95574 */
              FUN_00b973ac(&local_88,lVar13,unaff_x25);
            }
            pvVar4 = *local_78;
            ppvVar6 = local_78;
            lVar13 = (long)local_78[1] - (long)pvVar4;
          }
          uVar25 = uVar25 - uVar20;
          plVar24 = plVar24 + uVar20;
        } while (uVar25 != 0);
        pvVar4 = *ppvVar6;
        lVar13 = (long)ppvVar6[1] - (long)pvVar4;
        while (uVar7 = lVar13 >> 4, 1 < uVar7) {
          lVar10 = uVar7 - 2;
          if ((0x20 < lVar13) &&
             (lVar10 = uVar7 - 3,
             *(long *)((long)pvVar4 + uVar7 * 0x10 + -8) <=
             *(long *)((long)pvVar4 + (uVar7 - 3) * 0x10 + 8))) {
            lVar10 = uVar7 - 2;
          }
          plVar23 = (long *)((ulong)plVar23 & 0xffffffffffff0000);
                    /* try { // try from 00b9544c to 00b95457 has its CatchHandler @ 00b95550 */
          FUN_00b973ac(&local_88,lVar10,plVar23);
          pvVar4 = *local_78;
          lVar13 = (long)local_78[1] - (long)pvVar4;
        }
      }
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
  }
  plVar23 = local_c8;
  plVar24 = local_d0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar13 = (long)local_c8 - (long)local_d0;
  if (lVar13 == 0) {
    puVar8 = (undefined8 *)0x0;
    puVar11 = (undefined8 *)0x0;
  }
  else {
    if ((ulong)(lVar13 >> 3) >> 0x3c != 0) {
                    /* try { // try from 00b95538 to 00b95543 has its CatchHandler @ 00b95544 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b94ff0 to 00b94ff3 has its CatchHandler @ 00b95544 */
    puVar8 = (undefined8 *)FUN_0068b3fc(lVar13 * 2);
    puVar11 = puVar8 + (lVar13 >> 3) * 2;
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar8;
    param_1[2] = (long)puVar11;
  }
  plVar12 = plVar23;
  if (plVar24 != plVar23) {
    while( true ) {
      puVar9 = *(undefined8 **)(param_2 + (long)(int)*plVar24 * 0x30 + 0x18);
      if (puVar8 == puVar11) {
                    /* try { // try from 00b95048 to 00b9504f has its CatchHandler @ 00b95560 */
        FUN_00732258(param_1);
      }
      else {
        uVar26 = *puVar9;
        puVar8[1] = puVar9[1];
        *puVar8 = uVar26;
        param_1[1] = (long)(puVar8 + 2);
      }
      plVar12 = local_d0;
      if (plVar23 + -1 == plVar24) break;
      puVar8 = (undefined8 *)param_1[1];
      puVar11 = (undefined8 *)param_1[2];
      plVar24 = plVar24 + 1;
    }
  }
  if (plVar12 != (long *)0x0) {
    local_c8 = plVar12;
    free(plVar12);
  }
  return;
}


// ==== 00b955b0  FUN_00b955b0  size=388

void FUN_00b955b0(long *param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = *(int *)(param_2 + 0xcc);
  if (iVar1 == 0) {
    plVar4 = (long *)0x0;
    plVar2 = (long *)0x0;
    plVar3 = *(long **)(param_2 + 0x18);
  }
  else {
    if (iVar1 < 0) {
                    /* try { // try from 00b95728 to 00b95733 has its CatchHandler @ 00b95738 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b955d8 to 00b955db has its CatchHandler @ 00b95738 */
    plVar2 = (long *)FUN_0068b3fc((long)iVar1 << 4);
    plVar4 = plVar2 + (long)iVar1 * 2;
    *param_1 = (long)plVar2;
    param_1[1] = (long)plVar2;
    param_1[2] = (long)plVar4;
    plVar3 = *(long **)(param_2 + 0x18);
  }
  if ((plVar3 != (long *)0x0) &&
     (((*plVar3 != 0 || (plVar3[1] != 0)) && (*(char *)(param_2 + 0x28) != '\0')))) {
    if (plVar2 == plVar4) {
                    /* try { // try from 00b9563c to 00b9571b has its CatchHandler @ 00b95734 */
      FUN_00732258(param_1);
    }
    else {
      lVar5 = *plVar3;
      plVar2[1] = plVar3[1];
      *plVar2 = lVar5;
      param_1[1] = (long)(plVar2 + 2);
    }
  }
  plVar4 = *(long **)(param_2 + 0x48);
  if (((plVar4 != (long *)0x0) && ((*plVar4 != 0 || (plVar4[1] != 0)))) &&
     (*(char *)(param_2 + 0x58) != '\0')) {
    plVar2 = (long *)param_1[1];
    if (plVar2 == (long *)param_1[2]) {
      FUN_00732258(param_1);
    }
    else {
      lVar5 = *plVar4;
      plVar2[1] = plVar4[1];
      *plVar2 = lVar5;
      param_1[1] = (long)(plVar2 + 2);
    }
  }
  plVar4 = *(long **)(param_2 + 0x78);
  if (((plVar4 != (long *)0x0) && ((*plVar4 != 0 || (plVar4[1] != 0)))) &&
     (*(char *)(param_2 + 0x88) != '\0')) {
    plVar2 = (long *)param_1[1];
    if (plVar2 == (long *)param_1[2]) {
      FUN_00732258(param_1);
    }
    else {
      lVar5 = *plVar4;
      plVar2[1] = plVar4[1];
      *plVar2 = lVar5;
      param_1[1] = (long)(plVar2 + 2);
    }
  }
  plVar4 = *(long **)(param_2 + 0xa8);
  if ((plVar4 != (long *)0x0) &&
     (((*plVar4 != 0 || (plVar4[1] != 0)) && (*(char *)(param_2 + 0xb8) != '\0')))) {
    plVar2 = (long *)param_1[1];
    if (plVar2 == (long *)param_1[2]) {
      FUN_00732258(param_1);
    }
    else {
      lVar5 = *plVar4;
      plVar2[1] = plVar4[1];
      *plVar2 = lVar5;
      param_1[1] = (long)(plVar2 + 2);
    }
  }
  return;
}


// ==== 00b95754  FUN_00b95754  size=292

undefined8 FUN_00b95754(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int *piVar5;
  
  plVar4 = *(long **)(param_1 + 0x18);
  lVar2 = *param_2;
  lVar3 = param_2[1];
  if (((plVar4 == (long *)0x0) || (*plVar4 != lVar2)) ||
     (piVar5 = (int *)(param_1 + 8), plVar4[1] != lVar3)) {
    plVar4 = *(long **)(param_1 + 0x48);
    if (((plVar4 == (long *)0x0) || (*plVar4 != lVar2)) || (plVar4[1] != lVar3)) {
      plVar4 = *(long **)(param_1 + 0x78);
      if (((plVar4 == (long *)0x0) || (*plVar4 != lVar2)) || (plVar4[1] != lVar3)) {
        plVar4 = *(long **)(param_1 + 0xa8);
        if (((plVar4 == (long *)0x0) || (*plVar4 != lVar2)) || (plVar4[1] != lVar3)) {
          if ((PTR_PTR_01998560[0x10] & 0xf) != 0) {
            FUN_0073c878(PTR_PTR_01998560,1,"Try to switch to an non-existing context {}",0x2b);
          }
          return 0;
        }
        piVar5 = (int *)(param_1 + 0x98);
      }
      else {
        piVar5 = (int *)(param_1 + 0x68);
      }
    }
    else {
      piVar5 = (int *)(param_1 + 0x38);
    }
  }
  *(int *)(param_1 + 200) = (int)((ulong)((long)piVar5 - (param_1 + 8)) >> 4) * -0x55555555;
  iVar1 = *(int *)(param_1 + 0xd0) + 1;
  *(int *)(param_1 + 0xd0) = iVar1;
  piVar5[9] = iVar1;
  *piVar5 = *piVar5 + 1;
  return 1;
}


// ==== 00b95878  FUN_00b95878  size=972

void FUN_00b95878(uint *param_1,long param_2,undefined8 *param_3,byte param_4,undefined8 param_5)

{
  int iVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  long lVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *plVar15;
  int *piVar16;
  uint uVar17;
  undefined8 *puVar18;
  uint local_98;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  bVar2 = param_4 & 1;
  if (*(long *)(param_2 + 0x18) == 0) {
    uVar9 = 0;
    uVar17 = 0;
    lVar11 = *(long *)(param_2 + 0x48);
joined_r0x00b958e8:
    bVar5 = true;
    uVar10 = 0xffffffff;
    uVar8 = 0;
    if (lVar11 != 0) goto LAB_00b958ec;
LAB_00b959c4:
    uVar17 = uVar9;
    if (*(long *)(param_2 + 0x78) == 0) goto LAB_00b959d0;
LAB_00b95924:
    if ((*(byte *)(param_2 + 0x88) == bVar2) &&
       ((uVar8 = uVar8 + 1, (int)uVar10 < 0 ||
        (*(int *)(param_2 + 0x8c) < *(int *)(param_2 + (ulong)uVar10 * 0x30 + 0x2c))))) {
      uVar10 = 2;
    }
    if (*(long *)(param_2 + 0xa8) != 0) goto LAB_00b95964;
LAB_00b959ec:
    uVar9 = 3;
    if (-1 < (int)uVar17) {
      uVar9 = uVar17;
    }
LAB_00b959f8:
    local_98 = 3;
    if ((param_4 & 1) == 0) {
      local_98 = 1;
    }
    uVar17 = uVar9;
    if (uVar8 < local_98) goto LAB_00b95a0c;
    if (uVar10 == 0xffffffff) {
      local_80 = "oldestSlotIndex";
      uStack_78 = 0xffffffffffffffff;
      local_70 = "-1";
      uStack_68 = 0xffffffffffffffff;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("oldestSlotIndex != -1",&local_80,"Cannot find a proper oldestSlotIndex to evict"
                   ,0x2d);
    }
LAB_00b95a28:
    puVar12 = *(undefined8 **)(param_2 + (ulong)uVar10 * 0x30 + 0x18);
    uVar14 = *puVar12;
    uVar13 = puVar12[1];
    *(int *)(param_2 + 0xcc) = *(int *)(param_2 + 0xcc) + -1;
  }
  else {
    if (*(byte *)(param_2 + 0x28) != bVar2) {
      uVar9 = 1;
      uVar17 = 0xffffffff;
      lVar11 = *(long *)(param_2 + 0x48);
      goto joined_r0x00b958e8;
    }
    bVar5 = false;
    uVar10 = 0;
    uVar17 = 0xffffffff;
    uVar9 = 1;
    uVar8 = 1;
    if (*(long *)(param_2 + 0x48) == 0) goto LAB_00b959c4;
LAB_00b958ec:
    if ((*(byte *)(param_2 + 0x58) == bVar2) &&
       ((uVar8 = uVar8 + 1, bVar5 ||
        (*(int *)(param_2 + 0x5c) < *(int *)(param_2 + (ulong)uVar10 * 0x30 + 0x2c))))) {
      uVar10 = 1;
    }
    if (*(long *)(param_2 + 0x78) != 0) goto LAB_00b95924;
LAB_00b959d0:
    uVar9 = 2;
    if (-1 < (int)uVar17) {
      uVar9 = uVar17;
    }
    uVar17 = uVar9;
    if (*(long *)(param_2 + 0xa8) == 0) goto LAB_00b959ec;
LAB_00b95964:
    uVar9 = uVar17;
    if ((*(byte *)(param_2 + 0xb8) != bVar2) ||
       ((uVar8 = uVar8 + 1, -1 < (int)uVar10 &&
        (*(int *)(param_2 + (ulong)uVar10 * 0x30 + 0x2c) <= *(int *)(param_2 + 0xbc)))))
    goto LAB_00b959f8;
    uVar10 = 3;
    local_98 = uVar10;
    if ((param_4 & 1) == 0) {
      local_98 = 1;
    }
    if (local_98 <= uVar8) goto LAB_00b95a28;
LAB_00b95a0c:
    if ((int)uVar17 < 0) {
      uStack_78 = (ulong)(int)uVar17;
      pcVar7 = "emptySlotIndex >= 0";
      local_80 = "emptySlotIndex";
      local_70 = "0";
      uStack_68 = 0;
      goto LAB_00b95bf8;
    }
    uVar14 = 0;
    uVar13 = 0;
    uVar10 = uVar17;
  }
  lVar11 = param_2 + (ulong)uVar10 * 0x30;
  puVar12 = (undefined8 *)(lVar11 + 0x20);
  plVar15 = (long *)*puVar12;
  puVar18 = (undefined8 *)(lVar11 + 0x18);
  *puVar18 = 0;
  *puVar12 = 0;
  if ((plVar15 != (long *)0x0) &&
     (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar11 == 0)) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_01910a4c(plVar15);
  }
  lVar11 = param_2 + (ulong)uVar10 * 0x30;
  piVar16 = (int *)(lVar11 + 0x2c);
  piVar16[0] = -1;
  piVar16[1] = 0;
  *(byte *)(lVar11 + 0x28) = 0;
  *(undefined4 *)(lVar11 + 0x34) = 0;
  uVar3 = *param_3;
  uVar4 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  *puVar18 = uVar3;
  plVar15 = (long *)*puVar12;
  *puVar12 = uVar4;
  if ((plVar15 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar6 == 0)
     ) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_01910a4c(plVar15);
  }
  *(byte *)(lVar11 + 0x28) = bVar2;
  iVar1 = *(int *)(param_2 + 0xd0) + 1;
  *(int *)(param_2 + 0xd0) = iVar1;
  *piVar16 = iVar1;
  *(undefined8 *)(param_2 + (ulong)uVar10 * 0x30 + 0x10) = param_5;
  *(int *)(param_2 + 0xcc) = *(int *)(param_2 + 0xcc) + 1;
  if (uVar10 == *(uint *)(param_2 + 200)) {
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
      FUN_0073c878(PTR_PTR_01998560,3,"in-place context switching occured. evicting {}",0x2f,uVar14,
                   uVar13);
    }
    if ((param_4 & 1) != 0) {
      uStack_78 = (ulong)local_98;
      local_80 = "capacity";
      local_70 = "1";
      uStack_68 = 1;
      pcVar7 = "capacity == 1";
LAB_00b95bf8:
                    /* WARNING: Subroutine does not return */
      FUN_006ee780(pcVar7,&local_80,&DAT_0040e0d9,0);
    }
  }
  *param_1 = uVar10;
  *(undefined8 *)(param_1 + 2) = uVar14;
  *(undefined8 *)(param_1 + 4) = uVar13;
  return;
}


// ==== 00b95c44  FUN_00b95c44  size=120

void FUN_00b95c44(long param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_50 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_01766e58();
  FUN_00b95878(local_50,param_1,param_2,param_3 & 1,uVar2);
  *(undefined4 *)(param_1 + 200) = local_50[0];
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_48,uStack_40);
}


// ==== 00b95cbc  FUN_00b95cbc  size=2128

void FUN_00b95cbc(long param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  byte bVar4;
  void *pvVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  code *pcVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  uint uVar15;
  void *pvVar16;
  long lVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  long local_190 [4];
  long alStack_170 [4];
  long *local_150;
  undefined8 local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  void **local_130;
  long *local_120 [4];
  long **local_100;
  void *local_f0;
  void *local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_198 = 0;
  uVar7 = FUN_016deb68(param_3[0xc]);
  plVar10 = (long *)param_3[0x12];
  lVar17 = param_3[0xc];
  if (plVar10 == (long *)0x0) {
    local_120[0] = (long *)0x0;
  }
  else if (param_3 + 0xe == plVar10) {
    local_120[0] = &local_140;
    (**(code **)(*plVar10 + 0x18))(plVar10,&local_140);
  }
  else {
    local_120[0] = (long *)(**(code **)(*plVar10 + 0x10))(plVar10);
  }
  FUN_00901380(&local_f0,uVar7,lVar17,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar11 = *(code **)(*local_120[0] + 0x20);
LAB_00b95d90:
    (*pcVar11)();
  }
  else if (local_120[0] != (long *)0x0) {
    pcVar11 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00b95d90;
  }
  local_140._0_4_ = (uint)local_f0;
  local_140._4_4_ = (undefined4)((ulong)local_f0 >> 0x20);
  local_138 = local_e8._0_4_;
  local_130 = (void **)local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (long **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00b95dcc to 00b95df7 has its CatchHandler @ 00b96510 */
    local_100 = (long **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar7 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,local_a0);
  }
  else {
                    /* try { // try from 00b95e20 to 00b95e4b has its CatchHandler @ 00b9650c */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_00901380(local_190,uVar7,local_e0,local_a0);
  if (local_a0 == local_80) {
    pcVar11 = *(code **)(*local_80 + 0x20);
LAB_00b95e8c:
    (*pcVar11)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar11 = *(code **)(*local_80 + 0x28);
    goto LAB_00b95e8c;
  }
  if ((uint)local_140 != (uint)local_190[0]) {
    do {
      local_a0[0] = CONCAT44(local_138,local_140._4_4_);
                    /* try { // try from 00b95f08 to 00b95f13 has its CatchHandler @ 00b96598 */
      iVar8 = (**(code **)(*param_3 + 0x38))(param_3,local_a0);
      lVar17 = param_3[0x14];
      if (*(char *)(lVar17 + (long)iVar8 * 0xd0 + 0xc1) != '\0') {
                    /* try { // try from 00b95f30 to 00b95f3b has its CatchHandler @ 00b9658c */
        iVar9 = (**(code **)(*param_3 + 0x38))(param_3,local_a0);
        local_1a0 = *(undefined8 *)(param_3[0x14] + (long)iVar9 * 0xd0 + 0x80);
        local_1a8 = 0xffffffffffffffff;
                    /* try { // try from 00b95f50 to 00b95f5f has its CatchHandler @ 00b96590 */
        FUN_00cba174(param_3,&local_1a0,&local_1a8);
                    /* try { // try from 00b95f68 to 00b95f73 has its CatchHandler @ 00b96594 */
        iVar9 = (**(code **)(param_3[0x56] + 0x30))(param_3 + 0x56,&local_1a8);
        plVar14 = *(long **)(param_2 + 0x18);
        plVar10 = (long *)(param_3[0x6c] + (long)iVar9 * 0xc0);
        lVar12 = *plVar10;
        lVar1 = plVar10[1];
        if (((plVar14 == (long *)0x0) || (*plVar14 != lVar12)) || (plVar14[1] != lVar1)) {
          plVar10 = *(long **)(param_2 + 0x48);
          if (((plVar10 == (long *)0x0) || (*plVar10 != lVar12)) || (plVar10[1] != lVar1)) {
            plVar10 = *(long **)(param_2 + 0x78);
            if (((plVar10 == (long *)0x0) || (*plVar10 != lVar12)) || (plVar10[1] != lVar1)) {
              plVar10 = *(long **)(param_2 + 0xa8);
              if (((plVar10 == (long *)0x0) || (*plVar10 != lVar12)) || (plVar10[1] != lVar1)) {
                lVar12 = -1;
              }
              else {
                lVar12 = 3;
              }
            }
            else {
              lVar12 = 2;
            }
          }
          else {
            lVar12 = 1;
          }
        }
        else {
          lVar12 = 0;
        }
        *(undefined1 *)((long)local_190 + lVar12 + -4) = 1;
        *(bool *)((long)local_190 + lVar12 + -8) = *(int *)(lVar17 + (long)iVar8 * 0xd0 + 0xc4) == 2
        ;
      }
                    /* try { // try from 00b96050 to 00b9608b has its CatchHandler @ 00b9659c */
      local_140._0_4_ = FUN_016debec(local_130,(uint)local_140);
      if ((uint)local_140 < *(uint *)((long)local_130 + 0x34)) {
        local_1a0 = CONCAT44(local_1a0._4_4_,(uint)local_140);
        if (local_100 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b96504 to 00b96507 has its CatchHandler @ 00b96588 */
          FUN_0069f780();
        }
        (*(code *)(*local_100)[6])(local_a0,local_100,&local_1a0);
        local_140._4_4_ = (undefined4)local_a0[0];
        local_138 = (undefined4)((ulong)local_a0[0] >> 0x20);
      }
    } while ((uint)local_140 != (uint)local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar11 = *(code **)(*local_150 + 0x20);
LAB_00b96098:
    (*pcVar11)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar11 = *(code **)(*local_150 + 0x28);
    goto LAB_00b96098;
  }
  if (local_120 == local_100) {
    pcVar11 = (code *)(*local_100)[4];
LAB_00b960c8:
    (*pcVar11)();
  }
  else if (local_100 != (long **)0x0) {
    pcVar11 = (code *)(*local_100)[5];
    goto LAB_00b960c8;
  }
  if (alStack_d0 == local_b0) {
    pcVar11 = *(code **)(*local_b0 + 0x20);
LAB_00b960f8:
    (*pcVar11)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar11 = *(code **)(*local_b0 + 0x28);
    goto LAB_00b960f8;
  }
  puVar13 = *(undefined8 **)(param_2 + 0x18);
  if (puVar13 == (undefined8 *)0x0) {
    uVar18 = 0;
    uVar19 = 0;
    uVar15 = 0;
    cVar6 = false;
    puVar13 = *(undefined8 **)(param_2 + 0x48);
    uVar3 = local_198;
    goto joined_r0x00b96174;
  }
  bVar4 = local_198._4_1_;
  if (local_198._4_1_ == 0) {
    uVar19 = 0;
    if (*(char *)(param_2 + 0x28) == '\0') {
      uVar18 = 0;
    }
    else {
      uVar18 = 0;
      if ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xe) != 0) {
        FUN_0073c878(PTR_PTR_01998560,2,"Context uid {} is demoted (persistent -> transient)",0x33,
                     *puVar13,puVar13[1]);
        goto LAB_00b961bc;
      }
    }
  }
  else if (*(char *)(param_2 + 0x28) == '\0') {
    uVar19 = 1;
    uVar18 = (undefined1)local_198;
    *(undefined4 *)(param_2 + 0x34) = 1;
    if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
      FUN_0073c878(PTR_PTR_01998560,3,"Context uid {} is promoted (transient -> persistent)",0x34,
                   *puVar13,puVar13[1]);
      uVar19 = 1;
    }
  }
  else {
LAB_00b961bc:
    uVar19 = 0;
    uVar18 = 0;
  }
  cVar6 = bVar4 != 0;
  *(byte *)(param_2 + 0x28) = bVar4;
  uVar15 = bVar4 ^ 1;
  puVar13 = *(undefined8 **)(param_2 + 0x48);
  uVar3 = local_198;
joined_r0x00b96174:
  local_198 = uVar3;
  if (puVar13 != (undefined8 *)0x0) {
    local_198._5_1_ = (byte)((ulong)uVar3 >> 0x28);
    bVar4 = local_198._5_1_;
    if (local_198._5_1_ == 0) {
      if ((*(char *)(param_2 + 0x58) != '\0') && ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xe) != 0))
      {
        FUN_0073c878(PTR_PTR_01998560,2,"Context uid {} is demoted (persistent -> transient)",0x33,
                     *puVar13,puVar13[1]);
      }
    }
    else if (*(char *)(param_2 + 0x58) == '\0') {
      uVar19 = 1;
      local_198._1_1_ = (char)((ulong)uVar3 >> 8);
      *(undefined4 *)(param_2 + 100) = 1;
      if (local_198._1_1_ != '\0') {
        uVar18 = 1;
      }
      if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
        FUN_0073c878(PTR_PTR_01998560,3,"Context uid {} is promoted (transient -> persistent)",0x34,
                     *puVar13,puVar13[1]);
        uVar19 = 1;
      }
    }
    uVar15 = uVar15 + (bVar4 ^ 1);
    if (bVar4 != 0) {
      cVar6 = cVar6 + '\x01';
    }
    *(byte *)(param_2 + 0x58) = bVar4;
  }
  puVar13 = *(undefined8 **)(param_2 + 0x78);
  if (puVar13 != (undefined8 *)0x0) {
    bVar4 = local_198._6_1_;
    if (local_198._6_1_ == 0) {
      if ((*(char *)(param_2 + 0x88) != '\0') && ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xe) != 0))
      {
        FUN_0073c878(PTR_PTR_01998560,2,"Context uid {} is demoted (persistent -> transient)",0x33,
                     *puVar13,puVar13[1]);
      }
    }
    else if (*(char *)(param_2 + 0x88) == '\0') {
      uVar19 = 1;
      *(undefined4 *)(param_2 + 0x94) = 1;
      if (local_198._2_1_ != '\0') {
        uVar18 = 1;
      }
      if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
        FUN_0073c878(PTR_PTR_01998560,3,"Context uid {} is promoted (transient -> persistent)",0x34,
                     *puVar13,puVar13[1]);
        uVar19 = 1;
      }
    }
    uVar15 = uVar15 + (bVar4 ^ 1);
    if (bVar4 != 0) {
      cVar6 = cVar6 + '\x01';
    }
    *(byte *)(param_2 + 0x88) = bVar4;
  }
  puVar13 = *(undefined8 **)(param_2 + 0xa8);
  if (puVar13 != (undefined8 *)0x0) {
    bVar4 = local_198._7_1_;
    if (local_198._7_1_ == 0) {
      if ((*(char *)(param_2 + 0xb8) != '\0') && ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xe) != 0))
      {
        FUN_0073c878(PTR_PTR_01998560,2,"Context uid {} is demoted (persistent -> transient)",0x33,
                     *puVar13,puVar13[1]);
      }
    }
    else if (*(char *)(param_2 + 0xb8) == '\0') {
      uVar19 = 1;
      *(undefined4 *)(param_2 + 0xc4) = 1;
      if (local_198._3_1_ != '\0') {
        uVar18 = 1;
      }
      if (2 < (*(uint *)(PTR_PTR_01998560 + 0x10) & 0xf)) {
        FUN_0073c878(PTR_PTR_01998560,3,"Context uid {} is promoted (transient -> persistent)",0x34,
                     *puVar13,puVar13[1]);
        uVar19 = 1;
      }
    }
    uVar15 = uVar15 + (bVar4 ^ 1);
    if (bVar4 != 0) {
      cVar6 = cVar6 + '\x01';
    }
    *(byte *)(param_2 + 0xb8) = bVar4;
  }
                    /* try { // try from 00b963fc to 00b96403 has its CatchHandler @ 00b96514 */
  local_f0 = (void *)FUN_0068b3fc(0x40);
  local_e0 = (long)local_f0 + 0x40;
  local_140 = local_190;
  local_130 = &local_f0;
  local_138 = (undefined4)param_2;
  uStack_134 = (undefined4)((ulong)param_2 >> 0x20);
                    /* try { // try from 00b96424 to 00b96457 has its CatchHandler @ 00b96518 */
  local_190[0] = param_2;
  local_e8 = local_f0;
  FUN_00b96648(&local_140,1,3,cVar6);
  FUN_00b96648(&local_140,0,1,uVar15);
  FUN_00b97294(param_1,&local_f0);
  pvVar5 = local_f0;
  *(undefined1 *)(param_1 + 0x18) = uVar19;
  *(undefined1 *)(param_1 + 0x19) = uVar18;
  pvVar16 = local_e8;
  if (local_f0 != (void *)0x0) {
    while (pvVar16 != pvVar5) {
      plVar10 = *(long **)((long)pvVar16 + -8);
      pvVar16 = (void *)((long)pvVar16 + -0x10);
      if (plVar10 != (long *)0x0) {
        lVar17 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1);
        if (lVar17 == 0) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_01910a4c(plVar10);
        }
      }
    }
    local_e8 = pvVar5;
    free(local_f0);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b96648  FUN_00b96648  size=816

void FUN_00b96648(undefined8 *param_1,byte param_2,int param_3,int param_4)

{
  char *pcVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  
  puVar6 = PTR_PTR_01998560;
  if (param_3 < param_4) {
    lVar17 = param_1[1];
    bVar2 = param_2 & 1;
    pcVar1 = "transient";
    uVar3 = 9;
    if ((param_2 & 1) != 0) {
      uVar3 = 10;
      pcVar1 = "persistent";
    }
    do {
      uVar5 = *(uint *)(*(long *)*param_1 + 200);
      if ((int)uVar5 < 0) {
        plVar16 = (long *)0x0;
LAB_00b9670c:
        lVar7 = 0;
        lVar11 = 0;
        plVar12 = *(long **)(lVar17 + 0x18);
        if (plVar12 == (long *)0x0) goto LAB_00b966f4;
LAB_00b9671c:
        if ((*(byte *)(lVar17 + 0x28) != bVar2) ||
           (iVar9 = *(int *)(lVar17 + 0x2c), iVar9 == 0x7fffffff)) {
          plVar12 = *(long **)(lVar17 + 0x48);
          goto joined_r0x00b96740;
        }
        uVar5 = (uint)(*plVar12 != lVar7 || plVar12[1] != lVar11);
        if (uVar5 == 0) {
          iVar9 = 0x7fffffff;
        }
        iVar13 = uVar5 - 1;
        plVar12 = *(long **)(lVar17 + 0x48);
      }
      else {
        lVar7 = *(long *)*param_1 + (ulong)uVar5 * 0x30;
        plVar12 = *(long **)(lVar7 + 0x18);
        plVar16 = *(long **)(lVar7 + 0x20);
        if (plVar16 != (long *)0x0) {
          FUN_0192a820(1,plVar16 + 1);
        }
        if (plVar12 == (long *)0x0) goto LAB_00b9670c;
        lVar7 = *plVar12;
        lVar11 = plVar12[1];
        plVar12 = *(long **)(lVar17 + 0x18);
        if (plVar12 != (long *)0x0) goto LAB_00b9671c;
LAB_00b966f4:
        plVar12 = *(long **)(lVar17 + 0x48);
joined_r0x00b96740:
        iVar13 = -1;
        iVar9 = 0x7fffffff;
      }
      if ((((plVar12 != (long *)0x0) && (*(byte *)(lVar17 + 0x58) == bVar2)) &&
          (*(int *)(lVar17 + 0x5c) < iVar9)) && (*plVar12 != lVar7 || plVar12[1] != lVar11)) {
        iVar13 = 1;
        iVar9 = *(int *)(lVar17 + 0x5c);
      }
      plVar12 = *(long **)(lVar17 + 0x78);
      iVar10 = iVar9;
      iVar14 = iVar13;
      if (((plVar12 != (long *)0x0) && (*(byte *)(lVar17 + 0x88) == bVar2)) &&
         (*(int *)(lVar17 + 0x8c) < iVar9)) {
        iVar10 = *(int *)(lVar17 + 0x8c);
        if (*plVar12 == lVar7 && plVar12[1] == lVar11) {
          iVar10 = iVar9;
        }
        iVar14 = 2;
        if (*plVar12 == lVar7 && plVar12[1] == lVar11) {
          iVar14 = iVar13;
        }
      }
      plVar12 = *(long **)(lVar17 + 0xa8);
      iVar9 = iVar14;
      if (((plVar12 != (long *)0x0) && (*(byte *)(lVar17 + 0xb8) == bVar2)) &&
         ((*(int *)(lVar17 + 0xbc) < iVar10 &&
          (iVar9 = 3, plVar12[1] == lVar11 && *plVar12 == lVar7)))) {
        iVar9 = iVar14;
      }
      if ((plVar16 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar7 == 0)) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        FUN_01910a4c(plVar16);
      }
      lVar7 = param_1[2];
      lVar11 = lVar17 + (long)iVar9 * 0x30;
      lVar15 = (long)iVar9;
      puVar8 = (undefined8 *)(lVar11 + 0x18);
      puVar4 = *(undefined8 **)(lVar7 + 8);
      if (puVar4 < *(undefined8 **)(lVar7 + 0x10)) {
        *puVar4 = *puVar8;
        puVar4[1] = *(undefined8 *)(lVar17 + lVar15 * 0x30 + 0x20);
        *puVar8 = 0;
        *(undefined8 *)(lVar11 + 0x20) = 0;
        *(undefined8 **)(lVar7 + 8) = puVar4 + 2;
        lVar7 = lVar17 + lVar15 * 0x30;
        plVar16 = *(long **)(lVar7 + 0x20);
        *(undefined8 *)(lVar7 + 0x18) = 0;
        *(undefined8 *)(lVar7 + 0x20) = 0;
      }
      else {
        FUN_0085513c();
        lVar7 = lVar17 + lVar15 * 0x30;
        plVar16 = *(long **)(lVar7 + 0x20);
        *(undefined8 *)(lVar7 + 0x18) = 0;
        *(undefined8 *)(lVar7 + 0x20) = 0;
      }
      if ((plVar16 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar7 == 0)) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        FUN_01910a4c(plVar16);
      }
      lVar7 = lVar17 + lVar15 * 0x30;
      *(undefined1 *)(lVar7 + 0x28) = 0;
      *(undefined8 *)(lVar7 + 0x2c) = 0xffffffff;
      *(undefined4 *)(lVar7 + 0x34) = 0;
      param_4 = param_4 + -1;
      *(int *)(lVar17 + 0xcc) = *(int *)(lVar17 + 0xcc) + -1;
      if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
        puVar8 = *(undefined8 **)(*(long *)(param_1[2] + 8) + -0x10);
        FUN_00b97184(puVar6,3,"Context uid {} is evicted ({}) ",0x1f,*puVar8,puVar8[1],pcVar1,uVar3)
        ;
      }
    } while (param_3 < param_4);
  }
  return;
}


// ==== 00b96978  FUN_00b96978  size=432

undefined8 FUN_00b96978(long param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = *(long **)(param_1 + 0x18);
  if (((plVar2 == (long *)0x0) || (*plVar2 != param_2)) ||
     (lVar3 = param_1 + 8, plVar2[1] != param_3)) {
    plVar2 = *(long **)(param_1 + 0x48);
    if (((plVar2 == (long *)0x0) || (*plVar2 != param_2)) || (plVar2[1] != param_3)) {
      plVar2 = *(long **)(param_1 + 0x78);
      if (((plVar2 == (long *)0x0) || (*plVar2 != param_2)) || (plVar2[1] != param_3)) {
        plVar2 = *(long **)(param_1 + 0xa8);
        if (((plVar2 == (long *)0x0) || (*plVar2 != param_2)) || (plVar2[1] != param_3)) {
          if ((PTR_PTR_01998560[0x10] & 0xf) == 0) {
            return 0;
          }
          FUN_0073c878(PTR_PTR_01998560,1,"Try to force evicting a non-existing map context: {}",
                       0x34);
          return 0;
        }
        lVar3 = param_1 + 0x98;
      }
      else {
        lVar3 = param_1 + 0x68;
      }
    }
    else {
      lVar3 = param_1 + 0x38;
    }
  }
  if ((lVar3 - (param_1 + 8) >> 4) * -0x5555555555555555 - (long)*(int *)(param_1 + 200) != 0) {
    plVar2 = *(long **)(lVar3 + 0x18);
    *(undefined8 *)(lVar3 + 0x10) = 0;
    *(undefined8 *)(lVar3 + 0x18) = 0;
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    *(undefined1 *)(lVar3 + 0x20) = 0;
    *(undefined4 *)(lVar3 + 0x2c) = 0;
    *(undefined8 *)(lVar3 + 0x24) = 0xffffffff;
    *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + -1;
    return 1;
  }
  if ((PTR_PTR_01998560[0x10] & 0xf) == 0) {
    return 0;
  }
  thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                     "Cannot force evicting the active context",0x28);
  return 0;
}


// ==== 00b96b28  FUN_00b96b28  size=28

void FUN_00b96b28(long param_1)

{
  param_1 = param_1 + (long)*(int *)(param_1 + 200) * 0x30;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return;
}


// ==== 00b96b44  FUN_00b96b44  size=168

void FUN_00b96b44(long param_1,long param_2,long param_3)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x18);
  if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
    plVar1 = *(long **)(param_1 + 0x48);
    if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
      plVar1 = *(long **)(param_1 + 0x78);
      if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
        plVar1 = *(long **)(param_1 + 0xa8);
        if (plVar1 == (long *)0x0) {
          return;
        }
        if (*plVar1 != param_2) {
          return;
        }
        if (plVar1[1] != param_3) {
          return;
        }
        param_1 = param_1 + 0x98;
      }
      else {
        param_1 = param_1 + 0x68;
      }
    }
    else {
      param_1 = param_1 + 0x38;
    }
  }
  else {
    param_1 = param_1 + 8;
  }
  *(undefined4 *)(param_1 + 0x2c) = 2;
  return;
}


// ==== 00b96bec  FUN_00b96bec  size=164

void FUN_00b96bec(long param_1,long param_2,long param_3)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x18);
  if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
    plVar1 = *(long **)(param_1 + 0x48);
    if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
      plVar1 = *(long **)(param_1 + 0x78);
      if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
        plVar1 = *(long **)(param_1 + 0xa8);
        if (plVar1 == (long *)0x0) {
          return;
        }
        if (*plVar1 != param_2) {
          return;
        }
        if (plVar1[1] != param_3) {
          return;
        }
        param_1 = param_1 + 0x98;
      }
      else {
        param_1 = param_1 + 0x68;
      }
    }
    else {
      param_1 = param_1 + 0x38;
    }
  }
  else {
    param_1 = param_1 + 8;
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  return;
}


// ==== 00b96c90  FUN_00b96c90  size=164

void FUN_00b96c90(long param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5)

{
  long *plVar1;
  undefined4 *puVar2;
  
  plVar1 = *(long **)(param_1 + 0x18);
  if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
    plVar1 = *(long **)(param_1 + 0x48);
    if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
      plVar1 = *(long **)(param_1 + 0x78);
      if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
        plVar1 = *(long **)(param_1 + 0xa8);
        if (plVar1 == (long *)0x0) {
          return;
        }
        if (*plVar1 != param_2) {
          return;
        }
        if (plVar1[1] != param_3) {
          return;
        }
        puVar2 = (undefined4 *)(param_1 + 0x98);
      }
      else {
        puVar2 = (undefined4 *)(param_1 + 0x68);
      }
    }
    else {
      puVar2 = (undefined4 *)(param_1 + 0x38);
    }
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 8);
  }
  *puVar2 = param_4;
  puVar2[1] = param_5;
  return;
}


// ==== 00b96d34  FUN_00b96d34  size=172

void FUN_00b96d34(long param_1,long param_2,long param_3)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x18);
  if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
    plVar1 = *(long **)(param_1 + 0x48);
    if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
      plVar1 = *(long **)(param_1 + 0x78);
      if (((plVar1 == (long *)0x0) || (*plVar1 != param_2)) || (plVar1[1] != param_3)) {
        plVar1 = *(long **)(param_1 + 0xa8);
        if (plVar1 == (long *)0x0) {
          return;
        }
        if (*plVar1 != param_2) {
          return;
        }
        if (plVar1[1] != param_3) {
          return;
        }
        param_1 = param_1 + 0x98;
      }
      else {
        param_1 = param_1 + 0x68;
      }
    }
    else {
      param_1 = param_1 + 0x38;
    }
  }
  else {
    param_1 = param_1 + 8;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}


// ==== 00b96de0  FUN_00b96de0  size=532

void FUN_00b96de0(undefined8 *param_1,int *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00b96dfc to 00b96e07 has its CatchHandler @ 00b96ff8 */
  FUN_0084da5c(param_1,4);
  if ((param_2[0xd] == 1) ||
     (((param_2[0xd] == 0 && ((char)param_2[10] != '\0')) && (*param_2 < param_2[0xc])))) {
    param_2[0xd] = 1;
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00b96e78 to 00b96e7f has its CatchHandler @ 00b96ff4 */
      FUN_0079533c(param_1,param_2 + 6);
    }
    else {
      *puVar1 = *(undefined8 *)(param_2 + 6);
      lVar2 = *(long *)(param_2 + 8);
      puVar1[1] = lVar2;
      if (lVar2 != 0) {
        FUN_0192a820(1,lVar2 + 8);
      }
      param_1[1] = puVar1 + 2;
    }
  }
  if ((param_2[0x19] == 1) ||
     (((param_2[0x19] == 0 && ((char)param_2[0x16] != '\0')) && (*param_2 < param_2[0x18])))) {
    param_2[0x19] = 1;
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00b96ef0 to 00b96ef7 has its CatchHandler @ 00b96ff4 */
      FUN_0079533c(param_1,param_2 + 0x12);
    }
    else {
      *puVar1 = *(undefined8 *)(param_2 + 0x12);
      lVar2 = *(long *)(param_2 + 0x14);
      puVar1[1] = lVar2;
      if (lVar2 != 0) {
        FUN_0192a820(1,lVar2 + 8);
      }
      param_1[1] = puVar1 + 2;
    }
  }
  if ((param_2[0x25] == 1) ||
     (((param_2[0x25] == 0 && ((char)param_2[0x22] != '\0')) && (*param_2 < param_2[0x24])))) {
    param_2[0x25] = 1;
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00b96f68 to 00b96f6f has its CatchHandler @ 00b96ff4 */
      FUN_0079533c(param_1,param_2 + 0x1e);
    }
    else {
      *puVar1 = *(undefined8 *)(param_2 + 0x1e);
      lVar2 = *(long *)(param_2 + 0x20);
      puVar1[1] = lVar2;
      if (lVar2 != 0) {
        FUN_0192a820(1,lVar2 + 8);
      }
      param_1[1] = puVar1 + 2;
    }
  }
  if ((param_2[0x31] == 1) ||
     (((param_2[0x31] == 0 && ((char)param_2[0x2e] != '\0')) && (*param_2 < param_2[0x30])))) {
    param_2[0x31] = 1;
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00b96fdc to 00b96fe3 has its CatchHandler @ 00b96ff4 */
      FUN_0079533c(param_1,param_2 + 0x2a);
    }
    else {
      *puVar1 = *(undefined8 *)(param_2 + 0x2a);
      lVar2 = *(long *)(param_2 + 0x2c);
      puVar1[1] = lVar2;
      if (lVar2 != 0) {
        FUN_0192a820(1,lVar2 + 8);
      }
      param_1[1] = puVar1 + 2;
    }
  }
  return;
}


// ==== 00b9706c  FUN_00b9706c  size=280

undefined8 FUN_00b9706c(char *param_1,long *param_2,long *param_3,long *param_4)

{
  byte *pbVar1;
  undefined8 uVar3;
  long *plVar4;
  byte *pbVar5;
  long lVar6;
  byte *pbVar2;
  
  plVar4 = (long *)(param_1 + 8);
  if ((*plVar4 == 0) && (*(long *)(param_1 + 0x10) == 0)) {
    lVar6 = *param_2;
    *(long *)(param_1 + 0x10) = param_2[1];
    *plVar4 = lVar6;
    pbVar2 = (byte *)param_2[0x35];
    pbVar5 = (byte *)param_2[0x36];
    if (pbVar2 == pbVar5) goto LAB_00b970a0;
  }
  else {
    pbVar5 = (byte *)param_2[0x36];
    pbVar2 = (byte *)param_2[0x35];
    if ((byte *)param_2[0x35] == pbVar5) goto LAB_00b970a0;
  }
  do {
    pbVar1 = pbVar2 + 1;
    if (1 < *pbVar2) {
      if ((*param_4 != 0) || (param_4[1] != 0)) {
        *param_1 = '\0';
        uVar3 = 1;
        if ((*param_3 == *param_4) && (param_3[1] == param_4[1])) {
          if ((*(long *)(param_1 + 8) == *param_2) && (*(long *)(param_1 + 0x10) == param_2[1])) {
            return 2;
          }
          lVar6 = *param_2;
          uVar3 = 3;
          *(long *)(param_1 + 0x10) = param_2[1];
          *plVar4 = lVar6;
        }
        return uVar3;
      }
      break;
    }
    pbVar2 = pbVar1;
  } while (pbVar5 != pbVar1);
LAB_00b970a0:
  if ((*(long *)(param_1 + 8) == *param_2) && (*(long *)(param_1 + 0x10) == param_2[1])) {
    if (*param_1 == '\0') {
      *param_1 = '\x01';
      return 0;
    }
    return 2;
  }
  *param_1 = '\x01';
  lVar6 = *param_2;
  *(long *)(param_1 + 0x10) = param_2[1];
  *plVar4 = lVar6;
  return 0;
}


// ==== 00b97184  FUN_00b97184  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b97184(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 *local_130;
  undefined *puStack_128;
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
  local_130 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01998920;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b97204 to 00b9722f has its CatchHandler @ 00b97274 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_120 = param_7;
  uStack_118 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xdf,&local_130,0);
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


// ==== 00b97294  FUN_00b97294  size=164

void FUN_00b97294(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = param_2[1] - *param_2;
  if (lVar4 != 0) {
    if (lVar4 < 0) {
                    /* try { // try from 00b97330 to 00b97337 has its CatchHandler @ 00b97338 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b972c0 to 00b972c7 has its CatchHandler @ 00b97338 */
    puVar3 = (undefined8 *)FUN_0068b3fc(lVar4);
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)(puVar3 + (lVar4 >> 4) * 2);
    puVar2 = (undefined8 *)param_2[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 2) {
      *puVar3 = *puVar1;
      lVar4 = puVar1[1];
      puVar3[1] = lVar4;
      if (lVar4 != 0) {
        FUN_0192a820(1,lVar4 + 8);
      }
      puVar3 = puVar3 + 2;
    }
    param_1[1] = (long)puVar3;
  }
  return;
}


