// module-slam part 193 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ff89dc  FUN_00ff89dc  [none]
//   00ff9a60  FUN_00ff9a60  [none]
//   00ff9f28  FUN_00ff9f28  [none]
//   00ff9fd8  FUN_00ff9fd8  [none]
//   00ffa164  FUN_00ffa164  [none]
//   00ffa4e8  FUN_00ffa4e8  [none]
//   00ffa5ac  FUN_00ffa5ac  [none]
//   00ffa654  FUN_00ffa654  [none]
//   00ffa9d8  FUN_00ffa9d8  [none]
//   00ffab40  FUN_00ffab40  [none]
//   00ffaf28  FUN_00ffaf28  [none]
//   00ffb060  FUN_00ffb060  [none]
//   00ffb3e4  FUN_00ffb3e4  [none]
//   00ffb54c  FUN_00ffb54c  [none]
//   00ffb8d0  FUN_00ffb8d0  [none]
//   00ffba38  FUN_00ffba38  [none]
//   00ffbdb0  FUN_00ffbdb0  [none]
//   00ffbef0  FUN_00ffbef0  [none]
//   00ffc268  FUN_00ffc268  [none]
//   00ffc3a8  FUN_00ffc3a8  [none]
//   00ffc720  FUN_00ffc720  [none]
//   00ffc860  FUN_00ffc860  [none]
//   00ffcbd0  FUN_00ffcbd0  [none]
//   00ffcd08  FUN_00ffcd08  [none]
//   00ffd098  FUN_00ffd098  [none]
//   00ffd1e8  FUN_00ffd1e8  [none]
//   00ffd578  FUN_00ffd578  [none]
//   00ffd6c8  FUN_00ffd6c8  [none]
//   00ffda58  FUN_00ffda58  [none]
//   00ffdba8  FUN_00ffdba8  [none]
//   00ffdf38  FUN_00ffdf38  [none]
//   00ffe088  FUN_00ffe088  [none]
//   00ffe47c  FUN_00ffe47c  [none]
//   00ffe564  FUN_00ffe564  [none]
//   00ffe8c4  FUN_00ffe8c4  [none]
//   00ffe9e0  FUN_00ffe9e0  [none]
//   00ffeafc  FUN_00ffeafc  [none]
//   00ffec14  FUN_00ffec14  [none]
//   00ffedb8  FUN_00ffedb8  [none]
//   00ffefb8  FUN_00ffefb8  [none]
//   00fff2ec  FUN_00fff2ec  [none]

// ==== 00ff89dc  FUN_00ff89dc  size=3620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ff89dc(byte *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined7 uVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte bVar9;
  undefined7 uVar10;
  void *pvVar11;
  char cVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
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
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined1 uVar46;
  long *plVar47;
  ulong uVar48;
  long lVar49;
  undefined2 uVar50;
  undefined3 uVar51;
  undefined4 uVar52;
  char *pcVar53;
  undefined8 uVar54;
  ulong local_790;
  undefined8 uStack_788;
  char *local_780;
  undefined4 local_770;
  char cStack_76c;
  undefined2 uStack_76b;
  char cStack_769;
  char cStack_768;
  char cStack_767;
  char cStack_766;
  char cStack_765;
  char cStack_764;
  char cStack_763;
  undefined2 uStack_762;
  undefined4 local_760;
  uint uStack_75c;
  byte local_758;
  undefined7 uStack_757;
  undefined1 uStack_750;
  undefined7 uStack_74f;
  void *local_748;
  char local_5d8;
  byte local_5d0;
  undefined7 uStack_5cf;
  undefined8 uStack_5c8;
  void *local_5c0;
  char local_450;
  byte local_448;
  undefined7 uStack_447;
  undefined8 uStack_440;
  byte local_438;
  undefined1 uStack_437;
  undefined6 uStack_436;
  undefined8 uStack_430;
  void *local_428;
  long *local_420;
  long local_418;
  long local_410;
  char local_408;
  byte local_400 [8];
  long *local_3f8;
  void *local_3f0;
  char local_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  ulong local_3d0;
  undefined8 uStack_3c8;
  void *local_3c0;
  long *local_3b8;
  long local_3b0;
  long local_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  int local_388;
  undefined8 local_380;
  ulong uStack_378;
  long local_370;
  undefined4 local_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 local_2f0;
  undefined4 uStack_2ec;
  undefined4 local_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined4 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 *local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 *local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 *local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 *local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 *local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 *local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 *local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined7 uStack_90;
  byte local_88;
  undefined6 uStack_87;
  undefined1 uStack_81;
  undefined1 uStack_80;
  undefined6 uStack_7f;
  undefined1 uStack_79;
  void *local_78;
  char local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_1f8 = &local_1f0;
  local_3e0 = 3;
  local_3d0 = 0;
  local_3c0 = (void *)0x0;
  uStack_3c8 = 0;
  local_3a0 = 0;
  local_3a8 = 0;
  local_3b0 = 0;
  local_370 = 0;
  local_380 = 0;
  uStack_378 = 0;
  local_390 = 0;
  uStack_398 = 0;
  local_388 = 0;
  local_368 = 3;
  uStack_2f8 = 0;
  local_300 = 0;
  uStack_2ec = 0;
  local_2e8 = 0;
  uStack_2f4 = 0;
  local_2f0 = 0;
  local_1e0 = &local_1d8;
  local_1c8 = &local_1c0;
  local_1b0 = &local_1a8;
  local_198 = &local_190;
  local_180 = &local_178;
  local_168 = &local_160;
  local_150 = &local_148;
  local_118 = &local_110;
  local_220 = 3;
  local_138 = 3;
  local_100 = &local_f8;
  local_e8 = &local_e0;
  local_d0 = &local_c8;
  local_b8 = &local_b0;
  local_200 = 0;
  uStack_358 = 0;
  local_360 = 0;
  uStack_348 = 0;
  local_350 = 0;
  uStack_338 = 0;
  local_340 = 0;
  uStack_328 = 0;
  local_330 = 0;
  uStack_318 = 0;
  local_320 = 0;
  uStack_308 = 0;
  local_310 = 0;
  uStack_228 = 0;
  local_230 = 0;
  uStack_238 = 0;
  local_240 = 0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_258 = 0;
  local_260 = 0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_278 = 0;
  local_280 = 0;
  uStack_288 = 0;
  local_290 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_2a8 = 0;
  local_2b0 = 0;
  uStack_2b8 = 0;
  local_2c0 = 0;
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2d8 = 0;
  local_2e0 = 0;
  local_218 = 0;
  local_210 = 0;
  local_208 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1d0 = 0;
  local_1d8 = 0;
  local_1b8 = 0;
  local_1c0 = 0;
  local_1a0 = 0;
  local_1a8 = 0;
  local_188 = 0;
  local_190 = 0;
  local_170 = 0;
  local_178 = 0;
  local_158 = 0;
  local_160 = 0;
  local_140 = 0;
  local_148 = 0;
  local_128 = 0;
  local_130 = 0;
  local_120 = 0;
  local_108 = 0;
  local_110 = 0;
  local_f0 = 0;
  local_f8 = 0;
  local_d8 = 0;
  local_e0 = 0;
  local_c0 = 0;
  local_c8 = 0;
  local_a8 = 0;
  local_b0 = 0;
  local_3b8 = &local_3b0;
  FUN_01435a38(local_400,param_2,"FileFormat","");
  if (local_3e8 == '\x02') {
                    /* try { // try from 00ff8bc4 to 00ff8bcf has its CatchHandler @ 00ff99c8 */
    FUN_01911874(&local_5d0,local_400);
    param_1[0x340] = 2;
    *(void **)(param_1 + 0x10) = local_5c0;
    *(undefined8 *)(param_1 + 8) = uStack_5c8;
    *(ulong *)param_1 = CONCAT71(uStack_5cf,local_5d0);
    goto LAB_00ff9728;
  }
  if (local_3e8 != '\x01') {
                    /* try { // try from 00ff97e0 to 00ff97e3 has its CatchHandler @ 00ff99cc */
    FUN_00c5c824();
LAB_00ff97e4:
                    /* try { // try from 00ff97e4 to 00ff97e7 has its CatchHandler @ 00ff9938 */
    FUN_00c5c824();
LAB_00ff97e8:
                    /* try { // try from 00ff97e8 to 00ff97eb has its CatchHandler @ 00ff9910 */
    FUN_00c5c824();
LAB_00ff97ec:
                    /* try { // try from 00ff97ec to 00ff97ef has its CatchHandler @ 00ff98dc */
    FUN_00c5c824();
LAB_00ff97f0:
                    /* try { // try from 00ff97f0 to 00ff97f3 has its CatchHandler @ 00ff9844 */
    FUN_00c5c824();
LAB_00ff97f4:
                    /* try { // try from 00ff97f4 to 00ff97f7 has its CatchHandler @ 00ff9808 */
    FUN_00c5c824();
switchD_00ff8e84_default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ff97f8 to 00ff97fb has its CatchHandler @ 00ff9800 */
    abort();
  }
                    /* try { // try from 00ff8bf4 to 00ff8bff has its CatchHandler @ 00ff99cc */
  FUN_00ff607c(&local_448,local_400);
  if (local_408 == '\x02') {
                    /* try { // try from 00ff8c0c to 00ff8c17 has its CatchHandler @ 00ff9978 */
    FUN_01911874(&local_5d0,&local_448);
    param_1[0x340] = 2;
    *(void **)(param_1 + 0x10) = local_5c0;
    *(undefined8 *)(param_1 + 8) = uStack_5c8;
    *(ulong *)param_1 = CONCAT71(uStack_5cf,local_5d0);
    goto LAB_00ff96e4;
  }
  if (local_408 != '\x01') goto LAB_00ff97e4;
  local_3e0 = CONCAT71(uStack_447,local_448);
  uStack_3d8 = uStack_440;
  if ((local_3d0 & 1) != 0) {
    free(local_3c0);
  }
  local_3d0 = CONCAT62(uStack_436,CONCAT11(uStack_437,local_438));
  local_438 = 0;
  uStack_437 = 0;
  local_3c0 = local_428;
  uStack_3c8 = uStack_430;
  FUN_0068d540(&local_3b8,local_3b0);
  local_3b8 = local_420;
  local_3b0 = local_418;
  local_3a8 = local_410;
  plVar47 = &local_3b0;
  if (local_410 != 0) {
    local_420 = &local_418;
    *(long **)(local_418 + 0x10) = &local_3b0;
    local_418 = 0;
    local_410 = 0;
    plVar47 = local_3b8;
  }
                    /* try { // try from 00ff8cbc to 00ff8cc7 has its CatchHandler @ 00ff9974 */
  local_3b8 = plVar47;
  FUN_00ff65ec(&local_5d0,param_2);
  if (local_450 == '\x02') {
                    /* try { // try from 00ff8cd4 to 00ff8cdf has its CatchHandler @ 00ff993c */
    FUN_01911874(&local_758,&local_5d0);
    param_1[0x340] = 2;
    *(void **)(param_1 + 0x10) = local_748;
    *(ulong *)(param_1 + 8) = CONCAT71(uStack_74f,uStack_750);
    *(ulong *)param_1 = CONCAT71(uStack_757,local_758);
    goto LAB_00ff96b4;
  }
  if (local_450 != '\x01') goto LAB_00ff97e8;
  FUN_00ff9a60(&local_3a0,&local_5d0);
  if (local_388 == 9) {
    if (*(char *)(param_3 + 0x18) == '\0') {
      uVar48 = FUN_014363fc(param_2,"Config","");
      if ((uVar48 & 1) == 0) {
                    /* try { // try from 00ff8ef8 to 00ff8eff has its CatchHandler @ 00ff98bc */
        local_780 = (char *)FUN_0068b3fc(0x40);
        uVar8 = s_Device_class_is_FromFile_but_no_c_004069a4._32_8_;
        uVar7 = s_Device_class_is_FromFile_but_no_c_004069a4._24_8_;
        uVar6 = s_Device_class_is_FromFile_but_no_c_004069a4._16_8_;
        uVar5 = s_Device_class_is_FromFile_but_no_c_004069a4._8_8_;
        uVar4 = s_Device_class_is_FromFile_but_no_c_004069a4._0_8_;
        uVar54 = CONCAT26(s_Device_class_is_FromFile_but_no_c_004069a4._46_2_,
                          s_Device_class_is_FromFile_but_no_c_004069a4._40_6_);
        uStack_788 = _UNK_00412fb8;
        local_790 = _DAT_00412fb0;
        *(ulong *)(local_780 + 0x2e) =
             CONCAT62(s_Device_class_is_FromFile_but_no_c_004069a4._48_6_,
                      s_Device_class_is_FromFile_but_no_c_004069a4._46_2_);
        *(undefined8 *)(local_780 + 0x18) = uVar7;
        *(undefined8 *)(local_780 + 0x10) = uVar6;
        *(undefined8 *)(local_780 + 0x28) = uVar54;
        *(undefined8 *)(local_780 + 0x20) = uVar8;
        *(undefined8 *)(local_780 + 8) = uVar5;
        *(undefined8 *)local_780 = uVar4;
        local_780[0x36] = '\0';
                    /* try { // try from 00ff8f34 to 00ff8f3f has its CatchHandler @ 00ff98a4 */
        FUN_014ca77c(&local_758,&local_790);
        pvVar11 = local_748;
        uVar10 = uStack_74f;
        uStack_81 = uStack_750;
        uVar2 = uStack_757;
        bVar9 = local_758;
        local_758 = 0;
        uStack_757 = 0;
        local_88 = (byte)uVar2;
        uStack_87 = (undefined6)((uint7)uVar2 >> 8);
        uVar54 = CONCAT71(uStack_74f,uStack_750);
        *param_1 = bVar9;
        uStack_750 = 0;
        uStack_74f = 0;
        local_748 = (void *)0x0;
        uStack_80 = (undefined1)uVar10;
        uStack_7f = (undefined6)((uint7)uVar10 >> 8);
        *(undefined8 *)(param_1 + 8) = uVar54;
        *(void **)(param_1 + 0x10) = pvVar11;
        param_1[0x340] = 2;
        *(ulong *)(param_1 + 1) = CONCAT17(uStack_81,uVar2);
        if ((local_790 & 1) != 0) {
          free(local_780);
        }
        goto LAB_00ff96b4;
      }
      FUN_01435a38(&local_88,param_2,"Config","");
      if (local_70 == '\x02') {
                    /* try { // try from 00ff8e38 to 00ff8e43 has its CatchHandler @ 00ff9840 */
        FUN_01911874(&local_758,&local_88);
        param_1[0x340] = 2;
        *(void **)(param_1 + 0x10) = local_748;
        *(ulong *)(param_1 + 8) = CONCAT71(uStack_74f,uStack_750);
        *(ulong *)param_1 = CONCAT71(uStack_757,local_758);
        bVar3 = true;
      }
      else {
        if (local_70 != '\x01') goto LAB_00ff97f0;
                    /* try { // try from 00ff8f90 to 00ff8f9b has its CatchHandler @ 00ff9844 */
        FUN_0100be0c(&local_758,&local_88);
        if (local_5d8 == '\x02') {
                    /* try { // try from 00ff8fa8 to 00ff8fb3 has its CatchHandler @ 00ff9804 */
          FUN_01911874(&local_770,&local_758);
          param_1[0x340] = 2;
          *(ulong *)(param_1 + 0x10) = CONCAT44(uStack_75c,local_760);
          *(ulong *)(param_1 + 8) =
               CONCAT26(uStack_762,
                        CONCAT15(cStack_763,
                                 CONCAT14(cStack_764,
                                          CONCAT13(cStack_765,
                                                   CONCAT12(cStack_766,
                                                            CONCAT11(cStack_767,cStack_768))))));
          *(ulong *)param_1 =
               CONCAT17(cStack_769,CONCAT25(uStack_76b,CONCAT14(cStack_76c,local_770)));
          bVar3 = true;
        }
        else {
          if (local_5d8 != '\x01') goto LAB_00ff97f4;
                    /* try { // try from 00ff8fe4 to 00ff8feb has its CatchHandler @ 00ff9808 */
          FUN_00ff9f28(&local_220,&local_758);
          bVar3 = false;
        }
        if (local_5d8 == '\x02') {
          if ((local_758 & 1) != 0) {
            free(local_748);
          }
        }
        else if (local_5d8 == '\x01') {
          FUN_00f9cfb8(&local_758);
        }
      }
      if (local_70 == '\x02') {
        if ((local_88 & 1) != 0) {
          free(local_78);
        }
      }
      else if (((local_70 == '\x01') &&
               (plVar47 = (long *)CONCAT17(uStack_79,CONCAT61(uStack_7f,uStack_80)),
               plVar47 != (long *)0x0)) &&
              (lVar49 = FUN_0192a880(0xffffffffffffffff,plVar47 + 1), lVar49 == 0)) {
        (**(code **)(*plVar47 + 0x10))(plVar47);
        FUN_01910a4c(plVar47);
      }
      if (bVar3) goto LAB_00ff96b4;
      goto LAB_00ff94a0;
    }
                    /* try { // try from 00ff8d2c to 00ff8d37 has its CatchHandler @ 00ff9930 */
    FUN_0100be0c(&local_758,param_3);
    cVar12 = local_5d8;
    if (local_5d8 == '\x02') {
                    /* try { // try from 00ff8d44 to 00ff8d4f has its CatchHandler @ 00ff98c0 */
      FUN_01911874(&local_88,&local_758);
      param_1[0x340] = 2;
      *(void **)(param_1 + 0x10) = local_78;
      *(ulong *)(param_1 + 8) = CONCAT17(uStack_79,CONCAT61(uStack_7f,uStack_80));
      *(ulong *)param_1 = CONCAT17(uStack_81,CONCAT61(uStack_87,local_88));
    }
    else {
      if (local_5d8 != '\x01') goto LAB_00ff97ec;
                    /* try { // try from 00ff8eb4 to 00ff8ebb has its CatchHandler @ 00ff98dc */
      FUN_00ff9f28(&local_220,&local_758);
    }
    if (local_5d8 == '\x02') {
      if ((local_758 & 1) != 0) {
        free(local_748);
      }
    }
    else if (local_5d8 == '\x01') {
      FUN_00f9cfb8(&local_758);
    }
    if (cVar12 != '\x02') goto LAB_00ff94a0;
    goto LAB_00ff96b4;
  }
  if (((*(char *)(param_3 + 0x18) != '\0') ||
      (uVar48 = FUN_014363fc(param_2,"Config",""), (uVar48 & 1) != 0)) &&
     ((PTR_PTR_019a2ef0[0x10] & 0xe) != 0)) {
                    /* try { // try from 00ff8da0 to 00ff8db3 has its CatchHandler @ 00ff990c */
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2ef0,*(undefined8 *)(PTR_PTR_019a2ef0 + 8),
                       "Config json is detected in arguments or JSON but ignored, because device type is not FromFile"
                       ,0x5d);
  }
  uVar48 = uStack_378;
  lVar49 = local_370;
  if ((local_380 & 1) == 0) {
    uVar48 = local_380 >> 1 & 0x7f;
    lVar49 = (long)&local_380 + 1;
  }
                    /* try { // try from 00ff8dd4 to 00ff8ddb has its CatchHandler @ 00ff9934 */
  FUN_014a0930(&local_758,local_388,lVar49,uVar48);
  cVar12 = local_5d8;
  if (local_5d8 != '\0') {
                    /* try { // try from 00ff8dec to 00ff8df3 has its CatchHandler @ 00ff9914 */
    FUN_00ff9f28(&local_220,&local_758);
    goto LAB_00ff9488;
  }
  switch(local_388) {
  case 0:
    uVar51 = 0x6b6e55;
    uVar52 = 0x6e776f6e;
    goto LAB_00ff940c;
  case 1:
    cStack_767 = 'd';
    uVar54 = s_no_device_provided_to_configureO_003a6270._65_8_;
    goto LAB_00ff9208;
  case 2:
    uVar54 = 0x6666696c63616553;
    goto LAB_00ff924c;
  case 3:
    uVar51 = 0x617453;
    uVar52 = 0x74656c72;
    goto LAB_00ff940c;
  case 4:
    uVar52 = 0x6c657453;
    uStack_76b = 0x616c;
    goto LAB_00ff9354;
  case 5:
    uVar52 = 0x74666952;
    uStack_76b = 0x53;
    goto LAB_00ff93b0;
  case 6:
    uVar52 = 0x73657551;
    uStack_76b = 0x74;
    goto LAB_00ff93b0;
  case 7:
    uVar52 = 0x65727545;
    uStack_76b = 0x616b;
    goto LAB_00ff9354;
  case 8:
    uVar52 = 0x75746153;
    uStack_76b = 0x6e72;
    goto LAB_00ff9354;
  case 9:
    uVar54 = 0x656c69466d6f7246;
    goto LAB_00ff924c;
  case 10:
    uVar54 = 0xb;
    cStack_764 = '\0';
    cStack_767 = 'o';
    cStack_766 = 'n';
    cStack_765 = 'e';
    local_770._1_3_ = (undefined3)s_MobilePhone_003a14c1._0_8_;
    local_770 = CONCAT31(local_770._1_3_,0x16);
    cStack_76c = SUB81(s_MobilePhone_003a14c1._0_8_,3);
    uStack_76b = SUB82(s_MobilePhone_003a14c1._0_8_,4);
    cStack_769 = SUB81(s_MobilePhone_003a14c1._0_8_,6);
    cStack_768 = SUB81(s_MobilePhone_003a14c1._0_8_,7);
    break;
  case 0xb:
    uVar52 = 0x6554634e;
    uStack_76b = 0x6863;
    goto LAB_00ff9354;
  case 0xc:
    cStack_767 = 'X';
    uVar54 = s_NavVisVLX_003b067f._0_8_;
    goto LAB_00ff9208;
  case 0xd:
    cStack_763 = '\0';
    cStack_767 = 'a';
    cStack_766 = 's';
    cStack_765 = 'u';
    cStack_764 = 's';
    local_770._1_3_ = (undefined3)s_LeicaPegasus_00378190._0_8_;
    local_770 = CONCAT31(local_770._1_3_,0x18);
    cStack_76c = SUB81(s_LeicaPegasus_00378190._0_8_,3);
    uStack_76b = SUB82(s_LeicaPegasus_00378190._0_8_,4);
    cStack_769 = SUB81(s_LeicaPegasus_00378190._0_8_,6);
    cStack_768 = SUB81(s_LeicaPegasus_00378190._0_8_,7);
    uVar54 = 0xc;
    break;
  case 0xe:
    uVar52 = 0x61697241;
    uStack_76b = 0x656e;
    goto LAB_00ff9354;
  case 0xf:
    uVar54 = 0x79657265746e6f4d;
    goto LAB_00ff924c;
  case 0x10:
    uVar50 = 0x6e6f;
    pcVar53 = "Paddington";
    goto LAB_00ff93d8;
  case 0x11:
    uVar52 = 0x706c6544;
    uStack_76b = 0x6968;
LAB_00ff9354:
    cStack_769 = '\0';
    local_770._1_3_ = (undefined3)uVar52;
    local_770 = CONCAT31(local_770._1_3_,0xc);
    cStack_76c = (char)((uint)uVar52 >> 0x18);
    uVar54 = 6;
    break;
  case 0x12:
    cStack_767 = '\0';
    local_770 = 0x44754c10;
    cStack_76c = 'a';
    uStack_76b = 0x6f43;
    cStack_769 = 'R';
    cStack_768 = 'i';
    uVar54 = 8;
    break;
  case 0x13:
    uVar50 = 0x3256;
    pcVar53 = "LuDaCoRiV2";
    goto LAB_00ff93d8;
  case 0x14:
    uVar54 = 0x69526f4361446f48;
LAB_00ff924c:
    cStack_767 = '\0';
    local_770._1_3_ = (undefined3)uVar54;
    local_770 = CONCAT31(local_770._1_3_,0x10);
    cStack_76c = (char)((ulong)uVar54 >> 0x18);
    uStack_76b = (undefined2)((ulong)uVar54 >> 0x20);
    cStack_769 = (char)((ulong)uVar54 >> 0x30);
    cStack_768 = (char)((ulong)uVar54 >> 0x38);
    uVar54 = 8;
    break;
  case 0x15:
    uVar50 = 0x7445;
    pcVar53 = "SeacliffEt";
    goto LAB_00ff93d8;
  case 0x16:
    uVar50 = 0x6b63;
    pcVar53 = "RelocStick";
    goto LAB_00ff93d8;
  case 0x17:
    uVar52 = 0x7a6e6947;
    uStack_76b = 0x61;
    goto LAB_00ff93b0;
  case 0x18:
    uStack_75c = uStack_75c & 0xffffff00;
    cStack_767 = (char)s_CompatibleHalDevice_003a4e05._8_8_;
    cStack_766 = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,1);
    cStack_765 = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,2);
    cStack_764 = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,3);
    cStack_763 = SUB81(s_CompatibleHalDevice_003a4e05._8_8_,4);
    uStack_762 = SUB82(s_CompatibleHalDevice_003a4e05._8_8_,5);
    local_760 = CONCAT31(0x656369,SUB81(s_CompatibleHalDevice_003a4e05._8_8_,7));
    local_770._1_3_ = (undefined3)s_CompatibleHalDevice_003a4e05._0_8_;
    local_770 = CONCAT31(local_770._1_3_,0x26);
    cStack_76c = SUB81(s_CompatibleHalDevice_003a4e05._0_8_,3);
    uStack_76b = SUB82(s_CompatibleHalDevice_003a4e05._0_8_,4);
    cStack_769 = SUB81(s_CompatibleHalDevice_003a4e05._0_8_,6);
    cStack_768 = SUB81(s_CompatibleHalDevice_003a4e05._0_8_,7);
    uVar54 = 0x13;
    break;
  case 0x19:
    uVar52 = 0x67617453;
    uStack_76b = 0x65;
LAB_00ff93b0:
    local_770._1_3_ = (undefined3)uVar52;
    local_770 = CONCAT31(local_770._1_3_,10);
    cStack_76c = (char)((uint)uVar52 >> 0x18);
    uVar54 = 5;
    break;
  case 0x1a:
    uVar51 = 0x706f54;
    uVar52 = 0x61676e61;
LAB_00ff940c:
    cStack_768 = '\0';
    local_770 = CONCAT31(uVar51,0xe);
    cStack_76c = (char)uVar52;
    uStack_76b = (undefined2)((uint)uVar52 >> 8);
    cStack_769 = (char)((uint)uVar52 >> 0x18);
    uVar54 = 7;
    break;
  case 0x1b:
    cStack_767 = 'B';
    uVar54 = s_MotiveRGB_003b2651._0_8_;
LAB_00ff9208:
    cStack_766 = '\0';
    local_770._1_3_ = (undefined3)uVar54;
    local_770 = CONCAT31(local_770._1_3_,0x12);
    cStack_76c = SUB81(uVar54,3);
    uStack_76b = SUB82(uVar54,4);
    cStack_769 = SUB81(uVar54,6);
    cStack_768 = SUB81(uVar54,7);
    uVar54 = 9;
    break;
  case 0x1c:
    uVar50 = 0x6465;
    pcVar53 = "Customized";
LAB_00ff93d8:
    uVar54 = *(undefined8 *)pcVar53;
    cStack_765 = '\0';
    cStack_767 = (char)uVar50;
    cStack_766 = (char)((ushort)uVar50 >> 8);
    local_770._1_3_ = (undefined3)uVar54;
    local_770 = CONCAT31(local_770._1_3_,0x14);
    cStack_76c = (char)((ulong)uVar54 >> 0x18);
    uStack_76b = (undefined2)((ulong)uVar54 >> 0x20);
    cStack_769 = (char)((ulong)uVar54 >> 0x30);
    cStack_768 = (char)((ulong)uVar54 >> 0x38);
    uVar54 = 10;
    break;
  default:
    goto switchD_00ff8e84_default;
  }
                    /* try { // try from 00ff9424 to 00ff943b has its CatchHandler @ 00ff98c4 */
  FUN_00ff9fd8(&local_88,"Could not load device class {} {}",0x21,(long)&local_770 + 1,uVar54,
               &local_380);
  pvVar11 = local_78;
  uVar46 = uStack_80;
  uVar2 = CONCAT16(uStack_81,uStack_87);
  local_78 = (void *)0x0;
  uVar54 = CONCAT17(uStack_79,CONCAT61(uStack_7f,uStack_80));
  *param_1 = local_88;
  uStack_80 = 0;
  uStack_7f = 0;
  uStack_79 = 0;
  uStack_90 = (undefined7)((ulong)uVar54 >> 8);
  *(undefined8 *)(param_1 + 8) = uVar54;
  *(void **)(param_1 + 0x10) = pvVar11;
  local_88 = 0;
  uStack_87 = 0;
  uStack_81 = 0;
  *(ulong *)(param_1 + 1) = CONCAT17(uVar46,uVar2);
  param_1[0x340] = 2;
  if ((local_770 & 1) != 0) {
    free((void *)CONCAT44(uStack_75c,local_760));
  }
LAB_00ff9488:
  if (local_5d8 != '\0') {
    local_5d8 = '\0';
    FUN_00f9cfb8(&local_758);
  }
  if (cVar12 != '\0') {
LAB_00ff94a0:
    uVar45 = uStack_228;
    uVar44 = local_230;
    uVar43 = uStack_238;
    uVar42 = local_240;
    uVar41 = uStack_248;
    uVar40 = local_250;
    uVar39 = uStack_258;
    uVar38 = local_260;
    uVar37 = uStack_268;
    uVar36 = local_270;
    uVar35 = uStack_278;
    uVar34 = local_280;
    uVar33 = uStack_288;
    uVar32 = local_290;
    uVar31 = uStack_298;
    uVar30 = local_2a0;
    uVar29 = uStack_2a8;
    uVar28 = local_2b0;
    uVar27 = uStack_2b8;
    uVar26 = local_2c0;
    uVar25 = uStack_2c8;
    uVar24 = local_2d0;
    uVar23 = uStack_308;
    uVar22 = local_310;
    uVar21 = uStack_318;
    uVar20 = local_320;
    uVar19 = uStack_328;
    uVar18 = uStack_338;
    uVar17 = local_340;
    uVar16 = uStack_348;
    uVar15 = local_350;
    uVar8 = uStack_358;
    uVar7 = local_360;
    lVar49 = local_370;
    uVar14 = uStack_378;
    uVar13 = local_380;
    uVar6 = local_390;
    uVar5 = uStack_398;
    uVar4 = local_3a0;
    pvVar11 = local_3c0;
    uVar54 = uStack_3c8;
    uVar48 = local_3d0;
    uStack_3c8 = 0;
    local_3c0 = (void *)0x0;
    local_3d0 = 0;
    *(void **)(param_1 + 0x20) = pvVar11;
    *(long **)(param_1 + 0x28) = local_3b8;
    *(undefined8 *)(param_1 + 8) = uStack_3d8;
    *(undefined8 *)param_1 = local_3e0;
    *(undefined8 *)(param_1 + 0x18) = uVar54;
    *(ulong *)(param_1 + 0x10) = uVar48;
    *(long *)(param_1 + 0x30) = local_3b0;
    *(long *)(param_1 + 0x38) = local_3a8;
    if (local_3a8 == 0) {
      *(byte **)(param_1 + 0x28) = param_1 + 0x30;
    }
    else {
      *(byte **)(local_3b0 + 0x10) = param_1 + 0x30;
      local_3b0 = 0;
      local_3a8 = 0;
      local_3b8 = &local_3b0;
    }
    uStack_398 = 0;
    local_390 = 0;
    local_3a0 = 0;
    uStack_378 = 0;
    local_370 = 0;
    local_380 = 0;
    uStack_358 = 0;
    local_350 = 0;
    local_360 = 0;
    *(undefined8 *)(param_1 + 0x48) = uVar5;
    *(undefined8 *)(param_1 + 0x40) = uVar4;
    uStack_348 = 0;
    local_340 = 0;
    *(undefined8 *)(param_1 + 0xa0) = uVar17;
    *(undefined8 *)(param_1 + 0x98) = uVar16;
    local_320 = 0;
    uStack_328 = 0;
    *(undefined8 *)(param_1 + 0xb8) = uVar19;
    *(undefined8 *)(param_1 + 0xb0) = local_330;
    uStack_338 = 0;
    local_330 = 0;
    *(ulong *)(param_1 + 0xe8) = CONCAT44(uStack_2f4,uStack_2f8);
    *(undefined8 *)(param_1 + 0xe0) = local_300;
    uVar54 = CONCAT44(uStack_2ec,local_2f0);
    *(undefined8 *)(param_1 + 0x50) = uVar6;
    *(undefined8 *)(param_1 + 0x108) = uStack_2d8;
    *(undefined8 *)(param_1 + 0x100) = local_2e0;
    local_310 = 0;
    uStack_318 = 0;
    uStack_308 = 0;
    local_300 = 0;
    uStack_2f8 = 0;
    uStack_2f4 = 0;
    local_2f0 = 0;
    uStack_2ec = 0;
    local_2e0 = 0;
    uStack_2d8 = 0;
    local_2d0 = 0;
    *(undefined8 *)(param_1 + 0xd0) = uVar22;
    *(undefined8 *)(param_1 + 200) = uVar21;
    *(int *)(param_1 + 0x58) = local_388;
    uStack_2c8 = 0;
    local_2c0 = 0;
    uStack_2b8 = 0;
    *(ulong *)(param_1 + 0x68) = uVar14;
    *(ulong *)(param_1 + 0x60) = uVar13;
    *(undefined8 *)(param_1 + 0x88) = uVar8;
    *(undefined8 *)(param_1 + 0x80) = uVar7;
    *(long *)(param_1 + 0x70) = lVar49;
    *(undefined4 *)(param_1 + 0x78) = local_368;
    *(undefined8 *)(param_1 + 0x90) = uVar15;
    *(undefined8 *)(param_1 + 0xa8) = uVar18;
    *(undefined8 *)(param_1 + 0xc0) = uVar20;
    *(undefined8 *)(param_1 + 0xd8) = uVar23;
    *(undefined8 *)(param_1 + 0xf0) = uVar54;
    *(undefined4 *)(param_1 + 0xf8) = local_2e8;
    *(undefined8 *)(param_1 + 0x110) = uVar24;
    *(undefined8 *)(param_1 + 0x120) = uVar26;
    *(undefined8 *)(param_1 + 0x118) = uVar25;
    uStack_2a8 = 0;
    local_2b0 = 0;
    local_2a0 = 0;
    *(undefined8 *)(param_1 + 0x128) = uVar27;
    *(undefined8 *)(param_1 + 0x138) = uVar29;
    *(undefined8 *)(param_1 + 0x130) = uVar28;
    local_290 = 0;
    uStack_288 = 0;
    uStack_298 = 0;
    *(undefined8 *)(param_1 + 0x140) = uVar30;
    *(undefined8 *)(param_1 + 0x150) = uVar32;
    *(undefined8 *)(param_1 + 0x148) = uVar31;
    uStack_278 = 0;
    local_280 = 0;
    local_270 = 0;
    *(undefined8 *)(param_1 + 0x168) = uVar35;
    *(undefined8 *)(param_1 + 0x160) = uVar34;
    local_260 = 0;
    uStack_258 = 0;
    uStack_268 = 0;
    *(undefined8 *)(param_1 + 0x158) = uVar33;
    *(undefined8 *)(param_1 + 0x170) = uVar36;
    *(undefined8 *)(param_1 + 0x180) = uVar38;
    *(undefined8 *)(param_1 + 0x178) = uVar37;
    uStack_248 = 0;
    local_250 = 0;
    local_240 = 0;
    *(undefined8 *)(param_1 + 0x198) = uVar41;
    *(undefined8 *)(param_1 + 400) = uVar40;
    local_230 = 0;
    uStack_228 = 0;
    uStack_238 = 0;
    *(undefined8 *)(param_1 + 0x188) = uVar39;
    *(undefined8 *)(param_1 + 0x1a0) = uVar42;
    *(undefined8 *)(param_1 + 0x1b0) = uVar44;
    *(undefined8 *)(param_1 + 0x1a8) = uVar43;
    *(undefined8 *)(param_1 + 0x1b8) = uVar45;
    FUN_00ffec14(param_1 + 0x1c0,&local_220);
    param_1[0x340] = 1;
  }
LAB_00ff96b4:
  if (local_450 == '\x02') {
    if ((local_5d0 & 1) != 0) {
      free(local_5c0);
    }
  }
  else if (local_450 == '\x01') {
    FUN_00f99768(&local_5d0);
  }
LAB_00ff96e4:
  if (local_408 == '\x02') {
    if ((local_448 & 1) == 0) goto LAB_00ff9728;
    local_428 = (void *)CONCAT62(uStack_436,CONCAT11(uStack_437,local_438));
  }
  else if ((local_408 != '\x01') || (FUN_0068d540(&local_420,local_418), (local_438 & 1) == 0))
  goto LAB_00ff9728;
  free(local_428);
LAB_00ff9728:
  if (local_3e8 == '\x02') {
    if ((local_400[0] & 1) != 0) {
      free(local_3f0);
    }
  }
  else if (((local_3e8 == '\x01') && (local_3f8 != (long *)0x0)) &&
          (lVar49 = FUN_0192a880(0xffffffffffffffff,local_3f8 + 1), lVar49 == 0)) {
    (**(code **)(*local_3f8 + 0x10))(local_3f8);
    FUN_01910a4c(local_3f8);
  }
  FUN_00f9cfb8(&local_220);
  FUN_00f99768(&local_3a0);
  FUN_0068d540(&local_3b8,local_3b0);
  if ((local_3d0 & 1) != 0) {
    free(local_3c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ff9a60  FUN_00ff9a60  size=1224

byte * FUN_00ff9a60(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  byte *pbVar4;
  byte *pbVar5;
  void *pvVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar10 = param_2[1];
  uVar9 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar10;
  *(undefined8 *)param_1 = uVar9;
  *(undefined2 *)param_2 = 0;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 3);
  if ((param_1[0x20] & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  uVar10 = param_2[5];
  uVar9 = param_2[4];
  *(undefined8 *)(param_1 + 0x30) = param_2[6];
  *(undefined8 *)(param_1 + 0x28) = uVar10;
  *(undefined8 *)(param_1 + 0x20) = uVar9;
  *(undefined2 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 7);
  if ((param_1[0x40] & 1) != 0) {
    free(*(void **)(param_1 + 0x50));
  }
  uVar10 = param_2[9];
  uVar9 = param_2[8];
  *(undefined8 *)(param_1 + 0x50) = param_2[10];
  *(undefined8 *)(param_1 + 0x48) = uVar10;
  *(undefined8 *)(param_1 + 0x40) = uVar9;
  *(undefined2 *)(param_2 + 8) = 0;
  if ((param_1[0x58] & 1) != 0) {
    free(*(void **)(param_1 + 0x68));
  }
  uVar10 = param_2[0xc];
  uVar9 = param_2[0xb];
  *(undefined8 *)(param_1 + 0x68) = param_2[0xd];
  *(undefined8 *)(param_1 + 0x60) = uVar10;
  *(undefined8 *)(param_1 + 0x58) = uVar9;
  *(undefined2 *)(param_2 + 0xb) = 0;
  if ((param_1[0x70] & 1) != 0) {
    free(*(void **)(param_1 + 0x80));
  }
  uVar10 = param_2[0xf];
  uVar9 = param_2[0xe];
  *(undefined8 *)(param_1 + 0x80) = param_2[0x10];
  *(undefined8 *)(param_1 + 0x78) = uVar10;
  *(undefined8 *)(param_1 + 0x70) = uVar9;
  *(undefined2 *)(param_2 + 0xe) = 0;
  if ((param_1[0x88] & 1) != 0) {
    free(*(void **)(param_1 + 0x98));
  }
  uVar10 = param_2[0x12];
  uVar9 = param_2[0x11];
  *(undefined8 *)(param_1 + 0x98) = param_2[0x13];
  *(undefined8 *)(param_1 + 0x90) = uVar10;
  *(undefined8 *)(param_1 + 0x88) = uVar9;
  *(undefined2 *)(param_2 + 0x11) = 0;
  if ((param_1[0xa0] & 1) != 0) {
    free(*(void **)(param_1 + 0xb0));
  }
  uVar10 = param_2[0x15];
  uVar9 = param_2[0x14];
  *(undefined8 *)(param_1 + 0xb0) = param_2[0x16];
  *(undefined8 *)(param_1 + 0xa8) = uVar10;
  *(undefined8 *)(param_1 + 0xa0) = uVar9;
  *(undefined2 *)(param_2 + 0x14) = 0;
  pbVar4 = param_1 + 0xc0;
  pvVar6 = *(void **)pbVar4;
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0x17);
  if (pvVar6 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 200);
    pvVar2 = pvVar6;
    if (pvVar3 != pvVar6) {
      do {
        pvVar3 = (void *)((long)pvVar3 + -0x1d0);
        FUN_00f9a9e8(pvVar3);
      } while (pvVar6 != pvVar3);
      pvVar2 = *(void **)pbVar4;
    }
    *(void **)(param_1 + 200) = pvVar6;
    free(pvVar2);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[200] = 0;
    param_1[0xc9] = 0;
    param_1[0xca] = 0;
    param_1[0xcb] = 0;
    param_1[0xcc] = 0;
    param_1[0xcd] = 0;
    param_1[0xce] = 0;
    param_1[0xcf] = 0;
    param_1[0xd0] = 0;
    param_1[0xd1] = 0;
    param_1[0xd2] = 0;
    param_1[0xd3] = 0;
    param_1[0xd4] = 0;
    param_1[0xd5] = 0;
    param_1[0xd6] = 0;
    param_1[0xd7] = 0;
  }
  *(undefined8 *)(param_1 + 0xc0) = param_2[0x18];
  *(undefined8 *)(param_1 + 200) = param_2[0x19];
  *(undefined8 *)(param_1 + 0xd0) = param_2[0x1a];
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  pbVar4 = param_1 + 0xd8;
  pbVar5 = *(byte **)pbVar4;
  if (pbVar5 != (byte *)0x0) {
    pbVar8 = pbVar5;
    pbVar7 = *(byte **)(param_1 + 0xe0);
    if (*(byte **)(param_1 + 0xe0) != pbVar5) {
      do {
        pbVar8 = pbVar7 + -0x1a0;
        FUN_00f50a84(pbVar7 + -0x170);
        if ((pbVar7[-0x188] & 1) == 0) {
          bVar1 = *pbVar8;
        }
        else {
          free(*(void **)(pbVar7 + -0x178));
          bVar1 = *pbVar8;
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)(pbVar7 + -400));
        }
        pbVar7 = pbVar8;
      } while (pbVar5 != pbVar8);
      pbVar8 = *(byte **)pbVar4;
    }
    *(byte **)(param_1 + 0xe0) = pbVar5;
    free(pbVar8);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0xe0] = 0;
    param_1[0xe1] = 0;
    param_1[0xe2] = 0;
    param_1[0xe3] = 0;
    param_1[0xe4] = 0;
    param_1[0xe5] = 0;
    param_1[0xe6] = 0;
    param_1[0xe7] = 0;
    param_1[0xe8] = 0;
    param_1[0xe9] = 0;
    param_1[0xea] = 0;
    param_1[0xeb] = 0;
    param_1[0xec] = 0;
    param_1[0xed] = 0;
    param_1[0xee] = 0;
    param_1[0xef] = 0;
  }
  *(undefined8 *)(param_1 + 0xd8) = param_2[0x1b];
  *(undefined8 *)(param_1 + 0xe0) = param_2[0x1c];
  *(undefined8 *)(param_1 + 0xe8) = param_2[0x1d];
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  pbVar4 = param_1 + 0xf0;
  pvVar6 = *(void **)pbVar4;
  if (pvVar6 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0xf8);
    pvVar2 = pvVar6;
    if (pvVar3 != pvVar6) {
      do {
        pvVar3 = (void *)((long)pvVar3 + -0xe0);
        FUN_00f9ad94(pvVar3);
      } while (pvVar6 != pvVar3);
      pvVar2 = *(void **)pbVar4;
    }
    *(void **)(param_1 + 0xf8) = pvVar6;
    free(pvVar2);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0xf8] = 0;
    param_1[0xf9] = 0;
    param_1[0xfa] = 0;
    param_1[0xfb] = 0;
    param_1[0xfc] = 0;
    param_1[0xfd] = 0;
    param_1[0xfe] = 0;
    param_1[0xff] = 0;
    param_1[0x100] = 0;
    param_1[0x101] = 0;
    param_1[0x102] = 0;
    param_1[0x103] = 0;
    param_1[0x104] = 0;
    param_1[0x105] = 0;
    param_1[0x106] = 0;
    param_1[0x107] = 0;
  }
  *(undefined8 *)(param_1 + 0xf0) = param_2[0x1e];
  *(undefined8 *)(param_1 + 0xf8) = param_2[0x1f];
  *(undefined8 *)(param_1 + 0x100) = param_2[0x20];
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  if (*(long *)(param_1 + 0x108) != 0) {
    pbVar4 = param_1 + 0x108;
    FUN_00f9af20(pbVar4);
    free(*(void **)pbVar4);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x110] = 0;
    param_1[0x111] = 0;
    param_1[0x112] = 0;
    param_1[0x113] = 0;
    param_1[0x114] = 0;
    param_1[0x115] = 0;
    param_1[0x116] = 0;
    param_1[0x117] = 0;
    param_1[0x118] = 0;
    param_1[0x119] = 0;
    param_1[0x11a] = 0;
    param_1[0x11b] = 0;
    param_1[0x11c] = 0;
    param_1[0x11d] = 0;
    param_1[0x11e] = 0;
    param_1[0x11f] = 0;
  }
  *(undefined8 *)(param_1 + 0x108) = param_2[0x21];
  *(undefined8 *)(param_1 + 0x110) = param_2[0x22];
  *(undefined8 *)(param_1 + 0x118) = param_2[0x23];
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  pvVar6 = *(void **)(param_1 + 0x120);
  if (pvVar6 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0x128);
    pbVar4 = param_1 + 0x120;
    pvVar2 = pvVar6;
    if (pvVar3 != pvVar6) {
      do {
        if ((*(byte *)((long)pvVar3 + -0x20) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar3 + -0x38);
        }
        else {
          free(*(void **)((long)pvVar3 + -0x10));
          bVar1 = *(byte *)((long)pvVar3 + -0x38);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar3 + -0x28));
        }
        pvVar3 = (void *)((long)pvVar3 + -0x38);
      } while (pvVar6 != pvVar3);
      pvVar2 = *(void **)pbVar4;
    }
    *(void **)(param_1 + 0x128) = pvVar6;
    free(pvVar2);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x128] = 0;
    param_1[0x129] = 0;
    param_1[0x12a] = 0;
    param_1[299] = 0;
    param_1[300] = 0;
    param_1[0x12d] = 0;
    param_1[0x12e] = 0;
    param_1[0x12f] = 0;
    param_1[0x130] = 0;
    param_1[0x131] = 0;
    param_1[0x132] = 0;
    param_1[0x133] = 0;
    param_1[0x134] = 0;
    param_1[0x135] = 0;
    param_1[0x136] = 0;
    param_1[0x137] = 0;
  }
  *(undefined8 *)(param_1 + 0x120) = param_2[0x24];
  *(undefined8 *)(param_1 + 0x128) = param_2[0x25];
  *(undefined8 *)(param_1 + 0x130) = param_2[0x26];
  param_2[0x24] = 0;
  param_2[0x25] = 0;
  param_2[0x26] = 0;
  pvVar6 = *(void **)(param_1 + 0x138);
  if (pvVar6 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0x140);
    pbVar4 = param_1 + 0x138;
    pvVar2 = pvVar6;
    if (pvVar3 != pvVar6) {
      do {
        pvVar3 = (void *)((long)pvVar3 + -0x2e0);
        FUN_00f9b118(param_1 + 0x148,pvVar3);
      } while (pvVar6 != pvVar3);
      pvVar2 = *(void **)pbVar4;
    }
    *(void **)(param_1 + 0x140) = pvVar6;
    free(pvVar2);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x140] = 0;
    param_1[0x141] = 0;
    param_1[0x142] = 0;
    param_1[0x143] = 0;
    param_1[0x144] = 0;
    param_1[0x145] = 0;
    param_1[0x146] = 0;
    param_1[0x147] = 0;
    param_1[0x148] = 0;
    param_1[0x149] = 0;
    param_1[0x14a] = 0;
    param_1[0x14b] = 0;
    param_1[0x14c] = 0;
    param_1[0x14d] = 0;
    param_1[0x14e] = 0;
    param_1[0x14f] = 0;
  }
  *(undefined8 *)(param_1 + 0x138) = param_2[0x27];
  *(undefined8 *)(param_1 + 0x140) = param_2[0x28];
  *(undefined8 *)(param_1 + 0x148) = param_2[0x29];
  param_2[0x27] = 0;
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  pvVar6 = *(void **)(param_1 + 0x150);
  if (pvVar6 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0x158);
    pbVar4 = param_1 + 0x150;
    pvVar2 = pvVar6;
    if (pvVar3 != pvVar6) {
      do {
        pvVar3 = (void *)((long)pvVar3 + -0x200);
        FUN_00f9b35c(pvVar3);
      } while (pvVar6 != pvVar3);
      pvVar2 = *(void **)pbVar4;
    }
    *(void **)(param_1 + 0x158) = pvVar6;
    free(pvVar2);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x158] = 0;
    param_1[0x159] = 0;
    param_1[0x15a] = 0;
    param_1[0x15b] = 0;
    param_1[0x15c] = 0;
    param_1[0x15d] = 0;
    param_1[0x15e] = 0;
    param_1[0x15f] = 0;
    param_1[0x160] = 0;
    param_1[0x161] = 0;
    param_1[0x162] = 0;
    param_1[0x163] = 0;
    param_1[0x164] = 0;
    param_1[0x165] = 0;
    param_1[0x166] = 0;
    param_1[0x167] = 0;
  }
  *(undefined8 *)(param_1 + 0x150) = param_2[0x2a];
  *(undefined8 *)(param_1 + 0x158) = param_2[0x2b];
  *(undefined8 *)(param_1 + 0x160) = param_2[0x2c];
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  FUN_00ffa4e8(param_1 + 0x168,param_2 + 0x2d);
  return param_1;
}


// ==== 00ff9f28  FUN_00ff9f28  size=176

undefined8 * FUN_00ff9f28(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  FUN_01912554(param_1 + 2,param_2 + 2);
  FUN_00ffa5ac(param_1 + 5,param_2 + 5);
  *(undefined4 *)(param_1 + 0x1d) = *(undefined4 *)(param_2 + 0x1d);
  FUN_01912554(param_1 + 0x1e,param_2 + 0x1e);
  if (param_1 != param_2) {
    FUN_00ffcd08(param_1 + 0x21,param_2[0x21],param_2 + 0x22);
    FUN_00ffd1e8(param_1 + 0x24,param_2[0x24],param_2 + 0x25);
    FUN_00ffd6c8(param_1 + 0x27,param_2[0x27],param_2 + 0x28);
    FUN_00ffdba8(param_1 + 0x2a,param_2[0x2a],param_2 + 0x2b);
    FUN_00ffe088(param_1 + 0x2d,param_2[0x2d],param_2 + 0x2e);
  }
  return param_1;
}


// ==== 00ff9fd8  FUN_00ff9fd8  size=280

void FUN_00ff9fd8(undefined8 param_1,ulong param_2,ulong param_3,undefined8 param_4,
                 undefined8 param_5,byte *param_6)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  ulong local_90;
  ulong local_88;
  void *local_80;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  byte *local_40;
  ulong uStack_38;
  
  local_90 = param_2;
  local_88 = param_3;
  FUN_018808a0(local_78,"{}: ",4,0xd,&local_90);
  uStack_38 = *(ulong *)(param_6 + 8);
  local_40 = *(byte **)(param_6 + 0x10);
  if ((*param_6 & 1) == 0) {
    local_40 = param_6 + 1;
    uStack_38 = (ulong)(*param_6 >> 1);
  }
                    /* try { // try from 00ffa034 to 00ffa04f has its CatchHandler @ 00ffa148 */
  FUN_018808a0(&local_90,param_4,param_5,0xd,&local_40);
  uVar1 = local_90 >> 1 & 0x7f;
  pvVar2 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    uVar1 = local_88;
    pvVar2 = local_80;
  }
                    /* try { // try from 00ffa06c to 00ffa073 has its CatchHandler @ 00ffa128 */
  puVar3 = (ulong *)FUN_01911f28(local_78,pvVar2,uVar1);
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00ffa08c to 00ffa097 has its CatchHandler @ 00ffa0f0 */
  FUN_014ca77c(param_1,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 00ffa164  FUN_00ffa164  size=788

void FUN_00ffa164(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_80;
  long *plStack_78;
  void *local_70;
  char local_68;
  byte local_60;
  undefined7 uStack_5f;
  long *plStack_58;
  void *local_50;
  char local_48;
  byte local_40 [8];
  long *local_38;
  void *local_30;
  char local_28;
  
  FUN_01435448(local_40);
  if (local_28 == '\x02') {
                    /* try { // try from 00ffa18c to 00ffa197 has its CatchHandler @ 00ffa420 */
    FUN_01911874(&local_60,local_40);
    *(undefined1 *)(param_1 + 0x68) = 2;
    param_1[2] = local_50;
    param_1[1] = plStack_58;
    *param_1 = CONCAT71(uStack_5f,local_60);
    goto LAB_00ffa1b0;
  }
  if (*(char *)(param_4 + 2) == '\0') {
    if (local_28 != '\x01') {
LAB_00ffa3a8:
                    /* try { // try from 00ffa3a8 to 00ffa3ab has its CatchHandler @ 00ffa3b8 */
      FUN_00c5c824();
LAB_00ffa3ac:
                    /* try { // try from 00ffa3ac to 00ffa3af has its CatchHandler @ 00ffa3b4 */
      FUN_00c5c824();
LAB_00ffa3b0:
                    /* try { // try from 00ffa3b0 to 00ffa3b3 has its CatchHandler @ 00ffa428 */
      uVar3 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 00ffa3ac with catch @ 00ffa3b4 */
                    /* catch() { ... } // from try @ 00ffa3a0 with catch @ 00ffa428
                       catch() { ... } // from try @ 00ffa3b0 with catch @ 00ffa428 */
      if (local_48 == '\x02') {
        if ((local_60 & 1) != 0) {
          free(local_50);
        }
      }
      else if (((local_48 == '\x01') && (plStack_58 != (long *)0x0)) &&
              (lVar2 = FUN_0192a880(0xffffffffffffffff,plStack_58 + 1), lVar2 == 0)) {
        (**(code **)(*plStack_58 + 0x10))(plStack_58);
        FUN_01910a4c(plStack_58);
      }
      if (local_28 == '\x02') {
        if ((local_40[0] & 1) != 0) {
          free(local_30);
        }
      }
      else if (((local_28 == '\x01') && (local_38 != (long *)0x0)) &&
              (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
        (**(code **)(*local_38 + 0x10))(local_38);
        FUN_01910a4c(local_38);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar3);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar3);
    }
    local_48 = '\0';
                    /* try { // try from 00ffa260 to 00ffa26f has its CatchHandler @ 00ffa404 */
    FUN_00ff89dc(param_1,local_40,&local_60);
    if (local_48 == '\0') goto LAB_00ffa1b0;
    local_48 = '\0';
    plVar1 = plStack_58;
  }
  else {
    FUN_01435448(&local_60,*param_4,param_4[1]);
    if (local_48 == '\x02') {
                    /* try { // try from 00ffa20c to 00ffa217 has its CatchHandler @ 00ffa400 */
      FUN_01911874(&local_80,&local_60);
      *(undefined1 *)(param_1 + 0x68) = 2;
      param_1[2] = local_70;
      param_1[1] = plStack_78;
      *param_1 = local_80;
    }
    else {
      if (local_28 != '\x01') {
        if (local_28 != '\x02') goto LAB_00ffa3b0;
                    /* try { // try from 00ffa3a0 to 00ffa3a7 has its CatchHandler @ 00ffa428 */
        FUN_00fa105c(local_40);
        goto LAB_00ffa3a8;
      }
      if (local_48 != '\x01') goto LAB_00ffa3ac;
      local_68 = 0;
      plStack_78 = plStack_58;
      if (plStack_58 != (long *)0x0) {
        FUN_0192a820(1,plStack_58 + 1);
      }
      local_68 = '\x01';
      local_70 = local_50;
                    /* try { // try from 00ffa2c8 to 00ffa2d7 has its CatchHandler @ 00ffa3bc */
      FUN_00ff89dc(param_1,local_40,&local_80);
      plVar1 = plStack_78;
      if (((local_68 != '\0') && (local_68 = '\0', plStack_78 != (long *)0x0)) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plStack_78 + 1), lVar2 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
    }
    if (local_48 == '\x02') {
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
      goto LAB_00ffa1b0;
    }
    plVar1 = plStack_58;
    if (local_48 != '\x01') goto LAB_00ffa1b0;
  }
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
LAB_00ffa1b0:
  if (local_28 == '\x02') {
    if ((local_40[0] & 1) != 0) {
      free(local_30);
      return;
    }
  }
  else if (((local_28 == '\x01') && (local_38 != (long *)0x0)) &&
          (lVar2 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar2 == 0)) {
    (**(code **)(*local_38 + 0x10))(local_38);
    FUN_01910a4c(local_38);
    return;
  }
  return;
}


// ==== 00ffa4e8  FUN_00ffa4e8  size=192

void FUN_00ffa4e8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 auStack_38 [8];
  
  pbVar2 = (byte *)*param_1;
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    pbVar3 = (byte *)param_1[1];
    if ((byte *)param_1[1] != pbVar2) {
      do {
        uVar1 = *(uint *)(pbVar3 + -0xe0);
                    /* try { // try from 00ffa534 to 00ffa543 has its CatchHandler @ 00ffa5a8 */
        FUN_00f9b600(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_38,pbVar3 + -0xd8,param_5,param_6,0,0)
        ;
        pbVar4 = pbVar3 + -0x140;
        if ((*pbVar4 & 1) != 0) {
          free(*(void **)(pbVar3 + -0x130));
        }
        pbVar3 = pbVar4;
      } while (pbVar2 != pbVar4);
      pbVar4 = (byte *)*param_1;
    }
    param_1[1] = pbVar2;
    free(pbVar4);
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
  return;
}


// ==== 00ffa5ac  FUN_00ffa5ac  size=168

undefined8 * FUN_00ffa5ac(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    FUN_00ffa654(param_1,*param_2,param_2 + 1);
    FUN_00ffab40(param_1 + 3,param_2[3],param_2 + 4);
    FUN_00ffb060(param_1 + 6,param_2[6],param_2 + 7);
    FUN_00ffb54c(param_1 + 9,param_2[9],param_2 + 10);
    FUN_00ffba38(param_1 + 0xc,param_2[0xc],param_2 + 0xd);
    FUN_00ffbef0(param_1 + 0xf,param_2[0xf],param_2 + 0x10);
    FUN_00ffc3a8(param_1 + 0x12,param_2[0x12],param_2 + 0x13);
    FUN_00ffc860(param_1 + 0x15,param_2[0x15],param_2 + 0x16);
  }
  return param_1;
}


// ==== 00ffa654  FUN_00ffa654  size=840

void FUN_00ffa654(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffa710 to 00ffa72b has its CatchHandler @ 00ffa99c */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          lVar11 = param_2[8];
          puVar7[9] = param_2[9];
          puVar7[8] = lVar11;
          FUN_00fff6ec(puVar7 + 10,param_2 + 10);
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffa750;
LAB_00ffa7a8:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffa7c8;
              }
              if (uVar2 < uVar1) goto LAB_00ffa7a8;
LAB_00ffa750:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffa7c8:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_00f9bfbc(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffa904;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_00f9bfbc(param_1,puVar10);
  }
LAB_00ffa904:
  while (param_2 != param_3) {
    FUN_00ffa9d8(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffa9d8  FUN_00ffa9d8  size=316

undefined8 * FUN_00ffa9d8(long *param_1,long param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x230);
                    /* try { // try from 00ffaa00 to 00ffaa0b has its CatchHandler @ 00ffab2c */
  FUN_01911874(puVar5 + 4,param_2);
  uVar10 = *(undefined8 *)(param_2 + 0x20);
  puVar5[9] = *(undefined8 *)(param_2 + 0x28);
  puVar5[8] = uVar10;
                    /* try { // try from 00ffaa1c to 00ffaa1f has its CatchHandler @ 00ffab14 */
  FUN_00f50acc(puVar5 + 10,param_2 + 0x30);
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffaa4c;
LAB_00ffaaa4:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffaac0;
      }
      if (uVar3 < uVar1) goto LAB_00ffaaa4;
LAB_00ffaa4c:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffaac0:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffab40  FUN_00ffab40  size=940

void FUN_00ffab40(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  long lVar14;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffabfc to 00ffac23 has its CatchHandler @ 00ffaeec */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          *(int *)(puVar7 + 7) = (int)param_2[7];
          FUN_01912554(puVar7 + 8,param_2 + 8);
          FUN_01912554(puVar7 + 0xb,param_2 + 0xb);
          lVar11 = param_2[0xe];
          puVar7[0xf] = param_2[0xf];
          puVar7[0xe] = lVar11;
          puVar7[0x10] = param_2[0x10];
          lVar11 = param_2[0x11];
          puVar7[0x12] = param_2[0x12];
          puVar7[0x11] = lVar11;
          puVar7[0x13] = param_2[0x13];
          lVar14 = param_2[0x15];
          lVar11 = param_2[0x14];
          puVar7[0x16] = param_2[0x16];
          puVar7[0x15] = lVar14;
          puVar7[0x14] = lVar11;
          lVar11 = param_2[0x17];
          puVar7[0x18] = param_2[0x18];
          puVar7[0x17] = lVar11;
          puVar7[0x19] = param_2[0x19];
          lVar11 = param_2[0x1a];
          puVar7[0x1b] = param_2[0x1b];
          puVar7[0x1a] = lVar11;
          puVar7[0x1c] = param_2[0x1c];
          lVar11 = param_2[0x1d];
          puVar7[0x1e] = param_2[0x1e];
          puVar7[0x1d] = lVar11;
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffaca0;
LAB_00ffacf8:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffad18;
              }
              if (uVar2 < uVar1) goto LAB_00ffacf8;
LAB_00ffaca0:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffad18:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_00f9c1bc(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffae54;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_00f9c1bc(param_1,puVar10);
  }
LAB_00ffae54:
  while (param_2 != param_3) {
    FUN_00ffaf28(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffaf28  FUN_00ffaf28  size=292

undefined8 * FUN_00ffaf28(long *param_1,undefined8 param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0xf8);
                    /* try { // try from 00ffaf50 to 00ffaf57 has its CatchHandler @ 00ffb04c */
  FUN_00f9c0d4(puVar5 + 4,param_2);
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffaf84;
LAB_00ffafdc:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffaff8;
      }
      if (uVar3 < uVar1) goto LAB_00ffafdc;
LAB_00ffaf84:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffaff8:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffb060  FUN_00ffb060  size=840

void FUN_00ffb060(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffb11c to 00ffb137 has its CatchHandler @ 00ffb3a8 */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          *(int *)(puVar7 + 7) = (int)param_2[7];
          FUN_01912554(puVar7 + 8,param_2 + 8);
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffb15c;
LAB_00ffb1b4:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffb1d4;
              }
              if (uVar2 < uVar1) goto LAB_00ffb1b4;
LAB_00ffb15c:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffb1d4:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_00f9c33c(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffb310;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_00f9c33c(param_1,puVar10);
  }
LAB_00ffb310:
  while (param_2 != param_3) {
    FUN_00ffb3e4(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffb3e4  FUN_00ffb3e4  size=316

undefined8 * FUN_00ffb3e4(long *param_1,long param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x58);
                    /* try { // try from 00ffb40c to 00ffb417 has its CatchHandler @ 00ffb538 */
  FUN_01911874(puVar5 + 4,param_2);
  *(undefined4 *)(puVar5 + 7) = *(undefined4 *)(param_2 + 0x18);
                    /* try { // try from 00ffb428 to 00ffb42b has its CatchHandler @ 00ffb520 */
  FUN_01911874(puVar5 + 8,param_2 + 0x20);
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffb458;
LAB_00ffb4b0:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffb4cc;
      }
      if (uVar3 < uVar1) goto LAB_00ffb4b0;
LAB_00ffb458:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffb4cc:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffb54c  FUN_00ffb54c  size=840

void FUN_00ffb54c(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffb608 to 00ffb623 has its CatchHandler @ 00ffb894 */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          *(int *)(puVar7 + 7) = (int)param_2[7];
          FUN_01912554(puVar7 + 8,param_2 + 8);
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffb648;
LAB_00ffb6a0:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffb6c0;
              }
              if (uVar2 < uVar1) goto LAB_00ffb6a0;
LAB_00ffb648:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffb6c0:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_00f9c33c(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffb7fc;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_00f9c33c(param_1,puVar10);
  }
LAB_00ffb7fc:
  while (param_2 != param_3) {
    FUN_00ffb8d0(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffb8d0  FUN_00ffb8d0  size=316

undefined8 * FUN_00ffb8d0(long *param_1,long param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x58);
                    /* try { // try from 00ffb8f8 to 00ffb903 has its CatchHandler @ 00ffba24 */
  FUN_01911874(puVar5 + 4,param_2);
  *(undefined4 *)(puVar5 + 7) = *(undefined4 *)(param_2 + 0x18);
                    /* try { // try from 00ffb914 to 00ffb917 has its CatchHandler @ 00ffba0c */
  FUN_01911874(puVar5 + 8,param_2 + 0x20);
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffb944;
LAB_00ffb99c:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffb9b8;
      }
      if (uVar3 < uVar1) goto LAB_00ffb99c;
LAB_00ffb944:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffb9b8:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffba38  FUN_00ffba38  size=828

void FUN_00ffba38(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffbaf4 to 00ffbafb has its CatchHandler @ 00ffbd74 */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          *(int *)(puVar7 + 7) = (int)param_2[7];
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffbb28;
LAB_00ffbb80:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffbba0;
              }
              if (uVar2 < uVar1) goto LAB_00ffbb80;
LAB_00ffbb28:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffbba0:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_0068d540(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffbcdc;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_0068d540(param_1,puVar10);
  }
LAB_00ffbcdc:
  while (param_2 != param_3) {
    FUN_00ffbdb0(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffbdb0  FUN_00ffbdb0  size=300

undefined8 * FUN_00ffbdb0(long *param_1,long param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
                    /* try { // try from 00ffbdd8 to 00ffbddf has its CatchHandler @ 00ffbedc */
  FUN_01911874(puVar5 + 4,param_2);
  *(undefined4 *)(puVar5 + 7) = *(undefined4 *)(param_2 + 0x18);
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffbe14;
LAB_00ffbe6c:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffbe88;
      }
      if (uVar3 < uVar1) goto LAB_00ffbe6c;
LAB_00ffbe14:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffbe88:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffbef0  FUN_00ffbef0  size=828

void FUN_00ffbef0(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffbfac to 00ffbfb3 has its CatchHandler @ 00ffc22c */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          *(int *)(puVar7 + 7) = (int)param_2[7];
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffbfe0;
LAB_00ffc038:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffc058;
              }
              if (uVar2 < uVar1) goto LAB_00ffc038;
LAB_00ffbfe0:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffc058:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_0068d540(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffc194;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_0068d540(param_1,puVar10);
  }
LAB_00ffc194:
  while (param_2 != param_3) {
    FUN_00ffc268(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffc268  FUN_00ffc268  size=300

undefined8 * FUN_00ffc268(long *param_1,long param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
                    /* try { // try from 00ffc290 to 00ffc297 has its CatchHandler @ 00ffc394 */
  FUN_01911874(puVar5 + 4,param_2);
  *(undefined4 *)(puVar5 + 7) = *(undefined4 *)(param_2 + 0x18);
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffc2cc;
LAB_00ffc324:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffc340;
      }
      if (uVar3 < uVar1) goto LAB_00ffc324;
LAB_00ffc2cc:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffc340:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffc3a8  FUN_00ffc3a8  size=828

void FUN_00ffc3a8(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffc464 to 00ffc46b has its CatchHandler @ 00ffc6e4 */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          lVar11 = param_2[7];
          puVar7[8] = param_2[8];
          puVar7[7] = lVar11;
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffc498;
LAB_00ffc4f0:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffc510;
              }
              if (uVar2 < uVar1) goto LAB_00ffc4f0;
LAB_00ffc498:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffc510:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_0068d540(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffc64c;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_0068d540(param_1,puVar10);
  }
LAB_00ffc64c:
  while (param_2 != param_3) {
    FUN_00ffc720(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffc720  FUN_00ffc720  size=300

undefined8 * FUN_00ffc720(long *param_1,long param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x48);
                    /* try { // try from 00ffc748 to 00ffc74f has its CatchHandler @ 00ffc84c */
  FUN_01911874(puVar5 + 4,param_2);
  uVar10 = *(undefined8 *)(param_2 + 0x18);
  puVar5[8] = *(undefined8 *)(param_2 + 0x20);
  puVar5[7] = uVar10;
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffc784;
LAB_00ffc7dc:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffc7f8;
      }
      if (uVar3 < uVar1) goto LAB_00ffc7dc;
LAB_00ffc784:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffc7f8:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffc860  FUN_00ffc860  size=820

void FUN_00ffc860(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffc91c to 00ffc923 has its CatchHandler @ 00ffcb94 */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffc948;
LAB_00ffc9a0:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffc9c0;
              }
              if (uVar2 < uVar1) goto LAB_00ffc9a0;
LAB_00ffc948:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffc9c0:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_0068d540(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffcafc;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_0068d540(param_1,puVar10);
  }
LAB_00ffcafc:
  while (param_2 != param_3) {
    FUN_00ffcbd0(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffcbd0  FUN_00ffcbd0  size=292

undefined8 * FUN_00ffcbd0(long *param_1,undefined8 param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
                    /* try { // try from 00ffcbf8 to 00ffcbff has its CatchHandler @ 00ffccf4 */
  FUN_01911874(puVar5 + 4,param_2);
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffcc2c;
LAB_00ffcc84:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffcca0;
      }
      if (uVar3 < uVar1) goto LAB_00ffcc84;
LAB_00ffcc2c:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffcca0:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffcd08  FUN_00ffcd08  size=852

void FUN_00ffcd08(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffcdc4 to 00ffcdcb has its CatchHandler @ 00ffd05c */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          lVar11 = param_2[8];
          puVar7[9] = param_2[9];
          puVar7[8] = lVar11;
          lVar11 = param_2[10];
          puVar7[0xb] = param_2[0xb];
          puVar7[10] = lVar11;
          lVar11 = param_2[0xc];
          puVar7[0xd] = param_2[0xd];
          puVar7[0xc] = lVar11;
          puVar7[0xe] = param_2[0xe];
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffce10;
LAB_00ffce68:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffce88;
              }
              if (uVar2 < uVar1) goto LAB_00ffce68;
LAB_00ffce10:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffce88:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_0068d540(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffcfc4;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_0068d540(param_1,puVar10);
  }
LAB_00ffcfc4:
  while (param_2 != param_3) {
    FUN_00ffd098(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffd098  FUN_00ffd098  size=316

undefined8 * FUN_00ffd098(long *param_1,long param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 00ffd0c0 to 00ffd0c7 has its CatchHandler @ 00ffd1d4 */
  FUN_01911874(puVar5 + 4,param_2);
  uVar12 = *(undefined8 *)(param_2 + 0x20);
  uVar11 = *(undefined8 *)(param_2 + 0x38);
  uVar10 = *(undefined8 *)(param_2 + 0x30);
  puVar5[9] = *(undefined8 *)(param_2 + 0x28);
  puVar5[8] = uVar12;
  puVar5[0xb] = uVar11;
  puVar5[10] = uVar10;
  uVar11 = *(undefined8 *)(param_2 + 0x48);
  uVar10 = *(undefined8 *)(param_2 + 0x40);
  puVar5[0xe] = *(undefined8 *)(param_2 + 0x50);
  puVar5[0xd] = uVar11;
  puVar5[0xc] = uVar10;
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffd10c;
LAB_00ffd164:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffd180;
      }
      if (uVar3 < uVar1) goto LAB_00ffd164;
LAB_00ffd10c:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffd180:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffd1e8  FUN_00ffd1e8  size=852

void FUN_00ffd1e8(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffd2a4 to 00ffd2ab has its CatchHandler @ 00ffd53c */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          lVar11 = param_2[8];
          puVar7[9] = param_2[9];
          puVar7[8] = lVar11;
          lVar11 = param_2[10];
          puVar7[0xb] = param_2[0xb];
          puVar7[10] = lVar11;
          lVar11 = param_2[0xc];
          puVar7[0xd] = param_2[0xd];
          puVar7[0xc] = lVar11;
          puVar7[0xe] = param_2[0xe];
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffd2f0;
LAB_00ffd348:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffd368;
              }
              if (uVar2 < uVar1) goto LAB_00ffd348;
LAB_00ffd2f0:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffd368:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_0068d540(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffd4a4;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_0068d540(param_1,puVar10);
  }
LAB_00ffd4a4:
  while (param_2 != param_3) {
    FUN_00ffd578(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffd578  FUN_00ffd578  size=316

undefined8 * FUN_00ffd578(long *param_1,long param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 00ffd5a0 to 00ffd5a7 has its CatchHandler @ 00ffd6b4 */
  FUN_01911874(puVar5 + 4,param_2);
  uVar12 = *(undefined8 *)(param_2 + 0x20);
  uVar11 = *(undefined8 *)(param_2 + 0x38);
  uVar10 = *(undefined8 *)(param_2 + 0x30);
  puVar5[9] = *(undefined8 *)(param_2 + 0x28);
  puVar5[8] = uVar12;
  puVar5[0xb] = uVar11;
  puVar5[10] = uVar10;
  uVar11 = *(undefined8 *)(param_2 + 0x48);
  uVar10 = *(undefined8 *)(param_2 + 0x40);
  puVar5[0xe] = *(undefined8 *)(param_2 + 0x50);
  puVar5[0xd] = uVar11;
  puVar5[0xc] = uVar10;
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffd5ec;
LAB_00ffd644:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffd660;
      }
      if (uVar3 < uVar1) goto LAB_00ffd644;
LAB_00ffd5ec:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffd660:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffd6c8  FUN_00ffd6c8  size=852

void FUN_00ffd6c8(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffd784 to 00ffd78b has its CatchHandler @ 00ffda1c */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          lVar11 = param_2[8];
          puVar7[9] = param_2[9];
          puVar7[8] = lVar11;
          lVar11 = param_2[10];
          puVar7[0xb] = param_2[0xb];
          puVar7[10] = lVar11;
          lVar11 = param_2[0xc];
          puVar7[0xd] = param_2[0xd];
          puVar7[0xc] = lVar11;
          puVar7[0xe] = param_2[0xe];
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffd7d0;
LAB_00ffd828:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffd848;
              }
              if (uVar2 < uVar1) goto LAB_00ffd828;
LAB_00ffd7d0:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffd848:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_0068d540(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffd984;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_0068d540(param_1,puVar10);
  }
LAB_00ffd984:
  while (param_2 != param_3) {
    FUN_00ffda58(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffda58  FUN_00ffda58  size=316

undefined8 * FUN_00ffda58(long *param_1,long param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 00ffda80 to 00ffda87 has its CatchHandler @ 00ffdb94 */
  FUN_01911874(puVar5 + 4,param_2);
  uVar12 = *(undefined8 *)(param_2 + 0x20);
  uVar11 = *(undefined8 *)(param_2 + 0x38);
  uVar10 = *(undefined8 *)(param_2 + 0x30);
  puVar5[9] = *(undefined8 *)(param_2 + 0x28);
  puVar5[8] = uVar12;
  puVar5[0xb] = uVar11;
  puVar5[10] = uVar10;
  uVar11 = *(undefined8 *)(param_2 + 0x48);
  uVar10 = *(undefined8 *)(param_2 + 0x40);
  puVar5[0xe] = *(undefined8 *)(param_2 + 0x50);
  puVar5[0xd] = uVar11;
  puVar5[0xc] = uVar10;
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffdacc;
LAB_00ffdb24:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffdb40;
      }
      if (uVar3 < uVar1) goto LAB_00ffdb24;
LAB_00ffdacc:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffdb40:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffdba8  FUN_00ffdba8  size=852

void FUN_00ffdba8(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  void *__s2;
  long *plVar12;
  long *plVar13;
  
  if (param_1[2] != 0) {
    puVar6 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 != (undefined8 *)0x0) {
      puVar6 = puVar10;
    }
    if (puVar6 == (undefined8 *)0x0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)puVar6[2];
      if (puVar10 == (undefined8 *)0x0) {
        puVar10 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar10 == puVar6) {
        *puVar10 = 0;
        puVar10 = (undefined8 *)puVar6[2];
        while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
        }
      }
      else {
        puVar10[1] = 0;
        puVar10 = (undefined8 *)puVar6[2];
        puVar7 = (undefined8 *)*puVar10;
        while (puVar7 != (undefined8 *)0x0) {
          do {
            puVar10 = puVar7;
            puVar7 = (undefined8 *)*puVar10;
          } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
          puVar7 = (undefined8 *)puVar10[1];
        }
      }
      puVar7 = puVar6;
      if (param_2 != param_3) {
        do {
          puVar6 = puVar10;
                    /* try { // try from 00ffdc64 to 00ffdc6b has its CatchHandler @ 00ffdefc */
          FUN_01912554(puVar7 + 4,param_2 + 4);
          lVar11 = param_2[8];
          puVar7[9] = param_2[9];
          puVar7[8] = lVar11;
          lVar11 = param_2[10];
          puVar7[0xb] = param_2[0xb];
          puVar7[10] = lVar11;
          lVar11 = param_2[0xc];
          puVar7[0xd] = param_2[0xd];
          puVar7[0xc] = lVar11;
          puVar7[0xe] = param_2[0xe];
          plVar12 = (long *)*plVar9;
          plVar8 = plVar9;
          plVar13 = plVar9;
          if (plVar12 != (long *)0x0) {
            uVar2 = puVar7[5];
            __s1 = (void *)puVar7[6];
            if ((*(byte *)(puVar7 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar7 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar7 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar13 = plVar12;
                bVar3 = *(byte *)(plVar13 + 4);
                uVar1 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar1 = plVar13[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar13[6];
                if ((bVar3 & 1) == 0) {
                  __s2 = (void *)((long)plVar13 + 0x21);
                }
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 == 0) break;
                if (-1 < iVar5) goto LAB_00ffdcb0;
LAB_00ffdd08:
                plVar8 = plVar13;
                plVar12 = (long *)*plVar13;
                if ((long *)*plVar13 == (long *)0x0) goto LAB_00ffdd28;
              }
              if (uVar2 < uVar1) goto LAB_00ffdd08;
LAB_00ffdcb0:
              plVar12 = (long *)plVar13[1];
            } while ((long *)plVar13[1] != (long *)0x0);
            plVar8 = plVar13 + 1;
          }
LAB_00ffdd28:
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = plVar13;
          *plVar8 = (long)puVar7;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar7 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar7);
          param_1[2] = param_1[2] + 1;
          if ((puVar6 == (undefined8 *)0x0) ||
             (puVar10 = (undefined8 *)puVar6[2], puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar10 == puVar6) {
            *puVar10 = 0;
            puVar10 = (undefined8 *)puVar6[2];
            while (puVar7 = (undefined8 *)puVar10[1], (undefined8 *)puVar10[1] != (undefined8 *)0x0)
            {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
            }
          }
          else {
            puVar10[1] = 0;
            puVar10 = (undefined8 *)puVar6[2];
            puVar7 = (undefined8 *)*puVar10;
            while (puVar7 != (undefined8 *)0x0) {
              do {
                puVar10 = puVar7;
                puVar7 = (undefined8 *)*puVar10;
              } while ((undefined8 *)*puVar10 != (undefined8 *)0x0);
              puVar7 = (undefined8 *)puVar10[1];
            }
          }
          plVar8 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar8 = param_2 + 2;
            bVar4 = *(long **)*plVar8 != param_2;
            param_2 = (long *)*plVar8;
            if (bVar4) {
              do {
                lVar11 = *plVar8;
                plVar8 = (long *)(lVar11 + 0x10);
                param_2 = (long *)*plVar8;
              } while (*param_2 != lVar11);
            }
          }
          else {
            do {
              param_2 = plVar8;
              plVar8 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar7 = puVar6, puVar6 != (undefined8 *)0x0));
      }
      FUN_0068d540(param_1,puVar6);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00ffde64;
      puVar6 = (undefined8 *)puVar10[2];
      while (puVar7 = puVar6, puVar7 != (undefined8 *)0x0) {
        puVar10 = puVar7;
        puVar6 = (undefined8 *)puVar7[2];
      }
    }
    FUN_0068d540(param_1,puVar10);
  }
LAB_00ffde64:
  while (param_2 != param_3) {
    FUN_00ffdf38(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar9 = param_2 + 2;
      bVar4 = *(long **)*plVar9 != param_2;
      param_2 = (long *)*plVar9;
      if (bVar4) {
        do {
          lVar11 = *plVar9;
          plVar9 = (long *)(lVar11 + 0x10);
          param_2 = (long *)*plVar9;
        } while (*param_2 != lVar11);
      }
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffdf38  FUN_00ffdf38  size=316

undefined8 * FUN_00ffdf38(long *param_1,long param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *__s2;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x80);
                    /* try { // try from 00ffdf60 to 00ffdf67 has its CatchHandler @ 00ffe074 */
  FUN_01911874(puVar5 + 4,param_2);
  uVar12 = *(undefined8 *)(param_2 + 0x20);
  uVar11 = *(undefined8 *)(param_2 + 0x38);
  uVar10 = *(undefined8 *)(param_2 + 0x30);
  puVar5[9] = *(undefined8 *)(param_2 + 0x28);
  puVar5[8] = uVar12;
  puVar5[0xb] = uVar11;
  puVar5[10] = uVar10;
  uVar11 = *(undefined8 *)(param_2 + 0x48);
  uVar10 = *(undefined8 *)(param_2 + 0x40);
  puVar5[0xe] = *(undefined8 *)(param_2 + 0x50);
  puVar5[0xd] = uVar11;
  puVar5[0xc] = uVar10;
  plVar7 = param_1 + 1;
  plVar8 = (long *)*plVar7;
  plVar9 = plVar7;
  if (plVar8 != (long *)0x0) {
    uVar3 = (ulong)(*(byte *)(puVar5 + 4) >> 1);
    __s1 = (void *)((long)puVar5 + 0x21);
    if ((*(byte *)(puVar5 + 4) & 1) != 0) {
      uVar3 = puVar5[5];
      __s1 = (void *)puVar5[6];
    }
    do {
      while( true ) {
        plVar9 = plVar8;
        bVar2 = *(byte *)(plVar9 + 4);
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = plVar9[5];
        }
        __n = uVar1;
        if (uVar3 <= uVar1) {
          __n = uVar3;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar9[6];
        if ((bVar2 & 1) == 0) {
          __s2 = (void *)((long)plVar9 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffdfac;
LAB_00ffe004:
        plVar7 = plVar9;
        plVar8 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00ffe020;
      }
      if (uVar3 < uVar1) goto LAB_00ffe004;
LAB_00ffdfac:
      plVar8 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    plVar7 = plVar9 + 1;
  }
LAB_00ffe020:
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar9;
  *plVar7 = (long)puVar5;
  puVar6 = puVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return puVar5;
}


// ==== 00ffe088  FUN_00ffe088  size=952

void FUN_00ffe088(long *param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  void *__s2;
  long *plVar14;
  long *plVar15;
  uint *local_70;
  uint local_68;
  
  if (param_1[2] != 0) {
    puVar8 = (undefined8 *)*param_1;
    plVar11 = param_1 + 1;
    *param_1 = (long)plVar11;
    *(undefined8 *)(*plVar11 + 0x10) = 0;
    param_1[2] = 0;
    *plVar11 = 0;
    puVar12 = (undefined8 *)puVar8[1];
    if (puVar12 != (undefined8 *)0x0) {
      puVar8 = puVar12;
    }
    if (puVar8 == (undefined8 *)0x0) {
      puVar12 = (undefined8 *)0x0;
    }
    else {
      puVar12 = (undefined8 *)puVar8[2];
      if (puVar12 == (undefined8 *)0x0) {
        puVar12 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar12 == puVar8) {
        *puVar12 = 0;
        puVar12 = (undefined8 *)puVar8[2];
        while (puVar9 = (undefined8 *)puVar12[1], (undefined8 *)puVar12[1] != (undefined8 *)0x0) {
          do {
            puVar12 = puVar9;
            puVar9 = (undefined8 *)*puVar12;
          } while ((undefined8 *)*puVar12 != (undefined8 *)0x0);
        }
      }
      else {
        puVar12[1] = 0;
        puVar12 = (undefined8 *)puVar8[2];
        puVar9 = (undefined8 *)*puVar12;
        while (puVar9 != (undefined8 *)0x0) {
          do {
            puVar12 = puVar9;
            puVar9 = (undefined8 *)*puVar12;
          } while ((undefined8 *)*puVar12 != (undefined8 *)0x0);
          puVar9 = (undefined8 *)puVar12[1];
        }
      }
      puVar9 = puVar8;
      if (param_2 != param_3) {
        do {
          puVar8 = puVar12;
                    /* try { // try from 00ffe148 to 00ffe1cb has its CatchHandler @ 00ffe440 */
          FUN_01912554(puVar9 + 4,param_2 + 4);
          lVar13 = param_2[8];
          local_70 = (uint *)(puVar9 + 0x10);
          uVar4 = *local_70;
          puVar9[9] = param_2[9];
          puVar9[8] = lVar13;
          lVar13 = param_2[10];
          puVar9[0xb] = param_2[0xb];
          puVar9[10] = lVar13;
          lVar13 = param_2[0xc];
          puVar9[0xd] = param_2[0xd];
          puVar9[0xc] = lVar13;
          puVar9[0xe] = param_2[0xe];
          uVar3 = *(uint *)(param_2 + 0x10);
          if (uVar4 == uVar3) {
            local_70 = (uint *)(param_2 + 0x11);
            FUN_00ffe47c(uVar4,uVar4 ^ (int)uVar4 >> 0x1f,&local_70,puVar9 + 0x11,param_5,param_6,0,
                         0);
          }
          else {
            local_68 = uVar3 ^ (int)uVar3 >> 0x1f;
            FUN_00ffe8c4(uVar3,local_68,&local_70,param_2 + 0x11,param_5,param_6,0,0);
          }
          plVar14 = (long *)*plVar11;
          plVar10 = plVar11;
          plVar15 = plVar11;
          if (plVar14 != (long *)0x0) {
            uVar2 = puVar9[5];
            __s1 = (void *)puVar9[6];
            if ((*(byte *)(puVar9 + 4) & 1) == 0) {
              __s1 = (void *)((long)puVar9 + 0x21);
              uVar2 = (ulong)(*(byte *)(puVar9 + 4) >> 1);
            }
            do {
              while( true ) {
                plVar15 = plVar14;
                bVar5 = *(byte *)(plVar15 + 4);
                uVar1 = (ulong)(bVar5 >> 1);
                if ((bVar5 & 1) != 0) {
                  uVar1 = plVar15[5];
                }
                __n = uVar1;
                if (uVar2 <= uVar1) {
                  __n = uVar2;
                }
                if (__n == 0) break;
                __s2 = (void *)plVar15[6];
                if ((bVar5 & 1) == 0) {
                  __s2 = (void *)((long)plVar15 + 0x21);
                }
                iVar7 = memcmp(__s1,__s2,__n);
                if (iVar7 == 0) break;
                if (-1 < iVar7) goto LAB_00ffe1f0;
LAB_00ffe248:
                plVar10 = plVar15;
                plVar14 = (long *)*plVar15;
                if ((long *)*plVar15 == (long *)0x0) goto LAB_00ffe268;
              }
              if (uVar2 < uVar1) goto LAB_00ffe248;
LAB_00ffe1f0:
              plVar14 = (long *)plVar15[1];
            } while ((long *)plVar15[1] != (long *)0x0);
            plVar10 = plVar15 + 1;
          }
LAB_00ffe268:
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = plVar15;
          *plVar10 = (long)puVar9;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar9 = (undefined8 *)*plVar10;
          }
          FUN_0068b434(param_1[1],puVar9);
          param_1[2] = param_1[2] + 1;
          if ((puVar8 == (undefined8 *)0x0) ||
             (puVar12 = (undefined8 *)puVar8[2], puVar12 == (undefined8 *)0x0)) {
            puVar12 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar12 == puVar8) {
            *puVar12 = 0;
            puVar12 = (undefined8 *)puVar8[2];
            while (puVar9 = (undefined8 *)puVar12[1], (undefined8 *)puVar12[1] != (undefined8 *)0x0)
            {
              do {
                puVar12 = puVar9;
                puVar9 = (undefined8 *)*puVar12;
              } while ((undefined8 *)*puVar12 != (undefined8 *)0x0);
            }
          }
          else {
            puVar12[1] = 0;
            puVar12 = (undefined8 *)puVar8[2];
            puVar9 = (undefined8 *)*puVar12;
            while (puVar9 != (undefined8 *)0x0) {
              do {
                puVar12 = puVar9;
                puVar9 = (undefined8 *)*puVar12;
              } while ((undefined8 *)*puVar12 != (undefined8 *)0x0);
              puVar9 = (undefined8 *)puVar12[1];
            }
          }
          plVar10 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar10 = param_2 + 2;
            bVar6 = *(long **)*plVar10 != param_2;
            param_2 = (long *)*plVar10;
            if (bVar6) {
              do {
                lVar13 = *plVar10;
                plVar10 = (long *)(lVar13 + 0x10);
                param_2 = (long *)*plVar10;
              } while (*param_2 != lVar13);
            }
          }
          else {
            do {
              param_2 = plVar10;
              plVar10 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((param_2 != param_3) && (puVar9 = puVar8, puVar8 != (undefined8 *)0x0));
      }
      FUN_00f9cd24(param_1,puVar8);
      if (puVar12 == (undefined8 *)0x0) goto LAB_00ffe3a4;
      puVar8 = (undefined8 *)puVar12[2];
      while (puVar9 = puVar8, puVar9 != (undefined8 *)0x0) {
        puVar12 = puVar9;
        puVar8 = (undefined8 *)puVar9[2];
      }
    }
    FUN_00f9cd24(param_1,puVar12);
  }
LAB_00ffe3a4:
  while (param_2 != param_3) {
    FUN_00ffeafc(param_1,param_2 + 4);
    plVar11 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar11 = param_2 + 2;
      bVar6 = *(long **)*plVar11 != param_2;
      param_2 = (long *)*plVar11;
      if (bVar6) {
        do {
          lVar13 = *plVar11;
          plVar11 = (long *)(lVar13 + 0x10);
          param_2 = (long *)*plVar11;
        } while (*param_2 != lVar13);
      }
    }
    else {
      do {
        param_2 = plVar11;
        plVar11 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00ffe47c  FUN_00ffe47c  size=232

void FUN_00ffe47c(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  switch(param_2) {
  case 0:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    uVar2 = puVar1[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar2;
    uVar2 = puVar1[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar2;
    uVar2 = puVar1[0xc];
    param_4[0xd] = puVar1[0xd];
    param_4[0xc] = uVar2;
    uVar2 = puVar1[0xe];
    param_4[0xf] = puVar1[0xf];
    param_4[0xe] = uVar2;
    uVar2 = puVar1[0x10];
    param_4[0x11] = puVar1[0x11];
    param_4[0x10] = uVar2;
    uVar2 = puVar1[0x12];
    param_4[0x13] = puVar1[0x13];
    param_4[0x12] = uVar2;
    uVar2 = puVar1[0x14];
    param_4[0x15] = puVar1[0x15];
    param_4[0x14] = uVar2;
    uVar2 = puVar1[0x16];
    param_4[0x17] = puVar1[0x17];
    param_4[0x16] = uVar2;
    uVar2 = puVar1[0x18];
    param_4[0x19] = puVar1[0x19];
    param_4[0x18] = uVar2;
    param_4[0x1a] = puVar1[0x1a];
    break;
  case 1:
    puVar1 = (undefined8 *)*param_3;
    FUN_01912554(param_4,puVar1);
    if (puVar1 != param_4) {
      FUN_00ffe564(param_4 + 3,puVar1[3],puVar1 + 4);
      return;
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  return;
}


// ==== 00ffe564  FUN_00ffe564  size=864

void FUN_00ffe564(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if (param_1[2] != 0) {
    puVar2 = (undefined8 *)*param_1;
    plVar6 = param_1 + 1;
    *param_1 = (long)plVar6;
    *(undefined8 *)(*plVar6 + 0x10) = 0;
    param_1[2] = 0;
    *plVar6 = 0;
    puVar7 = (undefined8 *)puVar2[1];
    if (puVar7 != (undefined8 *)0x0) {
      puVar2 = puVar7;
    }
    if (puVar2 == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)0x0;
    }
    else {
      puVar7 = (undefined8 *)puVar2[2];
      if (puVar7 == (undefined8 *)0x0) {
        puVar7 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar7 == puVar2) {
        *puVar7 = 0;
        puVar7 = (undefined8 *)puVar2[2];
        while (puVar3 = (undefined8 *)puVar7[1], (undefined8 *)puVar7[1] != (undefined8 *)0x0) {
          do {
            puVar7 = puVar3;
            puVar3 = (undefined8 *)*puVar7;
          } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
        }
      }
      else {
        puVar7[1] = 0;
        puVar7 = (undefined8 *)puVar2[2];
        puVar3 = (undefined8 *)*puVar7;
        while (puVar3 != (undefined8 *)0x0) {
          do {
            puVar7 = puVar3;
            puVar3 = (undefined8 *)*puVar7;
          } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
          puVar3 = (undefined8 *)puVar7[1];
        }
      }
      puVar3 = puVar2;
      if (param_2 != param_3) {
        do {
          puVar3 = puVar7;
          lVar9 = param_2[4];
          *(int *)(puVar2 + 4) = (int)lVar9;
          lVar10 = param_2[5];
          puVar2[6] = param_2[6];
          puVar2[5] = lVar10;
          puVar2[7] = param_2[7];
          plVar4 = (long *)*plVar6;
          plVar5 = plVar6;
          while (plVar8 = plVar5, plVar4 != (long *)0x0) {
            while (plVar5 = plVar4, (int)plVar5[4] <= (int)lVar9) {
              plVar4 = (long *)plVar5[1];
              if ((long *)plVar5[1] == (long *)0x0) {
                plVar8 = plVar5 + 1;
                goto LAB_00ffe668;
              }
            }
            plVar4 = (long *)*plVar5;
          }
LAB_00ffe668:
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = plVar5;
          *plVar8 = (long)puVar2;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar2 = (undefined8 *)*plVar8;
          }
          FUN_0068b434(param_1[1],puVar2);
          param_1[2] = param_1[2] + 1;
          if ((puVar3 == (undefined8 *)0x0) ||
             (puVar2 = (undefined8 *)puVar3[2], puVar2 == (undefined8 *)0x0)) {
            puVar7 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar2 == puVar3) {
            *puVar2 = 0;
            puVar7 = (undefined8 *)puVar3[2];
            while (puVar2 = (undefined8 *)puVar7[1], (undefined8 *)puVar7[1] != (undefined8 *)0x0) {
              do {
                puVar7 = puVar2;
                puVar2 = (undefined8 *)*puVar7;
              } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
            }
          }
          else {
            puVar2[1] = 0;
            puVar7 = (undefined8 *)puVar3[2];
            puVar2 = (undefined8 *)*puVar7;
            while (puVar2 != (undefined8 *)0x0) {
              do {
                puVar7 = puVar2;
                puVar2 = (undefined8 *)*puVar7;
              } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
              puVar2 = (undefined8 *)puVar7[1];
            }
          }
          plVar5 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar5 = param_2 + 2;
            bVar1 = *(long **)*plVar5 != param_2;
            param_2 = (long *)*plVar5;
            if (bVar1) {
              do {
                lVar9 = *plVar5;
                plVar5 = (long *)(lVar9 + 0x10);
                param_2 = (long *)*plVar5;
              } while (*param_2 != lVar9);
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
      if (puVar7 == (undefined8 *)0x0) goto LAB_00ffe794;
      puVar2 = (undefined8 *)puVar7[2];
      while (puVar3 = puVar2, puVar3 != (undefined8 *)0x0) {
        puVar7 = puVar3;
        puVar2 = (undefined8 *)puVar3[2];
      }
    }
    FUN_0068cfac(param_1,puVar7);
  }
LAB_00ffe794:
  if (param_2 != param_3) {
    do {
      puVar2 = (undefined8 *)FUN_0068b3fc(0x40);
      lVar9 = param_2[4];
      *(int *)(puVar2 + 4) = (int)lVar9;
      lVar11 = param_2[6];
      lVar10 = param_2[5];
      puVar2[7] = param_2[7];
      puVar2[6] = lVar11;
      puVar2[5] = lVar10;
      plVar5 = (long *)param_1[1];
      plVar6 = param_1 + 1;
      while (plVar4 = plVar6, plVar5 != (long *)0x0) {
        while (plVar6 = plVar5, (int)plVar6[4] <= (int)lVar9) {
          plVar5 = (long *)plVar6[1];
          if ((long *)plVar6[1] == (long *)0x0) {
            plVar4 = plVar6 + 1;
            goto LAB_00ffe814;
          }
        }
        plVar5 = (long *)*plVar6;
      }
LAB_00ffe814:
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = plVar6;
      *plVar4 = (long)puVar2;
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        puVar2 = (undefined8 *)*plVar4;
      }
      FUN_0068b434(param_1[1],puVar2);
      param_1[2] = param_1[2] + 1;
      plVar6 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar6 = param_2 + 2;
        plVar5 = (long *)*plVar6;
        if ((long *)*plVar5 != param_2) {
          do {
            lVar9 = *plVar6;
            plVar6 = (long *)(lVar9 + 0x10);
            plVar5 = (long *)*plVar6;
          } while (*plVar5 != lVar9);
        }
      }
      else {
        do {
          plVar5 = plVar6;
          plVar6 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      param_2 = plVar5;
    } while (plVar5 != param_3);
  }
  return;
}


// ==== 00ffe8c4  FUN_00ffe8c4  size=280

void FUN_00ffe8c4(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auStack_18 [8];
  
  switch(param_2) {
  case 0:
    uVar16 = param_4[1];
    uVar12 = *param_4;
    uVar8 = param_4[3];
    uVar4 = param_4[2];
    uVar17 = param_4[9];
    uVar13 = param_4[8];
    uVar9 = param_4[0xb];
    uVar5 = param_4[10];
    uVar28 = param_4[5];
    uVar26 = param_4[4];
    uVar23 = param_4[7];
    uVar20 = param_4[6];
    uVar18 = param_4[0x11];
    uVar14 = param_4[0x10];
    uVar10 = param_4[0x13];
    uVar6 = param_4[0x12];
    uVar29 = param_4[0xd];
    uVar27 = param_4[0xc];
    uVar24 = param_4[0xf];
    uVar21 = param_4[0xe];
    uVar2 = param_4[0x1a];
    uVar19 = param_4[0x17];
    uVar15 = param_4[0x16];
    uVar11 = param_4[0x19];
    uVar7 = param_4[0x18];
    uVar25 = param_4[0x15];
    uVar22 = param_4[0x14];
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00ffe940 to 00ffe94f has its CatchHandler @ 00ffe9dc */
    FUN_00f9b600(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    lVar3 = *param_3;
    *(undefined8 *)(lVar3 + 0x20) = uVar8;
    *(undefined8 *)(lVar3 + 0x18) = uVar4;
    *(undefined8 *)(lVar3 + 0x10) = uVar16;
    *(undefined8 *)(lVar3 + 8) = uVar12;
    *(undefined8 *)(lVar3 + 0x60) = uVar9;
    *(undefined8 *)(lVar3 + 0x58) = uVar5;
    *(undefined8 *)(lVar3 + 0x50) = uVar17;
    *(undefined8 *)(lVar3 + 0x48) = uVar13;
    *(undefined8 *)(lVar3 + 0x40) = uVar23;
    *(undefined8 *)(lVar3 + 0x38) = uVar20;
    *(undefined8 *)(lVar3 + 0x30) = uVar28;
    *(undefined8 *)(lVar3 + 0x28) = uVar26;
    *(undefined8 *)(lVar3 + 0xa0) = uVar10;
    *(undefined8 *)(lVar3 + 0x98) = uVar6;
    *(undefined8 *)(lVar3 + 0x90) = uVar18;
    *(undefined8 *)(lVar3 + 0x88) = uVar14;
    *(undefined8 *)(lVar3 + 0x80) = uVar24;
    *(undefined8 *)(lVar3 + 0x78) = uVar21;
    *(undefined8 *)(lVar3 + 0x70) = uVar29;
    *(undefined8 *)(lVar3 + 0x68) = uVar27;
    *(undefined8 *)(lVar3 + 0xd8) = uVar2;
    *(undefined8 *)(lVar3 + 0xd0) = uVar11;
    *(undefined8 *)(lVar3 + 200) = uVar7;
    *(undefined8 *)(lVar3 + 0xc0) = uVar19;
    *(undefined8 *)(lVar3 + 0xb8) = uVar15;
    *(undefined8 *)(lVar3 + 0xb0) = uVar25;
    *(undefined8 *)(lVar3 + 0xa8) = uVar22;
    *(int *)*param_3 = (int)param_3[1];
    return;
  case 1:
    FUN_00ffe9e0(param_3,param_4);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00ffe9e0  FUN_00ffe9e0  size=240

void FUN_00ffe9e0(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  ulong local_60;
  undefined8 uStack_58;
  void *local_50;
  long *local_48;
  long local_40;
  long local_38;
  undefined1 auStack_28 [8];
  
  FUN_01911874(&local_60);
  local_40 = 0;
  local_38 = 0;
  local_48 = &local_40;
                    /* try { // try from 00ffea1c to 00ffea23 has its CatchHandler @ 00ffead4 */
  FUN_00f9b4dc(&local_48,*(undefined8 *)(param_2 + 0x18),param_2 + 0x20);
  uVar1 = *(uint *)*param_1;
                    /* try { // try from 00ffea30 to 00ffea3f has its CatchHandler @ 00ffead0 */
  FUN_00f9b600(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,(uint *)*param_1 + 2,param_5,param_6,0,0)
  ;
  lVar2 = *param_1;
  *(void **)(lVar2 + 0x18) = local_50;
  *(undefined8 *)(lVar2 + 0x10) = uStack_58;
  *(ulong *)(lVar2 + 8) = local_60;
  uStack_58 = 0;
  local_50 = (void *)0x0;
  local_60 = 0;
  *(long **)(lVar2 + 0x20) = local_48;
  plVar3 = (long *)(lVar2 + 0x28);
  *plVar3 = local_40;
  *(long *)(lVar2 + 0x30) = local_38;
  if (local_38 == 0) {
    *(long **)(lVar2 + 0x20) = plVar3;
  }
  else {
    *(long **)(local_40 + 0x10) = plVar3;
    local_40 = 0;
    local_38 = 0;
    local_48 = &local_40;
  }
  *(int *)*param_1 = (int)param_1[1];
  FUN_0068cfac(&local_48,local_40);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00ffeafc  FUN_00ffeafc  size=280

undefined8 * FUN_00ffeafc(long *param_1)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  void *__s1;
  byte bVar3;
  int iVar4;
  long *plVar5;
  void *__s2;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *local_58 [3];
  
  FUN_00f9cc58(local_58);
  puVar6 = local_58[0];
  plVar5 = param_1 + 1;
  plVar7 = (long *)*plVar5;
  plVar8 = plVar5;
  if (plVar7 != (long *)0x0) {
    uVar2 = local_58[0][5];
    __s1 = (void *)local_58[0][6];
    if ((*(byte *)(local_58[0] + 4) & 1) == 0) {
      __s1 = (void *)((long)local_58[0] + 0x21);
      uVar2 = (ulong)(*(byte *)(local_58[0] + 4) >> 1);
    }
    do {
      while( true ) {
        plVar8 = plVar7;
        bVar3 = *(byte *)(plVar8 + 4);
        uVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar1 = plVar8[5];
        }
        __n = uVar1;
        if (uVar2 <= uVar1) {
          __n = uVar2;
        }
        if (__n == 0) break;
        __s2 = (void *)plVar8[6];
        if ((bVar3 & 1) == 0) {
          __s2 = (void *)((long)plVar8 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) break;
        if (-1 < iVar4) goto LAB_00ffeb4c;
LAB_00ffeba4:
        plVar5 = plVar8;
        plVar7 = (long *)*plVar8;
        if ((long *)*plVar8 == (long *)0x0) goto LAB_00ffebc0;
      }
      if (uVar2 < uVar1) goto LAB_00ffeba4;
LAB_00ffeb4c:
      plVar7 = (long *)plVar8[1];
    } while ((long *)plVar8[1] != (long *)0x0);
    plVar5 = plVar8 + 1;
  }
LAB_00ffebc0:
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = plVar8;
  *plVar5 = (long)puVar6;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar6 = (undefined8 *)*plVar5;
  }
  FUN_0068b434(param_1[1],puVar6);
  param_1[2] = param_1[2] + 1;
  return local_58[0];
}


// ==== 00ffec14  FUN_00ffec14  size=420

void FUN_00ffec14(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  uVar4 = param_2[3];
  uVar3 = param_2[2];
  param_1[4] = param_2[4];
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[2] = 0;
  FUN_00ffedb8(param_1 + 5,param_2 + 5);
  *(undefined4 *)(param_1 + 0x1d) = *(undefined4 *)(param_2 + 0x1d);
  uVar4 = param_2[0x1f];
  uVar3 = param_2[0x1e];
  param_1[0x20] = param_2[0x20];
  param_1[0x1f] = uVar4;
  param_1[0x1e] = uVar3;
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x1e] = 0;
  param_1[0x21] = param_2[0x21];
  lVar1 = param_2[0x22];
  param_1[0x22] = lVar1;
  lVar2 = param_2[0x23];
  param_1[0x23] = lVar2;
  if (lVar2 == 0) {
    param_1[0x21] = param_1 + 0x22;
  }
  else {
    *(undefined8 **)(lVar1 + 0x10) = param_1 + 0x22;
    param_2[0x22] = 0;
    param_2[0x23] = 0;
    param_2[0x21] = param_2 + 0x22;
  }
  param_1[0x24] = param_2[0x24];
  lVar1 = param_2[0x25];
  param_1[0x25] = lVar1;
  lVar2 = param_2[0x26];
  param_1[0x26] = lVar2;
  if (lVar2 == 0) {
    param_1[0x24] = param_1 + 0x25;
  }
  else {
    *(undefined8 **)(lVar1 + 0x10) = param_1 + 0x25;
    param_2[0x25] = 0;
    param_2[0x26] = 0;
    param_2[0x24] = param_2 + 0x25;
  }
  param_1[0x27] = param_2[0x27];
  lVar1 = param_2[0x28];
  param_1[0x28] = lVar1;
  lVar2 = param_2[0x29];
  param_1[0x29] = lVar2;
  if (lVar2 == 0) {
    param_1[0x27] = param_1 + 0x28;
  }
  else {
    *(undefined8 **)(lVar1 + 0x10) = param_1 + 0x28;
    param_2[0x28] = 0;
    param_2[0x29] = 0;
    param_2[0x27] = param_2 + 0x28;
  }
  param_1[0x2a] = param_2[0x2a];
  lVar1 = param_2[0x2b];
  param_1[0x2b] = lVar1;
  lVar2 = param_2[0x2c];
  param_1[0x2c] = lVar2;
  if (lVar2 == 0) {
    param_1[0x2a] = param_1 + 0x2b;
  }
  else {
    *(undefined8 **)(lVar1 + 0x10) = param_1 + 0x2b;
    param_2[0x2b] = 0;
    param_2[0x2c] = 0;
    param_2[0x2a] = param_2 + 0x2b;
  }
  param_1[0x2d] = param_2[0x2d];
  lVar1 = param_2[0x2e];
  param_1[0x2e] = lVar1;
  lVar2 = param_2[0x2f];
  param_1[0x2f] = lVar2;
  if (lVar2 != 0) {
    *(undefined8 **)(lVar1 + 0x10) = param_1 + 0x2e;
    param_2[0x2e] = 0;
    param_2[0x2f] = 0;
    param_2[0x2d] = param_2 + 0x2e;
    return;
  }
  param_1[0x2d] = param_1 + 0x2e;
  return;
}


// ==== 00ffedb8  FUN_00ffedb8  size=512

void FUN_00ffedb8(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_1 = *param_2;
  lVar1 = param_2[1];
  param_1[1] = lVar1;
  lVar2 = param_2[2];
  param_1[2] = lVar2;
  if (lVar2 == 0) {
    *param_1 = (long)(param_1 + 1);
  }
  else {
    *(long **)(lVar1 + 0x10) = param_1 + 1;
    param_2[1] = 0;
    *param_2 = (long)(param_2 + 1);
    param_2[2] = 0;
  }
  param_1[3] = param_2[3];
  lVar1 = param_2[4];
  param_1[4] = lVar1;
  lVar2 = param_2[5];
  param_1[5] = lVar2;
  if (lVar2 == 0) {
    param_1[3] = (long)(param_1 + 4);
  }
  else {
    *(long **)(lVar1 + 0x10) = param_1 + 4;
    param_2[4] = 0;
    param_2[3] = (long)(param_2 + 4);
    param_2[5] = 0;
  }
  param_1[6] = param_2[6];
  lVar1 = param_2[7];
  param_1[7] = lVar1;
  lVar2 = param_2[8];
  param_1[8] = lVar2;
  if (lVar2 == 0) {
    param_1[6] = (long)(param_1 + 7);
  }
  else {
    *(long **)(lVar1 + 0x10) = param_1 + 7;
    param_2[7] = 0;
    param_2[6] = (long)(param_2 + 7);
    param_2[8] = 0;
  }
  param_1[9] = param_2[9];
  lVar1 = param_2[10];
  param_1[10] = lVar1;
  lVar2 = param_2[0xb];
  param_1[0xb] = lVar2;
  if (lVar2 == 0) {
    param_1[9] = (long)(param_1 + 10);
  }
  else {
    *(long **)(lVar1 + 0x10) = param_1 + 10;
    param_2[10] = 0;
    param_2[9] = (long)(param_2 + 10);
    param_2[0xb] = 0;
  }
  param_1[0xc] = param_2[0xc];
  lVar1 = param_2[0xd];
  param_1[0xd] = lVar1;
  lVar2 = param_2[0xe];
  param_1[0xe] = lVar2;
  if (lVar2 == 0) {
    param_1[0xc] = (long)(param_1 + 0xd);
  }
  else {
    *(long **)(lVar1 + 0x10) = param_1 + 0xd;
    param_2[0xd] = 0;
    param_2[0xc] = (long)(param_2 + 0xd);
    param_2[0xe] = 0;
  }
  param_1[0xf] = param_2[0xf];
  lVar1 = param_2[0x10];
  param_1[0x10] = lVar1;
  lVar2 = param_2[0x11];
  param_1[0x11] = lVar2;
  if (lVar2 == 0) {
    param_1[0xf] = (long)(param_1 + 0x10);
  }
  else {
    *(long **)(lVar1 + 0x10) = param_1 + 0x10;
    param_2[0x10] = 0;
    param_2[0xf] = (long)(param_2 + 0x10);
    param_2[0x11] = 0;
  }
  param_1[0x12] = param_2[0x12];
  lVar1 = param_2[0x13];
  param_1[0x13] = lVar1;
  lVar2 = param_2[0x14];
  param_1[0x14] = lVar2;
  if (lVar2 == 0) {
    param_1[0x12] = (long)(param_1 + 0x13);
  }
  else {
    *(long **)(lVar1 + 0x10) = param_1 + 0x13;
    param_2[0x13] = 0;
    param_2[0x12] = (long)(param_2 + 0x13);
    param_2[0x14] = 0;
  }
  param_1[0x15] = param_2[0x15];
  lVar1 = param_2[0x16];
  param_1[0x16] = lVar1;
  lVar2 = param_2[0x17];
  param_1[0x17] = lVar2;
  if (lVar2 != 0) {
    *(long **)(lVar1 + 0x10) = param_1 + 0x16;
    param_2[0x16] = 0;
    param_2[0x15] = (long)(param_2 + 0x16);
    param_2[0x17] = 0;
    return;
  }
  param_1[0x15] = (long)(param_1 + 0x16);
  return;
}


// ==== 00ffefb8  FUN_00ffefb8  size=820

void FUN_00ffefb8(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  switch(param_2) {
  case 0:
  case 1:
  case 2:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    uVar2 = puVar1[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar2;
    param_4[10] = puVar1[10];
    return;
  case 3:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    uVar2 = puVar1[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar2;
    uVar2 = puVar1[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar2;
    uVar2 = puVar1[0xc];
    param_4[0xd] = puVar1[0xd];
    param_4[0xc] = uVar2;
    param_4[0xe] = puVar1[0xe];
    return;
  case 4:
  case 5:
  case 10:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    return;
  case 6:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    param_4[8] = puVar1[8];
    return;
  case 7:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    uVar2 = puVar1[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar2;
    uVar2 = puVar1[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar2;
    param_4[0xc] = puVar1[0xc];
    return;
  case 8:
  case 0xf:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    param_4[2] = puVar1[2];
    return;
  case 9:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    param_4[4] = puVar1[4];
    return;
  case 0xb:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    return;
  case 0xc:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    uVar2 = puVar1[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar2;
    uVar2 = puVar1[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar2;
    uVar2 = puVar1[0xc];
    param_4[0xd] = puVar1[0xd];
    param_4[0xc] = uVar2;
    return;
  case 0xd:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    uVar2 = puVar1[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar2;
    uVar2 = puVar1[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar2;
    return;
  case 0xe:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    uVar2 = puVar1[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar2;
    uVar2 = puVar1[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar2;
    uVar2 = puVar1[0xc];
    param_4[0xd] = puVar1[0xd];
    param_4[0xc] = uVar2;
    uVar2 = puVar1[0xe];
    param_4[0xf] = puVar1[0xf];
    param_4[0xe] = uVar2;
    uVar2 = puVar1[0x10];
    param_4[0x11] = puVar1[0x11];
    param_4[0x10] = uVar2;
    uVar2 = puVar1[0x12];
    param_4[0x13] = puVar1[0x13];
    param_4[0x12] = uVar2;
    uVar2 = puVar1[0x14];
    param_4[0x15] = puVar1[0x15];
    param_4[0x14] = uVar2;
    uVar2 = puVar1[0x16];
    param_4[0x17] = puVar1[0x17];
    param_4[0x16] = uVar2;
    uVar2 = puVar1[0x18];
    param_4[0x19] = puVar1[0x19];
    param_4[0x18] = uVar2;
    return;
  case 0x10:
    puVar1 = (undefined8 *)*param_3;
    uVar2 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar2;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    uVar2 = puVar1[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar2;
    uVar2 = puVar1[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar2;
    uVar2 = puVar1[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar2;
    uVar2 = puVar1[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar2;
    uVar2 = puVar1[0xc];
    param_4[0xd] = puVar1[0xd];
    param_4[0xc] = uVar2;
    uVar2 = puVar1[0xe];
    param_4[0xf] = puVar1[0xf];
    param_4[0xe] = uVar2;
    uVar2 = puVar1[0x10];
    param_4[0x11] = puVar1[0x11];
    param_4[0x10] = uVar2;
    uVar2 = puVar1[0x12];
    param_4[0x13] = puVar1[0x13];
    param_4[0x12] = uVar2;
    uVar2 = puVar1[0x14];
    param_4[0x15] = puVar1[0x15];
    param_4[0x14] = uVar2;
    uVar2 = puVar1[0x16];
    param_4[0x17] = puVar1[0x17];
    param_4[0x16] = uVar2;
    uVar2 = puVar1[0x18];
    param_4[0x19] = puVar1[0x19];
    param_4[0x18] = uVar2;
    uVar2 = puVar1[0x1a];
    param_4[0x1b] = puVar1[0x1b];
    param_4[0x1a] = uVar2;
    uVar2 = puVar1[0x1c];
    param_4[0x1d] = puVar1[0x1d];
    param_4[0x1c] = uVar2;
    param_4[0x1e] = puVar1[0x1e];
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00fff2ec  FUN_00fff2ec  size=1024

void FUN_00fff2ec(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long lVar2;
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
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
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
  
  switch(param_2) {
  case 0:
  case 1:
  case 2:
    uVar9 = param_4[1];
    uVar7 = *param_4;
    uVar5 = param_4[3];
    uVar3 = param_4[2];
    uVar1 = param_4[10];
    uVar10 = param_4[7];
    uVar8 = param_4[6];
    uVar6 = param_4[9];
    uVar4 = param_4[8];
    uVar12 = param_4[5];
    uVar11 = param_4[4];
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x18) = uVar9;
    *(undefined8 *)(lVar2 + 0x10) = uVar7;
    *(undefined8 *)(lVar2 + 0x28) = uVar5;
    *(undefined8 *)(lVar2 + 0x20) = uVar3;
    *(undefined8 *)(lVar2 + 0x60) = uVar1;
    *(undefined8 *)(lVar2 + 0x48) = uVar10;
    *(undefined8 *)(lVar2 + 0x40) = uVar8;
    *(undefined8 *)(lVar2 + 0x58) = uVar6;
    *(undefined8 *)(lVar2 + 0x50) = uVar4;
    *(undefined8 *)(lVar2 + 0x38) = uVar12;
    *(undefined8 *)(lVar2 + 0x30) = uVar11;
    break;
  case 3:
    uVar9 = param_4[5];
    uVar7 = param_4[4];
    uVar5 = param_4[7];
    uVar3 = param_4[6];
    uVar16 = param_4[1];
    uVar15 = *param_4;
    uVar13 = param_4[3];
    uVar11 = param_4[2];
    uVar1 = param_4[0xe];
    uVar10 = param_4[0xb];
    uVar8 = param_4[10];
    uVar6 = param_4[0xd];
    uVar4 = param_4[0xc];
    uVar14 = param_4[9];
    uVar12 = param_4[8];
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x38) = uVar9;
    *(undefined8 *)(lVar2 + 0x30) = uVar7;
    *(undefined8 *)(lVar2 + 0x48) = uVar5;
    *(undefined8 *)(lVar2 + 0x40) = uVar3;
    *(undefined8 *)(lVar2 + 0x18) = uVar16;
    *(undefined8 *)(lVar2 + 0x10) = uVar15;
    *(undefined8 *)(lVar2 + 0x28) = uVar13;
    *(undefined8 *)(lVar2 + 0x20) = uVar11;
    *(undefined8 *)(lVar2 + 0x80) = uVar1;
    *(undefined8 *)(lVar2 + 0x68) = uVar10;
    *(undefined8 *)(lVar2 + 0x60) = uVar8;
    *(undefined8 *)(lVar2 + 0x78) = uVar6;
    *(undefined8 *)(lVar2 + 0x70) = uVar4;
    *(undefined8 *)(lVar2 + 0x58) = uVar14;
    *(undefined8 *)(lVar2 + 0x50) = uVar12;
    break;
  case 4:
  case 5:
  case 10:
    uVar5 = param_4[5];
    uVar4 = param_4[4];
    uVar3 = param_4[7];
    uVar1 = param_4[6];
    uVar9 = param_4[1];
    uVar8 = *param_4;
    uVar7 = param_4[3];
    uVar6 = param_4[2];
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x38) = uVar5;
    *(undefined8 *)(lVar2 + 0x30) = uVar4;
    *(undefined8 *)(lVar2 + 0x48) = uVar3;
    *(undefined8 *)(lVar2 + 0x40) = uVar1;
    *(undefined8 *)(lVar2 + 0x18) = uVar9;
    *(undefined8 *)(lVar2 + 0x10) = uVar8;
    *(undefined8 *)(lVar2 + 0x28) = uVar7;
    *(undefined8 *)(lVar2 + 0x20) = uVar6;
    break;
  case 6:
    uVar5 = param_4[1];
    uVar3 = *param_4;
    uVar10 = param_4[3];
    uVar9 = param_4[2];
    uVar1 = param_4[8];
    uVar8 = param_4[5];
    uVar7 = param_4[4];
    uVar6 = param_4[7];
    uVar4 = param_4[6];
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x18) = uVar5;
    *(undefined8 *)(lVar2 + 0x10) = uVar3;
    *(undefined8 *)(lVar2 + 0x28) = uVar10;
    *(undefined8 *)(lVar2 + 0x20) = uVar9;
    *(undefined8 *)(lVar2 + 0x50) = uVar1;
    *(undefined8 *)(lVar2 + 0x38) = uVar8;
    *(undefined8 *)(lVar2 + 0x30) = uVar7;
    *(undefined8 *)(lVar2 + 0x48) = uVar6;
    *(undefined8 *)(lVar2 + 0x40) = uVar4;
    break;
  case 7:
    uVar9 = param_4[3];
    uVar7 = param_4[2];
    uVar5 = param_4[5];
    uVar3 = param_4[4];
    uVar13 = param_4[1];
    uVar11 = *param_4;
    uVar1 = param_4[0xc];
    uVar10 = param_4[9];
    uVar8 = param_4[8];
    uVar6 = param_4[0xb];
    uVar4 = param_4[10];
    uVar14 = param_4[7];
    uVar12 = param_4[6];
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x28) = uVar9;
    *(undefined8 *)(lVar2 + 0x20) = uVar7;
    *(undefined8 *)(lVar2 + 0x38) = uVar5;
    *(undefined8 *)(lVar2 + 0x30) = uVar3;
    *(undefined8 *)(lVar2 + 0x18) = uVar13;
    *(undefined8 *)(lVar2 + 0x10) = uVar11;
    *(undefined8 *)(lVar2 + 0x70) = uVar1;
    *(undefined8 *)(lVar2 + 0x58) = uVar10;
    *(undefined8 *)(lVar2 + 0x50) = uVar8;
    *(undefined8 *)(lVar2 + 0x68) = uVar6;
    *(undefined8 *)(lVar2 + 0x60) = uVar4;
    *(undefined8 *)(lVar2 + 0x48) = uVar14;
    *(undefined8 *)(lVar2 + 0x40) = uVar12;
    break;
  case 8:
  case 0xf:
    uVar1 = param_4[2];
    uVar4 = param_4[1];
    uVar3 = *param_4;
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x18) = uVar4;
    *(undefined8 *)(lVar2 + 0x10) = uVar3;
    *(undefined8 *)(lVar2 + 0x20) = uVar1;
    break;
  case 9:
    uVar1 = param_4[4];
    uVar6 = param_4[1];
    uVar5 = *param_4;
    uVar4 = param_4[3];
    uVar3 = param_4[2];
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x18) = uVar6;
    *(undefined8 *)(lVar2 + 0x10) = uVar5;
    *(undefined8 *)(lVar2 + 0x28) = uVar4;
    *(undefined8 *)(lVar2 + 0x20) = uVar3;
    *(undefined8 *)(lVar2 + 0x30) = uVar1;
    break;
  case 0xb:
    uVar5 = param_4[1];
    uVar4 = *param_4;
    uVar3 = param_4[3];
    uVar1 = param_4[2];
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x18) = uVar5;
    *(undefined8 *)(lVar2 + 0x10) = uVar4;
    *(undefined8 *)(lVar2 + 0x28) = uVar3;
    *(undefined8 *)(lVar2 + 0x20) = uVar1;
    break;
  case 0xc:
    uVar8 = param_4[3];
    uVar6 = param_4[2];
    uVar4 = param_4[5];
    uVar1 = param_4[4];
    uVar12 = param_4[1];
    uVar10 = *param_4;
    uVar9 = param_4[0xb];
    uVar7 = param_4[10];
    uVar5 = param_4[0xd];
    uVar3 = param_4[0xc];
    uVar15 = param_4[7];
    uVar14 = param_4[6];
    uVar13 = param_4[9];
    uVar11 = param_4[8];
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x28) = uVar8;
    *(undefined8 *)(lVar2 + 0x20) = uVar6;
    *(undefined8 *)(lVar2 + 0x38) = uVar4;
    *(undefined8 *)(lVar2 + 0x30) = uVar1;
    *(undefined8 *)(lVar2 + 0x18) = uVar12;
    *(undefined8 *)(lVar2 + 0x10) = uVar10;
    *(undefined8 *)(lVar2 + 0x68) = uVar9;
    *(undefined8 *)(lVar2 + 0x60) = uVar7;
    *(undefined8 *)(lVar2 + 0x78) = uVar5;
    *(undefined8 *)(lVar2 + 0x70) = uVar3;
    *(undefined8 *)(lVar2 + 0x48) = uVar15;
    *(undefined8 *)(lVar2 + 0x40) = uVar14;
    *(undefined8 *)(lVar2 + 0x58) = uVar13;
    *(undefined8 *)(lVar2 + 0x50) = uVar11;
    break;
  case 0xd:
    uVar8 = param_4[1];
    uVar6 = *param_4;
    uVar4 = param_4[3];
    uVar1 = param_4[2];
    uVar9 = param_4[9];
    uVar7 = param_4[8];
    uVar5 = param_4[0xb];
    uVar3 = param_4[10];
    uVar13 = param_4[5];
    uVar12 = param_4[4];
    uVar11 = param_4[7];
    uVar10 = param_4[6];
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x18) = uVar8;
    *(undefined8 *)(lVar2 + 0x10) = uVar6;
    *(undefined8 *)(lVar2 + 0x28) = uVar4;
    *(undefined8 *)(lVar2 + 0x20) = uVar1;
    *(undefined8 *)(lVar2 + 0x58) = uVar9;
    *(undefined8 *)(lVar2 + 0x50) = uVar7;
    *(undefined8 *)(lVar2 + 0x68) = uVar5;
    *(undefined8 *)(lVar2 + 0x60) = uVar3;
    *(undefined8 *)(lVar2 + 0x38) = uVar13;
    *(undefined8 *)(lVar2 + 0x30) = uVar12;
    *(undefined8 *)(lVar2 + 0x48) = uVar11;
    *(undefined8 *)(lVar2 + 0x40) = uVar10;
    break;
  case 0xe:
    uVar6 = param_4[1];
    uVar1 = *param_4;
    uVar25 = param_4[3];
    uVar19 = param_4[2];
    uVar13 = param_4[7];
    uVar10 = param_4[6];
    uVar7 = param_4[9];
    uVar3 = param_4[8];
    uVar20 = param_4[5];
    uVar16 = param_4[4];
    uVar14 = param_4[0xf];
    uVar11 = param_4[0xe];
    uVar8 = param_4[0x11];
    uVar4 = param_4[0x10];
    uVar26 = param_4[0xb];
    uVar23 = param_4[10];
    uVar21 = param_4[0xd];
    uVar17 = param_4[0xc];
    uVar15 = param_4[0x17];
    uVar12 = param_4[0x16];
    uVar9 = param_4[0x19];
    uVar5 = param_4[0x18];
    uVar29 = param_4[0x13];
    uVar24 = param_4[0x12];
    uVar22 = param_4[0x15];
    uVar18 = param_4[0x14];
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x18) = uVar6;
    *(undefined8 *)(lVar2 + 0x10) = uVar1;
    *(undefined8 *)(lVar2 + 0x28) = uVar25;
    *(undefined8 *)(lVar2 + 0x20) = uVar19;
    *(undefined8 *)(lVar2 + 0x48) = uVar13;
    *(undefined8 *)(lVar2 + 0x40) = uVar10;
    *(undefined8 *)(lVar2 + 0x58) = uVar7;
    *(undefined8 *)(lVar2 + 0x50) = uVar3;
    *(undefined8 *)(lVar2 + 0x38) = uVar20;
    *(undefined8 *)(lVar2 + 0x30) = uVar16;
    *(undefined8 *)(lVar2 + 0x88) = uVar14;
    *(undefined8 *)(lVar2 + 0x80) = uVar11;
    *(undefined8 *)(lVar2 + 0x98) = uVar8;
    *(undefined8 *)(lVar2 + 0x90) = uVar4;
    *(undefined8 *)(lVar2 + 0x68) = uVar26;
    *(undefined8 *)(lVar2 + 0x60) = uVar23;
    *(undefined8 *)(lVar2 + 0x78) = uVar21;
    *(undefined8 *)(lVar2 + 0x70) = uVar17;
    *(undefined8 *)(lVar2 + 200) = uVar15;
    *(undefined8 *)(lVar2 + 0xc0) = uVar12;
    *(undefined8 *)(lVar2 + 0xd8) = uVar9;
    *(undefined8 *)(lVar2 + 0xd0) = uVar5;
    *(undefined8 *)(lVar2 + 0xa8) = uVar29;
    *(undefined8 *)(lVar2 + 0xa0) = uVar24;
    *(undefined8 *)(lVar2 + 0xb8) = uVar22;
    *(undefined8 *)(lVar2 + 0xb0) = uVar18;
    break;
  case 0x10:
    uVar15 = param_4[5];
    uVar11 = param_4[4];
    uVar7 = param_4[7];
    uVar3 = param_4[6];
    uVar30 = param_4[1];
    uVar29 = *param_4;
    uVar23 = param_4[3];
    uVar20 = param_4[2];
    uVar16 = param_4[0xd];
    uVar12 = param_4[0xc];
    uVar8 = param_4[0xf];
    uVar4 = param_4[0xe];
    uVar31 = param_4[9];
    uVar27 = param_4[8];
    uVar24 = param_4[0xb];
    uVar21 = param_4[10];
    uVar17 = param_4[0x15];
    uVar13 = param_4[0x14];
    uVar9 = param_4[0x17];
    uVar5 = param_4[0x16];
    uVar32 = param_4[0x11];
    uVar28 = param_4[0x10];
    uVar25 = param_4[0x13];
    uVar22 = param_4[0x12];
    uVar1 = param_4[0x1e];
    uVar18 = param_4[0x1b];
    uVar14 = param_4[0x1a];
    uVar10 = param_4[0x1d];
    uVar6 = param_4[0x1c];
    uVar26 = param_4[0x19];
    uVar19 = param_4[0x18];
    FUN_00f50a84(*param_3);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x38) = uVar15;
    *(undefined8 *)(lVar2 + 0x30) = uVar11;
    *(undefined8 *)(lVar2 + 0x48) = uVar7;
    *(undefined8 *)(lVar2 + 0x40) = uVar3;
    *(undefined8 *)(lVar2 + 0x18) = uVar30;
    *(undefined8 *)(lVar2 + 0x10) = uVar29;
    *(undefined8 *)(lVar2 + 0x28) = uVar23;
    *(undefined8 *)(lVar2 + 0x20) = uVar20;
    *(undefined8 *)(lVar2 + 0x78) = uVar16;
    *(undefined8 *)(lVar2 + 0x70) = uVar12;
    *(undefined8 *)(lVar2 + 0x88) = uVar8;
    *(undefined8 *)(lVar2 + 0x80) = uVar4;
    *(undefined8 *)(lVar2 + 0x58) = uVar31;
    *(undefined8 *)(lVar2 + 0x50) = uVar27;
    *(undefined8 *)(lVar2 + 0x68) = uVar24;
    *(undefined8 *)(lVar2 + 0x60) = uVar21;
    *(undefined8 *)(lVar2 + 0xb8) = uVar17;
    *(undefined8 *)(lVar2 + 0xb0) = uVar13;
    *(undefined8 *)(lVar2 + 200) = uVar9;
    *(undefined8 *)(lVar2 + 0xc0) = uVar5;
    *(undefined8 *)(lVar2 + 0x98) = uVar32;
    *(undefined8 *)(lVar2 + 0x90) = uVar28;
    *(undefined8 *)(lVar2 + 0xa8) = uVar25;
    *(undefined8 *)(lVar2 + 0xa0) = uVar22;
    *(undefined8 *)(lVar2 + 0x100) = uVar1;
    *(undefined8 *)(lVar2 + 0xe8) = uVar18;
    *(undefined8 *)(lVar2 + 0xe0) = uVar14;
    *(undefined8 *)(lVar2 + 0xf8) = uVar10;
    *(undefined8 *)(lVar2 + 0xf0) = uVar6;
    *(undefined8 *)(lVar2 + 0xd8) = uVar26;
    *(undefined8 *)(lVar2 + 0xd0) = uVar19;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  *(int *)*param_3 = (int)param_3[1];
  return;
}


