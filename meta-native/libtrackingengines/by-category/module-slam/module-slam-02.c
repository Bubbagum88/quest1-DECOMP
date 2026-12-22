// module-slam part 2 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   006a22a0  _INIT_21  [symbol]
//   009530d0  _INIT_210  [symbol]
//   009533e0  _INIT_211  [symbol]
//   00953740  _INIT_212  [symbol]
//   009548c0  _INIT_213  [symbol]
//   00954b18  _INIT_214  [symbol]
//   00961140  _INIT_215  [symbol]
//   00966e4c  _INIT_216  [symbol]
//   00973e64  _INIT_218  [symbol]
//   00973f00  _INIT_219  [symbol]
//   00975a7c  _INIT_220  [symbol]
//   0097730c  _INIT_221  [symbol]
//   009773a8  _INIT_222  [symbol]
//   0097c52c  _INIT_224  [symbol]
//   009aa2b4  _INIT_230  [symbol]
//   009ab164  _INIT_231  [symbol]
//   009b1354  _INIT_232  [symbol]
//   009e790c  _INIT_233  [symbol]
//   00a49a7c  _INIT_234  [symbol]
//   00a4abbc  _INIT_235  [symbol]
//   00a654f8  _INIT_237  [symbol]
//   00a69710  _INIT_238  [symbol]
//   00a6aea4  _INIT_239  [symbol]
//   00a6dc84  _INIT_240  [symbol]
//   00a71a5c  _INIT_241  [symbol]
//   00a7afc8  _INIT_242  [symbol]
//   00a7bac4  _INIT_243  [symbol]
//   00a7faa4  _INIT_244  [symbol]
//   00a8202c  _INIT_245  [symbol]
//   00a85d3c  _INIT_249  [symbol]
//   00a89d24  _INIT_250  [symbol]
//   00a8a0e4  _INIT_251  [symbol]
//   00a9e890  _INIT_252  [symbol]
//   00a9f574  _INIT_253  [symbol]
//   00ac0ea0  _INIT_254  [symbol]
//   00acfed4  _INIT_255  [symbol]
//   00ad0384  _INIT_256  [symbol]
//   00ad49f8  _INIT_257  [symbol]
//   00ad5ba4  _INIT_258  [symbol]
//   00ad5e10  _INIT_259  [symbol]
//   00af2720  _INIT_264  [symbol]
//   00afecd0  _INIT_266  [symbol]
//   00b047fc  _INIT_269  [symbol]
//   00b049f4  _INIT_270  [symbol]
//   00b0524c  _INIT_271  [symbol]
//   00b07154  _INIT_272  [symbol]
//   00b073d4  _INIT_273  [symbol]
//   00b0dd9c  _INIT_274  [symbol]
//   00b0e3b8  _INIT_275  [symbol]
//   00b1f28c  _INIT_283  [symbol]
//   00b2b9d4  _INIT_285  [symbol]
//   00b2bd24  _INIT_286  [symbol]
//   00b2d674  _INIT_287  [symbol]
//   00b2d7b4  _INIT_288  [symbol]
//   00b2eff4  _INIT_289  [symbol]
//   00b34964  _INIT_290  [symbol]
//   00b42968  _INIT_291  [symbol]
//   00b42ac8  _INIT_292  [symbol]
//   00b43380  _INIT_293  [symbol]
//   00b523d4  _INIT_297  [symbol]
//   00b56d4c  _INIT_298  [symbol]
//   00b57548  _INIT_299  [symbol]
//   00b5bf64  _INIT_300  [symbol]
//   00b8d77c  _INIT_322  [symbol]
//   00b904d4  _INIT_323  [symbol]
//   00b90c60  _INIT_324  [symbol]
//   00b99404  _INIT_325  [symbol]
//   00b994a0  _INIT_326  [symbol]
//   00b9e240  _INIT_327  [symbol]
//   00bcfbd0  _INIT_328  [symbol]
//   00bddaa0  _INIT_329  [symbol]
//   006f16b0  _INIT_33  [symbol]
//   00bdef68  _INIT_330  [symbol]
//   00be47d8  _INIT_333  [symbol]
//   00be5500  _INIT_334  [symbol]
//   00be7748  _INIT_335  [symbol]
//   00beabe0  _INIT_337  [symbol]
//   00beb3f4  _INIT_338  [symbol]
//   00bf0ffc  _INIT_339  [symbol]
//   006f1be8  _INIT_34  [symbol]
//   00bf1894  _INIT_340  [symbol]
//   00bf734c  _INIT_341  [symbol]
//   00bf7380  _INIT_342  [symbol]
//   00bf7e30  _INIT_343  [symbol]
//   00bf93e0  _INIT_344  [symbol]
//   00bfd90c  _INIT_345  [symbol]
//   00bfdb0c  _INIT_346  [symbol]
//   00bfdbbc  _INIT_347  [symbol]
//   006f25b4  _INIT_35  [symbol]
//   006f1c68  _INIT_36  [symbol]
//   00c38080  _INIT_370  [symbol]
//   00c4dac8  _INIT_374  [symbol]
//   00c4db04  _INIT_375  [symbol]
//   00c4db40  _INIT_376  [symbol]
//   00c4e670  _INIT_377  [symbol]
//   00c50df4  _INIT_378  [symbol]
//   00c53030  _INIT_383  [symbol]
//   00c532c0  _INIT_384  [symbol]
//   0068b304  _INIT_4  [symbol]
//   00caebc0  _INIT_406  [symbol]
//   00cb6d4c  _INIT_407  [symbol]
//   00746d58  _INIT_41  [symbol]
//   00ce4528  _INIT_413  [symbol]
//   00ce61d8  _INIT_414  [symbol]
//   00ce669c  _INIT_415  [symbol]
//   00ce6ad8  _INIT_416  [symbol]
//   00746d8c  _INIT_42  [symbol]
//   00d04e48  _INIT_425  [symbol]
//   00d05400  _INIT_426  [symbol]
//   00d07be8  _INIT_427  [symbol]
//   00d0997c  _INIT_428  [symbol]
//   00d0a3e4  _INIT_429  [symbol]
//   00d0a844  _INIT_430  [symbol]
//   00d0d164  _INIT_431  [symbol]
//   00d0dcac  _INIT_432  [symbol]
//   00d2f404  _INIT_458  [symbol]
//   00d322d8  _INIT_459  [symbol]
//   00d33098  _INIT_460  [symbol]
//   0068b344  _INIT_5  [symbol]
//   007992d0  _INIT_56  [symbol]
//   00799384  _INIT_57  [symbol]
//   00de223c  _INIT_596  [symbol]
//   0068b384  _INIT_6  [symbol]
//   007a6464  _INIT_60  [symbol]
//   00de564c  _INIT_604  [symbol]
//   00e0fae0  _INIT_631  [symbol]
//   00e0fb14  _INIT_632  [symbol]
//   00e0fe0c  _INIT_633  [symbol]
//   00e1008c  _INIT_634  [symbol]
//   00e1024c  _INIT_635  [symbol]
//   00e10308  _INIT_636  [symbol]
//   00e103bc  _INIT_637  [symbol]
//   00e11180  _INIT_639  [symbol]
//   00e602e8  _INIT_654  [symbol]
//   00e6032c  _INIT_655  [symbol]
//   00e801ac  _INIT_662  [symbol]
//   00e82c88  _INIT_663  [symbol]
//   00e840ec  _INIT_664  [symbol]
//   00ebaf14  _INIT_674  [symbol]
//   00ec11c4  _INIT_675  [symbol]
//   00f12874  _INIT_692  [symbol]
//   00f1562c  _INIT_693  [symbol]
//   00f15bf0  _INIT_694  [symbol]
//   00f1f878  _INIT_696  [symbol]
//   00f239c0  _INIT_697  [symbol]
//   00f239fc  _INIT_698  [symbol]
//   00f23a38  _INIT_699  [symbol]
//   00f23a74  _INIT_700  [symbol]
//   00f23ab0  _INIT_701  [symbol]
//   00f23aec  _INIT_702  [symbol]
//   00f23b28  _INIT_703  [symbol]
//   00f23b64  _INIT_704  [symbol]
//   00f27c34  _INIT_705  [symbol]
//   00f34af0  _INIT_706  [symbol]
//   00f3a704  _INIT_707  [symbol]
//   00f3e8f8  _INIT_708  [symbol]

// ==== 006a22a0  _INIT_21  size=7992

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_21(void)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [12];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  int iVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  undefined1 auVar17 [16];
  byte local_50;
  uint uStack_4f;
  undefined4 uStack_4b;
  undefined2 uStack_47;
  undefined1 uStack_45;
  undefined4 uStack_44;
  char *local_40;
  
  DAT_019b3168 = 0;
  FUN_017c7f5c(0x19b31e0);
  uRam00000000019b31a8 = 0x7ff8000000000000;
  _DAT_019b31a0 = 0x7ff8000000000000;
  uRam00000000019b3208 = 0x7ff8000000000000;
  _DAT_019b3200 = 0x7ff8000000000000;
  DAT_019b3210 = 0x7ff8000000000000;
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar9 = _UNK_00416ee8;
  uVar8 = _DAT_00416ee0;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._24_8_;
  uVar14 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._16_8_;
  auVar17 = s_BoltSdkComputeUnitFlavorId_Defau_0037633b._0_16_;
  DAT_019b3290 = puVar12;
  *(undefined1 *)((long)puVar12 + 0x22) = 0;
  *(undefined2 *)(puVar12 + 4) = 0x746c;
  uRam00000000019b3288 = uVar9;
  _DAT_019b3280 = uVar8;
  puVar12[1] = auVar17._8_8_;
  *puVar12 = auVar17._0_8_;
  puVar12[3] = uVar2;
  puVar12[2] = uVar14;
                    /* try { // try from 006a2318 to 006a241b has its CatchHandler @ 006a4648 */
  pcVar13 = (char *)FUN_0068b3fc(0x30);
  uVar5 = _UNK_00413ca8;
  uVar3 = _DAT_00413ca0;
  auVar17 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._16_16_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._8_8_;
  uVar14 = s_BoltSdkComputeUnitFlavorId_Neon3_003b6ea4._0_8_;
  pcVar13[0x21] = '\0';
  DAT_019b32a8 = pcVar13;
  pcVar13[0x20] = '2';
  uRam00000000019b32a0 = uVar5;
  _DAT_019b3298 = uVar3;
  *(undefined8 *)(pcVar13 + 8) = uVar2;
  *(undefined8 *)pcVar13 = uVar14;
  *(long *)(pcVar13 + 0x18) = auVar17._8_8_;
  *(long *)(pcVar13 + 0x10) = auVar17._0_8_;
  pcVar13 = (char *)FUN_0068b3fc(0x30);
  auVar17 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._16_16_;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._8_8_;
  uVar14 = s_BoltSdkComputeUnitFlavorId_Neon6_003b5eb4._0_8_;
  pcVar13[0x21] = '\0';
  uRam00000000019b32b8 = uVar5;
  _DAT_019b32b0 = uVar3;
  DAT_019b32c0 = pcVar13;
  pcVar13[0x20] = '4';
  *(undefined8 *)(pcVar13 + 8) = uVar2;
  *(undefined8 *)pcVar13 = uVar14;
  *(long *)(pcVar13 + 0x18) = auVar17._8_8_;
  *(long *)(pcVar13 + 0x10) = auVar17._0_8_;
  puVar12 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar7 = _UNK_004121b8;
  uVar6 = _DAT_004121b0;
  uVar2 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._24_8_;
  uVar14 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._16_8_;
  auVar17 = s_BoltSdkComputeUnitFlavorId_Sse42_003b6a2b._0_16_;
  *(undefined1 *)(puVar12 + 4) = 0;
  uRam00000000019b32d0 = uVar7;
  _DAT_019b32c8 = uVar6;
  DAT_019b32d8 = puVar12;
  puVar12[1] = auVar17._8_8_;
  *puVar12 = auVar17._0_8_;
  puVar12[3] = uVar2;
  puVar12[2] = uVar14;
  pcVar13 = (char *)FUN_0068b3fc(0x20);
  auVar17 = _DAT_00411910;
  uVar5 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._23_8_;
  uVar3 = s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._0_8_;
  uVar2 = CONCAT71(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._16_7_,
                   s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf]);
  uVar14 = CONCAT17(s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6[0xf],
                    s_BoltSdkComputeUnitFlavorId_Avx2_003b64d6._8_7_);
  pcVar13[0x1f] = '\0';
  uRam00000000019b32e8 = auVar17._8_8_;
  _DAT_019b32e0 = auVar17._0_8_;
  DAT_019b32f0 = pcVar13;
  *(undefined8 *)(pcVar13 + 0x17) = uVar5;
  *(undefined8 *)(pcVar13 + 0xf) = uVar2;
  *(undefined8 *)(pcVar13 + 8) = uVar14;
  *(undefined8 *)pcVar13 = uVar3;
  pcVar13 = (char *)FUN_0068b3fc(0x30);
  auVar17 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._16_16_;
  uVar2 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._8_8_;
  uVar14 = s_BoltSdkComputeUnitFlavorIdMaxCou_00374f00._0_8_;
  DAT_019b3308 = pcVar13;
  pcVar13[0x20] = 'n';
  pcVar13[0x21] = 't';
  *(undefined8 *)(pcVar13 + 8) = uVar2;
  *(undefined8 *)pcVar13 = uVar14;
  *(long *)(pcVar13 + 0x18) = auVar17._8_8_;
  *(long *)(pcVar13 + 0x10) = auVar17._0_8_;
  pcVar13[0x22] = '\0';
  uRam00000000019b3300 = uVar9;
  _DAT_019b32f8 = uVar8;
  __cxa_atexit(FUN_006a20e8,0,&PTR_LOOP_0192cc20);
  puVar12 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar3 = _UNK_0040fb98;
  uVar2 = _DAT_0040fb90;
  uVar14 = s_BoltSdkComputeUnitId_Ref_0039cf5a._16_8_;
  auVar17 = s_BoltSdkComputeUnitId_Ref_0039cf5a._0_16_;
  DAT_019b3320 = puVar12;
  *(undefined1 *)(puVar12 + 3) = 0;
  uRam00000000019b3318 = uVar3;
  _DAT_019b3310 = uVar2;
  puVar12[2] = uVar14;
  puVar12[1] = auVar17._8_8_;
  *puVar12 = auVar17._0_8_;
                    /* try { // try from 006a24a0 to 006a259f has its CatchHandler @ 006a4614 */
  puVar12 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar14 = s_BoltSdkComputeUnitId_Cpu_003728e3._16_8_;
  auVar17 = s_BoltSdkComputeUnitId_Cpu_003728e3._0_16_;
  *(undefined1 *)(puVar12 + 3) = 0;
  uRam00000000019b3330 = uVar3;
  _DAT_019b3328 = uVar2;
  DAT_019b3338 = puVar12;
  puVar12[2] = uVar14;
  puVar12[1] = auVar17._8_8_;
  *puVar12 = auVar17._0_8_;
  puVar12 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar14 = s_BoltSdkComputeUnitId_Dsp_003868d1._16_8_;
  auVar17 = s_BoltSdkComputeUnitId_Dsp_003868d1._0_16_;
  *(undefined1 *)(puVar12 + 3) = 0;
  uRam00000000019b3348 = uVar3;
  _DAT_019b3340 = uVar2;
  DAT_019b3350 = puVar12;
  puVar12[2] = uVar14;
  puVar12[1] = auVar17._8_8_;
  *puVar12 = auVar17._0_8_;
  puVar12 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar14 = s_BoltSdkComputeUnitId_Cvp_0038663d._16_8_;
  auVar17 = s_BoltSdkComputeUnitId_Cvp_0038663d._0_16_;
  *(undefined1 *)(puVar12 + 3) = 0;
  uRam00000000019b3360 = uVar3;
  _DAT_019b3358 = uVar2;
  DAT_019b3368 = puVar12;
  puVar12[2] = uVar14;
  puVar12[1] = auVar17._8_8_;
  *puVar12 = auVar17._0_8_;
  pcVar13 = (char *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_00416ed8;
  uVar3 = _DAT_00416ed0;
  auVar4 = s_BoltSdkComputeUnitId_Unknown_0038e4a3._16_12_;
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
  uVar14 = CONCAT44(s_BoltSdkComputeUnitId_Unknown_0038e4a3._12_4_,
                    s_BoltSdkComputeUnitId_Unknown_0038e4a3._8_4_);
  pcVar13[0x1c] = '\0';
  uRam00000000019b3378 = uVar5;
  _DAT_019b3370 = uVar3;
  DAT_019b3380 = pcVar13;
  *(long *)(pcVar13 + 0x14) = auVar4._4_8_;
  *(long *)(pcVar13 + 0xc) = auVar1._0_8_;
  *(undefined8 *)(pcVar13 + 8) = uVar14;
  *(undefined8 *)pcVar13 = uVar2;
  pcVar13 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_BoltSdkComputeUnitIdMaxCount_00374ee3._0_8_;
  auVar17[4] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x10];
  auVar17[5] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x11];
  auVar17[6] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x12];
  auVar17[7] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x13];
  auVar17[8] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x14];
  auVar17[9] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x15];
  auVar17[10] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x16];
  auVar17[0xb] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x17];
  auVar17[0xc] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x18];
  auVar17[0xd] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x19];
  auVar17[0xe] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x1a];
  auVar17[0xf] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0x1b];
  auVar17[0] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0xc];
  auVar17[1] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0xd];
  auVar17[2] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0xe];
  auVar17[3] = s_BoltSdkComputeUnitIdMaxCount_00374ee3[0xf];
  uVar14 = CONCAT44(s_BoltSdkComputeUnitIdMaxCount_00374ee3._12_4_,
                    s_BoltSdkComputeUnitIdMaxCount_00374ee3._8_4_);
  DAT_019b3398 = pcVar13;
  *(long *)(pcVar13 + 0x14) = s_BoltSdkComputeUnitIdMaxCount_00374ee3._20_8_;
  *(long *)(pcVar13 + 0xc) = auVar17._0_8_;
  *(undefined8 *)(pcVar13 + 8) = uVar14;
  *(undefined8 *)pcVar13 = uVar2;
  pcVar13[0x1c] = '\0';
  uRam00000000019b3390 = uVar5;
  _DAT_019b3388 = uVar3;
  __cxa_atexit(FUN_006a21c4,0,&PTR_LOOP_0192cc20);
  uVar14 = FUN_017732fc();
  if (((*PTR_DAT_01997500 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997500), iVar11 != 0)) {
                    /* try { // try from 006a2e70 to 006a2e73 has its CatchHandler @ 006a45f8 */
    auVar17 = FUN_0172f90c();
    lVar15 = auVar17._8_8_;
    if (auVar17._0_8_ != 0) {
      lVar16 = auVar17._0_8_ << 5;
      do {
                    /* try { // try from 006a2e80 to 006a2e8b has its CatchHandler @ 006a45fc */
        FUN_01773558(uVar14,lVar15);
        lVar16 = lVar16 + -0x20;
        lVar15 = lVar15 + 0x20;
      } while (lVar16 != 0);
    }
    FUN_01921464(PTR_DAT_01997500);
  }
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997510;
  if (((*PTR_DAT_01997508 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997508), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27d3c205e7;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a2ed0 to 006a2edb has its CatchHandler @ 006a45e8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997508);
  }
  DAT_019b33a0 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997520;
  if (((*PTR_DAT_01997518 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997518), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27df146764;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a2f14 to 006a2f1f has its CatchHandler @ 006a45d8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997518);
  }
  DAT_019b33a8 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997530;
  if (((*PTR_DAT_01997528 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997528), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27dcc3c007;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a2f58 to 006a2f63 has its CatchHandler @ 006a45c8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997528);
  }
  DAT_019b33b0 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997540;
  if (((*PTR_DAT_01997538 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997538), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7d06c228c0447;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined2 *)(puVar10 + 0x10) = 0x101;
    puVar10[0x12] = 0;
                    /* try { // try from 006a2fa8 to 006a2fb3 has its CatchHandler @ 006a45b8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997538);
  }
  DAT_019b33b8 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997550;
  if (((*PTR_DAT_01997548 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997548), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x304cf2c27828e7;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a2ff0 to 006a2ffb has its CatchHandler @ 006a45a8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997548);
  }
  DAT_019b33c0 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997560;
  if (((*PTR_DAT_01997558 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997558), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x304cf2c42ab73e;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3038 to 006a3043 has its CatchHandler @ 006a4598 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997558);
  }
  DAT_019b33c8 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997570;
  if (((*PTR_DAT_01997568 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997568), iVar11 != 0)) {
    auVar17 = NEON_fmov(0x4034000000000000,8);
    *(undefined8 *)puVar10 = 0x2304cf2c340f6f3;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(long *)(puVar10 + 0x18) = auVar17._8_8_;
    *(long *)(puVar10 + 0x10) = auVar17._0_8_;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a3088 to 006a3093 has its CatchHandler @ 006a4588 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997568);
  }
  DAT_019b33d0 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997580;
  if (((*PTR_DAT_01997578 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997578), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x2304cf2c5781923;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0x4072c00000000000;
    *(undefined8 *)(puVar10 + 0x10) = 0x4072c00000000000;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a30e0 to 006a30eb has its CatchHandler @ 006a4578 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997578);
  }
  DAT_019b33d8 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997590;
  if (((*PTR_DAT_01997588 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997588), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7d06c25c4b38e;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3128 to 006a3133 has its CatchHandler @ 006a4568 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997588);
  }
  DAT_019b33e0 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019975a0;
  if (((*PTR_DAT_01997598 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997598), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7d0a05ede680de;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3170 to 006a317b has its CatchHandler @ 006a4558 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997598);
  }
  DAT_019b33e8 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019975b0;
  if (((*PTR_DAT_019975a8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019975a8), iVar11 != 0)) {
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined8 *)puVar10 = 0x107d06c2f978b94;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a31bc to 006a31c7 has its CatchHandler @ 006a4548 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019975a8);
  }
  DAT_019b33f0 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019975c0;
  if (((*PTR_DAT_019975b8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019975b8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x107d06c27985023;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0x7d0000007d;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a320c to 006a3217 has its CatchHandler @ 006a4538 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019975b8);
  }
  DAT_019b33f8 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019975d0;
  if (((*PTR_DAT_019975c8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019975c8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x107d06c2758ccf2;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0x200000002;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a325c to 006a3267 has its CatchHandler @ 006a4528 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019975c8);
  }
  DAT_019b3400 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019975e0;
  if (((*PTR_DAT_019975d8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019975d8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7d06c26838742;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a32a4 to 006a32af has its CatchHandler @ 006a4518 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019975d8);
  }
  DAT_019b3408 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019975f0;
  if (((*PTR_DAT_019975e8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019975e8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x207d06c22a654fe;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0x3f926e978d4fdf3b;
    *(undefined8 *)(puVar10 + 0x10) = 0x3f926e978d4fdf3b;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a3304 to 006a330f has its CatchHandler @ 006a4508 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019975e8);
  }
  DAT_019b3410 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997600;
  if (((*PTR_DAT_019975f8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019975f8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27d58191d2;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3348 to 006a3353 has its CatchHandler @ 006a44f8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019975f8);
  }
  DAT_019b3418 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997610;
  if (((*PTR_DAT_01997608 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997608), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27dfd40245;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a338c to 006a3397 has its CatchHandler @ 006a44e8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997608);
  }
  DAT_019b3420 = puVar10;
  uVar14 = FUN_017732fc();
  if (((*PTR_DAT_01997618 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997618), iVar11 != 0)) {
    local_50 = 6;
    uStack_4f = 0x62726f;
                    /* try { // try from 006a33d0 to 006a33f3 has its CatchHandler @ 006a44c8 */
    FUN_0068f828(PTR_DAT_01997620,0x7d06c2a94a5a5,&local_50,uVar14);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997620,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997618);
  }
  DAT_019b3428 = PTR_DAT_01997620;
  uVar14 = FUN_017732fc();
  if (((*PTR_DAT_01997628 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997628), iVar11 != 0)) {
    local_50 = 0;
    uStack_4f = uStack_4f & 0xffffff00;
                    /* try { // try from 006a3448 to 006a3467 has its CatchHandler @ 006a44a8 */
    FUN_0068f828(PTR_DAT_01997630,0x7a27d86b43b5,&local_50,uVar14);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997630,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997628);
  }
  DAT_019b3430 = PTR_DAT_01997630;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997640;
  if (((*PTR_DAT_01997638 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997638), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7d06c2a304313;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a34d0 to 006a34db has its CatchHandler @ 006a4498 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997638);
  }
  DAT_019b3438 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997650;
  if (((*PTR_DAT_01997648 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997648), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x20007cff453ba53;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0x3fb999999999999a;
    *(undefined8 *)(puVar10 + 0x10) = 0x3fb999999999999a;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a352c to 006a3537 has its CatchHandler @ 006a4488 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997648);
  }
  DAT_019b3440 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997660;
  if (((*PTR_DAT_01997658 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997658), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x2007a27d76b507e;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0x3fb111110e340f15;
    *(undefined8 *)(puVar10 + 0x10) = 0x3fb111110e340f15;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a358c to 006a3597 has its CatchHandler @ 006a4478 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997658);
  }
  DAT_019b3448 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997670;
  if (((*PTR_DAT_01997668 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997668), iVar11 != 0)) {
    auVar17 = NEON_fmov(0xbff0000000000000,8);
    *(undefined8 *)puVar10 = 0x2007a27d3111054;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(long *)(puVar10 + 0x18) = auVar17._8_8_;
    *(long *)(puVar10 + 0x10) = auVar17._0_8_;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a35dc to 006a35e7 has its CatchHandler @ 006a4468 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997668);
  }
  DAT_019b3450 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997680;
  if (((*PTR_DAT_01997678 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997678), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x1007a27dee1d253;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0x500000005;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a362c to 006a3637 has its CatchHandler @ 006a4458 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997678);
  }
  DAT_019b3458 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997690;
  if (((*PTR_DAT_01997688 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997688), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x2007a27db570b48;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0x3fd3333333333333;
    *(undefined8 *)(puVar10 + 0x10) = 0x3fd3333333333333;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a3684 to 006a368f has its CatchHandler @ 006a4448 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997688);
  }
  DAT_019b3460 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019976a0;
  if (((*PTR_DAT_01997698 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997698), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x17d0a05e5a4b203;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0x3e8000003e8;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a36d8 to 006a36e3 has its CatchHandler @ 006a4438 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997698);
  }
  DAT_019b3468 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019976b0;
  if (((*PTR_DAT_019976a8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019976a8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27d6797cce;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a371c to 006a3727 has its CatchHandler @ 006a4428 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019976a8);
  }
  DAT_019b3470 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019976c0;
  if (((*PTR_DAT_019976b8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019976b8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27d815daa3;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3760 to 006a376b has its CatchHandler @ 006a4418 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019976b8);
  }
  DAT_019b3478 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019976d0;
  if (((*PTR_DAT_019976c8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019976c8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27d6b226d7;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a37a4 to 006a37af has its CatchHandler @ 006a4408 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019976c8);
  }
  DAT_019b3480 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019976e0;
  if (((*PTR_DAT_019976d8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019976d8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7d06c2db9992e;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a37ec to 006a37f7 has its CatchHandler @ 006a43f8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019976d8);
  }
  DAT_019b3488 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019976f0;
  if (((*PTR_DAT_019976e8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019976e8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27d30a3030;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3830 to 006a383b has its CatchHandler @ 006a43e8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019976e8);
  }
  DAT_019b3490 = puVar10;
  uVar14 = FUN_017732fc();
  if (((*PTR_DAT_019976f8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019976f8), iVar11 != 0)) {
                    /* try { // try from 006a3860 to 006a3867 has its CatchHandler @ 006a43d8 */
    local_40 = (char *)FUN_0068b3fc(0x30);
    auVar17 = s_UseBatchConstraintsForAllSubmaps_0037a763._16_16_;
    uVar3 = s_UseBatchConstraintsForAllSubmaps_0037a763._8_8_;
    uVar2 = s_UseBatchConstraintsForAllSubmaps_0037a763._0_8_;
    local_40[0x20] = '\0';
    *(undefined8 *)(local_40 + 8) = uVar3;
    *(undefined8 *)local_40 = uVar2;
    *(long *)(local_40 + 0x18) = auVar17._8_8_;
    *(long *)(local_40 + 0x10) = auVar17._0_8_;
    uStack_4b._3_1_ = (undefined1)uVar7;
    uStack_47 = (undefined2)((ulong)uVar7 >> 8);
    uStack_45 = (undefined1)((ulong)uVar7 >> 0x18);
    uStack_44 = (undefined4)((ulong)uVar7 >> 0x20);
    local_50 = (byte)uVar6;
    uStack_4f = (uint)((ulong)uVar6 >> 8);
    uStack_4b._0_3_ = (undefined3)((ulong)uVar6 >> 0x28);
                    /* try { // try from 006a3888 to 006a38a7 has its CatchHandler @ 006a41d8 */
    FUN_0068f828(PTR_DAT_01997700,0x7cff78a81d7,&local_50,uVar14);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997700,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019976f8);
  }
  DAT_019b3498 = PTR_DAT_01997700;
  uVar14 = FUN_017732fc();
  if (((*PTR_DAT_01997708 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997708), iVar11 != 0)) {
    local_50 = 0;
    uStack_4f = uStack_4f & 0xffffff00;
                    /* try { // try from 006a38fc to 006a391f has its CatchHandler @ 006a43b8 */
    FUN_0068f828(PTR_DAT_01997710,0x7d06c258ad192,&local_50,uVar14);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997710,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997708);
  }
  DAT_019b34a0 = PTR_DAT_01997710;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997720;
  if (((*PTR_DAT_01997718 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997718), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27df0e4891;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3984 to 006a398f has its CatchHandler @ 006a43a8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997718);
  }
  DAT_019b34a8 = puVar10;
  uVar14 = FUN_017732fc();
  if (((*PTR_DAT_01997728 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997728), iVar11 != 0)) {
    local_50 = 0;
    uStack_4f = uStack_4f & 0xffffff00;
                    /* try { // try from 006a39b8 to 006a39db has its CatchHandler @ 006a4388 */
    FUN_0068f828(PTR_DAT_01997730,0x304cf2ca84b02f,&local_50,uVar14);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997730,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997728);
  }
  DAT_019b34b0 = PTR_DAT_01997730;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997740;
  if (((*PTR_DAT_01997738 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997738), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27df18de97;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3a40 to 006a3a4b has its CatchHandler @ 006a4378 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997738);
  }
  DAT_019b34b8 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997750;
  if (((*PTR_DAT_01997748 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997748), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x207d06c2f1b83c1;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0x3fa2f1a9fbe76c8b;
    *(undefined8 *)(puVar10 + 0x10) = 0x3fa2f1a9fbe76c8b;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a3aa0 to 006a3aab has its CatchHandler @ 006a4368 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997748);
  }
  DAT_019b34c0 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997760;
  if (((*PTR_DAT_01997758 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997758), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x207d06c25c7f931;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0x3f80624dd2f1a9fc;
    *(undefined8 *)(puVar10 + 0x10) = 0x3f80624dd2f1a9fc;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a3b00 to 006a3b0b has its CatchHandler @ 006a4358 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997758);
  }
  DAT_019b34c8 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997770;
  if (((*PTR_DAT_01997768 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997768), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x207d06c2dc313a4;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0x3f947ae147ae147b;
    *(undefined8 *)(puVar10 + 0x10) = 0x3f947ae147ae147b;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a3b60 to 006a3b6b has its CatchHandler @ 006a4348 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997768);
  }
  DAT_019b34d0 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997780;
  if (((*PTR_DAT_01997778 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997778), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x207d06c226cd604;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0x3f947ae147ae147b;
    *(undefined8 *)(puVar10 + 0x10) = 0x3f947ae147ae147b;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a3bc0 to 006a3bcb has its CatchHandler @ 006a4338 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997778);
  }
  DAT_019b34d8 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997790;
  if (((*PTR_DAT_01997788 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997788), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x207d06c2c8c58de;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0x3faa9fbe76c8b439;
    *(undefined8 *)(puVar10 + 0x10) = 0x3faa9fbe76c8b439;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a3c20 to 006a3c2b has its CatchHandler @ 006a4328 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997788);
  }
  DAT_019b34e0 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019977a0;
  if (((*PTR_DAT_01997798 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997798), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x2007a27dcf5dd55;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0x408f400000000000;
    *(undefined8 *)(puVar10 + 0x10) = 0x408f400000000000;
    *(undefined8 *)(puVar10 + 0x20) = 0;
                    /* try { // try from 006a3c78 to 006a3c83 has its CatchHandler @ 006a4318 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997798);
  }
  DAT_019b34e8 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019977b0;
  if (((*PTR_DAT_019977a8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019977a8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x107d06c2eae4ea2;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0x1f4000001f4;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a3ccc to 006a3cd7 has its CatchHandler @ 006a4308 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019977a8);
  }
  DAT_019b34f0 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019977c0;
  if (((*PTR_DAT_019977b8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019977b8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7d06c295f049e;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3d14 to 006a3d1f has its CatchHandler @ 006a42f8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019977b8);
  }
  DAT_019b34f8 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019977d0;
  if (((*PTR_DAT_019977c8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019977c8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x706a51f50d15;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined2 *)(puVar10 + 0x10) = 0x101;
    puVar10[0x12] = 0;
                    /* try { // try from 006a3d60 to 006a3d6b has its CatchHandler @ 006a42e8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019977c8);
  }
  DAT_019b3500 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019977e0;
  if (((*PTR_DAT_019977d8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019977d8), iVar11 != 0)) {
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined8 *)puVar10 = 0x100706a59d9da12;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a3dac to 006a3db7 has its CatchHandler @ 006a42d8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019977d8);
  }
  DAT_019b3508 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019977f0;
  if (((*PTR_DAT_019977e8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019977e8), iVar11 != 0)) {
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined8 *)puVar10 = 0x100706a56be4323;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a3df8 to 006a3e03 has its CatchHandler @ 006a42c8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019977e8);
  }
  DAT_019b3510 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997800;
  if (((*PTR_DAT_019977f8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019977f8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0xf8bbef65a67655;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined2 *)(puVar10 + 0x10) = 0x101;
    puVar10[0x12] = 0;
                    /* try { // try from 006a3e48 to 006a3e53 has its CatchHandler @ 006a42b8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019977f8);
  }
  DAT_019b3518 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997810;
  if (((*PTR_DAT_01997808 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997808), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7d06c243429b9;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3e90 to 006a3e9b has its CatchHandler @ 006a42a8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997808);
  }
  DAT_019b3520 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997820;
  if (((*PTR_DAT_01997818 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997818), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27d22cd175;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3ed4 to 006a3edf has its CatchHandler @ 006a4298 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997818);
  }
  DAT_019b3528 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997830;
  if (((*PTR_DAT_01997828 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997828), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x1bc47b6336d58f5;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a3f24 to 006a3f2f has its CatchHandler @ 006a4288 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997828);
  }
  DAT_019b3530 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997840;
  if (((*PTR_DAT_01997838 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997838), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x1bc47b63415df05;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a3f74 to 006a3f7f has its CatchHandler @ 006a4278 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997838);
  }
  DAT_019b3538 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997850;
  if (((*PTR_DAT_01997848 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997848), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27de031f64;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3fb8 to 006a3fc3 has its CatchHandler @ 006a4268 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997848);
  }
  DAT_019b3540 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997860;
  if (((*PTR_DAT_01997858 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997858), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27d255b2f4;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a3ffc to 006a4007 has its CatchHandler @ 006a4258 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997858);
  }
  DAT_019b3548 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997870;
  if (((*PTR_DAT_01997868 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997868), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x1007a27d8558943;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0x19000000190;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a4050 to 006a405b has its CatchHandler @ 006a4248 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997868);
  }
  DAT_019b3550 = puVar10;
  uVar14 = FUN_017732fc();
  if (((*PTR_DAT_01997878 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997878), iVar11 != 0)) {
    local_50 = 0x14;
    uStack_47 = 0x6576;
    uStack_4f = (uint)s_aggressive_0039e994._0_8_;
    uStack_4b = SUB84(s_aggressive_0039e994._0_8_,4);
    uStack_45 = 0;
                    /* try { // try from 006a40a4 to 006a40c3 has its CatchHandler @ 006a4228 */
    FUN_0068f828(PTR_DAT_01997880,0x7a27d0fe1495,&local_50,uVar14);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01997880,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997878);
  }
  DAT_019b3558 = PTR_DAT_01997880;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_01997890;
  if (((*PTR_DAT_01997888 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997888), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x1007a27dd620325;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0x300000003;
    *(undefined4 *)(puVar10 + 0x18) = 0;
                    /* try { // try from 006a4134 to 006a413f has its CatchHandler @ 006a4218 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997888);
  }
  DAT_019b3560 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019978a0;
  if (((*PTR_DAT_01997898 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01997898), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27d74b6309;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a4178 to 006a4183 has its CatchHandler @ 006a4208 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_01997898);
  }
  DAT_019b3568 = puVar10;
  uVar14 = FUN_017732fc();
  puVar10 = PTR_DAT_019978b0;
  if (((*PTR_DAT_019978a8 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_019978a8), iVar11 != 0)) {
    *(undefined8 *)puVar10 = 0x7a27dadcae64;
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined4 *)(puVar10 + 0xf) = 0;
                    /* try { // try from 006a41bc to 006a41c7 has its CatchHandler @ 006a41f8 */
    FUN_017734ec(uVar14,puVar10);
    FUN_01921464(PTR_DAT_019978a8);
  }
  DAT_019b3570 = puVar10;
  return;
}


// ==== 009530d0  _INIT_210  size=680

void _INIT_210(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019bf720 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ab80 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ab80), puVar1 = PTR_DAT_0199ab00, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ab00 = 0x2007a27d404509f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fd2492492492492;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fd2492492492492;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 009531a8 to 009531af has its CatchHandler @ 009533c8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ab80);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b010 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b010), puVar1 = PTR_DAT_0199afe8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199afe8 = 0x2007a27dff2489f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3feccccccccccccd;
    *(undefined8 *)(puVar1 + 0x10) = 0x3feccccccccccccd;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00953208 to 0095320f has its CatchHandler @ 009533b8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b010);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b018 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b018), puVar1 = PTR_DAT_0199aff0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199aff0 = 0x1007a27d7c6b875;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x800000008;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0095325c to 00953263 has its CatchHandler @ 009533a8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b018);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b020 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b020), puVar1 = PTR_DAT_0199aff8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199aff8 = 0x2007a27d56a0e15;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fe3333333333333;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fe3333333333333;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 009532b8 to 009532bf has its CatchHandler @ 00953398 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b020);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b028 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b028), puVar1 = PTR_DAT_0199b000, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199b000 = 0x1007a27d5a6e653;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xa0000000a;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0095330c to 00953313 has its CatchHandler @ 00953388 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b028);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b030 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b030), puVar1 = PTR_DAT_0199b008, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199b008 = 0x1007a27d0442b83;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x400000004;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00953360 to 00953367 has its CatchHandler @ 00953378 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b030);
    return;
  }
  return;
}


// ==== 009533e0  _INIT_211  size=64

void _INIT_211(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b038;
  if ((*PTR_DAT_0199b038 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b040);
    puVar2 = PTR_DAT_0199b048;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00953740  _INIT_212  size=64

void _INIT_212(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b050;
  if ((*PTR_DAT_0199b050 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b058);
    puVar2 = PTR_DAT_0199b060;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 009548c0  _INIT_213  size=528

void _INIT_213(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019bf7e0 = 0;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199b070 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b070);
    puVar1 = PTR_DAT_0199b078;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199b078 = 0x7a27d408c34e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 009549a4 to 009549ab has its CatchHandler @ 00954b00 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199b070);
    }
  }
  DAT_019bf7e8 = PTR_DAT_0199b078;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199b080 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b080);
    puVar1 = PTR_DAT_0199b088;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199b088 = 0x1007a27daccb603;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xf0000000f;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00954a00 to 00954a07 has its CatchHandler @ 00954af0 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199b080);
    }
  }
  DAT_019bf7f0 = PTR_DAT_0199b088;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199b098;
  if ((*PTR_DAT_0199b090 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b090);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x3ff8000000000000,8);
      *(undefined8 *)puVar1 = 0x2007a27dc4aed83;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00954a60 to 00954a67 has its CatchHandler @ 00954ae0 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199b090);
    }
  }
  DAT_019bf7f8 = puVar1;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199b0a0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b0a0);
    puVar1 = PTR_DAT_0199b0a8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199b0a8 = 0x7a27d7261407;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 00954ab0 to 00954ab7 has its CatchHandler @ 00954ad0 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199b0a0);
    }
  }
  DAT_019bf800 = PTR_DAT_0199b0a8;
  return;
}


// ==== 00954b18  _INIT_214  size=64

void _INIT_214(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b0b0;
  if ((*PTR_DAT_0199b0b0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b0b8);
    puVar2 = PTR_DAT_0199b0c0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00961140  _INIT_215  size=588

void _INIT_215(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019bf860 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998168 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998168), puVar1 = PTR_DAT_01998170, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998170 = 0x7a27dfe930d3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 009611fc to 00961203 has its CatchHandler @ 009613dc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998168);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b148 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b148), puVar1 = PTR_DAT_0199b0f8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199b0f8 = 0x78c7289d7de745;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00961248 to 0096124f has its CatchHandler @ 009613cc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b148);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997888 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997888), puVar1 = PTR_DAT_01997890, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997890 = 0x1007a27dd620325;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x300000003;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0096129c to 009612a3 has its CatchHandler @ 009613bc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997888);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a428 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a428), puVar1 = PTR_DAT_0199a478, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a478 = 0x7a27d0f2c02e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 009612e4 to 009612eb has its CatchHandler @ 009613ac */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a428);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019976a8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019976a8), puVar1 = PTR_DAT_019976b0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019976b0 = 0x7a27d6797cce;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0096132c to 00961333 has its CatchHandler @ 0096139c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019976a8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b150 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b150), puVar1 = PTR_DAT_0199b0f0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199b0f0 = 0x7a27d765527e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00961374 to 0096137b has its CatchHandler @ 0096138c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b150);
    return;
  }
  return;
}


// ==== 00966e4c  _INIT_216  size=776

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_216(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019bf978 = 0;
  FUN_017c7f5c(0x19bf9a0);
  uRam00000000019bf998 = 0x7ff8000000000000;
  _DAT_019bf990 = 0x7ff8000000000000;
  uRam00000000019bf9c8 = 0x7ff8000000000000;
  _DAT_019bf9c0 = 0x7ff8000000000000;
  DAT_019bf9d0 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998110;
  if ((*PTR_DAT_01998198 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998198);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d1270057;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00966f94 to 00966f9b has its CatchHandler @ 009671a4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998198);
    }
  }
  DAT_019bf9f8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199b260;
  if ((*PTR_DAT_0199b258 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b258);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x278c7289b66a079;
      *(undefined8 *)(puVar1 + 0x10) = 0;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x20) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00966fec to 00966ff3 has its CatchHandler @ 00967194 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199b258);
    }
  }
  DAT_019bfa00 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019978f8;
  if ((*PTR_DAT_019978f0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019978f0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x5af60b4f7a79c9;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0096703c to 00967043 has its CatchHandler @ 00967184 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019978f0);
    }
  }
  DAT_019bfa08 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199a478;
  if ((*PTR_DAT_0199a428 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199a428);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d0f2c02e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00967088 to 0096708f has its CatchHandler @ 00967174 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199a428);
    }
  }
  DAT_019bfa10 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199b270;
  if ((*PTR_DAT_0199b268 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b268);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2007a27d46bb9e3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x404e000000000000;
      *(undefined8 *)(puVar1 + 0x10) = 0x404e000000000000;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 009670e4 to 009670eb has its CatchHandler @ 00967164 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199b268);
    }
  }
  DAT_019bfa18 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199b280;
  if ((*PTR_DAT_0199b278 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b278);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d062a203;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x500000005;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0096713c to 00967143 has its CatchHandler @ 00967154 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199b278);
    }
  }
  DAT_019bfa20 = puVar1;
  return;
}


// ==== 00973e64  _INIT_218  size=132

void _INIT_218(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019bfac8 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b2c8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b2c8), puVar1 = PTR_DAT_0199b2b0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199b2b0 = 0x19986942cf6b644;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xffffffffffffffff;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00973ed4 to 00973ed7 has its CatchHandler @ 00973ee8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b2c8);
    return;
  }
  return;
}


// ==== 00973f00  _INIT_219  size=64

void _INIT_219(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b2d0;
  if ((*PTR_DAT_0199b2d0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b2d8);
    puVar2 = PTR_DAT_0199b2e0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00975a7c  _INIT_220  size=64

void _INIT_220(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b310;
  if ((*PTR_DAT_0199b310 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b318);
    puVar2 = PTR_DAT_0199b320;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0097730c  _INIT_221  size=132

void _INIT_221(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019bfb58 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b328 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b328), puVar1 = PTR_DAT_0199b2f8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199b2f8 = 0x1007a27d2ef0de5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x2300000023;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 0097737c to 0097737f has its CatchHandler @ 00977390 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b328);
    return;
  }
  return;
}


// ==== 009773a8  _INIT_222  size=64

void _INIT_222(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b330;
  if ((*PTR_DAT_0199b330 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b338);
    puVar2 = PTR_DAT_0199b340;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0097c52c  _INIT_224  size=64

void _INIT_224(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b418;
  if ((*PTR_DAT_0199b418 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b420);
    puVar2 = PTR_DAT_0199b428;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 009aa2b4  _INIT_230  size=64

void _INIT_230(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b4d8;
  if ((*PTR_DAT_0199b4d8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b4e0);
    puVar2 = PTR_DAT_0199b4e8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 009ab164  _INIT_231  size=64

void _INIT_231(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b4f0;
  if ((*PTR_DAT_0199b4f0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b4f8);
    puVar2 = PTR_DAT_0199b500;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 009b1354  _INIT_232  size=64

void _INIT_232(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b520;
  if ((*PTR_DAT_0199b520 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b528);
    puVar2 = PTR_DAT_0199b530;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 009e790c  _INIT_233  size=64

void _INIT_233(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199b7c0;
  if ((*PTR_DAT_0199b7c0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199b7b8);
    puVar2 = PTR_DAT_0199b7c8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a49a7c  _INIT_234  size=132

void _INIT_234(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c029c = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199bc80 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199bc80), puVar1 = PTR_DAT_0199b7d0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199b7d0 = 0x1007a27d7adbd41;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x3200000032;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00a49aec to 00a49aef has its CatchHandler @ 00a49b00 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199bc80);
    return;
  }
  return;
}


// ==== 00a4abbc  _INIT_235  size=64

void _INIT_235(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199bc90;
  if ((*PTR_DAT_0199bc90 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199bc98);
    puVar2 = PTR_DAT_0199bca0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a654f8  _INIT_237  size=64

void _INIT_237(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199bd20;
  if ((*PTR_DAT_0199bd20 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199bd28);
    puVar2 = PTR_DAT_0199bd30;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a69710  _INIT_238  size=64

void _INIT_238(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199bd38;
  if ((*PTR_DAT_0199bd38 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199bd40);
    puVar2 = PTR_DAT_0199bd48;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a6aea4  _INIT_239  size=220

void _INIT_239(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c03f8 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a420 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a420), puVar1 = PTR_DAT_0199a470, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a470 = 0x7a27dce595c2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00a6af1c to 00a6af1f has its CatchHandler @ 00a6af90 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a420);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199bd58 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199bd58), puVar1 = PTR_DAT_0199bd50, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199bd50 = 0x7a27d9937bc4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00a6af6c to 00a6af6f has its CatchHandler @ 00a6af80 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199bd58);
    return;
  }
  return;
}


// ==== 00a6dc84  _INIT_240  size=64

void _INIT_240(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199bd60;
  if ((*PTR_DAT_0199bd60 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199bd68);
    puVar2 = PTR_DAT_0199bd70;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a71a5c  _INIT_241  size=64

void _INIT_241(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199bd78;
  if ((*PTR_DAT_0199bd78 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199bd80);
    puVar2 = PTR_DAT_0199bd88;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a7afc8  _INIT_242  size=64

void _INIT_242(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199bdd8;
  if ((*PTR_DAT_0199bdd8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199bdd0);
    puVar2 = PTR_DAT_0199bde0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a7bac4  _INIT_243  size=64

void _INIT_243(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199bde8;
  if ((*PTR_DAT_0199bde8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199bdf0);
    puVar2 = PTR_DAT_0199bdf8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a7faa4  _INIT_244  size=64

void _INIT_244(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199be08;
  if ((*PTR_DAT_0199be08 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199be10);
    puVar2 = PTR_DAT_0199be18;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a8202c  _INIT_245  size=1456

void _INIT_245(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  byte local_28;
  uint uStack_27;
  undefined2 uStack_23;
  char cStack_21;
  char cStack_20;
  undefined5 uStack_1f;
  undefined2 uStack_1a;
  char cStack_18;
  char acStack_17 [5];
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  DAT_019c0688 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be50 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199be50), iVar2 != 0)) {
    local_28 = 0;
    uStack_27 = uStack_27 & 0xffffff00;
                    /* try { // try from 00a8218c to 00a821af has its CatchHandler @ 00a826ac */
    FUN_0068f828(PTR_DAT_0199be58,0xaa5b234aa5b234,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free((void *)CONCAT17(uStack_11,CONCAT16(uStack_12,CONCAT51(acStack_17,cStack_18))));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_0199be58,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199be50);
  }
  DAT_019c0698 = PTR_DAT_0199be58;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be60 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199be60), iVar2 != 0)) {
    local_28 = 0;
    uStack_27 = uStack_27 & 0xffffff00;
                    /* try { // try from 00a82204 to 00a82227 has its CatchHandler @ 00a8268c */
    FUN_0068f828(PTR_DAT_0199be68,0x4270740427074,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free((void *)CONCAT17(uStack_11,CONCAT16(uStack_12,CONCAT51(acStack_17,cStack_18))));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_0199be68,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199be60);
  }
  DAT_019c06a0 = PTR_DAT_0199be68;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199be78;
  if ((*PTR_DAT_0199be70 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199be70);
    if (iVar2 != 0) {
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0;
      *(undefined8 *)puVar1 = 0x1007a27dd638303;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00a822a0 to 00a822a7 has its CatchHandler @ 00a8267c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199be70);
    }
  }
  DAT_019c0690 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be80 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199be80), puVar1 = PTR_DAT_0199be28, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199be28 = 0xc1b1a3ec1b1a3e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00a822ec to 00a822f3 has its CatchHandler @ 00a8266c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199be80);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be88 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199be88), puVar1 = PTR_DAT_0199be30, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199be30 = 0x17d0a05e0b29033;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x700000007;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00a82340 to 00a82347 has its CatchHandler @ 00a8265c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199be88);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be90 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199be90), puVar1 = PTR_DAT_0199be38, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4018000000000000,8);
    *(undefined8 *)PTR_DAT_0199be38 = 0x27d0a05e44c3684;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00a82394 to 00a8239b has its CatchHandler @ 00a8264c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199be90);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be98 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199be98), puVar1 = PTR_DAT_0199be40, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199be40 = 0x17d0a05e484b203;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x12c0000012c;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00a823ec to 00a823f3 has its CatchHandler @ 00a8263c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199be98);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997698 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997698), puVar1 = PTR_DAT_019976a0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019976a0 = 0x17d0a05e5a4b203;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x3e8000003e8;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00a82444 to 00a8244b has its CatchHandler @ 00a8262c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997698);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019989e8 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019989e8), iVar2 != 0)) {
    local_28 = 0xc;
    uStack_27 = 0x7074756f;
    uStack_23 = 0x7475;
    cStack_21 = '\0';
                    /* try { // try from 00a82490 to 00a824b3 has its CatchHandler @ 00a8260c */
    FUN_0068f828(PTR_DAT_019989f0,0x14032921403292,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free((void *)CONCAT17(uStack_11,CONCAT16(uStack_12,CONCAT51(acStack_17,cStack_18))));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019989f0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019989e8);
  }
  DAT_019c06a8 = PTR_DAT_019989f0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199bea0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199bea0), iVar2 != 0)) {
    local_28 = 0x2a;
    uStack_1f = s_relocalization_replay_0037084b._8_5_;
    uStack_27 = s_relocalization_replay_0037084b._0_4_;
    uStack_23 = s_relocalization_replay_0037084b._4_2_;
    cStack_21 = s_relocalization_replay_0037084b[6];
    cStack_20 = s_relocalization_replay_0037084b[7];
    uStack_1a = (undefined2)s_relocalization_replay_0037084b._13_3_;
    cStack_18 = SUB31(s_relocalization_replay_0037084b._13_3_,2);
    acStack_17[0] = s_relocalization_replay_0037084b[0x10];
    acStack_17[1] = s_relocalization_replay_0037084b[0x11];
    acStack_17[2] = s_relocalization_replay_0037084b[0x12];
    acStack_17[3] = s_relocalization_replay_0037084b[0x13];
    acStack_17[4] = s_relocalization_replay_0037084b[0x14];
    uStack_12 = 0;
                    /* try { // try from 00a82528 to 00a8254b has its CatchHandler @ 00a825ec */
    FUN_0068f828(PTR_DAT_0199bea8,0xd3d3fee4b96735,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free((void *)CONCAT17(uStack_11,CONCAT16(uStack_12,CONCAT51(acStack_17,cStack_18))));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_0199bea8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199bea0);
  }
  DAT_019c06b0 = PTR_DAT_0199bea8;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199beb0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199beb0), puVar1 = PTR_DAT_0199be48, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199be48 = 0xd3d3fee78bb353;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00a825bc to 00a825c3 has its CatchHandler @ 00a825dc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199beb0);
    return;
  }
  return;
}


// ==== 00a85d3c  _INIT_249  size=64

void _INIT_249(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199bf48;
  if ((*PTR_DAT_0199bf48 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199bf50);
    puVar2 = PTR_DAT_0199bf58;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a89d24  _INIT_250  size=840

void _INIT_250(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c0818 = 0;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199bf80;
  if ((*PTR_DAT_0199bf98 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199bf98);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d760bebe;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 00a89e38 to 00a89e3f has its CatchHandler @ 00a8a0cc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199bf98);
    }
  }
  DAT_019c0830 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199bfa8;
  if ((*PTR_DAT_0199bfa0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199bfa0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2007a27d9f9cff4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fe3333333333333;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fe3333333333333;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00a89e98 to 00a89e9f has its CatchHandler @ 00a8a0bc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199bfa0);
    }
  }
  DAT_019c0820 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199bfb8;
  if ((*PTR_DAT_0199bfb0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199bfb0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2007a27dfdd8e0d;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fd3333333333333;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fd3333333333333;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00a89ef8 to 00a89eff has its CatchHandler @ 00a8a0ac */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199bfb0);
    }
  }
  DAT_019c0828 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199bfc0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199bfc0), puVar1 = PTR_DAT_0199bf68, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199bf68 = 0x1007a27dc0a7123;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xfa000000fa0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00a89f50 to 00a89f57 has its CatchHandler @ 00a8a09c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199bfc0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199bfc8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199bfc8), puVar1 = PTR_DAT_0199bf70, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199bf70 = 0x1007a27dc0a7183;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x138800001388;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00a89fac to 00a89fb3 has its CatchHandler @ 00a8a08c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199bfc8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199bfd0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199bfd0), puVar1 = PTR_DAT_0199bf78, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199bf78 = 0x7a27d0cd4074;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00a89ffc to 00a8a003 has its CatchHandler @ 00a8a07c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199bfd0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199bfd8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199bfd8), puVar1 = PTR_DAT_0199bf60, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199bf60 = 0x1007a27d66a2e63;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x600000006;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00a8a050 to 00a8a057 has its CatchHandler @ 00a8a06c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199bfd8);
    return;
  }
  return;
}


// ==== 00a8a0e4  _INIT_251  size=64

void _INIT_251(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199bfe0;
  if ((*PTR_DAT_0199bfe0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199bfe8);
    puVar2 = PTR_DAT_0199bff0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00a9e890  _INIT_252  size=120

void _INIT_252(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c0874 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c058 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c058), puVar1 = PTR_DAT_0199bff8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199bff8 = 0x7a27dc8cd037;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00a9e8f4 to 00a9e8f7 has its CatchHandler @ 00a9e908 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c058);
    return;
  }
  return;
}


// ==== 00a9f574  _INIT_253  size=64

void _INIT_253(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199c060;
  if ((*PTR_DAT_0199c060 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199c068);
    puVar2 = PTR_DAT_0199c070;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00ac0ea0  _INIT_254  size=64

void _INIT_254(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199c0c0;
  if ((*PTR_DAT_0199c0c0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199c0c8);
    puVar2 = PTR_DAT_0199c0d0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00acfed4  _INIT_255  size=1032

void _INIT_255(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ushort local_28 [8];
  void *local_18;
  
  DAT_019c09dc = 0;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199a470;
  if ((*PTR_DAT_0199a420 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199a420);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dce595c2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00ad0008 to 00ad000f has its CatchHandler @ 00ad036c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199a420);
    }
  }
  DAT_019c0a78 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199bd58 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199bd58), puVar1 = PTR_DAT_0199bd50, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199bd50 = 0x7a27d9937bc4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00ad0050 to 00ad0057 has its CatchHandler @ 00ad035c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199bd58);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ac10 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ac10), puVar1 = PTR_DAT_0199abf0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199abf0 = 0x1007a27d6180e15;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x4600000046;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00ad00a4 to 00ad00ab has its CatchHandler @ 00ad034c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ac10);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c118 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c118), puVar1 = PTR_DAT_0199c0d8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c0d8 = 0x7a27d072d144;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00ad00f4 to 00ad00fb has its CatchHandler @ 00ad033c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c118);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c120 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199c120), iVar2 != 0)) {
    local_28[0] = 0;
                    /* try { // try from 00ad0124 to 00ad0143 has its CatchHandler @ 00ad031c */
    FUN_0068f828(PTR_DAT_0199c128,0x7a27d3b98695,local_28,uVar3);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_0199c128,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199c120);
  }
  DAT_019c0a88 = PTR_DAT_0199c128;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199c138;
  if ((*PTR_DAT_0199c130 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199c130);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dc2d4ba5;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00ad01b4 to 00ad01bb has its CatchHandler @ 00ad030c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199c130);
    }
  }
  DAT_019c0a80 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c140 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c140), puVar1 = PTR_DAT_0199c0e0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c0e0 = 0x7a27d7172207;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00ad01fc to 00ad0203 has its CatchHandler @ 00ad02fc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c140);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c148 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c148), puVar1 = PTR_DAT_0199c0e8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c0e8 = 0x2007a27d92a88ef;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3feccccccccccccd;
    *(undefined8 *)(puVar1 + 0x10) = 0x3feccccccccccccd;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00ad025c to 00ad0263 has its CatchHandler @ 00ad02ec */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c148);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c150 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c150), puVar1 = PTR_DAT_0199c0f0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c0f0 = 0x2007a27d2295c1f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fe999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fe999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00ad02bc to 00ad02c3 has its CatchHandler @ 00ad02dc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c150);
    return;
  }
  return;
}


// ==== 00ad0384  _INIT_256  size=64

void _INIT_256(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199c158;
  if ((*PTR_DAT_0199c158 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199c160);
    puVar2 = PTR_DAT_0199c168;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00ad49f8  _INIT_257  size=64

void _INIT_257(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199c1b8;
  if ((*PTR_DAT_0199c1b8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199c178);
    puVar2 = PTR_DAT_0199c1c0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00ad5ba4  _INIT_258  size=548

void _INIT_258(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c0c70 = 0;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199c208 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199c208);
    puVar1 = PTR_DAT_0199c210;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199c210 = 0x1007a27dc8197e3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xb0000000b;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00ad5c84 to 00ad5c8b has its CatchHandler @ 00ad5df8 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199c208);
    }
  }
  DAT_019c0c78 = PTR_DAT_0199c210;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199ac08 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199ac08);
    puVar1 = PTR_DAT_0199abe8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199abe8 = 0x2007a27d3a718af;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fbe000000000000;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fbe000000000000;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00ad5ce4 to 00ad5ceb has its CatchHandler @ 00ad5de8 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199ac08);
    }
  }
  DAT_019c0c80 = PTR_DAT_0199abe8;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199ac10 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199ac10);
    puVar1 = PTR_DAT_0199abf0;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199abf0 = 0x1007a27d6180e15;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x4600000046;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00ad5d40 to 00ad5d47 has its CatchHandler @ 00ad5dd8 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199ac10);
    }
  }
  DAT_019c0c88 = PTR_DAT_0199abf0;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199c218 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199c218);
    puVar1 = PTR_DAT_0199c220;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199c220 = 0x1007a27d98a0873;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x10000000100;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00ad5d9c to 00ad5da3 has its CatchHandler @ 00ad5dc8 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199c218);
      DAT_019c0c90 = PTR_DAT_0199c220;
      return;
    }
  }
  DAT_019c0c90 = PTR_DAT_0199c220;
  return;
}


// ==== 00ad5e10  _INIT_259  size=64

void _INIT_259(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199c228;
  if ((*PTR_DAT_0199c228 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199c230);
    puVar2 = PTR_DAT_0199c238;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00af2720  _INIT_264  size=64

void _INIT_264(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199c4c8;
  if ((*PTR_DAT_0199c4c8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199c4d0);
    puVar2 = PTR_DAT_0199c4d8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00afecd0  _INIT_266  size=980

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_266(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 auVar7 [16];
  byte local_30;
  undefined7 uStack_2f;
  char cStack_28;
  undefined5 uStack_27;
  undefined2 uStack_22;
  char cStack_20;
  undefined2 uStack_1f;
  char cStack_1d;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  DAT_019c1250 = 0;
  uVar5 = FUN_017732fc();
  if (((*PTR_DAT_0199c508 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199c508), iVar4 != 0)) {
    local_30 = 0x24;
    uStack_1f = 0x6369;
    uStack_27 = s_insideout_periodic_003ab8f6._8_5_;
    uStack_22 = s_insideout_periodic_003ab8f6._13_2_;
    cStack_20 = s_insideout_periodic_003ab8f6[0xf];
    uStack_2f = s_insideout_periodic_003ab8f6._0_7_;
    cStack_28 = s_insideout_periodic_003ab8f6[7];
    cStack_1d = '\0';
                    /* try { // try from 00afedfc to 00afee1f has its CatchHandler @ 00aff124 */
    FUN_0068f828(PTR_DAT_0199c510,0x2c3b1597c98875,&local_30,uVar5);
    if ((local_30 & 1) != 0) {
      free((void *)CONCAT17(uStack_19,
                            CONCAT16(uStack_1a,
                                     CONCAT24(uStack_1c,
                                              CONCAT13(cStack_1d,CONCAT21(uStack_1f,cStack_20))))));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_0199c510,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199c508);
  }
  DAT_019c1258 = PTR_DAT_0199c510;
  uVar5 = FUN_017732fc();
  if (((*PTR_DAT_0199c518 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199c518), iVar4 != 0)) {
                    /* try { // try from 00afee70 to 00afee77 has its CatchHandler @ 00aff114 */
    pcVar6 = (char *)FUN_0068b3fc(0x20);
    uVar2 = s_relocalization_periodic_003ab931._0_8_;
    uVar1 = CONCAT17(s_relocalization_periodic_003ab931[0xf],
                     s_relocalization_periodic_003ab931._8_7_);
    cStack_20 = (char)pcVar6;
    uStack_1f = (undefined2)((ulong)pcVar6 >> 8);
    cStack_1d = (char)((ulong)pcVar6 >> 0x18);
    uStack_1c = (undefined2)((ulong)pcVar6 >> 0x20);
    uStack_1a = (undefined1)((ulong)pcVar6 >> 0x30);
    uStack_19 = (undefined1)((ulong)pcVar6 >> 0x38);
    cStack_28 = DAT_00413c80._8_1_;
    uStack_27 = DAT_00413c80._9_5_;
    uStack_22 = DAT_00413c80._14_2_;
    local_30 = DAT_00413c80;
    uStack_2f = DAT_00413c80._1_7_;
    *(ulong *)(pcVar6 + 0xf) =
         CONCAT71(s_relocalization_periodic_003ab931._16_7_,s_relocalization_periodic_003ab931[0xf])
    ;
    *(undefined8 *)(pcVar6 + 8) = uVar1;
    *(undefined8 *)pcVar6 = uVar2;
    pcVar6[0x17] = '\0';
                    /* try { // try from 00afeea4 to 00afeec7 has its CatchHandler @ 00aff0f4 */
    FUN_0068f828(PTR_DAT_0199c520,0x2c3b1595c805c5,&local_30,uVar5);
    if ((local_30 & 1) != 0) {
      free((void *)CONCAT17(uStack_19,
                            CONCAT16(uStack_1a,
                                     CONCAT24(uStack_1c,
                                              CONCAT13(cStack_1d,CONCAT21(uStack_1f,cStack_20))))));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_0199c520,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199c518);
  }
  DAT_019c1260 = PTR_DAT_0199c520;
  uVar5 = FUN_017732fc();
  if (((*PTR_DAT_0199c528 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199c528), iVar4 != 0)) {
    local_30 = 0x2a;
    uStack_27 = s_attitude_ekf_periodic_003ab977._8_5_;
    uStack_2f = s_attitude_ekf_periodic_003ab977._0_7_;
    cStack_28 = s_attitude_ekf_periodic_003ab977[7];
    uStack_22 = (undefined2)s_attitude_ekf_periodic_003ab977._13_3_;
    cStack_20 = SUB31(s_attitude_ekf_periodic_003ab977._13_3_,2);
    uStack_1f = (undefined2)s_attitude_ekf_periodic_003ab977._16_5_;
    cStack_1d = SUB51(s_attitude_ekf_periodic_003ab977._16_5_,2);
    uStack_1c = SUB52(s_attitude_ekf_periodic_003ab977._16_5_,3);
    uStack_1a = 0;
                    /* try { // try from 00afef3c to 00afef5f has its CatchHandler @ 00aff0d4 */
    FUN_0068f828(PTR_DAT_0199c530,0x2c3b159512d535,&local_30,uVar5);
    if ((local_30 & 1) != 0) {
      free((void *)CONCAT17(uStack_19,
                            CONCAT16(uStack_1a,
                                     CONCAT24(uStack_1c,
                                              CONCAT13(cStack_1d,CONCAT21(uStack_1f,cStack_20))))));
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_0199c530,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199c528);
  }
  DAT_019c1268 = PTR_DAT_0199c530;
  uVar5 = FUN_017732fc();
  puVar3 = PTR_DAT_0199c540;
  if ((*PTR_DAT_0199c538 & 1) == 0) {
    iVar4 = FUN_0192134c(PTR_DAT_0199c538);
    if (iVar4 != 0) {
      *(undefined8 *)puVar3 = 0x2007a27dcac75c3;
      *(undefined8 *)(puVar3 + 8) = 0;
      *(undefined8 *)(puVar3 + 0x18) = 0x3fb999999999999a;
      *(undefined8 *)(puVar3 + 0x10) = 0x3fb999999999999a;
      *(undefined8 *)(puVar3 + 0x20) = 0;
                    /* try { // try from 00afefe8 to 00afefef has its CatchHandler @ 00aff0c4 */
      FUN_017734ec(uVar5,puVar3);
      FUN_01921464(PTR_DAT_0199c538);
    }
  }
  DAT_019c1270 = puVar3;
  uVar5 = FUN_017732fc();
  puVar3 = PTR_DAT_0199c550;
  if ((*PTR_DAT_0199c548 & 1) == 0) {
    iVar4 = FUN_0192134c(PTR_DAT_0199c548);
    if (iVar4 != 0) {
      auVar7 = NEON_fmov(0x4014000000000000,8);
      *(undefined8 *)puVar3 = 0x2007a27da7cfc73;
      *(undefined8 *)(puVar3 + 8) = 0;
      *(long *)(puVar3 + 0x18) = auVar7._8_8_;
      *(long *)(puVar3 + 0x10) = auVar7._0_8_;
      *(undefined8 *)(puVar3 + 0x20) = 0;
                    /* try { // try from 00aff040 to 00aff047 has its CatchHandler @ 00aff0b4 */
      FUN_017734ec(uVar5,puVar3);
      FUN_01921464(PTR_DAT_0199c548);
    }
  }
  DAT_019c1278 = puVar3;
  uVar5 = FUN_017732fc();
  puVar3 = PTR_DAT_01997820;
  if ((*PTR_DAT_01997818 & 1) == 0) {
    iVar4 = FUN_0192134c(PTR_DAT_01997818);
    if (iVar4 != 0) {
      *(undefined8 *)puVar3 = 0x7a27d22cd175;
      *(undefined8 *)(puVar3 + 8) = 0;
      *(undefined4 *)(puVar3 + 0xf) = 0;
                    /* try { // try from 00aff08c to 00aff093 has its CatchHandler @ 00aff0a4 */
      FUN_017734ec(uVar5,puVar3);
      FUN_01921464(PTR_DAT_01997818);
    }
  }
  DAT_019c1280 = puVar3;
  return;
}


// ==== 00b047fc  _INIT_269  size=432

void _INIT_269(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c1390 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c5d8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c5d8), puVar1 = PTR_DAT_0199c578, iVar2 != 0)) {
    *(undefined8 *)(PTR_DAT_0199c578 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)puVar1 = 0x1007a27d37f5f53;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b04898 to 00b0489f has its CatchHandler @ 00b049dc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c5d8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c5e0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c5e0), puVar1 = PTR_DAT_0199c588, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c588 = 0x1007a27d45de7a3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1e0000001e;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b048ec to 00b048f3 has its CatchHandler @ 00b049cc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c5e0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c5e8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c5e8), puVar1 = PTR_DAT_0199c580, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c580 = 0x7a27d88c3a63;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b04934 to 00b0493b has its CatchHandler @ 00b049bc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c5e8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c5f0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c5f0), puVar1 = PTR_DAT_0199c590, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c590 = 0x2007a27d21212ff;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3feccccccccccccd;
    *(undefined8 *)(puVar1 + 0x10) = 0x3feccccccccccccd;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00b04994 to 00b0499b has its CatchHandler @ 00b049ac */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c5f0);
    return;
  }
  return;
}


// ==== 00b049f4  _INIT_270  size=64

void _INIT_270(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199c5f8;
  if ((*PTR_DAT_0199c5f8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199c600);
    puVar2 = PTR_DAT_0199c608;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b0524c  _INIT_271  size=64

void _INIT_271(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199c618;
  if ((*PTR_DAT_0199c618 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199c620);
    puVar2 = PTR_DAT_0199c628;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b07154  _INIT_272  size=552

void _INIT_272(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c13e0 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c648 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c648), puVar1 = PTR_DAT_0199c638, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c638 = 0x1007a27dc6f6ea5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b07220 to 00b07227 has its CatchHandler @ 00b073bc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c648);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199af58 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199af58), puVar1 = PTR_DAT_0199af30, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199af30 = 0x1007a27de1e15b4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xa0000000a;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b07274 to 00b0727b has its CatchHandler @ 00b073ac */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199af58);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997868 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997868), puVar1 = PTR_DAT_01997870, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997870 = 0x1007a27d8558943;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x19000000190;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b072cc to 00b072d3 has its CatchHandler @ 00b0739c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997868);
  }
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199b3d0;
  if ((*PTR_DAT_0199b3c8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b3c8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d9e90dfe;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b07318 to 00b0731f has its CatchHandler @ 00b0738c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199b3c8);
    }
  }
  DAT_019c13e8 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997718 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997718), puVar1 = PTR_DAT_01997720, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997720 = 0x7a27df0e4891;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b07360 to 00b07367 has its CatchHandler @ 00b0737c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997718);
    return;
  }
  return;
}


// ==== 00b073d4  _INIT_273  size=64

void _INIT_273(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199c650;
  if ((*PTR_DAT_0199c650 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199c658);
    puVar2 = PTR_DAT_0199c660;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b0dd9c  _INIT_274  size=120

void _INIT_274(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c1408 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998168 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998168), puVar1 = PTR_DAT_01998170, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998170 = 0x7a27dfe930d3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b0de00 to 00b0de03 has its CatchHandler @ 00b0de14 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998168);
    return;
  }
  return;
}


// ==== 00b0e3b8  _INIT_275  size=64

void _INIT_275(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199c6d8;
  if ((*PTR_DAT_0199c6d8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199c6e0);
    puVar2 = PTR_DAT_0199c6e8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b1f28c  _INIT_283  size=132

void _INIT_283(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c1a18 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998218 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998218), puVar1 = PTR_DAT_01998220, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998220 = 0x1007a27d77b2aa4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x600000006;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b1f2fc to 00b1f2ff has its CatchHandler @ 00b1f310 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998218);
    return;
  }
  return;
}


// ==== 00b2b9d4  _INIT_285  size=744

void _INIT_285(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c33d0 = 0;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d110;
  if ((*PTR_DAT_0199d108 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d108);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d45c8d43;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x10000000100;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b2bb08 to 00b2bb0f has its CatchHandler @ 00b2bd0c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d108);
    }
  }
  DAT_019c33d8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d120;
  if ((*PTR_DAT_0199d118 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d118);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27db333833;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x1000000010;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b2bb60 to 00b2bb67 has its CatchHandler @ 00b2bcfc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d118);
    }
  }
  DAT_019c33e0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d130;
  if ((*PTR_DAT_0199d128 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d128);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27dc459bee;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x1000000010;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b2bbb8 to 00b2bbbf has its CatchHandler @ 00b2bcec */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d128);
    }
  }
  DAT_019c33e8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d140;
  if ((*PTR_DAT_0199d138 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d138);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d6c96077;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b2bc04 to 00b2bc0b has its CatchHandler @ 00b2bcdc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d138);
    }
  }
  DAT_019c33f0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d150;
  if ((*PTR_DAT_0199d148 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d148);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d011c35d;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b2bc50 to 00b2bc57 has its CatchHandler @ 00b2bccc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d148);
    }
  }
  DAT_019c33f8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_0199d160;
  if ((*PTR_DAT_0199d158 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199d158);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dd9cd395;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 00b2bca4 to 00b2bcab has its CatchHandler @ 00b2bcbc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_0199d158);
    }
  }
  DAT_019c3400 = puVar1;
  return;
}


// ==== 00b2bd24  _INIT_286  size=64

void _INIT_286(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d168;
  if ((*PTR_DAT_0199d168 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d170);
    puVar2 = PTR_DAT_0199d178;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b2d674  _INIT_287  size=280

void _INIT_287(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c3428 = 0;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199a420 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199a420);
    puVar1 = PTR_DAT_0199a470;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199a470 = 0x7a27dce595c2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b2d708 to 00b2d70f has its CatchHandler @ 00b2d79c */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199a420);
    }
  }
  DAT_019c3438 = PTR_DAT_0199a470;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199b410 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199b410);
    puVar1 = PTR_DAT_0199b380;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199b380 = 0x7a27d9f50355;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b2d760 to 00b2d767 has its CatchHandler @ 00b2d78c */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199b410);
      DAT_019c3440 = PTR_DAT_0199b380;
      return;
    }
  }
  DAT_019c3440 = PTR_DAT_0199b380;
  return;
}


// ==== 00b2d7b4  _INIT_288  size=64

void _INIT_288(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d180;
  if ((*PTR_DAT_0199d180 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d188);
    puVar2 = PTR_DAT_0199d190;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b2eff4  _INIT_289  size=64

void _INIT_289(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d198;
  if ((*PTR_DAT_0199d198 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d1a0);
    puVar2 = PTR_DAT_0199d1a8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b34964  _INIT_290  size=64

void _INIT_290(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d1d8;
  if ((*PTR_DAT_0199d1d8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d1e0);
    puVar2 = PTR_DAT_0199d1e8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b42968  _INIT_291  size=296

void _INIT_291(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c34f0 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a420 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a420), puVar1 = PTR_DAT_0199a470, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a470 = 0x7a27dce595c2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b429e8 to 00b429ef has its CatchHandler @ 00b42ab0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a420);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199bd58 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199bd58), puVar1 = PTR_DAT_0199bd50, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199bd50 = 0x7a27d9937bc4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b42a30 to 00b42a37 has its CatchHandler @ 00b42aa0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199bd58);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c130 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c130), puVar1 = PTR_DAT_0199c138, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c138 = 0x7a27dc2d4ba5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b42a78 to 00b42a7f has its CatchHandler @ 00b42a90 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c130);
    return;
  }
  return;
}


// ==== 00b42ac8  _INIT_292  size=64

void _INIT_292(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d208;
  if ((*PTR_DAT_0199d208 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d210);
    puVar2 = PTR_DAT_0199d218;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b43380  _INIT_293  size=64

void _INIT_293(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d220;
  if ((*PTR_DAT_0199d220 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d228);
    puVar2 = PTR_DAT_0199d230;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b523d4  _INIT_297  size=64

void _INIT_297(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d288;
  if ((*PTR_DAT_0199d288 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d290);
    puVar2 = PTR_DAT_0199d298;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b56d4c  _INIT_298  size=1220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_298(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c3628 = 0;
  uRam00000000019c3668 = 0x7ff8000000000000;
  _DAT_019c3660 = 0x7ff8000000000000;
  uRam00000000019c3678 = 0x7ff8000000000000;
  _DAT_019c3670 = 0x7ff8000000000000;
  DAT_019c3680 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c3688);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199af58 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199af58), puVar1 = PTR_DAT_0199af30, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199af30 = 0x1007a27de1e15b4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xa0000000a;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b56e98 to 00b56e9f has its CatchHandler @ 00b572b0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199af58);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997868 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997868), puVar1 = PTR_DAT_01997870, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997870 = 0x1007a27d8558943;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x19000000190;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b56ef0 to 00b56ef7 has its CatchHandler @ 00b572a0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997868);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199c648 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199c648), puVar1 = PTR_DAT_0199c638, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199c638 = 0x1007a27dc6f6ea5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b56f44 to 00b56f4b has its CatchHandler @ 00b57290 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199c648);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199d2c0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199d2c0), puVar1 = PTR_DAT_0199d2b8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199d2b8 = 0x7a27db6fa1be;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b56f8c to 00b56f93 has its CatchHandler @ 00b57280 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199d2c0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997508 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997508), puVar1 = PTR_DAT_01997510, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997510 = 0x7a27d3c205e7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00b56fd4 to 00b56fdb has its CatchHandler @ 00b57270 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997508);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199af60 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199af60), puVar1 = PTR_DAT_0199af48, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199af48 = 0x2007a27d3625af3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f6c987103b761f5;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f6c987103b761f5;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00b57038 to 00b5703f has its CatchHandler @ 00b57260 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199af60);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199af68 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199af68), puVar1 = PTR_DAT_0199af40, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199af40 = 0x2007a27d8dec403;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f50624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00b5709c to 00b570a3 has its CatchHandler @ 00b57250 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199af68);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998ac8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998ac8), puVar1 = PTR_DAT_01998ad0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998ad0 = 0x1007a27dd47ee83;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x100000001;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b570f0 to 00b570f7 has its CatchHandler @ 00b57240 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998ac8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998248 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998248), puVar1 = PTR_DAT_01998250, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998250 = 0x1007a27df2f14f3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x7d0000007d0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b57148 to 00b5714f has its CatchHandler @ 00b57230 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998248);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997678 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997678), puVar1 = PTR_DAT_01997680, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997680 = 0x1007a27dee1d253;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x500000005;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b5719c to 00b571a3 has its CatchHandler @ 00b57220 */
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
                    /* try { // try from 00b571f8 to 00b571ff has its CatchHandler @ 00b57210 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997688);
    return;
  }
  return;
}


// ==== 00b57548  _INIT_299  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_299(void)

{
  DAT_019c3768 = 0;
  uRam00000000019c3778 = 0x7ff8000000000000;
  _DAT_019c3770 = 0x7ff8000000000000;
  uRam00000000019c3788 = 0x7ff8000000000000;
  _DAT_019c3780 = 0x7ff8000000000000;
  DAT_019c3790 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c3798);
  return;
}


// ==== 00b5bf64  _INIT_300  size=600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_300(void)

{
  undefined *puVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  puVar1 = PTR_DAT_0199d2e8;
  DAT_019c3840 = 0x7ff8000000000000;
  DAT_019c3810 = PTR_DAT_0199d2d8 + 0x10;
  DAT_019c3808 = 0;
  uRam00000000019c3828 = 0x7ff8000000000000;
  _DAT_019c3820 = 0x7ff8000000000000;
  uRam00000000019c3838 = 0x7ff8000000000000;
  _DAT_019c3830 = 0x7ff8000000000000;
  if (((*PTR_DAT_0199d2e0 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199d2e0), iVar3 != 0)) {
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined **)puVar1 = puVar1 + 8;
    __cxa_atexit(PTR_FUN_0199d2f8,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199d2e0);
  }
  plVar8 = (long *)(puVar1 + 8);
  if ((long *)*plVar8 == (long *)0x0) {
    lVar6 = *plVar8;
    plVar7 = plVar8;
  }
  else {
    plVar2 = (long *)*plVar8;
    plVar7 = (long *)(puVar1 + 8);
    do {
      while (plVar8 = plVar2, 1 < (int)plVar8[4]) {
        plVar2 = (long *)*plVar8;
        plVar7 = plVar8;
        if ((long *)*plVar8 == (long *)0x0) {
          lVar6 = *plVar8;
          goto joined_r0x00b5c000;
        }
      }
      if ((int)plVar8[4] == 1) break;
      plVar7 = plVar8 + 1;
      plVar2 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
    lVar6 = *plVar7;
  }
joined_r0x00b5c000:
  if (lVar6 == 0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x30);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = plVar8;
    *(undefined4 *)(puVar4 + 4) = 1;
    puVar4[5] = &DAT_019c3810;
    *plVar7 = (long)puVar4;
    if (**(long **)puVar1 != 0) {
      *(long *)puVar1 = **(long **)puVar1;
      puVar4 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(*(undefined8 *)(puVar1 + 8),puVar4);
    *(long *)(puVar1 + 0x10) = *(long *)(puVar1 + 0x10) + 1;
  }
  uVar5 = FUN_017732fc();
  if (((*PTR_DAT_01998248 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_01998248), puVar1 = PTR_DAT_01998250, iVar3 != 0)) {
    *(undefined8 *)PTR_DAT_01998250 = 0x1007a27df2f14f3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x7d0000007d0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b5c13c to 00b5c143 has its CatchHandler @ 00b5c1cc */
    FUN_017734ec(uVar5);
    FUN_01921464(PTR_DAT_01998248);
  }
  uVar5 = FUN_017732fc();
  if (((*PTR_DAT_0199d2f0 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199d2f0), puVar1 = PTR_DAT_0199d2c8, iVar3 != 0)) {
    *(undefined8 *)PTR_DAT_0199d2c8 = 0x2007a27dc3e6896;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3feaaa64c2f837b5;
    *(undefined8 *)(puVar1 + 0x10) = 0x3feaaa64c2f837b5;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00b5c1a0 to 00b5c1a7 has its CatchHandler @ 00b5c1bc */
    FUN_017734ec(uVar5);
    FUN_01921464(PTR_DAT_0199d2f0);
    return;
  }
  return;
}


// ==== 00b8d77c  _INIT_322  size=64

void _INIT_322(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d6c8;
  if ((*PTR_DAT_0199d6c8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d6b8);
    puVar2 = PTR_DAT_0199d6d0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b904d4  _INIT_323  size=64

void _INIT_323(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d6d8;
  if ((*PTR_DAT_0199d6d8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d6e0);
    puVar2 = PTR_DAT_0199d6e8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b90c60  _INIT_324  size=64

void _INIT_324(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d6f0;
  if ((*PTR_DAT_0199d6f0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d6f8);
    puVar2 = PTR_DAT_0199d700;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b99404  _INIT_325  size=132

void _INIT_325(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c4a00 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199d738 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199d738), puVar1 = PTR_DAT_0199d730, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199d730 = 0x1007a27d34622f4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x500000005;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00b99474 to 00b99477 has its CatchHandler @ 00b99488 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199d738);
    return;
  }
  return;
}


// ==== 00b994a0  _INIT_326  size=64

void _INIT_326(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d740;
  if ((*PTR_DAT_0199d740 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d748);
    puVar2 = PTR_DAT_0199d750;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00b9e240  _INIT_327  size=64

void _INIT_327(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d760;
  if ((*PTR_DAT_0199d760 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d768);
    puVar2 = PTR_DAT_0199d770;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00bcfbd0  _INIT_328  size=64

void _INIT_328(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d8b8;
  if ((*PTR_DAT_0199d8b8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d8c0);
    puVar2 = PTR_DAT_0199d8c8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00bddaa0  _INIT_329  size=64

void _INIT_329(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d908;
  if ((*PTR_DAT_0199d908 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d910);
    puVar2 = PTR_DAT_0199d918;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 006f16b0  _INIT_33  size=1184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_33(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  byte local_38;
  undefined2 uStack_37;
  undefined1 local_35;
  undefined1 uStack_34;
  undefined2 uStack_33;
  void *local_28;
  
  DAT_019b3db0 = 0x7ff8000000000000;
  DAT_019b3d68 = 0;
  uRam00000000019b3d98 = 0x7ff8000000000000;
  _DAT_019b3d90 = 0x7ff8000000000000;
  uRam00000000019b3da8 = 0x7ff8000000000000;
  _DAT_019b3da0 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19b3db8);
  puVar1 = PTR_DAT_01998160;
  DAT_019b3d70 = PTR_DAT_01998150 + 0x10;
  if (((*PTR_DAT_01998158 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01998158), iVar2 != 0)) {
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined **)puVar1 = puVar1 + 8;
    __cxa_atexit(PTR_FUN_019981b0,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01998158);
  }
  plVar6 = (long *)(puVar1 + 8);
  plVar7 = (long *)*plVar6;
  if (plVar7 == (long *)0x0) {
LAB_006f1740:
    lVar5 = *plVar6;
    plVar7 = plVar6;
  }
  else if ((char)plVar7[4] == '\0') {
    plVar6 = (long *)(puVar1 + 8);
    lVar5 = *plVar6;
  }
  else {
    do {
      plVar6 = plVar7;
      plVar7 = (long *)*plVar6;
      if (plVar7 == (long *)0x0) goto LAB_006f1740;
    } while ((char)plVar7[4] != '\0');
    lVar5 = *plVar6;
  }
  if (lVar5 == 0) {
    puVar3 = (undefined8 *)FUN_0068b3fc(0x30);
    *(undefined1 *)(puVar3 + 4) = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = plVar7;
    puVar3[5] = &DAT_019b3d70;
    *(uint *)((long)puVar3 + 0x21) = CONCAT13(local_35,CONCAT21(uStack_37,local_38));
    *(uint *)((long)puVar3 + 0x24) = CONCAT22(uStack_33,CONCAT11(uStack_34,local_35));
    *plVar6 = (long)puVar3;
    if (**(long **)puVar1 != 0) {
      *(long *)puVar1 = **(long **)puVar1;
      puVar3 = (undefined8 *)*plVar6;
    }
    FUN_0068b434(*(undefined8 *)(puVar1 + 8),puVar3);
    *(long *)(puVar1 + 0x10) = *(long *)(puVar1 + 0x10) + 1;
  }
  uVar4 = FUN_017732fc();
  puVar1 = PTR_DAT_01998170;
  if (((*PTR_DAT_01998168 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01998168), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0x7a27dfe930d3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f1908 to 006f190f has its CatchHandler @ 006f1bd0 */
    FUN_017734ec(uVar4,puVar1);
    FUN_01921464(PTR_DAT_01998168);
  }
  DAT_019b3d78 = puVar1;
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_01998178 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998178), puVar1 = PTR_DAT_01998118, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998118 = 0x7a27d2ae0184;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f1950 to 006f1957 has its CatchHandler @ 006f1bc0 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_01998178);
  }
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_01998180 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01998180), iVar2 != 0)) {
    local_38 = 6;
    uStack_37 = 0x726f;
    local_35 = 0x62;
    uStack_34 = 0;
                    /* try { // try from 006f1990 to 006f19af has its CatchHandler @ 006f1ba0 */
    FUN_0068f828(PTR_DAT_01998188,0x7a27de54e835,&local_38,uVar4);
    if ((local_38 & 1) != 0) {
      free(local_28);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01998188,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01998180);
  }
  DAT_019b3d80 = PTR_DAT_01998188;
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_01998190 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998190), puVar1 = PTR_DAT_01998108, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998108 = 0x7a27d283e5e7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 006f1a24 to 006f1a2b has its CatchHandler @ 006f1b90 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_01998190);
  }
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_01997718 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997718), puVar1 = PTR_DAT_01997720, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997720 = 0x7a27df0e4891;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f1a6c to 006f1a73 has its CatchHandler @ 006f1b80 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_01997718);
  }
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_01998198 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998198), puVar1 = PTR_DAT_01998110, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998110 = 0x7a27d1270057;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f1ab4 to 006f1abb has its CatchHandler @ 006f1b70 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_01998198);
  }
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_019981a0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019981a0), iVar2 != 0)) {
    local_38 = 6;
    uStack_37 = 0x726f;
    local_35 = 0x62;
    uStack_34 = 0;
                    /* try { // try from 006f1af4 to 006f1b13 has its CatchHandler @ 006f1b50 */
    FUN_0068f828(PTR_DAT_019981a8,0x7a27d906b594,&local_38,uVar4);
    if ((local_38 & 1) != 0) {
      free(local_28);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019981a8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019981a0);
  }
  DAT_019b3d88 = PTR_DAT_019981a8;
  return;
}


// ==== 00bdef68  _INIT_330  size=64

void _INIT_330(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d920;
  if ((*PTR_DAT_0199d920 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d928);
    puVar2 = PTR_DAT_0199d930;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00be47d8  _INIT_333  size=584

void _INIT_333(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199d970 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199d970), puVar1 = PTR_DAT_0199d968, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_0199d968 = 0x2007a27dbe4dc03;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00be4898 to 00be489f has its CatchHandler @ 00be4a70 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199d970);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a438 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a438), puVar1 = PTR_DAT_0199a488, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a488 = 0x7a27d9becd3f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00be48e8 to 00be48ef has its CatchHandler @ 00be4a60 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a438);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b410 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b410), puVar1 = PTR_DAT_0199b380, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199b380 = 0x7a27d9f50355;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00be4930 to 00be4937 has its CatchHandler @ 00be4a50 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b410);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997858 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997858), puVar1 = PTR_DAT_01997860, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997860 = 0x7a27d255b2f4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00be4978 to 00be497f has its CatchHandler @ 00be4a40 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997858);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a430 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a430), puVar1 = PTR_DAT_0199a480, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a480 = 0x7a27d006792f;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00be49c0 to 00be49c7 has its CatchHandler @ 00be4a30 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a430);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997848 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997848), puVar1 = PTR_DAT_01997850, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997850 = 0x7a27de031f64;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00be4a08 to 00be4a0f has its CatchHandler @ 00be4a20 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997848);
    return;
  }
  return;
}


// ==== 00be5500  _INIT_334  size=28

void _INIT_334(void)

{
  DAT_019c4e80 = 0;
  FUN_017c7f5c(0x19c4e88);
  return;
}


// ==== 00be7748  _INIT_335  size=64

void _INIT_335(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d988;
  if ((*PTR_DAT_0199d988 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d990);
    puVar2 = PTR_DAT_0199d998;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00beabe0  _INIT_337  size=192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_337(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c4ef0 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199d9e0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199d9e0), puVar1 = PTR_DAT_0199d9d8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199d9d8 = 0x1d3d3fee1c42285;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x500000005;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00beac8c to 00beac8f has its CatchHandler @ 00beaca0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199d9e0);
  }
  DAT_019c4ef8 = 0x2a;
  uRam00000000019c4f01._0_1_ = s_relocalization_events_003789bd[8];
  uRam00000000019c4f01._1_1_ = s_relocalization_events_003789bd[9];
  uRam00000000019c4f01._2_1_ = s_relocalization_events_003789bd[10];
  uRam00000000019c4f01._3_1_ = s_relocalization_events_003789bd[0xb];
  uRam00000000019c4f01._4_1_ = s_relocalization_events_003789bd[0xc];
  DAT_019c4ef9 = s_relocalization_events_003789bd[0];
  DAT_019c4ef9_1._0_1_ = s_relocalization_events_003789bd[1];
  DAT_019c4ef9_1._1_1_ = s_relocalization_events_003789bd[2];
  DAT_019c4ef9_1._2_1_ = s_relocalization_events_003789bd[3];
  DAT_019c4ef9_1._3_1_ = s_relocalization_events_003789bd[4];
  DAT_019c4ef9_1._4_1_ = s_relocalization_events_003789bd[5];
  DAT_019c4ef9_1._5_1_ = s_relocalization_events_003789bd[6];
  DAT_019c4ef9_1._6_1_ = s_relocalization_events_003789bd[7];
  DAT_019c4f06._0_1_ = s_relocalization_events_003789bd[0xd];
  DAT_019c4f06._1_1_ = s_relocalization_events_003789bd[0xe];
  DAT_019c4f06._2_1_ = s_relocalization_events_003789bd[0xf];
  DAT_019c4f06._3_1_ = s_relocalization_events_003789bd[0x10];
  DAT_019c4f06._4_1_ = s_relocalization_events_003789bd[0x11];
  DAT_019c4f06._5_1_ = s_relocalization_events_003789bd[0x12];
  DAT_019c4f06._6_1_ = s_relocalization_events_003789bd[0x13];
  DAT_019c4f06._7_1_ = s_relocalization_events_003789bd[0x14];
  DAT_019c4f0e = 0;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019c4ef8,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00beb3f4  _INIT_338  size=64

void _INIT_338(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199d9f0;
  if ((*PTR_DAT_0199d9f0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199d9f8);
    puVar2 = PTR_DAT_0199da00;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00bf0ffc  _INIT_339  size=64

void _INIT_339(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199da08;
  if ((*PTR_DAT_0199da08 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199da10);
    puVar2 = PTR_DAT_0199da18;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 006f1be8  _INIT_34  size=128

void _INIT_34(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  int iVar3;
  
  if (((*PTR_DAT_019981b8 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019981b8), puVar2 = PTR_DAT_019981c0,
     uVar1 = s__map_stage__003bbef2._0_8_, iVar3 != 0)) {
    *PTR_DAT_019981c0 = 0x16;
    *(undefined4 *)(puVar2 + 8) = 0x2f656761;
    *(undefined8 *)(puVar2 + 1) = uVar1;
    puVar2[0xc] = 0;
    __cxa_atexit(PTR_FUN_019972b0,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019981b8);
    return;
  }
  return;
}


// ==== 00bf1894  _INIT_340  size=64

void _INIT_340(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199da20;
  if ((*PTR_DAT_0199da20 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199da28);
    puVar2 = PTR_DAT_0199da30;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00bf734c  _INIT_341  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_341(void)

{
  DAT_019c4f48 = 0;
  uRam00000000019c4f68 = 0x7ff8000000000000;
  _DAT_019c4f60 = 0x7ff8000000000000;
  uRam00000000019c4f78 = 0x7ff8000000000000;
  _DAT_019c4f70 = 0x7ff8000000000000;
  DAT_019c4f80 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c4f88);
  return;
}


// ==== 00bf7380  _INIT_342  size=64

void _INIT_342(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199da40;
  if ((*PTR_DAT_0199da40 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199da48);
    puVar2 = PTR_DAT_0199da50;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00bf7e30  _INIT_343  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_343(void)

{
  DAT_019c4ff8 = 0;
  uRam00000000019c5008 = 0x7ff8000000000000;
  _DAT_019c5000 = 0x7ff8000000000000;
  uRam00000000019c5018 = 0x7ff8000000000000;
  _DAT_019c5010 = 0x7ff8000000000000;
  DAT_019c5020 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c5028);
  return;
}


// ==== 00bf93e0  _INIT_344  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_344(void)

{
  DAT_019c5048 = 0;
  DAT_019c5058 = 0x7ff8000000000000;
  DAT_019c5050 = 0x7ff8000000000000;
  uRam00000000019c5068 = 0x7ff8000000000000;
  _DAT_019c5060 = 0x7ff8000000000000;
  DAT_019c5070 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c5078);
  return;
}


// ==== 00bfd90c  _INIT_345  size=488

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_345(void)

{
  undefined *puVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  DAT_019c51c0 = 0x7ff8000000000000;
  DAT_019c5188 = 0;
  uRam00000000019c51a8 = 0x7ff8000000000000;
  _DAT_019c51a0 = 0x7ff8000000000000;
  uRam00000000019c51b8 = 0x7ff8000000000000;
  _DAT_019c51b0 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c51c8);
  puVar1 = PTR_DAT_0199dad8;
  DAT_019c5190 = PTR_DAT_0199dac8 + 0x10;
  if (((*PTR_DAT_0199dad0 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199dad0), iVar3 != 0)) {
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined **)puVar1 = puVar1 + 8;
    __cxa_atexit(PTR_FUN_0199dae8,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199dad0);
  }
  plVar8 = (long *)(puVar1 + 8);
  if ((long *)*plVar8 == (long *)0x0) {
    lVar6 = *plVar8;
    plVar7 = plVar8;
  }
  else {
    plVar2 = (long *)*plVar8;
    plVar7 = (long *)(puVar1 + 8);
LAB_00bfd97c:
    do {
      plVar8 = plVar2;
      if ((int)plVar8[4] < 1) {
        if ((int)plVar8[4] < 0) {
          plVar7 = plVar8 + 1;
          plVar2 = (long *)*plVar7;
          if ((long *)*plVar7 != (long *)0x0) goto LAB_00bfd97c;
        }
        lVar6 = *plVar7;
        goto joined_r0x00bfd9d4;
      }
      plVar2 = (long *)*plVar8;
      plVar7 = plVar8;
    } while ((long *)*plVar8 != (long *)0x0);
    lVar6 = *plVar8;
  }
joined_r0x00bfd9d4:
  if (lVar6 == 0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x30);
    *(undefined4 *)(puVar4 + 4) = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = plVar8;
    puVar4[5] = &DAT_019c5190;
    *plVar7 = (long)puVar4;
    if (**(long **)puVar1 != 0) {
      *(long *)puVar1 = **(long **)puVar1;
      puVar4 = (undefined8 *)*plVar7;
    }
    FUN_0068b434(*(undefined8 *)(puVar1 + 8),puVar4);
    *(long *)(puVar1 + 0x10) = *(long *)(puVar1 + 0x10) + 1;
  }
  uVar5 = FUN_017732fc();
  if (((*PTR_DAT_0199dae0 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199dae0), puVar1 = PTR_DAT_0199dac0, iVar3 != 0)) {
    *(undefined8 *)PTR_DAT_0199dac0 = 0x2007a27da08f6f4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x40c3880000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x40c3880000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00bfdad8 to 00bfdadf has its CatchHandler @ 00bfdaf4 */
    FUN_017734ec(uVar5);
    FUN_01921464(PTR_DAT_0199dae0);
    return;
  }
  return;
}


// ==== 00bfdb0c  _INIT_346  size=152

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_346(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c5208 = 0;
  uRam00000000019c5218 = 0x7ff8000000000000;
  _DAT_019c5210 = 0x7ff8000000000000;
  uRam00000000019c5228 = 0x7ff8000000000000;
  _DAT_019c5220 = 0x7ff8000000000000;
  DAT_019c5230 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c5238);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199daf0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199daf0), puVar1 = PTR_DAT_0199daf8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199daf8 = 0x7a27d2711b23;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00bfdb90 to 00bfdb93 has its CatchHandler @ 00bfdba4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199daf0);
    return;
  }
  return;
}


// ==== 00bfdbbc  _INIT_347  size=64

void _INIT_347(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199db00;
  if ((*PTR_DAT_0199db00 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199db08);
    puVar2 = PTR_DAT_0199db10;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 006f25b4  _INIT_35  size=64

void _INIT_35(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019982a8;
  if ((*PTR_DAT_019982a8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019982b0);
    puVar2 = PTR_DAT_019982b8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 006f1c68  _INIT_36  size=2068

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_36(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_28;
  char cStack_27;
  undefined7 uStack_26;
  undefined2 local_1f;
  undefined1 local_1d;
  void *local_18;
  
  DAT_019b40a8 = 0;
  uRam00000000019b40c8 = 0x7ff8000000000000;
  _DAT_019b40c0 = 0x7ff8000000000000;
  uRam00000000019b40d8 = 0x7ff8000000000000;
  _DAT_019b40d0 = 0x7ff8000000000000;
  DAT_019b40e0 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19b40e8);
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998110;
  if ((*PTR_DAT_01998198 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998198);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d1270057;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f1f18 to 006f1f1f has its CatchHandler @ 006f259c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998198);
    }
  }
  DAT_019b4138 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019981d0;
  if ((*PTR_DAT_019981c8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019981c8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dd31f9de;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f1f64 to 006f1f6b has its CatchHandler @ 006f258c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019981c8);
    }
  }
  DAT_019b4140 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019981e0;
  if ((*PTR_DAT_019981d8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019981d8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dfe158c4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f1fb0 to 006f1fb7 has its CatchHandler @ 006f257c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019981d8);
    }
  }
  DAT_019b4148 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019981f0;
  if ((*PTR_DAT_019981e8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019981e8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dd71ed6f;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f1ffc to 006f2003 has its CatchHandler @ 006f256c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019981e8);
    }
  }
  DAT_019b4150 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998200;
  if ((*PTR_DAT_019981f8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019981f8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dc9cd875;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 006f2050 to 006f2057 has its CatchHandler @ 006f255c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019981f8);
    }
  }
  DAT_019b4158 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998208 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01998208), iVar2 != 0)) {
    local_28 = 0;
    cStack_27 = 0;
                    /* try { // try from 006f2080 to 006f209f has its CatchHandler @ 006f253c */
    FUN_0068f828(PTR_DAT_01998210,0x7a27dbc6d403,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01998210,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01998208);
  }
  DAT_019b4160 = PTR_DAT_01998210;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998220;
  if ((*PTR_DAT_01998218 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998218);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d77b2aa4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x600000006;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 006f211c to 006f2123 has its CatchHandler @ 006f252c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998218);
    }
  }
  DAT_019b4168 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998230;
  if ((*PTR_DAT_01998228 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998228);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d915a834;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xffffffffffffffff;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 006f2174 to 006f217b has its CatchHandler @ 006f251c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998228);
    }
  }
  DAT_019b4170 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998240;
  if ((*PTR_DAT_01998238 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998238);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d92876c7;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f21c0 to 006f21c7 has its CatchHandler @ 006f250c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998238);
    }
  }
  DAT_019b4178 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998250;
  if ((*PTR_DAT_01998248 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998248);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27df2f14f3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x7d0000007d0;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 006f221c to 006f2223 has its CatchHandler @ 006f24fc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998248);
    }
  }
  DAT_019b4180 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998260;
  if ((*PTR_DAT_01998258 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998258);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d4233a63;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x7d0000007d0;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 006f2278 to 006f227f has its CatchHandler @ 006f24ec */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998258);
    }
  }
  DAT_019b4188 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998270;
  if ((*PTR_DAT_01998268 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998268);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d42827e2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f22c4 to 006f22cb has its CatchHandler @ 006f24dc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998268);
    }
  }
  DAT_019b4190 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998280;
  if ((*PTR_DAT_01998278 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998278);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dc645a54;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f2310 to 006f2317 has its CatchHandler @ 006f24cc */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998278);
    }
  }
  DAT_019b4198 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998288 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01998288), iVar2 != 0)) {
    local_28 = 0;
    cStack_27 = 0;
                    /* try { // try from 006f2340 to 006f235f has its CatchHandler @ 006f24ac */
    FUN_0068f828(PTR_DAT_01998290,0x7a27d07ce3c8,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01998290,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01998288);
  }
  DAT_019b41a0 = PTR_DAT_01998290;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997600;
  if ((*PTR_DAT_019975f8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019975f8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27d58191d2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 006f23d0 to 006f23d7 has its CatchHandler @ 006f249c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019975f8);
    }
  }
  DAT_019b41a8 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998298 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01998298), iVar2 != 0)) {
    local_28 = 0x14;
    local_1f = 0x6e6f;
    cStack_27 = (char)s_Production_0038f013._0_8_;
    uStack_26 = SUB87(s_Production_0038f013._0_8_,1);
    local_1d = 0;
                    /* try { // try from 006f2420 to 006f243f has its CatchHandler @ 006f247c */
    FUN_0068f828(PTR_DAT_019982a0,0x7a27d0475485,&local_28,uVar3);
    if ((local_28 & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019982a0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01998298);
  }
  DAT_019b41b0 = PTR_DAT_019982a0;
  return;
}


// ==== 00c38080  _INIT_370  size=156

void _INIT_370(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c7494 = 0;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199a420 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199a420);
    puVar1 = PTR_DAT_0199a470;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199a470 = 0x7a27dce595c2;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00c380f0 to 00c380f7 has its CatchHandler @ 00c3811c */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199a420);
      DAT_019c7498 = PTR_DAT_0199a470;
      return;
    }
  }
  DAT_019c7498 = PTR_DAT_0199a470;
  return;
}


// ==== 00c4dac8  _INIT_374  size=60

void _INIT_374(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_0199e058;
  puVar2 = PTR_DAT_0199e030;
  if ((*PTR_DAT_0199e050 & 1) == 0) {
    iVar1 = *(int *)PTR_DAT_0199e058;
    *(undefined8 *)PTR_DAT_0199e050 = 1;
    *(int *)puVar2 = iVar1;
    *(int *)puVar3 = iVar1 + 1;
  }
  return;
}


// ==== 00c4db04  _INIT_375  size=60

void _INIT_375(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_0199e068;
  puVar2 = PTR_DAT_0199e058;
  if ((*PTR_DAT_0199e060 & 1) == 0) {
    iVar1 = *(int *)PTR_DAT_0199e058;
    *(undefined8 *)PTR_DAT_0199e060 = 1;
    *(int *)puVar3 = iVar1;
    *(int *)puVar2 = iVar1 + 1;
  }
  return;
}


// ==== 00c4db40  _INIT_376  size=60

void _INIT_376(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_0199e078;
  puVar2 = PTR_DAT_0199e058;
  if ((*PTR_DAT_0199e070 & 1) == 0) {
    iVar1 = *(int *)PTR_DAT_0199e058;
    *(undefined8 *)PTR_DAT_0199e070 = 1;
    *(int *)puVar3 = iVar1;
    *(int *)puVar2 = iVar1 + 1;
  }
  return;
}


// ==== 00c4e670  _INIT_377  size=820

void _INIT_377(void)

{
  undefined *puVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  DAT_019c7718 = 0;
  FUN_017c7f5c(0x19c7728);
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_0199e090 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199e090), puVar1 = PTR_DAT_0199e040, iVar3 != 0)) {
    *(undefined8 *)PTR_DAT_0199e040 = 0x2007a27df92ea74;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f80624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f80624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c4e834 to 00c4e83b has its CatchHandler @ 00c4e9d4 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_0199e090);
  }
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_0199e098 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199e098), puVar1 = PTR_DAT_0199e038, iVar3 != 0)) {
    *(undefined8 *)PTR_DAT_0199e038 = 0x2007a27dd1781a4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f70624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f70624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c4e898 to 00c4e89f has its CatchHandler @ 00c4e9c4 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_0199e098);
  }
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_0199e0a0 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199e0a0), puVar1 = PTR_DAT_0199e020, iVar3 != 0)) {
    *(undefined8 *)PTR_DAT_0199e020 = 0x7a27d7f661c3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00c4e8e0 to 00c4e8e7 has its CatchHandler @ 00c4e9b4 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_0199e0a0);
  }
  uVar4 = FUN_017732fc();
  if (((*PTR_DAT_0199e0a8 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_0199e0a8), puVar1 = PTR_DAT_0199e028, iVar3 != 0)) {
    *(undefined8 *)PTR_DAT_0199e028 = 0x2007a27d5b33133;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f70624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f70624dd2f1a9fc;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c4e944 to 00c4e94b has its CatchHandler @ 00c4e9a4 */
    FUN_017734ec(uVar4);
    FUN_01921464(PTR_DAT_0199e0a8);
  }
  puVar1 = PTR_DAT_0199e0b8;
  DAT_019c7720 = PTR_DAT_0199e0b0 + 0x10;
  if (((*PTR_DAT_0199e0c0 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199e0c0), iVar3 != 0)) {
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined **)puVar1 = puVar1 + 8;
    __cxa_atexit(PTR_FUN_0199e0c8,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199e0c0);
  }
  plVar8 = (long *)(puVar1 + 8);
  if ((long *)*plVar8 == (long *)0x0) {
    lVar6 = *plVar8;
    plVar7 = plVar8;
  }
  else {
    plVar2 = (long *)*plVar8;
    plVar7 = (long *)(puVar1 + 8);
LAB_00c4e71c:
    do {
      plVar8 = plVar2;
      if ((int)plVar8[4] < 4) {
        if ((int)plVar8[4] != 3) {
          plVar7 = plVar8 + 1;
          plVar2 = (long *)*plVar7;
          if ((long *)*plVar7 != (long *)0x0) goto LAB_00c4e71c;
        }
        lVar6 = *plVar7;
        goto joined_r0x00c4e780;
      }
      plVar2 = (long *)*plVar8;
      plVar7 = plVar8;
    } while ((long *)*plVar8 != (long *)0x0);
    lVar6 = *plVar8;
  }
joined_r0x00c4e780:
  if (lVar6 != 0) {
    return;
  }
  puVar5 = (undefined8 *)FUN_0068b3fc(0x30);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = plVar8;
  *(undefined4 *)(puVar5 + 4) = 3;
  puVar5[5] = &DAT_019c7720;
  *plVar7 = (long)puVar5;
  if (**(long **)puVar1 != 0) {
    *(long *)puVar1 = **(long **)puVar1;
    puVar5 = (undefined8 *)*plVar7;
  }
  FUN_0068b434(*(undefined8 *)(puVar1 + 8),puVar5);
  *(long *)(puVar1 + 0x10) = *(long *)(puVar1 + 0x10) + 1;
  return;
}


// ==== 00c50df4  _INIT_378  size=64

void _INIT_378(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199e0e0;
  if ((*PTR_DAT_0199e0e0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199e0e8);
    puVar2 = PTR_DAT_0199e0f0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00c53030  _INIT_383  size=568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_383(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c7898 = 0;
  uRam00000000019c78a8 = 0x7ff8000000000000;
  _DAT_019c78a0 = 0x7ff8000000000000;
  uRam00000000019c78b8 = 0x7ff8000000000000;
  _DAT_019c78b0 = 0x7ff8000000000000;
  DAT_019c78c0 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c78c8);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e160 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e160), puVar1 = PTR_DAT_0199e178, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e178 = 0x7a27d6e67a43;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00c53100 to 00c53107 has its CatchHandler @ 00c532a8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e160);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e168 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e168), puVar1 = PTR_DAT_0199e180, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e180 = 0x7a27da2e62d3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00c53150 to 00c53157 has its CatchHandler @ 00c53298 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e168);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a418 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a418), puVar1 = PTR_DAT_0199a468, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a468 = 0x1007a27de877d55;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00c531a4 to 00c531ab has its CatchHandler @ 00c53288 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a418);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e170 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e170), puVar1 = PTR_DAT_0199e158, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199e158 = 0x2007a27d9e4a565;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fe8836fa2cf5039;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fe8836fa2cf5039;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00c53208 to 00c5320f has its CatchHandler @ 00c53278 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e170);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997508 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997508), puVar1 = PTR_DAT_01997510, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997510 = 0x7a27d3c205e7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00c53250 to 00c53257 has its CatchHandler @ 00c53268 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997508);
    return;
  }
  return;
}


// ==== 00c532c0  _INIT_384  size=64

void _INIT_384(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199e188;
  if ((*PTR_DAT_0199e188 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199e190);
    puVar2 = PTR_DAT_0199e198;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0068b304  _INIT_4  size=64

void _INIT_4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019971a0;
  if ((*PTR_DAT_019971a0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019971a8);
    puVar2 = PTR_DAT_019971b0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00caebc0  _INIT_406  size=68

void _INIT_406(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_0199e798;
  DAT_019c8a50 = 0;
  *PTR_DAT_0199e798 = 0x22;
  *(undefined2 *)(puVar3 + 0x11) = 0x67;
  puVar2 = PTR_FUN_019972b0;
  uVar1 = s_iot_lost_tracking_0039ad80._0_8_;
  *(undefined8 *)(puVar3 + 9) = s_iot_lost_tracking_0039ad80._8_8_;
  *(undefined8 *)(puVar3 + 1) = uVar1;
  __cxa_atexit(puVar2,puVar3,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00cb6d4c  _INIT_407  size=64

void _INIT_407(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199e970;
  if ((*PTR_DAT_0199e970 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199e978);
    puVar2 = PTR_DAT_0199e980;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00746d58  _INIT_41  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_41(void)

{
  DAT_019b5508 = 0;
  FUN_017c7f5c(0x19b5560);
  uRam00000000019b5558 = 0x7ff8000000000000;
  _DAT_019b5550 = 0x7ff8000000000000;
  uRam00000000019b5588 = 0x7ff8000000000000;
  _DAT_019b5580 = 0x7ff8000000000000;
  DAT_019b5590 = 0x7ff8000000000000;
  return;
}


// ==== 00ce4528  _INIT_413  size=416

void _INIT_413(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c8bc8 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199eaa0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199eaa0), puVar1 = PTR_DAT_0199ea98, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ea98 = 0x7a27db0ed45e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00ce45c4 to 00ce45cb has its CatchHandler @ 00ce46f8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199eaa0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998168 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998168), puVar1 = PTR_DAT_01998170, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998170 = 0x7a27dfe930d3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00ce460c to 00ce4613 has its CatchHandler @ 00ce46e8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998168);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199eaa8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199eaa8), puVar1 = PTR_DAT_0199ea88, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ea88 = 0x1007a27d972f545;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x19000000190;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00ce4664 to 00ce466b has its CatchHandler @ 00ce46d8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199eaa8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b148 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b148), puVar1 = PTR_DAT_0199b0f8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199b0f8 = 0x78c7289d7de745;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00ce46b0 to 00ce46b7 has its CatchHandler @ 00ce46c8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b148);
    return;
  }
  return;
}


// ==== 00ce61d8  _INIT_414  size=64

void _INIT_414(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199eab8;
  if ((*PTR_DAT_0199eab8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199eac0);
    puVar2 = PTR_DAT_0199eac8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00ce669c  _INIT_415  size=692

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_415(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c8c98 = 0;
  FUN_017c7f5c(0x19c8cb0);
  uRam00000000019c8ca8 = 0x7ff8000000000000;
  _DAT_019c8ca0 = 0x7ff8000000000000;
  uRam00000000019c8cd8 = 0x7ff8000000000000;
  _DAT_019c8cd0 = 0x7ff8000000000000;
  DAT_019c8ce0 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199eaf0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199eaf0), puVar1 = PTR_DAT_0199ead0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ead0 = 0x1007a27d7888d83;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xa0000000a;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00ce6784 to 00ce678b has its CatchHandler @ 00ce69a0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199eaf0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199eaf8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199eaf8), puVar1 = PTR_DAT_0199ead8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ead8 = 0x2007a27d4cad8f3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fb999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00ce67e4 to 00ce67eb has its CatchHandler @ 00ce6990 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199eaf8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199eb00 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199eb00), puVar1 = PTR_DAT_0199eae0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199eae0 = 0x2007a27d4cb0ef3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00ce6844 to 00ce684b has its CatchHandler @ 00ce6980 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199eb00);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199eb08 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199eb08), puVar1 = PTR_DAT_0199eae8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199eae8 = 0x2007a27d0e31efd;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fc999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00ce68a4 to 00ce68ab has its CatchHandler @ 00ce6970 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199eb08);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997718 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997718), puVar1 = PTR_DAT_01997720, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997720 = 0x7a27df0e4891;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00ce68ec to 00ce68f3 has its CatchHandler @ 00ce6960 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997718);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199b148 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199b148), puVar1 = PTR_DAT_0199b0f8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199b0f8 = 0x78c7289d7de745;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00ce6938 to 00ce693f has its CatchHandler @ 00ce6950 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199b148);
    return;
  }
  return;
}


// ==== 00ce6ad8  _INIT_416  size=64

void _INIT_416(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199eb10;
  if ((*PTR_DAT_0199eb10 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199eb18);
    puVar2 = PTR_DAT_0199eb20;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00746d8c  _INIT_42  size=64

void _INIT_42(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01998998;
  if ((*PTR_DAT_01998998 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019989a0);
    puVar2 = PTR_DAT_019989a8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00d04e48  _INIT_425  size=1264

void _INIT_425(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019c90d0 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ed38 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ed38), puVar1 = PTR_DAT_0199ed18, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ed18 = 0x7a27d8dab209;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00d04f7c to 00d04f83 has its CatchHandler @ 00d053e8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ed38);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ed40 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ed40), puVar1 = PTR_DAT_0199ed20, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ed20 = 0x7a27d915e162;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00d04fc4 to 00d04fcb has its CatchHandler @ 00d053d8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ed40);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ed48 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ed48), puVar1 = PTR_DAT_0199ed28, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ed28 = 0x7a27d11ef640;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00d05014 to 00d0501b has its CatchHandler @ 00d053c8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ed48);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be90 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199be90), puVar1 = PTR_DAT_0199be38, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4018000000000000,8);
    *(undefined8 *)PTR_DAT_0199be38 = 0x27d0a05e44c3684;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00d05068 to 00d0506f has its CatchHandler @ 00d053b8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199be90);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be98 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199be98), puVar1 = PTR_DAT_0199be40, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199be40 = 0x17d0a05e484b203;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x12c0000012c;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00d050c0 to 00d050c7 has its CatchHandler @ 00d053a8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199be98);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997698 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997698), puVar1 = PTR_DAT_019976a0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019976a0 = 0x17d0a05e5a4b203;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x3e8000003e8;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00d05118 to 00d0511f has its CatchHandler @ 00d05398 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997698);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199be88 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199be88), puVar1 = PTR_DAT_0199be30, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199be30 = 0x17d0a05e0b29033;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x700000007;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00d0516c to 00d05173 has its CatchHandler @ 00d05388 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199be88);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ed50 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ed50), puVar1 = PTR_DAT_0199ed00, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ed00 = 0x7a27dc91d033;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00d051bc to 00d051c3 has its CatchHandler @ 00d05378 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ed50);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ed58 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ed58), puVar1 = PTR_DAT_0199ed30, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ed30 = 0x7a27d1e59ec0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00d0520c to 00d05213 has its CatchHandler @ 00d05368 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ed58);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01999368 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01999368), puVar1 = PTR_DAT_01999340, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01999340 = 0x7a27d7639ee5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00d0525c to 00d05263 has its CatchHandler @ 00d05358 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01999368);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ed60 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ed60), puVar1 = PTR_DAT_0199ed10, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ed10 = 0x2007a27dc821e94;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3f91eb851eb851ec;
    *(undefined8 *)(puVar1 + 0x10) = 0x3f91eb851eb851ec;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00d052c0 to 00d052c7 has its CatchHandler @ 00d05348 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ed60);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ed68 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ed68), puVar1 = PTR_DAT_0199ed08, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ed08 = 0x2007a27d955d024;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fd999999999999a;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fd999999999999a;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00d05320 to 00d05327 has its CatchHandler @ 00d05338 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ed68);
    return;
  }
  return;
}


// ==== 00d05400  _INIT_426  size=64

void _INIT_426(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_0199ed70;
  if ((*PTR_DAT_0199ed70 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_0199ed78);
    puVar2 = PTR_DAT_0199ed80;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00d07be8  _INIT_427  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_427(void)

{
  DAT_019c90e8 = 0;
  uRam00000000019c90f8 = 0x7ff8000000000000;
  _DAT_019c90f0 = 0x7ff8000000000000;
  uRam00000000019c9108 = 0x7ff8000000000000;
  _DAT_019c9100 = 0x7ff8000000000000;
  DAT_019c9110 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c9120);
  return;
}


// ==== 00d0997c  _INIT_428  size=148

void _INIT_428(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c9148 = 0;
  FUN_017c7f5c(&DAT_019c9150);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997798 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997798), puVar1 = PTR_DAT_019977a0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019977a0 = 0x2007a27dcf5dd55;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x408f400000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x408f400000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00d099fc to 00d099ff has its CatchHandler @ 00d09a10 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997798);
    return;
  }
  return;
}


// ==== 00d0a3e4  _INIT_429  size=772

void _INIT_429(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019c9278 = 0;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199edd8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199edd8), puVar1 = PTR_DAT_0199edb8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199edb8 = 0x1007a27d5bf7625;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x44c0000044c;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00d0a4c4 to 00d0a4cb has its CatchHandler @ 00d0a748 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199edd8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ede0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ede0), puVar1 = PTR_DAT_0199edc0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199edc0 = 0x1007a27d9b6aad5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x200000002;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00d0a518 to 00d0a51f has its CatchHandler @ 00d0a738 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ede0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ede8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ede8), puVar1 = PTR_DAT_0199edc8, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199edc8 = 0x1007a27dd12b4b5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x3c0000003c;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00d0a56c to 00d0a573 has its CatchHandler @ 00d0a728 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ede8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199edf0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199edf0), puVar1 = PTR_DAT_0199ee08, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ee08 = 0x2007a27dd973cc0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fdccccccccccccd;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fdccccccccccccd;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00d0a5cc to 00d0a5d3 has its CatchHandler @ 00d0a718 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199edf0);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199edf8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199edf8), puVar1 = PTR_DAT_0199ee10, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ee10 = 0x2007a27d2933025;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x3fb1111111111111;
    *(undefined8 *)(puVar1 + 0x10) = 0x3fb1111111111111;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00d0a628 to 00d0a62f has its CatchHandler @ 00d0a708 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199edf8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ee00 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ee00), puVar1 = PTR_DAT_0199edd0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199edd0 = 0x2007a27d6f4cabe;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x20) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00d0a67c to 00d0a683 has its CatchHandler @ 00d0a6f8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ee00);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199e228 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199e228), puVar1 = PTR_DAT_0199e210, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_0199e210 = 0x2007a27d8c21c23;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00d0a6d0 to 00d0a6d7 has its CatchHandler @ 00d0a6e8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199e228);
    return;
  }
  return;
}


// ==== 00d0a844  _INIT_430  size=200

void _INIT_430(void)

{
  int iVar1;
  undefined8 uVar2;
  byte local_28 [16];
  void *local_18;
  
  DAT_019c92e8 = 0;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_0199ee18 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_0199ee18), iVar1 != 0)) {
    local_28[0] = 6;
    local_28[1] = 0x6d;
    local_28[2] = 0x70;
    local_28[3] = 0x65;
    local_28[4] = 0;
                    /* try { // try from 00d0a8b4 to 00d0a8cf has its CatchHandler @ 00d0a90c */
    FUN_0068f828(PTR_DAT_0199ee20,0x7a27d70e9c45,local_28,uVar2);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_0199ee20,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ee18);
  }
  DAT_019c92f0 = PTR_DAT_0199ee20;
  return;
}


// ==== 00d0d164  _INIT_431  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_431(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c9324 = 0;
  uRam00000000019c9338 = 0x7ff8000000000000;
  _DAT_019c9330 = 0x7ff8000000000000;
  uRam00000000019c9348 = 0x7ff8000000000000;
  _DAT_019c9340 = 0x7ff8000000000000;
  DAT_019c9350 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ee40 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199ee40), puVar1 = PTR_DAT_0199ee28, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199ee28 = 0x7d06c2f9ae325;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00d0d1f8 to 00d0d1fb has its CatchHandler @ 00d0d278 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199ee40);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01999c20 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01999c20), puVar1 = PTR_DAT_01999c28, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01999c28 = 0x16963aa61da28d7;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0xfffffffefffffffe;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00d0d254 to 00d0d257 has its CatchHandler @ 00d0d268 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01999c20);
    return;
  }
  return;
}


// ==== 00d0dcac  _INIT_432  size=148

void _INIT_432(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c9380 = 0;
  FUN_017c7f5c(&DAT_019c9388);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01997798 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01997798), puVar1 = PTR_DAT_019977a0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019977a0 = 0x2007a27dcf5dd55;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0x408f400000000000;
    *(undefined8 *)(puVar1 + 0x10) = 0x408f400000000000;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00d0dd2c to 00d0dd2f has its CatchHandler @ 00d0dd40 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01997798);
    return;
  }
  return;
}


// ==== 00d2f404  _INIT_458  size=184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_458(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c9aa8 = 0;
  uRam00000000019c9ac8 = 0x7ff8000000000000;
  _DAT_019c9ac0 = 0x7ff8000000000000;
  uRam00000000019c9ad8 = 0x7ff8000000000000;
  _DAT_019c9ad0 = 0x7ff8000000000000;
  DAT_019c9ae0 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199f1b0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199f1b0);
    puVar1 = PTR_DAT_0199f1b8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199f1b8 = 0x304cf2c2164644;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00d2f490 to 00d2f497 has its CatchHandler @ 00d2f4bc */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199f1b0);
      DAT_019c9ab0 = PTR_DAT_0199f1b8;
      return;
    }
  }
  DAT_019c9ab0 = PTR_DAT_0199f1b8;
  return;
}


// ==== 00d322d8  _INIT_459  size=312

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_459(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019c9b14 = 0;
  uRam00000000019c9b28 = 0x7ff8000000000000;
  _DAT_019c9b20 = 0x7ff8000000000000;
  uRam00000000019c9b48 = 0x7ff8000000000000;
  _DAT_019c9b40 = 0x7ff8000000000000;
  DAT_019c9b50 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199f1c0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199f1c0);
    puVar1 = PTR_DAT_0199f1c8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199f1c8 = 0x304cf2cde2f623;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00d32388 to 00d3238f has its CatchHandler @ 00d32420 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199f1c0);
    }
  }
  DAT_019c9b30 = PTR_DAT_0199f1c8;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_0199f1b0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_0199f1b0);
    puVar1 = PTR_DAT_0199f1b8;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_0199f1b8 = 0x304cf2c2164644;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00d323e4 to 00d323eb has its CatchHandler @ 00d32410 */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_0199f1b0);
      DAT_019c9b38 = PTR_DAT_0199f1b8;
      return;
    }
  }
  DAT_019c9b38 = PTR_DAT_0199f1b8;
  return;
}


// ==== 00d33098  _INIT_460  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_460(void)

{
  DAT_019c9b68 = 0;
  uRam00000000019c9b78 = 0x7ff8000000000000;
  _DAT_019c9b70 = 0x7ff8000000000000;
  uRam00000000019c9b88 = 0x7ff8000000000000;
  _DAT_019c9b80 = 0x7ff8000000000000;
  DAT_019c9b90 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19c9b98);
  return;
}


// ==== 0068b344  _INIT_5  size=64

void _INIT_5(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019971b8;
  if ((*PTR_DAT_019971b8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019971c0);
    puVar2 = PTR_DAT_019971c8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 007992d0  _INIT_56  size=156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_56(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019b8bd8 = 0;
  uRam00000000019b8be8 = 0x7ff8000000000000;
  _DAT_019b8be0 = 0x7ff8000000000000;
  uRam00000000019b8bf8 = 0x7ff8000000000000;
  _DAT_019b8bf0 = 0x7ff8000000000000;
  DAT_019b8c00 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19b8c08);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998ab0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998ab0), puVar1 = PTR_DAT_01998a60, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998a60 = 0x9f53947f7ed304;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00799358 to 0079935b has its CatchHandler @ 0079936c */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998ab0);
    return;
  }
  return;
}


// ==== 00799384  _INIT_57  size=64

void _INIT_57(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01999378;
  if ((*PTR_DAT_01999378 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01999380);
    puVar2 = PTR_DAT_01999388;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00de223c  _INIT_596  size=856

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_596(void)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  ulong uVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  ulong local_28;
  
  pcVar13 = (char *)FUN_0068b3fc(0x50);
  uVar8 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._56_8_;
  uVar7 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._48_8_;
  uVar6 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._32_8_;
  uVar5 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._24_8_;
  uVar4 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._16_8_;
  uVar3 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._8_8_;
  uVar2 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._0_8_;
  uRam00000000019cb318 = _UNK_00413d28;
  _DAT_019cb310 = _DAT_00413d20;
  DAT_019cb320 = pcVar13;
  *(undefined8 *)(pcVar13 + 0x28) = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._40_8_;
  *(undefined8 *)(pcVar13 + 0x20) = uVar6;
  *(undefined8 *)(pcVar13 + 0x38) = uVar8;
  *(undefined8 *)(pcVar13 + 0x30) = uVar7;
  *(undefined8 *)(pcVar13 + 8) = uVar3;
  *(undefined8 *)pcVar13 = uVar2;
  *(undefined8 *)(pcVar13 + 0x18) = uVar5;
  *(undefined8 *)(pcVar13 + 0x10) = uVar4;
  pcVar13[0x40] = '\0';
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019cb310,&PTR_LOOP_0192cc20);
  puVar9 = PTR_DAT_0199eb98;
  DAT_019cb2f8 = 0;
  if (((*PTR_DAT_0199eb98 & 1) == 0) &&
     (iVar12 = FUN_0192134c(PTR_DAT_0199eb98), puVar10 = PTR_DAT_0199eba0, iVar12 != 0)) {
    *(undefined8 *)(PTR_DAT_0199eba0 + 8) = 0;
    *(undefined8 *)puVar10 = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined4 *)(puVar10 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar10,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  puVar10 = PTR_DAT_0199eba0;
  pbVar14 = *(byte **)(PTR_PTR_019a1be0 + 8);
  uVar11 = 0x1505;
  do {
    local_28 = uVar11;
    bVar1 = *pbVar14;
    pbVar14 = pbVar14 + 1;
    uVar11 = local_28 * 0x21 ^ (ulong)bVar1;
  } while ((ulong)bVar1 != 0);
  FUN_00ced86c(PTR_DAT_0199eba0,&local_28,&local_28,&DAT_0047b3a4);
  DAT_019cb2fc = 1;
  if (((*puVar9 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_0199eb98), iVar12 != 0)) {
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)puVar10 = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined4 *)(puVar10 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar10,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  puVar10 = PTR_DAT_0199eba0;
  local_28 = 0xfdb101255fcccb4b;
  FUN_00ced86c(PTR_DAT_0199eba0,&local_28,&local_28,&DAT_0047b3a8);
  DAT_019cb300 = 1;
  if (((*puVar9 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_0199eb98), iVar12 != 0)) {
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)puVar10 = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined4 *)(puVar10 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar10,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  puVar10 = PTR_DAT_0199eba0;
  local_28 = 0xfdb101255fc96f81;
  FUN_00ced86c(PTR_DAT_0199eba0,&local_28,&local_28,&DAT_0047b3a8);
  DAT_019cb304 = 1;
  if (((*puVar9 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_0199eb98), iVar12 != 0)) {
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)puVar10 = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined4 *)(puVar10 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar10,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  puVar10 = PTR_DAT_0199eba0;
  local_28 = 0xf97ca42ea049f765;
  FUN_00ced86c(PTR_DAT_0199eba0,&local_28,&local_28,&DAT_0047b3a8);
  DAT_019cb308 = 1;
  if (((*puVar9 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_0199eb98), iVar12 != 0)) {
    *(undefined8 *)(puVar10 + 8) = 0;
    *(undefined8 *)puVar10 = 0;
    *(undefined8 *)(puVar10 + 0x18) = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined4 *)(puVar10 + 0x20) = 0x3f800000;
    __cxa_atexit(PTR_FUN_0199ebb0,puVar10,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199eb98);
  }
  local_28 = 0x89910f72bfd3aa3f;
  FUN_00ced86c(PTR_DAT_0199eba0,&local_28,&local_28,&DAT_0047b3a8);
  DAT_019cb30c = 1;
  return;
}


// ==== 0068b384  _INIT_6  size=64

void _INIT_6(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019971d0;
  if ((*PTR_DAT_019971d0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019971d8);
    puVar2 = PTR_DAT_019971e0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 007a6464  _INIT_60  size=64

void _INIT_60(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01999468;
  if ((*PTR_DAT_01999468 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01999470);
    puVar2 = PTR_DAT_01999478;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00de564c  _INIT_604  size=64

void _INIT_604(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a1c58;
  if ((*PTR_DAT_019a1c58 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a1c60);
    puVar2 = PTR_DAT_019a1c68;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00e0fae0  _INIT_631  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_631(void)

{
  DAT_019cc168 = 0;
  uRam00000000019cc1a8 = 0x7ff8000000000000;
  _DAT_019cc1a0 = 0x7ff8000000000000;
  uRam00000000019cc1b8 = 0x7ff8000000000000;
  _DAT_019cc1b0 = 0x7ff8000000000000;
  DAT_019cc1c0 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19cc1d0);
  return;
}


// ==== 00e0fb14  _INIT_632  size=64

void _INIT_632(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a1e48;
  if ((*PTR_DAT_019a1e48 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a1e50);
    puVar2 = PTR_DAT_019a1e58;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00e0fe0c  _INIT_633  size=552

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_633(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  byte local_28 [16];
  void *local_18;
  
  DAT_019cc308 = 0;
  uRam00000000019cc328 = 0x7ff8000000000000;
  _DAT_019cc320 = 0x7ff8000000000000;
  uRam00000000019cc338 = 0x7ff8000000000000;
  _DAT_019cc330 = 0x7ff8000000000000;
  DAT_019cc340 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19cc348);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a1e60 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a1e60), puVar1 = PTR_DAT_019a1e80, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4014000000000000,8);
    *(undefined8 *)PTR_DAT_019a1e80 = 0x2007a27de39a00e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00e0fefc to 00e0ff03 has its CatchHandler @ 00e10074 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a1e60);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01998168 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01998168), puVar1 = PTR_DAT_01998170, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01998170 = 0x7a27dfe930d3;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 00e0ff44 to 00e0ff4b has its CatchHandler @ 00e10064 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01998168);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a1e68 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a1e68), puVar1 = PTR_DAT_019a1e88, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a1e88 = 0x2007a27d17a9767;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00e0ff98 to 00e0ff9f has its CatchHandler @ 00e10054 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a1e68);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199ee18 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199ee18), iVar2 != 0)) {
    local_28[0] = 6;
    local_28[1] = 0x6d;
    local_28[2] = 0x70;
    local_28[3] = 0x65;
    local_28[4] = 0;
                    /* try { // try from 00e0ffd8 to 00e0fff7 has its CatchHandler @ 00e10034 */
    FUN_0068f828(PTR_DAT_0199ee20,0x7a27d70e9c45,local_28,uVar3);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_0199ee20,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199ee18);
  }
  puVar1 = PTR_DAT_019a1e78;
  DAT_019cc318 = PTR_DAT_0199ee20;
  *(undefined4 *)PTR_DAT_019a1e70 = 0;
  *(undefined4 *)puVar1 = 0;
  return;
}


// ==== 00e1008c  _INIT_634  size=64

void _INIT_634(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a1e90;
  if ((*PTR_DAT_019a1e90 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a1e98);
    puVar2 = PTR_DAT_019a1ea0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00e1024c  _INIT_635  size=164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_635(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019cc398 = 0;
  uRam00000000019cc3a8 = 0x7ff8000000000000;
  _DAT_019cc3a0 = 0x7ff8000000000000;
  uRam00000000019cc3b8 = 0x7ff8000000000000;
  _DAT_019cc3b0 = 0x7ff8000000000000;
  DAT_019cc3c0 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19cc3c8);
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_0199a418 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_0199a418), puVar1 = PTR_DAT_0199a468, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_0199a468 = 0x1007a27de877d55;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0x1400000014;
    *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 00e102dc to 00e102df has its CatchHandler @ 00e102f0 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_0199a418);
    return;
  }
  return;
}


// ==== 00e10308  _INIT_636  size=156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_636(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019cc418 = 0;
  uRam00000000019cc428 = 0x7ff8000000000000;
  _DAT_019cc420 = 0x7ff8000000000000;
  uRam00000000019cc438 = 0x7ff8000000000000;
  _DAT_019cc430 = 0x7ff8000000000000;
  DAT_019cc440 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019a1ea8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a1ea8), puVar1 = PTR_DAT_019a1eb0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_019a1eb0 = 0x2007a27d256ae76;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00e10390 to 00e10393 has its CatchHandler @ 00e103a4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019a1ea8);
    return;
  }
  return;
}


// ==== 00e103bc  _INIT_637  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_637(void)

{
  DAT_019cc458 = 0;
  uRam00000000019cc488 = 0x7ff8000000000000;
  _DAT_019cc480 = 0x7ff8000000000000;
  uRam00000000019cc498 = 0x7ff8000000000000;
  _DAT_019cc490 = 0x7ff8000000000000;
  DAT_019cc4a0 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19cc4a8);
  return;
}


// ==== 00e11180  _INIT_639  size=200

void _INIT_639(void)

{
  int iVar1;
  undefined8 uVar2;
  ushort local_28 [8];
  void *local_18;
  
  DAT_019cc594 = 0;
  uVar2 = FUN_017732fc();
  if (((*PTR_DAT_019a1eb8 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a1eb8), iVar1 != 0)) {
    local_28[0] = 0;
                    /* try { // try from 00e111ec to 00e1120b has its CatchHandler @ 00e11248 */
    FUN_0068f828(PTR_DAT_019a1ec0,0x7d06c2322fba2,local_28,uVar2);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019a1ec0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a1eb8);
  }
  DAT_019cc598 = PTR_DAT_019a1ec0;
  DAT_019cc590 = 1;
  return;
}


// ==== 00e602e8  _INIT_654  size=68

void _INIT_654(void)

{
  DAT_019ccecc = 0;
  DAT_019cced0 = 0x10;
  DAT_019cced1 = 0x6174616470616d2e;
  DAT_019cced9 = 0;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019cced0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00e6032c  _INIT_655  size=64

void _INIT_655(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2148;
  if ((*PTR_DAT_019a2148 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2150);
    puVar2 = PTR_DAT_019a2158;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00e801ac  _INIT_662  size=64

void _INIT_662(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a22a0;
  if ((*PTR_DAT_019a22a0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a22a8);
    puVar2 = PTR_DAT_019a22b0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00e82c88  _INIT_663  size=64

void _INIT_663(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a22c8;
  if ((*PTR_DAT_019a22c8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a22d0);
    puVar2 = PTR_DAT_019a22d8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00e840ec  _INIT_664  size=64

void _INIT_664(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a22e0;
  if ((*PTR_DAT_019a22e0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a22e8);
    puVar2 = PTR_DAT_019a22f0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00ebaf14  _INIT_674  size=64

void _INIT_674(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2600;
  if ((*PTR_DAT_019a2600 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2608);
    puVar2 = PTR_DAT_019a2610;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00ec11c4  _INIT_675  size=64

void _INIT_675(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2618;
  if ((*PTR_DAT_019a2618 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2620);
    puVar2 = PTR_DAT_019a2628;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f12874  _INIT_692  size=64

void _INIT_692(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a28c0;
  if ((*PTR_DAT_019a28c0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a28c8);
    puVar2 = PTR_DAT_019a28d0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f1562c  _INIT_693  size=64

void _INIT_693(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a28d8;
  if ((*PTR_DAT_019a28d8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a28e0);
    puVar2 = PTR_DAT_019a28e8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f15bf0  _INIT_694  size=64

void _INIT_694(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a28f0;
  if ((*PTR_DAT_019a28f0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a28f8);
    puVar2 = PTR_DAT_019a2900;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f1f878  _INIT_696  size=64

void _INIT_696(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2938;
  if ((*PTR_DAT_019a2938 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2940);
    puVar2 = PTR_DAT_019a2948;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f239c0  _INIT_697  size=60

void _INIT_697(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_019a2958;
  puVar2 = PTR_DAT_0199e058;
  if ((*PTR_DAT_019a2988 & 1) == 0) {
    iVar1 = *(int *)PTR_DAT_0199e058;
    *(undefined8 *)PTR_DAT_019a2988 = 1;
    *(int *)puVar3 = iVar1;
    *(int *)puVar2 = iVar1 + 1;
  }
  return;
}


// ==== 00f239fc  _INIT_698  size=60

void _INIT_698(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_019a2968;
  puVar2 = PTR_DAT_0199e058;
  if ((*PTR_DAT_019a2990 & 1) == 0) {
    iVar1 = *(int *)PTR_DAT_0199e058;
    *(undefined8 *)PTR_DAT_019a2990 = 1;
    *(int *)puVar3 = iVar1;
    *(int *)puVar2 = iVar1 + 1;
  }
  return;
}


// ==== 00f23a38  _INIT_699  size=60

void _INIT_699(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_019a2970;
  puVar2 = PTR_DAT_0199e058;
  if ((*PTR_DAT_019a2998 & 1) == 0) {
    iVar1 = *(int *)PTR_DAT_0199e058;
    *(undefined8 *)PTR_DAT_019a2998 = 1;
    *(int *)puVar3 = iVar1;
    *(int *)puVar2 = iVar1 + 1;
  }
  return;
}


// ==== 00f23a74  _INIT_700  size=60

void _INIT_700(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_019a29a8;
  puVar2 = PTR_DAT_0199e058;
  if ((*PTR_DAT_019a29a0 & 1) == 0) {
    iVar1 = *(int *)PTR_DAT_0199e058;
    *(undefined8 *)PTR_DAT_019a29a0 = 1;
    *(int *)puVar3 = iVar1;
    *(int *)puVar2 = iVar1 + 1;
  }
  return;
}


// ==== 00f23ab0  _INIT_701  size=60

void _INIT_701(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_019a2980;
  puVar2 = PTR_DAT_0199e058;
  if ((*PTR_DAT_019a29b0 & 1) == 0) {
    iVar1 = *(int *)PTR_DAT_0199e058;
    *(undefined8 *)PTR_DAT_019a29b0 = 1;
    *(int *)puVar3 = iVar1;
    *(int *)puVar2 = iVar1 + 1;
  }
  return;
}


// ==== 00f23aec  _INIT_702  size=60

void _INIT_702(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_019a2978;
  puVar2 = PTR_DAT_0199e058;
  if ((*PTR_DAT_019a29b8 & 1) == 0) {
    iVar1 = *(int *)PTR_DAT_0199e058;
    *(undefined8 *)PTR_DAT_019a29b8 = 1;
    *(int *)puVar3 = iVar1;
    *(int *)puVar2 = iVar1 + 1;
  }
  return;
}


// ==== 00f23b28  _INIT_703  size=60

void _INIT_703(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_DAT_019a2960;
  puVar2 = PTR_DAT_0199e058;
  if ((*PTR_DAT_019a29c0 & 1) == 0) {
    iVar1 = *(int *)PTR_DAT_0199e058;
    *(undefined8 *)PTR_DAT_019a29c0 = 1;
    *(int *)puVar3 = iVar1;
    *(int *)puVar2 = iVar1 + 1;
  }
  return;
}


// ==== 00f23b64  _INIT_704  size=64

void _INIT_704(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a29c8;
  if ((*PTR_DAT_019a29c8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2950);
    puVar2 = PTR_DAT_019a29d0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f27c34  _INIT_705  size=64

void _INIT_705(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2a28;
  if ((*PTR_DAT_019a2a28 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2a30);
    puVar2 = PTR_DAT_019a2a38;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f34af0  _INIT_706  size=64

void _INIT_706(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2a40;
  if ((*PTR_DAT_019a2a40 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2a48);
    puVar2 = PTR_DAT_019a2a50;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f3a704  _INIT_707  size=64

void _INIT_707(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2a58;
  if ((*PTR_DAT_019a2a58 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2a60);
    puVar2 = PTR_DAT_019a2a68;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 00f3e8f8  _INIT_708  size=64

void _INIT_708(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a2a80;
  if ((*PTR_DAT_019a2a80 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a2a88);
    puVar2 = PTR_DAT_019a2a90;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


