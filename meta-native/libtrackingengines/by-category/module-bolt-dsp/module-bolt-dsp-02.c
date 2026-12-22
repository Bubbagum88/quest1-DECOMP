// module-bolt-dsp part 2 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b121d0  _INIT_279  [symbol]
//   00b13d70  _INIT_280  [symbol]
//   00b14334  _INIT_281  [symbol]
//   00c2fe6c  _INIT_364  [symbol]
//   00c305f4  _INIT_365  [symbol]
//   00c30c6c  _INIT_366  [symbol]
//   00c32020  _INIT_367  [symbol]
//   00c3335c  _INIT_368  [symbol]
//   0075c5b8  _INIT_47  [symbol]
//   01029b0c  _INIT_757  [symbol]
//   006b6200  FUN_006b6200  [none]
//   0075f36c  FUN_0075f36c  [none]
//   0086b690  FUN_0086b690  [none]
//   0086bca8  FUN_0086bca8  [none]
//   00873b94  FUN_00873b94  [none]
//   00877e18  FUN_00877e18  [none]
//   00878438  FUN_00878438  [none]
//   0087d618  FUN_0087d618  [none]
//   0087da1c  FUN_0087da1c  [none]
//   0087de14  FUN_0087de14  [none]
//   0087de6c  FUN_0087de6c  [none]
//   0087f9b0  FUN_0087f9b0  [none]
//   0087fbcc  FUN_0087fbcc  [none]
//   008a99e0  FUN_008a99e0  [none]
//   008a9be4  FUN_008a9be4  [none]

// ==== 00b121d0  _INIT_279  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_279(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019c1610 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019c1608 = uVar8;
  _DAT_019c1600 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 00b12224 to 00b12323 has its CatchHandler @ 00b12538 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019c1628 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019c1620 = uVar6;
  _DAT_019c1618 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019c1638 = uVar6;
  _DAT_019c1630 = uVar5;
  DAT_019c1640 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019c1650 = _UNK_004121b8;
  _DAT_019c1648 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019c1658 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019c1668 = _UNK_00411918;
  _DAT_019c1660 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019c1670 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019c1688 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019c1680 = uVar8;
  _DAT_019c1678 = uVar7;
  __cxa_atexit(FUN_00b12018,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019c16a0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019c1698 = uVar5;
  _DAT_019c1690 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 00b123a8 to 00b124a7 has its CatchHandler @ 00b12504 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019c16b0 = uVar5;
  _DAT_019c16a8 = uVar4;
  DAT_019c16b8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019c16c8 = uVar5;
  _DAT_019c16c0 = uVar4;
  DAT_019c16d0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019c16e0 = uVar5;
  _DAT_019c16d8 = uVar4;
  DAT_019c16e8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019c16f8 = uVar6;
  _DAT_019c16f0 = uVar5;
  DAT_019c1700 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019c1710 = uVar6;
  _DAT_019c1708 = uVar5;
  DAT_019c1718 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_00b120f4,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00b13d70  _INIT_280  size=820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_280(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar9[0x22] = '\0';
  DAT_019c1730 = pcVar9;
  pcVar9[0x20] = 'l';
  pcVar9[0x21] = 't';
  uRam00000000019c1728 = uVar8;
  _DAT_019c1720 = uVar7;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
                    /* try { // try from 00b13dc4 to 00b13ec3 has its CatchHandler @ 00b140d8 */
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar9[0x21] = '\0';
  DAT_019c1748 = pcVar9;
  pcVar9[0x20] = '2';
  uRam00000000019c1740 = uVar6;
  _DAT_019c1738 = uVar5;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar9[0x21] = '\0';
  uRam00000000019c1758 = uVar6;
  _DAT_019c1750 = uVar5;
  DAT_019c1760 = pcVar9;
  pcVar9[0x20] = '4';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019c1770 = _UNK_004121b8;
  _DAT_019c1768 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar9[0x20] = '\0';
  DAT_019c1778 = pcVar9;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019c1788 = _UNK_00411918;
  _DAT_019c1780 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar9[0x1f] = '\0';
  DAT_019c1790 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x17) = uVar4;
  *(undefined8 *)(pcVar9 + 0xf) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019c17a8 = pcVar9;
  pcVar9[0x20] = 'n';
  pcVar9[0x21] = 't';
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  pcVar9[0x22] = '\0';
  uRam00000000019c17a0 = uVar8;
  _DAT_019c1798 = uVar7;
  __cxa_atexit(FUN_00b13bb8,0,&PTR_LOOP_0192cc20);
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019c17c0 = pcVar9;
  pcVar9[0x18] = '\0';
  uRam00000000019c17b8 = uVar5;
  _DAT_019c17b0 = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
                    /* try { // try from 00b13f48 to 00b14047 has its CatchHandler @ 00b140a4 */
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019c17d0 = uVar5;
  _DAT_019c17c8 = uVar4;
  DAT_019c17d8 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019c17e8 = uVar5;
  _DAT_019c17e0 = uVar4;
  DAT_019c17f0 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar9[0x18] = '\0';
  uRam00000000019c1800 = uVar5;
  _DAT_019c17f8 = uVar4;
  DAT_019c1808 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar9[0x1c] = '\0';
  uRam00000000019c1818 = uVar6;
  _DAT_019c1810 = uVar5;
  DAT_019c1820 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = uVar4;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  uRam00000000019c1830 = uVar6;
  _DAT_019c1828 = uVar5;
  DAT_019c1838 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 8) = uVar1;
  *(undefined8 *)pcVar9 = uVar3;
  pcVar9[0x1c] = '\0';
  __cxa_atexit(FUN_00b13c94,0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00b14334  _INIT_281  size=968

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_281(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  char *pcVar10;
  
  pcVar10 = (char *)FUN_0068b3fc(0x30);
  uVar8 = _UNK_00416ee8;
  uVar7 = _DAT_00416ee0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_8_;
  pcVar10[0x22] = '\0';
  DAT_019c18f0 = pcVar10;
  pcVar10[0x20] = 'l';
  pcVar10[0x21] = 't';
  uRam00000000019c18e8 = uVar8;
  _DAT_019c18e0 = uVar7;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  *(undefined8 *)(pcVar10 + 0x18) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
                    /* try { // try from 00b14388 to 00b14487 has its CatchHandler @ 00b14730 */
  pcVar10 = (char *)FUN_0068b3fc(0x30);
  uVar6 = _UNK_00413ca8;
  uVar5 = _DAT_00413ca0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar10[0x21] = '\0';
  DAT_019c1908 = pcVar10;
  pcVar10[0x20] = '2';
  uRam00000000019c1900 = uVar6;
  _DAT_019c18f8 = uVar5;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  *(undefined8 *)(pcVar10 + 0x18) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  pcVar10 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar10[0x21] = '\0';
  uRam00000000019c1918 = uVar6;
  _DAT_019c1910 = uVar5;
  DAT_019c1920 = pcVar10;
  pcVar10[0x20] = '4';
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  *(undefined8 *)(pcVar10 + 0x18) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  pcVar10 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019c1930 = _UNK_004121b8;
  _DAT_019c1928 = _DAT_004121b0;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar10[0x20] = '\0';
  DAT_019c1938 = pcVar10;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  *(undefined8 *)(pcVar10 + 0x18) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uRam00000000019c1948 = _UNK_00411918;
  _DAT_019c1940 = _DAT_00411910;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar1 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar10[0x1f] = '\0';
  DAT_019c1950 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x17) = uVar4;
  *(undefined8 *)(pcVar10 + 0xf) = uVar2;
  *(undefined8 *)(pcVar10 + 8) = uVar1;
  *(undefined8 *)pcVar10 = uVar3;
  pcVar10 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._24_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar1 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019c1968 = pcVar10;
  pcVar10[0x20] = 'n';
  pcVar10[0x21] = 't';
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  *(undefined8 *)(pcVar10 + 0x18) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  pcVar10[0x22] = '\0';
  uRam00000000019c1960 = uVar8;
  _DAT_019c1958 = uVar7;
  __cxa_atexit(FUN_00b1417c,0,&PTR_LOOP_0192cc20);
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_0040fb98;
  uVar4 = _DAT_0040fb90;
  uVar3 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Ref_0039cf5a._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_8_;
  DAT_019c1980 = pcVar10;
  pcVar10[0x18] = '\0';
  uRam00000000019c1978 = uVar5;
  _DAT_019c1970 = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
                    /* try { // try from 00b1450c to 00b1460b has its CatchHandler @ 00b146fc */
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cpu_003728e3._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_8_;
  pcVar10[0x18] = '\0';
  uRam00000000019c1990 = uVar5;
  _DAT_019c1988 = uVar4;
  DAT_019c1998 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Dsp_003868d1._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_8_;
  pcVar10[0x18] = '\0';
  uRam00000000019c19a8 = uVar5;
  _DAT_019c19a0 = uVar4;
  DAT_019c19b0 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  uVar2 = s_BoltSdkComputeUnitId_Cvp_0038663d._8_8_;
  uVar1 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_8_;
  pcVar10[0x18] = '\0';
  uRam00000000019c19c0 = uVar5;
  _DAT_019c19b8 = uVar4;
  DAT_019c19c8 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x10) = uVar3;
  *(undefined8 *)(pcVar10 + 8) = uVar2;
  *(undefined8 *)pcVar10 = uVar1;
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar6 = _UNK_00416ed8;
  uVar5 = _DAT_00416ed0;
  uVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._20_8_;
  uVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                   s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar10[0x1c] = '\0';
  uRam00000000019c19d8 = uVar6;
  _DAT_019c19d0 = uVar5;
  DAT_019c19e0 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x14) = uVar4;
  *(undefined8 *)(pcVar10 + 0xc) = uVar2;
  *(undefined8 *)(pcVar10 + 8) = uVar1;
  *(undefined8 *)pcVar10 = uVar3;
  pcVar10 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  uVar2 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._16_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_);
  uVar1 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                   s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  DAT_019c19f8 = pcVar10;
  *(undefined8 *)(pcVar10 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(undefined8 *)(pcVar10 + 0xc) = uVar2;
  *(undefined8 *)(pcVar10 + 8) = uVar1;
  *(undefined8 *)pcVar10 = uVar3;
  pcVar10[0x1c] = '\0';
  uRam00000000019c19f0 = uVar6;
  _DAT_019c19e8 = uVar5;
  __cxa_atexit(FUN_00b14258,0,&PTR_LOOP_0192cc20);
  DAT_019c18a8 = 0;
  DAT_019c1884 = 1 << (ulong)(DAT_019c1888 & 0x1f);
  DAT_019c18a0 = 0;
  DAT_019c1898 = 0;
  DAT_019c1888 = DAT_019c1888 + 1;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019c1898,&PTR_LOOP_0192cc20);
  puVar9 = PTR_FUN_0199c7f0;
  __cxa_atexit(PTR_FUN_0199c7f0,PTR_DAT_0199c730,&PTR_LOOP_0192cc20);
  __cxa_atexit(puVar9,PTR_DAT_0199a650,&PTR_LOOP_0192cc20);
  uRam00000000019c18b8 = 0;
  _DAT_019c18b0 = 0;
  uRam00000000019c18c8 = 0;
  _DAT_019c18c0 = 0;
  DAT_019c18d0 = 0x3f800000;
  __cxa_atexit(FUN_007701e0,&DAT_019c18b0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00c2fe6c  _INIT_364  size=1428

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_364(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  byte local_1a0;
  char local_19f [8];
  undefined7 uStack_197;
  char cStack_190;
  undefined1 uStack_18f;
  undefined6 uStack_18e;
  ulong local_188;
  undefined8 uStack_180;
  char *local_178;
  byte local_170;
  undefined7 local_16f;
  undefined4 uStack_168;
  undefined1 local_164;
  void *local_160;
  ulong local_158;
  undefined8 uStack_150;
  char *local_148;
  ulong local_140;
  undefined8 uStack_138;
  char *local_130;
  byte local_128;
  char local_127 [8];
  undefined7 uStack_11f;
  char cStack_118;
  undefined2 uStack_117;
  undefined1 uStack_115;
  undefined4 uStack_114;
  ulong local_110;
  undefined8 uStack_108;
  char *local_100;
  ulong local_f8;
  undefined8 uStack_f0;
  char *local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  char *local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  ulong local_98;
  undefined8 uStack_90;
  char *local_88;
  byte local_80;
  char local_7f [8];
  undefined2 local_77;
  void *local_70;
  ulong local_68;
  undefined8 uStack_60;
  char *local_58;
  
  uStack_18f = 0;
  DAT_019c73dc = 0;
  local_1a0 = 0x20;
  uStack_197 = (undefined7)s_DPEImageBackbone_003a14e4._8_8_;
  cStack_190 = SUB81(s_DPEImageBackbone_003a14e4._8_8_,7);
  local_19f = (char  [8])s_DPEImageBackbone_003a14e4._0_8_;
                    /* try { // try from 00c2feb0 to 00c3012b has its CatchHandler @ 00c30410 */
  local_178 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_seacliff_det_v1_f312316600_int8__003acb58._24_8_;
  uVar3 = s_seacliff_det_v1_f312316600_int8__003acb58._16_8_;
  uVar2 = s_seacliff_det_v1_f312316600_int8__003acb58._0_8_;
  local_170 = 0x16;
  *(undefined8 *)(local_178 + 8) = s_seacliff_det_v1_f312316600_int8__003acb58._8_8_;
  *(undefined8 *)local_178 = uVar2;
  *(undefined8 *)(local_178 + 0x18) = uVar4;
  *(undefined8 *)(local_178 + 0x10) = uVar3;
  local_178[0x1f] = '_';
  uStack_180 = _UNK_00411928;
  local_188 = _DAT_00411920;
  uVar2 = s_GraphModule_003a1ea1._0_8_;
  local_178[0x20] = 'h';
  local_178[0x21] = 't';
  local_178[0x22] = 'a';
  local_178[0x23] = '\0';
  local_164 = 0;
  local_16f = (undefined7)uVar2;
  uStack_168 = CONCAT31(0x656c75,SUB81(uVar2,7));
  local_148 = (char *)FUN_0068b3fc(0x20);
  uStack_150 = _UNK_004125f8;
  local_158 = _DAT_004125f0;
  uVar5 = s_TorchScriptDeployableModel_00394b03._18_8_;
  uVar4 = s_TorchScriptDeployableModel_00394b03._0_8_;
  uVar3 = CONCAT26(s_TorchScriptDeployableModel_00394b03._16_2_,
                   s_TorchScriptDeployableModel_00394b03._10_6_);
  uVar2 = CONCAT62(s_TorchScriptDeployableModel_00394b03._10_6_,
                   s_TorchScriptDeployableModel_00394b03._8_2_);
  local_148[0x1a] = '\0';
  *(undefined8 *)(local_148 + 0x12) = uVar5;
  *(undefined8 *)(local_148 + 10) = uVar3;
  *(undefined8 *)(local_148 + 8) = uVar2;
  *(undefined8 *)local_148 = uVar4;
  local_130 = (char *)FUN_0068b3fc(0x20);
  uVar7 = _UNK_0040fb98;
  uVar6 = _DAT_0040fb90;
  uVar3 = s_SeacliffFTInferenceModel_00394b3c._16_8_;
  uVar2 = s_SeacliffFTInferenceModel_00394b3c._0_8_;
  *(undefined8 *)(local_130 + 8) = s_SeacliffFTInferenceModel_00394b3c._8_8_;
  *(undefined8 *)local_130 = uVar2;
  uVar4 = s_dd_boltnn_delegate_0039f812._8_8_;
  uVar2 = s_dd_boltnn_delegate_0039f812._0_8_;
  *(undefined8 *)(local_130 + 0x10) = uVar3;
  local_130[0x18] = '\0';
  uVar3 = s_dd_boltnn_delegate_0039f812._0_8_;
  local_128 = 0x24;
  uStack_138 = uVar7;
  local_140 = uVar6;
  uStack_117 = 0x6574;
  uStack_11f = (undefined7)uVar4;
  cStack_118 = SUB81(uVar4,7);
  s_dd_boltnn_delegate_0039f812[0] = (char)uVar2;
  s_dd_boltnn_delegate_0039f812[1] = SUB81(uVar2,1);
  s_dd_boltnn_delegate_0039f812[2] = SUB81(uVar2,2);
  s_dd_boltnn_delegate_0039f812[3] = SUB81(uVar2,3);
  s_dd_boltnn_delegate_0039f812[4] = SUB81(uVar2,4);
  s_dd_boltnn_delegate_0039f812[5] = SUB81(uVar2,5);
  s_dd_boltnn_delegate_0039f812[6] = SUB81(uVar2,6);
  s_dd_boltnn_delegate_0039f812[7] = SUB81(uVar2,7);
  local_127[0] = s_dd_boltnn_delegate_0039f812[0];
  local_127[1] = s_dd_boltnn_delegate_0039f812[1];
  local_127[2] = s_dd_boltnn_delegate_0039f812[2];
  local_127[3] = s_dd_boltnn_delegate_0039f812[3];
  local_127[4] = s_dd_boltnn_delegate_0039f812[4];
  local_127[5] = s_dd_boltnn_delegate_0039f812[5];
  local_127[6] = s_dd_boltnn_delegate_0039f812[6];
  local_127[7] = s_dd_boltnn_delegate_0039f812[7];
  uStack_115 = 0;
  s_dd_boltnn_delegate_0039f812._0_8_ = uVar3;
  local_100 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_keyboard_boltnn_delegate_0039f7f9._16_8_;
  uVar3 = s_keyboard_boltnn_delegate_0039f7f9._8_8_;
  uVar2 = s_keyboard_boltnn_delegate_0039f7f9._0_8_;
  local_100[0x18] = '\0';
  uStack_108 = uVar7;
  local_110 = uVar6;
  *(undefined8 *)(local_100 + 0x10) = uVar4;
  *(undefined8 *)(local_100 + 8) = uVar3;
  *(undefined8 *)local_100 = uVar2;
  local_e8 = (char *)FUN_0068b3fc(0x20);
  uVar9 = _UNK_004152a8;
  uVar8 = _DAT_004152a0;
  uVar5 = s_iobt_temporal_boltnn_delegate_0039f7be._21_8_;
  uVar4 = s_iobt_temporal_boltnn_delegate_0039f7be._0_8_;
  uVar3 = CONCAT53(s_iobt_temporal_boltnn_delegate_0039f7be._16_5_,
                   s_iobt_temporal_boltnn_delegate_0039f7be._13_3_);
  uVar2 = CONCAT35(s_iobt_temporal_boltnn_delegate_0039f7be._13_3_,
                   s_iobt_temporal_boltnn_delegate_0039f7be._8_5_);
  local_e8[0x1d] = '\0';
  uStack_f0 = uVar9;
  local_f8 = uVar8;
  *(undefined8 *)(local_e8 + 0x15) = uVar5;
  *(undefined8 *)(local_e8 + 0xd) = uVar3;
  *(undefined8 *)(local_e8 + 8) = uVar2;
  *(undefined8 *)local_e8 = uVar4;
  local_d0 = (char *)FUN_0068b3fc(0x20);
  uVar11 = _UNK_00416ed8;
  uVar10 = _DAT_00416ed0;
  uVar5 = s_iobt_encoder_boltnn_delegate_0039f7a1._20_8_;
  uVar4 = s_iobt_encoder_boltnn_delegate_0039f7a1._0_8_;
  uVar3 = CONCAT44(s_iobt_encoder_boltnn_delegate_0039f7a1._16_4_,
                   s_iobt_encoder_boltnn_delegate_0039f7a1._12_4_);
  uVar2 = CONCAT44(s_iobt_encoder_boltnn_delegate_0039f7a1._12_4_,
                   s_iobt_encoder_boltnn_delegate_0039f7a1._8_4_);
  local_d0[0x1c] = '\0';
  uStack_d8 = uVar11;
  local_e0 = uVar10;
  *(undefined8 *)(local_d0 + 0x14) = uVar5;
  *(undefined8 *)(local_d0 + 0xc) = uVar3;
  *(undefined8 *)(local_d0 + 8) = uVar2;
  *(undefined8 *)local_d0 = uVar4;
  local_b8 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_emm_backbone_boltnn_delegate_0039f7dc._20_8_;
  uVar4 = s_emm_backbone_boltnn_delegate_0039f7dc._0_8_;
  uVar3 = CONCAT44(s_emm_backbone_boltnn_delegate_0039f7dc._16_4_,
                   s_emm_backbone_boltnn_delegate_0039f7dc._12_4_);
  uVar2 = CONCAT44(s_emm_backbone_boltnn_delegate_0039f7dc._12_4_,
                   s_emm_backbone_boltnn_delegate_0039f7dc._8_4_);
  local_b8[0x1c] = '\0';
  uStack_c0 = uVar11;
  local_c8 = uVar10;
  *(undefined8 *)(local_b8 + 0x14) = uVar5;
  *(undefined8 *)(local_b8 + 0xc) = uVar3;
  *(undefined8 *)(local_b8 + 8) = uVar2;
  *(undefined8 *)local_b8 = uVar4;
  local_a0 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_UCM_FeatureE2E_InferenceModel_00394b1e._21_8_;
  uVar4 = s_UCM_FeatureE2E_InferenceModel_00394b1e._0_8_;
  uVar3 = CONCAT53(s_UCM_FeatureE2E_InferenceModel_00394b1e._16_5_,
                   s_UCM_FeatureE2E_InferenceModel_00394b1e._13_3_);
  uVar2 = CONCAT35(s_UCM_FeatureE2E_InferenceModel_00394b1e._13_3_,
                   s_UCM_FeatureE2E_InferenceModel_00394b1e._8_5_);
  local_a0[0x1d] = '\0';
  uStack_a8 = uVar9;
  local_b0 = uVar8;
  *(undefined8 *)(local_a0 + 0x15) = uVar5;
  *(undefined8 *)(local_a0 + 0xd) = uVar3;
  *(undefined8 *)(local_a0 + 8) = uVar2;
  *(undefined8 *)local_a0 = uVar4;
  local_88 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_MultiScaleTCNQuantizable_003a29b9._8_8_;
  uVar3 = s_MultiScaleTCNQuantizable_003a29b9._0_8_;
  uVar2 = s_planercnn_00391497._0_8_;
  uStack_90 = uVar7;
  local_98 = uVar6;
  local_80 = 0x12;
  local_77 = 0x6e;
  *(undefined8 *)(local_88 + 0x10) = s_MultiScaleTCNQuantizable_003a29b9._16_8_;
  local_88[0x18] = '\0';
  *(undefined8 *)(local_88 + 8) = uVar4;
  *(undefined8 *)local_88 = uVar3;
  uVar3 = s_planercnn_00391497._0_8_;
  s_planercnn_00391497[0] = (char)uVar2;
  s_planercnn_00391497[1] = SUB81(uVar2,1);
  s_planercnn_00391497[2] = SUB81(uVar2,2);
  s_planercnn_00391497[3] = SUB81(uVar2,3);
  s_planercnn_00391497[4] = SUB81(uVar2,4);
  s_planercnn_00391497[5] = SUB81(uVar2,5);
  s_planercnn_00391497[6] = SUB81(uVar2,6);
  s_planercnn_00391497[7] = SUB81(uVar2,7);
  local_7f[0] = s_planercnn_00391497[0];
  local_7f[1] = s_planercnn_00391497[1];
  local_7f[2] = s_planercnn_00391497[2];
  local_7f[3] = s_planercnn_00391497[3];
  local_7f[4] = s_planercnn_00391497[4];
  local_7f[5] = s_planercnn_00391497[5];
  local_7f[6] = s_planercnn_00391497[6];
  local_7f[7] = s_planercnn_00391497[7];
  s_planercnn_00391497._0_8_ = uVar3;
  local_58 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_ArgosDeployableModelTwoInputs_003783d3._21_8_;
  uVar4 = s_ArgosDeployableModelTwoInputs_003783d3._0_8_;
  uStack_60 = uVar9;
  local_68 = uVar8;
  uVar3 = CONCAT53(s_ArgosDeployableModelTwoInputs_003783d3._16_5_,
                   s_ArgosDeployableModelTwoInputs_003783d3._13_3_);
  uVar2 = CONCAT35(s_ArgosDeployableModelTwoInputs_003783d3._13_3_,
                   s_ArgosDeployableModelTwoInputs_003783d3._8_5_);
  local_58[0x1d] = '\0';
  DAT_019c73e0 = 0;
  DAT_019c73e8 = 0;
  *(undefined8 *)(local_58 + 0x15) = uVar5;
  *(undefined8 *)(local_58 + 0xd) = uVar3;
  *(undefined8 *)(local_58 + 8) = uVar2;
  *(undefined8 *)local_58 = uVar4;
  DAT_019c73f0 = 0;
                    /* try { // try from 00c30164 to 00c3016b has its CatchHandler @ 00c30400 */
  lVar12 = FUN_0068b3fc(0x150);
  lVar1 = lVar12 + 0x150;
                    /* try { // try from 00c3017c to 00c30273 has its CatchHandler @ 00c30440 */
  DAT_019c73e0 = lVar12;
  DAT_019c73e8 = lVar12;
  DAT_019c73f0 = lVar1;
  FUN_01911874(lVar12,&local_1a0);
  FUN_01911874(lVar12 + 0x18,&local_188);
  FUN_01911874(lVar12 + 0x30,&local_170);
  FUN_01911874(lVar12 + 0x48,&local_158);
  FUN_01911874(lVar12 + 0x60,&local_140);
  FUN_01911874(lVar12 + 0x78,&local_128);
  FUN_01911874(lVar12 + 0x90,&local_110);
  FUN_01911874(lVar12 + 0xa8,&local_f8);
  FUN_01911874(lVar12 + 0xc0,&local_e0);
  FUN_01911874(lVar12 + 0xd8,&local_c8);
  FUN_01911874(lVar12 + 0xf0,&local_b0);
  FUN_01911874(lVar12 + 0x108,&local_98);
  FUN_01911874(lVar12 + 0x120,&local_80);
  FUN_01911874(lVar12 + 0x138,&local_68);
  DAT_019c73e8 = lVar1;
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
  if ((local_f8 & 1) != 0) {
    free(local_e8);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_128 & 1) != 0) {
    free((void *)CONCAT44(uStack_114,CONCAT13(uStack_115,CONCAT21(uStack_117,cStack_118))));
  }
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
  if ((local_158 & 1) != 0) {
    free(local_148);
  }
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  if ((local_188 & 1) != 0) {
    free(local_178);
  }
  if ((local_1a0 & 1) != 0) {
    free((void *)CONCAT62(uStack_18e,CONCAT11(uStack_18f,cStack_190)));
  }
  __cxa_atexit(FUN_00c2f1b8,&DAT_019c73e0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00c305f4  _INIT_365  size=64

void _INIT_365(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199df18;
  if ((*PTR_DAT_0199df18 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199df20);
    puVar2 = PTR_DAT_0199df28;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00c30c6c  _INIT_366  size=1428

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_366(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  byte local_1a0;
  char local_19f [8];
  undefined7 uStack_197;
  char cStack_190;
  undefined1 uStack_18f;
  undefined6 uStack_18e;
  ulong local_188;
  undefined8 uStack_180;
  char *local_178;
  byte local_170;
  undefined7 local_16f;
  undefined4 uStack_168;
  undefined1 local_164;
  void *local_160;
  ulong local_158;
  undefined8 uStack_150;
  char *local_148;
  ulong local_140;
  undefined8 uStack_138;
  char *local_130;
  byte local_128;
  char local_127 [8];
  undefined7 uStack_11f;
  char cStack_118;
  undefined2 uStack_117;
  undefined1 uStack_115;
  undefined4 uStack_114;
  ulong local_110;
  undefined8 uStack_108;
  char *local_100;
  ulong local_f8;
  undefined8 uStack_f0;
  char *local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  char *local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  ulong local_98;
  undefined8 uStack_90;
  char *local_88;
  byte local_80;
  char local_7f [8];
  undefined2 local_77;
  void *local_70;
  ulong local_68;
  undefined8 uStack_60;
  char *local_58;
  
  uStack_18f = 0;
  DAT_019c7424 = 0;
  local_1a0 = 0x20;
  uStack_197 = (undefined7)s_DPEImageBackbone_003a14e4._8_8_;
  cStack_190 = SUB81(s_DPEImageBackbone_003a14e4._8_8_,7);
  local_19f = (char  [8])s_DPEImageBackbone_003a14e4._0_8_;
                    /* try { // try from 00c30cb0 to 00c30f2b has its CatchHandler @ 00c31210 */
  local_178 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_seacliff_det_v1_f312316600_int8__003acb58._24_8_;
  uVar3 = s_seacliff_det_v1_f312316600_int8__003acb58._16_8_;
  uVar2 = s_seacliff_det_v1_f312316600_int8__003acb58._0_8_;
  local_170 = 0x16;
  *(undefined8 *)(local_178 + 8) = s_seacliff_det_v1_f312316600_int8__003acb58._8_8_;
  *(undefined8 *)local_178 = uVar2;
  *(undefined8 *)(local_178 + 0x18) = uVar4;
  *(undefined8 *)(local_178 + 0x10) = uVar3;
  local_178[0x1f] = '_';
  uStack_180 = _UNK_00411928;
  local_188 = _DAT_00411920;
  uVar2 = s_GraphModule_003a1ea1._0_8_;
  local_178[0x20] = 'h';
  local_178[0x21] = 't';
  local_178[0x22] = 'a';
  local_178[0x23] = '\0';
  local_164 = 0;
  local_16f = (undefined7)uVar2;
  uStack_168 = CONCAT31(0x656c75,SUB81(uVar2,7));
  local_148 = (char *)FUN_0068b3fc(0x20);
  uStack_150 = _UNK_004125f8;
  local_158 = _DAT_004125f0;
  uVar5 = s_TorchScriptDeployableModel_00394b03._18_8_;
  uVar4 = s_TorchScriptDeployableModel_00394b03._0_8_;
  uVar3 = CONCAT26(s_TorchScriptDeployableModel_00394b03._16_2_,
                   s_TorchScriptDeployableModel_00394b03._10_6_);
  uVar2 = CONCAT62(s_TorchScriptDeployableModel_00394b03._10_6_,
                   s_TorchScriptDeployableModel_00394b03._8_2_);
  local_148[0x1a] = '\0';
  *(undefined8 *)(local_148 + 0x12) = uVar5;
  *(undefined8 *)(local_148 + 10) = uVar3;
  *(undefined8 *)(local_148 + 8) = uVar2;
  *(undefined8 *)local_148 = uVar4;
  local_130 = (char *)FUN_0068b3fc(0x20);
  uVar7 = _UNK_0040fb98;
  uVar6 = _DAT_0040fb90;
  uVar3 = s_SeacliffFTInferenceModel_00394b3c._16_8_;
  uVar2 = s_SeacliffFTInferenceModel_00394b3c._0_8_;
  *(undefined8 *)(local_130 + 8) = s_SeacliffFTInferenceModel_00394b3c._8_8_;
  *(undefined8 *)local_130 = uVar2;
  uVar4 = s_dd_boltnn_delegate_0039f812._8_8_;
  uVar2 = s_dd_boltnn_delegate_0039f812._0_8_;
  *(undefined8 *)(local_130 + 0x10) = uVar3;
  local_130[0x18] = '\0';
  uVar3 = s_dd_boltnn_delegate_0039f812._0_8_;
  local_128 = 0x24;
  uStack_138 = uVar7;
  local_140 = uVar6;
  uStack_117 = 0x6574;
  uStack_11f = (undefined7)uVar4;
  cStack_118 = SUB81(uVar4,7);
  s_dd_boltnn_delegate_0039f812[0] = (char)uVar2;
  s_dd_boltnn_delegate_0039f812[1] = SUB81(uVar2,1);
  s_dd_boltnn_delegate_0039f812[2] = SUB81(uVar2,2);
  s_dd_boltnn_delegate_0039f812[3] = SUB81(uVar2,3);
  s_dd_boltnn_delegate_0039f812[4] = SUB81(uVar2,4);
  s_dd_boltnn_delegate_0039f812[5] = SUB81(uVar2,5);
  s_dd_boltnn_delegate_0039f812[6] = SUB81(uVar2,6);
  s_dd_boltnn_delegate_0039f812[7] = SUB81(uVar2,7);
  local_127[0] = s_dd_boltnn_delegate_0039f812[0];
  local_127[1] = s_dd_boltnn_delegate_0039f812[1];
  local_127[2] = s_dd_boltnn_delegate_0039f812[2];
  local_127[3] = s_dd_boltnn_delegate_0039f812[3];
  local_127[4] = s_dd_boltnn_delegate_0039f812[4];
  local_127[5] = s_dd_boltnn_delegate_0039f812[5];
  local_127[6] = s_dd_boltnn_delegate_0039f812[6];
  local_127[7] = s_dd_boltnn_delegate_0039f812[7];
  uStack_115 = 0;
  s_dd_boltnn_delegate_0039f812._0_8_ = uVar3;
  local_100 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_keyboard_boltnn_delegate_0039f7f9._16_8_;
  uVar3 = s_keyboard_boltnn_delegate_0039f7f9._8_8_;
  uVar2 = s_keyboard_boltnn_delegate_0039f7f9._0_8_;
  local_100[0x18] = '\0';
  uStack_108 = uVar7;
  local_110 = uVar6;
  *(undefined8 *)(local_100 + 0x10) = uVar4;
  *(undefined8 *)(local_100 + 8) = uVar3;
  *(undefined8 *)local_100 = uVar2;
  local_e8 = (char *)FUN_0068b3fc(0x20);
  uVar9 = _UNK_004152a8;
  uVar8 = _DAT_004152a0;
  uVar5 = s_iobt_temporal_boltnn_delegate_0039f7be._21_8_;
  uVar4 = s_iobt_temporal_boltnn_delegate_0039f7be._0_8_;
  uVar3 = CONCAT53(s_iobt_temporal_boltnn_delegate_0039f7be._16_5_,
                   s_iobt_temporal_boltnn_delegate_0039f7be._13_3_);
  uVar2 = CONCAT35(s_iobt_temporal_boltnn_delegate_0039f7be._13_3_,
                   s_iobt_temporal_boltnn_delegate_0039f7be._8_5_);
  local_e8[0x1d] = '\0';
  uStack_f0 = uVar9;
  local_f8 = uVar8;
  *(undefined8 *)(local_e8 + 0x15) = uVar5;
  *(undefined8 *)(local_e8 + 0xd) = uVar3;
  *(undefined8 *)(local_e8 + 8) = uVar2;
  *(undefined8 *)local_e8 = uVar4;
  local_d0 = (char *)FUN_0068b3fc(0x20);
  uVar11 = _UNK_00416ed8;
  uVar10 = _DAT_00416ed0;
  uVar5 = s_iobt_encoder_boltnn_delegate_0039f7a1._20_8_;
  uVar4 = s_iobt_encoder_boltnn_delegate_0039f7a1._0_8_;
  uVar3 = CONCAT44(s_iobt_encoder_boltnn_delegate_0039f7a1._16_4_,
                   s_iobt_encoder_boltnn_delegate_0039f7a1._12_4_);
  uVar2 = CONCAT44(s_iobt_encoder_boltnn_delegate_0039f7a1._12_4_,
                   s_iobt_encoder_boltnn_delegate_0039f7a1._8_4_);
  local_d0[0x1c] = '\0';
  uStack_d8 = uVar11;
  local_e0 = uVar10;
  *(undefined8 *)(local_d0 + 0x14) = uVar5;
  *(undefined8 *)(local_d0 + 0xc) = uVar3;
  *(undefined8 *)(local_d0 + 8) = uVar2;
  *(undefined8 *)local_d0 = uVar4;
  local_b8 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_emm_backbone_boltnn_delegate_0039f7dc._20_8_;
  uVar4 = s_emm_backbone_boltnn_delegate_0039f7dc._0_8_;
  uVar3 = CONCAT44(s_emm_backbone_boltnn_delegate_0039f7dc._16_4_,
                   s_emm_backbone_boltnn_delegate_0039f7dc._12_4_);
  uVar2 = CONCAT44(s_emm_backbone_boltnn_delegate_0039f7dc._12_4_,
                   s_emm_backbone_boltnn_delegate_0039f7dc._8_4_);
  local_b8[0x1c] = '\0';
  uStack_c0 = uVar11;
  local_c8 = uVar10;
  *(undefined8 *)(local_b8 + 0x14) = uVar5;
  *(undefined8 *)(local_b8 + 0xc) = uVar3;
  *(undefined8 *)(local_b8 + 8) = uVar2;
  *(undefined8 *)local_b8 = uVar4;
  local_a0 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_UCM_FeatureE2E_InferenceModel_00394b1e._21_8_;
  uVar4 = s_UCM_FeatureE2E_InferenceModel_00394b1e._0_8_;
  uVar3 = CONCAT53(s_UCM_FeatureE2E_InferenceModel_00394b1e._16_5_,
                   s_UCM_FeatureE2E_InferenceModel_00394b1e._13_3_);
  uVar2 = CONCAT35(s_UCM_FeatureE2E_InferenceModel_00394b1e._13_3_,
                   s_UCM_FeatureE2E_InferenceModel_00394b1e._8_5_);
  local_a0[0x1d] = '\0';
  uStack_a8 = uVar9;
  local_b0 = uVar8;
  *(undefined8 *)(local_a0 + 0x15) = uVar5;
  *(undefined8 *)(local_a0 + 0xd) = uVar3;
  *(undefined8 *)(local_a0 + 8) = uVar2;
  *(undefined8 *)local_a0 = uVar4;
  local_88 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_MultiScaleTCNQuantizable_003a29b9._8_8_;
  uVar3 = s_MultiScaleTCNQuantizable_003a29b9._0_8_;
  uVar2 = s_planercnn_00391497._0_8_;
  uStack_90 = uVar7;
  local_98 = uVar6;
  local_80 = 0x12;
  local_77 = 0x6e;
  *(undefined8 *)(local_88 + 0x10) = s_MultiScaleTCNQuantizable_003a29b9._16_8_;
  local_88[0x18] = '\0';
  *(undefined8 *)(local_88 + 8) = uVar4;
  *(undefined8 *)local_88 = uVar3;
  uVar3 = s_planercnn_00391497._0_8_;
  s_planercnn_00391497[0] = (char)uVar2;
  s_planercnn_00391497[1] = SUB81(uVar2,1);
  s_planercnn_00391497[2] = SUB81(uVar2,2);
  s_planercnn_00391497[3] = SUB81(uVar2,3);
  s_planercnn_00391497[4] = SUB81(uVar2,4);
  s_planercnn_00391497[5] = SUB81(uVar2,5);
  s_planercnn_00391497[6] = SUB81(uVar2,6);
  s_planercnn_00391497[7] = SUB81(uVar2,7);
  local_7f[0] = s_planercnn_00391497[0];
  local_7f[1] = s_planercnn_00391497[1];
  local_7f[2] = s_planercnn_00391497[2];
  local_7f[3] = s_planercnn_00391497[3];
  local_7f[4] = s_planercnn_00391497[4];
  local_7f[5] = s_planercnn_00391497[5];
  local_7f[6] = s_planercnn_00391497[6];
  local_7f[7] = s_planercnn_00391497[7];
  s_planercnn_00391497._0_8_ = uVar3;
  local_58 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_ArgosDeployableModelTwoInputs_003783d3._21_8_;
  uVar4 = s_ArgosDeployableModelTwoInputs_003783d3._0_8_;
  uStack_60 = uVar9;
  local_68 = uVar8;
  uVar3 = CONCAT53(s_ArgosDeployableModelTwoInputs_003783d3._16_5_,
                   s_ArgosDeployableModelTwoInputs_003783d3._13_3_);
  uVar2 = CONCAT35(s_ArgosDeployableModelTwoInputs_003783d3._13_3_,
                   s_ArgosDeployableModelTwoInputs_003783d3._8_5_);
  local_58[0x1d] = '\0';
  DAT_019c7428 = 0;
  DAT_019c7430 = 0;
  *(undefined8 *)(local_58 + 0x15) = uVar5;
  *(undefined8 *)(local_58 + 0xd) = uVar3;
  *(undefined8 *)(local_58 + 8) = uVar2;
  *(undefined8 *)local_58 = uVar4;
  DAT_019c7438 = 0;
                    /* try { // try from 00c30f64 to 00c30f6b has its CatchHandler @ 00c31200 */
  lVar12 = FUN_0068b3fc(0x150);
  lVar1 = lVar12 + 0x150;
                    /* try { // try from 00c30f7c to 00c31073 has its CatchHandler @ 00c31240 */
  DAT_019c7428 = lVar12;
  DAT_019c7430 = lVar12;
  DAT_019c7438 = lVar1;
  FUN_01911874(lVar12,&local_1a0);
  FUN_01911874(lVar12 + 0x18,&local_188);
  FUN_01911874(lVar12 + 0x30,&local_170);
  FUN_01911874(lVar12 + 0x48,&local_158);
  FUN_01911874(lVar12 + 0x60,&local_140);
  FUN_01911874(lVar12 + 0x78,&local_128);
  FUN_01911874(lVar12 + 0x90,&local_110);
  FUN_01911874(lVar12 + 0xa8,&local_f8);
  FUN_01911874(lVar12 + 0xc0,&local_e0);
  FUN_01911874(lVar12 + 0xd8,&local_c8);
  FUN_01911874(lVar12 + 0xf0,&local_b0);
  FUN_01911874(lVar12 + 0x108,&local_98);
  FUN_01911874(lVar12 + 0x120,&local_80);
  FUN_01911874(lVar12 + 0x138,&local_68);
  DAT_019c7430 = lVar1;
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
  if ((local_f8 & 1) != 0) {
    free(local_e8);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_128 & 1) != 0) {
    free((void *)CONCAT44(uStack_114,CONCAT13(uStack_115,CONCAT21(uStack_117,cStack_118))));
  }
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
  if ((local_158 & 1) != 0) {
    free(local_148);
  }
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  if ((local_188 & 1) != 0) {
    free(local_178);
  }
  if ((local_1a0 & 1) != 0) {
    free((void *)CONCAT62(uStack_18e,CONCAT11(uStack_18f,cStack_190)));
  }
  __cxa_atexit(FUN_00c2f1b8,&DAT_019c7428,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00c32020  _INIT_367  size=1428

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_367(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  byte local_1a0;
  char local_19f [8];
  undefined7 uStack_197;
  char cStack_190;
  undefined1 uStack_18f;
  undefined6 uStack_18e;
  ulong local_188;
  undefined8 uStack_180;
  char *local_178;
  byte local_170;
  undefined7 local_16f;
  undefined4 uStack_168;
  undefined1 local_164;
  void *local_160;
  ulong local_158;
  undefined8 uStack_150;
  char *local_148;
  ulong local_140;
  undefined8 uStack_138;
  char *local_130;
  byte local_128;
  char local_127 [8];
  undefined7 uStack_11f;
  char cStack_118;
  undefined2 uStack_117;
  undefined1 uStack_115;
  undefined4 uStack_114;
  ulong local_110;
  undefined8 uStack_108;
  char *local_100;
  ulong local_f8;
  undefined8 uStack_f0;
  char *local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  char *local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  ulong local_98;
  undefined8 uStack_90;
  char *local_88;
  byte local_80;
  char local_7f [8];
  undefined2 local_77;
  void *local_70;
  ulong local_68;
  undefined8 uStack_60;
  char *local_58;
  
  uStack_18f = 0;
  DAT_019c7444 = 0;
  local_1a0 = 0x20;
  uStack_197 = (undefined7)s_DPEImageBackbone_003a14e4._8_8_;
  cStack_190 = SUB81(s_DPEImageBackbone_003a14e4._8_8_,7);
  local_19f = (char  [8])s_DPEImageBackbone_003a14e4._0_8_;
                    /* try { // try from 00c32064 to 00c322df has its CatchHandler @ 00c325c4 */
  local_178 = (char *)FUN_0068b3fc(0x30);
  uVar4 = s_seacliff_det_v1_f312316600_int8__003acb58._24_8_;
  uVar3 = s_seacliff_det_v1_f312316600_int8__003acb58._16_8_;
  uVar2 = s_seacliff_det_v1_f312316600_int8__003acb58._0_8_;
  local_170 = 0x16;
  *(undefined8 *)(local_178 + 8) = s_seacliff_det_v1_f312316600_int8__003acb58._8_8_;
  *(undefined8 *)local_178 = uVar2;
  *(undefined8 *)(local_178 + 0x18) = uVar4;
  *(undefined8 *)(local_178 + 0x10) = uVar3;
  local_178[0x1f] = '_';
  uStack_180 = _UNK_00411928;
  local_188 = _DAT_00411920;
  uVar2 = s_GraphModule_003a1ea1._0_8_;
  local_178[0x20] = 'h';
  local_178[0x21] = 't';
  local_178[0x22] = 'a';
  local_178[0x23] = '\0';
  local_164 = 0;
  local_16f = (undefined7)uVar2;
  uStack_168 = CONCAT31(0x656c75,SUB81(uVar2,7));
  local_148 = (char *)FUN_0068b3fc(0x20);
  uStack_150 = _UNK_004125f8;
  local_158 = _DAT_004125f0;
  uVar5 = s_TorchScriptDeployableModel_00394b03._18_8_;
  uVar4 = s_TorchScriptDeployableModel_00394b03._0_8_;
  uVar3 = CONCAT26(s_TorchScriptDeployableModel_00394b03._16_2_,
                   s_TorchScriptDeployableModel_00394b03._10_6_);
  uVar2 = CONCAT62(s_TorchScriptDeployableModel_00394b03._10_6_,
                   s_TorchScriptDeployableModel_00394b03._8_2_);
  local_148[0x1a] = '\0';
  *(undefined8 *)(local_148 + 0x12) = uVar5;
  *(undefined8 *)(local_148 + 10) = uVar3;
  *(undefined8 *)(local_148 + 8) = uVar2;
  *(undefined8 *)local_148 = uVar4;
  local_130 = (char *)FUN_0068b3fc(0x20);
  uVar7 = _UNK_0040fb98;
  uVar6 = _DAT_0040fb90;
  uVar3 = s_SeacliffFTInferenceModel_00394b3c._16_8_;
  uVar2 = s_SeacliffFTInferenceModel_00394b3c._0_8_;
  *(undefined8 *)(local_130 + 8) = s_SeacliffFTInferenceModel_00394b3c._8_8_;
  *(undefined8 *)local_130 = uVar2;
  uVar4 = s_dd_boltnn_delegate_0039f812._8_8_;
  uVar2 = s_dd_boltnn_delegate_0039f812._0_8_;
  *(undefined8 *)(local_130 + 0x10) = uVar3;
  local_130[0x18] = '\0';
  uVar3 = s_dd_boltnn_delegate_0039f812._0_8_;
  local_128 = 0x24;
  uStack_138 = uVar7;
  local_140 = uVar6;
  uStack_117 = 0x6574;
  uStack_11f = (undefined7)uVar4;
  cStack_118 = SUB81(uVar4,7);
  s_dd_boltnn_delegate_0039f812[0] = (char)uVar2;
  s_dd_boltnn_delegate_0039f812[1] = SUB81(uVar2,1);
  s_dd_boltnn_delegate_0039f812[2] = SUB81(uVar2,2);
  s_dd_boltnn_delegate_0039f812[3] = SUB81(uVar2,3);
  s_dd_boltnn_delegate_0039f812[4] = SUB81(uVar2,4);
  s_dd_boltnn_delegate_0039f812[5] = SUB81(uVar2,5);
  s_dd_boltnn_delegate_0039f812[6] = SUB81(uVar2,6);
  s_dd_boltnn_delegate_0039f812[7] = SUB81(uVar2,7);
  local_127[0] = s_dd_boltnn_delegate_0039f812[0];
  local_127[1] = s_dd_boltnn_delegate_0039f812[1];
  local_127[2] = s_dd_boltnn_delegate_0039f812[2];
  local_127[3] = s_dd_boltnn_delegate_0039f812[3];
  local_127[4] = s_dd_boltnn_delegate_0039f812[4];
  local_127[5] = s_dd_boltnn_delegate_0039f812[5];
  local_127[6] = s_dd_boltnn_delegate_0039f812[6];
  local_127[7] = s_dd_boltnn_delegate_0039f812[7];
  uStack_115 = 0;
  s_dd_boltnn_delegate_0039f812._0_8_ = uVar3;
  local_100 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_keyboard_boltnn_delegate_0039f7f9._16_8_;
  uVar3 = s_keyboard_boltnn_delegate_0039f7f9._8_8_;
  uVar2 = s_keyboard_boltnn_delegate_0039f7f9._0_8_;
  local_100[0x18] = '\0';
  uStack_108 = uVar7;
  local_110 = uVar6;
  *(undefined8 *)(local_100 + 0x10) = uVar4;
  *(undefined8 *)(local_100 + 8) = uVar3;
  *(undefined8 *)local_100 = uVar2;
  local_e8 = (char *)FUN_0068b3fc(0x20);
  uVar9 = _UNK_004152a8;
  uVar8 = _DAT_004152a0;
  uVar5 = s_iobt_temporal_boltnn_delegate_0039f7be._21_8_;
  uVar4 = s_iobt_temporal_boltnn_delegate_0039f7be._0_8_;
  uVar3 = CONCAT53(s_iobt_temporal_boltnn_delegate_0039f7be._16_5_,
                   s_iobt_temporal_boltnn_delegate_0039f7be._13_3_);
  uVar2 = CONCAT35(s_iobt_temporal_boltnn_delegate_0039f7be._13_3_,
                   s_iobt_temporal_boltnn_delegate_0039f7be._8_5_);
  local_e8[0x1d] = '\0';
  uStack_f0 = uVar9;
  local_f8 = uVar8;
  *(undefined8 *)(local_e8 + 0x15) = uVar5;
  *(undefined8 *)(local_e8 + 0xd) = uVar3;
  *(undefined8 *)(local_e8 + 8) = uVar2;
  *(undefined8 *)local_e8 = uVar4;
  local_d0 = (char *)FUN_0068b3fc(0x20);
  uVar11 = _UNK_00416ed8;
  uVar10 = _DAT_00416ed0;
  uVar5 = s_iobt_encoder_boltnn_delegate_0039f7a1._20_8_;
  uVar4 = s_iobt_encoder_boltnn_delegate_0039f7a1._0_8_;
  uVar3 = CONCAT44(s_iobt_encoder_boltnn_delegate_0039f7a1._16_4_,
                   s_iobt_encoder_boltnn_delegate_0039f7a1._12_4_);
  uVar2 = CONCAT44(s_iobt_encoder_boltnn_delegate_0039f7a1._12_4_,
                   s_iobt_encoder_boltnn_delegate_0039f7a1._8_4_);
  local_d0[0x1c] = '\0';
  uStack_d8 = uVar11;
  local_e0 = uVar10;
  *(undefined8 *)(local_d0 + 0x14) = uVar5;
  *(undefined8 *)(local_d0 + 0xc) = uVar3;
  *(undefined8 *)(local_d0 + 8) = uVar2;
  *(undefined8 *)local_d0 = uVar4;
  local_b8 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_emm_backbone_boltnn_delegate_0039f7dc._20_8_;
  uVar4 = s_emm_backbone_boltnn_delegate_0039f7dc._0_8_;
  uVar3 = CONCAT44(s_emm_backbone_boltnn_delegate_0039f7dc._16_4_,
                   s_emm_backbone_boltnn_delegate_0039f7dc._12_4_);
  uVar2 = CONCAT44(s_emm_backbone_boltnn_delegate_0039f7dc._12_4_,
                   s_emm_backbone_boltnn_delegate_0039f7dc._8_4_);
  local_b8[0x1c] = '\0';
  uStack_c0 = uVar11;
  local_c8 = uVar10;
  *(undefined8 *)(local_b8 + 0x14) = uVar5;
  *(undefined8 *)(local_b8 + 0xc) = uVar3;
  *(undefined8 *)(local_b8 + 8) = uVar2;
  *(undefined8 *)local_b8 = uVar4;
  local_a0 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_UCM_FeatureE2E_InferenceModel_00394b1e._21_8_;
  uVar4 = s_UCM_FeatureE2E_InferenceModel_00394b1e._0_8_;
  uVar3 = CONCAT53(s_UCM_FeatureE2E_InferenceModel_00394b1e._16_5_,
                   s_UCM_FeatureE2E_InferenceModel_00394b1e._13_3_);
  uVar2 = CONCAT35(s_UCM_FeatureE2E_InferenceModel_00394b1e._13_3_,
                   s_UCM_FeatureE2E_InferenceModel_00394b1e._8_5_);
  local_a0[0x1d] = '\0';
  uStack_a8 = uVar9;
  local_b0 = uVar8;
  *(undefined8 *)(local_a0 + 0x15) = uVar5;
  *(undefined8 *)(local_a0 + 0xd) = uVar3;
  *(undefined8 *)(local_a0 + 8) = uVar2;
  *(undefined8 *)local_a0 = uVar4;
  local_88 = (char *)FUN_0068b3fc(0x20);
  uVar4 = s_MultiScaleTCNQuantizable_003a29b9._8_8_;
  uVar3 = s_MultiScaleTCNQuantizable_003a29b9._0_8_;
  uVar2 = s_planercnn_00391497._0_8_;
  uStack_90 = uVar7;
  local_98 = uVar6;
  local_80 = 0x12;
  local_77 = 0x6e;
  *(undefined8 *)(local_88 + 0x10) = s_MultiScaleTCNQuantizable_003a29b9._16_8_;
  local_88[0x18] = '\0';
  *(undefined8 *)(local_88 + 8) = uVar4;
  *(undefined8 *)local_88 = uVar3;
  uVar3 = s_planercnn_00391497._0_8_;
  s_planercnn_00391497[0] = (char)uVar2;
  s_planercnn_00391497[1] = SUB81(uVar2,1);
  s_planercnn_00391497[2] = SUB81(uVar2,2);
  s_planercnn_00391497[3] = SUB81(uVar2,3);
  s_planercnn_00391497[4] = SUB81(uVar2,4);
  s_planercnn_00391497[5] = SUB81(uVar2,5);
  s_planercnn_00391497[6] = SUB81(uVar2,6);
  s_planercnn_00391497[7] = SUB81(uVar2,7);
  local_7f[0] = s_planercnn_00391497[0];
  local_7f[1] = s_planercnn_00391497[1];
  local_7f[2] = s_planercnn_00391497[2];
  local_7f[3] = s_planercnn_00391497[3];
  local_7f[4] = s_planercnn_00391497[4];
  local_7f[5] = s_planercnn_00391497[5];
  local_7f[6] = s_planercnn_00391497[6];
  local_7f[7] = s_planercnn_00391497[7];
  s_planercnn_00391497._0_8_ = uVar3;
  local_58 = (char *)FUN_0068b3fc(0x20);
  uVar5 = s_ArgosDeployableModelTwoInputs_003783d3._21_8_;
  uVar4 = s_ArgosDeployableModelTwoInputs_003783d3._0_8_;
  uStack_60 = uVar9;
  local_68 = uVar8;
  uVar3 = CONCAT53(s_ArgosDeployableModelTwoInputs_003783d3._16_5_,
                   s_ArgosDeployableModelTwoInputs_003783d3._13_3_);
  uVar2 = CONCAT35(s_ArgosDeployableModelTwoInputs_003783d3._13_3_,
                   s_ArgosDeployableModelTwoInputs_003783d3._8_5_);
  local_58[0x1d] = '\0';
  DAT_019c7448 = 0;
  DAT_019c7450 = 0;
  *(undefined8 *)(local_58 + 0x15) = uVar5;
  *(undefined8 *)(local_58 + 0xd) = uVar3;
  *(undefined8 *)(local_58 + 8) = uVar2;
  *(undefined8 *)local_58 = uVar4;
  DAT_019c7458 = 0;
                    /* try { // try from 00c32318 to 00c3231f has its CatchHandler @ 00c325b4 */
  lVar12 = FUN_0068b3fc(0x150);
  lVar1 = lVar12 + 0x150;
                    /* try { // try from 00c32330 to 00c32427 has its CatchHandler @ 00c325f4 */
  DAT_019c7448 = lVar12;
  DAT_019c7450 = lVar12;
  DAT_019c7458 = lVar1;
  FUN_01911874(lVar12,&local_1a0);
  FUN_01911874(lVar12 + 0x18,&local_188);
  FUN_01911874(lVar12 + 0x30,&local_170);
  FUN_01911874(lVar12 + 0x48,&local_158);
  FUN_01911874(lVar12 + 0x60,&local_140);
  FUN_01911874(lVar12 + 0x78,&local_128);
  FUN_01911874(lVar12 + 0x90,&local_110);
  FUN_01911874(lVar12 + 0xa8,&local_f8);
  FUN_01911874(lVar12 + 0xc0,&local_e0);
  FUN_01911874(lVar12 + 0xd8,&local_c8);
  FUN_01911874(lVar12 + 0xf0,&local_b0);
  FUN_01911874(lVar12 + 0x108,&local_98);
  FUN_01911874(lVar12 + 0x120,&local_80);
  FUN_01911874(lVar12 + 0x138,&local_68);
  DAT_019c7450 = lVar1;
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
  if ((local_f8 & 1) != 0) {
    free(local_e8);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_128 & 1) != 0) {
    free((void *)CONCAT44(uStack_114,CONCAT13(uStack_115,CONCAT21(uStack_117,cStack_118))));
  }
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
  if ((local_158 & 1) != 0) {
    free(local_148);
  }
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  if ((local_188 & 1) != 0) {
    free(local_178);
  }
  if ((local_1a0 & 1) != 0) {
    free((void *)CONCAT62(uStack_18e,CONCAT11(uStack_18f,cStack_190)));
  }
  __cxa_atexit(FUN_00c2f1b8,&DAT_019c7448,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00c3335c  _INIT_368  size=64

void _INIT_368(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199df40;
  if ((*PTR_DAT_0199df40 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199df48);
    puVar2 = PTR_DAT_0199df50;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0075c5b8  _INIT_47  size=9084

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_47(void)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 auVar3 [12];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  int iVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  byte local_58;
  undefined7 local_57;
  char cStack_50;
  undefined3 uStack_4f;
  undefined1 local_4c;
  void *local_48;
  
  DAT_019b8088 = 0;
  uRam00000000019b80a8 = 0x7ff8000000000000;
  _DAT_019b80a0 = 0x7ff8000000000000;
  uRam00000000019b80b8 = 0x7ff8000000000000;
  _DAT_019b80b0 = 0x7ff8000000000000;
  DAT_019b80c0 = 0x7ff8000000000000;
  puVar10 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_00416ee8;
  uVar6 = _DAT_00416ee0;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar12 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  auVar13 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_16_;
  DAT_019b80e0 = puVar10;
  *(undefined1 *)((long)puVar10 + 0x22) = 0;
  *(undefined2 *)(puVar10 + 4) = 0x746c;
  uRam00000000019b80d8 = uVar7;
  _DAT_019b80d0 = uVar6;
  puVar10[1] = auVar13._8_8_;
  *puVar10 = auVar13._0_8_;
  puVar10[3] = uVar2;
  puVar10[2] = uVar12;
                    /* try { // try from 0075c628 to 0075c727 has its CatchHandler @ 0075eb80 */
  pcVar11 = (char *)FUN_0068b3fc(0x30);
  uVar5 = _UNK_00413ca8;
  uVar4 = _DAT_00413ca0;
  auVar13 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_16_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar12 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar11[0x21] = '\0';
  DAT_019b80f8 = pcVar11;
  pcVar11[0x20] = '2';
  uRam00000000019b80f0 = uVar5;
  _DAT_019b80e8 = uVar4;
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar12;
  *(long *)(pcVar11 + 0x18) = auVar13._8_8_;
  *(long *)(pcVar11 + 0x10) = auVar13._0_8_;
  pcVar11 = (char *)FUN_0068b3fc(0x30);
  auVar13 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_16_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar12 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar11[0x21] = '\0';
  uRam00000000019b8108 = uVar5;
  _DAT_019b8100 = uVar4;
  DAT_019b8110 = pcVar11;
  pcVar11[0x20] = '4';
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar12;
  *(long *)(pcVar11 + 0x18) = auVar13._8_8_;
  *(long *)(pcVar11 + 0x10) = auVar13._0_8_;
  pcVar11 = (char *)FUN_0068b3fc(0x30);
  auVar13 = _DAT_004121b0;
  uVar5 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._8_8_;
  uVar12 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_8_;
  pcVar11[0x20] = '\0';
  uRam00000000019b8120 = auVar13._8_8_;
  _DAT_019b8118 = auVar13._0_8_;
  DAT_019b8128 = pcVar11;
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar12;
  *(undefined8 *)(pcVar11 + 0x18) = uVar5;
  *(undefined8 *)(pcVar11 + 0x10) = uVar4;
  pcVar11 = (char *)FUN_0068b3fc(0x20);
  auVar13 = _DAT_00411910;
  uVar5 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar4 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar12 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                    s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar11[0x1f] = '\0';
  uRam00000000019b8138 = auVar13._8_8_;
  _DAT_019b8130 = auVar13._0_8_;
  DAT_019b8140 = pcVar11;
  *(undefined8 *)(pcVar11 + 0x17) = uVar5;
  *(undefined8 *)(pcVar11 + 0xf) = uVar2;
  *(undefined8 *)(pcVar11 + 8) = uVar12;
  *(undefined8 *)pcVar11 = uVar4;
  pcVar11 = (char *)FUN_0068b3fc(0x30);
  auVar13 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_16_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar12 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019b8158 = pcVar11;
  pcVar11[0x20] = 'n';
  pcVar11[0x21] = 't';
  *(undefined8 *)(pcVar11 + 8) = uVar2;
  *(undefined8 *)pcVar11 = uVar12;
  *(long *)(pcVar11 + 0x18) = auVar13._8_8_;
  *(long *)(pcVar11 + 0x10) = auVar13._0_8_;
  pcVar11[0x22] = '\0';
  uRam00000000019b8150 = uVar7;
  _DAT_019b8148 = uVar6;
  __cxa_atexit(FUN_0075c400,0,&PTR_LOOP_0192cc20);
  puVar10 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar4 = _UNK_0040fb98;
  uVar2 = _DAT_0040fb90;
  uVar12 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  auVar13 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_16_;
  DAT_019b8170 = puVar10;
  *(undefined1 *)(puVar10 + 3) = 0;
  uRam00000000019b8168 = uVar4;
  _DAT_019b8160 = uVar2;
  puVar10[2] = uVar12;
  puVar10[1] = auVar13._8_8_;
  *puVar10 = auVar13._0_8_;
                    /* try { // try from 0075c7ac to 0075c8ab has its CatchHandler @ 0075eb4c */
  puVar10 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar12 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  auVar13 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_16_;
  *(undefined1 *)(puVar10 + 3) = 0;
  uRam00000000019b8180 = uVar4;
  _DAT_019b8178 = uVar2;
  DAT_019b8188 = puVar10;
  puVar10[2] = uVar12;
  puVar10[1] = auVar13._8_8_;
  *puVar10 = auVar13._0_8_;
  puVar10 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar12 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  auVar13 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_16_;
  *(undefined1 *)(puVar10 + 3) = 0;
  uRam00000000019b8198 = uVar4;
  _DAT_019b8190 = uVar2;
  DAT_019b81a0 = puVar10;
  puVar10[2] = uVar12;
  puVar10[1] = auVar13._8_8_;
  *puVar10 = auVar13._0_8_;
  puVar10 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar12 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  auVar13 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_16_;
  *(undefined1 *)(puVar10 + 3) = 0;
  uRam00000000019b81b0 = uVar4;
  _DAT_019b81a8 = uVar2;
  DAT_019b81b8 = puVar10;
  puVar10[2] = uVar12;
  puVar10[1] = auVar13._8_8_;
  *puVar10 = auVar13._0_8_;
  pcVar11 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_00416ed8;
  uVar4 = _DAT_00416ed0;
  auVar3 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_12_;
  uVar2 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._0_8_;
  auVar1[4] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x10];
  auVar1[5] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x11];
  auVar1[6] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x12];
  auVar1[7] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x13];
  auVar1[8] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x14];
  auVar1[9] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x15];
  auVar1[10] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x16];
  auVar1[0xb] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x17];
  auVar1[0xc] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x18];
  auVar1[0xd] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x19];
  auVar1[0xe] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x1a];
  auVar1[0xf] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0x1b];
  auVar1[0] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0xc];
  auVar1[1] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0xd];
  auVar1[2] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0xe];
  auVar1[3] = s_BoltSdkComputeUnitId_Unknown_0038e4a3[0xf];
  uVar12 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                    s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar11[0x1c] = '\0';
  uRam00000000019b81c8 = uVar5;
  _DAT_019b81c0 = uVar4;
  DAT_019b81d0 = pcVar11;
  *(long *)(pcVar11 + 0x14) = auVar3._4_8_;
  *(long *)(pcVar11 + 0xc) = auVar1._0_8_;
  *(undefined8 *)(pcVar11 + 8) = uVar12;
  *(undefined8 *)pcVar11 = uVar2;
  pcVar11 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  auVar13[4] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x10];
  auVar13[5] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x11];
  auVar13[6] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x12];
  auVar13[7] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x13];
  auVar13[8] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x14];
  auVar13[9] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x15];
  auVar13[10] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x16];
  auVar13[0xb] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x17];
  auVar13[0xc] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x18];
  auVar13[0xd] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x19];
  auVar13[0xe] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x1a];
  auVar13[0xf] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x1b];
  auVar13[0] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0xc];
  auVar13[1] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0xd];
  auVar13[2] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0xe];
  auVar13[3] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0xf];
  uVar12 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                    s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  DAT_019b81e8 = pcVar11;
  *(long *)(pcVar11 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(long *)(pcVar11 + 0xc) = auVar13._0_8_;
  *(undefined8 *)(pcVar11 + 8) = uVar12;
  *(undefined8 *)pcVar11 = uVar2;
  pcVar11[0x1c] = '\0';
  uRam00000000019b81e0 = uVar5;
  _DAT_019b81d8 = uVar4;
  __cxa_atexit(FUN_0075c4dc,0,&PTR_LOOP_0192cc20);
  _DAT_019b5c80 = _DAT_004103b0;
  uRam00000000019b5c88 = _UNK_004103b8;
  uRam00000000019b5c98 = _UNK_004133d8;
  _DAT_019b5c90 = _DAT_004133d0;
  DAT_019b5e10 = 0xffffffff;
  uRam00000000019b5ae8 = _UNK_0040e648;
  uRam00000000019b5af8 = _UNK_004107d8;
  _DAT_019b5af0 = _DAT_004107d0;
  uRam00000000019b5c78 = _UNK_0040f8c8;
  _DAT_019b5c70 = _DAT_0040f8c0;
  uRam00000000019b5df8 = _UNK_004103c8;
  _DAT_019b5990 = 0xffffff9cffffff9c;
  _DAT_019b59a0 = 0xffffff9cffffff9c;
  _DAT_019b59b0 = 0xffffff9cffffff9c;
  _DAT_019b59c0 = 0xffffff9cffffff9c;
  _DAT_019b59d0 = 0xffffff9cffffff9c;
  _DAT_019b59e0 = 0xffffff9cffffff9c;
  _DAT_019b59f0 = 0xffffff9cffffff9c;
  _DAT_019b5a00 = 0xffffff9cffffff9c;
  _DAT_019b5a10 = 0xffffff9cffffff9c;
  _DAT_019b5a20 = 0xffffff9cffffff9c;
  _DAT_019b5a30 = 0xffffff9cffffff9c;
  _DAT_019b5a40 = 0xffffff9cffffff9c;
  _DAT_019b5a50 = 0xffffff9cffffff9c;
  _DAT_019b5a60 = 0xffffff9cffffff9c;
  _DAT_019b5a70 = 0xffffff9cffffff9c;
  _DAT_019b5a80 = 0xffffff9cffffff9c;
  _DAT_019b5a90 = 0xffffff9cffffff9c;
  _DAT_019b5aa0 = 0xffffff9cffffff9c;
  _DAT_019b5ab0 = 0xffffff9cffffff9c;
  _DAT_019b5ac0 = 0xffffff9cffffff9c;
  _DAT_019b5ae0 = 0xffffff9cffffff9c;
  _DAT_019b5ad0 = 0xffffff9cffffff9c;
  _DAT_019b5b30 = 0xffffff9cffffff9c;
  _DAT_019b5b40 = 0xffffff9cffffff9c;
  _DAT_019b5b50 = 0xffffff9cffffff9c;
  _DAT_019b5b60 = 0xffffff9cffffff9c;
  _DAT_019b5b70 = 0xffffff9cffffff9c;
  _DAT_019b5b80 = 0xffffff9cffffff9c;
  _DAT_019b5b90 = 0xffffff9cffffff9c;
  _DAT_019b5ba0 = 0xffffff9cffffff9c;
  _DAT_019b5bb0 = 0xffffff9cffffff9c;
  _DAT_019b5bc0 = 0xffffff9cffffff9c;
  _DAT_019b5bd0 = 0xffffff9cffffff9c;
  _DAT_019b5be0 = 0xffffff9cffffff9c;
  _DAT_019b5bf0 = 0xffffff9cffffff9c;
  _DAT_019b5c00 = 0xffffff9cffffff9c;
  _DAT_019b5c10 = 0xffffff9cffffff9c;
  _DAT_019b5c20 = 0xffffff9cffffff9c;
  _DAT_019b5c30 = 0xffffff9cffffff9c;
  _DAT_019b5c40 = 0xffffff9cffffff9c;
  _DAT_019b5c60 = 0xffffff9cffffff9c;
  _DAT_019b5c50 = 0xffffff9cffffff9c;
  _DAT_019b5ca0 = 0xffffff9cffffff9c;
  _DAT_019b5cb0 = 0xffffff9cffffff9c;
  _DAT_019b5cc0 = 0xffffff9cffffff9c;
  _DAT_019b5cd0 = 0xffffff9cffffff9c;
  _DAT_019b5ce0 = 0xffffff9cffffff9c;
  _DAT_019b5cf0 = 0xffffff9cffffff9c;
  _DAT_019b5d00 = 0xffffff9cffffff9c;
  _DAT_019b5d10 = 0xffffff9cffffff9c;
  _DAT_019b5d20 = 0xffffff9cffffff9c;
  _DAT_019b5d30 = 0xffffff9cffffff9c;
  _DAT_019b5d40 = 0xffffff9cffffff9c;
  _DAT_019b5d50 = 0xffffff9cffffff9c;
  _DAT_019b5d60 = 0xffffff9cffffff9c;
  _DAT_019b5d70 = 0xffffff9cffffff9c;
  _DAT_019b5d80 = 0xffffff9cffffff9c;
  _DAT_019b5d90 = 0xffffff9cffffff9c;
  _DAT_019b5da0 = 0xffffff9cffffff9c;
  _DAT_019b5db0 = 0xffffff9cffffff9c;
  _DAT_019b5dc0 = 0xffffff9cffffff9c;
  _DAT_019b5dd0 = 0xffffff9cffffff9c;
  _DAT_019b5df0 = 0xffffff9cffffff9c;
  _DAT_019b5de0 = 0xffffff9cffffff9c;
  uRam00000000019b5e08 = _UNK_00416ef8;
  _DAT_019b5e00 = _DAT_00416ef0;
  uRam00000000019b5968 = _UNK_00415ca8;
  _DAT_019b5960 = _DAT_00415ca0;
  _DAT_019b5980 = 0xffffff9cffffff9c;
  _DAT_019b5970 = 0xffffff9cffffff9c;
  uRam00000000019b5b08 = _UNK_004137d8;
  _DAT_019b5b00 = _DAT_004137d0;
  _DAT_019b5b20 = 0xffffff9cffffff9c;
  _DAT_019b5b10 = 0xffffff9cffffff9c;
  DAT_019b5e1c = 0;
  DAT_019b5e14 = 0;
  uRam00000000019b5e2c = _UNK_004140c8;
  _DAT_019b5e24 = _DAT_004140c0;
  uRam00000000019b5e3c = _UNK_00415cb8;
  _DAT_019b5e34 = _DAT_00415cb0;
  _DAT_019b5e44 = 0xffffff9cffffff9c;
  _DAT_019b5e54 = 0xffffff9cffffff9c;
  _DAT_019b5e64 = 0xffffff9cffffff9c;
  _DAT_019b5e74 = 0xffffff9cffffff9c;
  _DAT_019b5e84 = 0xffffff9cffffff9c;
  _DAT_019b5e94 = 0xffffff9cffffff9c;
  _DAT_019b5ea4 = 0xffffff9cffffff9c;
  _DAT_019b5eb4 = 0xffffff9cffffff9c;
  _DAT_019b5ec4 = 0xffffff9cffffff9c;
  _DAT_019b5ed4 = 0xffffff9cffffff9c;
  _DAT_019b5ee4 = 0xffffff9cffffff9c;
  _DAT_019b5ef4 = 0xffffff9cffffff9c;
  _DAT_019b5f04 = 0xffffff9cffffff9c;
  _DAT_019b5f14 = 0xffffff9cffffff9c;
  _DAT_019b5f24 = 0xffffff9cffffff9c;
  _DAT_019b5f34 = 0xffffff9cffffff9c;
  _DAT_019b5f44 = 0xffffff9cffffff9c;
  _DAT_019b5f54 = 0xffffff9cffffff9c;
  _DAT_019b5f64 = 0xffffff9cffffff9c;
  uRam00000000019b5f7c = _UNK_0040ef58;
  _DAT_019b5f74 = _DAT_0040ef50;
  uRam00000000019b5f8c = _UNK_0040f3c8;
  _DAT_019b5f84 = _DAT_0040f3c0;
  uRam00000000019b5f9c = _UNK_00411d68;
  _DAT_019b5f94 = _DAT_00411d60;
  uRam00000000019b5fac = _UNK_00414df8;
  _DAT_019b5fa4 = _DAT_00414df0;
  uRam00000000019b5fbc = _UNK_0040f3d8;
  _DAT_019b5fb4 = _DAT_0040f3d0;
  uRam00000000019b5fcc = _UNK_00415cc8;
  _DAT_019b5fc4 = _DAT_00415cc0;
  _DAT_019b5fd4 = 0xffffff9cffffff9c;
  _DAT_019b5fe4 = 0xffffff9cffffff9c;
  _DAT_019b5ff4 = 0xffffff9cffffff9c;
  _DAT_019b6004 = 0xffffff9cffffff9c;
  _DAT_019b6014 = 0xffffff9cffffff9c;
  _DAT_019b6024 = 0xffffff9cffffff9c;
  _DAT_019b6034 = 0xffffff9cffffff9c;
  _DAT_019b6044 = 0xffffff9cffffff9c;
  _DAT_019b6054 = 0xffffff9cffffff9c;
  _DAT_019b6064 = 0xffffff9cffffff9c;
  _DAT_019b6074 = 0xffffff9cffffff9c;
  _DAT_019b6084 = 0xffffff9cffffff9c;
  _DAT_019b6094 = 0xffffff9cffffff9c;
  _DAT_019b60a4 = 0xffffff9cffffff9c;
  _DAT_019b60b4 = 0xffffff9cffffff9c;
  _DAT_019b60c4 = 0xffffff9cffffff9c;
  _DAT_019b60d4 = 0xffffff9cffffff9c;
  _DAT_019b60e4 = 0xffffff9cffffff9c;
  _DAT_019b60f4 = 0xffffff9cffffff9c;
  uRam00000000019b610c = _UNK_004152b8;
  _DAT_019b6104 = _DAT_004152b0;
  uRam00000000019b611c = _UNK_00411d78;
  _DAT_019b6114 = _DAT_00411d70;
  uRam00000000019b612c = _UNK_00411d88;
  _DAT_019b6124 = _DAT_00411d80;
  uRam00000000019b613c = _UNK_00416f08;
  _DAT_019b6134 = _DAT_00416f00;
  uRam00000000019b614c = _UNK_0040ffe8;
  _DAT_019b6144 = _DAT_0040ffe0;
  uRam00000000019b615c = _UNK_004133e8;
  _DAT_019b6154 = _DAT_004133e0;
  uRam00000000019b616c = _UNK_00410c78;
  _DAT_019b6164 = _DAT_00410c70;
  _DAT_019b6174 = 0xffffff9cffffff9c;
  _DAT_019b6184 = 0xffffff9cffffff9c;
  _DAT_019b6194 = 0xffffff9cffffff9c;
  _DAT_019b61a4 = 0xffffff9cffffff9c;
  _DAT_019b61b4 = 0xffffff9cffffff9c;
  _DAT_019b61c4 = 0xffffff9cffffff9c;
  _DAT_019b61d4 = 0xffffff9cffffff9c;
  _DAT_019b61e4 = 0xffffff9cffffff9c;
  _DAT_019b61f4 = 0xffffff9cffffff9c;
  _DAT_019b6204 = 0xffffff9cffffff9c;
  _DAT_019b6214 = 0xffffff9cffffff9c;
  _DAT_019b6224 = 0xffffff9cffffff9c;
  _DAT_019b6234 = 0xffffff9cffffff9c;
  _DAT_019b6244 = 0xffffff9cffffff9c;
  _DAT_019b6254 = 0xffffff9cffffff9c;
  _DAT_019b6264 = 0xffffff9cffffff9c;
  _DAT_019b6274 = 0xffffff9cffffff9c;
  uRam00000000019b628c = _UNK_004137e8;
  _DAT_019b6284 = _DAT_004137e0;
  uRam00000000019b629c = _UNK_00416558;
  _DAT_019b6294 = _DAT_00416550;
  uRam00000000019b62ac = _UNK_004103d8;
  _DAT_019b62a4 = _DAT_004103d0;
  _DAT_019b62b4 = _DAT_0040fbf0;
  uRam00000000019b62bc = _UNK_0040fbf8;
  uRam00000000019b62cc = _UNK_00411948;
  _DAT_019b62c4 = _DAT_00411940;
  uRam00000000019b62dc = _UNK_00411958;
  _DAT_019b62d4 = _DAT_00411950;
  uRam00000000019b62ec = _UNK_0040e658;
  _DAT_019b62e4 = _DAT_0040e650;
  uRam00000000019b62fc = _UNK_0040ef18;
  _DAT_019b62f4 = _DAT_0040ef10;
  uRam00000000019b630c = _UNK_004133f8;
  _DAT_019b6304 = _DAT_004133f0;
  uRam00000000019b631c = _UNK_00415838;
  _DAT_019b6314 = _DAT_00415830;
  uRam00000000019b632c = _UNK_00412af8;
  _DAT_019b6324 = _DAT_00412af0;
  uRam00000000019b633c = _UNK_004114f8;
  _DAT_019b6334 = _DAT_004114f0;
  uRam00000000019b634c = _UNK_004107e8;
  _DAT_019b6344 = _DAT_004107e0;
  uRam00000000019b635c = _UNK_004152c8;
  _DAT_019b6354 = _DAT_004152c0;
  _DAT_019b6364 = 0xffffff9cffffff9c;
  _DAT_019b6374 = 0xffffff9cffffff9c;
  _DAT_019b6384 = 0xffffff9cffffff9c;
  _DAT_019b6394 = 0xffffff9cffffff9c;
  _DAT_019b63a4 = 0xffffff9cffffff9c;
  _DAT_019b63b4 = 0xffffff9cffffff9c;
  _DAT_019b63c4 = 0xffffff9cffffff9c;
  _DAT_019b63d4 = 0xffffff9cffffff9c;
  _DAT_019b63e4 = 0xffffff9cffffff9c;
  _DAT_019b63f4 = 0xffffff9cffffff9c;
  _DAT_019b6404 = 0xffffff9cffffff9c;
  uRam00000000019b641c = _UNK_004152b8;
  _DAT_019b6414 = _DAT_004152b0;
  uRam00000000019b642c = _UNK_00411d78;
  _DAT_019b6424 = _DAT_00411d70;
  uRam00000000019b643c = _UNK_00411d88;
  _DAT_019b6434 = _DAT_00411d80;
  uRam00000000019b644c = _UNK_00416f08;
  _DAT_019b6444 = _DAT_00416f00;
  uRam00000000019b645c = _UNK_0040ffe8;
  _DAT_019b6454 = _DAT_0040ffe0;
  uRam00000000019b646c = _UNK_004133e8;
  _DAT_019b6464 = _DAT_004133e0;
  uRam00000000019b647c = _UNK_00411d98;
  _DAT_019b6474 = _DAT_00411d90;
  uRam00000000019b648c = _UNK_0040fff8;
  _DAT_019b6484 = _DAT_0040fff0;
  uRam00000000019b649c = _UNK_004152d8;
  _DAT_019b6494 = _DAT_004152d0;
  uRam00000000019b64ac = _UNK_00410008;
  _DAT_019b64a4 = _DAT_00410000;
  uRam00000000019b64bc = _UNK_00416158;
  _DAT_019b64b4 = _DAT_00416150;
  _DAT_019b64c4 = 0xffffff9cffffff9c;
  _DAT_019b64d4 = 0xffffff9cffffff9c;
  _DAT_019b64e4 = 0xffffff9cffffff9c;
  _DAT_019b64f4 = 0xffffff9cffffff9c;
  _DAT_019b6504 = 0xffffff9cffffff9c;
  _DAT_019b6514 = 0xffffff9cffffff9c;
  _DAT_019b6524 = 0xffffff9cffffff9c;
  _DAT_019b6534 = 0xffffff9cffffff9c;
  _DAT_019b6544 = 0xffffff9cffffff9c;
  _DAT_019b6554 = 0xffffff9cffffff9c;
  _DAT_019b6564 = 0xffffff9cffffff9c;
  _DAT_019b6574 = 0xffffff9cffffff9c;
  _DAT_019b6584 = 0xffffff9cffffff9c;
  uRam00000000019b659c = _UNK_0040ef58;
  _DAT_019b6594 = _DAT_0040ef50;
  uRam00000000019b65ac = _UNK_0040f3c8;
  _DAT_019b65a4 = _DAT_0040f3c0;
  uRam00000000019b65bc = _UNK_00411d68;
  _DAT_019b65b4 = _DAT_00411d60;
  uRam00000000019b65cc = _UNK_00414df8;
  _DAT_019b65c4 = _DAT_00414df0;
  uRam00000000019b65dc = _UNK_00411968;
  _DAT_019b65d4 = _DAT_00411960;
  _DAT_019b65e4 = 0xffffff9cffffff9c;
  _DAT_019b65f4 = 0xffffff9cffffff9c;
  _DAT_019b6604 = 0xffffff9cffffff9c;
  _DAT_019b6614 = 0xffffff9cffffff9c;
  _DAT_019b6624 = 0xffffff9cffffff9c;
  _DAT_019b6634 = 0xffffff9cffffff9c;
  _DAT_019b6644 = 0xffffff9cffffff9c;
  _DAT_019b6654 = 0xffffff9cffffff9c;
  _DAT_019b6664 = 0xffffff9cffffff9c;
  _DAT_019b6674 = 0xffffff9cffffff9c;
  _DAT_019b6684 = 0xffffff9cffffff9c;
  _DAT_019b6694 = 0xffffff9cffffff9c;
  _DAT_019b66a4 = 0xffffff9cffffff9c;
  _DAT_019b66b4 = 0xffffff9cffffff9c;
  _DAT_019b66c4 = 0xffffff9cffffff9c;
  _DAT_019b66d4 = 0xffffff9cffffff9c;
  _DAT_019b66e4 = 0xffffff9cffffff9c;
  _DAT_019b66f4 = 0xffffff9cffffff9c;
  _DAT_019b6704 = 0xffffff9cffffff9c;
  _DAT_019b6714 = 0xffffff9cffffff9c;
  uRam00000000019b672c = _UNK_00416168;
  _DAT_019b6724 = _DAT_00416160;
  uRam00000000019b673c = _UNK_0040ef68;
  _DAT_019b6734 = _DAT_0040ef60;
  uRam00000000019b674c = _UNK_00416568;
  _DAT_019b6744 = _DAT_00416560;
  uRam00000000019b675c = _UNK_00413408;
  _DAT_019b6754 = _DAT_00413400;
  uRam00000000019b676c = _UNK_00416578;
  _DAT_019b6764 = _DAT_00416570;
  uRam00000000019b677c = _UNK_00416588;
  _DAT_019b6774 = _DAT_00416580;
  uRam00000000019b678c = _UNK_00412b08;
  _DAT_019b6784 = _DAT_00412b00;
  uRam00000000019b679c = _UNK_004148f8;
  _DAT_019b6794 = _DAT_004148f0;
  uRam00000000019b67ac = _UNK_00416f18;
  _DAT_019b67a4 = _DAT_00416f10;
  uRam00000000019b67bc = _UNK_00411978;
  _DAT_019b67b4 = _DAT_00411970;
  uRam00000000019b67cc = _UNK_00411988;
  _DAT_019b67c4 = _DAT_00411980;
  uRam00000000019b67dc = _UNK_00416a18;
  _DAT_019b67d4 = _DAT_00416a10;
  uRam00000000019b67ec = _UNK_00411da8;
  _DAT_019b67e4 = _DAT_00411da0;
  uRam00000000019b67fc = _UNK_00411db8;
  _DAT_019b67f4 = _DAT_00411db0;
  uRam00000000019b680c = _UNK_00414e08;
  _DAT_019b6804 = _DAT_00414e00;
  uRam00000000019b681c = _UNK_004152e8;
  _DAT_019b6814 = _DAT_004152e0;
  uRam00000000019b682c = 0xffffff38ffffff38;
  _DAT_019b6824 = 0xffffff38ffffff38;
  uRam00000000019b683c = 0xffffff38ffffff38;
  _DAT_019b6834 = 0xffffff38ffffff38;
  uRam00000000019b684c = 0xffffff38ffffff38;
  _DAT_019b6844 = 0xffffff38ffffff38;
  uRam00000000019b685c = _UNK_00414e08;
  _DAT_019b6854 = _DAT_00414e00;
  _DAT_019b6864 = 0xffffff9cffffff9c;
  _DAT_019b6874 = 0xffffff9cffffff9c;
  _DAT_019b6884 = 0xffffff9cffffff9c;
  _DAT_019b6894 = 0xffffff9cffffff9c;
  uRam00000000019b68ac = _UNK_00414908;
  _DAT_019b68a4 = _DAT_00414900;
  uRam00000000019b68bc = _UNK_00416598;
  _DAT_019b68b4 = _DAT_00416590;
  uRam00000000019b68cc = _UNK_0040f3e8;
  _DAT_019b68c4 = _DAT_0040f3e0;
  uRam00000000019b68dc = _UNK_00412208;
  _DAT_019b68d4 = _DAT_00412200;
  uRam00000000019b68ec = _UNK_0040f3f8;
  _DAT_019b68e4 = _DAT_0040f3f0;
  uRam00000000019b68fc = _UNK_00416558;
  _DAT_019b68f4 = _DAT_00416550;
  uRam00000000019b690c = _UNK_004103d8;
  _DAT_019b6904 = _DAT_004103d0;
  uRam00000000019b691c = _UNK_0040e668;
  _DAT_019b6914 = _DAT_0040e660;
  uRam00000000019b692c = _UNK_00413418;
  _DAT_019b6924 = _DAT_00413410;
  uRam00000000019b693c = _UNK_00411948;
  _DAT_019b6934 = _DAT_00411940;
  uRam00000000019b694c = _UNK_00416f28;
  _DAT_019b6944 = _DAT_00416f20;
  uRam00000000019b695c = _UNK_00412f58;
  _DAT_019b6954 = _DAT_00412f50;
  uRam00000000019b696c = _UNK_0040e658;
  _DAT_019b6964 = _DAT_0040e650;
  uRam00000000019b697c = _UNK_0040ef18;
  _DAT_019b6974 = _DAT_0040ef10;
  uRam00000000019b698c = _UNK_0040f8d8;
  _DAT_019b6984 = _DAT_0040f8d0;
  uRam00000000019b699c = _UNK_00410018;
  _DAT_019b6994 = _DAT_00410010;
  uRam00000000019b69ac = _UNK_00411998;
  _DAT_019b69a4 = _DAT_00411990;
  uRam00000000019b69bc = _UNK_004107f8;
  _DAT_019b69b4 = _DAT_004107f0;
  uRam00000000019b69cc = _UNK_004137f8;
  _DAT_019b69c4 = _DAT_004137f0;
  uRam00000000019b69dc = _UNK_004107e8;
  _DAT_019b69d4 = _DAT_004107e0;
  uRam00000000019b69ec = _UNK_00414538;
  _DAT_019b69e4 = _DAT_00414530;
  uRam00000000019b69fc = _UNK_00412628;
  _DAT_019b69f4 = _DAT_00412620;
  uRam00000000019b6a0c = _UNK_00411158;
  _DAT_019b6a04 = _DAT_00411150;
  uRam00000000019b6a1c = _UNK_00412218;
  _DAT_019b6a14 = _DAT_00412210;
  uRam00000000019b6a2c = _UNK_00416a28;
  _DAT_019b6a24 = _DAT_00416a20;
  DAT_019b6a34 = 3;
  DAT_019b6ef0 = 0xbf800000;
  uRam00000000019b6d68 = _UNK_00412228;
  _DAT_019b6d60 = _DAT_00412220;
  uRam00000000019b6d78 = _UNK_0040f408;
  _DAT_019b6d70 = _DAT_0040f400;
  uRam00000000019b6bc8 = _UNK_0040fc08;
  uRam00000000019b6bd8 = _UNK_0040eae8;
  _DAT_019b6bd0 = _DAT_0040eae0;
  uRam00000000019b6d58 = _UNK_00414e18;
  _DAT_019b6d50 = _DAT_00414e10;
  uRam00000000019b6ed8 = _UNK_00412b28;
  uRam00000000019b6ee8 = _UNK_0040fc18;
  _DAT_019b6ee0 = _DAT_0040fc10;
  _DAT_019b6a70 = 0xc2c80000c2c80000;
  _DAT_019b6a80 = 0xc2c80000c2c80000;
  _DAT_019b6a90 = 0xc2c80000c2c80000;
  _DAT_019b6aa0 = 0xc2c80000c2c80000;
  _DAT_019b6ab0 = 0xc2c80000c2c80000;
  _DAT_019b6ac0 = 0xc2c80000c2c80000;
  _DAT_019b6ad0 = 0xc2c80000c2c80000;
  _DAT_019b6ae0 = 0xc2c80000c2c80000;
  _DAT_019b6af0 = 0xc2c80000c2c80000;
  _DAT_019b6b00 = 0xc2c80000c2c80000;
  _DAT_019b6b10 = 0xc2c80000c2c80000;
  _DAT_019b6b20 = 0xc2c80000c2c80000;
  _DAT_019b6b30 = 0xc2c80000c2c80000;
  _DAT_019b6b40 = 0xc2c80000c2c80000;
  _DAT_019b6b50 = 0xc2c80000c2c80000;
  _DAT_019b6b60 = 0xc2c80000c2c80000;
  _DAT_019b6b70 = 0xc2c80000c2c80000;
  _DAT_019b6b80 = 0xc2c80000c2c80000;
  _DAT_019b6b90 = 0xc2c80000c2c80000;
  _DAT_019b6ba0 = 0xc2c80000c2c80000;
  _DAT_019b6bc0 = 0xc2c80000c2c80000;
  _DAT_019b6bb0 = 0xc2c80000c2c80000;
  _DAT_019b6c10 = 0xc2c80000c2c80000;
  _DAT_019b6c20 = 0xc2c80000c2c80000;
  _DAT_019b6c30 = 0xc2c80000c2c80000;
  _DAT_019b6c40 = 0xc2c80000c2c80000;
  _DAT_019b6c50 = 0xc2c80000c2c80000;
  _DAT_019b6c60 = 0xc2c80000c2c80000;
  _DAT_019b6c70 = 0xc2c80000c2c80000;
  _DAT_019b6c80 = 0xc2c80000c2c80000;
  _DAT_019b6c90 = 0xc2c80000c2c80000;
  _DAT_019b6ca0 = 0xc2c80000c2c80000;
  _DAT_019b6cb0 = 0xc2c80000c2c80000;
  _DAT_019b6cc0 = 0xc2c80000c2c80000;
  _DAT_019b6cd0 = 0xc2c80000c2c80000;
  _DAT_019b6ce0 = 0xc2c80000c2c80000;
  _DAT_019b6cf0 = 0xc2c80000c2c80000;
  _DAT_019b6d00 = 0xc2c80000c2c80000;
  _DAT_019b6d10 = 0xc2c80000c2c80000;
  _DAT_019b6d20 = 0xc2c80000c2c80000;
  _DAT_019b6d40 = 0xc2c80000c2c80000;
  _DAT_019b6d30 = 0xc2c80000c2c80000;
  _DAT_019b6d80 = 0xc2c80000c2c80000;
  _DAT_019b6d90 = 0xc2c80000c2c80000;
  _DAT_019b6da0 = 0xc2c80000c2c80000;
  _DAT_019b6db0 = 0xc2c80000c2c80000;
  _DAT_019b6dc0 = 0xc2c80000c2c80000;
  _DAT_019b6dd0 = 0xc2c80000c2c80000;
  _DAT_019b6de0 = 0xc2c80000c2c80000;
  _DAT_019b6df0 = 0xc2c80000c2c80000;
  _DAT_019b6e00 = 0xc2c80000c2c80000;
  _DAT_019b6e10 = 0xc2c80000c2c80000;
  _DAT_019b6e20 = 0xc2c80000c2c80000;
  _DAT_019b6e30 = 0xc2c80000c2c80000;
  _DAT_019b6e40 = 0xc2c80000c2c80000;
  _DAT_019b6e50 = 0xc2c80000c2c80000;
  _DAT_019b6e60 = 0xc2c80000c2c80000;
  _DAT_019b6e70 = 0xc2c80000c2c80000;
  _DAT_019b6e80 = 0xc2c80000c2c80000;
  _DAT_019b6e90 = 0xc2c80000c2c80000;
  _DAT_019b6ea0 = 0xc2c80000c2c80000;
  _DAT_019b6eb0 = 0xc2c80000c2c80000;
  _DAT_019b6ed0 = 0xc2c80000c2c80000;
  _DAT_019b6ec0 = 0xc2c80000c2c80000;
  uRam00000000019b6a48 = _UNK_00412b18;
  _DAT_019b6a40 = _DAT_00412b10;
  _DAT_019b6a60 = 0xc2c80000c2c80000;
  _DAT_019b6a50 = 0xc2c80000c2c80000;
  uRam00000000019b6be8 = _UNK_00416a08;
  _DAT_019b6be0 = _DAT_00416a00;
  _DAT_019b6c00 = 0xc2c80000c2c80000;
  _DAT_019b6bf0 = 0xc2c80000c2c80000;
  DAT_019b6efc = 0;
  DAT_019b6ef4 = 0;
  uRam00000000019b6f0c = _UNK_00416a38;
  _DAT_019b6f04 = _DAT_00416a30;
  uRam00000000019b6f1c = _UNK_0040f8e8;
  _DAT_019b6f14 = _DAT_0040f8e0;
  _DAT_019b6f24 = 0xc2c80000c2c80000;
  _DAT_019b6f34 = 0xc2c80000c2c80000;
  _DAT_019b6f44 = 0xc2c80000c2c80000;
  _DAT_019b6f54 = 0xc2c80000c2c80000;
  _DAT_019b6f64 = 0xc2c80000c2c80000;
  _DAT_019b6f74 = 0xc2c80000c2c80000;
  _DAT_019b6f84 = 0xc2c80000c2c80000;
  _DAT_019b6f94 = 0xc2c80000c2c80000;
  _DAT_019b6fa4 = 0xc2c80000c2c80000;
  _DAT_019b6fb4 = 0xc2c80000c2c80000;
  _DAT_019b6fc4 = 0xc2c80000c2c80000;
  _DAT_019b6fd4 = 0xc2c80000c2c80000;
  _DAT_019b6fe4 = 0xc2c80000c2c80000;
  _DAT_019b6ff4 = 0xc2c80000c2c80000;
  _DAT_019b7004 = 0xc2c80000c2c80000;
  _DAT_019b7014 = 0xc2c80000c2c80000;
  _DAT_019b7024 = 0xc2c80000c2c80000;
  _DAT_019b7034 = 0xc2c80000c2c80000;
  _DAT_019b7044 = 0xc2c80000c2c80000;
  uRam00000000019b705c = _UNK_00412238;
  _DAT_019b7054 = _DAT_00412230;
  uRam00000000019b706c = _UNK_004140d8;
  _DAT_019b7064 = _DAT_004140d0;
  uRam00000000019b707c = _UNK_00411dc8;
  _DAT_019b7074 = _DAT_00411dc0;
  uRam00000000019b708c = _UNK_00413cc8;
  _DAT_019b7084 = _DAT_00413cc0;
  uRam00000000019b709c = _UNK_0040f8f8;
  _DAT_019b7094 = _DAT_0040f8f0;
  uRam00000000019b70ac = _UNK_0040f908;
  _DAT_019b70a4 = _DAT_0040f900;
  _DAT_019b70b4 = 0xc2c80000c2c80000;
  _DAT_019b70c4 = 0xc2c80000c2c80000;
  _DAT_019b70d4 = 0xc2c80000c2c80000;
  _DAT_019b70e4 = 0xc2c80000c2c80000;
  _DAT_019b70f4 = 0xc2c80000c2c80000;
  _DAT_019b7104 = 0xc2c80000c2c80000;
  _DAT_019b7114 = 0xc2c80000c2c80000;
  _DAT_019b7124 = 0xc2c80000c2c80000;
  _DAT_019b7134 = 0xc2c80000c2c80000;
  _DAT_019b7144 = 0xc2c80000c2c80000;
  _DAT_019b7154 = 0xc2c80000c2c80000;
  _DAT_019b7164 = 0xc2c80000c2c80000;
  _DAT_019b7174 = 0xc2c80000c2c80000;
  _DAT_019b7184 = 0xc2c80000c2c80000;
  _DAT_019b7194 = 0xc2c80000c2c80000;
  _DAT_019b71a4 = 0xc2c80000c2c80000;
  _DAT_019b71b4 = 0xc2c80000c2c80000;
  _DAT_019b71c4 = 0xc2c80000c2c80000;
  _DAT_019b71d4 = 0xc2c80000c2c80000;
  uRam00000000019b71ec = _UNK_00412248;
  _DAT_019b71e4 = _DAT_00412240;
  uRam00000000019b71fc = _UNK_004103e8;
  _DAT_019b71f4 = _DAT_004103e0;
  uRam00000000019b720c = _UNK_00411dd8;
  _DAT_019b7204 = _DAT_00411dd0;
  uRam00000000019b721c = _UNK_00412258;
  _DAT_019b7214 = _DAT_00412250;
  uRam00000000019b722c = _UNK_004152f8;
  _DAT_019b7224 = _DAT_004152f0;
  uRam00000000019b723c = _UNK_00413808;
  _DAT_019b7234 = _DAT_00413800;
  uRam00000000019b724c = _UNK_00413cd8;
  _DAT_019b7244 = _DAT_00413cd0;
  _DAT_019b7254 = 0xc2c80000c2c80000;
  _DAT_019b7264 = 0xc2c80000c2c80000;
  _DAT_019b7274 = 0xc2c80000c2c80000;
  _DAT_019b7284 = 0xc2c80000c2c80000;
  _DAT_019b7294 = 0xc2c80000c2c80000;
  _DAT_019b72a4 = 0xc2c80000c2c80000;
  _DAT_019b72b4 = 0xc2c80000c2c80000;
  _DAT_019b72c4 = 0xc2c80000c2c80000;
  _DAT_019b72d4 = 0xc2c80000c2c80000;
  _DAT_019b72e4 = 0xc2c80000c2c80000;
  _DAT_019b72f4 = 0xc2c80000c2c80000;
  _DAT_019b7304 = 0xc2c80000c2c80000;
  _DAT_019b7314 = 0xc2c80000c2c80000;
  _DAT_019b7324 = 0xc2c80000c2c80000;
  _DAT_019b7334 = 0xc2c80000c2c80000;
  _DAT_019b7344 = 0xc2c80000c2c80000;
  _DAT_019b7354 = 0xc2c80000c2c80000;
  uRam00000000019b736c = _UNK_00410808;
  _DAT_019b7364 = _DAT_00410800;
  uRam00000000019b737c = _UNK_0040ef78;
  _DAT_019b7374 = _DAT_0040ef70;
  uRam00000000019b738c = _UNK_00411168;
  _DAT_019b7384 = _DAT_00411160;
  uRam00000000019b739c = _UNK_0040eaf8;
  _DAT_019b7394 = _DAT_0040eaf0;
  uRam00000000019b73ac = _UNK_00415308;
  _DAT_019b73a4 = _DAT_00415300;
  uRam00000000019b73bc = _UNK_0040fc28;
  _DAT_019b73b4 = _DAT_0040fc20;
  uRam00000000019b73cc = _UNK_00413818;
  _DAT_019b73c4 = _DAT_00413810;
  uRam00000000019b73dc = _UNK_0040e638;
  _DAT_019b73d4 = _DAT_0040e630;
  uRam00000000019b73ec = _UNK_00415848;
  _DAT_019b73e4 = _DAT_00415840;
  uRam00000000019b73fc = _UNK_004103f8;
  _DAT_019b73f4 = _DAT_004103f0;
  uRam00000000019b740c = _UNK_00416f38;
  _DAT_019b7404 = _DAT_00416f30;
  uRam00000000019b741c = _UNK_00410c88;
  _DAT_019b7414 = _DAT_00410c80;
  uRam00000000019b742c = _UNK_00412638;
  _DAT_019b7424 = _DAT_00412630;
  uRam00000000019b743c = _UNK_0040eb08;
  _DAT_019b7434 = _DAT_0040eb00;
  _DAT_019b7444 = 0xc2c80000c2c80000;
  _DAT_019b7454 = 0xc2c80000c2c80000;
  _DAT_019b7464 = 0xc2c80000c2c80000;
  _DAT_019b7474 = 0xc2c80000c2c80000;
  _DAT_019b7484 = 0xc2c80000c2c80000;
  _DAT_019b7494 = 0xc2c80000c2c80000;
  _DAT_019b74a4 = 0xc2c80000c2c80000;
  _DAT_019b74b4 = 0xc2c80000c2c80000;
  _DAT_019b74c4 = 0xc2c80000c2c80000;
  _DAT_019b74d4 = 0xc2c80000c2c80000;
  _DAT_019b74e4 = 0xc2c80000c2c80000;
  uRam00000000019b74fc = _UNK_00412248;
  _DAT_019b74f4 = _DAT_00412240;
  uRam00000000019b750c = _UNK_004103e8;
  _DAT_019b7504 = _DAT_004103e0;
  uRam00000000019b751c = _UNK_00411dd8;
  _DAT_019b7514 = _DAT_00411dd0;
  uRam00000000019b752c = _UNK_00412258;
  _DAT_019b7524 = _DAT_00412250;
  uRam00000000019b753c = _UNK_004152f8;
  _DAT_019b7534 = _DAT_004152f0;
  uRam00000000019b754c = _UNK_00413808;
  _DAT_019b7544 = _DAT_00413800;
  uRam00000000019b755c = _UNK_00413ce8;
  _DAT_019b7554 = _DAT_00413ce0;
  uRam00000000019b756c = _UNK_00410c98;
  _DAT_019b7564 = _DAT_00410c90;
  uRam00000000019b757c = _UNK_00415cd8;
  _DAT_019b7574 = _DAT_00415cd0;
  uRam00000000019b758c = _UNK_0040f918;
  _DAT_019b7584 = _DAT_0040f910;
  uRam00000000019b759c = _UNK_0040f418;
  _DAT_019b7594 = _DAT_0040f410;
  _DAT_019b75a4 = 0xc2c80000c2c80000;
  _DAT_019b75b4 = 0xc2c80000c2c80000;
  _DAT_019b75c4 = 0xc2c80000c2c80000;
  _DAT_019b75d4 = 0xc2c80000c2c80000;
  _DAT_019b75e4 = 0xc2c80000c2c80000;
  _DAT_019b75f4 = 0xc2c80000c2c80000;
  _DAT_019b7604 = 0xc2c80000c2c80000;
  _DAT_019b7614 = 0xc2c80000c2c80000;
  _DAT_019b7624 = 0xc2c80000c2c80000;
  _DAT_019b7634 = 0xc2c80000c2c80000;
  _DAT_019b7644 = 0xc2c80000c2c80000;
  _DAT_019b7654 = 0xc2c80000c2c80000;
  _DAT_019b7664 = 0xc2c80000c2c80000;
  uRam00000000019b767c = _UNK_00412238;
  _DAT_019b7674 = _DAT_00412230;
  uRam00000000019b768c = _UNK_004140d8;
  _DAT_019b7684 = _DAT_004140d0;
  uRam00000000019b769c = _UNK_00411dc8;
  _DAT_019b7694 = _DAT_00411dc0;
  uRam00000000019b76ac = _UNK_00413cc8;
  _DAT_019b76a4 = _DAT_00413cc0;
  uRam00000000019b76bc = _UNK_00416f48;
  _DAT_019b76b4 = _DAT_00416f40;
  _DAT_019b76c4 = 0xc2c80000c2c80000;
  _DAT_019b76d4 = 0xc2c80000c2c80000;
  _DAT_019b76e4 = 0xc2c80000c2c80000;
  _DAT_019b76f4 = 0xc2c80000c2c80000;
  _DAT_019b7704 = 0xc2c80000c2c80000;
  _DAT_019b7714 = 0xc2c80000c2c80000;
  _DAT_019b7724 = 0xc2c80000c2c80000;
  _DAT_019b7734 = 0xc2c80000c2c80000;
  _DAT_019b7744 = 0xc2c80000c2c80000;
  _DAT_019b7754 = 0xc2c80000c2c80000;
  _DAT_019b7764 = 0xc2c80000c2c80000;
  _DAT_019b7774 = 0xc2c80000c2c80000;
  _DAT_019b7784 = 0xc2c80000c2c80000;
  _DAT_019b7794 = 0xc2c80000c2c80000;
  _DAT_019b77a4 = 0xc2c80000c2c80000;
  _DAT_019b77b4 = 0xc2c80000c2c80000;
  _DAT_019b77c4 = 0xc2c80000c2c80000;
  _DAT_019b77d4 = 0xc2c80000c2c80000;
  _DAT_019b77e4 = 0xc2c80000c2c80000;
  _DAT_019b77f4 = 0xc2c80000c2c80000;
  uRam00000000019b780c = _UNK_00411de8;
  _DAT_019b7804 = _DAT_00411de0;
  uRam00000000019b781c = _UNK_00410ca8;
  _DAT_019b7814 = _DAT_00410ca0;
  uRam00000000019b782c = _UNK_00415ce8;
  _DAT_019b7824 = _DAT_00415ce0;
  uRam00000000019b783c = _UNK_0040ef88;
  _DAT_019b7834 = _DAT_0040ef80;
  uRam00000000019b784c = _UNK_00414918;
  _DAT_019b7844 = _DAT_00414910;
  uRam00000000019b785c = _UNK_0040ef98;
  _DAT_019b7854 = _DAT_0040ef90;
  uRam00000000019b786c = _UNK_00412268;
  _DAT_019b7864 = _DAT_00412260;
  uRam00000000019b787c = _UNK_00416f58;
  _DAT_019b7874 = _DAT_00416f50;
  uRam00000000019b788c = _UNK_00416178;
  _DAT_019b7884 = _DAT_00416170;
  uRam00000000019b789c = _UNK_00412278;
  _DAT_019b7894 = _DAT_00412270;
  uRam00000000019b78ac = _UNK_00416188;
  _DAT_019b78a4 = _DAT_00416180;
  uRam00000000019b78bc = _UNK_0040f928;
  _DAT_019b78b4 = _DAT_0040f920;
  uRam00000000019b78cc = _UNK_00410cb8;
  _DAT_019b78c4 = _DAT_00410cb0;
  uRam00000000019b78dc = _UNK_00414548;
  _DAT_019b78d4 = _DAT_00414540;
  uRam00000000019b78ec = _UNK_00412b38;
  _DAT_019b78e4 = _DAT_00412b30;
  uRam00000000019b78fc = _UNK_00410818;
  _DAT_019b78f4 = _DAT_00410810;
  uRam00000000019b790c = 0xc3480000c3480000;
  _DAT_019b7904 = 0xc3480000c3480000;
  uRam00000000019b791c = 0xc3480000c3480000;
  _DAT_019b7914 = 0xc3480000c3480000;
  uRam00000000019b792c = 0xc3480000c3480000;
  _DAT_019b7924 = 0xc3480000c3480000;
  uRam00000000019b793c = _UNK_00412b38;
  _DAT_019b7934 = _DAT_00412b30;
  _DAT_019b7944 = 0xc2c80000c2c80000;
  _DAT_019b7954 = 0xc2c80000c2c80000;
  _DAT_019b7964 = 0xc2c80000c2c80000;
  _DAT_019b7974 = 0xc2c80000c2c80000;
  uRam00000000019b798c = _UNK_0040e678;
  _DAT_019b7984 = _DAT_0040e670;
  uRam00000000019b799c = _UNK_00412b48;
  _DAT_019b7994 = _DAT_00412b40;
  uRam00000000019b79ac = _UNK_0040f428;
  _DAT_019b79a4 = _DAT_0040f420;
  uRam00000000019b79bc = _UNK_00415318;
  _DAT_019b79b4 = _DAT_00415310;
  uRam00000000019b79cc = _UNK_0040e688;
  _DAT_019b79c4 = _DAT_0040e680;
  uRam00000000019b79dc = _UNK_0040ef78;
  _DAT_019b79d4 = _DAT_0040ef70;
  uRam00000000019b79ec = _UNK_00411168;
  _DAT_019b79e4 = _DAT_00411160;
  uRam00000000019b79fc = _UNK_00416a48;
  _DAT_019b79f4 = _DAT_00416a40;
  uRam00000000019b7a0c = _UNK_00411df8;
  _DAT_019b7a04 = _DAT_00411df0;
  uRam00000000019b7a1c = _UNK_00415308;
  _DAT_019b7a14 = _DAT_00415300;
  uRam00000000019b7a2c = _UNK_004165a8;
  _DAT_019b7a24 = _DAT_004165a0;
  uRam00000000019b7a3c = _UNK_0040efa8;
  _DAT_019b7a34 = _DAT_0040efa0;
  uRam00000000019b7a4c = _UNK_00413818;
  _DAT_019b7a44 = _DAT_00413810;
  uRam00000000019b7a5c = _UNK_0040e638;
  _DAT_019b7a54 = _DAT_0040e630;
  uRam00000000019b7a6c = _UNK_00411e08;
  _DAT_019b7a64 = _DAT_00411e00;
  uRam00000000019b7a7c = _UNK_00414e28;
  _DAT_019b7a74 = _DAT_00414e20;
  uRam00000000019b7a8c = DAT_00413420._8_8_;
  _DAT_019b7a84 = (undefined8)DAT_00413420;
  uRam00000000019b7a9c = _UNK_004140e8;
  _DAT_019b7a94 = _DAT_004140e0;
  uRam00000000019b7aac = _UNK_00416198;
  _DAT_019b7aa4 = _DAT_00416190;
  uRam00000000019b7abc = _UNK_00412638;
  _DAT_019b7ab4 = _DAT_00412630;
  uRam00000000019b7acc = _UNK_00414928;
  _DAT_019b7ac4 = _DAT_00414920;
  uRam00000000019b7adc = _UNK_00416f68;
  _DAT_019b7ad4 = _DAT_00416f60;
  uRam00000000019b7aec = _UNK_00416f78;
  _DAT_019b7ae4 = _DAT_00416f70;
  uRam00000000019b7afc = _UNK_00415cf8;
  _DAT_019b7af4 = _DAT_00415cf0;
  uRam00000000019b7b0c = _UNK_004161a8;
  _DAT_019b7b04 = _DAT_004161a0;
  DAT_019b7b14 = 0x40400000;
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998ae0 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998ae0), puVar8 = PTR_DAT_01998be8, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998be8 = 0x16963aa613fb267;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0xffffffffffffffff;
    *(undefined4 *)(puVar8 + 0x18) = 0;
                    /* try { // try from 0075de64 to 0075de6b has its CatchHandler @ 0075eb34 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998ae0);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998ae8 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998ae8), puVar8 = PTR_DAT_01998bf0, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998bf0 = 0x7a27d54cef6e;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined2 *)(puVar8 + 0x10) = 0x101;
    puVar8[0x12] = 0;
                    /* try { // try from 0075deb4 to 0075debb has its CatchHandler @ 0075eb24 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998ae8);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998af0 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998af0), puVar8 = PTR_DAT_01998bf8, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998bf8 = 0x7a27d7ae5d84;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined2 *)(puVar8 + 0x10) = 0x101;
    puVar8[0x12] = 0;
                    /* try { // try from 0075df04 to 0075df0b has its CatchHandler @ 0075eb14 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998af0);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998af8 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998af8), puVar8 = PTR_DAT_01998c00, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c00 = 0x17d0a05e9b41364;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0xfa000000fa;
    *(undefined4 *)(puVar8 + 0x18) = 0;
                    /* try { // try from 0075df58 to 0075df5f has its CatchHandler @ 0075eb04 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998af8);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b00 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b00), puVar8 = PTR_DAT_01998c08, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c08 = 0x27d0a05eaa1e065;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x18) = 0x404e000000000000;
    *(undefined8 *)(puVar8 + 0x10) = 0x404e000000000000;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075dfb0 to 0075dfb7 has its CatchHandler @ 0075eaf4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b00);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b08 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b08), puVar8 = PTR_DAT_01998c10, iVar9 != 0)) {
    auVar13 = NEON_fmov(0x4014000000000000,8);
    *(undefined8 *)PTR_DAT_01998c10 = 0x27d0a05e2c92bab;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(long *)(puVar8 + 0x18) = auVar13._8_8_;
    *(long *)(puVar8 + 0x10) = auVar13._0_8_;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e004 to 0075e00b has its CatchHandler @ 0075eae4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b08);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b10 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b10), puVar8 = PTR_DAT_01998c18, iVar9 != 0)) {
    *(undefined8 *)(PTR_DAT_01998c18 + 0x10) = 0x7800000078;
    *(undefined8 *)puVar8 = 0x1007a27de536cf5;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined4 *)(puVar8 + 0x18) = 0;
                    /* try { // try from 0075e05c to 0075e063 has its CatchHandler @ 0075ead4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b10);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b18 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b18), puVar8 = PTR_DAT_01998c20, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c20 = 0x1007a27de3d6cf5;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0x1e0000001e;
    *(undefined4 *)(puVar8 + 0x18) = 0;
                    /* try { // try from 0075e0b0 to 0075e0b7 has its CatchHandler @ 0075eac4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b18);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b20 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b20), puVar8 = PTR_DAT_01998c28, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c28 = 0x1007a27dbee7454;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0x3200000032;
    *(undefined4 *)(puVar8 + 0x18) = 0;
                    /* try { // try from 0075e104 to 0075e10b has its CatchHandler @ 0075eab4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b20);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b28 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b28), puVar8 = PTR_DAT_01998c30, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c30 = 0x2007a27df723975;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x18) = 0x3ed4f8b588e368f1;
    *(undefined8 *)(puVar8 + 0x10) = 0x3ed4f8b588e368f1;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e168 to 0075e16f has its CatchHandler @ 0075eaa4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b28);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b30 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b30), puVar8 = PTR_DAT_01998c38, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c38 = 0x2007a27df4531d4;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x18) = 0x3e6fbe3af56cdec4;
    *(undefined8 *)(puVar8 + 0x10) = 0x3e6fbe3af56cdec4;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e1cc to 0075e1d3 has its CatchHandler @ 0075ea94 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b30);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b38 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b38), puVar8 = PTR_DAT_01998c40, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c40 = 0x2007a27dd68d37c;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x18) = 0x3e3e792e5c3f8e2c;
    *(undefined8 *)(puVar8 + 0x10) = 0x3e3e792e5c3f8e2c;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e230 to 0075e237 has its CatchHandler @ 0075ea84 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b38);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b40 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b40), puVar8 = PTR_DAT_01998c48, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c48 = 0x2007a27d4117c33;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x18) = 0x3e2e792e5c3f8e2c;
    *(undefined8 *)(puVar8 + 0x10) = 0x3e2e792e5c3f8e2c;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e294 to 0075e29b has its CatchHandler @ 0075ea74 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b40);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b48 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b48), puVar8 = PTR_DAT_01998c50, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c50 = 0x110fff6c24bcda8;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0xf0000000f;
    *(undefined4 *)(puVar8 + 0x18) = 0;
                    /* try { // try from 0075e2e8 to 0075e2ef has its CatchHandler @ 0075ea64 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b48);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b50 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b50), puVar8 = PTR_DAT_01998c58, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c58 = 0x1007a27d48407e5;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0x4600000046;
    *(undefined4 *)(puVar8 + 0x18) = 0;
                    /* try { // try from 0075e33c to 0075e343 has its CatchHandler @ 0075ea54 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b50);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b58 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b58), puVar8 = PTR_DAT_01998c60, iVar9 != 0)) {
    auVar13 = NEON_fmov(0x3ff8000000000000,8);
    *(undefined8 *)PTR_DAT_01998c60 = 0x20007cff9f39b97;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(long *)(puVar8 + 0x18) = auVar13._8_8_;
    *(long *)(puVar8 + 0x10) = auVar13._0_8_;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e390 to 0075e397 has its CatchHandler @ 0075ea44 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b58);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b60 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b60), puVar8 = PTR_DAT_01998c68, iVar9 != 0)) {
    auVar13 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_01998c68 = 0x20007cff5672762;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(long *)(puVar8 + 0x18) = auVar13._8_8_;
    *(long *)(puVar8 + 0x10) = auVar13._0_8_;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e3e4 to 0075e3eb has its CatchHandler @ 0075ea34 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b60);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b68 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b68), puVar8 = PTR_DAT_01998c70, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c70 = 0x7cff0aed77c;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined2 *)(puVar8 + 0x10) = 0x101;
    puVar8[0x12] = 0;
                    /* try { // try from 0075e434 to 0075e43b has its CatchHandler @ 0075ea24 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b68);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b70 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b70), puVar8 = PTR_DAT_01998c78, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c78 = 0x7cffe021484;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined2 *)(puVar8 + 0x10) = 0x101;
    puVar8[0x12] = 0;
                    /* try { // try from 0075e484 to 0075e48b has its CatchHandler @ 0075ea14 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b70);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b78 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b78), puVar8 = PTR_DAT_01998c80, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c80 = 0x7cffbf3a37c;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined2 *)(puVar8 + 0x10) = 0x101;
    puVar8[0x12] = 0;
                    /* try { // try from 0075e4d4 to 0075e4db has its CatchHandler @ 0075ea04 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b78);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b80 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b80), puVar8 = PTR_DAT_01998c88, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c88 = 0x2007a27d2874eef;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x18) = 0x3fe947ae147ae148;
    *(undefined8 *)(puVar8 + 0x10) = 0x3fe947ae147ae148;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e538 to 0075e53f has its CatchHandler @ 0075e9f4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b80);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b88 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b88), puVar8 = PTR_DAT_01998c90, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c90 = 0x2007a27d56fea44;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x18) = 0x3fa0000000000000;
    *(undefined8 *)(puVar8 + 0x10) = 0x3fa0000000000000;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e590 to 0075e597 has its CatchHandler @ 0075e9e4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b88);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b90 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b90), puVar8 = PTR_DAT_01998c98, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998c98 = 0x2007a27dd0b1526;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x18) = 0x3feaaa64c2f837b5;
    *(undefined8 *)(puVar8 + 0x10) = 0x3feaaa64c2f837b5;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e5f4 to 0075e5fb has its CatchHandler @ 0075e9d4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b90);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998b98 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998b98), puVar8 = PTR_DAT_01998ca0, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998ca0 = 0x1007a27df886859;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0x300000003;
    *(undefined4 *)(puVar8 + 0x18) = 0;
                    /* try { // try from 0075e648 to 0075e64f has its CatchHandler @ 0075e9c4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998b98);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998ba0 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998ba0), puVar8 = PTR_DAT_01998ca8, iVar9 != 0)) {
    auVar13 = NEON_fmov(0x4034000000000000,8);
    *(undefined8 *)PTR_DAT_01998ca8 = 0x2007a27d2bb9d44;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(long *)(puVar8 + 0x18) = auVar13._8_8_;
    *(long *)(puVar8 + 0x10) = auVar13._0_8_;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e69c to 0075e6a3 has its CatchHandler @ 0075e9b4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998ba0);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998ba8 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998ba8), puVar8 = PTR_DAT_01998cb0, iVar9 != 0)) {
    *(undefined8 *)(PTR_DAT_01998cb0 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 *)puVar8 = 0x1007a27d5ee7ba5;
    *(undefined4 *)(puVar8 + 0x18) = 0;
                    /* try { // try from 0075e6ec to 0075e6f3 has its CatchHandler @ 0075e9a4 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998ba8);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998bb0 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998bb0), puVar8 = PTR_DAT_01998cb8, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998cb8 = 0x1007a27d7a399c4;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0x271000002710;
    *(undefined4 *)(puVar8 + 0x18) = 0;
                    /* try { // try from 0075e744 to 0075e74b has its CatchHandler @ 0075e994 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998bb0);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998bb8 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998bb8), puVar8 = PTR_DAT_01998cc0, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998cc0 = 0x2007a27d65195b2;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x18) = 0x3fe999999999999a;
    *(undefined8 *)(puVar8 + 0x10) = 0x3fe999999999999a;
    *(undefined8 *)(puVar8 + 0x20) = 0;
                    /* try { // try from 0075e7a4 to 0075e7ab has its CatchHandler @ 0075e984 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998bb8);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998bc0 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998bc0), puVar8 = PTR_DAT_01998cc8, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998cc8 = 0x7a27ddad7093;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined2 *)(puVar8 + 0x10) = 0x101;
    puVar8[0x12] = 0;
                    /* try { // try from 0075e7f4 to 0075e7fb has its CatchHandler @ 0075e974 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998bc0);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998bc8 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998bc8), puVar8 = PTR_DAT_01998cd0, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998cd0 = 0x7a27d0c43a7e;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined4 *)(puVar8 + 0xf) = 0;
                    /* try { // try from 0075e83c to 0075e843 has its CatchHandler @ 0075e964 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998bc8);
  }
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998bd0 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_01998bd0), iVar9 != 0)) {
    local_58 = 0x16;
    local_57 = (undefined7)s_harris_bolt_0037635e._0_8_;
    _cStack_50 = CONCAT31(0x746c6f,SUB81(s_harris_bolt_0037635e._0_8_,7));
    local_4c = 0;
                    /* try { // try from 0075e890 to 0075e8af has its CatchHandler @ 0075e944 */
    FUN_0068f828(PTR_DAT_01998bd8,0x7a27d8216855,&local_58,uVar12);
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01998bd8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01998bd0);
  }
  DAT_019b8090 = PTR_DAT_01998bd8;
  uVar12 = FUN_017732fc();
  if (((*PTR_DAT_01998be0 & 1) == 0) &&
     (iVar9 = FUN_0192134c(PTR_DAT_01998be0), puVar8 = PTR_DAT_01998cd8, iVar9 != 0)) {
    *(undefined8 *)PTR_DAT_01998cd8 = 0x7a27db32985e;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined4 *)(puVar8 + 0xf) = 0;
                    /* try { // try from 0075e91c to 0075e923 has its CatchHandler @ 0075e934 */
    FUN_017734ec(uVar12);
    FUN_01921464(PTR_DAT_01998be0);
  }
  return;
}


// ==== 01029b0c  _INIT_757  size=3564

void _INIT_757(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  byte local_28;
  undefined4 local_27;
  char cStack_23;
  char cStack_22;
  char cStack_21;
  char cStack_20;
  undefined3 uStack_1f;
  undefined1 local_1c;
  void *local_18;
  
  DAT_019cf97c = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998248 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998248), puVar1 = PTR_DAT_01998250, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998250 = 0x1007a27df2f14f3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x7d0000007d0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01029e44 to 01029e4b has its CatchHandler @ 0102ab08 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998248);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3268 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a3268), puVar1 = PTR_DAT_019a31f0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a31f0 = 0x2007a27df31bed3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 01029e98 to 01029e9f has its CatchHandler @ 0102aaf8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a3268);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199d2c0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199d2c0), puVar1 = PTR_DAT_0199d2b8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199d2b8 = 0x7a27db6fa1be;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 01029ee0 to 01029ee7 has its CatchHandler @ 0102aae8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199d2c0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3270 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a3270), puVar1 = PTR_DAT_019a31f8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a31f8 = 0x1007a27d8af7893;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x300000003;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01029f34 to 01029f3b has its CatchHandler @ 0102aad8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a3270);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3278 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a3278), puVar1 = PTR_DAT_019a3200, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3200 = 0x1007a27d5d16695;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01029f88 to 01029f8f has its CatchHandler @ 0102aac8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a3278);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3280 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a3280), puVar1 = PTR_DAT_019a3210, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3210 = 0x1007a27d3677131;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x500000005;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 01029fdc to 01029fe3 has its CatchHandler @ 0102aab8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a3280);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998b50 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998b50), puVar1 = PTR_DAT_01998c58, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998c58 = 0x1007a27d48407e5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x4600000046;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0102a030 to 0102a037 has its CatchHandler @ 0102aaa8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998b50);
  }
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998c60;
  if ((*PTR_DAT_01998b58 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998b58);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x3ff8000000000000,8);
      *(undefined8 *)puVar1 = 0x20007cff9f39b97;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0102a088 to 0102a08f has its CatchHandler @ 0102aa98 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998b58);
    }
  }
  DAT_019cf980 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3288 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a3288), puVar1 = PTR_DAT_019a3250, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3250 = 0x1007a27d66b5783;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xfa000000fa0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0102a0e0 to 0102a0e7 has its CatchHandler @ 0102aa88 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a3288);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998b80 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998b80), puVar1 = PTR_DAT_01998c88, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998c88 = 0x2007a27d2874eef;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fe947ae147ae148;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fe947ae147ae148;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0102a144 to 0102a14b has its CatchHandler @ 0102aa78 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998b80);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998b88 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998b88), puVar1 = PTR_DAT_01998c90, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998c90 = 0x2007a27d56fea44;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fa0000000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fa0000000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0102a19c to 0102a1a3 has its CatchHandler @ 0102aa68 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998b88);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3290 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a3290), puVar1 = PTR_DAT_019a3248, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3248 = 0x7a27d0d5ebfe;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0102a1e4 to 0102a1eb has its CatchHandler @ 0102aa58 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a3290);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3298 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a3298), puVar1 = PTR_DAT_019a3240, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3240 = 0x7a27d757a290;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0102a22c to 0102a233 has its CatchHandler @ 0102aa48 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a3298);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a32a0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a32a0), iVar2 != 0)) {
    local_28 = 10;
    local_27 = 0x64617361;
    cStack_23 = '8';
    cStack_22 = '\0';
                    /* try { // try from 0102a274 to 0102a293 has its CatchHandler @ 0102aa28 */
    FUN_0068f828(PTR_DAT_019a32a8,0x7a27d90724b5,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a32a8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a32a0);
  }
  DAT_019cf9a0 = PTR_DAT_019a32a8;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a32b0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a32b0), puVar1 = PTR_DAT_019a3238, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3238 = 0x1007a27d1967ab5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x271000002710;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0102a310 to 0102a317 has its CatchHandler @ 0102aa18 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a32b0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998b90 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998b90), puVar1 = PTR_DAT_01998c98, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998c98 = 0x2007a27dd0b1526;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3feaaa64c2f837b5;
    *(undefined8 *)(puVar1 + 0x10) = 0x3feaaa64c2f837b5;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0102a374 to 0102a37b has its CatchHandler @ 0102aa08 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998b90);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997718 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997718), puVar1 = PTR_DAT_01997720, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997720 = 0x7a27df0e4891;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0102a3bc to 0102a3c3 has its CatchHandler @ 0102a9f8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997718);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a32b8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a32b8), puVar1 = PTR_DAT_019a3208, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3208 = 0x1007a27d69a1a93;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x300000003;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0102a410 to 0102a417 has its CatchHandler @ 0102a9e8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a32b8);
  }
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a32c8;
  if ((*PTR_DAT_019a32c0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a32c0);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4014000000000000,8);
      *(undefined8 *)puVar1 = 0x2007a27dee8f1a3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0102a468 to 0102a46f has its CatchHandler @ 0102a9d8 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a32c0);
    }
  }
  DAT_019cf988 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a32d8;
  if ((*PTR_DAT_019a32d0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a32d0);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4008000000000000,8);
      *(undefined8 *)puVar1 = 0x2007a27de0bcfe5;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0102a4c0 to 0102a4c7 has its CatchHandler @ 0102a9c8 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a32d0);
    }
  }
  DAT_019cf990 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019a32e8;
  if ((*PTR_DAT_019a32e0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019a32e0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2007a27d567e51f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x4079000000000000;
      *(undefined8 *)(puVar1 + 0x10) = 0x4079000000000000;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0102a51c to 0102a523 has its CatchHandler @ 0102a9b8 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019a32e0);
    }
  }
  DAT_019cf998 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a32f0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a32f0), puVar1 = PTR_DAT_019a3218, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3218 = 0x1007a27d8ec4b45;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xa0000000a;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0102a570 to 0102a577 has its CatchHandler @ 0102a9a8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a32f0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998bd0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01998bd0), iVar2 != 0)) {
    local_28 = 0x16;
    local_27 = (undefined4)s_harris_bolt_0037635e._0_8_;
    cStack_23 = SUB81(s_harris_bolt_0037635e._0_8_,4);
    cStack_22 = SUB81(s_harris_bolt_0037635e._0_8_,5);
    cStack_21 = SUB81(s_harris_bolt_0037635e._0_8_,6);
    _cStack_20 = CONCAT31(0x746c6f,SUB81(s_harris_bolt_0037635e._0_8_,7));
    local_1c = 0;
                    /* try { // try from 0102a5c4 to 0102a5e3 has its CatchHandler @ 0102a988 */
    FUN_0068f828(PTR_DAT_01998bd8,0x7a27d8216855,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01998bd8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01998bd0);
  }
  DAT_019cf9a8 = PTR_DAT_01998bd8;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a32f8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a32f8), puVar1 = PTR_DAT_019a3220, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3fe8000000000000,8);
    *(undefined8 *)PTR_DAT_019a3220 = 0x2007a27d04f7365;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0102a65c to 0102a663 has its CatchHandler @ 0102a978 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a32f8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3300 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a3300), puVar1 = PTR_DAT_019a3228, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3228 = 0x2007a27dfb9d6a5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fdc71c71c71c71c;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fdc71c71c71c71c;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0102a6c0 to 0102a6c7 has its CatchHandler @ 0102a968 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a3300);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3308 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a3308), puVar1 = PTR_DAT_019a3230, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3230 = 0x7a27da602021;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 0102a710 to 0102a717 has its CatchHandler @ 0102a958 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a3308);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3310 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a3310), iVar2 != 0)) {
    local_28 = 8;
    local_27 = 0x61676576;
    cStack_23 = '\0';
                    /* try { // try from 0102a754 to 0102a773 has its CatchHandler @ 0102a938 */
    FUN_0068f828(PTR_DAT_019a3318,0x7a27d4447975,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a3318,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a3310);
  }
  DAT_019cf9b0 = PTR_DAT_019a3318;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3320 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a3320), puVar1 = PTR_DAT_019a3258, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3258 = 0x7a27d1e87993;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0102a7e0 to 0102a7e7 has its CatchHandler @ 0102a928 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a3320);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a3328 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a3328), puVar1 = PTR_DAT_019a3260, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019a3260 = 0x7a27d50222f3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0102a828 to 0102a82f has its CatchHandler @ 0102a918 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a3328);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997678 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997678), puVar1 = PTR_DAT_01997680, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997680 = 0x1007a27dee1d253;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x500000005;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0102a87c to 0102a883 has its CatchHandler @ 0102a908 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997678);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997688 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997688), puVar1 = PTR_DAT_01997690, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997690 = 0x2007a27db570b48;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fd3333333333333;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fd3333333333333;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 0102a8d8 to 0102a8df has its CatchHandler @ 0102a8f8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997688);
    return;
  }
  return;
}


// ==== 006b6200  FUN_006b6200  size=152

void FUN_006b6200(long *param_1)

{
  ulong local_48;
  undefined8 uStack_40;
  void *local_38;
  ulong local_30;
  undefined8 uStack_28;
  void *local_20;
  
  FUN_01912ccc(&local_48,"Broken promise for type name `");
                    /* try { // try from 006b621c to 006b6227 has its CatchHandler @ 006b62c8 */
  FUN_01912134(&local_48,0x60);
  local_20 = local_38;
  uStack_28 = uStack_40;
  local_30 = local_48;
  uStack_40 = 0;
  local_38 = (void *)0x0;
  local_48 = 0;
                    /* try { // try from 006b6240 to 006b624b has its CatchHandler @ 006b6298 */
  FUN_01911304(param_1,&local_30);
  *param_1 = (long)(PTR_DAT_01997a98 + 0x10);
  if ((local_30 & 1) != 0) {
    free(local_20);
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  *param_1 = (long)(PTR_DAT_01997a68 + 0x10);
  return;
}


// ==== 0075f36c  FUN_0075f36c  size=784

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0075f36c(undefined8 *param_1,undefined1 param_2 [16],undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined8 local_d0;
  ushort local_c4;
  float local_c0;
  byte local_bc;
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
  undefined4 local_58;
  undefined8 local_54;
  byte local_48 [8];
  ulong local_40;
  void *local_38;
  
  lVar3 = DAT_019b8090;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01997318), iVar4 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 0075f3a0 to 0075f3ab has its CatchHandler @ 0075f6c4 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0075f3b0 to 0075f3b7 has its CatchHandler @ 0075f6ac */
  FUN_01911874(local_48,lVar3 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  uVar6 = (ulong)(local_48[0] >> 1);
  uVar1 = uVar6;
  if ((local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0xb) {
                    /* try { // try from 0075f3e0 to 0075f3fb has its CatchHandler @ 0075f68c */
    iVar4 = FUN_01912414(local_48,0,0xffffffffffffffff,"harris_bolt",0xb);
    if (iVar4 == 0) {
      local_d0 = (ulong)(byte)PTR_DAT_01998cd8[0x10] & 1 |
                 (ulong)*(uint *)(PTR_DAT_01998c00 + 0x10) << 0x20;
                    /* try { // try from 0075f5c4 to 0075f5cb has its CatchHandler @ 0075f688 */
      uVar5 = FUN_0068b3fc(0x30);
                    /* try { // try from 0075f5dc to 0075f5eb has its CatchHandler @ 0075f67c */
      FUN_00875a20(uVar5,&local_d0,0,*(undefined4 *)(PTR_DAT_01998be8 + 0x10),param_4);
      *param_1 = uVar5;
      goto joined_r0x0075f580;
    }
    uVar6 = (ulong)(local_48[0] >> 1);
  }
  uVar1 = uVar6;
  if ((local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 10) {
                    /* try { // try from 0075f420 to 0075f43b has its CatchHandler @ 0075f6a8 */
    iVar4 = FUN_01912414(local_48,0,0xffffffffffffffff,"harris_frl",10);
    if (iVar4 == 0) {
                    /* try { // try from 0075f440 to 0075f443 has its CatchHandler @ 0075f6a4 */
      uVar7 = FUN_0173d6d8();
      local_d0 = CONCAT44(param_3,uVar7);
      uStack_a0 = _UNK_00412608;
      local_a8 = _DAT_00412600;
      local_58 = 0x3d980382;
      uStack_b0 = _UNK_0040ef48;
      local_b8 = _DAT_0040ef40;
      uStack_90 = _UNK_00410398;
      local_98 = _DAT_00410390;
      uStack_80 = _UNK_00414de8;
      local_88 = _DAT_00414de0;
      uStack_70 = _UNK_0040f3b8;
      local_78 = _DAT_0040f3b0;
      uStack_60 = _UNK_0040ef48;
      local_68 = _DAT_0040ef40;
      local_54 = CONCAT44((int)*(double *)(PTR_DAT_01998c10 + 0x10),
                          (int)*(double *)(PTR_DAT_01998c08 + 0x10));
      local_c4 = CONCAT11(PTR_DAT_01998c78[0x10],PTR_DAT_01998c80[0x10]) & 0x101;
      local_c0 = (float)(*(double *)(PTR_DAT_01998c68 + 0x10) * *(double *)(PTR_DAT_01998c68 + 0x10)
                         * *(double *)(PTR_DAT_01998c68 + 0x10) *
                        *(double *)(PTR_DAT_01998c68 + 0x10));
      local_bc = PTR_DAT_01998c70[0x10] & 1;
                    /* try { // try from 0075f560 to 0075f567 has its CatchHandler @ 0075f6a0 */
      uVar5 = FUN_0068b3fc(0x98);
                    /* try { // try from 0075f56c to 0075f577 has its CatchHandler @ 0075f690 */
      FUN_015f3d08(uVar5,param_5,&local_d0);
      *param_1 = uVar5;
joined_r0x0075f580:
      if ((local_48[0] & 1) != 0) {
        free(local_38);
      }
      return;
    }
    uVar6 = (ulong)(local_48[0] >> 1);
  }
  pvVar2 = (void *)((ulong)local_48 | 1);
  if ((local_48[0] & 1) != 0) {
    uVar6 = local_40;
    pvVar2 = local_38;
  }
                    /* try { // try from 0075f660 to 0075f67b has its CatchHandler @ 0075f6c8 */
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","Unsupported corner detector type selected: {}",0x2d,pvVar2,uVar6);
}


// ==== 0086b690  FUN_0086b690  size=1200

void FUN_0086b690(long *param_1,byte *param_2)

{
  undefined *puVar1;
  long *plVar2;
  size_t sVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  long *plVar8;
  ulong uVar9;
  char *pcVar10;
  byte *pbVar11;
  void *pvVar12;
  ulong uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  byte local_f0 [8];
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong local_d0;
  void *pvStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulong local_80;
  size_t sStack_78;
  undefined1 *local_70;
  int local_68;
  undefined4 uStack_64;
  
  if ((*param_2 & 1) == 0) {
    uVar9 = (ulong)(*param_2 >> 1);
    pbVar11 = param_2 + 1;
    *param_1 = (long)(PTR_DAT_01999e88 + 0x10);
  }
  else {
    uVar9 = *(ulong *)(param_2 + 8);
    pbVar11 = *(byte **)(param_2 + 0x10);
    *param_1 = (long)(PTR_DAT_01999e88 + 0x10);
    if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(param_1 + 1);
    }
  }
  if (uVar9 < 0x17) {
    pvVar12 = (void *)((long)param_1 + 9);
    *(char *)(param_1 + 1) = (char)((int)uVar9 << 1);
    plVar2 = param_1;
    if (uVar9 != 0) goto LAB_0086b730;
  }
  else {
    uVar13 = uVar9 + 0x10 & 0xfffffffffffffff0;
    pvVar12 = (void *)FUN_0068b3fc(uVar13);
    param_1[2] = uVar9;
    param_1[3] = (long)pvVar12;
    param_1[1] = uVar13 | 1;
LAB_0086b730:
    plVar2 = (long *)memcpy(pvVar12,pbVar11,uVar9);
  }
  *(undefined1 *)((long)pvVar12 + uVar9) = 0;
  puVar1 = PTR_DAT_01999e90;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[0xc] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  uVar9 = *(ulong *)(param_2 + 8);
  pbVar11 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar11 = param_2 + 1;
    uVar9 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 0086b784 to 0086b78b has its CatchHandler @ 0086bc2c */
  FUN_0086bca8(&local_68,plVar2,pbVar11,uVar9);
  plVar2 = (long *)CONCAT44(uStack_64,local_68);
  plVar8 = (long *)param_1[0xc];
  param_1[0xc] = (long)plVar2;
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 8))(plVar8);
    plVar2 = (long *)param_1[0xc];
  }
  (**(code **)(*plVar2 + 0x40))(&local_68,plVar2,0,0);
  if (local_68 == 0) {
    auVar15 = (**(code **)(*(long *)param_1[0xc] + 0x20))();
    pcVar10 = auVar15._8_8_;
    if (auVar15._0_8_ != 0) {
      lVar14 = auVar15._0_8_ * 0xa0;
      do {
        sVar3 = strlen(pcVar10);
        if (0xffffffffffffffef < sVar3) {
                    /* try { // try from 0086b9d0 to 0086b9d7 has its CatchHandler @ 0086bc58 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_80);
        }
        if (sVar3 < 0x17) {
          local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar3 << 1));
          puVar4 = (undefined1 *)((ulong)&local_80 | 1);
          if (sVar3 != 0) goto LAB_0086b880;
          *(undefined1 *)((ulong)&local_80 | 1) = 0;
          puVar7 = (ulong *)param_1[5];
          if (puVar7 < (ulong *)param_1[6]) goto LAB_0086b7fc;
LAB_0086b8a0:
                    /* try { // try from 0086b8a0 to 0086b8ab has its CatchHandler @ 0086bc3c */
          FUN_0086db1c(param_1 + 4,&local_80);
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
        }
        else {
          uVar9 = sVar3 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0086b868 to 0086b86f has its CatchHandler @ 0086bc38 */
          puVar4 = (undefined1 *)FUN_0068b3fc(uVar9);
          local_80 = uVar9 | 1;
          sStack_78 = sVar3;
          local_70 = puVar4;
LAB_0086b880:
          memcpy(puVar4,pcVar10,sVar3);
          puVar4[sVar3] = 0;
          puVar7 = (ulong *)param_1[5];
          if ((ulong *)param_1[6] <= puVar7) goto LAB_0086b8a0;
LAB_0086b7fc:
          puVar7[2] = (ulong)local_70;
          puVar7[1] = sStack_78;
          *puVar7 = local_80;
          param_1[5] = (long)(puVar7 + 3);
        }
        lVar14 = lVar14 + -0xa0;
        pcVar10 = pcVar10 + 0xa0;
      } while (lVar14 != 0);
    }
    auVar15 = (**(code **)(*(long *)param_1[0xc] + 0x28))();
    pcVar10 = auVar15._8_8_;
    if (auVar15._0_8_ != 0) {
      lVar14 = auVar15._0_8_ * 0xa0;
      do {
        sVar3 = strlen(pcVar10);
        if (0xffffffffffffffef < sVar3) {
                    /* try { // try from 0086b9d8 to 0086b9df has its CatchHandler @ 0086bc54 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_80);
        }
        if (sVar3 < 0x17) {
          local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar3 << 1));
          puVar4 = (undefined1 *)((ulong)&local_80 | 1);
          if (sVar3 != 0) goto LAB_0086b974;
          *(undefined1 *)((ulong)&local_80 | 1) = 0;
          puVar7 = (ulong *)param_1[8];
          if (puVar7 < (ulong *)param_1[9]) goto LAB_0086b8f0;
LAB_0086b994:
                    /* try { // try from 0086b994 to 0086b99f has its CatchHandler @ 0086bc34 */
          FUN_0086db1c(param_1 + 7,&local_80);
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
        }
        else {
          uVar9 = sVar3 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0086b95c to 0086b963 has its CatchHandler @ 0086bc30 */
          puVar4 = (undefined1 *)FUN_0068b3fc(uVar9);
          local_80 = uVar9 | 1;
          sStack_78 = sVar3;
          local_70 = puVar4;
LAB_0086b974:
          memcpy(puVar4,pcVar10,sVar3);
          puVar4[sVar3] = 0;
          puVar7 = (ulong *)param_1[8];
          if ((ulong *)param_1[9] <= puVar7) goto LAB_0086b994;
LAB_0086b8f0:
          puVar7[2] = (ulong)local_70;
          puVar7[1] = sStack_78;
          *puVar7 = local_80;
          param_1[8] = (long)(puVar7 + 3);
        }
        lVar14 = lVar14 + -0xa0;
        pcVar10 = pcVar10 + 0xa0;
      } while (lVar14 != 0);
    }
    return;
  }
  uVar5 = FUN_01920e78(0x10);
  auVar15 = (**(code **)(*(long *)param_1[0xc] + 0x18))((long *)param_1[0xc]);
  uVar9 = auVar15._8_8_;
  if (0xffffffffffffffef < uVar9) {
                    /* try { // try from 0086ba08 to 0086ba0f has its CatchHandler @ 0086bc14 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_d8);
  }
  if (uVar9 < 0x17) {
    pvVar12 = (void *)((ulong)&local_d8 | 1);
    local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar15._8_4_ << 1));
    if (uVar9 == 0) goto LAB_0086ba70;
  }
  else {
    uVar13 = uVar9 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0086ba48 to 0086ba4f has its CatchHandler @ 0086bc14 */
    pvVar12 = (void *)FUN_0068b3fc(uVar13);
    local_d8 = uVar13 | 1;
    local_d0 = uVar9;
    pvStack_c8 = pvVar12;
  }
  memcpy(pvVar12,auVar15._0_8_,uVar9);
LAB_0086ba70:
  *(undefined1 *)((long)pvVar12 + uVar9) = 0;
                    /* try { // try from 0086ba74 to 0086ba87 has its CatchHandler @ 0086bbf4 */
  puVar6 = (undefined8 *)FUN_019120fc(&local_d8,0,"Can\'t init boltNN model: ");
  local_b0 = puVar6[2];
  uStack_b8 = puVar6[1];
  local_c0 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
                    /* try { // try from 0086baa0 to 0086baaf has its CatchHandler @ 0086bbd0 */
  puVar6 = (undefined8 *)FUN_01912694(&local_c0,", ret = ");
  local_90 = puVar6[2];
  uStack_98 = puVar6[1];
  local_a0 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
                    /* try { // try from 0086bacc to 0086bad7 has its CatchHandler @ 0086bbac */
  FUN_019131c0(local_f0,local_68);
  uVar9 = (ulong)(local_f0[0] >> 1);
  uVar13 = (ulong)local_f0 | 1;
  if ((local_f0[0] & 1) != 0) {
    uVar9 = local_e8;
    uVar13 = uStack_e0;
  }
                    /* try { // try from 0086baf4 to 0086bafb has its CatchHandler @ 0086bb88 */
  puVar7 = (ulong *)FUN_01911f28(&local_a0,uVar13,uVar9);
  local_70 = (undefined1 *)puVar7[2];
  sStack_78 = puVar7[1];
  local_80 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
                    /* try { // try from 0086bb18 to 0086bb3f has its CatchHandler @ 0086bb40 */
  FUN_01911438(uVar5,&local_80);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0086bca8  FUN_0086bca8  size=804

/* WARNING: Type propagation algorithm not settling */

void FUN_0086bca8(undefined8 *param_1,undefined8 param_2,void *param_3,ulong param_4)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  byte local_108 [8];
  ulong local_100;
  void *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  undefined8 local_d8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  
  if (0xffffffffffffffef < param_4) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_f0);
  }
  if (param_4 < 0x17) {
    pvVar5 = (void *)((ulong)&local_f0 | 1);
    local_f0 = CONCAT71(local_f0._1_7_,(char)((int)param_4 << 1));
    if (param_4 == 0) goto LAB_0086bd20;
  }
  else {
    uVar6 = param_4 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = (void *)FUN_0068b3fc(uVar6);
    local_f0 = uVar6 | 1;
    uStack_e8 = param_4;
    local_e0 = pvVar5;
  }
  memcpy(pvVar5,param_3,param_4);
LAB_0086bd20:
  local_50 = local_e0;
  uStack_58 = uStack_e8;
  local_60 = local_f0;
  *(undefined1 *)((long)pvVar5 + param_4) = 0;
  uStack_e8 = 0;
  local_e0 = (void *)0x0;
  local_f0 = 0;
                    /* try { // try from 0086bd3c to 0086bd47 has its CatchHandler @ 0086c168 */
  FUN_006bc0d4(&local_60,2);
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
                    /* try { // try from 0086bd58 to 0086bd63 has its CatchHandler @ 0086c160 */
  FUN_006bc9cc(&local_f0,&local_60);
                    /* try { // try from 0086bd64 to 0086bd6f has its CatchHandler @ 0086c14c */
  FUN_01911874(local_78,&local_f0);
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
                    /* try { // try from 0086bd80 to 0086bd93 has its CatchHandler @ 0086c13c */
  FUN_00703268(&local_a8,local_78,".json");
  local_e0 = local_98;
  uStack_e8 = uStack_a0;
  local_f0 = local_a8;
  uStack_a0 = 0;
  local_98 = (void *)0x0;
  local_a8 = 0;
                    /* try { // try from 0086bdac to 0086bdb7 has its CatchHandler @ 0086c12c */
  FUN_006bc0d4(&local_f0,2);
                    /* try { // try from 0086bdb8 to 0086bdc3 has its CatchHandler @ 0086c0e0 */
  FUN_01911874(local_90,&local_60);
                    /* try { // try from 0086bdc4 to 0086bdcf has its CatchHandler @ 0086c0c8 */
  FUN_006bb43c(local_90,&local_f0);
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
                    /* try { // try from 0086bdf0 to 0086be03 has its CatchHandler @ 0086c0b4 */
  FUN_00703268(&local_c0,local_78,&DAT_00391856);
  local_e0 = local_b0;
  uStack_e8 = uStack_b8;
  local_f0 = local_c0;
  uStack_b8 = 0;
  local_b0 = (void *)0x0;
  local_c0 = 0;
                    /* try { // try from 0086be1c to 0086be27 has its CatchHandler @ 0086c0a4 */
  FUN_006bc0d4(&local_f0,2);
                    /* try { // try from 0086be28 to 0086be33 has its CatchHandler @ 0086c07c */
  FUN_01911874(&local_a8,&local_60);
                    /* try { // try from 0086be34 to 0086be3f has its CatchHandler @ 0086c064 */
  FUN_006bb43c(&local_a8,&local_f0);
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
                    /* try { // try from 0086be60 to 0086be6b has its CatchHandler @ 0086c050 */
  FUN_01911874(&local_c0,local_90);
  pvVar2 = local_b0;
  uVar3 = uStack_b8;
  uVar1 = local_c0;
                    /* try { // try from 0086be74 to 0086be83 has its CatchHandler @ 0086c038 */
  FUN_01911874(local_108,&local_a8);
  pvVar5 = (void *)((ulong)&local_c0 | 1);
  uVar6 = uVar1 >> 1 & 0x7f;
  if ((uVar1 & 1) != 0) {
    pvVar5 = pvVar2;
    uVar6 = uVar3;
  }
  uVar1 = (ulong)(local_108[0] >> 1);
  pvVar2 = (void *)((ulong)local_108 | 1);
  if ((local_108[0] & 1) != 0) {
    uVar1 = local_100;
    pvVar2 = local_f8;
  }
                    /* try { // try from 0086beb8 to 0086bec3 has its CatchHandler @ 0086c020 */
  FUN_008e00d4(&local_f0,pvVar5,uVar6,pvVar2,uVar1,1);
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  if ((local_c0 & 1) == 0) {
  }
  else {
    free(local_b0);
  }
  if ((int)local_f0 == 0) {
    *param_1 = local_d8;
    if ((local_a8 & 1) != 0) {
      free(local_98);
    }
    if ((local_90[0] & 1) != 0) {
      free(local_80);
    }
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    return;
  }
  uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 0086bf50 to 0086bf63 has its CatchHandler @ 0086bff0 */
  FUN_01912ccc(&local_c0,"Failed to load boltNN model: ",local_78);
                    /* try { // try from 0086bf68 to 0086bf8f has its CatchHandler @ 0086bfcc */
  FUN_01911438(uVar4,&local_c0);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00873b94  FUN_00873b94  size=120

undefined8 FUN_00873b94(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  long *in_stack_00000000;
  long local_18;
  
  if ((param_3 != -1) && ((param_4 != 0 || (param_3 == 0)))) {
    FUN_00b0f948(&local_18);
    if (*in_stack_00000000 != 0) {
      FUN_00fd90b4();
    }
    *in_stack_00000000 = local_18;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00877e18  FUN_00877e18  size=8

undefined8 FUN_00877e18(void)

{
  return 0x80;
}


// ==== 00878438  FUN_00878438  size=172

undefined1  [16] FUN_00878438(long *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 0087847c to 00878483 has its CatchHandler @ 008784e4 */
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


// ==== 0087d618  FUN_0087d618  size=996

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0087d618(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long local_28;
  
  if (((DAT_019bb1a8 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019bb1a8), iVar1 != 0)) {
    DAT_019bb248 = 0;
    DAT_019bb250 = '\0';
    DAT_019bb254 = 0;
    DAT_019bb258 = 0;
    DAT_019bb200 = 0;
    DAT_019bb1f8 = 0;
    DAT_019bb210 = 0;
    _DAT_019bb208 = 0;
    uRam00000000019bb220 = 0;
    DAT_019bb218 = 0;
    DAT_019bb230._0_4_ = 0;
    DAT_019bb228 = 0;
    uRam00000000019bb23c = 0;
    DAT_019bb230._4_4_ = 0;
    uRam00000000019bb238 = 0;
    __cxa_atexit(FUN_0087de14,&DAT_019bb1f8,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bb1a8);
  }
  if (DAT_019bb250 == '\0') {
    FUN_0087da1c(param_1,param_2);
    uRam00000000019bb23c = uRam00000000019bb23c & 0xffffffff;
    DAT_019bb258 = 0;
    lVar6 = DAT_019bb200 - DAT_019bb1f8;
    if ((((lVar6 == -0x20) ||
         ((((DAT_019bb1f8 == 0 && (lVar6 != 0)) ||
           (lVar4 = CONCAT44(DAT_019bb230._4_4_,(undefined4)DAT_019bb230) - DAT_019bb228,
           lVar4 == -4)) || ((DAT_019bb228 == 0 && (lVar4 != 0)))))) ||
        (lVar7 = DAT_019bb218 - DAT_019bb210, lVar7 == -0x20)) ||
       ((DAT_019bb210 == 0 && (lVar7 != 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    iVar1 = FUN_00873b94(lVar6 >> 5,DAT_019bb1f8,lVar4 >> 2,DAT_019bb228,lVar7 >> 5,DAT_019bb210,
                         &DAT_019bb240,&DAT_019bb258,&DAT_019bb248,param_4,param_5);
    DAT_019bb250 = '\x01';
    if (iVar1 != 0) {
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019bb1b0 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019bb1b0), iVar3 != 0)) {
          DAT_019bb1d0 = 0;
          DAT_019bb1c8 = _UNK_0040ef08;
          DAT_019bb1c0 = _DAT_0040ef00;
          FUN_01921464(&DAT_019bb1b0);
        }
        lVar4 = FUN_018f5418();
        lVar6 = DAT_019bb1c0;
        if ((lVar4 < DAT_019bb1c0) ||
           (lVar4 = FUN_0192a4f0(DAT_019bb1c0,DAT_019bb1c8 + lVar4), lVar4 != lVar6)) {
          FUN_0192a790(1,&DAT_019bb1d0);
        }
        else {
          uVar2 = FUN_0192a640(0,&DAT_019bb1d0);
          FUN_006bb260(PTR_PTR_01997190,1,"{}: {}bolt pyramid submit failed: {}",0x24,
                       "boltlib_pyrsubmit",0x11,uVar2,(long)iVar1);
        }
      }
      uVar5 = FUN_018047fc();
      if ((uVar5 & 1) == 0) {
        return iVar1;
      }
      goto LAB_0087d97c;
    }
    FUN_00e14d24();
    FUN_00e22f5c();
    iVar1 = 0;
    local_28 = DAT_019bb248;
  }
  else {
    iVar1 = -9000;
    local_28 = DAT_019bb248;
  }
  DAT_019bb248 = local_28;
  if (param_3 == 2) {
    DAT_019bb248 = 0;
                    /* try { // try from 0087d66c to 0087d673 has its CatchHandler @ 0087d9fc */
    iVar1 = thunk_FUN_00935ea4(&local_28);
    if (local_28 != 0) {
      FUN_00fd90b4();
      local_28 = 0;
    }
    if (DAT_019bb258 != 0 || iVar1 != 0) {
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019bb1b8 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019bb1b8), iVar3 != 0)) {
          DAT_019bb1f0 = 0;
          DAT_019bb1e8 = _UNK_0040ef08;
          DAT_019bb1e0 = _DAT_0040ef00;
          FUN_01921464(&DAT_019bb1b8);
        }
        lVar4 = FUN_018f5418();
        lVar6 = DAT_019bb1e0;
        if ((lVar4 < DAT_019bb1e0) ||
           (lVar4 = FUN_0192a4f0(DAT_019bb1e0,DAT_019bb1e8 + lVar4), lVar4 != lVar6)) {
          FUN_0192a790(1,&DAT_019bb1f0);
        }
        else {
          uVar2 = FUN_0192a640(0,&DAT_019bb1f0);
          FUN_0087df64(PTR_PTR_01997190,1,"{}: {}bolt pyramid wait failed: {} {}",0x25,
                       "boltlib_pyrwait",0xf,uVar2,(long)iVar1,(long)DAT_019bb258);
        }
      }
      uVar5 = FUN_018047fc();
      if ((uVar5 & 1) != 0) {
        FUN_0087e07c(0,"Fatal error","bolt pyramid wait failed: {} {}",0x1f,(long)iVar1,
                     (long)DAT_019bb258);
LAB_0087d97c:
                    /* WARNING: Subroutine does not return */
        FUN_006bb370(0,"Fatal error","bolt pyramid submit failed: {}",0x1e,(long)iVar1);
      }
    }
    DAT_019bb250 = '\0';
  }
  return iVar1;
}


// ==== 0087da1c  FUN_0087da1c  size=1016

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0087da1c(ulong param_1,long *param_2)

{
  int *piVar1;
  short *psVar2;
  long lVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  long *plVar7;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  char *local_70;
  undefined8 uStack_68;
  char *local_60;
  ulong uStack_58;
  char *local_50;
  ulong uStack_48;
  long *plVar8;
  
  if (((DAT_019bb1a8 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bb1a8), iVar6 != 0)) {
    DAT_019bb248 = 0;
    DAT_019bb250 = 0;
    DAT_019bb254 = 0;
    DAT_019bb258 = 0;
    DAT_019bb200 = 0;
    DAT_019bb1f8 = 0;
    DAT_019bb210 = 0;
    _DAT_019bb208 = 0;
    uRam00000000019bb220 = 0;
    DAT_019bb218 = 0;
    DAT_019bb230._0_4_ = 0;
    DAT_019bb228 = 0;
    uRam00000000019bb23c = 0;
    DAT_019bb230._4_4_ = 0;
    uRam00000000019bb238 = 0;
    __cxa_atexit(FUN_0087de14,&DAT_019bb1f8,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bb1a8);
  }
  uVar14 = (ulong)(int)param_1;
  uVar10 = DAT_019bb200 - DAT_019bb1f8 >> 5;
  if (uVar14 < uVar10 || uVar14 - uVar10 == 0) {
    if (uVar14 < uVar10) {
      DAT_019bb200 = DAT_019bb1f8 + uVar14 * 0x20;
    }
  }
  else {
    FUN_0087de6c(&DAT_019bb1f8,uVar14 - uVar10);
  }
  uVar10 = DAT_019bb230 - DAT_019bb228 >> 2;
  if (uVar14 < uVar10 || uVar14 - uVar10 == 0) {
    if (uVar14 < uVar10) {
      DAT_019bb230 = DAT_019bb228 + uVar14 * 4;
    }
  }
  else {
    FUN_006f596c(&DAT_019bb228,uVar14 - uVar10);
  }
  if (param_1 == 0) {
    uVar10 = 0;
    goto LAB_0087db68;
  }
  uVar10 = param_1 * 8 - 8;
  if (uVar10 == 0) {
    iVar6 = 0;
    plVar7 = param_2;
LAB_0087db44:
    do {
      plVar8 = plVar7 + 1;
      iVar6 = (iVar6 - *(int *)(*plVar7 + 0x78)) + *(int *)(*plVar7 + 0x70);
      plVar7 = plVar8;
    } while (param_2 + param_1 != plVar8);
  }
  else {
    uVar10 = (uVar10 >> 3) + 1;
    uVar11 = uVar10 & 0x3ffffffffffffffe;
    iVar9 = 0;
    iVar6 = 0;
    plVar7 = param_2 + 1;
    uVar14 = uVar11;
    do {
      plVar8 = plVar7 + -1;
      lVar3 = *plVar7;
      uVar14 = uVar14 - 2;
      plVar7 = plVar7 + 2;
      iVar9 = (iVar9 - *(int *)(*plVar8 + 0x78)) + *(int *)(*plVar8 + 0x70);
      iVar6 = (iVar6 - *(int *)(lVar3 + 0x78)) + *(int *)(lVar3 + 0x70);
    } while (uVar14 != 0);
    iVar6 = iVar6 + iVar9;
    plVar7 = param_2 + uVar11;
    if (uVar10 != uVar11) goto LAB_0087db44;
  }
  uVar10 = (ulong)iVar6;
LAB_0087db68:
  uVar14 = DAT_019bb218 - DAT_019bb210 >> 5;
  if (uVar10 < uVar14 || uVar10 - uVar14 == 0) {
    if (uVar10 < uVar14) {
      DAT_019bb218 = DAT_019bb210 + uVar10 * 0x20;
    }
  }
  else {
    FUN_0087de6c(&DAT_019bb210,uVar10 - uVar14);
  }
  DAT_019bb254 = 0;
  lVar3 = DAT_019bb230;
  if (0 < (int)param_1) {
    uVar10 = 0;
    uVar14 = 0;
    do {
      lVar12 = param_2[uVar10];
      DAT_019bb230 = lVar3;
      if ((DAT_019bb1a8 & 1) == 0) {
        iVar6 = FUN_0192134c(&DAT_019bb1a8);
        if (iVar6 != 0) {
          DAT_019bb248 = 0;
          DAT_019bb250 = 0;
          DAT_019bb254 = 0;
          DAT_019bb258 = 0;
          DAT_019bb200 = 0;
          DAT_019bb1f8 = 0;
          DAT_019bb210 = 0;
          _DAT_019bb208 = 0;
          uRam00000000019bb220 = 0;
          DAT_019bb218 = 0;
          DAT_019bb230._0_4_ = 0;
          DAT_019bb228 = 0;
          uRam00000000019bb23c = 0;
          DAT_019bb230._4_4_ = 0;
          uRam00000000019bb238 = 0;
          __cxa_atexit(FUN_0087de14,&DAT_019bb1f8,&PTR_LOOP_0192cc20);
          FUN_01921464(&DAT_019bb1a8);
        }
      }
      uVar11 = DAT_019bb200 - DAT_019bb1f8 >> 5;
      if (uVar11 <= uVar10) {
        uStack_58 = uVar10 & 0xffffffff;
        local_70 = "0";
        uStack_68 = 0;
        local_60 = "pyrIdx";
        local_50 = "rpcBuffers.pyramidImages.size()";
        uStack_48 = uVar11;
        FUN_00704bc4("0 <= pyrIdx < rpcBuffers.pyramidImages.size()",&local_70,&DAT_0040e0d9,0);
LAB_0087ddb0:
                    /* WARNING: Subroutine does not return */
        FUN_01914bb8(&DAT_019bb210);
      }
      piVar1 = (int *)(DAT_019bb1f8 + uVar10 * 0x20);
      *(undefined8 *)(piVar1 + 4) = *(undefined8 *)(lVar12 + 0x88);
      *piVar1 = (int)*(short *)(lVar12 + 0x80);
      sVar4 = *(short *)(lVar12 + 0x82);
      piVar1[1] = (int)sVar4;
      sVar5 = *(short *)(lVar12 + 0x84);
      piVar1[2] = (int)sVar5;
      piVar1[6] = (int)sVar5 * (int)sVar4;
      *(int *)(DAT_019bb228 + uVar10 * 4) = *(int *)(lVar12 + 0x70) - *(int *)(lVar12 + 0x78);
      iVar6 = *(int *)(lVar12 + 0x78);
      iVar9 = *(int *)(lVar12 + 0x70) - iVar6;
      lVar3 = DAT_019bb230;
      if (0 < iVar9) {
        lVar13 = 0;
        uVar11 = -(uVar14 >> 0x1f) & 0xffffffe000000000 | uVar14 << 5;
        do {
          if ((ulong)(DAT_019bb218 - DAT_019bb210 >> 5) <= (ulong)((int)uVar14 + lVar13))
          goto LAB_0087ddb0;
          psVar2 = (short *)(lVar12 + 0x10 + (lVar13 + iVar6) * 0x10);
          piVar1 = (int *)(DAT_019bb210 + uVar11);
          lVar13 = lVar13 + 1;
          uVar11 = uVar11 + 0x20;
          *(undefined8 *)(piVar1 + 4) = *(undefined8 *)(psVar2 + 4);
          *piVar1 = (int)*psVar2;
          sVar4 = psVar2[1];
          piVar1[1] = (int)sVar4;
          sVar5 = psVar2[2];
          piVar1[2] = (int)sVar5;
          piVar1[6] = (int)sVar5 * (int)sVar4;
          iVar6 = *(int *)(lVar12 + 0x78);
          iVar9 = *(int *)(lVar12 + 0x70) - iVar6;
          lVar3 = DAT_019bb230;
        } while (lVar13 < iVar9);
      }
      uVar10 = uVar10 + 1;
      uVar14 = (ulong)(uint)(iVar9 + (int)uVar14);
    } while (uVar10 != (param_1 & 0xffffffff));
  }
  DAT_019bb230._4_4_ = (undefined4)((ulong)lVar3 >> 0x20);
  DAT_019bb230._0_4_ = (undefined4)lVar3;
  return;
}


// ==== 0087de14  FUN_0087de14  size=80

void FUN_0087de14(long *param_1)

{
  void *__ptr;
  
  if (param_1[10] != 0) {
    FUN_00fd90b4();
    param_1[10] = 0;
  }
  __ptr = (void *)param_1[6];
  if (__ptr != (void *)0x0) {
    param_1[7] = (long)__ptr;
    free(__ptr);
  }
  if (param_1[3] != 0) {
    param_1[4] = param_1[3];
                    /* try { // try from 0087de48 to 0087de4b has its CatchHandler @ 0087de68 */
    thunk_FUN_00902ab8();
  }
  if (*param_1 != 0) {
    param_1[1] = *param_1;
                    /* try { // try from 0087de58 to 0087de5b has its CatchHandler @ 0087de64 */
    thunk_FUN_00902ab8();
  }
  return;
}


// ==== 0087de6c  FUN_0087de6c  size=244

void FUN_0087de6c(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  size_t __n;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 5) < param_2) {
    lVar6 = (long)pvVar2 - *param_1 >> 5;
    uVar1 = lVar6 + param_2;
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = param_1[2] - *param_1;
    uVar5 = lVar4 >> 4;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x3fffffffffffffe < (ulong)(lVar4 >> 5)) {
      uVar1 = 0x7ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_009029ac((int)uVar1 << 5);
    }
    pvVar2 = (void *)(lVar4 + lVar6 * 0x20);
    memset(pvVar2,0,param_2 * 0x20);
    __n = param_1[1] - *param_1;
    if (0 < (long)__n) {
      memcpy((void *)((long)pvVar2 - __n),(void *)*param_1,__n);
    }
    lVar6 = *param_1;
    *param_1 = (long)((long)pvVar2 - __n);
    param_1[1] = (long)(param_2 * 0x20 + (long)pvVar2);
    param_1[2] = lVar4 + uVar1 * 0x20;
    if (lVar6 != 0) {
                    /* try { // try from 0087df44 to 0087df47 has its CatchHandler @ 0087df60 */
      thunk_FUN_00902ab8();
    }
  }
  else {
    pvVar3 = pvVar2;
    if (param_2 != 0) {
      pvVar3 = (void *)(param_2 * 0x20 + (long)pvVar2);
      memset(pvVar2,0,param_2 * 0x20);
    }
    param_1[1] = (long)pvVar3;
  }
  return;
}


// ==== 0087f9b0  FUN_0087f9b0  size=72

long FUN_0087f9b0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper6boltcv12_GLOBAL__N_131ImagePyramidPoolAllocatorBoltCv18getMemoryAllocatorEvEUlmmE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper6boltcv12_GLOBAL__N_131ImagePyramidPoolAllocatorBoltCv18getMemoryAllocatorEvEUlmmE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0087fbcc  FUN_0087fbcc  size=72

long FUN_0087fbcc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper6boltcv12_GLOBAL__N_131ImagePyramidPoolAllocatorBoltCv18getMemoryAllocatorEvEUlPvE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper6boltcv12_GLOBAL__N_131ImagePyramidPoolAllocatorBoltCv18getMemoryAllocatorEvEUlPvE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 008a99e0  FUN_008a99e0  size=440

void FUN_008a99e0(long *param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  
  *param_1 = (long)(PTR_DAT_0199a2b0 + 0x10);
  plVar5 = param_1 + 3;
  plVar2 = (long *)*plVar5;
  *plVar5 = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = param_1 + 5;
  lVar11 = *plVar2;
  lVar6 = param_1[6];
  while (lVar6 != lVar11) {
    lVar6 = lVar6 + -0xb8;
    FUN_018493ec(lVar6);
  }
  plVar8 = param_1 + 8;
  lVar9 = *plVar8;
  lVar6 = param_1[9];
  param_1[6] = lVar11;
  while (lVar6 != lVar9) {
    lVar6 = lVar6 + -0xb8;
    FUN_018493ec(lVar6);
  }
  plVar7 = param_1 + 4;
  param_1[9] = lVar9;
  (**(code **)(*(long *)*plVar7 + 0x18))((long *)*plVar7,param_1[0x17]);
                    /* try { // try from 008a9a90 to 008a9ab7 has its CatchHandler @ 008a9b98 */
  iVar1 = FUN_00902888("TorchDelegate");
  if (iVar1 != 0) {
    FUN_01910e40(PTR_DAT_01999eb0,"Could not stop Bolt.\n",0x15);
  }
  FUN_01910d74(param_1 + 0x11);
  pvVar3 = (void *)param_1[0xe];
  if (pvVar3 != (void *)0x0) {
    param_1[0xf] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0xb];
  if (pvVar3 != (void *)0x0) {
    param_1[0xc] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)*plVar8;
  if (pvVar3 != (void *)0x0) {
    pvVar10 = (void *)param_1[9];
    pvVar4 = pvVar3;
    if (pvVar10 != pvVar3) {
      do {
        pvVar10 = (void *)((long)pvVar10 + -0xb8);
        FUN_018493ec(pvVar10);
      } while (pvVar3 != pvVar10);
      pvVar4 = (void *)*plVar8;
    }
    param_1[9] = (long)pvVar3;
    free(pvVar4);
  }
  pvVar3 = (void *)*plVar2;
  if (pvVar3 != (void *)0x0) {
    pvVar10 = (void *)param_1[6];
    pvVar4 = pvVar3;
    if (pvVar10 != pvVar3) {
      do {
        pvVar10 = (void *)((long)pvVar10 + -0xb8);
        FUN_018493ec(pvVar10);
      } while (pvVar3 != pvVar10);
      pvVar4 = (void *)*plVar2;
    }
    param_1[6] = (long)pvVar3;
    free(pvVar4);
  }
  plVar2 = (long *)*plVar7;
  *plVar7 = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)*plVar5;
  *plVar5 = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  FUN_00821614(param_1);
  return;
}


// ==== 008a9be4  FUN_008a9be4  size=24

void FUN_008a9be4(void *param_1)

{
  FUN_008a99e0();
  free(param_1);
  return;
}


