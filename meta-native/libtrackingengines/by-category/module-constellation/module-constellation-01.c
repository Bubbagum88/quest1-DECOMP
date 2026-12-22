// module-constellation part 1 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c9a6a4  CONSTELLATION::ONLINE_LED_SOLVER  [tag]
//   006a10f0  _INIT_13  [symbol]
//   00b6d7b8  _INIT_307  [symbol]
//   00b71efc  _INIT_308  [symbol]
//   00b724c8  _INIT_309  [symbol]
//   00b72508  _INIT_310  [symbol]
//   00b752a4  _INIT_312  [symbol]
//   00b75a2c  _INIT_313  [symbol]
//   00b76f60  _INIT_314  [symbol]
//   00b77244  _INIT_315  [symbol]
//   00b79180  _INIT_316  [symbol]
//   00b796d8  _INIT_317  [symbol]
//   00b7af04  _INIT_318  [symbol]
//   00b7b83c  _INIT_319  [symbol]
//   00c0dd48  _INIT_360  [symbol]
//   00c69e1c  _INIT_391  [symbol]
//   00c7ad94  _INIT_392  [symbol]
//   00c83350  _INIT_393  [symbol]
//   00c85da0  _INIT_394  [symbol]
//   00c8b1c0  _INIT_395  [symbol]
//   00c8c5d8  _INIT_396  [symbol]
//   00c929d8  _INIT_397  [symbol]
//   00c93900  _INIT_398  [symbol]
//   00c93934  _INIT_399  [symbol]
//   00c986d0  _INIT_400  [symbol]
//   00c98848  _INIT_401  [symbol]
//   00c99cc4  _INIT_402  [symbol]
//   00c9a4b0  _INIT_403  [symbol]
//   007a0718  _INIT_58  [symbol]
//   0159455c  _INIT_881  [symbol]
//   0085d23c  _INIT_89  [symbol]
//   015b81b8  _INIT_892  [symbol]
//   015ba664  _INIT_893  [symbol]
//   015bb184  _INIT_894  [symbol]
//   015bcfe4  _INIT_895  [symbol]
//   0085d8a0  _INIT_90  [symbol]
//   015f0df8  _INIT_904  [symbol]
//   015f1280  _INIT_905  [symbol]
//   0160cac0  _INIT_920  [symbol]
//   0160e8b8  _INIT_921  [symbol]
//   01671808  _INIT_952  [symbol]
//   0068d068  FUN_0068d068  [none]
//   0068d134  FUN_0068d134  [none]
//   0069db44  FUN_0069db44  [none]
//   0069df3c  FUN_0069df3c  [none]
//   0069efa4  FUN_0069efa4  [none]
//   0069f440  FUN_0069f440  [none]
//   0069f610  FUN_0069f610  [none]
//   0069f658  FUN_0069f658  [none]
//   0069f664  FUN_0069f664  [none]
//   0069f808  FUN_0069f808  [none]
//   0069fb8c  FUN_0069fb8c  [none]
//   0069fbd4  FUN_0069fbd4  [none]
//   0069fbe0  FUN_0069fbe0  [none]
//   0069fcec  FUN_0069fcec  [none]
//   0069fd44  FUN_0069fd44  [none]
//   0069fe60  FUN_0069fe60  [none]
//   006a064c  FUN_006a064c  [none]
//   006a1030  FUN_006a1030  [none]
//   006caecc  FUN_006caecc  [none]

// ==== 00c9a6a4  FUN_00c9a6a4  size=816

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c9a6a4(undefined8 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 ******ppppppuVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *******pppppppuVar9;
  undefined8 ******ppppppuVar10;
  int iVar11;
  long lVar12;
  double dVar13;
  undefined8 ****ppppuVar14;
  double dVar15;
  undefined8 *******local_660;
  undefined8 *******local_658;
  undefined8 local_650;
  long local_648;
  undefined8 *****local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  long local_628;
  double local_618;
  double local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined1 auStack_5e8 [56];
  long local_5b0;
  undefined1 auStack_5a8 [344];
  undefined1 auStack_450 [712];
  undefined8 local_188;
  undefined1 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_90;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  local_618 = 0.0;
  uStack_638 = 0;
  local_640 = (undefined8 *****)0x0;
  local_628 = 0;
  local_630 = 0;
  uStack_608 = _UNK_0040e6d8;
  local_610 = _DAT_0040e6d0;
  dVar15 = _DAT_0040e6d0;
  FUN_00c9d044(&local_600,auStack_5e8);
  puVar4 = PTR_PTR_0199e5f8;
  local_f8 = *(undefined8 *)(param_2 + 0xd8);
  local_90 = *(undefined8 *)(param_2 + 0xf8);
  local_120 = *(undefined1 *)(param_2 + 0xf5);
  local_100 = *(undefined8 *)(param_2 + 0x108);
  local_188 = 0x3ff0000000000000;
  uStack_110 = _UNK_0040e6e8;
  local_118 = _DAT_0040e6e0;
  local_108 = 100;
  lVar12 = *(long *)(param_2 + 0x58);
  lVar1 = *(long *)(param_2 + 0x60);
  if (lVar12 != lVar1) {
    do {
                    /* try { // try from 00c9a764 to 00c9a76b has its CatchHandler @ 00c9a9fc */
      dVar13 = (double)FUN_00c9aa10(lVar12);
      if (NAN(dVar13) || NAN(dVar15)) {
        if ((puVar4[0x10] & 0xf) != 0) {
                    /* try { // try from 00c9a7bc to 00c9a7cb has its CatchHandler @ 00c9a9d4 */
          thunk_FUN_01849690(1,*(undefined8 *)puVar4,*(undefined8 *)(puVar4 + 8),
                             "Tried to add a reprojectionError where projection failed!",0x39);
        }
      }
      else {
        if (local_628 == 0) {
          local_640 = (undefined8 *****)0x0;
          uStack_638 = 0;
          local_630 = 0;
          local_628 = local_5b0;
        }
                    /* try { // try from 00c9a788 to 00c9a79b has its CatchHandler @ 00c9a9f8 */
        FUN_00c9f708(auStack_450,lVar12,&local_640,auStack_5a8);
      }
      lVar12 = lVar12 + 0xa8;
    } while (lVar1 != lVar12);
  }
                    /* try { // try from 00c9a7d0 to 00c9a7d7 has its CatchHandler @ 00c9a9e0 */
  FUN_00c9ab54(&local_600);
  local_650 = *(undefined8 *)(param_2 + 0xa8);
  local_658 = (undefined8 *******)0x0;
  local_648 = 0;
  lVar12 = *(long *)(param_2 + 0x58);
  lVar1 = *(long *)(param_2 + 0x60);
  iVar11 = 0;
  dVar15 = local_618 * 9.0;
  local_660 = &local_658;
  if (lVar12 != lVar1) {
    do {
                    /* try { // try from 00c9a810 to 00c9a81b has its CatchHandler @ 00c9a9e4 */
      ppppppuVar6 = (undefined8 ******)FUN_009b1504(local_650,0x30,8);
      ppppppuVar6[4] = &local_640;
      *(undefined4 *)(ppppppuVar6 + 5) = 0;
      pppppppuVar7 = &local_658;
      pppppppuVar8 = &local_658;
      pppppppuVar9 = local_658;
      while (pppppppuVar9 != (undefined8 *******)0x0) {
        while (pppppppuVar8 = pppppppuVar9, &local_640 < pppppppuVar8[4]) {
          pppppppuVar7 = pppppppuVar8;
          pppppppuVar9 = (undefined8 *******)*pppppppuVar8;
          if ((undefined8 *******)*pppppppuVar8 == (undefined8 *******)0x0) {
            ppppppuVar10 = *pppppppuVar8;
            goto joined_r0x00c9a8ac;
          }
        }
        if (&local_640 <= pppppppuVar8[4]) break;
        pppppppuVar7 = pppppppuVar8 + 1;
        pppppppuVar9 = (undefined8 *******)*pppppppuVar7;
      }
      ppppppuVar10 = *pppppppuVar7;
joined_r0x00c9a8ac:
      if (ppppppuVar10 == (undefined8 ******)0x0) {
        *ppppppuVar6 = (undefined8 *****)0x0;
        ppppppuVar6[1] = (undefined8 *****)0x0;
        ppppppuVar6[2] = pppppppuVar8;
        *pppppppuVar7 = ppppppuVar6;
        ppppppuVar10 = ppppppuVar6;
        if ((undefined8 *******)*local_660 != (undefined8 *******)0x0) {
          ppppppuVar10 = *pppppppuVar7;
          local_660 = (undefined8 *******)*local_660;
        }
        FUN_0068b434(local_658,ppppppuVar10);
        local_648 = local_648 + 1;
        ppppppuVar10 = ppppppuVar6;
      }
      iVar2 = *(int *)(ppppppuVar10 + 5);
      *(int *)(ppppppuVar10 + 5) = iVar2 + 1;
      ppppuVar14 = local_640[iVar2];
      *(undefined8 *****)(lVar12 + 0x10) = ppppuVar14;
      if (dVar15 < (double)ppppuVar14) {
        iVar11 = iVar11 + 1;
        *(undefined1 *)(lVar12 + 8) = 1;
      }
      lVar12 = lVar12 + 0xa8;
    } while (lVar12 != lVar1);
  }
  puVar5 = PTR_PTR_0199e5f8;
                    /* try { // try from 00c9a924 to 00c9a947 has its CatchHandler @ 00c9a9dc */
  if ((2 < (*(uint *)(puVar4 + 0x10) & 0xf)) &&
     (FUN_00ca5ba0(local_618,dVar15,PTR_PTR_0199e5f8,3,
                   "Marked {} outliers: Variance {} Threshold {}",0x2c,(long)iVar11),
     2 < (*(uint *)(puVar5 + 0x10) & 0xf))) {
                    /* try { // try from 00c9a95c to 00c9a977 has its CatchHandler @ 00c9a9d8 */
    FUN_006e0c30(uStack_5f8,local_600,PTR_PTR_0199e5f8,3,"Initial error: {}, residual error {}",0x24
                );
  }
  param_1[2] = local_5f0;
  param_1[1] = uStack_5f8;
  *param_1 = local_600;
  FUN_009b23a8(&local_660,local_658);
  FUN_00c9c32c(&local_600);
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 006a10f0  _INIT_13  size=1716

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_13(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte *local_1a0;
  undefined8 uStack_198;
  byte local_190;
  char local_18f [14];
  char cStack_181;
  char cStack_180;
  undefined4 uStack_17f;
  char cStack_17b;
  char cStack_17a;
  undefined1 uStack_179;
  undefined4 local_178;
  byte local_170;
  char local_16f [8];
  char acStack_167 [5];
  undefined2 uStack_162;
  char cStack_160;
  char acStack_15f [5];
  undefined1 uStack_15a;
  undefined1 uStack_159;
  undefined4 local_158;
  byte local_150;
  char local_14f [8];
  undefined7 uStack_147;
  char cStack_140;
  undefined4 uStack_13f;
  undefined1 uStack_13b;
  undefined2 uStack_13a;
  undefined4 local_138;
  byte local_130;
  char local_12f [8];
  char acStack_127 [5];
  undefined2 uStack_122;
  char cStack_120;
  char acStack_11f [5];
  undefined1 uStack_11a;
  undefined1 uStack_119;
  undefined4 local_118;
  byte local_110;
  char local_10f [8];
  undefined7 uStack_107;
  char cStack_100;
  undefined4 uStack_ff;
  undefined1 uStack_fb;
  undefined2 uStack_fa;
  undefined4 local_f8;
  byte local_f0;
  char local_ef [8];
  char acStack_e7 [5];
  undefined2 uStack_e2;
  char cStack_e0;
  char acStack_df [5];
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined4 local_d8;
  byte local_d0;
  char local_cf [8];
  undefined7 uStack_c7;
  char cStack_c0;
  undefined4 uStack_bf;
  undefined1 uStack_bb;
  undefined2 uStack_ba;
  undefined4 local_b8;
  byte local_b0;
  char local_af [8];
  char acStack_a7 [5];
  undefined2 uStack_a2;
  char cStack_a0;
  char acStack_9f [5];
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined4 local_98;
  byte local_90;
  undefined4 local_8f;
  undefined3 uStack_8b;
  undefined1 local_88;
  void *local_80;
  undefined4 local_78;
  byte local_70;
  char local_6f [8];
  undefined7 uStack_67;
  char cStack_60;
  undefined4 uStack_5f;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined4 local_58;
  byte local_50;
  char local_4f [8];
  char acStack_47 [5];
  undefined2 uStack_42;
  char cStack_40;
  char acStack_3f [5];
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 local_38;
  
  DAT_019b2410 = 0x7ff8000000000000;
  DAT_019b23c8 = 0;
  uRam00000000019b23e8 = 0x7ff8000000000000;
  _DAT_019b23e0 = 0x7ff8000000000000;
  uRam00000000019b2408 = 0x7ff8000000000000;
  _DAT_019b2400 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19b2418);
  local_18f._8_6_ = (undefined6)s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_;
  cStack_181 = SUB81(s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_,6);
  cStack_180 = SUB81(s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_,7);
  local_18f[0] = s_CONTROLLER_LEFT_MPUT_003b0bc2[0];
  local_18f[1] = s_CONTROLLER_LEFT_MPUT_003b0bc2[1];
  local_18f[2] = s_CONTROLLER_LEFT_MPUT_003b0bc2[2];
  local_18f[3] = s_CONTROLLER_LEFT_MPUT_003b0bc2[3];
  local_18f[4] = s_CONTROLLER_LEFT_MPUT_003b0bc2[4];
  local_18f[5] = s_CONTROLLER_LEFT_MPUT_003b0bc2[5];
  local_18f[6] = s_CONTROLLER_LEFT_MPUT_003b0bc2[6];
  local_18f[7] = s_CONTROLLER_LEFT_MPUT_003b0bc2[7];
  uStack_17f = 0x5455504d;
  acStack_167[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[8];
  acStack_167[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[9];
  acStack_167[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[10];
  acStack_167[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0xb];
  acStack_167[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0xc];
  local_16f[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0];
  local_16f[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[1];
  local_16f[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[2];
  local_16f[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[3];
  local_16f[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[4];
  local_16f[5] = s_CONTROLLER_RIGHT_MPUT_003b0bac[5];
  local_16f[6] = s_CONTROLLER_RIGHT_MPUT_003b0bac[6];
  local_16f[7] = s_CONTROLLER_RIGHT_MPUT_003b0bac[7];
  uStack_147 = (undefined7)s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_;
  cStack_140 = SUB81(s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_,7);
  local_14f[0] = s_CONTROLLER_MPUT_LEFT_003b0ddd[0];
  local_14f[1] = s_CONTROLLER_MPUT_LEFT_003b0ddd[1];
  local_14f[2] = s_CONTROLLER_MPUT_LEFT_003b0ddd[2];
  local_14f[3] = s_CONTROLLER_MPUT_LEFT_003b0ddd[3];
  local_14f[4] = s_CONTROLLER_MPUT_LEFT_003b0ddd[4];
  local_14f[5] = s_CONTROLLER_MPUT_LEFT_003b0ddd[5];
  local_14f[6] = s_CONTROLLER_MPUT_LEFT_003b0ddd[6];
  local_14f[7] = s_CONTROLLER_MPUT_LEFT_003b0ddd[7];
  local_178 = 1;
  local_158 = 1;
  local_138 = 1;
  local_118 = 1;
  acStack_127[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[8];
  acStack_127[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[9];
  acStack_127[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[10];
  acStack_127[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0xb];
  acStack_127[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0xc];
  local_12f[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0];
  local_12f[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[1];
  local_12f[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[2];
  local_12f[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[3];
  local_12f[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[4];
  local_12f[5] = s_CONTROLLER_MPUT_RIGHT_003b0d32[5];
  local_12f[6] = s_CONTROLLER_MPUT_RIGHT_003b0d32[6];
  local_12f[7] = s_CONTROLLER_MPUT_RIGHT_003b0d32[7];
  uStack_162 = (undefined2)s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_;
  cStack_160 = SUB31(s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_,2);
  acStack_15f[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x10];
  acStack_15f[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x11];
  acStack_15f[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x12];
  acStack_15f[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x13];
  acStack_15f[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x14];
  cStack_17b = '\0';
  uStack_15a = 0;
  uStack_13b = 0;
  uStack_11a = 0;
  uStack_122 = (undefined2)s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_;
  cStack_120 = SUB31(s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_,2);
  acStack_11f[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x10];
  acStack_11f[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x11];
  acStack_11f[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x12];
  acStack_11f[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x13];
  acStack_11f[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x14];
  local_190 = 0x28;
  local_170 = 0x2a;
  local_150 = 0x28;
  uStack_13f = 0x5446454c;
  local_130 = 0x2a;
  local_110 = 0x28;
  uStack_107 = (undefined7)s_CONTROLLER_LCON_LEFT_003b0df2._8_8_;
  cStack_100 = SUB81(s_CONTROLLER_LCON_LEFT_003b0df2._8_8_,7);
  local_10f[0] = s_CONTROLLER_LCON_LEFT_003b0df2[0];
  local_10f[1] = s_CONTROLLER_LCON_LEFT_003b0df2[1];
  local_10f[2] = s_CONTROLLER_LCON_LEFT_003b0df2[2];
  local_10f[3] = s_CONTROLLER_LCON_LEFT_003b0df2[3];
  local_10f[4] = s_CONTROLLER_LCON_LEFT_003b0df2[4];
  local_10f[5] = s_CONTROLLER_LCON_LEFT_003b0df2[5];
  local_10f[6] = s_CONTROLLER_LCON_LEFT_003b0df2[6];
  local_10f[7] = s_CONTROLLER_LCON_LEFT_003b0df2[7];
  uStack_ff = 0x5446454c;
  uStack_fb = 0;
  local_f8 = 2;
  local_f0 = 0x2a;
  acStack_e7[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[8];
  acStack_e7[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[9];
  acStack_e7[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[10];
  acStack_e7[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[0xb];
  acStack_e7[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[0xc];
  local_ef[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[0];
  local_ef[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[1];
  local_ef[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[2];
  local_ef[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[3];
  local_ef[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[4];
  local_ef[5] = s_CONTROLLER_LCON_RIGHT_003b0d48[5];
  local_ef[6] = s_CONTROLLER_LCON_RIGHT_003b0d48[6];
  local_ef[7] = s_CONTROLLER_LCON_RIGHT_003b0d48[7];
  uStack_e2 = (undefined2)s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_;
  cStack_e0 = SUB31(s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_,2);
  acStack_df[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x10];
  acStack_df[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x11];
  acStack_df[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x12];
  acStack_df[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x13];
  acStack_df[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x14];
  local_d8 = 2;
  uStack_da = 0;
  local_d0 = 0x28;
  uStack_c7 = (undefined7)s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_;
  cStack_c0 = SUB81(s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_,7);
  local_cf[0] = s_CONTROLLER_JEDI_LEFT_003b0e07[0];
  local_cf[1] = s_CONTROLLER_JEDI_LEFT_003b0e07[1];
  local_cf[2] = s_CONTROLLER_JEDI_LEFT_003b0e07[2];
  local_cf[3] = s_CONTROLLER_JEDI_LEFT_003b0e07[3];
  local_cf[4] = s_CONTROLLER_JEDI_LEFT_003b0e07[4];
  local_cf[5] = s_CONTROLLER_JEDI_LEFT_003b0e07[5];
  local_cf[6] = s_CONTROLLER_JEDI_LEFT_003b0e07[6];
  local_cf[7] = s_CONTROLLER_JEDI_LEFT_003b0e07[7];
  uStack_bf = 0x5446454c;
  uStack_bb = 0;
  local_b8 = 3;
  local_b0 = 0x2a;
  acStack_9f[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x10];
  acStack_9f[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x11];
  acStack_9f[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x12];
  acStack_9f[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x13];
  acStack_9f[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x14];
  acStack_a7[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[8];
  acStack_a7[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[9];
  acStack_a7[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[10];
  acStack_a7[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0xb];
  acStack_a7[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0xc];
  uStack_a2 = (undefined2)s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_;
  cStack_a0 = SUB31(s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_,2);
  local_af[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0];
  local_af[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[1];
  local_af[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[2];
  local_af[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[3];
  local_af[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[4];
  local_af[5] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[5];
  local_af[6] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[6];
  local_af[7] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[7];
  local_90 = 0xe;
  local_98 = 3;
  uStack_9a = 0;
  local_78 = 6;
  local_8f = 0x72617453;
  uStack_8b = 0x74656c;
  local_70 = 0x28;
  local_88 = 0;
  uStack_5f = 0x5446454c;
  uStack_67 = (undefined7)s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_;
  cStack_60 = SUB81(s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_,7);
  local_6f[0] = s_CONTROLLER_RUBY_LEFT_003b0db6[0];
  local_6f[1] = s_CONTROLLER_RUBY_LEFT_003b0db6[1];
  local_6f[2] = s_CONTROLLER_RUBY_LEFT_003b0db6[2];
  local_6f[3] = s_CONTROLLER_RUBY_LEFT_003b0db6[3];
  local_6f[4] = s_CONTROLLER_RUBY_LEFT_003b0db6[4];
  local_6f[5] = s_CONTROLLER_RUBY_LEFT_003b0db6[5];
  local_6f[6] = s_CONTROLLER_RUBY_LEFT_003b0db6[6];
  local_6f[7] = s_CONTROLLER_RUBY_LEFT_003b0db6[7];
  local_50 = 0x2a;
  DAT_019b2438 = 0;
  DAT_019b2430 = &DAT_019b2438;
  uStack_5b = 0;
  local_58 = 7;
  acStack_3f[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x10];
  acStack_3f[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x11];
  acStack_3f[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x12];
  acStack_3f[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x13];
  acStack_3f[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x14];
  acStack_47[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[8];
  acStack_47[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[9];
  acStack_47[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[10];
  acStack_47[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0xb];
  acStack_47[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0xc];
  uStack_42 = (undefined2)s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_;
  cStack_40 = SUB31(s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_,2);
  local_4f[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0];
  local_4f[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[1];
  local_4f[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[2];
  local_4f[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[3];
  local_4f[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[4];
  local_4f[5] = s_CONTROLLER_RUBY_RIGHT_003b0d08[5];
  local_4f[6] = s_CONTROLLER_RUBY_RIGHT_003b0d08[6];
  local_4f[7] = s_CONTROLLER_RUBY_RIGHT_003b0d08[7];
  uStack_3a = 0;
  local_38 = 7;
  DAT_019b2440 = 0;
                    /* try { // try from 006a12f8 to 006a13eb has its CatchHandler @ 006a1814 */
  FUN_0068d068(&DAT_019b2430,&DAT_019b2438,&local_190,&local_190);
  FUN_0068d068(&DAT_019b2430,&DAT_019b2438,&local_170,&local_170);
  FUN_0068d068(&DAT_019b2430,&DAT_019b2438,&local_150,&local_150);
  FUN_0068d068(&DAT_019b2430,&DAT_019b2438,&local_130,&local_130);
  FUN_0068d068(&DAT_019b2430,&DAT_019b2438,&local_110,&local_110);
  FUN_0068d068(&DAT_019b2430,&DAT_019b2438,&local_f0,&local_f0);
  FUN_0068d068(&DAT_019b2430,&DAT_019b2438,&local_d0,&local_d0);
  FUN_0068d068(&DAT_019b2430,&DAT_019b2438,&local_b0,&local_b0);
  FUN_0068d068(&DAT_019b2430,&DAT_019b2438,&local_90,&local_90);
  FUN_0068d068(&DAT_019b2430,&DAT_019b2438,&local_70,&local_70);
  FUN_0068d068(&DAT_019b2430,&DAT_019b2438,&local_50,&local_50);
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT51(acStack_3f,cStack_40))));
  }
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,cStack_60))));
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,CONCAT16(uStack_9a,CONCAT51(acStack_9f,cStack_a0))));
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT26(uStack_ba,CONCAT15(uStack_bb,CONCAT41(uStack_bf,cStack_c0))));
  }
  if ((local_f0 & 1) != 0) {
    free((void *)CONCAT17(uStack_d9,CONCAT16(uStack_da,CONCAT51(acStack_df,cStack_e0))));
  }
  if ((local_110 & 1) != 0) {
    free((void *)CONCAT26(uStack_fa,CONCAT15(uStack_fb,CONCAT41(uStack_ff,cStack_100))));
  }
  if ((local_130 & 1) != 0) {
    free((void *)CONCAT17(uStack_119,CONCAT16(uStack_11a,CONCAT51(acStack_11f,cStack_120))));
  }
  if ((local_150 & 1) != 0) {
    free((void *)CONCAT26(uStack_13a,CONCAT15(uStack_13b,CONCAT41(uStack_13f,cStack_140))));
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,CONCAT16(uStack_15a,CONCAT51(acStack_15f,cStack_160))));
  }
  if ((local_190 & 1) != 0) {
    free((void *)CONCAT17(uStack_179,
                          CONCAT16(cStack_17a,CONCAT15(cStack_17b,CONCAT41(uStack_17f,cStack_180))))
        );
  }
  __cxa_atexit(FUN_0068b24c,&DAT_019b2430,&PTR_LOOP_0192cc20);
  uRam00000000019b23f8 = 0x7ff8000000000000;
  _DAT_019b23f0 = 0x7ff8000000000000;
  uRam00000000019b2458 = 0x7ff8000000000000;
  _DAT_019b2450 = 0x7ff8000000000000;
  DAT_019b2460 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997460 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997460), iVar2 != 0)) {
    local_190 = 0x2c;
    local_18f[8] = s_constellation_periodic_003ab949[8];
    local_18f[9] = s_constellation_periodic_003ab949[9];
    local_18f[10] = s_constellation_periodic_003ab949[10];
    local_18f[0xb] = s_constellation_periodic_003ab949[0xb];
    local_18f[0xc] = s_constellation_periodic_003ab949[0xc];
    local_18f[0xd] = s_constellation_periodic_003ab949[0xd];
    local_18f[0] = s_constellation_periodic_003ab949[0];
    local_18f[1] = s_constellation_periodic_003ab949[1];
    local_18f[2] = s_constellation_periodic_003ab949[2];
    local_18f[3] = s_constellation_periodic_003ab949[3];
    local_18f[4] = s_constellation_periodic_003ab949[4];
    local_18f[5] = s_constellation_periodic_003ab949[5];
    local_18f[6] = s_constellation_periodic_003ab949[6];
    local_18f[7] = s_constellation_periodic_003ab949[7];
    cStack_181 = (char)s_constellation_periodic_003ab949._14_2_;
    cStack_180 = SUB21(s_constellation_periodic_003ab949._14_2_,1);
    uStack_17f = (undefined4)s_constellation_periodic_003ab949._16_6_;
    cStack_17b = SUB61(s_constellation_periodic_003ab949._16_6_,4);
    cStack_17a = SUB61(s_constellation_periodic_003ab949._16_6_,5);
    uStack_179 = 0;
                    /* try { // try from 006a164c to 006a166f has its CatchHandler @ 006a17d4 */
    FUN_0068f828(PTR_DAT_01997468,0x2c3b15974ecaa5,&local_190,uVar3);
    if ((local_190 & 1) != 0) {
      free((void *)CONCAT17(uStack_179,
                            CONCAT16(cStack_17a,CONCAT15(cStack_17b,CONCAT41(uStack_17f,cStack_180))
                                    )));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997468,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997460);
  }
  DAT_019b2488 = PTR_DAT_01997468;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997478;
  if (((*PTR_DAT_01997470 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997470), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x94d06bed2bf157;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006a16e4 to 006a16eb has its CatchHandler @ 006a17c4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_01997470);
  }
  DAT_019b2490 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997488;
  if (((*PTR_DAT_01997480 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997480), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x94d06beecd85ae;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006a1734 to 006a173b has its CatchHandler @ 006a17b4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_01997480);
  }
  DAT_019b2498 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997498;
  if (((*PTR_DAT_01997490 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997490), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x194d06be7c08683;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1300000013;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 006a178c to 006a1793 has its CatchHandler @ 006a17a4 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_01997490);
  }
  local_1a0 = &local_190;
  DAT_019b24a0 = puVar1;
  local_190 = 0xe;
  builtin_strncpy(local_18f,"default",8);
  uStack_198 = 1;
                    /* try { // try from 006a1544 to 006a154b has its CatchHandler @ 006a17f8 */
  FUN_0069efa4(&DAT_019b23d0,&local_1a0);
  if ((local_190 & 1) != 0) {
    free((void *)CONCAT17(uStack_179,
                          CONCAT16(cStack_17a,CONCAT15(cStack_17b,CONCAT41(uStack_17f,cStack_180))))
        );
  }
  return;
}


// ==== 00b6d7b8  _INIT_307  size=64

void _INIT_307(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d398;
  if ((*PTR_DAT_0199d398 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d380);
    puVar2 = PTR_DAT_0199d3a0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b71efc  _INIT_308  size=1168

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_308(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_190;
  char local_18f [8];
  undefined7 uStack_187;
  char cStack_180;
  undefined4 uStack_17f;
  undefined1 uStack_17b;
  undefined2 uStack_17a;
  undefined4 local_178;
  byte local_170;
  char local_16f [8];
  char acStack_167 [5];
  undefined2 uStack_162;
  char cStack_160;
  char acStack_15f [5];
  undefined1 uStack_15a;
  undefined1 uStack_159;
  undefined4 local_158;
  byte local_150;
  char local_14f [8];
  undefined7 uStack_147;
  char cStack_140;
  undefined4 uStack_13f;
  undefined1 uStack_13b;
  undefined2 uStack_13a;
  undefined4 local_138;
  byte local_130;
  char local_12f [8];
  char acStack_127 [5];
  undefined2 uStack_122;
  char cStack_120;
  char acStack_11f [5];
  undefined1 uStack_11a;
  undefined1 uStack_119;
  undefined4 local_118;
  byte local_110;
  char local_10f [8];
  undefined7 uStack_107;
  char cStack_100;
  undefined4 uStack_ff;
  undefined1 uStack_fb;
  undefined2 uStack_fa;
  undefined4 local_f8;
  byte local_f0;
  char local_ef [8];
  char acStack_e7 [5];
  undefined2 uStack_e2;
  char cStack_e0;
  char acStack_df [5];
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined4 local_d8;
  byte local_d0;
  char local_cf [8];
  undefined7 uStack_c7;
  char cStack_c0;
  undefined4 uStack_bf;
  undefined1 uStack_bb;
  undefined2 uStack_ba;
  undefined4 local_b8;
  byte local_b0;
  char local_af [8];
  char acStack_a7 [5];
  undefined2 uStack_a2;
  char cStack_a0;
  char acStack_9f [5];
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined4 local_98;
  byte local_90;
  undefined4 local_8f;
  undefined3 uStack_8b;
  undefined1 local_88;
  void *local_80;
  undefined4 local_78;
  byte local_70;
  char local_6f [8];
  undefined7 uStack_67;
  char cStack_60;
  undefined4 uStack_5f;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined4 local_58;
  byte local_50;
  char local_4f [8];
  char acStack_47 [5];
  undefined2 uStack_42;
  char cStack_40;
  char acStack_3f [5];
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 local_38;
  
  DAT_019c3aa0 = 0x7ff8000000000000;
  DAT_019c3a78 = 0;
  uRam00000000019c3a88 = 0x7ff8000000000000;
  _DAT_019c3a80 = 0x7ff8000000000000;
  uRam00000000019c3a98 = 0x7ff8000000000000;
  _DAT_019c3a90 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c3aa8);
  uStack_187 = (undefined7)s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_;
  cStack_180 = SUB81(s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_,7);
  local_18f[0] = s_CONTROLLER_LEFT_MPUT_003b0bc2[0];
  local_18f[1] = s_CONTROLLER_LEFT_MPUT_003b0bc2[1];
  local_18f[2] = s_CONTROLLER_LEFT_MPUT_003b0bc2[2];
  local_18f[3] = s_CONTROLLER_LEFT_MPUT_003b0bc2[3];
  local_18f[4] = s_CONTROLLER_LEFT_MPUT_003b0bc2[4];
  local_18f[5] = s_CONTROLLER_LEFT_MPUT_003b0bc2[5];
  local_18f[6] = s_CONTROLLER_LEFT_MPUT_003b0bc2[6];
  local_18f[7] = s_CONTROLLER_LEFT_MPUT_003b0bc2[7];
  uStack_17f = 0x5455504d;
  acStack_167[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[8];
  acStack_167[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[9];
  acStack_167[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[10];
  acStack_167[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0xb];
  acStack_167[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0xc];
  local_16f[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0];
  local_16f[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[1];
  local_16f[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[2];
  local_16f[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[3];
  local_16f[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[4];
  local_16f[5] = s_CONTROLLER_RIGHT_MPUT_003b0bac[5];
  local_16f[6] = s_CONTROLLER_RIGHT_MPUT_003b0bac[6];
  local_16f[7] = s_CONTROLLER_RIGHT_MPUT_003b0bac[7];
  uStack_147 = (undefined7)s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_;
  cStack_140 = SUB81(s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_,7);
  local_14f[0] = s_CONTROLLER_MPUT_LEFT_003b0ddd[0];
  local_14f[1] = s_CONTROLLER_MPUT_LEFT_003b0ddd[1];
  local_14f[2] = s_CONTROLLER_MPUT_LEFT_003b0ddd[2];
  local_14f[3] = s_CONTROLLER_MPUT_LEFT_003b0ddd[3];
  local_14f[4] = s_CONTROLLER_MPUT_LEFT_003b0ddd[4];
  local_14f[5] = s_CONTROLLER_MPUT_LEFT_003b0ddd[5];
  local_14f[6] = s_CONTROLLER_MPUT_LEFT_003b0ddd[6];
  local_14f[7] = s_CONTROLLER_MPUT_LEFT_003b0ddd[7];
  local_178 = 1;
  local_158 = 1;
  local_138 = 1;
  local_118 = 1;
  acStack_127[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[8];
  acStack_127[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[9];
  acStack_127[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[10];
  acStack_127[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0xb];
  acStack_127[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0xc];
  local_12f[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0];
  local_12f[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[1];
  local_12f[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[2];
  local_12f[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[3];
  local_12f[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[4];
  local_12f[5] = s_CONTROLLER_MPUT_RIGHT_003b0d32[5];
  local_12f[6] = s_CONTROLLER_MPUT_RIGHT_003b0d32[6];
  local_12f[7] = s_CONTROLLER_MPUT_RIGHT_003b0d32[7];
  uStack_162 = (undefined2)s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_;
  cStack_160 = SUB31(s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_,2);
  acStack_15f[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x10];
  acStack_15f[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x11];
  acStack_15f[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x12];
  acStack_15f[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x13];
  acStack_15f[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x14];
  uStack_17b = 0;
  uStack_15a = 0;
  uStack_13b = 0;
  uStack_11a = 0;
  uStack_122 = (undefined2)s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_;
  cStack_120 = SUB31(s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_,2);
  acStack_11f[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x10];
  acStack_11f[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x11];
  acStack_11f[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x12];
  acStack_11f[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x13];
  acStack_11f[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x14];
  local_190 = 0x28;
  local_170 = 0x2a;
  local_150 = 0x28;
  uStack_13f = 0x5446454c;
  local_130 = 0x2a;
  local_110 = 0x28;
  uStack_107 = (undefined7)s_CONTROLLER_LCON_LEFT_003b0df2._8_8_;
  cStack_100 = SUB81(s_CONTROLLER_LCON_LEFT_003b0df2._8_8_,7);
  local_10f[0] = s_CONTROLLER_LCON_LEFT_003b0df2[0];
  local_10f[1] = s_CONTROLLER_LCON_LEFT_003b0df2[1];
  local_10f[2] = s_CONTROLLER_LCON_LEFT_003b0df2[2];
  local_10f[3] = s_CONTROLLER_LCON_LEFT_003b0df2[3];
  local_10f[4] = s_CONTROLLER_LCON_LEFT_003b0df2[4];
  local_10f[5] = s_CONTROLLER_LCON_LEFT_003b0df2[5];
  local_10f[6] = s_CONTROLLER_LCON_LEFT_003b0df2[6];
  local_10f[7] = s_CONTROLLER_LCON_LEFT_003b0df2[7];
  uStack_ff = 0x5446454c;
  uStack_fb = 0;
  local_f8 = 2;
  local_f0 = 0x2a;
  acStack_e7[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[8];
  acStack_e7[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[9];
  acStack_e7[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[10];
  acStack_e7[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[0xb];
  acStack_e7[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[0xc];
  local_ef[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[0];
  local_ef[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[1];
  local_ef[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[2];
  local_ef[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[3];
  local_ef[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[4];
  local_ef[5] = s_CONTROLLER_LCON_RIGHT_003b0d48[5];
  local_ef[6] = s_CONTROLLER_LCON_RIGHT_003b0d48[6];
  local_ef[7] = s_CONTROLLER_LCON_RIGHT_003b0d48[7];
  uStack_e2 = (undefined2)s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_;
  cStack_e0 = SUB31(s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_,2);
  acStack_df[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x10];
  acStack_df[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x11];
  acStack_df[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x12];
  acStack_df[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x13];
  acStack_df[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x14];
  local_d8 = 2;
  uStack_da = 0;
  local_d0 = 0x28;
  uStack_c7 = (undefined7)s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_;
  cStack_c0 = SUB81(s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_,7);
  local_cf[0] = s_CONTROLLER_JEDI_LEFT_003b0e07[0];
  local_cf[1] = s_CONTROLLER_JEDI_LEFT_003b0e07[1];
  local_cf[2] = s_CONTROLLER_JEDI_LEFT_003b0e07[2];
  local_cf[3] = s_CONTROLLER_JEDI_LEFT_003b0e07[3];
  local_cf[4] = s_CONTROLLER_JEDI_LEFT_003b0e07[4];
  local_cf[5] = s_CONTROLLER_JEDI_LEFT_003b0e07[5];
  local_cf[6] = s_CONTROLLER_JEDI_LEFT_003b0e07[6];
  local_cf[7] = s_CONTROLLER_JEDI_LEFT_003b0e07[7];
  uStack_bf = 0x5446454c;
  uStack_bb = 0;
  local_b8 = 3;
  local_b0 = 0x2a;
  acStack_9f[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x10];
  acStack_9f[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x11];
  acStack_9f[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x12];
  acStack_9f[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x13];
  acStack_9f[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x14];
  acStack_a7[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[8];
  acStack_a7[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[9];
  acStack_a7[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[10];
  acStack_a7[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0xb];
  acStack_a7[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0xc];
  uStack_a2 = (undefined2)s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_;
  cStack_a0 = SUB31(s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_,2);
  local_af[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0];
  local_af[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[1];
  local_af[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[2];
  local_af[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[3];
  local_af[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[4];
  local_af[5] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[5];
  local_af[6] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[6];
  local_af[7] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[7];
  local_90 = 0xe;
  local_98 = 3;
  uStack_9a = 0;
  local_78 = 6;
  local_8f = 0x72617453;
  uStack_8b = 0x74656c;
  local_70 = 0x28;
  local_88 = 0;
  uStack_5f = 0x5446454c;
  uStack_67 = (undefined7)s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_;
  cStack_60 = SUB81(s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_,7);
  local_6f[0] = s_CONTROLLER_RUBY_LEFT_003b0db6[0];
  local_6f[1] = s_CONTROLLER_RUBY_LEFT_003b0db6[1];
  local_6f[2] = s_CONTROLLER_RUBY_LEFT_003b0db6[2];
  local_6f[3] = s_CONTROLLER_RUBY_LEFT_003b0db6[3];
  local_6f[4] = s_CONTROLLER_RUBY_LEFT_003b0db6[4];
  local_6f[5] = s_CONTROLLER_RUBY_LEFT_003b0db6[5];
  local_6f[6] = s_CONTROLLER_RUBY_LEFT_003b0db6[6];
  local_6f[7] = s_CONTROLLER_RUBY_LEFT_003b0db6[7];
  local_50 = 0x2a;
  DAT_019c3ac8 = 0;
  DAT_019c3ac0 = &DAT_019c3ac8;
  uStack_5b = 0;
  local_58 = 7;
  acStack_3f[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x10];
  acStack_3f[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x11];
  acStack_3f[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x12];
  acStack_3f[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x13];
  acStack_3f[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x14];
  acStack_47[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[8];
  acStack_47[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[9];
  acStack_47[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[10];
  acStack_47[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0xb];
  acStack_47[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0xc];
  uStack_42 = (undefined2)s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_;
  cStack_40 = SUB31(s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_,2);
  local_4f[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0];
  local_4f[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[1];
  local_4f[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[2];
  local_4f[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[3];
  local_4f[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[4];
  local_4f[5] = s_CONTROLLER_RUBY_RIGHT_003b0d08[5];
  local_4f[6] = s_CONTROLLER_RUBY_RIGHT_003b0d08[6];
  local_4f[7] = s_CONTROLLER_RUBY_RIGHT_003b0d08[7];
  uStack_3a = 0;
  local_38 = 7;
  DAT_019c3ad0 = 0;
                    /* try { // try from 00b72104 to 00b721f7 has its CatchHandler @ 00b723a0 */
  FUN_0068d068(&DAT_019c3ac0,&DAT_019c3ac8,&local_190,&local_190);
  FUN_0068d068(&DAT_019c3ac0,&DAT_019c3ac8,&local_170,&local_170);
  FUN_0068d068(&DAT_019c3ac0,&DAT_019c3ac8,&local_150,&local_150);
  FUN_0068d068(&DAT_019c3ac0,&DAT_019c3ac8,&local_130,&local_130);
  FUN_0068d068(&DAT_019c3ac0,&DAT_019c3ac8,&local_110,&local_110);
  FUN_0068d068(&DAT_019c3ac0,&DAT_019c3ac8,&local_f0,&local_f0);
  FUN_0068d068(&DAT_019c3ac0,&DAT_019c3ac8,&local_d0,&local_d0);
  FUN_0068d068(&DAT_019c3ac0,&DAT_019c3ac8,&local_b0,&local_b0);
  FUN_0068d068(&DAT_019c3ac0,&DAT_019c3ac8,&local_90,&local_90);
  FUN_0068d068(&DAT_019c3ac0,&DAT_019c3ac8,&local_70,&local_70);
  FUN_0068d068(&DAT_019c3ac0,&DAT_019c3ac8,&local_50,&local_50);
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT51(acStack_3f,cStack_40))));
  }
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,cStack_60))));
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,CONCAT16(uStack_9a,CONCAT51(acStack_9f,cStack_a0))));
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT26(uStack_ba,CONCAT15(uStack_bb,CONCAT41(uStack_bf,cStack_c0))));
  }
  if ((local_f0 & 1) != 0) {
    free((void *)CONCAT17(uStack_d9,CONCAT16(uStack_da,CONCAT51(acStack_df,cStack_e0))));
  }
  if ((local_110 & 1) != 0) {
    free((void *)CONCAT26(uStack_fa,CONCAT15(uStack_fb,CONCAT41(uStack_ff,cStack_100))));
  }
  if ((local_130 & 1) != 0) {
    free((void *)CONCAT17(uStack_119,CONCAT16(uStack_11a,CONCAT51(acStack_11f,cStack_120))));
  }
  if ((local_150 & 1) != 0) {
    free((void *)CONCAT26(uStack_13a,CONCAT15(uStack_13b,CONCAT41(uStack_13f,cStack_140))));
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,CONCAT16(uStack_15a,CONCAT51(acStack_15f,cStack_160))));
  }
  if ((local_190 & 1) != 0) {
    free((void *)CONCAT26(uStack_17a,CONCAT15(uStack_17b,CONCAT41(uStack_17f,cStack_180))));
  }
  __cxa_atexit(FUN_0068b24c,&DAT_019c3ac0,&PTR_LOOP_0192cc20);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998ab0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998ab0), puVar1 = PTR_DAT_01998a60, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998a60 = 0x9f53947f7ed304;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b72374 to 00b7237b has its CatchHandler @ 00b7238c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998ab0);
  }
  return;
}


// ==== 00b724c8  _INIT_309  size=64

void _INIT_309(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d3a8;
  if ((*PTR_DAT_0199d3a8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d3b0);
    puVar2 = PTR_DAT_0199d3b8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b72508  _INIT_310  size=64

void _INIT_310(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d3c0;
  if ((*PTR_DAT_0199d3c0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d3c8);
    puVar2 = PTR_DAT_0199d3d0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b752a4  _INIT_312  size=1564

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_312(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_190;
  char local_18f [8];
  undefined7 uStack_187;
  char cStack_180;
  undefined4 uStack_17f;
  undefined1 uStack_17b;
  undefined2 uStack_17a;
  undefined4 local_178;
  byte local_170;
  char local_16f [8];
  char acStack_167 [5];
  undefined2 uStack_162;
  char cStack_160;
  char acStack_15f [5];
  undefined1 uStack_15a;
  undefined1 uStack_159;
  undefined4 local_158;
  byte local_150;
  char local_14f [8];
  undefined7 uStack_147;
  char cStack_140;
  undefined4 uStack_13f;
  undefined1 uStack_13b;
  undefined2 uStack_13a;
  undefined4 local_138;
  byte local_130;
  char local_12f [8];
  char acStack_127 [5];
  undefined2 uStack_122;
  char cStack_120;
  char acStack_11f [5];
  undefined1 uStack_11a;
  undefined1 uStack_119;
  undefined4 local_118;
  byte local_110;
  char local_10f [8];
  undefined7 uStack_107;
  char cStack_100;
  undefined4 uStack_ff;
  undefined1 uStack_fb;
  undefined2 uStack_fa;
  undefined4 local_f8;
  byte local_f0;
  char local_ef [8];
  char acStack_e7 [5];
  undefined2 uStack_e2;
  char cStack_e0;
  char acStack_df [5];
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined4 local_d8;
  byte local_d0;
  char local_cf [8];
  undefined7 uStack_c7;
  char cStack_c0;
  undefined4 uStack_bf;
  undefined1 uStack_bb;
  undefined2 uStack_ba;
  undefined4 local_b8;
  byte local_b0;
  char local_af [8];
  char acStack_a7 [5];
  undefined2 uStack_a2;
  char cStack_a0;
  char acStack_9f [5];
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined4 local_98;
  byte local_90;
  undefined4 local_8f;
  undefined3 uStack_8b;
  undefined1 local_88;
  void *local_80;
  undefined4 local_78;
  byte local_70;
  char local_6f [8];
  undefined7 uStack_67;
  char cStack_60;
  undefined4 uStack_5f;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined4 local_58;
  byte local_50;
  char local_4f [8];
  char acStack_47 [5];
  undefined2 uStack_42;
  char cStack_40;
  char acStack_3f [5];
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 local_38;
  
  DAT_019c3d80 = 0x7ff8000000000000;
  DAT_019c3d38 = 0;
  uRam00000000019c3d68 = 0x7ff8000000000000;
  _DAT_019c3d60 = 0x7ff8000000000000;
  uRam00000000019c3d78 = 0x7ff8000000000000;
  _DAT_019c3d70 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c3d88);
  uStack_187 = (undefined7)s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_;
  cStack_180 = SUB81(s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_,7);
  local_18f[0] = s_CONTROLLER_LEFT_MPUT_003b0bc2[0];
  local_18f[1] = s_CONTROLLER_LEFT_MPUT_003b0bc2[1];
  local_18f[2] = s_CONTROLLER_LEFT_MPUT_003b0bc2[2];
  local_18f[3] = s_CONTROLLER_LEFT_MPUT_003b0bc2[3];
  local_18f[4] = s_CONTROLLER_LEFT_MPUT_003b0bc2[4];
  local_18f[5] = s_CONTROLLER_LEFT_MPUT_003b0bc2[5];
  local_18f[6] = s_CONTROLLER_LEFT_MPUT_003b0bc2[6];
  local_18f[7] = s_CONTROLLER_LEFT_MPUT_003b0bc2[7];
  uStack_17f = 0x5455504d;
  acStack_167[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[8];
  acStack_167[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[9];
  acStack_167[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[10];
  acStack_167[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0xb];
  acStack_167[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0xc];
  local_16f[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0];
  local_16f[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[1];
  local_16f[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[2];
  local_16f[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[3];
  local_16f[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[4];
  local_16f[5] = s_CONTROLLER_RIGHT_MPUT_003b0bac[5];
  local_16f[6] = s_CONTROLLER_RIGHT_MPUT_003b0bac[6];
  local_16f[7] = s_CONTROLLER_RIGHT_MPUT_003b0bac[7];
  uStack_147 = (undefined7)s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_;
  cStack_140 = SUB81(s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_,7);
  local_14f[0] = s_CONTROLLER_MPUT_LEFT_003b0ddd[0];
  local_14f[1] = s_CONTROLLER_MPUT_LEFT_003b0ddd[1];
  local_14f[2] = s_CONTROLLER_MPUT_LEFT_003b0ddd[2];
  local_14f[3] = s_CONTROLLER_MPUT_LEFT_003b0ddd[3];
  local_14f[4] = s_CONTROLLER_MPUT_LEFT_003b0ddd[4];
  local_14f[5] = s_CONTROLLER_MPUT_LEFT_003b0ddd[5];
  local_14f[6] = s_CONTROLLER_MPUT_LEFT_003b0ddd[6];
  local_14f[7] = s_CONTROLLER_MPUT_LEFT_003b0ddd[7];
  local_178 = 1;
  local_158 = 1;
  local_138 = 1;
  local_118 = 1;
  acStack_127[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[8];
  acStack_127[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[9];
  acStack_127[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[10];
  acStack_127[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0xb];
  acStack_127[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0xc];
  local_12f[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0];
  local_12f[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[1];
  local_12f[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[2];
  local_12f[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[3];
  local_12f[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[4];
  local_12f[5] = s_CONTROLLER_MPUT_RIGHT_003b0d32[5];
  local_12f[6] = s_CONTROLLER_MPUT_RIGHT_003b0d32[6];
  local_12f[7] = s_CONTROLLER_MPUT_RIGHT_003b0d32[7];
  uStack_162 = (undefined2)s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_;
  cStack_160 = SUB31(s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_,2);
  acStack_15f[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x10];
  acStack_15f[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x11];
  acStack_15f[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x12];
  acStack_15f[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x13];
  acStack_15f[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x14];
  uStack_17b = 0;
  uStack_15a = 0;
  uStack_13b = 0;
  uStack_11a = 0;
  uStack_122 = (undefined2)s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_;
  cStack_120 = SUB31(s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_,2);
  acStack_11f[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x10];
  acStack_11f[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x11];
  acStack_11f[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x12];
  acStack_11f[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x13];
  acStack_11f[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x14];
  local_190 = 0x28;
  local_170 = 0x2a;
  local_150 = 0x28;
  uStack_13f = 0x5446454c;
  local_130 = 0x2a;
  local_110 = 0x28;
  uStack_107 = (undefined7)s_CONTROLLER_LCON_LEFT_003b0df2._8_8_;
  cStack_100 = SUB81(s_CONTROLLER_LCON_LEFT_003b0df2._8_8_,7);
  local_10f[0] = s_CONTROLLER_LCON_LEFT_003b0df2[0];
  local_10f[1] = s_CONTROLLER_LCON_LEFT_003b0df2[1];
  local_10f[2] = s_CONTROLLER_LCON_LEFT_003b0df2[2];
  local_10f[3] = s_CONTROLLER_LCON_LEFT_003b0df2[3];
  local_10f[4] = s_CONTROLLER_LCON_LEFT_003b0df2[4];
  local_10f[5] = s_CONTROLLER_LCON_LEFT_003b0df2[5];
  local_10f[6] = s_CONTROLLER_LCON_LEFT_003b0df2[6];
  local_10f[7] = s_CONTROLLER_LCON_LEFT_003b0df2[7];
  uStack_ff = 0x5446454c;
  uStack_fb = 0;
  local_f8 = 2;
  local_f0 = 0x2a;
  acStack_e7[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[8];
  acStack_e7[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[9];
  acStack_e7[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[10];
  acStack_e7[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[0xb];
  acStack_e7[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[0xc];
  local_ef[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[0];
  local_ef[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[1];
  local_ef[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[2];
  local_ef[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[3];
  local_ef[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[4];
  local_ef[5] = s_CONTROLLER_LCON_RIGHT_003b0d48[5];
  local_ef[6] = s_CONTROLLER_LCON_RIGHT_003b0d48[6];
  local_ef[7] = s_CONTROLLER_LCON_RIGHT_003b0d48[7];
  uStack_e2 = (undefined2)s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_;
  cStack_e0 = SUB31(s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_,2);
  acStack_df[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x10];
  acStack_df[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x11];
  acStack_df[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x12];
  acStack_df[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x13];
  acStack_df[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x14];
  local_d8 = 2;
  uStack_da = 0;
  local_d0 = 0x28;
  uStack_c7 = (undefined7)s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_;
  cStack_c0 = SUB81(s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_,7);
  local_cf[0] = s_CONTROLLER_JEDI_LEFT_003b0e07[0];
  local_cf[1] = s_CONTROLLER_JEDI_LEFT_003b0e07[1];
  local_cf[2] = s_CONTROLLER_JEDI_LEFT_003b0e07[2];
  local_cf[3] = s_CONTROLLER_JEDI_LEFT_003b0e07[3];
  local_cf[4] = s_CONTROLLER_JEDI_LEFT_003b0e07[4];
  local_cf[5] = s_CONTROLLER_JEDI_LEFT_003b0e07[5];
  local_cf[6] = s_CONTROLLER_JEDI_LEFT_003b0e07[6];
  local_cf[7] = s_CONTROLLER_JEDI_LEFT_003b0e07[7];
  uStack_bf = 0x5446454c;
  uStack_bb = 0;
  local_b8 = 3;
  local_b0 = 0x2a;
  acStack_9f[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x10];
  acStack_9f[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x11];
  acStack_9f[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x12];
  acStack_9f[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x13];
  acStack_9f[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x14];
  acStack_a7[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[8];
  acStack_a7[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[9];
  acStack_a7[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[10];
  acStack_a7[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0xb];
  acStack_a7[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0xc];
  uStack_a2 = (undefined2)s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_;
  cStack_a0 = SUB31(s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_,2);
  local_af[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0];
  local_af[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[1];
  local_af[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[2];
  local_af[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[3];
  local_af[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[4];
  local_af[5] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[5];
  local_af[6] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[6];
  local_af[7] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[7];
  local_90 = 0xe;
  local_98 = 3;
  uStack_9a = 0;
  local_78 = 6;
  local_8f = 0x72617453;
  uStack_8b = 0x74656c;
  local_70 = 0x28;
  local_88 = 0;
  uStack_5f = 0x5446454c;
  uStack_67 = (undefined7)s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_;
  cStack_60 = SUB81(s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_,7);
  local_6f[0] = s_CONTROLLER_RUBY_LEFT_003b0db6[0];
  local_6f[1] = s_CONTROLLER_RUBY_LEFT_003b0db6[1];
  local_6f[2] = s_CONTROLLER_RUBY_LEFT_003b0db6[2];
  local_6f[3] = s_CONTROLLER_RUBY_LEFT_003b0db6[3];
  local_6f[4] = s_CONTROLLER_RUBY_LEFT_003b0db6[4];
  local_6f[5] = s_CONTROLLER_RUBY_LEFT_003b0db6[5];
  local_6f[6] = s_CONTROLLER_RUBY_LEFT_003b0db6[6];
  local_6f[7] = s_CONTROLLER_RUBY_LEFT_003b0db6[7];
  local_50 = 0x2a;
  DAT_019c3da8 = 0;
  DAT_019c3da0 = &DAT_019c3da8;
  uStack_5b = 0;
  local_58 = 7;
  acStack_3f[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x10];
  acStack_3f[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x11];
  acStack_3f[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x12];
  acStack_3f[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x13];
  acStack_3f[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x14];
  acStack_47[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[8];
  acStack_47[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[9];
  acStack_47[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[10];
  acStack_47[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0xb];
  acStack_47[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0xc];
  uStack_42 = (undefined2)s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_;
  cStack_40 = SUB31(s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_,2);
  local_4f[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0];
  local_4f[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[1];
  local_4f[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[2];
  local_4f[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[3];
  local_4f[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[4];
  local_4f[5] = s_CONTROLLER_RUBY_RIGHT_003b0d08[5];
  local_4f[6] = s_CONTROLLER_RUBY_RIGHT_003b0d08[6];
  local_4f[7] = s_CONTROLLER_RUBY_RIGHT_003b0d08[7];
  uStack_3a = 0;
  local_38 = 7;
  DAT_019c3db0 = 0;
                    /* try { // try from 00b754ac to 00b7559f has its CatchHandler @ 00b75904 */
  FUN_0068d068(&DAT_019c3da0,&DAT_019c3da8,&local_190,&local_190);
  FUN_0068d068(&DAT_019c3da0,&DAT_019c3da8,&local_170,&local_170);
  FUN_0068d068(&DAT_019c3da0,&DAT_019c3da8,&local_150,&local_150);
  FUN_0068d068(&DAT_019c3da0,&DAT_019c3da8,&local_130,&local_130);
  FUN_0068d068(&DAT_019c3da0,&DAT_019c3da8,&local_110,&local_110);
  FUN_0068d068(&DAT_019c3da0,&DAT_019c3da8,&local_f0,&local_f0);
  FUN_0068d068(&DAT_019c3da0,&DAT_019c3da8,&local_d0,&local_d0);
  FUN_0068d068(&DAT_019c3da0,&DAT_019c3da8,&local_b0,&local_b0);
  FUN_0068d068(&DAT_019c3da0,&DAT_019c3da8,&local_90,&local_90);
  FUN_0068d068(&DAT_019c3da0,&DAT_019c3da8,&local_70,&local_70);
  FUN_0068d068(&DAT_019c3da0,&DAT_019c3da8,&local_50,&local_50);
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT51(acStack_3f,cStack_40))));
  }
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,cStack_60))));
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,CONCAT16(uStack_9a,CONCAT51(acStack_9f,cStack_a0))));
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT26(uStack_ba,CONCAT15(uStack_bb,CONCAT41(uStack_bf,cStack_c0))));
  }
  if ((local_f0 & 1) != 0) {
    free((void *)CONCAT17(uStack_d9,CONCAT16(uStack_da,CONCAT51(acStack_df,cStack_e0))));
  }
  if ((local_110 & 1) != 0) {
    free((void *)CONCAT26(uStack_fa,CONCAT15(uStack_fb,CONCAT41(uStack_ff,cStack_100))));
  }
  if ((local_130 & 1) != 0) {
    free((void *)CONCAT17(uStack_119,CONCAT16(uStack_11a,CONCAT51(acStack_11f,cStack_120))));
  }
  if ((local_150 & 1) != 0) {
    free((void *)CONCAT26(uStack_13a,CONCAT15(uStack_13b,CONCAT41(uStack_13f,cStack_140))));
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,CONCAT16(uStack_15a,CONCAT51(acStack_15f,cStack_160))));
  }
  if ((local_190 & 1) != 0) {
    free((void *)CONCAT26(uStack_17a,CONCAT15(uStack_17b,CONCAT41(uStack_17f,cStack_180))));
  }
  __cxa_atexit(FUN_0068b24c,&DAT_019c3da0,&PTR_LOOP_0192cc20);
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d440;
  if (((*PTR_DAT_0199d438 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199d438), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x94d06be76ab283;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00b757a4 to 00b757ab has its CatchHandler @ 00b758f0 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_0199d438);
  }
  DAT_019c3d40 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d450;
  if (((*PTR_DAT_0199d448 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199d448), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x94d06be09ca855;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b757f4 to 00b757fb has its CatchHandler @ 00b758e0 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_0199d448);
  }
  DAT_019c3d48 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d460;
  if (((*PTR_DAT_0199d458 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199d458), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x194d06be7883813;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7584c to 00b75853 has its CatchHandler @ 00b758d0 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_0199d458);
  }
  DAT_019c3d50 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d470;
  if (((*PTR_DAT_0199d468 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199d468), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x194d06be2c4c313;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x13a0000013a;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b758a8 to 00b758af has its CatchHandler @ 00b758c0 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_0199d468);
  }
  DAT_019c3d58 = puVar1;
  return;
}


// ==== 00b75a2c  _INIT_313  size=64

void _INIT_313(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d478;
  if ((*PTR_DAT_0199d478 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d480);
    puVar2 = PTR_DAT_0199d488;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b76f60  _INIT_314  size=652

void _INIT_314(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d4a0;
  if ((*PTR_DAT_0199d498 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d498);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06be085accf;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xc8000000c8;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b77068 to 00b7706f has its CatchHandler @ 00b7722c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d498);
    }
  }
  DAT_019c3ea8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d4b0;
  if ((*PTR_DAT_0199d4a8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d4a8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06be36c640f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x400e666666666666;
      *(undefined8 *)(puVar1 + 0x10) = 0x400e666666666666;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00b770c8 to 00b770cf has its CatchHandler @ 00b7721c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d4a8);
    }
  }
  DAT_019c3eb0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d4c0;
  if ((*PTR_DAT_0199d4b8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d4b8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06be37fe97f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fd999999999999a;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fd999999999999a;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00b7712c to 00b77133 has its CatchHandler @ 00b7720c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d4b8);
    }
  }
  DAT_019c3eb8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d4d0;
  if ((*PTR_DAT_0199d4c8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d4c8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x94d06be1b5e757;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b7717c to 00b77183 has its CatchHandler @ 00b771fc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d4c8);
    }
  }
  DAT_019c3ec0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d4e0;
  if ((*PTR_DAT_0199d4d8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d4d8);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x3ff0000000000000,8);
      *(undefined8 *)puVar1 = 0x294d06be6d8bf99;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00b771d4 to 00b771db has its CatchHandler @ 00b771ec */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d4d8);
    }
  }
  DAT_019c3ec8 = puVar1;
  return;
}


// ==== 00b77244  _INIT_315  size=64

void _INIT_315(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d4e8;
  if ((*PTR_DAT_0199d4e8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d4f0);
    puVar2 = PTR_DAT_0199d4f8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b79180  _INIT_316  size=1072

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_316(void)

{
  byte local_190;
  char local_18f [8];
  undefined7 uStack_187;
  char cStack_180;
  undefined4 uStack_17f;
  undefined1 uStack_17b;
  undefined2 uStack_17a;
  undefined4 local_178;
  byte local_170;
  char local_16f [8];
  char acStack_167 [5];
  undefined2 uStack_162;
  char cStack_160;
  char acStack_15f [5];
  undefined1 uStack_15a;
  undefined1 uStack_159;
  undefined4 local_158;
  byte local_150;
  char local_14f [8];
  undefined7 uStack_147;
  char cStack_140;
  undefined4 uStack_13f;
  undefined1 uStack_13b;
  undefined2 uStack_13a;
  undefined4 local_138;
  byte local_130;
  char local_12f [8];
  char acStack_127 [5];
  undefined2 uStack_122;
  char cStack_120;
  char acStack_11f [5];
  undefined1 uStack_11a;
  undefined1 uStack_119;
  undefined4 local_118;
  byte local_110;
  char local_10f [8];
  undefined7 uStack_107;
  char cStack_100;
  undefined4 uStack_ff;
  undefined1 uStack_fb;
  undefined2 uStack_fa;
  undefined4 local_f8;
  byte local_f0;
  char local_ef [8];
  char acStack_e7 [5];
  undefined2 uStack_e2;
  char cStack_e0;
  char acStack_df [5];
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined4 local_d8;
  byte local_d0;
  char local_cf [8];
  undefined7 uStack_c7;
  char cStack_c0;
  undefined4 uStack_bf;
  undefined1 uStack_bb;
  undefined2 uStack_ba;
  undefined4 local_b8;
  byte local_b0;
  char local_af [8];
  char acStack_a7 [5];
  undefined2 uStack_a2;
  char cStack_a0;
  char acStack_9f [5];
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined4 local_98;
  byte local_90;
  undefined4 local_8f;
  undefined3 uStack_8b;
  undefined1 local_88;
  void *local_80;
  undefined4 local_78;
  byte local_70;
  char local_6f [8];
  undefined7 uStack_67;
  char cStack_60;
  undefined4 uStack_5f;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined4 local_58;
  byte local_50;
  char local_4f [8];
  char acStack_47 [5];
  undefined2 uStack_42;
  char cStack_40;
  char acStack_3f [5];
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 local_38;
  
  DAT_019c3f10 = 0x7ff8000000000000;
  DAT_019c3ee8 = 0;
  uRam00000000019c3ef8 = 0x7ff8000000000000;
  _DAT_019c3ef0 = 0x7ff8000000000000;
  uRam00000000019c3f08 = 0x7ff8000000000000;
  _DAT_019c3f00 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c3f18);
  uStack_187 = (undefined7)s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_;
  cStack_180 = SUB81(s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_,7);
  local_18f[0] = s_CONTROLLER_LEFT_MPUT_003b0bc2[0];
  local_18f[1] = s_CONTROLLER_LEFT_MPUT_003b0bc2[1];
  local_18f[2] = s_CONTROLLER_LEFT_MPUT_003b0bc2[2];
  local_18f[3] = s_CONTROLLER_LEFT_MPUT_003b0bc2[3];
  local_18f[4] = s_CONTROLLER_LEFT_MPUT_003b0bc2[4];
  local_18f[5] = s_CONTROLLER_LEFT_MPUT_003b0bc2[5];
  local_18f[6] = s_CONTROLLER_LEFT_MPUT_003b0bc2[6];
  local_18f[7] = s_CONTROLLER_LEFT_MPUT_003b0bc2[7];
  uStack_17f = 0x5455504d;
  acStack_167[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[8];
  acStack_167[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[9];
  acStack_167[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[10];
  acStack_167[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0xb];
  acStack_167[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0xc];
  local_16f[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0];
  local_16f[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[1];
  local_16f[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[2];
  local_16f[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[3];
  local_16f[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[4];
  local_16f[5] = s_CONTROLLER_RIGHT_MPUT_003b0bac[5];
  local_16f[6] = s_CONTROLLER_RIGHT_MPUT_003b0bac[6];
  local_16f[7] = s_CONTROLLER_RIGHT_MPUT_003b0bac[7];
  uStack_147 = (undefined7)s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_;
  cStack_140 = SUB81(s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_,7);
  local_14f[0] = s_CONTROLLER_MPUT_LEFT_003b0ddd[0];
  local_14f[1] = s_CONTROLLER_MPUT_LEFT_003b0ddd[1];
  local_14f[2] = s_CONTROLLER_MPUT_LEFT_003b0ddd[2];
  local_14f[3] = s_CONTROLLER_MPUT_LEFT_003b0ddd[3];
  local_14f[4] = s_CONTROLLER_MPUT_LEFT_003b0ddd[4];
  local_14f[5] = s_CONTROLLER_MPUT_LEFT_003b0ddd[5];
  local_14f[6] = s_CONTROLLER_MPUT_LEFT_003b0ddd[6];
  local_14f[7] = s_CONTROLLER_MPUT_LEFT_003b0ddd[7];
  local_178 = 1;
  local_158 = 1;
  local_138 = 1;
  local_118 = 1;
  acStack_127[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[8];
  acStack_127[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[9];
  acStack_127[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[10];
  acStack_127[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0xb];
  acStack_127[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0xc];
  local_12f[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0];
  local_12f[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[1];
  local_12f[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[2];
  local_12f[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[3];
  local_12f[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[4];
  local_12f[5] = s_CONTROLLER_MPUT_RIGHT_003b0d32[5];
  local_12f[6] = s_CONTROLLER_MPUT_RIGHT_003b0d32[6];
  local_12f[7] = s_CONTROLLER_MPUT_RIGHT_003b0d32[7];
  uStack_162 = (undefined2)s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_;
  cStack_160 = SUB31(s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_,2);
  acStack_15f[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x10];
  acStack_15f[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x11];
  acStack_15f[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x12];
  acStack_15f[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x13];
  acStack_15f[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x14];
  uStack_17b = 0;
  uStack_15a = 0;
  uStack_13b = 0;
  uStack_11a = 0;
  uStack_122 = (undefined2)s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_;
  cStack_120 = SUB31(s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_,2);
  acStack_11f[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x10];
  acStack_11f[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x11];
  acStack_11f[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x12];
  acStack_11f[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x13];
  acStack_11f[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x14];
  local_190 = 0x28;
  local_170 = 0x2a;
  local_150 = 0x28;
  uStack_13f = 0x5446454c;
  local_130 = 0x2a;
  local_110 = 0x28;
  uStack_107 = (undefined7)s_CONTROLLER_LCON_LEFT_003b0df2._8_8_;
  cStack_100 = SUB81(s_CONTROLLER_LCON_LEFT_003b0df2._8_8_,7);
  local_10f[0] = s_CONTROLLER_LCON_LEFT_003b0df2[0];
  local_10f[1] = s_CONTROLLER_LCON_LEFT_003b0df2[1];
  local_10f[2] = s_CONTROLLER_LCON_LEFT_003b0df2[2];
  local_10f[3] = s_CONTROLLER_LCON_LEFT_003b0df2[3];
  local_10f[4] = s_CONTROLLER_LCON_LEFT_003b0df2[4];
  local_10f[5] = s_CONTROLLER_LCON_LEFT_003b0df2[5];
  local_10f[6] = s_CONTROLLER_LCON_LEFT_003b0df2[6];
  local_10f[7] = s_CONTROLLER_LCON_LEFT_003b0df2[7];
  uStack_ff = 0x5446454c;
  uStack_fb = 0;
  local_f8 = 2;
  local_f0 = 0x2a;
  acStack_e7[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[8];
  acStack_e7[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[9];
  acStack_e7[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[10];
  acStack_e7[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[0xb];
  acStack_e7[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[0xc];
  local_ef[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[0];
  local_ef[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[1];
  local_ef[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[2];
  local_ef[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[3];
  local_ef[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[4];
  local_ef[5] = s_CONTROLLER_LCON_RIGHT_003b0d48[5];
  local_ef[6] = s_CONTROLLER_LCON_RIGHT_003b0d48[6];
  local_ef[7] = s_CONTROLLER_LCON_RIGHT_003b0d48[7];
  uStack_e2 = (undefined2)s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_;
  cStack_e0 = SUB31(s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_,2);
  acStack_df[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x10];
  acStack_df[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x11];
  acStack_df[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x12];
  acStack_df[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x13];
  acStack_df[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x14];
  local_d8 = 2;
  uStack_da = 0;
  local_d0 = 0x28;
  uStack_c7 = (undefined7)s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_;
  cStack_c0 = SUB81(s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_,7);
  local_cf[0] = s_CONTROLLER_JEDI_LEFT_003b0e07[0];
  local_cf[1] = s_CONTROLLER_JEDI_LEFT_003b0e07[1];
  local_cf[2] = s_CONTROLLER_JEDI_LEFT_003b0e07[2];
  local_cf[3] = s_CONTROLLER_JEDI_LEFT_003b0e07[3];
  local_cf[4] = s_CONTROLLER_JEDI_LEFT_003b0e07[4];
  local_cf[5] = s_CONTROLLER_JEDI_LEFT_003b0e07[5];
  local_cf[6] = s_CONTROLLER_JEDI_LEFT_003b0e07[6];
  local_cf[7] = s_CONTROLLER_JEDI_LEFT_003b0e07[7];
  uStack_bf = 0x5446454c;
  uStack_bb = 0;
  local_b8 = 3;
  local_b0 = 0x2a;
  acStack_9f[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x10];
  acStack_9f[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x11];
  acStack_9f[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x12];
  acStack_9f[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x13];
  acStack_9f[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x14];
  acStack_a7[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[8];
  acStack_a7[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[9];
  acStack_a7[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[10];
  acStack_a7[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0xb];
  acStack_a7[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0xc];
  uStack_a2 = (undefined2)s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_;
  cStack_a0 = SUB31(s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_,2);
  local_af[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0];
  local_af[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[1];
  local_af[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[2];
  local_af[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[3];
  local_af[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[4];
  local_af[5] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[5];
  local_af[6] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[6];
  local_af[7] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[7];
  local_90 = 0xe;
  local_98 = 3;
  uStack_9a = 0;
  local_78 = 6;
  local_8f = 0x72617453;
  uStack_8b = 0x74656c;
  local_70 = 0x28;
  local_88 = 0;
  uStack_5f = 0x5446454c;
  uStack_67 = (undefined7)s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_;
  cStack_60 = SUB81(s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_,7);
  local_6f[0] = s_CONTROLLER_RUBY_LEFT_003b0db6[0];
  local_6f[1] = s_CONTROLLER_RUBY_LEFT_003b0db6[1];
  local_6f[2] = s_CONTROLLER_RUBY_LEFT_003b0db6[2];
  local_6f[3] = s_CONTROLLER_RUBY_LEFT_003b0db6[3];
  local_6f[4] = s_CONTROLLER_RUBY_LEFT_003b0db6[4];
  local_6f[5] = s_CONTROLLER_RUBY_LEFT_003b0db6[5];
  local_6f[6] = s_CONTROLLER_RUBY_LEFT_003b0db6[6];
  local_6f[7] = s_CONTROLLER_RUBY_LEFT_003b0db6[7];
  local_50 = 0x2a;
  DAT_019c3f38 = 0;
  DAT_019c3f30 = &DAT_019c3f38;
  uStack_5b = 0;
  local_58 = 7;
  acStack_3f[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x10];
  acStack_3f[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x11];
  acStack_3f[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x12];
  acStack_3f[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x13];
  acStack_3f[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x14];
  acStack_47[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[8];
  acStack_47[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[9];
  acStack_47[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[10];
  acStack_47[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0xb];
  acStack_47[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0xc];
  uStack_42 = (undefined2)s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_;
  cStack_40 = SUB31(s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_,2);
  local_4f[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0];
  local_4f[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[1];
  local_4f[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[2];
  local_4f[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[3];
  local_4f[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[4];
  local_4f[5] = s_CONTROLLER_RUBY_RIGHT_003b0d08[5];
  local_4f[6] = s_CONTROLLER_RUBY_RIGHT_003b0d08[6];
  local_4f[7] = s_CONTROLLER_RUBY_RIGHT_003b0d08[7];
  uStack_3a = 0;
  local_38 = 7;
  DAT_019c3f40 = 0;
                    /* try { // try from 00b79388 to 00b7947b has its CatchHandler @ 00b795b0 */
  FUN_0068d068(&DAT_019c3f30,&DAT_019c3f38,&local_190,&local_190);
  FUN_0068d068(&DAT_019c3f30,&DAT_019c3f38,&local_170,&local_170);
  FUN_0068d068(&DAT_019c3f30,&DAT_019c3f38,&local_150,&local_150);
  FUN_0068d068(&DAT_019c3f30,&DAT_019c3f38,&local_130,&local_130);
  FUN_0068d068(&DAT_019c3f30,&DAT_019c3f38,&local_110,&local_110);
  FUN_0068d068(&DAT_019c3f30,&DAT_019c3f38,&local_f0,&local_f0);
  FUN_0068d068(&DAT_019c3f30,&DAT_019c3f38,&local_d0,&local_d0);
  FUN_0068d068(&DAT_019c3f30,&DAT_019c3f38,&local_b0,&local_b0);
  FUN_0068d068(&DAT_019c3f30,&DAT_019c3f38,&local_90,&local_90);
  FUN_0068d068(&DAT_019c3f30,&DAT_019c3f38,&local_70,&local_70);
  FUN_0068d068(&DAT_019c3f30,&DAT_019c3f38,&local_50,&local_50);
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT51(acStack_3f,cStack_40))));
  }
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,cStack_60))));
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,CONCAT16(uStack_9a,CONCAT51(acStack_9f,cStack_a0))));
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT26(uStack_ba,CONCAT15(uStack_bb,CONCAT41(uStack_bf,cStack_c0))));
  }
  if ((local_f0 & 1) != 0) {
    free((void *)CONCAT17(uStack_d9,CONCAT16(uStack_da,CONCAT51(acStack_df,cStack_e0))));
  }
  if ((local_110 & 1) != 0) {
    free((void *)CONCAT26(uStack_fa,CONCAT15(uStack_fb,CONCAT41(uStack_ff,cStack_100))));
  }
  if ((local_130 & 1) != 0) {
    free((void *)CONCAT17(uStack_119,CONCAT16(uStack_11a,CONCAT51(acStack_11f,cStack_120))));
  }
  if ((local_150 & 1) != 0) {
    free((void *)CONCAT26(uStack_13a,CONCAT15(uStack_13b,CONCAT41(uStack_13f,cStack_140))));
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,CONCAT16(uStack_15a,CONCAT51(acStack_15f,cStack_160))));
  }
  if ((local_190 & 1) != 0) {
    free((void *)CONCAT26(uStack_17a,CONCAT15(uStack_17b,CONCAT41(uStack_17f,cStack_180))));
  }
  __cxa_atexit(FUN_0068b24c,&DAT_019c3f30,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00b796d8  _INIT_317  size=64

void _INIT_317(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d508;
  if ((*PTR_DAT_0199d508 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d510);
    puVar2 = PTR_DAT_0199d518;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b7af04  _INIT_318  size=1904

void _INIT_318(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d538;
  if ((*PTR_DAT_0199d530 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d530);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06be77b2d3f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x6400000064;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b174 to 00b7b17b has its CatchHandler @ 00b7b754 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d530);
    }
  }
  DAT_019c45d0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d548;
  if ((*PTR_DAT_0199d540 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d540);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06beab1cf3f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x9b0000009b;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b1cc to 00b7b1d3 has its CatchHandler @ 00b7b744 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d540);
    }
  }
  DAT_019c45d8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d558;
  if ((*PTR_DAT_0199d550 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d550);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06be7e3549c;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xc8000000c8;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b224 to 00b7b22b has its CatchHandler @ 00b7b734 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d550);
    }
  }
  DAT_019c45e0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d568;
  if ((*PTR_DAT_0199d560 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d560);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06bed415b5c;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xff000000ff;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b27c to 00b7b283 has its CatchHandler @ 00b7b724 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d560);
    }
  }
  DAT_019c45e8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d578;
  if ((*PTR_DAT_0199d570 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d570);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06bed49db3f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x1900000019;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b2d4 to 00b7b2db has its CatchHandler @ 00b7b714 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d570);
    }
  }
  DAT_019c45f0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d588;
  if ((*PTR_DAT_0199d580 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d580);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06be78ae39f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xb4000000b4;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b32c to 00b7b333 has its CatchHandler @ 00b7b704 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d580);
    }
  }
  DAT_019c45f8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d598;
  if ((*PTR_DAT_0199d590 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d590);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06be18528ff;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xe1000000e1;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b384 to 00b7b38b has its CatchHandler @ 00b7b6f4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d590);
    }
  }
  DAT_019c4600 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d5a8;
  if ((*PTR_DAT_0199d5a0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d5a0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06beb213414;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xa0000000a;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b3dc to 00b7b3e3 has its CatchHandler @ 00b7b6e4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d5a0);
    }
  }
  DAT_019c4608 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d5b8;
  if ((*PTR_DAT_0199d5b0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d5b0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06be1873fd4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x1900000019;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b434 to 00b7b43b has its CatchHandler @ 00b7b6d4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d5b0);
    }
  }
  DAT_019c4610 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d5c8;
  if ((*PTR_DAT_0199d5c0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d5c0);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4024000000000000,8);
      *(undefined8 *)puVar1 = 0x294d06be61412e1;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00b7b48c to 00b7b493 has its CatchHandler @ 00b7b6c4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d5c0);
    }
  }
  DAT_019c4618 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d5d8;
  if ((*PTR_DAT_0199d5d0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d5d0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06be30def8e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x200000002;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b4e4 to 00b7b4eb has its CatchHandler @ 00b7b6b4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d5d0);
    }
  }
  DAT_019c4620 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d5e8;
  if ((*PTR_DAT_0199d5e0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d5e0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06be2c3e8b2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b53c to 00b7b543 has its CatchHandler @ 00b7b6a4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d5e0);
    }
  }
  DAT_019c4628 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d5f8;
  if ((*PTR_DAT_0199d5f0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d5f0);
    if (iVar2 != 0) {
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0;
      *(undefined8 *)puVar1 = 0x194d06be0bfa99e;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b590 to 00b7b597 has its CatchHandler @ 00b7b694 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d5f0);
    }
  }
  DAT_019c4630 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d608;
  if ((*PTR_DAT_0199d600 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d600);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06be8caa95f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fb999999999999a;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fb999999999999a;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00b7b5f4 to 00b7b5fb has its CatchHandler @ 00b7b684 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d600);
    }
  }
  DAT_019c4638 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d618;
  if ((*PTR_DAT_0199d610 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d610);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06bee4c1cd9;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fe921fb54442d18;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fe921fb54442d18;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00b7b65c to 00b7b663 has its CatchHandler @ 00b7b674 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d610);
    }
  }
  DAT_019c4640 = puVar1;
  return;
}


// ==== 00b7b83c  _INIT_319  size=308

void _INIT_319(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199d620 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d620);
    puVar1 = PTR_DAT_0199d628;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199d628 = 0x194d06bebc559f3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x13a0000013a;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b8dc to 00b7b8e3 has its CatchHandler @ 00b7b980 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199d620);
    }
  }
  DAT_019c46a0 = PTR_DAT_0199d628;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199d630 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d630);
    puVar1 = PTR_DAT_0199d638;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199d638 = 0x194d06beb9b59f3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x7ab700007ab7;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b7b944 to 00b7b94b has its CatchHandler @ 00b7b970 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199d630);
      DAT_019c46a8 = PTR_DAT_0199d638;
      return;
    }
  }
  DAT_019c46a8 = PTR_DAT_0199d638;
  return;
}


// ==== 00c0dd48  _INIT_360  size=1072

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_360(void)

{
  byte local_190;
  char local_18f [8];
  undefined7 uStack_187;
  char cStack_180;
  undefined4 uStack_17f;
  undefined1 uStack_17b;
  undefined2 uStack_17a;
  undefined4 local_178;
  byte local_170;
  char local_16f [8];
  char acStack_167 [5];
  undefined2 uStack_162;
  char cStack_160;
  char acStack_15f [5];
  undefined1 uStack_15a;
  undefined1 uStack_159;
  undefined4 local_158;
  byte local_150;
  char local_14f [8];
  undefined7 uStack_147;
  char cStack_140;
  undefined4 uStack_13f;
  undefined1 uStack_13b;
  undefined2 uStack_13a;
  undefined4 local_138;
  byte local_130;
  char local_12f [8];
  char acStack_127 [5];
  undefined2 uStack_122;
  char cStack_120;
  char acStack_11f [5];
  undefined1 uStack_11a;
  undefined1 uStack_119;
  undefined4 local_118;
  byte local_110;
  char local_10f [8];
  undefined7 uStack_107;
  char cStack_100;
  undefined4 uStack_ff;
  undefined1 uStack_fb;
  undefined2 uStack_fa;
  undefined4 local_f8;
  byte local_f0;
  char local_ef [8];
  char acStack_e7 [5];
  undefined2 uStack_e2;
  char cStack_e0;
  char acStack_df [5];
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined4 local_d8;
  byte local_d0;
  char local_cf [8];
  undefined7 uStack_c7;
  char cStack_c0;
  undefined4 uStack_bf;
  undefined1 uStack_bb;
  undefined2 uStack_ba;
  undefined4 local_b8;
  byte local_b0;
  char local_af [8];
  char acStack_a7 [5];
  undefined2 uStack_a2;
  char cStack_a0;
  char acStack_9f [5];
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined4 local_98;
  byte local_90;
  undefined4 local_8f;
  undefined3 uStack_8b;
  undefined1 local_88;
  void *local_80;
  undefined4 local_78;
  byte local_70;
  char local_6f [8];
  undefined7 uStack_67;
  char cStack_60;
  undefined4 uStack_5f;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined4 local_58;
  byte local_50;
  char local_4f [8];
  char acStack_47 [5];
  undefined2 uStack_42;
  char cStack_40;
  char acStack_3f [5];
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 local_38;
  
  DAT_019c7170 = 0x7ff8000000000000;
  DAT_019c7148 = 0;
  uRam00000000019c7158 = 0x7ff8000000000000;
  _DAT_019c7150 = 0x7ff8000000000000;
  uRam00000000019c7168 = 0x7ff8000000000000;
  _DAT_019c7160 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c7178);
  uStack_187 = (undefined7)s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_;
  cStack_180 = SUB81(s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_,7);
  local_18f[0] = s_CONTROLLER_LEFT_MPUT_003b0bc2[0];
  local_18f[1] = s_CONTROLLER_LEFT_MPUT_003b0bc2[1];
  local_18f[2] = s_CONTROLLER_LEFT_MPUT_003b0bc2[2];
  local_18f[3] = s_CONTROLLER_LEFT_MPUT_003b0bc2[3];
  local_18f[4] = s_CONTROLLER_LEFT_MPUT_003b0bc2[4];
  local_18f[5] = s_CONTROLLER_LEFT_MPUT_003b0bc2[5];
  local_18f[6] = s_CONTROLLER_LEFT_MPUT_003b0bc2[6];
  local_18f[7] = s_CONTROLLER_LEFT_MPUT_003b0bc2[7];
  uStack_17f = 0x5455504d;
  acStack_167[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[8];
  acStack_167[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[9];
  acStack_167[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[10];
  acStack_167[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0xb];
  acStack_167[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0xc];
  local_16f[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0];
  local_16f[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[1];
  local_16f[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[2];
  local_16f[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[3];
  local_16f[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[4];
  local_16f[5] = s_CONTROLLER_RIGHT_MPUT_003b0bac[5];
  local_16f[6] = s_CONTROLLER_RIGHT_MPUT_003b0bac[6];
  local_16f[7] = s_CONTROLLER_RIGHT_MPUT_003b0bac[7];
  uStack_147 = (undefined7)s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_;
  cStack_140 = SUB81(s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_,7);
  local_14f[0] = s_CONTROLLER_MPUT_LEFT_003b0ddd[0];
  local_14f[1] = s_CONTROLLER_MPUT_LEFT_003b0ddd[1];
  local_14f[2] = s_CONTROLLER_MPUT_LEFT_003b0ddd[2];
  local_14f[3] = s_CONTROLLER_MPUT_LEFT_003b0ddd[3];
  local_14f[4] = s_CONTROLLER_MPUT_LEFT_003b0ddd[4];
  local_14f[5] = s_CONTROLLER_MPUT_LEFT_003b0ddd[5];
  local_14f[6] = s_CONTROLLER_MPUT_LEFT_003b0ddd[6];
  local_14f[7] = s_CONTROLLER_MPUT_LEFT_003b0ddd[7];
  local_178 = 1;
  local_158 = 1;
  local_138 = 1;
  local_118 = 1;
  acStack_127[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[8];
  acStack_127[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[9];
  acStack_127[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[10];
  acStack_127[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0xb];
  acStack_127[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0xc];
  local_12f[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0];
  local_12f[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[1];
  local_12f[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[2];
  local_12f[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[3];
  local_12f[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[4];
  local_12f[5] = s_CONTROLLER_MPUT_RIGHT_003b0d32[5];
  local_12f[6] = s_CONTROLLER_MPUT_RIGHT_003b0d32[6];
  local_12f[7] = s_CONTROLLER_MPUT_RIGHT_003b0d32[7];
  uStack_162 = (undefined2)s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_;
  cStack_160 = SUB31(s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_,2);
  acStack_15f[0] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x10];
  acStack_15f[1] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x11];
  acStack_15f[2] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x12];
  acStack_15f[3] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x13];
  acStack_15f[4] = s_CONTROLLER_RIGHT_MPUT_003b0bac[0x14];
  uStack_17b = 0;
  uStack_15a = 0;
  uStack_13b = 0;
  uStack_11a = 0;
  uStack_122 = (undefined2)s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_;
  cStack_120 = SUB31(s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_,2);
  acStack_11f[0] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x10];
  acStack_11f[1] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x11];
  acStack_11f[2] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x12];
  acStack_11f[3] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x13];
  acStack_11f[4] = s_CONTROLLER_MPUT_RIGHT_003b0d32[0x14];
  local_190 = 0x28;
  local_170 = 0x2a;
  local_150 = 0x28;
  uStack_13f = 0x5446454c;
  local_130 = 0x2a;
  local_110 = 0x28;
  uStack_107 = (undefined7)s_CONTROLLER_LCON_LEFT_003b0df2._8_8_;
  cStack_100 = SUB81(s_CONTROLLER_LCON_LEFT_003b0df2._8_8_,7);
  local_10f[0] = s_CONTROLLER_LCON_LEFT_003b0df2[0];
  local_10f[1] = s_CONTROLLER_LCON_LEFT_003b0df2[1];
  local_10f[2] = s_CONTROLLER_LCON_LEFT_003b0df2[2];
  local_10f[3] = s_CONTROLLER_LCON_LEFT_003b0df2[3];
  local_10f[4] = s_CONTROLLER_LCON_LEFT_003b0df2[4];
  local_10f[5] = s_CONTROLLER_LCON_LEFT_003b0df2[5];
  local_10f[6] = s_CONTROLLER_LCON_LEFT_003b0df2[6];
  local_10f[7] = s_CONTROLLER_LCON_LEFT_003b0df2[7];
  uStack_ff = 0x5446454c;
  uStack_fb = 0;
  local_f8 = 2;
  local_f0 = 0x2a;
  acStack_e7[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[8];
  acStack_e7[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[9];
  acStack_e7[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[10];
  acStack_e7[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[0xb];
  acStack_e7[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[0xc];
  local_ef[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[0];
  local_ef[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[1];
  local_ef[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[2];
  local_ef[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[3];
  local_ef[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[4];
  local_ef[5] = s_CONTROLLER_LCON_RIGHT_003b0d48[5];
  local_ef[6] = s_CONTROLLER_LCON_RIGHT_003b0d48[6];
  local_ef[7] = s_CONTROLLER_LCON_RIGHT_003b0d48[7];
  uStack_e2 = (undefined2)s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_;
  cStack_e0 = SUB31(s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_,2);
  acStack_df[0] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x10];
  acStack_df[1] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x11];
  acStack_df[2] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x12];
  acStack_df[3] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x13];
  acStack_df[4] = s_CONTROLLER_LCON_RIGHT_003b0d48[0x14];
  local_d8 = 2;
  uStack_da = 0;
  local_d0 = 0x28;
  uStack_c7 = (undefined7)s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_;
  cStack_c0 = SUB81(s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_,7);
  local_cf[0] = s_CONTROLLER_JEDI_LEFT_003b0e07[0];
  local_cf[1] = s_CONTROLLER_JEDI_LEFT_003b0e07[1];
  local_cf[2] = s_CONTROLLER_JEDI_LEFT_003b0e07[2];
  local_cf[3] = s_CONTROLLER_JEDI_LEFT_003b0e07[3];
  local_cf[4] = s_CONTROLLER_JEDI_LEFT_003b0e07[4];
  local_cf[5] = s_CONTROLLER_JEDI_LEFT_003b0e07[5];
  local_cf[6] = s_CONTROLLER_JEDI_LEFT_003b0e07[6];
  local_cf[7] = s_CONTROLLER_JEDI_LEFT_003b0e07[7];
  uStack_bf = 0x5446454c;
  uStack_bb = 0;
  local_b8 = 3;
  local_b0 = 0x2a;
  acStack_9f[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x10];
  acStack_9f[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x11];
  acStack_9f[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x12];
  acStack_9f[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x13];
  acStack_9f[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0x14];
  acStack_a7[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[8];
  acStack_a7[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[9];
  acStack_a7[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[10];
  acStack_a7[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0xb];
  acStack_a7[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0xc];
  uStack_a2 = (undefined2)s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_;
  cStack_a0 = SUB31(s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_,2);
  local_af[0] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[0];
  local_af[1] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[1];
  local_af[2] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[2];
  local_af[3] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[3];
  local_af[4] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[4];
  local_af[5] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[5];
  local_af[6] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[6];
  local_af[7] = s_CONTROLLER_JEDI_RIGHT_003b0d5e[7];
  local_90 = 0xe;
  local_98 = 3;
  uStack_9a = 0;
  local_78 = 6;
  local_8f = 0x72617453;
  uStack_8b = 0x74656c;
  local_70 = 0x28;
  local_88 = 0;
  uStack_5f = 0x5446454c;
  uStack_67 = (undefined7)s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_;
  cStack_60 = SUB81(s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_,7);
  local_6f[0] = s_CONTROLLER_RUBY_LEFT_003b0db6[0];
  local_6f[1] = s_CONTROLLER_RUBY_LEFT_003b0db6[1];
  local_6f[2] = s_CONTROLLER_RUBY_LEFT_003b0db6[2];
  local_6f[3] = s_CONTROLLER_RUBY_LEFT_003b0db6[3];
  local_6f[4] = s_CONTROLLER_RUBY_LEFT_003b0db6[4];
  local_6f[5] = s_CONTROLLER_RUBY_LEFT_003b0db6[5];
  local_6f[6] = s_CONTROLLER_RUBY_LEFT_003b0db6[6];
  local_6f[7] = s_CONTROLLER_RUBY_LEFT_003b0db6[7];
  local_50 = 0x2a;
  DAT_019c7198 = 0;
  DAT_019c7190 = &DAT_019c7198;
  uStack_5b = 0;
  local_58 = 7;
  acStack_3f[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x10];
  acStack_3f[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x11];
  acStack_3f[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x12];
  acStack_3f[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x13];
  acStack_3f[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0x14];
  acStack_47[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[8];
  acStack_47[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[9];
  acStack_47[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[10];
  acStack_47[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0xb];
  acStack_47[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0xc];
  uStack_42 = (undefined2)s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_;
  cStack_40 = SUB31(s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_,2);
  local_4f[0] = s_CONTROLLER_RUBY_RIGHT_003b0d08[0];
  local_4f[1] = s_CONTROLLER_RUBY_RIGHT_003b0d08[1];
  local_4f[2] = s_CONTROLLER_RUBY_RIGHT_003b0d08[2];
  local_4f[3] = s_CONTROLLER_RUBY_RIGHT_003b0d08[3];
  local_4f[4] = s_CONTROLLER_RUBY_RIGHT_003b0d08[4];
  local_4f[5] = s_CONTROLLER_RUBY_RIGHT_003b0d08[5];
  local_4f[6] = s_CONTROLLER_RUBY_RIGHT_003b0d08[6];
  local_4f[7] = s_CONTROLLER_RUBY_RIGHT_003b0d08[7];
  uStack_3a = 0;
  local_38 = 7;
  DAT_019c71a0 = 0;
                    /* try { // try from 00c0df50 to 00c0e043 has its CatchHandler @ 00c0e178 */
  FUN_0068d068(&DAT_019c7190,&DAT_019c7198,&local_190,&local_190);
  FUN_0068d068(&DAT_019c7190,&DAT_019c7198,&local_170,&local_170);
  FUN_0068d068(&DAT_019c7190,&DAT_019c7198,&local_150,&local_150);
  FUN_0068d068(&DAT_019c7190,&DAT_019c7198,&local_130,&local_130);
  FUN_0068d068(&DAT_019c7190,&DAT_019c7198,&local_110,&local_110);
  FUN_0068d068(&DAT_019c7190,&DAT_019c7198,&local_f0,&local_f0);
  FUN_0068d068(&DAT_019c7190,&DAT_019c7198,&local_d0,&local_d0);
  FUN_0068d068(&DAT_019c7190,&DAT_019c7198,&local_b0,&local_b0);
  FUN_0068d068(&DAT_019c7190,&DAT_019c7198,&local_90,&local_90);
  FUN_0068d068(&DAT_019c7190,&DAT_019c7198,&local_70,&local_70);
  FUN_0068d068(&DAT_019c7190,&DAT_019c7198,&local_50,&local_50);
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT51(acStack_3f,cStack_40))));
  }
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,cStack_60))));
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,CONCAT16(uStack_9a,CONCAT51(acStack_9f,cStack_a0))));
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT26(uStack_ba,CONCAT15(uStack_bb,CONCAT41(uStack_bf,cStack_c0))));
  }
  if ((local_f0 & 1) != 0) {
    free((void *)CONCAT17(uStack_d9,CONCAT16(uStack_da,CONCAT51(acStack_df,cStack_e0))));
  }
  if ((local_110 & 1) != 0) {
    free((void *)CONCAT26(uStack_fa,CONCAT15(uStack_fb,CONCAT41(uStack_ff,cStack_100))));
  }
  if ((local_130 & 1) != 0) {
    free((void *)CONCAT17(uStack_119,CONCAT16(uStack_11a,CONCAT51(acStack_11f,cStack_120))));
  }
  if ((local_150 & 1) != 0) {
    free((void *)CONCAT26(uStack_13a,CONCAT15(uStack_13b,CONCAT41(uStack_13f,cStack_140))));
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,CONCAT16(uStack_15a,CONCAT51(acStack_15f,cStack_160))));
  }
  if ((local_190 & 1) != 0) {
    free((void *)CONCAT26(uStack_17a,CONCAT15(uStack_17b,CONCAT41(uStack_17f,cStack_180))));
  }
  __cxa_atexit(FUN_0068b24c,&DAT_019c7190,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00c69e1c  _INIT_391  size=5404

void _INIT_391(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019c85ac = 0;
  FUN_017c7f5c(0x19c85b0);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e3a8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e3a8), puVar1 = PTR_DAT_0199e230, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3fd0000000000000,8);
    *(undefined8 *)PTR_DAT_0199e230 = 0x294d06be430e074;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a248 to 00c6a24f has its CatchHandler @ 00c6b638 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e3a8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e3b0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e3b0), puVar1 = PTR_DAT_0199e238, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3fe0000000000000,8);
    *(undefined8 *)PTR_DAT_0199e238 = 0x294d06be3c1f694;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a29c to 00c6a2a3 has its CatchHandler @ 00c6b628 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e3b0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e3b8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e3b8), puVar1 = PTR_DAT_0199e240, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4000000000000000,8);
    *(undefined8 *)PTR_DAT_0199e240 = 0x294d06bef2e5934;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a2f0 to 00c6a2f7 has its CatchHandler @ 00c6b618 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e3b8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e3c0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e3c0), puVar1 = PTR_DAT_0199e250, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4008000000000000,8);
    *(undefined8 *)PTR_DAT_0199e250 = 0x294d06be6bd1b64;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a344 to 00c6a34b has its CatchHandler @ 00c6b608 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e3c0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e3c8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e3c8), puVar1 = PTR_DAT_0199e258, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3fd0000000000000,8);
    *(undefined8 *)PTR_DAT_0199e258 = 0x294d06be3cc3634;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a398 to 00c6a39f has its CatchHandler @ 00c6b5f8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e3c8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e3d0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e3d0), puVar1 = PTR_DAT_0199e260, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3fe0000000000000,8);
    *(undefined8 *)PTR_DAT_0199e260 = 0x294d06bed867274;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a3ec to 00c6a3f3 has its CatchHandler @ 00c6b5e8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e3d0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e3d8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e3d8), puVar1 = PTR_DAT_0199e268, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4010000000000000,8);
    *(undefined8 *)PTR_DAT_0199e268 = 0x294d06be3d89ca4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a440 to 00c6a447 has its CatchHandler @ 00c6b5d8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e3d8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e3e0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e3e0), puVar1 = PTR_DAT_0199e270, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4014000000000000,8);
    *(undefined8 *)PTR_DAT_0199e270 = 0x294d06be2e6d5c4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a494 to 00c6a49b has its CatchHandler @ 00c6b5c8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e3e0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019984e8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019984e8), puVar1 = PTR_DAT_019984f0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019984f0 = 0x294d06beed6f2d7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x403fe66666666666;
    *(undefined8 *)(puVar1 + 0x10) = 0x403fe66666666666;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a4f4 to 00c6a4fb has its CatchHandler @ 00c6b5b8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019984e8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019984f8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019984f8), puVar1 = PTR_DAT_01998500, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998500 = 0x294d06be6f243d7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x40af2c0000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x40af2c0000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a550 to 00c6a557 has its CatchHandler @ 00c6b5a8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019984f8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e3e8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e3e8), puVar1 = PTR_DAT_0199e2a0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_0199e2a0 = 0x294d06beb18f2b1;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a5a4 to 00c6a5ab has its CatchHandler @ 00c6b598 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e3e8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e3f0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e3f0), puVar1 = PTR_DAT_0199e2a8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e2a8 = 0x294d06be9481537;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3ff3333333333333;
    *(undefined8 *)(puVar1 + 0x10) = 0x3ff3333333333333;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a600 to 00c6a607 has its CatchHandler @ 00c6b588 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e3f0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e3f8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e3f8), puVar1 = PTR_DAT_0199e2b0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e2b0 = 0x294d06be0655c61;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f747ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f747ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a664 to 00c6a66b has its CatchHandler @ 00c6b578 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e3f8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e400 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e400), puVar1 = PTR_DAT_0199e2b8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e2b8 = 0x294d06be63ab1b1;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f70624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f70624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a6c8 to 00c6a6cf has its CatchHandler @ 00c6b568 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e400);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e408 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e408), puVar1 = PTR_DAT_0199e2c0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e2c0 = 0x294d06beabf82f4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x4059000000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x4059000000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a720 to 00c6a727 has its CatchHandler @ 00c6b558 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e408);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e410 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e410), puVar1 = PTR_DAT_0199e2c8, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4000000000000000,8);
    *(undefined8 *)PTR_DAT_0199e2c8 = 0x294d06be71fc764;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a774 to 00c6a77b has its CatchHandler @ 00c6b548 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e410);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e418 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e418), puVar1 = PTR_DAT_0199e2d0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e2d0 = 0x194d06bee7e4615;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x300000003;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00c6a7c8 to 00c6a7cf has its CatchHandler @ 00c6b538 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e418);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e420 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e420), puVar1 = PTR_DAT_0199e2d8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e2d8 = 0x194d06be191344e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x600000006;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00c6a81c to 00c6a823 has its CatchHandler @ 00c6b528 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e420);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e428 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e428), puVar1 = PTR_DAT_0199e2e0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_0199e2e0 = 0x294d06be5b9f945;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a870 to 00c6a877 has its CatchHandler @ 00c6b518 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e428);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e430 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e430), puVar1 = PTR_DAT_0199e2e8, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4010000000000000,8);
    *(undefined8 *)PTR_DAT_0199e2e8 = 0x294d06be2de8ad4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a8c4 to 00c6a8cb has its CatchHandler @ 00c6b508 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e430);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e438 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e438), puVar1 = PTR_DAT_0199e2f0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e2f0 = 0x94d06bea6fa6d3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00c6a910 to 00c6a917 has its CatchHandler @ 00c6b4f8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e438);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e440 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e440), puVar1 = PTR_DAT_0199e2f8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e2f8 = 0x294d06be552ed45;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fa1eb851eb851ec;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fa1eb851eb851ec;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6a974 to 00c6a97b has its CatchHandler @ 00c6b4e8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e440);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e448 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e448), puVar1 = PTR_DAT_0199e300, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e300 = 0x194d06beacf9475;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x3e8000003e8;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00c6a9cc to 00c6a9d3 has its CatchHandler @ 00c6b4d8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e448);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e450 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e450), puVar1 = PTR_DAT_0199e308, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e308 = 0x294d06bead73491;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f60624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f60624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6aa30 to 00c6aa37 has its CatchHandler @ 00c6b4c8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e450);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e458 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e458), puVar1 = PTR_DAT_0199e310, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e310 = 0x294d06beae13191;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6aa94 to 00c6aa9b has its CatchHandler @ 00c6b4b8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e458);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e460 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e460), puVar1 = PTR_DAT_0199e318, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e318 = 0x294d06beffb2b31;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f60624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f60624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6aaf8 to 00c6aaff has its CatchHandler @ 00c6b4a8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e460);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e468 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e468), puVar1 = PTR_DAT_0199e320, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e320 = 0x294d06befcd2c31;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6ab58 to 00c6ab5f has its CatchHandler @ 00c6b498 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e468);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e470 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e470), puVar1 = PTR_DAT_0199e328, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_0199e328 = 0x294d06bef136192;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6abac to 00c6abb3 has its CatchHandler @ 00c6b488 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e470);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e478 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e478), puVar1 = PTR_DAT_0199e330, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_0199e330 = 0x294d06beceadb92;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6ac00 to 00c6ac07 has its CatchHandler @ 00c6b478 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e478);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e480 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e480), puVar1 = PTR_DAT_0199e338, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4000000000000000,8);
    *(undefined8 *)PTR_DAT_0199e338 = 0x294d06bef8acb92;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6ac54 to 00c6ac5b has its CatchHandler @ 00c6b468 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e480);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e488 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e488), puVar1 = PTR_DAT_0199e340, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e340 = 0x294d06be04fd4c1;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6acb8 to 00c6acbf has its CatchHandler @ 00c6b458 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e488);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e490 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e490), puVar1 = PTR_DAT_0199e348, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e348 = 0x294d06bef4fdad1;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6ad1c to 00c6ad23 has its CatchHandler @ 00c6b448 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e490);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e498 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e498), puVar1 = PTR_DAT_0199e350, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e350 = 0x94d06beceb0ef3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00c6ad70 to 00c6ad77 has its CatchHandler @ 00c6b438 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e498);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4a0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4a0), puVar1 = PTR_DAT_0199e358, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e358 = 0x294d06be24057b4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fae2831777150a5;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fae2831777150a5;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6add4 to 00c6addb has its CatchHandler @ 00c6b428 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4a0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4a8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4a8), puVar1 = PTR_DAT_0199e360, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e360 = 0x294d06be05b43b4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f74a7c25148c7f0;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f74a7c25148c7f0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6ae38 to 00c6ae3f has its CatchHandler @ 00c6b418 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4a8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4b0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4b0), puVar1 = PTR_DAT_0199e368, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e368 = 0x294d06be76d2c44;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x40318b6f6d762520;
    *(undefined8 *)(puVar1 + 0x10) = 0x40318b6f6d762520;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6ae9c to 00c6aea3 has its CatchHandler @ 00c6b408 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4b0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4b8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4b8), puVar1 = PTR_DAT_0199e370, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e370 = 0x294d06beeec16f4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fa676c1fe3cb161;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fa676c1fe3cb161;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6af00 to 00c6af07 has its CatchHandler @ 00c6b3f8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4b8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4c0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4c0), puVar1 = PTR_DAT_0199e378, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e378 = 0x294d06be7089cf4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6af60 to 00c6af67 has its CatchHandler @ 00c6b3e8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4c0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4c8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4c8), puVar1 = PTR_DAT_0199e380, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4014000000000000,8);
    *(undefined8 *)PTR_DAT_0199e380 = 0x294d06be3d97d63;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6afb4 to 00c6afbb has its CatchHandler @ 00c6b3d8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4c8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4d0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4d0), puVar1 = PTR_DAT_0199e388, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e388 = 0x294d06be91abf04;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc5c28f5c28f5c3;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc5c28f5c28f5c3;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6b018 to 00c6b01f has its CatchHandler @ 00c6b3c8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4d0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4d8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4d8), puVar1 = PTR_DAT_0199e390, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e390 = 0x294d06bea08ad24;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f826e978d4fdf3b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f826e978d4fdf3b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6b07c to 00c6b083 has its CatchHandler @ 00c6b3b8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4d8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4e0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4e0), puVar1 = PTR_DAT_0199e288, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e288 = 0x94d06be4a32d1e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00c6b0d0 to 00c6b0d7 has its CatchHandler @ 00c6b3a8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4e0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4e8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4e8), puVar1 = PTR_DAT_0199e248, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e248 = 0x94d06bef0213fe;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00c6b11c to 00c6b123 has its CatchHandler @ 00c6b398 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4e8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4f0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4f0), puVar1 = PTR_DAT_0199e398, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ffc000000000000,8);
    *(undefined8 *)PTR_DAT_0199e398 = 0x294d06be52530f8;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6b170 to 00c6b177 has its CatchHandler @ 00c6b388 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4f0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4f8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4f8), puVar1 = PTR_DAT_0199e278, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e278 = 0x294d06be3364976;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x4044000000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x4044000000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6b1c8 to 00c6b1cf has its CatchHandler @ 00c6b378 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4f8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e500 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e500), puVar1 = PTR_DAT_0199e280, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4024000000000000,8);
    *(undefined8 *)PTR_DAT_0199e280 = 0x294d06bea11afc6;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6b21c to 00c6b223 has its CatchHandler @ 00c6b368 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e500);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e508 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e508), puVar1 = PTR_DAT_0199e290, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e290 = 0x294d06be21cf876;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x4049000000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x4049000000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6b274 to 00c6b27b has its CatchHandler @ 00c6b358 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e508);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e510 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e510), puVar1 = PTR_DAT_0199e298, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e298 = 0x294d06bea7c0a84;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x4054000000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x4054000000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c6b2cc to 00c6b2d3 has its CatchHandler @ 00c6b348 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e510);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e518 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e518), puVar1 = PTR_DAT_0199e3a0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e3a0 = 0x94d06be94b50fe;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00c6b320 to 00c6b327 has its CatchHandler @ 00c6b338 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e518);
    return;
  }
  return;
}


// ==== 00c7ad94  _INIT_392  size=28

void _INIT_392(void)

{
  DAT_019c85d8 = 0;
  FUN_017c7f5c(0x19c8660);
  return;
}


// ==== 00c83350  _INIT_393  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_393(void)

{
  DAT_019c86e4 = 0;
  FUN_017c7f5c(0x19c8700);
  DAT_019c86f8 = 0x7ff8000000000000;
  DAT_019c86f0 = 0x7ff8000000000000;
  uRam00000000019c8728 = 0x7ff8000000000000;
  _DAT_019c8720 = 0x7ff8000000000000;
  DAT_019c8730 = 0x7ff8000000000000;
  return;
}


// ==== 00c85da0  _INIT_394  size=28

void _INIT_394(void)

{
  DAT_019c8744 = 0;
  FUN_017c7f5c(0x19c8748);
  return;
}


// ==== 00c8b1c0  _INIT_395  size=64

void _INIT_395(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199e530;
  if ((*PTR_DAT_0199e530 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199e528);
    puVar2 = PTR_DAT_0199e538;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00c8c5d8  _INIT_396  size=28

void _INIT_396(void)

{
  DAT_019c8774 = 0;
  FUN_017c7f5c(0x19c87a0);
  return;
}


// ==== 00c929d8  _INIT_397  size=444

void _INIT_397(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c8864 = 0;
  FUN_017c7f5c(0x19c8868);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e560 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e560), puVar1 = PTR_DAT_0199e540, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e540 = 0x94d06be0d80d85;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00c92a80 to 00c92a87 has its CatchHandler @ 00c92bc4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e560);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e568 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e568), puVar1 = PTR_DAT_0199e548, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e548 = 0x94d06be1d80525;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00c92ad4 to 00c92adb has its CatchHandler @ 00c92bb4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e568);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e570 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e570), puVar1 = PTR_DAT_0199e550, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e550 = 0x94d06be6e0c958;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00c92b28 to 00c92b2f has its CatchHandler @ 00c92ba4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e570);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e578 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e578), puVar1 = PTR_DAT_0199e558, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e558 = 0x94d06be6d86858;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00c92b7c to 00c92b83 has its CatchHandler @ 00c92b94 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e578);
    return;
  }
  return;
}


// ==== 00c93900  _INIT_398  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_398(void)

{
  DAT_019c8884 = 0;
  FUN_017c7f5c(0x19c88a0);
  uRam00000000019c8898 = 0x7ff8000000000000;
  _DAT_019c8890 = 0x7ff8000000000000;
  uRam00000000019c88c8 = 0x7ff8000000000000;
  _DAT_019c88c0 = 0x7ff8000000000000;
  DAT_019c88d0 = 0x7ff8000000000000;
  return;
}


// ==== 00c93934  _INIT_399  size=64

void _INIT_399(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199e580;
  if ((*PTR_DAT_0199e580 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199e588);
    puVar2 = PTR_DAT_0199e590;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00c986d0  _INIT_400  size=336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_400(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c8938 = 0;
  uRam00000000019c8958 = 0x7ff8000000000000;
  _DAT_019c8950 = 0x7ff8000000000000;
  uRam00000000019c8968 = 0x7ff8000000000000;
  _DAT_019c8960 = 0x7ff8000000000000;
  DAT_019c8970 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c8978);
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199e5a0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199e5a0);
    puVar1 = PTR_DAT_0199e5a8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199e5a8 = 0x94d06be90fbe9e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 00c98790 to 00c98797 has its CatchHandler @ 00c98830 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199e5a0);
    }
  }
  DAT_019c8940 = PTR_DAT_0199e5a8;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199e5b0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199e5b0);
    puVar1 = PTR_DAT_0199e5b8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199e5b8 = 0x94d06beb98660e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 00c987f4 to 00c987fb has its CatchHandler @ 00c98820 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199e5b0);
      DAT_019c8948 = PTR_DAT_0199e5b8;
      return;
    }
  }
  DAT_019c8948 = PTR_DAT_0199e5b8;
  return;
}


// ==== 00c98848  _INIT_401  size=64

void _INIT_401(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199e5c0;
  if ((*PTR_DAT_0199e5c0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199e5c8);
    puVar2 = PTR_DAT_0199e5d0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00c99cc4  _INIT_402  size=64

void _INIT_402(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199e5d8;
  if ((*PTR_DAT_0199e5d8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199e5e0);
    puVar2 = PTR_DAT_0199e5e8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00c9a4b0  _INIT_403  size=64

void _INIT_403(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199e5f0;
  if ((*PTR_DAT_0199e5f0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199e5f8);
    puVar2 = PTR_DAT_0199e600;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 007a0718  _INIT_58  size=1240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_58(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019b8df4 = 0;
  DAT_019b8e70 = 0x7ff8000000000000;
  uRam00000000019b8e48 = 0x7ff8000000000000;
  _DAT_019b8e40 = 0x7ff8000000000000;
  uRam00000000019b8e68 = 0x7ff8000000000000;
  _DAT_019b8e60 = 0x7ff8000000000000;
  DAT_019b8e58 = 0x7ff8000000000000;
  DAT_019b8e50 = 0x7ff8000000000000;
  uRam00000000019b8e88 = 0x7ff8000000000000;
  _DAT_019b8e80 = 0x7ff8000000000000;
  DAT_019b8e90 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019993b8;
  if ((*PTR_DAT_019993b0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019993b0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06be84ed5ce;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 007a08dc to 007a08e3 has its CatchHandler @ 007a0c70 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019993b0);
    }
  }
  DAT_019b8df8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019993c8;
  if ((*PTR_DAT_019993c0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019993c0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06be2ef7f45;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fa47ae147ae147b;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fa47ae147ae147b;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007a0944 to 007a094b has its CatchHandler @ 007a0c60 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019993c0);
    }
  }
  DAT_019b8e00 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019993d8;
  if ((*PTR_DAT_019993d0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019993d0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06be6528c9e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3ff63d70a3d70a3d;
      *(undefined8 *)(puVar1 + 0x10) = 0x3ff63d70a3d70a3d;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007a09ac to 007a09b3 has its CatchHandler @ 007a0c50 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019993d0);
    }
  }
  DAT_019b8e08 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019993e8;
  if ((*PTR_DAT_019993e0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019993e0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06be055d7b3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3f847ae147ae147b;
      *(undefined8 *)(puVar1 + 0x10) = 0x3f847ae147ae147b;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007a0a14 to 007a0a1b has its CatchHandler @ 007a0c40 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019993e0);
    }
  }
  DAT_019b8e10 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019993f8;
  if ((*PTR_DAT_019993f0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019993f0);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4034000000000000,8);
      *(undefined8 *)puVar1 = 0x294d06be02fa1b3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007a0a6c to 007a0a73 has its CatchHandler @ 007a0c30 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019993f0);
    }
  }
  DAT_019b8e18 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999408;
  if ((*PTR_DAT_01999400 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999400);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06be04fe493;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x9600000096;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 007a0ac4 to 007a0acb has its CatchHandler @ 007a0c20 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999400);
    }
  }
  DAT_019b8e20 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999418;
  if ((*PTR_DAT_01999410 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999410);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x3ff0000000000000,8);
      *(undefined8 *)puVar1 = 0x294d06beb1f6f49;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007a0b1c to 007a0b23 has its CatchHandler @ 007a0c10 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999410);
    }
  }
  DAT_019b8e28 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999428;
  if ((*PTR_DAT_01999420 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999420);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06bec32e5a1;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fc999999999999a;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fc999999999999a;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007a0b80 to 007a0b87 has its CatchHandler @ 007a0c00 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999420);
    }
  }
  DAT_019b8e30 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999438;
  if ((*PTR_DAT_01999430 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999430);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x403e000000000000,8);
      *(undefined8 *)puVar1 = 0x294d06be8879e73;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007a0bd8 to 007a0bdf has its CatchHandler @ 007a0bf0 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999430);
    }
  }
  DAT_019b8e38 = puVar1;
  return;
}


// ==== 0159455c  _INIT_881  size=132

void _INIT_881(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_01a3b3f4 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6118 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6118), puVar1 = PTR_DAT_019a6108, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4024000000000000,8);
    *(undefined8 *)PTR_DAT_019a6108 = 0x294d06beac387bc;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015945cc to 015945cf has its CatchHandler @ 015945e0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6118);
    return;
  }
  return;
}


// ==== 0085d23c  _INIT_89  size=1304

/* WARNING: Type propagation algorithm not settling */

void _INIT_89(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_190;
  char local_18f [8];
  undefined7 uStack_187;
  char cStack_180;
  undefined4 uStack_17f;
  undefined1 uStack_17b;
  undefined2 uStack_17a;
  undefined4 local_178;
  byte local_170;
  char local_16f [8];
  char acStack_167 [5];
  undefined2 uStack_162;
  char cStack_160;
  char acStack_15f [5];
  undefined1 uStack_15a;
  undefined1 uStack_159;
  undefined4 local_158;
  byte local_150;
  char local_14f [8];
  undefined7 uStack_147;
  char cStack_140;
  undefined4 uStack_13f;
  undefined1 uStack_13b;
  undefined2 uStack_13a;
  undefined4 local_138;
  byte local_130;
  char local_12f [8];
  char acStack_127 [5];
  undefined2 uStack_122;
  char cStack_120;
  char acStack_11f [5];
  undefined1 uStack_11a;
  undefined1 uStack_119;
  undefined4 local_118;
  byte local_110;
  char local_10f [8];
  undefined7 uStack_107;
  char cStack_100;
  undefined4 uStack_ff;
  undefined1 uStack_fb;
  undefined2 uStack_fa;
  undefined4 local_f8;
  byte local_f0;
  char local_ef [8];
  char acStack_e7 [5];
  undefined2 uStack_e2;
  char cStack_e0;
  char acStack_df [5];
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined4 local_d8;
  byte local_d0;
  char local_cf [8];
  undefined7 uStack_c7;
  char cStack_c0;
  undefined4 uStack_bf;
  undefined1 uStack_bb;
  undefined2 uStack_ba;
  undefined4 local_b8;
  byte local_b0;
  char local_af [8];
  char acStack_a7 [5];
  undefined2 uStack_a2;
  char cStack_a0;
  char acStack_9f [5];
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined4 local_98;
  byte local_90;
  undefined4 local_8f;
  undefined3 uStack_8b;
  undefined1 local_88;
  void *local_80;
  undefined4 local_78;
  byte local_70;
  char local_6f [8];
  undefined7 uStack_67;
  char cStack_60;
  undefined4 uStack_5f;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  undefined4 local_58;
  byte local_50;
  char local_4f [8];
  char acStack_47 [5];
  undefined2 uStack_42;
  char cStack_40;
  char acStack_3f [5];
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 local_38;
  
  uStack_187 = (undefined7)s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_;
  cStack_180 = SUB81(s_CONTROLLER_LEFT_MPUT_003b0bc2._8_8_,7);
  local_18f = (char  [8])s_CONTROLLER_LEFT_MPUT_003b0bc2._0_8_;
  uStack_17f = 0x5455504d;
  acStack_167 = (char  [5])s_CONTROLLER_RIGHT_MPUT_003b0bac._8_5_;
  local_16f = (char  [8])s_CONTROLLER_RIGHT_MPUT_003b0bac._0_8_;
  uStack_147 = (undefined7)s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_;
  cStack_140 = SUB81(s_CONTROLLER_MPUT_LEFT_003b0ddd._8_8_,7);
  local_14f = (char  [8])s_CONTROLLER_MPUT_LEFT_003b0ddd._0_8_;
  local_178 = 1;
  local_158 = 1;
  local_138 = 1;
  local_118 = 1;
  acStack_127 = (char  [5])s_CONTROLLER_MPUT_RIGHT_003b0d32._8_5_;
  local_12f = (char  [8])s_CONTROLLER_MPUT_RIGHT_003b0d32._0_8_;
  uStack_162 = (undefined2)s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_;
  cStack_160 = SUB31(s_CONTROLLER_RIGHT_MPUT_003b0bac._13_3_,2);
  acStack_15f = (char  [5])s_CONTROLLER_RIGHT_MPUT_003b0bac._16_5_;
  uStack_17b = 0;
  uStack_15a = 0;
  uStack_13b = 0;
  uStack_11a = 0;
  uStack_122 = (undefined2)s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_;
  cStack_120 = SUB31(s_CONTROLLER_MPUT_RIGHT_003b0d32._13_3_,2);
  acStack_11f = (char  [5])s_CONTROLLER_MPUT_RIGHT_003b0d32._16_5_;
  local_190 = 0x28;
  local_170 = 0x2a;
  local_150 = 0x28;
  uStack_13f = 0x5446454c;
  local_130 = 0x2a;
  local_110 = 0x28;
  uStack_107 = (undefined7)s_CONTROLLER_LCON_LEFT_003b0df2._8_8_;
  cStack_100 = SUB81(s_CONTROLLER_LCON_LEFT_003b0df2._8_8_,7);
  local_10f = (char  [8])s_CONTROLLER_LCON_LEFT_003b0df2._0_8_;
  uStack_ff = 0x5446454c;
  uStack_fb = 0;
  local_f8 = 2;
  local_f0 = 0x2a;
  acStack_e7 = (char  [5])s_CONTROLLER_LCON_RIGHT_003b0d48._8_5_;
  local_ef = (char  [8])s_CONTROLLER_LCON_RIGHT_003b0d48._0_8_;
  uStack_e2 = (undefined2)s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_;
  cStack_e0 = SUB31(s_CONTROLLER_LCON_RIGHT_003b0d48._13_3_,2);
  acStack_df = (char  [5])s_CONTROLLER_LCON_RIGHT_003b0d48._16_5_;
  local_d8 = 2;
  uStack_da = 0;
  local_d0 = 0x28;
  uStack_c7 = (undefined7)s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_;
  cStack_c0 = SUB81(s_CONTROLLER_JEDI_LEFT_003b0e07._8_8_,7);
  local_cf = (char  [8])s_CONTROLLER_JEDI_LEFT_003b0e07._0_8_;
  uStack_bf = 0x5446454c;
  uStack_bb = 0;
  local_b8 = 3;
  local_b0 = 0x2a;
  acStack_9f = (char  [5])s_CONTROLLER_JEDI_RIGHT_003b0d5e._16_5_;
  acStack_a7 = (char  [5])s_CONTROLLER_JEDI_RIGHT_003b0d5e._8_5_;
  uStack_a2 = (undefined2)s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_;
  cStack_a0 = SUB31(s_CONTROLLER_JEDI_RIGHT_003b0d5e._13_3_,2);
  local_af = (char  [8])s_CONTROLLER_JEDI_RIGHT_003b0d5e._0_8_;
  local_98 = 3;
  local_90 = 0xe;
  uStack_9a = 0;
  local_78 = 6;
  local_70 = 0x28;
  local_8f = 0x72617453;
  uStack_8b = 0x74656c;
  local_88 = 0;
  uStack_5f = 0x5446454c;
  uStack_67 = (undefined7)s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_;
  cStack_60 = SUB81(s_CONTROLLER_RUBY_LEFT_003b0db6._8_8_,7);
  local_6f = (char  [8])s_CONTROLLER_RUBY_LEFT_003b0db6._0_8_;
  DAT_019ba024 = 0;
  DAT_019ba050 = 0;
  DAT_019ba048 = &DAT_019ba050;
  local_50 = 0x2a;
  uStack_5b = 0;
  local_58 = 7;
  acStack_3f = (char  [5])s_CONTROLLER_RUBY_RIGHT_003b0d08._16_5_;
  acStack_47 = (char  [5])s_CONTROLLER_RUBY_RIGHT_003b0d08._8_5_;
  uStack_42 = (undefined2)s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_;
  cStack_40 = SUB31(s_CONTROLLER_RUBY_RIGHT_003b0d08._13_3_,2);
  local_4f = (char  [8])s_CONTROLLER_RUBY_RIGHT_003b0d08._0_8_;
  uStack_3a = 0;
  local_38 = 7;
  DAT_019ba058 = 0;
                    /* try { // try from 0085d428 to 0085d517 has its CatchHandler @ 0085d778 */
  FUN_0068d068(&DAT_019ba048,&DAT_019ba050,&local_190,&local_190);
  FUN_0068d068(&DAT_019ba048,&DAT_019ba050,&local_170,&local_170);
  FUN_0068d068(&DAT_019ba048,&DAT_019ba050,&local_150,&local_150);
  FUN_0068d068(&DAT_019ba048,&DAT_019ba050,&local_130,&local_130);
  FUN_0068d068(&DAT_019ba048,&DAT_019ba050,&local_110,&local_110);
  FUN_0068d068(&DAT_019ba048,&DAT_019ba050,&local_f0,&local_f0);
  FUN_0068d068(&DAT_019ba048,&DAT_019ba050,&local_d0,&local_d0);
  FUN_0068d068(&DAT_019ba048,&DAT_019ba050,&local_b0,&local_b0);
  FUN_0068d068(&DAT_019ba048,&DAT_019ba050,&local_90,&local_90);
  FUN_0068d068(&DAT_019ba048,&DAT_019ba050,&local_70,&local_70);
  FUN_0068d068(&DAT_019ba048,&DAT_019ba050,&local_50,&local_50);
  if ((local_50 & 1) != 0) {
    free((void *)CONCAT17(uStack_39,CONCAT16(uStack_3a,CONCAT51(acStack_3f,cStack_40))));
  }
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,cStack_60))));
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,CONCAT16(uStack_9a,CONCAT51(acStack_9f,cStack_a0))));
  }
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT26(uStack_ba,CONCAT15(uStack_bb,CONCAT41(uStack_bf,cStack_c0))));
  }
  if ((local_f0 & 1) != 0) {
    free((void *)CONCAT17(uStack_d9,CONCAT16(uStack_da,CONCAT51(acStack_df,cStack_e0))));
  }
  if ((local_110 & 1) != 0) {
    free((void *)CONCAT26(uStack_fa,CONCAT15(uStack_fb,CONCAT41(uStack_ff,cStack_100))));
  }
  if ((local_130 & 1) != 0) {
    free((void *)CONCAT17(uStack_119,CONCAT16(uStack_11a,CONCAT51(acStack_11f,cStack_120))));
  }
  if ((local_150 & 1) != 0) {
    free((void *)CONCAT26(uStack_13a,CONCAT15(uStack_13b,CONCAT41(uStack_13f,cStack_140))));
  }
  if ((local_170 & 1) != 0) {
    free((void *)CONCAT17(uStack_159,CONCAT16(uStack_15a,CONCAT51(acStack_15f,cStack_160))));
  }
  if ((local_190 & 1) != 0) {
    free((void *)CONCAT26(uStack_17a,CONCAT15(uStack_17b,CONCAT41(uStack_17f,cStack_180))));
  }
  __cxa_atexit(FUN_0068b24c,&DAT_019ba048,&PTR_LOOP_0192cc20);
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999de0;
  if (((*PTR_DAT_01999dd8 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01999dd8), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x294d06bea15c9c4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f70624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f70624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0085d6e4 to 0085d6eb has its CatchHandler @ 0085d764 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_01999dd8);
  }
  DAT_019ba028 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999df0;
  if (((*PTR_DAT_01999de8 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01999de8), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x94d06be2f507c7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 0085d73c to 0085d743 has its CatchHandler @ 0085d754 */
    FUN_017734ec(uVar3,puVar1);
    FUN_01921464(PTR_DAT_01999de8);
  }
  DAT_019ba030 = puVar1;
  return;
}


// ==== 015b81b8  _INIT_892  size=1472

void _INIT_892(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_01a3bce4 = 0;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a62b0;
  if ((*PTR_DAT_019a62a8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a62a8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06be03cab83;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fb657184ae74487;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fb657184ae74487;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015b83b0 to 015b83b7 has its CatchHandler @ 015b8818 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a62a8);
    }
  }
  DAT_01a3bce8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a62c0;
  if ((*PTR_DAT_019a62b8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a62b8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06be1e17bb4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3ff4f1a6c638d03f;
      *(undefined8 *)(puVar1 + 0x10) = 0x3ff4f1a6c638d03f;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015b8418 to 015b841f has its CatchHandler @ 015b8808 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a62b8);
    }
  }
  DAT_01a3bcf0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a62d0;
  if ((*PTR_DAT_019a62c8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a62c8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06bea861144;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x500000005;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 015b8470 to 015b8477 has its CatchHandler @ 015b87f8 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a62c8);
    }
  }
  DAT_01a3bcf8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a62e0;
  if ((*PTR_DAT_019a62d8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a62d8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06bec326aa4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3f70624dd2f1a9fc;
      *(undefined8 *)(puVar1 + 0x10) = 0x3f70624dd2f1a9fc;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015b84d8 to 015b84df has its CatchHandler @ 015b87e8 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a62d8);
    }
  }
  DAT_01a3bd00 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a62f0;
  if ((*PTR_DAT_019a62e8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a62e8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06be8678534;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3f60624dd2f1a9fc;
      *(undefined8 *)(puVar1 + 0x10) = 0x3f60624dd2f1a9fc;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015b8540 to 015b8547 has its CatchHandler @ 015b87d8 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a62e8);
    }
  }
  DAT_01a3bd08 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a6300;
  if ((*PTR_DAT_019a62f8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a62f8);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x3ff8000000000000,8);
      *(undefined8 *)puVar1 = 0x294d06be79468c3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015b8598 to 015b859f has its CatchHandler @ 015b87c8 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a62f8);
    }
  }
  DAT_01a3bd10 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a6310;
  if ((*PTR_DAT_019a6308 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6308);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4010000000000000,8);
      *(undefined8 *)puVar1 = 0x294d06be4bc5dbf;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015b85f0 to 015b85f7 has its CatchHandler @ 015b87b8 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a6308);
    }
  }
  DAT_01a3bd18 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a6320;
  if ((*PTR_DAT_019a6318 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6318);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x294d06be2678314;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3c91a62633145c07;
      *(undefined8 *)(puVar1 + 0x10) = 0x3c91a62633145c07;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015b8658 to 015b865f has its CatchHandler @ 015b87a8 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a6318);
    }
  }
  DAT_01a3bd20 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a6330;
  if ((*PTR_DAT_019a6328 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6328);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x3ff0000000000000,8);
      *(undefined8 *)puVar1 = 0x294d06bec92e96e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015b86b0 to 015b86b7 has its CatchHandler @ 015b8798 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a6328);
    }
  }
  DAT_01a3bd28 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a6340;
  if ((*PTR_DAT_019a6338 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6338);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4039000000000000,8);
      *(undefined8 *)puVar1 = 0x294d06bee16f823;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015b8708 to 015b870f has its CatchHandler @ 015b8788 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a6338);
    }
  }
  DAT_01a3bd30 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a6350;
  if ((*PTR_DAT_019a6348 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a6348);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x194d06be91db96d;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x700000007;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 015b8760 to 015b8767 has its CatchHandler @ 015b8778 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a6348);
    }
  }
  DAT_01a3bd38 = puVar1;
  return;
}


// ==== 015ba664  _INIT_893  size=892

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_893(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_01a3bed4 = 0;
  uRam0000000001a3bee8 = 0x7ff8000000000000;
  _DAT_01a3bee0 = 0x7ff8000000000000;
  uRam0000000001a3bef8 = 0x7ff8000000000000;
  _DAT_01a3bef0 = 0x7ff8000000000000;
  DAT_01a3bf00 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6388 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6388), puVar1 = PTR_DAT_019a6380, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4024000000000000,8);
    *(undefined8 *)PTR_DAT_019a6380 = 0x294d06bea56fdf8;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015ba76c to 015ba773 has its CatchHandler @ 015baa50 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6388);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6390 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6390), puVar1 = PTR_DAT_019a6370, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6370 = 0x294d06bedecb06a;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 015ba7c0 to 015ba7c7 has its CatchHandler @ 015baa40 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6390);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a6398 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a6398), puVar1 = PTR_DAT_019a6378, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ffc000000000000,8);
    *(undefined8 *)PTR_DAT_019a6378 = 0x294d06befdd481a;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015ba814 to 015ba81b has its CatchHandler @ 015baa30 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a6398);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a63a0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a63a0), puVar1 = PTR_DAT_019a63c0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a63c0 = 0x294d06be1c530f8;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f847ae147ae147b;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015ba878 to 015ba87f has its CatchHandler @ 015baa20 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a63a0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e4f0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e4f0), puVar1 = PTR_DAT_0199e398, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ffc000000000000,8);
    *(undefined8 *)PTR_DAT_0199e398 = 0x294d06be52530f8;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015ba8cc to 015ba8d3 has its CatchHandler @ 015baa10 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e4f0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a63a8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a63a8), puVar1 = PTR_DAT_019a6360, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4037000000000000,8);
    *(undefined8 *)PTR_DAT_019a6360 = 0x294d06bed5052c4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015ba920 to 015ba927 has its CatchHandler @ 015baa00 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a63a8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a63b0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a63b0), puVar1 = PTR_DAT_019a6368, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4031000000000000,8);
    *(undefined8 *)PTR_DAT_019a6368 = 0x294d06beed0f434;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 015ba974 to 015ba97b has its CatchHandler @ 015ba9f0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a63b0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a63b8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a63b8), puVar1 = PTR_DAT_019a6358, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a6358 = 0x94d06bee51b8d3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 015ba9c8 to 015ba9cf has its CatchHandler @ 015ba9e0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a63b8);
    return;
  }
  return;
}


// ==== 015bb184  _INIT_894  size=64

void _INIT_894(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a63c8;
  if ((*PTR_DAT_019a63c8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a63d0);
    puVar2 = PTR_DAT_019a63d8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 015bcfe4  _INIT_895  size=36

void _INIT_895(void)

{
  undefined8 uVar1;
  
  DAT_01a3bf9c = 0;
  uVar1 = FUN_017732fc();
  FUN_0192a9d4(*PTR_DAT_019a63e0,uVar1,&PTR_DAT_019a6000);
  return;
}


// ==== 0085d8a0  _INIT_90  size=64

void _INIT_90(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01999df8;
  if ((*PTR_DAT_01999df8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01999e00);
    puVar2 = PTR_DAT_01999e08;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 015f0df8  _INIT_904  size=64

void _INIT_904(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6680;
  if ((*PTR_DAT_019a6680 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6688);
    puVar2 = PTR_DAT_019a6690;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 015f1280  _INIT_905  size=28

void _INIT_905(void)

{
  DAT_01a3cdb4 = 0;
  FUN_017c7f5c(0x1a3cdd0);
  return;
}


// ==== 0160cac0  _INIT_920  size=64

void _INIT_920(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6a00;
  if ((*PTR_DAT_019a6a00 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6a08);
    puVar2 = PTR_DAT_019a6a10;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0160e8b8  _INIT_921  size=64

void _INIT_921(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a6a20;
  if ((*PTR_DAT_019a6a20 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a6a28);
    puVar2 = PTR_DAT_019a6a30;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 01671808  _INIT_952  size=64

void _INIT_952(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a75a0;
  if ((*PTR_DAT_019a75a0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a75a8);
    puVar2 = PTR_DAT_019a75b0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0068d068  FUN_0068d068  size=184

undefined1  [16] FUN_0068d068(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  puVar2 = (undefined8 *)FUN_0068d134(param_1,param_2,&local_28,auStack_38,param_3);
  puVar5 = (undefined8 *)*puVar2;
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)malloc(0x40);
                    /* try { // try from 0068d0b4 to 0068d0bb has its CatchHandler @ 0068d120 */
    FUN_01911874(puVar5 + 4,param_4);
    uVar1 = *(undefined4 *)(param_4 + 0x18);
    *puVar5 = 0;
    puVar5[1] = 0;
    *(undefined4 *)(puVar5 + 7) = uVar1;
    puVar5[2] = local_28;
    *puVar2 = puVar5;
    puVar4 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar4 = (undefined8 *)*puVar2;
    }
    FUN_0068b434(param_1[1],puVar4);
    uVar3 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar3 = 0;
  }
  auVar6._8_8_ = uVar3;
  auVar6._0_8_ = puVar5;
  return auVar6;
}


// ==== 0068d134  FUN_0068d134  size=756

long * FUN_0068d134(long *param_1,long *param_2,long *param_3,long *param_4,byte *param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  long *plVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  byte *pbVar10;
  void *pvVar11;
  long *plVar12;
  
  if (param_1 + 1 == param_2) {
LAB_0068d1fc:
    plVar12 = (long *)*param_2;
    plVar8 = param_2;
    if ((long *)*param_1 == param_2) {
LAB_0068d33c:
      if (plVar12 != (long *)0x0) {
        *param_3 = (long)plVar8;
        return plVar8 + 1;
      }
      *param_3 = (long)param_2;
      return param_2;
    }
    plVar6 = plVar12;
    if (plVar12 == (long *)0x0) {
      plVar8 = param_2 + 2;
      if (*(long **)*plVar8 == param_2) {
        do {
          lVar9 = *plVar8;
          plVar8 = (long *)(lVar9 + 0x10);
        } while (*(long *)*plVar8 == lVar9);
      }
      plVar8 = (long *)*plVar8;
    }
    else {
      do {
        plVar8 = plVar6;
        plVar6 = (long *)plVar8[1];
      } while ((long *)plVar8[1] != (long *)0x0);
    }
    bVar4 = *(byte *)(plVar8 + 4);
    bVar5 = *param_5;
    uVar2 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar2 = *(ulong *)(param_5 + 8);
    }
    uVar1 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar1 = plVar8[5];
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 != 0) {
      pvVar11 = (void *)plVar8[6];
      pbVar10 = *(byte **)(param_5 + 0x10);
      if ((bVar4 & 1) == 0) {
        pvVar11 = (void *)((long)plVar8 + 0x21);
      }
      if ((bVar5 & 1) == 0) {
        pbVar10 = param_5 + 1;
      }
      iVar7 = memcmp(pvVar11,pbVar10,sVar3);
      if (iVar7 != 0) {
        if (iVar7 < 0) goto LAB_0068d33c;
        goto LAB_0068d310;
      }
    }
    if (uVar1 < uVar2) goto LAB_0068d33c;
    goto LAB_0068d310;
  }
  bVar4 = *(byte *)(param_2 + 4);
  bVar5 = *param_5;
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = param_2[5];
  }
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = *(ulong *)(param_5 + 8);
  }
  sVar3 = uVar2;
  if (uVar1 <= uVar2) {
    sVar3 = uVar1;
  }
  if (sVar3 == 0) {
    if (uVar1 < uVar2) goto LAB_0068d1fc;
LAB_0068d258:
    if (uVar1 <= uVar2) {
LAB_0068d24c:
      *param_3 = (long)param_2;
      *param_4 = (long)param_2;
      return param_4;
    }
  }
  else {
    pbVar10 = *(byte **)(param_5 + 0x10);
    pvVar11 = (void *)param_2[6];
    if ((bVar5 & 1) == 0) {
      pbVar10 = param_5 + 1;
    }
    if ((bVar4 & 1) == 0) {
      pvVar11 = (void *)((long)param_2 + 0x21);
    }
    iVar7 = memcmp(pbVar10,pvVar11,sVar3);
    if (iVar7 == 0) {
      if (uVar1 < uVar2) goto LAB_0068d1fc;
    }
    else if (iVar7 < 0) goto LAB_0068d1fc;
    iVar7 = memcmp(pvVar11,pbVar10,sVar3);
    if (iVar7 == 0) goto LAB_0068d258;
    if (-1 < iVar7) goto LAB_0068d24c;
  }
  plVar8 = (long *)param_2[1];
  if ((long *)param_2[1] == (long *)0x0) {
    plVar8 = param_2 + 2;
    plVar12 = (long *)*plVar8;
    if ((long *)*plVar12 != param_2) {
      do {
        lVar9 = *plVar8;
        plVar8 = (long *)(lVar9 + 0x10);
        plVar12 = (long *)*plVar8;
      } while (*plVar12 != lVar9);
    }
  }
  else {
    do {
      plVar12 = plVar8;
      plVar8 = (long *)*plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
  if (plVar12 != param_1 + 1) {
    bVar4 = *(byte *)(plVar12 + 4);
    uVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar2 = plVar12[5];
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 != 0) {
      pbVar10 = *(byte **)(param_5 + 0x10);
      pvVar11 = (void *)plVar12[6];
      if ((bVar5 & 1) == 0) {
        pbVar10 = param_5 + 1;
      }
      if ((bVar4 & 1) == 0) {
        pvVar11 = (void *)((long)plVar12 + 0x21);
      }
      iVar7 = memcmp(pbVar10,pvVar11,sVar3);
      if (iVar7 != 0) {
        if (iVar7 < 0) goto LAB_0068d3ec;
        goto LAB_0068d310;
      }
    }
    if (uVar2 <= uVar1) {
LAB_0068d310:
      plVar8 = (long *)FUN_0068d428(param_1,param_3,param_5);
      return plVar8;
    }
  }
LAB_0068d3ec:
  if (param_2[1] != 0) {
    *param_3 = (long)plVar12;
    return plVar12;
  }
  *param_3 = (long)param_2;
  return param_2 + 1;
}


// ==== 0069db44  FUN_0069db44  size=1016

void FUN_0069db44(long param_1,undefined8 param_2,byte param_3,long param_4)

{
  byte bVar1;
  int iVar2;
  undefined *puVar3;
  bool bVar4;
  ulong uVar5;
  byte *pbVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 uVar11;
  int local_40;
  undefined1 local_3c [4];
  undefined8 local_38;
  
  if (*(char *)(param_1 + 0xe0) == '\0') {
    if ((PTR_PTR_019973c8[0x10] & 0xe) != 0) {
      uVar8 = *(undefined8 *)PTR_PTR_019973c8;
      uVar9 = *(undefined8 *)(PTR_PTR_019973c8 + 8);
      pcVar10 = 
      "Constellation not configured during controller status update callback. Device will be registered onStart."
      ;
      uVar11 = 0x69;
LAB_0069dcbc:
      thunk_FUN_01849690(2,uVar8,uVar9,pcVar10,uVar11);
      return;
    }
  }
  else if (*(long *)(param_1 + 0x28) == 0) {
    if ((PTR_PTR_019973c8[0x10] & 0xe) != 0) {
      uVar8 = *(undefined8 *)PTR_PTR_019973c8;
      uVar9 = *(undefined8 *)(PTR_PTR_019973c8 + 8);
      pcVar10 = 
      "Constellation is not instantiated during controller status update callback. Device will be registered onStart."
      ;
      uVar11 = 0x6e;
      goto LAB_0069dcbc;
    }
  }
  else {
    uVar5 = FUN_00c0da28(*(long *)(param_1 + 0x28) + 0x270);
    puVar3 = PTR_PTR_019973c8;
    bVar4 = 2 < (*(uint *)(PTR_PTR_019973c8 + 0x10) & 0xf);
    if ((uVar5 & 1) == 0) {
      if (bVar4) {
        FUN_0069c7cc(PTR_PTR_019973c8,3,"Device {:x} is not registered. Add tracked object.",0x32,
                     param_2);
      }
      if ((param_3 & 1) == 0) {
        if ((puVar3[0x10] & 0xf) != 0) {
          FUN_0069c7cc(PTR_PTR_019973c8,1,
                       "Requested to deactivate device {:x} when it isn\'t registered.",0x3d,param_2
                      );
          return;
        }
      }
      else {
        uVar5 = FUN_006f8e90(*(undefined8 *)(param_1 + 0x28),param_4,0);
        if ((uVar5 & 1) == 0) goto LAB_0069def8;
        plVar7 = *(long **)(param_1 + 0x70);
        if (plVar7 == (long *)0x0) {
          if ((puVar3[0x10] & 0xe) != 0) {
            thunk_FUN_01849690(2,*(undefined8 *)puVar3,*(undefined8 *)(puVar3 + 8),
                               "Controller LED control callback is null.",0x28);
          }
        }
        else {
          iVar2 = *(int *)(DAT_019b24a0 + 0x10);
          if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
            FUN_006a044c(PTR_PTR_019973c8,3,"Attempting to set LED on time for device {:x} to {}us."
                         ,0x36,param_2,(long)iVar2);
            plVar7 = *(long **)(param_1 + 0x70);
          }
          local_3c[0] = 1;
          local_40 = iVar2;
          local_38 = param_2;
          if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0069f780();
          }
          (**(code **)(*plVar7 + 0x30))(plVar7,&local_38,local_3c,&local_40);
        }
        FUN_01004604(*(undefined8 *)(param_4 + 0x88),*(undefined8 *)(param_1 + 0xe8),param_2);
        FUN_0069df3c(param_1,param_2);
      }
    }
    else {
      if (bVar4) {
        FUN_0069c7cc(PTR_PTR_019973c8,3,"Device {:x} is registered. Update controller status.",0x34,
                     param_2);
      }
      pbVar6 = (byte *)FUN_00c0d9cc(*(long *)(param_1 + 0x28) + 0x270,param_2);
      if (pbVar6 == (byte *)0x0) {
        bVar1 = param_3 & 1;
      }
      else {
        bVar1 = (*pbVar6 & 1 ^ param_3) & 1;
      }
      if (bVar1 == 0) {
        if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
          uVar8 = 9;
          pcVar10 = "[{}] activated";
          if ((param_3 & 1) == 0) {
            uVar8 = 0xb;
            pcVar10 = "[{}] deactivated";
          }
          FUN_006a054c(PTR_PTR_019973c8,3,"Device {:x} is already {}.",0x1a,param_2,pcVar10 + 5,
                       uVar8);
          return;
        }
      }
      else {
        FUN_0100466c(*(undefined8 *)(param_1 + 0xe8),param_2,param_3 & 1);
        uVar5 = FUN_006f8df8(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1);
        if ((uVar5 & 1) == 0) {
          uVar8 = 8;
          pcVar10 = "activate";
          if ((param_3 & 1) == 0) {
            uVar8 = 10;
            pcVar10 = "deactivate";
          }
          if ((*(uint *)(puVar3 + 0x10) & 0xf) != 0) {
            FUN_006a0064(PTR_PTR_019973c8,1,"Failed to {} device {:x}.",0x19,pcVar10,uVar8,param_2);
          }
          FUN_006a064c(0,"Fatal error","Failed to {} device {:x}.",0x19,pcVar10,uVar8,param_2);
LAB_0069def8:
          if ((puVar3[0x10] & 0xf) != 0) {
            thunk_FUN_01849690(1,*(undefined8 *)puVar3,*(undefined8 *)(puVar3 + 8),
                               "Failed registering controller in constellation tracking.",0x38);
          }
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error",
                       "Failed registering controller in constellation tracking during updateControllerStatus."
                       ,0x56);
        }
        if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
          uVar8 = 9;
          pcVar10 = "[{}] activated";
          if ((param_3 & 1) == 0) {
            uVar8 = 0xb;
            pcVar10 = "[{}] deactivated";
          }
          FUN_006a0064(PTR_PTR_019973c8,3,"Successfully {} device {:x}.",0x1c,pcVar10 + 5,uVar8,
                       param_2);
          return;
        }
      }
    }
  }
  return;
}


// ==== 0069df3c  FUN_0069df3c  size=368

undefined4 FUN_0069df3c(long param_1,ulong param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined4 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  
  if ((*(long *)(param_1 + 0x10) == 0) || (lVar2 = FUN_006a0b7c(), lVar2 == 0)) {
    return 1;
  }
  FUN_01910b30(param_1 + 0x110);
  lVar2 = *(long *)(param_1 + 0x148) << 3;
  if (lVar2 != 0) {
    plVar4 = (long *)(param_1 + 0x158);
    plVar6 = (long *)(param_1 + 0x138);
    do {
      lVar8 = *plVar6;
      if (lVar8 != 0) {
        plVar1 = (long *)*plVar4;
        plVar7 = plVar4;
        if ((long *)*plVar4 != (long *)0x0) goto LAB_0069e010;
        lVar2 = *plVar4;
        goto joined_r0x0069e044;
      }
      lVar2 = lVar2 + -8;
      plVar6 = plVar6 + 1;
    } while (lVar2 != 0);
  }
  if ((PTR_PTR_019973c8[0x10] & 0xf) != 0) {
                    /* try { // try from 0069dfb4 to 0069dfc7 has its CatchHandler @ 0069e0b0 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019973c8,*(undefined8 *)(PTR_PTR_019973c8 + 8),
                       "Attempting to register too many telemetry aggregators",0x35);
  }
  goto LAB_0069dfc8;
  while( true ) {
    if (param_2 <= (ulong)plVar4[4]) break;
    plVar7 = plVar4 + 1;
    plVar1 = (long *)*plVar7;
    if ((long *)*plVar7 == (long *)0x0) break;
LAB_0069e010:
    plVar4 = plVar1;
    if (param_2 < (ulong)plVar4[4]) {
      plVar1 = (long *)*plVar4;
      plVar7 = plVar4;
      if ((long *)*plVar4 == (long *)0x0) {
        lVar2 = *plVar4;
        goto joined_r0x0069e044;
      }
      goto LAB_0069e010;
    }
  }
  lVar2 = *plVar7;
joined_r0x0069e044:
  if (lVar2 == 0) {
                    /* try { // try from 0069e05c to 0069e067 has its CatchHandler @ 0069e0ac */
    puVar3 = (undefined8 *)FUN_0068b3fc(0x30);
    puVar3[4] = param_2;
    puVar3[5] = lVar8;
    *plVar6 = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = plVar4;
    *plVar7 = (long)puVar3;
    if (**(long **)(param_1 + 0x150) != 0) {
      *(long *)(param_1 + 0x150) = **(long **)(param_1 + 0x150);
      puVar3 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x158),puVar3);
    *(long *)(param_1 + 0x160) = *(long *)(param_1 + 0x160) + 1;
    uVar5 = 1;
    goto LAB_0069dfcc;
  }
LAB_0069dfc8:
  uVar5 = 0;
LAB_0069dfcc:
  FUN_01910b6c(param_1 + 0x110);
  return uVar5;
}


// ==== 0069efa4  FUN_0069efa4  size=248

void FUN_0069efa4(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte local_60 [16];
  void *local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_019973e8 + 0x10);
  puVar3 = PTR_FUN_01997400;
  puVar2 = PTR_DAT_019973f8;
  puVar1 = PTR_DAT_019973f0;
  if (param_2[1] != 0) {
    lVar5 = *param_2;
    lVar6 = param_2[1] * 0x18;
    do {
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(puVar1), iVar4 != 0)) {
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined **)puVar2 = puVar2 + 8;
        __cxa_atexit(puVar3,puVar2,&PTR_LOOP_0192cc20);
        FUN_01921464(puVar1);
      }
      FUN_01911874(local_60,lVar5);
      local_48 = param_1;
                    /* try { // try from 0069f028 to 0069f037 has its CatchHandler @ 0069f09c */
      FUN_006a1030(puVar2,local_60,local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
      lVar6 = lVar6 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 0069f440  FUN_0069f440  size=440

void FUN_0069f440(long param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_34;
  
  lVar8 = *(long *)(param_1 + 8);
  lVar1 = *param_2;
  lVar4 = param_2[1];
  uVar5 = FUN_017653d8();
  FUN_01004154(*(undefined8 *)(lVar8 + 0xe8),lVar1,lVar4,uVar5);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(imageData.empty())","ImageData is empty.",0x13);
  }
  if (*(long *)(lVar8 + 0x28) != 0) {
    FUN_006fd0f8(*(long *)(lVar8 + 0x28),lVar1,lVar4);
    uVar6 = FUN_017653d8();
    FUN_00c4943c(*(undefined8 *)(lVar8 + 0xe8),uVar5,uVar6);
    if (*(long *)(lVar8 + 0xd0) != 0) {
      FUN_01910b30(lVar8 + 0x170);
      puVar2 = *(undefined8 **)(lVar8 + 0x198);
      puVar9 = *(undefined8 **)(lVar8 + 0x1a0);
      *(undefined8 *)(lVar8 + 0x1b8) = *(undefined8 *)(lVar8 + 0x1b0);
      if ((long)puVar9 - (long)puVar2 != 0) {
                    /* try { // try from 0069f4f0 to 0069f4f7 has its CatchHandler @ 0069f5f8 */
        FUN_0069f664(lVar8 + 0x1b0,((long)puVar9 - (long)puVar2 >> 3) * 0xf83e0f83e0f83e1);
        puVar2 = *(undefined8 **)(lVar8 + 0x198);
        puVar9 = *(undefined8 **)(lVar8 + 0x1a0);
      }
      for (; puVar2 != puVar9; puVar2 = puVar2 + 0x21) {
        if (*(char *)(puVar2 + 0x20) != '\0') {
          puVar3 = *(undefined8 **)(lVar8 + 0x1b8);
          if (puVar3 == *(undefined8 **)(lVar8 + 0x1c0)) {
                    /* try { // try from 0069f5ac to 0069f5b7 has its CatchHandler @ 0069f5fc */
            FUN_0069c6e4(lVar8 + 0x1b0,puVar2);
          }
          else {
            *puVar3 = *puVar2;
            *(undefined8 **)(lVar8 + 0x1b8) = puVar3 + 1;
          }
        }
      }
      FUN_01910b6c(lVar8 + 0x170);
      puVar9 = *(undefined8 **)(lVar8 + 0x1b8);
      for (puVar2 = *(undefined8 **)(lVar8 + 0x1b0); puVar2 != puVar9; puVar2 = puVar2 + 1) {
        uStack_50 = *puVar2;
        local_58 = *(undefined8 *)(lVar4 + 0x28);
        local_34 = FUN_00703370(*(undefined8 *)(lVar8 + 0x28));
        local_48 = FUN_00fd9514(&local_34);
        plVar7 = *(long **)(lVar8 + 0xd0);
        if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0069f780();
        }
        (**(code **)(*plVar7 + 0x30))(plVar7,&local_58);
      }
    }
    FUN_00b6caa0(*(undefined8 *)(lVar8 + 0x168));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(constellation_) != nullptr","Constellation not configured for camera callback",
               0x30);
}


// ==== 0069f610  FUN_0069f610  size=72

long FUN_0069f610(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN8coretech27ConstellationTrackingEngine20getImageDataCallbackEvE3$_1") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN8coretech27ConstellationTrackingEngine20getImageDataCallbackEvE3$_1"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0069f658  FUN_0069f658  size=12

undefined ** FUN_0069f658(void)

{
  return &PTR_PTR_0192d9b0;
}


// ==== 0069f664  FUN_0069f664  size=284

void FUN_0069f664(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__s;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  size_t __n;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 3) < param_2) {
    pvVar5 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar5;
    uVar1 = ((long)__n >> 3) + param_2;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar5;
    uVar4 = lVar3 >> 2;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar2 = (void *)FUN_0068b3fc(uVar1 << 3);
    }
    __s = (void *)((long)pvVar2 + ((long)__n >> 3) * 8);
    memset(__s,0,param_2 * 8);
    if (0 < (long)__n) {
      memcpy(pvVar2,pvVar5,__n);
    }
    *param_1 = pvVar2;
    param_1[1] = (void *)(param_2 * 8 + (long)__s);
    param_1[2] = (void *)((long)pvVar2 + uVar1 * 8);
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      return;
    }
  }
  else {
    pvVar5 = pvVar2;
    if (param_2 != 0) {
      pvVar5 = (void *)(param_2 * 8 + (long)pvVar2);
      memset(pvVar2,0,param_2 * 8);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 0069f808  FUN_0069f808  size=844

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069f808(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 *local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 auStack_2d0 [2];
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined8 local_268;
  undefined1 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  char local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_160;
  undefined4 local_80;
  undefined2 local_7c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar14 = *(long *)(param_1 + 8);
  lVar9 = *param_2;
  lVar7 = param_2[1];
  uVar5 = FUN_017653d8();
  if (*(long *)(lVar14 + 0x28) == 0) {
    if ((*(uint *)(PTR_PTR_019973c8 + 0x10) & 0xf) < 3) goto LAB_0069faf4;
    uVar5 = *(undefined8 *)PTR_PTR_019973c8;
    uVar13 = *(undefined8 *)(PTR_PTR_019973c8 + 8);
    pcVar12 = "Constellation not configured for IMU callback";
    uVar11 = 0x2d;
  }
  else if (lVar9 == 0) {
    if ((*(uint *)(PTR_PTR_019973c8 + 0x10) & 0xf) < 3) goto LAB_0069faf4;
    uVar5 = *(undefined8 *)PTR_PTR_019973c8;
    uVar13 = *(undefined8 *)(PTR_PTR_019973c8 + 8);
    pcVar12 = "Zero imu packets reported to Constellation";
    uVar11 = 0x2a;
  }
  else {
    FUN_01004318(*(undefined8 *)(lVar14 + 0xe8),lVar9,lVar7,uVar5);
    if ((*(long *)(lVar14 + 0xa0) != 0) || (*(char *)(lVar14 + 0xe1) != '\0')) {
      uVar13 = *(undefined8 *)(lVar7 + 8);
      lVar1 = lVar14 + 0x1c8;
      FUN_01910b30(lVar1);
                    /* try { // try from 0069f884 to 0069f88b has its CatchHandler @ 0069fb78 */
      pbVar6 = (byte *)FUN_00c0d9cc(*(long *)(lVar14 + 0x28) + 0x270,uVar13);
      if ((pbVar6 == (byte *)0x0) || ((*pbVar6 & 1) == 0)) {
        if ((PTR_PTR_019973c8[0x10] & 0xf) != 0) {
          if (((DAT_019b23d8 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019b23d8), iVar4 != 0)) {
            DAT_019b2480 = 0;
            DAT_019b2478 = _UNK_0040fba8;
            DAT_019b2470 = _DAT_0040fba0;
            FUN_01921464(&DAT_019b23d8);
          }
          lVar7 = FUN_018f5418();
          lVar9 = DAT_019b2470;
          if ((lVar7 < DAT_019b2470) ||
             (lVar7 = FUN_0192a4f0(DAT_019b2470,DAT_019b2478 + lVar7), lVar7 != lVar9)) {
            FUN_0192a790(1,&DAT_019b2480);
          }
          else {
            uVar3 = FUN_0192a640(0,&DAT_019b2480);
                    /* try { // try from 0069f904 to 0069f923 has its CatchHandler @ 0069fb6c */
            FUN_0069fbe0(PTR_PTR_019973c8,1,"{}No object tracked for deviceId {:x}",0x25,uVar3,
                         uVar13);
          }
        }
        FUN_01910b6c(lVar1);
      }
      else {
        local_238 = '\0';
        local_230 = 0;
        uStack_228 = 0;
        local_210 = 0;
        uStack_208 = 0;
        local_200 = 0;
        local_160 = 0;
        local_80 = 0;
        local_240 = 0xffffffffffffffff;
        local_220 = 0;
        uStack_218 = 0x3ff0000000000000;
        local_7c = 0;
                    /* try { // try from 0069f9d8 to 0069f9f7 has its CatchHandler @ 0069fb74 */
        FUN_006fceb8(*(undefined8 *)(lVar14 + 0x28),lVar9,lVar7,&local_240);
        if ((local_238 != '\0') && (uVar8 = FUN_00fd97b4(&local_240), (uVar8 & 1) != 0)) {
          local_268 = 0xffffffffffffffff;
          local_258 = 0xffffffffffffffff;
          local_2e8 = &local_2e0;
          local_2d8 = 0;
          auStack_2d0[0] = 0;
          local_2c0 = 0;
          uStack_2b8 = 0;
          local_2b0 = 0;
          local_2a8 = 0;
          local_260 = 0;
          local_250 = 0;
          uStack_248 = 0;
          local_2a0 = 0;
          local_2e0 = 0;
                    /* try { // try from 0069fa38 to 0069fa3f has its CatchHandler @ 0069fb58 */
          FUN_0069fd44(&local_2e8,*(undefined8 *)(lVar14 + 0xf8),lVar14 + 0x100);
                    /* try { // try from 0069fa40 to 0069fa53 has its CatchHandler @ 0069fb54 */
          FUN_00fd9528(uVar13,&local_240,auStack_2d0,&local_2e8);
          FUN_0068cfac(&local_2e8,local_2e0);
                    /* try { // try from 0069fa68 to 0069fa9b has its CatchHandler @ 0069fb70 */
          lVar9 = FUN_00c0d9cc(*(long *)(lVar14 + 0x28) + 0x270,uVar13);
          local_260 = *(char *)(lVar9 + 0x2add) == '\0';
          plVar10 = *(long **)(lVar14 + 0xa0);
          if (plVar10 != (long *)0x0) {
            (**(code **)(*plVar10 + 0x30))(plVar10,auStack_2d0);
          }
        }
        FUN_01910b6c(lVar1);
        uVar11 = FUN_017653d8();
        FUN_010045a0(*(undefined8 *)(lVar14 + 0xe8),uVar13,uVar5,uVar11);
      }
      goto LAB_0069faf4;
    }
    if ((*(uint *)(PTR_PTR_019973c8 + 0x10) & 0xf) < 3) goto LAB_0069faf4;
    uVar5 = *(undefined8 *)PTR_PTR_019973c8;
    uVar13 = *(undefined8 *)(PTR_PTR_019973c8 + 8);
    pcVar12 = "No update callback";
    uVar11 = 0x12;
  }
  thunk_FUN_01849690(3,uVar5,uVar13,pcVar12,uVar11);
LAB_0069faf4:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0069fb8c  FUN_0069fb8c  size=72

long FUN_0069fb8c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != "ZN8coretech27ConstellationTrackingEngine14getImuCallbackEvE3$_2")
     && (iVar1 = strcmp(*(char **)(param_2 + 8),
                        "ZN8coretech27ConstellationTrackingEngine14getImuCallbackEvE3$_2"),
        iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0069fbd4  FUN_0069fbd4  size=12

undefined ** FUN_0069fbd4(void)

{
  return &PTR_PTR_0192da40;
}


// ==== 0069fbe0  FUN_0069fbe0  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069fbe0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 *puStack_130;
  undefined *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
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
  puStack_130 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_128 = PTR_FUN_01997438;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0069fc5c to 0069fc87 has its CatchHandler @ 0069fccc */
  local_138 = param_5;
  uStack_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0x4f,&puStack_130,0);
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


// ==== 0069fcec  FUN_0069fcec  size=88

void FUN_0069fcec(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long local_30 [2];
  
  local_30[0] = *param_1;
  uVar1 = *param_3;
  if (0 < local_30[0]) {
    local_30[1] = 0;
    FUN_0068fde8(uVar1,"[Throttled count={}] ",0x15,3,local_30,0);
  }
  *param_3 = uVar1;
  return;
}


// ==== 0069fd44  FUN_0069fd44  size=284

void FUN_0069fd44(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  if (param_2 != param_3) {
    do {
      plVar1 = (long *)FUN_0069fe60(param_1,param_1 + 1,&local_38,auStack_40,param_2 + 4);
      if (*plVar1 == 0) {
        puVar2 = (undefined8 *)FUN_0068b3fc(0x50);
        puVar2[4] = param_2[4];
        lVar5 = param_2[7];
        lVar4 = param_2[6];
        lVar7 = param_2[9];
        lVar6 = param_2[8];
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = local_38;
        puVar2[7] = lVar5;
        puVar2[6] = lVar4;
        puVar2[9] = lVar7;
        puVar2[8] = lVar6;
        *plVar1 = (long)puVar2;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar2 = (undefined8 *)*plVar1;
        }
        FUN_0068b434(param_1[1],puVar2);
        param_1[2] = param_1[2] + 1;
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) goto LAB_0069fe1c;
LAB_0069fe0c:
        do {
          plVar3 = plVar1;
          plVar1 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      else {
        plVar1 = (long *)param_2[1];
        if ((long *)param_2[1] != (long *)0x0) goto LAB_0069fe0c;
LAB_0069fe1c:
        plVar1 = param_2 + 2;
        plVar3 = (long *)*plVar1;
        if ((long *)*plVar3 != param_2) {
          do {
            lVar4 = *plVar1;
            plVar1 = (long *)(lVar4 + 0x10);
            plVar3 = (long *)*plVar1;
          } while (*plVar3 != lVar4);
        }
      }
      param_2 = plVar3;
    } while (plVar3 != param_3);
  }
  return;
}


// ==== 0069fe60  FUN_0069fe60  size=516

long * FUN_0069fe60(undefined8 *param_1,long *param_2,long *param_3,long *param_4,ulong *param_5)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  plVar1 = param_1 + 1;
  if (plVar1 != param_2) {
    uVar3 = *param_5;
    if ((ulong)param_2[4] <= uVar3) {
      if (uVar3 <= (ulong)param_2[4]) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar5 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar5 = param_2 + 2;
        plVar4 = (long *)*plVar5;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar4 = (long *)*plVar5;
          } while (*plVar4 != lVar6);
        }
      }
      else {
        do {
          plVar4 = plVar5;
          plVar5 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      if ((plVar4 == plVar1) || (uVar3 < (ulong)plVar4[4])) {
        if (param_2[1] != 0) {
          *param_3 = (long)plVar4;
          return plVar4;
        }
        *param_3 = (long)param_2;
        return param_2 + 1;
      }
      if ((long *)*plVar1 != (long *)0x0) {
        plVar5 = param_1 + 1;
        plVar1 = (long *)*plVar1;
        do {
          while (plVar4 = plVar1, uVar3 < (ulong)plVar4[4]) {
            plVar5 = plVar4;
            plVar1 = (long *)*plVar4;
            if ((long *)*plVar4 == (long *)0x0) {
              *param_3 = (long)plVar4;
              return plVar4;
            }
          }
          if (uVar3 <= (ulong)plVar4[4]) break;
          plVar5 = plVar4 + 1;
          plVar1 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
        *param_3 = (long)plVar4;
        return plVar5;
      }
      goto LAB_006a0034;
    }
  }
  plVar4 = (long *)*param_2;
  plVar5 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar2 = plVar4;
    if (plVar4 == (long *)0x0) {
      plVar5 = param_2 + 2;
      if (*(long **)*plVar5 == param_2) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
        } while (*(long *)*plVar5 == lVar6);
      }
      plVar5 = (long *)*plVar5;
      uVar3 = *param_5;
      if ((ulong)plVar5[4] < uVar3) goto joined_r0x0069fee4;
    }
    else {
      do {
        plVar5 = plVar2;
        plVar2 = (long *)plVar5[1];
      } while ((long *)plVar5[1] != (long *)0x0);
      uVar3 = *param_5;
      if ((ulong)plVar5[4] < uVar3) goto joined_r0x0069fee4;
    }
    if ((long *)*plVar1 != (long *)0x0) {
      plVar5 = param_1 + 1;
      plVar1 = (long *)*plVar1;
      do {
        while (plVar4 = plVar1, uVar3 < (ulong)plVar4[4]) {
          plVar5 = plVar4;
          plVar1 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            *param_3 = (long)plVar4;
            return plVar4;
          }
        }
        if (uVar3 <= (ulong)plVar4[4]) break;
        plVar5 = plVar4 + 1;
        plVar1 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
      *param_3 = (long)plVar4;
      return plVar5;
    }
LAB_006a0034:
    *param_3 = (long)plVar1;
    return plVar1;
  }
joined_r0x0069fee4:
  if (plVar4 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar5;
  return plVar5 + 1;
}


// ==== 006a064c  FUN_006a064c  size=200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a064c(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_128 = _UNK_004125e8;
  local_130 = _DAT_004125e0;
                    /* try { // try from 006a06a0 to 006a06f3 has its CatchHandler @ 006a06f4 */
  local_140 = puVar1;
  local_138 = auStack_120;
  FUN_0069f1a8(param_1 & 1,&local_140,param_2);
  uStack_88 = 0;
  local_68 = local_130;
  uStack_60 = local_130;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = param_5;
  uStack_98 = param_6;
  local_90 = param_7;
  local_58 = (undefined1 *)&local_140;
  FUN_0068fde8(local_78,param_3,param_4,0x4d,&local_a0,0);
  uVar2 = FUN_0068fc8c(&local_140);
                    /* catch() { ... } // from try @ 006a06a0 with catch @ 006a06f4 */
  local_140 = puVar1;
  if (local_138 != auStack_120) {
    free(local_138);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 006a1030  FUN_006a1030  size=172

undefined1  [16] FUN_006a1030(long *param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_28;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_28,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x40);
                    /* try { // try from 006a1074 to 006a107b has its CatchHandler @ 006a10dc */
    FUN_01911874(puVar4 + 4,param_3);
    uVar2 = *(undefined8 *)(param_3 + 0x18);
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


// ==== 006caecc  FUN_006caecc  size=544

long * FUN_006caecc(long *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  size_t sVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  
  uVar9 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
  *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = 0;
  puVar2 = PTR_DAT_01997e10;
  lVar8 = *(long *)(*param_1 + -0x18);
  if (((*PTR_DAT_01997e08 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997e08), iVar3 != 0)) {
                    /* try { // try from 006cb084 to 006cb087 has its CatchHandler @ 006cb10c */
    uVar4 = FUN_018f6698();
    *(undefined4 *)puVar2 = uVar4;
    FUN_01921464(PTR_DAT_01997e08);
  }
  puVar5 = (undefined8 *)FUN_018f66b4((long)param_1 + lVar8,*(undefined4 *)puVar2);
  pcVar1 = "";
  if ((char *)*puVar5 != (char *)0x0) {
    pcVar1 = (char *)*puVar5;
  }
  sVar6 = strlen(pcVar1);
  FUN_01910e40(param_1,pcVar1,sVar6);
  puVar2 = PTR_DAT_01997de0;
  lVar8 = *(long *)(*param_1 + -0x18);
  if (((*PTR_DAT_01997dd8 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997dd8), iVar3 != 0)) {
                    /* try { // try from 006cb0ac to 006cb0af has its CatchHandler @ 006cb0fc */
    uVar4 = FUN_018f6698();
    *(undefined4 *)puVar2 = uVar4;
    FUN_01921464(PTR_DAT_01997dd8);
  }
  puVar5 = (undefined8 *)FUN_018f66b4((long)param_1 + lVar8,*(undefined4 *)puVar2);
  pcVar7 = (char *)*puVar5;
  *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar9;
  pcVar1 = " ";
  if (pcVar7 != (char *)0x0) {
    pcVar1 = pcVar7;
  }
  FUN_018f94a8(*param_2,param_1);
  sVar6 = strlen(pcVar1);
  FUN_01910e40(param_1,pcVar1,sVar6);
  *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar9;
  FUN_018f94a8(param_2[1],param_1);
  sVar6 = strlen(pcVar1);
  FUN_01910e40(param_1,pcVar1,sVar6);
  *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar9;
  FUN_018f94a8(param_2[2],param_1);
  puVar2 = PTR_DAT_01997e20;
  lVar8 = *(long *)(*param_1 + -0x18);
  if (((*PTR_DAT_01997e18 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_01997e18), iVar3 != 0)) {
                    /* try { // try from 006cb0d4 to 006cb0d7 has its CatchHandler @ 006cb0ec */
    uVar4 = FUN_018f6698();
    *(undefined4 *)puVar2 = uVar4;
    FUN_01921464(PTR_DAT_01997e18);
  }
  puVar5 = (undefined8 *)FUN_018f66b4((long)param_1 + lVar8,*(undefined4 *)puVar2);
  pcVar1 = " ";
  if ((char *)*puVar5 != (char *)0x0) {
    pcVar1 = (char *)*puVar5;
  }
  sVar6 = strlen(pcVar1);
  FUN_01910e40(param_1,pcVar1,sVar6);
  return param_1;
}


