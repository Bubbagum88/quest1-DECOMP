// module-hand part 1 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0160fb28  BehaviorType::None  [tag]
//   00dfec28  CNNHandBodyDetector__FUN_00dfec28  [source]
//   00e03664  CNNHandHeatmapDetector__FUN_00e03664  [source]
//   00e04204  CNNHandHeatmapDetector__FUN_00e04204  [source]
//   00e06be8  CNNHandRegressionSeacliffFlippedDetector__FUN_00e06be8  [source]
//   00f59d84  CPUThreadPoolExecutor__FUN_00f59d84  [neighbor]
//   00df4858  ContourSingleFrameLandmarkCNN__FUN_00df4858  [source]
//   00e764c0  HandPCAPosePriorConstraint::residual  [tag]
//   00e76a3c  HandPCAPosePriorConstraint::jacobian  [tag]
//   00df1e60  LandmarkCNNBase__FUN_00df1e60  [source]
//   00df21a0  LandmarkCNNBase__FUN_00df21a0  [source]
//   017537a4  Optimize__FUN_017537a4  [source]

// ==== 0160fb28  FUN_0160fb28  size=312

void FUN_0160fb28(undefined8 *param_1,undefined4 param_2,int param_3)

{
  undefined8 uVar1;
  undefined4 local_90 [28];
  
  local_90[0] = param_2;
  switch(param_3) {
  case 0:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","BehaviorType::None can never be instantiated",0x2c);
  case 1:
    FUN_016102d0(local_90);
    uVar1 = FUN_0068b3fc(0x200);
                    /* try { // try from 0160fb78 to 0160fb7f has its CatchHandler @ 0160fc70 */
    FUN_01610324(uVar1,local_90);
    break;
  case 2:
    FUN_01613398(local_90);
    uVar1 = FUN_0068b3fc(0x1f0);
                    /* try { // try from 0160fb9c to 0160fba3 has its CatchHandler @ 0160fc6c */
    FUN_016133dc(uVar1,local_90);
    break;
  case 3:
    FUN_016119a0(local_90);
    uVar1 = FUN_0068b3fc(0x290);
                    /* try { // try from 0160fbc0 to 0160fbc7 has its CatchHandler @ 0160fc68 */
    FUN_016119d8(uVar1,local_90);
    break;
  case 4:
    FUN_0160fcc4(local_90);
    uVar1 = FUN_0068b3fc(0x110);
                    /* try { // try from 0160fbe4 to 0160fbeb has its CatchHandler @ 0160fc64 */
    FUN_0160fcf0(uVar1,local_90);
    break;
  case 5:
    FUN_01616194(local_90);
    uVar1 = FUN_0068b3fc(0x260);
                    /* try { // try from 0160fc08 to 0160fc0f has its CatchHandler @ 0160fc60 */
    FUN_016161f8(uVar1,local_90);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_006bb370(0,"Fatal error","unsupported BehaviorType: {}",0x1c,(long)param_3);
  }
  *param_1 = uVar1;
  return;
}


// ==== 00dfec28  FUN_00dfec28  size=3940

void FUN_00dfec28(long param_1,long *param_2,long *param_3,long *param_4,long *param_5,long *param_6
                 ,long **param_7)

{
  undefined *puVar1;
  undefined4 *puVar2;
  long **pplVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined *puVar8;
  long *plVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  int *piVar17;
  undefined8 *puVar18;
  ulong uVar19;
  void *pvVar20;
  undefined8 uVar21;
  byte *pbVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long **pplVar28;
  long **pplVar29;
  undefined8 *puVar30;
  int *piVar31;
  long lVar32;
  long **pplVar33;
  long **pplVar34;
  long lVar35;
  void *pvVar36;
  void *pvVar37;
  byte *pbVar38;
  byte *pbVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  long **local_2b8;
  byte local_290 [16];
  void *local_280;
  byte local_278 [16];
  void *local_268;
  long local_260;
  long *plStack_258;
  long **local_250;
  long **pplStack_248;
  long **local_240;
  long local_238;
  long *local_230;
  long local_228;
  long *local_220;
  long *local_218;
  long local_210;
  long *plStack_208;
  long **pplStack_200;
  long **pplStack_1f8;
  long **local_1f0;
  long *local_1e0;
  long *local_1d8;
  long *local_1d0;
  long *local_1c8;
  ulong local_1c0;
  long local_1b8;
  long local_1b0;
  long *plStack_1a8;
  long **pplStack_1a0;
  long **pplStack_198;
  long **local_190;
  long local_180;
  long *plStack_178;
  long **pplStack_170;
  long **pplStack_168;
  long **local_160;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  long local_120;
  long *plStack_118;
  long **pplStack_110;
  long **pplStack_108;
  long **local_100;
  int *local_f0;
  int *piStack_e8;
  char *local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  code *local_b8;
  long *local_a8;
  
  pplVar29 = (long **)tpidr_el0;
  local_a8 = pplVar29[5];
  pplVar28 = pplVar29;
  pplVar34 = param_7;
  local_220 = param_4;
  local_218 = param_3;
  if ((DAT_019cbd10 & 1) == 0) goto LAB_00dffa50;
  while( true ) {
    plVar14 = DAT_019cbd08;
    if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
      plVar13 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
      local_238 = *plVar13;
      local_230 = plVar14;
      local_228 = FUN_018f5418();
    }
    else {
      nimble::perf::Timer::_timer_stack::__tls_init();
      plVar13 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
      local_238 = *plVar13;
      local_230 = plVar14;
      local_228 = FUN_018f5418();
      nimble::perf::Timer::_timer_stack::__tls_init();
    }
    plVar14 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    *plVar14 = (long)&local_238;
    plVar14 = *(long **)(*(long *)(param_1 + 0x200) + 8);
    plVar13 = *(long **)(*(long *)(param_1 + 0x200) + 0x10);
    if (plVar13 != (long *)0x0) {
      FUN_0192a820(1,plVar13 + 1);
    }
    local_f0 = (int *)0x0;
                    /* try { // try from 00dfed1c to 00dfed33 has its CatchHandler @ 00dffc7c */
    uVar15 = (**(code **)(*plVar14 + 0x18))(plVar14,"jointRelativeDepthMode",0x16,&local_f0);
    uVar11 = (uint)local_f0;
    if ((uVar15 & 1) == 0) {
      uVar11 = 0;
    }
    if ((plVar13 != (long *)0x0) &&
       (lVar16 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1), lVar16 == 0)) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      FUN_01910a4c(plVar13);
    }
    if (2 < uVar11) {
      uVar21 = FUN_01920e78(0x10);
                    /* try { // try from 00dffb18 to 00dffb23 has its CatchHandler @ 00dffc58 */
      FUN_01913410(&local_120,uVar11);
                    /* try { // try from 00dffb24 to 00dffb37 has its CatchHandler @ 00dffc20 */
      puVar18 = (undefined8 *)
                FUN_019120fc(&local_120,0,
                             "Network Annotation has wrong value for jointRelativeDepthMode, which is "
                            );
      local_e0 = (char *)puVar18[2];
      piStack_e8 = (int *)puVar18[1];
      local_f0 = (int *)*puVar18;
      puVar18[1] = 0;
      puVar18[2] = 0;
      *puVar18 = 0;
                    /* try { // try from 00dffb54 to 00dffb7b has its CatchHandler @ 00dffc08 */
      FUN_01911438(uVar21,&local_f0);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar21,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    *(uint *)(pplVar34 + 9) = uVar11;
    lVar16 = param_2[1] - *param_2;
    lVar23 = lVar16 >> 3;
    pplVar29 = (long **)(lVar23 * -0x3333333333333333);
    if (((local_218 == (long *)0x0) || (local_218[1] == *local_218)) &&
       ((local_220 == (long *)0x0 || (local_220[1] == *local_220)))) goto LAB_00dff4a8;
    lVar24 = (long)pplVar34[1] - (long)*pplVar34 >> 3;
    bVar10 = pplVar29 < (long **)(lVar24 * -0x5555555555555555);
    lVar24 = (long)pplVar29 + lVar24 * 0x5555555555555555;
    if (bVar10 || lVar24 == 0) {
      if (bVar10) {
        plVar13 = *pplVar34 + lVar23 * 0x666666666666667;
        plVar14 = pplVar34[1];
        while (plVar9 = plVar14, plVar9 != plVar13) {
          plVar14 = plVar9 + -3;
          pbVar38 = (byte *)*plVar14;
          if (pbVar38 != (byte *)0x0) {
            pbVar22 = (byte *)plVar9[-2];
            pbVar39 = pbVar38;
            if (pbVar22 != pbVar38) {
              do {
                pbVar39 = pbVar22 + -0x28;
                if ((*pbVar39 & 1) != 0) {
                  free(*(void **)(pbVar22 + -0x18));
                }
                pbVar22 = pbVar39;
              } while (pbVar38 != pbVar39);
              pbVar39 = (byte *)*plVar14;
            }
            plVar9[-2] = (long)pbVar38;
            free(pbVar39);
          }
        }
        param_7[1] = plVar13;
        pplVar34 = param_7;
      }
    }
    else {
                    /* try { // try from 00dfede0 to 00dfee9b has its CatchHandler @ 00dffc6c */
      FUN_00e00554(pplVar34,lVar24);
    }
    lVar24 = (long)*(undefined8 **)(param_1 + 0x1e8) - *(long *)(param_1 + 0x1e0) >> 3;
    bVar10 = pplVar29 < (long **)(lVar24 * -0x5555555555555555);
    lVar24 = (long)pplVar29 + lVar24 * 0x5555555555555555;
    if (bVar10 || lVar24 == 0) {
      if (bVar10) {
        puVar30 = (undefined8 *)(*(long *)(param_1 + 0x1e0) + lVar23 * 0x3333333333333338);
        puVar18 = *(undefined8 **)(param_1 + 0x1e8);
        while (puVar6 = puVar18, puVar6 != puVar30) {
          puVar18 = puVar6 + -3;
          pvVar20 = (void *)*puVar18;
          if (pvVar20 != (void *)0x0) {
            pvVar37 = pvVar20;
            pvVar36 = (void *)puVar6[-2];
            if ((void *)puVar6[-2] != pvVar20) {
              do {
                if (*(long *)((long)pvVar36 + -0x18) != 0) {
                  free(*(void **)(*(long *)((long)pvVar36 + -0x18) + -8));
                }
                pvVar37 = (void *)((long)pvVar36 + -0x30);
                if ((*(byte *)((long)pvVar36 + -0x30) & 1) != 0) {
                  free(*(void **)((long)pvVar36 + -0x20));
                }
                pvVar36 = pvVar37;
              } while (pvVar20 != pvVar37);
              pvVar37 = (void *)*puVar18;
            }
            puVar6[-2] = pvVar20;
            free(pvVar37);
          }
        }
        *(undefined8 **)(param_1 + 0x1e8) = puVar30;
        pplVar34 = param_7;
      }
    }
    else {
      FUN_00e00778(param_1 + 0x1e0,lVar24);
    }
    local_240 = &local_220;
    pplStack_248 = &local_218;
    local_260 = param_1;
    plStack_258 = param_2;
    local_250 = pplVar34;
                    /* try { // try from 00dfef48 to 00dfef5b has its CatchHandler @ 00dffcb0 */
    plVar14 = (long *)FUN_00eb2720();
    if (lVar16 == 0) goto LAB_00dff4a8;
    lVar24 = FUN_00fd5068();
    piVar17 = (int *)FUN_0192a04c(PTR_DAT_01999cc8);
    if ((lVar24 == 0) || (0 < *piVar17)) break;
    if (pplVar29 < (long **)0x2) {
                    /* try { // try from 00dff3b4 to 00dff3bf has its CatchHandler @ 00dffcb0 */
      FUN_00e009a8(&local_260,0);
      goto LAB_00dff4a8;
    }
    uVar15 = (long)pplVar29 - 1;
    local_1d8 = (long *)0x0;
    local_1d0 = (long *)0x0;
    local_1c8 = (long *)0x0;
    if (uVar15 >> 0x3d != 0) {
                    /* try { // try from 00dffb7c to 00dffb87 has its CatchHandler @ 00dffc48 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00dfef9c to 00dfef9f has its CatchHandler @ 00dffc48 */
    local_1d8 = (long *)FUN_0068b3fc(uVar15 * 8);
    puVar8 = PTR_FUN_019996d0;
    local_1c8 = local_1d8 + uVar15;
    pplVar34 = (long **)0x1;
    puVar1 = PTR_DAT_01997920 + 0x10;
    local_1d0 = local_1d8;
    while( true ) {
      plVar13 = (long *)((long)plVar14 + *(long *)(*plVar14 + -0x48));
      uVar11 = (**(code **)(*plVar13 + 0x28))(plVar13);
      local_1c0 = (ulong)~uVar11 & 1 | (ulong)plVar13;
      plStack_208 = plStack_258;
      local_210 = local_260;
      pplStack_1f8 = pplStack_248;
      pplStack_200 = local_250;
      local_1f0 = local_240;
                    /* try { // try from 00dff024 to 00dff02f has its CatchHandler @ 00dffd44 */
      FUN_007c95a8(&local_1b8,&local_1c0);
      plStack_1a8 = plStack_208;
      local_1b0 = local_210;
      pplStack_198 = pplStack_1f8;
      pplStack_1a0 = pplStack_200;
      local_190 = local_1f0;
                    /* try { // try from 00dff040 to 00dff047 has its CatchHandler @ 00dffd4c */
      param_2 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00dff04c to 00dff057 has its CatchHandler @ 00dffd54 */
      FUN_00fd852c(param_2,1,2);
      *param_2 = (long)puVar1;
      if (local_1b8 == 0) break;
                    /* try { // try from 00dff068 to 00dff06f has its CatchHandler @ 00dffd64 */
      FUN_00fd84d0(param_2);
      local_138 = param_2;
      if (local_1b8 == 0) goto LAB_00dffa4c;
                    /* try { // try from 00dff07c to 00dff07f has its CatchHandler @ 00dffd6c */
      plVar13 = (long *)FUN_00fd8478();
      local_150 = 0;
      if (plVar13 == (long *)0x0) {
        local_150 = 0;
      }
      else {
        uVar11 = (**(code **)(*plVar13 + 0x28))(plVar13);
        local_150 = (ulong)plVar13 | (ulong)~uVar11 & 1;
      }
      FUN_00fd7768(auStack_148,&local_150);
      if (local_138 == (long *)0x0) {
LAB_00dffa44:
                    /* try { // try from 00dffa44 to 00dffa47 has its CatchHandler @ 00dffce4 */
        FUN_006b48cc();
        break;
      }
      FUN_00fd781c(local_138 + 0xb,auStack_148);
      FUN_00fd77b8(auStack_148);
      plVar13 = (long *)(local_150 & 0xfffffffffffffffc);
      if ((plVar13 != (long *)0x0) && (uVar15 = local_150 & 3, local_150 = 0, uVar15 == 0)) {
        (**(code **)(*plVar13 + 0x30))();
      }
      local_1e0 = local_138;
      lVar24 = local_1b8;
      local_138 = (long *)0x0;
      plStack_178 = plStack_1a8;
      local_180 = local_1b0;
      pplStack_168 = pplStack_198;
      pplStack_170 = pplStack_1a0;
      local_160 = local_190;
      if ((local_1b8 == 0) || ((*(byte *)(local_1b8 + 0x50) & 0x6c) != 0)) {
                    /* try { // try from 00dffa38 to 00dffa43 has its CatchHandler @ 00dffe3c */
        FUN_006b6680();
LAB_00dffa3c:
        pplVar29 = &local_138;
        FUN_006b48cc();
        goto LAB_00dffa44;
      }
      if (local_1b8 == 0) goto LAB_00dffa3c;
                    /* try { // try from 00dff13c to 00dff13f has its CatchHandler @ 00dffd7c */
      puVar18 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar18;
      local_128 = (long *)puVar18[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      uVar15 = FUN_00fd844c(param_2);
      bVar10 = (uVar15 & 1) == 0;
      if (bVar10) {
        plVar13 = (long *)0x0;
        plStack_118 = plStack_178;
        local_120 = local_180;
        pplStack_108 = pplStack_168;
        pplStack_110 = pplStack_170;
        local_100 = local_160;
        local_2b8 = pplVar34;
      }
      else {
        plVar13 = param_2;
        param_2 = (long *)0x0;
      }
      local_c0 = (code *)puVar8;
      local_b8 = (code *)0x0;
                    /* try { // try from 00dff19c to 00dff1a3 has its CatchHandler @ 00dffd88 */
      piVar17 = (int *)FUN_0068b3fc(0x40);
      *(undefined1 *)(piVar17 + 0xc) = 0;
      piVar17[0xe] = 0;
      piVar17[0xf] = 0;
      if (param_2 == (long *)0x0) {
LAB_00dff240:
        local_c0 = FUN_00e022c4;
        local_b8 = FUN_00e025f0;
        local_f0 = piVar17;
      }
      else {
        uVar19 = FUN_00fd844c(param_2);
        if ((uVar19 & 1) == 0) {
          lVar32 = *(long *)(piVar17 + 0xe);
          *(long ***)(piVar17 + 10) = local_100;
          *(long ***)(piVar17 + 8) = pplStack_108;
          *(long ***)(piVar17 + 6) = pplStack_110;
          *(long **)(piVar17 + 4) = plStack_118;
          *(long *)(piVar17 + 2) = local_120;
          *(long ***)piVar17 = local_2b8;
          if (lVar32 != 0) {
            if ((char)piVar17[0xc] == '\0') {
              FUN_00fd90b4();
              lVar32 = *(long *)(piVar17 + 0xe);
            }
                    /* try { // try from 00dff234 to 00dff237 has its CatchHandler @ 00dffc68 */
            FUN_006bf548(lVar32);
          }
          *(bool *)(piVar17 + 0xc) = bVar10;
          *(long **)(piVar17 + 0xe) = param_2;
          goto LAB_00dff240;
        }
        local_c0 = FUN_00e022c4;
        local_b8 = FUN_00e025f0;
        local_f0 = piVar17;
        uVar19 = FUN_00fd844c(param_2);
        if ((uVar19 & 1) == 0) {
          if ((uVar15 & 1) != 0) {
            FUN_00fd90b4(param_2);
          }
                    /* try { // try from 00dff388 to 00dff38f has its CatchHandler @ 00dffc54 */
          FUN_006bf548(param_2);
        }
        else {
          if ((uVar15 & 1) != 0) {
            FUN_00fd90b4(param_2);
          }
                    /* try { // try from 00dff1f4 to 00dff1fb has its CatchHandler @ 00dffc50 */
          FUN_006bf548(param_2);
        }
      }
                    /* try { // try from 00dff25c to 00dff26f has its CatchHandler @ 00dffd20 */
      FUN_00fd8658(lVar24,&local_f0,&local_130,1);
      if (local_b8 != (code *)0x0) {
        (*local_b8)(1,&local_f0,0);
      }
      plVar9 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar24 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar24 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      if (plVar13 != (long *)0x0) {
        uVar19 = FUN_00fd844c(plVar13);
        if ((uVar19 & 1) == 0) {
          if ((uVar15 & 1) == 0) {
            FUN_00fd90b4(plVar13);
          }
                    /* try { // try from 00dff2d4 to 00dff2db has its CatchHandler @ 00dffc74 */
          FUN_006bf548(plVar13);
        }
        else {
          if ((uVar15 & 1) == 0) {
            FUN_00fd90b4(plVar13);
          }
                    /* try { // try from 00dff2bc to 00dff2c3 has its CatchHandler @ 00dffc70 */
          FUN_006bf548(plVar13);
        }
      }
                    /* try { // try from 00dff300 to 00dff303 has its CatchHandler @ 00dffccc */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if (local_1b8 != 0) {
        FUN_00fd90b4();
        local_1b8 = 0;
      }
      plVar13 = (long *)(local_1c0 & 0xfffffffffffffffc);
      if ((plVar13 == (long *)0x0) || (uVar15 = local_1c0 & 3, local_1c0 = 0, uVar15 != 0)) {
        if (local_1d0 < local_1c8) goto LAB_00dfefd0;
LAB_00dff344:
                    /* try { // try from 00dff344 to 00dff34f has its CatchHandler @ 00dffcb4 */
        FUN_007c9484(&local_1d8,&local_1e0);
        if (local_1e0 != (long *)0x0) {
          FUN_00fd90b4();
        }
      }
      else {
        (**(code **)(*plVar13 + 0x30))();
        if (local_1c8 <= local_1d0) goto LAB_00dff344;
LAB_00dfefd0:
        *local_1d0 = (long)local_1e0;
        local_1d0 = local_1d0 + 1;
      }
      pplVar34 = (long **)((long)pplVar34 + 1);
      if (pplVar29 == pplVar34) {
                    /* try { // try from 00dff3c4 to 00dff3cf has its CatchHandler @ 00dffc48 */
        FUN_00e009a8(&local_260,0);
                    /* try { // try from 00dff3d4 to 00dff3db has its CatchHandler @ 00dffbfc */
        FUN_007c9cdc(&local_120,local_1d8,local_1d0);
                    /* try { // try from 00dff3dc to 00dff3e7 has its CatchHandler @ 00dffbc8 */
        FUN_007c9304(&local_f0,&local_120);
        piVar17 = local_f0;
        piVar31 = piStack_e8;
        if (local_f0 != (int *)0x0) {
          while (piVar7 = piVar31, piVar7 != piVar17) {
            piVar31 = piVar7 + -4;
            if (*piVar31 == 1) {
              FUN_018f5594(piVar7 + -2);
            }
          }
          piStack_e8 = piVar17;
          free(local_f0);
        }
                    /* try { // try from 00dff448 to 00dff44b has its CatchHandler @ 00dffbc4 */
        FUN_007cabc8(local_120);
        if (local_120 != 0) {
          FUN_00fd90b4();
        }
        plVar14 = local_1d8;
        plVar13 = local_1d0;
        if (local_1d8 != (long *)0x0) {
          while (plVar9 = plVar13, plVar9 != plVar14) {
            plVar13 = plVar9 + -1;
            if (*plVar13 != 0) {
              FUN_00fd90b4();
              plVar9[-1] = 0;
            }
          }
          local_1d0 = plVar14;
          free(local_1d8);
        }
        goto LAB_00dff4a8;
      }
    }
                    /* try { // try from 00dffa48 to 00dffa4b has its CatchHandler @ 00dffcdc */
    FUN_006b48cc();
LAB_00dffa4c:
                    /* try { // try from 00dffa4c to 00dffa4f has its CatchHandler @ 00dffcd8 */
    FUN_006b48cc();
LAB_00dffa50:
    iVar12 = FUN_0192134c(&DAT_019cbd10);
    pplVar28 = pplVar29;
    if (iVar12 != 0) {
                    /* try { // try from 00dffa60 to 00dffa67 has its CatchHandler @ 00dffbac */
      plVar14 = (long *)FUN_0068b3fc(0x78);
      local_f0 = (int *)0x3887a6;
      piStack_e8 = (int *)CONCAT44(piStack_e8._4_4_,0x4a);
      local_e0 = "processBodyOutputs";
      local_d8 = 
      "void nimble::MonoHandDetection::CNNHandBodyDetector::processBodyOutputs(const std::vector<nimble::core::ASpan2b> &, const std::vector<float> *, const std::vector<float> *, const std::vector<float> *, const std::vector<float> *, nimble::MonoHandDetection::PerCameraBodyDetection &)"
      ;
                    /* try { // try from 00dffa98 to 00dffaa7 has its CatchHandler @ 00dffb9c */
      FUN_01800c94(plVar14,"detection-processBodyOutputs",&local_f0);
      puVar1 = PTR_DAT_019a1ca0;
      plVar14[8] = 0;
      plVar14[7] = 0;
      plVar14[10] = 0;
      plVar14[9] = 0;
      plVar14[0xc] = 0;
      plVar14[0xb] = 0;
      *plVar14 = (long)(puVar1 + 0x10);
      plVar14[0xd] = 0;
                    /* try { // try from 00dffacc to 00dffad3 has its CatchHandler @ 00dffb8c */
      pvVar20 = (void *)FUN_0068b3fc(800);
      plVar14[0xb] = (long)pvVar20;
      plVar14[0xd] = (long)pvVar20 + 800;
      memset(pvVar20,0,800);
      DAT_019cbd08 = plVar14;
      plVar14[0xc] = (long)pvVar20 + 800;
      *(undefined4 *)(plVar14 + 0xe) = 0;
      FUN_01921464(&DAT_019cbd10);
      pplVar34 = param_7;
    }
  }
  pplVar34 = (long **)0x0;
  do {
                    /* try { // try from 00dff398 to 00dff3a3 has its CatchHandler @ 00dffe38 */
    FUN_00e009a8(&local_260,pplVar34);
    pplVar34 = (long **)((long)pplVar34 + 1);
  } while (pplVar29 != pplVar34);
LAB_00dff4a8:
  if ((param_5 != (long *)0x0) && (param_5[1] != *param_5)) {
    lVar32 = *(long *)(param_1 + 0x2e8);
    lVar35 = *(long *)(param_1 + 0x2e0);
    pplVar34 = param_7 + 3;
    lVar24 = (long)param_7[4] - (long)*pplVar34 >> 3;
    bVar10 = pplVar29 < (long **)(lVar24 * -0x5555555555555555);
    lVar24 = (long)pplVar29 + lVar24 * 0x5555555555555555;
    if (bVar10 || lVar24 == 0) {
      if (bVar10) {
        plVar13 = *pplVar34 + lVar23 * 0x666666666666667;
        plVar14 = param_7[4];
        while (plVar9 = plVar14, plVar9 != plVar13) {
          plVar14 = plVar9 + -3;
          pbVar38 = (byte *)*plVar14;
          if (pbVar38 != (byte *)0x0) {
            pbVar22 = (byte *)plVar9[-2];
            pbVar39 = pbVar38;
            if (pbVar22 != pbVar38) {
              do {
                pbVar39 = pbVar22 + -0x28;
                if ((*pbVar39 & 1) != 0) {
                  free(*(void **)(pbVar22 + -0x18));
                }
                pbVar22 = pbVar39;
              } while (pbVar38 != pbVar39);
              pbVar39 = (byte *)*plVar14;
            }
            plVar9[-2] = (long)pbVar38;
            free(pbVar39);
          }
        }
        param_7[4] = plVar13;
      }
    }
    else {
                    /* try { // try from 00dff4f4 to 00dff4fb has its CatchHandler @ 00dffc04 */
      FUN_00e00554(pplVar34,lVar24);
    }
    lVar32 = lVar32 - lVar35;
    uVar19 = (lVar32 >> 3) * -0x5555555555555555;
    uVar15 = 0;
    if (uVar19 != 0) {
      uVar15 = (ulong)(param_5[1] - *param_5 >> 2) / uVar19;
    }
    uVar25 = uVar15;
    if ((*(uint *)(param_1 + 0x2ac) < 2) && (uVar25 = 0, pplVar29 != (long **)0x0)) {
      uVar25 = uVar15 / (ulong)pplVar29;
    }
    if ((lVar32 != 0) && (lVar16 != 0)) {
      uVar15 = 0;
      pplVar3 = pplVar29;
      if (pplVar29 < (long **)0x2) {
        pplVar3 = (long **)0x1;
      }
      uVar4 = uVar19;
      if (uVar19 < 2) {
        uVar4 = 1;
      }
      do {
        lVar32 = 0;
        lVar24 = 0;
        pplVar33 = pplVar3;
        do {
          lVar5 = *param_5;
          lVar35 = 0;
          if (*(uint *)(param_1 + 0x2ac) < 2) {
            lVar35 = lVar32;
          }
          uVar26 = (uVar15 + lVar35) * (long)(int)uVar25;
          uVar27 = param_5[1] - lVar5 >> 2;
          if (uVar27 <= uVar26) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(param_5);
          }
          if (uVar27 <= uVar26 + 1) {
                    /* try { // try from 00dffa1c to 00dffa33 has its CatchHandler @ 00dfffc8 */
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(param_5);
          }
          if (uVar27 <= uVar26 + 2) {
                    /* WARNING: Subroutine does not return */
            FUN_01914bb8(param_5);
          }
          uVar40 = *(undefined4 *)(lVar5 + uVar26 * 4);
          uVar41 = *(undefined4 *)(lVar5 + (uVar26 + 1) * 4);
          uVar42 = *(undefined4 *)(lVar5 + (uVar26 + 2) * 4);
                    /* try { // try from 00dff688 to 00dff68f has its CatchHandler @ 00dfffa8 */
          FUN_01911874(local_278,*(long *)(param_1 + 0x2c8) + uVar15 * 0x18);
                    /* try { // try from 00dff690 to 00dff69b has its CatchHandler @ 00dfff90 */
          FUN_01911874(&local_f0,local_278);
          local_d8 = (char *)CONCAT44(uVar41,uVar40);
          uStack_d0 = uVar42;
          if ((local_278[0] & 1) != 0) {
            free(local_268);
          }
          lVar35 = (long)*pplVar34 + lVar24;
          lVar5 = *(long *)(lVar35 + 8);
          if (lVar5 == *(long *)(lVar35 + 0x10)) {
                    /* try { // try from 00dff6f4 to 00dff6ff has its CatchHandler @ 00dfff50 */
            FUN_00e026a0(lVar35,&local_f0);
          }
          else {
                    /* try { // try from 00dff6cc to 00dff6d7 has its CatchHandler @ 00dfff60 */
            FUN_01911874(lVar5,&local_f0);
            *(undefined4 *)(lVar5 + 0x20) = uStack_d0;
            *(char **)(lVar5 + 0x18) = local_d8;
            *(long *)(lVar35 + 8) = lVar5 + 0x28;
          }
          if (((ulong)local_f0 & 1) != 0) {
            free(local_e0);
          }
          pplVar33 = (long **)((long)pplVar33 + -1);
          lVar24 = lVar24 + 0x18;
          lVar32 = lVar32 + uVar19;
        } while (pplVar33 != (long **)0x0);
        uVar15 = uVar15 + 1;
      } while (uVar15 != uVar4);
    }
  }
  if ((param_6 != (long *)0x0) && (param_6[1] != *param_6)) {
    lVar32 = *(long *)(param_1 + 0x300);
    lVar35 = *(long *)(param_1 + 0x2f8);
    pplVar34 = param_7 + 6;
    lVar24 = (long)param_7[7] - (long)*pplVar34 >> 3;
    bVar10 = pplVar29 < (long **)(lVar24 * -0x5555555555555555);
    lVar24 = (long)pplVar29 + lVar24 * 0x5555555555555555;
    if (bVar10 || lVar24 == 0) {
      if (bVar10) {
        plVar13 = *pplVar34 + lVar23 * 0x666666666666667;
        plVar14 = param_7[7];
        while (plVar9 = plVar14, plVar9 != plVar13) {
          plVar14 = plVar9 + -3;
          pbVar38 = (byte *)*plVar14;
          if (pbVar38 != (byte *)0x0) {
            pbVar22 = (byte *)plVar9[-2];
            pbVar39 = pbVar38;
            if (pbVar22 != pbVar38) {
              do {
                pbVar39 = pbVar22 + -0x40;
                if ((*pbVar39 & 1) != 0) {
                  free(*(void **)(pbVar22 + -0x30));
                }
                pbVar22 = pbVar39;
              } while (pbVar38 != pbVar39);
              pbVar39 = (byte *)*plVar14;
            }
            plVar9[-2] = (long)pbVar38;
            free(pbVar39);
          }
        }
        param_7[7] = plVar13;
      }
    }
    else {
                    /* try { // try from 00dff760 to 00dff767 has its CatchHandler @ 00dffc00 */
      FUN_00e02850(pplVar34,lVar24);
    }
    lVar32 = lVar32 - lVar35;
    if ((lVar32 != 0) && (lVar16 != 0)) {
      uVar19 = (lVar32 >> 3) * -0x5555555555555555;
      uVar15 = 0;
      if (uVar19 != 0) {
        uVar15 = (ulong)(param_6[1] - *param_6 >> 2) / uVar19;
      }
      pplVar3 = pplVar29;
      if (pplVar29 < (long **)0x2) {
        pplVar3 = (long **)0x1;
      }
      iVar12 = 0;
      if (pplVar29 != (long **)0x0) {
        iVar12 = (int)(uVar15 / (ulong)pplVar29);
      }
      uVar15 = 0;
      uVar25 = uVar19;
      if (uVar19 < 2) {
        uVar25 = 1;
      }
      do {
        lVar23 = 0;
        lVar16 = 0;
        pplVar29 = pplVar3;
        do {
          lVar24 = 0;
          if (*(uint *)(param_1 + 0x2ac) < 2) {
            lVar24 = lVar23;
          }
          puVar2 = (undefined4 *)(*param_6 + (uVar15 + lVar24) * (long)iVar12 * 4);
          uVar47 = *puVar2;
          uVar46 = puVar2[1];
          uVar40 = puVar2[2];
          uVar48 = puVar2[3];
          uVar43 = puVar2[4];
          uVar42 = puVar2[5];
          uVar41 = puVar2[6];
          uVar45 = puVar2[7];
          uVar44 = puVar2[8];
                    /* try { // try from 00dff8c4 to 00dff8cb has its CatchHandler @ 00dfffc4 */
          FUN_01911874(local_290,*(long *)(param_1 + 0x2f8) + uVar15 * 0x18);
                    /* try { // try from 00dff8cc to 00dff8d7 has its CatchHandler @ 00dfffac */
          FUN_01911874(&local_f0,local_290);
          local_d8 = (char *)CONCAT44(uVar48,uVar47);
          local_c0 = (code *)CONCAT44(uVar42,uVar40);
          local_b8 = (code *)CONCAT44(local_b8._4_4_,uVar44);
          uStack_d0 = uVar41;
          uStack_cc = uVar46;
          local_c8 = uVar43;
          local_c4 = uVar45;
          if ((local_290[0] & 1) != 0) {
            free(local_280);
          }
          lVar24 = (long)*pplVar34 + lVar16;
          lVar32 = *(long *)(lVar24 + 8);
          if (lVar32 == *(long *)(lVar24 + 0x10)) {
                    /* try { // try from 00dff950 to 00dff95b has its CatchHandler @ 00dfff58 */
            FUN_00e02a74(lVar24,&local_f0);
          }
          else {
                    /* try { // try from 00dff924 to 00dff92f has its CatchHandler @ 00dfff70 */
            FUN_01911874(lVar32,&local_f0);
            *(undefined4 *)(lVar32 + 0x38) = local_b8._0_4_;
            *(code **)(lVar32 + 0x30) = local_c0;
            *(ulong *)(lVar32 + 0x28) = CONCAT44(local_c4,local_c8);
            *(ulong *)(lVar32 + 0x20) = CONCAT44(uStack_cc,uStack_d0);
            *(char **)(lVar32 + 0x18) = local_d8;
            *(long *)(lVar24 + 8) = lVar32 + 0x40;
          }
          if (((ulong)local_f0 & 1) != 0) {
            free(local_e0);
          }
          pplVar29 = (long **)((long)pplVar29 + -1);
          lVar16 = lVar16 + 0x18;
          lVar23 = lVar23 + uVar19;
        } while (pplVar29 != (long **)0x0);
        uVar15 = uVar15 + 1;
      } while (uVar15 != uVar25);
    }
  }
  lVar16 = FUN_018f5418();
  lVar16 = lVar16 - local_228;
                    /* try { // try from 00dff97c to 00dff987 has its CatchHandler @ 00dffc78 */
  FUN_00df3068(local_230,lVar16);
  if (local_238 == 0) {
    lVar16 = 0;
  }
  else {
    FUN_0192a880(lVar16,*(long *)(local_238 + 8) + 0x48);
    lVar16 = local_238;
  }
  if (PTR___tls_init_019a1c90 != (undefined *)0x0) {
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar14 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar14 = lVar16;
  if (pplVar28[5] != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00e03664  FUN_00e03664  size=2532

void FUN_00e03664(long param_1,long *param_2,long *param_3,long param_4)

{
  float *pfVar1;
  ulong uVar2;
  uint uVar3;
  char *pcVar4;
  undefined *puVar5;
  char *pcVar6;
  bool bVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  void *pvVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  void *pvVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  float *pfVar24;
  long lVar25;
  char *pcVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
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
  float local_128;
  float fStack_124;
  ulong local_120;
  ulong uStack_118;
  undefined8 local_110;
  ulong uStack_108;
  float *local_100;
  undefined8 local_f8;
  ulong local_f0;
  void *local_e8;
  void *local_e0;
  void *local_d8;
  char *local_d0;
  char *pcStack_c8;
  char *local_c0;
  char *pcStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  long local_98;
  long *local_90;
  long local_88;
  
  if (((DAT_019cbd70 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019cbd70), iVar8 != 0)) {
                    /* try { // try from 00e03fa4 to 00e03fab has its CatchHandler @ 00e04068 */
    plVar10 = (long *)FUN_0068b3fc(0x78);
    local_d0 = "arvr/projects/nimble/common/MonoHandDetection/CNNHandHeatmapDetector.cpp";
    pcStack_c8 = (char *)CONCAT44(pcStack_c8._4_4_,0x60);
    local_c0 = "processHandHeatMapOutputs";
    pcStack_b8 = 
    "void nimble::MonoHandDetection::CNNHandHeatmapDetector::processHandHeatMapOutputs(const std::vector<nimble::core::ASpan2b> &, const std::vector<float> &, nimble::MonoHandDetection::HandBBoxes &)"
    ;
                    /* try { // try from 00e03fd8 to 00e03fe7 has its CatchHandler @ 00e04058 */
    FUN_01800c94(plVar10,"detection-processHandHeatMapOutputs",&local_d0);
    puVar5 = PTR_DAT_019a1ca0;
    plVar10[8] = 0;
    plVar10[7] = 0;
    plVar10[10] = 0;
    plVar10[9] = 0;
    plVar10[0xc] = 0;
    plVar10[0xb] = 0;
    *plVar10 = (long)(puVar5 + 0x10);
    plVar10[0xd] = 0;
                    /* try { // try from 00e0400c to 00e04013 has its CatchHandler @ 00e04048 */
    pvVar11 = (void *)FUN_0068b3fc(800);
    plVar10[0xb] = (long)pvVar11;
    plVar10[0xd] = (long)pvVar11 + 800;
    memset(pvVar11,0,800);
    DAT_019cbd68 = plVar10;
    plVar10[0xc] = (long)pvVar11 + 800;
    *(undefined4 *)(plVar10 + 0xe) = 0;
    FUN_01921464(&DAT_019cbd70);
  }
  plVar10 = DAT_019cbd68;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar9 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_98 = *plVar9;
    local_90 = plVar10;
    local_88 = FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar9 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_98 = *plVar9;
    local_90 = plVar10;
    local_88 = FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar10 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar10 = (long)&local_98;
  pcStack_b8 = (char *)0x0;
  local_c0 = (char *)0x0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  pcStack_c8 = (char *)0x0;
  local_d0 = (char *)0x0;
  uVar19 = *(uint *)(param_1 + 0x280);
  local_f0 = (ulong)uVar19;
  uVar3 = *(uint *)(param_1 + 0x284);
  local_f8 = (ulong)uVar3;
  lVar14 = param_2[1] - *param_2;
  lVar15 = lVar14 >> 3;
  uVar16 = lVar15 * -0x3333333333333333;
  uVar28 = local_f0 * local_f8;
  uVar2 = uVar16;
  if (uVar16 < 2) {
    uVar2 = 1;
  }
  local_e0 = (void *)0x0;
  local_d8 = (void *)0x0;
  local_e8 = (void *)0x0;
  if (uVar28 == 0) {
    pvVar11 = (void *)0x0;
  }
  else {
    if (uVar28 >> 0x3e != 0) goto LAB_00e03f90;
                    /* try { // try from 00e0377c to 00e03783 has its CatchHandler @ 00e0408c */
    pvVar11 = (void *)FUN_0068b3fc(uVar28 * 4);
    pvVar17 = (void *)((long)pvVar11 + uVar28 * 4);
    local_e8 = pvVar11;
    local_d8 = pvVar17;
    memset(pvVar11,0,uVar28 * 4);
    local_e0 = pvVar17;
  }
  if (lVar14 != 0) {
                    /* try { // try from 00e037bc to 00e037cb has its CatchHandler @ 00e04084 */
    FUN_00e04ebc(&local_d0,uVar16,&local_f8);
    pvVar11 = local_e8;
  }
  uVar3 = uVar3 * uVar19;
  uVar28 = (ulong)uVar3;
  if (pvVar11 != (void *)0x0) {
    local_e0 = pvVar11;
    free(pvVar11);
  }
  if (lVar14 == 0) {
    uVar19 = *(uint *)(param_1 + 0x284);
  }
  else {
    lVar27 = 0;
    uVar29 = 0;
    do {
      uVar12 = uVar29;
      if (1 < *(uint *)(param_1 + 0x2ac)) {
                    /* try { // try from 00e03824 to 00e0382f has its CatchHandler @ 00e040cc */
        uVar12 = FUN_00dfb4e8(param_1,uVar29 & 0xffffffff);
      }
      pcVar26 = local_d0;
      uVar12 = uVar12 & 0xffffffff;
      plVar10 = (long *)(local_d0 + uVar12 * 0x28 + 0x10);
      pvVar11 = (void *)*plVar10;
      plVar9 = (long *)(local_d0 + uVar12 * 0x28 + 0x18);
      pvVar17 = (void *)*plVar9;
      if (pvVar11 != pvVar17) {
        memset(pvVar11,0,(long)pvVar17 - (long)pvVar11 & 0xfffffffffffffffc);
      }
      uVar19 = *(uint *)(param_1 + 0x284);
      if (uVar19 != 0) {
        uVar21 = (ulong)*(uint *)(param_1 + 0x280);
        uVar18 = 0;
        do {
          if ((int)uVar21 != 0) {
            uVar20 = 0;
            do {
              lVar23 = *plVar10;
              lVar25 = *(long *)((long)(pcVar26 + uVar12 * 0x28) + 8);
              if (*(long *)(pcVar26 + uVar12 * 0x28) * lVar25 - (*plVar9 - lVar23 >> 2) != 0)
              goto LAB_00e03f30;
              fVar30 = *(float *)(*param_3 + (lVar27 + uVar20 + uVar18 * uVar21) * 4);
              lVar25 = uVar20 + uVar18 * lVar25;
              uVar20 = uVar20 + 1;
              if (fVar30 <= 0.0) {
                fVar30 = 0.0;
              }
              *(float *)(lVar23 + lVar25 * 4) = fVar30;
              uVar21 = (ulong)*(uint *)(param_1 + 0x280);
            } while (uVar20 < uVar21);
            uVar19 = *(uint *)(param_1 + 0x284);
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < uVar19);
      }
      uVar29 = uVar29 + 1;
      lVar27 = lVar27 + uVar28 * 2;
    } while (uVar29 != uVar2);
  }
  local_f0 = (ulong)*(uint *)(param_1 + 0x280);
  local_f8 = (ulong)uVar19;
  uVar29 = local_f0 * local_f8;
  local_e8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_d8 = (void *)0x0;
  if (uVar29 != 0) {
    if (uVar29 >> 0x3e != 0) {
LAB_00e03f90:
      local_d8 = (void *)0x0;
      local_e0 = (void *)0x0;
      local_e8 = (void *)0x0;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e03f90 to 00e03f93 has its CatchHandler @ 00e04090 */
      FUN_01914ba8();
    }
                    /* try { // try from 00e03930 to 00e03937 has its CatchHandler @ 00e0408c */
    local_e8 = (void *)FUN_0068b3fc(uVar29 * 4);
    pvVar11 = (void *)((long)local_e8 + uVar29 * 4);
    local_d8 = pvVar11;
    memset(local_e8,0,uVar29 * 4);
    local_e0 = pvVar11;
  }
  lVar27 = (long)local_b0 - (long)pcStack_b8 >> 3;
  bVar7 = uVar16 < (ulong)(lVar27 * -0x3333333333333333);
  lVar27 = uVar16 + lVar27 * 0x3333333333333333;
  if (bVar7 || lVar27 == 0) {
    pcVar26 = local_b0;
    if (bVar7) {
      pcVar26 = pcStack_b8 + lVar15 * 8;
      pcVar6 = local_b0;
      while (pcVar4 = pcVar6, pcVar4 != pcVar26) {
        pvVar11 = *(void **)(pcVar4 + -0x18);
        pcVar6 = pcVar4 + -0x28;
        if (pvVar11 != (void *)0x0) {
          *(void **)(pcVar4 + -0x10) = pvVar11;
          free(pvVar11);
        }
      }
    }
  }
  else {
                    /* try { // try from 00e03980 to 00e03987 has its CatchHandler @ 00e04084 */
    FUN_00e04ebc(&pcStack_b8,lVar27,&local_f8);
    pcVar26 = local_b0;
  }
  local_b0 = pcVar26;
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (lVar14 != 0) {
    uVar29 = 0;
    uVar12 = uVar28;
    do {
      uVar18 = uVar29;
      if (1 < *(uint *)(param_1 + 0x2ac)) {
                    /* try { // try from 00e039f0 to 00e039fb has its CatchHandler @ 00e040c8 */
        uVar18 = FUN_00dfb4e8(param_1,uVar29 & 0xffffffff);
      }
      pcVar26 = pcStack_b8;
      uVar18 = uVar18 & 0xffffffff;
      plVar9 = (long *)(pcStack_b8 + uVar18 * 0x28 + 0x10);
      pvVar11 = (void *)*plVar9;
      plVar10 = (long *)(pcStack_b8 + uVar18 * 0x28 + 0x18);
      pvVar17 = (void *)*plVar10;
      if (pvVar11 != pvVar17) {
        memset(pvVar11,0,(long)pvVar17 - (long)pvVar11 & 0xfffffffffffffffc);
      }
      uVar19 = *(uint *)(param_1 + 0x284);
      if (uVar19 != 0) {
        uVar20 = (ulong)*(uint *)(param_1 + 0x280);
        uVar21 = 0;
        do {
          if ((int)uVar20 != 0) {
            uVar22 = 0;
            do {
              lVar27 = *plVar9;
              lVar23 = *(long *)((long)(pcVar26 + uVar18 * 0x28) + 8);
              if (*(long *)(pcVar26 + uVar18 * 0x28) * lVar23 - (*plVar10 - lVar27 >> 2) != 0) {
LAB_00e03f30:
                uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 00e03f3c to 00e03f47 has its CatchHandler @ 00e040f8 */
                FUN_0191138c(uVar13,"Dimensions do not match container size");
                    /* try { // try from 00e03f48 to 00e03f5f has its CatchHandler @ 00e040e8 */
                    /* WARNING: Subroutine does not return */
                FUN_01920f9c(uVar13,PTR_DAT_01997a10,PTR_FUN_01997a18);
              }
              fVar30 = *(float *)(*param_3 + (uVar12 + uVar22 + uVar21 * uVar20) * 4);
              lVar23 = uVar22 + uVar21 * lVar23;
              uVar22 = uVar22 + 1;
              if (fVar30 <= 0.0) {
                fVar30 = 0.0;
              }
              *(float *)(lVar27 + lVar23 * 4) = fVar30;
              uVar20 = (ulong)*(uint *)(param_1 + 0x280);
            } while (uVar22 < uVar20);
            uVar19 = *(uint *)(param_1 + 0x284);
          }
          uVar21 = uVar21 + 1;
        } while (uVar21 < uVar19);
      }
      uVar29 = uVar29 + 1;
      uVar12 = uVar12 + uVar28 * 2;
    } while (uVar29 != uVar2);
  }
  lVar27 = 0;
  do {
    plVar10 = (long *)(param_4 + lVar27 * 0x18);
    uVar29 = plVar10[1] - *plVar10 >> 4;
    if (uVar16 < uVar29 || uVar16 - uVar29 == 0) {
      if (uVar16 < uVar29) {
        plVar10[1] = *plVar10 + lVar15 * -0x3333333333333330;
      }
    }
    else {
                    /* try { // try from 00e03b48 to 00e03b4f has its CatchHandler @ 00e040d0 */
      FUN_007c61d0(plVar10,uVar16 - uVar29);
    }
    if (lVar14 != 0) {
      uVar29 = 0;
      do {
        uVar12 = uVar29;
        if (1 < *(uint *)(param_1 + 0x2ac)) {
                    /* try { // try from 00e03bb4 to 00e03bbf has its CatchHandler @ 00e040dc */
          uVar12 = FUN_00dfb4e8(param_1,uVar29 & 0xffffffff);
        }
        uVar18 = (ulong)*(uint *)(param_1 + 0x280);
        if (uVar18 * *(uint *)(param_1 + 0x284) - uVar28 != 0) {
          uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 00e03f6c to 00e03f77 has its CatchHandler @ 00e040d8 */
          FUN_0191138c(uVar13,"Dimensions do not match container size");
                    /* try { // try from 00e03f78 to 00e03f8f has its CatchHandler @ 00e040d4 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar13,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        pfVar1 = (float *)(*param_3 + (lVar27 + uVar29 * 2) * uVar28 * 4);
        if (*(char *)(param_1 + 0x2a8) == '\0') {
          fVar30 = *pfVar1;
          if (uVar3 != 0) {
            uVar21 = 1;
            uVar20 = uVar18;
            pfVar24 = pfVar1;
            if (uVar18 != 1) goto LAB_00e03c5c;
            do {
              pfVar24 = pfVar1 + uVar20;
              uVar20 = uVar20 + uVar18;
              while( true ) {
                if (uVar28 == uVar21) goto LAB_00e03c88;
                uVar21 = uVar21 + 1;
                fVar31 = *pfVar24;
                if (*pfVar24 <= fVar30) {
                  fVar31 = fVar30;
                }
                fVar30 = fVar31;
                if (uVar21 == uVar20) break;
LAB_00e03c5c:
                pfVar24 = pfVar24 + 1;
              }
            } while( true );
          }
LAB_00e03c88:
          fVar31 = 1.0;
          if (0.5 <= fVar30) goto LAB_00e03c94;
        }
        else {
          fVar31 = *(float *)(param_1 + 0x2a0) * 0.3;
LAB_00e03c94:
          local_110 = 1;
                    /* try { // try from 00e03ca0 to 00e03caf has its CatchHandler @ 00e040e4 */
          local_120 = uVar18;
          uStack_118 = (ulong)*(uint *)(param_1 + 0x284);
          uStack_108 = uVar18;
          local_100 = pfVar1;
          FUN_0175ab4c(&local_f8,fVar31,&local_120,1);
                    /* try { // try from 00e03cbc to 00e03cc7 has its CatchHandler @ 00e040e0 */
          FUN_00dfb4c4(&local_128,param_1,*param_2 + uVar29 * 0x28);
          fVar30 = fStack_124;
          if (fStack_124 <= local_128) {
            fVar30 = local_128;
          }
          if (((float)local_f0 != 0.0) &&
             (fVar30 = *(float *)(param_1 + 0x2a4) * fVar30 * SQRT((float)local_f0), 0.0 < fVar30))
          {
            fVar33 = local_128 * (float)local_f8 - fVar30;
            fVar34 = fStack_124 * local_f8._4_4_ - fVar30;
            fVar32 = local_128 * (float)local_f8 + fVar30;
            fVar30 = fStack_124 * local_f8._4_4_ + fVar30;
            fVar35 = fVar32 - fVar33;
            fVar36 = fVar30 - fVar34;
            fVar31 = fVar36;
            if (fVar36 <= fVar35) {
              fVar31 = fVar35;
            }
            if (fVar31 < 25.0) {
LAB_00e03b74:
              fVar32 = -3.4028235e+38;
              fVar33 = 3.4028235e+38;
              fVar34 = 3.4028235e+38;
              fVar30 = -3.4028235e+38;
            }
            else {
              fVar31 = fVar33;
              if (fVar33 <= 0.0) {
                fVar31 = 0.0;
              }
              fVar37 = fVar34;
              if (fVar34 <= 0.0) {
                fVar37 = 0.0;
              }
              plVar9 = (long *)(*param_2 + uVar29 * 0x28);
              fVar41 = (float)plVar9[1] + -1.0;
              fVar40 = (float)*plVar9 + -1.0;
              if (fVar41 <= fVar31) {
                fVar31 = fVar41;
              }
              if (fVar40 <= fVar37) {
                fVar37 = fVar40;
              }
              fVar42 = (float)NEON_fminnm(fVar31,0x7f7fffff);
              if (fVar31 <= -3.4028235e+38) {
                fVar31 = -3.4028235e+38;
              }
              fVar38 = (float)NEON_fminnm(fVar37,0x7f7fffff);
              if (fVar37 <= -3.4028235e+38) {
                fVar37 = -3.4028235e+38;
              }
              fVar39 = fVar32;
              if (fVar32 <= 0.0) {
                fVar39 = 0.0;
              }
              if (fVar41 <= fVar39) {
                fVar39 = fVar41;
              }
              fVar41 = fVar30;
              if (fVar30 <= 0.0) {
                fVar41 = 0.0;
              }
              if (fVar40 <= fVar41) {
                fVar41 = fVar40;
              }
              fVar40 = fVar39;
              if (fVar42 <= fVar39) {
                fVar40 = fVar42;
              }
              fVar42 = fVar41;
              if (fVar38 <= fVar41) {
                fVar42 = fVar38;
              }
              if (fVar39 <= fVar31) {
                fVar39 = fVar31;
              }
              if (fVar41 <= fVar37) {
                fVar41 = fVar37;
              }
              if (((fVar41 - fVar42) * (fVar39 - fVar40)) / (fVar35 * fVar36) < 0.7)
              goto LAB_00e03b74;
            }
            pfVar1 = (float *)(*plVar10 + (uVar12 & 0xffffffff) * 0x10);
            *pfVar1 = fVar33;
            pfVar1[1] = fVar34;
            pfVar1[2] = fVar32;
            pfVar1[3] = fVar30;
          }
        }
        uVar29 = uVar29 + 1;
      } while (uVar29 != uVar2);
    }
    lVar27 = lVar27 + 1;
    if (lVar27 == 2) {
      if ((char **)(param_1 + 0x70) != &local_d0) {
                    /* try { // try from 00e03df8 to 00e03e07 has its CatchHandler @ 00e04088 */
        FUN_00e04b3c((char **)(param_1 + 0x70),local_d0,pcStack_c8);
        FUN_00e04b3c(param_1 + 0x88,pcStack_b8,local_b0);
      }
      pcVar26 = pcStack_b8;
      pcVar6 = local_b0;
      if (pcStack_b8 != (char *)0x0) {
        while (pcVar4 = pcVar6, pcVar4 != pcVar26) {
          pvVar11 = *(void **)(pcVar4 + -0x18);
          pcVar6 = pcVar4 + -0x28;
          if (pvVar11 != (void *)0x0) {
            *(void **)(pcVar4 + -0x10) = pvVar11;
            free(pvVar11);
          }
        }
        local_b0 = pcVar26;
        free(pcStack_b8);
      }
      pcVar26 = local_d0;
      pcVar6 = pcStack_c8;
      if (local_d0 != (char *)0x0) {
        while (pcVar4 = pcVar6, pcVar4 != pcVar26) {
          pvVar11 = *(void **)(pcVar4 + -0x18);
          pcVar6 = pcVar4 + -0x28;
          if (pvVar11 != (void *)0x0) {
            *(void **)(pcVar4 + -0x10) = pvVar11;
            free(pvVar11);
          }
        }
        pcStack_c8 = pcVar26;
        free(local_d0);
      }
      lVar14 = FUN_018f5418();
      lVar14 = lVar14 - local_88;
                    /* try { // try from 00e03eac to 00e03eb7 has its CatchHandler @ 00e04080 */
      FUN_00df3068(local_90,lVar14);
      if (local_98 == 0) {
        lVar14 = 0;
      }
      else {
        FUN_0192a880(lVar14,*(long *)(local_98 + 8) + 0x48);
        lVar14 = local_98;
      }
      if (PTR___tls_init_019a1c90 != (undefined *)0x0) {
        nimble::perf::Timer::_timer_stack::__tls_init();
      }
      plVar10 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
      *plVar10 = lVar14;
      return;
    }
  } while( true );
}


// ==== 00e04204  FUN_00e04204  size=1284

void FUN_00e04204(long param_1,long *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  undefined *puVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  void *__s;
  byte *pbVar13;
  uint *puVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  char *local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  uint *local_158;
  char *pcStack_150;
  byte local_130;
  undefined1 auStack_12f [7];
  ulong local_128;
  undefined1 *local_120;
  undefined8 local_118 [2];
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined4 *puStack_90;
  long local_88;
  long *local_80;
  long local_78;
  
  if (((DAT_019cbd80 & 1) == 0) && (iVar7 = FUN_0192134c(&DAT_019cbd80), iVar7 != 0)) {
                    /* try { // try from 00e04664 to 00e0466b has its CatchHandler @ 00e04728 */
    plVar9 = (long *)FUN_0068b3fc(0x78);
    local_168 = "arvr/projects/nimble/common/MonoHandDetection/CNNHandHeatmapDetector.cpp";
    local_160 = 0xb5;
    local_158 = (uint *)0x3955f6;
    pcStack_150 = 
    "void nimble::MonoHandDetection::CNNHandHeatmapDetector::runNetwork(const std::vector<nimble::core::ASpan2b> &) const"
    ;
                    /* try { // try from 00e04698 to 00e046a7 has its CatchHandler @ 00e04718 */
    FUN_01800c94(plVar9,"detection-runNetwork",&local_168);
    puVar6 = PTR_DAT_019a1ca0;
    plVar9[8] = 0;
    plVar9[7] = 0;
    plVar9[10] = 0;
    plVar9[9] = 0;
    plVar9[0xc] = 0;
    plVar9[0xb] = 0;
    *plVar9 = (long)(puVar6 + 0x10);
    plVar9[0xd] = 0;
                    /* try { // try from 00e046cc to 00e046d3 has its CatchHandler @ 00e04708 */
    __s = (void *)FUN_0068b3fc(800);
    plVar9[0xb] = (long)__s;
    plVar9[0xd] = (long)__s + 800;
    memset(__s,0,800);
    DAT_019cbd78 = plVar9;
    plVar9[0xc] = (long)__s + 800;
    *(undefined4 *)(plVar9 + 0xe) = 0;
    FUN_01921464(&DAT_019cbd80);
  }
  plVar9 = DAT_019cbd78;
  puVar6 = PTR___tls_init_019a1c90;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar8 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_88 = *plVar8;
    local_80 = plVar9;
    local_78 = FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar8 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_88 = *plVar8;
    local_80 = plVar9;
    local_78 = FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar9 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar9 = (long)&local_88;
  uVar2 = *(uint *)(param_1 + 0x2ac);
  uVar20 = (ulong)uVar2;
  if (uVar2 < 2) {
    uVar21 = (param_2[1] - *param_2 >> 3) * -0x3333333333333333;
  }
  else {
    uVar21 = (param_2[1] - *param_2 >> 3) * -0x3333333333333333;
    if (uVar21 - uVar20 != 0) {
      uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 00e042e0 to 00e042eb has its CatchHandler @ 00e04748 */
      FUN_019114c0(uVar10,
                   "Number of input image streams does not match the number of stacked views in the CNNHandDetector!"
                  );
                    /* try { // try from 00e042ec to 00e04303 has its CatchHandler @ 00e04740 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar10,PTR_PTR_01998008,PTR_FUN_01998010);
    }
  }
  uVar10 = *(undefined8 *)(param_1 + 0x280);
                    /* try { // try from 00e04320 to 00e04327 has its CatchHandler @ 00e04770 */
  local_a0 = (undefined4 *)FUN_0068b3fc(0x10);
  uVar10 = NEON_rev64(uVar10,4);
  *(undefined8 *)(local_a0 + 2) = uVar10;
  local_b0 = (ulong)(uint)local_a0[2];
  local_a8 = (ulong)(uint)local_a0[3];
  local_c0 = 0;
  if (uVar20 != 0) {
    local_c0 = uVar21 / uVar20;
  }
  local_98 = local_a0 + 4;
  *local_a0 = (int)local_c0;
  local_a0[1] = uVar2;
  local_c0 = local_c0 & 0xffffffff;
  uStack_b8 = (ulong)uVar2;
                    /* try { // try from 00e04360 to 00e04373 has its CatchHandler @ 00e04768 */
  puStack_90 = local_98;
  FUN_00dfc32c(&local_108,param_1,param_2,&local_c0,1 < uVar2);
                    /* try { // try from 00e04378 to 00e0437f has its CatchHandler @ 00e04760 */
  auVar22 = FUN_016e1f5c(local_118,*(undefined8 *)(param_1 + 0x200));
  lStack_f0 = lStack_100 * local_108 * local_f8 * lStack_f0;
  if ((lStack_f0 == -1) || ((local_c8 == 0 && (lStack_f0 != 0)))) {
LAB_00e04650:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4(auVar22._0_8_,auVar22._8_8_);
  }
                    /* try { // try from 00e043a8 to 00e043bf has its CatchHandler @ 00e04778 */
  FUN_00de8a2c(local_118,0,&local_a0);
  FUN_016e2020(local_118);
  lVar12 = *(long *)(*(long *)(param_1 + 0x200) + 8);
  plVar9 = *(long **)(*(long *)(param_1 + 0x200) + 0x10);
  if (plVar9 == (long *)0x0) {
LAB_00e043ec:
    lVar11 = *(long *)(lVar12 + 0x38);
    if (*(long *)(lVar12 + 0x40) == lVar11) goto LAB_00e045b4;
  }
  else {
    FUN_0192a820(1,plVar9 + 1);
    lVar11 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1);
    if (lVar11 != 0) goto LAB_00e043ec;
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_01910a4c(plVar9);
    lVar11 = *(long *)(lVar12 + 0x38);
    if (*(long *)(lVar12 + 0x40) == lVar11) goto LAB_00e045b4;
  }
  uVar20 = 0;
  do {
    pbVar13 = (byte *)(lVar11 + uVar20 * 0x18);
    bVar3 = *pbVar13;
    if ((bVar3 & 1) == 0) {
      pbVar13 = pbVar13 + 1;
      uVar21 = (ulong)(bVar3 >> 1);
    }
    else {
      lVar11 = lVar11 + uVar20 * 0x18;
      uVar21 = *(ulong *)(lVar11 + 8);
      pbVar13 = *(byte **)(lVar11 + 0x10);
    }
                    /* try { // try from 00e04454 to 00e0445f has its CatchHandler @ 00e0477c */
    uVar21 = FUN_016e1fe4(&local_168,local_118,pbVar13,uVar21);
    puVar14 = (uint *)CONCAT44(uStack_15c,local_160);
    if (puVar14 == local_158) {
      uVar16 = 1;
    }
    else {
      uVar15 = (ulong)((long)local_158 + (-4 - (long)puVar14)) >> 2;
      if (uVar15 == 0) {
        uVar16 = 1;
      }
      else {
        uVar15 = uVar15 + 1;
        uVar18 = uVar15 & 0x7ffffffffffffffe;
        puVar17 = puVar14 + 1;
        lVar11 = 1;
        lVar19 = 1;
        uVar16 = uVar18;
        do {
          puVar1 = puVar17 + -1;
          uVar21 = (ulong)*puVar17;
          uVar16 = uVar16 - 2;
          puVar17 = puVar17 + 2;
          lVar11 = lVar11 * (ulong)*puVar1;
          lVar19 = lVar19 * uVar21;
        } while (uVar16 != 0);
        uVar16 = lVar19 * lVar11;
        puVar14 = puVar14 + uVar18;
        if (uVar15 == uVar18) goto LAB_00e044e0;
      }
      do {
        puVar17 = puVar14 + 1;
        uVar16 = uVar16 * *puVar14;
        puVar14 = puVar17;
      } while (local_158 != puVar17);
    }
LAB_00e044e0:
    plVar9 = (long *)(*(long *)(param_1 + 0x2b0) + uVar20 * 0x18);
    plVar8 = (long *)(*(long *)(param_1 + 0x2b0) + uVar20 * 0x18 + 8);
    lVar11 = *plVar8;
    lVar19 = *plVar9;
    uVar15 = lVar11 - lVar19 >> 2;
    if (uVar16 < uVar15 || uVar16 - uVar15 == 0) {
      if (uVar16 < uVar15) {
        lVar11 = lVar19 + uVar16 * 4;
        *plVar8 = lVar11;
      }
    }
    else {
                    /* try { // try from 00e04500 to 00e0456b has its CatchHandler @ 00e04784 */
      uVar21 = FUN_006f596c(plVar9,uVar16 - uVar15);
      lVar19 = *plVar9;
      lVar11 = *plVar8;
    }
    lVar11 = lVar11 - lVar19;
    uVar16 = (ulong)(local_130 >> 1);
    puVar4 = auStack_12f;
    if ((local_130 & 1) != 0) {
      uVar16 = local_128;
      puVar4 = local_120;
    }
    auVar5._8_8_ = puVar4;
    auVar5._0_8_ = uVar21;
    auVar22._8_8_ = puVar4;
    auVar22._0_8_ = uVar21;
    if ((lVar11 == -4) || ((lVar19 == 0 && (auVar22 = auVar5, lVar11 != 0)))) goto LAB_00e04650;
    uVar10 = FUN_016e1d40(local_118[0],puVar4,uVar16);
    FUN_00de8ae0(local_118,uVar10,&local_160,lVar11 >> 2,lVar19);
    if ((local_130 & 1) != 0) {
      free(local_120);
    }
    puVar14 = (uint *)CONCAT44(uStack_15c,local_160);
    if (puVar14 != (uint *)0x0) {
      local_158 = puVar14;
      free(puVar14);
    }
    lVar11 = *(long *)(lVar12 + 0x38);
    uVar20 = uVar20 + 1;
  } while (uVar20 < (ulong)((*(long *)(lVar12 + 0x40) - lVar11 >> 3) * -0x5555555555555555));
LAB_00e045b4:
                    /* try { // try from 00e045b4 to 00e045bb has its CatchHandler @ 00e0475c */
  FUN_016e1fb4(local_118);
  FUN_016e1f6c(local_118);
  if (local_a0 != (undefined4 *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  lVar12 = FUN_018f5418();
  lVar12 = lVar12 - local_78;
                    /* try { // try from 00e045e0 to 00e045eb has its CatchHandler @ 00e04758 */
  FUN_00df3068(local_80,lVar12);
  if (local_88 == 0) {
    lVar12 = 0;
  }
  else {
    FUN_0192a880(lVar12,*(long *)(local_88 + 8) + 0x48);
    lVar12 = local_88;
  }
  if (puVar6 != (undefined *)0x0) {
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar9 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar9 = lVar12;
  return;
}


// ==== 00e06be8  FUN_00e06be8  size=2048

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e06be8(long param_1,void **param_2,long param_3)

{
  undefined1 *puVar1;
  size_t __n;
  ulong *puVar2;
  byte *pbVar3;
  float *pfVar4;
  void **ppvVar5;
  byte bVar6;
  undefined8 *puVar7;
  bool bVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined *puVar12;
  long lVar13;
  bool bVar14;
  int iVar15;
  void *pvVar16;
  long *plVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined1 *puVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uVar34;
  undefined8 uVar35;
  long local_f8;
  ulong *local_f0;
  ulong *local_e8;
  ulong *local_e0;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  void *local_a8;
  void *local_a0;
  undefined1 local_8c [4];
  ulong local_88;
  char *local_80;
  long *local_78;
  char *local_70;
  char *pcStack_68;
  
  plVar18 = (long *)*param_2;
  plVar17 = (long *)param_2[1];
  FUN_00e07540(&local_a8);
  for (; plVar18 != plVar17; plVar18 = plVar18 + 5) {
    if ((*plVar18 == 0x400) && (*(long *)((long)local_a8 + 8) == 0x500)) {
      bVar14 = true;
      goto LAB_00e06c60;
    }
  }
  bVar8 = false;
  bVar14 = false;
  if (local_a8 != (void *)0x0) {
LAB_00e06c60:
    bVar8 = bVar14;
    local_a0 = local_a8;
    free(local_a8);
  }
  lVar24 = (long)param_2[1] - (long)*param_2;
  uVar27 = (lVar24 >> 3) * -0x3333333333333333;
  FUN_00e07610(&local_c0,uVar27);
  local_d8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_c8 = (void *)0x0;
  if (lVar24 != 0) {
    if (0x666666666666666 < uVar27) {
                    /* try { // try from 00e0732c to 00e07333 has its CatchHandler @ 00e07430 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_d8);
    }
                    /* try { // try from 00e06cb0 to 00e06cb7 has its CatchHandler @ 00e07430 */
    pvVar16 = (void *)FUN_0068b3fc(lVar24);
    local_c8 = (void *)((long)pvVar16 + (lVar24 >> 3) * 8);
    __n = ((lVar24 - 0x28U) / 0x28) * 0x28 + 0x28;
    local_d8 = pvVar16;
    memset(pvVar16,0,__n);
    local_d0 = (void *)((long)pvVar16 + __n);
  }
  local_f0 = (ulong *)0x0;
  local_e8 = (ulong *)0x0;
  local_e0 = (ulong *)0x0;
  if (bVar8) {
    if (((DAT_019cbe40 & 1) == 0) && (iVar15 = FUN_0192134c(&DAT_019cbe40), iVar15 != 0)) {
                    /* try { // try from 00e07344 to 00e0734b has its CatchHandler @ 00e07408 */
      plVar18 = (long *)FUN_0068b3fc(0x78);
      local_80 = 
      "arvr/projects/nimble/common/MonoHandDetection/CNNHandRegressionSeacliffFlippedDetector.cpp";
      local_78 = (long *)CONCAT44(local_78._4_4_,0x2e);
      local_70 = "operator()";
      pcStack_68 = 
      "auto nimble::MonoHandDetection::CNNHandRegressionSeacliffFlippedDetector::detectHandBody(const std::vector<nimble::core::ASpan2b> &, nimble::MonoHandDetection::HandBodyDetectionResult &)::(anonymous class)::operator()() const"
      ;
                    /* try { // try from 00e07378 to 00e07387 has its CatchHandler @ 00e073f8 */
      FUN_01800c94(plVar18,"detection.seacliffdetector.flip",&local_80);
      puVar12 = PTR_DAT_019a1ca0;
      plVar18[8] = 0;
      plVar18[7] = 0;
      plVar18[10] = 0;
      plVar18[9] = 0;
      plVar18[0xc] = 0;
      plVar18[0xb] = 0;
      *plVar18 = (long)(puVar12 + 0x10);
      plVar18[0xd] = 0;
                    /* try { // try from 00e073ac to 00e073b3 has its CatchHandler @ 00e073e8 */
      pvVar16 = (void *)FUN_0068b3fc(800);
      plVar18[0xb] = (long)pvVar16;
      plVar18[0xd] = (long)pvVar16 + 800;
      memset(pvVar16,0,800);
      DAT_019cbe38 = plVar18;
      plVar18[0xc] = (long)pvVar16 + 800;
      *(undefined4 *)(plVar18 + 0xe) = 0;
      FUN_01921464(&DAT_019cbe40);
    }
    plVar18 = DAT_019cbe38;
    if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
      plVar17 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
      local_80 = (char *)*plVar17;
      local_78 = plVar18;
      local_70 = (char *)FUN_018f5418();
    }
    else {
      nimble::perf::Timer::_timer_stack::__tls_init();
      plVar17 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
      local_80 = (char *)*plVar17;
      local_78 = plVar18;
      local_70 = (char *)FUN_018f5418();
      nimble::perf::Timer::_timer_stack::__tls_init();
    }
    plVar18 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_88 = 0;
    *plVar18 = (long)&local_80;
    pvVar16 = *param_2;
    if (param_2[1] != pvVar16) {
      do {
        plVar18 = (long *)((long)pvVar16 + local_88 * 0x28);
        lVar24 = *plVar18;
        lVar23 = plVar18[1];
        local_8c[0] = 0;
        plVar18 = local_c0 + local_88 * 3;
        lVar31 = lVar23 << 0x20;
        uVar27 = lVar31 * lVar24;
        uVar25 = (long)uVar27 >> 0x20;
        uVar22 = plVar18[1] - *plVar18;
        if (uVar25 < uVar22 || uVar25 - uVar22 == 0) {
          if (uVar25 < uVar22) {
            plVar18[1] = *plVar18 + uVar25;
          }
        }
        else {
                    /* try { // try from 00e06dfc to 00e06e03 has its CatchHandler @ 00e07448 */
          FUN_0075aa6c(plVar18,uVar25 - uVar22,local_8c);
        }
        pvVar16 = *param_2;
        iVar15 = (int)lVar24;
        if ((*(long *)((long)pvVar16 + local_88 * 0x28 + 8) == 0x500) &&
           (*(long *)((long)pvVar16 + local_88 * 0x28) == 0x400)) {
          if (local_e8 == local_e0) {
                    /* try { // try from 00e06e7c to 00e06e87 has its CatchHandler @ 00e07420 */
            FUN_0069c6e4(&local_f0,&local_88);
          }
          else {
            *local_e8 = local_88;
            local_e8 = local_e8 + 1;
          }
          if (uVar27 != 0) {
            uVar22 = uVar27;
            if ((long)uVar27 < 0) {
              uVar22 = 0xffffffffffffffff;
            }
            lVar24 = (ulong)(uint)((int)lVar23 * iVar15) << 0x20;
            lVar23 = *(long *)((long)*param_2 + local_88 * 0x28 + 0x20);
            if (0 < (long)uVar22) {
              uVar22 = 1;
            }
            if (-uVar27 != lVar24 && (long)uVar27 <= -lVar24) {
              uVar27 = -lVar24;
            }
            lVar24 = uVar22 * (uVar27 >> 0x20);
            puVar20 = (undefined1 *)local_c0[local_88 * 3];
            do {
              puVar1 = (undefined1 *)(lVar23 + -1 + lVar24);
              lVar24 = lVar24 + -1;
              *puVar20 = *puVar1;
              puVar20 = puVar20 + 1;
            } while (lVar24 != 0);
          }
        }
        else if (uVar27 != 0) {
          memmove((void *)local_c0[local_88 * 3],*(void **)((long)pvVar16 + local_88 * 0x28 + 0x20),
                  uVar25);
        }
        lVar31 = lVar31 >> 0x20;
        if (iVar15 * lVar31 - uVar25 != 0) {
          uVar19 = FUN_01920e78(0x10);
                    /* try { // try from 00e07308 to 00e07313 has its CatchHandler @ 00e07454 */
          FUN_0191138c(uVar19,"Dimensions do not match container size");
                    /* try { // try from 00e07314 to 00e0732b has its CatchHandler @ 00e0744c */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar19,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        plVar18 = (long *)((long)local_d8 + local_88 * 0x28);
        lVar24 = local_c0[local_88 * 3];
        *plVar18 = (long)iVar15;
        plVar18[1] = lVar31;
        plVar18[2] = lVar31;
        plVar18[3] = 1;
        plVar18[4] = lVar24;
        local_88 = local_88 + 1;
        pvVar16 = *param_2;
      } while (local_88 < (ulong)(((long)param_2[1] - (long)pvVar16 >> 3) * -0x3333333333333333));
    }
    lVar24 = FUN_018f5418();
    lVar24 = lVar24 - (long)local_70;
                    /* try { // try from 00e06f58 to 00e06f63 has its CatchHandler @ 00e0741c */
    FUN_00df3068(local_78,lVar24);
    if (local_80 == (char *)0x0) {
      pcVar9 = (char *)0x0;
    }
    else {
      FUN_0192a880(lVar24,*(long *)(local_80 + 8) + 0x48);
      pcVar9 = local_80;
    }
    if (PTR___tls_init_019a1c90 != (undefined *)0x0) {
      nimble::perf::Timer::_timer_stack::__tls_init();
    }
    plVar18 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    *plVar18 = (long)pcVar9;
                    /* try { // try from 00e06fa0 to 00e06fab has its CatchHandler @ 00e07428 */
    FUN_00e05f78(param_1,&local_d8);
  }
  else {
                    /* try { // try from 00e06d58 to 00e06d63 has its CatchHandler @ 00e07428 */
    FUN_00e05f78(param_1,param_2);
  }
  lVar24 = *(long *)(*(long *)(param_1 + 0x200) + 8);
  plVar18 = *(long **)(*(long *)(param_1 + 0x200) + 0x10);
  if (plVar18 == (long *)0x0) {
LAB_00e06fd8:
    lVar23 = *(long *)(lVar24 + 0x38);
    if (*(long *)(lVar24 + 0x40) == lVar23) {
LAB_00e07124:
      lVar31 = 0;
      lVar29 = 0;
      local_f8 = 0;
      goto LAB_00e07130;
    }
  }
  else {
    FUN_0192a820(1,plVar18 + 1);
    lVar23 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1);
    if (lVar23 != 0) goto LAB_00e06fd8;
    (**(code **)(*plVar18 + 0x10))(plVar18);
    FUN_01910a4c(plVar18);
    lVar23 = *(long *)(lVar24 + 0x38);
    if (*(long *)(lVar24 + 0x40) == lVar23) goto LAB_00e07124;
  }
  lVar30 = 0;
  uVar27 = 0;
  local_f8 = 0;
  lVar26 = 0;
  lVar28 = 0;
  do {
    pbVar3 = (byte *)(lVar23 + lVar30);
    bVar6 = *pbVar3;
    uVar21 = *(ulong *)(pbVar3 + 8);
    uVar25 = (ulong)(bVar6 >> 1);
    uVar22 = uVar25;
    if ((bVar6 & 1) != 0) {
      uVar22 = uVar21;
    }
    lVar23 = *(long *)(param_1 + 0x2a8) + lVar30;
    lVar31 = lVar26;
    if (uVar22 == 10) {
                    /* try { // try from 00e07050 to 00e0706b has its CatchHandler @ 00e0753c */
      iVar15 = FUN_01912414(pbVar3,0,0xffffffffffffffff,"handCenter",10);
      lVar29 = lVar23;
      lVar13 = local_f8;
      if (iVar15 != 0) {
        bVar6 = *pbVar3;
        uVar21 = *(ulong *)(pbVar3 + 8);
        uVar25 = (ulong)(bVar6 >> 1);
        goto LAB_00e07080;
      }
    }
    else {
LAB_00e07080:
      uVar22 = uVar25;
      if ((bVar6 & 1) != 0) {
        uVar22 = uVar21;
      }
      lVar29 = lVar28;
      if (uVar22 == 10) {
                    /* try { // try from 00e07090 to 00e070ab has its CatchHandler @ 00e07538 */
        iVar15 = FUN_01912414(pbVar3,0,0xffffffffffffffff,"handRadius",10);
        lVar13 = lVar23;
        if (iVar15 == 0) goto LAB_00e07008;
        bVar6 = *pbVar3;
        uVar21 = *(ulong *)(pbVar3 + 8);
        uVar25 = (ulong)(bVar6 >> 1);
      }
      if ((bVar6 & 1) != 0) {
        uVar25 = uVar21;
      }
      lVar13 = local_f8;
                    /* try { // try from 00e070d0 to 00e070eb has its CatchHandler @ 00e07530 */
      if ((uVar25 == 0xd) &&
         (iVar15 = FUN_01912414(pbVar3,0,0xffffffffffffffff,"handDetection",0xd), lVar31 = lVar23,
         iVar15 != 0)) {
        lVar31 = lVar26;
      }
    }
LAB_00e07008:
    local_f8 = lVar13;
    lVar23 = *(long *)(lVar24 + 0x38);
    uVar27 = uVar27 + 1;
    lVar30 = lVar30 + 0x18;
    lVar26 = lVar31;
    lVar28 = lVar29;
  } while (uVar27 < (ulong)((*(long *)(lVar24 + 0x40) - lVar23 >> 3) * -0x5555555555555555));
LAB_00e07130:
  ppvVar5 = &local_d8;
  if (!bVar8) {
    ppvVar5 = param_2;
  }
                    /* try { // try from 00e07144 to 00e07157 has its CatchHandler @ 00e07424 */
  FUN_00e05b8c(param_1,ppvVar5,lVar29,local_f8,lVar31,param_3 + 0x50);
  uVar11 = _UNK_00414558;
  uVar19 = _DAT_00414550;
  for (puVar2 = local_f0; puVar2 != local_e8; puVar2 = puVar2 + 1) {
    uVar27 = *puVar2;
    pfVar4 = (float *)(*(long *)(param_3 + 0x50) + uVar27 * 0x10);
    uVar34 = uVar19;
    uVar35 = uVar11;
    if (*pfVar4 <= pfVar4[2]) {
      if (pfVar4[1] <= pfVar4[3]) {
        puVar7 = (undefined8 *)((long)*param_2 + uVar27 * 0x28);
        auVar32._0_8_ = (long)(int)*puVar7;
        auVar32._8_8_ = (long)(int)puVar7[1];
        auVar32 = NEON_ext(auVar32,auVar32,8,1);
        auVar32 = NEON_ucvtf(auVar32,8);
        uVar34 = CONCAT44((float)auVar32._8_8_ - pfVar4[3],(float)auVar32._0_8_ - pfVar4[2]);
        uVar35 = CONCAT44((float)auVar32._8_8_ - pfVar4[1],(float)auVar32._0_8_ - *pfVar4);
      }
    }
    *(undefined8 *)(pfVar4 + 2) = uVar35;
    *(undefined8 *)pfVar4 = uVar34;
    pfVar4 = (float *)(*(long *)(param_3 + 0x68) + uVar27 * 0x10);
    uVar34 = uVar19;
    uVar35 = uVar11;
    if (*pfVar4 <= pfVar4[2]) {
      if (pfVar4[1] <= pfVar4[3]) {
        puVar7 = (undefined8 *)((long)*param_2 + uVar27 * 0x28);
        auVar33._0_8_ = (long)(int)*puVar7;
        auVar33._8_8_ = (long)(int)puVar7[1];
        auVar32 = NEON_ext(auVar33,auVar33,8,1);
        auVar32 = NEON_ucvtf(auVar32,8);
        uVar34 = CONCAT44((float)auVar32._8_8_ - pfVar4[3],(float)auVar32._0_8_ - pfVar4[2]);
        uVar35 = CONCAT44((float)auVar32._8_8_ - pfVar4[1],(float)auVar32._0_8_ - *pfVar4);
      }
    }
    *(undefined8 *)(pfVar4 + 2) = uVar35;
    *(undefined8 *)pfVar4 = uVar34;
  }
  if (local_f0 != (ulong *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  if (local_d8 != (void *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
  puVar7 = local_c0;
  if (local_c0 != (undefined8 *)0x0) {
    while (puVar10 = local_b8, puVar10 != puVar7) {
      local_b8 = puVar10 + -3;
      pvVar16 = (void *)*local_b8;
      if (pvVar16 != (void *)0x0) {
        puVar10[-2] = pvVar16;
        free(pvVar16);
      }
    }
    local_b8 = puVar7;
    free(local_c0);
  }
  return;
}


// ==== 00f59d84  FUN_00f59d84  size=340

void FUN_00f59d84(long *param_1)

{
  long lVar1;
  
  lVar1 = FUN_01910db8(0x3080,0x80);
  *(long *)(lVar1 + 8) = lVar1;
  *(undefined4 *)(lVar1 + 0x18) = 0;
  *(undefined4 *)(lVar1 + 0x80) = 0;
  *(undefined4 *)(lVar1 + 0x140) = 0;
  *(undefined4 *)(lVar1 + 0x200) = 0;
  *(undefined4 *)(lVar1 + 0x2c0) = 0;
  *(undefined4 *)(lVar1 + 0x380) = 0;
  *(undefined4 *)(lVar1 + 0x440) = 0;
  *(undefined4 *)(lVar1 + 0x500) = 0;
  *(undefined4 *)(lVar1 + 0x5c0) = 0;
  *(undefined4 *)(lVar1 + 0x680) = 0;
  *(undefined4 *)(lVar1 + 0x740) = 0;
  *(undefined4 *)(lVar1 + 0x800) = 0;
  *(undefined4 *)(lVar1 + 0x8c0) = 0;
  *(undefined4 *)(lVar1 + 0x980) = 0;
  *(undefined4 *)(lVar1 + 0xa40) = 0;
  *(undefined4 *)(lVar1 + 0xb00) = 0;
  *(undefined4 *)(lVar1 + 0xbc0) = 0;
  *(undefined4 *)(lVar1 + 0xc80) = 0;
  *(undefined4 *)(lVar1 + 0xd40) = 0;
  *(undefined4 *)(lVar1 + 0xe00) = 0;
  *(undefined4 *)(lVar1 + 0xec0) = 0;
  *(undefined4 *)(lVar1 + 0xf80) = 0;
  *(undefined4 *)(lVar1 + 0x1040) = 0;
  *(undefined4 *)(lVar1 + 0x1100) = 0;
  *(undefined4 *)(lVar1 + 0x11c0) = 0;
  *(undefined4 *)(lVar1 + 0x1280) = 0;
  *(undefined4 *)(lVar1 + 0x1340) = 0;
  *(undefined4 *)(lVar1 + 0x1400) = 0;
  *(undefined4 *)(lVar1 + 0x14c0) = 0;
  *(undefined4 *)(lVar1 + 0x1580) = 0;
  *(undefined4 *)(lVar1 + 0x1640) = 0;
  *(undefined4 *)(lVar1 + 0x1700) = 0;
  *(undefined4 *)(lVar1 + 0x17c0) = 0;
  *(undefined4 *)(lVar1 + 0x1880) = 0;
  *(undefined4 *)(lVar1 + 0x1940) = 0;
  *(undefined4 *)(lVar1 + 0x1a00) = 0;
  *(undefined4 *)(lVar1 + 0x1ac0) = 0;
  *(undefined4 *)(lVar1 + 0x1b80) = 0;
  *(undefined4 *)(lVar1 + 0x1c40) = 0;
  *(undefined4 *)(lVar1 + 0x1d00) = 0;
  *(undefined4 *)(lVar1 + 0x1dc0) = 0;
  *(undefined4 *)(lVar1 + 0x1e80) = 0;
  *(undefined4 *)(lVar1 + 8000) = 0;
  *(undefined4 *)(lVar1 + 0x2000) = 0;
  *(undefined4 *)(lVar1 + 0x20c0) = 0;
  *(undefined4 *)(lVar1 + 0x2180) = 0;
  *(undefined4 *)(lVar1 + 0x2240) = 0;
  *(undefined4 *)(lVar1 + 0x2300) = 0;
  *(undefined4 *)(lVar1 + 0x23c0) = 0;
  *(undefined4 *)(lVar1 + 0x2480) = 0;
  *(undefined4 *)(lVar1 + 0x2540) = 0;
  *(undefined4 *)(lVar1 + 0x2600) = 0;
  *(undefined4 *)(lVar1 + 0x26c0) = 0;
  *(undefined4 *)(lVar1 + 0x2780) = 0;
  *(undefined4 *)(lVar1 + 0x2840) = 0;
  *(undefined4 *)(lVar1 + 0x2900) = 0;
  *(undefined4 *)(lVar1 + 0x29c0) = 0;
  *(undefined4 *)(lVar1 + 0x2a80) = 0;
  *(undefined4 *)(lVar1 + 0x2b40) = 0;
  *(undefined4 *)(lVar1 + 0x2c00) = 0;
  *(undefined4 *)(lVar1 + 0x2cc0) = 0;
  *(undefined4 *)(lVar1 + 0x2d80) = 0;
  *(undefined4 *)(lVar1 + 0x2e40) = 0;
  *(undefined4 *)(lVar1 + 0x2f00) = 0;
  *(undefined4 *)(lVar1 + 0x2fc0) = 0;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *param_1 = lVar1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)((long)param_1 + 0x24) = 1;
  param_1[5] = 0;
  *(long **)(lVar1 + 0x10) = param_1 + 2;
  param_1[0x10] = *param_1;
  param_1[0x11] = 0;
  return;
}


// ==== 00df4858  FUN_00df4858  size=1400

void FUN_00df4858(undefined8 param_1,long param_2,long *param_3)

{
  void *pvVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  char *pcVar15;
  long lVar16;
  void *pvVar17;
  ulong uVar18;
  size_t __n;
  void *pvVar19;
  long lVar20;
  ulong uVar21;
  void *local_140;
  void *pvStack_138;
  void *local_130;
  undefined8 uStack_128;
  void *local_120;
  void *local_118;
  void *pvStack_110;
  void *local_108;
  undefined8 uStack_100;
  void *local_f8;
  void *local_f0;
  void *pvStack_e8;
  void *local_e0;
  void *local_d8;
  void *local_d0;
  char *local_c8;
  char *local_c0;
  char *local_b8;
  char *pcStack_b0;
  long local_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  long local_88;
  long *local_80;
  long local_78;
  
  if (((DAT_019cbab0 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019cbab0), iVar5 != 0)) {
                    /* try { // try from 00df4d28 to 00df4d2f has its CatchHandler @ 00df4df0 */
    plVar7 = (long *)FUN_0068b3fc(0x78);
    local_c8 = "arvr/projects/nimble/common/MonoHandLandmark/ContourSingleFrameLandmarkCNN.cpp";
    local_c0 = (char *)CONCAT44(local_c0._4_4_,0x52);
    local_b8 = "postProcessNetworkOutputs";
    pcStack_b0 = 
    "virtual void nimble::MonoHandLandmark::ContourSingleFrameLandmarkCNN::postProcessNetworkOutputs(const float, std::vector<Math::Image<float>> &)"
    ;
                    /* try { // try from 00df4d5c to 00df4d6b has its CatchHandler @ 00df4de0 */
    FUN_01800c94(plVar7,"contour_postprocessing",&local_c8);
    puVar3 = PTR_DAT_019a1ca0;
    plVar7[8] = 0;
    plVar7[7] = 0;
    plVar7[10] = 0;
    plVar7[9] = 0;
    plVar7[0xc] = 0;
    plVar7[0xb] = 0;
    *plVar7 = (long)(puVar3 + 0x10);
    plVar7[0xd] = 0;
                    /* try { // try from 00df4d90 to 00df4d97 has its CatchHandler @ 00df4dd0 */
    pvVar19 = (void *)FUN_0068b3fc(800);
    plVar7[0xb] = (long)pvVar19;
    plVar7[0xd] = (long)pvVar19 + 800;
    memset(pvVar19,0,800);
    DAT_019cbaa8 = plVar7;
    plVar7[0xc] = (long)pvVar19 + 800;
    *(undefined4 *)(plVar7 + 0xe) = 0;
    FUN_01921464(&DAT_019cbab0);
  }
  plVar7 = DAT_019cbaa8;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_88 = *plVar6;
    local_80 = plVar7;
    local_78 = FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_88 = *plVar6;
    local_80 = plVar7;
    local_78 = FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar7 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar7 = (long)&local_88;
  lVar20 = *(long *)(param_2 + 0x98);
  lVar12 = *(long *)(param_2 + 0xa0);
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
  uVar21 = lVar12 - lVar20;
  uVar18 = (long)uVar21 >> 3;
  if (uVar21 != 0) {
                    /* try { // try from 00df491c to 00df494f has its CatchHandler @ 00df4e0c */
    FUN_00df59c8(&local_a0,uVar18);
  }
  lVar14 = param_3[1] - *param_3 >> 3;
  bVar4 = uVar18 < (ulong)(lVar14 * -0x3333333333333333);
  lVar14 = uVar18 + lVar14 * 0x3333333333333333;
  if (bVar4 || lVar14 == 0) {
    if (bVar4) {
      lVar16 = *param_3 + uVar18 * 0x28;
      lVar14 = param_3[1];
      while (lVar2 = lVar14, lVar2 != lVar16) {
        pvVar19 = *(void **)(lVar2 + -0x18);
        lVar14 = lVar2 + -0x28;
        if (pvVar19 != (void *)0x0) {
          *(void **)(lVar2 + -0x10) = pvVar19;
          free(pvVar19);
        }
      }
      param_3[1] = lVar16;
    }
  }
  else {
    FUN_00df5c30(param_3,lVar14);
  }
  if (uVar21 != 0) {
    uVar18 = uVar21;
    if ((long)uVar21 < 0) {
      uVar18 = 0xffffffffffffffff;
    }
    uVar11 = lVar20 - lVar12;
    if (0 < (long)uVar18) {
      uVar18 = 1;
    }
    if ((long)uVar11 <= (long)uVar21) {
      uVar11 = uVar21;
    }
    uVar18 = uVar18 * (uVar11 >> 3);
    lVar20 = 0;
    uVar21 = 0;
    if (uVar18 < 2) {
      uVar18 = 1;
    }
    do {
      lVar12 = *(long *)(param_2 + 0x2d8);
      if (lVar12 != *(long *)(param_2 + 0x2e0)) {
        pcVar13 = *(char **)(param_2 + 0x2d0);
        pcVar15 = *(char **)(param_2 + 0x2c8);
        if ((long)pcVar15 * (long)pcVar13 * *(long *)(param_2 + 0x2c0) -
            (*(long *)(param_2 + 0x2e0) - lVar12 >> 2) != 0) {
          uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 00df4cbc to 00df4cc7 has its CatchHandler @ 00df4e28 */
          FUN_0191138c(uVar10,"Dimensions do not match container size");
                    /* try { // try from 00df4cc8 to 00df4cdf has its CatchHandler @ 00df4e24 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar10,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        local_a8 = lVar12 + (long)pcVar15 * (long)pcVar13 * uVar21 * 4;
        pcStack_b0 = (char *)0x1;
        pvVar19 = (void *)(long)*(int *)(param_2 + 0x1f8);
        __n = (long)pvVar19 * (long)pvVar19;
        local_c8 = pcVar15;
        local_c0 = pcVar13;
        local_b8 = pcVar13;
        if (__n == 0) {
          pvVar17 = (void *)0x0;
          pvVar8 = (void *)0x0;
        }
        else {
                    /* try { // try from 00df4a14 to 00df4a1b has its CatchHandler @ 00df4e4c */
          pvVar8 = (void *)FUN_0068b3fc(__n);
          pvVar17 = (void *)((long)pvVar8 + __n);
          memset(pvVar8,0,__n);
        }
        local_d8 = (void *)0x1;
        local_f0 = pvVar19;
        pvStack_e8 = pvVar19;
        local_e0 = pvVar19;
        if (__n - ((long)pvVar17 - (long)pvVar8) != 0) {
          uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 00df4cec to 00df4cf7 has its CatchHandler @ 00df4e14 */
          FUN_0191138c(uVar10,"Dimensions do not match container size");
                    /* try { // try from 00df4cf8 to 00df4d0f has its CatchHandler @ 00df4e10 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar10,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
                    /* try { // try from 00df4a54 to 00df4a63 has its CatchHandler @ 00df4e88 */
        local_d0 = pvVar8;
        FUN_00e7cf74(0x3f000000,&local_c8,&local_f0);
        pvVar17 = (void *)(long)*(int *)(param_2 + 0x1f8);
        uVar11 = (long)pvVar17 * (long)pvVar17;
        local_e0 = (void *)0x0;
        local_d8 = (void *)0x0;
        local_d0 = (void *)0x0;
        local_f0 = pvVar17;
        pvStack_e8 = pvVar17;
        if (uVar11 == 0) {
          pvVar9 = (void *)0x0;
        }
        else {
          if (uVar11 >> 0x3e != 0) {
                    /* try { // try from 00df4d10 to 00df4d17 has its CatchHandler @ 00df4e54 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_e0);
          }
                    /* try { // try from 00df4a8c to 00df4a93 has its CatchHandler @ 00df4e6c */
          pvVar9 = (void *)FUN_0068b3fc(uVar11 * 4);
          pvVar1 = (void *)((long)pvVar9 + uVar11 * 4);
          local_e0 = pvVar9;
          local_d0 = pvVar1;
          memset(pvVar9,0,uVar11 * 4);
          local_d8 = pvVar1;
        }
        uStack_100 = 1;
        pvStack_138 = pvStack_e8;
        local_140 = local_f0;
        uStack_128 = 1;
        local_130 = pvVar17;
        local_118 = pvVar19;
        pvStack_110 = pvVar19;
        local_108 = pvVar19;
        local_f8 = pvVar8;
        if ((void *)((long)pvStack_e8 + ((long)local_f0 + -1) * (long)pvVar17) !=
            (void *)((long)local_d8 - (long)pvVar9 >> 2)) {
          uVar10 = FUN_01920e78(0x10);
                    /* try { // try from 00df4c8c to 00df4c97 has its CatchHandler @ 00df4e3c */
          FUN_0191138c(uVar10,"Dimensions do not match container size");
                    /* try { // try from 00df4c98 to 00df4caf has its CatchHandler @ 00df4e38 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar10,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
                    /* try { // try from 00df4af8 to 00df4b07 has its CatchHandler @ 00df4e70 */
        local_120 = pvVar9;
        FUN_0068f824(param_1,&local_118,&local_140);
        plVar7 = (long *)(*param_3 + lVar20);
        pvVar19 = (void *)plVar7[2];
        plVar7[2] = (long)local_e0;
        pvVar17 = (void *)plVar7[3];
        plVar7[3] = (long)local_d8;
        lVar12 = plVar7[4];
        plVar7[4] = (long)local_d0;
        pvVar9 = (void *)*plVar7;
        *plVar7 = (long)local_f0;
        lVar14 = plVar7[1];
        plVar7[1] = (long)pvStack_e8;
        local_f0 = pvVar9;
        pvStack_e8 = (void *)lVar14;
        local_e0 = pvVar19;
        local_d8 = pvVar17;
        local_d0 = (void *)lVar12;
        if (pvVar19 != (void *)0x0) {
          local_d8 = pvVar19;
          free(pvVar19);
        }
        if (pvVar8 != (void *)0x0) {
          free(pvVar8);
        }
      }
      uVar21 = uVar21 + 1;
      lVar20 = lVar20 + 0x28;
    } while (uVar18 != uVar21);
  }
  pvVar19 = local_a0;
  pvVar17 = local_98;
  if (local_a0 != (void *)0x0) {
    while (pvVar8 = pvVar17, pvVar8 != pvVar19) {
      pvVar9 = *(void **)((long)pvVar8 + -0x18);
      pvVar17 = (void *)((long)pvVar8 + -0x28);
      if (pvVar9 != (void *)0x0) {
        *(void **)((long)pvVar8 + -0x10) = pvVar9;
        free(pvVar9);
      }
    }
    local_98 = pvVar19;
    free(local_a0);
  }
  lVar20 = FUN_018f5418();
  lVar20 = lVar20 - local_78;
                    /* try { // try from 00df4c00 to 00df4c0b has its CatchHandler @ 00df4e08 */
  FUN_00df3068(local_80,lVar20);
  if (local_88 == 0) {
    lVar20 = 0;
  }
  else {
    FUN_0192a880(lVar20,*(long *)(local_88 + 8) + 0x48);
    lVar20 = local_88;
  }
  if (PTR___tls_init_019a1c90 != (undefined *)0x0) {
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar7 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar7 = lVar20;
  return;
}


// ==== 00e764c0  FUN_00e764c0  size=1228

void FUN_00e764c0(long param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  float *pfVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  long *plVar9;
  void *__s;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  float *pfVar13;
  long lVar14;
  float *pfVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  float *pfVar23;
  undefined8 *puVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar30 [16];
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  float *local_70;
  ulong local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  char *pcStack_48;
  
  puVar7 = PTR_DAT_019a21f0;
  if (((*PTR_DAT_019a21e8 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_019a21e8), iVar8 != 0)) {
                    /* try { // try from 00e768e8 to 00e768ef has its CatchHandler @ 00e769ac */
    plVar9 = (long *)FUN_0068b3fc(0x78);
    local_60 = "arvr/projects/nimble/common/Utility/IK/PCAPosePriorConstraint.cpp";
    local_58 = CONCAT44(local_58._4_4_,0x3f);
    local_50 = "residual";
    pcStack_48 = 
    "virtual void nimble::Utility::HandPCAPosePriorConstraint<float>::residual(const IkPose<T> &, Eigen::Ref<VectorType>) const [T = float]"
    ;
                    /* try { // try from 00e7691c to 00e7692b has its CatchHandler @ 00e7699c */
    FUN_01800c94(plVar9,"HandPCAPosePriorConstraint::residual",&local_60);
    puVar6 = PTR_DAT_019a1ca0;
    plVar9[8] = 0;
    plVar9[7] = 0;
    plVar9[10] = 0;
    plVar9[9] = 0;
    plVar9[0xc] = 0;
    plVar9[0xb] = 0;
    *plVar9 = (long)(puVar6 + 0x10);
    plVar9[0xd] = 0;
                    /* try { // try from 00e76950 to 00e76957 has its CatchHandler @ 00e7698c */
    __s = (void *)FUN_0068b3fc(800);
    plVar9[0xb] = (long)__s;
    plVar9[0xd] = (long)__s + 800;
    memset(__s,0,800);
    plVar9[0xc] = (long)__s + 800;
    *(undefined4 *)(plVar9 + 0xe) = 0;
    *(long **)puVar7 = plVar9;
    FUN_01921464(PTR_DAT_019a21e8);
  }
  puVar6 = PTR___tls_init_019a1c90;
  uVar22 = *(undefined8 *)puVar7;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar9 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_60 = (char *)*plVar9;
    local_58 = uVar22;
    local_50 = (char *)FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar9 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_60 = (char *)*plVar9;
    local_58 = uVar22;
    local_50 = (char *)FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar9 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar9 = (long)&local_60;
  pfVar23 = *(float **)(param_2 + 0x10);
  uVar21 = *(ulong *)(param_1 + 0x10);
  fVar25 = *(float *)(param_1 + 0x40);
  local_70 = (float *)0x0;
  local_68 = 0;
                    /* try { // try from 00e76574 to 00e765a3 has its CatchHandler @ 00e769c8 */
  FUN_00a45950(&local_70,uVar21,1);
  puVar24 = *(undefined8 **)(param_1 + 8);
  if (local_68 != uVar21) {
    FUN_00a45950(&local_70,uVar21,1);
    uVar21 = local_68;
  }
  uVar11 = uVar21 + 3;
  if (-1 < (long)uVar21) {
    uVar11 = uVar21;
  }
  uVar11 = uVar11 & 0xfffffffffffffffc;
  if (3 < (long)uVar21) {
    lVar14 = 0;
    pfVar15 = local_70;
    pfVar13 = pfVar23;
    puVar19 = puVar24;
    do {
      fVar26 = *pfVar13;
      fVar27 = pfVar13[1];
      fVar28 = pfVar13[3];
      uVar34 = puVar19[1];
      uVar22 = *puVar19;
      lVar14 = lVar14 + 4;
      pfVar15[4] = fVar25 * (pfVar13[2] - (float)uVar34);
      pfVar15[5] = fVar25 * (fVar28 - (float)((ulong)uVar34 >> 0x20));
      *pfVar15 = fVar25 * (fVar26 - (float)uVar22);
      pfVar15[1] = fVar25 * (fVar27 - (float)((ulong)uVar22 >> 0x20));
      pfVar15 = pfVar15 + 4;
      pfVar13 = pfVar13 + 4;
      puVar19 = puVar19 + 2;
    } while (lVar14 < (long)uVar11);
  }
  uVar20 = (long)uVar21 % 4;
  if (uVar20 != 0 && (long)uVar20 < 0 == SBORROW8(uVar21,uVar11)) {
    uVar12 = uVar11;
    if (7 < uVar20) {
      if ((pfVar23 + uVar21 <= local_70 + uVar11 || local_70 + uVar21 <= pfVar23 + uVar11) &&
         ((float *)((long)puVar24 + uVar21 * 4) <= local_70 + uVar11 ||
          local_70 + uVar21 <= (float *)((long)puVar24 + uVar11 * 4))) {
        uVar16 = uVar20 & 0xfffffffffffffff8;
        uVar12 = uVar11 + uVar16;
        pfVar13 = local_70 + uVar11 + 4;
        puVar19 = (undefined8 *)((long)puVar24 + uVar11 * 4 + 0x10);
        pfVar15 = pfVar23 + uVar11 + 4;
        uVar11 = uVar16;
        do {
          fVar26 = pfVar15[-4];
          fVar27 = pfVar15[-3];
          pfVar4 = pfVar15 + -2;
          fVar28 = pfVar15[-1];
          uVar34 = *(undefined8 *)(pfVar15 + 2);
          uVar22 = *(undefined8 *)pfVar15;
          uVar36 = puVar19[-1];
          uVar35 = puVar19[-2];
          uVar38 = puVar19[1];
          uVar37 = *puVar19;
          uVar11 = uVar11 - 8;
          puVar19 = puVar19 + 4;
          pfVar15 = pfVar15 + 8;
          *pfVar13 = fVar25 * (*pfVar4 - (float)uVar36);
          pfVar13[1] = fVar25 * (fVar28 - (float)((ulong)uVar36 >> 0x20));
          pfVar13[-4] = fVar25 * (fVar26 - (float)uVar35);
          pfVar13[-3] = fVar25 * (fVar27 - (float)((ulong)uVar35 >> 0x20));
          *(ulong *)(pfVar13 + 2) =
               CONCAT44(fVar25 * ((float)((ulong)uVar34 >> 0x20) - (float)((ulong)uVar38 >> 0x20)),
                        fVar25 * ((float)uVar34 - (float)uVar38));
          *(ulong *)pfVar13 =
               CONCAT44(fVar25 * ((float)((ulong)uVar22 >> 0x20) - (float)((ulong)uVar37 >> 0x20)),
                        fVar25 * ((float)uVar22 - (float)uVar37));
          pfVar13 = pfVar13 + 8;
        } while (uVar11 != 0);
        if (uVar20 == uVar16) goto LAB_00e76640;
      }
    }
    lVar14 = uVar21 - uVar12;
    pfVar15 = local_70 + uVar12;
    pfVar13 = (float *)((long)puVar24 + uVar12 * 4);
    pfVar23 = pfVar23 + uVar12;
    do {
      lVar14 = lVar14 + -1;
      *pfVar15 = fVar25 * (*pfVar23 - *pfVar13);
      pfVar15 = pfVar15 + 1;
      pfVar13 = pfVar13 + 1;
      pfVar23 = pfVar23 + 1;
    } while (lVar14 != 0);
  }
LAB_00e76640:
  lVar10 = 0;
  lVar14 = 0;
  do {
    uVar21 = *(ulong *)(param_1 + 0x30);
    if (uVar21 == 0) {
      fVar25 = 0.0;
    }
    else {
      lVar17 = *(long *)(param_1 + 0x28);
      uVar11 = uVar21 + 3;
      uVar20 = uVar21 + 7;
      if (-1 < (long)uVar21) {
        uVar11 = uVar21;
        uVar20 = uVar21;
      }
      pfVar23 = (float *)(lVar17 + uVar21 * lVar14 * 4);
      if (uVar21 + 3 < 7) {
        fVar25 = *pfVar23 * *local_70;
        if (1 < (long)uVar21) {
          lVar18 = uVar21 - 1;
          pfVar15 = (float *)(lVar17 + uVar21 * lVar10);
          pfVar23 = local_70;
          do {
            pfVar23 = pfVar23 + 1;
            pfVar15 = pfVar15 + 1;
            lVar18 = lVar18 + -1;
            fVar25 = *pfVar15 + *pfVar23 * fVar25;
          } while (lVar18 != 0);
        }
      }
      else {
        uVar11 = uVar11 & 0xfffffffffffffffc;
        fVar25 = (float)*(undefined8 *)local_70 * *pfVar23;
        fVar26 = (float)((ulong)*(undefined8 *)local_70 >> 0x20) * pfVar23[1];
        fVar27 = (float)*(undefined8 *)(local_70 + 2) * pfVar23[2];
        fVar28 = (float)((ulong)*(undefined8 *)(local_70 + 2) >> 0x20) * pfVar23[3];
        if (7 < (long)uVar21) {
          uVar20 = uVar20 & 0xfffffffffffffff8;
          fVar29 = local_70[4] * (float)*(undefined8 *)(pfVar23 + 4);
          fVar31 = local_70[5] * (float)((ulong)*(undefined8 *)(pfVar23 + 4) >> 0x20);
          fVar32 = local_70[6] * (float)*(undefined8 *)(pfVar23 + 6);
          fVar33 = local_70[7] * (float)((ulong)*(undefined8 *)(pfVar23 + 6) >> 0x20);
          if (0xf < (long)uVar21) {
            pfVar15 = local_70 + 0xc;
            puVar24 = (undefined8 *)(lVar17 + uVar21 * lVar10 + 0x30);
            lVar18 = 8;
            do {
              puVar19 = puVar24 + -2;
              puVar1 = puVar24 + -1;
              puVar2 = puVar24 + 1;
              uVar22 = *puVar24;
              lVar18 = lVar18 + 8;
              puVar24 = puVar24 + 4;
              fVar25 = fVar25 + (float)*(undefined8 *)(pfVar15 + -4) * (float)*puVar19;
              fVar26 = fVar26 + (float)((ulong)*(undefined8 *)(pfVar15 + -4) >> 0x20) *
                                (float)((ulong)*puVar19 >> 0x20);
              fVar27 = fVar27 + (float)*(undefined8 *)(pfVar15 + -2) * (float)*puVar1;
              fVar28 = fVar28 + (float)((ulong)*(undefined8 *)(pfVar15 + -2) >> 0x20) *
                                (float)((ulong)*puVar1 >> 0x20);
              fVar29 = fVar29 + (float)*(undefined8 *)pfVar15 * (float)uVar22;
              fVar31 = fVar31 + (float)((ulong)*(undefined8 *)pfVar15 >> 0x20) *
                                (float)((ulong)uVar22 >> 0x20);
              fVar32 = fVar32 + (float)*(undefined8 *)(pfVar15 + 2) * (float)*puVar2;
              fVar33 = fVar33 + (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20) *
                                (float)((ulong)*puVar2 >> 0x20);
              pfVar15 = pfVar15 + 8;
            } while (lVar18 < (long)uVar20);
          }
          fVar25 = fVar29 + fVar25;
          fVar26 = fVar31 + fVar26;
          fVar27 = fVar32 + fVar27;
          fVar28 = fVar33 + fVar28;
          if ((long)uVar20 < (long)uVar11) {
            pfVar15 = local_70 + uVar20;
            uVar34 = *(undefined8 *)(pfVar23 + uVar20 + 2);
            uVar22 = *(undefined8 *)(pfVar23 + uVar20);
            fVar25 = fVar25 + *pfVar15 * (float)uVar22;
            fVar26 = fVar26 + pfVar15[1] * (float)((ulong)uVar22 >> 0x20);
            fVar27 = fVar27 + pfVar15[2] * (float)uVar34;
            fVar28 = fVar28 + pfVar15[3] * (float)((ulong)uVar34 >> 0x20);
          }
        }
        auVar30._4_4_ = fVar26;
        auVar30._0_4_ = fVar25;
        auVar30._8_4_ = fVar27;
        auVar30._12_4_ = fVar28;
        auVar3._4_4_ = fVar26;
        auVar3._0_4_ = fVar25;
        auVar3._8_4_ = fVar27;
        auVar3._12_4_ = fVar28;
        auVar30 = NEON_ext(auVar30,auVar3,8,1);
        fVar25 = fVar25 + fVar26 + auVar30._0_4_ + auVar30._4_4_;
        if ((long)uVar11 < (long)uVar21) {
          lVar18 = (long)uVar21 % 4;
          pfVar23 = (float *)(lVar17 + uVar11 * 4 + uVar21 * lVar10);
          pfVar15 = local_70 + uVar11;
          do {
            lVar18 = lVar18 + -1;
            fVar25 = *pfVar23 + *pfVar15 * fVar25;
            pfVar23 = pfVar23 + 1;
            pfVar15 = pfVar15 + 1;
          } while (lVar18 != 0);
        }
      }
    }
    lVar17 = lVar14 * 4;
    lVar14 = lVar14 + 1;
    lVar10 = lVar10 + 4;
    *(float *)(*param_3 + lVar17) = fVar25 / *(float *)(*(long *)(param_1 + 0x18) + lVar17);
  } while (lVar14 != 0x14);
  if (local_70 != (float *)0x0) {
    free(*(void **)(local_70 + -2));
  }
  lVar14 = FUN_018f5418();
  lVar14 = lVar14 - (long)local_50;
                    /* try { // try from 00e767c4 to 00e767cf has its CatchHandler @ 00e769c4 */
  FUN_00df3068(local_58,lVar14);
  if (local_60 == (char *)0x0) {
    pcVar5 = (char *)0x0;
  }
  else {
    FUN_0192a880(lVar14,*(long *)(local_60 + 8) + 0x48);
    pcVar5 = local_60;
  }
  if (puVar6 != (undefined *)0x0) {
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar9 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar9 = (long)pcVar5;
  return;
}


// ==== 00e76a3c  FUN_00e76a3c  size=620

void FUN_00e76a3c(long param_1,undefined8 param_2,long param_3,long *param_4)

{
  long lVar1;
  uint *puVar2;
  long lVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long *plVar8;
  void *__s;
  long lVar9;
  uint *puVar10;
  long lVar11;
  undefined8 uVar12;
  float fVar13;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  char *pcStack_48;
  
  puVar6 = PTR_DAT_019a2200;
  if (((*PTR_DAT_019a21f8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019a21f8), iVar7 != 0)) {
                    /* try { // try from 00e76c04 to 00e76c0b has its CatchHandler @ 00e76cc8 */
    plVar8 = (long *)FUN_0068b3fc(0x78);
    local_60 = "arvr/projects/nimble/common/Utility/IK/PCAPosePriorConstraint.cpp";
    local_58 = CONCAT44(local_58._4_4_,0x50);
    local_50 = "jacobian";
    pcStack_48 = 
    "virtual void nimble::Utility::HandPCAPosePriorConstraint<float>::jacobian(const IkPose<T> &, const IkDPose<T> &, Eigen::Ref<MatrixType>) const [T = float]"
    ;
                    /* try { // try from 00e76c38 to 00e76c47 has its CatchHandler @ 00e76cb8 */
    FUN_01800c94(plVar8,"HandPCAPosePriorConstraint::jacobian",&local_60);
    puVar5 = PTR_DAT_019a1ca0;
    plVar8[8] = 0;
    plVar8[7] = 0;
    plVar8[10] = 0;
    plVar8[9] = 0;
    plVar8[0xc] = 0;
    plVar8[0xb] = 0;
    *plVar8 = (long)(puVar5 + 0x10);
    plVar8[0xd] = 0;
                    /* try { // try from 00e76c6c to 00e76c73 has its CatchHandler @ 00e76ca8 */
    __s = (void *)FUN_0068b3fc(800);
    plVar8[0xb] = (long)__s;
    plVar8[0xd] = (long)__s + 800;
    memset(__s,0,800);
    plVar8[0xc] = (long)__s + 800;
    *(undefined4 *)(plVar8 + 0xe) = 0;
    *(long **)puVar6 = plVar8;
    FUN_01921464(PTR_DAT_019a21f8);
  }
  puVar5 = PTR___tls_init_019a1c90;
  uVar12 = *(undefined8 *)puVar6;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar8 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_60 = (char *)*plVar8;
    local_58 = uVar12;
    local_50 = (char *)FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar8 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_60 = (char *)*plVar8;
    local_58 = uVar12;
    local_50 = (char *)FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  uVar12 = FUN_0192a04c(PTR_DAT_019a1c98);
  lVar9 = 0;
  *(char ***)uVar12 = &local_60;
  while( true ) {
    puVar10 = *(uint **)(param_3 + 0x30);
    puVar2 = *(uint **)(param_3 + 0x38);
    if ((long)puVar2 - (long)puVar10 == -0xc) break;
    fVar13 = *(float *)(*(long *)(param_1 + 0x18) + lVar9 * 4);
    lVar1 = *(long *)(param_1 + 0x28);
    lVar3 = *(long *)(param_1 + 0x30);
    if ((puVar10 == (uint *)0x0) && (puVar2 != (uint *)0x0)) break;
    if (puVar10 != puVar2) {
      do {
        if (*puVar10 < 0x14) {
          lVar11 = (lVar9 + param_4[3] * (long)(int)puVar10[1]) * 4;
          *(float *)(*param_4 + lVar11) =
               ((float)puVar10[2] * *(float *)(param_1 + 0x40) *
               *(float *)(lVar1 + lVar3 * lVar9 * 4 + (ulong)*puVar10 * 4)) / fVar13 +
               *(float *)(*param_4 + lVar11);
        }
        puVar10 = puVar10 + 3;
      } while (puVar2 != puVar10);
    }
    lVar9 = lVar9 + 1;
    if (lVar9 == 0x14) {
      lVar9 = FUN_018f5418();
      lVar9 = lVar9 - (long)local_50;
                    /* try { // try from 00e76b8c to 00e76b97 has its CatchHandler @ 00e76ce0 */
      FUN_00df3068(local_58,lVar9);
      if (local_60 == (char *)0x0) {
        pcVar4 = (char *)0x0;
      }
      else {
        FUN_0192a880(lVar9,*(long *)(local_60 + 8) + 0x48);
        pcVar4 = local_60;
      }
      if (puVar5 != (undefined *)0x0) {
        nimble::perf::Timer::_timer_stack::__tls_init();
      }
      plVar8 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
      *plVar8 = (long)pcVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00df1e60  FUN_00df1e60  size=652

void FUN_00df1e60(long param_1,long *param_2)

{
  long lVar1;
  char *pcVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  void *__s;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  char *local_60;
  long *local_58;
  char *local_50;
  char *pcStack_48;
  
  if (((DAT_019cba40 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019cba40), iVar4 != 0)) {
                    /* try { // try from 00df2048 to 00df204f has its CatchHandler @ 00df210c */
    plVar8 = (long *)FUN_0068b3fc(0x78);
    local_60 = "arvr/projects/nimble/common/MonoHandLandmark/LandmarkCNNBase.cpp";
    local_58 = (long *)CONCAT44(local_58._4_4_,0xf9);
    local_50 = "postProcessNetworkOutputs";
    pcStack_48 = 
    "virtual void nimble::MonoHandLandmark::LandmarkCNNBase::postProcessNetworkOutputs(HandTracking::PinchPredictionData &)"
    ;
                    /* try { // try from 00df207c to 00df208b has its CatchHandler @ 00df20fc */
    FUN_01800c94(plVar8,"machine_learning_pinch_postprocessing",&local_60);
    puVar3 = PTR_DAT_019a1ca0;
    plVar8[8] = 0;
    plVar8[7] = 0;
    plVar8[10] = 0;
    plVar8[9] = 0;
    plVar8[0xc] = 0;
    plVar8[0xb] = 0;
    *plVar8 = (long)(puVar3 + 0x10);
    plVar8[0xd] = 0;
                    /* try { // try from 00df20b0 to 00df20b7 has its CatchHandler @ 00df20ec */
    __s = (void *)FUN_0068b3fc(800);
    plVar8[0xb] = (long)__s;
    plVar8[0xd] = (long)__s + 800;
    memset(__s,0,800);
    DAT_019cba38 = plVar8;
    plVar8[0xc] = (long)__s + 800;
    *(undefined4 *)(plVar8 + 0xe) = 0;
    FUN_01921464(&DAT_019cba40);
  }
  plVar8 = DAT_019cba38;
  puVar3 = PTR___tls_init_019a1c90;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar5 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_60 = (char *)*plVar5;
    local_58 = plVar8;
    local_50 = (char *)FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar5 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_60 = (char *)*plVar5;
    local_58 = plVar8;
    local_50 = (char *)FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  uVar6 = FUN_0192a04c(PTR_DAT_019a1c98);
  *(char ***)uVar6 = &local_60;
  lVar7 = *(long *)(param_1 + 0x98);
  lVar1 = *(long *)(param_1 + 0xa0);
  uVar11 = lVar1 - lVar7;
  uVar9 = (long)uVar11 >> 3;
  uVar10 = param_2[1] - *param_2 >> 2;
  if (uVar9 < uVar10 || uVar9 - uVar10 == 0) {
    if (uVar9 < uVar10) {
      param_2[1] = *param_2 + uVar9 * 4;
    }
  }
  else {
                    /* try { // try from 00df1f18 to 00df1f1f has its CatchHandler @ 00df2124 */
    FUN_006f596c(param_2,uVar9 - uVar10);
  }
  if (uVar11 != 0) {
    uVar9 = uVar11;
    if ((long)uVar11 < 0) {
      uVar9 = 0xffffffffffffffff;
    }
    uVar10 = lVar7 - lVar1;
    if (0 < (long)uVar9) {
      uVar9 = 1;
    }
    if ((long)uVar10 <= (long)uVar11) {
      uVar10 = uVar11;
    }
    uVar9 = uVar9 * (uVar10 >> 3);
    uVar10 = 0;
    if (uVar9 < 2) {
      uVar9 = 1;
    }
    do {
      if (*(long *)(param_1 + 0x1d0) * *(long *)(param_1 + 0x1d8) -
          (*(long *)(param_1 + 0x1e8) - *(long *)(param_1 + 0x1e0) >> 2) != 0) {
        uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 00df2014 to 00df201f has its CatchHandler @ 00df2134 */
        FUN_0191138c(uVar6,"Dimensions do not match container size");
                    /* try { // try from 00df2020 to 00df2037 has its CatchHandler @ 00df212c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_01997a10,PTR_FUN_01997a18);
      }
      *(undefined4 *)(*param_2 + uVar10 * 4) =
           *(undefined4 *)(*(long *)(param_1 + 0x1e0) + *(long *)(param_1 + 0x1d8) * uVar10 * 4);
      uVar10 = uVar10 + 1;
    } while (uVar9 != uVar10);
  }
  lVar7 = FUN_018f5418();
  lVar7 = lVar7 - (long)local_50;
                    /* try { // try from 00df1fa4 to 00df1faf has its CatchHandler @ 00df2128 */
  FUN_00df3068(local_58,lVar7);
  if (local_60 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    FUN_0192a880(lVar7,*(long *)(local_60 + 8) + 0x48);
    pcVar2 = local_60;
  }
  if (puVar3 != (undefined *)0x0) {
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar8 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar8 = (long)pcVar2;
  return;
}


// ==== 00df21a0  FUN_00df21a0  size=1560

void FUN_00df21a0(long param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  void *pvVar11;
  undefined8 uVar12;
  long extraout_x1;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  char *pcVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  long local_f0;
  long lStack_e8;
  long local_e0;
  undefined8 local_d8;
  long local_d0;
  char *local_c8;
  long local_c0;
  char *local_b8;
  char *pcStack_b0;
  char *local_a8;
  undefined8 local_a0;
  long lStack_98;
  long *local_90;
  long *local_88;
  long local_78;
  long *local_70;
  long local_68;
  
  if (((DAT_019cba50 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019cba50), iVar8 != 0)) {
                    /* try { // try from 00df2714 to 00df271b has its CatchHandler @ 00df27d8 */
    plVar10 = (long *)FUN_0068b3fc(0x78);
    local_c8 = "arvr/projects/nimble/common/MonoHandLandmark/LandmarkCNNBase.cpp";
    local_c0 = CONCAT44(local_c0._4_4_,0x109);
    local_b8 = "postProcessNetworkOutputs";
    pcStack_b0 = 
    "virtual void nimble::MonoHandLandmark::LandmarkCNNBase::postProcessNetworkOutputs(std::vector<std::array<LandmarkPrediction, N_LANDMARKS>> &, std::shared_ptr<LandmarkDebug> &)"
    ;
                    /* try { // try from 00df2748 to 00df2757 has its CatchHandler @ 00df27c8 */
    FUN_01800c94(plVar10,"jlp_postprocessing",&local_c8);
    puVar6 = PTR_DAT_019a1ca0;
    plVar10[8] = 0;
    plVar10[7] = 0;
    plVar10[10] = 0;
    plVar10[9] = 0;
    plVar10[0xc] = 0;
    plVar10[0xb] = 0;
    *plVar10 = (long)(puVar6 + 0x10);
    plVar10[0xd] = 0;
                    /* try { // try from 00df277c to 00df2783 has its CatchHandler @ 00df27b8 */
    pvVar11 = (void *)FUN_0068b3fc(800);
    plVar10[0xb] = (long)pvVar11;
    plVar10[0xd] = (long)pvVar11 + 800;
    memset(pvVar11,0,800);
    DAT_019cba48 = plVar10;
    plVar10[0xc] = (long)pvVar11 + 800;
    *(undefined4 *)(plVar10 + 0xe) = 0;
    FUN_01921464(&DAT_019cba50);
  }
  plVar10 = DAT_019cba48;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar9 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_78 = *plVar9;
    local_70 = plVar10;
    local_68 = FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar9 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_78 = *plVar9;
    local_70 = plVar10;
    local_68 = FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar10 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar10 = (long)&local_78;
  lVar17 = param_2[1];
  lVar20 = *(long *)(param_1 + 0x98);
  lVar18 = *(long *)(param_1 + 0xa0);
  uVar21 = lVar18 - lVar20;
  lVar15 = lVar17 - *param_2 >> 3;
  uVar14 = (long)uVar21 >> 3;
  bVar7 = uVar14 < (ulong)(lVar15 * -0x7027027027027027);
  lVar15 = uVar14 + lVar15 * 0x7027027027027027;
  if (bVar7 || lVar15 == 0) {
    if (bVar7) {
      lVar19 = *param_2 + uVar14 * 0x348;
      while (lVar17 != lVar19) {
        lVar17 = lVar17 + -0x348;
        FUN_006db554(lVar17,lVar15);
        lVar15 = extraout_x1;
      }
      param_2[1] = lVar19;
    }
  }
  else {
                    /* try { // try from 00df2278 to 00df227f has its CatchHandler @ 00df27f0 */
    FUN_00def934(param_2);
  }
                    /* try { // try from 00df22b4 to 00df22bb has its CatchHandler @ 00df2800 */
  FUN_00df28e4(&local_90,*(undefined8 *)(param_1 + 0x60));
  if (uVar21 != 0) {
    uVar14 = uVar21;
    if ((long)uVar21 < 0) {
      uVar14 = 0xffffffffffffffff;
    }
    uVar13 = lVar20 - lVar18;
    if (0 < (long)uVar14) {
      uVar14 = 1;
    }
    if ((long)uVar13 <= (long)uVar21) {
      uVar13 = uVar21;
    }
    uVar14 = uVar14 * (uVar13 >> 3);
    lVar20 = 0;
    uVar21 = 0;
    if (uVar14 < 2) {
      uVar14 = 1;
    }
    do {
      lVar17 = *(long *)(param_1 + 0x148);
      pcVar3 = *(char **)(param_1 + 0x150);
      pcVar4 = *(char **)(param_1 + 0x140);
      pcVar16 = (char *)(lVar17 * (long)pcVar3);
      lVar18 = (long)pcVar4 * (long)pcVar16;
      if (lVar18 + (*(long *)(param_1 + 0x138) + -1) * lVar18 !=
          *(long *)(param_1 + 0x160) - *(long *)(param_1 + 0x158) >> 2) {
        uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 00df26b0 to 00df26bb has its CatchHandler @ 00df2814 */
        FUN_0191138c(uVar12,"Dimensions do not match container size");
                    /* try { // try from 00df26bc to 00df26d3 has its CatchHandler @ 00df2810 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar12,PTR_DAT_01997a10,PTR_FUN_01997a18);
      }
      lStack_98 = *(long *)(param_1 + 0x158) + lVar18 * uVar21 * 4;
      local_a0 = 1;
      lVar18 = *(long *)(param_1 + 0x188);
      local_c8 = pcVar4;
      local_c0 = lVar17;
      local_b8 = pcVar3;
      pcStack_b0 = pcVar16;
      local_a8 = pcVar3;
      if (lVar18 == *(long *)(param_1 + 400)) {
        local_d0 = 0;
        lStack_e8 = 0;
        local_f0 = 0;
        local_d8 = 0;
      }
      else {
        lVar17 = *(long *)(param_1 + 0x178) * *(long *)(param_1 + 0x180);
        if (lVar17 * *(long *)(param_1 + 0x170) - (*(long *)(param_1 + 400) - lVar18 >> 2) != 0) {
          uVar12 = FUN_01920e78(0x10);
                    /* try { // try from 00df26e0 to 00df26eb has its CatchHandler @ 00df280c */
          FUN_0191138c(uVar12,"Dimensions do not match container size");
                    /* try { // try from 00df26ec to 00df2703 has its CatchHandler @ 00df2808 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar12,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
        local_d0 = lVar18 + lVar17 * uVar21 * 4;
        local_d8 = 1;
        lStack_e8 = *(long *)(param_1 + 0x180);
        local_f0 = *(long *)(param_1 + 0x178);
      }
      lVar17 = (long)local_88 - (long)local_90;
      local_e0 = lStack_e8;
                    /* try { // try from 00df23e0 to 00df23ef has its CatchHandler @ 00df2824 */
      if (((lVar17 == -0x28) ||
          (((local_90 == (long *)0x0 && (lVar17 != 0)) ||
           (FUN_00e4cfd8(*(undefined4 *)(param_1 + 0x28),&local_c8,&local_f0,3,
                         (lVar17 >> 3) * -0x3333333333333333),
           (long)local_88 - (long)local_90 == -0x28)))) ||
         ((local_90 == (long *)0x0 && (local_88 != (long *)0x0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if (local_88 != local_90) {
        fVar22 = *(float *)(param_1 + 0x24);
        fVar23 = (float)NEON_ucvtf(*(undefined4 *)(param_1 + 0x20));
        fVar23 = fVar23 / (float)*(ulong *)(param_1 + 0x148);
        plVar10 = local_90;
        do {
          puVar5 = (undefined8 *)plVar10[1];
          for (puVar2 = (undefined8 *)*plVar10; puVar2 != puVar5;
              puVar2 = (undefined8 *)((long)puVar2 + 0xc)) {
            if (*(float *)(puVar2 + 1) != 0.0) {
              *(float *)(puVar2 + 1) = *(float *)(puVar2 + 1) / fVar22;
              *puVar2 = CONCAT44(fVar23 * (float)((ulong)*puVar2 >> 0x20),fVar23 * (float)*puVar2);
            }
          }
          *(float *)((long)plVar10 + 0x24) = *(float *)((long)plVar10 + 0x24) / fVar22;
          plVar10 = plVar10 + 5;
        } while (plVar10 != local_88);
      }
      if (*(long *)(param_1 + 0x60) == 0x15) {
        lVar17 = 0;
        do {
          plVar9 = local_90;
          plVar10 = (long *)(*param_2 + lVar20);
          if (plVar10 != local_90) {
                    /* try { // try from 00df24d0 to 00df24d3 has its CatchHandler @ 00df282c */
            FUN_00df3184((long)plVar10 + lVar17,*(undefined8 *)((long)local_90 + lVar17),
                         ((undefined8 *)((long)local_90 + lVar17))[1]);
          }
          uVar12 = *(undefined8 *)((long)plVar9 + lVar17 + 0x18);
          lVar18 = lVar17 + 0x28;
          *(undefined8 *)((long)plVar10 + lVar17 + 0x20) =
               *(undefined8 *)((long)plVar9 + lVar17 + 0x20);
          *(undefined8 *)((long)plVar10 + lVar17 + 0x18) = uVar12;
          lVar17 = lVar18;
        } while (lVar18 != 0x348);
      }
      else {
        uVar13 = 0;
        do {
          while (plVar10 = local_90, 5 < uVar13) {
            lVar17 = *param_2;
            plVar9 = (long *)(lVar17 + uVar21 * 0x348 + uVar13 * 0x28);
            uVar1 = uVar13 + 1;
            if (plVar9 != local_90 + uVar13 * 5 + 5) {
              FUN_00df3184(plVar9,local_90[uVar13 * 5 + 5],local_90[uVar1 * 5 + 1]);
            }
            lVar18 = plVar10[uVar1 * 5 + 3];
            lVar17 = lVar17 + uVar21 * 0x348 + uVar13 * 0x28;
            *(long *)(lVar17 + 0x20) = plVar10[uVar1 * 5 + 4];
            *(long *)(lVar17 + 0x18) = lVar18;
            uVar13 = uVar1;
            if (uVar1 == 0x15) goto LAB_00df2300;
          }
          lVar17 = *param_2;
          plVar9 = (long *)(lVar17 + uVar21 * 0x348);
          plVar10 = local_90 + uVar13 * 5;
          if (plVar9 != local_90) {
                    /* try { // try from 00df2540 to 00df25a7 has its CatchHandler @ 00df2828 */
            FUN_00df3184(plVar9 + uVar13 * 5,*plVar10,local_90[uVar13 * 5 + 1]);
          }
          lVar18 = plVar10[3];
          lVar17 = lVar17 + uVar21 * 0x348 + uVar13 * 0x28;
          uVar13 = uVar13 + 1;
          *(long *)(lVar17 + 0x20) = plVar10[4];
          *(long *)(lVar17 + 0x18) = lVar18;
        } while (uVar13 != 0x15);
      }
LAB_00df2300:
      uVar21 = uVar21 + 1;
      lVar20 = lVar20 + 0x348;
    } while (uVar21 != uVar14);
  }
  if (*param_3 != 0) {
                    /* try { // try from 00df25b8 to 00df25c7 has its CatchHandler @ 00df27f8 */
    FUN_00df29c8(param_1,*param_3,param_2,1);
  }
  plVar10 = local_90;
  if (local_90 != (long *)0x0) {
    while (plVar9 = local_88, plVar9 != plVar10) {
      local_88 = plVar9 + -5;
      pvVar11 = (void *)*local_88;
      if (pvVar11 != (void *)0x0) {
        plVar9[-4] = (long)pvVar11;
        free(pvVar11);
      }
    }
    local_88 = plVar10;
    free(local_90);
  }
  lVar20 = FUN_018f5418();
  lVar20 = lVar20 - local_68;
                    /* try { // try from 00df2624 to 00df262f has its CatchHandler @ 00df27fc */
  FUN_00df3068(local_70,lVar20);
  if (local_78 == 0) {
    lVar20 = 0;
  }
  else {
    FUN_0192a880(lVar20,*(long *)(local_78 + 8) + 0x48);
    lVar20 = local_78;
  }
  if (PTR___tls_init_019a1c90 != (undefined *)0x0) {
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar10 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar10 = lVar20;
  return;
}


// ==== 017537a4  FUN_017537a4  size=492

void FUN_017537a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  char *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  void *__s;
  undefined8 uVar7;
  char *local_70;
  undefined8 local_68;
  char *local_60;
  char *pcStack_58;
  
  puVar3 = PTR_DAT_019a8b88;
  if (((*PTR_DAT_019a8b80 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a8b80), iVar4 != 0)) {
                    /* try { // try from 017538f4 to 017538fb has its CatchHandler @ 017539b0 */
    plVar5 = (long *)FUN_0068b3fc(0x78);
    local_70 = "arvr/projects/nimble/common/Math/Optimize.cpp";
    local_68 = CONCAT44(local_68._4_4_,0x1f8);
    local_60 = "solveNonlinearBoxConstrainedProblem";
    pcStack_58 = 
    "Math::Vec<T, Dim> nimble::Math::solveNonlinearBoxConstrainedProblem(BoxConstrainedProblem<Dim, T> &, const Math::Vec<T, Dim> &, size_t, std::ostream *, nimble::Math::OptimizationDebugInfo *) [T = float, Dim = -1]"
    ;
                    /* try { // try from 01753928 to 0175392f has its CatchHandler @ 017539a0 */
    FUN_01800c94(plVar5,"solveNonlinearBoxConstrainedProblem",&local_70);
    puVar2 = PTR_DAT_019a1ca0;
    plVar5[8] = 0;
    plVar5[7] = 0;
    plVar5[10] = 0;
    plVar5[9] = 0;
    plVar5[0xc] = 0;
    plVar5[0xb] = 0;
    *plVar5 = (long)(puVar2 + 0x10);
    plVar5[0xd] = 0;
                    /* try { // try from 01753954 to 0175395b has its CatchHandler @ 01753990 */
    __s = (void *)FUN_0068b3fc(800);
    plVar5[0xb] = (long)__s;
    plVar5[0xd] = (long)__s + 800;
    memset(__s,0,800);
    plVar5[0xc] = (long)__s + 800;
    *(undefined4 *)(plVar5 + 0xe) = 0;
    *(long **)puVar3 = plVar5;
    FUN_01921464(PTR_DAT_019a8b80);
  }
  puVar2 = PTR___tls_init_019a1c90;
  uVar7 = *(undefined8 *)puVar3;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar5 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_70 = (char *)*plVar5;
    local_68 = uVar7;
    local_60 = (char *)FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar5 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_70 = (char *)*plVar5;
    local_68 = uVar7;
    local_60 = (char *)FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  uVar7 = FUN_0192a04c(PTR_DAT_019a1c98);
  *(char ***)uVar7 = &local_70;
                    /* try { // try from 01753854 to 0175386f has its CatchHandler @ 017539cc */
  FUN_01753a30(param_1,param_2,param_3,param_4,param_5,param_6);
  lVar6 = FUN_018f5418();
  lVar6 = lVar6 - (long)local_60;
                    /* try { // try from 0175387c to 01753887 has its CatchHandler @ 017539c8 */
  FUN_00df3068(local_68,lVar6);
  if (local_70 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    FUN_0192a880(lVar6,*(long *)(local_70 + 8) + 0x48);
    pcVar1 = local_70;
  }
  if (puVar2 != (undefined *)0x0) {
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar5 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar5 = (long)pcVar1;
  return;
}


