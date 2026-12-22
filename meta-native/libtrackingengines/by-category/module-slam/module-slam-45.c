// module-slam part 45 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00963064  FUN_00963064  [none]
//   00963188  FUN_00963188  [none]
//   009632b0  FUN_009632b0  [none]
//   00963bf0  FUN_00963bf0  [none]
//   00963f44  FUN_00963f44  [none]
//   00964764  FUN_00964764  [none]
//   0096493c  FUN_0096493c  [none]
//   00964c88  FUN_00964c88  [none]
//   00965444  FUN_00965444  [none]
//   009655ec  FUN_009655ec  [none]
//   009656e0  FUN_009656e0  [none]
//   0096570c  FUN_0096570c  [none]
//   00965828  FUN_00965828  [none]
//   00965854  FUN_00965854  [none]
//   00965968  FUN_00965968  [none]
//   00965994  FUN_00965994  [none]
//   009659c0  FUN_009659c0  [none]
//   00965ad4  FUN_00965ad4  [none]
//   00965b18  FUN_00965b18  [none]
//   00965cd0  FUN_00965cd0  [none]
//   00965cfc  FUN_00965cfc  [none]
//   00965e10  FUN_00965e10  [none]
//   00965e54  FUN_00965e54  [none]
//   0096601c  FUN_0096601c  [none]
//   00966060  FUN_00966060  [none]
//   00966228  FUN_00966228  [none]
//   00966314  FUN_00966314  [none]
//   0096633c  FUN_0096633c  [none]
//   00966448  FUN_00966448  [none]
//   00966474  FUN_00966474  [none]
//   00966568  FUN_00966568  [none]
//   009665a4  FUN_009665a4  [none]
//   00966734  FUN_00966734  [none]
//   00966760  FUN_00966760  [none]
//   00966880  FUN_00966880  [none]
//   009668ac  FUN_009668ac  [none]
//   00966a74  FUN_00966a74  [none]
//   00966b28  FUN_00966b28  [none]
//   00966c5c  FUN_00966c5c  [none]
//   009671bc  FUN_009671bc  [none]
//   009671d4  FUN_009671d4  [none]
//   00967350  FUN_00967350  [none]
//   009673bc  FUN_009673bc  [none]
//   00967b9c  FUN_00967b9c  [none]
//   00967cf8  FUN_00967cf8  [none]
//   009681d4  FUN_009681d4  [none]
//   00968438  FUN_00968438  [none]
//   009687a0  FUN_009687a0  [none]
//   009688b4  FUN_009688b4  [none]
//   00968dfc  FUN_00968dfc  [none]
//   00969164  FUN_00969164  [none]
//   009696fc  FUN_009696fc  [none]
//   009699e4  FUN_009699e4  [none]
//   00969e98  FUN_00969e98  [none]
//   00969f90  FUN_00969f90  [none]

// ==== 00963064  FUN_00963064  size=292

void FUN_00963064(long param_1)

{
  void *pvVar1;
  
  FUN_01910d74(param_1 + 0x1140);
  pvVar1 = *(void **)(param_1 + 0x10a0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x10a8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1088);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1090) = pvVar1;
    free(pvVar1);
  }
  FUN_01910d74(param_1 + 0x1060);
  *(undefined8 *)(param_1 + 0xfc8) = 0;
  *(undefined8 *)(param_1 + 0xf70) = 0;
  if (*(char *)(param_1 + 0xf40) != '\0') {
    *(undefined1 *)(param_1 + 0xf40) = 0;
  }
  if (*(char *)(param_1 + 0xf30) != '\0') {
    *(undefined1 *)(param_1 + 0xf30) = 0;
  }
  *(undefined8 *)(param_1 + 0xf20) = 0;
  if (*(char *)(param_1 + 0xa90) != '\0') {
    *(undefined1 *)(param_1 + 0xa90) = 0;
  }
  if (*(char *)(param_1 + 0xa80) != '\0') {
    *(undefined1 *)(param_1 + 0xa80) = 0;
  }
  if (*(char *)(param_1 + 0xa70) != '\0') {
    *(undefined1 *)(param_1 + 0xa70) = 0;
  }
  pvVar1 = *(void **)(param_1 + 0x880);
  *(undefined8 *)(param_1 + 0xa60) = 0;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x888) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x868);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x870) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x828);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x830) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x810);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x818) = pvVar1;
    free(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x808) = 0;
  *(undefined8 *)(param_1 + 0x7b0) = 0;
  if (*(char *)(param_1 + 0x780) != '\0') {
    *(undefined1 *)(param_1 + 0x780) = 0;
  }
  if (*(char *)(param_1 + 0x770) != '\0') {
    *(undefined1 *)(param_1 + 0x770) = 0;
  }
  *(undefined8 *)(param_1 + 0x760) = 0;
  if (*(char *)(param_1 + 0x2d0) != '\0') {
    *(undefined1 *)(param_1 + 0x2d0) = 0;
  }
  if (*(char *)(param_1 + 0x2c0) != '\0') {
    *(undefined1 *)(param_1 + 0x2c0) = 0;
  }
  if (*(char *)(param_1 + 0x2b0) != '\0') {
    *(undefined1 *)(param_1 + 0x2b0) = 0;
  }
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  FUN_00fda37c(param_1);
  return;
}


// ==== 00963188  FUN_00963188  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00963188(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined8 *local_120;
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
  local_140 = &uStack_148;
  local_130 = &local_150;
  local_120 = &local_158;
  puStack_138 = PTR_FUN_01997390;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_128 = PTR_FUN_01997390;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01999640;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00963220 to 0096324b has its CatchHandler @ 00963290 */
  local_158 = param_7;
  local_150 = param_6;
  uStack_148 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xfff,&local_140,0);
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


// ==== 009632b0  FUN_009632b0  size=2364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009632b0(char *param_1,char *param_2,ulong *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 uVar6;
  char **ppcVar7;
  ulong uVar8;
  long *local_bc0;
  char *pcStack_bb8;
  char *local_bb0;
  char *pcStack_ba8;
  char *local_ba0;
  char *pcStack_b98;
  char *local_b90;
  char *pcStack_b88;
  char *local_b80;
  char *pcStack_b78;
  char *local_b70;
  char *pcStack_b68;
  char *local_b60;
  char *pcStack_b58;
  char *local_b50;
  char *pcStack_b48;
  char *local_b40;
  char *pcStack_b38;
  char *local_b30;
  char *pcStack_b28;
  char *local_b20;
  char *pcStack_b18;
  char *local_b10;
  char *pcStack_b08;
  char *local_b00;
  char *pcStack_af8;
  char *local_af0;
  char *pcStack_ae8;
  char *local_ae0;
  char *pcStack_ad8;
  char *local_ad0;
  char *pcStack_ac8;
  char *local_ac0;
  char *pcStack_ab8;
  char *local_ab0;
  char *pcStack_aa8;
  char *local_aa0;
  char *pcStack_a98;
  char *local_a90;
  char *pcStack_a88;
  char *local_a80;
  char *local_a78;
  char *local_a70;
  undefined8 uStack_a68;
  char *local_a60;
  char *pcStack_a58;
  char *local_a50;
  char *pcStack_a48;
  char *local_a40;
  char *pcStack_a38;
  char *local_a30;
  char *pcStack_a28;
  char *local_a20;
  char *pcStack_a18;
  char *local_a10;
  ulong *local_a08;
  char **local_a00;
  undefined8 uStack_9f8;
  undefined *local_9f0;
  undefined1 local_9e8;
  undefined8 local_9e0;
  undefined8 uStack_9d8;
  undefined *local_9d0;
  undefined1 local_9c8;
  undefined8 local_9c0;
  undefined8 uStack_9b8;
  undefined *local_9b0;
  undefined1 local_9a8;
  undefined8 local_9a0;
  undefined8 uStack_998;
  undefined *local_990;
  undefined1 local_988;
  undefined8 local_980;
  undefined8 uStack_978;
  undefined *local_970;
  undefined1 local_968;
  undefined5 uStack_960;
  undefined3 local_95b;
  undefined5 uStack_958;
  undefined8 local_950;
  undefined8 uStack_948;
  undefined8 local_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined8 uStack_928;
  undefined8 local_920;
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined8 uStack_908;
  undefined4 local_900;
  undefined8 local_8f0;
  undefined4 local_8e8;
  undefined8 local_8e4;
  undefined8 uStack_8dc;
  undefined8 local_8d0;
  undefined8 uStack_8c8;
  undefined *local_8c0;
  undefined1 local_8b8;
  undefined8 local_8b0;
  undefined8 uStack_8a8;
  undefined *local_8a0;
  undefined1 local_898;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined *local_880;
  undefined1 local_878;
  undefined8 local_870;
  undefined4 local_860;
  undefined8 local_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined4 local_838;
  undefined4 local_830;
  undefined8 local_820;
  undefined8 uStack_818;
  undefined8 local_810;
  undefined4 local_808;
  undefined4 local_800;
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  undefined8 local_7e0;
  undefined4 local_7d8;
  undefined4 local_7d0;
  undefined8 local_7c0;
  undefined8 uStack_7b8;
  undefined8 local_7b0;
  undefined4 local_7a8;
  undefined4 local_7a0;
  undefined8 local_790;
  undefined8 uStack_788;
  undefined8 local_780;
  undefined4 local_778;
  undefined4 local_770;
  undefined8 local_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined4 local_748;
  undefined4 local_740;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined4 local_718;
  undefined4 local_710;
  undefined8 local_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  undefined4 local_6e8;
  undefined4 local_6e0;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined8 local_6c0;
  undefined4 local_6b8;
  undefined4 local_6b0;
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined4 local_688;
  undefined4 local_680;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined4 local_658;
  undefined4 local_650;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined4 local_628;
  undefined4 local_620;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined4 local_5f8;
  undefined4 local_5f0;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined4 local_5c8;
  undefined4 local_5c0;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  undefined4 local_598;
  undefined4 local_590;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined4 local_568;
  undefined4 local_560;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined4 local_538;
  undefined4 local_530;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined4 local_508;
  undefined4 local_500;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined4 local_4d8;
  undefined4 local_4d0;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined4 local_4a8;
  undefined4 local_4a0;
  undefined1 local_49c;
  undefined4 local_498;
  undefined1 local_494;
  undefined4 local_490;
  undefined1 local_48c;
  undefined4 local_488;
  undefined1 local_484;
  undefined4 local_480;
  undefined1 local_47c;
  undefined4 local_478;
  undefined1 local_474;
  undefined4 local_470;
  undefined1 local_46c;
  undefined4 local_468;
  undefined1 local_464;
  undefined4 local_460;
  undefined1 local_45c;
  undefined4 local_458;
  undefined1 local_454;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined *local_440;
  undefined1 local_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined *local_420;
  undefined1 local_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined *local_400;
  undefined1 local_3f8;
  undefined1 local_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined *local_3d8;
  undefined1 local_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined *local_3b8;
  undefined1 local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined *local_398;
  undefined1 local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined *local_378;
  undefined1 local_370;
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
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  char local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  char local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  ppcVar7 = &local_aa0;
  memset(&local_aa0,0,0xa50);
  uStack_a68 = (char *)((ulong)uStack_a68._6_2_ << 0x30);
  local_a78 = (char *)0xffffffffffffffff;
  local_a70 = (char *)0xffffffffffffffff;
  uStack_a68 = (char *)CONCAT62(uStack_a68._2_6_,0x402);
  local_a50 = PTR_DAT_0199b178;
  local_a30 = PTR_DAT_0199b180;
  local_9f0 = PTR_DAT_0199b190;
  local_9d0 = PTR_DAT_0199b198;
  local_990 = PTR_DAT_0199b1a8;
  local_970 = PTR_DAT_0199b1b0;
  local_8e8 = 0;
  pcStack_a58 = (char *)0x0;
  local_a60 = (char *)0x0;
  pcStack_a48 = (char *)CONCAT71(pcStack_a48._1_7_,1);
  pcStack_a38 = (char *)0x0;
  local_a40 = (char *)0x0;
  pcStack_a28 = (char *)CONCAT71(pcStack_a28._1_7_,1);
  pcStack_a18 = (char *)0x0;
  local_a20 = (char *)0x0;
  local_a10 = PTR_DAT_0199b188;
  local_a08 = (ulong *)CONCAT71(local_a08._1_7_,1);
  uStack_9f8 = 0;
  local_a00 = (char **)0x0;
  local_9e8 = 1;
  uStack_9d8 = 0;
  local_9e0 = 0;
  local_9c8 = 1;
  uStack_9b8 = 0;
  local_9c0 = 0;
  local_9b0 = PTR_DAT_0199b1a0;
  local_9a8 = 1;
  uStack_998 = 0;
  local_9a0 = 0;
  local_988 = 1;
  uStack_978 = 0;
  local_980 = 0;
  local_968 = 1;
  local_8f0 = 0;
  uStack_958 = 0;
  uStack_960 = 0;
  local_95b = 0;
  local_900 = 0;
  uStack_918 = 0;
  local_920 = 0;
  uStack_908 = 0;
  uStack_910 = 0;
  uStack_938 = 0;
  local_940 = 0;
  uStack_928 = 0;
  uStack_930 = 0;
  uStack_948 = 0;
  local_950 = 0;
  uStack_8dc = _UNK_004137b8;
  local_8e4 = _DAT_004137b0;
  local_8c0 = PTR_DAT_0199b1b8;
  local_8a0 = PTR_DAT_0199b1c0;
  local_880 = PTR_DAT_0199b1a0;
  local_860 = 0xffffffff;
  local_830 = 0xffffffff;
  local_800 = 0xffffffff;
  local_7d0 = 0xffffffff;
  local_7a0 = 0xffffffff;
  local_770 = 0xffffffff;
  local_740 = 0xffffffff;
  local_710 = 0xffffffff;
  local_6e0 = 0xffffffff;
  local_6b0 = 0xffffffff;
  local_680 = 0xffffffff;
  local_650 = 0xffffffff;
  local_620 = 0xffffffff;
  local_5f0 = 0xffffffff;
  local_5c0 = 0xffffffff;
  local_590 = 0xffffffff;
  local_560 = 0xffffffff;
  local_530 = 0xffffffff;
  local_500 = 0xffffffff;
  local_4d0 = 0xffffffff;
  local_4a0 = 0xffffffff;
  local_498 = 0xffffffff;
  local_490 = 0xffffffff;
  local_488 = 0xffffffff;
  local_480 = 0xffffffff;
  local_478 = 0xffffffff;
  local_470 = 0xffffffff;
  local_468 = 0xffffffff;
  local_460 = 0xffffffff;
  local_458 = 0xffffffff;
  local_440 = PTR_DAT_0199b1c8;
  local_420 = PTR_DAT_0199b1d0;
  local_400 = PTR_DAT_0199b1d8;
  uStack_8c8 = 0;
  local_8d0 = 0;
  local_8b8 = 1;
  uStack_8a8 = 0;
  local_8b0 = 0;
  local_898 = 1;
  uStack_888 = 0;
  local_890 = 0;
  local_878 = 1;
  local_870 = 0;
  uStack_848 = _UNK_00415c78;
  local_850 = _DAT_00415c70;
  local_840 = 0;
  local_838 = 0;
  uStack_818 = _UNK_00415c78;
  local_820 = _DAT_00415c70;
  local_810 = 0;
  local_808 = 0;
  uStack_7e8 = _UNK_00415c78;
  local_7f0 = _DAT_00415c70;
  local_7e0 = 0;
  local_7d8 = 0;
  uStack_7b8 = _UNK_00415c78;
  local_7c0 = _DAT_00415c70;
  local_7b0 = 0;
  local_7a8 = 0;
  uStack_788 = _UNK_00415c78;
  local_790 = _DAT_00415c70;
  local_780 = 0;
  local_778 = 0;
  uStack_758 = _UNK_00415c78;
  local_760 = _DAT_00415c70;
  local_750 = 0;
  local_748 = 0;
  uStack_728 = _UNK_00415c78;
  local_730 = _DAT_00415c70;
  local_720 = 0;
  local_718 = 0;
  uStack_6f8 = _UNK_00415c78;
  local_700 = _DAT_00415c70;
  local_6f0 = 0;
  local_6e8 = 0;
  uStack_6c8 = _UNK_00415c78;
  local_6d0 = _DAT_00415c70;
  local_6c0 = 0;
  local_6b8 = 0;
  uStack_698 = _UNK_00415c78;
  local_6a0 = _DAT_00415c70;
  local_690 = 0;
  local_688 = 0;
  uStack_668 = _UNK_00415c78;
  local_670 = _DAT_00415c70;
  local_660 = 0;
  local_658 = 0;
  uStack_638 = _UNK_00415c78;
  local_640 = _DAT_00415c70;
  local_630 = 0;
  local_628 = 0;
  uStack_608 = _UNK_00415c78;
  local_610 = _DAT_00415c70;
  local_600 = 0;
  local_5f8 = 0;
  uStack_5d8 = _UNK_00415c78;
  local_5e0 = _DAT_00415c70;
  local_5d0 = 0;
  local_5c8 = 0;
  uStack_5a8 = _UNK_00415c78;
  local_5b0 = _DAT_00415c70;
  local_5a0 = 0;
  local_598 = 0;
  uStack_578 = _UNK_00415c78;
  local_580 = _DAT_00415c70;
  local_570 = 0;
  local_568 = 0;
  uStack_548 = _UNK_00415c78;
  local_550 = _DAT_00415c70;
  local_540 = 0;
  local_538 = 0;
  uStack_518 = _UNK_00415c78;
  local_520 = _DAT_00415c70;
  local_510 = 0;
  local_508 = 0;
  uStack_4e8 = _UNK_00415c78;
  local_4f0 = _DAT_00415c70;
  local_4e0 = 0;
  local_4d8 = 0;
  uStack_4b8 = _UNK_00415c78;
  local_4c0 = _DAT_00415c70;
  local_4b0 = 0;
  local_4a8 = 0;
  local_49c = 0;
  local_494 = 0;
  local_48c = 0;
  local_484 = 0;
  local_47c = 0;
  local_474 = 0;
  local_46c = 0;
  local_464 = 0;
  local_45c = 0;
  local_454 = 0;
  uStack_448 = 0;
  local_450 = 0;
  local_438 = 1;
  uStack_428 = 0;
  local_430 = 0;
  local_418 = 1;
  uStack_408 = 0;
  local_410 = 0;
  local_3f8 = 1;
  local_3f0 = 0;
  local_3d8 = PTR_DAT_0199b188;
  uStack_3e0 = 0;
  local_3e8 = 0;
  local_3d0 = 1;
  local_3b8 = PTR_DAT_0199b1e0;
  uStack_3c0 = 0;
  local_3c8 = 0;
  local_3b0 = 1;
  uStack_3a0 = 0;
  local_3a8 = 0;
  local_398 = PTR_DAT_0199b1e8;
  local_390 = 1;
  uStack_380 = 0;
  local_388 = 0;
  local_378 = PTR_DAT_0199b1e8;
  local_370 = 1;
  local_100 = '\0';
  local_1b0 = '\0';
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
  uStack_2f8 = 0;
  local_300 = 0;
  uStack_2e8 = 0;
  local_2f0 = 0;
  uStack_2d8 = 0;
  local_2e0 = 0;
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2b8 = 0;
  local_2c0 = 0;
  uStack_2a8 = 0;
  local_2b0 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_288 = 0;
  local_290 = 0;
  uStack_278 = 0;
  local_280 = 0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  local_260 = 0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  local_230 = 0;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  if (*param_1 == '\0') goto LAB_009638e8;
  FUN_00963bf0(param_1 + 0x10,&local_aa0);
  if (*param_1 == '\0') {
    FUN_0191138c(&local_aa0,"Attempted to access the value of an uninitialized optional object.");
    local_aa0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00963a54 to 00963a5b has its CatchHandler @ 00963bdc */
    plVar5 = (long *)FUN_006be334(&local_aa0);
LAB_00963a5c:
    plVar5[3] = (long)pcStack_a88;
    plVar5[2] = (long)local_a90;
    plVar5[5] = (long)local_a78;
    plVar5[4] = (long)local_a80;
    plVar5[1] = (long)pcStack_a98;
    *plVar5 = (long)local_aa0;
    plVar5[0xb] = (long)pcStack_a48;
    plVar5[10] = (long)local_a50;
    plVar5[0xd] = (long)pcStack_a38;
    plVar5[0xc] = (long)local_a40;
    plVar5[7] = (long)uStack_a68;
    plVar5[6] = (long)local_a70;
    plVar5[9] = (long)pcStack_a58;
    plVar5[8] = (long)local_a60;
    plVar5[0x14] = (long)local_a00;
    plVar5[0x11] = (long)pcStack_a18;
    plVar5[0x10] = (long)local_a20;
    plVar5[0x13] = (long)local_a08;
    plVar5[0x12] = (long)local_a10;
    plVar5[0xf] = (long)pcStack_a28;
    plVar5[0xe] = (long)local_a30;
    param_1[0x900] = '\x01';
  }
  else {
    while( true ) {
      puVar4 = PTR_FUN_0199b1f0;
      local_b30 = param_2 + 0x40;
      pcStack_b28 = param_2 + 0x58;
      pcStack_b18 = param_2 + 0x88;
      local_b20 = param_2 + 0x70;
      pcStack_b08 = param_2 + 0xb8;
      local_b10 = param_2 + 0xa0;
      pcStack_af8 = param_2 + 0xe8;
      local_b00 = param_2 + 0xd0;
      pcStack_ae8 = param_2 + 0x1a8;
      local_af0 = param_2 + 400;
      pcStack_ad8 = param_2 + 0x600;
      local_ae0 = param_2 + 0x1c0;
      pcStack_ac8 = param_2 + 0x630;
      local_ad0 = param_2 + 0x618;
      pcStack_aa8 = param_2 + 0x698;
      local_ab0 = param_2 + 0x680;
      pcStack_ab8 = param_2 + 0x668;
      local_ac0 = param_2 + 0x650;
      local_bc0 = (long *)(param_1 + 0x50);
      pcStack_bb8 = param_1 + 0x70;
      local_bb0 = param_1 + 0x90;
      pcStack_ba8 = param_1 + 0xb0;
      local_ba0 = param_1 + 0xd0;
      pcStack_b98 = param_1 + 0xf0;
      local_b90 = param_1 + 0x110;
      pcStack_b88 = param_1 + 0x130;
      local_b80 = param_1 + 0x1e0;
      pcStack_b78 = param_1 + 0x200;
      local_b70 = param_1 + 0x220;
      pcStack_b68 = param_1 + 0x660;
      local_b60 = param_1 + 0x680;
      pcStack_b58 = param_1 + 0x6a0;
      local_b50 = param_1 + 0x6c8;
      pcStack_b48 = param_1 + 0x6e8;
      local_b40 = param_1 + 0x708;
      pcStack_b38 = param_1 + 0x728;
      *(char **)(param_1 + 0x750) = local_b30;
      *(undefined **)(param_1 + 0x758) = puVar4;
      uVar8 = *(long *)(param_2 + 0x48) - *(long *)(param_2 + 0x40) >> 6;
      lVar2 = *param_3 - uVar8;
      if (uVar8 <= *param_3 && lVar2 != 0) {
        FUN_0096570c(local_b30,lVar2);
      }
      *(ulong *)(param_1 + 0x760) = uVar8;
      lVar2 = *(long *)(param_2 + 0x40);
      lVar1 = *(long *)(param_2 + 0x48);
      *local_bc0 = lVar2;
      local_bc0[1] = lVar1 - lVar2 >> 6;
      local_bc0[2] = (long)(param_1 + 0x760);
      *(undefined1 *)(local_bc0 + 3) = 0;
      FUN_009655ec(&local_aa0,param_3,param_1 + 0x750,&local_b30,&local_bc0);
      if (*param_1 == '\0') {
        FUN_0191138c(&local_aa0,"Attempted to access the value of an uninitialized optional object."
                    );
        local_aa0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00963bcc to 00963bd3 has its CatchHandler @ 00963bd8 */
        uVar6 = FUN_006be334(&local_aa0);
                    /* catch() { ... } // from try @ 009638e0 with catch @ 00963bd4 */
                    /* catch() { ... } // from try @ 00963a54 with catch @ 00963bdc */
        FUN_01923760(&local_aa0);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar6);
      }
      pcStack_a98 = param_2 + 0x10;
      local_a90 = param_2 + 0x20;
      pcStack_a88 = param_2 + 0x28;
      local_a80 = param_2 + 0x30;
      local_a78 = param_2 + 0x38;
      local_a70 = param_2 + 0x39;
      uStack_a68 = param_2 + 0x3a;
      local_a60 = param_2 + 0x3b;
      pcStack_a58 = param_2 + 0x3c;
      local_a50 = param_2 + 0x3d;
      pcStack_a48 = param_2 + 0x648;
      local_a40 = param_2 + 0x100;
      pcStack_a38 = param_2 + 0x10c;
      local_a30 = param_2 + 0x110;
      pcStack_a28 = param_2 + 0x11c;
      local_a20 = param_2 + 0x128;
      pcStack_a18 = param_2 + 0x14c;
      local_a10 = param_2 + 0x158;
      param_3 = (ulong *)(param_2 + 0x170);
      ppcVar7 = (char **)(param_2 + 0x1e0);
      plVar5 = (long *)(param_1 + 0x908);
      local_aa0 = param_2;
      local_a08 = param_3;
      local_a00 = ppcVar7;
      if (param_1[0x900] == '\0') goto LAB_00963a5c;
      FUN_00964764(plVar5,&local_aa0);
      if (*param_1 != '\0') break;
      FUN_0191138c(&local_aa0,"Attempted to access the value of an uninitialized optional object.");
      local_aa0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009638e0 to 009638e7 has its CatchHandler @ 00963bd4 */
      FUN_006be334(&local_aa0);
LAB_009638e8:
      FUN_00964c88(param_1 + 0x10,&local_aa0);
      memcpy(param_1 + 0x750,ppcVar7 + 0xe8,0x1b0);
      param_1[0x900] = '\0';
      if (local_1b0 != '\0') {
        *(undefined8 *)(param_1 + 0x920) = uStack_190;
        *(undefined8 *)(param_1 + 0x918) = local_198;
        *(undefined8 *)(param_1 + 0x930) = uStack_180;
        *(undefined8 *)(param_1 + 0x928) = local_188;
        *(undefined8 *)(param_1 + 0x910) = uStack_1a0;
        *(undefined8 *)(param_1 + 0x908) = local_1a8;
        *(undefined8 *)(param_1 + 0x960) = uStack_150;
        *(undefined8 *)(param_1 + 0x958) = local_158;
        *(undefined8 *)(param_1 + 0x970) = uStack_140;
        *(undefined8 *)(param_1 + 0x968) = local_148;
        *(undefined8 *)(param_1 + 0x940) = uStack_170;
        *(undefined8 *)(param_1 + 0x938) = local_178;
        *(undefined8 *)(param_1 + 0x950) = uStack_160;
        *(undefined8 *)(param_1 + 0x948) = local_168;
        *(undefined8 *)(param_1 + 0x980) = uStack_130;
        *(undefined8 *)(param_1 + 0x978) = local_138;
        *(undefined8 *)(param_1 + 0x9a8) = local_108;
        *(undefined8 *)(param_1 + 0x990) = uStack_120;
        *(undefined8 *)(param_1 + 0x988) = local_128;
        *(undefined8 *)(param_1 + 0x9a0) = uStack_110;
        *(undefined8 *)(param_1 + 0x998) = local_118;
        param_1[0x900] = '\x01';
        local_1b0 = '\0';
      }
      param_1[0x9b0] = '\0';
      if (local_100 != '\0') {
        *(undefined8 *)(param_1 + 0x9d0) = uStack_e0;
        *(undefined8 *)(param_1 + 0x9c8) = local_e8;
        *(undefined8 *)(param_1 + 0x9e0) = uStack_d0;
        *(undefined8 *)(param_1 + 0x9d8) = local_d8;
        *(undefined8 *)(param_1 + 0x9c0) = uStack_f0;
        *(undefined8 *)(param_1 + 0x9b8) = local_f8;
        *(undefined8 *)(param_1 + 0xa10) = uStack_a0;
        *(undefined8 *)(param_1 + 0xa08) = local_a8;
        *(undefined8 *)(param_1 + 0xa20) = uStack_90;
        *(undefined8 *)(param_1 + 0xa18) = local_98;
        *(undefined8 *)(param_1 + 0x9f0) = uStack_c0;
        *(undefined8 *)(param_1 + 0x9e8) = local_c8;
        *(undefined8 *)(param_1 + 0xa00) = uStack_b0;
        *(undefined8 *)(param_1 + 0x9f8) = local_b8;
        *(undefined8 *)(param_1 + 0xa30) = uStack_80;
        *(undefined8 *)(param_1 + 0xa28) = local_88;
        *(undefined8 *)(param_1 + 0xa58) = local_58;
        *(undefined8 *)(param_1 + 0xa40) = uStack_70;
        *(undefined8 *)(param_1 + 0xa38) = local_78;
        *(undefined8 *)(param_1 + 0xa50) = uStack_60;
        *(undefined8 *)(param_1 + 0xa48) = local_68;
        param_1[0x9b0] = '\x01';
      }
      *param_1 = '\x01';
    }
  }
  local_aa0 = param_1 + 0x10;
  pcStack_a98 = param_1 + 0x20;
  local_a90 = param_1 + 0x30;
  pcStack_a88 = param_1 + 0x38;
  local_a80 = param_1 + 0x40;
  local_a78 = param_1 + 0x48;
  local_a70 = param_1 + 0x49;
  uStack_a68 = param_1 + 0x4a;
  local_a60 = param_1 + 0x4b;
  pcStack_a58 = param_1 + 0x4c;
  local_a50 = param_1 + 0x4d;
  pcStack_a48 = param_1 + 0x6c0;
  local_a40 = param_1 + 0x150;
  pcStack_a38 = param_1 + 0x15c;
  local_a30 = param_1 + 0x160;
  pcStack_a28 = param_1 + 0x16c;
  local_a20 = param_1 + 0x178;
  pcStack_a18 = param_1 + 0x19c;
  local_a10 = param_1 + 0x1a8;
  local_a08 = (ulong *)(param_1 + 0x1c0);
  local_a00 = (char **)(param_1 + 0x240);
  if (param_1[0x9b0] == '\0') {
    *(char **)(param_1 + 0x9d0) = pcStack_a88;
    *(char **)(param_1 + 0x9c8) = local_a90;
    *(char **)(param_1 + 0x9e0) = local_a78;
    *(char **)(param_1 + 0x9d8) = local_a80;
    *(char **)(param_1 + 0x9c0) = pcStack_a98;
    *(char **)(param_1 + 0x9b8) = local_aa0;
    *(char **)(param_1 + 0xa10) = pcStack_a48;
    *(char **)(param_1 + 0xa08) = local_a50;
    *(char **)(param_1 + 0xa20) = pcStack_a38;
    *(char **)(param_1 + 0xa18) = local_a40;
    *(char **)(param_1 + 0x9f0) = uStack_a68;
    *(char **)(param_1 + 0x9e8) = local_a70;
    *(char **)(param_1 + 0xa00) = pcStack_a58;
    *(char **)(param_1 + 0x9f8) = local_a60;
    *(char ***)(param_1 + 0xa58) = local_a00;
    *(char **)(param_1 + 0xa40) = pcStack_a18;
    *(char **)(param_1 + 0xa38) = local_a20;
    *(ulong **)(param_1 + 0xa50) = local_a08;
    *(char **)(param_1 + 0xa48) = local_a10;
    *(char **)(param_1 + 0xa30) = pcStack_a28;
    *(char **)(param_1 + 0xa28) = local_a30;
    param_1[0x9b0] = '\x01';
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00963ba8;
  }
  else {
    FUN_00964764(param_1 + 0x9b8,&local_aa0);
    if (*(long *)(lVar3 + 0x28) != local_48) {
LAB_00963ba8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


// ==== 00963bf0  FUN_00963bf0  size=844

long FUN_00963bf0(long param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_00963f44();
  uVar3 = *(undefined8 *)(param_2 + 0x740);
  uVar2 = *(undefined8 *)(param_2 + 0x750);
  *(undefined8 *)(param_1 + 0x748) = *(undefined8 *)(param_2 + 0x748);
  *(undefined8 *)(param_1 + 0x740) = uVar3;
  *(undefined8 *)(param_1 + 0x750) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x758);
  uVar2 = *(undefined8 *)(param_2 + 0x768);
  *(undefined8 *)(param_1 + 0x760) = *(undefined8 *)(param_2 + 0x760);
  *(undefined8 *)(param_1 + 0x758) = uVar3;
  *(undefined8 *)(param_1 + 0x768) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x770);
  uVar2 = *(undefined8 *)(param_2 + 0x780);
  *(undefined8 *)(param_1 + 0x778) = *(undefined8 *)(param_2 + 0x778);
  *(undefined8 *)(param_1 + 0x770) = uVar3;
  *(undefined8 *)(param_1 + 0x780) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x788);
  uVar2 = *(undefined8 *)(param_2 + 0x798);
  *(undefined8 *)(param_1 + 0x790) = *(undefined8 *)(param_2 + 0x790);
  *(undefined8 *)(param_1 + 0x788) = uVar3;
  *(undefined8 *)(param_1 + 0x798) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x7a0);
  uVar2 = *(undefined8 *)(param_2 + 0x7b0);
  *(undefined8 *)(param_1 + 0x7a8) = *(undefined8 *)(param_2 + 0x7a8);
  *(undefined8 *)(param_1 + 0x7a0) = uVar3;
  *(undefined8 *)(param_1 + 0x7b0) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x7b8);
  uVar2 = *(undefined8 *)(param_2 + 0x7c8);
  *(undefined8 *)(param_1 + 0x7c0) = *(undefined8 *)(param_2 + 0x7c0);
  *(undefined8 *)(param_1 + 0x7b8) = uVar3;
  *(undefined8 *)(param_1 + 0x7c8) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 2000);
  uVar2 = *(undefined8 *)(param_2 + 0x7e0);
  *(undefined8 *)(param_1 + 0x7d8) = *(undefined8 *)(param_2 + 0x7d8);
  *(undefined8 *)(param_1 + 2000) = uVar3;
  *(undefined8 *)(param_1 + 0x7e0) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x7e8);
  uVar2 = *(undefined8 *)(param_2 + 0x7f8);
  *(undefined8 *)(param_1 + 0x7f0) = *(undefined8 *)(param_2 + 0x7f0);
  *(undefined8 *)(param_1 + 0x7e8) = uVar3;
  *(undefined8 *)(param_1 + 0x7f8) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x800);
  uVar2 = *(undefined8 *)(param_2 + 0x810);
  *(undefined8 *)(param_1 + 0x808) = *(undefined8 *)(param_2 + 0x808);
  *(undefined8 *)(param_1 + 0x800) = uVar3;
  *(undefined8 *)(param_1 + 0x810) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x818);
  uVar2 = *(undefined8 *)(param_2 + 0x828);
  *(undefined8 *)(param_1 + 0x820) = *(undefined8 *)(param_2 + 0x820);
  *(undefined8 *)(param_1 + 0x818) = uVar3;
  *(undefined8 *)(param_1 + 0x828) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x830);
  uVar2 = *(undefined8 *)(param_2 + 0x840);
  *(undefined8 *)(param_1 + 0x838) = *(undefined8 *)(param_2 + 0x838);
  *(undefined8 *)(param_1 + 0x830) = uVar3;
  *(undefined8 *)(param_1 + 0x840) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x848);
  uVar2 = *(undefined8 *)(param_2 + 0x858);
  *(undefined8 *)(param_1 + 0x850) = *(undefined8 *)(param_2 + 0x850);
  *(undefined8 *)(param_1 + 0x848) = uVar3;
  *(undefined8 *)(param_1 + 0x858) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x860);
  uVar2 = *(undefined8 *)(param_2 + 0x870);
  *(undefined8 *)(param_1 + 0x868) = *(undefined8 *)(param_2 + 0x868);
  *(undefined8 *)(param_1 + 0x860) = uVar3;
  *(undefined8 *)(param_1 + 0x870) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x878);
  uVar2 = *(undefined8 *)(param_2 + 0x888);
  *(undefined8 *)(param_1 + 0x880) = *(undefined8 *)(param_2 + 0x880);
  *(undefined8 *)(param_1 + 0x878) = uVar3;
  *(undefined8 *)(param_1 + 0x888) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x890);
  uVar2 = *(undefined8 *)(param_2 + 0x8a0);
  *(undefined8 *)(param_1 + 0x898) = *(undefined8 *)(param_2 + 0x898);
  *(undefined8 *)(param_1 + 0x890) = uVar3;
  *(undefined8 *)(param_1 + 0x8a0) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x8a8);
  uVar2 = *(undefined8 *)(param_2 + 0x8b8);
  *(undefined8 *)(param_1 + 0x8b0) = *(undefined8 *)(param_2 + 0x8b0);
  *(undefined8 *)(param_1 + 0x8a8) = uVar3;
  *(undefined8 *)(param_1 + 0x8b8) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x8c0);
  uVar2 = *(undefined8 *)(param_2 + 0x8d0);
  *(undefined8 *)(param_1 + 0x8c8) = *(undefined8 *)(param_2 + 0x8c8);
  *(undefined8 *)(param_1 + 0x8c0) = uVar3;
  *(undefined8 *)(param_1 + 0x8d0) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x8d8);
  uVar2 = *(undefined8 *)(param_2 + 0x8e8);
  *(undefined8 *)(param_1 + 0x8e0) = *(undefined8 *)(param_2 + 0x8e0);
  *(undefined8 *)(param_1 + 0x8d8) = uVar3;
  *(undefined8 *)(param_1 + 0x8e8) = uVar2;
  if (*(char *)(param_1 + 0x8f0) == '\0') {
    if (*(char *)(param_2 + 0x8f0) != '\0') {
      uVar3 = *(undefined8 *)(param_2 + 0x900);
      uVar2 = *(undefined8 *)(param_2 + 0x8f8);
      uVar4 = *(undefined8 *)(param_2 + 0x918);
      uVar6 = *(undefined8 *)(param_2 + 0x910);
      uVar5 = *(undefined8 *)(param_2 + 0x908);
      *(undefined8 *)(param_1 + 0x920) = *(undefined8 *)(param_2 + 0x920);
      *(undefined8 *)(param_1 + 0x918) = uVar4;
      *(undefined8 *)(param_1 + 0x910) = uVar6;
      *(undefined8 *)(param_1 + 0x908) = uVar5;
      *(undefined8 *)(param_1 + 0x900) = uVar3;
      *(undefined8 *)(param_1 + 0x8f8) = uVar2;
      uVar3 = *(undefined8 *)(param_2 + 0x930);
      uVar2 = *(undefined8 *)(param_2 + 0x928);
      uVar5 = *(undefined8 *)(param_2 + 0x940);
      uVar4 = *(undefined8 *)(param_2 + 0x938);
      uVar6 = *(undefined8 *)(param_2 + 0x958);
      uVar8 = *(undefined8 *)(param_2 + 0x950);
      uVar7 = *(undefined8 *)(param_2 + 0x948);
      *(undefined8 *)(param_1 + 0x960) = *(undefined8 *)(param_2 + 0x960);
      *(undefined8 *)(param_1 + 0x958) = uVar6;
      *(undefined8 *)(param_1 + 0x950) = uVar8;
      *(undefined8 *)(param_1 + 0x948) = uVar7;
      *(undefined8 *)(param_1 + 0x940) = uVar5;
      *(undefined8 *)(param_1 + 0x938) = uVar4;
      *(undefined8 *)(param_1 + 0x930) = uVar3;
      *(undefined8 *)(param_1 + 0x928) = uVar2;
      uVar3 = *(undefined8 *)(param_2 + 0x970);
      uVar2 = *(undefined8 *)(param_2 + 0x968);
      uVar5 = *(undefined8 *)(param_2 + 0x980);
      uVar4 = *(undefined8 *)(param_2 + 0x978);
      uVar7 = *(undefined8 *)(param_2 + 0x990);
      uVar6 = *(undefined8 *)(param_2 + 0x988);
      *(undefined8 *)(param_1 + 0x998) = *(undefined8 *)(param_2 + 0x998);
      *(undefined8 *)(param_1 + 0x990) = uVar7;
      *(undefined8 *)(param_1 + 0x988) = uVar6;
      *(undefined8 *)(param_1 + 0x980) = uVar5;
      *(undefined8 *)(param_1 + 0x978) = uVar4;
      *(undefined8 *)(param_1 + 0x970) = uVar3;
      *(undefined8 *)(param_1 + 0x968) = uVar2;
      *(undefined1 *)(param_1 + 0x8f0) = 1;
    }
LAB_00963e20:
    cVar1 = *(char *)(param_2 + 0x8f0);
  }
  else {
    if (*(char *)(param_2 + 0x8f0) != '\0') {
                    /* try { // try from 00963d64 to 00963d67 has its CatchHandler @ 00963f40 */
      FUN_00964764(param_1 + 0x8f8,param_2 + 0x8f8);
      goto LAB_00963e20;
    }
    *(undefined1 *)(param_1 + 0x8f0) = 0;
    cVar1 = *(char *)(param_2 + 0x8f0);
  }
  if (cVar1 != '\0') {
    *(undefined1 *)(param_2 + 0x8f0) = 0;
  }
  if (*(char *)(param_1 + 0x9a0) == '\0') {
    if (*(char *)(param_2 + 0x9a0) != '\0') {
      uVar3 = *(undefined8 *)(param_2 + 0x9b0);
      uVar2 = *(undefined8 *)(param_2 + 0x9a8);
      uVar4 = *(undefined8 *)(param_2 + 0x9c8);
      uVar6 = *(undefined8 *)(param_2 + 0x9c0);
      uVar5 = *(undefined8 *)(param_2 + 0x9b8);
      *(undefined8 *)(param_1 + 0x9d0) = *(undefined8 *)(param_2 + 0x9d0);
      *(undefined8 *)(param_1 + 0x9c8) = uVar4;
      *(undefined8 *)(param_1 + 0x9c0) = uVar6;
      *(undefined8 *)(param_1 + 0x9b8) = uVar5;
      *(undefined8 *)(param_1 + 0x9b0) = uVar3;
      *(undefined8 *)(param_1 + 0x9a8) = uVar2;
      uVar3 = *(undefined8 *)(param_2 + 0x9e0);
      uVar2 = *(undefined8 *)(param_2 + 0x9d8);
      uVar5 = *(undefined8 *)(param_2 + 0x9f0);
      uVar4 = *(undefined8 *)(param_2 + 0x9e8);
      uVar6 = *(undefined8 *)(param_2 + 0xa08);
      uVar8 = *(undefined8 *)(param_2 + 0xa00);
      uVar7 = *(undefined8 *)(param_2 + 0x9f8);
      *(undefined8 *)(param_1 + 0xa10) = *(undefined8 *)(param_2 + 0xa10);
      *(undefined8 *)(param_1 + 0xa08) = uVar6;
      *(undefined8 *)(param_1 + 0xa00) = uVar8;
      *(undefined8 *)(param_1 + 0x9f8) = uVar7;
      *(undefined8 *)(param_1 + 0x9f0) = uVar5;
      *(undefined8 *)(param_1 + 0x9e8) = uVar4;
      *(undefined8 *)(param_1 + 0x9e0) = uVar3;
      *(undefined8 *)(param_1 + 0x9d8) = uVar2;
      uVar3 = *(undefined8 *)(param_2 + 0xa20);
      uVar2 = *(undefined8 *)(param_2 + 0xa18);
      uVar5 = *(undefined8 *)(param_2 + 0xa30);
      uVar4 = *(undefined8 *)(param_2 + 0xa28);
      uVar7 = *(undefined8 *)(param_2 + 0xa40);
      uVar6 = *(undefined8 *)(param_2 + 0xa38);
      *(undefined8 *)(param_1 + 0xa48) = *(undefined8 *)(param_2 + 0xa48);
      *(undefined8 *)(param_1 + 0xa40) = uVar7;
      *(undefined8 *)(param_1 + 0xa38) = uVar6;
      *(undefined8 *)(param_1 + 0xa30) = uVar5;
      *(undefined8 *)(param_1 + 0xa28) = uVar4;
      *(undefined8 *)(param_1 + 0xa20) = uVar3;
      *(undefined8 *)(param_1 + 0xa18) = uVar2;
      *(undefined1 *)(param_1 + 0x9a0) = 1;
    }
  }
  else {
    if (*(char *)(param_2 + 0x9a0) == '\0') {
      *(undefined1 *)(param_1 + 0x9a0) = 0;
      cVar1 = *(char *)(param_2 + 0x9a0);
      goto joined_r0x00963f04;
    }
                    /* try { // try from 00963e44 to 00963e47 has its CatchHandler @ 00963f3c */
    FUN_00964764(param_1 + 0x9a8,param_2 + 0x9a8);
  }
  cVar1 = *(char *)(param_2 + 0x9a0);
joined_r0x00963f04:
  if (cVar1 != '\0') {
    *(undefined1 *)(param_2 + 0x9a0) = 0;
  }
  return param_1;
}


// ==== 00963f44  FUN_00963f44  size=2080

void FUN_00963f44(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar5 = PTR_DAT_0199b190;
  puVar4 = PTR_DAT_0199b188;
  puVar3 = PTR_DAT_0199b180;
  puVar2 = PTR_DAT_0199b178;
  uVar9 = param_2[1];
  uVar8 = *param_2;
  uVar12 = param_2[3];
  uVar11 = param_2[2];
  uVar14 = param_2[5];
  uVar13 = param_2[4];
  uVar15 = *(undefined8 *)((long)param_2 + 0x2e);
  *(undefined8 *)((long)param_1 + 0x36) = *(undefined8 *)((long)param_2 + 0x36);
  *(undefined8 *)((long)param_1 + 0x2e) = uVar15;
  param_1[3] = uVar12;
  param_1[2] = uVar11;
  param_1[5] = uVar14;
  param_1[4] = uVar13;
  param_1[1] = uVar9;
  *param_1 = uVar8;
  puVar6 = PTR_DAT_0199b198;
  uVar9 = param_2[9];
  uVar8 = param_2[8];
  uVar1 = *(undefined1 *)(param_2 + 0xb);
  param_1[10] = param_2[10];
  puVar7 = PTR_DAT_0199b1a0;
  param_1[9] = uVar9;
  param_1[8] = uVar8;
  *(undefined1 *)(param_1 + 0xb) = uVar1;
  param_2[10] = puVar2;
  uVar9 = param_2[0xd];
  uVar8 = param_2[0xc];
  uVar1 = *(undefined1 *)(param_2 + 0xf);
  param_2[9] = 0;
  param_2[8] = 0;
  *(undefined1 *)(param_2 + 0xb) = 1;
  param_1[0xe] = param_2[0xe];
  param_1[0xd] = uVar9;
  param_1[0xc] = uVar8;
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  param_2[0xe] = puVar3;
  uVar9 = param_2[0x10];
  uVar8 = param_2[0x12];
  uVar1 = *(undefined1 *)(param_2 + 0x13);
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  *(undefined1 *)(param_2 + 0xf) = 1;
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar9;
  param_1[0x12] = uVar8;
  *(undefined1 *)(param_1 + 0x13) = uVar1;
  uVar9 = param_2[0x15];
  uVar8 = param_2[0x14];
  uVar1 = *(undefined1 *)(param_2 + 0x17);
  param_2[0x11] = 0;
  param_2[0x10] = 0;
  param_2[0x12] = puVar4;
  *(undefined1 *)(param_2 + 0x13) = 1;
  param_1[0x16] = param_2[0x16];
  puVar2 = PTR_DAT_0199b1a8;
  param_1[0x15] = uVar9;
  param_1[0x14] = uVar8;
  *(undefined1 *)(param_1 + 0x17) = uVar1;
  param_2[0x16] = puVar5;
  uVar9 = param_2[0x18];
  uVar8 = param_2[0x1a];
  uVar1 = *(undefined1 *)(param_2 + 0x1b);
  param_2[0x15] = 0;
  param_2[0x14] = 0;
  *(undefined1 *)(param_2 + 0x17) = 1;
  param_1[0x19] = param_2[0x19];
  param_1[0x18] = uVar9;
  param_1[0x1a] = uVar8;
  *(undefined1 *)(param_1 + 0x1b) = uVar1;
  param_2[0x1a] = puVar6;
  uVar9 = param_2[0x1c];
  uVar8 = param_2[0x1e];
  uVar1 = *(undefined1 *)(param_2 + 0x1f);
  param_2[0x19] = 0;
  param_2[0x18] = 0;
  *(undefined1 *)(param_2 + 0x1b) = 1;
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar9;
  param_1[0x1e] = uVar8;
  *(undefined1 *)(param_1 + 0x1f) = uVar1;
  param_2[0x1d] = 0;
  param_2[0x1c] = 0;
  param_2[0x1e] = puVar7;
  *(undefined1 *)(param_2 + 0x1f) = 1;
  uVar9 = param_2[0x20];
  uVar8 = param_2[0x22];
  uVar1 = *(undefined1 *)(param_2 + 0x23);
  param_1[0x21] = param_2[0x21];
  param_1[0x20] = uVar9;
  param_1[0x22] = uVar8;
  *(undefined1 *)(param_1 + 0x23) = uVar1;
  param_2[0x21] = 0;
  param_2[0x20] = 0;
  param_2[0x22] = puVar2;
  *(undefined1 *)(param_2 + 0x23) = 1;
  puVar2 = PTR_DAT_0199b1b0;
  uVar9 = param_2[0x24];
  uVar8 = param_2[0x26];
  uVar1 = *(undefined1 *)(param_2 + 0x27);
  param_1[0x25] = param_2[0x25];
  param_1[0x24] = uVar9;
  param_1[0x26] = uVar8;
  *(undefined1 *)(param_1 + 0x27) = uVar1;
  param_2[0x25] = 0;
  param_2[0x24] = 0;
  param_2[0x26] = puVar2;
  *(undefined1 *)(param_2 + 0x27) = 1;
  uVar10 = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = uVar10;
  uVar10 = *(undefined4 *)((long)param_2 + 0x144);
  *(undefined4 *)((long)param_2 + 0x144) = *(undefined4 *)((long)param_1 + 0x144);
  *(undefined4 *)((long)param_1 + 0x144) = uVar10;
  uVar10 = *(undefined4 *)(param_2 + 0x29);
  *(undefined4 *)(param_2 + 0x29) = *(undefined4 *)(param_1 + 0x29);
  *(undefined4 *)(param_1 + 0x29) = uVar10;
  *(undefined1 *)((long)param_1 + 0x14c) = *(undefined1 *)((long)param_2 + 0x14c);
  uVar10 = *(undefined4 *)(param_2 + 0x2a);
  *(undefined4 *)(param_2 + 0x2a) = *(undefined4 *)(param_1 + 0x2a);
  *(undefined4 *)(param_1 + 0x2a) = uVar10;
  uVar10 = *(undefined4 *)((long)param_2 + 0x154);
  *(undefined4 *)((long)param_2 + 0x154) = *(undefined4 *)((long)param_1 + 0x154);
  *(undefined4 *)((long)param_1 + 0x154) = uVar10;
  uVar10 = *(undefined4 *)(param_2 + 0x2b);
  *(undefined4 *)(param_2 + 0x2b) = *(undefined4 *)(param_1 + 0x2b);
  *(undefined4 *)(param_1 + 0x2b) = uVar10;
  uVar10 = *(undefined4 *)((long)param_2 + 0x15c);
  *(undefined4 *)((long)param_2 + 0x15c) = *(undefined4 *)((long)param_1 + 0x15c);
  *(undefined4 *)((long)param_1 + 0x15c) = uVar10;
  uVar10 = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x2c) = uVar10;
  uVar10 = *(undefined4 *)((long)param_2 + 0x164);
  *(undefined4 *)((long)param_2 + 0x164) = *(undefined4 *)((long)param_1 + 0x164);
  *(undefined4 *)((long)param_1 + 0x164) = uVar10;
  uVar8 = param_2[0x2d];
  uVar11 = param_1[0x2e];
  uVar9 = param_1[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2d] = uVar8;
  param_2[0x2e] = uVar11;
  param_2[0x2d] = uVar9;
  uVar8 = param_2[0x2f];
  uVar11 = param_1[0x30];
  uVar9 = param_1[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x2f] = uVar8;
  param_2[0x30] = uVar11;
  param_2[0x2f] = uVar9;
  uVar10 = *(undefined4 *)(param_2 + 0x31);
  *(undefined4 *)(param_2 + 0x31) = *(undefined4 *)(param_1 + 0x31);
  *(undefined4 *)(param_1 + 0x31) = uVar10;
  uVar10 = *(undefined4 *)((long)param_2 + 0x18c);
  *(undefined4 *)((long)param_2 + 0x18c) = *(undefined4 *)((long)param_1 + 0x18c);
  *(undefined4 *)((long)param_1 + 0x18c) = uVar10;
  uVar10 = *(undefined4 *)(param_2 + 0x32);
  *(undefined4 *)(param_2 + 0x32) = *(undefined4 *)(param_1 + 0x32);
  *(undefined4 *)(param_1 + 0x32) = uVar10;
  uVar10 = *(undefined4 *)((long)param_2 + 0x194);
  *(undefined4 *)((long)param_2 + 0x194) = *(undefined4 *)((long)param_1 + 0x194);
  *(undefined4 *)((long)param_1 + 0x194) = uVar10;
  uVar10 = *(undefined4 *)(param_2 + 0x33);
  *(undefined4 *)(param_2 + 0x33) = *(undefined4 *)(param_1 + 0x33);
  *(undefined4 *)(param_1 + 0x33) = uVar10;
  uVar10 = *(undefined4 *)((long)param_2 + 0x19c);
  *(undefined4 *)((long)param_2 + 0x19c) = *(undefined4 *)((long)param_1 + 0x19c);
  *(undefined4 *)((long)param_1 + 0x19c) = uVar10;
  uVar10 = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = uVar10;
  uVar8 = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x36] = uVar8;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)((long)param_1 + 0x1c4) = *(undefined4 *)((long)param_2 + 0x1c4);
  puVar2 = PTR_DAT_0199b1b8;
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(param_2 + 0x39);
  uVar9 = param_2[0x3b];
  uVar8 = param_2[0x3a];
  uVar1 = *(undefined1 *)(param_2 + 0x3d);
  param_1[0x3c] = param_2[0x3c];
  puVar3 = PTR_DAT_0199b1c0;
  param_1[0x3b] = uVar9;
  param_1[0x3a] = uVar8;
  *(undefined1 *)(param_1 + 0x3d) = uVar1;
  param_2[0x3b] = 0;
  param_2[0x3a] = 0;
  param_2[0x3c] = puVar2;
  *(undefined1 *)(param_2 + 0x3d) = 1;
  uVar9 = param_2[0x3e];
  uVar8 = param_2[0x40];
  uVar1 = *(undefined1 *)(param_2 + 0x41);
  param_1[0x3f] = param_2[0x3f];
  param_1[0x3e] = uVar9;
  param_1[0x40] = uVar8;
  *(undefined1 *)(param_1 + 0x41) = uVar1;
  param_2[0x3f] = 0;
  param_2[0x3e] = 0;
  param_2[0x40] = puVar3;
  *(undefined1 *)(param_2 + 0x41) = 1;
  uVar9 = param_2[0x42];
  uVar8 = param_2[0x44];
  uVar1 = *(undefined1 *)(param_2 + 0x45);
  param_1[0x43] = param_2[0x43];
  param_1[0x42] = uVar9;
  param_1[0x44] = uVar8;
  *(undefined1 *)(param_1 + 0x45) = uVar1;
  param_2[0x43] = 0;
  param_2[0x42] = 0;
  param_2[0x44] = puVar7;
  *(undefined1 *)(param_2 + 0x45) = 1;
  param_1[0x46] = param_2[0x46];
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  uVar8 = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4a] = uVar8;
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)((long)param_1 + 0x264) = *(undefined4 *)((long)param_2 + 0x264);
  *(undefined4 *)(param_1 + 0x4d) = *(undefined4 *)(param_2 + 0x4d);
  *(undefined4 *)(param_1 + 0x4e) = *(undefined4 *)(param_2 + 0x4e);
  uVar8 = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x50] = uVar8;
  *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)(param_2 + 0x52);
  *(undefined4 *)((long)param_1 + 0x294) = *(undefined4 *)((long)param_2 + 0x294);
  *(undefined4 *)(param_1 + 0x53) = *(undefined4 *)(param_2 + 0x53);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  uVar8 = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x56] = uVar8;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)((long)param_1 + 0x2c4) = *(undefined4 *)((long)param_2 + 0x2c4);
  *(undefined4 *)(param_1 + 0x59) = *(undefined4 *)(param_2 + 0x59);
  *(undefined4 *)(param_1 + 0x5a) = *(undefined4 *)(param_2 + 0x5a);
  uVar8 = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5c] = uVar8;
  *(undefined4 *)(param_1 + 0x5e) = *(undefined4 *)(param_2 + 0x5e);
  *(undefined4 *)((long)param_1 + 0x2f4) = *(undefined4 *)((long)param_2 + 0x2f4);
  *(undefined4 *)(param_1 + 0x5f) = *(undefined4 *)(param_2 + 0x5f);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  uVar8 = param_2[0x62];
  param_1[99] = param_2[99];
  param_1[0x62] = uVar8;
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)((long)param_1 + 0x324) = *(undefined4 *)((long)param_2 + 0x324);
  *(undefined4 *)(param_1 + 0x65) = *(undefined4 *)(param_2 + 0x65);
  *(undefined4 *)(param_1 + 0x66) = *(undefined4 *)(param_2 + 0x66);
  uVar8 = param_2[0x68];
  param_1[0x69] = param_2[0x69];
  param_1[0x68] = uVar8;
  *(undefined4 *)(param_1 + 0x6a) = *(undefined4 *)(param_2 + 0x6a);
  *(undefined4 *)((long)param_1 + 0x354) = *(undefined4 *)((long)param_2 + 0x354);
  *(undefined4 *)(param_1 + 0x6b) = *(undefined4 *)(param_2 + 0x6b);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  uVar8 = param_2[0x6e];
  param_1[0x6f] = param_2[0x6f];
  param_1[0x6e] = uVar8;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((long)param_1 + 900) = *(undefined4 *)((long)param_2 + 900);
  *(undefined4 *)(param_1 + 0x71) = *(undefined4 *)(param_2 + 0x71);
  *(undefined4 *)(param_1 + 0x72) = *(undefined4 *)(param_2 + 0x72);
  uVar8 = param_2[0x74];
  param_1[0x75] = param_2[0x75];
  param_1[0x74] = uVar8;
  *(undefined4 *)(param_1 + 0x76) = *(undefined4 *)(param_2 + 0x76);
  *(undefined4 *)((long)param_1 + 0x3b4) = *(undefined4 *)((long)param_2 + 0x3b4);
  *(undefined4 *)(param_1 + 0x77) = *(undefined4 *)(param_2 + 0x77);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  uVar8 = param_2[0x7a];
  param_1[0x7b] = param_2[0x7b];
  param_1[0x7a] = uVar8;
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)((long)param_1 + 0x3e4) = *(undefined4 *)((long)param_2 + 0x3e4);
  *(undefined4 *)(param_1 + 0x7d) = *(undefined4 *)(param_2 + 0x7d);
  *(undefined4 *)(param_1 + 0x7e) = *(undefined4 *)(param_2 + 0x7e);
  uVar8 = param_2[0x80];
  param_1[0x81] = param_2[0x81];
  param_1[0x80] = uVar8;
  *(undefined4 *)(param_1 + 0x82) = *(undefined4 *)(param_2 + 0x82);
  *(undefined4 *)((long)param_1 + 0x414) = *(undefined4 *)((long)param_2 + 0x414);
  *(undefined4 *)(param_1 + 0x83) = *(undefined4 *)(param_2 + 0x83);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  uVar8 = param_2[0x86];
  param_1[0x87] = param_2[0x87];
  param_1[0x86] = uVar8;
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)((long)param_1 + 0x444) = *(undefined4 *)((long)param_2 + 0x444);
  *(undefined4 *)(param_1 + 0x89) = *(undefined4 *)(param_2 + 0x89);
  *(undefined4 *)(param_1 + 0x8a) = *(undefined4 *)(param_2 + 0x8a);
  uVar8 = param_2[0x8c];
  param_1[0x8d] = param_2[0x8d];
  param_1[0x8c] = uVar8;
  *(undefined4 *)(param_1 + 0x8e) = *(undefined4 *)(param_2 + 0x8e);
  *(undefined4 *)((long)param_1 + 0x474) = *(undefined4 *)((long)param_2 + 0x474);
  *(undefined4 *)(param_1 + 0x8f) = *(undefined4 *)(param_2 + 0x8f);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  uVar8 = param_2[0x92];
  param_1[0x93] = param_2[0x93];
  param_1[0x92] = uVar8;
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)((long)param_1 + 0x4a4) = *(undefined4 *)((long)param_2 + 0x4a4);
  *(undefined4 *)(param_1 + 0x95) = *(undefined4 *)(param_2 + 0x95);
  *(undefined4 *)(param_1 + 0x96) = *(undefined4 *)(param_2 + 0x96);
  uVar8 = param_2[0x98];
  param_1[0x99] = param_2[0x99];
  param_1[0x98] = uVar8;
  *(undefined4 *)(param_1 + 0x9a) = *(undefined4 *)(param_2 + 0x9a);
  *(undefined4 *)((long)param_1 + 0x4d4) = *(undefined4 *)((long)param_2 + 0x4d4);
  *(undefined4 *)(param_1 + 0x9b) = *(undefined4 *)(param_2 + 0x9b);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  uVar8 = param_2[0x9e];
  param_1[0x9f] = param_2[0x9f];
  param_1[0x9e] = uVar8;
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)((long)param_1 + 0x504) = *(undefined4 *)((long)param_2 + 0x504);
  *(undefined4 *)(param_1 + 0xa1) = *(undefined4 *)(param_2 + 0xa1);
  *(undefined4 *)(param_1 + 0xa2) = *(undefined4 *)(param_2 + 0xa2);
  uVar8 = param_2[0xa4];
  param_1[0xa5] = param_2[0xa5];
  param_1[0xa4] = uVar8;
  *(undefined4 *)(param_1 + 0xa6) = *(undefined4 *)(param_2 + 0xa6);
  *(undefined4 *)((long)param_1 + 0x534) = *(undefined4 *)((long)param_2 + 0x534);
  *(undefined4 *)(param_1 + 0xa7) = *(undefined4 *)(param_2 + 0xa7);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  uVar8 = param_2[0xaa];
  param_1[0xab] = param_2[0xab];
  param_1[0xaa] = uVar8;
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  *(undefined4 *)((long)param_1 + 0x564) = *(undefined4 *)((long)param_2 + 0x564);
  *(undefined4 *)(param_1 + 0xad) = *(undefined4 *)(param_2 + 0xad);
  *(undefined4 *)(param_1 + 0xae) = *(undefined4 *)(param_2 + 0xae);
  uVar8 = param_2[0xb0];
  param_1[0xb1] = param_2[0xb1];
  param_1[0xb0] = uVar8;
  *(undefined4 *)(param_1 + 0xb2) = *(undefined4 *)(param_2 + 0xb2);
  *(undefined4 *)((long)param_1 + 0x594) = *(undefined4 *)((long)param_2 + 0x594);
  *(undefined4 *)(param_1 + 0xb3) = *(undefined4 *)(param_2 + 0xb3);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  uVar8 = param_2[0xb6];
  param_1[0xb7] = param_2[0xb7];
  param_1[0xb6] = uVar8;
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)((long)param_1 + 0x5c4) = *(undefined4 *)((long)param_2 + 0x5c4);
  *(undefined4 *)(param_1 + 0xb9) = *(undefined4 *)(param_2 + 0xb9);
  *(undefined4 *)(param_1 + 0xba) = *(undefined4 *)(param_2 + 0xba);
  uVar8 = param_2[0xbc];
  param_1[0xbd] = param_2[0xbd];
  param_1[0xbc] = uVar8;
  *(undefined4 *)(param_1 + 0xbe) = *(undefined4 *)(param_2 + 0xbe);
  *(undefined4 *)((long)param_1 + 0x5f4) = *(undefined4 *)((long)param_2 + 0x5f4);
  *(undefined4 *)(param_1 + 0xbf) = *(undefined4 *)(param_2 + 0xbf);
  puVar2 = PTR_DAT_0199b1c8;
  uVar8 = param_2[0xc0];
  param_1[0xc1] = param_2[0xc1];
  param_1[0xc0] = uVar8;
  uVar8 = param_2[200];
  uVar11 = param_2[199];
  uVar9 = param_2[0xc6];
  uVar13 = param_2[0xc5];
  uVar12 = param_2[0xc4];
  uVar15 = param_2[0xc3];
  uVar14 = param_2[0xc2];
  param_1[0xc9] = param_2[0xc9];
  param_1[200] = uVar8;
  param_1[199] = uVar11;
  param_1[0xc6] = uVar9;
  param_1[0xc5] = uVar13;
  param_1[0xc4] = uVar12;
  param_1[0xc3] = uVar15;
  param_1[0xc2] = uVar14;
  puVar3 = PTR_DAT_0199b1d0;
  uVar9 = param_2[0xca];
  uVar8 = param_2[0xcc];
  uVar1 = *(undefined1 *)(param_2 + 0xcd);
  param_1[0xcb] = param_2[0xcb];
  param_1[0xca] = uVar9;
  param_1[0xcc] = uVar8;
  *(undefined1 *)(param_1 + 0xcd) = uVar1;
  param_2[0xcb] = 0;
  param_2[0xca] = 0;
  param_2[0xcc] = puVar2;
  *(undefined1 *)(param_2 + 0xcd) = 1;
  uVar9 = param_2[0xce];
  uVar8 = param_2[0xd0];
  uVar1 = *(undefined1 *)(param_2 + 0xd1);
  param_1[0xcf] = param_2[0xcf];
  param_1[0xce] = uVar9;
  param_1[0xd0] = uVar8;
  *(undefined1 *)(param_1 + 0xd1) = uVar1;
  param_2[0xcf] = 0;
  param_2[0xce] = 0;
  param_2[0xd0] = puVar3;
  *(undefined1 *)(param_2 + 0xd1) = 1;
  puVar2 = PTR_DAT_0199b1d8;
  uVar9 = param_2[0xd2];
  uVar8 = param_2[0xd4];
  uVar1 = *(undefined1 *)(param_2 + 0xd5);
  param_1[0xd3] = param_2[0xd3];
  param_1[0xd2] = uVar9;
  param_1[0xd4] = uVar8;
  *(undefined1 *)(param_1 + 0xd5) = uVar1;
  param_2[0xd3] = 0;
  param_2[0xd2] = 0;
  param_2[0xd4] = puVar2;
  *(undefined1 *)(param_2 + 0xd5) = 1;
  *(undefined1 *)(param_1 + 0xd6) = *(undefined1 *)(param_2 + 0xd6);
  uVar9 = param_2[0xd8];
  uVar8 = param_2[0xd7];
  uVar1 = *(undefined1 *)(param_2 + 0xda);
  param_1[0xd9] = param_2[0xd9];
  puVar2 = PTR_DAT_0199b1e0;
  param_1[0xd8] = uVar9;
  param_1[0xd7] = uVar8;
  *(undefined1 *)(param_1 + 0xda) = uVar1;
  param_2[0xd8] = 0;
  param_2[0xd7] = 0;
  param_2[0xd9] = puVar4;
  *(undefined1 *)(param_2 + 0xda) = 1;
  uVar9 = param_2[0xdc];
  uVar8 = param_2[0xdb];
  uVar1 = *(undefined1 *)(param_2 + 0xde);
  param_1[0xdd] = param_2[0xdd];
  puVar3 = PTR_DAT_0199b1e8;
  param_1[0xdc] = uVar9;
  param_1[0xdb] = uVar8;
  *(undefined1 *)(param_1 + 0xde) = uVar1;
  param_2[0xdc] = 0;
  param_2[0xdb] = 0;
  param_2[0xdd] = puVar2;
  *(undefined1 *)(param_2 + 0xde) = 1;
  uVar9 = param_2[0xdf];
  uVar8 = param_2[0xe1];
  uVar1 = *(undefined1 *)(param_2 + 0xe2);
  param_1[0xe0] = param_2[0xe0];
  param_1[0xdf] = uVar9;
  param_1[0xe1] = uVar8;
  *(undefined1 *)(param_1 + 0xe2) = uVar1;
  param_2[0xe0] = 0;
  param_2[0xdf] = 0;
  param_2[0xe1] = puVar3;
  *(undefined1 *)(param_2 + 0xe2) = 1;
  uVar8 = param_2[0xe4];
  uVar9 = param_2[0xe5];
  uVar1 = *(undefined1 *)(param_2 + 0xe6);
  param_1[0xe3] = param_2[0xe3];
  param_1[0xe4] = uVar8;
  param_1[0xe5] = uVar9;
  *(undefined1 *)(param_1 + 0xe6) = uVar1;
  param_2[0xe4] = 0;
  param_2[0xe3] = 0;
  param_2[0xe5] = puVar3;
  *(undefined1 *)(param_2 + 0xe6) = 1;
  return;
}


// ==== 00964764  FUN_00964764  size=472

long * FUN_00964764(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  puVar2 = (undefined8 *)*param_1;
  uVar5 = *(undefined8 *)*param_2;
  puVar2[1] = ((undefined8 *)*param_2)[1];
  *puVar2 = uVar5;
  puVar2 = (undefined8 *)param_1[1];
  uVar5 = *(undefined8 *)param_2[1];
  puVar2[1] = ((undefined8 *)param_2[1])[1];
  *puVar2 = uVar5;
  *(undefined4 *)param_1[2] = *(undefined4 *)param_2[2];
  *(undefined8 *)param_1[3] = *(undefined8 *)param_2[3];
  *(undefined8 *)param_1[4] = *(undefined8 *)param_2[4];
  *(undefined1 *)param_1[5] = *(undefined1 *)param_2[5];
  *(undefined1 *)param_1[6] = *(undefined1 *)param_2[6];
  *(undefined1 *)param_1[7] = *(undefined1 *)param_2[7];
  *(undefined1 *)param_1[8] = *(undefined1 *)param_2[8];
  *(undefined1 *)param_1[9] = *(undefined1 *)param_2[9];
  *(undefined1 *)param_1[10] = *(undefined1 *)param_2[10];
  *(undefined1 *)param_1[0xb] = *(undefined1 *)param_2[0xb];
  puVar1 = (undefined4 *)param_2[0xc];
  puVar3 = (undefined4 *)param_1[0xc];
  *puVar3 = *puVar1;
  puVar3[1] = puVar1[1];
  puVar3[2] = puVar1[2];
  *(undefined1 *)param_1[0xd] = *(undefined1 *)param_2[0xd];
  puVar1 = (undefined4 *)param_2[0xe];
  puVar3 = (undefined4 *)param_1[0xe];
  *puVar3 = *puVar1;
  puVar3[1] = puVar1[1];
  puVar3[2] = puVar1[2];
  puVar1 = (undefined4 *)param_2[0xf];
  puVar3 = (undefined4 *)param_1[0xf];
  *puVar3 = *puVar1;
  puVar3[1] = puVar1[1];
  puVar3[2] = puVar1[2];
  puVar2 = (undefined8 *)param_2[0x10];
  puVar4 = (undefined8 *)param_1[0x10];
  uVar5 = *puVar2;
  puVar4[1] = puVar2[1];
  *puVar4 = uVar5;
  uVar5 = puVar2[2];
  puVar4[3] = puVar2[3];
  puVar4[2] = uVar5;
  *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar2 + 4);
  puVar1 = (undefined4 *)param_2[0x11];
  puVar3 = (undefined4 *)param_1[0x11];
  *puVar3 = *puVar1;
  puVar3[1] = puVar1[1];
  puVar3[2] = puVar1[2];
  puVar1 = (undefined4 *)param_2[0x12];
  puVar3 = (undefined4 *)param_1[0x12];
  *puVar3 = *puVar1;
  puVar3[1] = puVar1[1];
  puVar3[2] = puVar1[2];
  puVar2 = (undefined8 *)param_2[0x13];
  puVar4 = (undefined8 *)param_1[0x13];
  uVar5 = *puVar2;
  puVar4[1] = puVar2[1];
  *puVar4 = uVar5;
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar2 + 2);
  *(undefined4 *)((long)puVar4 + 0x14) = *(undefined4 *)((long)puVar2 + 0x14);
  *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(puVar2 + 3);
  FUN_0096493c(param_1[0x14],param_2[0x14]);
  return param_1;
}


// ==== 0096493c  FUN_0096493c  size=844

void FUN_0096493c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  uVar1 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar1;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  uVar1 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar1;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((long)param_1 + 100) = *(undefined4 *)((long)param_2 + 100);
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_2 + 0xd);
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
  uVar1 = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar1;
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)((long)param_1 + 0x94) = *(undefined4 *)((long)param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x13);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  uVar1 = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((long)param_1 + 0xc4) = *(undefined4 *)((long)param_2 + 0xc4);
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 0x19);
  *(undefined4 *)(param_1 + 0x1a) = *(undefined4 *)(param_2 + 0x1a);
  uVar1 = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar1;
  *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x1e);
  *(undefined4 *)((long)param_1 + 0xf4) = *(undefined4 *)((long)param_2 + 0xf4);
  *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  uVar1 = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)((long)param_1 + 0x124) = *(undefined4 *)((long)param_2 + 0x124);
  *(undefined4 *)(param_1 + 0x25) = *(undefined4 *)(param_2 + 0x25);
  *(undefined4 *)(param_1 + 0x26) = *(undefined4 *)(param_2 + 0x26);
  uVar1 = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x28] = uVar1;
  *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)(param_2 + 0x2a);
  *(undefined4 *)((long)param_1 + 0x154) = *(undefined4 *)((long)param_2 + 0x154);
  *(undefined4 *)(param_1 + 0x2b) = *(undefined4 *)(param_2 + 0x2b);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  uVar1 = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x2e] = uVar1;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)((long)param_1 + 0x184) = *(undefined4 *)((long)param_2 + 0x184);
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(param_2 + 0x31);
  *(undefined4 *)(param_1 + 0x32) = *(undefined4 *)(param_2 + 0x32);
  uVar1 = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x34] = uVar1;
  *(undefined4 *)(param_1 + 0x36) = *(undefined4 *)(param_2 + 0x36);
  *(undefined4 *)((long)param_1 + 0x1b4) = *(undefined4 *)((long)param_2 + 0x1b4);
  *(undefined4 *)(param_1 + 0x37) = *(undefined4 *)(param_2 + 0x37);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  uVar1 = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3a] = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)((long)param_1 + 0x1e4) = *(undefined4 *)((long)param_2 + 0x1e4);
  *(undefined4 *)(param_1 + 0x3d) = *(undefined4 *)(param_2 + 0x3d);
  *(undefined4 *)(param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x3e);
  uVar1 = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x40] = uVar1;
  *(undefined4 *)(param_1 + 0x42) = *(undefined4 *)(param_2 + 0x42);
  *(undefined4 *)((long)param_1 + 0x214) = *(undefined4 *)((long)param_2 + 0x214);
  *(undefined4 *)(param_1 + 0x43) = *(undefined4 *)(param_2 + 0x43);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  uVar1 = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x46] = uVar1;
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((long)param_1 + 0x244) = *(undefined4 *)((long)param_2 + 0x244);
  *(undefined4 *)(param_1 + 0x49) = *(undefined4 *)(param_2 + 0x49);
  *(undefined4 *)(param_1 + 0x4a) = *(undefined4 *)(param_2 + 0x4a);
  uVar1 = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4c] = uVar1;
  *(undefined4 *)(param_1 + 0x4e) = *(undefined4 *)(param_2 + 0x4e);
  *(undefined4 *)((long)param_1 + 0x274) = *(undefined4 *)((long)param_2 + 0x274);
  *(undefined4 *)(param_1 + 0x4f) = *(undefined4 *)(param_2 + 0x4f);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  uVar1 = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x52] = uVar1;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)((long)param_1 + 0x2a4) = *(undefined4 *)((long)param_2 + 0x2a4);
  *(undefined4 *)(param_1 + 0x55) = *(undefined4 *)(param_2 + 0x55);
  *(undefined4 *)(param_1 + 0x56) = *(undefined4 *)(param_2 + 0x56);
  uVar1 = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x58] = uVar1;
  *(undefined4 *)(param_1 + 0x5a) = *(undefined4 *)(param_2 + 0x5a);
  *(undefined4 *)((long)param_1 + 0x2d4) = *(undefined4 *)((long)param_2 + 0x2d4);
  *(undefined4 *)(param_1 + 0x5b) = *(undefined4 *)(param_2 + 0x5b);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  uVar1 = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  param_1[0x5e] = uVar1;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)((long)param_1 + 0x304) = *(undefined4 *)((long)param_2 + 0x304);
  *(undefined4 *)(param_1 + 0x61) = *(undefined4 *)(param_2 + 0x61);
  *(undefined4 *)(param_1 + 0x62) = *(undefined4 *)(param_2 + 0x62);
  uVar1 = param_2[100];
  param_1[0x65] = param_2[0x65];
  param_1[100] = uVar1;
  *(undefined4 *)(param_1 + 0x66) = *(undefined4 *)(param_2 + 0x66);
  *(undefined4 *)((long)param_1 + 0x334) = *(undefined4 *)((long)param_2 + 0x334);
  *(undefined4 *)(param_1 + 0x67) = *(undefined4 *)(param_2 + 0x67);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  uVar1 = param_2[0x6a];
  param_1[0x6b] = param_2[0x6b];
  param_1[0x6a] = uVar1;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)((long)param_1 + 0x364) = *(undefined4 *)((long)param_2 + 0x364);
  *(undefined4 *)(param_1 + 0x6d) = *(undefined4 *)(param_2 + 0x6d);
  *(undefined4 *)(param_1 + 0x6e) = *(undefined4 *)(param_2 + 0x6e);
  uVar1 = param_2[0x70];
  param_1[0x71] = param_2[0x71];
  param_1[0x70] = uVar1;
  *(undefined4 *)(param_1 + 0x72) = *(undefined4 *)(param_2 + 0x72);
  *(undefined4 *)((long)param_1 + 0x394) = *(undefined4 *)((long)param_2 + 0x394);
  *(undefined4 *)(param_1 + 0x73) = *(undefined4 *)(param_2 + 0x73);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  uVar1 = param_2[0x76];
  param_1[0x77] = param_2[0x77];
  param_1[0x76] = uVar1;
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)((long)param_1 + 0x3c4) = *(undefined4 *)((long)param_2 + 0x3c4);
  *(undefined4 *)(param_1 + 0x79) = *(undefined4 *)(param_2 + 0x79);
  uVar1 = param_2[0x7a];
  param_1[0x7b] = param_2[0x7b];
  param_1[0x7a] = uVar1;
  uVar1 = param_2[0x82];
  uVar5 = param_2[0x7f];
  uVar4 = param_2[0x7e];
  uVar3 = param_2[0x81];
  uVar2 = param_2[0x80];
  uVar7 = param_2[0x7d];
  uVar6 = param_2[0x7c];
  param_1[0x83] = param_2[0x83];
  param_1[0x82] = uVar1;
  param_1[0x7f] = uVar5;
  param_1[0x7e] = uVar4;
  param_1[0x81] = uVar3;
  param_1[0x80] = uVar2;
  param_1[0x7d] = uVar7;
  param_1[0x7c] = uVar6;
  return;
}


// ==== 00964c88  FUN_00964c88  size=1980

void FUN_00964c88(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  puVar3 = PTR_DAT_0199b180;
  puVar2 = PTR_DAT_0199b178;
  uVar7 = param_2[1];
  uVar6 = *param_2;
  uVar9 = param_2[3];
  uVar8 = param_2[2];
  uVar11 = param_2[5];
  uVar10 = param_2[4];
  uVar13 = *(undefined8 *)((long)param_2 + 0x36);
  uVar12 = *(undefined8 *)((long)param_2 + 0x2e);
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[10] = puVar2;
  *(undefined1 *)(param_1 + 0xb) = 1;
  *(undefined8 *)((long)param_1 + 0x36) = uVar13;
  *(undefined8 *)((long)param_1 + 0x2e) = uVar12;
  param_1[3] = uVar9;
  param_1[2] = uVar8;
  param_1[5] = uVar11;
  param_1[4] = uVar10;
  param_1[1] = uVar7;
  *param_1 = uVar6;
  puVar4 = PTR_DAT_0199b188;
  uVar7 = param_2[8];
  uVar6 = param_2[10];
  uVar1 = *(undefined1 *)(param_2 + 0xb);
  param_1[9] = param_2[9];
  param_1[8] = uVar7;
  param_1[10] = uVar6;
  *(undefined1 *)(param_1 + 0xb) = uVar1;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[10] = puVar2;
  *(undefined1 *)(param_2 + 0xb) = 1;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = puVar3;
  *(undefined1 *)(param_1 + 0xf) = 1;
  puVar2 = PTR_DAT_0199b190;
  uVar7 = param_2[0xc];
  uVar6 = param_2[0xe];
  uVar1 = *(undefined1 *)(param_2 + 0xf);
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar7;
  param_1[0xe] = uVar6;
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[0xe] = puVar3;
  *(undefined1 *)(param_2 + 0xf) = 1;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = puVar4;
  *(undefined1 *)(param_1 + 0x13) = 1;
  puVar3 = PTR_DAT_0199b198;
  uVar7 = param_2[0x10];
  uVar6 = param_2[0x12];
  uVar1 = *(undefined1 *)(param_2 + 0x13);
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar7;
  param_1[0x12] = uVar6;
  *(undefined1 *)(param_1 + 0x13) = uVar1;
  param_2[0x11] = 0;
  param_2[0x10] = 0;
  param_2[0x12] = puVar4;
  *(undefined1 *)(param_2 + 0x13) = 1;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = puVar2;
  *(undefined1 *)(param_1 + 0x17) = 1;
  puVar5 = PTR_DAT_0199b1a0;
  uVar7 = param_2[0x14];
  uVar6 = param_2[0x16];
  uVar1 = *(undefined1 *)(param_2 + 0x17);
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar7;
  param_1[0x16] = uVar6;
  *(undefined1 *)(param_1 + 0x17) = uVar1;
  param_2[0x15] = 0;
  param_2[0x14] = 0;
  param_2[0x16] = puVar2;
  *(undefined1 *)(param_2 + 0x17) = 1;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = puVar3;
  *(undefined1 *)(param_1 + 0x1b) = 1;
  uVar7 = param_2[0x18];
  uVar6 = param_2[0x1a];
  uVar1 = *(undefined1 *)(param_2 + 0x1b);
  param_1[0x19] = param_2[0x19];
  param_1[0x18] = uVar7;
  param_1[0x1a] = uVar6;
  *(undefined1 *)(param_1 + 0x1b) = uVar1;
  param_2[0x19] = 0;
  param_2[0x18] = 0;
  param_2[0x1a] = puVar3;
  *(undefined1 *)(param_2 + 0x1b) = 1;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = puVar5;
  *(undefined1 *)(param_1 + 0x1f) = 1;
  puVar2 = PTR_DAT_0199b1a8;
  uVar7 = param_2[0x1c];
  uVar6 = param_2[0x1e];
  uVar1 = *(undefined1 *)(param_2 + 0x1f);
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar7;
  param_1[0x1e] = uVar6;
  *(undefined1 *)(param_1 + 0x1f) = uVar1;
  param_2[0x1d] = 0;
  param_2[0x1c] = 0;
  param_2[0x1e] = puVar5;
  *(undefined1 *)(param_2 + 0x1f) = 1;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = puVar2;
  *(undefined1 *)(param_1 + 0x23) = 1;
  uVar7 = param_2[0x21];
  uVar6 = param_2[0x20];
  uVar1 = *(undefined1 *)(param_2 + 0x23);
  param_1[0x22] = param_2[0x22];
  param_1[0x21] = uVar7;
  param_1[0x20] = uVar6;
  *(undefined1 *)(param_1 + 0x23) = uVar1;
  puVar3 = PTR_DAT_0199b1b0;
  param_2[0x21] = 0;
  param_2[0x20] = 0;
  param_2[0x22] = puVar2;
  *(undefined1 *)(param_2 + 0x23) = 1;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = puVar3;
  *(undefined1 *)(param_1 + 0x27) = 1;
  uVar7 = param_2[0x24];
  uVar6 = param_2[0x26];
  uVar1 = *(undefined1 *)(param_2 + 0x27);
  param_1[0x25] = param_2[0x25];
  param_1[0x24] = uVar7;
  param_1[0x26] = uVar6;
  *(undefined1 *)(param_1 + 0x27) = uVar1;
  param_2[0x25] = 0;
  param_2[0x24] = 0;
  param_2[0x26] = puVar3;
  *(undefined1 *)(param_2 + 0x27) = 1;
  uVar6 = param_2[0x28];
  *(undefined4 *)(param_1 + 0x29) = *(undefined4 *)(param_2 + 0x29);
  param_1[0x28] = uVar6;
  *(undefined1 *)((long)param_1 + 0x14c) = *(undefined1 *)((long)param_2 + 0x14c);
  uVar6 = param_2[0x2a];
  *(undefined4 *)(param_1 + 0x2b) = *(undefined4 *)(param_2 + 0x2b);
  param_1[0x2a] = uVar6;
  uVar6 = *(undefined8 *)((long)param_2 + 0x15c);
  *(undefined4 *)((long)param_1 + 0x164) = *(undefined4 *)((long)param_2 + 0x164);
  *(undefined8 *)((long)param_1 + 0x15c) = uVar6;
  uVar7 = param_2[0x2e];
  uVar6 = param_2[0x2d];
  uVar9 = param_2[0x30];
  uVar8 = param_2[0x2f];
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(param_2 + 0x31);
  param_1[0x2e] = uVar7;
  param_1[0x2d] = uVar6;
  param_1[0x30] = uVar9;
  param_1[0x2f] = uVar8;
  uVar6 = *(undefined8 *)((long)param_2 + 0x18c);
  *(undefined4 *)((long)param_1 + 0x194) = *(undefined4 *)((long)param_2 + 0x194);
  *(undefined8 *)((long)param_1 + 0x18c) = uVar6;
  uVar6 = param_2[0x33];
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  param_1[0x33] = uVar6;
  uVar6 = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x36] = uVar6;
  puVar2 = PTR_DAT_0199b1b8;
  uVar6 = param_2[0x38];
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(param_2 + 0x39);
  param_1[0x38] = uVar6;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = puVar2;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  uVar7 = param_2[0x3b];
  uVar6 = param_2[0x3a];
  uVar1 = *(undefined1 *)(param_2 + 0x3d);
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3b] = uVar7;
  param_1[0x3a] = uVar6;
  *(undefined1 *)(param_1 + 0x3d) = uVar1;
  puVar3 = PTR_DAT_0199b1c0;
  param_2[0x3b] = 0;
  param_2[0x3a] = 0;
  param_2[0x3c] = puVar2;
  *(undefined1 *)(param_2 + 0x3d) = 1;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x40] = puVar3;
  *(undefined1 *)(param_1 + 0x41) = 1;
  uVar7 = param_2[0x3f];
  uVar6 = param_2[0x3e];
  uVar1 = *(undefined1 *)(param_2 + 0x41);
  param_1[0x40] = param_2[0x40];
  param_1[0x3f] = uVar7;
  param_1[0x3e] = uVar6;
  *(undefined1 *)(param_1 + 0x41) = uVar1;
  param_2[0x3f] = 0;
  param_2[0x3e] = 0;
  param_2[0x40] = puVar3;
  *(undefined1 *)(param_2 + 0x41) = 1;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = puVar5;
  *(undefined1 *)(param_1 + 0x45) = 1;
  uVar7 = param_2[0x42];
  uVar6 = param_2[0x44];
  uVar1 = *(undefined1 *)(param_2 + 0x45);
  param_1[0x43] = param_2[0x43];
  param_1[0x42] = uVar7;
  param_1[0x44] = uVar6;
  *(undefined1 *)(param_1 + 0x45) = uVar1;
  param_2[0x43] = 0;
  param_2[0x42] = 0;
  param_2[0x44] = puVar5;
  *(undefined1 *)(param_2 + 0x45) = 1;
  param_1[0x46] = param_2[0x46];
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  uVar6 = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4a] = uVar6;
  uVar6 = param_2[0x4c];
  *(undefined4 *)(param_1 + 0x4d) = *(undefined4 *)(param_2 + 0x4d);
  param_1[0x4c] = uVar6;
  *(undefined4 *)(param_1 + 0x4e) = *(undefined4 *)(param_2 + 0x4e);
  uVar6 = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x50] = uVar6;
  uVar6 = param_2[0x52];
  *(undefined4 *)(param_1 + 0x53) = *(undefined4 *)(param_2 + 0x53);
  param_1[0x52] = uVar6;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  uVar6 = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x56] = uVar6;
  uVar6 = param_2[0x58];
  *(undefined4 *)(param_1 + 0x59) = *(undefined4 *)(param_2 + 0x59);
  param_1[0x58] = uVar6;
  *(undefined4 *)(param_1 + 0x5a) = *(undefined4 *)(param_2 + 0x5a);
  uVar6 = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5c] = uVar6;
  uVar6 = param_2[0x5e];
  *(undefined4 *)(param_1 + 0x5f) = *(undefined4 *)(param_2 + 0x5f);
  param_1[0x5e] = uVar6;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  uVar6 = param_2[0x62];
  param_1[99] = param_2[99];
  param_1[0x62] = uVar6;
  uVar6 = param_2[100];
  *(undefined4 *)(param_1 + 0x65) = *(undefined4 *)(param_2 + 0x65);
  param_1[100] = uVar6;
  *(undefined4 *)(param_1 + 0x66) = *(undefined4 *)(param_2 + 0x66);
  uVar6 = param_2[0x68];
  param_1[0x69] = param_2[0x69];
  param_1[0x68] = uVar6;
  uVar6 = param_2[0x6a];
  *(undefined4 *)(param_1 + 0x6b) = *(undefined4 *)(param_2 + 0x6b);
  param_1[0x6a] = uVar6;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  uVar6 = param_2[0x6e];
  param_1[0x6f] = param_2[0x6f];
  param_1[0x6e] = uVar6;
  uVar6 = param_2[0x70];
  *(undefined4 *)(param_1 + 0x71) = *(undefined4 *)(param_2 + 0x71);
  param_1[0x70] = uVar6;
  *(undefined4 *)(param_1 + 0x72) = *(undefined4 *)(param_2 + 0x72);
  uVar6 = param_2[0x74];
  param_1[0x75] = param_2[0x75];
  param_1[0x74] = uVar6;
  uVar6 = param_2[0x76];
  *(undefined4 *)(param_1 + 0x77) = *(undefined4 *)(param_2 + 0x77);
  param_1[0x76] = uVar6;
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  uVar6 = param_2[0x7a];
  param_1[0x7b] = param_2[0x7b];
  param_1[0x7a] = uVar6;
  uVar6 = param_2[0x7c];
  *(undefined4 *)(param_1 + 0x7d) = *(undefined4 *)(param_2 + 0x7d);
  param_1[0x7c] = uVar6;
  *(undefined4 *)(param_1 + 0x7e) = *(undefined4 *)(param_2 + 0x7e);
  uVar6 = param_2[0x80];
  param_1[0x81] = param_2[0x81];
  param_1[0x80] = uVar6;
  uVar6 = param_2[0x82];
  *(undefined4 *)(param_1 + 0x83) = *(undefined4 *)(param_2 + 0x83);
  param_1[0x82] = uVar6;
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  uVar6 = param_2[0x86];
  param_1[0x87] = param_2[0x87];
  param_1[0x86] = uVar6;
  uVar6 = param_2[0x88];
  *(undefined4 *)(param_1 + 0x89) = *(undefined4 *)(param_2 + 0x89);
  param_1[0x88] = uVar6;
  *(undefined4 *)(param_1 + 0x8a) = *(undefined4 *)(param_2 + 0x8a);
  uVar6 = param_2[0x8c];
  param_1[0x8d] = param_2[0x8d];
  param_1[0x8c] = uVar6;
  uVar6 = param_2[0x8e];
  *(undefined4 *)(param_1 + 0x8f) = *(undefined4 *)(param_2 + 0x8f);
  param_1[0x8e] = uVar6;
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  uVar6 = param_2[0x92];
  param_1[0x93] = param_2[0x93];
  param_1[0x92] = uVar6;
  uVar6 = param_2[0x94];
  *(undefined4 *)(param_1 + 0x95) = *(undefined4 *)(param_2 + 0x95);
  param_1[0x94] = uVar6;
  *(undefined4 *)(param_1 + 0x96) = *(undefined4 *)(param_2 + 0x96);
  uVar6 = param_2[0x98];
  param_1[0x99] = param_2[0x99];
  param_1[0x98] = uVar6;
  uVar6 = param_2[0x9a];
  *(undefined4 *)(param_1 + 0x9b) = *(undefined4 *)(param_2 + 0x9b);
  param_1[0x9a] = uVar6;
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  uVar6 = param_2[0x9e];
  param_1[0x9f] = param_2[0x9f];
  param_1[0x9e] = uVar6;
  uVar6 = param_2[0xa0];
  *(undefined4 *)(param_1 + 0xa1) = *(undefined4 *)(param_2 + 0xa1);
  param_1[0xa0] = uVar6;
  *(undefined4 *)(param_1 + 0xa2) = *(undefined4 *)(param_2 + 0xa2);
  uVar6 = param_2[0xa4];
  param_1[0xa5] = param_2[0xa5];
  param_1[0xa4] = uVar6;
  uVar6 = param_2[0xa6];
  *(undefined4 *)(param_1 + 0xa7) = *(undefined4 *)(param_2 + 0xa7);
  param_1[0xa6] = uVar6;
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  uVar6 = param_2[0xaa];
  param_1[0xab] = param_2[0xab];
  param_1[0xaa] = uVar6;
  uVar6 = param_2[0xac];
  *(undefined4 *)(param_1 + 0xad) = *(undefined4 *)(param_2 + 0xad);
  param_1[0xac] = uVar6;
  *(undefined4 *)(param_1 + 0xae) = *(undefined4 *)(param_2 + 0xae);
  uVar6 = param_2[0xb0];
  param_1[0xb1] = param_2[0xb1];
  param_1[0xb0] = uVar6;
  uVar6 = param_2[0xb2];
  *(undefined4 *)(param_1 + 0xb3) = *(undefined4 *)(param_2 + 0xb3);
  param_1[0xb2] = uVar6;
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  uVar6 = param_2[0xb6];
  param_1[0xb7] = param_2[0xb7];
  param_1[0xb6] = uVar6;
  uVar6 = param_2[0xb8];
  *(undefined4 *)(param_1 + 0xb9) = *(undefined4 *)(param_2 + 0xb9);
  param_1[0xb8] = uVar6;
  *(undefined4 *)(param_1 + 0xba) = *(undefined4 *)(param_2 + 0xba);
  uVar6 = param_2[0xbc];
  param_1[0xbd] = param_2[0xbd];
  param_1[0xbc] = uVar6;
  uVar6 = param_2[0xbe];
  *(undefined4 *)(param_1 + 0xbf) = *(undefined4 *)(param_2 + 0xbf);
  param_1[0xbe] = uVar6;
  uVar6 = param_2[200];
  uVar8 = param_2[199];
  uVar7 = param_2[0xc6];
  uVar10 = param_2[0xc5];
  uVar9 = param_2[0xc4];
  uVar12 = param_2[0xc3];
  uVar11 = param_2[0xc2];
  param_1[0xc9] = param_2[0xc9];
  param_1[200] = uVar6;
  param_1[199] = uVar8;
  param_1[0xc6] = uVar7;
  param_1[0xc5] = uVar10;
  param_1[0xc4] = uVar9;
  param_1[0xc3] = uVar12;
  param_1[0xc2] = uVar11;
  puVar2 = PTR_DAT_0199b1c8;
  uVar7 = param_2[0xc1];
  uVar6 = param_2[0xc0];
  param_1[0xcb] = 0;
  param_1[0xca] = 0;
  param_1[0xc1] = uVar7;
  param_1[0xc0] = uVar6;
  param_1[0xcc] = puVar2;
  *(undefined1 *)(param_1 + 0xcd) = 1;
  uVar7 = param_2[0xcb];
  uVar6 = param_2[0xca];
  uVar1 = *(undefined1 *)(param_2 + 0xcd);
  param_1[0xcc] = param_2[0xcc];
  param_1[0xcb] = uVar7;
  param_1[0xca] = uVar6;
  *(undefined1 *)(param_1 + 0xcd) = uVar1;
  puVar3 = PTR_DAT_0199b1d0;
  param_2[0xcb] = 0;
  param_2[0xca] = 0;
  param_2[0xcc] = puVar2;
  *(undefined1 *)(param_2 + 0xcd) = 1;
  param_1[0xcf] = 0;
  param_1[0xce] = 0;
  param_1[0xd0] = puVar3;
  *(undefined1 *)(param_1 + 0xd1) = 1;
  uVar7 = param_2[0xcf];
  uVar6 = param_2[0xce];
  uVar1 = *(undefined1 *)(param_2 + 0xd1);
  param_1[0xd0] = param_2[0xd0];
  param_1[0xcf] = uVar7;
  param_1[0xce] = uVar6;
  *(undefined1 *)(param_1 + 0xd1) = uVar1;
  puVar2 = PTR_DAT_0199b1d8;
  param_2[0xcf] = 0;
  param_2[0xce] = 0;
  param_2[0xd0] = puVar3;
  *(undefined1 *)(param_2 + 0xd1) = 1;
  param_1[0xd3] = 0;
  param_1[0xd2] = 0;
  param_1[0xd4] = puVar2;
  *(undefined1 *)(param_1 + 0xd5) = 1;
  uVar7 = param_2[0xd2];
  uVar6 = param_2[0xd4];
  uVar1 = *(undefined1 *)(param_2 + 0xd5);
  param_1[0xd3] = param_2[0xd3];
  param_1[0xd2] = uVar7;
  param_1[0xd4] = uVar6;
  *(undefined1 *)(param_1 + 0xd5) = uVar1;
  param_2[0xd3] = 0;
  param_2[0xd2] = 0;
  param_2[0xd4] = puVar2;
  *(undefined1 *)(param_2 + 0xd5) = 1;
  *(undefined1 *)(param_1 + 0xd6) = *(undefined1 *)(param_2 + 0xd6);
  param_1[0xd8] = 0;
  param_1[0xd7] = 0;
  param_1[0xd9] = puVar4;
  *(undefined1 *)(param_1 + 0xda) = 1;
  uVar7 = param_2[0xd8];
  uVar6 = param_2[0xd7];
  uVar1 = *(undefined1 *)(param_2 + 0xda);
  param_1[0xd9] = param_2[0xd9];
  puVar2 = PTR_DAT_0199b1e0;
  param_1[0xd8] = uVar7;
  param_1[0xd7] = uVar6;
  *(undefined1 *)(param_1 + 0xda) = uVar1;
  param_2[0xd8] = 0;
  param_2[0xd7] = 0;
  param_2[0xd9] = puVar4;
  *(undefined1 *)(param_2 + 0xda) = 1;
  param_1[0xdc] = 0;
  param_1[0xdb] = 0;
  param_1[0xdd] = puVar2;
  *(undefined1 *)(param_1 + 0xde) = 1;
  uVar7 = param_2[0xdc];
  uVar6 = param_2[0xdb];
  uVar1 = *(undefined1 *)(param_2 + 0xde);
  param_1[0xdd] = param_2[0xdd];
  puVar3 = PTR_DAT_0199b1e8;
  param_1[0xdc] = uVar7;
  param_1[0xdb] = uVar6;
  *(undefined1 *)(param_1 + 0xde) = uVar1;
  param_2[0xdc] = 0;
  param_2[0xdb] = 0;
  param_2[0xdd] = puVar2;
  *(undefined1 *)(param_2 + 0xde) = 1;
  param_1[0xe0] = 0;
  param_1[0xdf] = 0;
  param_1[0xe1] = puVar3;
  *(undefined1 *)(param_1 + 0xe2) = 1;
  uVar7 = param_2[0xdf];
  uVar6 = param_2[0xe1];
  uVar1 = *(undefined1 *)(param_2 + 0xe2);
  param_1[0xe0] = param_2[0xe0];
  param_1[0xdf] = uVar7;
  param_1[0xe1] = uVar6;
  *(undefined1 *)(param_1 + 0xe2) = uVar1;
  param_2[0xe0] = 0;
  param_2[0xdf] = 0;
  param_2[0xe1] = puVar3;
  *(undefined1 *)(param_2 + 0xe2) = 1;
  param_1[0xe4] = 0;
  param_1[0xe3] = 0;
  param_1[0xe5] = puVar3;
  *(undefined1 *)(param_1 + 0xe6) = 1;
  uVar6 = param_2[0xe4];
  uVar7 = param_2[0xe5];
  uVar1 = *(undefined1 *)(param_2 + 0xe6);
  param_1[0xe3] = param_2[0xe3];
  param_1[0xe4] = uVar6;
  param_1[0xe5] = uVar7;
  *(undefined1 *)(param_1 + 0xe6) = uVar1;
  param_2[0xe4] = 0;
  param_2[0xe3] = 0;
  param_2[0xe5] = puVar3;
  *(undefined1 *)(param_2 + 0xe6) = 1;
  return;
}


// ==== 00965444  FUN_00965444  size=424

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00965444(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  *(undefined4 *)(param_1 + 0x37) = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)(param_1 + 0x43) = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  *(undefined4 *)(param_1 + 0x4f) = 0;
  *(undefined4 *)(param_1 + 0x55) = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  *(undefined4 *)(param_1 + 0x61) = 0;
  *(undefined4 *)(param_1 + 0x67) = 0;
  *(undefined4 *)(param_1 + 0x6d) = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  *(undefined4 *)(param_1 + 0x79) = 0;
  *(undefined1 *)((long)param_1 + 0x3d4) = 0;
  *(undefined1 *)((long)param_1 + 0x3dc) = 0;
  *(undefined1 *)((long)param_1 + 0x3e4) = 0;
  *(undefined1 *)((long)param_1 + 0x3ec) = 0;
  *(undefined1 *)((long)param_1 + 0x3f4) = 0;
  *(undefined1 *)((long)param_1 + 0x3fc) = 0;
  *(undefined1 *)((long)param_1 + 0x404) = 0;
  *(undefined1 *)((long)param_1 + 0x40c) = 0;
  *(undefined1 *)((long)param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0xffffffff;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0xffffffff;
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0xffffffff;
  param_1[0x36] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0xffffffff;
  param_1[0x42] = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0xffffffff;
  param_1[0x4e] = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  param_1[0x54] = 0;
  *(undefined4 *)(param_1 + 0x56) = 0xffffffff;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x62) = 0xffffffff;
  param_1[0x66] = 0;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  param_1[0x6c] = 0;
  *(undefined4 *)(param_1 + 0x6e) = 0xffffffff;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  param_1[0x78] = 0;
  *(undefined4 *)(param_1 + 0x7a) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7b) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7d) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7e) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7f) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x81) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x82) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x83) = 0xffffffff;
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  param_1[0xb] = uVar2;
  param_1[10] = uVar1;
  param_1[0x11] = uVar2;
  param_1[0x10] = uVar1;
  param_1[0x17] = uVar2;
  param_1[0x16] = uVar1;
  param_1[0x1d] = uVar2;
  param_1[0x1c] = uVar1;
  param_1[0x23] = uVar2;
  param_1[0x22] = uVar1;
  param_1[0x29] = uVar2;
  param_1[0x28] = uVar1;
  param_1[0x2f] = uVar2;
  param_1[0x2e] = uVar1;
  param_1[0x35] = uVar2;
  param_1[0x34] = uVar1;
  param_1[0x3b] = uVar2;
  param_1[0x3a] = uVar1;
  param_1[0x41] = uVar2;
  param_1[0x40] = uVar1;
  param_1[0x47] = uVar2;
  param_1[0x46] = uVar1;
  param_1[0x4d] = uVar2;
  param_1[0x4c] = uVar1;
  param_1[0x53] = uVar2;
  param_1[0x52] = uVar1;
  param_1[0x59] = uVar2;
  param_1[0x58] = uVar1;
  param_1[0x5f] = uVar2;
  param_1[0x5e] = uVar1;
  param_1[0x65] = uVar2;
  param_1[100] = uVar1;
  param_1[0x6b] = uVar2;
  param_1[0x6a] = uVar1;
  param_1[0x71] = uVar2;
  param_1[0x70] = uVar1;
  param_1[0x77] = uVar2;
  param_1[0x76] = uVar1;
  *(undefined1 *)((long)param_1 + 0x41c) = 0;
  return;
}


// ==== 009655ec  FUN_009655ec  size=244

void FUN_009655ec(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  ulong uVar5;
  
  puVar3 = PTR_FUN_0199b1f8;
  plVar4 = *(long **)(param_4 + 8);
  *(long **)(param_3 + 0x18) = plVar4;
  *(undefined **)(param_3 + 0x20) = puVar3;
  uVar5 = plVar4[1] - *plVar4 >> 3;
  lVar2 = *(ulong *)(param_2 + 8) - uVar5;
  if (uVar5 <= *(ulong *)(param_2 + 8) && lVar2 != 0) {
    FUN_0069f664(plVar4,lVar2);
  }
  *(ulong *)(param_3 + 0x28) = uVar5;
  lVar2 = *plVar4;
  lVar1 = plVar4[1];
  plVar4 = *(long **)(param_5 + 8);
  *(undefined1 *)(plVar4 + 3) = 0;
  *plVar4 = lVar2;
  plVar4[1] = lVar1 - lVar2 >> 3;
  plVar4[2] = param_3 + 0x28;
  puVar3 = PTR_FUN_0199b200;
  plVar4 = *(long **)(param_4 + 0x10);
  *(long **)(param_3 + 0x30) = plVar4;
  *(undefined **)(param_3 + 0x38) = puVar3;
  uVar5 = plVar4[1] - *plVar4 >> 2;
  lVar2 = *(ulong *)(param_2 + 0x10) - uVar5;
  if (uVar5 <= *(ulong *)(param_2 + 0x10) && lVar2 != 0) {
    FUN_006f596c(plVar4,lVar2);
  }
  *(ulong *)(param_3 + 0x40) = uVar5;
  lVar2 = *plVar4;
  lVar1 = plVar4[1];
  plVar4 = *(long **)(param_5 + 0x10);
  plVar4[2] = param_3 + 0x40;
  *plVar4 = lVar2;
  plVar4[1] = lVar1 - lVar2 >> 2;
  *(undefined1 *)(plVar4 + 3) = 0;
  FUN_00965854(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 009656e0  FUN_009656e0  size=44

void FUN_009656e0(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 6;
  if (uVar1 < param_2) {
    FUN_0096570c(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x40;
  }
  return;
}


// ==== 0096570c  FUN_0096570c  size=284

void FUN_0096570c(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__s;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  size_t __n;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 6) < param_2) {
    pvVar5 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar5;
    uVar1 = ((long)__n >> 6) + param_2;
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)pvVar5;
    uVar4 = lVar3 >> 5;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x1fffffffffffffe < (ulong)(lVar3 >> 6)) {
      uVar1 = 0x3ffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar2 = (void *)FUN_0068b3fc(uVar1 << 6);
    }
    __s = (void *)((long)pvVar2 + ((long)__n >> 6) * 0x40);
    memset(__s,0,param_2 * 0x40);
    if (0 < (long)__n) {
      memcpy(pvVar2,pvVar5,__n);
    }
    *param_1 = pvVar2;
    param_1[1] = (void *)(param_2 * 0x40 + (long)__s);
    param_1[2] = (void *)((long)pvVar2 + uVar1 * 0x40);
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      return;
    }
  }
  else {
    pvVar5 = pvVar2;
    if (param_2 != 0) {
      pvVar5 = (void *)(param_2 * 0x40 + (long)pvVar2);
      memset(pvVar2,0,param_2 * 0x40);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 00965828  FUN_00965828  size=44

void FUN_00965828(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 3;
  if (uVar1 < param_2) {
    FUN_0069f664(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 8;
  }
  return;
}


// ==== 00965854  FUN_00965854  size=276

void FUN_00965854(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  
  puVar2 = PTR_FUN_0199b208;
  plVar5 = *(long **)(param_4 + 0x18);
  *(long **)(param_3 + 0x48) = plVar5;
  *(undefined **)(param_3 + 0x50) = puVar2;
  uVar6 = plVar5[1] - *plVar5 >> 6;
  lVar3 = *(ulong *)(param_2 + 0x18) - uVar6;
  if (uVar6 <= *(ulong *)(param_2 + 0x18) && lVar3 != 0) {
    FUN_0096570c(plVar5,lVar3);
  }
  *(ulong *)(param_3 + 0x58) = uVar6;
  lVar3 = *plVar5;
  lVar1 = plVar5[1];
  plVar5 = *(long **)(param_5 + 0x18);
  *(undefined1 *)(plVar5 + 3) = 0;
  *plVar5 = lVar3;
  plVar5[1] = lVar1 - lVar3 >> 6;
  plVar5[2] = param_3 + 0x58;
  puVar2 = PTR_FUN_0199b210;
  plVar5 = *(long **)(param_4 + 0x20);
  *(long **)(param_3 + 0x60) = plVar5;
  *(undefined **)(param_3 + 0x68) = puVar2;
  lVar3 = plVar5[1] - *plVar5 >> 4;
  uVar6 = lVar3 * 0x2e8ba2e8ba2e8ba3;
  lVar3 = *(ulong *)(param_2 + 0x20) + lVar3 * -0x2e8ba2e8ba2e8ba3;
  if (uVar6 <= *(ulong *)(param_2 + 0x20) && lVar3 != 0) {
    FUN_00965b18(plVar5,lVar3);
  }
  *(ulong *)(param_3 + 0x70) = uVar6;
  plVar4 = *(long **)(param_5 + 0x20);
  lVar3 = *plVar5;
  lVar1 = plVar5[1];
  plVar4[2] = param_3 + 0x70;
  *plVar4 = lVar3;
  plVar4[1] = (lVar1 - lVar3 >> 4) * 0x2e8ba2e8ba2e8ba3;
  *(undefined1 *)(plVar4 + 3) = 0;
  FUN_009659c0(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00965968  FUN_00965968  size=44

void FUN_00965968(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 < param_2) {
    FUN_006f596c(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 4;
  }
  return;
}


// ==== 00965994  FUN_00965994  size=44

void FUN_00965994(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 6;
  if (uVar1 < param_2) {
    FUN_0096570c(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x40;
  }
  return;
}


// ==== 009659c0  FUN_009659c0  size=276

void FUN_009659c0(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  
  puVar2 = PTR_FUN_0199b218;
  plVar5 = *(long **)(param_4 + 0x28);
  *(long **)(param_3 + 0x78) = plVar5;
  *(undefined **)(param_3 + 0x80) = puVar2;
  uVar6 = plVar5[1] - *plVar5 >> 5;
  lVar3 = *(ulong *)(param_2 + 0x28) - uVar6;
  if (uVar6 <= *(ulong *)(param_2 + 0x28) && lVar3 != 0) {
    FUN_00790114(plVar5,lVar3);
  }
  *(ulong *)(param_3 + 0x88) = uVar6;
  lVar3 = *plVar5;
  lVar1 = plVar5[1];
  plVar5 = *(long **)(param_5 + 0x28);
  *(undefined1 *)(plVar5 + 3) = 0;
  *plVar5 = lVar3;
  plVar5[1] = lVar1 - lVar3 >> 5;
  plVar5[2] = param_3 + 0x88;
  puVar2 = PTR_FUN_0199b220;
  plVar5 = *(long **)(param_4 + 0x30);
  *(long **)(param_3 + 0x90) = plVar5;
  *(undefined **)(param_3 + 0x98) = puVar2;
  lVar3 = plVar5[1] - *plVar5 >> 5;
  uVar6 = lVar3 * -0x71c71c71c71c71c7;
  lVar3 = *(ulong *)(param_2 + 0x30) + lVar3 * 0x71c71c71c71c71c7;
  if (uVar6 <= *(ulong *)(param_2 + 0x30) && lVar3 != 0) {
    FUN_00965e54(plVar5,lVar3);
  }
  *(ulong *)(param_3 + 0xa0) = uVar6;
  plVar4 = *(long **)(param_5 + 0x30);
  lVar3 = *plVar5;
  lVar1 = plVar5[1];
  plVar4[2] = param_3 + 0xa0;
  *plVar4 = lVar3;
  plVar4[1] = (lVar1 - lVar3 >> 5) * -0x71c71c71c71c71c7;
  *(undefined1 *)(plVar4 + 3) = 0;
  FUN_00965cfc(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00965ad4  FUN_00965ad4  size=68

void FUN_00965ad4(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_1[1] - *param_1 >> 4;
  uVar2 = lVar1 * 0x2e8ba2e8ba2e8ba3;
  if (uVar2 < param_2) {
    FUN_00965b18(param_1,param_2 + lVar1 * -0x2e8ba2e8ba2e8ba3);
    return;
  }
  if (uVar2 >= param_2 && uVar2 - param_2 != 0) {
    param_1[1] = *param_1 + param_2 * 0xb0;
  }
  return;
}


// ==== 00965b18  FUN_00965b18  size=440

void FUN_00965b18(undefined8 *param_1,ulong param_2)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__src;
  size_t sVar4;
  void *pvVar5;
  
  pvVar5 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar5 >> 4) * 0x2e8ba2e8ba2e8ba3) < param_2) {
    __src = (void *)*param_1;
    sVar4 = (long)pvVar5 - (long)__src;
    uVar1 = ((long)sVar4 >> 4) * 0x2e8ba2e8ba2e8ba3 + param_2;
    if (0x1745d1745d1745d < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)__src >> 4;
    uVar3 = lVar2 * 0x5d1745d1745d1746;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0xba2e8ba2e8ba2d < (ulong)(lVar2 * 0x2e8ba2e8ba2e8ba3)) {
      uVar1 = 0x1745d1745d1745d;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x1745d1745d1745d < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0xb0);
    }
    pvVar5 = (void *)(lVar2 + ((long)sVar4 >> 4) * 0x10);
    __n = ((param_2 * 0xb0 - 0xb0) / 0xb0) * 0xb0 + 0xb0;
    memset(pvVar5,0,__n);
    if (0 < (long)sVar4) {
      memcpy((void *)((long)pvVar5 - sVar4),__src,sVar4);
    }
    *param_1 = (void *)((long)pvVar5 - sVar4);
    param_1[1] = (long)pvVar5 + __n;
    param_1[2] = lVar2 + uVar1 * 0xb0;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar4 = ((param_2 * 0xb0 - 0xb0) / 0xb0) * 0xb0 + 0xb0;
      memset(pvVar5,0,sVar4);
      pvVar5 = (void *)((long)pvVar5 + sVar4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 00965cd0  FUN_00965cd0  size=44

void FUN_00965cd0(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 5;
  if (uVar1 < param_2) {
    FUN_00790114(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x20;
  }
  return;
}


// ==== 00965cfc  FUN_00965cfc  size=276

void FUN_00965cfc(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  
  puVar2 = PTR_FUN_0199b228;
  plVar5 = *(long **)(param_4 + 0x38);
  *(long **)(param_3 + 0xa8) = plVar5;
  *(undefined **)(param_3 + 0xb0) = puVar2;
  lVar3 = plVar5[1] - *plVar5 >> 5;
  uVar6 = lVar3 * 0x2c3f35ba781948b1;
  lVar3 = *(ulong *)(param_2 + 0x38) + lVar3 * -0x2c3f35ba781948b1;
  if (uVar6 <= *(ulong *)(param_2 + 0x38) && lVar3 != 0) {
    FUN_00966060(plVar5,lVar3);
  }
  *(ulong *)(param_3 + 0xb8) = uVar6;
  lVar3 = *plVar5;
  plVar4 = *(long **)(param_5 + 0x38);
  plVar4[1] = (plVar5[1] - lVar3 >> 5) * 0x2c3f35ba781948b1;
  plVar4[2] = param_3 + 0xb8;
  *(undefined1 *)(plVar4 + 3) = 0;
  *plVar4 = lVar3;
  puVar2 = PTR_FUN_0199b1f8;
  plVar5 = *(long **)(param_4 + 0x40);
  *(long **)(param_3 + 0xc0) = plVar5;
  *(undefined **)(param_3 + 200) = puVar2;
  uVar6 = plVar5[1] - *plVar5 >> 3;
  lVar3 = *(ulong *)(param_2 + 0x40) - uVar6;
  if (uVar6 <= *(ulong *)(param_2 + 0x40) && lVar3 != 0) {
    FUN_0069f664(plVar5,lVar3);
  }
  *(ulong *)(param_3 + 0xd0) = uVar6;
  lVar3 = *plVar5;
  lVar1 = plVar5[1];
  plVar5 = *(long **)(param_5 + 0x40);
  plVar5[2] = param_3 + 0xd0;
  *plVar5 = lVar3;
  plVar5[1] = lVar1 - lVar3 >> 3;
  *(undefined1 *)(plVar5 + 3) = 0;
  FUN_00966228(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00965e10  FUN_00965e10  size=68

void FUN_00965e10(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_1[1] - *param_1 >> 5;
  uVar2 = lVar1 * -0x71c71c71c71c71c7;
  if (uVar2 < param_2) {
    FUN_00965e54(param_1,param_2 + lVar1 * 0x71c71c71c71c71c7);
    return;
  }
  if (uVar2 >= param_2 && uVar2 - param_2 != 0) {
    param_1[1] = *param_1 + param_2 * 0x120;
  }
  return;
}


// ==== 00965e54  FUN_00965e54  size=456

void FUN_00965e54(undefined8 *param_1,ulong param_2)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__src;
  size_t sVar4;
  void *pvVar5;
  
  pvVar5 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar5 >> 5) * -0x71c71c71c71c71c7) < param_2) {
    __src = (void *)*param_1;
    sVar4 = (long)pvVar5 - (long)__src;
    uVar1 = ((long)sVar4 >> 5) * -0x71c71c71c71c71c7 + param_2;
    if (0xe38e38e38e38e3 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)__src >> 5;
    uVar3 = lVar2 * 0x1c71c71c71c71c72;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x71c71c71c71c70 < (ulong)(lVar2 * -0x71c71c71c71c71c7)) {
      uVar1 = 0xe38e38e38e38e3;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0xe38e38e38e38e3 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0x120);
    }
    pvVar5 = (void *)(lVar2 + ((long)sVar4 >> 5) * 0x20);
    __n = ((param_2 * 0x120 - 0x120) / 0x120) * 0x120 + 0x120;
    memset(pvVar5,0,__n);
    if (0 < (long)sVar4) {
      memcpy((void *)((long)pvVar5 - sVar4),__src,sVar4);
    }
    *param_1 = (void *)((long)pvVar5 - sVar4);
    param_1[1] = (long)pvVar5 + __n;
    param_1[2] = lVar2 + uVar1 * 0x120;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar4 = ((param_2 * 0x120 - 0x120) / 0x120) * 0x120 + 0x120;
      memset(pvVar5,0,sVar4);
      pvVar5 = (void *)((long)pvVar5 + sVar4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 0096601c  FUN_0096601c  size=68

void FUN_0096601c(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_1[1] - *param_1 >> 5;
  uVar2 = lVar1 * 0x2c3f35ba781948b1;
  if (uVar2 < param_2) {
    FUN_00966060(param_1,param_2 + lVar1 * -0x2c3f35ba781948b1);
    return;
  }
  if (uVar2 >= param_2 && uVar2 - param_2 != 0) {
    param_1[1] = *param_1 + param_2 * 0xa20;
  }
  return;
}


// ==== 00966060  FUN_00966060  size=456

void FUN_00966060(undefined8 *param_1,ulong param_2)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__src;
  size_t sVar4;
  void *pvVar5;
  
  pvVar5 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar5 >> 5) * 0x2c3f35ba781948b1) < param_2) {
    __src = (void *)*param_1;
    sVar4 = (long)pvVar5 - (long)__src;
    uVar1 = ((long)sVar4 >> 5) * 0x2c3f35ba781948b1 + param_2;
    if (0x1948b0fcd6e9e0 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)__src >> 5;
    uVar3 = lVar2 * 0x587e6b74f0329162;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0xca4587e6b74ef < (ulong)(lVar2 * 0x2c3f35ba781948b1)) {
      uVar1 = 0x1948b0fcd6e9e0;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x1948b0fcd6e9e0 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0xa20);
    }
    pvVar5 = (void *)(lVar2 + ((long)sVar4 >> 5) * 0x20);
    __n = ((param_2 * 0xa20 - 0xa20) / 0xa20) * 0xa20 + 0xa20;
    memset(pvVar5,0,__n);
    if (0 < (long)sVar4) {
      memcpy((void *)((long)pvVar5 - sVar4),__src,sVar4);
    }
    *param_1 = (void *)((long)pvVar5 - sVar4);
    param_1[1] = (long)pvVar5 + __n;
    param_1[2] = lVar2 + uVar1 * 0xa20;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar4 = ((param_2 * 0xa20 - 0xa20) / 0xa20) * 0xa20 + 0xa20;
      memset(pvVar5,0,sVar4);
      pvVar5 = (void *)((long)pvVar5 + sVar4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 00966228  FUN_00966228  size=236

void FUN_00966228(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  
  puVar3 = PTR_FUN_0199b230;
  plVar5 = *(long **)(param_4 + 0x48);
  *(long **)(param_3 + 0xd8) = plVar5;
  *(undefined **)(param_3 + 0xe0) = puVar3;
  uVar6 = plVar5[1] - *plVar5;
  lVar2 = *(ulong *)(param_2 + 0x48) - uVar6;
  if (uVar6 <= *(ulong *)(param_2 + 0x48) && lVar2 != 0) {
    FUN_0075a96c(plVar5,lVar2);
  }
  *(ulong *)(param_3 + 0xe8) = uVar6;
  lVar2 = *plVar5;
  plVar4 = *(long **)(param_5 + 0x48);
  plVar4[1] = plVar5[1] - lVar2;
  plVar4[2] = param_3 + 0xe8;
  *(undefined1 *)(plVar4 + 3) = 0;
  *plVar4 = lVar2;
  puVar3 = PTR_FUN_0199b218;
  plVar5 = *(long **)(param_4 + 0x50);
  *(long **)(param_3 + 0xf0) = plVar5;
  *(undefined **)(param_3 + 0xf8) = puVar3;
  uVar6 = plVar5[1] - *plVar5 >> 5;
  lVar2 = *(ulong *)(param_2 + 0x50) - uVar6;
  if (uVar6 <= *(ulong *)(param_2 + 0x50) && lVar2 != 0) {
    FUN_00790114(plVar5,lVar2);
  }
  *(ulong *)(param_3 + 0x100) = uVar6;
  lVar2 = *plVar5;
  lVar1 = plVar5[1];
  plVar5 = *(long **)(param_5 + 0x50);
  *plVar5 = lVar2;
  plVar5[1] = lVar1 - lVar2 >> 5;
  plVar5[2] = param_3 + 0x100;
  *(undefined1 *)(plVar5 + 3) = 0;
  FUN_0096633c(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00966314  FUN_00966314  size=40

void FUN_00966314(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1;
  if (uVar1 < param_2) {
    FUN_0075a96c(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2;
  }
  return;
}


// ==== 0096633c  FUN_0096633c  size=268

void FUN_0096633c(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  
  puVar2 = PTR_FUN_0199b238;
  plVar4 = *(long **)(param_4 + 0x58);
  *(long **)(param_3 + 0x108) = plVar4;
  *(undefined **)(param_3 + 0x110) = puVar2;
  uVar5 = plVar4[1] - *plVar4 >> 4;
  lVar3 = *(ulong *)(param_2 + 0x58) - uVar5;
  if (uVar5 <= *(ulong *)(param_2 + 0x58) && lVar3 != 0) {
    FUN_00790230(plVar4,lVar3);
  }
  *(ulong *)(param_3 + 0x118) = uVar5;
  lVar3 = *plVar4;
  lVar1 = plVar4[1];
  plVar4 = *(long **)(param_5 + 0x58);
  *(undefined1 *)(plVar4 + 3) = 0;
  *plVar4 = lVar3;
  plVar4[1] = lVar1 - lVar3 >> 4;
  plVar4[2] = param_3 + 0x118;
  puVar2 = PTR_FUN_0199b240;
  plVar4 = *(long **)(param_4 + 0x60);
  *(long **)(param_3 + 0x120) = plVar4;
  *(undefined **)(param_3 + 0x128) = puVar2;
  lVar3 = plVar4[1] - *plVar4 >> 4;
  uVar5 = lVar3 * -0x5555555555555555;
  lVar3 = *(ulong *)(param_2 + 0x60) + lVar3 * 0x5555555555555555;
  if (uVar5 <= *(ulong *)(param_2 + 0x60) && lVar3 != 0) {
    FUN_009665a4(plVar4,lVar3);
  }
  *(ulong *)(param_3 + 0x130) = uVar5;
  lVar3 = *plVar4;
  lVar1 = plVar4[1];
  plVar4 = *(long **)(param_5 + 0x60);
  *plVar4 = lVar3;
  plVar4[1] = (lVar1 - lVar3 >> 4) * -0x5555555555555555;
  plVar4[2] = param_3 + 0x130;
  *(undefined1 *)(plVar4 + 3) = 0;
  FUN_00966474(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00966448  FUN_00966448  size=44

void FUN_00966448(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 4;
  if (uVar1 < param_2) {
    FUN_00790230(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x10;
  }
  return;
}


// ==== 00966474  FUN_00966474  size=244

void FUN_00966474(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  ulong uVar5;
  
  puVar3 = PTR_FUN_0199b248;
  plVar4 = *(long **)(param_4 + 0x68);
  *(long **)(param_3 + 0x138) = plVar4;
  *(undefined **)(param_3 + 0x140) = puVar3;
  uVar5 = plVar4[1] - *plVar4 >> 5;
  lVar2 = *(ulong *)(param_2 + 0x68) - uVar5;
  if (uVar5 <= *(ulong *)(param_2 + 0x68) && lVar2 != 0) {
    FUN_00790114(plVar4,lVar2);
  }
  *(ulong *)(param_3 + 0x148) = uVar5;
  lVar2 = *plVar4;
  lVar1 = plVar4[1];
  plVar4 = *(long **)(param_5 + 0x68);
  *(undefined1 *)(plVar4 + 3) = 0;
  *plVar4 = lVar2;
  plVar4[1] = lVar1 - lVar2 >> 5;
  plVar4[2] = param_3 + 0x148;
  puVar3 = PTR_FUN_0199b200;
  plVar4 = *(long **)(param_4 + 0x70);
  *(long **)(param_3 + 0x150) = plVar4;
  *(undefined **)(param_3 + 0x158) = puVar3;
  uVar5 = plVar4[1] - *plVar4 >> 2;
  lVar2 = *(ulong *)(param_2 + 0x70) - uVar5;
  if (uVar5 <= *(ulong *)(param_2 + 0x70) && lVar2 != 0) {
    FUN_006f596c(plVar4,lVar2);
  }
  *(ulong *)(param_3 + 0x160) = uVar5;
  lVar2 = *plVar4;
  lVar1 = plVar4[1];
  plVar4 = *(long **)(param_5 + 0x70);
  *plVar4 = lVar2;
  plVar4[1] = lVar1 - lVar2 >> 2;
  plVar4[2] = param_3 + 0x160;
  *(undefined1 *)(plVar4 + 3) = 0;
  FUN_00966760(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00966568  FUN_00966568  size=60

void FUN_00966568(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_1[1] - *param_1 >> 4;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_2) {
    FUN_009665a4(param_1,param_2 + lVar1 * 0x5555555555555555);
    return;
  }
  if (uVar2 >= param_2 && uVar2 - param_2 != 0) {
    param_1[1] = *param_1 + param_2 * 0x30;
  }
  return;
}


// ==== 009665a4  FUN_009665a4  size=400

void FUN_009665a4(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__src;
  size_t sVar4;
  size_t __n;
  void *pvVar5;
  
  pvVar5 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar5 >> 4) * -0x5555555555555555) < param_2) {
    __src = (void *)*param_1;
    sVar4 = (long)pvVar5 - (long)__src;
    uVar1 = ((long)sVar4 >> 4) * -0x5555555555555555 + param_2;
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)__src >> 4;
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
    pvVar5 = (void *)(lVar2 + ((long)sVar4 >> 4) * 0x10);
    __n = ((param_2 * 0x30 - 0x30) / 0x30) * 0x30 + 0x30;
    memset(pvVar5,0,__n);
    if (0 < (long)sVar4) {
      memcpy((void *)((long)pvVar5 - sVar4),__src,sVar4);
    }
    *param_1 = (void *)((long)pvVar5 - sVar4);
    param_1[1] = (long)pvVar5 + __n;
    param_1[2] = lVar2 + uVar1 * 0x30;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar4 = ((param_2 * 0x30 - 0x30) / 0x30) * 0x30 + 0x30;
      memset(pvVar5,0,sVar4);
      pvVar5 = (void *)((long)pvVar5 + sVar4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 00966734  FUN_00966734  size=44

void FUN_00966734(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 5;
  if (uVar1 < param_2) {
    FUN_00790114(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x20;
  }
  return;
}


// ==== 00966760  FUN_00966760  size=288

void FUN_00966760(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  ulong uVar5;
  
  puVar3 = PTR_FUN_0199b250;
  plVar4 = *(long **)(param_4 + 0x78);
  *(long **)(param_3 + 0x168) = plVar4;
  *(undefined **)(param_3 + 0x170) = puVar3;
  uVar5 = plVar4[1] - *plVar4 >> 2;
  lVar2 = *(ulong *)(param_2 + 0x78) - uVar5;
  if (uVar5 <= *(ulong *)(param_2 + 0x78) && lVar2 != 0) {
    FUN_006f596c(plVar4,lVar2);
  }
  *(ulong *)(param_3 + 0x178) = uVar5;
  lVar2 = *plVar4;
  lVar1 = plVar4[1];
  plVar4 = *(long **)(param_5 + 0x78);
  *(undefined1 *)(plVar4 + 3) = 0;
  *plVar4 = lVar2;
  plVar4[1] = lVar1 - lVar2 >> 2;
  plVar4[2] = param_3 + 0x178;
  plVar4 = *(long **)(param_4 + 0x80);
  *(long **)(param_3 + 0x180) = plVar4;
  *(undefined **)(param_3 + 0x188) = puVar3;
  uVar5 = plVar4[1] - *plVar4 >> 2;
  lVar2 = *(ulong *)(param_2 + 0x80) - uVar5;
  if (uVar5 <= *(ulong *)(param_2 + 0x80) && lVar2 != 0) {
    FUN_006f596c(plVar4,lVar2);
  }
  *(ulong *)(param_3 + 400) = uVar5;
  lVar2 = *plVar4;
  lVar1 = plVar4[1];
  plVar4 = *(long **)(param_5 + 0x80);
  *(undefined1 *)(plVar4 + 3) = 0;
  *plVar4 = lVar2;
  plVar4[1] = lVar1 - lVar2 >> 2;
  plVar4[2] = param_3 + 400;
  plVar4 = *(long **)(param_4 + 0x88);
  *(long **)(param_3 + 0x198) = plVar4;
  *(undefined **)(param_3 + 0x1a0) = puVar3;
  uVar5 = plVar4[1] - *plVar4 >> 2;
  lVar2 = *(ulong *)(param_2 + 0x88) - uVar5;
  if (uVar5 <= *(ulong *)(param_2 + 0x88) && lVar2 != 0) {
    FUN_006f596c(plVar4,lVar2);
  }
  *(ulong *)(param_3 + 0x1a8) = uVar5;
  lVar2 = *plVar4;
  lVar1 = plVar4[1];
  plVar4 = *(long **)(param_5 + 0x88);
  *plVar4 = lVar2;
  plVar4[1] = lVar1 - lVar2 >> 2;
  plVar4[2] = param_3 + 0x1a8;
  *(undefined1 *)(plVar4 + 3) = 0;
  return;
}


// ==== 00966880  FUN_00966880  size=44

void FUN_00966880(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 < param_2) {
    FUN_006f596c(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 4;
  }
  return;
}


// ==== 009668ac  FUN_009668ac  size=452

void FUN_009668ac(char *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined *local_30 [2];
  undefined1 auStack_18 [8];
  
  if (*param_1 == '\0') {
    return;
  }
  (**(code **)(param_1 + 0x758))(*(undefined8 *)(param_1 + 0x750),*(undefined8 *)(param_1 + 0x760));
  (**(code **)(param_1 + 0x770))(*(undefined8 *)(param_1 + 0x768),*(undefined8 *)(param_1 + 0x778));
  (**(code **)(param_1 + 0x788))(*(undefined8 *)(param_1 + 0x780),*(undefined8 *)(param_1 + 0x790));
  (**(code **)(param_1 + 0x7a0))(*(undefined8 *)(param_1 + 0x798),*(undefined8 *)(param_1 + 0x7a8));
  FUN_00966a74(local_30,param_1 + 0x750,auStack_18);
  if (*param_1 == '\0') {
    FUN_0191138c(local_30,"Attempted to access the value of an uninitialized optional object.");
    local_30[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00966a00 to 00966a07 has its CatchHandler @ 00966a60 */
    FUN_006be334(local_30);
  }
  else if (param_1[0x9b0] != '\0') {
    if (param_1[0x900] != '\0') {
      puVar2 = *(undefined8 **)(param_1 + 0x908);
      uVar1 = **(undefined8 **)(param_1 + 0x9b8);
      puVar2[1] = (*(undefined8 **)(param_1 + 0x9b8))[1];
      *puVar2 = uVar1;
      puVar2 = *(undefined8 **)(param_1 + 0x910);
      uVar1 = **(undefined8 **)(param_1 + 0x9c0);
      puVar2[1] = (*(undefined8 **)(param_1 + 0x9c0))[1];
      *puVar2 = uVar1;
      **(undefined4 **)(param_1 + 0x918) = **(undefined4 **)(param_1 + 0x9c8);
      **(undefined8 **)(param_1 + 0x920) = **(undefined8 **)(param_1 + 0x9d0);
      **(undefined8 **)(param_1 + 0x928) = **(undefined8 **)(param_1 + 0x9d8);
      **(undefined1 **)(param_1 + 0x930) = **(undefined1 **)(param_1 + 0x9e0);
      **(undefined1 **)(param_1 + 0x938) = **(undefined1 **)(param_1 + 0x9e8);
      **(undefined1 **)(param_1 + 0x940) = **(undefined1 **)(param_1 + 0x9f0);
      **(undefined1 **)(param_1 + 0x948) = **(undefined1 **)(param_1 + 0x9f8);
      FUN_00966b28(local_30,param_1 + 0x9b8,param_1 + 0x908);
      return;
    }
    goto LAB_00966a30;
  }
  FUN_0191138c(local_30,"Attempted to access the value of an uninitialized optional object.");
  local_30[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00966a28 to 00966a2f has its CatchHandler @ 00966a5c */
  FUN_006be334(local_30);
LAB_00966a30:
  FUN_0191138c(local_30,"Attempted to access the value of an uninitialized optional object.");
  local_30[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00966a50 to 00966a57 has its CatchHandler @ 00966a58 */
  uVar1 = FUN_006be334(local_30);
                    /* catch() { ... } // from try @ 00966a50 with catch @ 00966a58 */
                    /* catch() { ... } // from try @ 00966a00 with catch @ 00966a60 */
  FUN_01923760(local_30);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00966a74  FUN_00966a74  size=180

void FUN_00966a74(undefined8 param_1,long param_2)

{
  (**(code **)(param_2 + 0x68))(*(undefined8 *)(param_2 + 0x60),*(undefined8 *)(param_2 + 0x70));
  (**(code **)(param_2 + 0x80))(*(undefined8 *)(param_2 + 0x78),*(undefined8 *)(param_2 + 0x88));
  (**(code **)(param_2 + 0x98))(*(undefined8 *)(param_2 + 0x90),*(undefined8 *)(param_2 + 0xa0));
  (**(code **)(param_2 + 0xb0))(*(undefined8 *)(param_2 + 0xa8),*(undefined8 *)(param_2 + 0xb8));
  (**(code **)(param_2 + 200))(*(undefined8 *)(param_2 + 0xc0),*(undefined8 *)(param_2 + 0xd0));
  (**(code **)(param_2 + 0xe0))(*(undefined8 *)(param_2 + 0xd8),*(undefined8 *)(param_2 + 0xe8));
  (**(code **)(param_2 + 0xf8))(*(undefined8 *)(param_2 + 0xf0),*(undefined8 *)(param_2 + 0x100));
  (**(code **)(param_2 + 0x110))(*(undefined8 *)(param_2 + 0x108),*(undefined8 *)(param_2 + 0x118));
  (**(code **)(param_2 + 0x128))(*(undefined8 *)(param_2 + 0x120),*(undefined8 *)(param_2 + 0x130));
  (**(code **)(param_2 + 0x140))(*(undefined8 *)(param_2 + 0x138),*(undefined8 *)(param_2 + 0x148));
  (**(code **)(param_2 + 0x158))(*(undefined8 *)(param_2 + 0x150),*(undefined8 *)(param_2 + 0x160));
  (**(code **)(param_2 + 0x170))(*(undefined8 *)(param_2 + 0x168),*(undefined8 *)(param_2 + 0x178));
  (**(code **)(param_2 + 0x188))(*(undefined8 *)(param_2 + 0x180),*(undefined8 *)(param_2 + 400));
                    /* WARNING: Could not recover jumptable at 0x00966b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0x1a0))(*(undefined8 *)(param_2 + 0x198),*(undefined8 *)(param_2 + 0x1a8));
  return;
}


// ==== 00966b28  FUN_00966b28  size=308

void FUN_00966b28(undefined8 param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  **(undefined1 **)(param_3 + 0x48) = **(undefined1 **)(param_2 + 0x48);
  **(undefined1 **)(param_3 + 0x50) = **(undefined1 **)(param_2 + 0x50);
  **(undefined1 **)(param_3 + 0x58) = **(undefined1 **)(param_2 + 0x58);
  puVar1 = *(undefined4 **)(param_2 + 0x60);
  puVar3 = *(undefined4 **)(param_3 + 0x60);
  *puVar3 = *puVar1;
  puVar3[1] = puVar1[1];
  puVar3[2] = puVar1[2];
  **(undefined1 **)(param_3 + 0x68) = **(undefined1 **)(param_2 + 0x68);
  puVar1 = *(undefined4 **)(param_2 + 0x70);
  puVar3 = *(undefined4 **)(param_3 + 0x70);
  *puVar3 = *puVar1;
  puVar3[1] = puVar1[1];
  puVar3[2] = puVar1[2];
  puVar1 = *(undefined4 **)(param_2 + 0x78);
  puVar3 = *(undefined4 **)(param_3 + 0x78);
  *puVar3 = *puVar1;
  puVar3[1] = puVar1[1];
  puVar3[2] = puVar1[2];
  puVar2 = *(undefined8 **)(param_2 + 0x80);
  puVar4 = *(undefined8 **)(param_3 + 0x80);
  uVar5 = *puVar2;
  puVar4[1] = puVar2[1];
  *puVar4 = uVar5;
  uVar5 = puVar2[2];
  puVar4[3] = puVar2[3];
  puVar4[2] = uVar5;
  *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar2 + 4);
  puVar1 = *(undefined4 **)(param_2 + 0x88);
  puVar3 = *(undefined4 **)(param_3 + 0x88);
  *puVar3 = *puVar1;
  puVar3[1] = puVar1[1];
  puVar3[2] = puVar1[2];
  puVar1 = *(undefined4 **)(param_2 + 0x90);
  puVar3 = *(undefined4 **)(param_3 + 0x90);
  *puVar3 = *puVar1;
  puVar3[1] = puVar1[1];
  puVar3[2] = puVar1[2];
  puVar2 = *(undefined8 **)(param_2 + 0x98);
  puVar4 = *(undefined8 **)(param_3 + 0x98);
  uVar5 = *puVar2;
  puVar4[1] = puVar2[1];
  *puVar4 = uVar5;
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar2 + 2);
  *(undefined4 *)((long)puVar4 + 0x14) = *(undefined4 *)((long)puVar2 + 0x14);
  *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(puVar2 + 3);
  FUN_0096493c(*(undefined8 *)(param_3 + 0xa0),*(undefined8 *)(param_2 + 0xa0));
  return;
}


// ==== 00966c5c  FUN_00966c5c  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00966c5c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined2 *)(param_1 + 7) = 0x402;
  uVar2 = _UNK_004137b8;
  uVar1 = _DAT_004137b0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[5] = 0xffffffffffffffff;
  param_1[6] = 0xffffffffffffffff;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0x2e] = 0;
  *(undefined4 *)(param_1 + 0x2f) = 0;
  *(undefined4 *)((long)param_1 + 0x3a) = 0;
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
  *(undefined8 *)((long)param_1 + 0x105) = 0;
  *(undefined8 *)((long)param_1 + 0xfd) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  *(undefined8 *)((long)param_1 + 0x184) = uVar2;
  *(undefined8 *)((long)param_1 + 0x17c) = uVar1;
  param_1[0x3a] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
                    /* try { // try from 00966cec to 00966cef has its CatchHandler @ 00966d34 */
  FUN_00965444(param_1 + 0x3c);
  param_1[199] = 0;
  param_1[0xc6] = 0;
  param_1[0xc5] = 0;
  param_1[0xc4] = 0;
  param_1[0xc3] = 0;
  param_1[0xc2] = 0;
  param_1[0xc1] = 0;
  param_1[0xc0] = 0;
  *(undefined8 *)((long)param_1 + 0x641) = 0;
  *(undefined8 *)((long)param_1 + 0x639) = 0;
  param_1[0xcb] = 0;
  param_1[0xca] = 0;
  param_1[0xcd] = 0;
  param_1[0xcc] = 0;
  param_1[0xcf] = 0;
  param_1[0xce] = 0;
  param_1[0xd1] = 0;
  param_1[0xd0] = 0;
  param_1[0xd3] = 0;
  param_1[0xd2] = 0;
  param_1[0xd5] = 0;
  param_1[0xd4] = 0;
  return;
}


// ==== 009671bc  FUN_009671bc  size=24

void FUN_009671bc(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  param_1[6] = param_2;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 7) = param_3;
  return;
}


// ==== 009671d4  FUN_009671d4  size=380

bool FUN_009671d4(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  
  if ((*(long *)(param_1 + 0x30) == 0) || (*(int *)(param_1 + 0x38) < 1)) {
    return true;
  }
  lVar2 = *(long *)(param_1 + 8);
  lVar1 = *(long *)(param_1 + 0x10) - lVar2;
  uVar3 = 0;
  if (lVar1 != 0) {
    uVar3 = lVar1 * 0x40 - 1;
  }
  uVar7 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
  if (uVar3 == uVar7) {
    FUN_009673bc(param_1);
    lVar2 = *(long *)(param_1 + 8);
    uVar7 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
  }
  *(long *)(*(long *)(lVar2 + (uVar7 >> 6 & 0x3fffffffffffff8)) + (uVar7 & 0x1ff) * 8) = param_2;
  lVar2 = *(long *)(param_1 + 0x28);
  uVar3 = lVar2 + 1;
  *(ulong *)(param_1 + 0x28) = uVar3;
  if (lVar2 != -1) {
    puVar4 = *(undefined8 **)(param_1 + 8);
    uVar7 = *(ulong *)(param_1 + 0x20);
    do {
      if (param_2 - *(long *)(*(long *)((long)puVar4 + (uVar7 >> 6 & 0x3fffffffffffff8)) +
                             (uVar7 & 0x1ff) * 8) <= *(long *)(param_1 + 0x30)) {
        iVar6 = *(int *)(param_1 + 0x38);
        uVar7 = (ulong)iVar6;
        if (uVar7 < uVar3) {
          uVar5 = *(ulong *)(param_1 + 0x20);
          do {
            uVar5 = uVar5 + 1;
            uVar3 = uVar3 - 1;
            *(ulong *)(param_1 + 0x20) = uVar5;
            *(ulong *)(param_1 + 0x28) = uVar3;
            if (0x3ff < uVar5) {
              free((void *)**(undefined8 **)(param_1 + 8));
              uVar3 = *(ulong *)(param_1 + 0x28);
              iVar6 = *(int *)(param_1 + 0x38);
              uVar5 = *(long *)(param_1 + 0x20) - 0x200;
              *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
              *(ulong *)(param_1 + 0x20) = uVar5;
            }
            uVar7 = (ulong)iVar6;
          } while (uVar7 < uVar3);
        }
        goto LAB_0096725c;
      }
      uVar7 = uVar7 + 1;
      uVar3 = uVar3 - 1;
      *(ulong *)(param_1 + 0x20) = uVar7;
      *(ulong *)(param_1 + 0x28) = uVar3;
      if (0x3ff < uVar7) {
        free((void *)*puVar4);
        uVar3 = *(ulong *)(param_1 + 0x28);
        puVar4 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
        uVar7 = *(long *)(param_1 + 0x20) - 0x200;
        *(undefined8 **)(param_1 + 8) = puVar4;
        *(ulong *)(param_1 + 0x20) = uVar7;
      }
    } while (uVar3 != 0);
  }
  uVar7 = (ulong)*(int *)(param_1 + 0x38);
  uVar3 = 0;
LAB_0096725c:
  return uVar3 < uVar7;
}


// ==== 00967350  FUN_00967350  size=108

void FUN_00967350(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar4 = *(long *)(param_1 + 0x10) - (long)puVar1;
  while (uVar2 = lVar4 >> 3, 2 < uVar2) {
    free((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar1;
    lVar4 = *(long *)(param_1 + 0x10) - (long)puVar1;
  }
  if (uVar2 == 1) {
    uVar3 = 0x100;
  }
  else {
    if (uVar2 != 2) {
      return;
    }
    uVar3 = 0x200;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  return;
}


// ==== 009673bc  FUN_009673bc  size=416

void FUN_009673bc(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x200) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00967490 to 00967497 has its CatchHandler @ 0096756c */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 009674a0 to 009674ab has its CatchHandler @ 0096755c */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 009674c8 to 009674d3 has its CatchHandler @ 00967570 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x200;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00967b9c  FUN_00967b9c  size=292

void FUN_00967b9c(long param_1,uint param_2)

{
  ulong uVar1;
  long lVar2;
  ulong local_13a8;
  char acStack_13a0 [8];
  void *local_1398;
  undefined8 local_28;
  undefined1 auStack_18 [8];
  
  if (param_2 == 0xffffffff) {
    local_13a8._0_1_ = 0x18;
    builtin_strncpy(acStack_13a0 + 1,"ndom",5);
    local_13a8._1_7_ = (uint7)s_Unable_to_read_from__dev_urandom_00392667._20_8_;
    acStack_13a0[0] = SUB81(s_Unable_to_read_from__dev_urandom_00392667._20_8_,7);
                    /* try { // try from 00967c2c to 00967c3b has its CatchHandler @ 00967cd4 */
    FUN_01910f98(auStack_18,&local_13a8);
    if (((byte)local_13a8 & 1) != 0) {
      free(local_1398);
    }
                    /* try { // try from 00967c4c to 00967c57 has its CatchHandler @ 00967cc0 */
    uVar1 = FUN_0191104c(auStack_18);
    uVar1 = uVar1 & 0xffffffff;
    lVar2 = 1;
    local_13a8._0_1_ = (byte)uVar1;
    local_13a8._1_7_ = (uint7)(uVar1 >> 8);
    do {
      uVar1 = (ulong)((int)lVar2 + ((uint)(uVar1 >> 0x1e) ^ (uint)uVar1) * 0x6c078965);
      (&local_13a8)[lVar2] = uVar1;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x270);
    local_28 = 0;
    memcpy((void *)(param_1 + 0x1b0),&local_13a8,5000);
    FUN_01911034(auStack_18);
  }
  else {
    uVar1 = (ulong)param_2;
    lVar2 = 1;
    local_13a8._0_1_ = (byte)param_2;
    local_13a8._1_7_ = (uint7)(uint3)(param_2 >> 8);
    do {
      uVar1 = (ulong)((int)lVar2 + ((uint)(uVar1 >> 0x1e) ^ (uint)uVar1) * 0x6c078965);
      (&local_13a8)[lVar2] = uVar1;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x270);
    local_28 = 0;
    memcpy((void *)(param_1 + 0x1b0),&local_13a8,5000);
  }
  return;
}


// ==== 00967cf8  FUN_00967cf8  size=868

void FUN_00967cf8(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5)

{
  long lVar1;
  uint *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar4 = DAT_00418270;
  *(undefined4 *)(param_1 + 1) = 0xff;
  *param_1 = uVar4;
  uVar4 = FUN_0068b3fc(8);
                    /* try { // try from 00967d48 to 00967d4f has its CatchHandler @ 00967fe8 */
  FUN_00a65538(uVar4,param_2);
  puVar3 = PTR_DAT_0199b2a8;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[2] = uVar4;
  *(undefined4 *)(param_1 + 3) = param_3;
  *(undefined4 *)((long)param_1 + 0x1c) = param_4;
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
  param_1[0x14] = 0;
  param_1[0x15] = puVar3 + 0x10;
                    /* try { // try from 00967d84 to 00967d8b has its CatchHandler @ 00967fe0 */
  uVar5 = FUN_0068b3fc(0x50);
  local_78 = &local_70;
  local_70 = 0;
  uStack_68 = 0;
                    /* try { // try from 00967da4 to 00967daf has its CatchHandler @ 00967fc8 */
  FUN_00971500(&local_78,*param_5,param_5 + 1);
                    /* try { // try from 00967db4 to 00967dcb has its CatchHandler @ 00967fc4 */
  FUN_009a986c(uVar5,param_1 + 4,uVar4,param_1 + 0x21,&local_78);
  param_1[0x16] = uVar5;
  FUN_0068cfac(&local_78,local_70);
  param_1[0x1f] = 0;
  param_1[0x1e] = param_1 + 0x1f;
  param_1[0x17] = 0xffffffffffffffff;
  param_1[0x19] = 0;
  param_1[0x18] = param_1 + 0x19;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = param_1 + 0x1c;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = param_1 + 0x29;
  param_1[0x2e] = 0;
  param_1[0x2f] = param_1 + 0x30;
  uVar4 = NEON_fmov(0x3f800000,4);
  uVar13 = 0x1571;
  lVar14 = 0x37;
  param_1[0x25] = param_1 + 0x26;
  param_1[0x26] = 0;
  param_1[0x2c] = param_1 + 0x2d;
  param_1[0x2d] = 0;
  param_1[0x23] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = uVar4;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0x1571;
  param_1[0x21] = param_1 + 0x22;
  do {
    uVar13 = (ulong)(((int)lVar14 + ((uint)(uVar13 >> 0x1e) ^ (uint)uVar13) * 0x6c078965) - 0x36);
    param_1[lVar14] = uVar13;
    lVar14 = lVar14 + 1;
  } while (lVar14 != 0x2a6);
  param_1[0x2a6] = 0;
  param_1[0x2a9] = 0;
  param_1[0x2a8] = 0;
  param_1[0x2a7] = param_1 + 0x2a8;
  lVar14 = *(long *)param_1[2];
  puVar16 = *(uint **)(lVar14 + 200);
  puVar2 = *(uint **)(lVar14 + 0xd0);
  if (puVar16 == puVar2) {
    iVar17 = 0;
  }
  else {
    lVar1 = *(long *)(lVar14 + 0xe0);
    uVar13 = (ulong)((long)puVar2 + (-4 - (long)puVar16)) >> 2;
    uVar15 = *(long *)(lVar14 + 0xe8) - lVar1 >> 3;
    iVar17 = 0;
    if (uVar13 != 0) {
      uVar13 = uVar13 + 1;
      uVar6 = uVar13 & 0x7ffffffffffffffe;
      iVar18 = 0;
      puVar7 = puVar16 + 1;
      uVar8 = uVar6;
      do {
        if (uVar15 == puVar7[-1] + 1) {
          iVar9 = *(int *)(lVar14 + 0xf8);
        }
        else {
          iVar9 = 0;
        }
        uVar11 = ~*(ulong *)(lVar1 + (ulong)puVar7[-1] * 8);
        uVar12 = ~*(ulong *)(lVar1 + (ulong)*puVar7 * 8);
        if (uVar15 == *puVar7 + 1) {
          iVar10 = *(int *)(lVar14 + 0xf8);
        }
        else {
          iVar10 = 0;
        }
        uVar4 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar11 >> 0x10
                                                                                     )),
                                                                      CONCAT11(POPCOUNT((char)(
                                                  uVar11 >> 8)),POPCOUNT((char)uVar11))))))));
        uVar5 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar12 >> 0x10
                                                                                     )),
                                                                      CONCAT11(POPCOUNT((char)(
                                                  uVar12 >> 8)),POPCOUNT((char)uVar12))))))));
        uVar19 = NEON_uaddlv(uVar4,1);
        uVar20 = NEON_uaddlv(uVar5,1);
        uVar8 = uVar8 - 2;
        iVar17 = ((int)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar19) - iVar9) + iVar17;
        iVar18 = ((int)CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar20) - iVar10) + iVar18;
        puVar7 = puVar7 + 2;
      } while (uVar8 != 0);
      iVar17 = iVar18 + iVar17;
      puVar16 = puVar16 + uVar6;
      if (uVar13 == uVar6) goto LAB_00967ff4;
    }
    do {
      uVar13 = ~*(ulong *)(lVar1 + (ulong)*puVar16 * 8);
      uVar4 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(uVar13 >> 0x10))
                                                                    ,CONCAT11(POPCOUNT((char)(uVar13
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar13)
                                                                             )))))));
      uVar19 = NEON_uaddlv(uVar4,1);
      iVar18 = (int)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar19);
      if (uVar15 == *puVar16 + 1) {
        iVar18 = iVar18 - *(int *)(lVar14 + 0xf8);
      }
      puVar16 = puVar16 + 1;
      iVar17 = iVar18 + iVar17;
    } while (puVar2 != puVar16);
  }
LAB_00967ff4:
  if (*(int *)(lVar14 + 0xfc) == iVar17) {
    *(undefined4 *)param_1 = 0x3f970a3d;
  }
                    /* try { // try from 0096800c to 00968027 has its CatchHandler @ 00968048 */
  FUN_0096c46c(param_1);
  FUN_00967b9c(param_1,*(undefined4 *)(PTR_DAT_0199b2b0 + 0x10));
  return;
}


// ==== 009681d4  FUN_009681d4  size=580

bool FUN_009681d4(long param_1,int *param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  uint *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint *local_88;
  uint *local_80;
  undefined1 auStack_70 [8];
  uint *local_68;
  
  FUN_0068cfac(param_1 + 0xf0,*(undefined8 *)(param_1 + 0xf8));
  plVar1 = (long *)(param_1 + 0x108);
  *(undefined8 **)(param_1 + 0xf0) = (undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  puVar2 = (undefined8 *)(param_1 + 0x110);
  FUN_0068cfac(plVar1,*(undefined8 *)(param_1 + 0x110));
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 **)(param_1 + 0x108) = puVar2;
  FUN_00a65c94(&local_88,*(undefined8 *)(param_1 + 0x10),param_3);
  if (local_88 != local_80) {
    puVar10 = local_88;
    do {
      plVar9 = *(long **)(param_1 + 0x168);
      if (plVar9 != (long *)0x0) {
        uVar3 = *puVar10 & 0x1fffff;
        uVar6 = *puVar10 >> 0x15 & 0x3ff;
        do {
          uVar4 = *(uint *)((long)plVar9 + 0x1c) & 0x1fffff;
          if (uVar3 == uVar4) {
            uVar4 = *(uint *)((long)plVar9 + 0x1c) >> 0x15 & 0x3ff;
            if (uVar4 <= uVar6) {
              if (uVar6 <= uVar4) goto LAB_009682a0;
LAB_009682c4:
              plVar9 = plVar9 + 1;
            }
          }
          else if (uVar4 <= uVar3) {
            if (uVar4 < uVar3) goto LAB_009682c4;
            goto LAB_009682a0;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      iVar5 = *param_2;
                    /* try { // try from 00968310 to 00968393 has its CatchHandler @ 00968418 */
      local_68 = puVar10;
      lVar7 = FUN_00971620(param_1 + 0xf0,puVar10,&DAT_00439510,&local_68,auStack_70);
      *(int *)(lVar7 + 0x20) = iVar5;
      puVar12 = puVar2;
      puVar8 = puVar2;
      if ((undefined8 *)*puVar2 != (undefined8 *)0x0) {
        puVar12 = (undefined8 *)(param_1 + 0x110);
        puVar11 = (undefined8 *)*puVar2;
        do {
          while (puVar8 = puVar11, *param_2 < *(int *)((long)puVar8 + 0x1c)) {
            puVar12 = puVar8;
            puVar11 = (undefined8 *)*puVar8;
            if ((undefined8 *)*puVar8 == (undefined8 *)0x0) {
              puVar11 = (undefined8 *)*puVar8;
              goto joined_r0x009683cc;
            }
          }
          if (*param_2 <= *(int *)((long)puVar8 + 0x1c)) break;
          puVar12 = puVar8 + 1;
          puVar11 = (undefined8 *)*puVar12;
        } while ((undefined8 *)*puVar12 != (undefined8 *)0x0);
      }
      puVar11 = (undefined8 *)*puVar12;
joined_r0x009683cc:
      if (puVar11 == (undefined8 *)0x0) {
        puVar11 = (undefined8 *)FUN_0068b3fc(0x28);
        iVar5 = *param_2;
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = puVar8;
        *(int *)((long)puVar11 + 0x1c) = iVar5;
        *(undefined4 *)(puVar11 + 4) = 0xffffffff;
        *puVar12 = puVar11;
        puVar8 = puVar11;
        if (*(long *)*plVar1 != 0) {
          *plVar1 = *(long *)*plVar1;
          puVar8 = (undefined8 *)*puVar12;
        }
        FUN_0068b434(*(undefined8 *)(param_1 + 0x110),puVar8);
        *(long *)(param_1 + 0x118) = *(long *)(param_1 + 0x118) + 1;
      }
      uVar3 = *puVar10;
      uVar6 = *(uint *)(puVar11 + 4);
      *(uint *)(puVar11 + 4) = uVar6 & 0xffe00000 | uVar3 & 0x1fffff;
      *(uint *)(puVar11 + 4) =
           uVar6 & 0x80000000 | uVar3 & 0x1fffff | (*puVar10 >> 0x15 & 0x3ff) << 0x15;
      *param_2 = *param_2 + 1;
LAB_009682a0:
      puVar10 = puVar10 + 1;
    } while (puVar10 != local_80);
  }
  if (local_88 != (uint *)0x0) {
    free(local_88);
  }
  iVar5 = *param_2;
  *(int *)(param_1 + 0x120) = iVar5;
  return 0 < iVar5;
}


// ==== 00968438  FUN_00968438  size=872

bool FUN_00968438(long param_1,int *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int *piVar8;
  undefined8 *puVar9;
  long *plVar10;
  int *piVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  lVar1 = param_1 + 0x128;
  FUN_0068cfac(lVar1,*(undefined8 *)(param_1 + 0x130));
  *(long *)(param_1 + 0x128) = param_1 + 0x130;
  plVar2 = (long *)(param_1 + 0x140);
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  puVar3 = (undefined8 *)(param_1 + 0x148);
  FUN_0068cfac(plVar2,*(undefined8 *)(param_1 + 0x148));
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 **)(param_1 + 0x140) = puVar3;
  piVar6 = (int *)param_4[1];
  for (piVar11 = (int *)*param_4; piVar11 != piVar6; piVar11 = piVar11 + 2) {
    plVar10 = *(long **)(param_1 + 0x180);
    if (plVar10 != (long *)0x0) {
      iVar4 = *piVar11;
      do {
        iVar5 = *(int *)((long)plVar10 + 0x1c);
        bVar7 = (uint)piVar11[1] < *(uint *)(plVar10 + 4);
        if (iVar4 != iVar5) {
          bVar7 = iVar4 < iVar5;
        }
        if (!bVar7) {
          bVar7 = *(uint *)(plVar10 + 4) < (uint)piVar11[1];
          if (iVar4 != iVar5) {
            bVar7 = iVar5 < iVar4;
          }
          if (!bVar7) goto LAB_009684d8;
          plVar10 = plVar10 + 1;
        }
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
    }
    iVar4 = *param_2;
    piVar8 = (int *)FUN_009687a0(lVar1,piVar11);
    *piVar8 = iVar4;
    puVar9 = puVar3;
    puVar13 = puVar3;
    if ((undefined8 *)*puVar3 != (undefined8 *)0x0) {
      puVar12 = (undefined8 *)*puVar3;
      do {
        while (puVar9 = puVar12, *param_2 < *(int *)((long)puVar9 + 0x1c)) {
          puVar12 = (undefined8 *)*puVar9;
          puVar13 = puVar9;
          if ((undefined8 *)*puVar9 == (undefined8 *)0x0) {
            puVar12 = (undefined8 *)*puVar9;
            goto joined_r0x009685f8;
          }
        }
        if (*param_2 <= *(int *)((long)puVar9 + 0x1c)) break;
        puVar13 = puVar9 + 1;
        puVar12 = (undefined8 *)*puVar13;
      } while ((undefined8 *)*puVar13 != (undefined8 *)0x0);
    }
    puVar12 = (undefined8 *)*puVar13;
joined_r0x009685f8:
    if (puVar12 == (undefined8 *)0x0) {
      puVar12 = (undefined8 *)FUN_0068b3fc(0x28);
      iVar4 = *param_2;
      puVar12[4] = 0xffffffffffffffff;
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = puVar9;
      *(int *)((long)puVar12 + 0x1c) = iVar4;
      *puVar13 = puVar12;
      puVar9 = puVar12;
      if (*(long *)*plVar2 != 0) {
        *plVar2 = *(long *)*plVar2;
        puVar9 = (undefined8 *)*puVar13;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x148),puVar9);
      *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x150) + 1;
    }
    *(int *)(puVar12 + 4) = *piVar11;
    *(int *)((long)puVar12 + 0x24) = piVar11[1];
    *param_2 = *param_2 + 1;
LAB_009684d8:
  }
  piVar11 = (int *)*param_3;
  piVar6 = (int *)param_3[1];
  if (piVar11 != piVar6) {
    do {
      plVar10 = *(long **)(param_1 + 0x180);
      if (plVar10 != (long *)0x0) {
        iVar4 = *piVar11;
        do {
          iVar5 = *(int *)((long)plVar10 + 0x1c);
          bVar7 = (uint)piVar11[1] < *(uint *)(plVar10 + 4);
          if (iVar4 != iVar5) {
            bVar7 = iVar4 < iVar5;
          }
          if (!bVar7) {
            bVar7 = *(uint *)(plVar10 + 4) < (uint)piVar11[1];
            if (iVar4 != iVar5) {
              bVar7 = iVar5 < iVar4;
            }
            if (!bVar7) goto LAB_0096864c;
            plVar10 = plVar10 + 1;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      iVar4 = *param_2;
      piVar8 = (int *)FUN_009687a0(lVar1,piVar11);
      *piVar8 = iVar4;
      puVar9 = puVar3;
      puVar13 = puVar3;
      if ((undefined8 *)*puVar3 != (undefined8 *)0x0) {
        puVar12 = (undefined8 *)*puVar3;
        puVar13 = (undefined8 *)(param_1 + 0x148);
        do {
          while (puVar9 = puVar12, *param_2 < *(int *)((long)puVar9 + 0x1c)) {
            puVar12 = (undefined8 *)*puVar9;
            puVar13 = puVar9;
            if ((undefined8 *)*puVar9 == (undefined8 *)0x0) {
              puVar12 = (undefined8 *)*puVar9;
              goto joined_r0x0096876c;
            }
          }
          if (*param_2 <= *(int *)((long)puVar9 + 0x1c)) break;
          puVar13 = puVar9 + 1;
          puVar12 = (undefined8 *)*puVar13;
        } while ((undefined8 *)*puVar13 != (undefined8 *)0x0);
      }
      puVar12 = (undefined8 *)*puVar13;
joined_r0x0096876c:
      if (puVar12 == (undefined8 *)0x0) {
        puVar12 = (undefined8 *)FUN_0068b3fc(0x28);
        iVar4 = *param_2;
        puVar12[4] = 0xffffffffffffffff;
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = puVar9;
        *(int *)((long)puVar12 + 0x1c) = iVar4;
        *puVar13 = puVar12;
        puVar9 = puVar12;
        if (*(long *)*plVar2 != 0) {
          *plVar2 = *(long *)*plVar2;
          puVar9 = (undefined8 *)*puVar13;
        }
        FUN_0068b434(*(undefined8 *)(param_1 + 0x148),puVar9);
        *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x150) + 1;
      }
      *(int *)(puVar12 + 4) = *piVar11;
      *(int *)((long)puVar12 + 0x24) = piVar11[1];
      *param_2 = *param_2 + 1;
LAB_0096864c:
      piVar11 = piVar11 + 2;
    } while (piVar11 != piVar6);
  }
  iVar4 = *param_2;
  *(int *)(param_1 + 0x158) = iVar4;
  return 0 < iVar4;
}


// ==== 009687a0  FUN_009687a0  size=276

long FUN_009687a0(long *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  
  plVar6 = param_1 + 1;
  plVar7 = (long *)*plVar6;
  plVar9 = plVar6;
  if (plVar7 != (long *)0x0) {
    iVar1 = *param_2;
    plVar6 = param_1 + 1;
    do {
      while( true ) {
        plVar8 = plVar7;
        iVar2 = *(int *)((long)plVar8 + 0x1c);
        bVar3 = (uint)param_2[1] < *(uint *)(plVar8 + 4);
        if (iVar1 != iVar2) {
          bVar3 = iVar1 < iVar2;
        }
        plVar9 = plVar8;
        if (!bVar3) break;
        plVar6 = plVar8;
        plVar7 = (long *)*plVar8;
        if ((long *)*plVar8 == (long *)0x0) {
          puVar5 = (undefined8 *)*plVar8;
          goto joined_r0x00968838;
        }
      }
      bVar3 = *(uint *)(plVar8 + 4) < (uint)param_2[1];
      if (iVar1 != iVar2) {
        bVar3 = iVar2 < iVar1;
      }
      if (!bVar3) break;
      plVar6 = plVar8 + 1;
      plVar7 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
  }
  puVar5 = (undefined8 *)*plVar6;
  plVar8 = plVar6;
joined_r0x00968838:
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x28);
    uVar10 = *(undefined8 *)param_2;
    *(undefined4 *)((long)puVar5 + 0x24) = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar9;
    *(undefined8 *)((long)puVar5 + 0x1c) = uVar10;
    *plVar8 = (long)puVar5;
    puVar4 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar4 = (undefined8 *)*plVar8;
    }
    FUN_0068b434(param_1[1],puVar4);
    param_1[2] = param_1[2] + 1;
  }
  return (long)puVar5 + 0x24;
}


// ==== 009688b4  FUN_009688b4  size=1188

uint FUN_009688b4(long param_1,undefined8 param_2,int param_3,undefined4 param_4,undefined8 param_5,
                 uint param_6,uint param_7)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined4 local_c4;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  
  local_78 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  local_68 = 0;
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_80 = 0;
                    /* try { // try from 009688fc to 00968907 has its CatchHandler @ 00968d8c */
  FUN_00a65f3c(*(undefined8 *)(param_1 + 0x10),param_2,&local_78,&local_90);
  puVar14 = local_88;
  if (((param_6 & 1) != 0) && (local_90 != local_88)) {
    puVar5 = local_90;
    do {
                    /* try { // try from 0096891c to 0096892b has its CatchHandler @ 00968d94 */
      FUN_0097173c(param_1 + 0x178,puVar5,puVar5);
      puVar5 = puVar5 + 1;
    } while (puVar14 != puVar5);
  }
  puVar5 = local_88;
  puVar14 = local_90;
  if ((param_7 & 1) != 0) {
    local_c0 = (undefined8 *)0x0;
    local_b8 = (undefined8 *)0x0;
    local_b0 = (undefined8 *)0x0;
    uVar1 = (long)local_88 - (long)local_90;
    if (uVar1 != 0) {
      if ((long)uVar1 < 0) {
                    /* try { // try from 00968d44 to 00968d4b has its CatchHandler @ 00968d70 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_c0);
      }
                    /* try { // try from 00968954 to 0096895b has its CatchHandler @ 00968d70 */
      local_c0 = (undefined8 *)FUN_0068b3fc(uVar1);
      local_b0 = local_c0 + ((long)uVar1 >> 3);
      local_b8 = local_c0;
      if (puVar14 != puVar5) {
        uVar2 = uVar1 - 8;
        puVar6 = local_c0;
        if ((0x37 < uVar2) &&
           (((undefined8 *)((long)puVar14 + (uVar2 & 0xfffffffffffffff8) + 8) <= local_c0 ||
            ((undefined8 *)((long)local_c0 + (uVar1 & 0xfffffffffffffff8)) <= puVar14)))) {
          uVar1 = (uVar2 >> 3) + 1;
          uVar4 = uVar1 & 0x3ffffffffffffff8;
          local_b8 = local_c0 + uVar4;
          puVar6 = local_c0 + 4;
          puVar9 = puVar14 + 4;
          uVar2 = uVar4;
          do {
            uVar15 = puVar9[-4];
            auVar20 = *(undefined1 (*) [16])(puVar9 + -2);
            uVar19 = puVar9[1];
            uVar18 = *puVar9;
            uVar17 = puVar9[3];
            uVar16 = puVar9[2];
            uVar2 = uVar2 - 8;
            puVar6[-3] = puVar9[-3];
            puVar6[-4] = uVar15;
            puVar6[-1] = auVar20._8_8_;
            puVar6[-2] = auVar20._0_8_;
            puVar6[1] = uVar19;
            *puVar6 = uVar18;
            puVar6[3] = uVar17;
            puVar6[2] = uVar16;
            puVar6 = puVar6 + 8;
            puVar9 = puVar9 + 8;
          } while (uVar2 != 0);
          puVar6 = local_b8;
          puVar14 = puVar14 + uVar4;
          if (uVar1 == uVar4) goto LAB_00968a24;
        }
        do {
          puVar9 = puVar14 + 1;
          local_b8 = puVar6 + 1;
          *puVar6 = *puVar14;
          puVar6 = local_b8;
          puVar14 = puVar9;
        } while (puVar5 != puVar9);
      }
    }
LAB_00968a24:
    puVar9 = local_70;
    puVar6 = local_78;
    puVar5 = local_b8;
    puVar14 = local_c0;
    local_a8 = (undefined8 *)0x0;
    local_a0 = (undefined8 *)0x0;
    local_98 = (undefined8 *)0x0;
    uVar1 = (long)local_70 - (long)local_78;
    if (uVar1 == 0) {
      if (local_c0 == local_b8) goto LAB_00968b24;
LAB_00968b3c:
      do {
                    /* try { // try from 00968b40 to 00968b5b has its CatchHandler @ 00968da0 */
        uVar1 = FUN_00a68914(*(undefined8 *)(param_1 + 0x10),puVar14);
        if ((uVar1 & 1) != 0) {
          FUN_0097173c(param_1 + 0x178,puVar14,puVar14);
        }
        puVar14 = puVar14 + 1;
      } while (puVar5 != puVar14);
      puVar14 = local_a8;
      puVar5 = local_a0;
      if (local_a8 != local_a0) {
LAB_00968cbc:
        do {
                    /* try { // try from 00968cc0 to 00968cdb has its CatchHandler @ 00968d9c */
          uVar1 = FUN_00a68914(*(undefined8 *)(param_1 + 0x10),puVar14);
          if ((uVar1 & 1) != 0) {
            FUN_0097173c(param_1 + 0x178,puVar14,puVar14);
          }
          puVar14 = puVar14 + 1;
        } while (puVar5 != puVar14);
      }
    }
    else {
      if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00968d54 to 00968d57 has its CatchHandler @ 00968d58 */
        FUN_01914ba8(&local_a8);
      }
                    /* try { // try from 00968a3c to 00968a43 has its CatchHandler @ 00968d58 */
      local_a8 = (undefined8 *)FUN_0068b3fc(uVar1);
      local_98 = local_a8 + ((long)uVar1 >> 3);
      local_a0 = local_a8;
      if (puVar6 != puVar9) {
        uVar2 = uVar1 - 8;
        puVar7 = local_a8;
        if ((0x37 < uVar2) &&
           (((undefined8 *)((long)puVar6 + (uVar2 & 0xfffffffffffffff8) + 8) <= local_a8 ||
            ((undefined8 *)((long)local_a8 + (uVar1 & 0xfffffffffffffff8)) <= puVar6)))) {
          uVar1 = (uVar2 >> 3) + 1;
          uVar4 = uVar1 & 0x3ffffffffffffff8;
          puVar7 = local_a8 + 4;
          puVar10 = puVar6 + 4;
          uVar2 = uVar4;
          do {
            uVar15 = puVar10[-4];
            auVar20 = *(undefined1 (*) [16])(puVar10 + -2);
            uVar19 = puVar10[1];
            uVar18 = *puVar10;
            uVar17 = puVar10[3];
            uVar16 = puVar10[2];
            uVar2 = uVar2 - 8;
            puVar7[-3] = puVar10[-3];
            puVar7[-4] = uVar15;
            puVar7[-1] = auVar20._8_8_;
            puVar7[-2] = auVar20._0_8_;
            puVar7[1] = uVar19;
            *puVar7 = uVar18;
            puVar7[3] = uVar17;
            puVar7[2] = uVar16;
            puVar7 = puVar7 + 8;
            puVar10 = puVar10 + 8;
          } while (uVar2 != 0);
          local_a0 = local_a8 + uVar4;
          puVar7 = local_a8 + uVar4;
          puVar6 = puVar6 + uVar4;
          if (uVar1 == uVar4) goto LAB_00968b14;
        }
        do {
          puVar10 = puVar6 + 1;
          *puVar7 = *puVar6;
          local_a0 = puVar7 + 1;
          puVar7 = puVar7 + 1;
          puVar6 = puVar10;
        } while (puVar9 != puVar10);
      }
LAB_00968b14:
      if (puVar14 != puVar5) goto LAB_00968b3c;
LAB_00968b24:
      puVar14 = local_a8;
      puVar5 = local_a0;
      if (local_a8 != local_a0) goto LAB_00968cbc;
    }
    if (local_a8 != (undefined8 *)0x0) {
      local_a0 = local_a8;
      free(local_a8);
    }
    if (local_c0 != (undefined8 *)0x0) {
      local_b8 = local_c0;
      free(local_c0);
    }
  }
  local_c0 = (undefined8 *)((ulong)local_c0 & 0xffffffff00000000);
                    /* try { // try from 00968b90 to 00968b9f has its CatchHandler @ 00968d88 */
  uVar1 = FUN_009681d4(param_1,&local_c0,param_2);
  if ((uVar1 & 1) == 0) {
    uVar13 = 0;
  }
  else {
    local_c4 = 0;
                    /* try { // try from 00968ba8 to 00968c17 has its CatchHandler @ 00968d90 */
    auVar20 = FUN_00968438(param_1,&local_c4,&local_78,&local_90);
    uVar13 = auVar20._0_4_;
    if ((auVar20 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      FUN_00968dfc(param_1,auVar20._8_8_,&local_c4);
      if (param_3 == 1) {
        FUN_00969164(param_1,&local_c0);
      }
      FUN_009696fc(param_1,param_4);
      if (param_3 == 1) {
        FUN_009699e4(param_1,param_4);
        FUN_00971460(param_1 + 0x80,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x48),
                     1);
        puVar14 = *(undefined8 **)(param_1 + 0x80);
        uVar2 = *(ulong *)(param_1 + 0x88);
        uVar1 = uVar2 + 3;
        if (-1 < (long)uVar2) {
          uVar1 = uVar2;
        }
        uVar1 = uVar1 & 0xfffffffffffffffc;
        if (3 < (long)uVar2) {
          lVar8 = 0;
          auVar20 = NEON_fmov(0x3f800000,4);
          puVar5 = puVar14;
          do {
            lVar8 = lVar8 + 4;
            puVar5[1] = auVar20._8_8_;
            *puVar5 = auVar20._0_8_;
            puVar5 = puVar5 + 2;
          } while (lVar8 < (long)uVar1);
        }
        uVar4 = (long)uVar2 % 4;
        if (uVar4 != 0 && (long)uVar1 <= (long)uVar2) {
          if (7 < uVar4) {
            uVar11 = uVar4 & 0xfffffffffffffff8;
            lVar8 = uVar1 * 4;
            uVar1 = uVar1 + uVar11;
            puVar5 = (undefined8 *)((long)puVar14 + lVar8 + 0x10);
            auVar20 = NEON_fmov(0x3f800000,4);
            uVar12 = uVar11;
            do {
              puVar5[-1] = auVar20._8_8_;
              puVar5[-2] = auVar20._0_8_;
              puVar5[1] = auVar20._8_8_;
              *puVar5 = auVar20._0_8_;
              uVar12 = uVar12 - 8;
              puVar5 = puVar5 + 4;
            } while (uVar12 != 0);
            if (uVar4 == uVar11) goto LAB_00968ce4;
          }
          lVar8 = uVar2 - uVar1;
          puVar3 = (undefined4 *)((long)puVar14 + uVar1 * 4);
          do {
            lVar8 = lVar8 + -1;
            *puVar3 = 0x3f800000;
            puVar3 = puVar3 + 1;
          } while (lVar8 != 0);
        }
      }
      else if (param_3 == 0) {
                    /* try { // try from 00968d3c to 00968d3f has its CatchHandler @ 00968d90 */
        FUN_009a9eac(*(undefined8 *)(param_1 + 0xb0));
      }
    }
  }
LAB_00968ce4:
  if (local_90 != (undefined8 *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_78 != (undefined8 *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return uVar13 & 1;
}


// ==== 00968dfc  FUN_00968dfc  size=848

void FUN_00968dfc(long param_1,undefined8 param_2,int *param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int *piVar7;
  undefined8 *puVar8;
  size_t __n;
  long *plVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined8 *puVar14;
  long *plVar15;
  long *local_78;
  long local_70 [2];
  
  iVar4 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x158) + *(int *)(param_1 + 0x188);
  puVar1 = (undefined8 *)(param_1 + 0x20);
  FUN_0096b668(puVar1,(long)iVar4,(long)*(int *)(param_1 + 0x120));
  __n = *(long *)(param_1 + 0x30) * *(long *)(param_1 + 0x28);
  if (0 < (long)__n) {
    memset((void *)*puVar1,0,__n);
  }
  if (*(long **)(param_1 + 0xf0) != (long *)(param_1 + 0xf8)) {
    plVar2 = (long *)(param_1 + 0x130);
    puVar3 = (undefined8 *)(param_1 + 0x148);
    plVar15 = *(long **)(param_1 + 0xf0);
    do {
      FUN_00a670a0(&local_78,*(undefined8 *)(param_1 + 0x10),(long)plVar15 + 0x1c);
      plVar13 = local_78;
      while (plVar13 != local_70) {
        plVar11 = (long *)*plVar2;
        if (plVar11 == (long *)0x0) {
LAB_00968f30:
          if (iVar4 <= *param_3) goto LAB_00968fe0;
          lVar10 = (long)*param_3 + *(long *)(param_1 + 0x28) * (long)(int)plVar15[4];
          *(char *)(*(long *)(param_1 + 0x20) + lVar10) =
               *(char *)(*(long *)(param_1 + 0x20) + lVar10) + *(char *)((long)plVar13 + 0x24);
          iVar5 = *param_3;
                    /* try { // try from 00968f64 to 00969003 has its CatchHandler @ 0096914c */
          piVar7 = (int *)FUN_009687a0(param_1 + 0x128,(long)plVar13 + 0x1c);
          *piVar7 = iVar5;
          puVar8 = puVar3;
          puVar14 = puVar3;
          if ((undefined8 *)*puVar3 != (undefined8 *)0x0) {
            puVar12 = (undefined8 *)*puVar3;
            do {
              while (puVar8 = puVar12, *param_3 < *(int *)((long)puVar8 + 0x1c)) {
                puVar12 = (undefined8 *)*puVar8;
                puVar14 = puVar8;
                if ((undefined8 *)*puVar8 == (undefined8 *)0x0) {
                  puVar12 = (undefined8 *)*puVar8;
                  if (puVar12 != (undefined8 *)0x0) goto LAB_00969064;
                  goto LAB_00968ffc;
                }
              }
              if (*param_3 <= *(int *)((long)puVar8 + 0x1c)) break;
              puVar14 = puVar8 + 1;
              puVar12 = (undefined8 *)*puVar14;
            } while ((undefined8 *)*puVar14 != (undefined8 *)0x0);
          }
          puVar12 = (undefined8 *)*puVar14;
          if (puVar12 == (undefined8 *)0x0) {
LAB_00968ffc:
            puVar12 = (undefined8 *)FUN_0068b3fc(0x28);
            iVar5 = *param_3;
            puVar12[4] = 0xffffffffffffffff;
            *puVar12 = 0;
            puVar12[1] = 0;
            puVar12[2] = puVar8;
            *(int *)((long)puVar12 + 0x1c) = iVar5;
            *puVar14 = puVar12;
            puVar8 = puVar12;
            if (**(long **)(param_1 + 0x140) != 0) {
              *(long *)(param_1 + 0x140) = **(long **)(param_1 + 0x140);
              puVar8 = (undefined8 *)*puVar14;
            }
            FUN_0068b434(*(undefined8 *)(param_1 + 0x148),puVar8);
            *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x150) + 1;
          }
LAB_00969064:
          *(undefined4 *)(puVar12 + 4) = *(undefined4 *)((long)plVar13 + 0x1c);
          *(int *)((long)puVar12 + 0x24) = (int)plVar13[4];
          *param_3 = *param_3 + 1;
          plVar11 = (long *)plVar13[1];
          if ((long *)plVar13[1] == (long *)0x0) goto LAB_00969098;
LAB_00969088:
          do {
            plVar13 = plVar11;
            plVar11 = (long *)*plVar13;
          } while ((long *)*plVar13 != (long *)0x0);
        }
        else {
          iVar5 = *(int *)((long)plVar13 + 0x1c);
          plVar9 = plVar2;
          do {
            bVar6 = *(uint *)(plVar11 + 4) < *(uint *)(plVar13 + 4);
            if (*(int *)((long)plVar11 + 0x1c) != iVar5) {
              bVar6 = *(int *)((long)plVar11 + 0x1c) < iVar5;
            }
            lVar10 = 8;
            if (!bVar6) {
              lVar10 = 0;
              plVar9 = plVar11;
            }
            plVar11 = *(long **)((long)plVar11 + lVar10);
          } while (plVar11 != (long *)0x0);
          if (plVar9 == plVar2) goto LAB_00968f30;
          bVar6 = *(uint *)(plVar13 + 4) < *(uint *)(plVar9 + 4);
          if (iVar5 != *(int *)((long)plVar9 + 0x1c)) {
            bVar6 = iVar5 < *(int *)((long)plVar9 + 0x1c);
          }
          if (bVar6) goto LAB_00968f30;
          lVar10 = (long)*(int *)((long)plVar9 + 0x24) +
                   *(long *)(param_1 + 0x28) * (long)(int)plVar15[4];
          *(char *)(*(long *)(param_1 + 0x20) + lVar10) =
               *(char *)(*(long *)(param_1 + 0x20) + lVar10) + *(char *)((long)plVar13 + 0x24);
LAB_00968fe0:
          plVar11 = (long *)plVar13[1];
          if ((long *)plVar13[1] != (long *)0x0) goto LAB_00969088;
LAB_00969098:
          plVar11 = plVar13 + 2;
          bVar6 = *(long **)*plVar11 != plVar13;
          plVar13 = (long *)*plVar11;
          if (bVar6) {
            do {
              lVar10 = *plVar11;
              plVar11 = (long *)(lVar10 + 0x10);
              plVar13 = (long *)*plVar11;
            } while (*plVar13 != lVar10);
          }
        }
      }
      FUN_0068cfac(&local_78,local_70[0]);
      plVar13 = (long *)plVar15[1];
      if ((long *)plVar15[1] == (long *)0x0) {
        plVar13 = plVar15 + 2;
        plVar11 = (long *)*plVar13;
        if ((long *)*plVar11 != plVar15) {
          do {
            lVar10 = *plVar13;
            plVar13 = (long *)(lVar10 + 0x10);
            plVar11 = (long *)*plVar13;
          } while (*plVar11 != lVar10);
        }
      }
      else {
        do {
          plVar11 = plVar13;
          plVar13 = (long *)*plVar11;
        } while ((long *)*plVar11 != (long *)0x0);
      }
      plVar15 = plVar11;
    } while (plVar11 != (long *)(param_1 + 0xf8));
  }
  FUN_00971b94(puVar1,(long)*param_3,*(undefined8 *)(param_1 + 0x30));
  return;
}


// ==== 00969164  FUN_00969164  size=1376

/* WARNING: Type propagation algorithm not settling */

void FUN_00969164(long param_1,int *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  long ******pppppplVar9;
  undefined8 *puVar10;
  size_t __n;
  long *******ppppppplVar11;
  long lVar12;
  long *******ppppppplVar13;
  long *plVar14;
  long *plVar15;
  long *******ppppppplVar16;
  long *plVar17;
  long ******pppppplVar18;
  int iVar19;
  long *plVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  long *local_98;
  long local_90 [2];
  long *******local_80;
  long *******local_78;
  long local_70;
  undefined1 auStack_68 [8];
  
  puVar1 = (undefined8 *)(param_1 + 0x38);
  FUN_0096b668(puVar1,(long)*(int *)(param_1 + 0x1c),(long)*(int *)(param_1 + 0x158));
  __n = *(long *)(param_1 + 0x48) * *(long *)(param_1 + 0x40);
  if (0 < (long)__n) {
    memset((void *)*puVar1,0,__n);
  }
  local_78 = (long *******)0x0;
  local_70 = 0;
  iVar19 = 0;
  local_80 = (long *******)&local_78;
  if (*(long **)(param_1 + 0x128) != (long *)(param_1 + 0x130)) {
    plVar2 = (long *)(param_1 + 0xf8);
    plVar20 = *(long **)(param_1 + 0x128);
    do {
      if (*(int *)((long)plVar20 + 0x24) < *(int *)(param_1 + 0x158)) {
                    /* try { // try from 0096921c to 00969223 has its CatchHandler @ 009696cc */
        FUN_00a67324(&local_98,*(undefined8 *)(param_1 + 0x10),(long)plVar20 + 0x1c);
        plVar17 = local_98;
        while (plVar17 != local_90) {
          plVar14 = (long *)*plVar2;
          if (plVar14 == (long *)0x0) {
LAB_009692a8:
            if (local_78 != (long *******)0x0) {
              uVar3 = *(uint *)((long)plVar17 + 0x1c) & 0x1fffff;
              uVar7 = *(uint *)((long)plVar17 + 0x1c) >> 0x15 & 0x3ff;
              ppppppplVar11 = (long *******)&local_78;
              ppppppplVar16 = local_78;
              do {
                uVar4 = *(uint *)((long)ppppppplVar16 + 0x1c) & 0x1fffff;
                bVar8 = (*(uint *)((long)ppppppplVar16 + 0x1c) >> 0x15 & 0x3ff) < uVar7;
                if (uVar4 != uVar3) {
                  bVar8 = uVar4 < uVar3;
                }
                lVar12 = 8;
                if (!bVar8) {
                  lVar12 = 0;
                  ppppppplVar11 = ppppppplVar16;
                }
                ppppppplVar16 = *(long ********)((long)ppppppplVar16 + lVar12);
              } while (ppppppplVar16 != (long *******)0x0);
              if ((long ********)ppppppplVar11 != &local_78) {
                uVar4 = *(uint *)((long)ppppppplVar11 + 0x1c) & 0x1fffff;
                bVar8 = uVar4 <= uVar3;
                if (uVar3 == uVar4) {
                  bVar8 = (*(uint *)((long)ppppppplVar11 + 0x1c) >> 0x15 & 0x3ff) <= uVar7;
                }
                if (bVar8) {
                  lVar12 = (long)*(int *)(ppppppplVar11 + 4) +
                           *(long *)(param_1 + 0x40) * (long)*(int *)((long)plVar20 + 0x24);
                  *(char *)(*(long *)(param_1 + 0x38) + lVar12) =
                       *(char *)(*(long *)(param_1 + 0x38) + lVar12) + (char)plVar17[4];
                  goto LAB_009693d8;
                }
              }
            }
            if (*(int *)(param_1 + 0x1c) <= iVar19) goto LAB_009693d8;
            lVar12 = *(long *)(param_1 + 0x40) * (long)*(int *)((long)plVar20 + 0x24) + (long)iVar19
            ;
            *(char *)(*(long *)(param_1 + 0x38) + lVar12) =
                 *(char *)(*(long *)(param_1 + 0x38) + lVar12) + (char)plVar17[4];
            ppppppplVar11 = (long *******)&local_78;
            ppppppplVar16 = (long *******)&local_78;
            if (local_78 == (long *******)0x0) {
LAB_009693e8:
              pppppplVar18 = *ppppppplVar16;
            }
            else {
              uVar3 = *(uint *)((long)plVar17 + 0x1c) & 0x1fffff;
              uVar7 = *(uint *)((long)plVar17 + 0x1c) >> 0x15 & 0x3ff;
              ppppppplVar13 = local_78;
              do {
                while( true ) {
                  ppppppplVar11 = ppppppplVar13;
                  uVar4 = *(uint *)((long)ppppppplVar11 + 0x1c) & 0x1fffff;
                  if (uVar3 != uVar4) break;
                  uVar4 = *(uint *)((long)ppppppplVar11 + 0x1c) >> 0x15 & 0x3ff;
                  if (uVar7 < uVar4) goto LAB_00969384;
                  if (uVar7 <= uVar4) goto LAB_009693e8;
LAB_009693a0:
                  ppppppplVar16 = ppppppplVar11 + 1;
                  ppppppplVar13 = (long *******)*ppppppplVar16;
                  if ((long *******)*ppppppplVar16 == (long *******)0x0) goto LAB_009693e8;
                }
                if (uVar4 <= uVar3) {
                  if (uVar4 < uVar3) goto LAB_009693a0;
                  goto LAB_009693e8;
                }
LAB_00969384:
                ppppppplVar13 = (long *******)*ppppppplVar11;
                ppppppplVar16 = ppppppplVar11;
              } while ((long *******)*ppppppplVar11 != (long *******)0x0);
              pppppplVar18 = *ppppppplVar11;
            }
            if (pppppplVar18 == (long ******)0x0) {
                    /* try { // try from 009693f0 to 009693f7 has its CatchHandler @ 009696d8 */
              pppppplVar18 = (long ******)FUN_0068b3fc(0x28);
              uVar3 = *(uint *)((long)plVar17 + 0x1c);
              *pppppplVar18 = (long *****)0x0;
              pppppplVar18[1] = (long *****)0x0;
              pppppplVar18[2] = (long *****)ppppppplVar11;
              *(uint *)((long)pppppplVar18 + 0x1c) = uVar3 & 0x7fffffff;
              *(undefined4 *)(pppppplVar18 + 4) = 0;
              *ppppppplVar16 = pppppplVar18;
              pppppplVar9 = pppppplVar18;
              if ((long *******)*local_80 != (long *******)0x0) {
                pppppplVar9 = *ppppppplVar16;
                local_80 = (long *******)*local_80;
              }
              FUN_0068b434(local_78,pppppplVar9);
              local_70 = local_70 + 1;
            }
            *(int *)(pppppplVar18 + 4) = iVar19;
            iVar19 = iVar19 + 1;
            plVar14 = (long *)plVar17[1];
            if ((long *)plVar17[1] != (long *)0x0) goto LAB_00969468;
LAB_00969478:
            plVar14 = plVar17 + 2;
            bVar8 = *(long **)*plVar14 != plVar17;
            plVar17 = (long *)*plVar14;
            if (bVar8) {
              do {
                lVar12 = *plVar14;
                plVar14 = (long *)(lVar12 + 0x10);
                plVar17 = (long *)*plVar14;
              } while (*plVar17 != lVar12);
            }
          }
          else {
            uVar3 = *(uint *)((long)plVar17 + 0x1c) & 0x1fffff;
            uVar7 = *(uint *)((long)plVar17 + 0x1c) >> 0x15 & 0x3ff;
            plVar15 = plVar2;
            do {
              uVar4 = *(uint *)((long)plVar14 + 0x1c) & 0x1fffff;
              bVar8 = (*(uint *)((long)plVar14 + 0x1c) >> 0x15 & 0x3ff) < uVar7;
              if (uVar4 != uVar3) {
                bVar8 = uVar4 < uVar3;
              }
              lVar12 = 8;
              if (!bVar8) {
                lVar12 = 0;
                plVar15 = plVar14;
              }
              plVar14 = *(long **)((long)plVar14 + lVar12);
            } while (plVar14 != (long *)0x0);
            if (plVar15 == plVar2) goto LAB_009692a8;
            uVar4 = *(uint *)((long)plVar15 + 0x1c) & 0x1fffff;
            bVar8 = uVar4 <= uVar3;
            if (uVar3 == uVar4) {
              bVar8 = (*(uint *)((long)plVar15 + 0x1c) >> 0x15 & 0x3ff) <= uVar7;
            }
            if (!bVar8) goto LAB_009692a8;
LAB_009693d8:
            plVar14 = (long *)plVar17[1];
            if ((long *)plVar17[1] == (long *)0x0) goto LAB_00969478;
LAB_00969468:
            do {
              plVar17 = plVar14;
              plVar14 = (long *)*plVar17;
            } while ((long *)*plVar17 != (long *)0x0);
          }
        }
        FUN_0068cfac(&local_98,local_90[0]);
      }
      plVar17 = (long *)plVar20[1];
      if ((long *)plVar20[1] == (long *)0x0) {
        plVar17 = plVar20 + 2;
        plVar14 = (long *)*plVar17;
        if ((long *)*plVar14 != plVar20) {
          do {
            lVar12 = *plVar17;
            plVar17 = (long *)(lVar12 + 0x10);
            plVar14 = (long *)*plVar17;
          } while (*plVar14 != lVar12);
        }
      }
      else {
        do {
          plVar14 = plVar17;
          plVar17 = (long *)*plVar14;
        } while ((long *)*plVar14 != (long *)0x0);
      }
      plVar20 = plVar14;
    } while (plVar14 != (long *)(param_1 + 0x130));
  }
                    /* try { // try from 00969504 to 0096950b has its CatchHandler @ 009696c4 */
  FUN_00971b94(puVar1,(long)iVar19,*(undefined8 *)(param_1 + 0x48));
  if ((long ********)local_80 != &local_78) {
    puVar1 = (undefined8 *)(param_1 + 0x110);
    ppppppplVar11 = local_80;
    do {
      iVar5 = *(int *)(ppppppplVar11 + 4);
      iVar6 = *(int *)(param_1 + 0x30);
      local_98 = (long *)((long)ppppppplVar11 + 0x1c);
                    /* try { // try from 00969550 to 00969563 has its CatchHandler @ 009696d0 */
      lVar12 = FUN_00971620(param_1 + 0xf0,local_98,&DAT_00439510,&local_98,auStack_68);
      iVar5 = iVar5 + iVar6;
      *(int *)(lVar12 + 0x20) = iVar5;
      puVar22 = (undefined8 *)*puVar1;
      puVar21 = puVar1;
      puVar10 = puVar1;
      while (puVar22 != (undefined8 *)0x0) {
        while (puVar10 = puVar22, iVar5 < *(int *)((long)puVar10 + 0x1c)) {
          puVar21 = puVar10;
          puVar22 = (undefined8 *)*puVar10;
          if ((undefined8 *)*puVar10 == (undefined8 *)0x0) {
            puVar22 = (undefined8 *)*puVar10;
            goto joined_r0x00969600;
          }
        }
        if (iVar5 <= *(int *)((long)puVar10 + 0x1c)) break;
        puVar21 = puVar10 + 1;
        puVar22 = (undefined8 *)*puVar21;
      }
      puVar22 = (undefined8 *)*puVar21;
joined_r0x00969600:
      if (puVar22 == (undefined8 *)0x0) {
                    /* try { // try from 009695c4 to 009695cb has its CatchHandler @ 009696c8 */
        puVar22 = (undefined8 *)FUN_0068b3fc(0x28);
        *(int *)((long)puVar22 + 0x1c) = iVar5;
        *(undefined4 *)(puVar22 + 4) = 0xffffffff;
        *puVar22 = 0;
        puVar22[1] = 0;
        puVar22[2] = puVar10;
        *puVar21 = puVar22;
        puVar10 = puVar22;
        if (**(long **)(param_1 + 0x108) != 0) {
          *(long *)(param_1 + 0x108) = **(long **)(param_1 + 0x108);
          puVar10 = (undefined8 *)*puVar21;
        }
        FUN_0068b434(*(undefined8 *)(param_1 + 0x110),puVar10);
        *(long *)(param_1 + 0x118) = *(long *)(param_1 + 0x118) + 1;
      }
      uVar7 = *(uint *)(puVar22 + 4);
      uVar3 = *(uint *)((long)ppppppplVar11 + 0x1c) & 0x1fffff;
      *(uint *)(puVar22 + 4) = uVar7 & 0xffe00000 | uVar3;
      *(uint *)(puVar22 + 4) =
           uVar7 & 0x80000000 |
           uVar3 | (*(uint *)((long)ppppppplVar11 + 0x1c) >> 0x15 & 0x3ff) << 0x15;
      ppppppplVar16 = (long *******)ppppppplVar11[1];
      if ((long *******)ppppppplVar11[1] == (long *******)0x0) {
        ppppppplVar16 = ppppppplVar11 + 2;
        ppppppplVar13 = (long *******)*ppppppplVar16;
        if ((long *******)*ppppppplVar13 != ppppppplVar11) {
          do {
            pppppplVar18 = *ppppppplVar16;
            ppppppplVar16 = (long *******)(pppppplVar18 + 2);
            ppppppplVar13 = (long *******)*ppppppplVar16;
          } while (*ppppppplVar13 != pppppplVar18);
        }
      }
      else {
        do {
          ppppppplVar13 = ppppppplVar16;
          ppppppplVar16 = (long *******)*ppppppplVar13;
        } while ((long *******)*ppppppplVar13 != (long *******)0x0);
      }
      ppppppplVar11 = ppppppplVar13;
    } while ((long ********)ppppppplVar13 != &local_78);
  }
  *param_2 = *param_2 + iVar19;
  FUN_0068cfac(&local_80,local_78);
  return;
}


// ==== 009696fc  FUN_009696fc  size=744

void FUN_009696fc(long param_1,uint param_2)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  char *pcVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  size_t __n;
  long *plVar14;
  long lVar15;
  int iVar16;
  char cVar17;
  byte bVar18;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  ulong uVar19;
  char cVar26;
  char cVar27;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  undefined8 uVar28;
  char cVar35;
  char cVar36;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  undefined8 uVar37;
  char cVar44;
  char cVar45;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  undefined8 uVar46;
  char cVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  long *local_68;
  long local_60 [2];
  undefined8 local_50;
  int local_48;
  
  __n = *(size_t *)(param_1 + 0x28);
  if (*(size_t *)(param_1 + 0x58) == __n) {
    *(size_t *)(param_1 + 0x58) = __n;
    if (0 < (long)__n) goto LAB_00969770;
  }
  else {
    if (*(long *)(param_1 + 0x50) != 0) {
      free(*(void **)(*(long *)(param_1 + 0x50) + -8));
    }
    if ((long)__n < 1) {
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(size_t *)(param_1 + 0x58) = __n;
      plVar14 = *(long **)(param_1 + 0x128);
      if (plVar14 == (long *)(param_1 + 0x130)) {
        return;
      }
      goto LAB_00969790;
    }
    pvVar1 = malloc(__n + 0x10);
    if (pvVar1 == (void *)0x0) {
LAB_009699bc:
      uVar28 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar28,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar10 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar10 - 8) = pvVar1;
    if (uVar10 == 0) goto LAB_009699bc;
    *(ulong *)(param_1 + 0x50) = uVar10;
    *(size_t *)(param_1 + 0x58) = __n;
LAB_00969770:
    memset(*(void **)(param_1 + 0x50),0,__n);
  }
  plVar14 = *(long **)(param_1 + 0x128);
  if (plVar14 == (long *)(param_1 + 0x130)) {
    return;
  }
LAB_00969790:
  do {
    local_50 = *(undefined8 *)((long)plVar14 + 0x1c);
    local_48 = *(int *)((long)plVar14 + 0x24);
    lVar15 = (long)local_48;
    FUN_00a67324(&local_68,*(undefined8 *)(param_1 + 0x10),&local_50);
    if (local_68 == local_60) {
      iVar16 = 0;
    }
    else {
      iVar16 = 0;
      plVar3 = local_68;
      do {
        plVar6 = (long *)plVar3[1];
        if ((long *)plVar3[1] == (long *)0x0) {
          plVar6 = plVar3 + 2;
          plVar8 = (long *)*plVar6;
          if ((long *)*plVar8 != plVar3) {
            do {
              lVar7 = *plVar6;
              plVar6 = (long *)(lVar7 + 0x10);
              plVar8 = (long *)*plVar6;
            } while (*plVar8 != lVar7);
          }
        }
        else {
          do {
            plVar8 = plVar6;
            plVar6 = (long *)*plVar8;
          } while ((long *)*plVar8 != (long *)0x0);
        }
        iVar16 = (int)plVar3[4] + iVar16;
        plVar3 = plVar8;
      } while (plVar8 != local_60);
    }
    FUN_0068cfac(&local_68,local_60[0]);
    lVar7 = *(long *)(param_1 + 0x30);
    if (lVar7 == 0) {
      bVar18 = 0;
    }
    else {
      lVar4 = *(long *)(param_1 + 0x20);
      bVar18 = *(byte *)(lVar4 + lVar15);
      if (1 < lVar7) {
        lVar2 = *(long *)(param_1 + 0x28);
        uVar10 = lVar7 - 1;
        if (uVar10 < 0x20) {
          uVar11 = 1;
        }
        else {
          uVar11 = 1;
          if (lVar2 == 1) {
            uVar28 = 0;
            uVar12 = uVar10 & 0xffffffffffffffe0;
            uVar19 = (ulong)bVar18;
            uVar11 = uVar12 | 1;
            puVar9 = (undefined8 *)(lVar4 + lVar15 + 0x11);
            uVar37 = 0;
            uVar46 = 0;
            uVar13 = uVar12;
            do {
              uVar55 = puVar9[-1];
              uVar54 = puVar9[-2];
              uVar57 = puVar9[1];
              uVar56 = *puVar9;
              uVar13 = uVar13 - 0x20;
              puVar9 = puVar9 + 4;
              cVar17 = (char)uVar54 + (char)uVar19;
              cVar20 = (char)((ulong)uVar54 >> 8) + (char)(uVar19 >> 8);
              cVar21 = (char)((ulong)uVar54 >> 0x10) + (char)(uVar19 >> 0x10);
              cVar22 = (char)((ulong)uVar54 >> 0x18) + (char)(uVar19 >> 0x18);
              cVar23 = (char)((ulong)uVar54 >> 0x20) + (char)(uVar19 >> 0x20);
              cVar24 = (char)((ulong)uVar54 >> 0x28) + (char)(uVar19 >> 0x28);
              cVar25 = (char)((ulong)uVar54 >> 0x30) + (char)(uVar19 >> 0x30);
              cVar26 = (char)((ulong)uVar54 >> 0x38) + (char)(uVar19 >> 0x38);
              uVar19 = CONCAT17(cVar26,CONCAT16(cVar25,CONCAT15(cVar24,CONCAT14(cVar23,CONCAT13(
                                                  cVar22,CONCAT12(cVar21,CONCAT11(cVar20,cVar17)))))
                                               ));
              cVar27 = (char)uVar55 + (char)uVar28;
              cVar29 = (char)((ulong)uVar55 >> 8) + (char)((ulong)uVar28 >> 8);
              cVar30 = (char)((ulong)uVar55 >> 0x10) + (char)((ulong)uVar28 >> 0x10);
              cVar31 = (char)((ulong)uVar55 >> 0x18) + (char)((ulong)uVar28 >> 0x18);
              cVar32 = (char)((ulong)uVar55 >> 0x20) + (char)((ulong)uVar28 >> 0x20);
              cVar33 = (char)((ulong)uVar55 >> 0x28) + (char)((ulong)uVar28 >> 0x28);
              cVar34 = (char)((ulong)uVar55 >> 0x30) + (char)((ulong)uVar28 >> 0x30);
              cVar35 = (char)((ulong)uVar55 >> 0x38) + (char)((ulong)uVar28 >> 0x38);
              uVar28 = CONCAT17(cVar35,CONCAT16(cVar34,CONCAT15(cVar33,CONCAT14(cVar32,CONCAT13(
                                                  cVar31,CONCAT12(cVar30,CONCAT11(cVar29,cVar27)))))
                                               ));
              cVar36 = (char)uVar56 + (char)uVar37;
              cVar38 = (char)((ulong)uVar56 >> 8) + (char)((ulong)uVar37 >> 8);
              cVar39 = (char)((ulong)uVar56 >> 0x10) + (char)((ulong)uVar37 >> 0x10);
              cVar40 = (char)((ulong)uVar56 >> 0x18) + (char)((ulong)uVar37 >> 0x18);
              cVar41 = (char)((ulong)uVar56 >> 0x20) + (char)((ulong)uVar37 >> 0x20);
              cVar42 = (char)((ulong)uVar56 >> 0x28) + (char)((ulong)uVar37 >> 0x28);
              cVar43 = (char)((ulong)uVar56 >> 0x30) + (char)((ulong)uVar37 >> 0x30);
              cVar44 = (char)((ulong)uVar56 >> 0x38) + (char)((ulong)uVar37 >> 0x38);
              uVar37 = CONCAT17(cVar44,CONCAT16(cVar43,CONCAT15(cVar42,CONCAT14(cVar41,CONCAT13(
                                                  cVar40,CONCAT12(cVar39,CONCAT11(cVar38,cVar36)))))
                                               ));
              cVar45 = (char)uVar57 + (char)uVar46;
              cVar47 = (char)((ulong)uVar57 >> 8) + (char)((ulong)uVar46 >> 8);
              cVar48 = (char)((ulong)uVar57 >> 0x10) + (char)((ulong)uVar46 >> 0x10);
              cVar49 = (char)((ulong)uVar57 >> 0x18) + (char)((ulong)uVar46 >> 0x18);
              cVar50 = (char)((ulong)uVar57 >> 0x20) + (char)((ulong)uVar46 >> 0x20);
              cVar51 = (char)((ulong)uVar57 >> 0x28) + (char)((ulong)uVar46 >> 0x28);
              cVar52 = (char)((ulong)uVar57 >> 0x30) + (char)((ulong)uVar46 >> 0x30);
              cVar53 = (char)((ulong)uVar57 >> 0x38) + (char)((ulong)uVar46 >> 0x38);
              uVar46 = CONCAT17(cVar53,CONCAT16(cVar52,CONCAT15(cVar51,CONCAT14(cVar50,CONCAT13(
                                                  cVar49,CONCAT12(cVar48,CONCAT11(cVar47,cVar45)))))
                                               ));
            } while (uVar13 != 0);
            bVar18 = cVar36 + cVar17 + cVar38 + cVar20 + cVar39 + cVar21 + cVar40 + cVar22 +
                     cVar41 + cVar23 + cVar42 + cVar24 + cVar43 + cVar25 + cVar44 + cVar26 +
                     cVar45 + cVar27 + cVar47 + cVar29 + cVar48 + cVar30 + cVar49 + cVar31 +
                     cVar50 + cVar32 + cVar51 + cVar33 + cVar52 + cVar34 + cVar53 + cVar35;
            if (uVar10 == uVar12) goto LAB_00969904;
          }
        }
        lVar7 = lVar7 - uVar11;
        pcVar5 = (char *)(lVar4 + lVar15 + uVar11 * lVar2);
        do {
          cVar17 = *pcVar5;
          lVar7 = lVar7 + -1;
          pcVar5 = pcVar5 + lVar2;
          bVar18 = cVar17 + bVar18;
        } while (lVar7 != 0);
      }
    }
LAB_00969904:
    iVar16 = ((uint)bVar18 - iVar16) + (param_2 & 0xff);
    if (iVar16 < 1) {
      *(undefined1 *)(*(long *)(param_1 + 0x50) + lVar15) = 0;
      plVar3 = (long *)plVar14[1];
      if ((long *)plVar14[1] != (long *)0x0) goto LAB_00969950;
LAB_00969960:
      plVar3 = plVar14 + 2;
      plVar6 = (long *)*plVar3;
      if ((long *)*plVar6 != plVar14) {
        do {
          lVar15 = *plVar3;
          plVar3 = (long *)(lVar15 + 0x10);
          plVar6 = (long *)*plVar3;
        } while (*plVar6 != lVar15);
      }
    }
    else {
      if (*(int *)(param_1 + 8) < iVar16) {
        iVar16 = *(int *)(param_1 + 8);
      }
      *(char *)(*(long *)(param_1 + 0x50) + lVar15) = (char)iVar16;
      plVar3 = (long *)plVar14[1];
      if ((long *)plVar14[1] == (long *)0x0) goto LAB_00969960;
LAB_00969950:
      do {
        plVar6 = plVar3;
        plVar3 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
    plVar14 = plVar6;
    if (plVar6 == (long *)(param_1 + 0x130)) {
      return;
    }
  } while( true );
}


// ==== 009699e4  FUN_009699e4  size=780

void FUN_009699e4(long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  char *pcVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  size_t __n;
  long *plVar16;
  long lVar17;
  char cVar18;
  byte bVar19;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  ulong uVar20;
  char cVar27;
  char cVar28;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  undefined8 uVar29;
  char cVar36;
  char cVar37;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  undefined8 uVar38;
  char cVar45;
  char cVar46;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  undefined8 uVar47;
  char cVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  uint local_38;
  int iStack_34;
  
  __n = *(size_t *)(param_1 + 0x100);
  if (*(size_t *)(param_1 + 0x68) == __n) {
    *(size_t *)(param_1 + 0x68) = __n;
    if (0 < (long)__n) goto LAB_00969a54;
  }
  else {
    if (*(long *)(param_1 + 0x60) != 0) {
      free(*(void **)(*(long *)(param_1 + 0x60) + -8));
    }
    if ((long)__n < 1) {
      *(undefined8 *)(param_1 + 0x60) = 0;
      *(size_t *)(param_1 + 0x68) = __n;
      plVar16 = *(long **)(param_1 + 0xf0);
      if (plVar16 == (long *)(param_1 + 0xf8)) {
        return;
      }
      goto LAB_00969a74;
    }
    pvVar3 = malloc(__n + 0x10);
    if (pvVar3 == (void *)0x0) {
LAB_00969cc8:
      uVar29 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar29,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar13 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar13 - 8) = pvVar3;
    if (uVar13 == 0) goto LAB_00969cc8;
    *(ulong *)(param_1 + 0x60) = uVar13;
    *(size_t *)(param_1 + 0x68) = __n;
LAB_00969a54:
    memset(*(void **)(param_1 + 0x60),0,__n);
  }
  plVar16 = *(long **)(param_1 + 0xf0);
  if (plVar16 == (long *)(param_1 + 0xf8)) {
    return;
  }
LAB_00969a74:
  do {
    iVar4 = (int)plVar16[4];
    lVar17 = (long)iVar4;
    local_38 = *(uint *)((long)plVar16 + 0x1c) & 0x7fffffff;
    iStack_34 = iVar4;
    iVar2 = FUN_00a66fec(*(undefined8 *)(param_1 + 0x10),&local_38);
    iVar1 = *(int *)(param_1 + 0x120);
    if (iVar4 < iVar1) {
      iVar4 = *(int *)(param_1 + 0x158);
      if (iVar4 == 0) goto LAB_00969b78;
      lVar10 = *(long *)(param_1 + 0x20);
      lVar12 = *(long *)(param_1 + 0x28);
      bVar19 = *(byte *)(lVar10 + lVar12 * lVar17);
      if (1 < iVar4) {
        uVar13 = (long)iVar4 - 1;
        if (uVar13 < 0x20) {
          uVar11 = 1;
        }
        else {
          uVar15 = uVar13 & 0xffffffffffffffe0;
          uVar29 = 0;
          uVar11 = uVar15 | 1;
          uVar20 = (ulong)bVar19;
          puVar5 = (undefined8 *)(lVar10 + lVar12 * lVar17 + 0x11);
          uVar38 = 0;
          uVar47 = 0;
          uVar14 = uVar15;
          do {
            uVar56 = puVar5[-1];
            uVar55 = puVar5[-2];
            uVar58 = puVar5[1];
            uVar57 = *puVar5;
            uVar14 = uVar14 - 0x20;
            puVar5 = puVar5 + 4;
            cVar18 = (char)uVar55 + (char)uVar20;
            cVar21 = (char)((ulong)uVar55 >> 8) + (char)(uVar20 >> 8);
            cVar22 = (char)((ulong)uVar55 >> 0x10) + (char)(uVar20 >> 0x10);
            cVar23 = (char)((ulong)uVar55 >> 0x18) + (char)(uVar20 >> 0x18);
            cVar24 = (char)((ulong)uVar55 >> 0x20) + (char)(uVar20 >> 0x20);
            cVar25 = (char)((ulong)uVar55 >> 0x28) + (char)(uVar20 >> 0x28);
            cVar26 = (char)((ulong)uVar55 >> 0x30) + (char)(uVar20 >> 0x30);
            cVar27 = (char)((ulong)uVar55 >> 0x38) + (char)(uVar20 >> 0x38);
            uVar20 = CONCAT17(cVar27,CONCAT16(cVar26,CONCAT15(cVar25,CONCAT14(cVar24,CONCAT13(cVar23
                                                  ,CONCAT12(cVar22,CONCAT11(cVar21,cVar18)))))));
            cVar28 = (char)uVar56 + (char)uVar29;
            cVar30 = (char)((ulong)uVar56 >> 8) + (char)((ulong)uVar29 >> 8);
            cVar31 = (char)((ulong)uVar56 >> 0x10) + (char)((ulong)uVar29 >> 0x10);
            cVar32 = (char)((ulong)uVar56 >> 0x18) + (char)((ulong)uVar29 >> 0x18);
            cVar33 = (char)((ulong)uVar56 >> 0x20) + (char)((ulong)uVar29 >> 0x20);
            cVar34 = (char)((ulong)uVar56 >> 0x28) + (char)((ulong)uVar29 >> 0x28);
            cVar35 = (char)((ulong)uVar56 >> 0x30) + (char)((ulong)uVar29 >> 0x30);
            cVar36 = (char)((ulong)uVar56 >> 0x38) + (char)((ulong)uVar29 >> 0x38);
            uVar29 = CONCAT17(cVar36,CONCAT16(cVar35,CONCAT15(cVar34,CONCAT14(cVar33,CONCAT13(cVar32
                                                  ,CONCAT12(cVar31,CONCAT11(cVar30,cVar28)))))));
            cVar37 = (char)uVar57 + (char)uVar38;
            cVar39 = (char)((ulong)uVar57 >> 8) + (char)((ulong)uVar38 >> 8);
            cVar40 = (char)((ulong)uVar57 >> 0x10) + (char)((ulong)uVar38 >> 0x10);
            cVar41 = (char)((ulong)uVar57 >> 0x18) + (char)((ulong)uVar38 >> 0x18);
            cVar42 = (char)((ulong)uVar57 >> 0x20) + (char)((ulong)uVar38 >> 0x20);
            cVar43 = (char)((ulong)uVar57 >> 0x28) + (char)((ulong)uVar38 >> 0x28);
            cVar44 = (char)((ulong)uVar57 >> 0x30) + (char)((ulong)uVar38 >> 0x30);
            cVar45 = (char)((ulong)uVar57 >> 0x38) + (char)((ulong)uVar38 >> 0x38);
            uVar38 = CONCAT17(cVar45,CONCAT16(cVar44,CONCAT15(cVar43,CONCAT14(cVar42,CONCAT13(cVar41
                                                  ,CONCAT12(cVar40,CONCAT11(cVar39,cVar37)))))));
            cVar46 = (char)uVar58 + (char)uVar47;
            cVar48 = (char)((ulong)uVar58 >> 8) + (char)((ulong)uVar47 >> 8);
            cVar49 = (char)((ulong)uVar58 >> 0x10) + (char)((ulong)uVar47 >> 0x10);
            cVar50 = (char)((ulong)uVar58 >> 0x18) + (char)((ulong)uVar47 >> 0x18);
            cVar51 = (char)((ulong)uVar58 >> 0x20) + (char)((ulong)uVar47 >> 0x20);
            cVar52 = (char)((ulong)uVar58 >> 0x28) + (char)((ulong)uVar47 >> 0x28);
            cVar53 = (char)((ulong)uVar58 >> 0x30) + (char)((ulong)uVar47 >> 0x30);
            cVar54 = (char)((ulong)uVar58 >> 0x38) + (char)((ulong)uVar47 >> 0x38);
            uVar47 = CONCAT17(cVar54,CONCAT16(cVar53,CONCAT15(cVar52,CONCAT14(cVar51,CONCAT13(cVar50
                                                  ,CONCAT12(cVar49,CONCAT11(cVar48,cVar46)))))));
          } while (uVar14 != 0);
          bVar19 = cVar37 + cVar18 + cVar39 + cVar21 + cVar40 + cVar22 + cVar41 + cVar23 +
                   cVar42 + cVar24 + cVar43 + cVar25 + cVar44 + cVar26 + cVar45 + cVar27 +
                   cVar46 + cVar28 + cVar48 + cVar30 + cVar49 + cVar31 + cVar50 + cVar32 +
                   cVar51 + cVar33 + cVar52 + cVar34 + cVar53 + cVar35 + cVar54 + cVar36;
          if (uVar13 == uVar15) goto LAB_00969c14;
        }
        lVar7 = (long)iVar4 - uVar11;
        pcVar8 = (char *)(lVar10 + uVar11 + lVar12 * lVar17);
        do {
          lVar7 = lVar7 + -1;
          bVar19 = *pcVar8 + bVar19;
          pcVar8 = pcVar8 + 1;
        } while (lVar7 != 0);
      }
    }
    else {
      lVar10 = *(long *)(param_1 + 0x48);
      if (lVar10 != 0) {
        lVar12 = *(long *)(param_1 + 0x38);
        bVar19 = *(byte *)(lVar12 + (iVar4 - iVar1));
        if (1 < lVar10) {
          lVar7 = *(long *)(param_1 + 0x40);
          uVar13 = lVar10 - 1;
          if (uVar13 < 0x20) {
            uVar14 = 1;
          }
          else {
            uVar14 = 1;
            if (lVar7 == 1) {
              uVar29 = 0;
              uVar20 = (ulong)bVar19;
              uVar15 = uVar13 & 0xffffffffffffffe0;
              uVar14 = uVar15 | 1;
              puVar5 = (undefined8 *)(lVar12 + (lVar17 - iVar1) + 0x11);
              uVar38 = 0;
              uVar47 = 0;
              uVar11 = uVar15;
              do {
                uVar56 = puVar5[-1];
                uVar55 = puVar5[-2];
                uVar58 = puVar5[1];
                uVar57 = *puVar5;
                uVar11 = uVar11 - 0x20;
                puVar5 = puVar5 + 4;
                cVar18 = (char)uVar55 + (char)uVar20;
                cVar21 = (char)((ulong)uVar55 >> 8) + (char)(uVar20 >> 8);
                cVar22 = (char)((ulong)uVar55 >> 0x10) + (char)(uVar20 >> 0x10);
                cVar23 = (char)((ulong)uVar55 >> 0x18) + (char)(uVar20 >> 0x18);
                cVar24 = (char)((ulong)uVar55 >> 0x20) + (char)(uVar20 >> 0x20);
                cVar25 = (char)((ulong)uVar55 >> 0x28) + (char)(uVar20 >> 0x28);
                cVar26 = (char)((ulong)uVar55 >> 0x30) + (char)(uVar20 >> 0x30);
                cVar27 = (char)((ulong)uVar55 >> 0x38) + (char)(uVar20 >> 0x38);
                uVar20 = CONCAT17(cVar27,CONCAT16(cVar26,CONCAT15(cVar25,CONCAT14(cVar24,CONCAT13(
                                                  cVar23,CONCAT12(cVar22,CONCAT11(cVar21,cVar18)))))
                                                 ));
                cVar28 = (char)uVar56 + (char)uVar29;
                cVar30 = (char)((ulong)uVar56 >> 8) + (char)((ulong)uVar29 >> 8);
                cVar31 = (char)((ulong)uVar56 >> 0x10) + (char)((ulong)uVar29 >> 0x10);
                cVar32 = (char)((ulong)uVar56 >> 0x18) + (char)((ulong)uVar29 >> 0x18);
                cVar33 = (char)((ulong)uVar56 >> 0x20) + (char)((ulong)uVar29 >> 0x20);
                cVar34 = (char)((ulong)uVar56 >> 0x28) + (char)((ulong)uVar29 >> 0x28);
                cVar35 = (char)((ulong)uVar56 >> 0x30) + (char)((ulong)uVar29 >> 0x30);
                cVar36 = (char)((ulong)uVar56 >> 0x38) + (char)((ulong)uVar29 >> 0x38);
                uVar29 = CONCAT17(cVar36,CONCAT16(cVar35,CONCAT15(cVar34,CONCAT14(cVar33,CONCAT13(
                                                  cVar32,CONCAT12(cVar31,CONCAT11(cVar30,cVar28)))))
                                                 ));
                cVar37 = (char)uVar57 + (char)uVar38;
                cVar39 = (char)((ulong)uVar57 >> 8) + (char)((ulong)uVar38 >> 8);
                cVar40 = (char)((ulong)uVar57 >> 0x10) + (char)((ulong)uVar38 >> 0x10);
                cVar41 = (char)((ulong)uVar57 >> 0x18) + (char)((ulong)uVar38 >> 0x18);
                cVar42 = (char)((ulong)uVar57 >> 0x20) + (char)((ulong)uVar38 >> 0x20);
                cVar43 = (char)((ulong)uVar57 >> 0x28) + (char)((ulong)uVar38 >> 0x28);
                cVar44 = (char)((ulong)uVar57 >> 0x30) + (char)((ulong)uVar38 >> 0x30);
                cVar45 = (char)((ulong)uVar57 >> 0x38) + (char)((ulong)uVar38 >> 0x38);
                uVar38 = CONCAT17(cVar45,CONCAT16(cVar44,CONCAT15(cVar43,CONCAT14(cVar42,CONCAT13(
                                                  cVar41,CONCAT12(cVar40,CONCAT11(cVar39,cVar37)))))
                                                 ));
                cVar46 = (char)uVar58 + (char)uVar47;
                cVar48 = (char)((ulong)uVar58 >> 8) + (char)((ulong)uVar47 >> 8);
                cVar49 = (char)((ulong)uVar58 >> 0x10) + (char)((ulong)uVar47 >> 0x10);
                cVar50 = (char)((ulong)uVar58 >> 0x18) + (char)((ulong)uVar47 >> 0x18);
                cVar51 = (char)((ulong)uVar58 >> 0x20) + (char)((ulong)uVar47 >> 0x20);
                cVar52 = (char)((ulong)uVar58 >> 0x28) + (char)((ulong)uVar47 >> 0x28);
                cVar53 = (char)((ulong)uVar58 >> 0x30) + (char)((ulong)uVar47 >> 0x30);
                cVar54 = (char)((ulong)uVar58 >> 0x38) + (char)((ulong)uVar47 >> 0x38);
                uVar47 = CONCAT17(cVar54,CONCAT16(cVar53,CONCAT15(cVar52,CONCAT14(cVar51,CONCAT13(
                                                  cVar50,CONCAT12(cVar49,CONCAT11(cVar48,cVar46)))))
                                                 ));
              } while (uVar11 != 0);
              bVar19 = cVar37 + cVar18 + cVar39 + cVar21 + cVar40 + cVar22 + cVar41 + cVar23 +
                       cVar42 + cVar24 + cVar43 + cVar25 + cVar44 + cVar26 + cVar45 + cVar27 +
                       cVar46 + cVar28 + cVar48 + cVar30 + cVar49 + cVar31 + cVar50 + cVar32 +
                       cVar51 + cVar33 + cVar52 + cVar34 + cVar53 + cVar35 + cVar54 + cVar36;
              if (uVar13 == uVar15) goto LAB_00969c14;
            }
          }
          lVar10 = lVar10 - uVar14;
          pcVar8 = (char *)(lVar12 + ((lVar17 + uVar14 * lVar7) - (long)iVar1));
          do {
            cVar18 = *pcVar8;
            lVar10 = lVar10 + -1;
            pcVar8 = pcVar8 + lVar7;
            bVar19 = cVar18 + bVar19;
          } while (lVar10 != 0);
        }
        goto LAB_00969c14;
      }
LAB_00969b78:
      bVar19 = 0;
    }
LAB_00969c14:
    iVar4 = ((uint)bVar19 - iVar2) + (param_2 & 0xff);
    if (iVar4 < 1) {
      *(undefined1 *)(*(long *)(param_1 + 0x60) + lVar17) = 0;
      plVar6 = (long *)plVar16[1];
      if ((long *)plVar16[1] != (long *)0x0) goto LAB_00969c60;
LAB_00969c70:
      plVar6 = plVar16 + 2;
      plVar9 = (long *)*plVar6;
      if ((long *)*plVar9 != plVar16) {
        do {
          lVar17 = *plVar6;
          plVar6 = (long *)(lVar17 + 0x10);
          plVar9 = (long *)*plVar6;
        } while (*plVar9 != lVar17);
      }
    }
    else {
      if (*(int *)(param_1 + 8) < iVar4) {
        iVar4 = *(int *)(param_1 + 8);
      }
      *(char *)(*(long *)(param_1 + 0x60) + lVar17) = (char)iVar4;
      plVar6 = (long *)plVar16[1];
      if ((long *)plVar16[1] == (long *)0x0) goto LAB_00969c70;
LAB_00969c60:
      do {
        plVar9 = plVar6;
        plVar6 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
    plVar16 = plVar9;
    if (plVar9 == (long *)(param_1 + 0xf8)) {
      return;
    }
  } while( true );
}


// ==== 00969e98  FUN_00969e98  size=248

void FUN_00969e98(long *param_1)

{
  if (param_1[2] * param_1[1] != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 + -8));
    }
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_1[5] * param_1[4] != 0) {
    if (param_1[3] != 0) {
      free(*(void **)(param_1[3] + -8));
    }
    param_1[3] = 0;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_1[7] != 0) {
    if (param_1[6] != 0) {
      free(*(void **)(param_1[6] + -8));
    }
    param_1[6] = 0;
  }
  param_1[7] = 0;
  if (param_1[9] != 0) {
    if (param_1[8] != 0) {
      free(*(void **)(param_1[8] + -8));
    }
    param_1[8] = 0;
  }
  param_1[9] = 0;
  if (param_1[0xb] != 0) {
    if (param_1[10] != 0) {
      free(*(void **)(param_1[10] + -8));
    }
    param_1[10] = 0;
  }
  param_1[0xb] = 0;
  if (param_1[0xd] != 0) {
    if (param_1[0xc] != 0) {
      free(*(void **)(param_1[0xc] + -8));
    }
    param_1[0xc] = 0;
  }
  param_1[0xd] = 0;
  param_1[0xf] = param_1[0xe];
  return;
}


// ==== 00969f90  FUN_00969f90  size=280

undefined8 * FUN_00969f90(long *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  
  plVar6 = param_1 + 1;
  plVar7 = (long *)*plVar6;
  plVar9 = plVar6;
  if (plVar7 != (long *)0x0) {
    iVar1 = *param_2;
    plVar6 = param_1 + 1;
    do {
      while( true ) {
        plVar8 = plVar7;
        iVar2 = (int)plVar8[4];
        bVar3 = (uint)param_2[1] < *(uint *)((long)plVar8 + 0x24);
        if (iVar1 != iVar2) {
          bVar3 = iVar1 < iVar2;
        }
        plVar9 = plVar8;
        if (!bVar3) break;
        plVar6 = plVar8;
        plVar7 = (long *)*plVar8;
        if ((long *)*plVar8 == (long *)0x0) {
          puVar5 = (undefined8 *)*plVar8;
          goto joined_r0x0096a028;
        }
      }
      bVar3 = *(uint *)((long)plVar8 + 0x24) < (uint)param_2[1];
      if (iVar1 != iVar2) {
        bVar3 = iVar2 < iVar1;
      }
      if (!bVar3) break;
      plVar6 = plVar8 + 1;
      plVar7 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
  }
  puVar5 = (undefined8 *)*plVar6;
  plVar8 = plVar6;
joined_r0x0096a028:
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
    uVar10 = *(undefined8 *)param_2;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[5] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = plVar9;
    puVar5[4] = uVar10;
    *plVar8 = (long)puVar5;
    puVar4 = puVar5;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar4 = (undefined8 *)*plVar8;
    }
    FUN_0068b434(param_1[1],puVar4);
    param_1[2] = param_1[2] + 1;
  }
  return puVar5 + 5;
}


