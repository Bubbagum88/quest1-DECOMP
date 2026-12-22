// module-slam part 213 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01497378  FUN_01497378  [none]
//   0149a520  FUN_0149a520  [none]
//   0149aae4  FUN_0149aae4  [none]
//   0149ac2c  FUN_0149ac2c  [none]
//   0149ae20  FUN_0149ae20  [none]
//   0149b010  FUN_0149b010  [none]
//   0149b1c0  FUN_0149b1c0  [none]
//   0149b3f0  FUN_0149b3f0  [none]
//   0149cad8  FUN_0149cad8  [none]

// ==== 01497378  FUN_01497378  size=12712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01497378(float param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6,long param_7,undefined8 **param_8)

{
  undefined8 **ppuVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  undefined8 **ppuVar7;
  float *pfVar8;
  bool bVar9;
  float *pfVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 **ppuVar14;
  long lVar15;
  float *pfVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  float *pfVar24;
  float *pfVar25;
  ulong uVar26;
  long lVar27;
  undefined8 **ppuVar28;
  long lVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined8 *puVar39;
  undefined8 *puVar40;
  undefined8 *puVar41;
  undefined8 *puVar42;
  undefined8 *puVar43;
  float fVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar47;
  undefined8 *puVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  float fVar51;
  undefined8 uVar52;
  undefined8 uVar53;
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
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  long local_a68 [2];
  undefined8 local_a58;
  undefined8 *local_a48;
  undefined8 local_a40;
  float local_a38;
  float local_a34;
  float local_a30;
  float local_a2c;
  float local_a28;
  undefined8 local_a24;
  undefined4 local_a1c;
  float local_a18;
  float local_a14;
  float local_a10;
  float local_a0c;
  float local_a08;
  float local_a04;
  undefined8 local_a00;
  undefined4 local_9f8;
  float local_9f4;
  float local_9f0;
  float local_9ec;
  float local_9e8;
  float local_9e4;
  float local_9e0;
  undefined8 local_9d8;
  float local_9d0;
  float local_9cc;
  undefined8 local_9c8;
  float local_9c0;
  float local_9bc;
  float local_9b8;
  undefined8 *puStack_9b0;
  float local_9a4;
  float local_9a0;
  float local_99c;
  float local_998;
  float local_994;
  float local_990;
  float local_980;
  float local_97c;
  float local_978;
  float local_974;
  float local_970;
  float local_96c;
  float local_95c;
  float local_958;
  float local_954;
  float local_950;
  float local_94c;
  float local_948;
  float local_940;
  float fStack_93c;
  float fStack_938;
  float fStack_934;
  float fStack_930;
  float local_92c;
  float local_928;
  float fStack_924;
  float local_920;
  float local_918;
  float local_914;
  float local_910;
  float local_908;
  float local_904;
  float local_900;
  undefined8 **local_8f8;
  float **local_8f0;
  undefined1 *local_8e8;
  undefined8 ***local_8e0;
  undefined8 **local_868 [2];
  ulong local_858;
  undefined8 **local_850;
  undefined8 local_848;
  undefined8 local_840;
  undefined8 *local_838;
  undefined1 auStack_7d8 [8];
  float *local_7d0 [2];
  undefined8 **local_7c0;
  undefined8 ***local_7b8;
  undefined8 local_7b0;
  undefined8 local_7a8;
  undefined8 local_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  float local_788 [3];
  float fStack_77c;
  float fStack_778;
  float fStack_774;
  float fStack_770;
  float afStack_76c [433];
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  FUN_00d08ed0(param_3,param_5,param_4,&local_918,&local_908);
  fVar93 = local_910 * param_1;
  fVar94 = local_918 * param_1;
  fVar91 = local_914 * param_1;
  fVar86 = fVar93 * 0.5;
  fVar78 = fVar91 * 0.5;
  fVar73 = fVar94 * 0.5;
  fVar51 = fVar94 + fVar94 * (fVar91 + fVar91 * fVar93 * fVar93);
  fVar100 = fVar51 * fVar51;
  fVar95 = fVar73 + fVar73 * (fVar78 + fVar78 * fVar86 * fVar86);
  fVar96 = fVar95 * fVar95;
  fVar35 = *(float *)(param_2 + 0x10);
  fVar44 = *(float *)(param_2 + 0x14);
  fVar47 = *(float *)(param_2 + 0x18);
  fVar68 = *(float *)(param_2 + 0x1c);
  fVar54 = fVar51 * fVar100;
  fVar97 = fVar95 * fVar96;
  fVar101 = fVar51 * fVar54 +
            ((fVar100 + (0.5 - fVar51 * 0.020833334) * 0.00026041668) - fVar54 * 1.5500992e-06) *
            5.382289e-09;
  fVar34 = fVar95 * fVar97 +
           ((fVar96 + (0.5 - fVar95 * 0.020833334) * 0.00026041668) - fVar97 * 1.5500992e-06) *
           5.382289e-09;
  fVar94 = fVar94 * fVar101;
  fVar91 = fVar91 * fVar101;
  fVar95 = fVar95 * fVar97 +
           ((fVar96 + (1.0 - fVar95 * 0.125) * 0.0026041667) - fVar97 * 2.170139e-05) * 9.68812e-08;
  fVar73 = fVar73 * fVar34;
  fVar78 = fVar78 * fVar34;
  fVar104 = fVar51 * fVar54 +
            ((fVar100 + (1.0 - fVar51 * 0.125) * 0.0026041667) - fVar54 * 2.170139e-05) *
            9.68812e-08;
  fVar93 = fVar93 * fVar101;
  fVar86 = fVar86 * fVar34;
  fVar96 = ((fVar68 * fVar104 - fVar35 * fVar94) - fVar91 * fVar44) - fVar93 * fVar47;
  fVar51 = (fVar44 + fVar93 * (fVar35 + fVar104 * fVar68 * fVar94)) - fVar91 * fVar47;
  fVar54 = (fVar47 + fVar94 * (fVar44 + fVar104 * fVar68 * fVar91)) - fVar93 * fVar35;
  fVar100 = ((fVar68 * fVar95 - fVar35 * fVar73) - fVar78 * fVar44) - fVar86 * fVar47;
  fVar97 = (fVar44 + fVar86 * (fVar35 + fVar95 * fVar68 * fVar73)) - fVar78 * fVar47;
  fVar34 = (fVar47 + fVar73 * (fVar44 + fVar95 * fVar68 * fVar78)) - fVar86 * fVar35;
  fVar94 = (fVar35 + fVar91 * (fVar47 + fVar104 * fVar68 * fVar93)) - fVar94 * fVar44;
  fVar35 = (fVar35 + fVar78 * (fVar47 + fVar95 * fVar68 * fVar86)) - fVar73 * fVar44;
  fVar86 = fVar51 * fVar51;
  fVar95 = fVar54 * fVar54;
  fVar44 = fVar97 * fVar97;
  fVar47 = fVar34 * fVar34;
  auVar36._4_4_ = fVar95;
  auVar36._0_4_ = fVar86;
  auVar36._8_4_ = fVar94 * fVar94;
  auVar36._12_4_ = fVar96 * fVar96;
  auVar45._4_4_ = fVar95;
  auVar45._0_4_ = fVar86;
  auVar45._8_4_ = fVar94 * fVar94;
  auVar45._12_4_ = fVar96 * fVar96;
  auVar36 = NEON_ext(auVar36,auVar45,8,1);
  auVar4._4_4_ = fVar47;
  auVar4._0_4_ = fVar44;
  auVar4._8_4_ = fVar35 * fVar35;
  auVar4._12_4_ = fVar100 * fVar100;
  auVar5._4_4_ = fVar47;
  auVar5._0_4_ = fVar44;
  auVar5._8_4_ = fVar35 * fVar35;
  auVar5._12_4_ = fVar100 * fVar100;
  auVar45 = NEON_ext(auVar4,auVar5,8,1);
  fVar86 = SQRT(fVar86 + fVar95 + auVar36._0_4_ + auVar36._4_4_);
  fVar95 = SQRT(fVar44 + fVar47 + auVar45._0_4_ + auVar45._4_4_);
  fVar51 = fVar51 / fVar86;
  fVar54 = fVar54 / fVar86;
  fVar94 = fVar94 / fVar86;
  fVar96 = fVar96 / fVar86;
  fVar97 = fVar97 / fVar95;
  fVar34 = fVar34 / fVar95;
  fVar35 = fVar35 / fVar95;
  fVar100 = fVar100 / fVar95;
  fVar44 = fVar54 + fVar54;
  fVar47 = fVar94 + fVar94;
  fVar73 = fVar34 + fVar34;
  fVar68 = fVar35 + fVar35;
  fVar78 = (fVar51 + fVar51) * fVar96;
  fVar95 = (fVar51 + fVar51) * fVar51;
  local_92c = (fVar97 + fVar97) * fVar100;
  fVar86 = (fVar97 + fVar97) * fVar97;
  local_9cc = fVar44 * fVar51 - fVar47 * fVar96;
  local_9c0 = fVar47 * fVar51 + fVar44 * fVar96;
  local_9d0 = fVar47 * fVar51 - fVar44 * fVar96;
  local_9bc = fVar47 * fVar54 - fVar78;
  fStack_934 = fVar73 * fVar97 - fVar68 * fVar100;
  fStack_93c = fVar73 * fVar97 + fVar68 * fVar100;
  fStack_938 = fVar68 * fVar97 - fVar73 * fVar100;
  local_928 = fVar68 * fVar97 + fVar73 * fVar100;
  fStack_924 = fVar68 * fVar34 - local_92c;
  local_92c = fVar68 * fVar34 + local_92c;
  local_9b8 = 1.0 - (fVar95 + fVar44 * fVar54);
  local_940 = 1.0 - (fVar73 * fVar34 + fVar68 * fVar35);
  fStack_930 = 1.0 - (fVar86 + fVar68 * fVar35);
  local_920 = 1.0 - (fVar86 + fVar73 * fVar34);
  fVar55 = param_1 * 0.5;
  fVar101 = (local_908 + local_940 * (local_904 + fStack_934 * local_900 * local_928)) * param_1;
  fVar98 = (local_908 + fStack_93c * (local_904 + fStack_930 * local_900 * fStack_924)) * param_1;
  fVar100 = (local_908 + fStack_938 * (local_904 + local_92c * local_900 * local_920)) * param_1;
  *(ulong *)(param_2 + 0x18) = CONCAT44(fVar96,fVar94);
  *(ulong *)(param_2 + 0x10) = CONCAT44(fVar54,fVar51);
  fVar34 = *(float *)(param_2 + 0x20);
  fVar86 = *(float *)(param_2 + 0x24);
  fVar79 = fVar55 * fVar98;
  fVar102 = fVar55 * fVar100;
  fVar62 = fVar55 * fVar101;
  *(float *)(param_2 + 0x20) = fVar34 + fVar101;
  *(float *)(param_2 + 0x24) = fVar98 + fVar86;
  *(float *)(param_2 + 0x50) = *(float *)(param_2 + 0x50) + param_1;
  *(float *)(param_2 + 0x30) = *(float *)(param_2 + 0x30) + fVar86 + param_1 * fVar79;
  *(float *)(param_2 + 0x34) =
       *(float *)(param_2 + 0x34) + *(float *)(param_2 + 0x28) + param_1 * fVar102;
  *(float *)(param_2 + 0x28) = *(float *)(param_2 + 0x28) + fVar100;
  *(float *)(param_2 + 0x2c) = *(float *)(param_2 + 0x2c) + fVar34 + param_1 * fVar62;
  local_9d8 = (undefined8 **)
              CONCAT44(fVar44 * fVar51 + fVar47 * fVar96,1.0 - (fVar44 * fVar54 + fVar47 * fVar94));
  local_9c8 = (undefined8 *)CONCAT44(fVar47 * fVar54 + fVar78,1.0 - (fVar95 + fVar47 * fVar94));
  local_7a8 = (float *)CONCAT44(param_1,(undefined4)local_7a8);
  local_7b0 = (undefined8 **)&local_918;
  FUN_00f6b2b0(&local_7b0,local_868);
  local_7a0 = (undefined8 **)CONCAT44(param_1,(undefined4)local_7a0);
  uStack_790 = CONCAT44(0x3f000000,(undefined4)uStack_790);
  local_7a8 = &local_918;
  FUN_0149ac2c(&local_7b0,&local_8f8);
  local_a48 = &local_9d8;
  uStack_790 = 0;
  local_798 = 0;
  local_788[0] = 1.26117e-44;
  local_788[1] = 0.0;
  local_a40 = local_868;
  local_a34 = param_1;
  local_7b0 = &puStack_9b0;
  local_7a0 = &puStack_9b0;
  FUN_0149ae20(&local_7b0,&local_a48,local_7d0);
  local_7b0 = (undefined8 **)&local_9a4;
  fVar34 = local_908 * 0.5 * param_1;
  fVar86 = local_904 * 0.5 * param_1;
  fVar51 = local_900 * 0.5 * param_1;
  local_788[0] = 1.26117e-44;
  local_788[1] = 0.0;
  uStack_790 = _UNK_00414db8;
  local_798 = _DAT_00414db0;
  local_a34 = fVar34 * param_1;
  local_a30 = fVar86 * param_1;
  local_a2c = -(fVar34 * param_1);
  local_a38 = 0.0;
  local_a28 = 0.0;
  local_a48 = (undefined8 *)((ulong)(uint)(fVar51 * param_1) << 0x20);
  local_a40 = (undefined8 ***)CONCAT44(-(fVar51 * param_1),-(fVar86 * param_1));
  local_7d0[0] = &local_940;
  local_7c0 = &local_a48;
  local_7b8 = &local_8f8;
  local_7a0 = &puStack_9b0;
  FUN_0149b010(&local_7b0,local_7d0,auStack_7d8);
  local_a38 = fStack_93c * param_1;
  local_a34 = fStack_938 * param_1;
  local_a18 = fStack_934 * param_1;
  local_a14 = fStack_930 * param_1;
  local_a10 = local_92c * param_1;
  local_9f4 = local_928 * param_1;
  local_9f0 = fStack_924 * param_1;
  local_9ec = local_920 * param_1;
  local_a48 = (undefined8 *)0x0;
  local_a24 = 0;
  local_998 = local_9a4 * 0.5 * param_1;
  local_994 = local_9a0 * 0.5 * param_1;
  local_990 = local_99c * 0.5 * param_1;
  local_974 = local_980 * 0.5 * param_1;
  local_970 = local_97c * 0.5 * param_1;
  local_96c = local_978 * 0.5 * param_1;
  local_950 = local_95c * 0.5 * param_1;
  local_94c = local_958 * 0.5 * param_1;
  local_948 = local_954 * 0.5 * param_1;
  local_a40 = (undefined8 ***)((ulong)(uint)(local_940 * param_1) << 0x20);
  local_a30 = fVar55 * local_940 * param_1;
  local_a2c = fVar55 * local_a38;
  local_a28 = fVar55 * local_a34;
  local_a0c = fVar55 * local_a18;
  local_a08 = fVar55 * local_a14;
  local_a04 = fVar55 * local_a10;
  local_9e8 = fVar55 * local_9f4;
  local_9e4 = fVar55 * local_9f0;
  local_9e0 = fVar55 * local_9ec;
  local_a1c = 0;
  local_a00 = 0;
  local_9f8 = 0;
  local_a68[0] = param_2 + 0x3e0;
  fVar64 = *(float *)(param_2 + 0x3e4);
  fVar73 = *(float *)(param_2 + 1000);
  fVar63 = *(float *)(param_2 + 0x42c);
  fVar96 = *(float *)(param_2 + 0x408);
  fVar44 = *(float *)(param_2 + 0x40c);
  *(float *)(param_2 + 0x3f8) =
       *(float *)(param_2 + 0x3f8) +
       ((*(float *)(param_2 + 0x3ec) + param_1 * fVar102 * fVar64) - fVar73 * fVar79);
  *(float *)(param_2 + 0x41c) =
       *(float *)(param_2 + 0x41c) +
       ((*(float *)(param_2 + 0x410) + param_1 * fVar102 * fVar96) - fVar44 * fVar79);
  fVar105 = *(float *)(param_2 + 0x430);
  fVar34 = *(float *)(param_2 + 0x450);
  *(float *)(param_2 + 0x440) =
       *(float *)(param_2 + 0x440) +
       ((*(float *)(param_2 + 0x434) + param_1 * fVar102 * fVar63) - fVar105 * fVar79);
  fVar56 = *(float *)(param_2 + 0x454);
  fVar65 = *(float *)(param_2 + 0x474);
  fVar35 = *(float *)(param_2 + 0x478);
  fVar86 = *(float *)(param_2 + 0x498);
  fVar78 = *(float *)(param_2 + 0x49c);
  *(float *)(param_2 + 0x464) =
       *(float *)(param_2 + 0x464) +
       ((*(float *)(param_2 + 0x458) + param_1 * fVar102 * fVar34) - fVar56 * fVar79);
  *(float *)(param_2 + 0x488) =
       *(float *)(param_2 + 0x488) +
       ((*(float *)(param_2 + 0x47c) + param_1 * fVar102 * fVar65) - fVar35 * fVar79);
  fVar80 = *(float *)(param_2 + 0x4bc);
  *(float *)(param_2 + 0x4ac) =
       *(float *)(param_2 + 0x4ac) +
       ((*(float *)(param_2 + 0x4a0) + param_1 * fVar102 * fVar86) - fVar78 * fVar79);
  fVar58 = *(float *)(param_2 + 0x4c0);
  fVar69 = *(float *)(param_2 + 0x3e0);
  fVar51 = *(float *)(param_2 + 0x4e0);
  fVar57 = *(float *)(param_2 + 0x4e4);
  *(float *)(param_2 + 0x4d0) =
       *(float *)(param_2 + 0x4d0) +
       ((*(float *)(param_2 + 0x4c4) + param_1 * fVar102 * fVar80) - fVar58 * fVar79);
  fVar66 = *(float *)(param_2 + 0x504);
  fVar61 = *(float *)(param_2 + 0x508);
  *(float *)(param_2 + 0x4f4) =
       *(float *)(param_2 + 0x4f4) +
       ((*(float *)(param_2 + 0x4e8) + param_1 * fVar102 * fVar51) - fVar57 * fVar79);
  *(float *)(param_2 + 0x518) =
       *(float *)(param_2 + 0x518) +
       ((*(float *)(param_2 + 0x50c) + param_1 * fVar102 * fVar66) - fVar61 * fVar79);
  *(float *)(param_2 + 0x3fc) =
       *(float *)(param_2 + 0x3fc) +
       fVar62 + fVar73 * (*(float *)(param_2 + 0x3f0) * param_1 - fVar102 * fVar69);
  fVar60 = *(float *)(param_2 + 0x404);
  *(float *)(param_2 + 0x420) =
       *(float *)(param_2 + 0x420) +
       fVar62 + fVar44 * (*(float *)(param_2 + 0x414) * param_1 - fVar102 * fVar60);
  fVar93 = *(float *)(param_2 + 0x428);
  *(float *)(param_2 + 0x444) =
       *(float *)(param_2 + 0x444) +
       fVar62 + fVar105 * (*(float *)(param_2 + 0x438) * param_1 - fVar102 * fVar93);
  fVar99 = *(float *)(param_2 + 0x44c);
  *(float *)(param_2 + 0x468) =
       *(float *)(param_2 + 0x468) +
       fVar62 + fVar56 * (*(float *)(param_2 + 0x45c) * param_1 - fVar102 * fVar99);
  fVar68 = *(float *)(param_2 + 0x470);
  *(float *)(param_2 + 0x48c) =
       *(float *)(param_2 + 0x48c) +
       fVar62 + fVar35 * (*(float *)(param_2 + 0x480) * param_1 - fVar102 * fVar68);
  fVar67 = *(float *)(param_2 + 0x494);
  *(float *)(param_2 + 0x4b0) =
       *(float *)(param_2 + 0x4b0) +
       fVar62 + fVar78 * (*(float *)(param_2 + 0x4a4) * param_1 - fVar102 * fVar67);
  fVar97 = *(float *)(param_2 + 0x4b8);
  *(float *)(param_2 + 0x4d4) =
       *(float *)(param_2 + 0x4d4) +
       fVar62 + fVar58 * (*(float *)(param_2 + 0x4c8) * param_1 - fVar102 * fVar97);
  fVar104 = *(float *)(param_2 + 0x4dc);
  fVar59 = *(float *)(param_2 + 0x500);
  *(float *)(param_2 + 0x4f8) =
       *(float *)(param_2 + 0x4f8) +
       fVar62 + fVar57 * (*(float *)(param_2 + 0x4ec) * param_1 - fVar102 * fVar104);
  *(float *)(param_2 + 0x51c) =
       *(float *)(param_2 + 0x51c) +
       fVar62 + fVar61 * (*(float *)(param_2 + 0x510) * param_1 - fVar102 * fVar59);
  fVar103 = *(float *)(param_2 + 0x400) +
            ((fVar79 + fVar69 * *(float *)(param_2 + 0x3f4) * param_1) - fVar64 * fVar62);
  *(float *)(param_2 + 0x400) = fVar103;
  fVar95 = *(float *)(param_2 + 0x4cc);
  fVar91 = *(float *)(param_2 + 0x424) +
           ((fVar79 + fVar60 * *(float *)(param_2 + 0x418) * param_1) - fVar96 * fVar62);
  fVar92 = *(float *)(param_2 + 0x448) +
           ((fVar79 + fVar93 * *(float *)(param_2 + 0x43c) * param_1) - fVar63 * fVar62);
  *(float *)(param_2 + 0x424) = fVar91;
  *(float *)(param_2 + 0x448) = fVar92;
  fVar47 = *(float *)(param_2 + 0x460);
  fVar54 = *(float *)(param_2 + 0x4f0);
  fVar94 = *(float *)(param_2 + 0x514);
  *(float *)(param_2 + 0x3ec) = *(float *)(param_2 + 0x3ec) + (fVar100 * fVar64 - fVar98 * fVar73);
  fVar81 = *(float *)(param_2 + 0x4b4) +
           ((fVar79 + fVar67 * *(float *)(param_2 + 0x4a8) * param_1) - fVar86 * fVar62);
  *(float *)(param_2 + 0x410) = *(float *)(param_2 + 0x410) + (fVar100 * fVar96 - fVar98 * fVar44);
  *(float *)(param_2 + 0x434) = *(float *)(param_2 + 0x434) + (fVar100 * fVar63 - fVar98 * fVar105);
  *(float *)(param_2 + 0x458) = *(float *)(param_2 + 0x458) + (fVar100 * fVar34 - fVar98 * fVar56);
  *(float *)(param_2 + 0x47c) = *(float *)(param_2 + 0x47c) + (fVar100 * fVar65 - fVar98 * fVar35);
  *(float *)(param_2 + 0x4a0) = *(float *)(param_2 + 0x4a0) + (fVar100 * fVar86 - fVar98 * fVar78);
  *(float *)(param_2 + 0x4c4) = *(float *)(param_2 + 0x4c4) + (fVar100 * fVar80 - fVar98 * fVar58);
  *(float *)(param_2 + 0x4e8) = *(float *)(param_2 + 0x4e8) + (fVar100 * fVar51 - fVar98 * fVar57);
  *(float *)(param_2 + 0x50c) = *(float *)(param_2 + 0x50c) + (fVar100 * fVar66 - fVar98 * fVar61);
  *(float *)(param_2 + 0x3f0) = *(float *)(param_2 + 0x3f0) + (fVar101 * fVar73 - fVar100 * fVar69);
  *(float *)(param_2 + 0x414) = *(float *)(param_2 + 0x414) + (fVar101 * fVar44 - fVar100 * fVar60);
  *(float *)(param_2 + 0x438) = *(float *)(param_2 + 0x438) + (fVar101 * fVar105 - fVar100 * fVar93)
  ;
  *(float *)(param_2 + 0x45c) = *(float *)(param_2 + 0x45c) + (fVar101 * fVar56 - fVar100 * fVar99);
  *(float *)(param_2 + 0x480) = *(float *)(param_2 + 0x480) + (fVar101 * fVar35 - fVar100 * fVar68);
  *(float *)(param_2 + 0x4ec) = *(float *)(param_2 + 0x4ec) + (fVar101 * fVar57 - fVar100 * fVar104)
  ;
  *(float *)(param_2 + 0x4a4) = *(float *)(param_2 + 0x4a4) + (fVar101 * fVar78 - fVar100 * fVar67);
  *(float *)(param_2 + 0x4c8) = *(float *)(param_2 + 0x4c8) + (fVar101 * fVar58 - fVar100 * fVar97);
  *(float *)(param_2 + 0x510) = *(float *)(param_2 + 0x510) + (fVar101 * fVar61 - fVar100 * fVar59);
  *(float *)(param_2 + 0x43c) = (fVar98 * fVar93 - fVar101 * fVar63) + *(float *)(param_2 + 0x43c);
  fVar61 = *(float *)(param_2 + 0x490) +
           ((fVar79 + fVar68 * *(float *)(param_2 + 0x484) * param_1) - fVar65 * fVar62);
  *(float *)(param_2 + 0x3f4) = (fVar98 * fVar69 - fVar101 * fVar64) + *(float *)(param_2 + 0x3f4);
  *(float *)(param_2 + 0x418) = (fVar98 * fVar60 - fVar101 * fVar96) + *(float *)(param_2 + 0x418);
  *(float *)(param_2 + 0x460) = (fVar98 * fVar99 - fVar101 * fVar34) + fVar47;
  *(float *)(param_2 + 0x484) = (fVar98 * fVar68 - fVar101 * fVar65) + *(float *)(param_2 + 0x484);
  *(float *)(param_2 + 0x4a8) = (fVar98 * fVar67 - fVar101 * fVar86) + *(float *)(param_2 + 0x4a8);
  *(float *)(param_2 + 0x4cc) = (fVar98 * fVar97 - fVar101 * fVar80) + fVar95;
  *(float *)(param_2 + 0x4f0) = (fVar98 * fVar104 - fVar101 * fVar51) + fVar54;
  fVar47 = *(float *)(param_2 + 0x46c) + ((fVar79 + fVar99 * fVar47 * param_1) - fVar34 * fVar62);
  *(float *)(param_2 + 0x514) = (fVar98 * fVar59 - fVar101 * fVar66) + fVar94;
  fVar93 = (float)*(undefined8 *)(param_2 + 0x404);
  fVar56 = (float)((ulong)*(undefined8 *)(param_2 + 0x404) >> 0x20);
  fVar57 = (float)*(undefined8 *)(param_2 + 0x40c);
  fVar58 = (float)((ulong)*(undefined8 *)(param_2 + 0x40c) >> 0x20);
  uVar32 = *(undefined8 *)(param_2 + 0x4b8);
  uVar38 = *(undefined8 *)(param_2 + 0x4c8);
  fVar87 = (float)*(undefined8 *)(param_2 + 0x428);
  fVar88 = (float)((ulong)*(undefined8 *)(param_2 + 0x428) >> 0x20);
  fVar89 = (float)*(undefined8 *)(param_2 + 0x430);
  fVar90 = (float)((ulong)*(undefined8 *)(param_2 + 0x430) >> 0x20);
  fVar82 = (float)*(undefined8 *)(param_2 + 0x44c);
  fVar83 = (float)((ulong)*(undefined8 *)(param_2 + 0x44c) >> 0x20);
  fVar84 = (float)*(undefined8 *)(param_2 + 0x454);
  fVar85 = (float)((ulong)*(undefined8 *)(param_2 + 0x454) >> 0x20);
  fVar105 = (float)*(undefined8 *)(param_2 + 0x414);
  fVar70 = (float)((ulong)*(undefined8 *)(param_2 + 0x414) >> 0x20);
  fVar71 = (float)*(undefined8 *)(param_2 + 0x41c);
  fVar72 = (float)((ulong)*(undefined8 *)(param_2 + 0x41c) >> 0x20);
  fVar34 = (float)*(undefined8 *)(param_2 + 0x45c);
  fVar86 = (float)((ulong)*(undefined8 *)(param_2 + 0x45c) >> 0x20);
  fVar96 = (float)*(undefined8 *)(param_2 + 0x464);
  fVar35 = (float)((ulong)*(undefined8 *)(param_2 + 0x464) >> 0x20);
  fVar60 = (float)*(undefined8 *)(param_2 + 0x438);
  fVar63 = (float)((ulong)*(undefined8 *)(param_2 + 0x438) >> 0x20);
  fVar64 = (float)*(undefined8 *)(param_2 + 0x440);
  fVar65 = (float)((ulong)*(undefined8 *)(param_2 + 0x440) >> 0x20);
  *(float *)(param_2 + 0x4c8) =
       (float)*(undefined8 *)(param_2 + 0x4c0) +
       ((fVar57 * fVar102 + fVar84 * param_1) - fVar89 * fVar79);
  *(float *)(param_2 + 0x4cc) =
       (float)((ulong)*(undefined8 *)(param_2 + 0x4c0) >> 0x20) +
       ((fVar58 * fVar102 + fVar85 * param_1) - fVar90 * fVar79);
  *(float *)(param_2 + 0x4b8) =
       (float)uVar32 + ((fVar93 * fVar102 + fVar82 * param_1) - fVar87 * fVar79);
  *(float *)(param_2 + 0x4bc) =
       (float)((ulong)uVar32 >> 0x20) + ((fVar56 * fVar102 + fVar83 * param_1) - fVar88 * fVar79);
  *(ulong *)(param_2 + 0x4d0) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x4d0) >> 0x20) +
                ((fVar72 * fVar102 + fVar35 * param_1) - fVar65 * fVar79),
                (float)*(undefined8 *)(param_2 + 0x4d0) +
                ((fVar71 * fVar102 + fVar96 * param_1) - fVar64 * fVar79));
  *(ulong *)(param_2 + 0x4c8) =
       CONCAT44((float)((ulong)uVar38 >> 0x20) +
                ((fVar70 * fVar102 + fVar86 * param_1) - fVar63 * fVar79),
                (float)uVar38 + ((fVar105 * fVar102 + fVar34 * param_1) - fVar60 * fVar79));
  *(float *)(param_2 + 0x4d8) =
       ((fVar102 + fVar91 * fVar47 * param_1) - fVar92 * fVar79) +
       *(float *)(param_2 + 0x4d8) + ((fVar79 + fVar97 * fVar95 * param_1) - fVar80 * fVar62);
  auVar46._0_8_ =
       CONCAT44(fVar86 + (fVar70 * fVar100 - fVar63 * fVar98),
                fVar34 + (fVar105 * fVar100 - fVar60 * fVar98));
  auVar46._8_4_ = fVar96 + (fVar71 * fVar100 - fVar64 * fVar98);
  auVar46._12_4_ = fVar35 + (fVar72 * fVar100 - fVar65 * fVar98);
  fVar97 = (float)*(undefined8 *)(param_2 + 0x3e0);
  fVar73 = (float)((ulong)*(undefined8 *)(param_2 + 0x3e0) >> 0x20);
  fVar68 = (float)*(undefined8 *)(param_2 + 1000);
  fVar78 = (float)((ulong)*(undefined8 *)(param_2 + 1000) >> 0x20);
  *(ulong *)(param_2 + 0x4e4) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x4e4) >> 0x20) +
                (*(float *)(param_2 + 0x47c) * param_1 - fVar78 * fVar102) + fVar90 * fVar62,
                (float)*(undefined8 *)(param_2 + 0x4e4) +
                (*(float *)(param_2 + 0x478) * param_1 - fVar68 * fVar102) + fVar89 * fVar62);
  *(ulong *)(param_2 + 0x4dc) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x4dc) >> 0x20) +
                (*(float *)(param_2 + 0x474) * param_1 - fVar73 * fVar102) + fVar88 * fVar62,
                (float)*(undefined8 *)(param_2 + 0x4dc) +
                (*(float *)(param_2 + 0x470) * param_1 - fVar97 * fVar102) + fVar87 * fVar62);
  auVar37._0_8_ =
       CONCAT44(*(float *)(param_2 + 0x474) + (fVar88 * fVar101 - fVar73 * fVar100),
                *(float *)(param_2 + 0x470) + (fVar87 * fVar101 - fVar97 * fVar100));
  auVar37._8_4_ = *(float *)(param_2 + 0x478) + (fVar89 * fVar101 - fVar68 * fVar100);
  auVar37._12_4_ = *(float *)(param_2 + 0x47c) + (fVar90 * fVar101 - fVar78 * fVar100);
  fVar67 = (float)*(undefined8 *)(param_2 + 0x480);
  fVar69 = (float)((ulong)*(undefined8 *)(param_2 + 0x480) >> 0x20);
  fVar80 = (float)*(undefined8 *)(param_2 + 0x488);
  fVar99 = (float)((ulong)*(undefined8 *)(param_2 + 0x488) >> 0x20);
  fVar74 = (float)*(undefined8 *)(param_2 + 0x3f0);
  fVar75 = (float)((ulong)*(undefined8 *)(param_2 + 0x3f0) >> 0x20);
  fVar76 = (float)*(undefined8 *)(param_2 + 0x3f8);
  fVar77 = (float)((ulong)*(undefined8 *)(param_2 + 0x3f8) >> 0x20);
  *(ulong *)(param_2 + 0x4f4) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x4f4) >> 0x20) +
                (fVar99 * param_1 - fVar77 * fVar102) + fVar65 * fVar62,
                (float)*(undefined8 *)(param_2 + 0x4f4) +
                (fVar80 * param_1 - fVar76 * fVar102) + fVar64 * fVar62);
  *(ulong *)(param_2 + 0x4ec) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x4ec) >> 0x20) +
                (fVar69 * param_1 - fVar75 * fVar102) + fVar63 * fVar62,
                (float)*(undefined8 *)(param_2 + 0x4ec) +
                (fVar67 * param_1 - fVar74 * fVar102) + fVar60 * fVar62);
  *(float *)(param_2 + 0x4fc) =
       fVar62 + fVar92 * (fVar61 * param_1 - fVar102 * fVar103) +
       *(float *)(param_2 + 0x4fc) + ((fVar79 + fVar104 * fVar54 * param_1) - fVar51 * fVar62);
  fVar54 = (float)*(undefined8 *)(param_2 + 0x49c);
  fVar35 = (float)((ulong)*(undefined8 *)(param_2 + 0x49c) >> 0x20);
  fVar34 = (float)*(undefined8 *)(param_2 + 0x494);
  fVar51 = (float)((ulong)*(undefined8 *)(param_2 + 0x494) >> 0x20);
  *(ulong *)(param_2 + 0x508) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x508) >> 0x20) +
                ((fVar35 * param_1 + fVar78 * fVar79) - fVar58 * fVar62),
                (float)*(undefined8 *)(param_2 + 0x508) +
                ((fVar54 * param_1 + fVar68 * fVar79) - fVar57 * fVar62));
  *(ulong *)(param_2 + 0x500) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x500) >> 0x20) +
                ((fVar51 * param_1 + fVar73 * fVar79) - fVar56 * fVar62),
                (float)*(undefined8 *)(param_2 + 0x500) +
                ((fVar34 * param_1 + fVar97 * fVar79) - fVar93 * fVar62));
  fVar96 = (float)*(undefined8 *)(param_2 + 0x4ac);
  fVar44 = (float)((ulong)*(undefined8 *)(param_2 + 0x4ac) >> 0x20);
  fVar86 = (float)*(undefined8 *)(param_2 + 0x4a4);
  fVar95 = (float)((ulong)*(undefined8 *)(param_2 + 0x4a4) >> 0x20);
  *(float *)(param_2 + 0x520) =
       ((fVar79 + fVar103 * fVar81 * param_1) - fVar91 * fVar62) +
       *(float *)(param_2 + 0x520) + ((fVar79 + fVar59 * fVar94 * param_1) - fVar66 * fVar62);
  *(ulong *)(param_2 + 0x518) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x518) >> 0x20) +
                ((fVar44 * param_1 + fVar77 * fVar79) - fVar72 * fVar62),
                (float)*(undefined8 *)(param_2 + 0x518) +
                ((fVar96 * param_1 + fVar76 * fVar79) - fVar71 * fVar62));
  *(ulong *)(param_2 + 0x510) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x510) >> 0x20) +
                ((fVar95 * param_1 + fVar75 * fVar79) - fVar70 * fVar62),
                (float)*(undefined8 *)(param_2 + 0x510) +
                ((fVar86 * param_1 + fVar74 * fVar79) - fVar105 * fVar62));
  *(ulong *)(param_2 + 0x454) =
       CONCAT44(fVar85 + (fVar58 * fVar100 - fVar90 * fVar98),
                fVar84 + (fVar57 * fVar100 - fVar89 * fVar98));
  *(ulong *)(param_2 + 0x44c) =
       CONCAT44(fVar83 + (fVar56 * fVar100 - fVar88 * fVar98),
                fVar82 + (fVar93 * fVar100 - fVar87 * fVar98));
  *(long *)(param_2 + 0x464) = auVar46._8_8_;
  *(undefined8 *)(param_2 + 0x45c) = auVar46._0_8_;
  *(float *)(param_2 + 0x46c) = (fVar100 * fVar91 - fVar98 * fVar92) + fVar47;
  *(long *)(param_2 + 0x478) = auVar37._8_8_;
  *(undefined8 *)(param_2 + 0x470) = auVar37._0_8_;
  *(ulong *)(param_2 + 0x488) =
       CONCAT44(fVar99 + (fVar65 * fVar101 - fVar77 * fVar100),
                fVar80 + (fVar64 * fVar101 - fVar76 * fVar100));
  *(ulong *)(param_2 + 0x480) =
       CONCAT44(fVar69 + (fVar63 * fVar101 - fVar75 * fVar100),
                fVar67 + (fVar60 * fVar101 - fVar74 * fVar100));
  *(float *)(param_2 + 0x490) = (fVar101 * fVar92 - fVar100 * fVar103) + fVar61;
  *(ulong *)(param_2 + 0x49c) =
       CONCAT44((fVar78 * fVar98 - fVar58 * fVar101) + fVar35,
                (fVar68 * fVar98 - fVar57 * fVar101) + fVar54);
  *(ulong *)(param_2 + 0x494) =
       CONCAT44((fVar73 * fVar98 - fVar56 * fVar101) + fVar51,
                (fVar97 * fVar98 - fVar93 * fVar101) + fVar34);
  *(ulong *)(param_2 + 0x4ac) =
       CONCAT44((fVar77 * fVar98 - fVar72 * fVar101) + fVar44,
                (fVar76 * fVar98 - fVar71 * fVar101) + fVar96);
  *(ulong *)(param_2 + 0x4a4) =
       CONCAT44((fVar75 * fVar98 - fVar70 * fVar101) + fVar95,
                (fVar74 * fVar98 - fVar105 * fVar101) + fVar86);
  *(float *)(param_2 + 0x4b4) = (fVar98 * fVar103 - fVar101 * fVar91) + fVar81;
  local_7a0 = (undefined8 **)0x9;
  local_858 = 9;
  local_a58 = 9;
  local_868[0] = &local_a48;
  local_7b0 = &puStack_9b0;
  FUN_0149a520(param_3,&local_7b0,local_868,local_a68);
  if ((param_7 == 0) && (*(int *)(param_2 + 0x3dc) == 0)) goto LAB_01499970;
  if (param_6 != (undefined8 *)0x0) {
    fVar86 = local_914 * local_900 - local_910 * local_904;
    fVar34 = local_910 * local_908 - local_900 * local_918;
    fVar54 = local_904 * local_918 - local_914 * local_908;
    fVar94 = (float)*param_6;
    fVar96 = (float)((ulong)*param_6 >> 0x20);
    fVar51 = local_928 * param_1 * fVar54 + fStack_934 * param_1 * fVar34 +
             local_940 * param_1 * fVar86;
    fVar95 = fStack_924 * param_1 * fVar54 + fStack_930 * param_1 * fVar34 +
             fStack_93c * param_1 * fVar86;
    fVar86 = fVar86 + fStack_938 * param_1 *
                      (fVar34 + local_92c * param_1 * fVar54 * local_920 * param_1);
    *param_6 = CONCAT44(fVar95 + fVar96,fVar51 + fVar94);
    param_6[2] = CONCAT44(fVar55 + fVar86 * param_1 * *(float *)(param_6 + 1) +
                          *(float *)((long)param_6 + 0x14),
                          fVar96 * param_1 + fVar95 * fVar55 + *(float *)(param_6 + 2));
    param_6[1] = CONCAT44(fVar94 * param_1 + fVar51 * fVar55 + *(float *)((long)param_6 + 0xc),
                          fVar86 + *(float *)(param_6 + 1));
  }
  local_868[0] = &puStack_9b0;
  local_8f8 = &local_a48;
  local_858 = 9;
  local_8e8 = (undefined1 *)0x9;
  FUN_0149b3f0(param_2 + 0x70,&local_7b0,local_868,&local_8f8,param_4,param_5,&local_908,&local_918)
  ;
  uVar2 = (*(int *)(param_2 + 0x3dc) - (uint)*(byte *)(param_2 + 0x3ab)) -
          (uint)*(byte *)(param_2 + 0x3aa);
  uVar17 = (ulong)(int)uVar2;
  uVar19 = uVar17;
  if (2 < (long)uVar17) {
    uVar19 = 3;
  }
  uVar18 = uVar17 - uVar19;
  uVar20 = uVar18 + 3;
  if (-1 < (long)uVar18) {
    uVar20 = uVar18;
  }
  if (0 < (int)uVar2) {
    if (uVar19 < 4) {
      uVar22 = 0;
    }
    else {
      uVar22 = uVar19 & 0xfffffffffffffffc;
      puVar39 = (undefined8 *)(param_2 + 0x5ec);
      uVar11 = uVar22;
      do {
        uVar38 = puVar39[0x7d];
        uVar11 = uVar11 - 4;
        *(float *)(puVar39 + 0x7f) =
             (float)puVar39[0x7e] +
             ((fVar102 * (float)puVar39[1] + *(float *)(puVar39 + 0x33) * param_1) -
             fVar79 * *(float *)(puVar39 + 0x1a));
        *(float *)((long)puVar39 + 0x3fc) =
             (float)((ulong)puVar39[0x7e] >> 0x20) +
             ((fVar102 * (float)((ulong)puVar39[1] >> 0x20) +
              *(float *)((long)puVar39 + 0x19c) * param_1) -
             fVar79 * *(float *)((long)puVar39 + 0xd4));
        *(float *)(puVar39 + 0x7d) =
             (float)uVar38 +
             ((fVar102 * (float)*puVar39 + *(float *)(puVar39 + 0x32) * param_1) -
             fVar79 * *(float *)(puVar39 + 0x19));
        *(float *)((long)puVar39 + 0x3ec) =
             (float)((ulong)uVar38 >> 0x20) +
             ((fVar102 * (float)((ulong)*puVar39 >> 0x20) +
              *(float *)((long)puVar39 + 0x194) * param_1) -
             fVar79 * *(float *)((long)puVar39 + 0xcc));
        puVar39 = puVar39 + 2;
      } while (uVar11 != 0);
      if (uVar19 == uVar22) goto LAB_01498390;
    }
    lVar23 = uVar22 - uVar19;
    pfVar10 = (float *)(param_2 + uVar22 * 4 + 0x5ec);
    do {
      bVar9 = lVar23 != -1;
      lVar23 = lVar23 + 1;
      pfVar10[0xfa] =
           pfVar10[0xfa] + ((pfVar10[100] + param_1 * fVar102 * *pfVar10) - pfVar10[0x32] * fVar79);
      pfVar10 = pfVar10 + 1;
    } while (bVar9);
  }
LAB_01498390:
  lVar23 = (uVar20 & 0xfffffffffffffffc) + uVar19;
  if (3 < (long)uVar18) {
    puVar39 = (undefined8 *)(param_2 + uVar19 * 4 + 0x9d4);
    uVar11 = uVar19;
    do {
      uVar11 = uVar11 + 4;
      puVar39[1] = CONCAT44((float)((ulong)puVar39[1] >> 0x20) +
                            ((fVar102 * (float)((ulong)puVar39[-0x7c] >> 0x20) +
                             param_1 * (float)((ulong)puVar39[-0x4a] >> 0x20)) -
                            fVar79 * *(float *)((long)puVar39 + -0x314)),
                            (float)puVar39[1] +
                            ((fVar102 * (float)puVar39[-0x7c] + param_1 * (float)puVar39[-0x4a]) -
                            fVar79 * *(float *)(puVar39 + -99)));
      *puVar39 = CONCAT44((float)((ulong)*puVar39 >> 0x20) +
                          ((fVar102 * (float)((ulong)puVar39[-0x7d] >> 0x20) +
                           param_1 * (float)((ulong)puVar39[-0x4b] >> 0x20)) -
                          fVar79 * *(float *)((long)puVar39 + -0x31c)),
                          (float)*puVar39 +
                          ((fVar102 * (float)puVar39[-0x7d] + param_1 * (float)puVar39[-0x4b]) -
                          fVar79 * *(float *)(puVar39 + -100)));
      puVar39 = puVar39 + 2;
    } while ((long)uVar11 < lVar23);
  }
  lVar29 = (long)uVar20 >> 2;
  if (lVar23 < (long)uVar17) {
    uVar20 = (long)uVar18 % 4;
    lVar27 = lVar23;
    if (3 < uVar20) {
      uVar22 = uVar20 & 0xfffffffffffffffc;
      lVar27 = lVar23 + uVar22;
      uVar11 = uVar22;
      pfVar10 = (float *)(lVar29 * 0x10 + uVar19 * 4 + param_2 + 0x9d4);
      do {
        uVar38 = *(undefined8 *)pfVar10;
        uVar11 = uVar11 - 4;
        pfVar10[4] = (float)*(undefined8 *)(pfVar10 + 2) +
                     ((fVar102 * pfVar10[-0xf8] + (float)*(undefined8 *)(pfVar10 + -0x94) * param_1)
                     - fVar79 * pfVar10[-0xc6]);
        pfVar10[5] = (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) +
                     ((fVar102 * pfVar10[-0xf7] +
                      (float)((ulong)*(undefined8 *)(pfVar10 + -0x94) >> 0x20) * param_1) -
                     fVar79 * pfVar10[-0xc5]);
        *pfVar10 = (float)uVar38 +
                   ((fVar102 * pfVar10[-0xfa] + (float)*(undefined8 *)(pfVar10 + -0x96) * param_1) -
                   fVar79 * pfVar10[-200]);
        pfVar10[1] = (float)((ulong)uVar38 >> 0x20) +
                     ((fVar102 * pfVar10[-0xf9] +
                      (float)((ulong)*(undefined8 *)(pfVar10 + -0x96) >> 0x20) * param_1) -
                     fVar79 * pfVar10[-199]);
        pfVar10 = pfVar10 + 4;
      } while (uVar11 != 0);
      if (uVar20 == uVar22) goto LAB_014984b0;
    }
    lVar21 = uVar17 - lVar27;
    pfVar10 = (float *)(param_2 + lVar27 * 4 + 0x5ec);
    do {
      lVar21 = lVar21 + -1;
      pfVar10[0xfa] =
           pfVar10[0xfa] + ((pfVar10[100] + param_1 * fVar102 * *pfVar10) - pfVar10[0x32] * fVar79);
      pfVar10 = pfVar10 + 1;
    } while (lVar21 != 0);
  }
LAB_014984b0:
  uVar20 = uVar17;
  if (0 < (long)uVar17) {
    uVar20 = 1;
  }
  uVar22 = uVar17 - uVar20;
  uVar11 = uVar22 + 3;
  if (-1 < (long)uVar22) {
    uVar11 = uVar22;
  }
  if (0 < (int)uVar2) {
    if (uVar20 < 4) {
      uVar26 = 0;
    }
    else {
      uVar26 = uVar20 & 0xfffffffffffffffc;
      puVar39 = (undefined8 *)(param_2 + 0x524);
      uVar12 = uVar26;
      do {
        uVar38 = puVar39[0xaf];
        uVar12 = uVar12 - 4;
        *(float *)(puVar39 + 0xb1) =
             (float)puVar39[0xb0] +
             (*(float *)(puVar39 + 0x65) * param_1 - fVar102 * (float)puVar39[1]) +
             fVar62 * *(float *)(puVar39 + 0x33);
        *(float *)((long)puVar39 + 0x58c) =
             (float)((ulong)puVar39[0xb0] >> 0x20) +
             (*(float *)((long)puVar39 + 0x32c) * param_1 -
             fVar102 * (float)((ulong)puVar39[1] >> 0x20)) +
             fVar62 * *(float *)((long)puVar39 + 0x19c);
        *(float *)(puVar39 + 0xaf) =
             (float)uVar38 +
             (*(float *)(puVar39 + 100) * param_1 - fVar102 * (float)*puVar39) +
             fVar62 * *(float *)(puVar39 + 0x32);
        *(float *)((long)puVar39 + 0x57c) =
             (float)((ulong)uVar38 >> 0x20) +
             (*(float *)((long)puVar39 + 0x324) * param_1 -
             fVar102 * (float)((ulong)*puVar39 >> 0x20)) +
             fVar62 * *(float *)((long)puVar39 + 0x194);
        puVar39 = puVar39 + 2;
      } while (uVar12 != 0);
      if (uVar20 == uVar26) goto LAB_01498570;
    }
    lVar21 = param_2 + uVar26 * 4;
    lVar27 = uVar26 - uVar20;
    do {
      bVar9 = lVar27 != -1;
      lVar27 = lVar27 + 1;
      *(float *)(lVar21 + 0xa9c) =
           *(float *)(lVar21 + 0xa9c) +
           fVar62 + *(float *)(lVar21 + 0x6b4) *
                    (*(float *)(lVar21 + 0x844) * param_1 - fVar102 * *(float *)(lVar21 + 0x524));
      lVar21 = lVar21 + 4;
    } while (bVar9);
  }
LAB_01498570:
  lVar27 = (uVar11 & 0xfffffffffffffffc) + uVar20;
  if (3 < (long)uVar22) {
    puVar39 = (undefined8 *)(param_2 + uVar20 * 4 + 0x524);
    uVar12 = uVar20;
    do {
      uVar12 = uVar12 + 4;
      puVar39[0xb0] =
           CONCAT44(*(float *)((long)puVar39 + 0x584) +
                    (param_1 * (float)((ulong)puVar39[0x65] >> 0x20) -
                    fVar102 * (float)((ulong)puVar39[1] >> 0x20)) +
                    fVar62 * (float)((ulong)puVar39[0x33] >> 0x20),
                    *(float *)(puVar39 + 0xb0) +
                    (param_1 * (float)puVar39[0x65] - fVar102 * (float)puVar39[1]) +
                    fVar62 * (float)puVar39[0x33]);
      puVar39[0xaf] =
           CONCAT44(*(float *)((long)puVar39 + 0x57c) +
                    (param_1 * (float)((ulong)puVar39[100] >> 0x20) -
                    fVar102 * (float)((ulong)*puVar39 >> 0x20)) +
                    fVar62 * (float)((ulong)puVar39[0x32] >> 0x20),
                    *(float *)(puVar39 + 0xaf) +
                    (param_1 * (float)puVar39[100] - fVar102 * (float)*puVar39) +
                    fVar62 * (float)puVar39[0x32]);
      puVar39 = puVar39 + 2;
    } while ((long)uVar12 < lVar27);
  }
  lVar21 = (long)uVar11 >> 2;
  if (lVar27 < (long)uVar17) {
    uVar11 = (long)uVar22 % 4;
    lVar15 = lVar27;
    if (3 < uVar11) {
      uVar26 = uVar11 & 0xfffffffffffffffc;
      lVar15 = lVar27 + uVar26;
      pfVar10 = (float *)(lVar21 * 0x10 + uVar20 * 4 + param_2 + 0xa9c);
      uVar12 = uVar26;
      do {
        uVar38 = *(undefined8 *)pfVar10;
        uVar12 = uVar12 - 4;
        pfVar10[4] = (float)*(undefined8 *)(pfVar10 + 2) +
                     (pfVar10[-0x94] * param_1 - fVar102 * (float)*(undefined8 *)(pfVar10 + -0x15c))
                     + fVar62 * pfVar10[-0xf8];
        pfVar10[5] = (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) +
                     (pfVar10[-0x93] * param_1 -
                     fVar102 * (float)((ulong)*(undefined8 *)(pfVar10 + -0x15c) >> 0x20)) +
                     fVar62 * pfVar10[-0xf7];
        *pfVar10 = (float)uVar38 +
                   (pfVar10[-0x96] * param_1 - fVar102 * (float)*(undefined8 *)(pfVar10 + -0x15e)) +
                   fVar62 * pfVar10[-0xfa];
        pfVar10[1] = (float)((ulong)uVar38 >> 0x20) +
                     (pfVar10[-0x95] * param_1 -
                     fVar102 * (float)((ulong)*(undefined8 *)(pfVar10 + -0x15e) >> 0x20)) +
                     fVar62 * pfVar10[-0xf9];
        pfVar10 = pfVar10 + 4;
      } while (uVar12 != 0);
      if (uVar11 == uVar26) goto LAB_01498680;
    }
    lVar13 = param_2 + lVar15 * 4;
    lVar15 = uVar17 - lVar15;
    do {
      lVar15 = lVar15 + -1;
      *(float *)(lVar13 + 0xa9c) =
           *(float *)(lVar13 + 0xa9c) +
           fVar62 + *(float *)(lVar13 + 0x6b4) *
                    (*(float *)(lVar13 + 0x844) * param_1 - fVar102 * *(float *)(lVar13 + 0x524));
      lVar13 = lVar13 + 4;
    } while (lVar15 != 0);
  }
LAB_01498680:
  if (0 < (int)uVar2) {
    if (uVar19 < 4) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar19 & 0xfffffffffffffffc;
      pfVar10 = (float *)(param_2 + 0x524);
      uVar11 = uVar12;
      do {
        uVar38 = *(undefined8 *)(pfVar10 + 400);
        uVar11 = uVar11 - 4;
        pfVar10[0x194] =
             (float)*(undefined8 *)(pfVar10 + 0x192) +
             ((fVar79 * pfVar10[2] + pfVar10[0xfc] * param_1) -
             fVar62 * (float)*(undefined8 *)(pfVar10 + 0x34));
        pfVar10[0x195] =
             (float)((ulong)*(undefined8 *)(pfVar10 + 0x192) >> 0x20) +
             ((fVar79 * pfVar10[3] + pfVar10[0xfd] * param_1) -
             fVar62 * (float)((ulong)*(undefined8 *)(pfVar10 + 0x34) >> 0x20));
        pfVar10[400] = (float)uVar38 +
                       ((fVar79 * *pfVar10 + pfVar10[0xfa] * param_1) -
                       fVar62 * (float)*(undefined8 *)(pfVar10 + 0x32));
        pfVar10[0x191] =
             (float)((ulong)uVar38 >> 0x20) +
             ((fVar79 * pfVar10[1] + pfVar10[0xfb] * param_1) -
             fVar62 * (float)((ulong)*(undefined8 *)(pfVar10 + 0x32) >> 0x20));
        pfVar10 = pfVar10 + 4;
      } while (uVar11 != 0);
      if (uVar19 == uVar12) goto LAB_01498728;
    }
    pfVar10 = (float *)(param_2 + uVar12 * 4 + 0x5ec);
    lVar15 = uVar12 - uVar19;
    do {
      bVar9 = lVar15 != -1;
      lVar15 = lVar15 + 1;
      pfVar10[0x15e] =
           pfVar10[0x15e] + ((pfVar10[200] + param_1 * fVar79 * pfVar10[-0x32]) - *pfVar10 * fVar62)
      ;
      pfVar10 = pfVar10 + 1;
    } while (bVar9);
  }
LAB_01498728:
  if (3 < (long)uVar18) {
    puVar39 = (undefined8 *)(param_2 + uVar19 * 4 + 0x524);
    uVar11 = uVar19;
    do {
      uVar11 = uVar11 + 4;
      puVar39[0xc9] =
           CONCAT44((float)((ulong)puVar39[0xc9] >> 0x20) +
                    ((fVar79 * (float)((ulong)puVar39[1] >> 0x20) +
                     param_1 * *(float *)((long)puVar39 + 0x3f4)) -
                    fVar62 * (float)((ulong)puVar39[0x1a] >> 0x20)),
                    (float)puVar39[0xc9] +
                    ((fVar79 * (float)puVar39[1] + param_1 * *(float *)(puVar39 + 0x7e)) -
                    fVar62 * (float)puVar39[0x1a]));
      puVar39[200] = CONCAT44((float)((ulong)puVar39[200] >> 0x20) +
                              ((fVar79 * (float)((ulong)*puVar39 >> 0x20) +
                               param_1 * *(float *)((long)puVar39 + 0x3ec)) -
                              fVar62 * (float)((ulong)puVar39[0x19] >> 0x20)),
                              (float)puVar39[200] +
                              ((fVar79 * (float)*puVar39 + param_1 * *(float *)(puVar39 + 0x7d)) -
                              fVar62 * (float)puVar39[0x19]));
      puVar39 = puVar39 + 2;
    } while ((long)uVar11 < lVar23);
  }
  if (lVar23 < (long)uVar17) {
    uVar11 = (long)uVar18 % 4;
    lVar15 = lVar23;
    if (3 < uVar11) {
      uVar26 = uVar11 & 0xfffffffffffffffc;
      lVar15 = lVar23 + uVar26;
      uVar12 = uVar26;
      pfVar10 = (float *)(lVar29 * 0x10 + uVar19 * 4 + param_2 + 0x90c);
      do {
        uVar38 = *(undefined8 *)(pfVar10 + 0x96);
        uVar12 = uVar12 - 4;
        pfVar10[0x9a] =
             (float)*(undefined8 *)(pfVar10 + 0x98) +
             ((fVar79 * (float)*(undefined8 *)(pfVar10 + -0xf8) + pfVar10[2] * param_1) -
             fVar62 * pfVar10[-0xc6]);
        pfVar10[0x9b] =
             (float)((ulong)*(undefined8 *)(pfVar10 + 0x98) >> 0x20) +
             ((fVar79 * (float)((ulong)*(undefined8 *)(pfVar10 + -0xf8) >> 0x20) +
              pfVar10[3] * param_1) - fVar62 * pfVar10[-0xc5]);
        pfVar10[0x96] =
             (float)uVar38 +
             ((fVar79 * (float)*(undefined8 *)(pfVar10 + -0xfa) + *pfVar10 * param_1) -
             fVar62 * pfVar10[-200]);
        pfVar10[0x97] =
             (float)((ulong)uVar38 >> 0x20) +
             ((fVar79 * (float)((ulong)*(undefined8 *)(pfVar10 + -0xfa) >> 0x20) +
              pfVar10[1] * param_1) - fVar62 * pfVar10[-199]);
        pfVar10 = pfVar10 + 4;
      } while (uVar12 != 0);
      if (uVar11 == uVar26) goto LAB_01498838;
    }
    pfVar10 = (float *)(param_2 + lVar15 * 4 + 0x5ec);
    lVar15 = uVar17 - lVar15;
    do {
      lVar15 = lVar15 + -1;
      pfVar10[0x15e] =
           pfVar10[0x15e] + ((pfVar10[200] + param_1 * fVar79 * pfVar10[-0x32]) - *pfVar10 * fVar62)
      ;
      pfVar10 = pfVar10 + 1;
    } while (lVar15 != 0);
  }
LAB_01498838:
  if (0 < (int)uVar2) {
    if (uVar20 < 2) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar20 & 0xfffffffffffffffe;
      puVar39 = (undefined8 *)(param_2 + 0x6b4);
      uVar11 = uVar12;
      do {
        uVar11 = uVar11 - 2;
        dVar6 = (double)CONCAT44(fVar100 * (float)((ulong)puVar39[-0x19] >> 0x20),
                                 fVar100 * (float)puVar39[-0x19]) -
                (double)CONCAT44(fVar98 * (float)((ulong)*puVar39 >> 0x20),fVar98 * (float)*puVar39)
        ;
        puVar39[0x19] =
             CONCAT44((float)((ulong)puVar39[0x19] >> 0x20) + (float)((ulong)dVar6 >> 0x20),
                      (float)puVar39[0x19] + SUB84(dVar6,0));
        puVar39 = puVar39 + 1;
      } while (uVar11 != 0);
      if (uVar20 == uVar12) goto LAB_014988c8;
    }
    lVar15 = uVar12 - uVar20;
    pfVar10 = (float *)(param_2 + uVar12 * 4 + 0x5ec);
    do {
      bVar9 = lVar15 != -1;
      lVar15 = lVar15 + 1;
      pfVar10[100] = pfVar10[100] + (fVar100 * *pfVar10 - fVar98 * pfVar10[0x32]);
      pfVar10 = pfVar10 + 1;
    } while (bVar9);
  }
LAB_014988c8:
  if (3 < (long)uVar22) {
    puVar39 = (undefined8 *)(param_2 + uVar20 * 4 + 0x6b4);
    uVar11 = uVar20;
    do {
      uVar11 = uVar11 + 4;
      puVar39[0x1a] =
           CONCAT44((float)((ulong)puVar39[0x1a] >> 0x20) +
                    (fVar100 * (float)((ulong)puVar39[-0x18] >> 0x20) -
                    fVar98 * (float)((ulong)puVar39[1] >> 0x20)),
                    (float)puVar39[0x1a] +
                    (fVar100 * (float)puVar39[-0x18] - fVar98 * (float)puVar39[1]));
      puVar39[0x19] =
           CONCAT44((float)((ulong)puVar39[0x19] >> 0x20) +
                    (fVar100 * (float)((ulong)puVar39[-0x19] >> 0x20) -
                    fVar98 * (float)((ulong)*puVar39 >> 0x20)),
                    (float)puVar39[0x19] +
                    (fVar100 * (float)puVar39[-0x19] - fVar98 * (float)*puVar39));
      puVar39 = puVar39 + 2;
    } while ((long)uVar11 < lVar27);
  }
  if (lVar27 < (long)uVar17) {
    uVar11 = (long)uVar22 % 4;
    lVar15 = lVar27;
    if (1 < uVar11) {
      uVar26 = uVar11 & 0xfffffffffffffffe;
      lVar15 = lVar27 + uVar26;
      puVar39 = (undefined8 *)(lVar21 * 0x10 + uVar20 * 4 + param_2 + 0x6b4);
      uVar12 = uVar26;
      do {
        uVar12 = uVar12 - 2;
        dVar6 = (double)CONCAT44(fVar100 * (float)((ulong)puVar39[-0x19] >> 0x20),
                                 fVar100 * (float)puVar39[-0x19]) -
                (double)CONCAT44(fVar98 * (float)((ulong)*puVar39 >> 0x20),fVar98 * (float)*puVar39)
        ;
        puVar39[0x19] =
             CONCAT44((float)((ulong)puVar39[0x19] >> 0x20) + (float)((ulong)dVar6 >> 0x20),
                      (float)puVar39[0x19] + SUB84(dVar6,0));
        puVar39 = puVar39 + 1;
      } while (uVar12 != 0);
      if (uVar11 == uVar26) goto LAB_014989b0;
    }
    lVar13 = uVar17 - lVar15;
    pfVar10 = (float *)(param_2 + lVar15 * 4 + 0x5ec);
    do {
      lVar13 = lVar13 + -1;
      pfVar10[100] = pfVar10[100] + (fVar100 * *pfVar10 - fVar98 * pfVar10[0x32]);
      pfVar10 = pfVar10 + 1;
    } while (lVar13 != 0);
  }
LAB_014989b0:
  if (0 < (int)uVar2) {
    if (uVar19 < 4) {
      uVar12 = 0;
    }
    else {
      uVar12 = uVar19 & 0xfffffffffffffffc;
      pfVar10 = (float *)(param_2 + 0x524);
      uVar11 = uVar12;
      do {
        uVar11 = uVar11 - 4;
        *(ulong *)(pfVar10 + 0xca) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + 0xca) >> 0x20) +
                      (fVar101 * (float)((ulong)*(undefined8 *)(pfVar10 + 0x66) >> 0x20) -
                      fVar100 * pfVar10[3]),
                      (float)*(undefined8 *)(pfVar10 + 0xca) +
                      (fVar101 * (float)*(undefined8 *)(pfVar10 + 0x66) - fVar100 * pfVar10[2]));
        *(ulong *)(pfVar10 + 200) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + 200) >> 0x20) +
                      (fVar101 * (float)((ulong)*(undefined8 *)(pfVar10 + 100) >> 0x20) -
                      fVar100 * pfVar10[1]),
                      (float)*(undefined8 *)(pfVar10 + 200) +
                      (fVar101 * (float)*(undefined8 *)(pfVar10 + 100) - fVar100 * *pfVar10));
        pfVar10 = pfVar10 + 4;
      } while (uVar11 != 0);
      if (uVar19 == uVar12) goto LAB_01498a40;
    }
    pfVar10 = (float *)(param_2 + uVar12 * 4 + 0x524);
    lVar15 = uVar12 - uVar19;
    do {
      bVar9 = lVar15 != -1;
      lVar15 = lVar15 + 1;
      pfVar10[200] = pfVar10[200] + (fVar101 * pfVar10[100] - fVar100 * *pfVar10);
      pfVar10 = pfVar10 + 1;
    } while (bVar9);
  }
LAB_01498a40:
  if (3 < (long)uVar18) {
    puVar39 = (undefined8 *)(param_2 + uVar19 * 4 + 0x524);
    uVar11 = uVar19;
    do {
      uVar11 = uVar11 + 4;
      puVar39[0x65] =
           CONCAT44((float)((ulong)puVar39[0x65] >> 0x20) +
                    (fVar101 * (float)((ulong)puVar39[0x33] >> 0x20) -
                    fVar100 * (float)((ulong)puVar39[1] >> 0x20)),
                    (float)puVar39[0x65] +
                    (fVar101 * (float)puVar39[0x33] - fVar100 * (float)puVar39[1]));
      puVar39[100] = CONCAT44((float)((ulong)puVar39[100] >> 0x20) +
                              (fVar101 * (float)((ulong)puVar39[0x32] >> 0x20) -
                              fVar100 * (float)((ulong)*puVar39 >> 0x20)),
                              (float)puVar39[100] +
                              (fVar101 * (float)puVar39[0x32] - fVar100 * (float)*puVar39));
      puVar39 = puVar39 + 2;
    } while ((long)uVar11 < lVar23);
  }
  if (lVar23 < (long)uVar17) {
    uVar18 = (long)uVar18 % 4;
    if (3 < uVar18) {
      uVar11 = uVar18 & 0xfffffffffffffffc;
      lVar23 = lVar23 + uVar11;
      pfVar10 = (float *)(lVar29 * 0x10 + uVar19 * 4 + param_2 + 0x524);
      uVar19 = uVar11;
      do {
        uVar19 = uVar19 - 4;
        *(ulong *)(pfVar10 + 0xca) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + 0xca) >> 0x20) +
                      (fVar101 * (float)((ulong)*(undefined8 *)(pfVar10 + 0x66) >> 0x20) -
                      fVar100 * pfVar10[3]),
                      (float)*(undefined8 *)(pfVar10 + 0xca) +
                      (fVar101 * (float)*(undefined8 *)(pfVar10 + 0x66) - fVar100 * pfVar10[2]));
        *(ulong *)(pfVar10 + 200) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + 200) >> 0x20) +
                      (fVar101 * (float)((ulong)*(undefined8 *)(pfVar10 + 100) >> 0x20) -
                      fVar100 * pfVar10[1]),
                      (float)*(undefined8 *)(pfVar10 + 200) +
                      (fVar101 * (float)*(undefined8 *)(pfVar10 + 100) - fVar100 * *pfVar10));
        pfVar10 = pfVar10 + 4;
      } while (uVar19 != 0);
      if (uVar18 == uVar11) goto LAB_01498b20;
    }
    pfVar10 = (float *)(param_2 + lVar23 * 4 + 0x524);
    lVar23 = uVar17 - lVar23;
    do {
      lVar23 = lVar23 + -1;
      pfVar10[200] = pfVar10[200] + (fVar101 * pfVar10[100] - fVar100 * *pfVar10);
      pfVar10 = pfVar10 + 1;
    } while (lVar23 != 0);
  }
LAB_01498b20:
  if (0 < (int)uVar2) {
    if (uVar20 < 4) {
      uVar18 = 0;
    }
    else {
      uVar18 = uVar20 & 0xfffffffffffffffc;
      puVar39 = (undefined8 *)(param_2 + 0x524);
      uVar19 = uVar18;
      do {
        uVar38 = puVar39[0x7d];
        uVar19 = uVar19 - 4;
        puVar39[0x7e] =
             CONCAT44((float)((ulong)puVar39[0x7e] >> 0x20) +
                      (fVar98 * (float)((ulong)puVar39[1] >> 0x20) -
                      fVar101 * *(float *)((long)puVar39 + 0xd4)),
                      (float)puVar39[0x7e] +
                      (fVar98 * (float)puVar39[1] - fVar101 * *(float *)(puVar39 + 0x1a)));
        puVar39[0x7d] =
             CONCAT44((float)((ulong)uVar38 >> 0x20) +
                      (fVar98 * (float)((ulong)*puVar39 >> 0x20) -
                      fVar101 * *(float *)((long)puVar39 + 0xcc)),
                      (float)uVar38 +
                      (fVar98 * (float)*puVar39 - fVar101 * *(float *)(puVar39 + 0x19)));
        puVar39 = puVar39 + 2;
      } while (uVar19 != 0);
      if (uVar20 == uVar18) goto LAB_01498bb4;
    }
    pfVar10 = (float *)(param_2 + uVar18 * 4 + 0x524);
    lVar23 = uVar18 - uVar20;
    do {
      bVar9 = lVar23 != -1;
      lVar23 = lVar23 + 1;
      pfVar10[0xfa] = pfVar10[0xfa] + (fVar98 * *pfVar10 - fVar101 * pfVar10[0x32]);
      pfVar10 = pfVar10 + 1;
    } while (bVar9);
  }
LAB_01498bb4:
  if (3 < (long)uVar22) {
    puVar39 = (undefined8 *)(param_2 + uVar20 * 4 + 0x524);
    uVar19 = uVar20;
    do {
      uVar38 = puVar39[0x7d];
      uVar19 = uVar19 + 4;
      puVar39[0x7e] =
           CONCAT44((float)((ulong)puVar39[0x7e] >> 0x20) +
                    (fVar98 * (float)((ulong)puVar39[1] >> 0x20) -
                    fVar101 * (float)((ulong)puVar39[0x1a] >> 0x20)),
                    (float)puVar39[0x7e] +
                    (fVar98 * (float)puVar39[1] - fVar101 * (float)puVar39[0x1a]));
      puVar39[0x7d] =
           CONCAT44((float)((ulong)uVar38 >> 0x20) +
                    (fVar98 * (float)((ulong)*puVar39 >> 0x20) -
                    fVar101 * (float)((ulong)puVar39[0x19] >> 0x20)),
                    (float)uVar38 + (fVar98 * (float)*puVar39 - fVar101 * (float)puVar39[0x19]));
      puVar39 = puVar39 + 2;
    } while ((long)uVar19 < lVar27);
  }
  if (lVar27 < (long)uVar17) {
    uVar22 = (long)uVar22 % 4;
    if (3 < uVar22) {
      uVar18 = uVar22 & 0xfffffffffffffffc;
      lVar27 = lVar27 + uVar18;
      puVar39 = (undefined8 *)(lVar21 * 0x10 + uVar20 * 4 + param_2 + 0x90c);
      uVar19 = uVar18;
      do {
        uVar19 = uVar19 - 4;
        puVar39[1] = CONCAT44((float)((ulong)puVar39[1] >> 0x20) +
                              (fVar98 * (float)((ulong)puVar39[-0x7c] >> 0x20) -
                              fVar101 * *(float *)((long)puVar39 + -0x314)),
                              (float)puVar39[1] +
                              (fVar98 * (float)puVar39[-0x7c] - fVar101 * *(float *)(puVar39 + -99))
                             );
        *puVar39 = CONCAT44((float)((ulong)*puVar39 >> 0x20) +
                            (fVar98 * (float)((ulong)puVar39[-0x7d] >> 0x20) -
                            fVar101 * *(float *)((long)puVar39 + -0x31c)),
                            (float)*puVar39 +
                            (fVar98 * (float)puVar39[-0x7d] - fVar101 * *(float *)(puVar39 + -100)))
        ;
        puVar39 = puVar39 + 2;
      } while (uVar19 != 0);
      if (uVar22 == uVar18) goto LAB_01498c98;
    }
    pfVar10 = (float *)(param_2 + lVar27 * 4 + 0x524);
    lVar27 = uVar17 - lVar27;
    do {
      lVar27 = lVar27 + -1;
      pfVar10[0xfa] = pfVar10[0xfa] + (fVar98 * *pfVar10 - fVar101 * pfVar10[0x32]);
      pfVar10 = pfVar10 + 1;
    } while (lVar27 != 0);
  }
LAB_01498c98:
  if (0 < (int)uVar2) {
    if (uVar2 == 1) {
      uVar20 = 0;
LAB_01498cf0:
      lVar23 = uVar17 - uVar20;
      pfVar10 = (float *)((long)&local_7b0 + uVar20 * 0x24);
      pfVar16 = (float *)(param_2 + uVar20 * 4 + 0x524);
      do {
        lVar23 = lVar23 + -1;
        *pfVar16 = *pfVar10 + *pfVar16;
        pfVar10 = pfVar10 + 9;
        pfVar16 = pfVar16 + 1;
      } while (lVar23 != 0);
    }
    else {
      uVar20 = uVar17 & 0xfffffffffffffffe;
      pfVar10 = (float *)(param_2 + 0x528);
      pfVar16 = (float *)&local_7b0;
      uVar19 = uVar20;
      do {
        fVar34 = *pfVar16;
        fVar86 = pfVar16[9];
        uVar19 = uVar19 - 2;
        pfVar16 = pfVar16 + 0x12;
        pfVar10[-1] = fVar34 + pfVar10[-1];
        *pfVar10 = fVar86 + *pfVar10;
        pfVar10 = pfVar10 + 2;
      } while (uVar19 != 0);
      if (uVar20 != uVar17) goto LAB_01498cf0;
    }
    if (uVar2 < 2) {
      uVar20 = 0;
LAB_01498d70:
      lVar23 = uVar17 - uVar20;
      pfVar10 = (float *)((long)&local_7b0 + uVar20 * 0x24 + 4);
      pfVar16 = (float *)(param_2 + uVar20 * 4 + 0x5ec);
      do {
        lVar23 = lVar23 + -1;
        *pfVar16 = *pfVar10 + *pfVar16;
        pfVar10 = pfVar10 + 9;
        pfVar16 = pfVar16 + 1;
      } while (lVar23 != 0);
    }
    else {
      uVar20 = uVar17 & 0xfffffffffffffffe;
      pfVar10 = (float *)(param_2 + 0x5f0);
      pfVar16 = local_788;
      uVar19 = uVar20;
      do {
        fVar34 = *pfVar16;
        uVar19 = uVar19 - 2;
        pfVar10[-1] = pfVar16[-9] + pfVar10[-1];
        *pfVar10 = fVar34 + *pfVar10;
        pfVar10 = pfVar10 + 2;
        pfVar16 = pfVar16 + 0x12;
      } while (uVar19 != 0);
      if (uVar20 != uVar17) goto LAB_01498d70;
    }
    if (uVar2 < 2) {
      uVar20 = 0;
LAB_01498df4:
      lVar23 = uVar17 - uVar20;
      pfVar10 = (float *)((long)&local_7a8 + uVar20 * 0x24);
      pfVar16 = (float *)(param_2 + uVar20 * 4 + 0x6b4);
      do {
        lVar23 = lVar23 + -1;
        *pfVar16 = *pfVar10 + *pfVar16;
        pfVar10 = pfVar10 + 9;
        pfVar16 = pfVar16 + 1;
      } while (lVar23 != 0);
    }
    else {
      uVar20 = uVar17 & 0xfffffffffffffffe;
      pfVar10 = (float *)(param_2 + 0x6b8);
      pfVar16 = local_788 + 1;
      uVar19 = uVar20;
      do {
        fVar34 = *pfVar16;
        uVar19 = uVar19 - 2;
        pfVar10[-1] = pfVar16[-9] + pfVar10[-1];
        *pfVar10 = fVar34 + *pfVar10;
        pfVar10 = pfVar10 + 2;
        pfVar16 = pfVar16 + 0x12;
      } while (uVar19 != 0);
      if (uVar20 != uVar17) goto LAB_01498df4;
    }
    if (uVar2 < 2) {
      uVar20 = 0;
LAB_01498e78:
      lVar23 = uVar17 - uVar20;
      pfVar10 = (float *)((long)&local_7a8 + uVar20 * 0x24 + 4);
      pfVar16 = (float *)(param_2 + uVar20 * 4 + 0x77c);
      do {
        lVar23 = lVar23 + -1;
        *pfVar16 = *pfVar10 + *pfVar16;
        pfVar10 = pfVar10 + 9;
        pfVar16 = pfVar16 + 1;
      } while (lVar23 != 0);
    }
    else {
      uVar20 = uVar17 & 0xfffffffffffffffe;
      pfVar10 = (float *)(param_2 + 0x780);
      pfVar16 = local_788 + 2;
      uVar19 = uVar20;
      do {
        fVar34 = *pfVar16;
        uVar19 = uVar19 - 2;
        pfVar10[-1] = pfVar16[-9] + pfVar10[-1];
        *pfVar10 = fVar34 + *pfVar10;
        pfVar10 = pfVar10 + 2;
        pfVar16 = pfVar16 + 0x12;
      } while (uVar19 != 0);
      if (uVar20 != uVar17) goto LAB_01498e78;
    }
    if (uVar2 < 2) {
      uVar20 = 0;
LAB_01498efc:
      lVar23 = uVar17 - uVar20;
      pfVar10 = (float *)((long)&local_7a0 + uVar20 * 0x24);
      pfVar16 = (float *)(param_2 + uVar20 * 4 + 0x844);
      do {
        lVar23 = lVar23 + -1;
        *pfVar16 = *pfVar10 + *pfVar16;
        pfVar10 = pfVar10 + 9;
        pfVar16 = pfVar16 + 1;
      } while (lVar23 != 0);
    }
    else {
      uVar20 = uVar17 & 0xfffffffffffffffe;
      pfVar10 = (float *)(param_2 + 0x848);
      pfVar16 = &fStack_77c;
      uVar19 = uVar20;
      do {
        fVar34 = *pfVar16;
        uVar19 = uVar19 - 2;
        pfVar10[-1] = pfVar16[-9] + pfVar10[-1];
        *pfVar10 = fVar34 + *pfVar10;
        pfVar10 = pfVar10 + 2;
        pfVar16 = pfVar16 + 0x12;
      } while (uVar19 != 0);
      if (uVar20 != uVar17) goto LAB_01498efc;
    }
    if (uVar2 < 2) {
      uVar20 = 0;
LAB_01498f80:
      lVar23 = uVar17 - uVar20;
      pfVar10 = (float *)((long)&local_7a0 + uVar20 * 0x24 + 4);
      pfVar16 = (float *)(param_2 + uVar20 * 4 + 0x90c);
      do {
        lVar23 = lVar23 + -1;
        *pfVar16 = *pfVar10 + *pfVar16;
        pfVar10 = pfVar10 + 9;
        pfVar16 = pfVar16 + 1;
      } while (lVar23 != 0);
    }
    else {
      uVar20 = uVar17 & 0xfffffffffffffffe;
      pfVar10 = (float *)(param_2 + 0x910);
      pfVar16 = &fStack_778;
      uVar19 = uVar20;
      do {
        fVar34 = *pfVar16;
        uVar19 = uVar19 - 2;
        pfVar10[-1] = pfVar16[-9] + pfVar10[-1];
        *pfVar10 = fVar34 + *pfVar10;
        pfVar10 = pfVar10 + 2;
        pfVar16 = pfVar16 + 0x12;
      } while (uVar19 != 0);
      if (uVar20 != uVar17) goto LAB_01498f80;
    }
    if (uVar2 < 2) {
      uVar20 = 0;
LAB_01499004:
      lVar23 = uVar17 - uVar20;
      pfVar10 = (float *)((long)&local_798 + uVar20 * 0x24);
      pfVar16 = (float *)(param_2 + uVar20 * 4 + 0x9d4);
      do {
        lVar23 = lVar23 + -1;
        *pfVar16 = *pfVar10 + *pfVar16;
        pfVar10 = pfVar10 + 9;
        pfVar16 = pfVar16 + 1;
      } while (lVar23 != 0);
    }
    else {
      uVar20 = uVar17 & 0xfffffffffffffffe;
      pfVar10 = (float *)(param_2 + 0x9d8);
      pfVar16 = &fStack_774;
      uVar19 = uVar20;
      do {
        fVar34 = *pfVar16;
        uVar19 = uVar19 - 2;
        pfVar10[-1] = pfVar16[-9] + pfVar10[-1];
        *pfVar10 = fVar34 + *pfVar10;
        pfVar10 = pfVar10 + 2;
        pfVar16 = pfVar16 + 0x12;
      } while (uVar19 != 0);
      if (uVar20 != uVar17) goto LAB_01499004;
    }
    if (uVar2 < 2) {
      uVar20 = 0;
LAB_01499088:
      lVar23 = uVar17 - uVar20;
      pfVar10 = (float *)((long)&local_798 + uVar20 * 0x24 + 4);
      pfVar16 = (float *)(param_2 + uVar20 * 4 + 0xa9c);
      do {
        lVar23 = lVar23 + -1;
        *pfVar16 = *pfVar10 + *pfVar16;
        pfVar10 = pfVar10 + 9;
        pfVar16 = pfVar16 + 1;
      } while (lVar23 != 0);
    }
    else {
      uVar20 = uVar17 & 0xfffffffffffffffe;
      pfVar10 = (float *)(param_2 + 0xaa0);
      pfVar16 = &fStack_770;
      uVar19 = uVar20;
      do {
        fVar34 = *pfVar16;
        uVar19 = uVar19 - 2;
        pfVar10[-1] = pfVar16[-9] + pfVar10[-1];
        *pfVar10 = fVar34 + *pfVar10;
        pfVar10 = pfVar10 + 2;
        pfVar16 = pfVar16 + 0x12;
      } while (uVar19 != 0);
      if (uVar20 != uVar17) goto LAB_01499088;
    }
    if (uVar2 < 2) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar17 & 0xfffffffffffffffe;
      pfVar10 = (float *)(param_2 + 0xb68);
      pfVar16 = afStack_76c;
      uVar19 = uVar20;
      do {
        fVar34 = *pfVar16;
        uVar19 = uVar19 - 2;
        pfVar10[-1] = pfVar16[-9] + pfVar10[-1];
        *pfVar10 = fVar34 + *pfVar10;
        pfVar10 = pfVar10 + 2;
        pfVar16 = pfVar16 + 0x12;
      } while (uVar19 != 0);
      if (uVar20 == uVar17) goto LAB_01499140;
    }
    lVar23 = uVar17 - uVar20;
    pfVar10 = (float *)((long)&uStack_790 + uVar20 * 0x24);
    pfVar16 = (float *)(param_2 + uVar20 * 4 + 0xb64);
    do {
      lVar23 = lVar23 + -1;
      *pfVar16 = *pfVar10 + *pfVar16;
      pfVar10 = pfVar10 + 9;
      pfVar16 = pfVar16 + 1;
    } while (lVar23 != 0);
  }
LAB_01499140:
  if (param_7 == 0) goto LAB_01499970;
  local_868[0] = &puStack_9b0;
  local_8f8 = &local_a48;
  local_858 = 9;
  local_8e8 = (undefined1 *)0x9;
  FUN_0149d90c(param_7,&local_7b0,local_868,&local_8f8,param_4,param_5,&local_908,&local_918);
  local_840 = 0;
  local_858 = (ulong)(int)((*(int *)(param_7 + 0x36c) - (uint)*(byte *)(param_7 + 0x33b)) -
                          (uint)*(byte *)(param_7 + 0x33a));
  local_848 = 0;
  local_9c8 = param_8[0xe1];
  uVar19 = local_858;
  if ((((ulong)(param_8 + (long)local_9c8 * 3) & 3) == 0) &&
     (uVar19 = (ulong)-((uint)(param_8 + (long)local_9c8 * 3) >> 2) & 3,
     (long)local_858 <= (long)uVar19)) {
    uVar19 = local_858;
  }
  uVar20 = local_858 - uVar19;
  uVar17 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar17 = uVar20;
  }
  uVar17 = uVar17 & 0xfffffffffffffffc;
  if (0 < (long)uVar19) {
    if (uVar19 < 8) {
      uVar18 = 0;
    }
    else {
      ppuVar14 = param_8 + (long)local_9c8 * 3;
      ppuVar28 = (undefined8 **)((long)param_8 + (uVar19 + (long)local_9c8 * 6) * 4);
      uVar18 = 0;
      if ((((undefined8 **)((long)param_8 + (uVar19 + (long)local_9c8 * 3) * 4) <= ppuVar14 ||
            ppuVar28 <= (undefined8 **)((long)param_8 + (long)local_9c8 * 0xc)) &&
          ((undefined8 **)((long)param_8 + (uVar19 + (long)local_9c8) * 4) <= ppuVar14 ||
           ppuVar28 <= (undefined8 **)((long)param_8 + (long)local_9c8 * 4))) &&
         ((undefined8 **)((long)param_8 + (uVar19 + (long)local_9c8 * 2) * 4) <= ppuVar14 ||
          ppuVar28 <= param_8 + (long)local_9c8)) {
        uVar18 = uVar19 & 0xfffffffffffffff8;
        ppuVar14 = param_8 + (long)local_9c8 + 2;
        ppuVar28 = param_8 + (long)local_9c8 * 3 + 2;
        pfVar10 = (float *)((long)param_8 + (long)local_9c8 * 0xc + 0x10);
        puVar39 = (undefined8 *)((long)param_8 + (long)local_9c8 * 4 + 0x10);
        uVar11 = uVar18;
        do {
          puVar41 = puVar39 + -1;
          uVar38 = puVar39[-2];
          uVar30 = puVar39[1];
          uVar32 = *puVar39;
          fVar34 = pfVar10[-4];
          fVar86 = pfVar10[-3];
          pfVar16 = pfVar10 + -2;
          pfVar24 = pfVar10 + -1;
          fVar51 = *pfVar10;
          fVar95 = pfVar10[1];
          fVar54 = pfVar10[2];
          fVar94 = pfVar10[3];
          uVar11 = uVar11 - 8;
          pfVar10 = pfVar10 + 8;
          ppuVar1 = ppuVar14 + -1;
          puVar42 = ppuVar14[-2];
          fVar96 = *(float *)ppuVar14;
          fVar35 = *(float *)((long)ppuVar14 + 4);
          fVar44 = *(float *)(ppuVar14 + 1);
          fVar97 = *(float *)((long)ppuVar14 + 0xc);
          ppuVar14 = ppuVar14 + 4;
          puVar39 = puVar39 + 4;
          ppuVar28[-1] = (undefined8 *)
                         CONCAT44(*(float *)((long)ppuVar28 + -4) +
                                  ((fVar102 * (float)((ulong)*puVar41 >> 0x20) + *pfVar24 * param_1)
                                  - fVar79 * (float)((ulong)*ppuVar1 >> 0x20)),
                                  *(float *)(ppuVar28 + -1) +
                                  ((fVar102 * (float)*puVar41 + *pfVar16 * param_1) -
                                  fVar79 * SUB84(*ppuVar1,0)));
          ppuVar28[-2] = (undefined8 *)
                         CONCAT44(*(float *)((long)ppuVar28 + -0xc) +
                                  ((fVar102 * (float)((ulong)uVar38 >> 0x20) + fVar86 * param_1) -
                                  fVar79 * (float)((ulong)puVar42 >> 0x20)),
                                  *(float *)(ppuVar28 + -2) +
                                  ((fVar102 * (float)uVar38 + fVar34 * param_1) -
                                  fVar79 * SUB84(puVar42,0)));
          *(float *)(ppuVar28 + 2) =
               *(float *)(ppuVar28 + 1) +
               ((fVar102 * (float)uVar30 + fVar54 * param_1) - fVar79 * fVar44);
          *(float *)((long)ppuVar28 + 0x14) =
               *(float *)((long)ppuVar28 + 0xc) +
               ((fVar102 * (float)((ulong)uVar30 >> 0x20) + fVar94 * param_1) - fVar79 * fVar97);
          *(float *)ppuVar28 =
               *(float *)ppuVar28 + ((fVar102 * (float)uVar32 + fVar51 * param_1) - fVar79 * fVar96)
          ;
          *(float *)((long)ppuVar28 + 4) =
               *(float *)((long)ppuVar28 + 4) +
               ((fVar102 * (float)((ulong)uVar32 >> 0x20) + fVar95 * param_1) - fVar79 * fVar35);
          ppuVar28 = ppuVar28 + 4;
        } while (uVar11 != 0);
        if (uVar19 == uVar18) goto LAB_01499288;
      }
    }
    lVar23 = uVar19 - uVar18;
    pfVar10 = (float *)((long)param_8 + (uVar18 + (long)local_9c8 * 6) * 4);
    pfVar16 = (float *)((long)param_8 + (uVar18 + (long)local_9c8 * 3) * 4);
    pfVar24 = (float *)((long)param_8 + (uVar18 + (long)local_9c8) * 4);
    pfVar25 = (float *)((long)param_8 + (uVar18 + (long)local_9c8 * 2) * 4);
    do {
      lVar23 = lVar23 + -1;
      *pfVar10 = *pfVar10 + ((*pfVar16 + param_1 * fVar102 * *pfVar24) - *pfVar25 * fVar79);
      pfVar10 = pfVar10 + 1;
      pfVar16 = pfVar16 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar25 = pfVar25 + 1;
    } while (lVar23 != 0);
  }
LAB_01499288:
  lVar23 = uVar17 + uVar19;
  if (3 < (long)uVar20) {
    pfVar10 = (float *)((long)param_8 + (uVar19 + (long)local_9c8 * 6) * 4);
    uVar18 = uVar19;
    puVar39 = (undefined8 *)((long)param_8 + (uVar19 + (long)local_9c8) * 4);
    puVar41 = (undefined8 *)((long)param_8 + (uVar19 + (long)local_9c8 * 2) * 4);
    puVar42 = (undefined8 *)((long)param_8 + (uVar19 + (long)local_9c8 * 3) * 4);
    do {
      uVar30 = *puVar42;
      uVar38 = *puVar39;
      uVar32 = *puVar41;
      uVar18 = uVar18 + 4;
      *(ulong *)(pfVar10 + 2) =
           CONCAT44(pfVar10[3] +
                    ((fVar102 * (float)((ulong)puVar39[1] >> 0x20) +
                     param_1 * (float)((ulong)puVar42[1] >> 0x20)) -
                    fVar79 * (float)((ulong)puVar41[1] >> 0x20)),
                    pfVar10[2] +
                    ((fVar102 * (float)puVar39[1] + param_1 * (float)puVar42[1]) -
                    fVar79 * (float)puVar41[1]));
      *(ulong *)pfVar10 =
           CONCAT44(pfVar10[1] +
                    ((fVar102 * (float)((ulong)uVar38 >> 0x20) +
                     param_1 * (float)((ulong)uVar30 >> 0x20)) -
                    fVar79 * (float)((ulong)uVar32 >> 0x20)),
                    *pfVar10 +
                    ((fVar102 * (float)uVar38 + param_1 * (float)uVar30) - fVar79 * (float)uVar32));
      pfVar10 = pfVar10 + 4;
      puVar39 = puVar39 + 2;
      puVar41 = puVar41 + 2;
      puVar42 = puVar42 + 2;
    } while ((long)uVar18 < lVar23);
  }
  if (lVar23 < (long)local_858) {
    uVar20 = (long)uVar20 % 4;
    if (7 < uVar20) {
      lVar29 = (long)local_9c8 * 2;
      uVar18 = (long)param_8 + (uVar19 + (long)local_9c8 * 6 + uVar17) * 4;
      uVar11 = (long)param_8 + ((long)local_9c8 * 6 + local_858) * 4;
      if ((((long)param_8 + ((long)local_9c8 * 3 + local_858) * 4 <= uVar18 ||
            uVar11 <= (long)param_8 + (uVar19 + uVar17 + (long)local_9c8 * 3) * 4) &&
          ((long)param_8 + ((long)local_9c8 + local_858) * 4 <= uVar18 ||
           uVar11 <= (long)param_8 + ((long)local_9c8 + uVar17 + uVar19) * 4)) &&
         ((long)param_8 + (lVar29 + local_858) * 4 <= uVar18 ||
          uVar11 <= (long)param_8 + (uVar19 + uVar17 + lVar29) * 4)) {
        uVar18 = uVar20 & 0xfffffffffffffff8;
        lVar15 = (long)param_8 + (uVar17 + lVar29) * 4;
        lVar13 = uVar19 * 4;
        lVar23 = lVar23 + uVar18;
        lVar29 = (long)param_8 + (uVar17 + (long)local_9c8 * 6) * 4 + 0x10;
        lVar27 = (long)param_8 + (uVar17 + (long)local_9c8 * 3) * 4 + 0x10;
        lVar21 = (long)param_8 + ((long)local_9c8 + uVar17) * 4 + 0x10;
        uVar19 = uVar18;
        do {
          puVar39 = (undefined8 *)(lVar21 + lVar13);
          fVar34 = *(float *)(puVar39 + -2);
          fVar86 = *(float *)((long)puVar39 + -0xc);
          fVar51 = *(float *)((long)puVar39 + -4);
          uVar32 = puVar39[1];
          uVar38 = *puVar39;
          puVar41 = (undefined8 *)(lVar27 + lVar13);
          fVar95 = *(float *)(puVar41 + -2);
          fVar54 = *(float *)((long)puVar41 + -0xc);
          fVar94 = *(float *)((long)puVar41 + -4);
          uVar49 = puVar41[1];
          uVar30 = *puVar41;
          pfVar10 = (float *)(lVar15 + lVar13);
          fVar96 = *pfVar10;
          fVar35 = pfVar10[1];
          fVar44 = pfVar10[3];
          uVar50 = *(undefined8 *)(pfVar10 + 6);
          uVar31 = *(undefined8 *)(pfVar10 + 4);
          pfVar16 = (float *)(lVar29 + lVar13);
          uVar19 = uVar19 - 8;
          lVar29 = lVar29 + 0x20;
          uVar33 = *(undefined8 *)pfVar16;
          lVar15 = lVar15 + 0x20;
          lVar27 = lVar27 + 0x20;
          lVar21 = lVar21 + 0x20;
          *pfVar16 = pfVar16[-2] +
                     ((fVar102 * *(float *)(puVar39 + -1) + *(float *)(puVar41 + -1) * param_1) -
                     fVar79 * pfVar10[2]);
          pfVar16[1] = pfVar16[-1] + ((fVar102 * fVar51 + fVar94 * param_1) - fVar79 * fVar44);
          pfVar16[-4] = pfVar16[-4] + ((fVar102 * fVar34 + fVar95 * param_1) - fVar79 * fVar96);
          pfVar16[-3] = pfVar16[-3] + ((fVar102 * fVar86 + fVar54 * param_1) - fVar79 * fVar35);
          *(ulong *)(pfVar16 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20) +
                        ((fVar102 * (float)((ulong)uVar32 >> 0x20) +
                         (float)((ulong)uVar49 >> 0x20) * param_1) -
                        fVar79 * (float)((ulong)uVar50 >> 0x20)),
                        (float)*(undefined8 *)(pfVar16 + 2) +
                        ((fVar102 * (float)uVar32 + (float)uVar49 * param_1) -
                        fVar79 * (float)uVar50));
          *(ulong *)pfVar16 =
               CONCAT44((float)((ulong)uVar33 >> 0x20) +
                        ((fVar102 * (float)((ulong)uVar38 >> 0x20) +
                         (float)((ulong)uVar30 >> 0x20) * param_1) -
                        fVar79 * (float)((ulong)uVar31 >> 0x20)),
                        (float)uVar33 +
                        ((fVar102 * (float)uVar38 + (float)uVar30 * param_1) -
                        fVar79 * (float)uVar31));
        } while (uVar19 != 0);
        if (uVar20 == uVar18) goto LAB_01499364;
      }
    }
    lVar29 = local_858 - lVar23;
    pfVar10 = (float *)((long)param_8 + (lVar23 + (long)local_9c8) * 4);
    pfVar16 = (float *)((long)param_8 + (lVar23 + (long)local_9c8 * 2) * 4);
    pfVar24 = (float *)((long)param_8 + (lVar23 + (long)local_9c8 * 3) * 4);
    pfVar25 = (float *)((long)param_8 + (lVar23 + (long)local_9c8 * 6) * 4);
    do {
      lVar29 = lVar29 + -1;
      *pfVar25 = *pfVar25 + ((*pfVar24 + param_1 * fVar102 * *pfVar10) - *pfVar16 * fVar79);
      pfVar10 = pfVar10 + 1;
      pfVar16 = pfVar16 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar25 = pfVar25 + 1;
    } while (lVar29 != 0);
  }
LAB_01499364:
  uVar17 = (long)param_8 + (long)local_9c8 * 0x1c;
  uVar19 = local_858;
  if (((uVar17 & 3) == 0) &&
     (uVar19 = (ulong)-((uint)uVar17 >> 2) & 3, (long)local_858 <= (long)uVar19)) {
    uVar19 = local_858;
  }
  uVar20 = local_858 - uVar19;
  uVar17 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar17 = uVar20;
  }
  lVar23 = (long)local_9c8 * 4;
  uVar17 = uVar17 & 0xfffffffffffffffc;
  if (0 < (long)uVar19) {
    if (uVar19 < 8) {
      uVar11 = 0;
    }
    else {
      uVar18 = (long)param_8 + (long)local_9c8 * 0x1c;
      ppuVar14 = (undefined8 **)((long)param_8 + (uVar19 + (long)local_9c8 * 7) * 4);
      uVar11 = 0;
      if ((((long)param_8 + (uVar19 + lVar23) * 4 <= uVar18 ||
            ppuVar14 <= param_8 + (long)local_9c8 * 2) &&
          ((long)param_8 + uVar19 * 4 <= uVar18 || ppuVar14 <= param_8)) &&
         ((long)param_8 + (uVar19 + (long)local_9c8 * 2) * 4 <= uVar18 ||
          ppuVar14 <= param_8 + (long)local_9c8)) {
        uVar11 = uVar19 & 0xfffffffffffffff8;
        ppuVar14 = param_8 + 2;
        uVar18 = uVar11;
        do {
          ppuVar28 = ppuVar14 + (long)local_9c8 * 2;
          fVar34 = *(float *)(ppuVar28 + -2);
          fVar86 = *(float *)((long)ppuVar28 + -0xc);
          fVar51 = *(float *)((long)ppuVar28 + -4);
          puVar40 = ppuVar28[1];
          puVar42 = *ppuVar28;
          fVar95 = *(float *)(ppuVar14 + -2);
          fVar54 = *(float *)((long)ppuVar14 + -0xc);
          ppuVar7 = ppuVar14 + -1;
          fVar94 = *(float *)((long)ppuVar14 + -4);
          puVar41 = ppuVar14[1];
          puVar39 = *ppuVar14;
          ppuVar1 = ppuVar14 + (long)local_9c8;
          uVar18 = uVar18 - 8;
          puVar48 = ppuVar1[-1];
          puVar43 = ppuVar1[-2];
          fVar96 = *(float *)ppuVar1;
          fVar35 = *(float *)((long)ppuVar1 + 4);
          fVar44 = *(float *)(ppuVar1 + 1);
          fVar97 = *(float *)((long)ppuVar1 + 0xc);
          pfVar10 = (float *)((long)ppuVar14 + (long)local_9c8 * 0x1c);
          uVar38 = *(undefined8 *)(pfVar10 + -4);
          uVar32 = *(undefined8 *)pfVar10;
          ppuVar14 = ppuVar14 + 4;
          *pfVar10 = (float)*(undefined8 *)(pfVar10 + -2) +
                     (*(float *)(ppuVar28 + -1) * param_1 - fVar102 * *(float *)ppuVar7) +
                     fVar62 * SUB84(puVar48,0);
          pfVar10[1] = (float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20) +
                       (fVar51 * param_1 - fVar102 * fVar94) +
                       fVar62 * (float)((ulong)puVar48 >> 0x20);
          pfVar10[-4] = (float)uVar38 +
                        (fVar34 * param_1 - fVar102 * fVar95) + fVar62 * SUB84(puVar43,0);
          pfVar10[-3] = (float)((ulong)uVar38 >> 0x20) +
                        (fVar86 * param_1 - fVar102 * fVar54) +
                        fVar62 * (float)((ulong)puVar43 >> 0x20);
          *(ulong *)(pfVar10 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) +
                        ((float)((ulong)puVar40 >> 0x20) * param_1 -
                        fVar102 * (float)((ulong)puVar41 >> 0x20)) + fVar62 * fVar97,
                        (float)*(undefined8 *)(pfVar10 + 2) +
                        (SUB84(puVar40,0) * param_1 - fVar102 * SUB84(puVar41,0)) + fVar62 * fVar44)
          ;
          *(ulong *)pfVar10 =
               CONCAT44((float)((ulong)uVar32 >> 0x20) +
                        ((float)((ulong)puVar42 >> 0x20) * param_1 -
                        fVar102 * (float)((ulong)puVar39 >> 0x20)) + fVar62 * fVar35,
                        (float)uVar32 +
                        (SUB84(puVar42,0) * param_1 - fVar102 * SUB84(puVar39,0)) + fVar62 * fVar96)
          ;
        } while (uVar18 != 0);
        if (uVar19 == uVar11) goto LAB_014993fc;
      }
    }
    pfVar10 = (float *)((long)param_8 + uVar11 * 4);
    lVar29 = uVar19 - uVar11;
    do {
      lVar29 = lVar29 + -1;
      pfVar10[(long)local_9c8 * 7] =
           pfVar10[(long)local_9c8 * 7] +
           fVar62 + pfVar10[(long)local_9c8 * 2] *
                    (pfVar10[(long)local_9c8 * 4] * param_1 - fVar102 * *pfVar10);
      pfVar10 = pfVar10 + 1;
    } while (lVar29 != 0);
  }
LAB_014993fc:
  lVar29 = uVar17 + uVar19;
  if (3 < (long)uVar20) {
    puVar39 = (undefined8 *)((long)param_8 + uVar19 * 4);
    uVar18 = uVar19;
    do {
      uVar33 = (puVar39 + (long)local_9c8 * 2)[1];
      uVar31 = puVar39[(long)local_9c8 * 2];
      uVar38 = *puVar39;
      uVar30 = (puVar39 + (long)local_9c8)[1];
      uVar32 = puVar39[(long)local_9c8];
      pfVar10 = (float *)((long)puVar39 + (long)local_9c8 * 0x1c);
      fVar34 = *pfVar10;
      uVar18 = uVar18 + 4;
      puVar41 = (undefined8 *)((long)puVar39 + (long)local_9c8 * 0x1c);
      puVar41[1] = CONCAT44(pfVar10[3] +
                            (param_1 * (float)((ulong)uVar33 >> 0x20) -
                            fVar102 * (float)((ulong)puVar39[1] >> 0x20)) +
                            fVar62 * (float)((ulong)uVar30 >> 0x20),
                            pfVar10[2] +
                            (param_1 * (float)uVar33 - fVar102 * (float)puVar39[1]) +
                            fVar62 * (float)uVar30);
      *puVar41 = CONCAT44(pfVar10[1] +
                          (param_1 * (float)((ulong)uVar31 >> 0x20) -
                          fVar102 * (float)((ulong)uVar38 >> 0x20)) +
                          fVar62 * (float)((ulong)uVar32 >> 0x20),
                          fVar34 + (param_1 * (float)uVar31 - fVar102 * (float)uVar38) +
                                   fVar62 * (float)uVar32);
      puVar39 = puVar39 + 2;
    } while ((long)uVar18 < lVar29);
  }
  if (lVar29 < (long)local_858) {
    uVar20 = (long)uVar20 % 4;
    if (7 < uVar20) {
      uVar18 = (long)param_8 + ((long)local_9c8 * 7 + local_858) * 4;
      uVar11 = (long)param_8 + (uVar19 + (long)local_9c8 * 7 + uVar17) * 4;
      if ((((long)param_8 + (lVar23 + local_858) * 4 <= uVar11 ||
            uVar18 <= (long)param_8 + (uVar19 + lVar23 + uVar17) * 4) &&
          ((long)param_8 + local_858 * 4 <= uVar11 ||
           uVar18 <= (long)param_8 + (uVar19 + uVar17) * 4)) &&
         ((long)param_8 + ((long)local_9c8 * 2 + local_858) * 4 <= uVar11 ||
          uVar18 <= (long)param_8 + (uVar19 + uVar17 + (long)local_9c8 * 2) * 4)) {
        uVar18 = uVar20 & 0xfffffffffffffff8;
        lVar29 = lVar29 + uVar18;
        puVar39 = (undefined8 *)((long)param_8 + (uVar19 + uVar17) * 4);
        uVar19 = uVar18;
        do {
          puVar41 = puVar39 + (long)local_9c8 * 2 + 2;
          fVar34 = *(float *)(puVar41 + -2);
          fVar86 = *(float *)((long)puVar41 + -0xc);
          fVar51 = *(float *)((long)puVar41 + -4);
          uVar50 = puVar41[1];
          uVar49 = *puVar41;
          uVar31 = puVar39[1];
          uVar38 = *puVar39;
          fVar95 = *(float *)(puVar39 + 2);
          fVar54 = *(float *)((long)puVar39 + 0x14);
          fVar94 = *(float *)(puVar39 + 3);
          fVar96 = *(float *)((long)puVar39 + 0x1c);
          puVar42 = puVar39 + (long)local_9c8;
          uVar19 = uVar19 - 8;
          uVar33 = puVar42[1];
          uVar32 = *puVar42;
          uVar53 = puVar42[3];
          uVar52 = puVar42[2];
          pfVar10 = (float *)((long)puVar39 + (long)local_9c8 * 0x1c + 0x10);
          uVar30 = *(undefined8 *)pfVar10;
          puVar39 = puVar39 + 4;
          *pfVar10 = pfVar10[-2] +
                     (*(float *)(puVar41 + -1) * param_1 - fVar102 * (float)uVar31) +
                     fVar62 * (float)uVar33;
          pfVar10[1] = pfVar10[-1] +
                       (fVar51 * param_1 - fVar102 * (float)((ulong)uVar31 >> 0x20)) +
                       fVar62 * (float)((ulong)uVar33 >> 0x20);
          pfVar10[-4] = pfVar10[-4] +
                        (fVar34 * param_1 - fVar102 * (float)uVar38) + fVar62 * (float)uVar32;
          pfVar10[-3] = pfVar10[-3] +
                        (fVar86 * param_1 - fVar102 * (float)((ulong)uVar38 >> 0x20)) +
                        fVar62 * (float)((ulong)uVar32 >> 0x20);
          *(ulong *)(pfVar10 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) +
                        ((float)((ulong)uVar50 >> 0x20) * param_1 - fVar102 * fVar96) +
                        fVar62 * (float)((ulong)uVar53 >> 0x20),
                        (float)*(undefined8 *)(pfVar10 + 2) +
                        ((float)uVar50 * param_1 - fVar102 * fVar94) + fVar62 * (float)uVar53);
          *(ulong *)pfVar10 =
               CONCAT44((float)((ulong)uVar30 >> 0x20) +
                        ((float)((ulong)uVar49 >> 0x20) * param_1 - fVar102 * fVar54) +
                        fVar62 * (float)((ulong)uVar52 >> 0x20),
                        (float)uVar30 +
                        ((float)uVar49 * param_1 - fVar102 * fVar95) + fVar62 * (float)uVar52);
        } while (uVar19 != 0);
        if (uVar20 == uVar18) goto LAB_014994a0;
      }
    }
    pfVar10 = (float *)((long)param_8 + lVar29 * 4);
    lVar29 = local_858 - lVar29;
    do {
      lVar29 = lVar29 + -1;
      pfVar10[(long)local_9c8 * 7] =
           pfVar10[(long)local_9c8 * 7] +
           fVar62 + pfVar10[(long)local_9c8 * 2] *
                    (pfVar10[(long)local_9c8 * 4] * param_1 - fVar102 * *pfVar10);
      pfVar10 = pfVar10 + 1;
    } while (lVar29 != 0);
  }
LAB_014994a0:
  uVar19 = local_858;
  if ((((ulong)param_8 & 3) == 0) &&
     (uVar19 = (ulong)-((uint)param_8 >> 2) & 3, (long)local_858 <= (long)uVar19)) {
    uVar19 = local_858;
  }
  uVar20 = local_858 - uVar19;
  uVar17 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar17 = uVar20;
  }
  uVar17 = uVar17 & 0xfffffffffffffffc;
  if (0 < (long)uVar19) {
    if (uVar19 < 8) {
      uVar18 = 0;
    }
    else {
      ppuVar14 = (undefined8 **)((long)param_8 + (uVar19 + (long)local_9c8 * 8) * 4);
      ppuVar28 = param_8 + (long)local_9c8 * 4;
      uVar18 = 0;
      if ((((undefined8 **)((long)param_8 + (uVar19 + (long)local_9c8 * 5) * 4) <= ppuVar28 ||
            ppuVar14 <= (undefined8 **)((long)param_8 + (long)local_9c8 * 0x14)) &&
          ((undefined8 **)((long)param_8 + uVar19 * 4) <= ppuVar28 || ppuVar14 <= param_8)) &&
         ((undefined8 **)((long)param_8 + (uVar19 + (long)local_9c8) * 4) <= ppuVar28 ||
          ppuVar14 <= (undefined8 **)((long)param_8 + lVar23))) {
        uVar18 = uVar19 & 0xfffffffffffffff8;
        ppuVar14 = param_8 + 2;
        uVar11 = uVar18;
        do {
          puVar39 = (undefined8 *)((long)ppuVar14 + (long)local_9c8 * 0x14);
          fVar34 = *(float *)(ppuVar14 + -2);
          fVar86 = *(float *)((long)ppuVar14 + -0xc);
          ppuVar1 = ppuVar14 + -1;
          fVar51 = *(float *)((long)ppuVar14 + -4);
          puVar42 = ppuVar14[1];
          puVar41 = *ppuVar14;
          fVar95 = *(float *)(puVar39 + -2);
          fVar54 = *(float *)((long)puVar39 + -0xc);
          fVar94 = *(float *)((long)puVar39 + -4);
          uVar32 = puVar39[1];
          uVar38 = *puVar39;
          pfVar10 = (float *)((long)ppuVar14 + lVar23);
          uVar11 = uVar11 - 8;
          uVar31 = *(undefined8 *)(pfVar10 + -2);
          uVar30 = *(undefined8 *)(pfVar10 + -4);
          fVar96 = *pfVar10;
          fVar35 = pfVar10[1];
          fVar44 = pfVar10[2];
          fVar97 = pfVar10[3];
          ppuVar28 = ppuVar14 + (long)local_9c8 * 4;
          puVar40 = ppuVar28[-2];
          puVar43 = *ppuVar28;
          ppuVar14 = ppuVar14 + 4;
          *(float *)ppuVar28 =
               SUB84(ppuVar28[-1],0) +
               ((fVar79 * *(float *)ppuVar1 + *(float *)(puVar39 + -1) * param_1) -
               fVar62 * (float)uVar31);
          *(float *)((long)ppuVar28 + 4) =
               (float)((ulong)ppuVar28[-1] >> 0x20) +
               ((fVar79 * fVar51 + fVar94 * param_1) - fVar62 * (float)((ulong)uVar31 >> 0x20));
          *(float *)(ppuVar28 + -2) =
               SUB84(puVar40,0) + ((fVar79 * fVar34 + fVar95 * param_1) - fVar62 * (float)uVar30);
          *(float *)((long)ppuVar28 + -0xc) =
               (float)((ulong)puVar40 >> 0x20) +
               ((fVar79 * fVar86 + fVar54 * param_1) - fVar62 * (float)((ulong)uVar30 >> 0x20));
          ppuVar28[1] = (undefined8 *)
                        CONCAT44((float)((ulong)ppuVar28[1] >> 0x20) +
                                 ((fVar79 * (float)((ulong)puVar42 >> 0x20) +
                                  (float)((ulong)uVar32 >> 0x20) * param_1) - fVar62 * fVar97),
                                 SUB84(ppuVar28[1],0) +
                                 ((fVar79 * SUB84(puVar42,0) + (float)uVar32 * param_1) -
                                 fVar62 * fVar44));
          *ppuVar28 = (undefined8 *)
                      CONCAT44((float)((ulong)puVar43 >> 0x20) +
                               ((fVar79 * (float)((ulong)puVar41 >> 0x20) +
                                (float)((ulong)uVar38 >> 0x20) * param_1) - fVar62 * fVar35),
                               SUB84(puVar43,0) +
                               ((fVar79 * SUB84(puVar41,0) + (float)uVar38 * param_1) -
                               fVar62 * fVar96));
        } while (uVar11 != 0);
        if (uVar19 == uVar18) goto LAB_01499530;
      }
    }
    pfVar10 = (float *)((long)param_8 + uVar18 * 4);
    lVar29 = uVar19 - uVar18;
    do {
      lVar29 = lVar29 + -1;
      pfVar10[(long)local_9c8 * 8] =
           pfVar10[(long)local_9c8 * 8] +
           ((pfVar10[(long)local_9c8 * 5] + param_1 * fVar79 * *pfVar10) -
           pfVar10[(long)local_9c8] * fVar62);
      pfVar10 = pfVar10 + 1;
    } while (lVar29 != 0);
  }
LAB_01499530:
  lVar29 = uVar17 + uVar19;
  if (3 < (long)uVar20) {
    puVar39 = (undefined8 *)((long)param_8 + uVar19 * 4);
    uVar18 = uVar19;
    do {
      uVar38 = *puVar39;
      puVar41 = (undefined8 *)((long)puVar39 + (long)local_9c8 * 0x14);
      uVar33 = puVar41[1];
      uVar31 = *puVar41;
      uVar30 = ((undefined8 *)((long)puVar39 + lVar23))[1];
      uVar32 = *(undefined8 *)((long)puVar39 + lVar23);
      pfVar10 = (float *)(puVar39 + (long)local_9c8 * 4);
      fVar34 = *pfVar10;
      fVar86 = pfVar10[1];
      uVar18 = uVar18 + 4;
      (puVar39 + (long)local_9c8 * 4)[1] =
           CONCAT44(pfVar10[3] +
                    ((fVar79 * (float)((ulong)puVar39[1] >> 0x20) +
                     param_1 * (float)((ulong)uVar33 >> 0x20)) -
                    fVar62 * (float)((ulong)uVar30 >> 0x20)),
                    pfVar10[2] +
                    ((fVar79 * (float)puVar39[1] + param_1 * (float)uVar33) - fVar62 * (float)uVar30
                    ));
      puVar39[(long)local_9c8 * 4] =
           CONCAT44(fVar86 + ((fVar79 * (float)((ulong)uVar38 >> 0x20) +
                              param_1 * (float)((ulong)uVar31 >> 0x20)) -
                             fVar62 * (float)((ulong)uVar32 >> 0x20)),
                    fVar34 + ((fVar79 * (float)uVar38 + param_1 * (float)uVar31) -
                             fVar62 * (float)uVar32));
      puVar39 = puVar39 + 2;
    } while ((long)uVar18 < lVar29);
  }
  uVar18 = (long)param_8 + (long)local_9c8 * 0xc;
  if (lVar29 < (long)local_858) {
    uVar20 = (long)uVar20 % 4;
    if (7 < uVar20) {
      uVar11 = (long)param_8 + ((long)local_9c8 * 8 + local_858) * 4;
      uVar22 = (long)param_8 + (uVar19 + (long)local_9c8 * 8 + uVar17) * 4;
      if ((((long)param_8 + ((long)local_9c8 * 5 + local_858) * 4 <= uVar22 ||
            uVar11 <= (long)param_8 + (uVar19 + (long)local_9c8 * 5 + uVar17) * 4) &&
          ((long)param_8 + local_858 * 4 <= uVar22 ||
           uVar11 <= (long)param_8 + (uVar19 + uVar17) * 4)) &&
         ((long)param_8 + ((long)local_9c8 + local_858) * 4 <= uVar22 ||
          uVar11 <= (long)param_8 + ((long)local_9c8 + uVar17 + uVar19) * 4)) {
        uVar11 = uVar20 & 0xfffffffffffffff8;
        lVar29 = lVar29 + uVar11;
        pfVar10 = (float *)((long)param_8 + (uVar19 + uVar17) * 4);
        uVar19 = uVar11;
        do {
          pfVar16 = pfVar10 + (long)local_9c8 * 5 + 4;
          fVar34 = *pfVar10;
          fVar86 = pfVar10[1];
          pfVar8 = pfVar10 + 2;
          fVar51 = pfVar10[3];
          uVar32 = *(undefined8 *)(pfVar10 + 6);
          uVar38 = *(undefined8 *)(pfVar10 + 4);
          fVar95 = pfVar16[-4];
          fVar54 = pfVar16[-3];
          fVar94 = pfVar16[-1];
          uVar33 = *(undefined8 *)(pfVar16 + 2);
          uVar30 = *(undefined8 *)pfVar16;
          pfVar24 = pfVar10 + (long)local_9c8;
          uVar19 = uVar19 - 8;
          fVar96 = *pfVar24;
          fVar35 = pfVar24[1];
          fVar44 = pfVar24[3];
          uVar50 = *(undefined8 *)(pfVar24 + 6);
          uVar49 = *(undefined8 *)(pfVar24 + 4);
          pfVar25 = (float *)((long)pfVar10 + ((long)local_9c8 << 5 | 0x10U));
          uVar31 = *(undefined8 *)(pfVar25 + -4);
          fVar97 = *pfVar25;
          fVar47 = pfVar25[1];
          pfVar10 = pfVar10 + 8;
          *pfVar25 = (float)*(undefined8 *)(pfVar25 + -2) +
                     ((fVar79 * *pfVar8 + pfVar16[-2] * param_1) - fVar62 * pfVar24[2]);
          pfVar25[1] = (float)((ulong)*(undefined8 *)(pfVar25 + -2) >> 0x20) +
                       ((fVar79 * fVar51 + fVar94 * param_1) - fVar62 * fVar44);
          pfVar25[-4] = (float)uVar31 + ((fVar79 * fVar34 + fVar95 * param_1) - fVar62 * fVar96);
          pfVar25[-3] = (float)((ulong)uVar31 >> 0x20) +
                        ((fVar79 * fVar86 + fVar54 * param_1) - fVar62 * fVar35);
          *(ulong *)(pfVar25 + 2) =
               CONCAT44(pfVar25[3] +
                        ((fVar79 * (float)((ulong)uVar32 >> 0x20) +
                         (float)((ulong)uVar33 >> 0x20) * param_1) -
                        fVar62 * (float)((ulong)uVar50 >> 0x20)),
                        pfVar25[2] +
                        ((fVar79 * (float)uVar32 + (float)uVar33 * param_1) - fVar62 * (float)uVar50
                        ));
          *(ulong *)pfVar25 =
               CONCAT44(fVar47 + ((fVar79 * (float)((ulong)uVar38 >> 0x20) +
                                  (float)((ulong)uVar30 >> 0x20) * param_1) -
                                 fVar62 * (float)((ulong)uVar49 >> 0x20)),
                        fVar97 + ((fVar79 * (float)uVar38 + (float)uVar30 * param_1) -
                                 fVar62 * (float)uVar49));
        } while (uVar19 != 0);
        if (uVar20 == uVar11) goto LAB_014995e0;
      }
    }
    pfVar10 = (float *)((long)param_8 + lVar29 * 4);
    lVar29 = local_858 - lVar29;
    do {
      lVar29 = lVar29 + -1;
      pfVar10[(long)local_9c8 * 8] =
           pfVar10[(long)local_9c8 * 8] +
           ((pfVar10[(long)local_9c8 * 5] + param_1 * fVar79 * *pfVar10) -
           pfVar10[(long)local_9c8] * fVar62);
      pfVar10 = pfVar10 + 1;
    } while (lVar29 != 0);
  }
LAB_014995e0:
  uVar19 = local_858;
  if (((uVar18 & 3) == 0) &&
     (uVar19 = (ulong)-((uint)uVar18 >> 2) & 3, (long)local_858 <= (long)uVar19)) {
    uVar19 = local_858;
  }
  uVar20 = local_858 - uVar19;
  uVar17 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar17 = uVar20;
  }
  uVar17 = uVar17 & 0xfffffffffffffffc;
  if (0 < (long)uVar19) {
    if (uVar19 < 8) {
      uVar11 = 0;
    }
    else {
      uVar18 = (long)param_8 + (long)local_9c8 * 0xc;
      ppuVar14 = (undefined8 **)((long)param_8 + (uVar19 + (long)local_9c8 * 3) * 4);
      uVar11 = 0;
      if (((long)param_8 + (uVar19 + (long)local_9c8) * 4 <= uVar18 ||
           ppuVar14 <= (undefined8 **)((long)param_8 + (long)local_9c8 * 4)) &&
         ((long)param_8 + (uVar19 + (long)local_9c8 * 2) * 4 <= uVar18 ||
          ppuVar14 <= param_8 + (long)local_9c8)) {
        uVar11 = uVar19 & 0xfffffffffffffff8;
        puVar39 = (undefined8 *)((long)param_8 + (long)local_9c8 * 4 + 0x10);
        pfVar10 = (float *)((long)param_8 + (long)local_9c8 * 0xc + 0x10);
        ppuVar14 = param_8 + (long)local_9c8 + 2;
        uVar18 = uVar11;
        do {
          puVar41 = puVar39 + -1;
          uVar38 = puVar39[-2];
          uVar30 = puVar39[1];
          uVar32 = *puVar39;
          fVar34 = *(float *)(ppuVar14 + -2);
          fVar86 = *(float *)((long)ppuVar14 + -0xc);
          ppuVar28 = ppuVar14 + -1;
          pfVar16 = (float *)((long)ppuVar14 + -4);
          fVar51 = *(float *)ppuVar14;
          fVar95 = *(float *)((long)ppuVar14 + 4);
          fVar54 = *(float *)(ppuVar14 + 1);
          fVar94 = *(float *)((long)ppuVar14 + 0xc);
          uVar18 = uVar18 - 8;
          puVar39 = puVar39 + 4;
          ppuVar14 = ppuVar14 + 4;
          *(ulong *)(pfVar10 + -2) =
               CONCAT44(pfVar10[-1] +
                        (fVar100 * (float)((ulong)*puVar41 >> 0x20) - fVar98 * *pfVar16),
                        pfVar10[-2] + (fVar100 * (float)*puVar41 - fVar98 * *(float *)ppuVar28));
          *(ulong *)(pfVar10 + -4) =
               CONCAT44(pfVar10[-3] + (fVar100 * (float)((ulong)uVar38 >> 0x20) - fVar98 * fVar86),
                        pfVar10[-4] + (fVar100 * (float)uVar38 - fVar98 * fVar34));
          pfVar10[4] = pfVar10[2] + (fVar100 * (float)uVar30 - fVar98 * fVar54);
          pfVar10[5] = pfVar10[3] + (fVar100 * (float)((ulong)uVar30 >> 0x20) - fVar98 * fVar94);
          *pfVar10 = *pfVar10 + (fVar100 * (float)uVar32 - fVar98 * fVar51);
          pfVar10[1] = pfVar10[1] + (fVar100 * (float)((ulong)uVar32 >> 0x20) - fVar98 * fVar95);
          pfVar10 = pfVar10 + 8;
        } while (uVar18 != 0);
        if (uVar19 == uVar11) goto LAB_01499674;
      }
    }
    lVar29 = uVar19 - uVar11;
    pfVar10 = (float *)((long)param_8 + (uVar11 + (long)local_9c8) * 4);
    pfVar16 = (float *)((long)param_8 + (uVar11 + (long)local_9c8 * 2) * 4);
    pfVar24 = (float *)((long)param_8 + (uVar11 + (long)local_9c8 * 3) * 4);
    do {
      lVar29 = lVar29 + -1;
      *pfVar24 = *pfVar24 + (fVar100 * *pfVar10 - fVar98 * *pfVar16);
      pfVar10 = pfVar10 + 1;
      pfVar16 = pfVar16 + 1;
      pfVar24 = pfVar24 + 1;
    } while (lVar29 != 0);
  }
LAB_01499674:
  lVar29 = uVar17 + uVar19;
  if (3 < (long)uVar20) {
    puVar39 = (undefined8 *)((long)param_8 + (uVar19 + (long)local_9c8) * 4);
    puVar41 = (undefined8 *)((long)param_8 + (uVar19 + (long)local_9c8 * 2) * 4);
    puVar42 = (undefined8 *)((long)param_8 + (uVar19 + (long)local_9c8 * 3) * 4);
    uVar18 = uVar19;
    do {
      uVar32 = *puVar39;
      uVar38 = *puVar41;
      uVar18 = uVar18 + 4;
      puVar42[1] = CONCAT44((float)((ulong)puVar42[1] >> 0x20) +
                            (fVar100 * (float)((ulong)puVar39[1] >> 0x20) -
                            fVar98 * (float)((ulong)puVar41[1] >> 0x20)),
                            (float)puVar42[1] +
                            (fVar100 * (float)puVar39[1] - fVar98 * (float)puVar41[1]));
      *puVar42 = CONCAT44((float)((ulong)*puVar42 >> 0x20) +
                          (fVar100 * (float)((ulong)uVar32 >> 0x20) -
                          fVar98 * (float)((ulong)uVar38 >> 0x20)),
                          (float)*puVar42 + (fVar100 * (float)uVar32 - fVar98 * (float)uVar38));
      puVar39 = puVar39 + 2;
      puVar41 = puVar41 + 2;
      puVar42 = puVar42 + 2;
    } while ((long)uVar18 < lVar29);
  }
  if (lVar29 < (long)local_858) {
    uVar20 = (long)uVar20 % 4;
    if (7 < uVar20) {
      lVar27 = (long)local_9c8 * 2;
      uVar18 = (long)param_8 + (uVar19 + uVar17 + (long)local_9c8 * 3) * 4;
      uVar11 = (long)param_8 + ((long)local_9c8 * 3 + local_858) * 4;
      if (((long)param_8 + ((long)local_9c8 + local_858) * 4 <= uVar18 ||
           uVar11 <= (long)param_8 + ((long)local_9c8 + uVar17 + uVar19) * 4) &&
         ((long)param_8 + (lVar27 + local_858) * 4 <= uVar18 ||
          uVar11 <= (long)param_8 + (uVar19 + uVar17 + lVar27) * 4)) {
        uVar18 = uVar20 & 0xfffffffffffffff8;
        lVar29 = lVar29 + uVar18;
        pfVar10 = (float *)((long)param_8 + (uVar19 + uVar17 + (long)local_9c8 * 3) * 4 + 0x10);
        pfVar16 = (float *)((long)param_8 + (uVar19 + uVar17 + lVar27) * 4 + 0x10);
        puVar39 = (undefined8 *)((long)param_8 + ((long)local_9c8 + uVar17 + uVar19) * 4 + 0x10);
        uVar19 = uVar18;
        do {
          puVar41 = puVar39 + -1;
          uVar38 = puVar39[-2];
          uVar30 = puVar39[1];
          uVar32 = *puVar39;
          fVar34 = pfVar16[-4];
          fVar86 = pfVar16[-3];
          pfVar24 = pfVar16 + -2;
          pfVar25 = pfVar16 + -1;
          fVar51 = *pfVar16;
          fVar95 = pfVar16[1];
          fVar54 = pfVar16[2];
          fVar94 = pfVar16[3];
          uVar19 = uVar19 - 8;
          pfVar16 = pfVar16 + 8;
          puVar39 = puVar39 + 4;
          *(ulong *)(pfVar10 + -2) =
               CONCAT44(pfVar10[-1] +
                        (fVar100 * (float)((ulong)*puVar41 >> 0x20) - fVar98 * *pfVar25),
                        pfVar10[-2] + (fVar100 * (float)*puVar41 - fVar98 * *pfVar24));
          *(ulong *)(pfVar10 + -4) =
               CONCAT44(pfVar10[-3] + (fVar100 * (float)((ulong)uVar38 >> 0x20) - fVar98 * fVar86),
                        pfVar10[-4] + (fVar100 * (float)uVar38 - fVar98 * fVar34));
          pfVar10[4] = pfVar10[2] + (fVar100 * (float)uVar30 - fVar98 * fVar54);
          pfVar10[5] = pfVar10[3] + (fVar100 * (float)((ulong)uVar30 >> 0x20) - fVar98 * fVar94);
          *pfVar10 = *pfVar10 + (fVar100 * (float)uVar32 - fVar98 * fVar51);
          pfVar10[1] = pfVar10[1] + (fVar100 * (float)((ulong)uVar32 >> 0x20) - fVar98 * fVar95);
          pfVar10 = pfVar10 + 8;
        } while (uVar19 != 0);
        if (uVar20 == uVar18) goto LAB_0149972c;
      }
    }
    lVar27 = local_858 - lVar29;
    pfVar10 = (float *)((long)param_8 + (lVar29 + (long)local_9c8) * 4);
    pfVar16 = (float *)((long)param_8 + (lVar29 + (long)local_9c8 * 2) * 4);
    pfVar24 = (float *)((long)param_8 + (lVar29 + (long)local_9c8 * 3) * 4);
    do {
      lVar27 = lVar27 + -1;
      *pfVar24 = *pfVar24 + (fVar100 * *pfVar10 - fVar98 * *pfVar16);
      pfVar10 = pfVar10 + 1;
      pfVar16 = pfVar16 + 1;
      pfVar24 = pfVar24 + 1;
    } while (lVar27 != 0);
  }
LAB_0149972c:
  uVar19 = local_858;
  if ((((ulong)param_8 & 3) == 0) &&
     (uVar19 = (ulong)-((uint)param_8 >> 2) & 3, (long)local_858 <= (long)uVar19)) {
    uVar19 = local_858;
  }
  uVar20 = local_858 - uVar19;
  uVar17 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar17 = uVar20;
  }
  uVar17 = uVar17 & 0xfffffffffffffffc;
  if (0 < (long)uVar19) {
    if (uVar19 < 8) {
      uVar18 = 0;
    }
    else {
      ppuVar14 = (undefined8 **)((long)param_8 + (uVar19 + lVar23) * 4);
      uVar18 = 0;
      if (((undefined8 **)((long)param_8 + (uVar19 + (long)local_9c8 * 2) * 4) <=
           param_8 + (long)local_9c8 * 2 || ppuVar14 <= param_8 + (long)local_9c8) &&
         ((undefined8 **)((long)param_8 + uVar19 * 4) <= param_8 + (long)local_9c8 * 2 ||
          ppuVar14 <= param_8)) {
        uVar18 = uVar19 & 0xfffffffffffffff8;
        ppuVar14 = param_8 + 2;
        uVar11 = uVar18;
        do {
          ppuVar28 = ppuVar14 + (long)local_9c8;
          puVar43 = ppuVar28[-1];
          puVar40 = ppuVar28[-2];
          fVar34 = *(float *)ppuVar28;
          fVar86 = *(float *)((long)ppuVar28 + 4);
          fVar51 = *(float *)(ppuVar28 + 1);
          fVar95 = *(float *)((long)ppuVar28 + 0xc);
          puVar42 = ppuVar14[-1];
          puVar39 = ppuVar14[-2];
          fVar54 = *(float *)ppuVar14;
          fVar94 = *(float *)((long)ppuVar14 + 4);
          fVar96 = *(float *)(ppuVar14 + 1);
          fVar35 = *(float *)((long)ppuVar14 + 0xc);
          ppuVar28 = ppuVar14 + (long)local_9c8 * 2;
          uVar11 = uVar11 - 8;
          puVar48 = ppuVar28[-2];
          puVar41 = *ppuVar28;
          ppuVar14 = ppuVar14 + 4;
          *(float *)ppuVar28 =
               SUB84(ppuVar28[-1],0) + (fVar101 * SUB84(puVar43,0) - fVar100 * SUB84(puVar42,0));
          *(float *)((long)ppuVar28 + 4) =
               (float)((ulong)ppuVar28[-1] >> 0x20) +
               (fVar101 * (float)((ulong)puVar43 >> 0x20) -
               fVar100 * (float)((ulong)puVar42 >> 0x20));
          *(float *)(ppuVar28 + -2) =
               SUB84(puVar48,0) + (fVar101 * SUB84(puVar40,0) - fVar100 * SUB84(puVar39,0));
          *(float *)((long)ppuVar28 + -0xc) =
               (float)((ulong)puVar48 >> 0x20) +
               (fVar101 * (float)((ulong)puVar40 >> 0x20) -
               fVar100 * (float)((ulong)puVar39 >> 0x20));
          ppuVar28[1] = (undefined8 *)
                        CONCAT44((float)((ulong)ppuVar28[1] >> 0x20) +
                                 (fVar101 * fVar95 - fVar100 * fVar35),
                                 SUB84(ppuVar28[1],0) + (fVar101 * fVar51 - fVar100 * fVar96));
          *ppuVar28 = (undefined8 *)
                      CONCAT44((float)((ulong)puVar41 >> 0x20) +
                               (fVar101 * fVar86 - fVar100 * fVar94),
                               SUB84(puVar41,0) + (fVar101 * fVar34 - fVar100 * fVar54));
        } while (uVar11 != 0);
        if (uVar19 == uVar18) goto LAB_014997a4;
      }
    }
    pfVar10 = (float *)((long)param_8 + uVar18 * 4);
    lVar29 = uVar19 - uVar18;
    do {
      lVar29 = lVar29 + -1;
      pfVar10[(long)local_9c8 * 4] =
           pfVar10[(long)local_9c8 * 4] +
           (fVar101 * pfVar10[(long)local_9c8 * 2] - fVar100 * *pfVar10);
      pfVar10 = pfVar10 + 1;
    } while (lVar29 != 0);
  }
LAB_014997a4:
  lVar29 = uVar17 + uVar19;
  if (3 < (long)uVar20) {
    puVar39 = (undefined8 *)((long)param_8 + uVar19 * 4);
    uVar18 = uVar19;
    do {
      uVar33 = (puVar39 + (long)local_9c8)[1];
      uVar31 = puVar39[(long)local_9c8];
      uVar38 = *puVar39;
      uVar30 = (puVar39 + (long)local_9c8 * 2)[1];
      uVar32 = puVar39[(long)local_9c8 * 2];
      uVar18 = uVar18 + 4;
      (puVar39 + (long)local_9c8 * 2)[1] =
           CONCAT44((float)((ulong)uVar30 >> 0x20) +
                    (fVar101 * (float)((ulong)uVar33 >> 0x20) -
                    fVar100 * (float)((ulong)puVar39[1] >> 0x20)),
                    (float)uVar30 + (fVar101 * (float)uVar33 - fVar100 * (float)puVar39[1]));
      puVar39[(long)local_9c8 * 2] =
           CONCAT44((float)((ulong)uVar32 >> 0x20) +
                    (fVar101 * (float)((ulong)uVar31 >> 0x20) -
                    fVar100 * (float)((ulong)uVar38 >> 0x20)),
                    (float)uVar32 + (fVar101 * (float)uVar31 - fVar100 * (float)uVar38));
      puVar39 = puVar39 + 2;
    } while ((long)uVar18 < lVar29);
  }
  uVar18 = (long)param_8 + (long)local_9c8 * 0x14;
  if (lVar29 < (long)local_858) {
    uVar20 = (long)uVar20 % 4;
    if (7 < uVar20) {
      uVar11 = (long)param_8 + (uVar19 + lVar23 + uVar17) * 4;
      uVar22 = (long)param_8 + (lVar23 + local_858) * 4;
      if (((long)param_8 + ((long)local_9c8 * 2 + local_858) * 4 <= uVar11 ||
           uVar22 <= (long)param_8 + (uVar19 + uVar17 + (long)local_9c8 * 2) * 4) &&
         ((long)param_8 + local_858 * 4 <= uVar11 || uVar22 <= (long)param_8 + (uVar19 + uVar17) * 4
         )) {
        uVar11 = uVar20 & 0xfffffffffffffff8;
        lVar29 = lVar29 + uVar11;
        pfVar10 = (float *)((long)param_8 + (uVar19 + uVar17) * 4 + 0x10);
        uVar19 = uVar11;
        do {
          pfVar16 = pfVar10 + (long)local_9c8 * 2;
          uVar33 = *(undefined8 *)(pfVar16 + -2);
          uVar31 = *(undefined8 *)(pfVar16 + -4);
          fVar34 = *pfVar16;
          fVar86 = pfVar16[1];
          fVar51 = pfVar16[2];
          fVar95 = pfVar16[3];
          uVar30 = *(undefined8 *)(pfVar10 + -2);
          uVar38 = *(undefined8 *)(pfVar10 + -4);
          fVar54 = *pfVar10;
          fVar94 = pfVar10[1];
          fVar96 = pfVar10[2];
          fVar35 = pfVar10[3];
          pfVar16 = pfVar10 + (long)local_9c8 * 4;
          uVar19 = uVar19 - 8;
          uVar49 = *(undefined8 *)(pfVar16 + -4);
          uVar32 = *(undefined8 *)pfVar16;
          pfVar10 = pfVar10 + 8;
          *pfVar16 = (float)*(undefined8 *)(pfVar16 + -2) +
                     (fVar101 * (float)uVar33 - fVar100 * (float)uVar30);
          pfVar16[1] = (float)((ulong)*(undefined8 *)(pfVar16 + -2) >> 0x20) +
                       (fVar101 * (float)((ulong)uVar33 >> 0x20) -
                       fVar100 * (float)((ulong)uVar30 >> 0x20));
          pfVar16[-4] = (float)uVar49 + (fVar101 * (float)uVar31 - fVar100 * (float)uVar38);
          pfVar16[-3] = (float)((ulong)uVar49 >> 0x20) +
                        (fVar101 * (float)((ulong)uVar31 >> 0x20) -
                        fVar100 * (float)((ulong)uVar38 >> 0x20));
          *(ulong *)(pfVar16 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20) +
                        (fVar101 * fVar95 - fVar100 * fVar35),
                        (float)*(undefined8 *)(pfVar16 + 2) + (fVar101 * fVar51 - fVar100 * fVar96))
          ;
          *(ulong *)pfVar16 =
               CONCAT44((float)((ulong)uVar32 >> 0x20) + (fVar101 * fVar86 - fVar100 * fVar94),
                        (float)uVar32 + (fVar101 * fVar34 - fVar100 * fVar54));
        } while (uVar19 != 0);
        if (uVar20 == uVar11) goto LAB_0149982c;
      }
    }
    pfVar10 = (float *)((long)param_8 + lVar29 * 4);
    lVar29 = local_858 - lVar29;
    do {
      lVar29 = lVar29 + -1;
      pfVar10[(long)local_9c8 * 4] =
           pfVar10[(long)local_9c8 * 4] +
           (fVar101 * pfVar10[(long)local_9c8 * 2] - fVar100 * *pfVar10);
      pfVar10 = pfVar10 + 1;
    } while (lVar29 != 0);
  }
LAB_0149982c:
  uVar19 = local_858;
  if (((uVar18 & 3) == 0) &&
     (uVar19 = (ulong)-((uint)uVar18 >> 2) & 3, (long)local_858 <= (long)uVar19)) {
    uVar19 = local_858;
  }
  uVar20 = local_858 - uVar19;
  uVar17 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar17 = uVar20;
  }
  uVar17 = uVar17 & 0xfffffffffffffffc;
  if (0 < (long)uVar19) {
    if (uVar19 < 8) {
      uVar11 = 0;
    }
    else {
      uVar18 = (long)param_8 + (long)local_9c8 * 0x14;
      ppuVar14 = (undefined8 **)((long)param_8 + (uVar19 + (long)local_9c8 * 5) * 4);
      uVar11 = 0;
      if (((long)param_8 + uVar19 * 4 <= uVar18 || ppuVar14 <= param_8) &&
         ((long)param_8 + (uVar19 + (long)local_9c8) * 4 <= uVar18 ||
          ppuVar14 <= (undefined8 **)((long)param_8 + lVar23))) {
        uVar11 = uVar19 & 0xfffffffffffffff8;
        ppuVar14 = param_8 + 2;
        uVar18 = uVar11;
        do {
          ppuVar28 = ppuVar14 + -1;
          puVar39 = ppuVar14[-2];
          fVar34 = *(float *)ppuVar14;
          fVar86 = *(float *)((long)ppuVar14 + 4);
          fVar51 = *(float *)(ppuVar14 + 1);
          fVar95 = *(float *)((long)ppuVar14 + 0xc);
          pfVar10 = (float *)((long)ppuVar14 + (long)local_9c8 * 4);
          uVar38 = *(undefined8 *)(pfVar10 + -4);
          fVar54 = *pfVar10;
          fVar94 = pfVar10[1];
          fVar96 = pfVar10[2];
          fVar35 = pfVar10[3];
          pfVar16 = (float *)((long)ppuVar14 + (long)local_9c8 * 0x14);
          uVar32 = *(undefined8 *)pfVar16;
          uVar18 = uVar18 - 8;
          ppuVar14 = ppuVar14 + 4;
          *(ulong *)(pfVar16 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar16 + -2) >> 0x20) +
                        (fVar98 * (float)((ulong)*ppuVar28 >> 0x20) -
                        fVar101 * (float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20)),
                        (float)*(undefined8 *)(pfVar16 + -2) +
                        (fVar98 * SUB84(*ppuVar28,0) -
                        fVar101 * (float)*(undefined8 *)(pfVar10 + -2)));
          *(ulong *)(pfVar16 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar16 + -4) >> 0x20) +
                        (fVar98 * (float)((ulong)puVar39 >> 0x20) -
                        fVar101 * (float)((ulong)uVar38 >> 0x20)),
                        (float)*(undefined8 *)(pfVar16 + -4) +
                        (fVar98 * SUB84(puVar39,0) - fVar101 * (float)uVar38));
          pfVar16[4] = (float)*(undefined8 *)(pfVar16 + 2) + (fVar98 * fVar51 - fVar101 * fVar96);
          pfVar16[5] = (float)((ulong)*(undefined8 *)(pfVar16 + 2) >> 0x20) +
                       (fVar98 * fVar95 - fVar101 * fVar35);
          *pfVar16 = (float)uVar32 + (fVar98 * fVar34 - fVar101 * fVar54);
          pfVar16[1] = (float)((ulong)uVar32 >> 0x20) + (fVar98 * fVar86 - fVar101 * fVar94);
        } while (uVar18 != 0);
        if (uVar19 == uVar11) goto LAB_014998a4;
      }
    }
    pfVar10 = (float *)((long)param_8 + uVar11 * 4);
    lVar29 = uVar19 - uVar11;
    do {
      lVar29 = lVar29 + -1;
      pfVar10[(long)local_9c8 * 5] =
           pfVar10[(long)local_9c8 * 5] + (fVar98 * *pfVar10 - fVar101 * pfVar10[(long)local_9c8]);
      pfVar10 = pfVar10 + 1;
    } while (lVar29 != 0);
  }
LAB_014998a4:
  lVar29 = uVar17 + uVar19;
  if (3 < (long)uVar20) {
    puVar39 = (undefined8 *)((long)param_8 + uVar19 * 4);
    uVar18 = uVar19;
    do {
      uVar33 = *puVar39;
      uVar32 = ((undefined8 *)((long)puVar39 + lVar23))[1];
      uVar38 = *(undefined8 *)((long)puVar39 + lVar23);
      puVar41 = (undefined8 *)((long)puVar39 + (long)local_9c8 * 0x14);
      uVar31 = puVar41[1];
      uVar30 = *puVar41;
      uVar18 = uVar18 + 4;
      puVar41 = (undefined8 *)((long)puVar39 + (long)local_9c8 * 0x14);
      puVar41[1] = CONCAT44((float)((ulong)uVar31 >> 0x20) +
                            (fVar98 * (float)((ulong)puVar39[1] >> 0x20) -
                            fVar101 * (float)((ulong)uVar32 >> 0x20)),
                            (float)uVar31 + (fVar98 * (float)puVar39[1] - fVar101 * (float)uVar32));
      *puVar41 = CONCAT44((float)((ulong)uVar30 >> 0x20) +
                          (fVar98 * (float)((ulong)uVar33 >> 0x20) -
                          fVar101 * (float)((ulong)uVar38 >> 0x20)),
                          (float)uVar30 + (fVar98 * (float)uVar33 - fVar101 * (float)uVar38));
      puVar39 = puVar39 + 2;
    } while ((long)uVar18 < lVar29);
  }
  if (lVar29 < (long)local_858) {
    uVar20 = (long)uVar20 % 4;
    if (7 < uVar20) {
      uVar18 = (long)param_8 + ((long)local_9c8 * 5 + local_858) * 4;
      uVar11 = (long)param_8 + (uVar19 + (long)local_9c8 * 5 + uVar17) * 4;
      if (((long)param_8 + local_858 * 4 <= uVar11 ||
           uVar18 <= (long)param_8 + (uVar19 + uVar17) * 4) &&
         ((long)param_8 + ((long)local_9c8 + local_858) * 4 <= uVar11 ||
          uVar18 <= (long)param_8 + ((long)local_9c8 + uVar17 + uVar19) * 4)) {
        uVar18 = uVar20 & 0xfffffffffffffff8;
        lVar29 = lVar29 + uVar18;
        pfVar10 = (float *)((long)param_8 + (uVar19 + uVar17) * 4 + 0x10);
        uVar19 = uVar18;
        do {
          pfVar25 = pfVar10 + -2;
          uVar38 = *(undefined8 *)(pfVar10 + -4);
          fVar34 = *pfVar10;
          fVar86 = pfVar10[1];
          fVar51 = pfVar10[2];
          fVar95 = pfVar10[3];
          pfVar16 = pfVar10 + (long)local_9c8;
          uVar32 = *(undefined8 *)(pfVar16 + -4);
          fVar54 = *pfVar16;
          fVar94 = pfVar16[1];
          fVar96 = pfVar16[2];
          fVar35 = pfVar16[3];
          pfVar24 = pfVar10 + (long)local_9c8 * 5;
          uVar30 = *(undefined8 *)pfVar24;
          uVar19 = uVar19 - 8;
          pfVar10 = pfVar10 + 8;
          *(ulong *)(pfVar24 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar24 + -2) >> 0x20) +
                        (fVar98 * (float)((ulong)*(undefined8 *)pfVar25 >> 0x20) -
                        fVar101 * (float)((ulong)*(undefined8 *)(pfVar16 + -2) >> 0x20)),
                        (float)*(undefined8 *)(pfVar24 + -2) +
                        (fVar98 * (float)*(undefined8 *)pfVar25 -
                        fVar101 * (float)*(undefined8 *)(pfVar16 + -2)));
          *(ulong *)(pfVar24 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar24 + -4) >> 0x20) +
                        (fVar98 * (float)((ulong)uVar38 >> 0x20) -
                        fVar101 * (float)((ulong)uVar32 >> 0x20)),
                        (float)*(undefined8 *)(pfVar24 + -4) +
                        (fVar98 * (float)uVar38 - fVar101 * (float)uVar32));
          pfVar24[4] = (float)*(undefined8 *)(pfVar24 + 2) + (fVar98 * fVar51 - fVar101 * fVar96);
          pfVar24[5] = (float)((ulong)*(undefined8 *)(pfVar24 + 2) >> 0x20) +
                       (fVar98 * fVar95 - fVar101 * fVar35);
          *pfVar24 = (float)uVar30 + (fVar98 * fVar34 - fVar101 * fVar54);
          pfVar24[1] = (float)((ulong)uVar30 >> 0x20) + (fVar98 * fVar86 - fVar101 * fVar94);
        } while (uVar19 != 0);
        if (uVar20 == uVar18) goto LAB_01499938;
      }
    }
    pfVar10 = (float *)((long)param_8 + lVar29 * 4);
    lVar29 = local_858 - lVar29;
    do {
      lVar29 = lVar29 + -1;
      pfVar10[(long)local_9c8 * 5] =
           pfVar10[(long)local_9c8 * 5] + (fVar98 * *pfVar10 - fVar101 * pfVar10[(long)local_9c8]);
      pfVar10 = pfVar10 + 1;
    } while (lVar29 != 0);
  }
LAB_01499938:
  local_7d0[0] = (float *)&local_7b0;
  local_8f8 = (undefined8 **)&local_9d8;
  local_8f0 = local_7d0;
  local_8e8 = auStack_7d8;
  local_8e0 = local_868;
  local_9d8 = param_8;
  local_868[0] = param_8;
  local_850 = param_8;
  local_838 = local_9c8;
  FUN_0149ea78(&local_8f8);
LAB_01499970:
  if (*(long *)(lVar3 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0149a520  FUN_0149a520  size=1476

void FUN_0149a520(float *param_1,undefined8 *param_2,long *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  float fVar7;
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
  float fVar20;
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
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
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
  float fVar50;
  float fVar51;
  undefined8 local_310;
  float fStack_308;
  float fStack_304;
  float local_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float local_2f0;
  float local_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float local_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float local_2cc;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float local_2a8;
  undefined1 local_2a0 [32];
  float local_280;
  undefined8 local_27c;
  undefined8 uStack_274;
  undefined8 local_26c;
  undefined8 uStack_264;
  float local_25c;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  float local_238;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  undefined8 **local_200;
  undefined8 **ppuStack_1f8;
  undefined8 **local_1f0;
  undefined8 *puStack_1e8;
  float local_1e0;
  undefined8 local_1dc;
  undefined8 uStack_1d4;
  undefined8 local_1cc;
  undefined8 uStack_1c4;
  float local_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  float local_198;
  undefined1 auStack_190 [8];
  undefined8 *local_188;
  undefined8 *local_180;
  float *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  float *local_158;
  undefined8 local_150 [14];
  undefined1 auStack_e0 [120];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_178 = &local_228;
  fVar7 = *param_1;
  fVar20 = param_1[1];
  fVar41 = param_1[2];
  fVar33 = fVar7 * param_1[0x15];
  fVar40 = fVar20 * param_1[0x16];
  fVar42 = fVar41 * param_1[0x17];
  fVar44 = fVar7 * param_1[0x18];
  fVar46 = fVar20 * param_1[0x19];
  fVar48 = fVar41 * param_1[0x1a];
  fVar7 = fVar7 * param_1[0x1b];
  fVar41 = fVar41 * param_1[0x1d];
  fVar20 = fVar20 * param_1[0x1c];
  local_210 = fVar20 * fVar44 - fVar46 * fVar7;
  local_21c = fVar48 * fVar7 - fVar41 * fVar44;
  local_228 = fVar41 * fVar46 - fVar20 * fVar48;
  local_208 = 1.0 / (local_228 + fVar33 * (fVar40 + local_21c * local_210 * fVar42));
  local_228 = local_228 * local_208;
  local_21c = local_21c * local_208;
  local_210 = local_210 * local_208;
  local_224 = local_208 * (fVar20 * fVar42 - fVar41 * fVar40);
  local_218 = local_208 * (fVar41 * fVar33 - fVar42 * fVar7);
  local_20c = local_208 * (fVar7 * fVar40 - fVar20 * fVar33);
  local_220 = local_208 * (fVar40 * fVar48 - fVar46 * fVar42);
  local_214 = local_208 * (fVar42 * fVar44 - fVar48 * fVar33);
  local_208 = local_208 * (fVar33 * fVar46 - fVar44 * fVar40);
  fVar20 = param_1[3];
  fVar33 = param_1[4];
  fVar44 = param_1[5];
  fVar40 = fVar20 * param_1[0xc];
  fVar48 = fVar33 * param_1[0xd];
  fVar43 = fVar44 * param_1[0xe];
  fVar45 = fVar20 * param_1[0xf];
  fVar47 = fVar33 * param_1[0x10];
  fVar49 = fVar44 * param_1[0x11];
  fVar20 = fVar20 * param_1[0x12];
  fVar44 = fVar44 * param_1[0x14];
  fVar33 = fVar33 * param_1[0x13];
  fVar41 = fVar33 * fVar45 - fVar47 * fVar20;
  fVar51 = fVar49 * fVar20 - fVar44 * fVar45;
  local_170 = *param_2;
  fVar50 = fVar44 * fVar47 - fVar33 * fVar49;
  fVar7 = 1.0 / (fVar50 + fVar40 * (fVar48 + fVar51 * fVar41 * fVar43));
  fVar41 = fVar41 * fVar7;
  local_160 = param_2[2];
  fVar50 = fVar50 * fVar7;
  fVar42 = fVar7 * (fVar33 * fVar43 - fVar44 * fVar48);
  fVar51 = fVar51 * fVar7;
  fVar44 = fVar7 * (fVar44 * fVar40 - fVar43 * fVar20);
  fVar46 = fVar7 * (fVar20 * fVar48 - fVar33 * fVar40);
  fVar20 = fVar7 * (fVar48 * fVar49 - fVar47 * fVar43);
  local_310 = local_2a0;
  fVar33 = fVar7 * (fVar43 * fVar45 - fVar49 * fVar40);
  fVar7 = fVar7 * (fVar40 * fVar47 - fVar45 * fVar48);
  local_150[0] = 3;
  local_200 = (undefined8 **)&local_310;
  ppuStack_1f8 = &local_180;
  local_1f0 = &local_188;
  puStack_1e8 = (undefined8 *)local_310;
  local_180 = param_2;
  local_158 = local_178;
  FUN_0149b1c0(&local_200);
  local_178 = param_1 + 0x1e;
  local_170 = *param_2;
  local_1f0 = (undefined8 **)auStack_190;
  local_160 = param_2[2];
  local_150[0] = 3;
  local_200 = &local_188;
  ppuStack_1f8 = &local_180;
  puStack_1e8 = &local_310;
  local_188 = &local_310;
  local_180 = param_2;
  local_158 = local_178;
  FUN_0149b1c0(&local_200);
  puVar4 = (undefined8 *)*param_3;
  lVar5 = param_3[2];
  lVar2 = lVar5 * 4;
  uVar14 = ((undefined8 *)((long)puVar4 + lVar2))[1];
  uVar8 = *(undefined8 *)((long)puVar4 + lVar2);
  uVar27 = (puVar4 + lVar5)[1];
  uVar21 = puVar4[lVar5];
  fVar40 = SUB84(local_310,0);
  local_310._4_4_ =
       (float)((ulong)local_310 >> 0x20) +
       (float)((ulong)*puVar4 >> 0x20) * fVar50 + (float)((ulong)uVar8 >> 0x20) * fVar42 +
       (float)((ulong)uVar21 >> 0x20) * fVar20;
  fVar34 = (float)_fStack_308;
  fStack_304 = (float)((ulong)_fStack_308 >> 0x20) +
               (float)((ulong)puVar4[1] >> 0x20) * fVar50 + (float)((ulong)uVar14 >> 0x20) * fVar42
               + (float)((ulong)uVar27 >> 0x20) * fVar20;
  puVar6 = puVar4 + 2;
  uVar15 = ((undefined8 *)((long)puVar6 + lVar2))[1];
  uVar9 = *(undefined8 *)((long)puVar6 + lVar2);
  uVar28 = (puVar6 + lVar5)[1];
  uVar22 = puVar6[lVar5];
  fVar48 = (float)_local_300;
  fStack_2fc = (float)((ulong)_local_300 >> 0x20) +
               (float)((ulong)*puVar6 >> 0x20) * fVar50 + (float)((ulong)uVar9 >> 0x20) * fVar42 +
               (float)((ulong)uVar22 >> 0x20) * fVar20;
  fVar35 = (float)_fStack_2f8;
  fStack_2f4 = (float)((ulong)_fStack_2f8 >> 0x20) +
               (float)((ulong)puVar4[3] >> 0x20) * fVar50 + (float)((ulong)uVar15 >> 0x20) * fVar42
               + (float)((ulong)uVar28 >> 0x20) * fVar20;
  pfVar3 = (float *)(puVar4 + 4);
  local_2f0 = local_2f0 + *pfVar3 + fVar50 * (pfVar3[lVar5] + fVar42 * pfVar3[lVar5 * 2] * fVar20);
  uVar16 = ((undefined8 *)((long)puVar4 + lVar2))[1];
  uVar10 = *(undefined8 *)((long)puVar4 + lVar2);
  uVar29 = (puVar4 + lVar5)[1];
  uVar23 = puVar4[lVar5];
  fVar43 = (float)_local_2ec;
  fStack_2e8 = (float)((ulong)_local_2ec >> 0x20) +
               (float)((ulong)*puVar4 >> 0x20) * fVar51 + (float)((ulong)uVar10 >> 0x20) * fVar44 +
               (float)((ulong)uVar23 >> 0x20) * fVar33;
  fVar36 = (float)_fStack_2e4;
  fStack_2e0 = (float)((ulong)_fStack_2e4 >> 0x20) +
               (float)((ulong)puVar4[1] >> 0x20) * fVar51 + (float)((ulong)uVar16 >> 0x20) * fVar44
               + (float)((ulong)uVar29 >> 0x20) * fVar33;
  uVar17 = ((undefined8 *)((long)puVar6 + lVar2))[1];
  uVar11 = *(undefined8 *)((long)puVar6 + lVar2);
  uVar30 = (puVar6 + lVar5)[1];
  uVar24 = puVar6[lVar5];
  fVar45 = (float)_local_2dc;
  fStack_2d8 = (float)((ulong)_local_2dc >> 0x20) +
               (float)((ulong)*puVar6 >> 0x20) * fVar51 + (float)((ulong)uVar11 >> 0x20) * fVar44 +
               (float)((ulong)uVar24 >> 0x20) * fVar33;
  fVar37 = (float)_fStack_2d4;
  fStack_2d0 = (float)((ulong)_fStack_2d4 >> 0x20) +
               (float)((ulong)puVar4[3] >> 0x20) * fVar51 + (float)((ulong)uVar17 >> 0x20) * fVar44
               + (float)((ulong)uVar30 >> 0x20) * fVar33;
  local_2cc = local_2cc + *pfVar3 + fVar51 * (pfVar3[lVar5] + fVar44 * pfVar3[lVar5 * 2] * fVar33);
  uVar18 = ((undefined8 *)((long)puVar4 + lVar2))[1];
  uVar12 = *(undefined8 *)((long)puVar4 + lVar2);
  uVar31 = (puVar4 + lVar5)[1];
  uVar25 = puVar4[lVar5];
  fVar47 = (float)_local_2c8;
  fStack_2c4 = (float)((ulong)_local_2c8 >> 0x20) +
               (float)((ulong)*puVar4 >> 0x20) * fVar41 + (float)((ulong)uVar12 >> 0x20) * fVar46 +
               (float)((ulong)uVar25 >> 0x20) * fVar7;
  fVar38 = (float)_fStack_2c0;
  fStack_2bc = (float)((ulong)_fStack_2c0 >> 0x20) +
               (float)((ulong)puVar4[1] >> 0x20) * fVar41 + (float)((ulong)uVar18 >> 0x20) * fVar46
               + (float)((ulong)uVar31 >> 0x20) * fVar7;
  uVar19 = ((undefined8 *)((long)puVar6 + lVar2))[1];
  uVar13 = *(undefined8 *)((long)puVar6 + lVar2);
  uVar32 = (puVar6 + lVar5)[1];
  uVar26 = puVar6[lVar5];
  fVar49 = (float)_local_2b8;
  fStack_2b4 = (float)((ulong)_local_2b8 >> 0x20) +
               (float)((ulong)*puVar6 >> 0x20) * fVar41 + (float)((ulong)uVar13 >> 0x20) * fVar46 +
               (float)((ulong)uVar26 >> 0x20) * fVar7;
  fVar39 = (float)_fStack_2b0;
  fStack_2ac = (float)((ulong)_fStack_2b0 >> 0x20) +
               (float)((ulong)puVar4[3] >> 0x20) * fVar41 + (float)((ulong)uVar19 >> 0x20) * fVar46
               + (float)((ulong)uVar32 >> 0x20) * fVar7;
  pfVar3 = (float *)(*param_3 + 0x20);
  local_2a8 = local_2a8 +
              *pfVar3 + fVar41 * (pfVar3[param_3[2]] + fVar46 * pfVar3[param_3[2] * 2] * fVar7);
  local_1e0 = param_1[0xc1];
  local_200 = (undefined8 **)
              CONCAT44(SUB84(local_2a0._0_8_,4) * local_1e0,(float)local_2a0._0_8_ * local_1e0);
  ppuStack_1f8 = (undefined8 **)
                 CONCAT44(SUB84(local_2a0._8_8_,4) * local_1e0,(float)local_2a0._8_8_ * local_1e0);
  local_1f0 = (undefined8 **)
              CONCAT44(SUB84(local_2a0._16_8_,4) * local_1e0,(float)local_2a0._16_8_ * local_1e0);
  puStack_1e8 = (undefined8 *)
                CONCAT44(SUB84(local_2a0._24_8_,4) * local_1e0,(float)local_2a0._24_8_ * local_1e0);
  local_1e0 = local_280 * local_1e0;
  local_1bc = param_1[0xc2];
  local_1dc = CONCAT44((float)((ulong)local_27c >> 0x20) * local_1bc,(float)local_27c * local_1bc);
  uStack_1d4 = CONCAT44((float)((ulong)uStack_274 >> 0x20) * local_1bc,(float)uStack_274 * local_1bc
                       );
  local_1cc = CONCAT44((float)((ulong)local_26c >> 0x20) * local_1bc,(float)local_26c * local_1bc);
  uStack_1c4 = CONCAT44((float)((ulong)uStack_264 >> 0x20) * local_1bc,(float)uStack_264 * local_1bc
                       );
  local_1bc = local_25c * local_1bc;
  local_198 = param_1[0xc3];
  local_1b8 = CONCAT44((float)((ulong)local_258 >> 0x20) * local_198,(float)local_258 * local_198);
  uStack_1b0 = CONCAT44((float)((ulong)uStack_250 >> 0x20) * local_198,(float)uStack_250 * local_198
                       );
  local_1a8 = CONCAT44((float)((ulong)local_248 >> 0x20) * local_198,(float)local_248 * local_198);
  uStack_1a0 = CONCAT44((float)((ulong)uStack_240 >> 0x20) * local_198,(float)uStack_240 * local_198
                       );
  local_198 = local_238 * local_198;
  uStack_168 = 9;
  local_170 = 9;
  local_160 = 3;
  local_180 = local_150;
  local_178 = (float *)auStack_e0;
  local_310._0_4_ =
       fVar40 + (float)*puVar4 * fVar50 + (float)uVar8 * fVar42 + (float)uVar21 * fVar20;
  fStack_308 = fVar34 + (float)puVar4[1] * fVar50 + (float)uVar14 * fVar42 + (float)uVar27 * fVar20;
  local_300 = fVar48 + (float)*puVar6 * fVar50 + (float)uVar9 * fVar42 + (float)uVar22 * fVar20;
  fStack_2f8 = fVar35 + (float)puVar4[3] * fVar50 + (float)uVar15 * fVar42 + (float)uVar28 * fVar20;
  local_2ec = fVar43 + (float)*puVar4 * fVar51 + (float)uVar10 * fVar44 + (float)uVar23 * fVar33;
  fStack_2e4 = fVar36 + (float)puVar4[1] * fVar51 + (float)uVar16 * fVar44 + (float)uVar29 * fVar33;
  local_2dc = fVar45 + (float)*puVar6 * fVar51 + (float)uVar11 * fVar44 + (float)uVar24 * fVar33;
  fStack_2d4 = fVar37 + (float)puVar4[3] * fVar51 + (float)uVar17 * fVar44 + (float)uVar30 * fVar33;
  local_2c8 = fVar47 + (float)*puVar4 * fVar41 + (float)uVar12 * fVar46 + (float)uVar25 * fVar7;
  fStack_2c0 = fVar38 + (float)puVar4[1] * fVar41 + (float)uVar18 * fVar46 + (float)uVar31 * fVar7;
  local_2b8 = fVar49 + (float)*puVar6 * fVar41 + (float)uVar13 * fVar46 + (float)uVar26 * fVar7;
  fStack_2b0 = fVar39 + (float)puVar4[3] * fVar41 + (float)uVar19 * fVar46 + (float)uVar32 * fVar7;
  FUN_00c68fc8(0x3f800000,9,9,3,&local_200,9,local_2a0,9,*param_4,param_4[2],&local_180,0);
  local_1e0 = param_1[0xbe];
  local_200 = (undefined8 **)CONCAT44(local_310._4_4_ * local_1e0,(float)local_310 * local_1e0);
  ppuStack_1f8 = (undefined8 **)CONCAT44(fStack_304 * local_1e0,fStack_308 * local_1e0);
  local_1f0 = (undefined8 **)CONCAT44(fStack_2fc * local_1e0,local_300 * local_1e0);
  puStack_1e8 = (undefined8 *)CONCAT44(fStack_2f4 * local_1e0,fStack_2f8 * local_1e0);
  local_1e0 = local_2f0 * local_1e0;
  local_1bc = param_1[0xbf];
  local_1dc = CONCAT44(fStack_2e8 * local_1bc,local_2ec * local_1bc);
  uStack_1d4 = CONCAT44(fStack_2e0 * local_1bc,fStack_2e4 * local_1bc);
  local_1cc = CONCAT44(fStack_2d8 * local_1bc,local_2dc * local_1bc);
  uStack_1c4 = CONCAT44(fStack_2d0 * local_1bc,fStack_2d4 * local_1bc);
  local_1bc = local_2cc * local_1bc;
  local_198 = param_1[0xc0];
  uStack_168 = 9;
  local_170 = 9;
  local_1b8 = CONCAT44(fStack_2c4 * local_198,local_2c8 * local_198);
  uStack_1b0 = CONCAT44(fStack_2bc * local_198,fStack_2c0 * local_198);
  local_1a8 = CONCAT44(fStack_2b4 * local_198,local_2b8 * local_198);
  uStack_1a0 = CONCAT44(fStack_2ac * local_198,fStack_2b0 * local_198);
  local_198 = local_2a8 * local_198;
  local_160 = 3;
  local_180 = local_150;
  local_178 = (float *)auStack_e0;
  FUN_00c68fc8(0x3f800000,9,9,3,&local_200,9,&local_310,9,*param_4,param_4[2],&local_180,0);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0149aae4  FUN_0149aae4  size=328

void FUN_0149aae4(float *param_1,float *param_2,float *param_3)

{
  *param_1 = *param_2 + *param_3 * (param_2[3] + param_3[1] * param_2[6] * param_3[2]);
  param_1[1] = param_2[1] + *param_3 * (param_2[4] + param_3[1] * param_2[7] * param_3[2]);
  param_1[2] = param_2[2] + *param_3 * (param_2[5] + param_3[1] * param_2[8] * param_3[2]);
  param_1[3] = *param_2 + param_3[3] * (param_2[3] + param_3[4] * param_2[6] * param_3[5]);
  param_1[4] = param_2[1] + param_3[3] * (param_2[4] + param_3[4] * param_2[7] * param_3[5]);
  param_1[5] = param_2[2] + param_3[3] * (param_2[5] + param_3[4] * param_2[8] * param_3[5]);
  param_1[6] = *param_2 + param_3[6] * (param_2[3] + param_3[7] * param_2[6] * param_3[8]);
  param_1[7] = param_2[1] + param_3[6] * (param_2[4] + param_3[7] * param_2[7] * param_3[8]);
  param_1[8] = param_2[2] + param_3[6] * (param_2[5] + param_3[7] * param_2[8] * param_3[8]);
  return;
}


// ==== 0149ac2c  FUN_0149ac2c  size=500

void FUN_0149ac2c(long param_1,float *param_2)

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
  float fVar11;
  float local_48;
  float fStack_44;
  
  pfVar1 = *(float **)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar7 = *(float *)(param_1 + 0x24);
  fVar10 = fVar7 * fVar2 * pfVar1[2];
  fVar9 = fVar7 * fVar2 * pfVar1[1];
  fVar7 = fVar7 * fVar2 * *pfVar1;
  fVar2 = fVar7 + fVar7 * (fVar9 + fVar9 * fVar10 * fVar10);
  if (0.36 < fVar2) {
    fVar3 = SQRT(fVar2);
    sincosf(fVar3,&fStack_44,&local_48);
    fVar4 = (local_48 + -1.0) / fVar2;
    fVar3 = (fVar3 - fStack_44) / (fVar2 * fVar3);
  }
  else {
    fVar3 = fVar2 * fVar2;
    fVar4 = fVar2 * fVar3 + (fVar3 + (fVar2 + -0.020833334) * -0.0013888889) * 2.4801588e-05;
    fVar3 = fVar2 * fVar3 + (fVar3 + (fVar2 + -0.001388889) * 0.0001984127) * -2.7557319e-06;
  }
  fVar5 = fVar7 * fVar4;
  fVar8 = fVar10 * fVar4;
  fVar6 = fVar9 * fVar4;
  fVar11 = 1.0 - fVar3 * fVar2;
  param_2[8] = fVar11;
  *(long *)(param_2 + 2) = CONCAT44(-(fVar10 * fVar4),-(fVar9 * fVar4));
  *(ulong *)param_2 = (ulong)(uint)fVar8 << 0x20;
  *(long *)(param_2 + 6) = CONCAT44(-(fVar7 * fVar4),fVar6);
  *(ulong *)(param_2 + 4) = (ulong)(uint)fVar5 << 0x20;
  *param_2 = fVar11;
  param_2[4] = fVar11;
  pfVar1 = *(float **)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar7 = *(float *)(param_1 + 0x24);
  fVar9 = fVar7 * fVar2 * *pfVar1;
  fVar10 = fVar7 * fVar2 * pfVar1[1];
  fVar7 = fVar7 * fVar2 * pfVar1[2];
  fVar2 = fVar3 * fVar9;
  fVar4 = fVar3 * fVar10;
  fVar3 = fVar3 * fVar7;
  *param_2 = fVar2 + fVar9 * fVar11;
  param_2[1] = fVar4 + fVar9 * fVar8;
  param_2[2] = fVar3 * fVar9 - fVar6;
  param_2[3] = fVar2 * fVar10 - fVar8;
  param_2[4] = fVar4 + fVar10 * fVar11;
  param_2[5] = fVar3 + fVar10 * fVar5;
  param_2[6] = fVar2 + fVar7 * fVar6;
  param_2[7] = fVar4 * fVar7 - fVar5;
  param_2[8] = fVar3 + fVar7 * fVar11;
  return;
}


// ==== 0149ae20  FUN_0149ae20  size=496

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0149ae20(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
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
  float fVar50;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar13 = pfVar1[6];
  fVar19 = pfVar1[7];
  fVar37 = pfVar2[1];
  fVar24 = pfVar2[2];
  fVar4 = pfVar1[4];
  fVar29 = *pfVar2;
  fVar45 = pfVar1[1];
  fVar25 = pfVar1[8];
  fVar46 = pfVar2[1];
  fVar30 = pfVar2[2];
  fVar5 = pfVar1[5];
  fVar38 = *pfVar2;
  fVar49 = pfVar1[2];
  fVar47 = pfVar2[4];
  fVar31 = pfVar2[5];
  fVar6 = pfVar1[3];
  fVar39 = pfVar2[3];
  fVar50 = *pfVar1;
  fVar40 = pfVar2[4];
  fVar14 = pfVar2[5];
  fVar7 = pfVar1[4];
  fVar32 = pfVar2[3];
  fVar48 = pfVar1[1];
  fVar33 = pfVar2[4];
  fVar15 = pfVar2[5];
  fVar8 = pfVar1[5];
  fVar20 = pfVar2[3];
  fVar41 = pfVar1[2];
  fVar16 = pfVar1[6];
  fVar34 = pfVar2[7];
  fVar21 = pfVar2[8];
  fVar9 = pfVar1[3];
  fVar26 = pfVar2[6];
  fVar42 = *pfVar1;
  fVar17 = pfVar1[7];
  fVar35 = pfVar2[7];
  fVar22 = pfVar2[8];
  fVar10 = pfVar1[4];
  fVar27 = pfVar2[6];
  fVar43 = pfVar1[1];
  fVar18 = pfVar1[8];
  fVar36 = pfVar2[7];
  fVar23 = pfVar2[8];
  fVar11 = pfVar1[5];
  fVar28 = pfVar2[6];
  fVar44 = pfVar1[2];
  fVar12 = *(float *)((long)param_2 + 0x14);
  pfVar3 = (float *)*param_1;
  *pfVar3 = fVar12 * (*pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * fVar13 * pfVar2[2]));
  pfVar3[1] = fVar12 * (fVar45 + fVar29 * (fVar4 + fVar37 * fVar19 * fVar24));
  pfVar3[2] = fVar12 * (fVar49 + fVar38 * (fVar5 + fVar46 * fVar25 * fVar30));
  pfVar3[9] = fVar12 * (fVar50 + fVar39 * (fVar6 + fVar47 * fVar13 * fVar31));
  pfVar3[10] = fVar12 * (fVar48 + fVar32 * (fVar7 + fVar40 * fVar19 * fVar14));
  pfVar3[0xb] = fVar12 * (fVar41 + fVar20 * (fVar8 + fVar33 * fVar25 * fVar15));
  pfVar3[0x12] = fVar12 * (fVar42 + fVar26 * (fVar9 + fVar34 * fVar16 * fVar21));
  pfVar3[0x13] = fVar12 * (fVar43 + fVar27 * (fVar10 + fVar35 * fVar17 * fVar22));
  pfVar3[0x14] = fVar12 * (fVar44 + fVar28 * (fVar11 + fVar36 * fVar18 * fVar23));
  return;
}


// ==== 0149b010  FUN_0149b010  size=432

void FUN_0149b010(long *param_1,undefined8 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined1 auStack_88 [8];
  undefined1 **local_80;
  undefined8 *puStack_78;
  undefined1 *local_70;
  undefined1 *local_68;
  undefined8 auStack_60 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 *local_28;
  
  local_68 = (undefined1 *)&local_d0;
  local_28 = (undefined1 *)&local_d0;
  local_50 = param_2[2];
  auStack_60[0] = *param_2;
  local_80 = &local_28;
  puStack_78 = auStack_60;
  local_70 = auStack_88;
  local_38 = 3;
  uStack_48 = auStack_60[0];
  local_40 = local_50;
  FUN_00f72ddc(&local_80);
  pfVar1 = (float *)param_2[3];
  pfVar2 = (float *)*param_1;
  *pfVar2 = local_d0 + *pfVar1 * (local_c4 + pfVar1[1] * local_b8 * pfVar1[2]);
  pfVar2[1] = local_cc + *pfVar1 * (local_c0 + pfVar1[1] * local_b4 * pfVar1[2]);
  pfVar2[2] = local_c8 + *pfVar1 * (local_bc + pfVar1[1] * local_b0 * pfVar1[2]);
  pfVar2[9] = local_d0 + pfVar1[3] * (local_c4 + pfVar1[4] * local_b8 * pfVar1[5]);
  pfVar2[10] = local_cc + pfVar1[3] * (local_c0 + pfVar1[4] * local_b4 * pfVar1[5]);
  pfVar2[0xb] = local_c8 + pfVar1[3] * (local_bc + pfVar1[4] * local_b0 * pfVar1[5]);
  pfVar2[0x12] = local_d0 + pfVar1[6] * (local_c4 + pfVar1[7] * local_b8 * pfVar1[8]);
  pfVar2[0x13] = local_cc + pfVar1[6] * (local_c0 + pfVar1[7] * local_b4 * pfVar1[8]);
  pfVar2[0x14] = local_c8 + pfVar1[6] * (local_bc + pfVar1[7] * local_b0 * pfVar1[8]);
  return;
}


// ==== 0149b1c0  FUN_0149b1c0  size=560

void FUN_0149b1c0(undefined8 *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  float *pfVar8;
  float *pfVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  lVar5 = param_1[1];
  puVar7 = *(undefined8 **)(lVar5 + 0x10);
  pfVar9 = *(float **)(lVar5 + 0x28);
  puVar3 = *(undefined8 **)*param_1;
  uVar10 = *puVar7;
  fVar12 = *pfVar9;
  fVar13 = pfVar9[2];
  fVar14 = pfVar9[1];
  puVar2 = (undefined8 *)((long)puVar7 + *(long *)(lVar5 + 0x20) * 4);
  uVar15 = puVar2[1];
  uVar11 = *puVar2;
  uVar17 = (puVar7 + *(long *)(lVar5 + 0x20))[1];
  uVar16 = puVar7[*(long *)(lVar5 + 0x20)];
  puVar3[1] = CONCAT44((float)((ulong)puVar7[1] >> 0x20) * fVar12 +
                       (float)((ulong)uVar15 >> 0x20) * fVar14 +
                       (float)((ulong)uVar17 >> 0x20) * fVar13,
                       (float)puVar7[1] * fVar12 + (float)uVar15 * fVar14 + (float)uVar17 * fVar13);
  *puVar3 = CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 +
                     (float)((ulong)uVar11 >> 0x20) * fVar14 +
                     (float)((ulong)uVar16 >> 0x20) * fVar13,
                     (float)uVar10 * fVar12 + (float)uVar11 * fVar14 + (float)uVar16 * fVar13);
  lVar5 = param_1[1];
  lVar4 = *(long *)*param_1;
  puVar3 = (undefined8 *)(*(long *)(lVar5 + 0x10) + 0x10);
  uVar11 = *(undefined8 *)(*(long *)(lVar5 + 0x10) + 0x18);
  uVar10 = *puVar3;
  pfVar9 = *(float **)(lVar5 + 0x28);
  fVar12 = *pfVar9;
  fVar13 = pfVar9[2];
  fVar14 = pfVar9[1];
  puVar2 = (undefined8 *)((long)puVar3 + *(long *)(lVar5 + 0x20) * 4);
  uVar16 = puVar2[1];
  uVar15 = *puVar2;
  uVar18 = (puVar3 + *(long *)(lVar5 + 0x20))[1];
  uVar17 = puVar3[*(long *)(lVar5 + 0x20)];
  *(ulong *)(lVar4 + 0x18) =
       CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar12 + (float)((ulong)uVar16 >> 0x20) * fVar14 +
                (float)((ulong)uVar18 >> 0x20) * fVar13,
                (float)uVar11 * fVar12 + (float)uVar16 * fVar14 + (float)uVar18 * fVar13);
  *(ulong *)(lVar4 + 0x10) =
       CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 + (float)((ulong)uVar15 >> 0x20) * fVar14 +
                (float)((ulong)uVar17 >> 0x20) * fVar13,
                (float)uVar10 * fVar12 + (float)uVar15 * fVar14 + (float)uVar17 * fVar13);
  plVar1 = *(long **)param_1[1];
  pfVar9 = (float *)((long *)param_1[1])[1];
  lVar5 = plVar1[2];
  pfVar8 = (float *)(*plVar1 + 0x20);
  *(float *)(*(long *)*param_1 + 0x20) =
       *pfVar8 + *pfVar9 * (pfVar8[lVar5] + pfVar9[1] * pfVar8[lVar5 * 2] * pfVar9[2]);
  lVar5 = param_1[1];
  puVar3 = *(undefined8 **)(lVar5 + 0x10);
  lVar4 = *(long *)(lVar5 + 0x28);
  uVar10 = *puVar3;
  fVar12 = *(float *)(lVar4 + 0xc);
  fVar13 = *(float *)(lVar4 + 0x10);
  puVar2 = (undefined8 *)((long)puVar3 + *(long *)(lVar5 + 0x20) * 4);
  uVar15 = puVar2[1];
  uVar11 = *puVar2;
  fVar14 = *(float *)(lVar4 + 0x14);
  uVar17 = (puVar3 + *(long *)(lVar5 + 0x20))[1];
  uVar16 = puVar3[*(long *)(lVar5 + 0x20)];
  lVar5 = *(long *)*param_1;
  *(ulong *)(lVar5 + 0x2c) =
       CONCAT44((float)((ulong)puVar3[1] >> 0x20) * fVar12 + (float)((ulong)uVar15 >> 0x20) * fVar13
                + (float)((ulong)uVar17 >> 0x20) * fVar14,
                (float)puVar3[1] * fVar12 + (float)uVar15 * fVar13 + (float)uVar17 * fVar14);
  *(ulong *)(lVar5 + 0x24) =
       CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 + (float)((ulong)uVar11 >> 0x20) * fVar13 +
                (float)((ulong)uVar16 >> 0x20) * fVar14,
                (float)uVar10 * fVar12 + (float)uVar11 * fVar13 + (float)uVar16 * fVar14);
  lVar5 = param_1[1];
  lVar6 = *(long *)*param_1;
  puVar3 = (undefined8 *)(*(long *)(lVar5 + 0x10) + 0x10);
  uVar11 = *(undefined8 *)(*(long *)(lVar5 + 0x10) + 0x18);
  uVar10 = *puVar3;
  lVar4 = *(long *)(lVar5 + 0x28);
  fVar12 = *(float *)(lVar4 + 0xc);
  fVar13 = *(float *)(lVar4 + 0x10);
  puVar2 = (undefined8 *)((long)puVar3 + *(long *)(lVar5 + 0x20) * 4);
  uVar16 = puVar2[1];
  uVar15 = *puVar2;
  fVar14 = *(float *)(lVar4 + 0x14);
  uVar18 = (puVar3 + *(long *)(lVar5 + 0x20))[1];
  uVar17 = puVar3[*(long *)(lVar5 + 0x20)];
  *(ulong *)(lVar6 + 0x3c) =
       CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar12 + (float)((ulong)uVar16 >> 0x20) * fVar13 +
                (float)((ulong)uVar18 >> 0x20) * fVar14,
                (float)uVar11 * fVar12 + (float)uVar16 * fVar13 + (float)uVar18 * fVar14);
  *(ulong *)(lVar6 + 0x34) =
       CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 + (float)((ulong)uVar15 >> 0x20) * fVar13 +
                (float)((ulong)uVar17 >> 0x20) * fVar14,
                (float)uVar10 * fVar12 + (float)uVar15 * fVar13 + (float)uVar17 * fVar14);
  plVar1 = *(long **)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  lVar4 = plVar1[2];
  pfVar9 = (float *)(*plVar1 + 0x20);
  *(float *)(*(long *)*param_1 + 0x44) =
       *pfVar9 + *(float *)(lVar5 + 0xc) *
                 (pfVar9[lVar4] +
                 *(float *)(lVar5 + 0x10) * pfVar9[lVar4 * 2] * *(float *)(lVar5 + 0x14));
  lVar5 = param_1[1];
  puVar3 = *(undefined8 **)(lVar5 + 0x10);
  lVar4 = *(long *)(lVar5 + 0x28);
  uVar10 = *puVar3;
  fVar12 = *(float *)(lVar4 + 0x18);
  fVar13 = *(float *)(lVar4 + 0x1c);
  puVar2 = (undefined8 *)((long)puVar3 + *(long *)(lVar5 + 0x20) * 4);
  uVar15 = puVar2[1];
  uVar11 = *puVar2;
  fVar14 = *(float *)(lVar4 + 0x20);
  uVar17 = (puVar3 + *(long *)(lVar5 + 0x20))[1];
  uVar16 = puVar3[*(long *)(lVar5 + 0x20)];
  lVar5 = *(long *)*param_1;
  *(ulong *)(lVar5 + 0x50) =
       CONCAT44((float)((ulong)puVar3[1] >> 0x20) * fVar12 + (float)((ulong)uVar15 >> 0x20) * fVar13
                + (float)((ulong)uVar17 >> 0x20) * fVar14,
                (float)puVar3[1] * fVar12 + (float)uVar15 * fVar13 + (float)uVar17 * fVar14);
  *(ulong *)(lVar5 + 0x48) =
       CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 + (float)((ulong)uVar11 >> 0x20) * fVar13 +
                (float)((ulong)uVar16 >> 0x20) * fVar14,
                (float)uVar10 * fVar12 + (float)uVar11 * fVar13 + (float)uVar16 * fVar14);
  lVar5 = param_1[1];
  lVar6 = *(long *)*param_1;
  puVar3 = (undefined8 *)(*(long *)(lVar5 + 0x10) + 0x10);
  uVar11 = *(undefined8 *)(*(long *)(lVar5 + 0x10) + 0x18);
  uVar10 = *puVar3;
  lVar4 = *(long *)(lVar5 + 0x28);
  fVar12 = *(float *)(lVar4 + 0x18);
  fVar13 = *(float *)(lVar4 + 0x1c);
  puVar2 = (undefined8 *)((long)puVar3 + *(long *)(lVar5 + 0x20) * 4);
  uVar16 = puVar2[1];
  uVar15 = *puVar2;
  fVar14 = *(float *)(lVar4 + 0x20);
  uVar18 = (puVar3 + *(long *)(lVar5 + 0x20))[1];
  uVar17 = puVar3[*(long *)(lVar5 + 0x20)];
  *(ulong *)(lVar6 + 0x60) =
       CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar12 + (float)((ulong)uVar16 >> 0x20) * fVar13 +
                (float)((ulong)uVar18 >> 0x20) * fVar14,
                (float)uVar11 * fVar12 + (float)uVar16 * fVar13 + (float)uVar18 * fVar14);
  *(ulong *)(lVar6 + 0x58) =
       CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar12 + (float)((ulong)uVar15 >> 0x20) * fVar13 +
                (float)((ulong)uVar17 >> 0x20) * fVar14,
                (float)uVar10 * fVar12 + (float)uVar15 * fVar13 + (float)uVar17 * fVar14);
  plVar1 = *(long **)param_1[1];
  lVar5 = ((long *)param_1[1])[1];
  lVar4 = plVar1[2];
  pfVar9 = (float *)(*plVar1 + 0x20);
  *(float *)(*(long *)*param_1 + 0x68) =
       *pfVar9 + *(float *)(lVar5 + 0x18) *
                 (pfVar9[lVar4] +
                 *(float *)(lVar5 + 0x1c) * pfVar9[lVar4 * 2] * *(float *)(lVar5 + 0x20));
  return;
}


// ==== 0149b3f0  FUN_0149b3f0  size=5864

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0149b3f0(undefined8 *param_1,long ******param_2,long *param_3,float ******param_4,
                 float *param_5,float *param_6,float *param_7,float *param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  float *******pppppppfVar4;
  float ******ppppppfVar5;
  undefined8 *puVar6;
  float *****pppppfVar7;
  long lVar8;
  float *****pppppfVar9;
  undefined8 *puVar10;
  float *****pppppfVar11;
  float *****pppppfVar12;
  float *pfVar13;
  float *pfVar14;
  float fVar15;
  float fVar17;
  undefined8 uVar16;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar22;
  float ****ppppfVar21;
  float ****ppppfVar23;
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
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined1 auStack_2d0 [24];
  long ******local_2b8;
  undefined8 *puStack_2b0;
  float *****local_2a8;
  long *****local_2a0;
  float *****pppppfStack_298;
  long ****local_290;
  float *local_288;
  long ******local_280;
  long *****ppppplStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  float *****local_260;
  undefined8 local_258;
  undefined4 local_250;
  float local_24c;
  float local_248;
  float local_244;
  undefined4 local_240;
  float ******local_238;
  undefined8 *local_230;
  undefined1 *local_228;
  float ******local_220;
  undefined4 local_218;
  float ****local_210;
  float ****ppppfStack_208;
  undefined8 *local_200;
  undefined8 uStack_1f8;
  float local_1f0;
  undefined8 local_1ec;
  undefined8 uStack_1e4;
  undefined8 local_1dc;
  undefined8 uStack_1d4;
  float local_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  float local_1a8;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  long ****local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  float local_150;
  undefined8 uStack_148;
  float local_140;
  float local_138;
  float local_134;
  float local_12c;
  float local_128;
  undefined8 local_120;
  float fStack_118;
  float fStack_114;
  long local_110;
  float local_108;
  float local_104;
  float fStack_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  float fStack_b0;
  float local_ac;
  undefined8 uStack_a8;
  float *pfStack_a0;
  float *****pppppfStack_98;
  undefined8 uStack_90;
  undefined8 *local_88;
  undefined8 uStack_80;
  undefined1 auStack_68 [8];
  
  if ((((*(float *)((long)param_1 + 0xcc) == 0.0) && (*(float *)(param_1 + 0x1a) == 0.0)) &&
      (*(float *)((long)param_1 + 0xd4) == 0.0)) &&
     (((*(float *)(param_1 + 0x1b) == 0.0 && (*(float *)((long)param_1 + 0xdc) == 0.0)) &&
      (*(float *)(param_1 + 0x1c) == 0.0)))) {
    bVar3 = true;
    if (*(char *)((long)param_1 + 0x337) == '\0') goto LAB_0149b638;
  }
  else {
    bVar3 = false;
  }
  local_108 = param_8[1];
  local_120._4_4_ = param_8[2];
  fStack_100 = 0.0;
  local_120._0_4_ = 0.0;
  fStack_118 = -local_108;
  local_110 = (ulong)(uint)*param_8 << 0x20;
  fStack_114 = -local_120._4_4_;
  local_104 = -*param_8;
  local_f0 = (float *******)((ulong)local_f0 & 0xffffffff00000000);
  local_200 = &local_f0;
  fVar17 = (float)*(long *)(param_6 + 4);
  fVar15 = (float)((ulong)*(long *)(param_6 + 4) >> 0x20);
  *(float *)((ulong)local_200 | 4) = fVar15;
  uStack_e8 = (undefined8 *)CONCAT44(-fVar15,-fVar17);
  local_210 = (float ****)&local_120;
  uStack_d0 = (long ******)((ulong)uStack_d0 & 0xffffffff00000000);
  uStack_d8 = (float *)CONCAT44(-param_6[3],fVar17);
  local_e0 = (float ******)((ulong)(uint)param_6[3] << 0x20);
  ppppfStack_208 = local_210;
  FUN_00d097ec(&uStack_148,&local_210,&local_2b8);
  fVar15 = *(float *)((long)param_1 + 0xc);
  fVar18 = fVar15 * *(float *)(param_1 + 6);
  fVar24 = fVar15 * *(float *)((long)param_1 + 0x3c);
  fVar17 = (float)param_1[2];
  fVar20 = fVar17 * (float)*(undefined8 *)((long)param_1 + 0x34);
  local_150 = (float)((ulong)param_1[2] >> 0x20);
  fVar22 = local_150 * (float)((ulong)*(undefined8 *)((long)param_1 + 0x34) >> 0x20);
  fVar25 = fVar17 * (float)param_1[8];
  fVar27 = local_150 * (float)((ulong)param_1[8] >> 0x20);
  local_160 = CONCAT44(fVar27,fVar25);
  local_150 = *(float *)(param_1 + 10) * local_150;
  fVar15 = fVar15 * (float)param_1[9];
  fVar17 = fVar17 * (float)((ulong)param_1[9] >> 0x20);
  uStack_158 = CONCAT44(fVar17,fVar15);
  local_180 = fVar24 * fVar17 - fVar15 * fVar25;
  local_198 = local_150 * fVar25 - fVar17 * fVar27;
  local_18c = fVar27 * fVar15 - fVar24 * local_150;
  local_170 = (long ****)CONCAT44(fVar20,fVar18);
  local_178 = 1.0 / (local_198 + fVar18 * (local_180 * fVar22 + local_18c * fVar20));
  uStack_168 = CONCAT44(fVar24,fVar22);
  local_198 = local_198 * local_178;
  local_18c = local_18c * local_178;
  local_194 = local_178 * (fVar17 * fVar22 - local_150 * fVar20);
  local_180 = local_180 * local_178;
  local_17c = local_178 * (fVar15 * fVar20 - fVar18 * fVar17);
  local_188 = local_178 * (local_150 * fVar18 - fVar22 * fVar15);
  local_190 = local_178 * (fVar20 * fVar27 - fVar25 * fVar22);
  local_184 = local_178 * (fVar22 * fVar24 - fVar27 * fVar18);
  local_178 = local_178 * (fVar18 * fVar25 - fVar24 * fVar20);
LAB_0149b638:
  puVar6 = (undefined8 *)*param_3;
  lVar8 = param_3[2];
  ppppfStack_208 = (float ****)puVar6[1];
  local_210 = (float ****)*puVar6;
  puVar1 = (undefined8 *)((long)puVar6 + lVar8 * 4);
  puVar10 = puVar6 + 2;
  uStack_1f8 = puVar6[3];
  local_200 = (undefined8 *)*puVar10;
  local_1f0 = *(float *)(puVar6 + 4);
  puVar6 = puVar6 + lVar8;
  uStack_1e4 = puVar1[1];
  local_1ec = *puVar1;
  puVar2 = (undefined8 *)((long)puVar10 + lVar8 * 4);
  uStack_1d4 = puVar2[1];
  local_1dc = *puVar2;
  local_1cc = *(float *)(puVar1 + 4);
  uStack_1c0 = puVar6[1];
  local_1c8 = *puVar6;
  uStack_1b0 = (puVar10 + lVar8)[1];
  local_1b8 = puVar10[lVar8];
  local_1a8 = *(float *)(puVar6 + 4);
  if (!bVar3) {
    local_300 = (float *****)((ulong)local_300 & 0xffffffff00000000);
    local_2f8 = (long *******)((ulong)local_2f8 & 0xffffffff);
    local_2e8 = (undefined8 *)((ulong)local_2e8 & 0xffffffff00000000);
    local_2b8 = (long ******)((ulong)&local_170 | 4);
    fVar15 = *(float *)((long)param_1 + 0xcc);
    pppppfStack_298 = (float *****)_UNK_004114e8;
    local_2a0 = (long *****)_DAT_004114e0;
    uStack_d0 = (long ******)_UNK_004114e8;
    uStack_d8 = (float *)_DAT_004114e0;
    fVar20 = (float)((ulong)param_1[0x1a] >> 0x20);
    fVar18 = (float)param_1[0x1a];
    pfVar13 = (float *)((ulong)&local_238 | 4);
    pfVar14 = (float *)((ulong)&local_260 | 4);
    local_230 = (undefined8 *)CONCAT44(-fVar20,-fVar18);
    local_24c = fVar15 + (float)local_120 * (local_108 * fVar20 + fStack_114 * fVar18);
    local_248 = local_104 * fVar20 + (float)local_110 * fVar18 + local_120._4_4_ * fVar15;
    fVar17 = fStack_100 * fVar20 + (float)((ulong)local_110 >> 0x20) * fVar18 + fStack_118 * fVar15;
    local_288 = (float *)&local_120;
    local_238 = (float ******)((ulong)local_238 & 0xffffffff00000000);
    local_260 = (float *****)((ulong)local_260 & 0xffffffff00000000);
    *pfVar13 = fVar20;
    *pfVar14 = fVar17;
    local_244 = -local_24c;
    local_258 = CONCAT44(-fVar17,-local_248);
    local_290 = (long ****)0x1;
    uStack_c8 = (float *****)0x1;
    local_218 = 0;
    local_220 = (float ******)CONCAT44(-fVar15,fVar18);
    local_228 = (undefined1 *)((ulong)(uint)fVar15 << 0x20);
    local_250 = 0;
    local_240 = 0;
    local_2a8 = (float *****)&local_170;
    local_280 = (long ******)&local_238;
    ppppplStack_278 = (long *****)&local_260;
    local_f0 = (float *******)local_2b8;
    local_e0 = (float ******)&local_170;
    FUN_00d097ec(&uStack_c0,&local_288,auStack_68);
    uStack_80 = 3;
    pppppfStack_98 = (float *****)local_f0;
    fVar15 = *(float *)((long ******)local_f0 + 3);
    fVar18 = *(float *)((long)local_f0 + 0xc);
    fVar17 = *(float *)local_f0;
    local_300 = (float *****)
                CONCAT44(fVar17 + (float)uStack_c0 *
                                  (fVar18 + uStack_c0._4_4_ * fVar15 * (float)uStack_b8),
                         (float)local_300);
    local_2f0 = (float *****)
                CONCAT44(local_2f0._4_4_,
                         fVar17 + uStack_b8._4_4_ * (fVar18 + fStack_b0 * fVar15 * local_ac));
    local_2e8 = (undefined8 *)
                CONCAT44(fVar17 + (float)uStack_a8 *
                                  (fVar18 + uStack_a8._4_4_ * fVar15 * pfStack_a0._0_4_),
                         (undefined4)local_2e8);
    fVar17 = *(float *)(param_1 + 0x1b);
    local_2b8 = (long ******)((ulong)&local_170 | 8);
    pppppfStack_298 = (float *****)_UNK_0040f3a8;
    local_2a0 = (long *****)_DAT_0040f3a0;
    local_288 = (float *)&local_120;
    uStack_d0 = _UNK_0040f3a8;
    uStack_d8 = _DAT_0040f3a0;
    fVar18 = (float)((ulong)*(undefined8 *)((long)param_1 + 0xdc) >> 0x20);
    local_290 = (long ****)0x1;
    fVar15 = (float)*(undefined8 *)((long)param_1 + 0xdc);
    uStack_c8 = (float *****)0x1;
    local_238 = (float ******)((ulong)local_238 & 0xffffffff00000000);
    *pfVar13 = fVar18;
    local_230 = (undefined8 *)CONCAT44(-fVar18,-fVar15);
    local_24c = fVar17 + (float)local_120 * (local_108 * fVar18 + fStack_114 * fVar15);
    local_248 = local_104 * fVar18 + (float)local_110 * fVar15 + local_120._4_4_ * fVar17;
    fVar18 = fStack_100 * fVar18 + (float)((ulong)local_110 >> 0x20) * fVar15 + fStack_118 * fVar17;
    local_244 = -local_24c;
    local_258 = CONCAT44(-fVar18,-local_248);
    local_260 = (float *****)((ulong)local_260 & 0xffffffff00000000);
    local_228 = (undefined1 *)((ulong)(uint)fVar17 << 0x20);
    local_218 = 0;
    local_220 = (float ******)CONCAT44(-fVar17,fVar15);
    *pfVar14 = fVar18;
    local_250 = 0;
    local_240 = 0;
    local_2a8 = (float *****)&local_170;
    local_280 = (long ******)&local_238;
    ppppplStack_278 = (long *****)&local_260;
    local_f0 = (float *******)local_2b8;
    local_e0 = (float ******)&local_170;
    local_88 = &uStack_c0;
    FUN_00d097ec(&uStack_c0,&local_288,auStack_68);
    uStack_80 = 3;
    pppppfStack_98 = (float *****)local_f0;
    fVar17 = *(float *)((long ******)local_f0 + 3);
    fVar18 = *(float *)((long)local_f0 + 0xc);
    fVar15 = *(float *)local_f0;
    local_2f8 = (long *******)
                CONCAT44(local_2f8._4_4_,
                         fVar15 + (float)uStack_c0 *
                                  (fVar18 + uStack_c0._4_4_ * fVar17 * (float)uStack_b8));
    local_2f0 = (float *****)
                CONCAT44(fVar15 + uStack_b8._4_4_ * (fVar18 + fStack_b0 * fVar17 * local_ac),
                         (undefined4)local_2f0);
    local_2e0 = CONCAT44(local_2e0._4_4_,
                         fVar15 + (float)uStack_a8 *
                                  (fVar18 + uStack_a8._4_4_ * fVar17 * pfStack_a0._0_4_));
    local_88 = &uStack_c0;
    FUN_0149aae4(&local_f0,&local_198,&local_300);
    pppppfVar7 = *param_4;
    pppppfVar9 = param_4[2];
    puVar1 = (undefined8 *)((long)pppppfVar7 + (long)pppppfVar9 * 4);
    uVar19 = puVar1[1];
    uVar16 = *puVar1;
    ppppfVar23 = (pppppfVar7 + (long)pppppfVar9)[1];
    ppppfVar21 = pppppfVar7[(long)pppppfVar9];
    local_210 = (float ****)
                CONCAT44((float)((ulong)local_210 >> 0x20) +
                         (float)((ulong)*pppppfVar7 >> 0x20) * (float)local_f0 +
                         (float)((ulong)uVar16 >> 0x20) * local_f0._4_4_ +
                         (float)((ulong)ppppfVar21 >> 0x20) * (float)uStack_e8,
                         SUB84(local_210,0) +
                         SUB84(*pppppfVar7,0) * (float)local_f0 + (float)uVar16 * local_f0._4_4_ +
                         SUB84(ppppfVar21,0) * (float)uStack_e8);
    ppppfStack_208 =
         (float ****)
         CONCAT44((float)((ulong)ppppfStack_208 >> 0x20) +
                  (float)((ulong)pppppfVar7[1] >> 0x20) * (float)local_f0 +
                  (float)((ulong)uVar19 >> 0x20) * local_f0._4_4_ +
                  (float)((ulong)ppppfVar23 >> 0x20) * (float)uStack_e8,
                  SUB84(ppppfStack_208,0) +
                  SUB84(pppppfVar7[1],0) * (float)local_f0 + (float)uVar19 * local_f0._4_4_ +
                  SUB84(ppppfVar23,0) * (float)uStack_e8);
    pppppfVar11 = pppppfVar7 + 2;
    puVar1 = (undefined8 *)((long)pppppfVar11 + (long)pppppfVar9 * 4);
    uVar19 = puVar1[1];
    uVar16 = *puVar1;
    ppppfVar23 = (pppppfVar11 + (long)pppppfVar9)[1];
    ppppfVar21 = pppppfVar11[(long)pppppfVar9];
    local_200 = (undefined8 *)
                CONCAT44((float)((ulong)local_200 >> 0x20) +
                         (float)((ulong)*pppppfVar11 >> 0x20) * (float)local_f0 +
                         (float)((ulong)uVar16 >> 0x20) * local_f0._4_4_ +
                         (float)((ulong)ppppfVar21 >> 0x20) * (float)uStack_e8,
                         SUB84(local_200,0) +
                         SUB84(*pppppfVar11,0) * (float)local_f0 + (float)uVar16 * local_f0._4_4_ +
                         SUB84(ppppfVar21,0) * (float)uStack_e8);
    uStack_1f8 = CONCAT44((float)((ulong)uStack_1f8 >> 0x20) +
                          (float)((ulong)pppppfVar7[3] >> 0x20) * (float)local_f0 +
                          (float)((ulong)uVar19 >> 0x20) * local_f0._4_4_ +
                          (float)((ulong)ppppfVar23 >> 0x20) * (float)uStack_e8,
                          (float)uStack_1f8 +
                          SUB84(pppppfVar7[3],0) * (float)local_f0 + (float)uVar19 * local_f0._4_4_
                          + SUB84(ppppfVar23,0) * (float)uStack_e8);
    pppppfVar12 = pppppfVar7 + 4;
    local_1f0 = local_1f0 +
                *(float *)pppppfVar12 +
                (float)local_f0 *
                (*(float *)((long)pppppfVar12 + (long)pppppfVar9 * 4) +
                local_f0._4_4_ * *(float *)(pppppfVar12 + (long)pppppfVar9) * (float)uStack_e8);
    puVar1 = (undefined8 *)((long)pppppfVar7 + (long)pppppfVar9 * 4);
    uVar19 = puVar1[1];
    uVar16 = *puVar1;
    ppppfVar23 = (pppppfVar7 + (long)pppppfVar9)[1];
    ppppfVar21 = pppppfVar7[(long)pppppfVar9];
    local_1ec = CONCAT44((float)((ulong)local_1ec >> 0x20) +
                         (float)((ulong)*pppppfVar7 >> 0x20) * uStack_e8._4_4_ +
                         (float)((ulong)uVar16 >> 0x20) * (float)local_e0 +
                         (float)((ulong)ppppfVar21 >> 0x20) * local_e0._4_4_,
                         (float)local_1ec +
                         SUB84(*pppppfVar7,0) * uStack_e8._4_4_ + (float)uVar16 * (float)local_e0 +
                         SUB84(ppppfVar21,0) * local_e0._4_4_);
    uStack_1e4 = CONCAT44((float)((ulong)uStack_1e4 >> 0x20) +
                          (float)((ulong)pppppfVar7[1] >> 0x20) * uStack_e8._4_4_ +
                          (float)((ulong)uVar19 >> 0x20) * (float)local_e0 +
                          (float)((ulong)ppppfVar23 >> 0x20) * local_e0._4_4_,
                          (float)uStack_1e4 +
                          SUB84(pppppfVar7[1],0) * uStack_e8._4_4_ + (float)uVar19 * (float)local_e0
                          + SUB84(ppppfVar23,0) * local_e0._4_4_);
    puVar1 = (undefined8 *)((long)pppppfVar11 + (long)pppppfVar9 * 4);
    uVar19 = puVar1[1];
    uVar16 = *puVar1;
    ppppfVar23 = (pppppfVar11 + (long)pppppfVar9)[1];
    ppppfVar21 = pppppfVar11[(long)pppppfVar9];
    local_1dc = CONCAT44((float)((ulong)local_1dc >> 0x20) +
                         (float)((ulong)*pppppfVar11 >> 0x20) * uStack_e8._4_4_ +
                         (float)((ulong)uVar16 >> 0x20) * (float)local_e0 +
                         (float)((ulong)ppppfVar21 >> 0x20) * local_e0._4_4_,
                         (float)local_1dc +
                         SUB84(*pppppfVar11,0) * uStack_e8._4_4_ + (float)uVar16 * (float)local_e0 +
                         SUB84(ppppfVar21,0) * local_e0._4_4_);
    uStack_1d4 = CONCAT44((float)((ulong)uStack_1d4 >> 0x20) +
                          (float)((ulong)pppppfVar7[3] >> 0x20) * uStack_e8._4_4_ +
                          (float)((ulong)uVar19 >> 0x20) * (float)local_e0 +
                          (float)((ulong)ppppfVar23 >> 0x20) * local_e0._4_4_,
                          (float)uStack_1d4 +
                          SUB84(pppppfVar7[3],0) * uStack_e8._4_4_ + (float)uVar19 * (float)local_e0
                          + SUB84(ppppfVar23,0) * local_e0._4_4_);
    local_1cc = local_1cc +
                *(float *)pppppfVar12 +
                uStack_e8._4_4_ *
                (*(float *)((long)pppppfVar12 + (long)pppppfVar9 * 4) +
                (float)local_e0 * *(float *)(pppppfVar12 + (long)pppppfVar9) * local_e0._4_4_);
    puVar1 = (undefined8 *)((long)pppppfVar7 + (long)pppppfVar9 * 4);
    uVar19 = puVar1[1];
    uVar16 = *puVar1;
    ppppfVar23 = (pppppfVar7 + (long)pppppfVar9)[1];
    ppppfVar21 = pppppfVar7[(long)pppppfVar9];
    local_1c8 = CONCAT44((float)((ulong)local_1c8 >> 0x20) +
                         (float)((ulong)*pppppfVar7 >> 0x20) * (float)uStack_d8 +
                         (float)((ulong)uVar16 >> 0x20) * uStack_d8._4_4_ +
                         (float)((ulong)ppppfVar21 >> 0x20) * (float)uStack_d0,
                         (float)local_1c8 +
                         SUB84(*pppppfVar7,0) * (float)uStack_d8 + (float)uVar16 * uStack_d8._4_4_ +
                         SUB84(ppppfVar21,0) * (float)uStack_d0);
    uStack_1c0 = CONCAT44((float)((ulong)uStack_1c0 >> 0x20) +
                          (float)((ulong)pppppfVar7[1] >> 0x20) * (float)uStack_d8 +
                          (float)((ulong)uVar19 >> 0x20) * uStack_d8._4_4_ +
                          (float)((ulong)ppppfVar23 >> 0x20) * (float)uStack_d0,
                          (float)uStack_1c0 +
                          SUB84(pppppfVar7[1],0) * (float)uStack_d8 +
                          (float)uVar19 * uStack_d8._4_4_ + SUB84(ppppfVar23,0) * (float)uStack_d0);
    puVar1 = (undefined8 *)((long)pppppfVar11 + (long)pppppfVar9 * 4);
    uVar19 = puVar1[1];
    uVar16 = *puVar1;
    ppppfVar23 = (pppppfVar11 + (long)pppppfVar9)[1];
    ppppfVar21 = pppppfVar11[(long)pppppfVar9];
    local_1b8 = CONCAT44((float)((ulong)local_1b8 >> 0x20) +
                         (float)((ulong)*pppppfVar11 >> 0x20) * (float)uStack_d8 +
                         (float)((ulong)uVar16 >> 0x20) * uStack_d8._4_4_ +
                         (float)((ulong)ppppfVar21 >> 0x20) * (float)uStack_d0,
                         (float)local_1b8 +
                         SUB84(*pppppfVar11,0) * (float)uStack_d8 + (float)uVar16 * uStack_d8._4_4_
                         + SUB84(ppppfVar21,0) * (float)uStack_d0);
    uStack_1b0 = CONCAT44((float)((ulong)uStack_1b0 >> 0x20) +
                          (float)((ulong)pppppfVar7[3] >> 0x20) * (float)uStack_d8 +
                          (float)((ulong)uVar19 >> 0x20) * uStack_d8._4_4_ +
                          (float)((ulong)ppppfVar23 >> 0x20) * (float)uStack_d0,
                          (float)uStack_1b0 +
                          SUB84(pppppfVar7[3],0) * (float)uStack_d8 +
                          (float)uVar19 * uStack_d8._4_4_ + SUB84(ppppfVar23,0) * (float)uStack_d0);
    pppppfVar7 = *param_4 + 4;
    local_1a8 = local_1a8 +
                *(float *)pppppfVar7 +
                (float)uStack_d8 *
                (*(float *)((long)pppppfVar7 + (long)param_4[2] * 4) +
                uStack_d8._4_4_ * *(float *)(pppppfVar7 + (long)param_4[2]) * (float)uStack_d0);
  }
  if (*(char *)((long)param_1 + 0x331) != '\0') {
    pfVar13 = (float *)((long)param_2 + (long)*(int *)((long)param_1 + 0x33c) * 0x24);
    *(ulong *)(pfVar13 + 2) =
         CONCAT44(-(float)((ulong)ppppfStack_208 >> 0x20),-SUB84(ppppfStack_208,0));
    *(ulong *)pfVar13 = CONCAT44(-(float)((ulong)local_210 >> 0x20),-SUB84(local_210,0));
    pfVar13[8] = -local_1f0;
    *(ulong *)(pfVar13 + 0xb) = CONCAT44(-(float)((ulong)uStack_1e4 >> 0x20),-(float)uStack_1e4);
    *(ulong *)(pfVar13 + 9) = CONCAT44(-(float)((ulong)local_1ec >> 0x20),-(float)local_1ec);
    *(ulong *)(pfVar13 + 0xf) = CONCAT44(-(float)((ulong)uStack_1d4 >> 0x20),-(float)uStack_1d4);
    *(ulong *)(pfVar13 + 0xd) = CONCAT44(-(float)((ulong)local_1dc >> 0x20),-(float)local_1dc);
    pfVar13[0x11] = -local_1cc;
    *(ulong *)(pfVar13 + 0x14) = CONCAT44(-(float)((ulong)uStack_1c0 >> 0x20),-(float)uStack_1c0);
    *(ulong *)(pfVar13 + 0x12) = CONCAT44(-(float)((ulong)local_1c8 >> 0x20),-(float)local_1c8);
    *(ulong *)(pfVar13 + 0x18) = CONCAT44(-(float)((ulong)uStack_1b0 >> 0x20),-(float)uStack_1b0);
    *(ulong *)(pfVar13 + 0x16) = CONCAT44(-(float)((ulong)local_1b8 >> 0x20),-(float)local_1b8);
    *(ulong *)(pfVar13 + 6) = CONCAT44(-(float)((ulong)uStack_1f8 >> 0x20),-(float)uStack_1f8);
    *(ulong *)(pfVar13 + 4) = CONCAT44(-(float)((ulong)local_200 >> 0x20),-SUB84(local_200,0));
    pfVar13[0x1a] = -local_1a8;
  }
  if (*(char *)(param_1 + 0x66) != '\0') {
    pfVar13 = (float *)((long)param_2 + (long)*(int *)(param_1 + 0x68) * 0x24);
    pfVar13[0] = 0.0;
    pfVar13[1] = 0.0;
    pfVar13[2] = 0.0;
    pfVar13[9] = 0.0;
    pfVar13[10] = 0.0;
    pfVar13[0xb] = 0.0;
    pfVar13[0x12] = 0.0;
    pfVar13[0x13] = 0.0;
    pfVar13[0x14] = 0.0;
    pppppfVar7 = *param_4;
    pppppfVar9 = param_4[2];
    puVar6 = (undefined8 *)((long)pppppfVar7 + 0xc);
    uVar16 = *puVar6;
    *(ulong *)(pfVar13 + 5) =
         CONCAT44(-(float)((ulong)*(undefined8 *)((long)pppppfVar7 + 0x14) >> 0x20),
                  -(float)*(undefined8 *)((long)pppppfVar7 + 0x14));
    *(ulong *)(pfVar13 + 3) = CONCAT44(-(float)((ulong)uVar16 >> 0x20),-(float)uVar16);
    puVar1 = (undefined8 *)((long)puVar6 + (long)pppppfVar9 * 4);
    pfVar13[7] = -*(float *)((long)pppppfVar7 + 0x1c);
    puVar6 = puVar6 + (long)pppppfVar9;
    pfVar13[8] = -*(float *)(pppppfVar7 + 4);
    uVar16 = *puVar1;
    *(ulong *)(pfVar13 + 0xe) = CONCAT44(-(float)((ulong)puVar1[1] >> 0x20),-(float)puVar1[1]);
    *(ulong *)(pfVar13 + 0xc) = CONCAT44(-(float)((ulong)uVar16 >> 0x20),-(float)uVar16);
    pfVar13[0x10] = -*(float *)(puVar1 + 2);
    pfVar13[0x11] = -*(float *)((long)puVar1 + 0x14);
    uVar16 = *puVar6;
    *(ulong *)(pfVar13 + 0x17) = CONCAT44(-(float)((ulong)puVar6[1] >> 0x20),-(float)puVar6[1]);
    *(ulong *)(pfVar13 + 0x15) = CONCAT44(-(float)((ulong)uVar16 >> 0x20),-(float)uVar16);
    pfVar13[0x19] = -*(float *)(puVar6 + 2);
    pfVar13[0x1a] = -*(float *)((long)puVar6 + 0x14);
  }
  if (*(char *)((long)param_1 + 0x333) != '\0') {
    fVar17 = param_6[2];
    local_300 = *(float ******)param_6;
    pfVar13 = (float *)((long)param_2 + (long)*(int *)((long)param_1 + 0x344) * 0x24);
    fVar15 = (float)*(undefined8 *)((long)param_1 + 0x9c);
    fVar18 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x9c) >> 0x20);
    if ((((bool)((~(fVar18 == 0.0) | ~(fVar15 == 0.0)) & 1)) ||
        (*(float *)((long)param_1 + 0xa4) != 0.0)) ||
       ((*(float *)(param_1 + 0x15) != 0.0 ||
        ((*(float *)((long)param_1 + 0xac) != 0.0 || (*(float *)(param_1 + 0x16) != 0.0)))))) {
      fVar24 = param_6[2];
      fVar20 = (float)*(long *)param_6;
      fVar22 = (float)((ulong)*(long *)param_6 >> 0x20);
      local_300 = (float *****)
                  CONCAT44((float)((ulong)local_300 >> 0x20) +
                           fVar22 * fVar22 * (float)((ulong)param_1[0x15] >> 0x20) * fVar22 +
                           fVar18 * fVar22 * fVar22,
                           SUB84(local_300,0) +
                           fVar20 * fVar20 * (float)param_1[0x15] * fVar20 +
                           fVar15 * fVar20 * fVar20);
      fVar17 = fVar17 + fVar24 * fVar24 +
                        *(float *)((long)param_1 + 0xa4) *
                        fVar24 * fVar24 * *(float *)(param_1 + 0x16) * fVar24;
    }
    local_2f8 = (long *******)CONCAT44(local_2f8._4_4_,fVar17);
    puStack_2b0 = (undefined8 *)((long)param_1 + 0x54);
    local_f0 = (float *******)&local_300;
    local_2b8 = (long ******)&local_210;
    uStack_e8 = &local_e0;
    FUN_0149cd08(uStack_e8,&local_2b8,&local_238);
    uVar16 = *uStack_e8;
    fVar17 = *(float *)local_f0;
    pfVar14 = (float *)((long)local_f0 + 4);
    *(ulong *)(pfVar13 + 2) =
         CONCAT44((float)((ulong)uStack_e8[1] >> 0x20) * fVar17,(float)uStack_e8[1] * fVar17);
    *(ulong *)pfVar13 = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17,(float)uVar16 * fVar17);
    uVar16 = uStack_e8[2];
    fVar17 = *(float *)local_f0;
    *(ulong *)(pfVar13 + 6) =
         CONCAT44((float)((ulong)uStack_e8[3] >> 0x20) * fVar17,(float)uStack_e8[3] * fVar17);
    *(ulong *)(pfVar13 + 4) =
         CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17,(float)uVar16 * fVar17);
    pfVar13[8] = *(float *)(uStack_e8 + 4) * *(float *)local_f0;
    uVar16 = *(undefined8 *)((long)uStack_e8 + 0x24);
    fVar17 = *pfVar14;
    *(ulong *)(pfVar13 + 0xb) =
         CONCAT44((float)((ulong)*(undefined8 *)((long)uStack_e8 + 0x2c) >> 0x20) * fVar17,
                  (float)*(undefined8 *)((long)uStack_e8 + 0x2c) * fVar17);
    *(ulong *)(pfVar13 + 9) =
         CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17,(float)uVar16 * fVar17);
    uVar16 = *(undefined8 *)((long)uStack_e8 + 0x34);
    fVar17 = *pfVar14;
    *(ulong *)(pfVar13 + 0xf) =
         CONCAT44((float)((ulong)*(undefined8 *)((long)uStack_e8 + 0x3c) >> 0x20) * fVar17,
                  (float)*(undefined8 *)((long)uStack_e8 + 0x3c) * fVar17);
    *(ulong *)(pfVar13 + 0xd) =
         CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17,(float)uVar16 * fVar17);
    pfVar13[0x11] = *(float *)((long)uStack_e8 + 0x44) * *pfVar14;
    uVar16 = uStack_e8[9];
    fVar17 = *(float *)((long)local_f0 + 8);
    *(ulong *)(pfVar13 + 0x14) =
         CONCAT44((float)((ulong)uStack_e8[10] >> 0x20) * fVar17,(float)uStack_e8[10] * fVar17);
    *(ulong *)(pfVar13 + 0x12) =
         CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17,(float)uVar16 * fVar17);
    uVar16 = uStack_e8[0xb];
    fVar17 = *(float *)((long)local_f0 + 8);
    *(ulong *)(pfVar13 + 0x18) =
         CONCAT44((float)((ulong)uStack_e8[0xc] >> 0x20) * fVar17,(float)uStack_e8[0xc] * fVar17);
    *(ulong *)(pfVar13 + 0x16) =
         CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17,(float)uVar16 * fVar17);
    pfVar13[0x1a] = *(float *)(uStack_e8 + 0xd) * *(float *)((long)local_f0 + 8);
  }
  if (*(char *)((long)param_1 + 0x332) != '\0') {
    fVar17 = param_5[2];
    local_300 = *(float ******)param_5;
    pfVar13 = (float *)((long)param_2 + (long)*(int *)(param_1 + 0x69) * 0x24);
    fVar15 = (float)*(undefined8 *)((long)param_1 + 0xb4);
    fVar18 = (float)((ulong)*(undefined8 *)((long)param_1 + 0xb4) >> 0x20);
    if (((((bool)((~(fVar18 == 0.0) | ~(fVar15 == 0.0)) & 1)) ||
         (*(float *)((long)param_1 + 0xbc) != 0.0)) || (*(float *)(param_1 + 0x18) != 0.0)) ||
       ((*(float *)((long)param_1 + 0xc4) != 0.0 || (*(float *)(param_1 + 0x19) != 0.0)))) {
      fVar24 = param_5[2];
      fVar20 = (float)*(long *)param_5;
      fVar22 = (float)((ulong)*(long *)param_5 >> 0x20);
      local_300 = (float *****)
                  CONCAT44((float)((ulong)local_300 >> 0x20) +
                           fVar22 * fVar22 * (float)((ulong)param_1[0x18] >> 0x20) * fVar22 +
                           fVar18 * fVar22 * fVar22,
                           SUB84(local_300,0) +
                           fVar20 * fVar20 * (float)param_1[0x18] * fVar20 +
                           fVar15 * fVar20 * fVar20);
      fVar17 = fVar17 + fVar24 * fVar24 +
                        *(float *)((long)param_1 + 0xbc) *
                        fVar24 * fVar24 * *(float *)(param_1 + 0x19) * fVar24;
    }
    local_2f8 = (long *******)CONCAT44(local_2f8._4_4_,fVar17);
    pfVar13[2] = 0.0;
    pfVar13[0xb] = 0.0;
    pfVar13[0x14] = 0.0;
    pfVar13[0] = 0.0;
    pfVar13[1] = 0.0;
    pfVar13[9] = 0.0;
    pfVar13[10] = 0.0;
    pfVar13[0x12] = 0.0;
    pfVar13[0x13] = 0.0;
    uStack_e8 = &local_e0;
    local_290 = (long ****)param_4[2];
    local_f0 = (float *******)&local_300;
    local_288 = (float *)(param_1 + 6);
    local_2b8 = (long ******)((long)*param_4 + 0xc);
    pppppfStack_298 = (float *****)_UNK_00414db8;
    local_2a0 = (long *****)_DAT_00414db0;
    local_2a8 = (float *****)param_4;
    FUN_0149cf30(uStack_e8,&local_2b8,&local_238);
    uVar16 = *uStack_e8;
    fVar17 = *(float *)local_f0;
    pfVar14 = (float *)((long)local_f0 + 4);
    *(ulong *)(pfVar13 + 5) =
         CONCAT44((float)((ulong)uStack_e8[1] >> 0x20) * fVar17,(float)uStack_e8[1] * fVar17);
    *(ulong *)(pfVar13 + 3) =
         CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17,(float)uVar16 * fVar17);
    pfVar13[7] = *(float *)(uStack_e8 + 2) * *(float *)local_f0;
    pfVar13[8] = *(float *)((long)uStack_e8 + 0x14) * *(float *)local_f0;
    uVar16 = uStack_e8[3];
    fVar17 = *pfVar14;
    *(ulong *)(pfVar13 + 0xe) =
         CONCAT44((float)((ulong)uStack_e8[4] >> 0x20) * fVar17,(float)uStack_e8[4] * fVar17);
    *(ulong *)(pfVar13 + 0xc) =
         CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17,(float)uVar16 * fVar17);
    pfVar13[0x10] = *(float *)(uStack_e8 + 5) * *pfVar14;
    pfVar13[0x11] = *(float *)((long)uStack_e8 + 0x2c) * *pfVar14;
    uVar16 = uStack_e8[6];
    fVar17 = *(float *)((long)local_f0 + 8);
    *(ulong *)(pfVar13 + 0x17) =
         CONCAT44((float)((ulong)uStack_e8[7] >> 0x20) * fVar17,(float)uStack_e8[7] * fVar17);
    *(ulong *)(pfVar13 + 0x15) =
         CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar17,(float)uVar16 * fVar17);
    pfVar13[0x19] = *(float *)(uStack_e8 + 8) * *(float *)((long)local_f0 + 8);
    pfVar13[0x1a] = *(float *)((long)uStack_e8 + 0x44) * *(float *)((long)local_f0 + 8);
  }
  if (*(char *)((long)param_1 + 0x334) != '\0') {
    fVar20 = param_5[2];
    fVar15 = *param_5;
    fVar25 = param_5[1];
    fVar38 = *(float *)((long)param_1 + 0x74);
    fVar17 = *(float *)((long)param_1 + 100);
    fVar22 = *(float *)(param_1 + 0xd);
    fVar27 = *(float *)((long)param_1 + 0x6c);
    fVar26 = *(float *)(param_1 + 0xe);
    fVar18 = *(float *)((long)param_1 + 0x54);
    fVar29 = *(float *)(param_1 + 0xb);
    fVar34 = *(float *)((long)param_1 + 0x5c);
    fVar24 = *(float *)(param_1 + 0xc);
    fVar42 = fVar26 * fVar24 - fVar17 * fVar27;
    fVar49 = fVar22 * fVar27 - fVar38 * fVar24;
    fVar50 = fVar17 * fVar38 - fVar26 * fVar22;
    fVar41 = *(float *)(param_1 + 0xf) +
             fVar15 * (*(float *)((long)param_1 + 0x84) +
                      fVar25 * *(float *)(param_1 + 0x12) * fVar20) + *param_8 +
             *(float *)((long)param_1 + 0x24);
    fVar43 = (float)*(undefined8 *)((long)param_1 + 0x94) * fVar20 + (float)param_1[0x11] * fVar25 +
             (float)*(undefined8 *)((long)param_1 + 0x7c) * fVar15 +
             (float)*(undefined8 *)(param_8 + 1) + (float)param_1[5];
    fVar44 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x94) >> 0x20) * fVar20 +
             (float)((ulong)param_1[0x11] >> 0x20) * fVar25 +
             (float)((ulong)*(undefined8 *)((long)param_1 + 0x7c) >> 0x20) * fVar15 +
             (float)((ulong)*(undefined8 *)(param_8 + 1) >> 0x20) +
             (float)((ulong)param_1[5] >> 0x20);
    fVar20 = 1.0 / (fVar50 + fVar18 * (fVar29 + fVar49 * fVar42 * fVar34));
    fVar46 = fVar20 * -fVar50;
    fVar15 = -fVar20;
    fVar50 = fVar43 + fVar24 * (-1.0 / fVar18) * fVar41;
    fVar37 = fVar44 + *(float *)((long)param_1 + 0x6c) * (-1.0 / fVar18) * fVar41;
    fVar25 = (fVar26 * fVar34 - fVar38 * fVar29) * fVar15;
    fVar45 = (fVar22 * fVar29 - fVar17 * fVar34) * fVar15;
    auVar47._4_4_ = fVar50;
    auVar47._0_4_ = fVar50;
    auVar47._8_4_ = fVar50;
    auVar47._12_4_ = fVar50;
    auVar48._4_4_ = fVar37;
    auVar48._0_4_ = fVar50;
    auVar48._8_8_ = 0;
    auVar48 = NEON_ext(auVar47,auVar48,8,1);
    local_f0 = (float *******)CONCAT44(fVar25 * auVar48._4_4_,fVar46 * auVar48._0_4_);
    uStack_e8 = (undefined8 *)CONCAT44(fVar46 * auVar48._12_4_,fVar45 * auVar48._8_4_);
    local_e0 = (float ******)CONCAT44(fVar45 * fVar37,fVar25 * fVar37);
    fVar50 = fVar20 * -fVar49;
    fVar25 = (fVar38 * fVar18 - fVar27 * fVar34) * fVar15;
    fVar22 = (fVar24 * fVar34 - fVar22 * fVar18) * fVar15;
    fVar37 = fVar41 + (-1.0 / fVar17) * *(float *)(param_1 + 0xb) * fVar43;
    uStack_d8 = (float *)CONCAT44(fVar25 * fVar37,fVar50 * fVar37);
    fVar34 = fVar44 + (-1.0 / fVar17) * *(float *)(param_1 + 0xe) * fVar43;
    uStack_d0 = (long ******)CONCAT44(fVar50 * fVar34,fVar22 * fVar37);
    uStack_c8 = (float *****)CONCAT44(fVar22 * fVar34,fVar25 * fVar34);
    fVar20 = fVar20 * -fVar42;
    fStack_b0 = (fVar27 * fVar29 - fVar26 * fVar18) * fVar15;
    fVar15 = (fVar17 * fVar18 - fVar24 * fVar29) * fVar15;
    fVar41 = fVar41 + (-1.0 / fVar38) * *(float *)((long)param_1 + 0x5c) * fVar44;
    uStack_c0 = (float *)CONCAT44(fStack_b0 * fVar41,fVar20 * fVar41);
    local_300 = &local_210;
    local_2f8 = (long *******)&local_f0;
    fVar43 = fVar43 + (-1.0 / fVar38) * *(float *)(param_1 + 0xd) * fVar44;
    fStack_b0 = fStack_b0 * fVar43;
    local_ac = fVar15 * fVar43;
    uStack_b8 = CONCAT44(fVar20 * fVar43,fVar15 * fVar41);
    pppppfStack_298 = (float *****)(long)*(int *)((long)param_1 + 0x34c);
    local_290 = (long ****)0x9;
    local_238 = &local_260;
    local_2e0 = 3;
    local_230 = &local_300;
    local_228 = auStack_68;
    local_2b8 = (long ******)((long)param_2 + (long)pppppfStack_298 * 0x24);
    local_220 = (float ******)&local_2b8;
    local_2a0 = (long *****)0x0;
    local_2f0 = local_300;
    local_2e8 = local_2f8;
    local_2a8 = (float *****)param_2;
    local_260 = (float *****)local_2b8;
    FUN_0149d178(&local_238);
  }
  if (*(char *)((long)param_1 + 0x335) != '\0') {
    fVar24 = *(float *)((long)param_1 + 0x4c);
    fVar27 = *(float *)(param_1 + 10);
    fVar29 = *(float *)(param_1 + 8);
    fVar50 = *(float *)((long)param_1 + 0x44);
    fVar37 = *(float *)(param_1 + 9);
    fVar42 = *(float *)(param_1 + 7);
    fVar41 = *(float *)((long)param_1 + 0x3c);
    fVar22 = *(float *)(param_1 + 6);
    fVar38 = *(float *)((long)param_1 + 0x34);
    fVar17 = param_7[1] + *(float *)((long)param_1 + 0x1c);
    fVar25 = fVar29 * fVar27 - fVar24 * fVar50;
    fVar15 = fVar27 * fVar22 - fVar37 * fVar42;
    fVar18 = fVar50 * fVar37 - fVar27 * fVar41;
    local_288 = (float *)(long)*(int *)(param_1 + 0x6a);
    fVar20 = fVar41 * fVar42 - fVar50 * fVar22;
    fVar22 = 1.0 / (fVar25 + fVar22 * (fVar38 + fVar18 * (fVar24 * fVar41 - fVar29 * fVar37) *
                                                         fVar42));
    fVar34 = fVar22 * -fVar25;
    fVar26 = -(fVar15 * fVar22);
    fVar43 = (fVar24 * fVar42 - fVar27 * fVar38) * -fVar22;
    fVar25 = (fVar50 * fVar38 - fVar29 * fVar42) * -fVar22;
    fVar24 = fVar24 * fVar26;
    fVar29 = *param_7 + *(float *)(param_1 + 3) + fVar41 * fVar34 * fVar17;
    fVar50 = *param_7 + *(float *)(param_1 + 3) +
             fVar37 * fVar34 * (param_7[2] + *(float *)(param_1 + 4));
    fVar17 = fVar17 + fVar24 * (param_7[2] + *(float *)(param_1 + 4));
    local_2a8 = (float *****)((long)param_2 + (long)local_288 * 0x24);
    fVar27 = fVar17 * -(fVar18 * fVar22);
    fVar26 = fVar17 * fVar26;
    fVar17 = fVar17 * -(fVar20 * fVar22);
    local_300 = (float *****)CONCAT44(fVar43 * fVar29,fVar34 * fVar29);
    local_2f8 = (long *******)CONCAT44(fVar34 * fVar50,fVar25 * fVar29);
    local_2f0 = (float *****)CONCAT44(fVar25 * fVar50,fVar43 * fVar50);
    local_2e8 = (undefined8 *)CONCAT44(fVar26,fVar27);
    if (!bVar3) {
      fVar24 = fVar24 + (*(float *)((long)param_1 + 0xcc) +
                        uStack_148._4_4_ *
                        (*(float *)(param_1 + 0x1a) +
                        local_138 * *(float *)((long)param_1 + 0xd4) * local_12c)) *
                        (*(float *)((long)param_1 + 0xcc) +
                        local_140 *
                        (*(float *)(param_1 + 0x1a) +
                        local_134 * *(float *)((long)param_1 + 0xd4) * local_128));
      fVar17 = fVar17 - fVar24 * fVar20 * fVar22;
      local_2e8 = (undefined8 *)
                  CONCAT44(fVar26 - fVar24 * fVar15 * fVar22,fVar27 - fVar24 * fVar18 * fVar22);
    }
    local_2e0 = CONCAT44(local_2e0._4_4_,fVar17);
    *(float *)((long)local_2a8 + 0) = 0.0;
    *(float *)((long)local_2a8 + 4) = 0.0;
    *(float *)((long)local_2a8 + 0x24) = 0.0;
    *(float *)((long)local_2a8 + 0x28) = 0.0;
    *(float *)((long)local_2a8 + 0x48) = 0.0;
    uStack_268 = _UNK_004166b8;
    local_270 = _DAT_004166b0;
    *(float *)((long)local_2a8 + 0x4c) = 0.0;
    *(float *)((long)local_2a8 + 8) = 0.0;
    *(float *)((long)local_2a8 + 0x2c) = 0.0;
    *(float *)((long)local_2a8 + 0x50) = 0.0;
    local_2b8 = (long ******)((long)local_2a8 + 0xc);
    uStack_c8 = param_4[2];
    local_290 = (long ****)0x0;
    local_238 = &local_260;
    local_230 = &local_f0;
    uStack_c0 = (float *)&local_300;
    local_228 = auStack_68;
    local_220 = (float ******)&local_2b8;
    local_f0 = (float *******)((long)*param_4 + 0xc);
    ppppplStack_278 = (long *****)_UNK_00413028;
    local_280 = (long ******)_DAT_00413020;
    uStack_d0 = _UNK_00414db8;
    uStack_d8 = _DAT_00414db0;
    pppppfStack_98 = (float *****)0x3;
    pppppfStack_298 = (float *****)param_2;
    local_260 = (float *****)local_2b8;
    local_e0 = param_4;
    uStack_b8 = (ulong)local_f0;
    uStack_a8 = uStack_c8;
    pfStack_a0 = uStack_c0;
    FUN_0149d4ec(&local_238);
  }
  if (*(char *)((long)param_1 + 0x336) != '\0') {
    fVar17 = -*param_5;
    pfVar13 = (float *)((long)param_2 + (long)*(int *)((long)param_1 + 0x354) * 0x24);
    fVar15 = SUB84(local_210,0);
    fVar18 = (float)((ulong)local_210 >> 0x20);
    fVar20 = SUB84(ppppfStack_208,0);
    fVar22 = (float)((ulong)ppppfStack_208 >> 0x20);
    fVar24 = SUB84(local_200,0);
    fVar25 = (float)((ulong)local_200 >> 0x20);
    fVar27 = (float)uStack_1f8;
    fVar26 = (float)((ulong)uStack_1f8 >> 0x20);
    *(ulong *)(pfVar13 + 2) = CONCAT44(fVar22 * fVar17,fVar20 * fVar17);
    *(ulong *)pfVar13 = CONCAT44(fVar18 * fVar17,fVar15 * fVar17);
    *(ulong *)(pfVar13 + 6) = CONCAT44(fVar26 * fVar17,fVar27 * fVar17);
    *(ulong *)(pfVar13 + 4) = CONCAT44(fVar25 * fVar17,fVar24 * fVar17);
    pfVar13[8] = local_1f0 * fVar17;
    fVar29 = (float)local_1ec;
    fVar34 = (float)((ulong)local_1ec >> 0x20);
    fVar50 = (float)uStack_1e4;
    fVar37 = (float)((ulong)uStack_1e4 >> 0x20);
    *(ulong *)(pfVar13 + 0xb) = CONCAT44(fVar37 * fVar17,fVar50 * fVar17);
    *(ulong *)(pfVar13 + 9) = CONCAT44(fVar34 * fVar17,fVar29 * fVar17);
    fVar38 = (float)local_1dc;
    fVar41 = (float)((ulong)local_1dc >> 0x20);
    fVar42 = (float)uStack_1d4;
    fVar43 = (float)((ulong)uStack_1d4 >> 0x20);
    *(ulong *)(pfVar13 + 0xf) = CONCAT44(fVar43 * fVar17,fVar42 * fVar17);
    *(ulong *)(pfVar13 + 0xd) = CONCAT44(fVar41 * fVar17,fVar38 * fVar17);
    pfVar13[0x11] = local_1cc * fVar17;
    fVar44 = (float)local_1c8;
    fVar45 = (float)((ulong)local_1c8 >> 0x20);
    fVar46 = (float)uStack_1c0;
    fVar49 = (float)((ulong)uStack_1c0 >> 0x20);
    *(ulong *)(pfVar13 + 0x14) = CONCAT44(fVar49 * fVar17,fVar46 * fVar17);
    *(ulong *)(pfVar13 + 0x12) = CONCAT44(fVar45 * fVar17,fVar44 * fVar17);
    fVar31 = (float)uStack_1b0;
    fVar32 = (float)((ulong)uStack_1b0 >> 0x20);
    fVar28 = (float)local_1b8;
    fVar30 = (float)((ulong)local_1b8 >> 0x20);
    *(ulong *)(pfVar13 + 0x18) = CONCAT44(fVar32 * fVar17,fVar31 * fVar17);
    *(ulong *)(pfVar13 + 0x16) = CONCAT44(fVar30 * fVar17,fVar28 * fVar17);
    pfVar13[0x1a] = local_1a8 * fVar17;
    fVar17 = -param_5[1];
    *(ulong *)(pfVar13 + 0x1d) = CONCAT44(fVar22 * fVar17,fVar20 * fVar17);
    *(ulong *)(pfVar13 + 0x1b) = CONCAT44(fVar18 * fVar17,fVar15 * fVar17);
    *(ulong *)(pfVar13 + 0x21) = CONCAT44(fVar26 * fVar17,fVar27 * fVar17);
    *(ulong *)(pfVar13 + 0x1f) = CONCAT44(fVar25 * fVar17,fVar24 * fVar17);
    pfVar13[0x23] = local_1f0 * fVar17;
    *(ulong *)(pfVar13 + 0x26) = CONCAT44(fVar37 * fVar17,fVar50 * fVar17);
    *(ulong *)(pfVar13 + 0x24) = CONCAT44(fVar34 * fVar17,fVar29 * fVar17);
    *(ulong *)(pfVar13 + 0x2a) = CONCAT44(fVar43 * fVar17,fVar42 * fVar17);
    *(ulong *)(pfVar13 + 0x28) = CONCAT44(fVar41 * fVar17,fVar38 * fVar17);
    pfVar13[0x2c] = local_1cc * fVar17;
    *(ulong *)(pfVar13 + 0x2f) = CONCAT44(fVar49 * fVar17,fVar46 * fVar17);
    *(ulong *)(pfVar13 + 0x2d) = CONCAT44(fVar45 * fVar17,fVar44 * fVar17);
    *(ulong *)(pfVar13 + 0x33) = CONCAT44(fVar32 * fVar17,fVar31 * fVar17);
    *(ulong *)(pfVar13 + 0x31) = CONCAT44(fVar30 * fVar17,fVar28 * fVar17);
    pfVar13[0x35] = local_1a8 * fVar17;
    fVar17 = -param_5[2];
    *(ulong *)(pfVar13 + 0x38) = CONCAT44(fVar22 * fVar17,fVar20 * fVar17);
    *(ulong *)(pfVar13 + 0x36) = CONCAT44(fVar18 * fVar17,fVar15 * fVar17);
    *(ulong *)(pfVar13 + 0x3c) = CONCAT44(fVar26 * fVar17,fVar27 * fVar17);
    *(ulong *)(pfVar13 + 0x3a) = CONCAT44(fVar25 * fVar17,fVar24 * fVar17);
    pfVar13[0x3e] = local_1f0 * fVar17;
    *(ulong *)(pfVar13 + 0x41) = CONCAT44(fVar37 * fVar17,fVar50 * fVar17);
    *(ulong *)(pfVar13 + 0x3f) = CONCAT44(fVar34 * fVar17,fVar29 * fVar17);
    *(ulong *)(pfVar13 + 0x45) = CONCAT44(fVar43 * fVar17,fVar42 * fVar17);
    *(ulong *)(pfVar13 + 0x43) = CONCAT44(fVar41 * fVar17,fVar38 * fVar17);
    pfVar13[0x47] = local_1cc * fVar17;
    *(ulong *)(pfVar13 + 0x4a) = CONCAT44(fVar49 * fVar17,fVar46 * fVar17);
    *(ulong *)(pfVar13 + 0x48) = CONCAT44(fVar45 * fVar17,fVar44 * fVar17);
    *(ulong *)(pfVar13 + 0x4e) = CONCAT44(fVar32 * fVar17,fVar31 * fVar17);
    *(ulong *)(pfVar13 + 0x4c) = CONCAT44(fVar30 * fVar17,fVar28 * fVar17);
    pfVar13[0x50] = local_1a8 * fVar17;
  }
  if (*(char *)((long)param_1 + 0x337) != '\0') {
    pfVar14 = (float *)(long)*(int *)(param_1 + 0x6b);
    uStack_c8 = param_4[2];
    local_2b8 = (long ******)&local_238;
    puStack_2b0 = &local_f0;
    uStack_c0 = &local_198;
    local_2a8 = (float *****)&local_260;
    pfVar13 = (float *)((long)param_2 + (long)pfVar14 * 0x24);
    local_f0 = (float *******)((long)*param_4 + 0xc);
    uStack_d0 = _UNK_00414db8;
    uStack_d8 = _DAT_00414db0;
    pppppfStack_98 = (float *****)0x3;
    local_2a0 = (long *****)&local_300;
    local_238 = (float ******)&local_300;
    local_e0 = param_4;
    uStack_b8 = (ulong)local_f0;
    uStack_a8 = uStack_c8;
    pfStack_a0 = uStack_c0;
    FUN_0149d6fc(&local_2b8);
    uStack_268 = _UNK_004166b8;
    local_270 = _DAT_004166b0;
    pfVar13[0] = 0.0;
    pfVar13[1] = 0.0;
    pfVar13[9] = 0.0;
    pfVar13[10] = 0.0;
    pfVar13[0x12] = 0.0;
    pfVar13[0x13] = 0.0;
    pfVar13[0x1b] = 0.0;
    pfVar13[0x1c] = 0.0;
    pfVar13[0x24] = 0.0;
    pfVar13[0x25] = 0.0;
    pfVar13[0x2d] = 0.0;
    uStack_d0 = (long ******)_UNK_0040ef18;
    uStack_d8 = (float *)_DAT_0040ef10;
    pfVar13[0x2e] = 0.0;
    local_f0 = (float *******)&local_2e8;
    local_2b8 = (long ******)(pfVar13 + 3);
    pfVar13[2] = 0.0;
    pfVar13[0xb] = 0.0;
    pfVar13[0x14] = 0.0;
    pfVar13[0x1d] = 0.0;
    pfVar13[0x26] = 0.0;
    pfVar13[0x2f] = 0.0;
    ppppppfVar5 = _UNK_00413028;
    pppppppfVar4 = _DAT_00413020;
    local_290 = (long ****)0x0;
    uStack_b8 = (ulong)&local_170 | 4;
    ppppplStack_278 = (long *****)_UNK_00413028;
    local_280 = (long ******)_DAT_00413020;
    uStack_c8 = (float *****)0x6;
    pppppfStack_98 = (float *****)_UNK_004114e8;
    pfStack_a0 = (float *)_DAT_004114e0;
    uStack_90 = 1;
    local_2a8 = (float *****)pfVar13;
    pppppfStack_298 = (float *****)param_2;
    local_288 = pfVar14;
    local_238 = (float ******)&local_2b8;
    local_e0 = (float ******)&local_300;
    uStack_a8 = (float *****)&local_170;
    local_88 = &uStack_148;
    FUN_0149cad8(&local_238,&local_f0);
    local_2b8 = (long ******)(pfVar13 + 0x1e);
    local_290 = (long ****)0x0;
    ppppplStack_278 = (long *****)ppppppfVar5;
    local_280 = (long ******)pppppppfVar4;
    local_f0 = (float *******)auStack_2d0;
    uStack_d0 = _UNK_00412ae8;
    uStack_d8 = _DAT_00412ae0;
    uStack_b8 = (ulong)&local_170 | 8;
    uStack_c8 = (float *****)&DAT_00000006;
    pppppfStack_98 = (float *****)_UNK_0040f3a8;
    pfStack_a0 = _DAT_0040f3a0;
    uStack_90 = 1;
    uStack_268 = _UNK_004115b8;
    local_270 = _DAT_004115b0;
    local_2a8 = (float *****)pfVar13;
    pppppfStack_298 = (float *****)param_2;
    local_288 = pfVar14;
    local_238 = (float ******)&local_2b8;
    local_e0 = (float ******)&local_300;
    uStack_a8 = (float *****)&local_170;
    local_88 = &uStack_148;
    FUN_0149cad8(&local_238,&local_f0);
  }
  if (*(char *)(param_1 + 0x67) != '\0') {
    local_f0 = &local_238;
    local_300 = &local_210;
    fVar17 = (float)*(long *)param_6;
    fVar15 = (float)((ulong)*(long *)param_6 >> 0x20);
    local_238 = (float ******)CONCAT44(fVar15 * fVar15,fVar17 * fVar17);
    pfVar14 = (float *)((long)param_2 + (long)*(int *)((long)param_1 + 0x35c) * 0x24);
    local_2f8 = &local_2b8;
    uStack_e8 = &local_e0;
    local_230 = (undefined8 *)CONCAT44(local_230._4_4_,param_6[2] * param_6[2]);
    fVar17 = (float)*param_1;
    fVar15 = (float)((ulong)*param_1 >> 0x20);
    local_2b8 = (long ******)
                CONCAT44(fVar15 * (float)((ulong)*(undefined8 *)((long)param_1 + 0x54) >> 0x20),
                         fVar17 * (float)*(undefined8 *)((long)param_1 + 0x54));
    fVar18 = *(float *)(param_1 + 1);
    puStack_2b0 = (undefined8 *)
                  CONCAT44(fVar17 * (float)((ulong)*(undefined8 *)((long)param_1 + 0x5c) >> 0x20),
                           fVar18 * (float)*(undefined8 *)((long)param_1 + 0x5c));
    local_2a8 = (float *****)
                CONCAT44(fVar18 * (float)((ulong)*(undefined8 *)((long)param_1 + 100) >> 0x20),
                         fVar15 * (float)*(undefined8 *)((long)param_1 + 100));
    local_2a0 = (long *****)
                CONCAT44(fVar15 * (float)((ulong)*(undefined8 *)((long)param_1 + 0x6c) >> 0x20),
                         fVar17 * (float)*(undefined8 *)((long)param_1 + 0x6c));
    pppppfStack_298 =
         (float *****)CONCAT44(pppppfStack_298._4_4_,fVar18 * *(float *)((long)param_1 + 0x74));
    FUN_0149cd08(uStack_e8,&local_300,&local_260);
    fVar17 = *(float *)local_f0;
    pfVar13 = (float *)((long)local_f0 + 4);
    fVar15 = (float)*uStack_e8 * fVar17;
    fVar18 = (float)((ulong)*uStack_e8 >> 0x20) * fVar17;
    fVar20 = (float)uStack_e8[1] * fVar17;
    fVar17 = (float)((ulong)uStack_e8[1] >> 0x20) * fVar17;
    *(ulong *)(pfVar14 + 2) = CONCAT44(fVar17,fVar20);
    *(ulong *)pfVar14 = CONCAT44(fVar18,fVar15);
    fVar27 = *(float *)local_f0;
    fVar22 = (float)uStack_e8[2] * fVar27;
    fVar24 = (float)((ulong)uStack_e8[2] >> 0x20) * fVar27;
    fVar25 = (float)uStack_e8[3] * fVar27;
    fVar27 = (float)((ulong)uStack_e8[3] >> 0x20) * fVar27;
    *(ulong *)(pfVar14 + 6) = CONCAT44(fVar27,fVar25);
    *(ulong *)(pfVar14 + 4) = CONCAT44(fVar24,fVar22);
    fVar26 = *(float *)(uStack_e8 + 4);
    fVar29 = *(float *)local_f0;
    pfVar14[8] = fVar26 * fVar29;
    fVar38 = *pfVar13;
    fVar34 = (float)*(undefined8 *)((long)uStack_e8 + 0x24) * fVar38;
    fVar50 = (float)((ulong)*(undefined8 *)((long)uStack_e8 + 0x24) >> 0x20) * fVar38;
    fVar37 = (float)*(undefined8 *)((long)uStack_e8 + 0x2c) * fVar38;
    fVar38 = (float)((ulong)*(undefined8 *)((long)uStack_e8 + 0x2c) >> 0x20) * fVar38;
    *(ulong *)(pfVar14 + 0xb) = CONCAT44(fVar38,fVar37);
    *(ulong *)(pfVar14 + 9) = CONCAT44(fVar50,fVar34);
    fVar44 = *pfVar13;
    fVar41 = (float)*(undefined8 *)((long)uStack_e8 + 0x34) * fVar44;
    fVar42 = (float)((ulong)*(undefined8 *)((long)uStack_e8 + 0x34) >> 0x20) * fVar44;
    fVar43 = (float)*(undefined8 *)((long)uStack_e8 + 0x3c) * fVar44;
    fVar44 = (float)((ulong)*(undefined8 *)((long)uStack_e8 + 0x3c) >> 0x20) * fVar44;
    *(ulong *)(pfVar14 + 0xf) = CONCAT44(fVar44,fVar43);
    *(ulong *)(pfVar14 + 0xd) = CONCAT44(fVar42,fVar41);
    fVar45 = *(float *)((long)uStack_e8 + 0x44) * *pfVar13;
    pfVar14[0x11] = fVar45;
    fVar30 = *(float *)(local_f0 + 1);
    fVar46 = (float)uStack_e8[9] * fVar30;
    fVar49 = (float)((ulong)uStack_e8[9] >> 0x20) * fVar30;
    fVar28 = (float)uStack_e8[10] * fVar30;
    fVar30 = (float)((ulong)uStack_e8[10] >> 0x20) * fVar30;
    *(ulong *)(pfVar14 + 0x14) = CONCAT44(fVar30,fVar28);
    *(ulong *)(pfVar14 + 0x12) = CONCAT44(fVar49,fVar46);
    fVar35 = *(float *)(local_f0 + 1);
    fVar31 = (float)uStack_e8[0xb] * fVar35;
    fVar32 = (float)((ulong)uStack_e8[0xb] >> 0x20) * fVar35;
    fVar33 = (float)uStack_e8[0xc] * fVar35;
    fVar35 = (float)((ulong)uStack_e8[0xc] >> 0x20) * fVar35;
    *(ulong *)(pfVar14 + 0x18) = CONCAT44(fVar35,fVar33);
    *(ulong *)(pfVar14 + 0x16) = CONCAT44(fVar32,fVar31);
    fVar36 = *(float *)(uStack_e8 + 0xd);
    fVar39 = *(float *)(local_f0 + 1);
    pfVar14[0x1a] = fVar36 * fVar39;
    fVar40 = (float)*(long *)param_6;
    *(ulong *)(pfVar14 + 0x1d) = CONCAT44(fVar17 * fVar40,fVar20 * fVar40);
    *(ulong *)(pfVar14 + 0x1b) = CONCAT44(fVar18 * fVar40,fVar15 * fVar40);
    fVar17 = (float)*(long *)param_6;
    *(ulong *)(pfVar14 + 0x21) = CONCAT44(fVar27 * fVar17,fVar25 * fVar17);
    *(ulong *)(pfVar14 + 0x1f) = CONCAT44(fVar24 * fVar17,fVar22 * fVar17);
    pfVar14[0x23] = fVar26 * fVar29 * *param_6;
    fVar17 = (float)*(undefined8 *)(param_6 + 1);
    *(ulong *)(pfVar14 + 0x26) = CONCAT44(fVar38 * fVar17,fVar37 * fVar17);
    *(ulong *)(pfVar14 + 0x24) = CONCAT44(fVar50 * fVar17,fVar34 * fVar17);
    fVar17 = (float)*(undefined8 *)(param_6 + 1);
    *(ulong *)(pfVar14 + 0x2a) = CONCAT44(fVar44 * fVar17,fVar43 * fVar17);
    *(ulong *)(pfVar14 + 0x28) = CONCAT44(fVar42 * fVar17,fVar41 * fVar17);
    pfVar14[0x2c] = fVar45 * param_6[1];
    fVar17 = (float)*(long *)(param_6 + 2);
    *(ulong *)(pfVar14 + 0x2f) = CONCAT44(fVar30 * fVar17,fVar28 * fVar17);
    *(ulong *)(pfVar14 + 0x2d) = CONCAT44(fVar49 * fVar17,fVar46 * fVar17);
    fVar17 = (float)*(long *)(param_6 + 2);
    *(ulong *)(pfVar14 + 0x33) = CONCAT44(fVar35 * fVar17,fVar33 * fVar17);
    *(ulong *)(pfVar14 + 0x31) = CONCAT44(fVar32 * fVar17,fVar31 * fVar17);
    pfVar14[0x35] = fVar36 * fVar39 * param_6[2];
  }
  if (*(char *)((long)param_1 + 0x339) != '\0') {
    fVar17 = (float)*(long *)param_5;
    fVar15 = (float)((ulong)*(long *)param_5 >> 0x20);
    local_238 = (float ******)CONCAT44(fVar15 * fVar15,fVar17 * fVar17);
    pfVar14 = (float *)((long)param_2 + (long)*(int *)(param_1 + 0x6c) * 0x24);
    local_230 = (undefined8 *)CONCAT44(local_230._4_4_,param_5[2] * param_5[2]);
    pfVar14[0] = 0.0;
    pfVar14[1] = 0.0;
    pfVar14[2] = 0.0;
    pfVar14[9] = 0.0;
    pfVar14[10] = 0.0;
    pfVar14[0xb] = 0.0;
    pfVar14[0x12] = 0.0;
    pfVar14[0x13] = 0.0;
    pfVar14[0x14] = 0.0;
    pfVar14[0x1b] = 0.0;
    pfVar14[0x1c] = 0.0;
    pfVar14[0x1d] = 0.0;
    pfVar14[0x24] = 0.0;
    pfVar14[0x25] = 0.0;
    pfVar14[0x26] = 0.0;
    pfVar14[0x2d] = 0.0;
    pfVar14[0x2e] = 0.0;
    pfVar14[0x2f] = 0.0;
    local_290 = (long ****)param_4[2];
    local_f0 = &local_238;
    fVar17 = (float)*(undefined8 *)((long)param_1 + 0xc);
    fVar15 = (float)((ulong)*(undefined8 *)((long)param_1 + 0xc) >> 0x20);
    local_300 = (float *****)
                CONCAT44(fVar15 * (float)((ulong)param_1[6] >> 0x20),fVar17 * (float)param_1[6]);
    fVar18 = *(float *)((long)param_1 + 0x14);
    local_288 = (float *)&local_300;
    uStack_e8 = &local_e0;
    local_2b8 = (long ******)((long)*param_4 + 0xc);
    local_2f8 = (long *******)
                CONCAT44(fVar17 * (float)((ulong)param_1[7] >> 0x20),fVar18 * (float)param_1[7]);
    local_2f0 = (float *****)
                CONCAT44(fVar18 * (float)((ulong)param_1[8] >> 0x20),fVar15 * (float)param_1[8]);
    local_2e8 = (undefined8 *)
                CONCAT44(fVar15 * (float)((ulong)param_1[9] >> 0x20),fVar17 * (float)param_1[9]);
    pppppfStack_298 = (float *****)_UNK_00414db8;
    local_2a0 = (long *****)_DAT_00414db0;
    local_2e0 = CONCAT44(local_2e0._4_4_,fVar18 * *(float *)(param_1 + 10));
    local_2a8 = (float *****)param_4;
    FUN_0149cf30(uStack_e8,&local_2b8,&local_260);
    fVar17 = *(float *)local_f0;
    pfVar13 = (float *)((long)local_f0 + 4);
    fVar15 = (float)*uStack_e8 * fVar17;
    fVar18 = (float)((ulong)*uStack_e8 >> 0x20) * fVar17;
    fVar20 = (float)uStack_e8[1] * fVar17;
    fVar17 = (float)((ulong)uStack_e8[1] >> 0x20) * fVar17;
    *(ulong *)(pfVar14 + 5) = CONCAT44(fVar17,fVar20);
    *(ulong *)(pfVar14 + 3) = CONCAT44(fVar18,fVar15);
    fVar22 = *(float *)(uStack_e8 + 2);
    fVar24 = *(float *)local_f0;
    pfVar14[7] = fVar22 * fVar24;
    fVar25 = *(float *)((long)uStack_e8 + 0x14) * *(float *)local_f0;
    pfVar14[8] = fVar25;
    fVar34 = *pfVar13;
    fVar27 = (float)uStack_e8[3] * fVar34;
    fVar26 = (float)((ulong)uStack_e8[3] >> 0x20) * fVar34;
    fVar29 = (float)uStack_e8[4] * fVar34;
    fVar34 = (float)((ulong)uStack_e8[4] >> 0x20) * fVar34;
    *(ulong *)(pfVar14 + 0xe) = CONCAT44(fVar34,fVar29);
    *(ulong *)(pfVar14 + 0xc) = CONCAT44(fVar26,fVar27);
    fVar50 = *(float *)(uStack_e8 + 5);
    fVar37 = *pfVar13;
    pfVar14[0x10] = fVar50 * fVar37;
    fVar38 = *(float *)((long)uStack_e8 + 0x2c) * *pfVar13;
    pfVar14[0x11] = fVar38;
    fVar44 = *(float *)(local_f0 + 1);
    fVar41 = (float)uStack_e8[6] * fVar44;
    fVar42 = (float)((ulong)uStack_e8[6] >> 0x20) * fVar44;
    fVar43 = (float)uStack_e8[7] * fVar44;
    fVar44 = (float)((ulong)uStack_e8[7] >> 0x20) * fVar44;
    *(ulong *)(pfVar14 + 0x17) = CONCAT44(fVar44,fVar43);
    *(ulong *)(pfVar14 + 0x15) = CONCAT44(fVar42,fVar41);
    fVar45 = *(float *)(uStack_e8 + 8);
    fVar46 = *(float *)(local_f0 + 1);
    pfVar14[0x19] = fVar45 * fVar46;
    fVar49 = *(float *)((long)uStack_e8 + 0x44) * *(float *)(local_f0 + 1);
    pfVar14[0x1a] = fVar49;
    fVar28 = (float)*(long *)param_5;
    *(ulong *)(pfVar14 + 0x20) = CONCAT44(fVar17 * fVar28,fVar20 * fVar28);
    *(ulong *)(pfVar14 + 0x1e) = CONCAT44(fVar18 * fVar28,fVar15 * fVar28);
    pfVar14[0x22] = fVar22 * fVar24 * *param_5;
    pfVar14[0x23] = fVar25 * *param_5;
    fVar17 = (float)*(undefined8 *)(param_5 + 1);
    *(ulong *)(pfVar14 + 0x29) = CONCAT44(fVar34 * fVar17,fVar29 * fVar17);
    *(ulong *)(pfVar14 + 0x27) = CONCAT44(fVar26 * fVar17,fVar27 * fVar17);
    pfVar14[0x2b] = fVar50 * fVar37 * param_5[1];
    pfVar14[0x2c] = fVar38 * param_5[1];
    fVar17 = (float)*(long *)(param_5 + 2);
    *(ulong *)(pfVar14 + 0x32) = CONCAT44(fVar44 * fVar17,fVar43 * fVar17);
    *(ulong *)(pfVar14 + 0x30) = CONCAT44(fVar42 * fVar17,fVar41 * fVar17);
    pfVar14[0x34] = fVar45 * fVar46 * param_5[2];
    pfVar14[0x35] = fVar49 * param_5[2];
  }
  if (*(char *)((long)param_1 + 0x33a) != '\0') {
    pfVar13 = (float *)((long)param_2 + (long)*(int *)((long)param_1 + 0x364) * 0x24);
    pfVar13[8] = 0.0;
    pfVar13[2] = 0.0;
    pfVar13[3] = 0.0;
    pfVar13[0] = 0.0;
    pfVar13[1] = 0.0;
    pfVar13[6] = 0.0;
    pfVar13[7] = 0.0;
    pfVar13[4] = 0.0;
    pfVar13[5] = 0.0;
  }
  if (*(char *)((long)param_1 + 0x33b) != '\0') {
    pfVar13 = (float *)((long)param_2 + (long)*(int *)(param_1 + 0x6d) * 0x24);
    pfVar13[8] = 0.0;
    pfVar13[2] = 0.0;
    pfVar13[3] = 0.0;
    pfVar13[0] = 0.0;
    pfVar13[1] = 0.0;
    pfVar13[6] = 0.0;
    pfVar13[7] = 0.0;
    pfVar13[4] = 0.0;
    pfVar13[5] = 0.0;
  }
  return;
}


// ==== 0149cad8  FUN_0149cad8  size=560

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_0149cad8(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  float *pfVar3;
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
  
  puVar1 = (undefined8 *)*param_2;
  pfVar2 = (float *)param_2[7];
  pfVar3 = (float *)param_2[0xd];
  fVar7 = *pfVar2;
  fVar4 = -(float)*puVar1 * fVar7;
  fVar5 = -(float)((ulong)*puVar1 >> 0x20) * fVar7;
  fVar6 = -(float)puVar1[1] * fVar7;
  fVar7 = -(float)((ulong)puVar1[1] >> 0x20) * fVar7;
  fVar8 = *pfVar2 * -*(float *)(puVar1 + 2);
  fVar9 = *pfVar2 * -*(float *)((long)puVar1 + 0x14);
  fVar13 = pfVar2[3];
  fVar10 = -(float)*puVar1 * fVar13;
  fVar11 = -(float)((ulong)*puVar1 >> 0x20) * fVar13;
  fVar12 = -(float)puVar1[1] * fVar13;
  fVar13 = -(float)((ulong)puVar1[1] >> 0x20) * fVar13;
  fVar14 = pfVar2[3] * -*(float *)(puVar1 + 2);
  fVar15 = pfVar2[3] * -*(float *)((long)puVar1 + 0x14);
  fVar20 = pfVar2[6];
  fVar16 = -(float)*puVar1 * fVar20;
  fVar18 = -(float)((ulong)*puVar1 >> 0x20) * fVar20;
  fVar19 = -(float)puVar1[1] * fVar20;
  fVar20 = -(float)((ulong)puVar1[1] >> 0x20) * fVar20;
  fVar21 = pfVar2[6] * -*(float *)(puVar1 + 2);
  fVar22 = pfVar2[6] * -*(float *)((long)puVar1 + 0x14);
  puVar1 = *(undefined8 **)*param_1;
  fVar17 = *pfVar3;
  fVar24 = pfVar3[2];
  fVar23 = pfVar3[1];
  puVar1[1] = CONCAT44(fVar7 * fVar17 + fVar13 * fVar23 + fVar20 * fVar24,
                       fVar6 * fVar17 + fVar12 * fVar23 + fVar19 * fVar24);
  *puVar1 = CONCAT44(fVar5 * fVar17 + fVar11 * fVar23 + fVar18 * fVar24,
                     fVar4 * fVar17 + fVar10 * fVar23 + fVar16 * fVar24);
  *(float *)(puVar1 + 2) = fVar8 + *pfVar3 * (fVar14 + pfVar3[1] * fVar21 * pfVar3[2]);
  *(float *)((long)puVar1 + 0x14) = fVar9 + *pfVar3 * (fVar15 + pfVar3[1] * fVar22 * pfVar3[2]);
  fVar17 = pfVar3[3];
  fVar23 = pfVar3[4];
  fVar24 = pfVar3[5];
  *(ulong *)((long)puVar1 + 0x2c) =
       CONCAT44(fVar7 * fVar17 + fVar13 * fVar23 + fVar20 * fVar24,
                fVar6 * fVar17 + fVar12 * fVar23 + fVar19 * fVar24);
  *(ulong *)((long)puVar1 + 0x24) =
       CONCAT44(fVar5 * fVar17 + fVar11 * fVar23 + fVar18 * fVar24,
                fVar4 * fVar17 + fVar10 * fVar23 + fVar16 * fVar24);
  *(float *)((long)puVar1 + 0x34) = fVar8 + pfVar3[3] * (fVar14 + pfVar3[4] * fVar21 * pfVar3[5]);
  *(float *)(puVar1 + 7) = fVar9 + pfVar3[3] * (fVar15 + pfVar3[4] * fVar22 * pfVar3[5]);
  fVar17 = pfVar3[6];
  fVar23 = pfVar3[7];
  fVar24 = pfVar3[8];
  puVar1[10] = CONCAT44(fVar7 * fVar17 + fVar13 * fVar23 + fVar20 * fVar24,
                        fVar6 * fVar17 + fVar12 * fVar23 + fVar19 * fVar24);
  puVar1[9] = CONCAT44(fVar5 * fVar17 + fVar11 * fVar23 + fVar18 * fVar24,
                       fVar4 * fVar17 + fVar10 * fVar23 + fVar16 * fVar24);
  *(float *)(puVar1 + 0xb) = fVar8 + pfVar3[6] * (fVar14 + pfVar3[7] * fVar21 * pfVar3[8]);
  *(float *)((long)puVar1 + 0x5c) = fVar9 + pfVar3[6] * (fVar15 + pfVar3[7] * fVar22 * pfVar3[8]);
  return *param_1;
}


