// module-hand part 11 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0080ecd8  FUN_0080ecd8  [none]
//   00811630  FUN_00811630  [none]
//   00811bc4  FUN_00811bc4  [none]
//   00811f80  FUN_00811f80  [none]
//   00812180  FUN_00812180  [none]
//   00812b14  FUN_00812b14  [none]
//   00812c24  FUN_00812c24  [none]
//   00812db4  FUN_00812db4  [none]
//   00812ecc  FUN_00812ecc  [none]
//   00813008  FUN_00813008  [none]
//   008140ac  FUN_008140ac  [none]
//   00815344  FUN_00815344  [none]
//   00815500  FUN_00815500  [none]
//   008158fc  FUN_008158fc  [none]
//   00815a50  FUN_00815a50  [none]
//   00815b94  FUN_00815b94  [none]
//   00815d28  FUN_00815d28  [none]
//   00815e28  FUN_00815e28  [none]
//   00815f90  FUN_00815f90  [none]

// ==== 0080ecd8  FUN_0080ecd8  size=8644

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0080ecd8(long param_1,void **param_2,undefined8 *param_3,undefined8 *param_4,undefined8 *param_5
            ,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  size_t __n;
  size_t sVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  uint uVar10;
  undefined8 *puVar11;
  bool bVar12;
  byte bVar13;
  int iVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 uVar21;
  void *pvVar22;
  char *__s2;
  float *pfVar23;
  float *pfVar24;
  char *pcVar25;
  void *pvVar26;
  undefined4 uVar27;
  void **ppvVar28;
  undefined8 *puVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  void **in_stack_fffffffffffff680;
  undefined8 in_stack_fffffffffffff688;
  undefined4 uVar50;
  undefined8 local_950;
  undefined8 local_948;
  undefined8 local_940;
  undefined8 local_938;
  long local_930;
  long local_928;
  void *local_900;
  void *pvStack_8f8;
  void *local_8f0;
  void *pvStack_8e8;
  void *local_8e0;
  void *local_8d8;
  void *local_8d0;
  undefined8 uStack_8c8;
  void *local_8c0;
  void *local_8b8;
  void *local_8b0;
  undefined8 uStack_8a8;
  void *local_820;
  void *pvStack_818;
  undefined8 local_810;
  void *local_800;
  void *pvStack_7f8;
  undefined8 local_7f0;
  void *local_7e0;
  long lStack_7d8;
  undefined8 local_7d0;
  void *local_7c8;
  long lStack_7c0;
  undefined8 local_7b8;
  void *local_7b0;
  void *local_7a8;
  undefined8 uStack_7a0;
  void *local_798;
  void *local_790;
  undefined8 uStack_788;
  void *local_780;
  undefined8 uStack_778;
  undefined8 local_770;
  undefined8 uStack_768;
  undefined8 local_760;
  undefined8 uStack_758;
  void *pvStack_750;
  void *pvStack_748;
  float local_740;
  undefined1 auStack_73c [4];
  undefined8 *local_738;
  undefined8 *local_730;
  long *local_720;
  long *local_718;
  long *local_710;
  long *local_708;
  long *local_700;
  long *local_6f8;
  void *local_6f0;
  undefined4 uStack_6e8;
  undefined2 uStack_6e4;
  undefined2 uStack_6e2;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 local_6d8;
  undefined4 uStack_6d4;
  float fStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  void *pvStack_6c0;
  void *pvStack_6b8;
  undefined8 *local_6b0;
  undefined8 *local_6a8;
  undefined8 *local_6a0;
  undefined8 *local_698;
  undefined8 *local_690;
  undefined8 *local_688;
  void *local_680;
  long local_678;
  undefined8 local_670;
  void *local_668;
  long local_660;
  undefined8 local_658;
  void *local_650;
  void *pvStack_648;
  void *pvStack_640;
  void *pvStack_638;
  void *local_630;
  void *pvStack_628;
  void *pvStack_620;
  void *pvStack_618;
  byte local_610 [16];
  void *local_600;
  undefined8 local_5d0;
  byte local_5c8 [8];
  ulong local_5c0;
  void *local_5b8;
  undefined1 auStack_5b0 [64];
  void *local_570 [8];
  void *local_530;
  undefined8 local_528;
  undefined4 local_520;
  long local_518;
  long local_510;
  long local_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  void *local_4f0;
  undefined8 uStack_4e8;
  void *local_4e0;
  void *pvStack_4d8;
  void *local_4d0;
  void *pvStack_4c8;
  void *local_4c0;
  void *pvStack_4b8;
  void *local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  float fStack_498;
  undefined4 uStack_494;
  float local_490;
  float fStack_48c;
  float fStack_488;
  void *pvStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  uint local_450;
  undefined4 uStack_44c;
  char cStack_448;
  undefined2 uStack_447;
  undefined1 uStack_445;
  undefined4 uStack_444;
  float fStack_440;
  undefined4 uStack_43c;
  float fStack_438;
  undefined4 uStack_434;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  void *pvStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 *local_3e8;
  undefined8 *local_3e0;
  undefined8 *local_3d8;
  undefined1 auStack_3d0 [64];
  void *local_390;
  void *local_388;
  float local_378;
  undefined8 local_374;
  float local_368;
  float local_364;
  undefined8 local_360;
  byte local_358 [8];
  ulong local_350;
  void *local_348;
  undefined8 local_340;
  byte local_338 [8];
  ulong local_330;
  void *local_328;
  void *local_320;
  undefined8 local_318;
  float local_310;
  long local_308;
  long local_300;
  long local_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  float local_2e0 [4];
  float local_2d0;
  undefined8 local_2c8;
  void *local_280;
  undefined4 local_278;
  undefined8 local_270;
  undefined4 local_268;
  undefined8 local_260;
  float local_258;
  void *local_240;
  undefined4 local_238;
  undefined8 local_230;
  undefined4 local_228;
  undefined8 local_220;
  float local_218;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0 [2];
  undefined8 local_1b8;
  undefined1 local_1b0;
  void *local_190;
  undefined4 uStack_188;
  undefined2 uStack_184;
  undefined2 uStack_182;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined8 uStack_168;
  void *local_160;
  void *pvStack_158;
  uint local_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  float local_140;
  undefined4 uStack_13c;
  float fStack_138;
  undefined4 uStack_134;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  uint local_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  undefined4 uStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  long local_a8;
  
  lVar6 = tpidr_el0;
  local_a8 = *(long *)(lVar6 + 0x28);
  local_1c0[0] = 0x4000c;
  local_1b8 = 0x7ffffffe;
  local_1b0 = 0;
  FUN_00f16a28(local_1c0);
  pfVar23 = (float *)(param_1 + 0x738);
  uVar15 = FUN_00784bdc(pfVar23,local_2e0);
  pfVar24 = local_2e0;
  if ((uVar15 & 1) == 0) {
    pfVar24 = pfVar23;
  }
  uStack_1d8 = *(undefined8 *)(pfVar24 + 10);
  local_1e0 = *(undefined8 *)(pfVar24 + 8);
  uStack_1c8 = *(undefined8 *)(pfVar24 + 0xe);
  local_1d0 = *(undefined8 *)(pfVar24 + 0xc);
  uStack_1f8 = *(undefined8 *)(pfVar24 + 2);
  local_200 = *(undefined8 *)pfVar24;
  uStack_1e8 = *(undefined8 *)(pfVar24 + 6);
  local_1f0 = *(undefined8 *)(pfVar24 + 4);
  lVar1 = param_1 + 0x448;
                    /* try { // try from 0080ed84 to 0080ed9b has its CatchHandler @ 008114e0 */
  uVar16 = FUN_00827cdc(lVar1);
  FUN_00782d74(local_2e0,&local_200,uVar16);
  uVar15 = FUN_007fd6ac(pfVar23,local_2e0,&local_240);
  if ((uVar15 & 1) != 0) {
    lVar2 = param_1 + 0x5b8;
                    /* try { // try from 0080edb4 to 0080edcb has its CatchHandler @ 008114dc */
    uVar16 = FUN_00827cdc(lVar2);
    FUN_00782d74(&local_450,&local_200,uVar16);
    uVar15 = FUN_007fd6ac(pfVar23,&local_450,&local_280);
    if ((uVar15 & 1) != 0) {
      fVar41 = *(float *)(param_1 + 0xc4) * 224.0;
                    /* try { // try from 0080edf0 to 0080ee0b has its CatchHandler @ 008113ec */
      FUN_017cf4ac(*(undefined4 *)(param_1 + 200),0x42e00000,fVar41,local_2e0,0xe0,0xe0);
      local_318 = 0;
      local_320 = (void *)0x0;
      local_310 = 0.0;
      local_2f8 = 0;
      uStack_430._4_4_ = 0.0;
      uStack_428._0_4_ = 0.0;
      uStack_430._0_4_ = 0.0;
      fStack_438 = 0.0;
      uStack_434 = 0;
      fStack_440 = 0.0;
      uStack_43c = 0;
      cStack_448 = 0;
      uStack_447 = 0;
      uStack_445 = 0;
      uStack_444 = 0;
      local_450 = 0;
      uStack_44c = 0;
      local_308 = 0;
      local_300 = 0;
                    /* try { // try from 0080ee38 to 0080ee3f has its CatchHandler @ 008113d8 */
      local_308 = FUN_0068b3fc(0x30);
      lVar18 = local_308 + 0x30;
      local_300 = local_308;
      local_2f8 = lVar18;
      FUN_0185b8b4(local_308,&local_450,5);
                    /* try { // try from 0080ee60 to 0080ee67 has its CatchHandler @ 008113d4 */
      local_300 = lVar18;
      FUN_0185bb80(&local_450);
      uStack_2e8 = 0xffefffffffffffff;
      local_2f0 = 0xffefffffffffffff;
                    /* try { // try from 0080ee74 to 0080ee8b has its CatchHandler @ 008114c8 */
      uVar16 = FUN_007c4c04(lVar1);
      uVar17 = FUN_00827ccc(lVar1);
      local_450 = (uint)local_240;
      uStack_44c = (undefined4)((ulong)local_240 >> 0x20);
      cStack_448 = (char)local_238;
      uStack_447 = (undefined2)((uint)local_238 >> 8);
      uStack_445 = (undefined1)((uint)local_238 >> 0x18);
      uStack_444 = (undefined4)local_230;
      fStack_440 = (float)((ulong)local_230 >> 0x20);
      uStack_43c = local_228;
      fStack_438 = (float)local_220;
      uStack_434 = (undefined4)((ulong)local_220 >> 0x20);
      uStack_430._0_4_ = local_218;
                    /* try { // try from 0080eebc to 0080eed7 has its CatchHandler @ 008113d0 */
      uVar15 = FUN_00ead56c(uVar16,uVar17,&local_450,local_2e0,&local_320,0,8);
      if ((uVar15 & 1) == 0) {
        uVar27 = 0;
      }
      else {
                    /* try { // try from 0080eedc to 0080eee7 has its CatchHandler @ 008114c8 */
        uVar16 = FUN_00820d18();
        uVar15 = FUN_0185a7ec(uVar16,100);
        if ((uVar15 & 1) != 0) {
                    /* try { // try from 0080eeec to 0080eeff has its CatchHandler @ 00811178 */
          FUN_0185bcac(&local_150,&local_320,2);
          fVar30 = *(float *)(param_1 + 0x758);
          fVar43 = *(float *)(param_1 + 0x738);
          fVar45 = *(float *)(param_1 + 0x748);
          fVar44 = *(float *)(param_1 + 0x73c);
          fVar31 = *(float *)(param_1 + 0x768);
          fVar46 = *(float *)(param_1 + 0x74c);
          fVar49 = *(float *)(param_1 + 0x740);
          fVar42 = *(float *)(param_1 + 0x750);
          fVar32 = *(float *)(param_1 + 0x75c);
          fVar48 = *(float *)(param_1 + 0x760);
          fVar47 = *(float *)(param_1 + 0x770);
          fVar33 = *(float *)(param_1 + 0x76c);
                    /* try { // try from 0080ef40 to 0080ef53 has its CatchHandler @ 008112a4 */
          uVar16 = FUN_00827cdc(lVar1);
          FUN_00782d74(&local_f0,uVar16,&local_240);
          fVar31 = fVar31 + ((fVar43 + fVar45 * 0.0 * 0.0) - fVar30);
          fVar47 = fVar47 + ((fVar49 + fVar42 * 0.0 * 0.0) - fVar48);
          uStack_494 = uStack_d4;
          fVar33 = fVar33 + ((fVar44 + fVar46 * 0.0 * 0.0) - fVar32);
          uStack_4a8 = (void *)CONCAT44(uStack_e4,uStack_e8);
          local_4b0 = (void *)CONCAT44(uStack_ec,local_f0);
          local_4a0 = CONCAT44(-fStack_dc,-local_e0);
          fStack_498 = -fStack_d8;
          local_490 = -local_d0;
          fStack_48c = -fStack_cc;
          fStack_488 = -fStack_c8;
          ppvVar28 = (void **)&local_450;
          uVar15 = FUN_00784bdc(&local_4b0,&local_450);
          if ((uVar15 & 1) == 0) {
            pfVar23 = (float *)&local_4a0;
            pfVar24 = &local_490;
            ppvVar28 = &local_4b0;
            fVar30 = (float)uStack_4a8;
            fVar32 = fStack_498;
          }
          else {
            pfVar23 = &fStack_440;
            pfVar24 = (float *)&uStack_430;
            fVar30 = (float)CONCAT13(uStack_445,CONCAT21(uStack_447,cStack_448));
            fVar32 = fStack_438;
          }
          fVar30 = 1.0 / (fVar47 + *(float *)(ppvVar28 + 5) * (fVar33 + fVar32 * fVar31 * fVar30) +
                         *(float *)(ppvVar28 + 7));
          local_190 = (void *)CONCAT44((float)((ulong)local_2c8 >> 0x20) +
                                       ((float)((ulong)*ppvVar28 >> 0x20) * fVar31 +
                                        (float)((ulong)*(undefined8 *)pfVar23 >> 0x20) * fVar33 +
                                        (float)((ulong)*(undefined8 *)pfVar24 >> 0x20) * fVar47 +
                                       (float)((ulong)ppvVar28[6] >> 0x20)) * fVar30 * local_2d0,
                                       (float)local_2c8 +
                                       (SUB84(*ppvVar28,0) * fVar31 +
                                        (float)*(undefined8 *)pfVar23 * fVar33 +
                                        (float)*(undefined8 *)pfVar24 * fVar47 +
                                       SUB84(ppvVar28[6],0)) * fVar30 * local_2e0[0]);
                    /* try { // try from 0080f0ac to 0080f103 has its CatchHandler @ 008113fc */
          uVar16 = FUN_0178e3bc(0x101010103000b);
          FUN_0081de24(&local_150,&local_190,uVar16);
          uVar16 = FUN_0178e2b8(0x101010103000b);
          FUN_0081e3f4(&local_150,&local_190,uVar16);
          uVar16 = FUN_00820d18();
          FUN_0185a90c(uVar16,100,&local_150);
          FUN_0185c458(&local_150);
        }
        local_450 = CONCAT31((int3)s_DETECTION_003b1553._0_8_,0x12);
        uStack_44c = SUB84(s_DETECTION_003b1553._0_8_,3);
        cStack_448 = SUB81(s_DETECTION_003b1553._0_8_,7);
        uStack_447 = 0x4e;
                    /* try { // try from 0080f12c to 0080f147 has its CatchHandler @ 008113bc */
        local_340 = FUN_00820d18();
        FUN_01911874(local_338,&local_450);
                    /* try { // try from 0080f14c to 0080f153 has its CatchHandler @ 0081128c */
        FUN_0185a728(local_340,local_338);
        if ((local_450 & 1) != 0) {
          free((void *)CONCAT44(uStack_43c,fStack_440));
        }
        local_450 = 0x4152460e;
        uStack_44c = 0x415f454d;
        cStack_448 = 0;
                    /* try { // try from 0080f188 to 0080f1a7 has its CatchHandler @ 008113a8 */
        local_360 = FUN_00820d18();
        FUN_01911874(local_358,&local_450);
                    /* try { // try from 0080f1ac to 0080f1b3 has its CatchHandler @ 00811274 */
        FUN_0185a728(local_360,local_358);
        if ((local_450 & 1) != 0) {
          free((void *)CONCAT44(uStack_43c,fStack_440));
        }
                    /* try { // try from 0080f1d0 to 0080f1eb has its CatchHandler @ 0081126c */
        FUN_00eec630(0x3cf5c28f,*(undefined8 *)(param_1 + 0x168),&local_364,&local_368,0);
        fVar31 = local_364;
        fVar30 = local_368;
        pfVar23 = *(float **)(param_1 + 0x180);
        pfVar24 = *(float **)(param_1 + 0x188);
        if (pfVar23 == pfVar24) {
          local_374 = 0;
          fVar32 = 0.0;
          fVar33 = 0.0;
          fVar47 = 0.0;
          local_378 = 0.0;
        }
        else {
          fVar32 = *pfVar23;
          fVar44 = (float)*(undefined8 *)(pfVar23 + 1);
          fVar49 = (float)*(undefined8 *)(pfVar23 + 4);
          fVar45 = (float)((ulong)*(undefined8 *)(pfVar23 + 1) >> 0x20);
          fVar39 = (float)((ulong)*(undefined8 *)(pfVar23 + 4) >> 0x20);
          fVar38 = fVar49 - fVar44;
          fVar40 = fVar39 - fVar45;
          fVar42 = (float)*(undefined8 *)(pfVar23 + 10);
          fVar47 = fVar42 - fVar44;
          fVar43 = (float)((ulong)*(undefined8 *)(pfVar23 + 10) >> 0x20);
          fVar46 = fVar43 - fVar45;
          fVar48 = pfVar23[3] - fVar32;
          fVar33 = pfVar23[9] - fVar32;
          uVar16 = NEON_fmov(0x3e800000,4);
          local_378 = (fVar32 + pfVar23[3] + pfVar23[6] + pfVar23[9]) * 0.25;
          fVar47 = SQRT(fVar33 + fVar33 * fVar47 * fVar47 + fVar46 * fVar46);
          fVar33 = SQRT(fVar48 + fVar48 * fVar38 * fVar38 + fVar40 * fVar40);
          local_374 = CONCAT44((fVar45 + fVar39 +
                                (float)((ulong)*(undefined8 *)(pfVar23 + 7) >> 0x20) + fVar43) *
                               (float)((ulong)uVar16 >> 0x20),
                               (fVar44 + fVar49 + (float)*(undefined8 *)(pfVar23 + 7) + fVar42) *
                               (float)uVar16);
          fVar32 = fVar47 / fVar33;
        }
        uVar16 = *(undefined8 *)(param_1 + 0x890);
                    /* try { // try from 0080f2ac to 0080f2b7 has its CatchHandler @ 00811264 */
        FUN_0185bba8(auStack_3d0,&local_320);
                    /* try { // try from 0080f2b8 to 0080f2cb has its CatchHandler @ 00811254 */
        FUN_00867838(&local_390,uVar16,auStack_3d0,0);
        FUN_0185c458(auStack_3d0);
        if (local_390 == local_388) {
          uVar27 = 0;
          uStack_128 = CONCAT44(uStack_128._4_4_,(float)uStack_128);
        }
        else {
          FUN_00823cd8();
          pvVar22 = local_390;
                    /* try { // try from 0080f2f0 to 0080f2f7 has its CatchHandler @ 00811190 */
          FUN_00812b14(&local_450);
          uVar10 = local_450;
          bVar13 = *(byte *)(param_1 + 0x148);
          uVar15 = (ulong)(bVar13 >> 1);
          __n = uVar15;
          if ((bVar13 & 1) != 0) {
            __n = *(size_t *)(param_1 + 0x150);
          }
          sVar4 = (ulong)((byte)local_450 >> 1);
          if ((local_450 & 1) != 0) {
            sVar4 = CONCAT44(uStack_444,CONCAT13(uStack_445,CONCAT21(uStack_447,cStack_448)));
          }
          if (__n == sVar4) {
            pvVar26 = *(void **)(param_1 + 0x158);
            if ((bVar13 & 1) == 0) {
              pvVar26 = (void *)(param_1 + 0x149);
            }
            __s2 = (char *)((ulong)&local_450 | 1);
            if ((local_450 & 1) != 0) {
              __s2 = (char *)CONCAT44(uStack_43c,fStack_440);
            }
            if ((bVar13 & 1) == 0) {
              if (__n == 0) {
LAB_0080f3b4:
                bVar12 = true;
              }
              else {
                pcVar25 = (char *)(param_1 + 0x149);
                do {
                  bVar12 = *pcVar25 == *__s2;
                  if (!bVar12) break;
                  uVar15 = uVar15 - 1;
                  pcVar25 = pcVar25 + 1;
                  __s2 = __s2 + 1;
                } while (uVar15 != 0);
              }
            }
            else {
              if (__n == 0) goto LAB_0080f3b4;
              iVar14 = memcmp(pvVar26,__s2,__n);
              bVar12 = iVar14 == 0;
            }
          }
          else {
            bVar12 = false;
          }
          if ((uVar10 & 1) != 0) {
            free((void *)CONCAT44(uStack_43c,fStack_440));
          }
          if (bVar12) {
                    /* try { // try from 0080f3c8 to 0080f3db has its CatchHandler @ 00811300 */
            FUN_00eaeab8(pvVar22);
          }
          uVar16 = FUN_00820d18();
          uVar15 = FUN_0185a7ec(uVar16,0x6c);
          if ((uVar15 & 1) != 0) {
            cStack_448 = 0;
            uStack_447 = 0;
            uStack_445 = 0;
            uStack_444 = 0;
            local_450 = 0;
            uStack_44c = 0;
            fStack_440 = 0.0;
            uStack_428._0_4_ = 0.0;
            uStack_428._4_4_ = 0;
            fStack_48c = 0.0;
            fStack_488 = 0.0;
            local_490 = 0.0;
            fStack_498 = 0.0;
            uStack_494 = 0;
            local_4a0 = 0;
            uStack_4a8 = (void *)0x0;
            local_4b0 = (void *)0x0;
            fStack_438 = 0.0;
            uStack_434 = 0;
            uStack_430._0_4_ = 0.0;
            uStack_430._4_4_ = 0.0;
                    /* try { // try from 0080f420 to 0080f427 has its CatchHandler @ 0081107c */
            lVar18 = FUN_0068b3fc(0x30);
            uStack_430._0_4_ = (float)lVar18;
            uStack_430._4_4_ = (float)((ulong)lVar18 >> 0x20);
            fStack_438 = (float)uStack_430;
            uStack_434 = uStack_430._4_4_;
            uStack_428 = lVar18 + 0x30;
            FUN_0185b8b4(lVar18,&local_4b0,5);
                    /* try { // try from 0080f448 to 0080f44f has its CatchHandler @ 00811078 */
            uStack_430 = lVar18 + 0x30;
            FUN_0185bb80(&local_4b0);
            local_4a0 = NEON_fmov(0x3f800000,4);
            local_4b0 = (void *)CONCAT35(local_4b0._5_3_,0xff00000000);
            uStack_418 = 0xffefffffffffffff;
            local_420 = 0xffefffffffffffff;
            uStack_148 = 0x103000b;
            uStack_144 = 0x10101;
            local_140 = local_310;
            uVar15 = (ulong)uStack_4a8 >> 0x20;
            uStack_4a8 = (void *)CONCAT44((uint)uVar15 & 0xffff0000,0x3f800000);
            local_150 = (uint)local_320;
            uStack_14c = (undefined4)((ulong)local_320 >> 0x20);
            fStack_498 = 1.0;
                    /* try { // try from 0080f494 to 0080f4af has its CatchHandler @ 00811070 */
            FUN_0179d4c0(&local_320,&local_150,&local_450,1,0,&local_4b0);
                    /* try { // try from 0080f4b0 to 0080f4bf has its CatchHandler @ 00811068 */
            FUN_00812c24(&local_4b0,4,pvVar22);
            pvVar26 = local_4b0;
                    /* try { // try from 0080f4c4 to 0080f4ef has its CatchHandler @ 00811188 */
            uVar16 = FUN_0178e714(0x101010103000b);
            FUN_0081b668(&local_450,pvVar26,4,uVar16,1);
                    /* try { // try from 0080f4f4 to 0080f4ff has its CatchHandler @ 00811060 */
            FUN_00812c24(&local_150,4,(long)pvVar22 + 0x20);
            uVar16 = CONCAT44(uStack_14c,local_150);
                    /* try { // try from 0080f504 to 0080f53f has its CatchHandler @ 008112b4 */
            uVar17 = FUN_0178e93c(0x101010103000b);
            FUN_0081b668(&local_450,uVar16,4,uVar17,1);
            uVar16 = FUN_00820d18();
            FUN_0185a90c(uVar16,0x6c,&local_450);
            if ((void *)CONCAT44(uStack_14c,local_150) != (void *)0x0) {
              uStack_148 = local_150;
              uStack_144 = uStack_14c;
              free((void *)CONCAT44(uStack_14c,local_150));
            }
            if (local_4b0 != (void *)0x0) {
              uStack_4a8 = local_4b0;
              free(local_4b0);
            }
            FUN_0185c458(&local_450);
          }
          local_3e0 = (undefined8 *)0x0;
          local_3e8 = (undefined8 *)0x0;
          local_3d8 = (undefined8 *)0x0;
          puVar3 = (undefined8 *)(param_1 + 0x168);
          if ((DAT_019b95c0 & 1) == 0) {
            iVar14 = FUN_0192134c(&DAT_019b95c0);
            if (iVar14 != 0) {
              DAT_019b962c = 0;
              DAT_019b95f8 = DAT_00418018;
              DAT_019b9634 = 0x3f800000;
              DAT_019b9608 = DAT_00417f68;
              DAT_019b9610 = 0xbf7fffff;
              DAT_019b9624 = 0;
              DAT_019b9600 = 0;
              DAT_019b9618 = DAT_00417f70;
              DAT_019b9620 = 0x33800000;
              FUN_01921464(&DAT_019b95c0);
            }
          }
          local_f0 = local_f0 & 0xffffff00;
          fVar30 = fVar30 / fVar31;
          if ((pfVar23 == pfVar24) || (*(byte *)(param_1 + 0xa20) == 0)) {
            *(byte *)(param_1 + 0xa20) = *(byte *)(param_1 + 0xa20) ^ 1;
                    /* try { // try from 0080f68c to 0080f69b has its CatchHandler @ 00811058 */
            FUN_00812c24(&local_190,4,pvVar22);
            lVar18 = CONCAT26(uStack_182,CONCAT24(uStack_184,uStack_188)) - (long)local_190;
            if ((lVar18 == -8) || ((local_190 == (void *)0x0 && (lVar18 != 0)))) goto LAB_00810e2c;
                    /* try { // try from 0080f6c4 to 0080f6d3 has its CatchHandler @ 0081104c */
            FUN_00eadf54(&local_150,local_368,fVar30,lVar18 >> 3,local_190,local_2e0);
            uStack_4a8 = (void *)CONCAT44(uStack_144,uStack_148);
            local_4b0 = (void *)CONCAT44(uStack_14c,local_150);
            local_4a0 = CONCAT44(uStack_13c,local_140);
            fStack_498 = fStack_138;
            uStack_494 = uStack_134;
            fStack_488 = (float)uStack_128;
            local_490 = (float)local_130;
            fStack_48c = local_130._4_4_;
            pvStack_468 = pvStack_108;
            uStack_458 = uStack_f8;
            local_460 = local_100;
            local_4f0 = (void *)0x0;
            uStack_4e8 = (void *)((ulong)uStack_4e8._4_4_ << 0x20);
                    /* try { // try from 0080f710 to 0080f72f has its CatchHandler @ 00811048 */
            FUN_00eaeb04(&local_150,0x40400000,*(undefined4 *)(param_1 + 0xd8),
                         *(undefined4 *)(param_1 + 0xdc),&local_190,local_2e0,&local_4b0,puVar3,
                         &local_4f0);
            if ((char)local_f0 == '\0') {
              if ((local_150 & 0xff) != 0) {
                local_f0 = CONCAT31(local_f0._1_3_,1);
                goto LAB_0080f830;
              }
            }
            else if ((local_150 & 0xff) == 0) {
              local_f0 = (uint)local_f0._1_3_ << 8;
            }
            else {
LAB_0080f830:
              local_e0 = local_140;
              uStack_e4 = uStack_144;
              uStack_e8 = uStack_148;
              uStack_ec = uStack_14c;
              puVar29 = (undefined8 *)((ulong)&local_f0 | 4);
                    /* try { // try from 0080f83c to 0080f84f has its CatchHandler @ 00810ff8 */
              FUN_00eae1cc(&local_150,local_368,fVar30,local_2e0,puVar29);
              if (local_3e0 < local_3d8) {
                uVar21 = puVar29[4];
                uVar17 = puVar29[7];
                uVar16 = puVar29[6];
                uVar37 = puVar29[1];
                uVar36 = *puVar29;
                uVar35 = puVar29[3];
                uVar34 = puVar29[2];
                local_3e0[5] = puVar29[5];
                local_3e0[4] = uVar21;
                local_3e0[7] = uVar17;
                local_3e0[6] = uVar16;
                local_3e0[1] = uVar37;
                *local_3e0 = uVar36;
                local_3e0[3] = uVar35;
                local_3e0[2] = uVar34;
                local_3e0[9] = CONCAT44(uStack_144,uStack_148);
                local_3e0[8] = CONCAT44(uStack_14c,local_150);
                local_3e0[10] = CONCAT44(uStack_13c,local_140);
                local_3e0 = local_3e0 + 0xb;
              }
              else {
                    /* try { // try from 0080f8b0 to 0080f8bf has its CatchHandler @ 00810f58 */
                FUN_008258f8(&local_3e8,puVar29,&local_150);
                if ((void *)CONCAT44(uStack_14c,local_150) != (void *)0x0) {
                  uStack_148 = local_150;
                  uStack_144 = uStack_14c;
                  free((void *)CONCAT44(uStack_14c,local_150));
                }
              }
            }
            local_4f0 = (void *)0x0;
            uStack_4e8 = (void *)((ulong)uStack_4e8 & 0xffffffff00000000);
                    /* try { // try from 0080f968 to 0080f97f has its CatchHandler @ 00811130 */
            FUN_00eae63c(&local_150,local_368,fVar30,local_364,*(undefined4 *)(param_1 + 0xd8),
                         *(undefined4 *)(param_1 + 0xdc),3,&pvStack_468,local_2e0,&local_4f0);
            puVar29 = local_3e0;
            if ((void *)CONCAT44(uStack_10c,local_110) == pvStack_108) {
LAB_0080fabc:
              bVar12 = true;
            }
            else {
              if (local_3e0 == local_3d8) {
                    /* try { // try from 0080fa7c to 0080fa87 has its CatchHandler @ 00810f78 */
                FUN_00825c68(&local_3e8,&local_150);
              }
              else {
                    /* try { // try from 0080f9a8 to 0080f9b7 has its CatchHandler @ 00810fd4 */
                FUN_00825b18(&local_3d8,local_3e0,&local_150);
                local_3e0 = puVar29 + 0xb;
              }
              if ((ulong)(((long)local_3e0 - (long)local_3e8 >> 3) * 0x2e8ba2e8ba2e8ba3) < 2)
              goto LAB_0080fabc;
              bVar12 = false;
            }
            pvVar22 = (void *)CONCAT44(uStack_10c,local_110);
            if (pvVar22 != (void *)0x0) {
              pvStack_108 = pvVar22;
              free(pvVar22);
            }
            if (bVar12) {
              local_4f0 = (void *)0x0;
              uStack_4e8 = (void *)((ulong)uStack_4e8 & 0xffffffff00000000);
                    /* try { // try from 0080faf0 to 0080fb07 has its CatchHandler @ 00811130 */
              FUN_00eae63c(&local_150,local_368,fVar30,local_364,*(undefined4 *)(param_1 + 0xd8),
                           *(undefined4 *)(param_1 + 0xdc),1,&fStack_498,local_2e0,&local_4f0);
              puVar29 = local_3e0;
              if ((void *)CONCAT44(uStack_10c,local_110) != pvStack_108) {
                if (local_3e0 == local_3d8) {
                    /* try { // try from 0080fb54 to 0080fb5f has its CatchHandler @ 00810f78 */
                  FUN_00825c68(&local_3e8,&local_150);
                  goto LAB_0080fb60;
                }
                    /* try { // try from 0080fb28 to 0080fb37 has its CatchHandler @ 00810fd4 */
                FUN_00825b18(&local_3d8,local_3e0,&local_150);
LAB_0080fb38:
                local_3e0 = puVar29 + 0xb;
              }
              goto LAB_0080fb60;
            }
          }
          else {
            *(undefined1 *)(param_1 + 0xa20) = 0;
                    /* try { // try from 0080f5b0 to 0080f5bb has its CatchHandler @ 0081105c */
            FUN_00812c24(&local_190,4,(long)pvVar22 + 0x20);
            lVar18 = CONCAT26(uStack_182,CONCAT24(uStack_184,uStack_188)) - (long)local_190;
            if ((lVar18 == -8) || ((local_190 == (void *)0x0 && (lVar18 != 0)))) {
LAB_00810e2c:
                    /* WARNING: Subroutine does not return */
              FUN_0068cbd4();
            }
                    /* try { // try from 0080f5e0 to 0080f5f3 has its CatchHandler @ 00811054 */
            FUN_00eadf54(&local_150,fVar47,fVar33,lVar18 >> 3,local_190,local_2e0);
            uStack_418 = CONCAT44(uStack_114,uStack_118);
            local_420 = CONCAT44(uStack_11c,local_120);
            cStack_448 = (char)uStack_148;
            uStack_447 = (undefined2)(uStack_148 >> 8);
            uStack_445 = (undefined1)(uStack_148 >> 0x18);
            uStack_444 = uStack_144;
            local_450 = local_150;
            uStack_44c = uStack_14c;
            fStack_438 = fStack_138;
            uStack_434 = uStack_134;
            fStack_440 = local_140;
            uStack_43c = uStack_13c;
            uStack_428._0_4_ = (float)uStack_128;
            uStack_428._4_4_ = uStack_128._4_4_;
            uStack_430._0_4_ = (float)local_130;
            uStack_430._4_4_ = local_130._4_4_;
            pvStack_408 = pvStack_108;
            uStack_3f8 = uStack_f8;
            local_400 = local_100;
                    /* try { // try from 0080f62c to 0080f647 has its CatchHandler @ 00811050 */
            FUN_00eaeb04(&local_150,0x40400000,*(undefined4 *)(param_1 + 0xd8),
                         *(undefined4 *)(param_1 + 0xdc),&local_190,local_2e0,&local_450,
                         param_1 + 0x180,&local_378);
            if ((char)local_f0 == '\0') {
              if ((local_150 & 0xff) != 0) {
                local_f0 = CONCAT31(local_f0._1_3_,1);
                goto LAB_0080f7a0;
              }
            }
            else if ((local_150 & 0xff) == 0) {
              local_f0 = (uint)local_f0._1_3_ << 8;
            }
            else {
LAB_0080f7a0:
              local_e0 = local_140;
              uStack_e4 = uStack_144;
              uStack_e8 = uStack_148;
              uStack_ec = uStack_14c;
              puVar29 = (undefined8 *)((ulong)&local_f0 | 4);
                    /* try { // try from 0080f7ac to 0080f7bf has its CatchHandler @ 00810ffc */
              FUN_00eae1cc(&local_150,local_368,fVar30,local_2e0,puVar29);
              if (local_3e0 < local_3d8) {
                uVar21 = puVar29[4];
                uVar17 = puVar29[7];
                uVar16 = puVar29[6];
                uVar37 = puVar29[1];
                uVar36 = *puVar29;
                uVar35 = puVar29[3];
                uVar34 = puVar29[2];
                local_3e0[5] = puVar29[5];
                local_3e0[4] = uVar21;
                local_3e0[7] = uVar17;
                local_3e0[6] = uVar16;
                local_3e0[1] = uVar37;
                *local_3e0 = uVar36;
                local_3e0[3] = uVar35;
                local_3e0[2] = uVar34;
                local_3e0[9] = CONCAT44(uStack_144,uStack_148);
                local_3e0[8] = CONCAT44(uStack_14c,local_150);
                local_3e0[10] = CONCAT44(uStack_13c,local_140);
                local_3e0 = local_3e0 + 0xb;
              }
              else {
                    /* try { // try from 0080f88c to 0080f89b has its CatchHandler @ 00810f5c */
                FUN_008258f8(&local_3e8,puVar29,&local_150);
                if ((void *)CONCAT44(uStack_14c,local_150) != (void *)0x0) {
                  uStack_148 = local_150;
                  uStack_144 = uStack_14c;
                  free((void *)CONCAT44(uStack_14c,local_150));
                }
              }
            }
                    /* try { // try from 0080f8e8 to 0080f903 has its CatchHandler @ 00811134 */
            FUN_00eae63c(&local_150,local_368,fVar30,fVar32,*(undefined4 *)(param_1 + 0xd8),
                         *(undefined4 *)(param_1 + 0xdc),3,&pvStack_408,local_2e0,&local_378);
            puVar29 = local_3e0;
            if ((void *)CONCAT44(uStack_10c,local_110) == pvStack_108) {
LAB_0080fa04:
              bVar12 = true;
            }
            else {
              if (local_3e0 == local_3d8) {
                    /* try { // try from 0080f9c4 to 0080f9cf has its CatchHandler @ 00810f7c */
                FUN_00825c68(&local_3e8,&local_150);
              }
              else {
                    /* try { // try from 0080f92c to 0080f93b has its CatchHandler @ 00810fd8 */
                FUN_00825b18(&local_3d8,local_3e0,&local_150);
                local_3e0 = puVar29 + 0xb;
              }
              if ((ulong)(((long)local_3e0 - (long)local_3e8 >> 3) * 0x2e8ba2e8ba2e8ba3) < 2)
              goto LAB_0080fa04;
              bVar12 = false;
            }
            pvVar22 = (void *)CONCAT44(uStack_10c,local_110);
            if (pvVar22 != (void *)0x0) {
              pvStack_108 = pvVar22;
              free(pvVar22);
            }
            if (bVar12) {
                    /* try { // try from 0080fa2c to 0080fa47 has its CatchHandler @ 00811134 */
              FUN_00eae63c(&local_150,local_368,fVar30,fVar32,*(undefined4 *)(param_1 + 0xd8),
                           *(undefined4 *)(param_1 + 0xdc),1,&fStack_438,local_2e0,&local_378);
              puVar29 = local_3e0;
              if ((void *)CONCAT44(uStack_10c,local_110) != pvStack_108) {
                if (local_3e0 != local_3d8) {
                    /* try { // try from 0080fa68 to 0080fa77 has its CatchHandler @ 00810fd8 */
                  FUN_00825b18(&local_3d8,local_3e0,&local_150);
                  goto LAB_0080fb38;
                }
                    /* try { // try from 0080fb44 to 0080fb4f has its CatchHandler @ 00810f7c */
                FUN_00825c68(&local_3e8,&local_150);
              }
LAB_0080fb60:
              if ((void *)CONCAT44(uStack_10c,local_110) != (void *)0x0) {
                free((void *)CONCAT44(uStack_10c,local_110));
              }
            }
          }
          if (local_190 != (void *)0x0) {
            uStack_188 = SUB84(local_190,0);
            uStack_184 = (undefined2)((ulong)local_190 >> 0x20);
            uStack_182 = (undefined2)((ulong)local_190 >> 0x30);
            free(local_190);
          }
                    /* try { // try from 0080fb80 to 0080fb8b has its CatchHandler @ 008112ac */
          uVar16 = FUN_00820d18();
          uVar15 = FUN_0185a7ec(uVar16,0x6d);
          lVar18 = CONCAT44(uStack_128._4_4_,(float)uStack_128);
          if ((uVar15 & 1) != 0) {
            uStack_148 = 0;
            uStack_144 = 0;
            local_150 = 0;
            uStack_14c = 0;
            local_140 = 0.0;
            uStack_128._0_4_ = 0.0;
            uStack_128._4_4_ = 0;
            uStack_170._4_4_ = 0;
            uStack_168._0_4_ = 0;
            uStack_170._0_4_ = 0.0;
            uStack_178 = 0;
            uStack_174 = 0;
            uStack_180 = 0;
            uStack_17c = 0;
            uStack_188 = 0;
            uStack_184 = 0;
            uStack_182 = 0;
            local_190 = (void *)0x0;
            fStack_138 = 0.0;
            uStack_134 = 0;
            local_130._0_4_ = 0.0;
            local_130._4_4_ = 0.0;
                    /* try { // try from 0080fbb8 to 0080fbbf has its CatchHandler @ 00811034 */
            lVar18 = FUN_0068b3fc(0x30);
            local_130._0_4_ = (float)lVar18;
            local_130._4_4_ = (float)((ulong)lVar18 >> 0x20);
            fStack_138 = (float)local_130;
            uStack_134 = local_130._4_4_;
            uStack_128 = lVar18 + 0x30;
            FUN_0185b8b4(lVar18,&local_190,5);
                    /* try { // try from 0080fbe0 to 0080fbe7 has its CatchHandler @ 00811030 */
            local_130 = lVar18 + 0x30;
            FUN_0185bb80(&local_190);
            uVar16 = NEON_fmov(0x3f800000,4);
            uStack_180 = (undefined4)uVar16;
            uStack_17c = (undefined4)((ulong)uVar16 >> 0x20);
            local_190 = (void *)CONCAT35(local_190._5_3_,0xff00000000);
            uStack_118 = 0xffffffff;
            uStack_114 = 0xffefffff;
            local_120 = 0xffffffff;
            uStack_11c = 0xffefffff;
            uStack_4e8 = (void *)0x101010103000b;
            local_4e0 = (void *)CONCAT44(local_4e0._4_4_,local_310);
            uStack_184 = 0;
            uStack_188 = 0x3f800000;
            local_4f0 = local_320;
            uStack_178 = 0x3f800000;
                    /* try { // try from 0080fc2c to 0080fc47 has its CatchHandler @ 0081102c */
            FUN_0179d4c0(&local_320,&local_4f0,&local_150,1,0,&local_190);
            puVar29 = local_3e8;
            puVar19 = local_3e0;
            if (local_390 != local_388) {
              lVar18 = (long)local_388 - (long)local_390;
              pvVar22 = local_390;
              do {
                    /* try { // try from 0080fc6c to 0080fc7b has its CatchHandler @ 008114d4 */
                FUN_00812c24(&local_190,4,pvVar22);
                pvVar26 = local_190;
                    /* try { // try from 0080fc80 to 0080fd03 has its CatchHandler @ 0081150c */
                uVar16 = FUN_0178e2b8(0x101010103000b);
                FUN_008205d4(&local_150,pvVar26,uVar16);
                pvVar26 = local_190;
                uVar16 = FUN_0178e714(0x101010103000b);
                FUN_008205d4(&local_150,(long)pvVar26 + 8,uVar16);
                pvVar26 = local_190;
                lVar5 = CONCAT26(uStack_182,CONCAT24(uStack_184,uStack_188));
                uVar16 = FUN_0178e7ec(0x101010103000b);
                FUN_0081b668(&local_150,pvVar26,lVar5 - (long)pvVar26 >> 3,uVar16,1);
                    /* try { // try from 0080fd08 to 0080fd13 has its CatchHandler @ 008114d0 */
                FUN_00812c24(&local_4f0,4,(long)pvVar22 + 0x20);
                pvVar7 = uStack_4e8;
                pvVar26 = local_4f0;
                    /* try { // try from 0080fd1c to 0080fd9b has its CatchHandler @ 008114f0 */
                uVar16 = FUN_0178e93c(0x101010103000b);
                FUN_0081b668(&local_150,pvVar26,(long)pvVar7 - (long)pvVar26 >> 3,uVar16,1);
                pvVar26 = local_4f0;
                uVar16 = FUN_0178e2b8(0x101010103000b);
                FUN_008205d4(&local_150,pvVar26,uVar16);
                pvVar26 = local_4f0;
                uVar16 = FUN_0178e714(0x101010103000b);
                FUN_008205d4(&local_150,(long)pvVar26 + 8,uVar16);
                if (local_4f0 != (void *)0x0) {
                  uStack_4e8 = local_4f0;
                  free(local_4f0);
                }
                if (local_190 != (void *)0x0) {
                  uStack_188 = SUB84(local_190,0);
                  uStack_184 = (undefined2)((ulong)local_190 >> 0x20);
                  uStack_182 = (undefined2)((ulong)local_190 >> 0x30);
                  free(local_190);
                }
                lVar18 = lVar18 + -0x44;
                pvVar22 = (void *)((long)pvVar22 + 0x44);
                puVar29 = local_3e8;
                puVar19 = local_3e0;
              } while (lVar18 != 0);
            }
            for (; puVar11 = local_3e0, puVar29 != local_3e0; puVar29 = puVar29 + 0xb) {
              lVar18 = puVar29[8];
              lVar5 = puVar29[9];
              local_3e0 = puVar19;
                    /* try { // try from 0080fdd4 to 0080fe53 has its CatchHandler @ 008114e8 */
              uVar16 = FUN_0178e714(0x101010103000b);
              FUN_0081b668(&local_150,lVar18,lVar5 - lVar18 >> 3,uVar16,1);
              uVar17 = puVar29[8];
              uVar16 = FUN_0178e2b8(0x101010103000b);
              FUN_00817400(&local_150,uVar17,uVar16);
              lVar18 = puVar29[8];
              uVar16 = FUN_0178e714(0x101010103000b);
              FUN_00817400(&local_150,lVar18 + 8,uVar16);
              puVar19 = local_3e0;
              local_3e0 = puVar11;
            }
            local_3e0 = puVar19;
                    /* try { // try from 0080fe60 to 0080fe6f has its CatchHandler @ 0081117c */
            uVar16 = FUN_00820d18();
            FUN_0185a90c(uVar16,0x6d,&local_150);
            FUN_0185c458(&local_150);
            lVar18 = uStack_128;
          }
          uStack_128._4_4_ = (undefined4)((ulong)lVar18 >> 0x20);
          if (local_3e8 == local_3e0) {
            uVar27 = 0;
          }
          else {
            local_528 = 0;
            local_530 = (void *)0x0;
            local_520 = 0;
            local_508 = 0;
            pvStack_4b8 = (void *)0x0;
            local_4c0 = (void *)0x0;
            pvStack_4c8 = (void *)0x0;
            local_4d0 = (void *)0x0;
            pvStack_4d8 = (void *)0x0;
            local_4e0 = (void *)0x0;
            uStack_4e8 = (void *)0x0;
            local_4f0 = (void *)0x0;
            local_130._4_4_ = 0.0;
            uStack_128._0_4_ = 0.0;
            local_130._0_4_ = 0.0;
            fStack_138 = 0.0;
            uStack_134 = 0;
            local_140 = 0.0;
            uStack_13c = 0;
            uStack_148 = 0;
            uStack_144 = 0;
            local_150 = 0;
            uStack_14c = 0;
            local_518 = 0;
            local_510 = 0;
                    /* try { // try from 0080fec4 to 0080fecb has its CatchHandler @ 008110a0 */
            local_518 = FUN_0068b3fc(0x30);
            lVar18 = local_518 + 0x30;
            local_510 = local_518;
            local_508 = lVar18;
            FUN_0185b8b4(local_518,&local_150,5);
                    /* try { // try from 0080feec to 0080fef3 has its CatchHandler @ 0081109c */
            local_510 = lVar18;
            FUN_0185bb80(&local_150);
            uStack_4f8 = 0xffefffffffffffff;
            local_500 = 0xffefffffffffffff;
                    /* try { // try from 0080ff04 to 0080ff37 has its CatchHandler @ 008112e8 */
            FUN_017cf4ac(*(undefined4 *)(param_1 + 200),0x42e00000,fVar41,&local_150,0xe0,0xe0);
            uVar16 = FUN_007c4c04(lVar2);
            uVar17 = FUN_00827ccc(lVar2);
            local_190 = local_280;
            uStack_188 = local_278;
            uStack_184 = (undefined2)local_270;
            uStack_182 = (undefined2)((ulong)local_270 >> 0x10);
            uStack_180 = (undefined4)((ulong)local_270 >> 0x20);
            uStack_17c = local_268;
            uStack_178 = (undefined4)local_260;
            uStack_174 = (undefined4)((ulong)local_260 >> 0x20);
            uStack_170._0_4_ = local_258;
                    /* try { // try from 0080ff68 to 0080ff83 has its CatchHandler @ 00811098 */
            uVar15 = FUN_00ead56c(uVar16,uVar17,&local_190,&local_150,&local_530,0,8);
            if ((uVar15 & 1) == 0) {
              local_8f0 = (void *)0x0;
              local_8c0 = (void *)0x0;
              local_8b8 = (void *)0x0;
              local_8d0 = (void *)0x0;
              local_8b0 = (void *)0x0;
              local_900 = (void *)0x0;
              uVar27 = 0;
            }
            else {
                    /* try { // try from 0080ff88 to 0080ff93 has its CatchHandler @ 008112e8 */
              uVar16 = FUN_00820d18();
              uVar15 = FUN_0185a7ec(uVar16,0x65);
              if ((uVar15 & 1) != 0) {
                    /* try { // try from 0080ff98 to 0080ffa7 has its CatchHandler @ 00810ff4 */
                uVar16 = FUN_00820d18();
                FUN_0185aa78(uVar16,0x65,&local_530);
              }
                    /* try { // try from 0080ffa8 to 0080ffbb has its CatchHandler @ 00811094 */
              uVar16 = FUN_00827cdc(lVar1);
              FUN_00782d74(local_570,uVar16,&local_240);
                    /* try { // try from 0080ffbc to 0080ffcf has its CatchHandler @ 00811090 */
              uVar16 = FUN_00827cdc(lVar2);
              FUN_00782d74(auStack_5b0,uVar16,&local_280);
              if (local_3e0 == local_3e8) {
                uStack_8a8 = 0;
                local_8b0 = (void *)0x0;
                uStack_8c8 = 0;
                local_8d0 = (void *)0x0;
                local_948 = 0;
                local_940 = 0;
                local_8e0 = (void *)0x0;
                local_8d8 = (void *)0x0;
                local_938 = 0;
                local_930 = 0;
                local_928 = 0;
                local_8c0 = (void *)0x0;
                local_8b8 = (void *)0x0;
                local_950 = 0;
                pvStack_8f8 = (void *)0x0;
                local_900 = (void *)0x0;
                pvStack_8e8 = (void *)0x0;
                local_8f0 = (void *)0x0;
              }
              else {
                uStack_8a8 = 0;
                local_8b0 = (void *)0x0;
                uVar15 = 0;
                uVar16 = NEON_fmov(0x3f800000,4);
                uStack_8c8 = 0;
                local_8d0 = (void *)0x0;
                local_948 = 0;
                local_940 = 0;
                local_8e0 = (void *)0x0;
                local_8d8 = (void *)0x0;
                local_938 = 0;
                local_930 = 0;
                local_928 = 0;
                local_8c0 = (void *)0x0;
                local_8b8 = (void *)0x0;
                local_950 = 0;
                pvStack_8f8 = (void *)0x0;
                local_900 = (void *)0x0;
                pvStack_8e8 = (void *)0x0;
                local_8f0 = (void *)0x0;
                do {
                    /* try { // try from 00810074 to 0081007f has its CatchHandler @ 008113a0 */
                  puVar29 = local_3e8;
                  FUN_0185e96c(local_610,uVar15);
                    /* try { // try from 00810080 to 00810093 has its CatchHandler @ 00811390 */
                  puVar19 = (undefined8 *)FUN_019120fc(local_610,0,"CANDIDATE_");
                  uVar17 = puVar19[1];
                  local_190 = (void *)*puVar19;
                  uStack_180 = (undefined4)puVar19[2];
                  uStack_17c = (undefined4)((ulong)puVar19[2] >> 0x20);
                  uStack_188 = (undefined4)uVar17;
                  uStack_184 = (undefined2)((ulong)uVar17 >> 0x20);
                  uStack_182 = (undefined2)((ulong)uVar17 >> 0x30);
                  puVar19[1] = 0;
                  puVar19[2] = 0;
                  *puVar19 = 0;
                    /* try { // try from 008100ac to 008100bf has its CatchHandler @ 0081140c */
                  local_5d0 = FUN_00820d18();
                  FUN_01911874(local_5c8,&local_190);
                    /* try { // try from 008100c4 to 008100cb has its CatchHandler @ 0081135c */
                  FUN_0185a728(local_5d0,local_5c8);
                  if (((ulong)local_190 & 1) != 0) {
                    free((void *)CONCAT44(uStack_17c,uStack_180));
                  }
                  if ((local_610[0] & 1) != 0) {
                    free(local_600);
                  }
                  uVar20 = FUN_00784bdc(local_570,&local_190);
                  ppvVar28 = &local_190;
                  if ((uVar20 & 1) == 0) {
                    ppvVar28 = local_570;
                  }
                  pvStack_628 = ppvVar28[5];
                  local_630 = ppvVar28[4];
                  pvStack_618 = ppvVar28[7];
                  pvStack_620 = ppvVar28[6];
                  pvStack_648 = ppvVar28[1];
                  local_650 = *ppvVar28;
                  pvStack_638 = ppvVar28[3];
                  pvStack_640 = ppvVar28[2];
                    /* try { // try from 00810120 to 0081012f has its CatchHandler @ 00811320 */
                  FUN_00782d74(local_610,puVar29 + uVar15 * 0xb,&local_650);
                  uVar20 = FUN_00784bdc(local_610,&local_190);
                  ppvVar28 = &local_190;
                  if ((uVar20 & 1) == 0) {
                    ppvVar28 = (void **)local_610;
                  }
                  pvStack_628 = ppvVar28[5];
                  local_630 = ppvVar28[4];
                  pvStack_618 = ppvVar28[7];
                  pvStack_620 = ppvVar28[6];
                  pvStack_648 = ppvVar28[1];
                  local_650 = *ppvVar28;
                  pvStack_638 = ppvVar28[3];
                  pvStack_640 = ppvVar28[2];
                    /* try { // try from 0081015c to 0081016f has its CatchHandler @ 0081131c */
                  uVar20 = FUN_007fef88(0,0,param_1,&local_650);
                  if ((uVar20 & 1) == 0) {
LAB_008102d8:
                    iVar14 = 0x38;
                  }
                  else {
                    /* try { // try from 00810174 to 00810183 has its CatchHandler @ 00811250 */
                    FUN_00782d74(&local_650,local_610,auStack_5b0);
                    local_660 = 0;
                    local_668 = (void *)0x0;
                    local_658 = 0;
                    /* try { // try from 00810190 to 008101bf has its CatchHandler @ 00811308 */
                    uVar20 = FUN_00811bc4(0x40a00000,&local_150,&local_650,puVar3,&local_668,1,1);
                    if ((uVar20 & 1) == 0) {
                      if (local_668 != (void *)0x0) {
                        free(local_668);
                      }
                      goto LAB_008102d8;
                    }
                    uVar17 = FUN_00820d18();
                    uVar20 = FUN_0185a7ec(uVar17,0x6f);
                    pvVar22 = local_668;
                    lVar18 = local_660;
                    if ((uVar20 & 1) != 0) {
                      uStack_6cc = 0;
                      uStack_6c8 = 0;
                      fStack_6d0 = 0.0;
                      uStack_188 = 0;
                      uStack_184 = 0;
                      uStack_182 = 0;
                      local_190 = (void *)0x0;
                      uStack_180 = 0;
                      uStack_6e8 = 0;
                      uStack_6e4 = 0;
                      uStack_6e2 = 0;
                      local_6f0 = (void *)0x0;
                      local_6d8 = 0;
                      uStack_6d4 = 0;
                      uStack_6e0 = 0;
                      uStack_6dc = 0;
                      uStack_174 = 0;
                      uStack_178 = 0;
                      uStack_170._4_4_ = 0;
                      uStack_170._0_4_ = 0.0;
                      uStack_168 = 0;
                    /* try { // try from 008101ec to 008101f3 has its CatchHandler @ 00811018 */
                      lVar18 = FUN_0068b3fc(0x30);
                      uStack_170._0_4_ = (float)lVar18;
                      uStack_170._4_4_ = (undefined4)((ulong)lVar18 >> 0x20);
                      uStack_178 = (float)uStack_170;
                      uStack_174 = uStack_170._4_4_;
                      uStack_168 = lVar18 + 0x30;
                      FUN_0185b8b4(lVar18,&local_6f0,5);
                    /* try { // try from 00810214 to 0081021b has its CatchHandler @ 00811014 */
                      uStack_170 = lVar18 + 0x30;
                      FUN_0185bb80(&local_6f0);
                      local_6f0 = (void *)CONCAT35(local_6f0._5_3_,0xff00000000);
                      pvStack_158 = (void *)0xffefffffffffffff;
                      local_160 = (void *)0xffefffffffffffff;
                      uStack_778 = 0x101010103000b;
                      uStack_6e8 = 0x3f800000;
                      uStack_6e4 = 0;
                      uStack_6e0 = (undefined4)uVar16;
                      uStack_6dc = (undefined4)((ulong)uVar16 >> 0x20);
                      local_780 = local_530;
                      local_770 = CONCAT44(local_770._4_4_,local_520);
                      local_6d8 = 0x3f800000;
                    /* try { // try from 00810258 to 00810273 has its CatchHandler @ 00811010 */
                      FUN_0179d4c0(&local_530,&local_780,&local_190,1,0,&local_6f0);
                      lVar18 = local_660;
                      pvVar22 = local_668;
                    /* try { // try from 0081027c to 008102bb has its CatchHandler @ 00811240 */
                      uVar17 = FUN_0178e714(0x101010103000b);
                      FUN_0081b668(&local_190,pvVar22,lVar18 - (long)pvVar22 >> 3,uVar17,1);
                      uVar17 = FUN_00820d18();
                      FUN_0185a90c(uVar17,0x6f,&local_190);
                      FUN_0185c458(&local_190);
                    }
                    local_670 = local_658;
                    local_658 = 0;
                    local_660 = 0;
                    local_668 = (void *)0x0;
                    local_680 = pvVar22;
                    local_678 = lVar18;
                    /* try { // try from 00810308 to 0081030f has its CatchHandler @ 0081116c */
                    local_698 = (undefined8 *)FUN_0068b3fc(0x18);
                    local_690 = local_698 + 3;
                    *local_698 = 0;
                    local_698[1] = 0;
                    local_698[2] = 0;
                    local_688 = local_690;
                    /* try { // try from 00810328 to 0081032f has its CatchHandler @ 0081115c */
                    local_6b0 = (undefined8 *)FUN_0068b3fc(0x18);
                    local_6a8 = local_6b0 + 3;
                    *local_6b0 = 0;
                    local_6b0[1] = 0;
                    local_6b0[2] = 0;
                    local_6a0 = local_6a8;
                    /* try { // try from 0081034c to 00810357 has its CatchHandler @ 0081114c */
                    uVar17 = FUN_007c4c04(lVar1);
                    local_190 = local_240;
                    uStack_188 = local_238;
                    uStack_184 = (undefined2)local_230;
                    uStack_182 = (undefined2)((ulong)local_230 >> 0x10);
                    uStack_180 = (undefined4)((ulong)local_230 >> 0x20);
                    uStack_17c = local_228;
                    uStack_178 = (undefined4)local_220;
                    uStack_174 = (undefined4)((ulong)local_220 >> 0x20);
                    uStack_170._0_4_ = local_218;
                    /* try { // try from 00810390 to 008103ab has its CatchHandler @ 00811194 */
                    uVar20 = FUN_00811f80(local_2e0,uVar17,&local_190,puVar29 + uVar15 * 0xb + 8,
                                          local_698);
                    if ((uVar20 & 1) == 0) {
LAB_0081078c:
                      iVar14 = 0x38;
                    }
                    else {
                      uVar17 = FUN_007c4c04(lVar2);
                      local_6f0 = local_280;
                      uStack_6e8 = local_278;
                      uStack_6e4 = (undefined2)local_270;
                      uStack_6e2 = (undefined2)((ulong)local_270 >> 0x10);
                      uStack_6e0 = (undefined4)((ulong)local_270 >> 0x20);
                      uStack_6dc = local_268;
                      local_6d8 = (undefined4)local_260;
                      uStack_6d4 = (undefined4)((ulong)local_260 >> 0x20);
                      fStack_6d0 = local_258;
                    /* try { // try from 008103e4 to 008103f3 has its CatchHandler @ 00811000 */
                      uVar20 = FUN_00811f80(&local_150,uVar17,&local_6f0,&local_680,local_6b0);
                      uVar27 = (undefined4)((ulong)in_stack_fffffffffffff680 >> 0x20);
                      uVar50 = (undefined4)((ulong)in_stack_fffffffffffff688 >> 0x20);
                      if ((uVar20 & 1) == 0) goto LAB_0081078c;
                      uVar20 = FUN_00784bdc(local_610,&local_190);
                      ppvVar28 = &local_190;
                      if ((uVar20 & 1) == 0) {
                        ppvVar28 = (void **)local_610;
                      }
                      pvStack_6b8 = ppvVar28[7];
                      pvStack_6c0 = ppvVar28[6];
                      pvVar26 = ppvVar28[1];
                      local_6f0 = *ppvVar28;
                      uStack_6c8 = SUB84(ppvVar28[5],0);
                      uStack_6c4 = (undefined4)((ulong)ppvVar28[5] >> 0x20);
                      fStack_6d0 = SUB84(ppvVar28[4],0);
                      uStack_6cc = (undefined4)((ulong)ppvVar28[4] >> 0x20);
                      uStack_6e8 = SUB84(pvVar26,0);
                      uStack_6e4 = (undefined2)((ulong)pvVar26 >> 0x20);
                      uStack_6e2 = (undefined2)((ulong)pvVar26 >> 0x30);
                      local_6d8 = SUB84(ppvVar28[3],0);
                      uStack_6d4 = (undefined4)((ulong)ppvVar28[3] >> 0x20);
                      uStack_6e0 = SUB84(ppvVar28[2],0);
                      uStack_6dc = (undefined4)((ulong)ppvVar28[2] >> 0x20);
                    /* try { // try from 00810420 to 00810427 has its CatchHandler @ 00810fc4 */
                      puVar29 = (undefined8 *)FUN_00827cdc(lVar1);
                      pvStack_158 = (void *)puVar29[7];
                      local_160 = (void *)puVar29[6];
                      uVar17 = puVar29[1];
                      local_190 = (void *)*puVar29;
                      uStack_168._0_4_ = (undefined4)puVar29[5];
                      uStack_168._4_4_ = (undefined4)((ulong)puVar29[5] >> 0x20);
                      uStack_170._0_4_ = (float)puVar29[4];
                      uStack_170._4_4_ = (undefined4)((ulong)puVar29[4] >> 0x20);
                      uStack_178 = (undefined4)puVar29[3];
                      uStack_174 = (undefined4)((ulong)puVar29[3] >> 0x20);
                      uStack_180 = (undefined4)puVar29[2];
                      uStack_17c = (undefined4)((ulong)puVar29[2] >> 0x20);
                      uStack_188 = (undefined4)uVar17;
                      uStack_184 = (undefined2)((ulong)uVar17 >> 0x20);
                      uStack_182 = (undefined2)((ulong)uVar17 >> 0x30);
                    /* try { // try from 00810440 to 00810447 has its CatchHandler @ 00810fb4 */
                      local_708 = (long *)FUN_0068b3fc(0x40);
                      local_700 = local_708 + 8;
                      local_708[5] = CONCAT44(uStack_168._4_4_,(undefined4)uStack_168);
                      local_708[4] = CONCAT44(uStack_170._4_4_,(float)uStack_170);
                      local_708[7] = (long)pvStack_158;
                      local_708[6] = (long)local_160;
                      local_708[1] = CONCAT26(uStack_182,CONCAT24(uStack_184,uStack_188));
                      *local_708 = (long)local_190;
                      local_708[3] = CONCAT44(uStack_174,uStack_178);
                      local_708[2] = CONCAT44(uStack_17c,uStack_180);
                      local_6f8 = local_700;
                    /* try { // try from 00810470 to 00810477 has its CatchHandler @ 00810fa4 */
                      puVar29 = (undefined8 *)FUN_00827cdc(lVar2);
                      pvStack_158 = (void *)puVar29[7];
                      local_160 = (void *)puVar29[6];
                      uVar17 = puVar29[1];
                      local_190 = (void *)*puVar29;
                      uStack_168._0_4_ = (undefined4)puVar29[5];
                      uStack_168._4_4_ = (undefined4)((ulong)puVar29[5] >> 0x20);
                      uStack_170._0_4_ = (float)puVar29[4];
                      uStack_170._4_4_ = (undefined4)((ulong)puVar29[4] >> 0x20);
                      uStack_178 = (undefined4)puVar29[3];
                      uStack_174 = (undefined4)((ulong)puVar29[3] >> 0x20);
                      uStack_180 = (undefined4)puVar29[2];
                      uStack_17c = (undefined4)((ulong)puVar29[2] >> 0x20);
                      uStack_188 = (undefined4)uVar17;
                      uStack_184 = (undefined2)((ulong)uVar17 >> 0x20);
                      uStack_182 = (undefined2)((ulong)uVar17 >> 0x30);
                    /* try { // try from 00810490 to 00810497 has its CatchHandler @ 00810f94 */
                      local_720 = (long *)FUN_0068b3fc(0x40);
                      local_718 = local_720 + 8;
                      local_720[5] = CONCAT44(uStack_168._4_4_,(undefined4)uStack_168);
                      local_720[4] = CONCAT44(uStack_170._4_4_,(float)uStack_170);
                      local_720[7] = (long)pvStack_158;
                      local_720[6] = (long)local_160;
                      local_720[1] = CONCAT26(uStack_182,CONCAT24(uStack_184,uStack_188));
                      *local_720 = (long)local_190;
                      local_720[3] = CONCAT44(uStack_174,uStack_178);
                      local_720[2] = CONCAT44(uStack_17c,uStack_180);
                    /* try { // try from 008104c0 to 008104cf has its CatchHandler @ 00810f84 */
                      local_710 = local_718;
                      FUN_00804520(&local_738,1,puVar3);
                    /* try { // try from 008104d0 to 0081053f has its CatchHandler @ 008110b4 */
                      uVar17 = FUN_007c4c04(lVar1);
                      uVar21 = FUN_007c4c04(lVar2);
                      in_stack_fffffffffffff688 = CONCAT44(uVar50,1);
                      in_stack_fffffffffffff680 = (void **)CONCAT44(uVar27,10);
                      bVar13 = FUN_007f4210(0x3a83126f,0x40a00000,uVar17,uVar21,&local_708,
                                            &local_720,&local_6f0,&local_738,&local_738,&local_698,
                                            &local_6b0,&local_190,in_stack_fffffffffffff680,
                                            in_stack_fffffffffffff688,auStack_73c,&local_740,0);
                      pvVar7 = pvStack_158;
                      pvVar26 = local_160;
                      puVar29 = local_698;
                      if ((bVar13 & local_740 < 25.0) == 0) {
                        iVar14 = 0x38;
                      }
                      else if (*(long *)(param_1 + 0x270) == *(long *)(param_1 + 0x278)) {
                        pvVar26 = (void *)*param_7;
                        if (pvVar26 != (void *)0x0) {
                          param_7[1] = pvVar26;
                          free(pvVar26);
                          *param_7 = 0;
                          param_7[1] = 0;
                          param_7[2] = 0;
                        }
                        puVar19 = local_6b0;
                        *param_7 = *puVar29;
                        param_7[1] = puVar29[1];
                        param_7[2] = puVar29[2];
                        *puVar29 = 0;
                        puVar29[1] = 0;
                        puVar29[2] = 0;
                        pvVar26 = (void *)*param_8;
                        if (pvVar26 != (void *)0x0) {
                          param_8[1] = pvVar26;
                          free(pvVar26);
                          *param_8 = 0;
                          param_8[1] = 0;
                          param_8[2] = 0;
                        }
                        *param_8 = *puVar19;
                        param_8[1] = puVar19[1];
                        param_8[2] = puVar19[2];
                        *puVar19 = 0;
                        puVar19[1] = 0;
                        puVar19[2] = 0;
                        if (param_5 != param_7) {
                    /* try { // try from 00810950 to 008109a7 has its CatchHandler @ 008110b4 */
                          FUN_00822074(param_5,*param_7,param_7[1]);
                        }
                        if (param_6 != param_8) {
                          FUN_00822074(param_6,*param_8,param_8[1]);
                        }
                        if (puVar3 != param_3) {
                          FUN_007aae84(param_3,*(undefined8 *)(param_1 + 0x168),
                                       *(undefined8 *)(param_1 + 0x170));
                        }
                        if (puVar3 != param_4) {
                          FUN_007aae84(param_4,*(undefined8 *)(param_1 + 0x168),
                                       *(undefined8 *)(param_1 + 0x170));
                        }
                        if (&local_190 != param_2) {
                          param_2[5] = (void *)CONCAT44(uStack_168._4_4_,(undefined4)uStack_168);
                          param_2[4] = (void *)CONCAT44(uStack_170._4_4_,(float)uStack_170);
                          param_2[7] = pvStack_158;
                          param_2[6] = local_160;
                          param_2[1] = (void *)CONCAT26(uStack_182,CONCAT24(uStack_184,uStack_188));
                          *param_2 = local_190;
                          param_2[3] = (void *)CONCAT44(uStack_174,uStack_178);
                          param_2[2] = (void *)CONCAT44(uStack_17c,uStack_180);
                        }
                        iVar14 = 1;
                      }
                      else {
                        uStack_778 = CONCAT26(uStack_182,CONCAT24(uStack_184,uStack_188));
                        uStack_768 = CONCAT44(uStack_174,uStack_178);
                        local_770 = CONCAT44(uStack_17c,uStack_180);
                        local_798 = (void *)0x0;
                        local_790 = (void *)0x0;
                        local_780 = local_190;
                        uStack_758 = CONCAT44(uStack_168._4_4_,(undefined4)uStack_168);
                        local_760 = CONCAT44(uStack_170._4_4_,(float)uStack_170);
                        uStack_788 = 0;
                        local_7b0 = (void *)0x0;
                        local_7a8 = (void *)0x0;
                        uStack_7a0 = 0;
                        local_7c8 = (void *)0x0;
                        lStack_7c0 = 0;
                        local_7b8 = 0;
                        local_7e0 = (void *)0x0;
                        lStack_7d8 = 0;
                        local_7d0 = 0;
                        local_800 = (void *)0x0;
                        pvStack_7f8 = (void *)0x0;
                        local_7f0 = 0;
                        local_820 = (void *)0x0;
                        pvStack_818 = (void *)0x0;
                        local_810 = 0;
                        pvStack_158 = (void *)0x0;
                        local_160 = (void *)0x0;
                        uStack_168._0_4_ = 0;
                        uStack_168._4_4_ = 0;
                        uStack_170._0_4_ = 0.0;
                        uStack_170._4_4_ = 0;
                        pvStack_748 = pvVar7;
                        pvStack_750 = pvVar26;
                        uStack_178 = 0;
                        uStack_174 = 0;
                        uStack_180 = 0;
                        uStack_17c = 0;
                        uStack_188 = 0;
                        uStack_184 = 0;
                        uStack_182 = 0;
                        local_190 = (void *)0x0;
                    /* try { // try from 008105c8 to 008105ff has its CatchHandler @ 00810e9c */
                        in_stack_fffffffffffff680 = &local_820;
                        in_stack_fffffffffffff688 = 0;
                        uVar20 = FUN_00806640(param_1,&local_780,local_698,local_6b0,&local_190,
                                              &local_798,&local_7b0,&local_7c8,&local_7e0,&local_800
                                              ,in_stack_fffffffffffff680,0);
                        lVar18 = lStack_7c0;
                        pvVar7 = local_7c8;
                        pvVar26 = local_7e0;
                        if (((uVar20 & 1) == 0) ||
                           ((ulong)((lStack_7d8 - (long)local_7e0 >> 3) +
                                   (lStack_7c0 - (long)local_7c8 >> 3)) <=
                            (ulong)((local_928 - (long)local_8b8 >> 3) +
                                   (local_930 - (long)local_8c0 >> 3)))) {
LAB_008109e0:
                          if (local_820 != (void *)0x0) {
                            pvStack_818 = local_820;
                            free(local_820);
                          }
                          iVar14 = 0;
                        }
                        else {
                          local_928 = lStack_7d8;
                          if (local_8e0 != (void *)0x0) {
                            free(local_8e0);
                          }
                          uStack_8c8 = uStack_788;
                          local_8d0 = local_790;
                          pvVar9 = local_798;
                          local_8e0 = local_798;
                          uStack_788 = 0;
                          local_798 = (void *)0x0;
                          local_790 = (void *)0x0;
                          if (local_8d8 != (void *)0x0) {
                            free(local_8d8);
                          }
                          uStack_8a8 = uStack_7a0;
                          local_8b0 = local_7a8;
                          pvVar8 = local_7b0;
                          local_8d8 = local_7b0;
                          local_7a8 = (void *)0x0;
                          uStack_7a0 = 0;
                          local_7b0 = (void *)0x0;
                          if (local_8c0 != (void *)0x0) {
                            free(local_8c0);
                          }
                          local_940 = local_7b8;
                          local_7c8 = (void *)0x0;
                          lStack_7c0 = 0;
                          local_7b8 = 0;
                          if (local_8b8 != (void *)0x0) {
                            free(local_8b8);
                          }
                          local_938 = local_7d0;
                          local_7e0 = (void *)0x0;
                          lStack_7d8 = 0;
                          local_7d0 = 0;
                          if (local_900 != (void *)0x0) {
                            free(local_900);
                          }
                          local_948 = local_7f0;
                          pvStack_8f8 = pvStack_7f8;
                          local_900 = local_800;
                          pvStack_7f8 = (void *)0x0;
                          local_7f0 = 0;
                          local_800 = (void *)0x0;
                          if (local_8f0 != (void *)0x0) {
                            free(local_8f0);
                          }
                          local_950 = local_810;
                          pvStack_8e8 = pvStack_818;
                          local_8f0 = local_820;
                          uStack_4e8 = (void *)CONCAT26(uStack_182,CONCAT24(uStack_184,uStack_188));
                          pvStack_4d8 = (void *)CONCAT44(uStack_174,uStack_178);
                          local_4e0 = (void *)CONCAT44(uStack_17c,uStack_180);
                          local_4f0 = local_190;
                          pvStack_4c8 = (void *)CONCAT44(uStack_168._4_4_,(undefined4)uStack_168);
                          local_4d0 = (void *)CONCAT44(uStack_170._4_4_,(float)uStack_170);
                          pvStack_818 = (void *)0x0;
                          local_810 = 0;
                          local_820 = (void *)0x0;
                          pvStack_4b8 = pvStack_158;
                          local_4c0 = local_160;
                          if ((ulong)(((long)local_8d0 - (long)pvVar9 >> 2) * -0x5555555555555555 +
                                     ((long)local_8b0 - (long)pvVar8 >> 2) * -0x5555555555555555) <
                              100) {
                            local_8c0 = pvVar7;
                            local_8b8 = pvVar26;
                            local_930 = lVar18;
                            goto LAB_008109e0;
                          }
                          iVar14 = 0x36;
                          local_8c0 = pvVar7;
                          local_8b8 = pvVar26;
                          local_930 = lVar18;
                        }
                        if (local_800 != (void *)0x0) {
                          pvStack_7f8 = local_800;
                          free(local_800);
                        }
                        if (local_7e0 != (void *)0x0) {
                          free(local_7e0);
                        }
                        if (local_7c8 != (void *)0x0) {
                          free(local_7c8);
                        }
                        if (local_7b0 != (void *)0x0) {
                          free(local_7b0);
                        }
                        if (local_798 != (void *)0x0) {
                          free(local_798);
                        }
                      }
                      puVar29 = local_738;
                      puVar19 = local_730;
                      if (local_738 != (undefined8 *)0x0) {
                        while (puVar11 = puVar19, puVar11 != puVar29) {
                          puVar19 = puVar11 + -3;
                          pvVar26 = (void *)*puVar19;
                          if (pvVar26 != (void *)0x0) {
                            puVar11[-2] = pvVar26;
                            free(pvVar26);
                          }
                        }
                        local_730 = puVar29;
                        free(local_738);
                      }
                      if (local_720 != (long *)0x0) {
                        local_718 = local_720;
                        free(local_720);
                      }
                      if (local_708 != (long *)0x0) {
                        local_700 = local_708;
                        free(local_708);
                      }
                    }
                    puVar29 = local_6b0;
                    puVar19 = local_6a8;
                    if (local_6b0 != (undefined8 *)0x0) {
                      while (puVar11 = puVar19, puVar11 != puVar29) {
                        puVar19 = puVar11 + -3;
                        pvVar26 = (void *)*puVar19;
                        if (pvVar26 != (void *)0x0) {
                          puVar11[-2] = pvVar26;
                          free(pvVar26);
                        }
                      }
                      local_6a8 = puVar29;
                      free(local_6b0);
                    }
                    puVar29 = local_698;
                    puVar19 = local_690;
                    if (local_698 != (undefined8 *)0x0) {
                      while (puVar11 = puVar19, puVar11 != puVar29) {
                        puVar19 = puVar11 + -3;
                        pvVar26 = (void *)*puVar19;
                        if (pvVar26 != (void *)0x0) {
                          puVar11[-2] = pvVar26;
                          free(pvVar26);
                        }
                      }
                      local_690 = puVar29;
                      free(local_698);
                    }
                    if (pvVar22 != (void *)0x0) {
                      free(pvVar22);
                    }
                  }
                  uVar20 = (ulong)(local_5c8[0] >> 1);
                  if ((local_5c8[0] & 1) != 0) {
                    uVar20 = local_5c0;
                  }
                  if (uVar20 != 0) {
                    /* try { // try from 0081087c to 0081087f has its CatchHandler @ 008112a8 */
                    FUN_0185a6f4(local_5d0);
                  }
                  if ((local_5c8[0] & 1) != 0) {
                    free(local_5b8);
                  }
                  if ((iVar14 != 0) && (iVar14 != 0x38)) {
                    if (iVar14 != 0x36) {
                      uVar27 = 1;
                      local_8d0 = local_8e0;
                      local_8b0 = local_8d8;
                      goto LAB_00810cbc;
                    }
                    break;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < (ulong)(((long)local_3e0 - (long)local_3e8 >> 3) *
                                         0x2e8ba2e8ba2e8ba3));
              }
              if ((local_8d8 == local_8b0) && (local_8e0 == local_8d0)) {
                uVar27 = 0;
              }
              else {
                pvVar22 = (void *)*param_7;
                if (pvVar22 != (void *)0x0) {
                  param_7[1] = pvVar22;
                  free(pvVar22);
                  *param_7 = 0;
                  param_7[1] = 0;
                  param_7[2] = 0;
                }
                param_7[1] = pvStack_8f8;
                *param_7 = local_900;
                param_7[2] = local_948;
                pvVar22 = (void *)*param_8;
                if (pvVar22 != (void *)0x0) {
                  param_8[1] = pvVar22;
                  free(pvVar22);
                  *param_8 = 0;
                  param_8[1] = 0;
                  param_8[2] = 0;
                }
                param_8[1] = pvStack_8e8;
                *param_8 = local_8f0;
                param_8[2] = local_950;
                pvVar22 = (void *)*param_5;
                if (pvVar22 != (void *)0x0) {
                  param_5[1] = pvVar22;
                  free(pvVar22);
                  *param_5 = 0;
                  param_5[1] = 0;
                  param_5[2] = 0;
                }
                *param_5 = local_8c0;
                param_5[1] = local_930;
                param_5[2] = local_940;
                pvVar22 = (void *)*param_6;
                if (pvVar22 != (void *)0x0) {
                  param_6[1] = pvVar22;
                  free(pvVar22);
                  *param_6 = 0;
                  param_6[1] = 0;
                  param_6[2] = 0;
                }
                *param_6 = local_8b8;
                param_6[1] = local_928;
                param_6[2] = local_938;
                pvVar22 = (void *)*param_3;
                if (pvVar22 != (void *)0x0) {
                  param_3[1] = pvVar22;
                  free(pvVar22);
                  *param_3 = 0;
                  param_3[1] = 0;
                  param_3[2] = 0;
                }
                *param_3 = local_8e0;
                param_3[2] = uStack_8c8;
                param_3[1] = local_8d0;
                pvVar22 = (void *)*param_4;
                if (pvVar22 != (void *)0x0) {
                  param_4[1] = pvVar22;
                  free(pvVar22);
                  *param_4 = 0;
                  param_4[1] = 0;
                  param_4[2] = 0;
                }
                *param_4 = local_8d8;
                local_8f0 = (void *)0x0;
                local_8c0 = (void *)0x0;
                param_4[2] = uStack_8a8;
                param_4[1] = local_8b0;
                local_8b8 = (void *)0x0;
                local_8d0 = (void *)0x0;
                local_8b0 = (void *)0x0;
                local_900 = (void *)0x0;
                uVar27 = 1;
                param_2[5] = pvStack_4c8;
                param_2[4] = local_4d0;
                param_2[7] = pvStack_4b8;
                param_2[6] = local_4c0;
                param_2[1] = uStack_4e8;
                *param_2 = local_4f0;
                param_2[3] = pvStack_4d8;
                param_2[2] = local_4e0;
              }
            }
LAB_00810cbc:
            FUN_0185c458(&local_530);
            if (local_8b0 != (void *)0x0) {
              free(local_8b0);
            }
            if (local_8d0 != (void *)0x0) {
              free(local_8d0);
            }
            if (local_8b8 != (void *)0x0) {
              free(local_8b8);
            }
            if (local_8c0 != (void *)0x0) {
              free(local_8c0);
            }
            if (local_8f0 != (void *)0x0) {
              free(local_8f0);
            }
            lVar18 = CONCAT44(uStack_128._4_4_,(float)uStack_128);
            if (local_900 != (void *)0x0) {
              free(local_900);
              lVar18 = CONCAT44(uStack_128._4_4_,(float)uStack_128);
            }
          }
          puVar3 = local_3e8;
          uStack_128 = lVar18;
          puVar29 = local_3e0;
          if (local_3e8 != (undefined8 *)0x0) {
            while (puVar19 = puVar29, puVar19 != puVar3) {
              pvVar22 = (void *)puVar19[-3];
              puVar29 = puVar19 + -0xb;
              if (pvVar22 != (void *)0x0) {
                puVar19[-2] = pvVar22;
                free(pvVar22);
              }
            }
            local_3e0 = puVar3;
            free(local_3e8);
          }
        }
        if (local_390 != (void *)0x0) {
          free(local_390);
        }
        uVar15 = (ulong)(local_358[0] >> 1);
        if ((local_358[0] & 1) != 0) {
          uVar15 = local_350;
        }
        if (uVar15 != 0) {
                    /* try { // try from 00810d84 to 00810d87 has its CatchHandler @ 00811184 */
          FUN_0185a6f4(local_360);
        }
        if ((local_358[0] & 1) != 0) {
          free(local_348);
        }
        uVar15 = (ulong)(local_338[0] >> 1);
        if ((local_338[0] & 1) != 0) {
          uVar15 = local_330;
        }
        if (uVar15 != 0) {
                    /* try { // try from 00810dbc to 00810dbf has its CatchHandler @ 00811180 */
          FUN_0185a6f4(local_340);
        }
        if ((local_338[0] & 1) != 0) {
          free(local_328);
        }
      }
      FUN_0185c458(&local_320);
      goto LAB_00810de0;
    }
  }
  uVar27 = 0;
LAB_00810de0:
                    /* try { // try from 00810de0 to 00810de7 has its CatchHandler @ 008114d8 */
  FUN_00f16bdc(local_1c0);
  if (*(long *)(lVar6 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar27;
}


// ==== 00811630  FUN_00811630  size=1092

void FUN_00811630(undefined8 *param_1,float param_2,undefined **param_3,uint *param_4,
                 undefined8 *param_5,undefined8 param_6,long param_7)

{
  long lVar1;
  undefined8 *puVar2;
  undefined *__ptr;
  undefined *puVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  undefined8 *puVar7;
  void *__ptr_00;
  undefined *puVar8;
  float fVar9;
  float fVar10;
  undefined *local_1d0;
  undefined *puStack_1c8;
  undefined *puStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 *local_190;
  undefined8 *puStack_188;
  undefined *local_180;
  undefined *local_170;
  undefined *puStack_168;
  undefined *puStack_160;
  undefined8 uStack_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined8 *puStack_128;
  undefined *local_120;
  undefined *puStack_118;
  undefined *local_110;
  undefined *puStack_108;
  undefined *puStack_100;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined8 *puStack_c8;
  undefined *local_c0;
  undefined *puStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_88 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  puStack_108 = (undefined *)0x0;
  local_110 = (undefined *)0x0;
  uStack_f8 = 0;
  local_f4 = 0;
  puStack_100 = (undefined *)0x0;
  local_98 = 0;
                    /* try { // try from 0081168c to 00811693 has its CatchHandler @ 00811aa0 */
  local_98 = FUN_0068b3fc(0x30);
  lVar1 = local_98 + 0x30;
  local_90 = local_98;
  local_88 = lVar1;
  FUN_0185b8b4(local_98,&local_110,5);
                    /* try { // try from 008116b0 to 008116b7 has its CatchHandler @ 00811a9c */
  local_90 = lVar1;
  FUN_0185bb80(&local_110);
  puStack_c8 = (undefined8 *)0x0;
  local_d0 = 0;
  uStack_cc = 0;
  puStack_b8 = (undefined *)0x0;
  local_c0 = (undefined *)0x0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_78 = 0xffefffffffffffff;
  local_80 = 0xffefffffffffffff;
  puStack_108 = (undefined *)0x0;
  local_110 = (undefined *)0x0;
  uStack_f8 = 0;
  local_f4 = 0;
  puStack_100 = (undefined *)0x0;
  if (*param_4 < 0x12d) {
                    /* try { // try from 008116e0 to 008116ef has its CatchHandler @ 00811a8c */
    FUN_0185bcac(&local_170,param_4,1);
    FUN_0185ce34(&local_b0,&local_170);
    FUN_0185c458(&local_170);
    if (&local_110 != param_3) {
      uStack_f0 = *(undefined4 *)(param_3 + 4);
      puStack_108 = param_3[1];
      local_110 = *param_3;
      puStack_100 = param_3[2];
      uStack_f8 = SUB84(param_3[3],0);
      local_f4 = (undefined4)((ulong)param_3[3] >> 0x20);
      uStack_cc = *(undefined4 *)((long)param_3 + 0x44);
      uStack_d4 = (undefined4)*(undefined8 *)((long)param_3 + 0x3c);
      local_d0 = (undefined4)((ulong)*(undefined8 *)((long)param_3 + 0x3c) >> 0x20);
      uStack_dc = (undefined4)*(undefined8 *)((long)param_3 + 0x34);
      uStack_d8 = (undefined4)((ulong)*(undefined8 *)((long)param_3 + 0x34) >> 0x20);
      uStack_e4 = (undefined4)*(undefined8 *)((long)param_3 + 0x2c);
      uStack_e0 = (undefined4)((ulong)*(undefined8 *)((long)param_3 + 0x2c) >> 0x20);
      uStack_ec = (undefined4)*(undefined8 *)((long)param_3 + 0x24);
      uStack_e8 = (undefined4)((ulong)*(undefined8 *)((long)param_3 + 0x24) >> 0x20);
    }
    puStack_c8 = (undefined8 *)param_3[9];
    puStack_b8 = param_3[0xb];
    local_c0 = param_3[10];
  }
  else {
                    /* try { // try from 0081174c to 0081175b has its CatchHandler @ 00811a84 */
    FUN_017c6ca0(param_4,&local_b0,0);
                    /* try { // try from 00811764 to 0081176f has its CatchHandler @ 00811a7c */
    FUN_017cf2f4(&local_170,local_b0 & 0xffffffff,local_b0._4_4_,param_3);
    puStack_108 = puStack_168;
    local_110 = local_170;
    uStack_f8 = (undefined4)uStack_158;
    local_f4 = (undefined4)((ulong)uStack_158 >> 0x20);
    puStack_100 = puStack_160;
    uStack_f0 = local_150;
    uStack_e4 = uStack_144;
    uStack_e0 = uStack_140;
    uStack_ec = uStack_14c;
    uStack_e8 = uStack_148;
    uStack_d4 = uStack_134;
    local_d0 = local_130;
    uStack_dc = uStack_13c;
    uStack_d8 = uStack_138;
    uStack_cc = uStack_12c;
    puStack_c8 = puStack_128;
    puStack_b8 = puStack_118;
    local_c0 = local_120;
  }
  fVar9 = (float)NEON_ucvtf((undefined4)local_b0);
  fVar10 = (float)NEON_ucvtf(*param_4);
  fVar9 = fVar9 / fVar10;
  if (*(char *)(param_7 + 0x68) == '\0') {
                    /* try { // try from 008117e4 to 008117fb has its CatchHandler @ 00811a74 */
    FUN_008140ac(&local_170,fVar9 * param_2,&local_110,&local_b0,param_5,param_7);
  }
  else {
                    /* try { // try from 008117c8 to 008117df has its CatchHandler @ 00811a94 */
    FUN_00813008(&local_170,&local_110,&local_b0,param_5,param_7);
  }
  puVar3 = puStack_168;
  __ptr = local_170;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00811828 to 0081182f has its CatchHandler @ 00811ab4 */
  FUN_00815344(param_1,((long)puStack_168 - (long)local_170 >> 3) * 0x2e8ba2e8ba2e8ba3);
  if (__ptr != puVar3) {
    bVar4 = true;
    bVar5 = false;
    if (fVar9 <= 1e-06) {
      bVar4 = false;
      bVar5 = true;
      if (!NAN(fVar9)) {
        bVar4 = fVar9 < -1e-06;
        bVar5 = false;
      }
    }
    fVar10 = 1.0;
    if (bVar4 != bVar5) {
      fVar10 = 1.0 / fVar9;
    }
    puVar8 = __ptr;
    do {
      local_190 = (undefined8 *)0x0;
      puStack_188 = (undefined8 *)0x0;
      local_180 = (undefined *)0x0;
                    /* try { // try from 008118a0 to 008118bf has its CatchHandler @ 00811b1c */
      uVar6 = FUN_00815500(*(undefined4 *)(param_7 + 0x88),&local_110,&local_b0,puVar8,*param_5,
                           *(undefined8 *)(puVar8 + 0x40),3,param_6,&local_190,&local_1d0);
      if ((uVar6 & 1) != 0) {
        if (1e-06 < ABS(fVar9 + -1.0)) {
          puStack_168 = puStack_1c8;
          local_170 = local_1d0;
          uStack_158 = uStack_1b8;
          puStack_160 = puStack_1c0;
          uStack_148 = (undefined4)uStack_1a8;
          uStack_144 = (undefined4)((ulong)uStack_1a8 >> 0x20);
          local_150 = (undefined4)local_1b0;
          uStack_14c = (undefined4)((ulong)local_1b0 >> 0x20);
          uStack_138 = (undefined4)uStack_198;
          uStack_134 = (undefined4)((ulong)uStack_198 >> 0x20);
          uStack_140 = (undefined4)uStack_1a0;
          uStack_13c = (undefined4)((ulong)uStack_1a0 >> 0x20);
                    /* try { // try from 008118e0 to 008118e7 has its CatchHandler @ 00811b0c */
          puVar7 = (undefined8 *)FUN_0068b3fc(0x20);
          *puVar7 = CONCAT44(fVar10 * (float)((ulong)*local_190 >> 0x20),fVar10 * (float)*local_190)
          ;
          puVar7[1] = CONCAT44(fVar10 * (float)((ulong)local_190[1] >> 0x20),
                               fVar10 * (float)local_190[1]);
          puVar7[2] = CONCAT44(fVar10 * (float)((ulong)local_190[2] >> 0x20),
                               fVar10 * (float)local_190[2]);
          puVar7[3] = CONCAT44(fVar10 * (float)((ulong)local_190[3] >> 0x20),
                               fVar10 * (float)local_190[3]);
                    /* try { // try from 00811928 to 00811947 has its CatchHandler @ 00811af4 */
          uVar6 = FUN_00815500(*(undefined4 *)(param_7 + 0x88),param_3,param_4,&local_170,*param_5,
                               puVar7,3,param_6,&local_190,&local_1d0);
          free(puVar7);
          if ((uVar6 & 1) == 0) goto LAB_008119e4;
        }
        local_120 = local_180;
        puStack_128 = puStack_188;
        puVar2 = local_190;
        local_180 = (undefined *)0x0;
        puVar7 = (undefined8 *)param_1[1];
        puStack_168 = puStack_1c8;
        local_170 = local_1d0;
        uStack_158 = uStack_1b8;
        puStack_160 = puStack_1c0;
        uStack_148 = (undefined4)uStack_1a8;
        uStack_144 = (undefined4)((ulong)uStack_1a8 >> 0x20);
        local_150 = (undefined4)local_1b0;
        uStack_14c = (undefined4)((ulong)local_1b0 >> 0x20);
        uStack_138 = (undefined4)uStack_198;
        uStack_134 = (undefined4)((ulong)uStack_198 >> 0x20);
        uStack_140 = (undefined4)uStack_1a0;
        uStack_13c = (undefined4)((ulong)uStack_1a0 >> 0x20);
        local_190 = (undefined8 *)0x0;
        puStack_188 = (undefined8 *)0x0;
        local_130 = SUB84(puVar2,0);
        uStack_12c = (undefined4)((ulong)puVar2 >> 0x20);
        if (puVar7 < (undefined8 *)param_1[2]) {
          puVar7[9] = 0;
          puVar7[10] = 0;
          puVar7[8] = 0;
          puVar7[1] = puStack_1c8;
          *puVar7 = local_1d0;
          puVar7[3] = uStack_1b8;
          puVar7[2] = puStack_1c0;
          puVar7[5] = uStack_1a8;
          puVar7[4] = local_1b0;
          puVar7[7] = uStack_198;
          puVar7[6] = uStack_1a0;
          puVar7[8] = puVar2;
          puVar7[9] = puStack_128;
          puVar7[10] = local_120;
          param_1[1] = puVar7 + 0xb;
        }
        else {
                    /* try { // try from 008119c8 to 008119d3 has its CatchHandler @ 00811ac4 */
          FUN_00826108(param_1,&local_170);
          puVar7 = (undefined8 *)CONCAT44(uStack_12c,local_130);
          if (puVar7 != (undefined8 *)0x0) {
            puStack_128 = puVar7;
            free(puVar7);
          }
        }
      }
LAB_008119e4:
      if (local_190 != (undefined8 *)0x0) {
        puStack_188 = local_190;
        free(local_190);
      }
      puVar8 = puVar8 + 0x58;
    } while (puVar3 != puVar8);
  }
  local_170 = PTR_FUN_019999d8;
                    /* try { // try from 00811a08 to 00811a0f has its CatchHandler @ 00811ab4 */
  FUN_00826324(*param_1,param_1[1],&local_170);
  if (__ptr != (undefined *)0x0) {
    while (puVar8 = puVar3, __ptr != puVar8) {
      __ptr_00 = *(void **)(puVar8 + -0x18);
      puVar3 = puVar8 + -0x58;
      if (__ptr_00 != (void *)0x0) {
        *(void **)(puVar8 + -0x10) = __ptr_00;
        free(__ptr_00);
      }
    }
    free(__ptr);
  }
  FUN_0185c458(&local_b0);
  return;
}


// ==== 00811bc4  FUN_00811bc4  size=924

undefined4
FUN_00811bc4(float param_1,float *param_2,undefined8 *param_3,long *param_4,undefined8 *param_5,
            uint param_6,uint param_7)

{
  float *pfVar1;
  ulong uVar2;
  void *__ptr;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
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
  undefined8 local_110;
  undefined8 uStack_108;
  float local_100;
  float fStack_fc;
  float local_f8;
  undefined4 uStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  void *pvStack_c8;
  undefined8 local_c0;
  float local_b8;
  float local_b0;
  float fStack_ac;
  
  uStack_d8 = param_3[7];
  uStack_e0 = param_3[6];
  uStack_108 = param_3[1];
  local_110 = *param_3;
  local_f8 = (float)param_3[3];
  fStack_e8 = (float)param_3[5];
  local_100 = -(float)param_3[2];
  fStack_fc = -(float)((ulong)param_3[2] >> 0x20);
  local_f0 = -(float)param_3[4];
  fStack_ec = -(float)((ulong)param_3[4] >> 0x20);
  _local_f8 = CONCAT44((int)((ulong)param_3[3] >> 0x20),-local_f8);
  _fStack_e8 = CONCAT44((int)((ulong)param_3[5] >> 0x20),-fStack_e8);
  uVar2 = FUN_00784bdc(&local_110,&local_d0);
  if ((uVar2 & 1) == 0) {
    puVar3 = &local_110;
    fVar19 = (float)local_110;
    fVar20 = local_110._4_4_;
    fVar21 = (float)uStack_108;
    fVar22 = local_100;
    fVar23 = fStack_fc;
    fVar17 = local_f8;
    fVar12 = fStack_ec;
    fVar18 = local_f0;
  }
  else {
    puVar3 = &local_d0;
    fVar19 = (float)local_d0;
    fVar20 = local_d0._4_4_;
    fVar21 = pvStack_c8._0_4_;
    fVar22 = (float)local_c0;
    fVar23 = local_c0._4_4_;
    fVar17 = local_b8;
    fVar12 = fStack_ac;
    fVar18 = local_b0;
  }
  lVar6 = *param_4;
  lVar5 = param_4[1];
  fVar13 = *(float *)(puVar3 + 5);
  fVar15 = *(float *)(puVar3 + 6);
  fVar14 = *(float *)((long)puVar3 + 0x34);
  fVar16 = *(float *)(puVar3 + 7);
  lVar4 = lVar5 - lVar6;
  local_d0 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  local_c0 = (void *)0x0;
  if (lVar4 != 0) {
    lVar4 = lVar4 >> 2;
    if ((ulong)(lVar4 * -0x5555555555555555) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_d0);
    }
                    /* try { // try from 00811cd0 to 00811f5f has its CatchHandler @ 00811f60 */
    local_d0 = (void *)FUN_0068b3fc(lVar4 * 0x5555555555555558);
    local_c0 = (void *)((long)local_d0 + lVar4 * 0x5555555555555558);
  }
  if (lVar5 != lVar6) {
    lVar5 = 0;
    lVar4 = 0;
    uVar2 = 0;
    if ((param_6 & 1) == 0) {
      do {
        pfVar1 = (float *)(lVar6 + lVar5);
        fVar8 = *pfVar1;
        fVar9 = pfVar1[1];
        fVar11 = pfVar1[2];
        fVar10 = 1.0 / (fVar16 + fVar13 + fVar11 * (fVar21 + fVar8 * fVar17 * fVar9));
        fVar7 = *param_2 +
                (fVar15 + fVar18 + fVar11 * (fVar19 + fVar8 * fVar22 * fVar9)) * fVar10 * param_2[6]
        ;
        fVar8 = param_2[4] +
                (fVar14 + fVar12 + fVar11 * (fVar20 + fVar8 * fVar23 * fVar9)) * fVar10 * param_2[7]
        ;
        if (((param_7 & 1) != 0) &&
           (((fVar7 < param_1 || (fVar8 < param_1)) ||
            ((fVar9 = (float)NEON_ucvtf(param_2[0x12]), fVar9 - param_1 <= fVar7 ||
             (fVar9 = (float)NEON_ucvtf(param_2[0x13]), fVar9 - param_1 <= fVar8)))))) {
LAB_00811ed8:
          if (local_d0 == (void *)0x0) {
            return 0;
          }
          pvStack_c8 = local_d0;
          free(local_d0);
          return 0;
        }
        uVar2 = uVar2 + 1;
        lVar5 = lVar5 + 0xc;
        *(float *)((long)local_d0 + lVar4) = fVar7;
        ((float *)((long)local_d0 + lVar4))[1] = fVar8;
        lVar6 = *param_4;
        lVar4 = lVar4 + 8;
      } while (uVar2 < (ulong)((param_4[1] - lVar6 >> 2) * -0x5555555555555555));
    }
    else {
      do {
        pfVar1 = (float *)(lVar6 + lVar5);
        fVar7 = *pfVar1;
        fVar8 = pfVar1[1];
        fVar11 = pfVar1[2];
        fVar9 = fVar16 + fVar13 + fVar11 * (fVar21 + fVar7 * fVar17 * fVar8);
        if (fVar9 <= 1e-06) goto LAB_00811ed8;
        fVar9 = 1.0 / fVar9;
        fVar10 = *param_2 +
                 (fVar15 + fVar18 + fVar11 * (fVar19 + fVar7 * fVar22 * fVar8)) * fVar9 * param_2[6]
        ;
        fVar7 = param_2[4] +
                (fVar14 + fVar12 + fVar11 * (fVar20 + fVar7 * fVar23 * fVar8)) * fVar9 * param_2[7];
        if (((param_7 & 1) != 0) &&
           ((((fVar10 < param_1 || (fVar7 < param_1)) ||
             (fVar8 = (float)NEON_ucvtf(param_2[0x12]), fVar8 - param_1 <= fVar10)) ||
            (fVar8 = (float)NEON_ucvtf(param_2[0x13]), fVar8 - param_1 <= fVar7))))
        goto LAB_00811ed8;
        uVar2 = uVar2 + 1;
        lVar5 = lVar5 + 0xc;
        *(float *)((long)local_d0 + lVar4) = fVar10;
        ((float *)((long)local_d0 + lVar4))[1] = fVar7;
        lVar6 = *param_4;
        lVar4 = lVar4 + 8;
      } while (uVar2 < (ulong)((param_4[1] - lVar6 >> 2) * -0x5555555555555555));
    }
  }
  __ptr = (void *)*param_5;
  pvStack_c8 = local_c0;
  if (__ptr != (void *)0x0) {
    param_5[1] = __ptr;
    free(__ptr);
    *param_5 = 0;
    param_5[1] = 0;
    param_5[2] = 0;
  }
  param_5[1] = pvStack_c8;
  *param_5 = local_d0;
  param_5[2] = local_c0;
  return 1;
}


// ==== 00811f80  FUN_00811f80  size=512

undefined8
FUN_00811f80(float param_1,long param_2,long *param_3,undefined8 *param_4,long *param_5,
            long *param_6)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  float local_68;
  
  uVar3 = param_5[1] - *param_5 >> 3;
  uVar4 = param_6[1] - *param_6 >> 3;
  if (uVar3 < uVar4 || uVar3 - uVar4 == 0) {
    if (uVar3 < uVar4) {
      param_6[1] = *param_6 + uVar3 * 8;
    }
  }
  else {
    param_1 = (float)FUN_00821f70(param_6,uVar3 - uVar4);
  }
  lVar2 = *param_5;
  if (param_5[1] != lVar2) {
    lVar5 = 0;
    uVar3 = 0;
    fVar8 = param_1;
    fVar7 = param_1;
    do {
      fVar9 = (*(float *)(lVar2 + lVar5) - *(float *)(param_2 + 0x18)) * *(float *)(param_2 + 0x24);
      fVar6 = (((float *)(lVar2 + lVar5))[1] - *(float *)(param_2 + 0x1c)) *
              -*(float *)(param_2 + 0x34);
      fVar10 = SQRT(fVar9 + fVar9 * fVar6 * fVar6 + 1.0);
      if ((fVar10 < -1e-06) || (1e-06 < fVar10)) {
        fVar10 = 1.0 / fVar10;
        param_1 = fVar9 * fVar10;
        fVar7 = fVar6 * fVar10;
        fVar8 = -fVar10;
      }
      local_70 = CONCAT44((float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20) * fVar7 +
                          (float)((ulong)*param_4 >> 0x20) * param_1 +
                          (float)((ulong)param_4[3] >> 0x20) * fVar8,
                          (float)*(undefined8 *)((long)param_4 + 0xc) * fVar7 +
                          (float)*param_4 * param_1 + (float)param_4[3] * fVar8);
      local_68 = fVar8 + *(float *)(param_4 + 4) *
                         (param_1 +
                         *(float *)(param_4 + 1) * fVar7 * *(float *)((long)param_4 + 0x14));
      if (-1e-06 < local_68) {
        return 0;
      }
      (**(code **)(*param_3 + 0x98))(&local_78,param_3,&local_70);
      uVar4 = (**(code **)(*param_3 + 0x90))(0x3f800000,param_3,&local_78);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
      if ((long)&local_78 - *param_6 != lVar5) {
        puVar1 = (undefined4 *)(*param_6 + lVar5);
        *puVar1 = local_78;
        puVar1[1] = local_74;
      }
      lVar2 = *param_5;
      uVar3 = uVar3 + 1;
      lVar5 = lVar5 + 8;
    } while (uVar3 < (ulong)(param_5[1] - lVar2 >> 3));
  }
  return 1;
}


// ==== 00812180  FUN_00812180  size=2284

uint FUN_00812180(long *param_1,long *param_2,long param_3,long param_4,ulong *param_5,
                 float *param_6,long *param_7,long *param_8,undefined8 param_9,long *param_10,
                 long *param_11,long *param_12,undefined8 param_13)

{
  long *plVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  uint *puVar4;
  long *plVar5;
  long *__ptr;
  long *plVar6;
  undefined4 *puVar7;
  bool bVar8;
  uint uVar9;
  ulong uVar10;
  void *pvVar11;
  undefined4 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined4 *puVar15;
  long lVar16;
  ulong uVar17;
  uint *puVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  uint *local_198;
  uint *local_190;
  undefined8 local_188;
  long *local_180;
  long *local_178;
  long *local_170;
  undefined4 *local_168;
  undefined4 *local_160;
  undefined4 *local_158;
  undefined *local_150;
  undefined *puStack_148;
  undefined *puStack_140;
  undefined *puStack_138;
  undefined *local_130;
  undefined *puStack_128;
  undefined *puStack_120;
  undefined *puStack_118;
  undefined *local_110;
  long *plStack_108;
  long local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long lStack_e0;
  long lStack_d8;
  undefined8 local_d0;
  undefined4 *puStack_c8;
  undefined4 *local_c0;
  
  local_168 = (undefined4 *)0x0;
  local_160 = (undefined4 *)0x0;
  local_158 = (undefined4 *)0x0;
  local_180 = (long *)0x0;
  local_178 = (long *)0x0;
  local_170 = (long *)0x0;
  puVar18 = (uint *)*param_2;
  puVar4 = (uint *)param_2[1];
  lVar13 = (long)puVar4 - (long)puVar18;
  if (lVar13 != 0) {
    if (lVar13 < 0) {
                    /* try { // try from 00812a40 to 00812a4b has its CatchHandler @ 00812ae0 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar16 = lVar13 >> 3;
                    /* try { // try from 008121f0 to 0081220b has its CatchHandler @ 00812ae0 */
    local_168 = (undefined4 *)FUN_0068b3fc(lVar16 * 0xc);
    local_158 = local_168 + lVar16 * 3;
    local_160 = local_168;
    local_178 = (long *)FUN_0068b3fc(lVar13);
    local_170 = local_178 + lVar16;
  }
  local_180 = local_178;
  if (ABS(*param_6 + -1.0) <= 1e-06) {
    bVar8 = false;
    if ((param_6[1] < -1e-06) || (bVar8 = false, 1e-06 < param_6[1])) goto joined_r0x00812248;
    bVar8 = false;
    if ((param_6[2] < -1e-06) || (1e-06 < param_6[2])) goto joined_r0x00812248;
    bVar8 = false;
    if ((param_6[3] < -1e-06) || (1e-06 < param_6[3])) goto joined_r0x00812248;
    if (ABS(param_6[4] + -1.0) <= 1e-06) {
      bVar8 = false;
      if ((-1e-06 <= param_6[5]) && (param_6[5] <= 1e-06)) {
        bVar8 = false;
        if ((-1e-06 <= param_6[6]) && (param_6[6] <= 1e-06)) {
          bVar8 = false;
          if ((-1e-06 <= param_6[7]) && (param_6[7] <= 1e-06)) {
            bVar8 = ABS(param_6[8] + -1.0) <= 1e-06;
          }
        }
      }
      goto joined_r0x00812248;
    }
  }
  bVar8 = false;
joined_r0x00812248:
  for (; puVar18 != puVar4; puVar18 = puVar18 + 2) {
    lVar13 = *(long *)(param_4 + (ulong)puVar18[1] * 8);
    if (bVar8) {
      uVar21 = *(undefined8 *)(lVar13 + 0xc);
    }
    else {
      fVar20 = *(float *)(lVar13 + 0xc);
      fVar22 = *(float *)(lVar13 + 0x10);
      fVar19 = 1.0 / (param_6[8] + param_6[2] + fVar20 * param_6[5] * fVar22);
      uVar21 = CONCAT44(((float)((ulong)*(undefined8 *)(param_6 + 6) >> 0x20) +
                        (float)((ulong)*(undefined8 *)(param_6 + 3) >> 0x20) * fVar22 +
                        (float)((ulong)*(undefined8 *)param_6 >> 0x20) * fVar20) * fVar19,
                        ((float)*(undefined8 *)(param_6 + 6) +
                        (float)*(undefined8 *)(param_6 + 3) * fVar22 +
                        (float)*(undefined8 *)param_6 * fVar20) * fVar19);
    }
    fVar19 = (float)uVar21;
    fVar20 = (float)((ulong)uVar21 >> 0x20);
    if (((0.0 <= fVar19 && 0.0 <= fVar20) && (fVar19 <= (float)*param_5)) &&
       (fVar20 <= (float)param_5[1])) {
      uVar9 = *puVar18;
                    /* try { // try from 00812318 to 00812327 has its CatchHandler @ 00812ae4 */
      FUN_00806524(&local_110,param_5);
      local_d0 = (undefined4 *)
                 CONCAT44(fVar20 + (float)((ulong)local_110 >> 0x20),fVar19 + SUB84(local_110,0));
                    /* try { // try from 00812340 to 0081244f has its CatchHandler @ 00812ae8 */
      uVar10 = (**(code **)(*param_1 + 0x90))(0x3f800000,param_1,&local_d0);
      plVar5 = local_178;
      plVar6 = local_180;
      if ((uVar10 & 1) != 0) {
        if (local_178 == local_170) {
          uVar17 = (long)local_178 - (long)local_180 >> 3;
          uVar10 = uVar17 + 1;
          if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 00812a4c to 00812a5f has its CatchHandler @ 00812a98 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_180);
          }
          uVar14 = (long)local_178 - (long)local_180 >> 2;
          if (uVar10 <= uVar14) {
            uVar10 = uVar14;
          }
          if (0xffffffffffffffe < uVar17) {
            uVar10 = 0x1fffffffffffffff;
          }
          if (uVar10 == 0) {
            lVar13 = 0;
          }
          else {
            if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar13 = FUN_0068b3fc(uVar10 << 3);
          }
          plVar1 = (long *)(lVar13 + uVar17 * 8);
          local_178 = plVar1 + 1;
          *plVar1 = (long)local_d0;
          __ptr = plVar5;
          while (plVar5 != plVar6) {
            *(int *)(plVar1 + -1) = (int)plVar5[-1];
            *(undefined4 *)((long)plVar1 + -4) = *(undefined4 *)((long)plVar5 + -4);
            plVar1 = plVar1 + -1;
            plVar5 = plVar5 + -1;
            __ptr = local_180;
          }
          local_170 = (long *)(lVar13 + uVar10 * 8);
          local_180 = plVar1;
          if (__ptr != (long *)0x0) {
            free(__ptr);
          }
        }
        else {
          *(undefined4 *)local_178 = (undefined4)local_d0;
          *(undefined4 *)((long)local_178 + 4) = local_d0._4_4_;
          local_178 = local_178 + 1;
        }
        if (local_160 == local_158) {
          FUN_0082332c(&local_168);
        }
        else {
          lVar13 = param_3 + (ulong)uVar9 * 0xc;
          *local_160 = *(undefined4 *)(param_3 + (ulong)uVar9 * 0xc);
          local_160[1] = *(undefined4 *)(lVar13 + 4);
          local_160[2] = *(undefined4 *)(lVar13 + 8);
          local_160 = local_160 + 3;
        }
      }
    }
  }
  if (*param_7 != param_7[1]) {
                    /* try { // try from 00812470 to 00812487 has its CatchHandler @ 00812adc */
    FUN_00816234(&local_168,local_160,*param_8,param_8[1]);
    FUN_00816858(&local_180,local_178,*param_7,param_7[1]);
  }
  puVar15 = (undefined4 *)(((long)local_160 - (long)local_168 >> 2) * -0x5555555555555555);
  if (puVar15 < (undefined4 *)0x5) {
    uVar9 = 0;
  }
  else {
    local_198 = (uint *)0x0;
    local_190 = (uint *)0x0;
    local_188 = 0;
    local_d0 = (undefined4 *)(PTR_DAT_019999d0 + 0x10);
    puStack_c8 = local_168;
    local_110 = PTR_DAT_019999b0 + 0x10;
    plStack_108 = local_180;
    local_100 = (long)local_178 - (long)local_180 >> 3;
                    /* try { // try from 0081265c to 00812687 has its CatchHandler @ 00812a74 */
    local_c0 = puVar15;
    uVar9 = FUN_01789b90(0x40c80000,param_1,&local_d0,&local_110,param_9,param_10,5,1,0x14,
                         &local_198,0);
    if ((uVar9 & 1) != 0) {
      puVar3 = (undefined8 *)*param_7;
      if (puVar3 == (undefined8 *)param_7[1]) {
        bVar8 = false;
      }
      else {
        lStack_d8 = param_10[7];
        lStack_e0 = param_10[6];
        plStack_108 = (long *)param_10[1];
        local_110 = (undefined *)*param_10;
        lVar13 = *param_8;
        local_f8._0_4_ = (float)param_10[3];
        uStack_e8._0_4_ = (float)param_10[5];
        local_100 = CONCAT44(-(float)((ulong)param_10[2] >> 0x20),-(float)param_10[2]);
        local_f0 = CONCAT44(-(float)((ulong)param_10[4] >> 0x20),-(float)param_10[4]);
        local_f8 = CONCAT44((int)((ulong)param_10[3] >> 0x20),-(float)local_f8);
        uStack_e8 = CONCAT44((int)((ulong)param_10[5] >> 0x20),-(float)uStack_e8);
        uVar10 = FUN_00784bdc(&local_110,&local_d0);
        ppuVar2 = (undefined **)&local_d0;
        if ((uVar10 & 1) == 0) {
          ppuVar2 = &local_110;
        }
        puStack_128 = ppuVar2[5];
        local_130 = ppuVar2[4];
        puStack_118 = ppuVar2[7];
        puStack_120 = ppuVar2[6];
        puStack_148 = ppuVar2[1];
        local_150 = *ppuVar2;
        puStack_138 = ppuVar2[3];
        puStack_140 = ppuVar2[2];
                    /* try { // try from 0081271c to 0081279b has its CatchHandler @ 00812a78 */
        (**(code **)(*param_1 + 0xc0))(&local_d0,param_1,&local_150,lVar13);
        puVar15 = local_d0;
        uVar21 = *puVar3;
        (**(code **)(*param_1 + 0xc0))(&local_d0,param_1,&local_150,lVar13 + 0xc);
        puVar12 = local_d0;
        uVar28 = puVar3[1];
        (**(code **)(*param_1 + 0xc0))(&local_d0,param_1,&local_150,lVar13 + 0x18);
        puVar7 = local_d0;
        uVar29 = puVar3[2];
        (**(code **)(*param_1 + 0xc0))(&local_d0,param_1,&local_150,lVar13 + 0x24);
        fVar19 = (float)uVar21 - SUB84(puVar15,0);
        fVar22 = (float)((ulong)uVar21 >> 0x20) - (float)((ulong)puVar15 >> 0x20);
        fVar24 = (float)uVar28 - SUB84(puVar12,0);
        fVar25 = (float)((ulong)uVar28 >> 0x20) - (float)((ulong)puVar12 >> 0x20);
        fVar26 = (float)uVar29 - SUB84(puVar7,0);
        fVar27 = (float)((ulong)uVar29 >> 0x20) - (float)((ulong)puVar7 >> 0x20);
        fVar20 = (float)puVar3[3] - SUB84(local_d0,0);
        fVar23 = (float)((ulong)puVar3[3] >> 0x20) - (float)((ulong)local_d0 >> 0x20);
        bVar8 = (char)((fVar19 * fVar19 + fVar22 * fVar22 <= 16.0) +
                       (fVar24 * fVar24 + fVar25 * fVar25 <= 16.0) +
                       (fVar26 * fVar26 + fVar27 * fVar27 <= 16.0) +
                      (fVar20 * fVar20 + fVar23 * fVar23 <= 16.0)) == '\x04';
      }
      puVar15 = local_168;
      puVar4 = local_190;
      puVar18 = local_198;
      *(bool *)param_13 = bVar8;
      uVar10 = (long)local_190 - (long)local_198 >> 2;
      if (uVar10 == ((long)local_160 - (long)local_168 >> 2) * -0x5555555555555555) {
        pvVar11 = (void *)*param_11;
        if (pvVar11 != (void *)0x0) {
          param_11[1] = (long)pvVar11;
          free(pvVar11);
          *param_11 = 0;
          param_11[1] = 0;
          param_11[2] = 0;
        }
        *param_11 = (long)local_168;
        param_11[1] = (long)local_160;
        param_11[2] = (long)local_158;
        local_168 = (undefined4 *)0x0;
        local_160 = (undefined4 *)0x0;
        local_158 = (undefined4 *)0x0;
        pvVar11 = (void *)*param_12;
        if (pvVar11 != (void *)0x0) {
          param_12[1] = (long)pvVar11;
          free(pvVar11);
          *param_12 = 0;
          param_12[1] = 0;
          param_12[2] = 0;
        }
        *param_12 = (long)local_180;
        param_12[1] = (long)local_178;
        param_12[2] = (long)local_170;
        local_180 = (long *)0x0;
        local_178 = (long *)0x0;
        local_170 = (long *)0x0;
      }
      else {
        local_d0 = (undefined4 *)0x0;
        puStack_c8 = (undefined4 *)0x0;
        local_c0 = (undefined4 *)0x0;
        puVar12 = local_d0;
        if ((long)local_190 - (long)local_198 != 0) {
          if (0x1555555555555555 < uVar10) {
                    /* try { // try from 00812a60 to 00812a6b has its CatchHandler @ 00812a70 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00812934 to 00812937 has its CatchHandler @ 00812a70 */
          puVar12 = (undefined4 *)FUN_0068b3fc(uVar10 * 0xc);
          local_c0 = puVar12 + uVar10 * 3;
        }
        puStack_c8 = puVar12;
        local_d0 = puStack_c8;
        if (puVar18 != puVar4) {
          uVar10 = (ulong)*puVar18;
          puVar12 = puVar15 + uVar10 * 3;
          if (puStack_c8 != local_c0) goto LAB_00812998;
          do {
                    /* try { // try from 008129c4 to 008129cb has its CatchHandler @ 00812a9c */
            FUN_0082332c(&local_d0);
            while( true ) {
              if (puVar4 + -1 == puVar18) goto LAB_008129d4;
              puVar18 = puVar18 + 1;
              uVar10 = (ulong)*puVar18;
              puVar12 = local_168 + uVar10 * 3;
              puVar15 = local_168;
              if (puStack_c8 == local_c0) break;
LAB_00812998:
              *puStack_c8 = *puVar12;
              puStack_c8[1] = puVar15[uVar10 * 3 + 1];
              puStack_c8[2] = puVar15[uVar10 * 3 + 2];
              puStack_c8 = puStack_c8 + 3;
            }
          } while( true );
        }
LAB_008129d4:
        pvVar11 = (void *)*param_11;
        if (pvVar11 != (void *)0x0) {
          param_11[1] = (long)pvVar11;
          free(pvVar11);
          *param_11 = 0;
          param_11[1] = 0;
          param_11[2] = 0;
        }
        param_11[1] = (long)puStack_c8;
        *param_11 = (long)local_d0;
        param_11[2] = (long)local_c0;
                    /* try { // try from 008129fc to 00812a0b has its CatchHandler @ 00812a6c */
        FUN_00822358(&local_d0,&local_180,&local_198);
        pvVar11 = (void *)*param_12;
        if (pvVar11 != (void *)0x0) {
          param_12[1] = (long)pvVar11;
          free(pvVar11);
          *param_12 = 0;
          param_12[1] = 0;
          param_12[2] = 0;
        }
        param_12[1] = (long)puStack_c8;
        *param_12 = (long)local_d0;
        param_12[2] = (long)local_c0;
      }
    }
    if (local_198 != (uint *)0x0) {
      local_190 = local_198;
      free(local_198);
    }
  }
  if (local_180 != (long *)0x0) {
    local_178 = local_180;
    free(local_180);
  }
  if (local_168 != (undefined4 *)0x0) {
    local_160 = local_168;
    free(local_168);
  }
  return uVar9 & 1;
}


// ==== 00812b14  FUN_00812b14  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00812b14(undefined8 param_1)

{
  wchar_t *pwVar1;
  long lVar2;
  ulong local_60;
  undefined8 uStack_58;
  wchar_t *local_50;
  ulong local_40;
  undefined8 uStack_38;
  wchar_t *local_30;
  
  local_40 = 0;
  uStack_38 = 0;
  local_30 = (wchar_t *)0x0;
  pwVar1 = (wchar_t *)FUN_0068b3fc(0x60);
  uStack_58 = _UNK_00410cc8;
  local_60 = _DAT_00410cc0;
  local_50 = pwVar1;
                    /* try { // try from 00812b48 to 00812b53 has its CatchHandler @ 00812c20 */
  wmemset(pwVar1,L' ',0x17);
  *pwVar1 = L'A';
  lVar2 = 4;
  pwVar1[0x17] = L'\0';
  do {
    pwVar1 = (wchar_t *)((ulong)&local_60 | 4);
    if ((local_60 & 1) != 0) {
      pwVar1 = local_50;
    }
    *(uint *)((long)pwVar1 + lVar2) =
         *(int *)(&UNK_00427e24 + lVar2) - *(int *)(&UNK_00428374 + lVar2) ^
         *(uint *)(&UNK_00427ea8 + lVar2);
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x5c);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  uStack_38 = uStack_58;
  local_40 = local_60;
  local_30 = local_50;
                    /* try { // try from 00812bd8 to 00812be3 has its CatchHandler @ 00812c04 */
  FUN_0185eb64(param_1,&local_40);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  return;
}


// ==== 00812c24  FUN_00812c24  size=364

void FUN_00812c24(ulong *param_1,ulong param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *__ptr;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    return;
  }
  if (param_2 >> 0x3d == 0) {
                    /* try { // try from 00812c5c to 00812c63 has its CatchHandler @ 00812d90 */
    __ptr = (undefined4 *)FUN_0068b3fc(param_2 * 8);
    puVar4 = __ptr + param_2 * 2;
    puVar2 = param_3 + param_2 * 2;
    *param_1 = (ulong)__ptr;
    param_1[1] = (ulong)__ptr;
    param_1[2] = (ulong)puVar4;
    uVar12 = *param_3;
    uVar11 = param_3[1];
    if (puVar4 <= __ptr) goto LAB_00812c9c;
    do {
      *__ptr = uVar12;
      __ptr[1] = uVar11;
      param_1[1] = (ulong)(__ptr + 2);
      puVar9 = param_3;
      while( true ) {
        param_3 = puVar9 + 2;
        if (param_3 == puVar2) {
          return;
        }
        __ptr = (undefined4 *)param_1[1];
        puVar4 = (undefined4 *)param_1[2];
        uVar12 = *param_3;
        uVar11 = puVar9[3];
        if (__ptr < puVar4) break;
LAB_00812c9c:
        puVar9 = (undefined4 *)*param_1;
        lVar10 = (long)__ptr - (long)puVar9 >> 3;
        uVar1 = lVar10 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 00812d70 to 00812d83 has its CatchHandler @ 00812d98 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        uVar7 = (long)puVar4 - (long)puVar9 >> 2;
        if (uVar1 <= uVar7) {
          uVar1 = uVar7;
        }
        if (0xffffffffffffffe < (ulong)((long)puVar4 - (long)puVar9 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar3 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00812cdc to 00812cdf has its CatchHandler @ 00812d94 */
          lVar3 = FUN_0068b3fc(uVar1 << 3);
        }
        puVar4 = (undefined4 *)(lVar3 + lVar10 * 8);
        *puVar4 = uVar12;
        puVar4[1] = uVar11;
        puVar5 = puVar4;
        puVar6 = puVar4;
        if (__ptr != puVar9) {
          do {
            puVar8 = __ptr + -2;
            puVar6 = puVar5 + -2;
            *puVar6 = *puVar8;
            puVar5[-1] = __ptr[-1];
            puVar5 = puVar6;
            __ptr = puVar8;
          } while (puVar9 != puVar8);
          __ptr = (undefined4 *)*param_1;
        }
        *param_1 = (ulong)puVar6;
        param_1[1] = (ulong)(puVar4 + 2);
        param_1[2] = lVar3 + uVar1 * 8;
        puVar9 = param_3;
        if (__ptr != (undefined4 *)0x0) {
          free(__ptr);
        }
      }
    } while( true );
  }
                    /* try { // try from 00812d84 to 00812d8f has its CatchHandler @ 00812d90 */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00812db4  FUN_00812db4  size=280

long FUN_00812db4(float param_1,long *param_2,undefined8 *param_3,long param_4,undefined8 *param_5,
                 long param_6)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  float local_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90 [8];
  
  if (param_6 == 0) {
    lVar3 = 0;
  }
  else {
    uStack_98 = param_3[7];
    uStack_a0 = param_3[6];
    uStack_c8 = param_3[1];
    local_d0 = *param_3;
    local_b8 = (float)param_3[3];
    fStack_a8 = (float)param_3[5];
    local_c0 = CONCAT44(-(float)((ulong)param_3[2] >> 0x20),-(float)param_3[2]);
    local_b0 = CONCAT44(-(float)((ulong)param_3[4] >> 0x20),-(float)param_3[4]);
    _local_b8 = CONCAT44((int)((ulong)param_3[3] >> 0x20),-local_b8);
    _fStack_a8 = CONCAT44((int)((ulong)param_3[5] >> 0x20),-fStack_a8);
    uVar2 = FUN_00784bdc(&local_d0,local_90);
    puVar1 = local_90;
    if ((uVar2 & 1) == 0) {
      puVar1 = &local_d0;
    }
    uStack_e8 = puVar1[5];
    local_f0 = puVar1[4];
    uStack_d8 = puVar1[7];
    uStack_e0 = puVar1[6];
    uStack_108 = puVar1[1];
    local_110 = *puVar1;
    uStack_f8 = puVar1[3];
    uStack_100 = puVar1[2];
    lVar3 = 0;
    do {
      (**(code **)(*param_2 + 0xc0))(local_90,param_2,&local_110,param_4);
      param_4 = param_4 + 0xc;
      fVar4 = (float)*param_5 - (float)local_90[0];
      fVar5 = (float)((ulong)*param_5 >> 0x20) - (float)((ulong)local_90[0] >> 0x20);
      param_6 = param_6 + -1;
      lVar3 = lVar3 + (ulong)(fVar4 * fVar4 + fVar5 * fVar5 <= param_1 * param_1);
      param_5 = param_5 + 1;
    } while (param_6 != 0);
  }
  return lVar3;
}


// ==== 00812ecc  FUN_00812ecc  size=316

void FUN_00812ecc(undefined8 param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                 long param_6,long param_7,undefined4 param_8,long param_9,long param_10,
                 uint param_11,int param_12)

{
  long lVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  
  if (param_11 < param_12 + param_11) {
    uVar6 = (ulong)param_11;
    lVar7 = (uVar6 + (ulong)param_11 * 2) * 8;
    lVar9 = 0;
    param_7 = param_7 + (ulong)param_11 * 0x48;
    param_9 = param_9 + uVar6 * 0x40;
    pbVar8 = (byte *)(param_10 + uVar6);
    do {
      lVar1 = param_2 + 0x448;
      if (lVar7 != lVar9) {
        lVar1 = param_2 + 0x5b8;
      }
      uVar3 = FUN_007c4c04(lVar1);
      uVar4 = FUN_00827ccc(lVar1);
      uVar5 = FUN_00827cdc(lVar1);
      bVar2 = FUN_00eac598(param_1,uVar3,uVar4,uVar5,param_3,param_2 + 0x148,param_4 + lVar7,
                           param_5 + lVar7,param_6 + lVar7,param_7,param_8,param_9);
      param_4 = param_4 + 0x18;
      param_5 = param_5 + 0x18;
      param_6 = param_6 + 0x18;
      param_7 = param_7 + 0x48;
      param_9 = param_9 + 0x40;
      param_12 = param_12 + -1;
      *pbVar8 = bVar2 & 1;
      lVar9 = lVar9 + -0x18;
      pbVar8 = pbVar8 + 1;
    } while (param_12 != 0);
  }
  return;
}


// ==== 00813008  FUN_00813008  size=3480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00813008(long *param_1,float param_2,long param_3,undefined8 *param_4,undefined8 *param_5,
                 long param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined8 *puVar9;
  byte bVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  void *pvVar17;
  long *plVar18;
  undefined8 *puVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  undefined8 *local_220;
  undefined8 *puStack_218;
  ulong local_210;
  long local_208;
  long local_200;
  long lStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined4 *local_1e0;
  undefined4 *local_1d8;
  undefined4 *puStack_1d0;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  long lStack_1a8;
  long local_1a0;
  long lStack_198;
  float local_190;
  float fStack_18c;
  float local_188;
  undefined4 uStack_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined4 local_164;
  float fStack_160;
  float fStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 local_150;
  float local_148;
  undefined4 local_144;
  undefined8 *local_140;
  undefined8 *puStack_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  undefined8 *local_110;
  undefined8 *puStack_108;
  undefined8 *local_100;
  undefined8 *local_f0;
  undefined8 *local_e8;
  void *local_d8;
  void *local_d0;
  long *local_c0;
  long *local_b8;
  long *local_b0;
  float local_a8;
  undefined4 local_a4;
  
  uVar11 = FUN_00eec630(0x3cf5c28f,*param_5,&local_a4,&local_a8,0);
  if ((uVar11 & 1) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    plVar12 = (long *)FUN_0068b3fc(0x28);
    plVar12[2] = 0;
    *plVar12 = (long)(PTR_DAT_019999a0 + 0x10);
    plVar12[1] = 0;
                    /* try { // try from 00813094 to 0081309f has its CatchHandler @ 00813f08 */
    FUN_01747cc4(plVar12 + 3,4);
                    /* try { // try from 008130a0 to 008130a7 has its CatchHandler @ 00813ed4 */
    plVar13 = (long *)FUN_0068b3fc(0x30);
    plVar13[2] = 0;
    *plVar13 = (long)(PTR_DAT_019999a8 + 0x10);
    plVar13[1] = 0;
                    /* try { // try from 008130c4 to 008130d3 has its CatchHandler @ 00813ebc */
    FUN_01748c20(plVar13 + 3,2,1);
    local_c0 = (long *)0x0;
    local_b8 = (long *)0x0;
    local_b0 = (long *)0x0;
                    /* try { // try from 008130dc to 008130e3 has its CatchHandler @ 00813e8c */
    plVar14 = (long *)FUN_0068b3fc(0x20);
    *plVar14 = (long)(plVar12 + 3);
    plVar14[1] = (long)plVar12;
    plVar18 = plVar12 + 1;
    local_c0 = plVar14;
    local_b0 = plVar14 + 4;
    FUN_0192a820(1,plVar18);
    plVar14[2] = (long)(plVar13 + 3);
    plVar14[3] = (long)plVar13;
    FUN_0192a820(1,plVar13 + 1);
    local_b8 = plVar14 + 4;
    lVar15 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1);
    if (lVar15 == 0) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      FUN_01910a4c(plVar13);
      lVar15 = FUN_0192a880(0xffffffffffffffff,plVar18);
    }
    else {
      lVar15 = FUN_0192a880(0xffffffffffffffff,plVar18);
    }
    if (lVar15 == 0) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      FUN_01910a4c(plVar12);
    }
    lVar15 = param_4[3];
                    /* try { // try from 0081315c to 00813173 has its CatchHandler @ 00813e84 */
    FUN_017499c0(&local_d8,*(undefined4 *)(param_6 + 0x7c),*(undefined8 *)(lVar15 + 8),
                 *(undefined4 *)param_4,*(undefined4 *)((long)param_4 + 4),&local_c0,
                 *(undefined4 *)(param_6 + 0x74),*(undefined4 *)(param_6 + 0x78),
                 *(int *)(lVar15 + 0x24) * *(int *)(lVar15 + 0x28),0,3);
                    /* try { // try from 0081317c to 0081318f has its CatchHandler @ 00813f5c */
    FUN_0174e83c(*(undefined4 *)(param_6 + 0x80),&local_d8,*(undefined4 *)param_4,
                 *(undefined4 *)((long)param_4 + 4));
    uVar16 = FUN_00820d18();
    uVar11 = FUN_0185a7ec(uVar16,0x67);
    if ((uVar11 & 1) != 0) {
      local_220 = (undefined8 *)0x0;
      puStack_218 = (undefined8 *)0x0;
      local_210 = local_210 & 0xffffffff00000000;
      local_200 = 0;
      lStack_1f8 = 0;
      fStack_15c = 0.0;
      uStack_158 = 0;
      fStack_160 = 0.0;
      uStack_178 = 0;
      local_180 = 0;
      local_168 = 0;
      local_164 = 0;
      local_170 = 0;
      local_208 = 0;
                    /* try { // try from 008131c4 to 008131cb has its CatchHandler @ 00813e34 */
      local_208 = FUN_0068b3fc(0x30);
      lVar15 = local_208 + 0x30;
      local_200 = local_208;
      lStack_1f8 = lVar15;
      FUN_0185b8b4(local_208,&local_180,5);
                    /* try { // try from 008131e8 to 008131ef has its CatchHandler @ 00813e30 */
      local_200 = lVar15;
      FUN_0185bb80(&local_180);
      uStack_1e8 = 0xffefffffffffffff;
      local_1f0 = 0xffefffffffffffff;
      local_1c0 = (undefined8 *)*param_4;
      puStack_1b8 = (undefined8 *)0x101010103000b;
      local_1b0 = *(undefined4 *)(param_4 + 2);
      local_170 = NEON_fmov(0x3f800000,4);
      local_180 = CONCAT35(local_180._5_3_,0xff00000000);
      uStack_178 = CONCAT26(uStack_178._6_2_,0x3f800000);
      local_168 = 0x3f800000;
                    /* try { // try from 00813234 to 0081324f has its CatchHandler @ 00813e2c */
      FUN_0179d4c0(param_4,&local_1c0,&local_220,1,0,&local_180);
                    /* try { // try from 00813250 to 00813263 has its CatchHandler @ 00813f28 */
      uVar16 = FUN_0178e714(0x101010103000b);
      pvVar8 = local_d0;
      pvVar17 = local_d8;
      if (local_d8 != local_d0) {
        do {
                    /* try { // try from 00813278 to 00813287 has its CatchHandler @ 00813f74 */
          bVar10 = FUN_008172f0(&local_220,pvVar17,(long)pvVar17 + 8,uVar16);
          pvVar17 = (void *)((long)pvVar17 + 0x18);
        } while ((bVar10 & pvVar17 != pvVar8) != 0);
      }
                    /* try { // try from 0081329c to 008132ab has its CatchHandler @ 00813f28 */
      uVar16 = FUN_00820d18();
      FUN_0185a90c(uVar16,0x67,&local_220);
      FUN_0185c458(&local_220);
    }
                    /* try { // try from 008132bc to 008132c7 has its CatchHandler @ 00813e7c */
    FUN_0174e93c(&local_f0,*(undefined4 *)(param_6 + 0x50),*(undefined4 *)(param_6 + 0x54),&local_d8
                 ,*(undefined4 *)param_4,*(undefined4 *)((long)param_4 + 4));
                    /* try { // try from 008132c8 to 008132d3 has its CatchHandler @ 00813f54 */
    uVar16 = FUN_00820d18();
    uVar11 = FUN_0185a7ec(uVar16,0x68);
    if ((uVar11 & 1) != 0) {
      local_220 = (undefined8 *)0x0;
      puStack_218 = (undefined8 *)0x0;
      local_210 = local_210 & 0xffffffff00000000;
      local_200 = 0;
      lStack_1f8 = 0;
      fStack_15c = 0.0;
      uStack_158 = 0;
      fStack_160 = 0.0;
      uStack_178 = 0;
      local_180 = 0;
      local_168 = 0;
      local_164 = 0;
      local_170 = 0;
      local_208 = 0;
                    /* try { // try from 008132f4 to 008132fb has its CatchHandler @ 00813e18 */
      local_208 = FUN_0068b3fc(0x30);
      lVar15 = local_208 + 0x30;
      local_200 = local_208;
      lStack_1f8 = lVar15;
      FUN_0185b8b4(local_208,&local_180,5);
                    /* try { // try from 00813318 to 0081331f has its CatchHandler @ 00813e14 */
      local_200 = lVar15;
      FUN_0185bb80(&local_180);
      uStack_1e8 = 0xffefffffffffffff;
      local_1f0 = 0xffefffffffffffff;
      local_1c0 = (undefined8 *)*param_4;
      puStack_1b8 = (undefined8 *)0x101010103000b;
      local_1b0 = *(undefined4 *)(param_4 + 2);
      local_170 = NEON_fmov(0x3f800000,4);
      local_180 = CONCAT35(local_180._5_3_,0xff00000000);
      uStack_178 = CONCAT26(uStack_178._6_2_,0x3f800000);
      local_168 = 0x3f800000;
                    /* try { // try from 00813364 to 0081337f has its CatchHandler @ 00813e10 */
      FUN_0179d4c0(param_4,&local_1c0,&local_220,1,0,&local_180);
                    /* try { // try from 00813380 to 008133bb has its CatchHandler @ 00813f44 */
      uVar16 = FUN_0178e714(0x101010103000b);
      FUN_01751520(&local_220,&local_d8,&local_f0,uVar16,0);
      uVar16 = FUN_00820d18();
      FUN_0185a90c(uVar16,0x68,&local_220);
      FUN_0185c458(&local_220);
    }
    puVar7 = local_e8;
    puVar19 = local_f0;
    local_110 = (undefined8 *)0x0;
    puStack_108 = (undefined8 *)0x0;
    local_100 = (undefined8 *)0x0;
    puVar9 = puStack_108;
    if ((long)local_e8 - (long)local_f0 != 0) {
      lVar15 = (long)local_e8 - (long)local_f0 >> 4;
      if (0x555555555555555 < (ulong)(lVar15 * -0x5555555555555555)) {
                    /* try { // try from 00813d94 to 00813d9f has its CatchHandler @ 00813f6c */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 008133fc to 00813423 has its CatchHandler @ 00813f6c */
      puStack_108 = (undefined8 *)FUN_0068b3fc();
      local_100 = puStack_108 + lVar15 * 2;
      puVar9 = puStack_108;
    }
    for (; local_110 = puVar9, puVar19 != puVar7; puVar19 = puVar19 + 6) {
      if (0.0 < *(float *)((long)puVar19 + 0x2c)) {
        if (puStack_108 == local_100) {
                    /* try { // try from 008138a8 to 008138b3 has its CatchHandler @ 00813f64 */
          FUN_00827514(&local_110,puVar19);
        }
        else {
          uVar16 = *puVar19;
          *(undefined4 *)(puStack_108 + 1) = *(undefined4 *)(puVar19 + 1);
          *puStack_108 = uVar16;
          *(undefined4 *)((long)puStack_108 + 0xc) = *(undefined4 *)((long)puVar19 + 0xc);
          *(undefined4 *)(puStack_108 + 2) = *(undefined4 *)(puVar19 + 2);
          *(undefined4 *)((long)puStack_108 + 0x14) = *(undefined4 *)((long)puVar19 + 0x14);
          *(undefined4 *)(puStack_108 + 3) = *(undefined4 *)(puVar19 + 3);
          *(undefined4 *)((long)puStack_108 + 0x1c) = *(undefined4 *)((long)puVar19 + 0x1c);
          *(undefined4 *)(puStack_108 + 4) = *(undefined4 *)(puVar19 + 4);
          *(undefined4 *)((long)puStack_108 + 0x24) = *(undefined4 *)((long)puVar19 + 0x24);
          *(undefined4 *)(puStack_108 + 5) = *(undefined4 *)(puVar19 + 5);
          *(undefined4 *)((long)puStack_108 + 0x2c) = *(undefined4 *)((long)puVar19 + 0x2c);
          puStack_108 = puStack_108 + 6;
        }
      }
      puVar9 = local_110;
    }
    uVar16 = FUN_00820d18();
    uVar11 = FUN_0185a7ec(uVar16,0x69);
    if ((uVar11 & 1) != 0) {
      local_220 = (undefined8 *)0x0;
      puStack_218 = (undefined8 *)0x0;
      local_210 = local_210 & 0xffffffff00000000;
      local_200 = 0;
      lStack_1f8 = 0;
      fStack_15c = 0.0;
      uStack_158 = 0;
      fStack_160 = 0.0;
      uStack_178 = 0;
      local_180 = 0;
      local_168 = 0;
      local_164 = 0;
      local_170 = 0;
      local_208 = 0;
                    /* try { // try from 00813444 to 0081344b has its CatchHandler @ 00813dfc */
      local_208 = FUN_0068b3fc(0x30);
      lVar15 = local_208 + 0x30;
      local_200 = local_208;
      lStack_1f8 = lVar15;
      FUN_0185b8b4(local_208,&local_180,5);
                    /* try { // try from 00813468 to 0081346f has its CatchHandler @ 00813df8 */
      local_200 = lVar15;
      FUN_0185bb80(&local_180);
      uStack_1e8 = 0xffefffffffffffff;
      local_1f0 = 0xffefffffffffffff;
      local_1c0 = (undefined8 *)*param_4;
      puStack_1b8 = (undefined8 *)0x101010103000b;
      local_1b0 = *(undefined4 *)(param_4 + 2);
      local_170 = NEON_fmov(0x3f800000,4);
      local_180 = CONCAT35(local_180._5_3_,0xff00000000);
      uStack_178 = CONCAT26(uStack_178._6_2_,0x3f800000);
      local_168 = 0x3f800000;
                    /* try { // try from 008134b4 to 008134cf has its CatchHandler @ 00813df4 */
      FUN_0179d4c0(param_4,&local_1c0,&local_220,1,0,&local_180);
                    /* try { // try from 008134d0 to 0081350b has its CatchHandler @ 00813f34 */
      uVar16 = FUN_0178e714(0x101010103000b);
      FUN_01751520(&local_220,&local_d8,&local_110,uVar16,0);
      uVar16 = FUN_00820d18();
      FUN_0185a90c(uVar16,0x69,&local_220);
      FUN_0185c458(&local_220);
    }
                    /* try { // try from 0081351c to 00813527 has its CatchHandler @ 00813e74 */
    FUN_0174f524(&local_220,*(undefined4 *)(param_6 + 0x5c),*(undefined4 *)(param_6 + 0x60),
                 &local_110,*(undefined4 *)param_4,*(undefined4 *)((long)param_4 + 4));
    if (local_110 != (undefined8 *)0x0) {
      puStack_108 = local_110;
      free(local_110);
    }
    puStack_108 = puStack_218;
    local_110 = local_220;
    local_100 = (undefined8 *)local_210;
                    /* try { // try from 00813548 to 00813553 has its CatchHandler @ 00813f6c */
    uVar16 = FUN_00820d18();
    uVar11 = FUN_0185a7ec(uVar16,0x6a);
    if ((uVar11 & 1) != 0) {
      local_220 = (undefined8 *)0x0;
      puStack_218 = (undefined8 *)0x0;
      local_210 = local_210 & 0xffffffff00000000;
      local_200 = 0;
      lStack_1f8 = 0;
      fStack_15c = 0.0;
      uStack_158 = 0;
      fStack_160 = 0.0;
      uStack_178 = 0;
      local_180 = 0;
      local_168 = 0;
      local_164 = 0;
      local_170 = 0;
      local_208 = 0;
                    /* try { // try from 00813574 to 0081357b has its CatchHandler @ 00813de0 */
      local_208 = FUN_0068b3fc(0x30);
      lVar15 = local_208 + 0x30;
      local_200 = local_208;
      lStack_1f8 = lVar15;
      FUN_0185b8b4(local_208,&local_180,5);
                    /* try { // try from 00813598 to 0081359f has its CatchHandler @ 00813ddc */
      local_200 = lVar15;
      FUN_0185bb80(&local_180);
      uStack_1e8 = 0xffefffffffffffff;
      local_1f0 = 0xffefffffffffffff;
      local_1c0 = (undefined8 *)*param_4;
      puStack_1b8 = (undefined8 *)0x101010103000b;
      local_1b0 = *(undefined4 *)(param_4 + 2);
      local_170 = NEON_fmov(0x3f800000,4);
      local_180 = CONCAT35(local_180._5_3_,0xff00000000);
      uStack_178 = CONCAT26(uStack_178._6_2_,0x3f800000);
      local_168 = 0x3f800000;
                    /* try { // try from 008135e4 to 008135ff has its CatchHandler @ 00813dd8 */
      FUN_0179d4c0(param_4,&local_1c0,&local_220,1,0,&local_180);
                    /* try { // try from 00813600 to 0081363b has its CatchHandler @ 00813f30 */
      uVar16 = FUN_0178e714(0x101010103000b);
      FUN_01751520(&local_220,&local_d8,&local_110,uVar16,0);
      uVar16 = FUN_00820d18();
      FUN_0185a90c(uVar16,0x6a,&local_220);
      FUN_0185c458(&local_220);
    }
    local_220 = (undefined8 *)0x3f3504f33f3504f3;
                    /* try { // try from 0081367c to 00813697 has its CatchHandler @ 00813e6c */
    FUN_01750570(&local_128,local_a4,*(undefined4 *)(param_6 + 0x58),0x3e0efa35,param_2 * 0.3,
                 param_2 + param_2,*(undefined4 *)(param_6 + 0x84),&local_110,&local_220,
                 *(undefined4 *)((long)param_4 + 4),*(undefined4 *)(param_6 + 0x70),
                 *(undefined4 *)(param_6 + 0x6c));
    if (local_128 == local_120) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
                    /* try { // try from 008136a4 to 008136af has its CatchHandler @ 00813f20 */
      uVar16 = FUN_00820d18();
      uVar11 = FUN_0185a7ec(uVar16,0x6c);
      if ((uVar11 & 1) != 0) {
        local_220 = (undefined8 *)0x0;
        puStack_218 = (undefined8 *)0x0;
        local_210 = local_210 & 0xffffffff00000000;
        local_200 = 0;
        lStack_1f8 = 0;
        fStack_15c = 0.0;
        uStack_158 = 0;
        fStack_160 = 0.0;
        uStack_178 = 0;
        local_180 = 0;
        local_168 = 0;
        local_164 = 0;
        local_170 = 0;
        local_208 = 0;
                    /* try { // try from 008136d0 to 008136d7 has its CatchHandler @ 00813dc4 */
        local_208 = FUN_0068b3fc(0x30);
        lVar15 = local_208 + 0x30;
        local_200 = local_208;
        lStack_1f8 = lVar15;
        FUN_0185b8b4(local_208,&local_180,5);
                    /* try { // try from 008136f4 to 008136fb has its CatchHandler @ 00813dc0 */
        local_200 = lVar15;
        FUN_0185bb80(&local_180);
        uStack_1e8 = 0xffefffffffffffff;
        local_1f0 = 0xffefffffffffffff;
        local_1c0 = (undefined8 *)*param_4;
        puStack_1b8 = (undefined8 *)0x101010103000b;
        local_1b0 = *(undefined4 *)(param_4 + 2);
        local_170 = NEON_fmov(0x3f800000,4);
        local_180 = CONCAT35(local_180._5_3_,0xff00000000);
        uStack_178 = CONCAT26(uStack_178._6_2_,0x3f800000);
        local_168 = 0x3f800000;
                    /* try { // try from 00813740 to 0081375b has its CatchHandler @ 00813dbc */
        FUN_0179d4c0(param_4,&local_1c0,&local_220,1,0,&local_180);
        puVar7 = local_120;
        for (puVar19 = local_128; puVar19 != puVar7; puVar19 = puVar19 + 4) {
                    /* try { // try from 00813768 to 00813793 has its CatchHandler @ 00813ff0 */
          uVar16 = FUN_0178e714(0x101010103000b);
          FUN_0081b668(&local_220,puVar19,4,uVar16,1);
        }
                    /* try { // try from 008137a0 to 008137af has its CatchHandler @ 00813e4c */
        uVar16 = FUN_00820d18();
        FUN_0185a90c(uVar16,0x6c,&local_220);
        FUN_0185c458(&local_220);
      }
      uVar6 = DAT_00417f70;
      uVar5 = DAT_00417f68;
      uVar4 = _UNK_004137b8;
      uVar3 = _DAT_004137b0;
      uVar2 = _UNK_0040f938;
      uVar16 = _DAT_0040f930;
      local_140 = (undefined8 *)0x0;
      puStack_138 = (undefined8 *)0x0;
      local_130 = (undefined8 *)0x0;
      if (local_128 != local_120) {
        uVar31 = NEON_fmov(0x3e800000,4);
        puVar19 = local_128;
        do {
                    /* try { // try from 0081390c to 0081391b has its CatchHandler @ 00813f94 */
          fVar20 = (float)FUN_017cf544(param_3,puVar19,puVar19 + 3);
                    /* try { // try from 00813928 to 00813933 has its CatchHandler @ 00813f98 */
          fVar21 = (float)FUN_017cf544(param_3,puVar19 + 1,puVar19 + 2);
          fVar22 = local_a8;
          fVar20 = tanf(fVar20 * 0.5);
          fVar21 = tanf(fVar21 * 0.5);
          uVar26 = puVar19[2];
          uVar28 = puVar19[3];
          local_144 = 0x3f800000;
          uStack_178 = uVar4;
          local_180 = uVar3;
          local_168 = (undefined4)uVar2;
          local_164 = (undefined4)((ulong)uVar2 >> 0x20);
          local_170 = uVar16;
          fStack_160 = (float)uVar6;
          fStack_15c = (float)((ulong)uVar6 >> 0x20);
          uStack_158 = 0x33800000;
          uStack_154 = 0;
          fVar25 = *(float *)(param_3 + 0x34);
          fVar27 = (-(float)*(undefined8 *)(param_3 + 0x18) +
                   ((float)*puVar19 + (float)puVar19[1] + (float)uVar26 + (float)uVar28) *
                   (float)uVar31) * (float)*(undefined8 *)(param_3 + 0x24);
          fVar29 = (-(float)((ulong)*(undefined8 *)(param_3 + 0x18) >> 0x20) +
                   ((float)((ulong)*puVar19 >> 0x20) + (float)((ulong)puVar19[1] >> 0x20) +
                    (float)((ulong)uVar26 >> 0x20) + (float)((ulong)uVar28 >> 0x20)) *
                   (float)((ulong)uVar31 >> 0x20)) * -fVar25;
          fVar24 = 1.0;
          fVar30 = SQRT(fVar27 * fVar27 + fVar29 * fVar29 + 1.0);
          if ((fVar30 < -1e-06) || (fVar23 = 1e-06, 1e-06 < fVar30)) {
            fVar30 = 1.0 / fVar30;
            fVar23 = fVar30 * fVar27;
            fVar25 = fVar30 * fVar29;
            fVar24 = -fVar30;
          }
          fVar22 = (fVar22 / (fVar20 + fVar20) + fVar22 / (fVar21 + fVar21)) * 0.5;
          local_150 = CONCAT44(-((fVar23 * 0.0 + (float)((ulong)uVar5 >> 0x20) * fVar25 +
                                 fStack_15c * fVar24) * fVar22 + 0.0),
                               -((fVar23 + (float)uVar5 * fVar25 + fStack_160 * fVar24) * fVar22 +
                                0.0));
          local_148 = -(fVar22 + (fVar24 + (fVar25 + fVar23 * 0.0 * -0.99999994) * 5.9604645e-08) *
                                 0.0);
                    /* try { // try from 00813a38 to 00813a53 has its CatchHandler @ 00813f9c */
          uVar11 = FUN_00eaed1c(0x40e00000,param_3,&local_180,*param_5,puVar19,&local_1c0,0);
          if ((((uVar11 & 1) != 0) &&
              (fVar22 = local_188 + local_188 * (local_190 + local_190 * fStack_18c * fStack_18c),
              *(float *)(param_6 + 0x48) * *(float *)(param_6 + 0x48) <= fVar22)) &&
             (fVar22 <= *(float *)(param_6 + 0x4c) * *(float *)(param_6 + 0x4c))) {
                    /* try { // try from 00813a8c to 00813a93 has its CatchHandler @ 00813f2c */
            local_1e0 = (undefined4 *)FUN_0068b3fc(0x20);
            *local_1e0 = *(undefined4 *)puVar19;
            puStack_218 = puStack_1b8;
            local_220 = local_1c0;
            local_208 = lStack_1a8;
            local_210 = CONCAT44(uStack_1ac,local_1b0);
            local_1d8 = local_1e0 + 8;
            puStack_1d0 = local_1e0 + 8;
            local_1e0[1] = *(undefined4 *)((long)puVar19 + 4);
            lStack_1f8 = lStack_198;
            local_200 = local_1a0;
            uStack_1e8 = CONCAT44(uStack_184,local_188);
            local_1f0 = CONCAT44(fStack_18c,local_190);
            local_1e0[2] = *(undefined4 *)(puVar19 + 1);
            local_1e0[3] = *(undefined4 *)((long)puVar19 + 0xc);
            local_1e0[4] = *(undefined4 *)(puVar19 + 2);
            local_1e0[5] = *(undefined4 *)((long)puVar19 + 0x14);
            local_1e0[6] = *(undefined4 *)(puVar19 + 3);
            local_1e0[7] = *(undefined4 *)((long)puVar19 + 0x1c);
            if (puStack_138 < local_130) {
              puStack_138[9] = 0;
              puStack_138[10] = 0;
              puStack_138[8] = 0;
              puStack_138[1] = puStack_1b8;
              *puStack_138 = local_1c0;
              puStack_138[3] = lStack_1a8;
              puStack_138[2] = local_210;
              puStack_138[5] = lStack_198;
              puStack_138[4] = local_1a0;
              puStack_138[7] = uStack_1e8;
              puStack_138[6] = local_1f0;
              puStack_138[8] = local_1e0;
              puStack_138[9] = local_1d8;
              puStack_138[10] = puStack_1d0;
              puStack_138 = puStack_138 + 0xb;
            }
            else {
                    /* try { // try from 00813b08 to 00813b13 has its CatchHandler @ 00813e50 */
              FUN_00826108(&local_140,&local_220);
              if (local_1e0 != (undefined4 *)0x0) {
                local_1d8 = local_1e0;
                free(local_1e0);
              }
            }
          }
          puVar19 = puVar19 + 4;
        } while (puVar19 != local_120);
      }
                    /* try { // try from 00813b28 to 00813b33 has its CatchHandler @ 00813f1c */
      uVar16 = FUN_00820d18();
      uVar11 = FUN_0185a7ec(uVar16,0x6d);
      if ((uVar11 & 1) != 0) {
        local_220 = (undefined8 *)0x0;
        puStack_218 = (undefined8 *)0x0;
        local_210 = local_210 & 0xffffffff00000000;
        local_200 = 0;
        lStack_1f8 = 0;
        fStack_15c = 0.0;
        uStack_158 = 0;
        fStack_160 = 0.0;
        uStack_178 = 0;
        local_180 = 0;
        local_168 = 0;
        local_164 = 0;
        local_170 = 0;
        local_208 = 0;
                    /* try { // try from 00813b6c to 00813b73 has its CatchHandler @ 00813da8 */
        local_208 = FUN_0068b3fc(0x30);
        lVar15 = local_208 + 0x30;
        local_200 = local_208;
        lStack_1f8 = lVar15;
        FUN_0185b8b4(local_208,&local_180,5);
                    /* try { // try from 00813b90 to 00813b97 has its CatchHandler @ 00813da4 */
        local_200 = lVar15;
        FUN_0185bb80(&local_180);
        uStack_1e8 = 0xffefffffffffffff;
        local_1f0 = 0xffefffffffffffff;
        local_1c0 = (undefined8 *)*param_4;
        puStack_1b8 = (undefined8 *)0x101010103000b;
        local_1b0 = *(undefined4 *)(param_4 + 2);
        local_180 = CONCAT35(local_180._5_3_,0xff00000000);
        local_170 = NEON_fmov(0x3f800000,4);
        uStack_178 = CONCAT26(uStack_178._6_2_,0x3f800000);
        local_168 = 0x3f800000;
                    /* try { // try from 00813bdc to 00813bf7 has its CatchHandler @ 00813da0 */
        FUN_0179d4c0(param_4,&local_1c0,&local_220,1,0,&local_180);
        puVar7 = puStack_138;
        for (puVar19 = local_140; puVar19 != puVar7; puVar19 = puVar19 + 0xb) {
          lVar15 = puVar19[8];
          lVar1 = puVar19[9];
                    /* try { // try from 00813c08 to 00813c37 has its CatchHandler @ 00813f84 */
          uVar16 = FUN_0178e714(0x101010103000b);
          FUN_0081b668(&local_220,lVar15,lVar1 - lVar15 >> 3,uVar16,1);
        }
                    /* try { // try from 00813c44 to 00813c53 has its CatchHandler @ 00813e48 */
        uVar16 = FUN_00820d18();
        FUN_0185a90c(uVar16,0x6d,&local_220);
        FUN_0185c458(&local_220);
      }
      param_1[1] = (long)puStack_138;
      *param_1 = (long)local_140;
      param_1[2] = (long)local_130;
    }
    if (local_128 != (undefined8 *)0x0) {
      free(local_128);
    }
    if (local_110 != (undefined8 *)0x0) {
      puStack_108 = local_110;
      free(local_110);
    }
    if (local_f0 != (undefined8 *)0x0) {
      local_e8 = local_f0;
      free(local_f0);
    }
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      free(local_d8);
    }
    plVar12 = local_c0;
    plVar18 = local_b8;
    if (local_c0 != (long *)0x0) {
      while (plVar18 != plVar12) {
        plVar13 = (long *)plVar18[-1];
        plVar18 = plVar18 + -2;
        if ((plVar13 != (long *)0x0) &&
           (lVar15 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar15 == 0)) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          FUN_01910a4c(plVar13);
        }
      }
      local_b8 = plVar12;
      free(local_c0);
    }
  }
  return;
}


// ==== 008140ac  FUN_008140ac  size=3972

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008140ac(undefined8 *param_1,float param_2,long param_3,undefined8 *param_4,
                 undefined8 *param_5,long param_6)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  uint *puVar10;
  void *pvVar11;
  byte bVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  undefined8 uVar18;
  void *pvVar19;
  long *plVar20;
  uint *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  uint *local_230;
  uint *puStack_228;
  ulong local_220;
  long local_218;
  long local_210;
  long lStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  uint *local_1f0;
  uint *local_1e8;
  uint *local_1e0;
  uint *local_1d0;
  uint *puStack_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  long lStack_1b8;
  long local_1b0;
  long lStack_1a8;
  float local_1a0;
  float fStack_19c;
  float local_198;
  undefined4 uStack_194;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined4 local_174;
  float fStack_170;
  float fStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 local_160;
  float local_158;
  undefined4 local_154;
  float local_150;
  float fStack_14c;
  float local_148;
  float local_144;
  float local_140;
  float fStack_13c;
  float local_138;
  float local_134;
  undefined8 *local_130;
  undefined8 *puStack_128;
  undefined8 *local_120;
  uint *local_110;
  uint *local_108;
  ulong uStack_100;
  undefined8 local_f8;
  uint *local_f0;
  uint *puStack_e8;
  ulong local_e0;
  void *local_d8;
  void *local_d0;
  long *local_c0;
  long *local_b8;
  long *local_b0;
  float local_a8;
  undefined4 local_a4;
  
  uVar13 = FUN_00eec630(0x3cf5c28f,*param_5,&local_a4,&local_a8,0);
  if ((uVar13 & 1) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    plVar14 = (long *)FUN_0068b3fc(0x28);
    plVar14[2] = 0;
    *plVar14 = (long)(PTR_DAT_019999a0 + 0x10);
    plVar14[1] = 0;
                    /* try { // try from 00814134 to 0081413f has its CatchHandler @ 008151bc */
    FUN_01747cc4(plVar14 + 3,4);
                    /* try { // try from 00814140 to 00814147 has its CatchHandler @ 00815188 */
    plVar15 = (long *)FUN_0068b3fc(0x30);
    plVar15[2] = 0;
    *plVar15 = (long)(PTR_DAT_019999a8 + 0x10);
    plVar15[1] = 0;
                    /* try { // try from 00814164 to 00814173 has its CatchHandler @ 00815170 */
    FUN_01748c20(plVar15 + 3,2,1);
    local_c0 = (long *)0x0;
    local_b8 = (long *)0x0;
    local_b0 = (long *)0x0;
                    /* try { // try from 0081417c to 00814183 has its CatchHandler @ 00815140 */
    plVar16 = (long *)FUN_0068b3fc(0x20);
    *plVar16 = (long)(plVar14 + 3);
    plVar16[1] = (long)plVar14;
    plVar20 = plVar14 + 1;
    local_c0 = plVar16;
    local_b0 = plVar16 + 4;
    FUN_0192a820(1,plVar20);
    plVar16[2] = (long)(plVar15 + 3);
    plVar16[3] = (long)plVar15;
    FUN_0192a820(1,plVar15 + 1);
    local_b8 = plVar16 + 4;
    lVar17 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1);
    if (lVar17 == 0) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      FUN_01910a4c(plVar15);
      lVar17 = FUN_0192a880(0xffffffffffffffff,plVar20);
    }
    else {
      lVar17 = FUN_0192a880(0xffffffffffffffff,plVar20);
    }
    if (lVar17 == 0) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      FUN_01910a4c(plVar14);
    }
    lVar17 = param_4[3];
                    /* try { // try from 008141f4 to 0081421f has its CatchHandler @ 00815138 */
    FUN_017499c0(&local_d8,0x40066666,*(undefined8 *)(lVar17 + 8),*(undefined4 *)param_4,
                 *(undefined4 *)((long)param_4 + 4),&local_c0,10,8,
                 *(int *)(lVar17 + 0x24) * *(int *)(lVar17 + 0x28),0,3);
                    /* try { // try from 00814224 to 0081423b has its CatchHandler @ 0081521c */
    FUN_0174e83c(0x40a00000,&local_d8,*(undefined4 *)param_4,*(undefined4 *)((long)param_4 + 4));
    uVar18 = FUN_00820d18();
    uVar13 = FUN_0185a7ec(uVar18,0x67);
    if ((uVar13 & 1) != 0) {
      local_230 = (uint *)0x0;
      puStack_228 = (uint *)0x0;
      local_220 = local_220 & 0xffffffff00000000;
      local_210 = 0;
      lStack_208 = 0;
      fStack_16c = 0.0;
      uStack_168 = 0;
      fStack_170 = 0.0;
      uStack_188 = 0;
      local_190 = 0;
      local_178 = 0;
      local_174 = 0;
      local_180 = 0;
      local_218 = 0;
                    /* try { // try from 00814270 to 00814277 has its CatchHandler @ 008150e0 */
      local_218 = FUN_0068b3fc(0x30);
      lVar17 = local_218 + 0x30;
      local_210 = local_218;
      lStack_208 = lVar17;
      FUN_0185b8b4(local_218,&local_190,5);
                    /* try { // try from 00814294 to 0081429b has its CatchHandler @ 008150dc */
      local_210 = lVar17;
      FUN_0185bb80(&local_190);
      uStack_1f8 = 0xffefffffffffffff;
      local_200 = 0xffefffffffffffff;
      local_1d0 = (uint *)*param_4;
      puStack_1c8 = (uint *)0x101010103000b;
      local_1c0 = *(undefined4 *)(param_4 + 2);
      local_180 = NEON_fmov(0x3f800000,4);
      local_190 = CONCAT35(local_190._5_3_,0xff00000000);
      uStack_188 = CONCAT26(uStack_188._6_2_,0x3f800000);
      local_178 = 0x3f800000;
                    /* try { // try from 008142e0 to 008142fb has its CatchHandler @ 008150d8 */
      FUN_0179d4c0(param_4,&local_1d0,&local_230,1,0,&local_190);
                    /* try { // try from 008142fc to 0081430f has its CatchHandler @ 008151d8 */
      uVar18 = FUN_0178e714(0x101010103000b);
      pvVar11 = local_d0;
      pvVar19 = local_d8;
      if (local_d8 != local_d0) {
        do {
                    /* try { // try from 00814324 to 00814333 has its CatchHandler @ 0081522c */
          bVar12 = FUN_008172f0(&local_230,pvVar19,(long)pvVar19 + 8,uVar18);
          pvVar19 = (void *)((long)pvVar19 + 0x18);
        } while ((bVar12 & pvVar19 != pvVar11) != 0);
      }
                    /* try { // try from 00814348 to 00814357 has its CatchHandler @ 008151d8 */
      uVar18 = FUN_00820d18();
      FUN_0185a90c(uVar18,0x67,&local_230);
      FUN_0185c458(&local_230);
    }
                    /* try { // try from 00814364 to 0081437f has its CatchHandler @ 00815130 */
    FUN_0174e93c(&local_f0,0x41700000,0x3edf66f3,&local_d8,*(undefined4 *)param_4,
                 *(undefined4 *)((long)param_4 + 4));
                    /* try { // try from 00814380 to 0081438b has its CatchHandler @ 00815224 */
    uVar18 = FUN_00820d18();
    uVar13 = FUN_0185a7ec(uVar18,0x68);
    if ((uVar13 & 1) != 0) {
      local_230 = (uint *)0x0;
      puStack_228 = (uint *)0x0;
      local_220 = local_220 & 0xffffffff00000000;
      local_210 = 0;
      lStack_208 = 0;
      fStack_16c = 0.0;
      uStack_168 = 0;
      fStack_170 = 0.0;
      uStack_188 = 0;
      local_190 = 0;
      local_178 = 0;
      local_174 = 0;
      local_180 = 0;
      local_218 = 0;
                    /* try { // try from 008143ac to 008143b3 has its CatchHandler @ 008150c4 */
      local_218 = FUN_0068b3fc(0x30);
      lVar17 = local_218 + 0x30;
      local_210 = local_218;
      lStack_208 = lVar17;
      FUN_0185b8b4(local_218,&local_190,5);
                    /* try { // try from 008143d0 to 008143d7 has its CatchHandler @ 008150c0 */
      local_210 = lVar17;
      FUN_0185bb80(&local_190);
      uStack_1f8 = 0xffefffffffffffff;
      local_200 = 0xffefffffffffffff;
      local_1d0 = (uint *)*param_4;
      puStack_1c8 = (uint *)0x101010103000b;
      local_1c0 = *(undefined4 *)(param_4 + 2);
      local_180 = NEON_fmov(0x3f800000,4);
      local_190 = CONCAT35(local_190._5_3_,0xff00000000);
      uStack_188 = CONCAT26(uStack_188._6_2_,0x3f800000);
      local_178 = 0x3f800000;
                    /* try { // try from 0081441c to 00814437 has its CatchHandler @ 008150bc */
      FUN_0179d4c0(param_4,&local_1d0,&local_230,1,0,&local_190);
                    /* try { // try from 00814438 to 00814473 has its CatchHandler @ 0081520c */
      uVar18 = FUN_0178e714(0x101010103000b);
      FUN_01751520(&local_230,&local_d8,&local_f0,uVar18,0);
      uVar18 = FUN_00820d18();
      FUN_0185a90c(uVar18,0x68,&local_230);
      FUN_0185c458(&local_230);
    }
    local_f8 = 0x3f3504f33f3504f3;
                    /* try { // try from 00814494 to 008144a3 has its CatchHandler @ 00815128 */
    FUN_008158fc(&local_230,*(undefined4 *)(param_6 + 0x58),&local_f0,&local_f8);
    if (local_f0 != (uint *)0x0) {
      puStack_e8 = local_f0;
      free(local_f0);
    }
    puStack_e8 = puStack_228;
    local_f0 = local_230;
    local_e0 = local_220;
                    /* try { // try from 008144c4 to 008144cf has its CatchHandler @ 00815224 */
    uVar18 = FUN_00820d18();
    uVar13 = FUN_0185a7ec(uVar18,0x69);
    if ((uVar13 & 1) != 0) {
      local_230 = (uint *)0x0;
      puStack_228 = (uint *)0x0;
      local_220 = local_220 & 0xffffffff00000000;
      local_210 = 0;
      lStack_208 = 0;
      fStack_16c = 0.0;
      uStack_168 = 0;
      fStack_170 = 0.0;
      uStack_188 = 0;
      local_190 = 0;
      local_178 = 0;
      local_174 = 0;
      local_180 = 0;
      local_218 = 0;
                    /* try { // try from 008144f0 to 008144f7 has its CatchHandler @ 008150a8 */
      local_218 = FUN_0068b3fc(0x30);
      lVar17 = local_218 + 0x30;
      local_210 = local_218;
      lStack_208 = lVar17;
      FUN_0185b8b4(local_218,&local_190,5);
                    /* try { // try from 00814514 to 0081451b has its CatchHandler @ 008150a4 */
      local_210 = lVar17;
      FUN_0185bb80(&local_190);
      uStack_1f8 = 0xffefffffffffffff;
      local_200 = 0xffefffffffffffff;
      local_1d0 = (uint *)*param_4;
      puStack_1c8 = (uint *)0x101010103000b;
      local_1c0 = *(undefined4 *)(param_4 + 2);
      local_180 = NEON_fmov(0x3f800000,4);
      local_190 = CONCAT35(local_190._5_3_,0xff00000000);
      uStack_188 = CONCAT26(uStack_188._6_2_,0x3f800000);
      local_178 = 0x3f800000;
                    /* try { // try from 00814560 to 0081457b has its CatchHandler @ 008150a0 */
      FUN_0179d4c0(param_4,&local_1d0,&local_230,1,0,&local_190);
                    /* try { // try from 0081457c to 008145b7 has its CatchHandler @ 00815208 */
      uVar18 = FUN_0178e714(0x101010103000b);
      FUN_01751520(&local_230,&local_d8,&local_f0,uVar18,0);
      uVar18 = FUN_00820d18();
      FUN_0185a90c(uVar18,0x69,&local_230);
      FUN_0185c458(&local_230);
    }
                    /* try { // try from 008145c4 to 008145df has its CatchHandler @ 00815120 */
    FUN_0174f524(&local_230,0x40f00000,0x3edf66f3,&local_f0,*(undefined4 *)param_4,
                 *(undefined4 *)((long)param_4 + 4));
    if (local_f0 != (uint *)0x0) {
      puStack_e8 = local_f0;
      free(local_f0);
    }
    puStack_e8 = puStack_228;
    local_f0 = local_230;
    local_e0 = local_220;
                    /* try { // try from 00814600 to 0081460b has its CatchHandler @ 00815200 */
    uVar18 = FUN_00820d18();
    uVar13 = FUN_0185a7ec(uVar18,0x6a);
    if ((uVar13 & 1) != 0) {
      local_230 = (uint *)0x0;
      puStack_228 = (uint *)0x0;
      local_220 = local_220 & 0xffffffff00000000;
      local_210 = 0;
      lStack_208 = 0;
      fStack_16c = 0.0;
      uStack_168 = 0;
      fStack_170 = 0.0;
      uStack_188 = 0;
      local_190 = 0;
      local_178 = 0;
      local_174 = 0;
      local_180 = 0;
      local_218 = 0;
                    /* try { // try from 0081462c to 00814633 has its CatchHandler @ 0081508c */
      local_218 = FUN_0068b3fc(0x30);
      lVar17 = local_218 + 0x30;
      local_210 = local_218;
      lStack_208 = lVar17;
      FUN_0185b8b4(local_218,&local_190,5);
                    /* try { // try from 00814650 to 00814657 has its CatchHandler @ 00815088 */
      local_210 = lVar17;
      FUN_0185bb80(&local_190);
      uStack_1f8 = 0xffefffffffffffff;
      local_200 = 0xffefffffffffffff;
      local_1d0 = (uint *)*param_4;
      puStack_1c8 = (uint *)0x101010103000b;
      local_1c0 = *(undefined4 *)(param_4 + 2);
      local_180 = NEON_fmov(0x3f800000,4);
      local_190 = CONCAT35(local_190._5_3_,0xff00000000);
      uStack_188 = CONCAT26(uStack_188._6_2_,0x3f800000);
      local_178 = 0x3f800000;
                    /* try { // try from 0081469c to 008146b7 has its CatchHandler @ 00815084 */
      FUN_0179d4c0(param_4,&local_1d0,&local_230,1,0,&local_190);
                    /* try { // try from 008146b8 to 008146f3 has its CatchHandler @ 008151fc */
      uVar18 = FUN_0178e714(0x101010103000b);
      FUN_01751520(&local_230,&local_d8,&local_f0,uVar18,0);
      uVar18 = FUN_00820d18();
      FUN_0185a90c(uVar18,0x6a,&local_230);
      FUN_0185c458(&local_230);
    }
    local_230 = (uint *)0x3f3504f33f3504f3;
                    /* try { // try from 00814714 to 00814737 has its CatchHandler @ 00815118 */
    FUN_0174fa40(&local_110,0x41200000,*(undefined4 *)(param_6 + 0x58),0x3e32b8c2,&local_d8,
                 &local_f0,&local_230);
                    /* try { // try from 00814738 to 00814743 has its CatchHandler @ 008151f4 */
    uVar18 = FUN_00820d18();
    uVar13 = FUN_0185a7ec(uVar18,0x6b);
    if ((uVar13 & 1) != 0) {
      local_230 = (uint *)0x0;
      puStack_228 = (uint *)0x0;
      local_220 = local_220 & 0xffffffff00000000;
      local_210 = 0;
      lStack_208 = 0;
      fStack_16c = 0.0;
      uStack_168 = 0;
      fStack_170 = 0.0;
      uStack_188 = 0;
      local_190 = 0;
      local_178 = 0;
      local_174 = 0;
      local_180 = 0;
      local_218 = 0;
                    /* try { // try from 00814764 to 0081476b has its CatchHandler @ 00815070 */
      local_218 = FUN_0068b3fc(0x30);
      lVar17 = local_218 + 0x30;
      local_210 = local_218;
      lStack_208 = lVar17;
      FUN_0185b8b4(local_218,&local_190,5);
                    /* try { // try from 00814788 to 0081478f has its CatchHandler @ 0081506c */
      local_210 = lVar17;
      FUN_0185bb80(&local_190);
      uStack_1f8 = 0xffefffffffffffff;
      local_200 = 0xffefffffffffffff;
      local_1d0 = (uint *)*param_4;
      puStack_1c8 = (uint *)0x101010103000b;
      local_1c0 = *(undefined4 *)(param_4 + 2);
      local_180 = NEON_fmov(0x3f800000,4);
      local_190 = CONCAT35(local_190._5_3_,0xff00000000);
      uStack_188 = CONCAT26(uStack_188._6_2_,0x3f800000);
      local_178 = 0x3f800000;
                    /* try { // try from 008147d4 to 008147ef has its CatchHandler @ 00815068 */
      FUN_0179d4c0(param_4,&local_1d0,&local_230,1,0,&local_190);
                    /* try { // try from 008147f0 to 0081482b has its CatchHandler @ 008151e4 */
      uVar18 = FUN_0178e714(0x101010103000b);
      FUN_01751da0(&local_230,&local_f0,&local_110,uVar18,0);
      uVar18 = FUN_00820d18();
      FUN_0185a90c(uVar18,0x6b,&local_230);
      FUN_0185c458(&local_230);
    }
                    /* try { // try from 00814844 to 00814867 has its CatchHandler @ 00815114 */
    FUN_017501fc(&local_230,local_a4,param_2 * 0.25,param_2 + param_2,0x3e800000,0x3db2b8c2,
                 &local_d8,&local_f0,&local_110);
    if (local_110 != (uint *)0x0) {
      local_108 = local_110;
      free(local_110);
    }
    local_110 = local_230;
    uStack_100 = local_220;
    local_108 = puStack_228;
    if (local_230 == puStack_228) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
                    /* try { // try from 00814894 to 0081489f has its CatchHandler @ 008151d4 */
      uVar18 = FUN_00820d18();
      uVar13 = FUN_0185a7ec(uVar18,0x6c);
      if ((uVar13 & 1) != 0) {
        local_230 = (uint *)0x0;
        puStack_228 = (uint *)0x0;
        local_220 = local_220 & 0xffffffff00000000;
        local_210 = 0;
        lStack_208 = 0;
        fStack_16c = 0.0;
        uStack_168 = 0;
        fStack_170 = 0.0;
        uStack_188 = 0;
        local_190 = 0;
        local_178 = 0;
        local_174 = 0;
        local_180 = 0;
        local_218 = 0;
                    /* try { // try from 008148c4 to 008148cb has its CatchHandler @ 00815054 */
        local_218 = FUN_0068b3fc(0x30);
        lVar17 = local_218 + 0x30;
        local_210 = local_218;
        lStack_208 = lVar17;
        FUN_0185b8b4(local_218,&local_190,5);
                    /* try { // try from 008148e8 to 008148ef has its CatchHandler @ 00815050 */
        local_210 = lVar17;
        FUN_0185bb80(&local_190);
        uStack_1f8 = 0xffefffffffffffff;
        local_200 = 0xffefffffffffffff;
        local_1d0 = (uint *)*param_4;
        puStack_1c8 = (uint *)0x101010103000b;
        local_1c0 = *(undefined4 *)(param_4 + 2);
        local_180 = NEON_fmov(0x3f800000,4);
        local_190 = CONCAT35(local_190._5_3_,0xff00000000);
        uStack_188 = CONCAT26(uStack_188._6_2_,0x3f800000);
        local_178 = 0x3f800000;
                    /* try { // try from 00814934 to 0081494f has its CatchHandler @ 0081504c */
        FUN_0179d4c0(param_4,&local_1d0,&local_230,1,0,&local_190);
                    /* try { // try from 00814950 to 0081498b has its CatchHandler @ 008151d0 */
        uVar18 = FUN_0178e714(0x101010103000b);
        FUN_01751da0(&local_230,&local_f0,&local_110,uVar18,0);
        uVar18 = FUN_00820d18();
        FUN_0185a90c(uVar18,0x6c,&local_230);
        FUN_0185c458(&local_230);
      }
      local_130 = (undefined8 *)0x0;
      puStack_128 = (undefined8 *)0x0;
      local_120 = (undefined8 *)0x0;
                    /* try { // try from 008149ac to 008149b3 has its CatchHandler @ 008151e0 */
      FUN_00815344(&local_130,(long)local_108 - (long)local_110 >> 4);
      puVar10 = local_108;
      uVar8 = DAT_00417f70;
      uVar7 = DAT_00417f68;
      uVar6 = _UNK_004137b8;
      uVar5 = _DAT_004137b0;
      uVar4 = _UNK_0040f938;
      uVar18 = _DAT_0040f930;
      if (local_110 != local_108) {
        uVar31 = NEON_fmov(0x3e800000,4);
        puVar21 = local_110;
        do {
          if (&local_150 != (float *)(local_f0 + (ulong)*puVar21 * 0xc + 3)) {
            local_150 = (float)local_f0[(ulong)*puVar21 * 0xc + 3];
            fStack_14c = (float)local_f0[(ulong)*puVar21 * 0xc + 4];
          }
          if (&local_148 != (float *)(local_f0 + (ulong)puVar21[1] * 0xc + 3)) {
            local_148 = (float)local_f0[(ulong)puVar21[1] * 0xc + 3];
            local_144 = (float)local_f0[(ulong)puVar21[1] * 0xc + 4];
          }
          if (&local_140 != (float *)(local_f0 + (ulong)puVar21[2] * 0xc + 3)) {
            local_140 = (float)local_f0[(ulong)puVar21[2] * 0xc + 3];
            fStack_13c = (float)local_f0[(ulong)puVar21[2] * 0xc + 4];
          }
          if (&local_138 != (float *)(local_f0 + (ulong)puVar21[3] * 0xc + 3)) {
            local_138 = (float)local_f0[(ulong)puVar21[3] * 0xc + 3];
            local_134 = (float)local_f0[(ulong)puVar21[3] * 0xc + 4];
          }
                    /* try { // try from 00814b30 to 00814b3f has its CatchHandler @ 00815254 */
          fVar22 = (float)FUN_017cf544(param_3,&local_150,&local_138);
                    /* try { // try from 00814b44 to 00814b53 has its CatchHandler @ 00815250 */
          fVar23 = (float)FUN_017cf544(param_3,&local_148,&local_140);
          fVar24 = local_a8;
          fVar22 = tanf(fVar22 * 0.5);
          fVar23 = tanf(fVar23 * 0.5);
          local_154 = 0x3f800000;
          uStack_188 = uVar6;
          local_190 = uVar5;
          local_178 = (undefined4)uVar4;
          local_174 = (undefined4)((ulong)uVar4 >> 0x20);
          local_180 = uVar18;
          fStack_170 = (float)uVar8;
          fStack_16c = (float)((ulong)uVar8 >> 0x20);
          uStack_168 = 0x33800000;
          uStack_164 = 0;
          fVar27 = *(float *)(param_3 + 0x34);
          fVar28 = (-(float)*(undefined8 *)(param_3 + 0x18) +
                   (local_150 + local_148 + local_140 + local_138) * (float)uVar31) *
                   (float)*(undefined8 *)(param_3 + 0x24);
          fVar29 = (-(float)((ulong)*(undefined8 *)(param_3 + 0x18) >> 0x20) +
                   (fStack_14c + local_144 + fStack_13c + local_134) *
                   (float)((ulong)uVar31 >> 0x20)) * -fVar27;
          fVar26 = 1.0;
          fVar30 = SQRT(fVar28 * fVar28 + fVar29 * fVar29 + 1.0);
          if ((fVar30 < -1e-06) || (fVar25 = 1e-06, 1e-06 < fVar30)) {
            fVar30 = 1.0 / fVar30;
            fVar25 = fVar30 * fVar28;
            fVar27 = fVar30 * fVar29;
            fVar26 = -fVar30;
          }
          fVar24 = (fVar24 / (fVar22 + fVar22) + fVar24 / (fVar23 + fVar23)) * 0.5;
          local_160 = CONCAT44(-((fVar25 * 0.0 + (float)((ulong)uVar7 >> 0x20) * fVar27 +
                                 fStack_16c * fVar26) * fVar24 + 0.0),
                               -((fVar25 + (float)uVar7 * fVar27 + fStack_170 * fVar26) * fVar24 +
                                0.0));
          local_158 = -(fVar24 + (fVar26 + (fVar27 + fVar25 * 0.0 * -0.99999994) * 5.9604645e-08) *
                                 0.0);
                    /* try { // try from 00814c60 to 00814c7b has its CatchHandler @ 0081524c */
          uVar13 = FUN_00eaed1c(0x40e00000,param_3,&local_190,*param_5,&local_150,&local_1d0,0);
          if ((((uVar13 & 1) != 0) &&
              (fVar24 = local_198 + local_198 * (local_1a0 + local_1a0 * fStack_19c * fStack_19c),
              *(float *)(param_6 + 0x48) * *(float *)(param_6 + 0x48) <= fVar24)) &&
             (fVar24 <= *(float *)(param_6 + 0x4c) * *(float *)(param_6 + 0x4c))) {
                    /* try { // try from 00814cbc to 00814cc3 has its CatchHandler @ 008151dc */
            local_1f0 = (uint *)FUN_0068b3fc(0x20);
            uVar2 = *puVar21;
            if (local_f0 + (ulong)uVar2 * 0xc + 3 != local_1f0) {
              *local_1f0 = local_f0[(ulong)uVar2 * 0xc + 3];
              local_1f0[1] = local_f0[(ulong)uVar2 * 0xc + 4];
            }
            uVar2 = puVar21[1];
            if (local_f0 + (ulong)uVar2 * 0xc + 3 != local_1f0 + 2) {
              local_1f0[2] = local_f0[(ulong)uVar2 * 0xc + 3];
              local_1f0[3] = local_f0[(ulong)uVar2 * 0xc + 4];
            }
            uVar2 = puVar21[2];
            if (local_f0 + (ulong)uVar2 * 0xc + 3 != local_1f0 + 4) {
              local_1f0[4] = local_f0[(ulong)uVar2 * 0xc + 3];
              local_1f0[5] = local_f0[(ulong)uVar2 * 0xc + 4];
            }
            uVar2 = puVar21[3];
            if (local_f0 + (ulong)uVar2 * 0xc + 3 != local_1f0 + 6) {
              local_1f0[6] = local_f0[(ulong)uVar2 * 0xc + 3];
              local_1f0[7] = local_f0[(ulong)uVar2 * 0xc + 4];
            }
            puStack_228 = puStack_1c8;
            local_230 = local_1d0;
            local_218 = lStack_1b8;
            local_220 = CONCAT44(uStack_1bc,local_1c0);
            lStack_208 = lStack_1a8;
            local_210 = local_1b0;
            uStack_1f8 = CONCAT44(uStack_194,local_198);
            local_200 = CONCAT44(fStack_19c,local_1a0);
            local_1e8 = local_1f0 + 8;
            local_1e0 = local_1e8;
            if (puStack_128 < local_120) {
              puStack_128[9] = 0;
              puStack_128[10] = 0;
              puStack_128[8] = 0;
              puStack_128[1] = puStack_1c8;
              *puStack_128 = local_1d0;
              puStack_128[3] = lStack_1b8;
              puStack_128[2] = local_220;
              puStack_128[5] = lStack_1a8;
              puStack_128[4] = local_1b0;
              puStack_128[7] = uStack_1f8;
              puStack_128[6] = local_200;
              puStack_128[8] = local_1f0;
              puStack_128[9] = local_1e8;
              puStack_128[10] = local_1e8;
              puStack_128 = puStack_128 + 0xb;
            }
            else {
                    /* try { // try from 00814db0 to 00814dbb has its CatchHandler @ 008150f8 */
              FUN_00826108(&local_130,&local_230);
              if (local_1f0 != (uint *)0x0) {
                local_1e8 = local_1f0;
                free(local_1f0);
              }
            }
          }
          puVar21 = puVar21 + 4;
        } while (puVar10 != puVar21);
      }
                    /* try { // try from 00814dd0 to 00814ddb has its CatchHandler @ 008151e0 */
      uVar18 = FUN_00820d18();
      uVar13 = FUN_0185a7ec(uVar18,0x6d);
      if ((uVar13 & 1) != 0) {
        local_230 = (uint *)0x0;
        puStack_228 = (uint *)0x0;
        local_220 = local_220 & 0xffffffff00000000;
        local_210 = 0;
        lStack_208 = 0;
        fStack_16c = 0.0;
        uStack_168 = 0;
        fStack_170 = 0.0;
        uStack_188 = 0;
        local_190 = 0;
        local_178 = 0;
        local_174 = 0;
        local_180 = 0;
        local_218 = 0;
                    /* try { // try from 00814e14 to 00814e1b has its CatchHandler @ 00815038 */
        local_218 = FUN_0068b3fc(0x30);
        lVar17 = local_218 + 0x30;
        local_210 = local_218;
        lStack_208 = lVar17;
        FUN_0185b8b4(local_218,&local_190,5);
                    /* try { // try from 00814e38 to 00814e3f has its CatchHandler @ 00815034 */
        local_210 = lVar17;
        FUN_0185bb80(&local_190);
        uStack_1f8 = 0xffefffffffffffff;
        local_200 = 0xffefffffffffffff;
        local_1d0 = (uint *)*param_4;
        puStack_1c8 = (uint *)0x101010103000b;
        local_1c0 = *(undefined4 *)(param_4 + 2);
        local_190 = CONCAT35(local_190._5_3_,0xff00000000);
        local_180 = NEON_fmov(0x3f800000,4);
        uStack_188 = CONCAT26(uStack_188._6_2_,0x3f800000);
        local_178 = 0x3f800000;
                    /* try { // try from 00814e84 to 00814e9f has its CatchHandler @ 00815030 */
        FUN_0179d4c0(param_4,&local_1d0,&local_230,1,0,&local_190);
        puVar9 = puStack_128;
        for (puVar3 = local_130; puVar3 != puVar9; puVar3 = puVar3 + 0xb) {
          lVar17 = puVar3[8];
          lVar1 = puVar3[9];
                    /* try { // try from 00814eb0 to 00814edf has its CatchHandler @ 0081523c */
          uVar18 = FUN_0178e714(0x101010103000b);
          FUN_0081b668(&local_230,lVar17,lVar1 - lVar17 >> 3,uVar18,1);
        }
                    /* try { // try from 00814eec to 00814efb has its CatchHandler @ 008150f4 */
        uVar18 = FUN_00820d18();
        FUN_0185a90c(uVar18,0x6d,&local_230);
        FUN_0185c458(&local_230);
      }
      param_1[1] = puStack_128;
      *param_1 = local_130;
      param_1[2] = local_120;
    }
    if (local_110 != (uint *)0x0) {
      local_108 = local_110;
      free(local_110);
    }
    if (local_f0 != (uint *)0x0) {
      puStack_e8 = local_f0;
      free(local_f0);
    }
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      free(local_d8);
    }
    plVar14 = local_c0;
    plVar20 = local_b8;
    if (local_c0 != (long *)0x0) {
      while (plVar20 != plVar14) {
        plVar15 = (long *)plVar20[-1];
        plVar20 = plVar20 + -2;
        if ((plVar15 != (long *)0x0) &&
           (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar17 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          FUN_01910a4c(plVar15);
        }
      }
      local_b8 = plVar14;
      free(local_c0);
    }
  }
  return;
}


// ==== 00815344  FUN_00815344  size=372

void FUN_00815344(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  void *__ptr;
  void *__ptr_00;
  long lVar7;
  long lVar8;
  
  __ptr_00 = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 3) * 0x2e8ba2e8ba2e8ba3) < param_2) {
    if (0x2e8ba2e8ba2e8ba < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar8 = param_1[1];
    lVar6 = FUN_0068b3fc(param_2 * 0x58);
    lVar4 = lVar8 - (long)__ptr_00;
    lVar1 = lVar6 + lVar4;
    lVar2 = lVar6 + param_2 * 0x58;
    if (lVar4 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar7 = 0;
      do {
                    /* try { // try from 00815408 to 0081540f has its CatchHandler @ 008154b8 */
        FUN_00825b18(param_1 + 2,lVar6 + (lVar4 >> 3) * 8 + lVar7 + -0x58,lVar8 + -0x58 + lVar7);
        lVar7 = lVar7 + -0x58;
      } while ((long)__ptr_00 - lVar8 != lVar7);
      __ptr_00 = (void *)*param_1;
      pvVar3 = (void *)param_1[1];
      *param_1 = lVar6 + (lVar4 >> 3) * 8 + lVar7;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar5 = pvVar3, pvVar5 != __ptr_00) {
        __ptr = *(void **)((long)pvVar5 + -0x18);
        pvVar3 = (void *)((long)pvVar5 + -0x58);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar5 + -0x10) = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 00815500  FUN_00815500  size=876

bool FUN_00815500(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  float fVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  void *__ptr;
  float fVar10;
  long *plVar11;
  long *local_110;
  long *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  long local_c8;
  long local_c0;
  long lStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  
  local_110 = (long *)0x0;
  local_108 = (long *)0x0;
  local_100 = 0;
                    /* try { // try from 00815544 to 0081556f has its CatchHandler @ 0081588c */
  uVar8 = FUN_0080562c(param_3,param_6,&local_110,param_7,param_8,0);
  if ((uVar8 & 1) == 0) {
    bVar6 = false;
    plVar3 = local_110;
  }
  else {
    uVar9 = FUN_00820d18();
    uVar8 = FUN_0185a7ec(uVar9,0x149);
    if ((uVar8 & 1) != 0) {
      local_e0 = 0;
      uStack_d8 = 0;
      local_d0 = 0;
      local_c0 = 0;
      lStack_b8 = 0;
      uStack_7c = 0;
      uStack_80 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      local_88 = 0;
      local_84 = 0;
      local_90 = 0;
      local_c8 = 0;
                    /* try { // try from 00815590 to 00815597 has its CatchHandler @ 00815874 */
      local_c8 = FUN_0068b3fc(0x30);
      lVar1 = local_c8 + 0x30;
      local_c0 = local_c8;
      lStack_b8 = lVar1;
      FUN_0185b8b4(local_c8,&local_a0,5);
                    /* try { // try from 008155b4 to 008155bb has its CatchHandler @ 00815870 */
      local_c0 = lVar1;
      FUN_0185bb80(&local_a0);
      uStack_a8 = 0xffefffffffffffff;
      local_b0 = 0xffefffffffffffff;
      local_f8 = *param_3;
      local_f0 = 0x101010103000b;
      local_e8 = *(undefined4 *)(param_3 + 2);
      local_90 = NEON_fmov(0x3f800000,4);
      local_a0 = CONCAT35(local_a0._5_3_,0xff00000000);
      uStack_98 = CONCAT26(uStack_98._6_2_,0x3f800000);
      local_88 = 0x3f800000;
                    /* try { // try from 00815610 to 0081562b has its CatchHandler @ 0081586c */
      FUN_0179d4c0(param_3,&local_f8,&local_e0,1,0,&local_a0);
                    /* try { // try from 0081562c to 00815657 has its CatchHandler @ 00815888 */
      uVar9 = FUN_0178e5c4(0x101010103000b);
      FUN_0081b668(&local_e0,param_6,4,uVar9,1);
      plVar11 = local_108;
      for (plVar3 = local_110; plVar3 != plVar11; plVar3 = plVar3 + 3) {
        lVar1 = *plVar3;
        lVar2 = plVar3[1];
                    /* try { // try from 00815668 to 00815697 has its CatchHandler @ 0081589c */
        uVar9 = FUN_0178e714(0x101010103000b);
        FUN_0081b668(&local_e0,lVar1,lVar2 - lVar1 >> 3,uVar9,1);
      }
                    /* try { // try from 008156a4 to 008156b3 has its CatchHandler @ 00815888 */
      uVar9 = FUN_00820d18();
      FUN_0185a90c(uVar9,0x149,&local_e0);
      FUN_0185c458(&local_e0);
    }
    plVar3 = local_108;
    if (local_110 == local_108) {
      fVar10 = 3.4028235e+38;
    }
    else if ((param_10 == (undefined8 *)0x0) || (&local_e0 == param_10)) {
      fVar10 = 3.4028235e+38;
      plVar11 = local_110;
      do {
        local_a0 = CONCAT44(local_a0._4_4_,0x7f7fffff);
                    /* try { // try from 00815820 to 00815863 has its CatchHandler @ 00815890 */
        uVar7 = FUN_00eaed1c(param_1,param_2,param_4,param_5,*plVar11,&local_e0,&local_a0);
        if (((float)local_a0 < fVar10 && ((uVar7 ^ 0xffffffff) & 1) == 0) &&
           (fVar10 = (float)local_a0, param_9 != plVar11)) {
          FUN_00822074(param_9,*plVar11,plVar11[1]);
        }
        plVar11 = plVar11 + 3;
      } while (plVar3 != plVar11);
    }
    else {
      fVar10 = 3.4028235e+38;
      plVar11 = local_110;
      do {
        local_a0 = CONCAT44(local_a0._4_4_,0x7f7fffff);
                    /* try { // try from 00815714 to 00815757 has its CatchHandler @ 00815894 */
        uVar7 = FUN_00eaed1c(param_1,param_2,param_4,param_5,*plVar11,&local_e0,&local_a0);
        fVar5 = (float)local_a0;
        if ((float)local_a0 < fVar10 && ((uVar7 ^ 0xffffffff) & 1) == 0) {
          if (param_9 != plVar11) {
            FUN_00822074(param_9,*plVar11,plVar11[1]);
          }
          param_10[5] = lStack_b8;
          param_10[4] = local_c0;
          param_10[7] = uStack_a8;
          param_10[6] = local_b0;
          param_10[1] = uStack_d8;
          *param_10 = local_e0;
          param_10[3] = local_c8;
          param_10[2] = CONCAT44(uStack_cc,local_d0);
          fVar10 = fVar5;
        }
        plVar11 = plVar11 + 3;
      } while (plVar3 != plVar11);
    }
    bVar6 = fVar10 != 3.4028235e+38;
    plVar3 = local_110;
  }
  local_110 = plVar3;
  plVar11 = local_108;
  if (plVar3 != (long *)0x0) {
    while (plVar4 = plVar11, plVar4 != plVar3) {
      plVar11 = plVar4 + -3;
      __ptr = (void *)*plVar11;
      if (__ptr != (void *)0x0) {
        plVar4[-2] = (long)__ptr;
        free(__ptr);
      }
    }
    local_108 = plVar3;
    free(local_110);
  }
  return bVar6;
}


// ==== 008158fc  FUN_008158fc  size=308

void FUN_008158fc(undefined8 *param_1,float param_2,long *param_3,float *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = *param_4;
  fVar6 = param_4[1];
  fVar5 = cosf(param_2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00815948 to 0081594f has its CatchHandler @ 00815a30 */
  FUN_00815a50(param_1,(param_3[1] - *param_3 >> 4) * -0x5555555555555555);
  puVar3 = (undefined8 *)param_3[1];
  for (puVar1 = (undefined8 *)*param_3; puVar1 != puVar3; puVar1 = puVar1 + 6) {
    if ((fVar5 <= ABS(*(float *)(puVar1 + 5) +
                      *param_4 * *(float *)((long)puVar1 + 0x2c) * param_4[1])) ||
       (fVar5 <= ABS(fVar7 * *(float *)((long)puVar1 + 0x2c) - fVar6 * *(float *)(puVar1 + 5)))) {
      puVar2 = (undefined8 *)param_1[1];
      if (puVar2 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00815a20 to 00815a2b has its CatchHandler @ 00815a34 */
        FUN_00827514(param_1,puVar1);
      }
      else {
        uVar4 = *puVar1;
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = uVar4;
        *(undefined4 *)((long)puVar2 + 0xc) = *(undefined4 *)((long)puVar1 + 0xc);
        *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar1 + 2);
        *(undefined4 *)((long)puVar2 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
        *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(puVar1 + 3);
        *(undefined4 *)((long)puVar2 + 0x1c) = *(undefined4 *)((long)puVar1 + 0x1c);
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar1 + 4);
        *(undefined4 *)((long)puVar2 + 0x24) = *(undefined4 *)((long)puVar1 + 0x24);
        *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(puVar1 + 5);
        *(undefined4 *)((long)puVar2 + 0x2c) = *(undefined4 *)((long)puVar1 + 0x2c);
        param_1[1] = puVar2 + 6;
      }
    }
  }
  return;
}


// ==== 00815a50  FUN_00815a50  size=324

void FUN_00815a50(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  void *__ptr;
  long lVar7;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 4) * -0x5555555555555555) < param_2) {
    if (0x555555555555555 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = param_1[1];
    lVar4 = FUN_0068b3fc(param_2 * 0x30);
    lVar3 = lVar7 - (long)__ptr;
    lVar5 = lVar4 + lVar3;
    if (lVar3 != 0) {
      lVar5 = 0;
      do {
        lVar1 = lVar7 + lVar5;
        uVar6 = *(undefined8 *)(lVar1 + -0x30);
        lVar2 = lVar4 + (lVar3 >> 4) * 0x10 + lVar5;
        lVar5 = lVar5 + -0x30;
        *(undefined4 *)(lVar2 + -0x28) = *(undefined4 *)(lVar1 + -0x28);
        *(undefined8 *)(lVar2 + -0x30) = uVar6;
        *(undefined4 *)(lVar2 + -0x24) = *(undefined4 *)(lVar1 + -0x24);
        *(undefined4 *)(lVar2 + -0x20) = *(undefined4 *)(lVar1 + -0x20);
        *(undefined4 *)(lVar2 + -0x1c) = *(undefined4 *)(lVar1 + -0x1c);
        *(undefined4 *)(lVar2 + -0x18) = *(undefined4 *)(lVar1 + -0x18);
        *(undefined4 *)(lVar2 + -0x14) = *(undefined4 *)(lVar1 + -0x14);
        *(undefined4 *)(lVar2 + -0x10) = *(undefined4 *)(lVar1 + -0x10);
        *(undefined4 *)(lVar2 + -0xc) = *(undefined4 *)(lVar1 + -0xc);
        *(undefined4 *)(lVar2 + -8) = *(undefined4 *)(lVar1 + -8);
        *(undefined4 *)(lVar2 + -4) = *(undefined4 *)(lVar1 + -4);
      } while ((long)__ptr - lVar7 != lVar5);
      lVar5 = lVar4 + (lVar3 >> 4) * 0x10 + lVar5;
    }
    *param_1 = lVar5;
    param_1[1] = lVar4 + lVar3;
    param_1[2] = lVar4 + param_2 * 0x30;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00815b94  FUN_00815b94  size=404

bool FUN_00815b94(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = param_1[2];
  fVar1 = param_2[2];
  if ((ABS(fVar3 - fVar1) <= 1e-06) && (ABS(param_1[3] - param_2[3]) <= 1e-06)) {
    return false;
  }
  if (ABS(fVar3 + fVar1) <= 1e-06) {
    fVar5 = param_1[3];
    if (ABS(param_2[3] + fVar5) <= 1e-06) {
      return false;
    }
  }
  else {
    fVar5 = param_1[3];
  }
  fVar2 = *param_2;
  fVar4 = param_2[1];
  fVar7 = fVar3 + (fVar2 - *param_1) * (fVar4 - param_1[1]) * fVar5;
  fVar6 = (fVar5 + fVar7 * param_1[1]) - fVar4;
  fVar5 = (fVar3 + fVar7 * *param_1) - fVar2;
  fVar3 = SQRT(fVar5 + fVar5 * fVar6 * fVar6);
  if ((-1e-06 <= fVar3) && (fVar3 <= 1e-06)) {
    if (param_2 == param_3) {
      return true;
    }
    *param_3 = fVar2;
    param_3[1] = param_2[1];
    return true;
  }
  fVar7 = param_2[3];
  fVar5 = fVar5 * (1.0 / fVar3) + fVar1 * fVar6 * (1.0 / fVar3) * fVar7;
  if ((fVar5 < -1e-06) || (1e-06 < fVar5)) {
    *param_3 = fVar1 + (fVar3 / fVar5) * fVar2;
    param_3[1] = fVar7 + (fVar3 / fVar5) * fVar4;
  }
  return fVar5 < -1e-06 || 1e-06 < fVar5;
}


// ==== 00815d28  FUN_00815d28  size=256

undefined4 FUN_00815d28(float *param_1)

{
  float fVar1;
  float fVar2;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  undefined4 local_20 [4];
  
  local_48 = *param_1;
  fStack_44 = param_1[1];
  local_40 = param_1[2];
  fVar1 = 1.0 / SQRT(local_40 + local_40 * (local_48 + local_48 * fStack_44 * fStack_44));
  fStack_44 = fStack_44 * fVar1;
  local_48 = local_48 * fVar1;
  local_40 = local_40 * fVar1;
  fVar1 = param_1[6] + local_40 * (param_1[4] + local_48 * param_1[5] * fStack_44);
  fStack_3c = param_1[4] - fVar1 * local_48;
  local_38 = param_1[5] - fVar1 * fStack_44;
  fStack_34 = param_1[6] - fVar1 * local_40;
  fVar2 = local_40 + param_1[10] * (param_1[8] + local_48 * fStack_44 * param_1[9]);
  fStack_2c = param_1[9] - fVar2 * fStack_44;
  fVar1 = 1.0 / SQRT(fStack_34 + fStack_34 * (fStack_3c + fStack_3c * local_38 * local_38));
  local_38 = local_38 * fVar1;
  local_30 = param_1[8] - fVar2 * local_48;
  fStack_3c = fStack_3c * fVar1;
  fStack_34 = fStack_34 * fVar1;
  local_28 = param_1[10] - fVar2 * local_40;
  fVar1 = local_28 + fStack_34 * (local_30 + fStack_3c * fStack_2c * local_38);
  fStack_2c = fStack_2c - fVar1 * local_38;
  local_30 = local_30 - fVar1 * fStack_3c;
  local_28 = local_28 - fVar1 * fStack_34;
  fVar1 = 1.0 / SQRT(local_28 + local_28 * (local_30 + local_30 * fStack_2c * fStack_2c));
  local_30 = local_30 * fVar1;
  fStack_2c = fStack_2c * fVar1;
  local_28 = local_28 * fVar1;
  FUN_007844a4(local_20,&local_48);
  return local_20[0];
}


// ==== 00815e28  FUN_00815e28  size=360

bool FUN_00815e28(float param_1,float param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_a0 [48];
  float local_70;
  float fStack_6c;
  float local_68;
  undefined1 auStack_60 [64];
  
  uVar1 = FUN_00784bdc(param_4,auStack_60);
  if (((uVar1 & 1) == 0) ||
     (FUN_00782d74(auStack_a0,param_3,auStack_60),
     param_1 * param_1 < local_68 + local_68 * (local_70 + local_70 * fStack_6c * fStack_6c))) {
    return false;
  }
  uVar2 = FUN_00815d28(auStack_a0);
  fVar3 = (float)NEON_fminnm(uVar2,0x3f800000);
  if (fVar3 <= -1.0) {
    fVar3 = -1.0;
  }
  fVar3 = acosf(fVar3);
  fVar4 = fmodf(fVar3 + fVar3,6.2831855);
  fVar3 = fVar4 + 6.2831855;
  if (0.0 <= fVar4) {
    fVar3 = fVar4;
  }
  if ((fVar3 <= -3.1415927) || (3.1415927 < fVar3)) {
    fVar3 = fmodf(fVar3,6.2831855);
    if (fVar3 + 1e-06 <= 3.1415927) {
      if (-3.1415927 <= fVar3 + -1e-06) goto LAB_00815f74;
      fVar4 = 6.2831855;
    }
    else {
      fVar4 = -6.2831855;
    }
    fVar3 = fVar3 + fVar4;
  }
LAB_00815f74:
  return ABS(fVar3) <= param_2;
}


// ==== 00815f90  FUN_00815f90  size=676

undefined8 FUN_00815f90(float *param_1,undefined8 *param_2)

{
  float fVar1;
  double dVar2;
  float fVar3;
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
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  fVar12 = *param_1;
  fVar13 = param_1[1];
  fVar15 = param_1[2];
  fVar1 = fVar15 + (fVar12 + fVar13 * 0.0) * 0.0;
  fVar4 = fVar1 * 0.0;
  fVar3 = fVar12 - fVar4;
  fVar1 = fVar13 - fVar1;
  fVar4 = fVar15 - fVar4;
  fVar5 = SQRT(fVar4 + fVar4 * (fVar1 + fVar1 * fVar3 * fVar3));
  if ((-1e-06 <= fVar5) && (fVar5 <= 1e-06)) {
    return 0;
  }
  fVar5 = 1.0 / fVar5;
  fVar3 = fVar3 * fVar5;
  fVar1 = fVar1 * fVar5;
  fVar4 = fVar4 * fVar5;
  fVar6 = fVar4 * 0.0 - fVar3 * 0.0;
  fVar5 = fVar1 * 0.0 - fVar4;
  fVar7 = fVar3 - fVar1 * 0.0;
  fVar17 = SQRT(fVar7 + fVar7 * (fVar5 + fVar5 * fVar6 * fVar6));
  if ((-1e-06 <= fVar17) && (fVar17 <= 1e-06)) {
    return 0;
  }
  fVar23 = param_1[7];
  fVar21 = param_1[8];
  fVar22 = param_1[3];
  fVar20 = param_1[4];
  fVar18 = param_1[5];
  fVar24 = param_1[6];
  fVar9 = fVar18 * fVar24 - fVar21 * fVar22;
  fVar8 = fVar20 * fVar21 - fVar18 * fVar23;
  fVar11 = fVar23 * fVar22 - fVar20 * fVar24;
  fVar14 = fVar15 + fVar11 * (fVar12 + fVar8 * fVar13 * fVar9);
  if ((-1e-06 <= fVar14) && (fVar14 <= 1e-06)) {
    return 0;
  }
  fVar17 = 1.0 / fVar17;
  fVar14 = 1.0 / fVar14;
  fVar6 = fVar6 * fVar17;
  fVar16 = (fVar13 * fVar18 - fVar15 * fVar20) * fVar14;
  fVar19 = (fVar15 * fVar22 - fVar12 * fVar18) * fVar14;
  fVar9 = fVar9 * fVar14;
  fVar10 = (fVar12 * fVar21 - fVar15 * fVar24) * fVar14;
  fVar18 = (fVar12 * fVar20 - fVar13 * fVar22) * fVar14;
  fVar8 = fVar8 * fVar14;
  fVar20 = (fVar15 * fVar23 - fVar13 * fVar21) * fVar14;
  fVar11 = fVar11 * fVar14;
  fVar14 = (fVar13 * fVar24 - fVar12 * fVar23) * fVar14;
  fVar5 = fVar5 * fVar17;
  fVar7 = fVar7 * fVar17;
  fVar22 = fVar18 + (fVar16 + fVar19 * 0.0) * 0.0;
  fVar12 = fVar18 + fVar4 * (fVar16 + fVar3 * fVar19 * fVar1);
  fVar17 = fVar9 + fVar8 * 0.0 + fVar11 * 0.0;
  fVar21 = fVar10 + fVar20 * 0.0 + fVar14 * 0.0;
  fVar18 = fVar18 + fVar7 * (fVar16 + fVar5 * fVar19 * fVar6);
  fVar13 = fVar9 * fVar1 + fVar8 * fVar3 + fVar11 * fVar4;
  fVar3 = fVar10 * fVar1 + fVar20 * fVar3 + fVar14 * fVar4;
  fVar1 = fVar12 * 0.0;
  fVar15 = fVar9 * fVar6 + fVar8 * fVar5 + fVar11 * fVar7;
  fVar6 = fVar10 * fVar6 + fVar20 * fVar5 + fVar14 * fVar7;
  fVar5 = fVar3 * (float)((ulong)DAT_00417df0 >> 0x20);
  fVar4 = fVar13 * (float)DAT_00417f68;
  dVar2 = (double)CONCAT44(fVar21 * (float)((ulong)DAT_00417f68 >> 0x20) + fVar5,
                           fVar4 + fVar17 * (float)DAT_00417df0) -
          (double)CONCAT44(fVar6 * 0.99999994,fVar15 * 0.99999994);
  uStack_1c = SUB84(dVar2,0);
  uStack_18 = (undefined4)((ulong)dVar2 >> 0x20);
  *(float *)(param_2 + 4) = fVar18 + (fVar22 + fVar1 * 0.99999994) * 5.9604645e-08;
  param_2[1] = CONCAT44(uStack_1c,fVar18 + (fVar22 + fVar12 * 0.0) * 0.0);
  *param_2 = CONCAT44(fVar3 + fVar21 * 0.0 + fVar6 * 0.0,fVar13 + fVar17 * 0.0 + fVar15 * 0.0);
  param_2[3] = CONCAT44(fVar5 + fVar21 * 0.99999994 + fVar6 * 5.9604645e-08,
                        fVar4 + fVar17 * 0.99999994 + fVar15 * 5.9604645e-08);
  param_2[2] = CONCAT44((fVar22 + fVar1 * 5.9604645e-08) - fVar18 * 0.99999994,uStack_18);
  return 1;
}


