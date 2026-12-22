// module-slam part 220 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015bd3b4  FUN_015bd3b4  [none]
//   015bd5cc  FUN_015bd5cc  [none]
//   015bd6f8  FUN_015bd6f8  [none]
//   015bdc74  FUN_015bdc74  [none]
//   015be27c  FUN_015be27c  [none]
//   015be400  FUN_015be400  [none]
//   015be77c  FUN_015be77c  [none]
//   015befd8  FUN_015befd8  [none]
//   015bf228  FUN_015bf228  [none]
//   015bf444  FUN_015bf444  [none]
//   015bf5e4  FUN_015bf5e4  [none]
//   015bf838  FUN_015bf838  [none]
//   015bf9f4  FUN_015bf9f4  [none]
//   015bfbac  FUN_015bfbac  [none]
//   015bfd60  FUN_015bfd60  [none]
//   015bff4c  FUN_015bff4c  [none]
//   015c018c  FUN_015c018c  [none]
//   015c02b4  FUN_015c02b4  [none]
//   015c03c4  FUN_015c03c4  [none]
//   015c0430  FUN_015c0430  [none]
//   015c05b8  FUN_015c05b8  [none]
//   015c0a30  FUN_015c0a30  [none]
//   015c1038  FUN_015c1038  [none]
//   015c16bc  FUN_015c16bc  [none]
//   015c17f8  FUN_015c17f8  [none]
//   015c1920  FUN_015c1920  [none]
//   015c19b0  FUN_015c19b0  [none]
//   015c1b88  FUN_015c1b88  [none]
//   015c1e20  FUN_015c1e20  [none]
//   015c1ffc  FUN_015c1ffc  [none]
//   015c211c  FUN_015c211c  [none]
//   015c21e4  FUN_015c21e4  [none]
//   015c220c  FUN_015c220c  [none]
//   015c242c  FUN_015c242c  [none]
//   015c2554  FUN_015c2554  [none]
//   015c2664  FUN_015c2664  [none]
//   015c26d0  FUN_015c26d0  [none]
//   015c285c  FUN_015c285c  [none]
//   015c2ea8  FUN_015c2ea8  [none]
//   015c30e0  FUN_015c30e0  [none]
//   015c3224  FUN_015c3224  [none]
//   015c324c  FUN_015c324c  [none]
//   015c3278  FUN_015c3278  [none]
//   015c32b0  FUN_015c32b0  [none]
//   015c33cc  FUN_015c33cc  [none]
//   015c33dc  FUN_015c33dc  [none]
//   015c34c0  FUN_015c34c0  [none]
//   015c35f8  FUN_015c35f8  [none]
//   015c3620  FUN_015c3620  [none]
//   015c3b58  FUN_015c3b58  [none]
//   015c413c  FUN_015c413c  [none]
//   015c4288  FUN_015c4288  [none]
//   015c42e0  FUN_015c42e0  [none]

// ==== 015bd3b4  FUN_015bd3b4  size=512

void FUN_015bd3b4(undefined8 *param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 auStack_1e8 [320];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  *param_1 = 0;
  param_1[1] = 0;
  puVar2 = PTR_DAT_0199b178;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar3 = PTR_DAT_0199b180;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[2] = puVar2;
  puVar2 = PTR_DAT_0199b188;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[6] = puVar3;
  puVar3 = PTR_DAT_0199b1d0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[10] = puVar2;
  puVar2 = PTR_DAT_0199b190;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0xe] = puVar3;
  puVar3 = PTR_DAT_0199b1e0;
  param_1[0x1d] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  param_1[0x23] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)(param_1 + 7) = 1;
  *(undefined1 *)(param_1 + 0xb) = 1;
  *(undefined1 *)(param_1 + 0xf) = 1;
  param_1[0x12] = puVar2;
  *(undefined1 *)(param_1 + 0x13) = 1;
  param_1[0x16] = puVar3;
  *(undefined1 *)(param_1 + 0x17) = 1;
  local_70 = *(long *)(param_4 + 0x30);
  __memcpy_chk(&local_a0,param_4,local_70 << 3,0x38);
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
                    /* try { // try from 015bd494 to 015bd4a3 has its CatchHandler @ 015bd5b4 */
  FUN_015bd5cc(auStack_1e8,param_2,&local_a0);
  FUN_015be27c(param_1,auStack_1e8);
  uVar4 = local_a8;
  lVar5 = param_1[0x28];
  local_a8 = 0;
  param_1[0x28] = uVar4;
  if (lVar5 != 0) {
    uStack_58 = *(undefined8 *)(lVar5 + -0x10);
    local_60 = *(undefined8 *)(lVar5 + -0x18);
    local_50 = *(undefined8 *)(lVar5 + -8);
    lVar5 = *(long *)(lVar5 + -0x28);
    puVar6 = &local_60;
    do {
      puVar7 = (undefined8 *)puVar6[2];
                    /* try { // try from 015bd4e4 to 015bd4f3 has its CatchHandler @ 015bd5c8 */
      uVar4 = FUN_007f0050(lVar5 + 8);
      FUN_016f194c(uVar4,puVar6);
      puVar6 = puVar7;
    } while (puVar7 != (undefined8 *)0x0);
  }
  FUN_00bf5850(auStack_1e8);
  uVar8 = *(undefined8 *)(param_3 + 0x40);
  uVar4 = *(undefined8 *)(param_3 + 0x50);
  uVar1 = *(undefined1 *)(param_3 + 0x58);
  param_1[1] = *(undefined8 *)(param_3 + 0x48);
  *param_1 = uVar8;
  param_1[2] = uVar4;
  *(undefined1 *)(param_1 + 3) = uVar1;
  uVar8 = *(undefined8 *)(param_3 + 0x60);
  uVar4 = *(undefined8 *)(param_3 + 0x70);
  uVar1 = *(undefined1 *)(param_3 + 0x78);
  param_1[5] = *(undefined8 *)(param_3 + 0x68);
  param_1[4] = uVar8;
  param_1[6] = uVar4;
  *(undefined1 *)(param_1 + 7) = uVar1;
  uVar8 = *(undefined8 *)(param_3 + 0x88);
  uVar4 = *(undefined8 *)(param_3 + 0x80);
  uVar1 = *(undefined1 *)(param_3 + 0x98);
  param_1[10] = *(undefined8 *)(param_3 + 0x90);
  param_1[9] = uVar8;
  param_1[8] = uVar4;
  *(undefined1 *)(param_1 + 0xb) = uVar1;
  uVar8 = *(undefined8 *)(param_3 + 0x670);
  uVar4 = *(undefined8 *)(param_3 + 0x680);
  uVar1 = *(undefined1 *)(param_3 + 0x688);
  param_1[0xd] = *(undefined8 *)(param_3 + 0x678);
  param_1[0xc] = uVar8;
  param_1[0xe] = uVar4;
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  uVar8 = *(undefined8 *)(param_3 + 0xa8);
  uVar4 = *(undefined8 *)(param_3 + 0xa0);
  uVar1 = *(undefined1 *)(param_3 + 0xb8);
  param_1[0x12] = *(undefined8 *)(param_3 + 0xb0);
  param_1[0x11] = uVar8;
  param_1[0x10] = uVar4;
  *(undefined1 *)(param_1 + 0x13) = uVar1;
  uVar8 = *(undefined8 *)(param_3 + 0x6d8);
  uVar4 = *(undefined8 *)(param_3 + 0x6e8);
  uVar1 = *(undefined1 *)(param_3 + 0x6f0);
  param_1[0x15] = *(undefined8 *)(param_3 + 0x6e0);
  param_1[0x14] = uVar8;
  param_1[0x16] = uVar4;
  *(undefined1 *)(param_1 + 0x17) = uVar1;
  return;
}


// ==== 015bd5cc  FUN_015bd5cc  size=208

void FUN_015bd5cc(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  puVar1 = PTR_DAT_0199b178;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = puVar1;
  puVar1 = PTR_DAT_0199b180;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = puVar1;
  puVar1 = PTR_DAT_0199b188;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[10] = puVar1;
  puVar1 = PTR_DAT_0199b1d0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = puVar1;
  puVar1 = PTR_DAT_0199b190;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x12] = puVar1;
  puVar1 = PTR_DAT_0199b1e0;
  param_1[0x1d] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  param_1[0x23] = 0;
  param_1[0x16] = puVar1;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)(param_1 + 7) = 1;
  *(undefined1 *)(param_1 + 0xb) = 1;
  *(undefined1 *)(param_1 + 0xf) = 1;
  *(undefined1 *)(param_1 + 0x13) = 1;
  *(undefined1 *)(param_1 + 0x17) = 1;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
                    /* try { // try from 015bd674 to 015bd687 has its CatchHandler @ 015bd69c */
  FUN_015bf228(param_2,param_3,param_1,param_1 + 0x28);
  return;
}


// ==== 015bd6f8  FUN_015bd6f8  size=1292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015bd6f8(long param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_1008 [4];
  undefined8 local_fe8;
  undefined8 local_fd8;
  undefined8 local_fc8;
  long local_f88;
  undefined8 local_f80;
  undefined8 uStack_f78;
  undefined8 local_f70;
  undefined8 local_f60;
  undefined2 local_f58;
  undefined1 local_f56;
  undefined4 local_f54;
  undefined4 uStack_f50;
  undefined4 local_f4c;
  undefined8 local_f48;
  undefined8 uStack_f40;
  undefined *local_f38;
  undefined1 local_f30;
  undefined8 local_f28;
  undefined8 uStack_f20;
  undefined *local_f18;
  undefined1 local_f10;
  undefined8 local_f08;
  undefined8 uStack_f00;
  undefined *local_ef8;
  undefined1 local_ef0;
  undefined8 local_ee8;
  undefined8 uStack_ee0;
  undefined *local_ed8;
  undefined1 local_ed0;
  undefined8 local_c00;
  undefined8 local_b70;
  undefined8 local_6e0;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined *local_6c0;
  undefined1 local_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 local_6a0;
  undefined4 local_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined5 uStack_638;
  undefined3 local_633;
  undefined5 uStack_630;
  undefined8 uStack_62b;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined4 local_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined *local_5d0;
  undefined1 local_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined *local_5b0;
  undefined1 local_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined *local_590;
  undefined1 local_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined *local_570;
  undefined1 local_568;
  undefined8 local_560;
  undefined4 local_550;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined4 local_528;
  undefined4 local_520;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined4 local_4f8;
  undefined4 local_4f0;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined4 local_4c8;
  undefined4 local_4c0;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined4 local_498;
  undefined4 local_490;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined4 local_468;
  undefined4 local_460;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined4 local_438;
  undefined4 local_430;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined4 local_408;
  undefined4 local_400;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined4 local_3d8;
  undefined4 local_3d0;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined4 local_3a8;
  undefined4 local_3a0;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined4 local_378;
  undefined4 local_370;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined4 local_348;
  undefined4 local_340;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined4 local_318;
  undefined4 local_310;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined4 local_2e8;
  undefined4 local_2e0;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined4 local_2b8;
  undefined4 local_2b0;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined4 local_288;
  undefined4 local_280;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined4 local_258;
  undefined4 local_250;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined4 local_228;
  undefined4 local_220;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined4 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined4 local_190;
  undefined1 local_18c;
  undefined4 local_188;
  undefined1 local_184;
  undefined4 local_180;
  undefined1 local_17c;
  undefined4 local_178;
  undefined1 local_174;
  undefined4 local_170;
  undefined1 local_16c;
  undefined4 local_168;
  undefined1 local_164;
  undefined4 local_160;
  undefined1 local_15c;
  undefined4 local_158;
  undefined1 local_154;
  undefined4 local_150;
  undefined1 local_14c;
  undefined4 local_148;
  undefined1 local_144;
  undefined4 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined *local_128;
  undefined1 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined *local_108;
  undefined1 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined *local_e8;
  undefined1 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined *local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined *local_a8;
  undefined1 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined *local_88;
  undefined1 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_68;
  undefined1 local_60;
  undefined8 local_58 [2];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_015be400(param_1);
  *(undefined8 *)(param_1 + 0xf08) = 0;
  local_f88 = *(long *)(param_4 + 0x80);
  __memcpy_chk(local_1008,param_4,local_f88 << 3,0x88);
  local_fd8 = 0;
  local_fc8 = 0;
  local_1008[0] = 0;
  local_fe8 = 0;
  local_f56 = 0;
  local_f54 = 0;
  uStack_f50 = 0;
  local_f60 = 0xffffffffffffffff;
  local_f58 = 2;
  local_f4c = 0xbf800000;
  uStack_f40 = 0;
  local_f48 = 0;
  local_f38 = PTR_DAT_0199b188;
  local_f30 = 1;
  uStack_f20 = 0;
  local_f28 = 0;
  local_f18 = PTR_DAT_019a6410;
  local_f10 = 1;
  uStack_f00 = 0;
  local_f08 = 0;
  local_ef8 = PTR_DAT_0199b188;
  local_ef0 = 1;
  uStack_ee0 = 0;
  local_ee8 = 0;
  local_ed8 = PTR_DAT_0199b178;
  local_ed0 = 1;
  local_c00 = 0;
  local_b70 = 0;
  local_6e0 = 0;
  uStack_6c8 = 0;
  local_6d0 = 0;
  local_6c0 = PTR_DAT_0199b1c8;
  local_6b8 = 1;
  uStack_6a8 = _UNK_00415c78;
  local_6b0 = _DAT_00415c70;
  local_6a0 = 0;
  local_698 = 0;
  uStack_62b = 0;
  uStack_630 = 0;
  uStack_618 = 0x7fc000007fc00000;
  local_620 = 0x7fc000007fc00000;
  uStack_688 = 0;
  local_690 = 0;
  uStack_678 = 0;
  local_680 = 0;
  uStack_668 = 0;
  local_670 = 0;
  uStack_658 = 0;
  local_660 = 0;
  uStack_648 = 0;
  local_650 = 0;
  uStack_638 = 0;
  local_633 = 0;
  uStack_640 = 0;
  local_610 = 0x7fc000007fc00000;
  uStack_5f8 = _UNK_00415c78;
  local_600 = _DAT_00415c70;
  local_5f0 = 0;
  local_5e8 = 0;
  uStack_5d8 = 0;
  local_5e0 = 0;
  local_5d0 = PTR_DAT_019a6418;
  local_5c8 = 1;
  uStack_5b8 = 0;
  local_5c0 = 0;
  local_5b0 = PTR_DAT_0199b1b8;
  local_5a8 = 1;
  uStack_598 = 0;
  local_5a0 = 0;
  local_590 = PTR_DAT_0199b1c0;
  local_588 = 1;
  uStack_578 = 0;
  local_580 = 0;
  local_570 = PTR_DAT_0199b1a0;
  local_568 = 1;
  local_560 = 0;
  local_550 = 0xffffffff;
  uStack_538 = _UNK_00415c78;
  local_540 = _DAT_00415c70;
  local_530 = 0;
  local_528 = 0;
  local_520 = 0xffffffff;
  uStack_508 = _UNK_00415c78;
  local_510 = _DAT_00415c70;
  local_500 = 0;
  local_4f8 = 0;
  local_4f0 = 0xffffffff;
  uStack_4d8 = _UNK_00415c78;
  local_4e0 = _DAT_00415c70;
  local_4d0 = 0;
  local_4c8 = 0;
  local_4c0 = 0xffffffff;
  uStack_4a8 = _UNK_00415c78;
  local_4b0 = _DAT_00415c70;
  local_4a0 = 0;
  local_498 = 0;
  local_490 = 0xffffffff;
  uStack_478 = _UNK_00415c78;
  local_480 = _DAT_00415c70;
  local_470 = 0;
  local_468 = 0;
  local_460 = 0xffffffff;
  uStack_448 = _UNK_00415c78;
  local_450 = _DAT_00415c70;
  local_440 = 0;
  local_438 = 0;
  local_430 = 0xffffffff;
  uStack_418 = _UNK_00415c78;
  local_420 = _DAT_00415c70;
  local_410 = 0;
  local_408 = 0;
  local_400 = 0xffffffff;
  uStack_3e8 = _UNK_00415c78;
  local_3f0 = _DAT_00415c70;
  local_3e0 = 0;
  local_3d8 = 0;
  local_3d0 = 0xffffffff;
  uStack_3b8 = _UNK_00415c78;
  local_3c0 = _DAT_00415c70;
  local_3b0 = 0;
  local_3a8 = 0;
  local_3a0 = 0xffffffff;
  uStack_388 = _UNK_00415c78;
  local_390 = _DAT_00415c70;
  local_380 = 0;
  local_378 = 0;
  local_370 = 0xffffffff;
  uStack_358 = _UNK_00415c78;
  local_360 = _DAT_00415c70;
  local_350 = 0;
  local_348 = 0;
  local_340 = 0xffffffff;
  uStack_328 = _UNK_00415c78;
  local_330 = _DAT_00415c70;
  local_320 = 0;
  local_318 = 0;
  local_310 = 0xffffffff;
  uStack_2f8 = _UNK_00415c78;
  local_300 = _DAT_00415c70;
  local_2f0 = 0;
  local_2e8 = 0;
  local_2e0 = 0xffffffff;
  uStack_2c8 = _UNK_00415c78;
  local_2d0 = _DAT_00415c70;
  local_2c0 = 0;
  local_2b8 = 0;
  local_2b0 = 0xffffffff;
  uStack_298 = _UNK_00415c78;
  local_2a0 = _DAT_00415c70;
  local_290 = 0;
  local_288 = 0;
  local_280 = 0xffffffff;
  uStack_268 = _UNK_00415c78;
  local_270 = _DAT_00415c70;
  local_260 = 0;
  local_258 = 0;
  local_250 = 0xffffffff;
  uStack_238 = _UNK_00415c78;
  local_240 = _DAT_00415c70;
  local_230 = 0;
  local_228 = 0;
  local_220 = 0xffffffff;
  uStack_208 = _UNK_00415c78;
  local_210 = _DAT_00415c70;
  local_200 = 0;
  local_1f8 = 0;
  local_1f0 = 0xffffffff;
  uStack_1d8 = _UNK_00415c78;
  local_1e0 = _DAT_00415c70;
  local_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = 0xffffffff;
  uStack_1a8 = _UNK_00415c78;
  local_1b0 = _DAT_00415c70;
  local_190 = 0xffffffff;
  local_188 = 0xffffffff;
  local_180 = 0xffffffff;
  local_178 = 0xffffffff;
  local_170 = 0xffffffff;
  local_168 = 0xffffffff;
  local_160 = 0xffffffff;
  local_158 = 0xffffffff;
  local_150 = 0xffffffff;
  local_148 = 0xffffffff;
  local_1a0 = 0;
  local_198 = 0;
  local_18c = 0;
  local_184 = 0;
  local_17c = 0;
  local_174 = 0;
  local_16c = 0;
  local_164 = 0;
  local_15c = 0;
  local_154 = 0;
  local_14c = 0;
  local_144 = 0;
  local_140 = 0;
  local_128 = PTR_DAT_019a6420;
  uStack_130 = 0;
  local_138 = 0;
  local_120 = 1;
  uStack_110 = 0;
  local_118 = 0;
  local_108 = PTR_DAT_019a6428;
  local_100 = 1;
  local_e8 = PTR_DAT_019a6428;
  uStack_f0 = 0;
  local_f8 = 0;
  local_e0 = 1;
  uStack_d0 = 0;
  local_d8 = 0;
  local_c8 = PTR_DAT_019a6430;
  local_c0 = 1;
  local_a8 = PTR_DAT_019a6430;
  uStack_b0 = 0;
  local_b8 = 0;
  local_a0 = 1;
  local_88 = PTR_DAT_0199b1a0;
  uStack_90 = 0;
  local_98 = 0;
  local_80 = 1;
  uStack_70 = 0;
  local_78 = 0;
  local_68 = PTR_DAT_0199b1e8;
  local_60 = 1;
  local_58[0] = 0;
                    /* try { // try from 015bdadc to 015bdaeb has its CatchHandler @ 015bdc14 */
  FUN_015bf5e4(param_2,local_1008,&local_f60,local_58);
                    /* try { // try from 015bdaec to 015bdaf7 has its CatchHandler @ 015bdc04 */
  FUN_015be77c(param_1,&local_f60);
  uVar3 = local_58[0];
  lVar4 = *(long *)(param_1 + 0xf08);
  local_58[0] = 0;
  *(undefined8 *)(param_1 + 0xf08) = uVar3;
  if (lVar4 != 0) {
    uStack_f78 = *(undefined8 *)(lVar4 + -0x10);
    local_f80 = *(undefined8 *)(lVar4 + -0x18);
    local_f70 = *(undefined8 *)(lVar4 + -8);
    lVar4 = *(long *)(lVar4 + -0x28);
    puVar5 = &local_f80;
    do {
      puVar6 = (undefined8 *)puVar5[2];
                    /* try { // try from 015bdb2c to 015bdb3b has its CatchHandler @ 015bdc70 */
      uVar3 = FUN_007f0050(lVar4 + 8);
      FUN_016f194c(uVar3,puVar5);
      puVar5 = puVar6;
    } while (puVar6 != (undefined8 *)0x0);
  }
  FUN_00bf5578(&local_f60);
  uVar8 = *(undefined8 *)(param_3 + 0x6c0);
  uVar7 = *(undefined8 *)(param_3 + 0x6b8);
  uVar3 = *(undefined8 *)(param_3 + 0x6c8);
  *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_3 + 0x6d0);
  *(undefined8 *)(param_1 + 0x20) = uVar8;
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  uVar7 = *(undefined8 *)(param_3 + 0x1d8);
  uVar3 = *(undefined8 *)(param_3 + 0x1d0);
  uVar1 = *(undefined1 *)(param_3 + 0x1e8);
  *(undefined8 *)(param_1 + 0x9b0) = *(undefined8 *)(param_3 + 0x1e0);
  *(undefined8 *)(param_1 + 0x9a8) = uVar7;
  *(undefined8 *)(param_1 + 0x9a0) = uVar3;
  *(undefined1 *)(param_1 + 0x9b8) = uVar1;
  uVar7 = *(undefined8 *)(param_3 + 0x1f0);
  uVar3 = *(undefined8 *)(param_3 + 0x200);
  uVar1 = *(undefined1 *)(param_3 + 0x208);
  *(undefined8 *)(param_1 + 0x9c8) = *(undefined8 *)(param_3 + 0x1f8);
  *(undefined8 *)(param_1 + 0x9c0) = uVar7;
  *(undefined8 *)(param_1 + 0x9d0) = uVar3;
  *(undefined1 *)(param_1 + 0x9d8) = uVar1;
  uVar7 = *(undefined8 *)(param_3 + 0x218);
  uVar3 = *(undefined8 *)(param_3 + 0x210);
  uVar1 = *(undefined1 *)(param_3 + 0x228);
  *(undefined8 *)(param_1 + 0x9f0) = *(undefined8 *)(param_3 + 0x220);
  *(undefined8 *)(param_1 + 0x9e8) = uVar7;
  *(undefined8 *)(param_1 + 0x9e0) = uVar3;
  *(undefined1 *)(param_1 + 0x9f8) = uVar1;
  uVar7 = *(undefined8 *)(param_3 + 0x650);
  uVar3 = *(undefined8 *)(param_3 + 0x660);
  uVar1 = *(undefined1 *)(param_3 + 0x668);
  *(undefined8 *)(param_1 + 0x898) = *(undefined8 *)(param_3 + 0x658);
  *(undefined8 *)(param_1 + 0x890) = uVar7;
  *(undefined8 *)(param_1 + 0x8a0) = uVar3;
  *(undefined1 *)(param_1 + 0x8a8) = uVar1;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015bdc74  FUN_015bdc74  size=1544

void FUN_015bdc74(undefined4 *param_1,undefined8 *param_2,undefined1 param_3,long param_4,
                 long param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_a90;
  undefined8 uStack_a88;
  undefined8 local_a80;
  undefined8 uStack_a78;
  undefined8 local_a70;
  undefined4 local_a68;
  undefined8 local_a64;
  undefined4 local_a5c;
  undefined8 local_a58;
  undefined4 local_a50;
  undefined8 local_a4c;
  undefined4 local_a44;
  undefined8 local_a40;
  undefined2 local_a38;
  undefined4 local_a30;
  undefined8 local_a20;
  undefined4 local_a18;
  undefined8 local_a14;
  undefined4 local_a0c;
  undefined8 local_a08;
  undefined4 local_a00;
  undefined8 local_9fc;
  undefined4 local_9f4;
  undefined8 local_9f0;
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  undefined8 uStack_9d8;
  undefined4 local_9d0;
  undefined8 local_9cc;
  undefined8 uStack_9c4;
  undefined8 uStack_9bc;
  undefined8 uStack_9b4;
  undefined4 local_9ac;
  undefined8 local_9a8;
  undefined8 uStack_9a0;
  undefined8 uStack_998;
  undefined8 uStack_990;
  undefined4 local_988;
  undefined8 local_984;
  undefined8 uStack_97c;
  undefined8 local_974;
  undefined8 local_96c;
  undefined8 uStack_964;
  undefined8 local_95c;
  undefined8 local_954;
  undefined8 uStack_94c;
  undefined8 local_944;
  undefined8 local_93c;
  undefined8 local_930;
  undefined8 uStack_928;
  undefined8 local_920;
  undefined4 local_918;
  undefined8 local_910;
  undefined4 local_908;
  undefined1 auStack_900 [324];
  undefined8 local_7bc;
  undefined8 uStack_7b4;
  undefined8 local_7ac;
  undefined8 uStack_7a4;
  undefined8 uStack_79c;
  undefined8 uStack_794;
  undefined4 local_78c;
  undefined1 auStack_788 [1800];
  undefined8 local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *(undefined4 *)(param_8 + 4) = *param_1;
  uVar5 = *param_2;
  *(undefined1 *)((long)param_8 + 0x39) = param_3;
  param_8[5] = uVar5;
  uVar5 = *(undefined8 *)(param_5 + 0x8b0);
  param_8[0x37] = *(undefined8 *)(param_5 + 0x8b8);
  param_8[0x36] = uVar5;
  *(undefined4 *)(param_8 + 0x38) = *(undefined4 *)(param_5 + 0x8c0);
  *(undefined4 *)((long)param_8 + 0x1c4) = *(undefined4 *)(param_5 + 0x8c4);
  *(undefined4 *)(param_8 + 0x39) = *(undefined4 *)(param_5 + 0x8c8);
  *(undefined4 *)((long)param_8 + 0x18c) = *(undefined4 *)(param_5 + 0x8d0);
  *(undefined4 *)(param_8 + 0x32) = *(undefined4 *)(param_5 + 0x8d4);
  *(undefined4 *)((long)param_8 + 0x194) = *(undefined4 *)(param_5 + 0x8d8);
  *(undefined4 *)(param_8 + 0x33) = *(undefined4 *)(param_5 + 0x900);
  *(undefined4 *)((long)param_8 + 0x19c) = *(undefined4 *)(param_5 + 0x904);
  *(undefined4 *)(param_8 + 0x34) = *(undefined4 *)(param_5 + 0x908);
  *(undefined4 *)(param_8 + 0x28) = *(undefined4 *)(param_5 + 0x90c);
  *(undefined4 *)((long)param_8 + 0x144) = *(undefined4 *)(param_5 + 0x910);
  *(undefined4 *)(param_8 + 0x29) = *(undefined4 *)(param_5 + 0x914);
  *(undefined1 *)((long)param_8 + 0x14c) = *(undefined1 *)(param_5 + 0x93c);
  *(undefined4 *)(param_8 + 0x2a) = *(undefined4 *)(param_5 + 0x940);
  *(undefined4 *)((long)param_8 + 0x154) = *(undefined4 *)(param_5 + 0x944);
  *(undefined4 *)(param_8 + 0x2b) = *(undefined4 *)(param_5 + 0x948);
  *(undefined4 *)((long)param_8 + 0x15c) = *(undefined4 *)(param_5 + 0x94c);
  *(undefined4 *)(param_8 + 0x2c) = *(undefined4 *)(param_5 + 0x950);
  *(undefined4 *)((long)param_8 + 0x164) = *(undefined4 *)(param_5 + 0x954);
  uVar5 = *(undefined8 *)(param_5 + 0x918);
  param_8[0x2e] = *(undefined8 *)(param_5 + 0x920);
  param_8[0x2d] = uVar5;
  uVar5 = *(undefined8 *)(param_5 + 0x928);
  param_8[0x30] = *(undefined8 *)(param_5 + 0x930);
  param_8[0x2f] = uVar5;
  *(undefined4 *)(param_8 + 0x31) = *(undefined4 *)(param_5 + 0x938);
  *(undefined1 *)((long)param_8 + 0x3d) = *(undefined1 *)(param_5 + 10);
  *(undefined1 *)(param_8 + 7) = *(undefined1 *)(param_5 + 8);
  *(bool *)(param_8 + 0xd6) = **(long **)(param_4 + 0x90) != 0;
  uVar5 = *param_6;
  param_8[1] = param_6[1];
  *param_8 = uVar5;
  uVar5 = *param_7;
  param_8[3] = param_7[1];
  param_8[2] = uVar5;
  if (**(long **)(param_5 + 0x990) != 0) {
    lVar11 = 0;
    uVar12 = 0;
    do {
      FUN_0168ff70(&local_a90,*(long *)(param_5 + 0x980) + lVar11);
      lVar7 = *(long *)param_8[0x26];
      *(long *)param_8[0x26] = lVar7 + 1;
      puVar10 = (undefined8 *)(param_8[0x24] + lVar7 * 0xa20);
      puVar10[1] = uStack_a88;
      *puVar10 = local_a90;
      puVar10[3] = uStack_a78;
      puVar10[2] = local_a80;
      *(undefined4 *)(puVar10 + 5) = local_a68;
      puVar10[4] = local_a70;
      *(undefined4 *)((long)puVar10 + 0x34) = local_a5c;
      *(undefined8 *)((long)puVar10 + 0x2c) = local_a64;
      *(undefined4 *)(puVar10 + 8) = local_a50;
      puVar10[7] = local_a58;
      *(undefined4 *)((long)puVar10 + 0x4c) = local_a44;
      *(undefined8 *)((long)puVar10 + 0x44) = local_a4c;
      *(undefined2 *)(puVar10 + 0xb) = local_a38;
      puVar10[10] = local_a40;
      *(undefined4 *)(puVar10 + 0xc) = local_a30;
      puVar10[0xe] = local_a20;
      *(undefined4 *)(puVar10 + 0xf) = local_a18;
      *(undefined4 *)((long)puVar10 + 0x84) = local_a0c;
      *(undefined8 *)((long)puVar10 + 0x7c) = local_a14;
      *(undefined4 *)(puVar10 + 0x12) = local_a00;
      puVar10[0x11] = local_a08;
      *(undefined4 *)((long)puVar10 + 0x9c) = local_9f4;
      *(undefined8 *)((long)puVar10 + 0x94) = local_9fc;
      *(undefined4 *)(puVar10 + 0x18) = local_9d0;
      puVar10[0x15] = uStack_9e8;
      puVar10[0x14] = local_9f0;
      puVar10[0x17] = uStack_9d8;
      puVar10[0x16] = uStack_9e0;
      *(undefined4 *)((long)puVar10 + 0xe4) = local_9ac;
      *(undefined8 *)((long)puVar10 + 0xdc) = uStack_9b4;
      *(undefined8 *)((long)puVar10 + 0xd4) = uStack_9bc;
      *(undefined8 *)((long)puVar10 + 0xcc) = uStack_9c4;
      *(undefined8 *)((long)puVar10 + 0xc4) = local_9cc;
      *(undefined4 *)(puVar10 + 0x21) = local_988;
      puVar10[0x20] = uStack_990;
      puVar10[0x1f] = uStack_998;
      puVar10[0x1e] = uStack_9a0;
      puVar10[0x1d] = local_9a8;
      *(undefined8 *)((long)puVar10 + 0x11c) = local_974;
      *(undefined8 *)((long)puVar10 + 0x114) = uStack_97c;
      *(undefined8 *)((long)puVar10 + 0x10c) = local_984;
      *(undefined8 *)((long)puVar10 + 0x134) = local_95c;
      *(undefined8 *)((long)puVar10 + 300) = uStack_964;
      *(undefined8 *)((long)puVar10 + 0x124) = local_96c;
      *(undefined8 *)((long)puVar10 + 0x14c) = local_944;
      *(undefined8 *)((long)puVar10 + 0x144) = uStack_94c;
      *(undefined8 *)((long)puVar10 + 0x13c) = local_954;
      *(undefined8 *)((long)puVar10 + 0x154) = local_93c;
      puVar10[0x2d] = uStack_928;
      puVar10[0x2c] = local_930;
      *(undefined4 *)(puVar10 + 0x2f) = local_918;
      puVar10[0x2e] = local_920;
      *(undefined4 *)(puVar10 + 0x31) = local_908;
      puVar10[0x30] = local_910;
      memcpy(puVar10 + 0x32,auStack_900,0x144);
      *(undefined4 *)((long)puVar10 + 0x304) = local_78c;
      *(undefined8 *)((long)puVar10 + 0x2ec) = uStack_7a4;
      *(undefined8 *)((long)puVar10 + 0x2e4) = local_7ac;
      *(undefined8 *)((long)puVar10 + 0x2fc) = uStack_794;
      *(undefined8 *)((long)puVar10 + 0x2f4) = uStack_79c;
      *(undefined8 *)((long)puVar10 + 0x2dc) = uStack_7b4;
      *(undefined8 *)((long)puVar10 + 0x2d4) = local_7bc;
      memcpy(puVar10 + 0x61,auStack_788,0x708);
      uVar12 = uVar12 + 1;
      lVar11 = lVar11 + 0xc30;
      puVar10[0x142] = local_80;
    } while (uVar12 < **(ulong **)(param_5 + 0x990));
  }
  if ((*(ulong *)(param_5 + 0x3f0) & 0x7ffffffffffffff) != 0) {
    puVar10 = (undefined8 *)(param_5 + 0x370);
    puVar2 = puVar10 + *(ulong *)(param_5 + 0x3f0) * 4;
    do {
      lVar11 = *(long *)param_8[0x1e];
      *(long *)param_8[0x1e] = lVar11 + 1;
      uVar5 = *puVar10;
      puVar9 = (undefined8 *)(param_8[0x1c] + lVar11 * 0x20);
      puVar9[1] = puVar10[1];
      *puVar9 = uVar5;
      puVar1 = puVar10 + 3;
      uVar5 = puVar10[2];
      puVar10 = puVar10 + 4;
      *(undefined4 *)(puVar9 + 3) = *(undefined4 *)puVar1;
      puVar9[2] = uVar5;
    } while (puVar10 != puVar2);
  }
  if (*(long *)(param_5 + 0x360) * 0xb0 != 0) {
    puVar6 = (undefined4 *)(param_5 + 0xa0);
    puVar3 = puVar6 + *(long *)(param_5 + 0x360) * 0x2c;
    do {
      lVar11 = *(long *)param_8[0x1a];
      *(long *)param_8[0x1a] = lVar11 + 1;
      puVar8 = (undefined4 *)(param_8[0x18] + lVar11 * 0xb0);
      *puVar8 = *puVar6;
      uVar14 = *(undefined8 *)(puVar6 + 0xc);
      uVar13 = *(undefined8 *)(puVar6 + 0x12);
      uVar5 = *(undefined8 *)(puVar6 + 0x10);
      uVar18 = *(undefined8 *)(puVar6 + 6);
      uVar17 = *(undefined8 *)(puVar6 + 4);
      uVar16 = *(undefined8 *)(puVar6 + 10);
      uVar15 = *(undefined8 *)(puVar6 + 8);
      *(undefined8 *)(puVar8 + 0xe) = *(undefined8 *)(puVar6 + 0xe);
      *(undefined8 *)(puVar8 + 0xc) = uVar14;
      *(undefined8 *)(puVar8 + 0x12) = uVar13;
      *(undefined8 *)(puVar8 + 0x10) = uVar5;
      *(undefined8 *)(puVar8 + 6) = uVar18;
      *(undefined8 *)(puVar8 + 4) = uVar17;
      *(undefined8 *)(puVar8 + 10) = uVar16;
      *(undefined8 *)(puVar8 + 8) = uVar15;
      uVar14 = *(undefined8 *)(puVar6 + 0x1c);
      uVar13 = *(undefined8 *)(puVar6 + 0x22);
      uVar5 = *(undefined8 *)(puVar6 + 0x20);
      uVar18 = *(undefined8 *)(puVar6 + 0x16);
      uVar17 = *(undefined8 *)(puVar6 + 0x14);
      uVar16 = *(undefined8 *)(puVar6 + 0x1a);
      uVar15 = *(undefined8 *)(puVar6 + 0x18);
      *(undefined8 *)(puVar8 + 0x1e) = *(undefined8 *)(puVar6 + 0x1e);
      *(undefined8 *)(puVar8 + 0x1c) = uVar14;
      *(undefined8 *)(puVar8 + 0x22) = uVar13;
      *(undefined8 *)(puVar8 + 0x20) = uVar5;
      *(undefined8 *)(puVar8 + 0x16) = uVar18;
      *(undefined8 *)(puVar8 + 0x14) = uVar17;
      *(undefined8 *)(puVar8 + 0x1a) = uVar16;
      *(undefined8 *)(puVar8 + 0x18) = uVar15;
      *(undefined8 *)(puVar8 + 0x24) = *(undefined8 *)(puVar6 + 0x24);
      puVar10 = (undefined8 *)(puVar6 + 0x2a);
      uVar5 = *(undefined8 *)(puVar6 + 0x28);
      puVar6 = puVar6 + 0x2c;
      *(undefined8 *)(puVar8 + 0x2a) = *puVar10;
      *(undefined8 *)(puVar8 + 0x28) = uVar5;
    } while (puVar6 != puVar3);
  }
  if (*(long *)(param_5 + 0x880) * 0x120 != 0) {
    puVar10 = (undefined8 *)(param_5 + 0x400);
    puVar2 = puVar10 + *(long *)(param_5 + 0x880) * 0x24;
    do {
      lVar11 = *(long *)param_8[0x22];
      *(long *)param_8[0x22] = lVar11 + 1;
      uVar5 = *puVar10;
      puVar9 = (undefined8 *)(param_8[0x20] + lVar11 * 0x120);
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar10 + 1);
      *puVar9 = uVar5;
      uVar5 = *(undefined8 *)((long)puVar10 + 0xc);
      *(undefined4 *)((long)puVar9 + 0x14) = *(undefined4 *)((long)puVar10 + 0x14);
      *(undefined8 *)((long)puVar9 + 0xc) = uVar5;
      uVar5 = puVar10[3];
      *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar10 + 4);
      puVar9[3] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar10 + 0x24);
      *(undefined4 *)((long)puVar9 + 0x2c) = *(undefined4 *)((long)puVar10 + 0x2c);
      *(undefined8 *)((long)puVar9 + 0x24) = uVar5;
      uVar15 = puVar10[7];
      uVar14 = puVar10[6];
      uVar13 = puVar10[9];
      uVar5 = puVar10[8];
      *(undefined4 *)(puVar9 + 10) = *(undefined4 *)(puVar10 + 10);
      puVar9[7] = uVar15;
      puVar9[6] = uVar14;
      puVar9[9] = uVar13;
      puVar9[8] = uVar5;
      uVar13 = *(undefined8 *)((long)puVar10 + 0x6c);
      uVar5 = *(undefined8 *)((long)puVar10 + 100);
      uVar15 = *(undefined8 *)((long)puVar10 + 0x5c);
      uVar14 = *(undefined8 *)((long)puVar10 + 0x54);
      *(undefined4 *)((long)puVar9 + 0x74) = *(undefined4 *)((long)puVar10 + 0x74);
      *(undefined8 *)((long)puVar9 + 0x6c) = uVar13;
      *(undefined8 *)((long)puVar9 + 100) = uVar5;
      *(undefined8 *)((long)puVar9 + 0x5c) = uVar15;
      *(undefined8 *)((long)puVar9 + 0x54) = uVar14;
      uVar13 = puVar10[0x12];
      uVar5 = puVar10[0x11];
      uVar15 = puVar10[0x10];
      uVar14 = puVar10[0xf];
      *(undefined4 *)(puVar9 + 0x13) = *(undefined4 *)(puVar10 + 0x13);
      puVar9[0x12] = uVar13;
      puVar9[0x11] = uVar5;
      puVar9[0x10] = uVar15;
      puVar9[0xf] = uVar14;
      uVar13 = *(undefined8 *)((long)puVar10 + 0xa4);
      uVar5 = *(undefined8 *)((long)puVar10 + 0x9c);
      *(undefined8 *)((long)puVar9 + 0xac) = *(undefined8 *)((long)puVar10 + 0xac);
      *(undefined8 *)((long)puVar9 + 0xa4) = uVar13;
      *(undefined8 *)((long)puVar9 + 0x9c) = uVar5;
      uVar13 = *(undefined8 *)((long)puVar10 + 0xbc);
      uVar5 = *(undefined8 *)((long)puVar10 + 0xb4);
      *(undefined8 *)((long)puVar9 + 0xc4) = *(undefined8 *)((long)puVar10 + 0xc4);
      *(undefined8 *)((long)puVar9 + 0xbc) = uVar13;
      *(undefined8 *)((long)puVar9 + 0xb4) = uVar5;
      uVar13 = *(undefined8 *)((long)puVar10 + 0xd4);
      uVar5 = *(undefined8 *)((long)puVar10 + 0xcc);
      *(undefined8 *)((long)puVar9 + 0xdc) = *(undefined8 *)((long)puVar10 + 0xdc);
      *(undefined8 *)((long)puVar9 + 0xd4) = uVar13;
      *(undefined8 *)((long)puVar9 + 0xcc) = uVar5;
      *(undefined8 *)((long)puVar9 + 0xe4) = *(undefined8 *)((long)puVar10 + 0xe4);
      uVar5 = puVar10[0x1e];
      puVar9[0x1f] = puVar10[0x1f];
      puVar9[0x1e] = uVar5;
      uVar5 = puVar10[0x20];
      *(undefined4 *)(puVar9 + 0x21) = *(undefined4 *)(puVar10 + 0x21);
      puVar9[0x20] = uVar5;
      puVar1 = puVar10 + 0x23;
      uVar5 = puVar10[0x22];
      puVar10 = puVar10 + 0x24;
      *(undefined4 *)(puVar9 + 0x23) = *(undefined4 *)puVar1;
      puVar9[0x22] = uVar5;
    } while (puVar10 != puVar2);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015be27c  FUN_015be27c  size=388

undefined8 * FUN_015be27c(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar3 = PTR_DAT_0199b178;
  uVar5 = param_2[1];
  uVar4 = *param_2;
  uVar2 = *(undefined1 *)(param_2 + 3);
  param_1[2] = param_2[2];
  param_1[1] = uVar5;
  *param_1 = uVar4;
  *(undefined1 *)(param_1 + 3) = uVar2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = puVar3;
  *(undefined1 *)(param_2 + 3) = 1;
  uVar5 = param_2[5];
  uVar4 = param_2[4];
  uVar2 = *(undefined1 *)(param_2 + 7);
  param_1[6] = param_2[6];
  puVar3 = PTR_DAT_0199b180;
  param_1[5] = uVar5;
  param_1[4] = uVar4;
  *(undefined1 *)(param_1 + 7) = uVar2;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = puVar3;
  *(undefined1 *)(param_2 + 7) = 1;
  uVar5 = param_2[9];
  uVar4 = param_2[8];
  uVar2 = *(undefined1 *)(param_2 + 0xb);
  param_1[10] = param_2[10];
  puVar3 = PTR_DAT_0199b188;
  param_1[9] = uVar5;
  param_1[8] = uVar4;
  *(undefined1 *)(param_1 + 0xb) = uVar2;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = puVar3;
  *(undefined1 *)(param_2 + 0xb) = 1;
  uVar5 = param_2[0xd];
  uVar4 = param_2[0xc];
  uVar2 = *(undefined1 *)(param_2 + 0xf);
  param_1[0xe] = param_2[0xe];
  puVar3 = PTR_DAT_0199b1d0;
  param_1[0xd] = uVar5;
  param_1[0xc] = uVar4;
  *(undefined1 *)(param_1 + 0xf) = uVar2;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = puVar3;
  *(undefined1 *)(param_2 + 0xf) = 1;
  uVar5 = param_2[0x11];
  uVar4 = param_2[0x10];
  uVar2 = *(undefined1 *)(param_2 + 0x13);
  param_1[0x12] = param_2[0x12];
  puVar3 = PTR_DAT_0199b190;
  param_1[0x11] = uVar5;
  param_1[0x10] = uVar4;
  *(undefined1 *)(param_1 + 0x13) = uVar2;
  uVar5 = param_2[0x14];
  param_2[0x12] = puVar3;
  uVar4 = param_2[0x16];
  uVar2 = *(undefined1 *)(param_2 + 0x17);
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined1 *)(param_2 + 0x13) = 1;
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar5;
  param_1[0x16] = uVar4;
  *(undefined1 *)(param_1 + 0x17) = uVar2;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  puVar3 = PTR_DAT_0199b1e0;
  *(undefined1 *)(param_2 + 0x17) = 1;
  param_2[0x16] = puVar3;
  param_1[0x1d] = param_2[0x1d];
  memcpy(param_1 + 0x18,param_2 + 0x18,param_2[0x1d] << 2);
  param_2[0x1d] = 0;
  param_1[0x23] = param_2[0x23];
  memcpy(param_1 + 0x1e,param_2 + 0x1e,param_2[0x23] << 2);
  uVar4 = param_2[0x24];
  uVar1 = *(undefined4 *)(param_2 + 0x26);
  param_2[0x23] = 0;
  param_1[0x25] = param_2[0x25];
  param_1[0x24] = uVar4;
  *(undefined4 *)(param_1 + 0x26) = uVar1;
  param_1[0x27] = param_2[0x27];
  return param_1;
}


// ==== 015be400  FUN_015be400  size=892

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015be400(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  *(undefined1 *)((long)param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  puVar4 = PTR_DAT_0199b188;
  *param_1 = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 1) = 2;
  puVar5 = PTR_DAT_019a6410;
  *(undefined4 *)((long)param_1 + 0x14) = 0xbf800000;
  puVar3 = PTR_DAT_0199b178;
  param_1[0x6c] = 0;
  param_1[0x7e] = 0;
  param_1[0x110] = 0;
  param_1[9] = puVar5;
  puVar5 = PTR_DAT_0199b1c8;
  param_1[0x11] = puVar3;
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  param_1[5] = puVar4;
  param_1[0xd] = puVar4;
  param_1[0x114] = puVar5;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xe) = 1;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x12) = 1;
  param_1[0x113] = 0;
  param_1[0x112] = 0;
  *(undefined1 *)(param_1 + 0x115) = 1;
  param_1[0x118] = 0;
  param_1[0x117] = uVar2;
  param_1[0x116] = uVar1;
  *(undefined4 *)(param_1 + 0x119) = 0;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  *(undefined8 *)((long)param_1 + 0x8e4) = 0;
  *(undefined8 *)((long)param_1 + 0x8dc) = 0;
  *(undefined8 *)((long)param_1 + 0x8f4) = 0;
  *(undefined8 *)((long)param_1 + 0x8ec) = 0;
  *(undefined4 *)((long)param_1 + 0x8fc) = 0;
  param_1[0x122] = 0;
  param_1[0x121] = 0;
  param_1[0x120] = 0;
  param_1[0x124] = 0;
  param_1[0x123] = 0;
  param_1[0x126] = 0;
  param_1[0x125] = 0;
  *(undefined4 *)(param_1 + 0x127) = 0;
  puVar3 = PTR_DAT_019a6418;
  param_1[0x129] = 0x7fc000007fc00000;
  param_1[0x128] = 0x7fc000007fc00000;
  puVar4 = PTR_DAT_0199b1b8;
  *(undefined1 *)((long)param_1 + 0x93c) = 0;
  param_1[0x12a] = 0x7fc000007fc00000;
  param_1[0x12d] = uVar2;
  param_1[300] = uVar1;
  param_1[0x12e] = 0;
  *(undefined4 *)(param_1 + 0x12f) = 0;
  puVar5 = PTR_DAT_0199b1c0;
  param_1[0x132] = puVar3;
  puVar3 = PTR_DAT_0199b1a0;
  param_1[0x136] = puVar4;
  param_1[0x13a] = puVar5;
  *(undefined4 *)(param_1 + 0x142) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14e) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x15a) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x160) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x166) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x172) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x178) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x17e) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x184) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18a) = 0xffffffff;
  *(undefined4 *)(param_1 + 400) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x196) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1a2) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1ae) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1ba) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1bb) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1bc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1bd) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1be) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1bf) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c1) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c2) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c3) = 0xffffffff;
  puVar4 = PTR_DAT_019a6420;
  param_1[0x131] = 0;
  param_1[0x130] = 0;
  *(undefined1 *)(param_1 + 0x133) = 1;
  param_1[0x135] = 0;
  param_1[0x134] = 0;
  *(undefined1 *)(param_1 + 0x137) = 1;
  param_1[0x139] = 0;
  param_1[0x138] = 0;
  *(undefined1 *)(param_1 + 0x13b) = 1;
  param_1[0x13d] = 0;
  param_1[0x13c] = 0;
  param_1[0x13e] = puVar3;
  *(undefined1 *)(param_1 + 0x13f) = 1;
  param_1[0x140] = 0;
  param_1[0x145] = uVar2;
  param_1[0x144] = uVar1;
  param_1[0x146] = 0;
  *(undefined4 *)(param_1 + 0x147) = 0;
  param_1[0x14b] = uVar2;
  param_1[0x14a] = uVar1;
  param_1[0x14c] = 0;
  *(undefined4 *)(param_1 + 0x14d) = 0;
  param_1[0x151] = uVar2;
  param_1[0x150] = uVar1;
  param_1[0x152] = 0;
  *(undefined4 *)(param_1 + 0x153) = 0;
  param_1[0x157] = uVar2;
  param_1[0x156] = uVar1;
  param_1[0x158] = 0;
  *(undefined4 *)(param_1 + 0x159) = 0;
  param_1[0x15d] = uVar2;
  param_1[0x15c] = uVar1;
  param_1[0x15e] = 0;
  *(undefined4 *)(param_1 + 0x15f) = 0;
  param_1[0x163] = uVar2;
  param_1[0x162] = uVar1;
  param_1[0x164] = 0;
  *(undefined4 *)(param_1 + 0x165) = 0;
  param_1[0x169] = uVar2;
  param_1[0x168] = uVar1;
  param_1[0x16a] = 0;
  *(undefined4 *)(param_1 + 0x16b) = 0;
  param_1[0x16f] = uVar2;
  param_1[0x16e] = uVar1;
  param_1[0x170] = 0;
  *(undefined4 *)(param_1 + 0x171) = 0;
  param_1[0x175] = uVar2;
  param_1[0x174] = uVar1;
  param_1[0x176] = 0;
  *(undefined4 *)(param_1 + 0x177) = 0;
  param_1[0x17b] = uVar2;
  param_1[0x17a] = uVar1;
  param_1[0x17c] = 0;
  *(undefined4 *)(param_1 + 0x17d) = 0;
  param_1[0x181] = uVar2;
  param_1[0x180] = uVar1;
  param_1[0x182] = 0;
  *(undefined4 *)(param_1 + 0x183) = 0;
  param_1[0x187] = uVar2;
  param_1[0x186] = uVar1;
  param_1[0x188] = 0;
  *(undefined4 *)(param_1 + 0x189) = 0;
  param_1[0x18d] = uVar2;
  param_1[0x18c] = uVar1;
  param_1[0x18e] = 0;
  *(undefined4 *)(param_1 + 399) = 0;
  param_1[0x193] = uVar2;
  param_1[0x192] = uVar1;
  param_1[0x194] = 0;
  *(undefined4 *)(param_1 + 0x195) = 0;
  param_1[0x199] = uVar2;
  param_1[0x198] = uVar1;
  param_1[0x19a] = 0;
  *(undefined4 *)(param_1 + 0x19b) = 0;
  param_1[0x19f] = uVar2;
  param_1[0x19e] = uVar1;
  param_1[0x1a0] = 0;
  *(undefined4 *)(param_1 + 0x1a1) = 0;
  param_1[0x1a5] = uVar2;
  param_1[0x1a4] = uVar1;
  param_1[0x1a6] = 0;
  *(undefined4 *)(param_1 + 0x1a7) = 0;
  param_1[0x1ab] = uVar2;
  param_1[0x1aa] = uVar1;
  param_1[0x1ac] = 0;
  *(undefined4 *)(param_1 + 0x1ad) = 0;
  param_1[0x1b1] = uVar2;
  param_1[0x1b0] = uVar1;
  param_1[0x1b2] = 0;
  *(undefined4 *)(param_1 + 0x1b3) = 0;
  param_1[0x1b7] = uVar2;
  param_1[0x1b6] = uVar1;
  param_1[0x1b8] = 0;
  *(undefined4 *)(param_1 + 0x1b9) = 0;
  *(undefined1 *)((long)param_1 + 0xdd4) = 0;
  *(undefined1 *)((long)param_1 + 0xddc) = 0;
  *(undefined1 *)((long)param_1 + 0xde4) = 0;
  *(undefined1 *)((long)param_1 + 0xdec) = 0;
  *(undefined1 *)((long)param_1 + 0xdf4) = 0;
  *(undefined1 *)((long)param_1 + 0xdfc) = 0;
  *(undefined1 *)((long)param_1 + 0xe04) = 0;
  *(undefined1 *)((long)param_1 + 0xe0c) = 0;
  *(undefined1 *)((long)param_1 + 0xe14) = 0;
  *(undefined1 *)((long)param_1 + 0xe1c) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  param_1[0x1c7] = puVar4;
  param_1[0x1c6] = 0;
  param_1[0x1c5] = 0;
  puVar4 = PTR_DAT_019a6428;
  *(undefined1 *)(param_1 + 0x1c8) = 1;
  param_1[0x1ca] = 0;
  param_1[0x1c9] = 0;
  param_1[0x1cb] = puVar4;
  *(undefined1 *)(param_1 + 0x1cc) = 1;
  param_1[0x1cf] = puVar4;
  param_1[0x1ce] = 0;
  param_1[0x1cd] = 0;
  puVar4 = PTR_DAT_019a6430;
  *(undefined1 *)(param_1 + 0x1d0) = 1;
  param_1[0x1d2] = 0;
  param_1[0x1d1] = 0;
  param_1[0x1d3] = puVar4;
  *(undefined1 *)(param_1 + 0x1d4) = 1;
  param_1[0x1d7] = puVar4;
  param_1[0x1d6] = 0;
  param_1[0x1d5] = 0;
  *(undefined1 *)(param_1 + 0x1d8) = 1;
  param_1[0x1db] = puVar3;
  puVar3 = PTR_DAT_0199b1e8;
  param_1[0x1da] = 0;
  param_1[0x1d9] = 0;
  *(undefined1 *)(param_1 + 0x1dc) = 1;
  param_1[0x1de] = 0;
  param_1[0x1dd] = 0;
  param_1[0x1df] = puVar3;
  *(undefined1 *)(param_1 + 0x1e0) = 1;
  return;
}


// ==== 015be77c  FUN_015be77c  size=2140

undefined8 * FUN_015be77c(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  puVar3 = PTR_DAT_0199b188;
  uVar5 = param_2[1];
  uVar4 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar5;
  *param_1 = uVar4;
  uVar5 = param_2[3];
  uVar4 = param_2[5];
  uVar1 = *(undefined1 *)(param_2 + 6);
  param_1[4] = param_2[4];
  param_1[3] = uVar5;
  param_1[5] = uVar4;
  *(undefined1 *)(param_1 + 6) = uVar1;
  param_2[4] = 0;
  param_2[3] = 0;
  param_2[5] = puVar3;
  *(undefined1 *)(param_2 + 6) = 1;
  uVar5 = param_2[8];
  uVar4 = param_2[7];
  uVar1 = *(undefined1 *)(param_2 + 10);
  param_1[9] = param_2[9];
  puVar2 = PTR_DAT_019a6410;
  param_1[8] = uVar5;
  param_1[7] = uVar4;
  *(undefined1 *)(param_1 + 10) = uVar1;
  uVar5 = param_2[0xc];
  uVar4 = param_2[0xb];
  param_2[9] = puVar2;
  uVar1 = *(undefined1 *)(param_2 + 0xe);
  param_2[8] = 0;
  param_2[7] = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  param_1[0xd] = param_2[0xd];
  puVar2 = PTR_DAT_0199b178;
  param_1[0xc] = uVar5;
  param_1[0xb] = uVar4;
  *(undefined1 *)(param_1 + 0xe) = uVar1;
  param_2[0xd] = puVar3;
  uVar5 = param_2[0x10];
  uVar4 = param_2[0xf];
  uVar1 = *(undefined1 *)(param_2 + 0x12);
  param_2[0xc] = 0;
  param_2[0xb] = 0;
  *(undefined1 *)(param_2 + 0xe) = 1;
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar5;
  param_1[0xf] = uVar4;
  *(undefined1 *)(param_1 + 0x12) = uVar1;
  param_2[0x10] = 0;
  param_2[0xf] = 0;
  param_2[0x11] = puVar2;
  *(undefined1 *)(param_2 + 0x12) = 1;
  FUN_015befd8(param_1 + 0x14,param_2 + 0x14);
  puVar2 = PTR_DAT_0199b1c8;
  uVar5 = param_2[0x112];
  uVar4 = param_2[0x114];
  uVar1 = *(undefined1 *)(param_2 + 0x115);
  param_1[0x113] = param_2[0x113];
  param_1[0x112] = uVar5;
  param_1[0x114] = uVar4;
  *(undefined1 *)(param_1 + 0x115) = uVar1;
  param_2[0x113] = 0;
  param_2[0x112] = 0;
  param_2[0x114] = puVar2;
  *(undefined1 *)(param_2 + 0x115) = 1;
  uVar4 = param_2[0x116];
  param_1[0x117] = param_2[0x117];
  param_1[0x116] = uVar4;
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x118);
  *(undefined4 *)((long)param_1 + 0x8c4) = *(undefined4 *)((long)param_2 + 0x8c4);
  *(undefined4 *)(param_1 + 0x119) = *(undefined4 *)(param_2 + 0x119);
  uVar6 = *(undefined4 *)(param_2 + 0x11a);
  *(undefined4 *)(param_2 + 0x11a) = *(undefined4 *)(param_1 + 0x11a);
  *(undefined4 *)(param_1 + 0x11a) = uVar6;
  uVar6 = *(undefined4 *)((long)param_2 + 0x8d4);
  *(undefined4 *)((long)param_2 + 0x8d4) = *(undefined4 *)((long)param_1 + 0x8d4);
  *(undefined4 *)((long)param_1 + 0x8d4) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x11b);
  *(undefined4 *)(param_2 + 0x11b) = *(undefined4 *)(param_1 + 0x11b);
  *(undefined4 *)(param_1 + 0x11b) = uVar6;
  uVar4 = *(undefined8 *)((long)param_2 + 0x8dc);
  uVar7 = *(undefined8 *)((long)param_1 + 0x8e4);
  uVar5 = *(undefined8 *)((long)param_1 + 0x8dc);
  *(undefined8 *)((long)param_1 + 0x8e4) = *(undefined8 *)((long)param_2 + 0x8e4);
  *(undefined8 *)((long)param_1 + 0x8dc) = uVar4;
  *(undefined8 *)((long)param_2 + 0x8e4) = uVar7;
  *(undefined8 *)((long)param_2 + 0x8dc) = uVar5;
  uVar4 = *(undefined8 *)((long)param_2 + 0x8ec);
  uVar7 = *(undefined8 *)((long)param_1 + 0x8f4);
  uVar5 = *(undefined8 *)((long)param_1 + 0x8ec);
  *(undefined8 *)((long)param_1 + 0x8f4) = *(undefined8 *)((long)param_2 + 0x8f4);
  *(undefined8 *)((long)param_1 + 0x8ec) = uVar4;
  *(undefined8 *)((long)param_2 + 0x8f4) = uVar7;
  *(undefined8 *)((long)param_2 + 0x8ec) = uVar5;
  uVar6 = *(undefined4 *)((long)param_2 + 0x8fc);
  *(undefined4 *)((long)param_2 + 0x8fc) = *(undefined4 *)((long)param_1 + 0x8fc);
  *(undefined4 *)((long)param_1 + 0x8fc) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(param_1 + 0x120) = uVar6;
  uVar6 = *(undefined4 *)((long)param_2 + 0x904);
  *(undefined4 *)((long)param_2 + 0x904) = *(undefined4 *)((long)param_1 + 0x904);
  *(undefined4 *)((long)param_1 + 0x904) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x121);
  *(undefined4 *)(param_2 + 0x121) = *(undefined4 *)(param_1 + 0x121);
  *(undefined4 *)(param_1 + 0x121) = uVar6;
  uVar6 = *(undefined4 *)((long)param_2 + 0x90c);
  *(undefined4 *)((long)param_2 + 0x90c) = *(undefined4 *)((long)param_1 + 0x90c);
  *(undefined4 *)((long)param_1 + 0x90c) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x122);
  *(undefined4 *)(param_2 + 0x122) = *(undefined4 *)(param_1 + 0x122);
  *(undefined4 *)(param_1 + 0x122) = uVar6;
  uVar6 = *(undefined4 *)((long)param_2 + 0x914);
  *(undefined4 *)((long)param_2 + 0x914) = *(undefined4 *)((long)param_1 + 0x914);
  *(undefined4 *)((long)param_1 + 0x914) = uVar6;
  uVar4 = param_2[0x123];
  uVar7 = param_1[0x124];
  uVar5 = param_1[0x123];
  param_1[0x124] = param_2[0x124];
  param_1[0x123] = uVar4;
  param_2[0x124] = uVar7;
  param_2[0x123] = uVar5;
  uVar4 = param_2[0x125];
  uVar7 = param_1[0x126];
  uVar5 = param_1[0x125];
  param_1[0x126] = param_2[0x126];
  param_1[0x125] = uVar4;
  param_2[0x126] = uVar7;
  param_2[0x125] = uVar5;
  uVar6 = *(undefined4 *)(param_2 + 0x127);
  *(undefined4 *)(param_2 + 0x127) = *(undefined4 *)(param_1 + 0x127);
  *(undefined4 *)(param_1 + 0x127) = uVar6;
  *(undefined1 *)((long)param_1 + 0x93c) = *(undefined1 *)((long)param_2 + 0x93c);
  uVar6 = *(undefined4 *)(param_2 + 0x128);
  *(undefined4 *)(param_2 + 0x128) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x128) = uVar6;
  uVar6 = *(undefined4 *)((long)param_2 + 0x944);
  *(undefined4 *)((long)param_2 + 0x944) = *(undefined4 *)((long)param_1 + 0x944);
  *(undefined4 *)((long)param_1 + 0x944) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x129);
  *(undefined4 *)(param_2 + 0x129) = *(undefined4 *)(param_1 + 0x129);
  *(undefined4 *)(param_1 + 0x129) = uVar6;
  uVar6 = *(undefined4 *)((long)param_2 + 0x94c);
  *(undefined4 *)((long)param_2 + 0x94c) = *(undefined4 *)((long)param_1 + 0x94c);
  *(undefined4 *)((long)param_1 + 0x94c) = uVar6;
  uVar6 = *(undefined4 *)(param_2 + 0x12a);
  *(undefined4 *)(param_2 + 0x12a) = *(undefined4 *)(param_1 + 0x12a);
  *(undefined4 *)(param_1 + 0x12a) = uVar6;
  uVar6 = *(undefined4 *)((long)param_2 + 0x954);
  *(undefined4 *)((long)param_2 + 0x954) = *(undefined4 *)((long)param_1 + 0x954);
  *(undefined4 *)((long)param_1 + 0x954) = uVar6;
  uVar4 = param_2[300];
  param_1[0x12d] = param_2[0x12d];
  param_1[300] = uVar4;
  *(undefined4 *)(param_1 + 0x12e) = *(undefined4 *)(param_2 + 0x12e);
  *(undefined4 *)((long)param_1 + 0x974) = *(undefined4 *)((long)param_2 + 0x974);
  puVar3 = PTR_DAT_019a6418;
  *(undefined4 *)(param_1 + 0x12f) = *(undefined4 *)(param_2 + 0x12f);
  puVar2 = PTR_DAT_0199b1b8;
  uVar5 = param_2[0x131];
  uVar4 = param_2[0x130];
  uVar1 = *(undefined1 *)(param_2 + 0x133);
  param_1[0x132] = param_2[0x132];
  param_1[0x131] = uVar5;
  param_1[0x130] = uVar4;
  *(undefined1 *)(param_1 + 0x133) = uVar1;
  param_2[0x131] = 0;
  param_2[0x130] = 0;
  param_2[0x132] = puVar3;
  *(undefined1 *)(param_2 + 0x133) = 1;
  puVar3 = PTR_DAT_0199b1c0;
  uVar5 = param_2[0x134];
  uVar4 = param_2[0x136];
  uVar1 = *(undefined1 *)(param_2 + 0x137);
  param_1[0x135] = param_2[0x135];
  param_1[0x134] = uVar5;
  param_1[0x136] = uVar4;
  *(undefined1 *)(param_1 + 0x137) = uVar1;
  param_2[0x135] = 0;
  param_2[0x134] = 0;
  param_2[0x136] = puVar2;
  *(undefined1 *)(param_2 + 0x137) = 1;
  uVar5 = param_2[0x138];
  uVar4 = param_2[0x13a];
  uVar1 = *(undefined1 *)(param_2 + 0x13b);
  param_1[0x139] = param_2[0x139];
  param_1[0x138] = uVar5;
  param_1[0x13a] = uVar4;
  *(undefined1 *)(param_1 + 0x13b) = uVar1;
  param_2[0x139] = 0;
  param_2[0x138] = 0;
  param_2[0x13a] = puVar3;
  *(undefined1 *)(param_2 + 0x13b) = 1;
  puVar2 = PTR_DAT_0199b1a0;
  uVar5 = param_2[0x13c];
  uVar4 = param_2[0x13e];
  uVar1 = *(undefined1 *)(param_2 + 0x13f);
  param_1[0x13d] = param_2[0x13d];
  param_1[0x13c] = uVar5;
  param_1[0x13e] = uVar4;
  *(undefined1 *)(param_1 + 0x13f) = uVar1;
  param_2[0x13d] = 0;
  param_2[0x13c] = 0;
  param_2[0x13e] = puVar2;
  *(undefined1 *)(param_2 + 0x13f) = 1;
  param_1[0x140] = param_2[0x140];
  *(undefined4 *)(param_1 + 0x142) = *(undefined4 *)(param_2 + 0x142);
  uVar4 = param_2[0x144];
  param_1[0x145] = param_2[0x145];
  param_1[0x144] = uVar4;
  *(undefined4 *)(param_1 + 0x146) = *(undefined4 *)(param_2 + 0x146);
  *(undefined4 *)((long)param_1 + 0xa34) = *(undefined4 *)((long)param_2 + 0xa34);
  *(undefined4 *)(param_1 + 0x147) = *(undefined4 *)(param_2 + 0x147);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_2 + 0x148);
  uVar4 = param_2[0x14a];
  param_1[0x14b] = param_2[0x14b];
  param_1[0x14a] = uVar4;
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_2 + 0x14c);
  *(undefined4 *)((long)param_1 + 0xa64) = *(undefined4 *)((long)param_2 + 0xa64);
  *(undefined4 *)(param_1 + 0x14d) = *(undefined4 *)(param_2 + 0x14d);
  *(undefined4 *)(param_1 + 0x14e) = *(undefined4 *)(param_2 + 0x14e);
  uVar4 = param_2[0x150];
  param_1[0x151] = param_2[0x151];
  param_1[0x150] = uVar4;
  *(undefined4 *)(param_1 + 0x152) = *(undefined4 *)(param_2 + 0x152);
  *(undefined4 *)((long)param_1 + 0xa94) = *(undefined4 *)((long)param_2 + 0xa94);
  *(undefined4 *)(param_1 + 0x153) = *(undefined4 *)(param_2 + 0x153);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_2 + 0x154);
  uVar4 = param_2[0x156];
  param_1[0x157] = param_2[0x157];
  param_1[0x156] = uVar4;
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + 0x158);
  *(undefined4 *)((long)param_1 + 0xac4) = *(undefined4 *)((long)param_2 + 0xac4);
  *(undefined4 *)(param_1 + 0x159) = *(undefined4 *)(param_2 + 0x159);
  *(undefined4 *)(param_1 + 0x15a) = *(undefined4 *)(param_2 + 0x15a);
  uVar4 = param_2[0x15c];
  param_1[0x15d] = param_2[0x15d];
  param_1[0x15c] = uVar4;
  *(undefined4 *)(param_1 + 0x15e) = *(undefined4 *)(param_2 + 0x15e);
  *(undefined4 *)((long)param_1 + 0xaf4) = *(undefined4 *)((long)param_2 + 0xaf4);
  *(undefined4 *)(param_1 + 0x15f) = *(undefined4 *)(param_2 + 0x15f);
  *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_2 + 0x160);
  uVar4 = param_2[0x162];
  param_1[0x163] = param_2[0x163];
  param_1[0x162] = uVar4;
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_2 + 0x164);
  *(undefined4 *)((long)param_1 + 0xb24) = *(undefined4 *)((long)param_2 + 0xb24);
  *(undefined4 *)(param_1 + 0x165) = *(undefined4 *)(param_2 + 0x165);
  *(undefined4 *)(param_1 + 0x166) = *(undefined4 *)(param_2 + 0x166);
  uVar4 = param_2[0x168];
  param_1[0x169] = param_2[0x169];
  param_1[0x168] = uVar4;
  *(undefined4 *)(param_1 + 0x16a) = *(undefined4 *)(param_2 + 0x16a);
  *(undefined4 *)((long)param_1 + 0xb54) = *(undefined4 *)((long)param_2 + 0xb54);
  *(undefined4 *)(param_1 + 0x16b) = *(undefined4 *)(param_2 + 0x16b);
  *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_2 + 0x16c);
  uVar4 = param_2[0x16e];
  param_1[0x16f] = param_2[0x16f];
  param_1[0x16e] = uVar4;
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_2 + 0x170);
  *(undefined4 *)((long)param_1 + 0xb84) = *(undefined4 *)((long)param_2 + 0xb84);
  *(undefined4 *)(param_1 + 0x171) = *(undefined4 *)(param_2 + 0x171);
  *(undefined4 *)(param_1 + 0x172) = *(undefined4 *)(param_2 + 0x172);
  uVar4 = param_2[0x174];
  param_1[0x175] = param_2[0x175];
  param_1[0x174] = uVar4;
  *(undefined4 *)(param_1 + 0x176) = *(undefined4 *)(param_2 + 0x176);
  *(undefined4 *)((long)param_1 + 0xbb4) = *(undefined4 *)((long)param_2 + 0xbb4);
  *(undefined4 *)(param_1 + 0x177) = *(undefined4 *)(param_2 + 0x177);
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_2 + 0x178);
  uVar4 = param_2[0x17a];
  param_1[0x17b] = param_2[0x17b];
  param_1[0x17a] = uVar4;
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_2 + 0x17c);
  *(undefined4 *)((long)param_1 + 0xbe4) = *(undefined4 *)((long)param_2 + 0xbe4);
  *(undefined4 *)(param_1 + 0x17d) = *(undefined4 *)(param_2 + 0x17d);
  *(undefined4 *)(param_1 + 0x17e) = *(undefined4 *)(param_2 + 0x17e);
  uVar4 = param_2[0x180];
  param_1[0x181] = param_2[0x181];
  param_1[0x180] = uVar4;
  *(undefined4 *)(param_1 + 0x182) = *(undefined4 *)(param_2 + 0x182);
  *(undefined4 *)((long)param_1 + 0xc14) = *(undefined4 *)((long)param_2 + 0xc14);
  *(undefined4 *)(param_1 + 0x183) = *(undefined4 *)(param_2 + 0x183);
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_2 + 0x184);
  uVar4 = param_2[0x186];
  param_1[0x187] = param_2[0x187];
  param_1[0x186] = uVar4;
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_2 + 0x188);
  *(undefined4 *)((long)param_1 + 0xc44) = *(undefined4 *)((long)param_2 + 0xc44);
  *(undefined4 *)(param_1 + 0x189) = *(undefined4 *)(param_2 + 0x189);
  *(undefined4 *)(param_1 + 0x18a) = *(undefined4 *)(param_2 + 0x18a);
  uVar4 = param_2[0x18c];
  param_1[0x18d] = param_2[0x18d];
  param_1[0x18c] = uVar4;
  *(undefined4 *)(param_1 + 0x18e) = *(undefined4 *)(param_2 + 0x18e);
  *(undefined4 *)((long)param_1 + 0xc74) = *(undefined4 *)((long)param_2 + 0xc74);
  *(undefined4 *)(param_1 + 399) = *(undefined4 *)(param_2 + 399);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_2 + 400);
  uVar4 = param_2[0x192];
  param_1[0x193] = param_2[0x193];
  param_1[0x192] = uVar4;
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_2 + 0x194);
  *(undefined4 *)((long)param_1 + 0xca4) = *(undefined4 *)((long)param_2 + 0xca4);
  *(undefined4 *)(param_1 + 0x195) = *(undefined4 *)(param_2 + 0x195);
  *(undefined4 *)(param_1 + 0x196) = *(undefined4 *)(param_2 + 0x196);
  uVar4 = param_2[0x198];
  param_1[0x199] = param_2[0x199];
  param_1[0x198] = uVar4;
  *(undefined4 *)(param_1 + 0x19a) = *(undefined4 *)(param_2 + 0x19a);
  *(undefined4 *)((long)param_1 + 0xcd4) = *(undefined4 *)((long)param_2 + 0xcd4);
  *(undefined4 *)(param_1 + 0x19b) = *(undefined4 *)(param_2 + 0x19b);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_2 + 0x19c);
  uVar4 = param_2[0x19e];
  param_1[0x19f] = param_2[0x19f];
  param_1[0x19e] = uVar4;
  *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_2 + 0x1a0);
  *(undefined4 *)((long)param_1 + 0xd04) = *(undefined4 *)((long)param_2 + 0xd04);
  *(undefined4 *)(param_1 + 0x1a1) = *(undefined4 *)(param_2 + 0x1a1);
  *(undefined4 *)(param_1 + 0x1a2) = *(undefined4 *)(param_2 + 0x1a2);
  uVar4 = param_2[0x1a4];
  param_1[0x1a5] = param_2[0x1a5];
  param_1[0x1a4] = uVar4;
  *(undefined4 *)(param_1 + 0x1a6) = *(undefined4 *)(param_2 + 0x1a6);
  *(undefined4 *)((long)param_1 + 0xd34) = *(undefined4 *)((long)param_2 + 0xd34);
  *(undefined4 *)(param_1 + 0x1a7) = *(undefined4 *)(param_2 + 0x1a7);
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_2 + 0x1a8);
  uVar4 = param_2[0x1aa];
  param_1[0x1ab] = param_2[0x1ab];
  param_1[0x1aa] = uVar4;
  *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_2 + 0x1ac);
  *(undefined4 *)((long)param_1 + 0xd64) = *(undefined4 *)((long)param_2 + 0xd64);
  *(undefined4 *)(param_1 + 0x1ad) = *(undefined4 *)(param_2 + 0x1ad);
  *(undefined4 *)(param_1 + 0x1ae) = *(undefined4 *)(param_2 + 0x1ae);
  uVar4 = param_2[0x1b0];
  param_1[0x1b1] = param_2[0x1b1];
  param_1[0x1b0] = uVar4;
  *(undefined4 *)(param_1 + 0x1b2) = *(undefined4 *)(param_2 + 0x1b2);
  *(undefined4 *)((long)param_1 + 0xd94) = *(undefined4 *)((long)param_2 + 0xd94);
  *(undefined4 *)(param_1 + 0x1b3) = *(undefined4 *)(param_2 + 0x1b3);
  *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_2 + 0x1b4);
  uVar4 = param_2[0x1b6];
  param_1[0x1b7] = param_2[0x1b7];
  param_1[0x1b6] = uVar4;
  *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(param_2 + 0x1b8);
  *(undefined4 *)((long)param_1 + 0xdc4) = *(undefined4 *)((long)param_2 + 0xdc4);
  *(undefined4 *)(param_1 + 0x1b9) = *(undefined4 *)(param_2 + 0x1b9);
  uVar4 = param_2[0x1ba];
  param_1[0x1bb] = param_2[0x1bb];
  param_1[0x1ba] = uVar4;
  uVar4 = param_2[0x1bc];
  uVar7 = param_2[0x1c3];
  uVar5 = param_2[0x1c2];
  uVar9 = param_2[0x1c1];
  uVar8 = param_2[0x1c0];
  uVar11 = param_2[0x1bf];
  uVar10 = param_2[0x1be];
  param_1[0x1bd] = param_2[0x1bd];
  param_1[0x1bc] = uVar4;
  param_1[0x1c3] = uVar7;
  param_1[0x1c2] = uVar5;
  param_1[0x1c1] = uVar9;
  param_1[0x1c0] = uVar8;
  param_1[0x1bf] = uVar11;
  param_1[0x1be] = uVar10;
  *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_2 + 0x1c4);
  puVar3 = PTR_DAT_019a6420;
  uVar5 = param_2[0x1c6];
  uVar4 = param_2[0x1c5];
  uVar1 = *(undefined1 *)(param_2 + 0x1c8);
  param_1[0x1c7] = param_2[0x1c7];
  param_1[0x1c6] = uVar5;
  param_1[0x1c5] = uVar4;
  *(undefined1 *)(param_1 + 0x1c8) = uVar1;
  param_2[0x1c6] = 0;
  param_2[0x1c5] = 0;
  param_2[0x1c7] = puVar3;
  *(undefined1 *)(param_2 + 0x1c8) = 1;
  puVar3 = PTR_DAT_019a6428;
  uVar5 = param_2[0x1ca];
  uVar4 = param_2[0x1c9];
  uVar1 = *(undefined1 *)(param_2 + 0x1cc);
  param_1[0x1cb] = param_2[0x1cb];
  param_1[0x1ca] = uVar5;
  param_1[0x1c9] = uVar4;
  *(undefined1 *)(param_1 + 0x1cc) = uVar1;
  param_2[0x1ca] = 0;
  param_2[0x1c9] = 0;
  param_2[0x1cb] = puVar3;
  *(undefined1 *)(param_2 + 0x1cc) = 1;
  uVar5 = param_2[0x1ce];
  uVar4 = param_2[0x1cd];
  uVar1 = *(undefined1 *)(param_2 + 0x1d0);
  param_1[0x1cf] = param_2[0x1cf];
  param_1[0x1ce] = uVar5;
  param_1[0x1cd] = uVar4;
  *(undefined1 *)(param_1 + 0x1d0) = uVar1;
  param_2[0x1ce] = 0;
  param_2[0x1cd] = 0;
  param_2[0x1cf] = puVar3;
  *(undefined1 *)(param_2 + 0x1d0) = 1;
  puVar3 = PTR_DAT_019a6430;
  uVar5 = param_2[0x1d2];
  uVar4 = param_2[0x1d1];
  uVar1 = *(undefined1 *)(param_2 + 0x1d4);
  param_1[0x1d3] = param_2[0x1d3];
  param_1[0x1d2] = uVar5;
  param_1[0x1d1] = uVar4;
  *(undefined1 *)(param_1 + 0x1d4) = uVar1;
  param_2[0x1d2] = 0;
  param_2[0x1d1] = 0;
  param_2[0x1d3] = puVar3;
  *(undefined1 *)(param_2 + 0x1d4) = 1;
  uVar5 = param_2[0x1d6];
  uVar4 = param_2[0x1d5];
  uVar1 = *(undefined1 *)(param_2 + 0x1d8);
  param_1[0x1d7] = param_2[0x1d7];
  param_1[0x1d6] = uVar5;
  param_1[0x1d5] = uVar4;
  *(undefined1 *)(param_1 + 0x1d8) = uVar1;
  param_2[0x1d6] = 0;
  param_2[0x1d5] = 0;
  param_2[0x1d7] = puVar3;
  *(undefined1 *)(param_2 + 0x1d8) = 1;
  uVar5 = param_2[0x1da];
  uVar4 = param_2[0x1d9];
  uVar1 = *(undefined1 *)(param_2 + 0x1dc);
  param_1[0x1db] = param_2[0x1db];
  puVar3 = PTR_DAT_0199b1e8;
  param_1[0x1da] = uVar5;
  param_1[0x1d9] = uVar4;
  *(undefined1 *)(param_1 + 0x1dc) = uVar1;
  param_2[0x1da] = 0;
  param_2[0x1d9] = 0;
  param_2[0x1db] = puVar2;
  *(undefined1 *)(param_2 + 0x1dc) = 1;
  uVar4 = param_2[0x1de];
  uVar5 = param_2[0x1df];
  uVar1 = *(undefined1 *)(param_2 + 0x1e0);
  param_1[0x1dd] = param_2[0x1dd];
  param_1[0x1de] = uVar4;
  param_1[0x1df] = uVar5;
  *(undefined1 *)(param_1 + 0x1e0) = uVar1;
  param_2[0x1de] = 0;
  param_2[0x1dd] = 0;
  param_2[0x1df] = puVar3;
  *(undefined1 *)(param_2 + 0x1e0) = 1;
  return param_1;
}


// ==== 015befd8  FUN_015befd8  size=592

long FUN_015befd8(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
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
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  
  uVar8 = *(ulong *)(param_1 + 0x2c0);
  uVar4 = (*(long *)(param_2 + 0x2c0) * 0xb0 >> 4) * 0x2e8ba2e8ba2e8ba3;
  uVar1 = uVar4;
  if (uVar8 <= uVar4) {
    uVar1 = uVar8;
  }
  if (uVar1 != 0) {
    puVar3 = (undefined8 *)(param_2 + 0x90);
    puVar10 = (undefined8 *)(param_1 + 0x90);
    uVar7 = uVar1;
    do {
      uVar7 = uVar7 - 1;
      *(undefined4 *)(puVar10 + -0x12) = *(undefined4 *)(puVar3 + -0x12);
      uVar22 = puVar3[-0xb];
      uVar19 = puVar3[-0xc];
      uVar16 = puVar3[-9];
      uVar13 = puVar3[-10];
      uVar33 = puVar3[-0xf];
      uVar30 = puVar3[-0x10];
      uVar27 = puVar3[-0xd];
      uVar24 = puVar3[-0xe];
      uVar23 = puVar3[-3];
      uVar20 = puVar3[-4];
      uVar17 = puVar3[-1];
      uVar14 = puVar3[-2];
      uVar34 = puVar3[-7];
      uVar31 = puVar3[-8];
      uVar28 = puVar3[-5];
      uVar25 = puVar3[-6];
      uVar21 = puVar10[-4];
      uVar18 = puVar10[-1];
      uVar15 = puVar10[-2];
      uVar29 = puVar10[-7];
      uVar26 = puVar10[-8];
      uVar35 = puVar10[-5];
      uVar32 = puVar10[-6];
      puVar3[-3] = puVar10[-3];
      puVar3[-4] = uVar21;
      puVar3[-1] = uVar18;
      puVar3[-2] = uVar15;
      puVar3[-7] = uVar29;
      puVar3[-8] = uVar26;
      puVar3[-5] = uVar35;
      puVar3[-6] = uVar32;
      uVar21 = puVar10[-0xc];
      uVar18 = puVar10[-9];
      uVar15 = puVar10[-10];
      uVar35 = puVar10[-0xf];
      uVar32 = puVar10[-0x10];
      uVar29 = puVar10[-0xd];
      uVar26 = puVar10[-0xe];
      puVar3[-0xb] = puVar10[-0xb];
      puVar3[-0xc] = uVar21;
      puVar3[-9] = uVar18;
      puVar3[-10] = uVar15;
      puVar3[-0xf] = uVar35;
      puVar3[-0x10] = uVar32;
      puVar3[-0xd] = uVar29;
      puVar3[-0xe] = uVar26;
      puVar10[-0xb] = uVar22;
      puVar10[-0xc] = uVar19;
      puVar10[-9] = uVar16;
      puVar10[-10] = uVar13;
      puVar10[-0xf] = uVar33;
      puVar10[-0x10] = uVar30;
      puVar10[-0xd] = uVar27;
      puVar10[-0xe] = uVar24;
      puVar10[-3] = uVar23;
      puVar10[-4] = uVar20;
      puVar10[-1] = uVar17;
      puVar10[-2] = uVar14;
      puVar10[-7] = uVar34;
      puVar10[-8] = uVar31;
      puVar10[-5] = uVar28;
      puVar10[-6] = uVar25;
      uVar13 = *puVar3;
      *puVar3 = *puVar10;
      *puVar10 = uVar13;
      puVar2 = puVar3 + 3;
      uVar13 = puVar3[2];
      puVar3 = puVar3 + 0x16;
      puVar10[3] = *puVar2;
      puVar10[2] = uVar13;
      puVar10 = puVar10 + 0x16;
    } while (uVar7 != 0);
  }
  *(ulong *)(param_1 + 0x2c0) = uVar4;
  if (uVar8 <= uVar4 && uVar4 - uVar8 != 0) {
    lVar5 = uVar4 - uVar1;
    lVar9 = param_1;
    lVar6 = param_2;
    do {
      puVar11 = (undefined4 *)(lVar6 + uVar1 * 0xb0);
      puVar12 = (undefined4 *)(lVar9 + uVar1 * 0xb0);
      lVar5 = lVar5 + -1;
      lVar6 = lVar6 + 0xb0;
      *puVar12 = *puVar11;
      uVar15 = *(undefined8 *)(puVar11 + 0xc);
      uVar14 = *(undefined8 *)(puVar11 + 0x12);
      uVar13 = *(undefined8 *)(puVar11 + 0x10);
      uVar19 = *(undefined8 *)(puVar11 + 6);
      uVar18 = *(undefined8 *)(puVar11 + 4);
      uVar17 = *(undefined8 *)(puVar11 + 10);
      uVar16 = *(undefined8 *)(puVar11 + 8);
      lVar9 = lVar9 + 0xb0;
      *(undefined8 *)(puVar12 + 0xe) = *(undefined8 *)(puVar11 + 0xe);
      *(undefined8 *)(puVar12 + 0xc) = uVar15;
      *(undefined8 *)(puVar12 + 0x12) = uVar14;
      *(undefined8 *)(puVar12 + 0x10) = uVar13;
      *(undefined8 *)(puVar12 + 6) = uVar19;
      *(undefined8 *)(puVar12 + 4) = uVar18;
      *(undefined8 *)(puVar12 + 10) = uVar17;
      *(undefined8 *)(puVar12 + 8) = uVar16;
      uVar15 = *(undefined8 *)(puVar11 + 0x1c);
      uVar14 = *(undefined8 *)(puVar11 + 0x22);
      uVar13 = *(undefined8 *)(puVar11 + 0x20);
      uVar19 = *(undefined8 *)(puVar11 + 0x16);
      uVar18 = *(undefined8 *)(puVar11 + 0x14);
      uVar17 = *(undefined8 *)(puVar11 + 0x1a);
      uVar16 = *(undefined8 *)(puVar11 + 0x18);
      *(undefined8 *)(puVar12 + 0x1e) = *(undefined8 *)(puVar11 + 0x1e);
      *(undefined8 *)(puVar12 + 0x1c) = uVar15;
      *(undefined8 *)(puVar12 + 0x22) = uVar14;
      *(undefined8 *)(puVar12 + 0x20) = uVar13;
      *(undefined8 *)(puVar12 + 0x16) = uVar19;
      *(undefined8 *)(puVar12 + 0x14) = uVar18;
      *(undefined8 *)(puVar12 + 0x1a) = uVar17;
      *(undefined8 *)(puVar12 + 0x18) = uVar16;
      *(undefined8 *)(puVar12 + 0x24) = *(undefined8 *)(puVar11 + 0x24);
      uVar13 = *(undefined8 *)(puVar11 + 0x28);
      *(undefined8 *)(puVar12 + 0x2a) = *(undefined8 *)(puVar11 + 0x2a);
      *(undefined8 *)(puVar12 + 0x28) = uVar13;
    } while (lVar5 != 0);
  }
  *(undefined8 *)(param_2 + 0x2c0) = 0;
  lVar6 = *(long *)(param_2 + 0x350);
  uVar8 = *(ulong *)(param_1 + 0x350);
  uVar4 = (lVar6 << 5) >> 5;
  uVar1 = uVar4;
  if (uVar8 <= uVar4) {
    uVar1 = uVar8;
  }
  if (uVar1 != 0) {
    puVar11 = (undefined4 *)(param_2 + 0x2e8);
    puVar12 = (undefined4 *)(param_1 + 0x2e8);
    uVar7 = uVar1;
    do {
      uVar13 = *(undefined8 *)(puVar11 + -6);
      uVar7 = uVar7 - 1;
      *(undefined8 *)(puVar12 + -4) = *(undefined8 *)(puVar11 + -4);
      *(undefined8 *)(puVar12 + -6) = uVar13;
      puVar12[-2] = puVar11[-2];
      puVar12[-1] = puVar11[-1];
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 8;
      puVar12 = puVar12 + 8;
    } while (uVar7 != 0);
  }
  *(ulong *)(param_1 + 0x350) = uVar4;
  if (uVar8 < uVar4) {
    uVar7 = lVar6 * 0x20;
    uVar4 = lVar6 * -0x20;
    uVar8 = uVar7;
    if ((long)uVar7 < 0) {
      uVar8 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar8) {
      uVar8 = 1;
    }
    lVar9 = uVar1 * 0x20 + 0x20;
    if (uVar4 == uVar7 || lVar6 * -0x40 < 0 != SBORROW8(uVar4,uVar7)) {
      uVar4 = uVar7;
    }
    lVar6 = uVar8 * (uVar4 >> 5) - uVar1;
    puVar3 = (undefined8 *)(param_2 + lVar9 + 0x2c0);
    puVar10 = (undefined8 *)(param_1 + lVar9 + 0x2c0);
    do {
      uVar13 = puVar3[-2];
      lVar6 = lVar6 + -1;
      puVar10[-1] = puVar3[-1];
      puVar10[-2] = uVar13;
      uVar13 = *puVar3;
      *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar3 + 1);
      *puVar10 = uVar13;
      puVar3 = puVar3 + 4;
      puVar10 = puVar10 + 4;
    } while (lVar6 != 0);
  }
  *(undefined8 *)(param_2 + 0x350) = 0;
  FUN_00bf14c8(param_1 + 0x360,param_2 + 0x360,param_2 + 0x360 + *(long *)(param_2 + 0x7e0) * 0x120)
  ;
  *(undefined8 *)(param_2 + 0x7e0) = 0;
  return param_1;
}


// ==== 015bf228  FUN_015bf228  size=536

void FUN_015bf228(long param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long local_90;
  long **pplStack_88;
  undefined8 *local_80;
  undefined8 local_78;
  long local_70;
  long lStack_68;
  long local_60;
  long *local_48;
  
  uVar2 = FUN_007f0050(param_1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,0xb8,8,&local_70,0);
  *plVar3 = param_1;
  plVar3[1] = 1;
  plVar5 = plVar3 + 5;
  plVar3[3] = lStack_68;
  plVar3[2] = local_70;
  plVar3[4] = local_60;
  lVar4 = *param_4;
  *param_4 = (long)plVar5;
  if (lVar4 != 0) {
    lStack_68 = *(long *)(lVar4 + -0x10);
    local_70 = *(long *)(lVar4 + -0x18);
    local_60 = *(long *)(lVar4 + -8);
    lVar4 = *(long *)(lVar4 + -0x28);
    plVar5 = &local_70;
    do {
      plVar3 = (long *)plVar5[2];
                    /* try { // try from 015bf2b8 to 015bf2c7 has its CatchHandler @ 015bf440 */
      uVar2 = FUN_007f0050(lVar4 + 8);
      FUN_016f194c(uVar2,plVar5);
      plVar5 = plVar3;
    } while (plVar3 != (long *)0x0);
    plVar5 = (long *)*param_4;
  }
  pplStack_88 = &local_48;
  local_80 = &local_78;
  local_48 = param_2 + 1;
  local_78 = 0;
  lVar4 = *param_2;
  local_90 = param_1;
  uVar2 = FUN_007f0050(param_1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 << 6 | 0x30,0x10,&local_70,0);
  lVar1 = local_90;
  *plVar3 = param_1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_68;
  plVar3[2] = local_70;
  plVar3[4] = local_60;
  *plVar5 = (long)(plVar3 + 6);
  plVar5[1] = plVar3[1];
  plVar5[2] = 0;
  plVar3 = *pplStack_88;
  lVar4 = local_90 + 8;
  *pplStack_88 = plVar3 + 1;
  lVar6 = *plVar3;
  uVar2 = FUN_007f0050(lVar4);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar6 * 8 + 0x28,8,&local_70,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar6;
  plVar3[3] = lStack_68;
  plVar3[2] = local_70;
  plVar3[4] = local_60;
  plVar5[3] = (long)(plVar3 + 5);
  plVar5[4] = plVar3[1];
  plVar5[5] = 0;
  FUN_015bf444(&local_70,plVar5,&local_90);
  lVar4 = *plVar5;
  lVar1 = plVar5[1];
  *(undefined1 *)(param_3 + 3) = 0;
  param_3[1] = lVar1;
  param_3[2] = (long)(plVar5 + 2);
  *param_3 = lVar4;
  lVar4 = plVar5[3];
  lVar1 = plVar5[4];
  *(undefined1 *)(param_3 + 7) = 0;
  param_3[5] = lVar1;
  param_3[6] = (long)(plVar5 + 5);
  param_3[4] = lVar4;
  lVar4 = plVar5[6];
  lVar1 = plVar5[7];
  *(undefined1 *)(param_3 + 0xb) = 0;
  param_3[9] = lVar1;
  param_3[10] = (long)(plVar5 + 8);
  param_3[8] = lVar4;
  lVar4 = plVar5[9];
  lVar1 = plVar5[10];
  *(undefined1 *)(param_3 + 0xf) = 0;
  param_3[0xd] = lVar1;
  param_3[0xe] = (long)(plVar5 + 0xb);
  param_3[0xc] = lVar4;
  lVar4 = plVar5[0xc];
  lVar1 = plVar5[0xd];
  *(undefined1 *)(param_3 + 0x13) = 0;
  param_3[0x11] = lVar1;
  param_3[0x12] = (long)(plVar5 + 0xe);
  param_3[0x10] = lVar4;
  lVar4 = plVar5[0xf];
  lVar1 = plVar5[0x10];
  *(undefined1 *)(param_3 + 0x17) = 0;
  param_3[0x15] = lVar1;
  param_3[0x16] = (long)(plVar5 + 0x11);
  param_3[0x14] = lVar4;
  return;
}


// ==== 015bf444  FUN_015bf444  size=416

void FUN_015bf444(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long local_48;
  long lStack_40;
  long local_38;
  
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 4 + 0x28,8,&local_48,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_40;
  plVar3[2] = local_48;
  plVar3[4] = local_38;
  *(long **)(param_2 + 0x30) = plVar3 + 5;
  *(long *)(param_2 + 0x38) = plVar3[1];
  *(undefined8 *)(param_2 + 0x40) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 0x30 + 0x28,8,&local_48,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_40;
  plVar3[2] = local_48;
  plVar3[4] = local_38;
  *(long **)(param_2 + 0x48) = plVar3 + 5;
  *(long *)(param_2 + 0x50) = plVar3[1];
  *(undefined8 *)(param_2 + 0x58) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 << 6 | 0x28,8,&local_48,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_40;
  plVar3[2] = local_48;
  plVar3[4] = local_38;
  *(long **)(param_2 + 0x60) = plVar3 + 5;
  *(long *)(param_2 + 0x68) = plVar3[1];
  *(undefined8 *)(param_2 + 0x70) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 4 + 0x28,8,&local_48,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_40;
  plVar3[2] = local_48;
  plVar3[4] = local_38;
  *(long **)(param_2 + 0x78) = plVar3 + 5;
  *(long *)(param_2 + 0x80) = plVar3[1];
  *(undefined8 *)(param_2 + 0x88) = 0;
  return;
}


// ==== 015bf5e4  FUN_015bf5e4  size=592

void FUN_015bf5e4(long param_1,undefined8 param_2,long param_3,long *param_4)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 *puStack_58;
  undefined1 *local_50;
  undefined1 auStack_48 [8];
  
  uVar2 = FUN_007f0050(param_1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,0x1a8,8,&local_60,0);
  *plVar3 = param_1;
  plVar3[1] = 1;
  plVar5 = plVar3 + 5;
  plVar3[3] = (long)puStack_58;
  plVar3[2] = local_60;
  plVar3[4] = (long)local_50;
  lVar4 = *param_4;
  *param_4 = (long)plVar5;
  if (lVar4 != 0) {
    puStack_58 = *(undefined8 **)(lVar4 + -0x10);
    local_60 = *(long *)(lVar4 + -0x18);
    local_50 = (undefined1 *)*(undefined8 *)(lVar4 + -8);
    lVar4 = *(long *)(lVar4 + -0x28);
    plVar5 = &local_60;
    do {
      plVar3 = (long *)plVar5[2];
                    /* try { // try from 015bf66c to 015bf67b has its CatchHandler @ 015bf834 */
      uVar2 = FUN_007f0050(lVar4 + 8);
      FUN_016f194c(uVar2,plVar5);
      plVar5 = plVar3;
    } while (plVar3 != (long *)0x0);
    plVar5 = (long *)*param_4;
  }
  puStack_58 = &uStack_68;
  local_70 = 0;
  uStack_68 = param_2;
  local_60 = param_1;
  local_50 = (undefined1 *)&local_70;
  FUN_015bf838(auStack_48,plVar5,&local_60);
  lVar4 = *plVar5;
  lVar1 = plVar5[1];
  *(undefined1 *)(param_3 + 0x30) = 0;
  *(long *)(param_3 + 0x20) = lVar1;
  *(long **)(param_3 + 0x28) = plVar5 + 2;
  *(long *)(param_3 + 0x18) = lVar4;
  lVar4 = plVar5[3];
  lVar1 = plVar5[4];
  *(undefined1 *)(param_3 + 0x50) = 0;
  *(long *)(param_3 + 0x40) = lVar1;
  *(long **)(param_3 + 0x48) = plVar5 + 5;
  *(long *)(param_3 + 0x38) = lVar4;
  lVar4 = plVar5[6];
  lVar1 = plVar5[7];
  *(undefined1 *)(param_3 + 0x70) = 0;
  *(long *)(param_3 + 0x60) = lVar1;
  *(long **)(param_3 + 0x68) = plVar5 + 8;
  *(long *)(param_3 + 0x58) = lVar4;
  lVar4 = plVar5[9];
  lVar1 = plVar5[10];
  *(undefined1 *)(param_3 + 0x90) = 0;
  *(long *)(param_3 + 0x80) = lVar1;
  *(long **)(param_3 + 0x88) = plVar5 + 0xb;
  *(long *)(param_3 + 0x78) = lVar4;
  lVar4 = plVar5[0xc];
  lVar1 = plVar5[0xd];
  *(long **)(param_3 + 0x8a0) = plVar5 + 0xe;
  *(undefined1 *)(param_3 + 0x8a8) = 0;
  *(long *)(param_3 + 0x890) = lVar4;
  *(long *)(param_3 + 0x898) = lVar1;
  lVar4 = plVar5[0xf];
  lVar1 = plVar5[0x10];
  *(long **)(param_3 + 0x990) = plVar5 + 0x11;
  *(undefined1 *)(param_3 + 0x998) = 0;
  *(long *)(param_3 + 0x980) = lVar4;
  *(long *)(param_3 + 0x988) = lVar1;
  lVar4 = plVar5[0x12];
  lVar1 = plVar5[0x13];
  *(long **)(param_3 + 0x9b0) = plVar5 + 0x14;
  *(undefined1 *)(param_3 + 0x9b8) = 0;
  *(long *)(param_3 + 0x9a0) = lVar4;
  *(long *)(param_3 + 0x9a8) = lVar1;
  lVar4 = plVar5[0x15];
  lVar1 = plVar5[0x16];
  *(long **)(param_3 + 0x9d0) = plVar5 + 0x17;
  *(undefined1 *)(param_3 + 0x9d8) = 0;
  *(long *)(param_3 + 0x9c0) = lVar4;
  *(long *)(param_3 + 0x9c8) = lVar1;
  lVar4 = plVar5[0x18];
  lVar1 = plVar5[0x19];
  *(long **)(param_3 + 0x9f0) = plVar5 + 0x1a;
  *(undefined1 *)(param_3 + 0x9f8) = 0;
  *(long *)(param_3 + 0x9e0) = lVar4;
  *(long *)(param_3 + 0x9e8) = lVar1;
  lVar4 = plVar5[0x1b];
  lVar1 = plVar5[0x1c];
  *(long **)(param_3 + 0xe38) = plVar5 + 0x1d;
  *(undefined1 *)(param_3 + 0xe40) = 0;
  *(long *)(param_3 + 0xe28) = lVar4;
  *(long *)(param_3 + 0xe30) = lVar1;
  lVar4 = plVar5[0x1e];
  lVar1 = plVar5[0x1f];
  *(long **)(param_3 + 0xe58) = plVar5 + 0x20;
  *(undefined1 *)(param_3 + 0xe60) = 0;
  *(long *)(param_3 + 0xe48) = lVar4;
  *(long *)(param_3 + 0xe50) = lVar1;
  lVar4 = plVar5[0x21];
  lVar1 = plVar5[0x22];
  *(long **)(param_3 + 0xe78) = plVar5 + 0x23;
  *(undefined1 *)(param_3 + 0xe80) = 0;
  *(long *)(param_3 + 0xe68) = lVar4;
  *(long *)(param_3 + 0xe70) = lVar1;
  lVar4 = plVar5[0x24];
  lVar1 = plVar5[0x25];
  *(long **)(param_3 + 0xe98) = plVar5 + 0x26;
  *(undefined1 *)(param_3 + 0xea0) = 0;
  *(long *)(param_3 + 0xe88) = lVar4;
  *(long *)(param_3 + 0xe90) = lVar1;
  lVar4 = plVar5[0x27];
  lVar1 = plVar5[0x28];
  *(long **)(param_3 + 0xeb8) = plVar5 + 0x29;
  *(undefined1 *)(param_3 + 0xec0) = 0;
  *(long *)(param_3 + 0xea8) = lVar4;
  *(long *)(param_3 + 0xeb0) = lVar1;
  lVar4 = plVar5[0x2a];
  lVar1 = plVar5[0x2b];
  *(long **)(param_3 + 0xed8) = plVar5 + 0x2c;
  *(undefined1 *)(param_3 + 0xee0) = 0;
  *(long *)(param_3 + 0xec8) = lVar4;
  *(long *)(param_3 + 0xed0) = lVar1;
  lVar4 = plVar5[0x2d];
  lVar1 = plVar5[0x2e];
  *(long **)(param_3 + 0xef8) = plVar5 + 0x2f;
  *(undefined1 *)(param_3 + 0xf00) = 0;
  *(long *)(param_3 + 0xee8) = lVar4;
  *(long *)(param_3 + 0xef0) = lVar1;
  return;
}


// ==== 015bf838  FUN_015bf838  size=444

void FUN_015bf838(undefined8 param_1,long *param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 4 + 0x28,8,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *param_2 = (long)(plVar3 + 5);
  param_2[1] = plVar3[1];
  param_2[2] = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 0x28 + 0x28,8,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  param_2[3] = (long)(plVar3 + 5);
  param_2[4] = plVar3[1];
  param_2[5] = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 4 + 0x28,8,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  param_2[6] = (long)(plVar3 + 5);
  param_2[7] = plVar3[1];
  param_2[8] = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 << 6 | 0x30,0x10,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  param_2[9] = (long)(plVar3 + 6);
  param_2[10] = plVar3[1];
  param_2[0xb] = 0;
  FUN_015bf9f4(param_1,param_2,param_3);
  return;
}


// ==== 015bf9f4  FUN_015bf9f4  size=440

void FUN_015bf9f4(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 0x10 + 0x28,8,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0x60) = plVar3 + 5;
  *(long *)(param_2 + 0x68) = plVar3[1];
  *(undefined8 *)(param_2 + 0x70) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 0xc30 + 0x30,0x10,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0x78) = plVar3 + 6;
  *(long *)(param_2 + 0x80) = plVar3[1];
  *(undefined8 *)(param_2 + 0x88) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 8 + 0x28,8,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0x90) = plVar3 + 5;
  *(long *)(param_2 + 0x98) = plVar3[1];
  *(undefined8 *)(param_2 + 0xa0) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 + 0x28,8,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0xa8) = plVar3 + 5;
  *(long *)(param_2 + 0xb0) = plVar3[1];
  *(undefined8 *)(param_2 + 0xb8) = 0;
  FUN_015bfbac(param_1,param_2,param_3);
  return;
}


// ==== 015bfbac  FUN_015bfbac  size=436

void FUN_015bfbac(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 0x20 + 0x30,0x10,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0xc0) = plVar3 + 6;
  *(long *)(param_2 + 200) = plVar3[1];
  *(undefined8 *)(param_2 + 0xd0) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 + 0x28,8,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0xd8) = plVar3 + 5;
  *(long *)(param_2 + 0xe0) = plVar3[1];
  *(undefined8 *)(param_2 + 0xe8) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 4 + 0x28,8,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0xf0) = plVar3 + 5;
  *(long *)(param_2 + 0xf8) = plVar3[1];
  *(undefined8 *)(param_2 + 0x100) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 4 + 0x28,8,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0x108) = plVar3 + 5;
  *(long *)(param_2 + 0x110) = plVar3[1];
  *(undefined8 *)(param_2 + 0x118) = 0;
  FUN_015bfd60(param_1,param_2,param_3);
  return;
}


// ==== 015bfd60  FUN_015bfd60  size=428

void FUN_015bfd60(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 0x30 + 0x30,0x10,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0x120) = plVar3 + 6;
  *(long *)(param_2 + 0x128) = plVar3[1];
  *(undefined8 *)(param_2 + 0x130) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 0x30 + 0x30,0x10,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0x138) = plVar3 + 6;
  *(long *)(param_2 + 0x140) = plVar3[1];
  *(undefined8 *)(param_2 + 0x148) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 0x20 + 0x30,0x10,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0x150) = plVar3 + 6;
  *(long *)(param_2 + 0x158) = plVar3[1];
  *(undefined8 *)(param_2 + 0x160) = 0;
  lVar1 = *param_3;
  plVar3 = *(long **)param_3[1];
  *(long **)param_3[1] = plVar3 + 1;
  lVar4 = *plVar3;
  uVar2 = FUN_007f0050(lVar1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 4 + 0x28,8,&local_58,0);
  *plVar3 = lVar1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_50;
  plVar3[2] = local_58;
  plVar3[4] = local_48;
  *(long **)(param_2 + 0x168) = plVar3 + 5;
  *(long *)(param_2 + 0x170) = plVar3[1];
  *(undefined8 *)(param_2 + 0x178) = 0;
  return;
}


// ==== 015bff4c  FUN_015bff4c  size=260

void FUN_015bff4c(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  *param_1 = (long)(PTR_DAT_019a6450 + 0x10);
  lVar2 = param_2[5];
  lVar1 = param_2[4];
  lVar3 = param_2[6];
  lVar5 = param_2[1];
  lVar4 = *param_2;
  lVar7 = param_2[3];
  lVar6 = param_2[2];
  param_1[8] = param_2[7];
  param_1[7] = lVar3;
  param_1[6] = lVar2;
  param_1[5] = lVar1;
  param_1[4] = lVar7;
  param_1[3] = lVar6;
  param_1[2] = lVar5;
  param_1[1] = lVar4;
  lVar2 = param_2[9];
  lVar1 = param_2[8];
  lVar4 = param_2[0xb];
  lVar3 = param_2[10];
  lVar6 = param_2[0xd];
  lVar5 = param_2[0xc];
  lVar8 = param_2[0xf];
  lVar7 = param_2[0xe];
  *(undefined2 *)(param_1 + 0x11) = 0x101;
  *(undefined1 *)((long)param_1 + 0x8a) = 0;
  *(undefined1 *)((long)param_1 + 0x8c) = 1;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x6d] = 0;
  *(undefined4 *)(param_1 + 0x6e) = 0;
  *(undefined1 *)(param_1 + 0x6f) = 0;
  *(undefined2 *)((long)param_1 + 0x37a) = 0;
  param_1[0x10] = lVar8;
  param_1[0xf] = lVar7;
  param_1[0xe] = lVar6;
  param_1[0xd] = lVar5;
  param_1[0xc] = lVar4;
  param_1[0xb] = lVar3;
  param_1[10] = lVar2;
  param_1[9] = lVar1;
  lVar1 = *param_3;
  *param_3 = 0;
  param_1[0x70] = lVar1;
  lVar1 = *param_4;
  *param_4 = 0;
  param_1[0x72] = -1;
  param_1[0x73] = -1;
  param_1[0x74] = 0;
  param_1[0x75] = -1;
  param_1[0x76] = -1;
  param_1[0x77] = -1;
  param_1[0x71] = lVar1;
  *(undefined1 *)(param_1 + 0x78) = 0;
  param_1[0x79] = -1;
  if (param_1[0x70] == 0) {
                    /* try { // try from 015c0018 to 015c0033 has its CatchHandler @ 015c0054 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(trackingHealthMonitor_) != nullptr",&DAT_0040e0d9,0);
  }
  if (lVar1 != 0) {
    return;
  }
                    /* try { // try from 015c0034 to 015c004f has its CatchHandler @ 015c0050 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(mapTrackingHealthMonitor_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 015c018c  FUN_015c018c  size=296

void FUN_015c018c(long *param_1)

{
  ulong uVar1;
  char cVar2;
  undefined *puVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  
  puVar3 = PTR_DAT_019a6450;
  plVar4 = (long *)param_1[0x71];
  param_1[0x71] = 0;
  *param_1 = (long)(puVar3 + 0x10);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = (long *)param_1[0x70];
  param_1[0x70] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  if (*(char *)((long)param_1 + 0x37b) != '\0') {
    *(undefined1 *)((long)param_1 + 0x37b) = 0;
  }
  uVar5 = param_1[0x6d];
  if (uVar5 != 0) {
    uVar8 = uVar5 - 1;
    if (uVar8 != 0) {
      lVar6 = uVar5 * 0x40 + 0xb4;
      uVar9 = uVar8 >> 0x3a;
      uVar1 = (long)param_1 + lVar6;
      uVar7 = uVar8 * 0x40;
      uVar8 = 0;
      if ((uVar7 < uVar1 || uVar7 - uVar1 == 0) && (uVar9 == 0)) {
        uVar9 = 0;
        uVar8 = uVar5 & 0xfffffffffffffffe;
        pcVar10 = (char *)((long)param_1 + lVar6);
        do {
          pcVar11 = (char *)((long)param_1 + (uVar5 + (uVar9 ^ 0x3fffffffffffffe)) * 0x40 + 0xf4);
          cVar2 = *pcVar11;
          if (*pcVar10 != '\0') {
            *pcVar10 = '\0';
          }
          if (cVar2 != '\0') {
            *pcVar11 = '\0';
          }
          uVar9 = uVar9 + 2;
          pcVar10 = pcVar10 + -0x80;
        } while (uVar8 != uVar9);
        if (uVar5 == uVar8) goto LAB_015c026c;
      }
    }
    lVar6 = uVar5 - uVar8;
    pcVar10 = (char *)((long)param_1 + uVar5 * 0x40 + uVar8 * -0x40 + 0xb4);
    do {
      if (*pcVar10 != '\0') {
        *pcVar10 = '\0';
      }
      lVar6 = lVar6 + -1;
      pcVar10 = pcVar10 + -0x40;
    } while (lVar6 != 0);
  }
LAB_015c026c:
  param_1[0x6d] = 0;
  if ((char)param_1[0x12] != '\0') {
    *(undefined1 *)(param_1 + 0x12) = 0;
  }
  return;
}


// ==== 015c02b4  FUN_015c02b4  size=272

void FUN_015c02b4(long *param_1)

{
  ulong uVar1;
  char cVar2;
  undefined *puVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  
  puVar3 = PTR_DAT_019a6450;
  plVar4 = (long *)param_1[0x71];
  param_1[0x71] = 0;
  *param_1 = (long)(puVar3 + 0x10);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = (long *)param_1[0x70];
  param_1[0x70] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  uVar5 = param_1[0x6d];
  if (uVar5 != 0) {
    uVar8 = uVar5 - 1;
    if (uVar8 != 0) {
      lVar6 = uVar5 * 0x40 + 0xb4;
      uVar9 = uVar8 >> 0x3a;
      uVar1 = (long)param_1 + lVar6;
      uVar7 = uVar8 * 0x40;
      uVar8 = 0;
      if ((uVar7 < uVar1 || uVar7 - uVar1 == 0) && (uVar9 == 0)) {
        uVar9 = 0;
        uVar8 = uVar5 & 0xfffffffffffffffe;
        pcVar10 = (char *)((long)param_1 + lVar6);
        do {
          pcVar11 = (char *)((long)param_1 + (uVar5 + (uVar9 ^ 0x3fffffffffffffe)) * 0x40 + 0xf4);
          cVar2 = *pcVar11;
          if (*pcVar10 != '\0') {
            *pcVar10 = '\0';
          }
          if (cVar2 != '\0') {
            *pcVar11 = '\0';
          }
          uVar9 = uVar9 + 2;
          pcVar10 = pcVar10 + -0x80;
        } while (uVar8 != uVar9);
        if (uVar5 == uVar8) goto LAB_015c0388;
      }
    }
    lVar6 = uVar5 - uVar8;
    pcVar10 = (char *)((long)param_1 + uVar5 * 0x40 + uVar8 * -0x40 + 0xb4);
    do {
      if (*pcVar10 != '\0') {
        *pcVar10 = '\0';
      }
      lVar6 = lVar6 + -1;
      pcVar10 = pcVar10 + -0x40;
    } while (lVar6 != 0);
  }
LAB_015c0388:
  free(param_1);
  return;
}


// ==== 015c03c4  FUN_015c03c4  size=88

void FUN_015c03c4(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auStack_b0 [128];
  
  FUN_01739a0c(auStack_b0);
  uVar1 = FUN_0068b3fc(0x3d0);
                    /* try { // try from 015c03f4 to 015c0403 has its CatchHandler @ 015c041c */
  FUN_015bff4c(uVar1,auStack_b0,param_2,param_3);
  *param_1 = uVar1;
  return;
}


// ==== 015c0430  FUN_015c0430  size=392

void FUN_015c0430(long param_1)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  
  (**(code **)(**(long **)(param_1 + 0x380) + 0x18))();
  (**(code **)(**(long **)(param_1 + 0x388) + 0x10))();
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x398) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x390) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3a8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3b0) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x3c0) = 1;
  *(undefined8 *)(param_1 + 0x3c8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3b8) = 0xffffffffffffffff;
  if (*(char *)(param_1 + 0x37b) != '\0') {
    *(undefined1 *)(param_1 + 0x37b) = 0;
  }
  *(undefined2 *)(param_1 + 0x88) = 0x101;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 1;
  if (*(char *)(param_1 + 0x90) != '\0') {
    *(undefined1 *)(param_1 + 0x90) = 0;
  }
  uVar3 = *(ulong *)(param_1 + 0x368);
  *(undefined1 *)(param_1 + 0xe0) = 1;
  if (uVar3 != 0) {
    uVar6 = uVar3 - 1;
    if (uVar6 != 0) {
      lVar4 = uVar3 * 0x40 + 0xb4;
      uVar7 = uVar6 >> 0x3a;
      uVar1 = param_1 + lVar4;
      uVar5 = uVar6 * 0x40;
      uVar6 = 0;
      if ((uVar5 < uVar1 || uVar5 - uVar1 == 0) && (uVar7 == 0)) {
        uVar7 = 0;
        uVar6 = uVar3 & 0xfffffffffffffffe;
        pcVar8 = (char *)(param_1 + lVar4);
        do {
          pcVar9 = (char *)(param_1 + (uVar3 + (uVar7 ^ 0x3fffffffffffffe)) * 0x40 + 0xf4);
          cVar2 = *pcVar9;
          if (*pcVar8 != '\0') {
            *pcVar8 = '\0';
          }
          if (cVar2 != '\0') {
            *pcVar9 = '\0';
          }
          uVar7 = uVar7 + 2;
          pcVar8 = pcVar8 + -0x80;
        } while (uVar6 != uVar7);
        if (uVar3 == uVar6) goto LAB_015c053c;
      }
    }
    lVar4 = uVar3 - uVar6;
    pcVar8 = (char *)(uVar3 * 0x40 + uVar6 * -0x40 + param_1 + 0xb4);
    do {
      if (*pcVar8 != '\0') {
        *pcVar8 = '\0';
      }
      lVar4 = lVar4 + -1;
      pcVar8 = pcVar8 + -0x40;
    } while (lVar4 != 0);
  }
LAB_015c053c:
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined1 *)(param_1 + 0x378) = 0;
  *(undefined1 *)(param_1 + 0x37a) = 0;
  if (2 < (*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a6440,*(undefined8 *)(PTR_PTR_019a6440 + 8),
                       "Forcing PerceptualTrackingStatus to Orientation because we\'re initializing."
                       ,0x4b);
    return;
  }
  return;
}


// ==== 015c05b8  FUN_015c05b8  size=1144

void FUN_015c05b8(undefined2 *param_1,long param_2,long *param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined1 uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined1 uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  char *pcVar18;
  undefined2 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  if (*(char *)(param_2 + 0x37b) != '\0') {
    *(undefined1 *)(param_2 + 0x37b) = 0;
  }
  puVar19 = (undefined2 *)(param_2 + 0x88);
  *puVar19 = 0x101;
  *(undefined1 *)(param_2 + 0x8a) = 0;
  *(undefined1 *)(param_2 + 0x8c) = 1;
  if (*(char *)(param_2 + 0x90) != '\0') {
    *(undefined1 *)(param_2 + 0x90) = 0;
  }
  uVar8 = *(ulong *)(param_2 + 0x368);
  *(undefined1 *)(param_2 + 0xe0) = 1;
  if (uVar8 != 0) {
    uVar14 = uVar8 - 1;
    if (uVar14 != 0) {
      lVar9 = uVar8 * 0x40 + 0xb4;
      uVar16 = uVar14 >> 0x3a;
      uVar1 = param_2 + lVar9;
      uVar13 = uVar14 * 0x40;
      uVar14 = 0;
      if ((uVar13 < uVar1 || uVar13 - uVar1 == 0) && (uVar16 == 0)) {
        uVar16 = 0;
        uVar14 = uVar8 & 0xfffffffffffffffe;
        pcVar10 = (char *)(param_2 + lVar9);
        do {
          pcVar18 = (char *)(param_2 + (uVar8 + (uVar16 ^ 0x3fffffffffffffe)) * 0x40 + 0xf4);
          cVar3 = *pcVar18;
          if (*pcVar10 != '\0') {
            *pcVar10 = '\0';
          }
          if (cVar3 != '\0') {
            *pcVar18 = '\0';
          }
          uVar16 = uVar16 + 2;
          pcVar10 = pcVar10 + -0x80;
        } while (uVar14 != uVar16);
        if (uVar8 == uVar14) goto LAB_015c06c4;
      }
    }
    lVar9 = uVar8 - uVar14;
    pcVar10 = (char *)(uVar8 * 0x40 + uVar14 * -0x40 + param_2 + 0xb4);
    do {
      if (*pcVar10 != '\0') {
        *pcVar10 = '\0';
      }
      lVar9 = lVar9 + -1;
      pcVar10 = pcVar10 + -0x40;
    } while (lVar9 != 0);
  }
LAB_015c06c4:
  lVar9 = *(long *)(param_2 + 0x3c8);
  *(undefined8 *)(param_2 + 0x368) = 0;
  *(undefined4 *)(param_2 + 0x370) = 0;
  *(undefined1 *)(param_2 + 0x378) = 0;
  *(undefined1 *)(param_2 + 0x37a) = 0;
  if (lVar9 < 0) {
    lVar9 = *param_3;
    *(long *)(param_2 + 0x3c8) = lVar9;
    cVar3 = (char)param_3[1];
  }
  else {
    cVar3 = (char)param_3[1];
  }
  if (cVar3 != '\x01') {
    lVar9 = param_2 + 0x8c;
    (**(code **)(**(long **)(param_2 + 0x380) + 0x10))(*(long **)(param_2 + 0x380),param_3,lVar9);
    *(undefined1 *)(param_2 + 0x88) = *(undefined1 *)(param_2 + 0x8c);
    (**(code **)(**(long **)(param_2 + 0x388) + 0x18))
              (*(long **)(param_2 + 0x388),param_3,param_2 + 0xe0);
    FUN_015c0a30(param_2,param_3,lVar9);
    uVar7 = FUN_015c1038(param_2,param_3,lVar9,param_2 + 0xe0);
    if (((uVar7 | uVar7 >> 8) & 0xff) != 0) {
      if (*(char *)(param_2 + 0x37b) == '\0') {
        *(short *)(param_2 + 0x37c) = (short)uVar7;
        *(undefined1 *)(param_2 + 0x37b) = 1;
      }
      else {
        *(short *)(param_2 + 0x37c) = (short)uVar7;
      }
    }
    uVar6 = FUN_015c16bc(param_2,param_3,*(undefined1 *)(param_2 + 0x88));
    *(char *)(param_2 + 0x8a) = *(char *)(param_2 + 0x3c0);
    *(bool *)(param_2 + 0x89) =
         *(long *)(param_2 + 0x398) < 0 && *(char *)(param_2 + 0x3c0) == '\x02';
    *(undefined1 *)(param_2 + 0x37a) = uVar6;
    *(undefined1 *)(param_2 + 0x378) = 1;
    *(byte *)(param_2 + 0x379) = (byte)(uVar7 >> 8) & 1 | 0 < *(long *)(param_2 + 0x3a0);
    *(long *)(param_2 + 0x3b8) = *param_3;
    uVar6 = *(undefined1 *)(param_2 + 0x8a);
    *param_1 = *puVar19;
    *(undefined1 *)(param_1 + 1) = uVar6;
    uVar6 = *(undefined1 *)(param_2 + 0x8c);
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 2) = uVar6;
    if (*(char *)(param_2 + 0x90) != '\0') {
      uVar17 = *(undefined8 *)(param_2 + 0x94);
      *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 0x9c);
      *(undefined8 *)(param_1 + 6) = uVar17;
      uVar20 = *(undefined8 *)(param_2 + 0xcc);
      uVar17 = *(undefined8 *)(param_2 + 0xc4);
      uVar22 = *(undefined8 *)(param_2 + 0xbc);
      uVar21 = *(undefined8 *)(param_2 + 0xb4);
      uVar24 = *(undefined8 *)(param_2 + 0xac);
      uVar23 = *(undefined8 *)(param_2 + 0xa4);
      *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0xd4);
      *(undefined8 *)(param_1 + 0x22) = uVar20;
      *(undefined8 *)(param_1 + 0x1e) = uVar17;
      *(undefined8 *)(param_1 + 0x1a) = uVar22;
      *(undefined8 *)(param_1 + 0x16) = uVar21;
      *(undefined8 *)(param_1 + 0x12) = uVar24;
      *(undefined8 *)(param_1 + 0xe) = uVar23;
      *(undefined1 *)(param_1 + 4) = 1;
    }
    *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0xe0);
    lVar9 = *(long *)(param_2 + 0x368);
    *(long *)(param_1 + 0x170) = lVar9;
    if (lVar9 != 0) {
      puVar11 = (undefined8 *)(param_2 + 0xf8);
      puVar15 = (undefined8 *)(param_1 + 0x38);
      do {
        uVar2 = *(undefined4 *)((long)puVar11 + -9);
        uVar17 = puVar11[-2];
        *(undefined1 *)((long)puVar15 + -4) = 0;
        *(undefined4 *)((long)puVar15 + -9) = uVar2;
        puVar15[-2] = uVar17;
        if (*(char *)((long)puVar11 + -4) != '\0') {
          uVar22 = puVar11[3];
          uVar21 = puVar11[2];
          uVar20 = puVar11[5];
          uVar17 = puVar11[4];
          uVar24 = puVar11[1];
          uVar23 = *puVar11;
          *(undefined1 *)((long)puVar15 + -4) = 1;
          puVar15[3] = uVar22;
          puVar15[2] = uVar21;
          puVar15[5] = uVar20;
          puVar15[4] = uVar17;
          puVar15[1] = uVar24;
          *puVar15 = uVar23;
        }
        lVar9 = lVar9 + -1;
        puVar11 = puVar11 + 8;
        puVar15 = puVar15 + 8;
      } while (lVar9 != 0);
    }
    goto LAB_015c09e8;
  }
  if ((long)(*(float *)(param_2 + 0x84) * 1e+09) < *param_3 - lVar9) {
    if ((PTR_PTR_019a6440[0x10] & 0xe) == 0) {
      uVar6 = 3;
      goto LAB_015c0928;
    }
    FUN_00f870fc(PTR_PTR_019a6440,2,
                 "Initialization is taking longer ({}) than max allowed ({}). Forcing a reset!",0x4c
                );
    uVar12 = *(undefined1 *)(param_2 + 0x8c);
    uVar6 = 3;
    bVar5 = *(char *)(param_2 + 0x90) == '\0';
  }
  else {
    uVar6 = 0;
LAB_015c0928:
    bVar5 = true;
    uVar12 = 1;
  }
  *(undefined1 *)(param_2 + 0x37a) = uVar6;
  uVar6 = *(undefined1 *)(param_2 + 0x8a);
  uVar4 = *puVar19;
  *(undefined1 *)(param_1 + 2) = uVar12;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 1) = uVar6;
  *param_1 = uVar4;
  if (!bVar5) {
    uVar17 = *(undefined8 *)(param_2 + 0x94);
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 0x9c);
    *(undefined8 *)(param_1 + 6) = uVar17;
    uVar20 = *(undefined8 *)(param_2 + 0xcc);
    uVar17 = *(undefined8 *)(param_2 + 0xc4);
    uVar22 = *(undefined8 *)(param_2 + 0xbc);
    uVar21 = *(undefined8 *)(param_2 + 0xb4);
    uVar24 = *(undefined8 *)(param_2 + 0xac);
    uVar23 = *(undefined8 *)(param_2 + 0xa4);
    *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0xd4);
    *(undefined8 *)(param_1 + 0x22) = uVar20;
    *(undefined8 *)(param_1 + 0x1e) = uVar17;
    *(undefined8 *)(param_1 + 0x1a) = uVar22;
    *(undefined8 *)(param_1 + 0x16) = uVar21;
    *(undefined8 *)(param_1 + 0x12) = uVar24;
    *(undefined8 *)(param_1 + 0xe) = uVar23;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0xe0);
  lVar9 = *(long *)(param_2 + 0x368);
  *(long *)(param_1 + 0x170) = lVar9;
  if (lVar9 != 0) {
    puVar11 = (undefined8 *)(param_2 + 0xf8);
    puVar15 = (undefined8 *)(param_1 + 0x38);
    do {
      uVar2 = *(undefined4 *)((long)puVar11 + -9);
      uVar17 = puVar11[-2];
      *(undefined1 *)((long)puVar15 + -4) = 0;
      *(undefined4 *)((long)puVar15 + -9) = uVar2;
      puVar15[-2] = uVar17;
      if (*(char *)((long)puVar11 + -4) != '\0') {
        uVar22 = puVar11[3];
        uVar21 = puVar11[2];
        uVar20 = puVar11[5];
        uVar17 = puVar11[4];
        uVar24 = puVar11[1];
        uVar23 = *puVar11;
        *(undefined1 *)((long)puVar15 + -4) = 1;
        puVar15[3] = uVar22;
        puVar15[2] = uVar21;
        puVar15[5] = uVar20;
        puVar15[4] = uVar17;
        puVar15[1] = uVar24;
        *puVar15 = uVar23;
      }
      lVar9 = lVar9 + -1;
      puVar11 = puVar11 + 8;
      puVar15 = puVar15 + 8;
    } while (lVar9 != 0);
  }
LAB_015c09e8:
  *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(param_2 + 0x370);
  uVar6 = *(undefined1 *)(param_2 + 0x37a);
  uVar4 = *(undefined2 *)(param_2 + 0x378);
  *(undefined1 *)((long)param_1 + 0x2f3) = 0;
  *(undefined1 *)(param_1 + 0x179) = uVar6;
  param_1[0x178] = uVar4;
  if (*(char *)(param_2 + 0x37b) != '\0') {
    uVar4 = *(undefined2 *)(param_2 + 0x37c);
    *(undefined1 *)((long)param_1 + 0x2f3) = 1;
    param_1[0x17a] = uVar4;
  }
  return;
}


// ==== 015c0a30  FUN_015c0a30  size=1544

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015c0a30(undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,float param_4,
                 float param_5,float param_6,float param_7,float param_8,long param_9,long param_10,
                 char *param_11)

{
  bool bVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  undefined4 uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  float *pfVar18;
  long lVar19;
  float *pfVar20;
  ulong uVar21;
  float *pfVar22;
  ulong uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float in_s18;
  float extraout_s18;
  float in_s19;
  float extraout_s19;
  undefined8 local_88;
  long local_80;
  undefined *puStack_78;
  ulong uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_9 + 0x3c0) == '\x02') {
    uVar16 = param_3;
    cVar12 = *param_11;
  }
  else {
    FUN_0167435c(&local_88,*(undefined4 *)(param_9 + 0x50),param_9 + 8,param_10,1);
    *param_11 = (char)local_88;
    in_s18 = extraout_s18;
    in_s19 = extraout_s19;
    cVar12 = (char)local_88;
    if (param_11[4] == '\0') {
      uVar16 = param_3;
      if (local_88._4_1_ != '\0') {
        *(undefined **)(param_11 + 0x10) = puStack_78;
        *(long *)(param_11 + 8) = local_80;
        *(undefined8 *)(param_11 + 0x20) = uStack_68;
        *(ulong *)(param_11 + 0x18) = uStack_70;
        param_11[4] = '\x01';
        *(undefined8 *)(param_11 + 0x48) = local_40;
        *(undefined8 *)(param_11 + 0x40) = uStack_48;
        *(undefined8 *)(param_11 + 0x38) = uStack_50;
        *(undefined8 *)(param_11 + 0x30) = uStack_58;
        *(undefined8 *)(param_11 + 0x28) = local_60;
        uVar16 = uStack_70;
      }
    }
    else if (local_88._4_1_ == '\0') {
      param_11[4] = '\0';
      uVar16 = param_3;
    }
    else {
      *(undefined **)(param_11 + 0x10) = puStack_78;
      *(long *)(param_11 + 8) = local_80;
      *(undefined8 *)(param_11 + 0x20) = uStack_68;
      *(ulong *)(param_11 + 0x18) = uStack_70;
      *(undefined8 *)(param_11 + 0x48) = local_40;
      *(undefined8 *)(param_11 + 0x40) = uStack_48;
      *(undefined8 *)(param_11 + 0x38) = uStack_50;
      *(undefined8 *)(param_11 + 0x30) = uStack_58;
      *(undefined8 *)(param_11 + 0x28) = local_60;
      uVar16 = uStack_70;
    }
  }
  if (cVar12 == '\0') {
    if ((*(byte *)((long)PTR_PTR_019a6440 + 0x10) & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a6440,
                         *(undefined8 *)((long)PTR_PTR_019a6440 + 8),
                         "Bad tracking: tracker health is bad",0x23);
    }
    goto LAB_015c0f6c;
  }
  if (*(char *)(param_9 + 0x68) != '\0') {
    *(undefined1 *)(param_9 + 0x3c0) = 2;
    if ((PTR_PTR_019a6440[0x10] & 0xe) != 0) {
      if (((DAT_01a3bff0 & 1) == 0) && (iVar14 = FUN_0192134c(&DAT_01a3bff0), iVar14 != 0)) {
        DAT_01a3c030 = 0;
        DAT_01a3c028 = _UNK_00416538;
        DAT_01a3c020 = _DAT_00416530;
        FUN_01921464(&DAT_01a3bff0);
      }
      lVar15 = FUN_018f5418();
      lVar19 = DAT_01a3c020;
      if ((lVar15 < DAT_01a3c020) ||
         (lVar15 = FUN_0192a4f0(DAT_01a3c020,DAT_01a3c028 + lVar15), lVar15 != lVar19)) {
        FUN_0192a790(1,&DAT_01a3c030);
      }
      else {
        uVar13 = FUN_0192a640(0,&DAT_01a3c030);
        FUN_006bebd8(PTR_PTR_019a6440,2,
                     "{}Update: Flag forcing pure VIO (tracking without a map) is set. Perceptual tracking doesn\'t check map tracking statuses."
                     ,0x79,uVar13);
      }
    }
    goto LAB_015c0f6c;
  }
  lVar19 = **(long **)(param_10 + 0x9f0);
  if (lVar19 == 0) {
    bVar3 = false;
  }
  else {
    pfVar20 = *(float **)(param_10 + 0x9e0);
    uVar17 = lVar19 * 0x20 - 0x20;
    if (uVar17 < 0x40) {
      bVar3 = false;
      pfVar18 = pfVar20;
    }
    else {
      uVar17 = (uVar17 >> 5) + 1;
      uVar21 = uVar17 & 0xffffffffffffffe;
      bVar10 = 0;
      bVar11 = 0;
      pfVar18 = pfVar20 + uVar21 * 8;
      pfVar22 = pfVar20 + 8;
      uVar23 = uVar21;
      do {
        fVar26 = (float)uVar16;
        fVar24 = pfVar22[-8] - pfVar22[-8];
        if (!NAN(fVar24)) {
          fVar26 = pfVar22[-7];
        }
        fVar25 = *pfVar22 - *pfVar22;
        if (!NAN(fVar25)) {
          param_4 = pfVar22[1];
        }
        fVar26 = fVar26 - fVar26;
        uVar16 = (ulong)(uint)fVar26;
        if (!NAN(fVar24) && !NAN(fVar26)) {
          param_5 = pfVar22[-6];
        }
        param_4 = param_4 - param_4;
        if (!NAN(fVar25) && !NAN(param_4)) {
          param_6 = pfVar22[2];
        }
        param_5 = param_5 - param_5;
        param_6 = param_6 - param_6;
        if ((!NAN(fVar24) && !NAN(fVar26)) && !NAN(param_5)) {
          param_7 = pfVar22[-4];
        }
        if ((!NAN(fVar25) && !NAN(param_4)) && !NAN(param_6)) {
          param_8 = pfVar22[4];
        }
        param_7 = param_7 - param_7;
        bVar3 = !NAN(fVar25);
        bVar1 = !NAN(param_4);
        bVar8 = !NAN(fVar24);
        bVar9 = !NAN(fVar26);
        fVar29 = param_8 - param_8;
        bVar4 = !NAN(param_7);
        bVar5 = !NAN(param_5);
        bVar6 = !NAN(fVar29);
        bVar7 = !NAN(param_6);
        if ((bVar4 && bVar5) && (bVar8 && bVar9)) {
          param_8 = pfVar22[-3];
        }
        if ((bVar6 && bVar7) && (bVar3 && bVar1)) {
          in_s18 = pfVar22[5];
        }
        fVar27 = param_8 - param_8;
        param_8 = in_s18 - in_s18;
        if (((bVar4 && bVar5) && (bVar8 && bVar9)) && !NAN(fVar27)) {
          in_s18 = pfVar22[-2];
        }
        if (((bVar6 && bVar7) && (bVar3 && bVar1)) && !NAN(param_8)) {
          in_s19 = pfVar22[6];
        }
        fVar28 = in_s18 - in_s18;
        in_s18 = in_s19 - in_s19;
        uVar23 = uVar23 - 2;
        bVar10 = bVar10 | ((!NAN(param_5) || (NAN(fVar24) || NAN(fVar26))) &&
                          ((((!NAN(fVar28) && !NAN(fVar27)) &&
                            ((bVar4 && bVar5) && (bVar8 && bVar9))) &&
                           (!NAN(param_7) || ((NAN(fVar24) || NAN(fVar26)) || NAN(param_5)))) &&
                          (NAN(fVar24) || !NAN(fVar26))));
        bVar11 = bVar11 | ((!NAN(param_6) || (NAN(fVar25) || NAN(param_4))) &&
                          ((((!NAN(in_s18) && !NAN(param_8)) &&
                            ((bVar6 && bVar7) && (bVar3 && bVar1))) &&
                           (!NAN(fVar29) || ((NAN(fVar25) || NAN(param_4)) || NAN(param_6)))) &&
                          (NAN(fVar25) || !NAN(param_4))));
        pfVar22 = pfVar22 + 0x10;
      } while (uVar23 != 0);
      bVar3 = (bool)(bVar11 | bVar10);
      if (uVar17 == uVar21) goto LAB_015c0e00;
    }
    do {
      if ((((NAN(*pfVar18 - *pfVar18)) || (NAN(pfVar18[1] - pfVar18[1]))) ||
          (NAN(pfVar18[2] - pfVar18[2]))) ||
         ((NAN(pfVar18[4] - pfVar18[4]) || (NAN(pfVar18[5] - pfVar18[5]))))) {
        bVar1 = false;
      }
      else {
        bVar1 = !NAN(pfVar18[6] - pfVar18[6]);
      }
      pfVar18 = pfVar18 + 8;
      bVar3 = (bool)(bVar3 | bVar1);
    } while (pfVar20 + lVar19 * 8 != pfVar18);
  }
LAB_015c0e00:
  if ((!bVar3) && (**(long **)(param_10 + 0x9b0) != 0)) {
    if ((PTR_PTR_01997190[0x10] & 0xf) == 0) goto LAB_015c0f60;
    if ((DAT_01a3bff8 & 1) == 0) goto LAB_015c1004;
    while( true ) {
      lVar15 = FUN_018f5418();
      lVar19 = DAT_01a3c040;
      if ((lVar15 < DAT_01a3c040) ||
         (lVar15 = FUN_0192a4f0(DAT_01a3c040,DAT_01a3c048 + lVar15), lVar15 != lVar19)) {
        FUN_0192a790(1,&DAT_01a3c050);
      }
      else {
        uVar13 = FUN_0192a640(0,&DAT_01a3c050);
        local_88 = *(long *)(param_10 + 0x9e0);
        puStack_78 = &DAT_0040e0bc;
        uStack_70 = 2;
        local_80 = local_88 + **(long **)(param_10 + 0x9f0) * 0x20;
        FUN_015c17f8(PTR_PTR_01997190,1,"{}: {}T_odometryFromSubmap:\n\t{}",0x1f,
                     "vega.submap_pose_contains_NaN",0x1d,uVar13,&local_88);
      }
LAB_015c0f60:
      uVar16 = FUN_018047fc();
      if ((uVar16 & 1) == 0) break;
      local_88 = *(long *)(param_10 + 0x9e0);
      local_80 = local_88 + **(long **)(param_10 + 0x9f0) * 0x20;
      puStack_78 = &DAT_0040e0bc;
      uStack_70 = 2;
      FUN_015c211c(0,"Fatal error","T_odometryFromSubmap:\n\t{}",0x19,&local_88);
LAB_015c1004:
      iVar14 = FUN_0192134c(&DAT_01a3bff8);
      if (iVar14 != 0) {
        DAT_01a3c050 = 0;
        DAT_01a3c048 = _UNK_0040ef08;
        DAT_01a3c040 = _DAT_0040ef00;
        FUN_01921464(&DAT_01a3bff8);
      }
    }
    *param_11 = '\0';
  }
LAB_015c0f6c:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 015c1038  FUN_015c1038  size=1668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_015c1038(long param_1,long *param_2,char *param_3,char *param_4)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  byte bVar16;
  byte *pbVar17;
  byte bVar18;
  ulong uVar19;
  uint uVar20;
  double dVar21;
  double dVar22;
  
  uVar13 = *(ulong *)(param_4 + 0x288);
  if (uVar13 == 0) {
    bVar16 = 1;
  }
  else {
    if (uVar13 == 1) {
      uVar15 = 0;
      bVar16 = 1;
    }
    else {
      uVar15 = uVar13 & 0xfffffffffffffffe;
      bVar16 = 1;
      pbVar17 = (byte *)(param_4 + 0x51);
      uVar19 = uVar15;
      bVar18 = 1;
      do {
        bVar3 = pbVar17[-0x40];
        if (pbVar17[-0x40] <= bVar16) {
          bVar3 = bVar16;
        }
        bVar16 = bVar3;
        bVar3 = *pbVar17;
        if (*pbVar17 <= bVar18) {
          bVar3 = bVar18;
        }
        uVar19 = uVar19 - 2;
        pbVar17 = pbVar17 + 0x80;
        bVar18 = bVar3;
      } while (uVar19 != 0);
      if (bVar16 <= bVar3) {
        bVar16 = bVar3;
      }
      if (uVar13 == uVar15) goto LAB_015c10d8;
    }
    lVar14 = uVar13 - uVar15;
    pbVar17 = (byte *)(param_4 + uVar15 * 0x40 + 0x11);
    bVar18 = bVar16;
    do {
      bVar16 = *pbVar17;
      if (*pbVar17 <= bVar18) {
        bVar16 = bVar18;
      }
      lVar14 = lVar14 + -1;
      pbVar17 = pbVar17 + 0x40;
      bVar18 = bVar16;
    } while (lVar14 != 0);
  }
LAB_015c10d8:
  cVar1 = *param_3;
  cVar2 = *param_4;
  if (*(char *)(param_1 + 0x3c0) == '\x01') {
    if (*(long *)(param_1 + 0x3a8) < 0) {
      *(long *)(param_1 + 0x3a8) = *param_2;
      lVar14 = *(long *)(param_1 + 0x390);
      if (lVar14 < 0) goto LAB_015c1208;
LAB_015c1118:
      dVar21 = (double)(*param_2 - lVar14) / 1000000000.0;
    }
    else {
      lVar14 = *(long *)(param_1 + 0x390);
      if (-1 < lVar14) goto LAB_015c1118;
LAB_015c1208:
      dVar21 = 0.0;
    }
    if ((cVar1 == '\0') || (cVar2 == '\0')) {
      uVar20 = 0;
      uVar12 = 0;
      *(undefined8 *)(param_1 + 0x390) = 0xffffffffffffffff;
      goto LAB_015c12d4;
    }
    if (*(double *)(param_1 + 0x48) <= dVar21) {
      *(undefined1 *)(param_1 + 0x3c0) = 2;
      *(undefined8 *)(param_1 + 0x3a8) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x390) = 0xffffffffffffffff;
      if (2 < (*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf)) {
        uVar7 = *(undefined8 *)PTR_PTR_019a6440;
        uVar9 = *(undefined8 *)(PTR_PTR_019a6440 + 8);
        pcVar10 = "Perceptually good tracking. Transition to 6DoF.";
        uVar11 = 0x2f;
        goto LAB_015c12c8;
      }
    }
    else {
      if (2 < (*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf)) {
        FUN_006e05c4(*(double *)(param_1 + 0x48) - dVar21,PTR_PTR_019a6440,3,
                     "Perceptually good tracking while exposing 3DoF. Delaying switch to 6DoF to gain confidence for {} more seconds."
                     ,0x6f);
        lVar14 = *(long *)(param_1 + 0x390);
      }
      if (lVar14 < 0) {
        uVar20 = 0;
        uVar12 = 0;
        *(long *)(param_1 + 0x390) = *param_2;
        goto LAB_015c12d4;
      }
    }
LAB_015c12cc:
    uVar20 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x3c0) != '\x02') {
      *(undefined1 *)(param_1 + 0x3c0) = 1;
      *(long *)(param_1 + 0x3a8) = *param_2;
      if (2 < (*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf)) {
        uVar7 = *(undefined8 *)PTR_PTR_019a6440;
        uVar9 = *(undefined8 *)(PTR_PTR_019a6440 + 8);
        pcVar10 = "Perceptual tracking state transition from UNKNOWN to 3DoF.";
        uVar11 = 0x3a;
LAB_015c12c8:
        thunk_FUN_01849690(3,uVar7,uVar9,pcVar10,uVar11);
      }
      goto LAB_015c12cc;
    }
    if (cVar1 == '\0') {
      lVar14 = *(long *)(param_1 + 0x398);
      if (lVar14 < 0) {
        lVar14 = *param_2;
        *(long *)(param_1 + 0x398) = lVar14;
        if (-1 < lVar14) goto LAB_015c1190;
        dVar21 = 0.0;
        dVar22 = *(double *)(param_1 + 0x38);
        if (dVar22 <= 0.0) goto LAB_015c12fc;
      }
      else {
LAB_015c1190:
        dVar21 = (double)(*param_2 - lVar14) / 1000000000.0;
        dVar22 = *(double *)(param_1 + 0x38);
        if (dVar22 <= dVar21) {
LAB_015c12fc:
          uVar20 = 1;
          *(undefined1 *)(param_1 + 0x3c0) = 1;
          *(undefined8 *)(param_1 + 0x398) = 0xffffffffffffffff;
          if (2 < (*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf)) {
            thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a6440,
                               *(undefined8 *)(PTR_PTR_019a6440 + 8),
                               "Perceptual HM: bad tracking. Transition from 6DoF to 3DoF.",0x3a);
            uVar20 = 1;
          }
          goto LAB_015c1340;
        }
      }
      if (2 < (*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf)) {
        FUN_006e05c4(dVar22 - dVar21,PTR_PTR_019a6440,3,
                     "Perceptual HM: bad tracking while exposing 6DoF. Delaying switch to 3DoF for {} seconds."
                     ,0x58);
      }
      uVar20 = 0;
    }
    else {
      uVar20 = 0;
      *(undefined8 *)(param_1 + 0x398) = 0xffffffffffffffff;
    }
LAB_015c1340:
    if (*(char *)(param_1 + 0x68) == '\0') {
      if ((bVar16 == 3) && (cVar2 != '\0')) {
        if (0 < *(long *)(param_1 + 0x3a0)) {
          uVar12 = 0;
          uVar13 = (*(long *)(param_1 + 0x3b8) - *param_2) + *(long *)(param_1 + 0x3a0);
          *(ulong *)(param_1 + 0x3a0) = uVar13 & ((long)uVar13 >> 0x3f ^ 0xffffffffffffffffU);
          goto LAB_015c12d4;
        }
      }
      else {
        lVar14 = *(long *)(param_1 + 0x3a0) + (*param_2 - *(long *)(param_1 + 0x3b8));
        *(long *)(param_1 + 0x3a0) = lVar14;
        if (*(double *)(param_1 + 0x40) <= (double)lVar14 / 1000000000.0) {
          *(undefined8 *)(param_1 + 0x3a0) = 0;
          *(undefined1 *)(param_1 + 0x3c0) = 1;
          if ((*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf) < 3) {
            uVar12 = 0x100;
          }
          else {
            thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a6440,
                               *(undefined8 *)(PTR_PTR_019a6440 + 8),
                               "Perceptual HM: No map tracking for too long. Transition from 6DoF to 3DoF."
                               ,0x4a);
            uVar12 = 0x100;
          }
          goto LAB_015c12d4;
        }
        if (bVar16 == 2) {
          if (2 < (*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf)) {
            if (((DAT_01a3c008 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_01a3c008), iVar5 != 0)) {
              DAT_01a3c090 = 0;
              DAT_01a3c088 = _UNK_0040fba8;
              DAT_01a3c080 = _DAT_0040fba0;
              FUN_01921464(&DAT_01a3c008);
            }
            lVar6 = FUN_018f5418();
            lVar14 = DAT_01a3c080;
            if ((lVar6 < DAT_01a3c080) ||
               (lVar6 = FUN_0192a4f0(DAT_01a3c080,DAT_01a3c088 + lVar6), lVar6 != lVar14)) {
              puVar8 = &DAT_01a3c090;
LAB_015c1428:
              FUN_0192a790(1,puVar8);
            }
            else {
              uVar4 = FUN_0192a640(0,&DAT_01a3c090);
              FUN_006e3df4(*(double *)(param_1 + 0x40) +
                           (double)*(long *)(param_1 + 0x3a0) / -1000000000.0,PTR_PTR_019a6440,3,
                           "{}Perceptual HM: validating map while exposing 6DoF. Delaying switch to 3DoF for {} seconds."
                           ,0x5c,uVar4);
            }
          }
        }
        else if (2 < (*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf)) {
          if (((DAT_01a3c010 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_01a3c010), iVar5 != 0)) {
            DAT_01a3c0b0 = 0;
            DAT_01a3c0a8 = _UNK_0040fba8;
            DAT_01a3c0a0 = _DAT_0040fba0;
            FUN_01921464(&DAT_01a3c010);
          }
          lVar6 = FUN_018f5418();
          lVar14 = DAT_01a3c0a0;
          if ((lVar6 < DAT_01a3c0a0) ||
             (lVar6 = FUN_0192a4f0(DAT_01a3c0a0,DAT_01a3c0a8 + lVar6), lVar6 != lVar14)) {
            puVar8 = &DAT_01a3c0b0;
            goto LAB_015c1428;
          }
          uVar4 = FUN_0192a640(0,&DAT_01a3c0b0);
          FUN_006e3df4(*(double *)(param_1 + 0x40) +
                       (double)*(long *)(param_1 + 0x3a0) / -1000000000.0,PTR_PTR_019a6440,3,
                       "{}Perceptual HM: no map tracking while exposing 6DoF. Delaying switch to 3DoF for {} seconds."
                       ,0x5d,uVar4);
        }
      }
    }
    else {
      *(undefined8 *)(param_1 + 0x3a8) = 0xffffffffffffffff;
      *(undefined1 *)(param_1 + 0x3c0) = 2;
      if ((PTR_PTR_019a6440[0x10] & 0xe) != 0) {
        if (((DAT_01a3c000 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_01a3c000), iVar5 != 0)) {
          DAT_01a3c070 = 0;
          DAT_01a3c068 = _UNK_00416538;
          DAT_01a3c060 = _DAT_00416530;
          FUN_01921464(&DAT_01a3c000);
        }
        lVar6 = FUN_018f5418();
        lVar14 = DAT_01a3c060;
        if ((lVar6 < DAT_01a3c060) ||
           (lVar6 = FUN_0192a4f0(DAT_01a3c060,DAT_01a3c068 + lVar6), lVar6 != lVar14)) {
          puVar8 = &DAT_01a3c070;
          goto LAB_015c1428;
        }
        uVar4 = FUN_0192a640(0,&DAT_01a3c070);
        FUN_006bebd8(PTR_PTR_019a6440,2,
                     "{}Status transition: Flag forcing pure VIO (tracking without a map) is set. Perceptual tracking doesn\'t check map tracking statuses."
                     ,0x84,uVar4);
      }
    }
  }
  uVar12 = 0;
LAB_015c12d4:
  return uVar12 | uVar20;
}


// ==== 015c16bc  FUN_015c16bc  size=316

undefined8 FUN_015c16bc(long param_1,long *param_2,ulong param_3)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x3b0);
  if ((param_3 & 1) != 0) {
    if (-1 < lVar1) {
      *(undefined8 *)(param_1 + 0x3b0) = 0xffffffffffffffff;
    }
    lVar1 = *(long *)(param_1 + 0x3a8);
    goto joined_r0x015c171c;
  }
  if (lVar1 < 0) {
    lVar1 = *param_2;
    *(long *)(param_1 + 0x3b0) = lVar1;
    if (-1 < lVar1) goto LAB_015c16f0;
    if (*(double *)(param_1 + 0x58) <= 0.0) goto LAB_015c17b8;
  }
  else {
LAB_015c16f0:
    if (*(double *)(param_1 + 0x58) <= (double)(*param_2 - lVar1) / 1000000000.0) {
LAB_015c17b8:
      if ((PTR_PTR_019a6440[0x10] & 0xe) != 0) {
        FUN_006e05c4(PTR_PTR_019a6440,2,
                     "No tracking for {} seconds, sending ResetStatus::ResetNoTrackingForTooLong to Tracker."
                     ,0x56);
      }
      return 1;
    }
  }
  lVar1 = *(long *)(param_1 + 0x3a8);
joined_r0x015c171c:
  if ((-1 < lVar1) && (*(double *)(param_1 + 0x60) <= (double)(*param_2 - lVar1) / 1000000000.0)) {
    if ((PTR_PTR_019a6440[0x10] & 0xe) != 0) {
      FUN_006e05c4(PTR_PTR_019a6440,2,
                   "We have been in 3DoF for {} seconds, sending ResetStatus::ResetThreeDofForTooLong to Tracker."
                   ,0x5d);
      return 2;
    }
    return 2;
  }
  return 0;
}


// ==== 015c17f8  FUN_015c17f8  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015c17f8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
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
  local_120 = (undefined1 *)&local_170;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_168 = param_8[1];
  local_170 = *param_8;
  uStack_158 = param_8[3];
  uStack_160 = param_8[2];
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_f0 = &local_e8;
  local_130 = &local_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_128 = PTR_FUN_01997438;
  puStack_118 = PTR_FUN_019a6458;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 015c1890 to 015c18bb has its CatchHandler @ 015c1900 */
  local_148 = param_7;
  local_140 = param_5;
  uStack_138 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xffd,&local_140,0);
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


// ==== 015c1920  FUN_015c1920  size=144

void FUN_015c1920(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_015c19b0(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 015c19b0  FUN_015c19b0  size=472

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_015c19b0(undefined8 param_1,long *param_2,long *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  lVar14 = *param_2;
  if (lVar14 == param_2[1]) {
    puVar4 = (undefined8 *)*param_3;
  }
  else {
    while( true ) {
      puVar4 = (undefined8 *)FUN_015c1b88(param_1,lVar14,param_3);
      lVar14 = lVar14 + 0x20;
      if (lVar14 == param_2[1]) break;
      lVar5 = param_2[3];
      if (lVar5 != 0) {
        puVar15 = (undefined1 *)param_2[2];
        lVar7 = puVar4[2];
        puVar16 = puVar15;
        do {
          puVar6 = (undefined1 *)puVar4[3];
          puVar17 = puVar15 + lVar5 + -(long)puVar16;
          if (puVar6 < puVar17 + lVar7) {
            (**(code **)*puVar4)(puVar4);
            lVar7 = puVar4[2];
            puVar6 = (undefined1 *)puVar4[3];
          }
          puVar6 = puVar6 + -lVar7;
          puVar1 = puVar6;
          if (puVar17 <= puVar6) {
            puVar1 = puVar17;
          }
          if (puVar1 != (undefined1 *)0x0) {
            lVar9 = puVar4[1];
            puVar17 = (undefined1 *)(lVar7 + lVar9);
            puVar12 = puVar16;
            puVar11 = puVar1;
            if ((puVar1 < (undefined1 *)0x8) ||
               ((puVar17 < puVar16 + (long)puVar1 && (puVar16 < puVar1 + lVar7 + lVar9)))) {
LAB_015c1b54:
              do {
                puVar11 = puVar11 + -1;
                *puVar17 = *puVar12;
                puVar17 = puVar17 + 1;
                puVar12 = puVar12 + 1;
              } while (puVar11 != (undefined1 *)0x0);
            }
            else if (puVar1 < (undefined1 *)0x20) {
              puVar12 = (undefined1 *)0x0;
LAB_015c1b00:
              puVar2 = puVar15 + (lVar5 - (long)puVar16);
              if (puVar6 <= puVar15 + (lVar5 - (long)puVar16)) {
                puVar2 = puVar6;
              }
              puVar6 = (undefined1 *)((ulong)puVar2 & 0xfffffffffffffff8);
              puVar17 = puVar17 + (long)puVar6;
              lVar13 = (long)puVar12 - (long)puVar6;
              puVar8 = (undefined8 *)(puVar16 + (long)puVar12);
              puVar10 = (undefined8 *)(puVar12 + lVar7 + lVar9);
              do {
                lVar13 = lVar13 + 8;
                *puVar10 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar10 = puVar10 + 1;
              } while (lVar13 != 0);
              puVar12 = puVar16 + (long)puVar6;
              puVar11 = puVar1 + -(long)puVar6;
              if (puVar2 != puVar6) goto LAB_015c1b54;
            }
            else {
              puVar12 = (undefined1 *)((ulong)puVar1 & 0xffffffffffffffe0);
              puVar8 = (undefined8 *)(lVar7 + lVar9 + 0x10);
              puVar10 = (undefined8 *)(puVar16 + 0x10);
              puVar11 = puVar12;
              do {
                puVar3 = puVar10 + -1;
                uVar18 = puVar10[-2];
                uVar20 = puVar10[1];
                uVar19 = *puVar10;
                puVar11 = puVar11 + -0x20;
                puVar10 = puVar10 + 4;
                puVar8[-1] = *puVar3;
                puVar8[-2] = uVar18;
                puVar8[1] = uVar20;
                *puVar8 = uVar19;
                puVar8 = puVar8 + 4;
              } while (puVar11 != (undefined1 *)0x0);
              if (puVar1 != puVar12) {
                if (((ulong)puVar1 & 0x18) == 0) {
                  puVar17 = puVar17 + (long)puVar12;
                  puVar12 = puVar16 + (long)puVar12;
                  puVar11 = (undefined1 *)((ulong)puVar1 & 0x1f);
                  goto LAB_015c1b54;
                }
                goto LAB_015c1b00;
              }
            }
            lVar7 = puVar4[2];
          }
          puVar16 = puVar16 + (long)puVar1;
          lVar7 = lVar7 + (long)puVar1;
          puVar4[2] = lVar7;
        } while (puVar16 != puVar15 + lVar5);
      }
      *param_3 = (long)puVar4;
    }
  }
  return puVar4;
}


// ==== 015c1b88  FUN_015c1b88  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_015c1b88(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 015c1bdc to 015c1be3 has its CatchHandler @ 015c1df8 */
  local_290 = auStack_278;
  FUN_015c1e20(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_015c1d88;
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
                    /* try { // try from 015c1c60 to 015c1df3 has its CatchHandler @ 015c1dfc */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_015c1cc8:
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
    goto LAB_015c1cc8;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_015c1d64:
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
    goto LAB_015c1d64;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_015c1d88:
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


// ==== 015c1e20  FUN_015c1e20  size=396

void FUN_015c1e20(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 015c1e78 to 015c1e83 has its CatchHandler @ 015c1fd0 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 015c1e9c to 015c1ea7 has its CatchHandler @ 015c1fb4 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 015c1eb0 to 015c1ebb has its CatchHandler @ 015c1fac */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 015c1ebc to 015c1eef has its CatchHandler @ 015c1fb8 */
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
                    /* try { // try from 015c1f24 to 015c1f77 has its CatchHandler @ 015c1fe0 */
  FUN_015c1ffc(&local_130,"{}",param_2);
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


// ==== 015c1ffc  FUN_015c1ffc  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015c1ffc(undefined8 param_1,char *param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  size_t sVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 local_280;
  undefined *puStack_278;
  undefined *local_270;
  undefined1 *local_268;
  ulong local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  sVar4 = strlen(param_2);
  puVar3 = PTR_DAT_01997380;
  puStack_278 = PTR_FUN_019a6460;
  local_270 = PTR_DAT_01997380 + 0x10;
  uStack_258 = _UNK_00416128;
  local_260 = _DAT_00416120;
                    /* try { // try from 015c2068 to 015c207f has its CatchHandler @ 015c20f4 */
  local_280 = param_3;
  local_268 = auStack_250;
  FUN_0068fde8(&local_270,param_2,sVar4,0xf,&local_280,0);
  puVar5 = local_268;
  uVar6 = local_260;
  do {
    uVar1 = uVar6;
    if (0x7ffffffffffffffe < uVar6) {
      uVar1 = 0x7fffffffffffffff;
    }
                    /* try { // try from 015c2090 to 015c209f has its CatchHandler @ 015c20f8 */
    FUN_018f9d38(param_1,puVar5,uVar1);
    uVar6 = uVar6 - uVar1;
    puVar5 = puVar5 + uVar1;
  } while (uVar6 != 0);
  local_270 = puVar3 + 0x10;
  if (local_268 != auStack_250) {
    free(local_268);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015c211c  FUN_015c211c  size=200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015c211c(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined1 *local_80;
  undefined *puStack_78;
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined **local_48;
  
  uStack_138 = param_5[1];
  local_140 = *param_5;
  uStack_128 = param_5[3];
  uStack_130 = param_5[2];
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 015c2168 to 015c21c3 has its CatchHandler @ 015c21c4 */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  puStack_78 = PTR_FUN_019a6458;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80 = (undefined1 *)&local_140;
  local_48 = &local_120;
  FUN_0068fde8(local_68,param_3,param_4,0xf,&local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 015c2168 with catch @ 015c21c4 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 015c21e4  FUN_015c21e4  size=40

void FUN_015c21e4(undefined8 *param_1)

{
  undefined8 local_18;
  
  FUN_015f29dc(&local_18);
  *param_1 = local_18;
  return;
}


// ==== 015c220c  FUN_015c220c  size=228

void FUN_015c220c(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  *param_1 = (long)(PTR_DAT_019a6468 + 0x10);
  param_1[1] = -1;
  lVar1 = param_2[4];
  lVar3 = param_2[7];
  lVar2 = param_2[6];
  lVar5 = param_2[1];
  lVar4 = *param_2;
  lVar7 = param_2[3];
  lVar6 = param_2[2];
  param_1[7] = param_2[5];
  param_1[6] = lVar1;
  param_1[9] = lVar3;
  param_1[8] = lVar2;
  param_1[3] = lVar5;
  param_1[2] = lVar4;
  param_1[5] = lVar7;
  param_1[4] = lVar6;
  lVar2 = param_2[9];
  lVar1 = param_2[8];
  lVar4 = param_2[0xb];
  lVar3 = param_2[10];
  lVar6 = param_2[0xd];
  lVar5 = param_2[0xc];
  lVar8 = param_2[0xf];
  lVar7 = param_2[0xe];
  *(undefined2 *)(param_1 + 0x12) = 0x101;
  *(undefined1 *)((long)param_1 + 0x92) = 0;
  *(undefined1 *)((long)param_1 + 0x94) = 1;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  param_1[0x6e] = 0;
  *(undefined4 *)(param_1 + 0x6f) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined2 *)((long)param_1 + 0x382) = 0;
  param_1[0xf] = lVar6;
  param_1[0xe] = lVar5;
  param_1[0x11] = lVar8;
  param_1[0x10] = lVar7;
  param_1[0xb] = lVar2;
  param_1[10] = lVar1;
  param_1[0xd] = lVar4;
  param_1[0xc] = lVar3;
  lVar1 = *param_3;
  *param_3 = 0;
  param_1[0x71] = lVar1;
  lVar1 = *param_4;
  *param_4 = 0;
  *(undefined2 *)(param_1 + 0x73) = 0;
  *(undefined1 *)((long)param_1 + 0x39a) = 0;
  param_1[0x72] = lVar1;
  param_1[0x75] = -1;
  param_1[0x74] = -1;
  param_1[0x77] = -1;
  param_1[0x76] = -1;
  if (param_1[0x71] == 0) {
                    /* try { // try from 015c22b8 to 015c22d3 has its CatchHandler @ 015c22f4 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(trackingHealthMonitor_) != nullptr",&DAT_0040e0d9,0);
  }
  if (lVar1 != 0) {
    return;
  }
                    /* try { // try from 015c22d4 to 015c22ef has its CatchHandler @ 015c22f0 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(mapTrackingHealthMonitor_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 015c242c  FUN_015c242c  size=296

void FUN_015c242c(long *param_1)

{
  ulong uVar1;
  char cVar2;
  undefined *puVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  
  puVar3 = PTR_DAT_019a6468;
  plVar4 = (long *)param_1[0x72];
  param_1[0x72] = 0;
  *param_1 = (long)(puVar3 + 0x10);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = (long *)param_1[0x71];
  param_1[0x71] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  if (*(char *)((long)param_1 + 899) != '\0') {
    *(undefined1 *)((long)param_1 + 899) = 0;
  }
  uVar5 = param_1[0x6e];
  if (uVar5 != 0) {
    uVar8 = uVar5 - 1;
    if (uVar8 != 0) {
      lVar6 = uVar5 * 0x40 + 0xbc;
      uVar9 = uVar8 >> 0x3a;
      uVar1 = (long)param_1 + lVar6;
      uVar7 = uVar8 * 0x40;
      uVar8 = 0;
      if ((uVar7 < uVar1 || uVar7 - uVar1 == 0) && (uVar9 == 0)) {
        uVar9 = 0;
        uVar8 = uVar5 & 0xfffffffffffffffe;
        pcVar10 = (char *)((long)param_1 + lVar6);
        do {
          pcVar11 = (char *)((long)param_1 + (uVar5 + (uVar9 ^ 0x3fffffffffffffe)) * 0x40 + 0xfc);
          cVar2 = *pcVar11;
          if (*pcVar10 != '\0') {
            *pcVar10 = '\0';
          }
          if (cVar2 != '\0') {
            *pcVar11 = '\0';
          }
          uVar9 = uVar9 + 2;
          pcVar10 = pcVar10 + -0x80;
        } while (uVar8 != uVar9);
        if (uVar5 == uVar8) goto LAB_015c250c;
      }
    }
    lVar6 = uVar5 - uVar8;
    pcVar10 = (char *)((long)param_1 + uVar5 * 0x40 + uVar8 * -0x40 + 0xbc);
    do {
      if (*pcVar10 != '\0') {
        *pcVar10 = '\0';
      }
      lVar6 = lVar6 + -1;
      pcVar10 = pcVar10 + -0x40;
    } while (lVar6 != 0);
  }
LAB_015c250c:
  param_1[0x6e] = 0;
  if ((char)param_1[0x13] != '\0') {
    *(undefined1 *)(param_1 + 0x13) = 0;
  }
  return;
}


// ==== 015c2554  FUN_015c2554  size=272

void FUN_015c2554(long *param_1)

{
  ulong uVar1;
  char cVar2;
  undefined *puVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  
  puVar3 = PTR_DAT_019a6468;
  plVar4 = (long *)param_1[0x72];
  param_1[0x72] = 0;
  *param_1 = (long)(puVar3 + 0x10);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = (long *)param_1[0x71];
  param_1[0x71] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  uVar5 = param_1[0x6e];
  if (uVar5 != 0) {
    uVar8 = uVar5 - 1;
    if (uVar8 != 0) {
      lVar6 = uVar5 * 0x40 + 0xbc;
      uVar9 = uVar8 >> 0x3a;
      uVar1 = (long)param_1 + lVar6;
      uVar7 = uVar8 * 0x40;
      uVar8 = 0;
      if ((uVar7 < uVar1 || uVar7 - uVar1 == 0) && (uVar9 == 0)) {
        uVar9 = 0;
        uVar8 = uVar5 & 0xfffffffffffffffe;
        pcVar10 = (char *)((long)param_1 + lVar6);
        do {
          pcVar11 = (char *)((long)param_1 + (uVar5 + (uVar9 ^ 0x3fffffffffffffe)) * 0x40 + 0xfc);
          cVar2 = *pcVar11;
          if (*pcVar10 != '\0') {
            *pcVar10 = '\0';
          }
          if (cVar2 != '\0') {
            *pcVar11 = '\0';
          }
          uVar9 = uVar9 + 2;
          pcVar10 = pcVar10 + -0x80;
        } while (uVar8 != uVar9);
        if (uVar5 == uVar8) goto LAB_015c2628;
      }
    }
    lVar6 = uVar5 - uVar8;
    pcVar10 = (char *)((long)param_1 + uVar5 * 0x40 + uVar8 * -0x40 + 0xbc);
    do {
      if (*pcVar10 != '\0') {
        *pcVar10 = '\0';
      }
      lVar6 = lVar6 + -1;
      pcVar10 = pcVar10 + -0x40;
    } while (lVar6 != 0);
  }
LAB_015c2628:
  free(param_1);
  return;
}


// ==== 015c2664  FUN_015c2664  size=88

void FUN_015c2664(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auStack_b0 [128];
  
  FUN_01739a0c(auStack_b0);
  uVar1 = FUN_0068b3fc(0x3c0);
                    /* try { // try from 015c2694 to 015c26a3 has its CatchHandler @ 015c26bc */
  FUN_015c220c(uVar1,auStack_b0,param_2,param_3);
  *param_1 = uVar1;
  return;
}


// ==== 015c26d0  FUN_015c26d0  size=396

void FUN_015c26d0(long param_1)

{
  ulong uVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  
  (**(code **)(**(long **)(param_1 + 0x388) + 0x18))();
  (**(code **)(**(long **)(param_1 + 0x390) + 0x10))();
  *(undefined8 *)(param_1 + 0x3b8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3b0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3a8) = 0xffffffffffffffff;
  if (*(char *)(param_1 + 899) != '\0') {
    *(undefined1 *)(param_1 + 899) = 0;
  }
  *(undefined2 *)(param_1 + 0x90) = 0x101;
  *(undefined1 *)(param_1 + 0x92) = 0;
  *(undefined1 *)(param_1 + 0x94) = 1;
  if (*(char *)(param_1 + 0x98) != '\0') {
    *(undefined1 *)(param_1 + 0x98) = 0;
  }
  uVar3 = *(ulong *)(param_1 + 0x370);
  *(undefined1 *)(param_1 + 0xe8) = 1;
  if (uVar3 != 0) {
    uVar6 = uVar3 - 1;
    if (uVar6 != 0) {
      lVar4 = uVar3 * 0x40 + 0xbc;
      uVar7 = uVar6 >> 0x3a;
      uVar1 = param_1 + lVar4;
      uVar5 = uVar6 * 0x40;
      uVar6 = 0;
      if ((uVar5 < uVar1 || uVar5 - uVar1 == 0) && (uVar7 == 0)) {
        uVar7 = 0;
        uVar6 = uVar3 & 0xfffffffffffffffe;
        pcVar8 = (char *)(param_1 + lVar4);
        do {
          pcVar9 = (char *)(param_1 + (uVar3 + (uVar7 ^ 0x3fffffffffffffe)) * 0x40 + 0xfc);
          cVar2 = *pcVar9;
          if (*pcVar8 != '\0') {
            *pcVar8 = '\0';
          }
          if (cVar2 != '\0') {
            *pcVar9 = '\0';
          }
          uVar7 = uVar7 + 2;
          pcVar8 = pcVar8 + -0x80;
        } while (uVar6 != uVar7);
        if (uVar3 == uVar6) goto LAB_015c27c4;
      }
    }
    lVar4 = uVar3 - uVar6;
    pcVar8 = (char *)(uVar3 * 0x40 + uVar6 * -0x40 + param_1 + 0xbc);
    do {
      if (*pcVar8 != '\0') {
        *pcVar8 = '\0';
      }
      lVar4 = lVar4 + -1;
      pcVar8 = pcVar8 + -0x40;
    } while (lVar4 != 0);
  }
LAB_015c27c4:
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(undefined1 *)(param_1 + 0x380) = 0;
  *(undefined1 *)(param_1 + 0x382) = 0;
  if (*(char *)(param_1 + 0x399) != '\x01') {
    *(undefined2 *)(param_1 + 0x399) = 1;
    if (2 < (*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a6440,*(undefined8 *)(PTR_PTR_019a6440 + 8),
                         "Forcing PerceptualTrackingStatus to Orientation because we\'re initializing."
                         ,0x4b);
    }
  }
  *(undefined8 *)(param_1 + 0x3a0) = 0xffffffffffffffff;
  return;
}


// ==== 015c285c  FUN_015c285c  size=1612

void FUN_015c285c(undefined2 *param_1,long param_2,long *param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined2 uVar4;
  long lVar5;
  bool bVar6;
  undefined1 uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  byte bVar11;
  char *pcVar12;
  long lVar13;
  undefined1 (*pauVar14) [16];
  undefined1 uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined8 uVar20;
  char *pcVar21;
  undefined2 *puVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 local_98 [4];
  char local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 local_70 [16];
  undefined1 auStack_60 [16];
  undefined8 local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if (*(char *)(param_2 + 899) != '\0') {
    *(undefined1 *)(param_2 + 899) = 0;
  }
  puVar22 = (undefined2 *)(param_2 + 0x90);
  *puVar22 = 0x101;
  *(undefined1 *)(param_2 + 0x92) = 0;
  *(undefined1 *)(param_2 + 0x94) = 1;
  if (*(char *)(param_2 + 0x98) != '\0') {
    *(undefined1 *)(param_2 + 0x98) = 0;
  }
  uVar9 = *(ulong *)(param_2 + 0x370);
  *(undefined1 *)(param_2 + 0xe8) = 1;
  if (uVar9 != 0) {
    uVar17 = uVar9 - 1;
    if (uVar17 != 0) {
      lVar10 = uVar9 * 0x40 + 0xbc;
      uVar19 = uVar17 >> 0x3a;
      uVar1 = param_2 + lVar10;
      uVar16 = uVar17 * 0x40;
      uVar17 = 0;
      if ((uVar16 < uVar1 || uVar16 - uVar1 == 0) && (uVar19 == 0)) {
        uVar19 = 0;
        uVar17 = uVar9 & 0xfffffffffffffffe;
        pcVar12 = (char *)(param_2 + lVar10);
        do {
          pcVar21 = (char *)(param_2 + (uVar9 + (uVar19 ^ 0x3fffffffffffffe)) * 0x40 + 0xfc);
          cVar3 = *pcVar21;
          if (*pcVar12 != '\0') {
            *pcVar12 = '\0';
          }
          if (cVar3 != '\0') {
            *pcVar21 = '\0';
          }
          uVar19 = uVar19 + 2;
          pcVar12 = pcVar12 + -0x80;
        } while (uVar17 != uVar19);
        if (uVar9 == uVar17) goto LAB_015c2978;
      }
    }
    lVar10 = uVar9 - uVar17;
    pcVar12 = (char *)(uVar9 * 0x40 + uVar17 * -0x40 + param_2 + 0xbc);
    do {
      if (*pcVar12 != '\0') {
        *pcVar12 = '\0';
      }
      lVar10 = lVar10 + -1;
      pcVar12 = pcVar12 + -0x40;
    } while (lVar10 != 0);
  }
LAB_015c2978:
  lVar10 = *(long *)(param_2 + 0x3a0);
  *(undefined8 *)(param_2 + 0x370) = 0;
  *(undefined4 *)(param_2 + 0x378) = 0;
  *(undefined1 *)(param_2 + 0x380) = 0;
  *(undefined1 *)(param_2 + 0x382) = 0;
  if (lVar10 < 0) {
    lVar10 = *param_3;
    *(long *)(param_2 + 0x3a0) = lVar10;
    cVar3 = (char)param_3[1];
  }
  else {
    cVar3 = (char)param_3[1];
  }
  if (cVar3 != '\x01') {
    (**(code **)(**(long **)(param_2 + 0x388) + 0x10))
              (*(long **)(param_2 + 0x388),param_3,param_2 + 0x94);
    *(undefined1 *)(param_2 + 0x90) = *(undefined1 *)(param_2 + 0x94);
    (**(code **)(**(long **)(param_2 + 0x390) + 0x18))
              (*(long **)(param_2 + 0x390),param_3,param_2 + 0xe8);
    lVar10 = *(long *)(param_2 + 0x370) << 6;
    if (lVar10 != 0) {
      bVar11 = *(byte *)(param_2 + 0x39a);
      pcVar12 = (char *)(param_2 + 0xf9);
      do {
        bVar11 = bVar11 | *pcVar12 == '\x03';
        lVar10 = lVar10 + -0x40;
        *(byte *)(param_2 + 0x39a) = bVar11;
        pcVar12 = pcVar12 + 0x40;
      } while (lVar10 != 0);
    }
    if (*(char *)(param_2 + 0x399) != '\x02') {
      FUN_0167435c(local_98,param_2 + 0x10,param_3,0);
      *(undefined1 *)(param_2 + 0x94) = local_98[0];
      if (*(char *)(param_2 + 0x98) == '\0') {
        if (local_94 != '\0') {
          *(undefined8 *)(param_2 + 0xa4) = uStack_88;
          *(undefined8 *)(param_2 + 0x9c) = local_90;
          *(long *)(param_2 + 0xb4) = auStack_80._8_8_;
          *(long *)(param_2 + 0xac) = auStack_80._0_8_;
          *(undefined1 *)(param_2 + 0x98) = 1;
          *(undefined8 *)(param_2 + 0xdc) = local_50;
          *(long *)(param_2 + 0xd4) = auStack_60._8_8_;
          *(long *)(param_2 + 0xcc) = auStack_60._0_8_;
          *(long *)(param_2 + 0xc4) = local_70._8_8_;
          *(long *)(param_2 + 0xbc) = local_70._0_8_;
        }
      }
      else if (local_94 == '\0') {
        *(undefined1 *)(param_2 + 0x98) = 0;
      }
      else {
        *(undefined8 *)(param_2 + 0xa4) = uStack_88;
        *(undefined8 *)(param_2 + 0x9c) = local_90;
        *(long *)(param_2 + 0xb4) = auStack_80._8_8_;
        *(long *)(param_2 + 0xac) = auStack_80._0_8_;
        *(undefined8 *)(param_2 + 0xdc) = local_50;
        *(long *)(param_2 + 0xd4) = auStack_60._8_8_;
        *(long *)(param_2 + 0xcc) = auStack_60._0_8_;
        *(long *)(param_2 + 0xc4) = local_70._8_8_;
        *(long *)(param_2 + 0xbc) = local_70._0_8_;
      }
    }
    uVar8 = FUN_015c2ea8(param_2,param_3,param_2 + 0x94);
    if (((uVar8 | uVar8 >> 8) & 0xff) == 0) {
LAB_015c2c1c:
      if (*(char *)(param_2 + 0x71) == '\0') goto LAB_015c2d50;
LAB_015c2c24:
      if (*(long *)param_3[0x132] == 0) goto LAB_015c2d50;
      lVar10 = param_3[0x130];
      auVar24 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x3e0),
                          *(undefined1 (*) [16])(lVar10 + 0x3f0),4);
      auVar26 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x410),
                          *(undefined1 (*) [16])(lVar10 + 0x420),4);
      auVar28 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x430),
                          *(undefined1 (*) [16])(lVar10 + 0x440),4);
      auVar29 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x460),
                          *(undefined1 (*) [16])(lVar10 + 0x470),4);
      auVar31 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x480),
                          *(undefined1 (*) [16])(lVar10 + 0x490),4);
      auVar25 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x4b0),
                          *(undefined1 (*) [16])(lVar10 + 0x4c0),4);
      auVar27 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x4d0),
                          *(undefined1 (*) [16])(lVar10 + 0x4e0),4);
      auVar30 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x500),
                          *(undefined1 (*) [16])(lVar10 + 0x510),4);
      auVar26 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x400),auVar26,4);
      auVar29 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x450),auVar29,4);
      auVar25 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x4a0),auVar25,4);
      auVar30 = NEON_fmax(*(undefined1 (*) [16])(lVar10 + 0x4f0),auVar30,4);
      auVar24 = NEON_fmax(auVar24,auVar26,4);
      auVar26 = NEON_fmax(auVar28,auVar29,4);
      auVar25 = NEON_fmax(auVar31,auVar25,4);
      auVar29 = NEON_fmax(auVar27,auVar30,4);
      auVar24 = NEON_fmax(auVar24,auVar26,4);
      auVar25 = NEON_fmax(auVar25,auVar29,4);
      auVar24 = NEON_fmax(auVar24,auVar25,4);
      auVar25 = NEON_ext(auVar24,auVar24,8,1);
      uVar20 = NEON_fmaxp(auVar24._0_8_,auVar25._0_8_,4);
      uVar20 = NEON_fmaxp(uVar20,uVar20,4);
      fVar23 = *(float *)(lVar10 + 0x520);
      if (*(float *)(lVar10 + 0x520) <= (float)uVar20) {
        fVar23 = (float)uVar20;
      }
      if (fVar23 <= *(float *)(param_2 + 0x88)) {
        lVar13 = *(long *)(param_2 + 8);
        if (-1 < lVar13) goto LAB_015c2d20;
        goto LAB_015c2d50;
      }
      lVar13 = *(long *)(lVar10 + 8);
      *(long *)(param_2 + 8) = lVar13;
      if (lVar13 < 0) goto LAB_015c2d50;
LAB_015c2d20:
      if ((long)(*(double *)(param_2 + 0x80) * 1000000000.0) <= *(long *)(lVar10 + 8) - lVar13)
      goto LAB_015c2d50;
      uVar20 = 1;
    }
    else {
      if (*(char *)(param_2 + 899) != '\0') {
        *(short *)(param_2 + 900) = (short)uVar8;
        goto LAB_015c2c1c;
      }
      *(short *)(param_2 + 900) = (short)uVar8;
      *(undefined1 *)(param_2 + 899) = 1;
      if (*(char *)(param_2 + 0x71) != '\0') goto LAB_015c2c24;
LAB_015c2d50:
      uVar20 = 0;
    }
    uVar7 = FUN_015c30e0(param_2,uVar20,param_3,*(undefined1 *)(param_2 + 0x90));
    *(undefined1 *)(param_2 + 0x382) = uVar7;
    *(char *)(param_2 + 0x92) = *(char *)(param_2 + 0x399);
    *(bool *)(param_2 + 0x91) =
         *(long *)(param_2 + 0x3a8) < 0 && *(char *)(param_2 + 0x399) == '\x02';
    uVar4 = *puVar22;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 0x92);
    *param_1 = uVar4;
    uVar7 = *(undefined1 *)(param_2 + 0x94);
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 2) = uVar7;
    if (*(char *)(param_2 + 0x98) != '\0') {
      uVar20 = *(undefined8 *)(param_2 + 0x9c);
      *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 0xa4);
      *(undefined8 *)(param_1 + 6) = uVar20;
      auVar24 = *(undefined1 (*) [16])(param_2 + 0xcc);
      auVar25 = *(undefined1 (*) [16])(param_2 + 0xbc);
      auVar26 = *(undefined1 (*) [16])(param_2 + 0xac);
      *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0xdc);
      *(long *)(param_1 + 0x22) = auVar24._8_8_;
      *(long *)(param_1 + 0x1e) = auVar24._0_8_;
      *(long *)(param_1 + 0x1a) = auVar25._8_8_;
      *(long *)(param_1 + 0x16) = auVar25._0_8_;
      *(long *)(param_1 + 0x12) = auVar26._8_8_;
      *(long *)(param_1 + 0xe) = auVar26._0_8_;
      *(undefined1 *)(param_1 + 4) = 1;
    }
    *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0xe8);
    lVar10 = *(long *)(param_2 + 0x370);
    *(long *)(param_1 + 0x170) = lVar10;
    if (lVar10 != 0) {
      pauVar14 = (undefined1 (*) [16])(param_2 + 0x100);
      puVar18 = (undefined8 *)(param_1 + 0x38);
      do {
        uVar2 = *(undefined4 *)(pauVar14[-1] + 7);
        uVar20 = *(undefined8 *)pauVar14[-1];
        *(undefined1 *)((long)puVar18 + -4) = 0;
        *(undefined4 *)((long)puVar18 + -9) = uVar2;
        puVar18[-2] = uVar20;
        if (pauVar14[-1][0xc] != '\0') {
          auVar25 = pauVar14[1];
          auVar24 = pauVar14[2];
          auVar26 = *pauVar14;
          *(undefined1 *)((long)puVar18 + -4) = 1;
          puVar18[3] = auVar25._8_8_;
          puVar18[2] = auVar25._0_8_;
          puVar18[5] = auVar24._8_8_;
          puVar18[4] = auVar24._0_8_;
          puVar18[1] = auVar26._8_8_;
          *puVar18 = auVar26._0_8_;
        }
        lVar10 = lVar10 + -1;
        pauVar14 = pauVar14 + 4;
        puVar18 = puVar18 + 8;
      } while (lVar10 != 0);
    }
    goto LAB_015c2e48;
  }
  if ((long)(*(float *)(param_2 + 0x8c) * 1e+09) < *param_3 - lVar10) {
    if ((PTR_PTR_019a6440[0x10] & 0xe) == 0) {
      uVar7 = 3;
      goto LAB_015c2b00;
    }
    FUN_00f870fc(PTR_PTR_019a6440,2,
                 "Initialization is taking longer ({}) than max allowed ({}). Forcing a reset!",0x4c
                );
    uVar15 = *(undefined1 *)(param_2 + 0x94);
    uVar7 = 3;
    bVar6 = *(char *)(param_2 + 0x98) == '\0';
  }
  else {
    uVar7 = 0;
LAB_015c2b00:
    bVar6 = true;
    uVar15 = 1;
  }
  *(undefined1 *)(param_2 + 0x382) = uVar7;
  uVar7 = *(undefined1 *)(param_2 + 0x92);
  uVar4 = *puVar22;
  *(undefined1 *)(param_1 + 2) = uVar15;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 1) = uVar7;
  *param_1 = uVar4;
  if (!bVar6) {
    uVar20 = *(undefined8 *)(param_2 + 0x9c);
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 0xa4);
    *(undefined8 *)(param_1 + 6) = uVar20;
    auVar24 = *(undefined1 (*) [16])(param_2 + 0xcc);
    auVar25 = *(undefined1 (*) [16])(param_2 + 0xbc);
    auVar26 = *(undefined1 (*) [16])(param_2 + 0xac);
    *(undefined8 *)(param_1 + 0x26) = *(undefined8 *)(param_2 + 0xdc);
    *(long *)(param_1 + 0x22) = auVar24._8_8_;
    *(long *)(param_1 + 0x1e) = auVar24._0_8_;
    *(long *)(param_1 + 0x1a) = auVar25._8_8_;
    *(long *)(param_1 + 0x16) = auVar25._0_8_;
    *(long *)(param_1 + 0x12) = auVar26._8_8_;
    *(long *)(param_1 + 0xe) = auVar26._0_8_;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0xe8);
  lVar10 = *(long *)(param_2 + 0x370);
  *(long *)(param_1 + 0x170) = lVar10;
  if (lVar10 != 0) {
    pauVar14 = (undefined1 (*) [16])(param_2 + 0x100);
    puVar18 = (undefined8 *)(param_1 + 0x38);
    do {
      uVar2 = *(undefined4 *)(pauVar14[-1] + 7);
      uVar20 = *(undefined8 *)pauVar14[-1];
      *(undefined1 *)((long)puVar18 + -4) = 0;
      *(undefined4 *)((long)puVar18 + -9) = uVar2;
      puVar18[-2] = uVar20;
      if (pauVar14[-1][0xc] != '\0') {
        auVar25 = pauVar14[1];
        auVar24 = pauVar14[2];
        auVar26 = *pauVar14;
        *(undefined1 *)((long)puVar18 + -4) = 1;
        puVar18[3] = auVar25._8_8_;
        puVar18[2] = auVar25._0_8_;
        puVar18[5] = auVar24._8_8_;
        puVar18[4] = auVar24._0_8_;
        puVar18[1] = auVar26._8_8_;
        *puVar18 = auVar26._0_8_;
      }
      lVar10 = lVar10 + -1;
      pauVar14 = pauVar14 + 4;
      puVar18 = puVar18 + 8;
    } while (lVar10 != 0);
  }
LAB_015c2e48:
  *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(param_2 + 0x378);
  uVar7 = *(undefined1 *)(param_2 + 0x382);
  uVar4 = *(undefined2 *)(param_2 + 0x380);
  *(undefined1 *)((long)param_1 + 0x2f3) = 0;
  *(undefined1 *)(param_1 + 0x179) = uVar7;
  param_1[0x178] = uVar4;
  if (*(char *)(param_2 + 899) != '\0') {
    uVar4 = *(undefined2 *)(param_2 + 900);
    *(undefined1 *)((long)param_1 + 0x2f3) = 1;
    param_1[0x17a] = uVar4;
  }
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 015c2ea8  FUN_015c2ea8  size=568

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_015c2ea8(long param_1,long *param_2,char *param_3)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  
  cVar1 = *param_3;
  if (*(char *)(param_1 + 0x398) == '\x01') {
    if (*(long *)(param_1 + 0x3b0) < 0) {
      *(long *)(param_1 + 0x3b0) = *param_2;
    }
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x398) = 2;
      *(undefined8 *)(param_1 + 0x3b0) = 0xffffffffffffffff;
      cVar1 = *(char *)(param_1 + 0x39a);
      goto joined_r0x015c2f44;
    }
LAB_015c3004:
    cVar1 = *(char *)(param_1 + 0x39a);
joined_r0x015c2f44:
    uVar4 = 0;
    if (cVar1 != '\0') {
      uVar4 = 0;
      if (((2 < (*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf)) &&
          (*(char *)(param_1 + 0x398) == '\x02')) && (*(char *)(param_1 + 0x399) != '\x02')) {
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a6440,*(undefined8 *)(PTR_PTR_019a6440 + 8),
                           "Perceptually good tracking. Transition to 6DoF.",0x2f);
      }
      uVar2 = *(undefined1 *)(param_1 + 0x398);
      goto LAB_015c30cc;
    }
  }
  else {
    if (*(char *)(param_1 + 0x398) != '\x02') {
      *(undefined1 *)(param_1 + 0x39a) = 0;
      *(undefined1 *)(param_1 + 0x398) = 1;
      *(long *)(param_1 + 0x3b0) = *param_2;
      if ((*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf) < 3) goto LAB_015c3004;
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a6440,*(undefined8 *)(PTR_PTR_019a6440 + 8),
                         "Perceptual tracking state transition from UNKNOWN to 3DoF.",0x3a);
      cVar1 = *(char *)(param_1 + 0x39a);
      goto joined_r0x015c2f44;
    }
    if (cVar1 != '\0') {
      *(undefined8 *)(param_1 + 0x3a8) = 0xffffffffffffffff;
      cVar1 = *(char *)(param_1 + 0x39a);
      goto joined_r0x015c2f44;
    }
    lVar3 = *(long *)(param_1 + 0x3a8);
    if (lVar3 < 0) {
      lVar3 = *param_2;
      *(long *)(param_1 + 0x3a8) = lVar3;
      if (-1 < lVar3) goto LAB_015c2f60;
      dVar5 = 0.0;
      dVar6 = *(double *)(param_1 + 0x40);
      if (0.0 < dVar6) goto LAB_015c2f88;
    }
    else {
LAB_015c2f60:
      dVar5 = (double)(*param_2 - lVar3) / 1000000000.0;
      dVar6 = *(double *)(param_1 + 0x40);
      if (dVar5 < dVar6) {
LAB_015c2f88:
        if (((*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf) < 3) || (*(char *)(param_1 + 0x39a) == '\0')
           ) goto LAB_015c3004;
        FUN_006e05c4(dVar6 - dVar5,PTR_PTR_019a6440,3,
                     "Perceptual HM: bad tracking while exposing 6DoF. Delaying switch to 3DoF for {} seconds."
                     ,0x58);
        cVar1 = *(char *)(param_1 + 0x39a);
        goto joined_r0x015c2f44;
      }
    }
    *(undefined1 *)(param_1 + 0x398) = 1;
    *(undefined8 *)(param_1 + 0x3a8) = 0xffffffffffffffff;
    if ((2 < (*(uint *)(PTR_PTR_019a6440 + 0x10) & 0xf)) && (*(char *)(param_1 + 0x39a) != '\0')) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a6440,*(undefined8 *)(PTR_PTR_019a6440 + 8),
                         "Perceptual HM: bad tracking. Transition from 6DoF to 3DoF.",0x3a);
    }
    *(undefined1 *)(param_1 + 0x39a) = 0;
    uVar4 = 1;
  }
  uVar2 = 1;
LAB_015c30cc:
  *(undefined1 *)(param_1 + 0x399) = uVar2;
  return uVar4;
}


// ==== 015c30e0  FUN_015c30e0  size=324

undefined8 FUN_015c30e0(long param_1,ulong param_2,long *param_3,ulong param_4)

{
  long lVar1;
  double dVar2;
  
  lVar1 = *(long *)(param_1 + 0x3b8);
  if ((param_4 & 1) != 0) {
    if (-1 < lVar1) {
      *(undefined8 *)(param_1 + 0x3b8) = 0xffffffffffffffff;
    }
    lVar1 = *(long *)(param_1 + 0x3b0);
    goto joined_r0x015c3150;
  }
  if (lVar1 < 0) {
    lVar1 = *param_3;
    *(long *)(param_1 + 0x3b8) = lVar1;
    if (-1 < lVar1) goto LAB_015c3114;
    dVar2 = 0.0;
  }
  else {
LAB_015c3114:
    dVar2 = (double)(*param_3 - lVar1) / 1000000000.0;
  }
  lVar1 = 0x80;
  if ((param_2 & 1) == 0) {
    lVar1 = 0x60;
  }
  if (*(double *)(param_1 + lVar1) <= dVar2) {
    if ((PTR_PTR_019a6440[0x10] & 0xe) != 0) {
      FUN_006e05c4(PTR_PTR_019a6440,2,
                   "No tracking for {} seconds, sending ResetStatus::ResetNoTrackingForTooLong to Tracker."
                   ,0x56);
    }
    return 1;
  }
  lVar1 = *(long *)(param_1 + 0x3b0);
joined_r0x015c3150:
  if ((-1 < lVar1) && (*(double *)(param_1 + 0x68) <= (double)(*param_3 - lVar1) / 1000000000.0)) {
    if ((PTR_PTR_019a6440[0x10] & 0xe) != 0) {
      FUN_006e05c4(PTR_PTR_019a6440,2,
                   "We have been in 3DoF for {} seconds, sending ResetStatus::ResetThreeDofForTooLong to Tracker."
                   ,0x5d);
      return 2;
    }
    return 2;
  }
  return 0;
}


// ==== 015c3224  FUN_015c3224  size=40

void FUN_015c3224(undefined8 *param_1)

{
  undefined8 local_18;
  
  FUN_015f2c04(&local_18);
  *param_1 = local_18;
  return;
}


// ==== 015c324c  FUN_015c324c  size=44

void FUN_015c324c(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a6470 + 0x10);
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x015c3270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 015c3278  FUN_015c3278  size=56

void FUN_015c3278(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a6470 + 0x10);
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  free(param_1);
  return;
}


// ==== 015c32b0  FUN_015c32b0  size=188

void FUN_015c32b0(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined *puVar1;
  long *plVar2;
  long *local_38;
  long *local_30;
  long local_28;
  
  local_30 = (long *)*param_2;
  *param_2 = 0;
                    /* try { // try from 015c32d0 to 015c32d7 has its CatchHandler @ 015c3384 */
  local_38 = (long *)FUN_0068b3fc(8);
  *local_38 = (long)&PTR_FUN_0197fb20;
  plVar2 = *(long **)(param_3 + 0x20);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 015c32f8 to 015c3307 has its CatchHandler @ 015c338c */
    (**(code **)(*plVar2 + 0x30))(&local_28,plVar2,&local_30,&local_38);
    plVar2 = local_38;
    local_38 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = local_30;
    local_30 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
                    /* try { // try from 015c3338 to 015c333f has its CatchHandler @ 015c336c */
    plVar2 = (long *)FUN_0068b3fc(0x10);
    puVar1 = PTR_DAT_019a6470;
    *param_1 = plVar2;
    *plVar2 = (long)(puVar1 + 0x10);
    plVar2[1] = local_28;
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 015c3368 to 015c336b has its CatchHandler @ 015c338c */
  FUN_0069f780();
}


// ==== 015c33cc  FUN_015c33cc  size=16

void FUN_015c33cc(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x015c33d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x10))();
  return;
}


// ==== 015c33dc  FUN_015c33dc  size=228

void FUN_015c33dc(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  
  (**(code **)(**(long **)(param_2 + 8) + 0x18))();
  uVar4 = *(ulong *)(param_1 + 0x2e0);
  if (uVar4 != 0) {
    uVar6 = uVar4 - 1;
    if (uVar6 != 0) {
      uVar2 = uVar4 << 6 | 0x2c;
      uVar7 = uVar6 >> 0x3a;
      uVar1 = param_1 + uVar2;
      uVar5 = uVar6 * 0x40;
      uVar6 = 0;
      if ((uVar5 < uVar1 || uVar5 - uVar1 == 0) && (uVar7 == 0)) {
        uVar7 = 0;
        uVar6 = uVar4 & 0xfffffffffffffffe;
        pcVar9 = (char *)(param_1 + uVar2);
        do {
          pcVar10 = (char *)(param_1 + (uVar4 + (uVar7 ^ 0x3fffffffffffffe)) * 0x40 + 0x6c);
          cVar3 = *pcVar10;
          if (*pcVar9 != '\0') {
            *pcVar9 = '\0';
          }
          if (cVar3 != '\0') {
            *pcVar10 = '\0';
          }
          uVar7 = uVar7 + 2;
          pcVar9 = pcVar9 + -0x80;
        } while (uVar6 != uVar7);
        if (uVar4 == uVar6) goto LAB_015c3480;
      }
    }
    lVar8 = uVar4 - uVar6;
    pcVar9 = (char *)(uVar4 * 0x40 + uVar6 * -0x40 + param_1 + 0x2c);
    do {
      if (*pcVar9 != '\0') {
        *pcVar9 = '\0';
      }
      lVar8 = lVar8 + -1;
      pcVar9 = pcVar9 + -0x40;
    } while (lVar8 != 0);
  }
LAB_015c3480:
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  return;
}


// ==== 015c34c0  FUN_015c34c0  size=52

void FUN_015c34c0(undefined8 param_1,undefined8 param_2,undefined1 *param_3)

{
  long lVar1;
  
  lVar1 = *(long *)(param_3 + 0x288);
  *param_3 = 1;
  *(long *)(param_3 + 0x288) = lVar1 + 1;
  *(undefined8 *)(param_3 + lVar1 * 0x40 + 8) = 0;
  *(undefined2 *)(param_3 + lVar1 * 0x40 + 0x10) = 0x301;
  param_3[lVar1 * 0x40 + 0x12] = 3;
  param_3[lVar1 * 0x40 + 0x14] = 0;
  return;
}


// ==== 015c35f8  FUN_015c35f8  size=40

ulong FUN_015c35f8(long param_1,short *param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = FUN_01727920(param_1,(long)*param_2,(long)param_2[1]);
  uVar1 = 0;
  if ((long)*(int *)(param_1 + 0xc) != 0) {
    uVar1 = uVar2 / (ulong)(long)*(int *)(param_1 + 0xc);
  }
  return uVar1;
}


// ==== 015c3620  FUN_015c3620  size=1336

long FUN_015c3620(long param_1,short *param_2,undefined8 param_3,ulong param_4,ulong param_5,
                 undefined8 param_6,float *param_7)

{
  undefined1 (*pauVar1) [16];
  double dVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  float *pfVar11;
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  float *pfVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar18;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar19;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar20;
  int local_44;
  
  uVar18 = (undefined4)((ulong)in_stack_ffffffffffffff80 >> 0x20);
  uVar19 = (undefined4)((ulong)in_stack_ffffffffffffff88 >> 0x20);
  uVar20 = (undefined4)((ulong)in_stack_ffffffffffffff90 >> 0x20);
  if (param_4 == 0) {
    return 0;
  }
  if (*(ulong *)(param_1 + 0x20) < param_4) {
    lVar5 = 0;
    if (param_4 != 0) {
      lVar5 = 0x7fffffffffffffff / (long)param_4;
    }
    if (lVar5 < 2) goto LAB_015c36b8;
    if (param_4 * 2 + *(ulong *)(param_1 + 0x20) * -2 != 0) {
      if (*(long *)(param_1 + 0x18) != 0) {
        free(*(void **)(*(long *)(param_1 + 0x18) + -8));
      }
      if ((long)param_4 < 1) {
        uVar6 = 0;
      }
      else {
        if ((param_4 * 2 >> 0x3e != 0) ||
           (pvVar3 = malloc(param_4 * 8 + 0x10), pvVar3 == (void *)0x0)) {
LAB_015c36b8:
          uVar4 = FUN_01920e78(8);
          FUN_01923740();
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
        uVar6 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar6 - 8) = pvVar3;
        if (uVar6 == 0) goto LAB_015c36b8;
      }
      *(ulong *)(param_1 + 0x18) = uVar6;
    }
    lVar5 = *(long *)(param_1 + 0x28);
    *(ulong *)(param_1 + 0x20) = param_4;
    uVar6 = *(long *)(param_1 + 0x30) - lVar5 >> 2;
    if (param_4 < uVar6 || param_4 - uVar6 == 0) {
      if (param_4 < uVar6) {
        *(ulong *)(param_1 + 0x30) = lVar5 + param_4 * 4;
      }
    }
    else {
      FUN_006f596c((long *)(param_1 + 0x28),param_4 - uVar6);
    }
  }
  local_44 = 0;
  if (*(char *)(param_1 + 8) == '\0') {
    if ((*(int *)(param_1 + 0x14) < (int)*param_2) || (*(int *)(param_1 + 0x14) < (int)param_2[1]))
    {
      local_44 = FUN_015c3b58(param_1,param_2,param_4,param_5,param_6,param_7);
      goto LAB_015c3894;
    }
    FUN_015c4428(*(undefined8 *)(param_2 + 4),(long)*param_2,(long)param_2[1],(long)param_2[2],
                 param_4 & 0xffffffff,*(undefined4 *)(param_1 + 0x10),
                 *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x28),&local_44,
                 *(undefined8 *)(param_1 + 0x40),
                 CONCAT44(uVar20,*(int *)(param_1 + 0x48) - (int)*(undefined8 *)(param_1 + 0x40)),
                 *(undefined1 *)(param_1 + 9));
    lVar5 = (long)local_44;
    if (local_44 == 0) goto LAB_015c3894;
    pfVar7 = *(float **)(param_1 + 0x28);
    uVar6 = lVar5 * 4 - 4;
    pfVar11 = pfVar7;
    if ((uVar6 < 0x1c) || ((param_7 < pfVar7 + lVar5 && (pfVar7 < param_7 + lVar5)))) {
LAB_015c39b8:
      dVar2 = DAT_00418810;
      do {
        pfVar14 = pfVar11 + 1;
        *param_7 = (float)((double)(int)*pfVar11 * dVar2);
        pfVar11 = pfVar14;
        param_7 = param_7 + 1;
      } while (pfVar7 + lVar5 != pfVar14);
    }
    else {
      uVar6 = (uVar6 >> 2) + 1;
      uVar10 = uVar6 & 0x7ffffffffffffff8;
      pauVar12 = (undefined1 (*) [16])(pfVar7 + 4);
      pfVar11 = param_7 + 4;
      param_7 = param_7 + uVar10;
      uVar8 = uVar10;
      do {
        pauVar1 = pauVar12 + -1;
        auVar17 = *pauVar12;
        pauVar12 = pauVar12 + 2;
        uVar8 = uVar8 - 8;
        auVar16 = NEON_scvtf(*pauVar1,4);
        auVar17 = NEON_scvtf(auVar17,4);
        *(ulong *)(pfVar11 + -2) =
             CONCAT44(auVar16._12_4_ * 2.3650443e-10,auVar16._8_4_ * 2.3650443e-10);
        *(ulong *)(pfVar11 + -4) =
             CONCAT44(auVar16._4_4_ * 2.3650443e-10,auVar16._0_4_ * 2.3650443e-10);
        *(ulong *)(pfVar11 + 2) =
             CONCAT44(auVar17._12_4_ * 2.3650443e-10,auVar17._8_4_ * 2.3650443e-10);
        *(ulong *)pfVar11 = CONCAT44(auVar17._4_4_ * 2.3650443e-10,auVar17._0_4_ * 2.3650443e-10);
        pfVar11 = pfVar11 + 8;
      } while (uVar8 != 0);
      pfVar11 = pfVar7 + uVar10;
      if (uVar6 != uVar10) goto LAB_015c39b8;
    }
    if (0 < local_44) {
      uVar8 = *(ulong *)(param_1 + 0x18);
      uVar6 = lVar5 * 2;
      if ((long)uVar6 < 2) {
        uVar6 = 1;
      }
      if ((uVar6 < 8) || ((param_5 < uVar8 + uVar6 * 4 && (uVar8 < param_5 + uVar6 * 4)))) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar6 & 0x7ffffffffffffff8;
        puVar13 = (undefined8 *)(param_5 + 0x10);
        pauVar12 = (undefined1 (*) [16])(uVar8 + 0x10);
        uVar15 = uVar10;
        do {
          pauVar1 = pauVar12 + -1;
          auVar17 = *pauVar12;
          uVar15 = uVar15 - 8;
          pauVar12 = pauVar12 + 2;
          auVar16 = NEON_scvtf(*pauVar1,4);
          auVar17 = NEON_scvtf(auVar17,4);
          puVar13[-1] = auVar16._8_8_;
          puVar13[-2] = auVar16._0_8_;
          puVar13[1] = auVar17._8_8_;
          *puVar13 = auVar17._0_8_;
          puVar13 = puVar13 + 4;
        } while (uVar15 != 0);
        if (uVar6 == uVar10) goto LAB_015c3894;
      }
      lVar5 = uVar6 - uVar10;
      piVar9 = (int *)(uVar8 + uVar10 * 4);
      pfVar11 = (float *)(param_5 + uVar10 * 4);
      do {
        lVar5 = lVar5 + -1;
        *pfVar11 = (float)*piVar9;
        piVar9 = piVar9 + 1;
        pfVar11 = pfVar11 + 1;
      } while (lVar5 != 0);
    }
    goto LAB_015c3894;
  }
  FUN_015f4250(param_2,param_1 + 0x58);
  FUN_015c5b24(*(undefined8 *)(param_2 + 4),(long)*param_2,(long)param_2[1],(long)param_2[2],
               param_4 & 0xffffffff,*(undefined8 *)(param_1 + 0x60),(long)*(short *)(param_1 + 0x58)
               ,(long)*(short *)(param_1 + 0x5a),CONCAT44(uVar18,(int)*(short *)(param_1 + 0x5c)),
               CONCAT44(uVar19,*(undefined4 *)(param_1 + 0x10)),*(undefined8 *)(param_1 + 0x18),
               *(undefined8 *)(param_1 + 0x28),&local_44,*(undefined1 *)(param_1 + 9));
  lVar5 = (long)local_44;
  if (local_44 == 0) goto LAB_015c3894;
  pfVar7 = *(float **)(param_1 + 0x28);
  uVar6 = lVar5 * 4 - 4;
  pfVar11 = pfVar7;
  if ((uVar6 < 0x1c) || ((param_7 < pfVar7 + lVar5 && (pfVar7 < param_7 + lVar5)))) {
LAB_015c37c4:
    dVar2 = DAT_00418810;
    do {
      pfVar14 = pfVar11 + 1;
      *param_7 = (float)((double)(int)*pfVar11 * dVar2);
      pfVar11 = pfVar14;
      param_7 = param_7 + 1;
    } while (pfVar7 + lVar5 != pfVar14);
  }
  else {
    uVar6 = (uVar6 >> 2) + 1;
    uVar10 = uVar6 & 0x7ffffffffffffff8;
    pauVar12 = (undefined1 (*) [16])(pfVar7 + 4);
    pfVar14 = param_7 + 4;
    param_7 = param_7 + uVar10;
    pfVar11 = pfVar7 + uVar10;
    uVar8 = uVar10;
    do {
      pauVar1 = pauVar12 + -1;
      auVar17 = *pauVar12;
      pauVar12 = pauVar12 + 2;
      uVar8 = uVar8 - 8;
      auVar16 = NEON_scvtf(*pauVar1,4);
      auVar17 = NEON_scvtf(auVar17,4);
      *(ulong *)(pfVar14 + -2) =
           CONCAT44(auVar16._12_4_ * 2.3650443e-10,auVar16._8_4_ * 2.3650443e-10);
      *(ulong *)(pfVar14 + -4) =
           CONCAT44(auVar16._4_4_ * 2.3650443e-10,auVar16._0_4_ * 2.3650443e-10);
      *(ulong *)(pfVar14 + 2) =
           CONCAT44(auVar17._12_4_ * 2.3650443e-10,auVar17._8_4_ * 2.3650443e-10);
      *(ulong *)pfVar14 = CONCAT44(auVar17._4_4_ * 2.3650443e-10,auVar17._0_4_ * 2.3650443e-10);
      pfVar14 = pfVar14 + 8;
    } while (uVar8 != 0);
    if (uVar6 != uVar10) goto LAB_015c37c4;
  }
  if (0 < local_44) {
    uVar8 = *(ulong *)(param_1 + 0x18);
    uVar6 = lVar5 * 2;
    if ((long)uVar6 < 2) {
      uVar6 = 1;
    }
    if ((uVar6 < 8) || ((param_5 < uVar8 + uVar6 * 4 && (uVar8 < param_5 + uVar6 * 4)))) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar6 & 0x7ffffffffffffff8;
      puVar13 = (undefined8 *)(param_5 + 0x10);
      pauVar12 = (undefined1 (*) [16])(uVar8 + 0x10);
      uVar15 = uVar10;
      do {
        pauVar1 = pauVar12 + -1;
        auVar17 = *pauVar12;
        uVar15 = uVar15 - 8;
        pauVar12 = pauVar12 + 2;
        auVar16 = NEON_scvtf(*pauVar1,4);
        auVar17 = NEON_scvtf(auVar17,4);
        puVar13[-1] = auVar16._8_8_;
        puVar13[-2] = auVar16._0_8_;
        puVar13[1] = auVar17._8_8_;
        *puVar13 = auVar17._0_8_;
        puVar13 = puVar13 + 4;
      } while (uVar15 != 0);
      if (uVar6 == uVar10) goto LAB_015c3894;
    }
    lVar5 = uVar6 - uVar10;
    piVar9 = (int *)(uVar8 + uVar10 * 4);
    pfVar11 = (float *)(param_5 + uVar10 * 4);
    do {
      lVar5 = lVar5 + -1;
      *pfVar11 = (float)*piVar9;
      piVar9 = piVar9 + 1;
      pfVar11 = pfVar11 + 1;
    } while (lVar5 != 0);
  }
LAB_015c3894:
  return (long)local_44;
}


// ==== 015c3b58  FUN_015c3b58  size=1328

ulong FUN_015c3b58(long *param_1,short *param_2,ulong param_3,ulong param_4,undefined8 param_5,
                  float *param_6)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  double dVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  float *pfVar14;
  int *piVar15;
  ulong uVar16;
  ulong uVar17;
  float *pfVar18;
  float *pfVar19;
  undefined1 (*pauVar20) [16];
  ulong uVar21;
  long lVar22;
  void *pvVar23;
  long lVar24;
  int iVar25;
  ulong uVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int *local_d8;
  void *local_c0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined1 auStack_90 [24];
  void *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 *puVar13;
  
  sVar4 = *param_2;
  sVar5 = param_2[1];
  iVar25 = *(int *)((long)param_1 + 0x14);
  iVar7 = (**(code **)(*param_1 + 0x10))();
  uVar10 = FUN_0173d83c((int)sVar4,(int)sVar5,iVar25 + iVar7 * -2);
  sVar4 = *param_2;
  sVar5 = param_2[1];
  iVar25 = *(int *)((long)param_1 + 0x14);
  iVar7 = (**(code **)(*param_1 + 0x10))(param_1);
  local_70 = 0;
  uStack_68 = 0;
  local_78 = (void *)0x0;
                    /* try { // try from 015c3bdc to 015c3bef has its CatchHandler @ 015c40a8 */
  FUN_0173d930(auStack_90,(int)sVar4,(int)sVar5,iVar25 + iVar7 * -2,1);
  lVar22 = uVar10 * (uVar10 >> 0x20);
  uVar27 = lVar22 << 0x20;
  local_a8 = (undefined8 *)0x0;
  local_a0 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  if (uVar27 == 0) {
    pvVar23 = (void *)0x0;
    puVar11 = (undefined8 *)0x0;
    local_c0 = (void *)0x0;
    local_d8 = (int *)0x0;
    lVar22 = 0;
  }
  else {
    if ((long)uVar27 < 0) {
                    /* try { // try from 015c4080 to 015c4087 has its CatchHandler @ 015c40bc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_a8);
    }
                    /* try { // try from 015c3c14 to 015c3c17 has its CatchHandler @ 015c40bc */
    puVar11 = (undefined8 *)FUN_0068b3fc(uVar27 >> 0x1c);
    lVar22 = (long)(int)lVar22;
    puVar2 = puVar11 + lVar22 * 2;
    puVar12 = puVar11;
    do {
      puVar13 = puVar12 + 2;
      *puVar12 = 0x101000000000000;
      puVar12[1] = 0;
      puVar12 = puVar13;
    } while (puVar13 != puVar2);
    local_a8 = puVar11;
    local_a0 = puVar2;
    local_98 = puVar2;
                    /* try { // try from 015c3c50 to 015c3c53 has its CatchHandler @ 015c4098 */
    local_c0 = (void *)FUN_0068b3fc((long)uVar27 >> 0x1d);
    pvVar23 = (void *)((long)local_c0 + lVar22 * 8);
                    /* try { // try from 015c3c68 to 015c3c6b has its CatchHandler @ 015c4088 */
    local_d8 = (int *)FUN_0068b3fc((long)uVar27 >> 0x1e);
    uVar16 = uVar27;
    if ((long)uVar27 < 0) {
      uVar16 = 0xffffffffffffffff;
    }
    lVar22 = (ulong)(uint)((int)uVar10 * (int)(uVar10 >> 0x20)) << 0x20;
    if (0 < (long)uVar16) {
      uVar16 = 1;
    }
    if (-uVar27 != lVar22 && (long)uVar27 <= -lVar22) {
      uVar27 = -lVar22;
    }
    memset(local_d8,0,uVar16 * (uVar27 >> 0x20) * 4);
    lVar22 = (long)puVar2 - (long)puVar11;
    if (lVar22 == -0x10) goto LAB_015c407c;
  }
  if ((((puVar11 == (undefined8 *)0x0) && (lVar22 != 0)) ||
      (lVar24 = (long)pvVar23 - (long)local_c0, lVar24 == -8)) ||
     ((local_c0 == (void *)0x0 && (lVar24 != 0)))) {
LAB_015c407c:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 015c3d24 to 015c3d4b has its CatchHandler @ 015c40d4 */
  uVar8 = (**(code **)(*param_1 + 0x10))(param_1);
  uVar9 = FUN_015c413c(auStack_90,param_2,lVar22 >> 4,puVar11,lVar24 >> 3,local_c0,uVar8);
  uVar10 = (ulong)uVar9;
  uVar27 = 0;
  if ((0 < (int)uVar9) && (param_3 != 0)) {
    lVar22 = 0;
    uVar27 = 0;
    uVar16 = 0;
    if (uVar10 != 0) {
      uVar16 = param_3 / uVar10;
    }
    uVar26 = 1;
    piVar15 = local_d8;
    do {
      psVar3 = (short *)((long)local_a8 + lVar22);
                    /* try { // try from 015c3db8 to 015c3dcb has its CatchHandler @ 015c40e0 */
      FUN_015c4428(*(undefined8 *)(psVar3 + 4),(long)*psVar3,(long)psVar3[1],(long)psVar3[2],
                   uVar16 & 0xffffffff,(int)param_1[2],param_1[3] + uVar27 * 8,
                   param_1[5] + uVar27 * 4,piVar15,param_1[8],(int)param_1[9] - (int)param_1[8],
                   *(undefined1 *)((long)param_1 + 9));
      uVar27 = (long)*piVar15 + (long)(int)uVar27;
      if (uVar10 <= uVar26) break;
      lVar22 = lVar22 + 0x10;
      uVar26 = uVar26 + 1;
      piVar15 = piVar15 + 1;
    } while (uVar27 < param_3);
    iVar25 = (int)uVar27;
    if (iVar25 != 0) {
      pfVar14 = (float *)param_1[5];
      lVar22 = (long)iVar25;
      uVar16 = lVar22 * 4 - 4;
      pfVar18 = pfVar14;
      if ((uVar16 < 0x1c) || ((param_6 < pfVar14 + lVar22 && (pfVar14 < param_6 + lVar22)))) {
LAB_015c3ed4:
        dVar6 = DAT_00418810;
        do {
          pfVar19 = pfVar18 + 1;
          *param_6 = (float)((double)(int)*pfVar18 * dVar6);
          param_6 = param_6 + 1;
          pfVar18 = pfVar19;
        } while (pfVar14 + iVar25 != pfVar19);
      }
      else {
        uVar16 = (uVar16 >> 2) + 1;
        uVar17 = uVar16 & 0x7ffffffffffffff8;
        pauVar20 = (undefined1 (*) [16])(pfVar14 + 4);
        pfVar18 = param_6 + 4;
        param_6 = param_6 + uVar17;
        uVar26 = uVar17;
        do {
          pauVar1 = pauVar20 + -1;
          auVar29 = *pauVar20;
          pauVar20 = pauVar20 + 2;
          uVar26 = uVar26 - 8;
          auVar28 = NEON_scvtf(*pauVar1,4);
          auVar29 = NEON_scvtf(auVar29,4);
          *(ulong *)(pfVar18 + -2) =
               CONCAT44(auVar28._12_4_ * 2.3650443e-10,auVar28._8_4_ * 2.3650443e-10);
          *(ulong *)(pfVar18 + -4) =
               CONCAT44(auVar28._4_4_ * 2.3650443e-10,auVar28._0_4_ * 2.3650443e-10);
          *(ulong *)(pfVar18 + 2) =
               CONCAT44(auVar29._12_4_ * 2.3650443e-10,auVar29._8_4_ * 2.3650443e-10);
          *(ulong *)pfVar18 = CONCAT44(auVar29._4_4_ * 2.3650443e-10,auVar29._0_4_ * 2.3650443e-10);
          pfVar18 = pfVar18 + 8;
        } while (uVar26 != 0);
        pfVar18 = pfVar14 + uVar17;
        if (uVar16 != uVar17) goto LAB_015c3ed4;
      }
      if (0 < iVar25) {
        uVar26 = param_1[3];
        uVar16 = lVar22 * 2;
        if ((long)uVar16 < 2) {
          uVar16 = 1;
        }
        if ((uVar16 < 8) || ((param_4 < uVar26 + uVar16 * 4 && (uVar26 < param_4 + uVar16 * 4)))) {
          uVar17 = 0;
        }
        else {
          uVar17 = uVar16 & 0x7ffffffffffffff8;
          puVar11 = (undefined8 *)(param_4 + 0x10);
          pauVar20 = (undefined1 (*) [16])(uVar26 + 0x10);
          uVar21 = uVar17;
          do {
            pauVar1 = pauVar20 + -1;
            auVar29 = *pauVar20;
            uVar21 = uVar21 - 8;
            pauVar20 = pauVar20 + 2;
            auVar28 = NEON_scvtf(*pauVar1,4);
            auVar29 = NEON_scvtf(auVar29,4);
            puVar11[-1] = auVar28._8_8_;
            puVar11[-2] = auVar28._0_8_;
            puVar11[1] = auVar29._8_8_;
            *puVar11 = auVar29._0_8_;
            puVar11 = puVar11 + 4;
          } while (uVar21 != 0);
          if (uVar16 == uVar17) goto LAB_015c3f64;
        }
        lVar22 = uVar16 - uVar17;
        piVar15 = (int *)(uVar26 + uVar17 * 4);
        pfVar18 = (float *)(param_4 + uVar17 * 4);
        do {
          lVar22 = lVar22 + -1;
          *pfVar18 = (float)*piVar15;
          piVar15 = piVar15 + 1;
          pfVar18 = pfVar18 + 1;
        } while (lVar22 != 0);
      }
    }
  }
LAB_015c3f64:
  if ((int)uVar9 < 1) {
    if (local_d8 == (int *)0x0) goto LAB_015c3fd0;
  }
  else {
    piVar15 = local_d8;
    if (param_4 == 0) {
      do {
        if (0 < *piVar15) goto LAB_015c407c;
        uVar10 = uVar10 - 1;
        piVar15 = piVar15 + 1;
      } while (uVar10 != 0);
    }
    else {
      lVar22 = 0;
      iVar25 = 0;
      pvVar23 = local_c0;
      do {
        if (0 < *(int *)((long)local_d8 + lVar22)) {
                    /* try { // try from 015c3fb4 to 015c3fbb has its CatchHandler @ 015c40d8 */
          FUN_0173d858(*(int *)((long)local_d8 + lVar22),param_4 + (long)iVar25 * 8,pvVar23);
          iVar25 = *(int *)((long)local_d8 + lVar22) + iVar25;
        }
        lVar22 = lVar22 + 4;
        pvVar23 = (void *)((long)pvVar23 + 8);
      } while (uVar10 * 4 - lVar22 != 0);
    }
  }
  free(local_d8);
LAB_015c3fd0:
  if (local_c0 != (void *)0x0) {
    free(local_c0);
  }
  if (local_a8 != (undefined8 *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (local_78 != (void *)0x0) {
    free(local_78);
  }
  return uVar27 & 0xffffffff;
}


// ==== 015c413c  FUN_015c413c  size=332

int FUN_015c413c(int *param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                long param_6,int param_7)

{
  short *psVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  
  uVar13 = param_1[1];
  if (0 < (int)uVar13) {
    iVar12 = *param_1;
    if (0 < iVar12) {
      iVar9 = 0;
      iVar11 = 0;
      do {
        iVar6 = param_1[4] * iVar11;
        iVar3 = 0;
        if (param_7 <= iVar6) {
          iVar3 = iVar6 - param_7;
        }
        if (0 < iVar12) {
          iVar6 = param_1[4] + param_7 + iVar6;
          iVar14 = 0;
          iVar4 = param_1[3];
          if (iVar6 <= param_1[3]) {
            iVar4 = iVar6;
          }
          do {
            uVar15 = (ulong)(iVar14 + iVar11 * iVar12);
            if ((*(ulong *)(*(long *)(param_1 + 6) + (uVar15 >> 3 & 0x1ffffffffffffff8)) >>
                 (uVar15 & 0x3f) & 1) != 0) {
              lVar16 = *(long *)(param_2 + 8);
              sVar5 = *(short *)(param_2 + 4);
              iVar7 = param_1[4] * iVar14;
              iVar12 = param_1[4] + param_7 + iVar7;
              iVar6 = 0;
              if (param_7 <= iVar7) {
                iVar6 = iVar7 - param_7;
              }
              iVar7 = param_1[2];
              if (iVar12 <= param_1[2]) {
                iVar7 = iVar12;
              }
              psVar1 = (short *)(param_4 + (long)iVar9 * 0x10);
              psVar1[2] = sVar5;
              pfVar2 = (float *)(param_6 + (long)iVar9 * 8);
              psVar1[1] = (short)iVar4 - (short)iVar3;
              psVar1[3] = 0x101;
              *psVar1 = (short)iVar7 - (short)iVar6;
              *(long *)(psVar1 + 4) = lVar16 + iVar6 + (long)(iVar3 * sVar5);
              *pfVar2 = (float)iVar6;
              pfVar2[1] = (float)iVar3;
              iVar12 = *param_1;
              iVar9 = iVar9 + 1;
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < iVar12);
          uVar13 = param_1[1];
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)uVar13);
      return iVar9;
    }
    if (uVar13 < 2) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar13 & 0xfffffffe;
      uVar8 = uVar10;
      do {
        uVar8 = uVar8 - 2;
      } while (uVar8 != 0);
      if (uVar13 == uVar10) {
        return 0;
      }
    }
    do {
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < (int)uVar13);
  }
  return 0;
}


// ==== 015c4288  FUN_015c4288  size=88

void FUN_015c4288(long *param_1)

{
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_019a6478 + 0x10);
  FUN_0176bf28(param_1 + 0xb);
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = (long)pvVar1;
    free(pvVar1);
  }
  if (param_1[3] != 0) {
    free(*(void **)(param_1[3] + -8));
    return;
  }
  return;
}


// ==== 015c42e0  FUN_015c42e0  size=88

void FUN_015c42e0(long *param_1)

{
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_019a6478 + 0x10);
  FUN_0176bf28(param_1 + 0xb);
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = (long)pvVar1;
    free(pvVar1);
  }
  if (param_1[3] != 0) {
    free(*(void **)(param_1[3] + -8));
  }
  free(param_1);
  return;
}


