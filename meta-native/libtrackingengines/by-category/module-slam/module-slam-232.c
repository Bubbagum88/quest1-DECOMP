// module-slam part 232 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01682360  FUN_01682360  [none]
//   01683584  FUN_01683584  [none]
//   0168358c  FUN_0168358c  [none]
//   016837cc  FUN_016837cc  [none]
//   0168451c  FUN_0168451c  [none]
//   0168475c  FUN_0168475c  [none]
//   016854ac  FUN_016854ac  [none]
//   016856ec  FUN_016856ec  [none]
//   01686440  FUN_01686440  [none]
//   01686680  FUN_01686680  [none]
//   016873d4  FUN_016873d4  [none]
//   0168791c  FUN_0168791c  [none]
//   01687b3c  FUN_01687b3c  [none]
//   01687c34  FUN_01687c34  [none]
//   01687d44  FUN_01687d44  [none]
//   01687f14  FUN_01687f14  [none]
//   0168803c  FUN_0168803c  [none]
//   01688448  FUN_01688448  [none]
//   01689198  FUN_01689198  [none]
//   01689e24  FUN_01689e24  [none]
//   0168a03c  FUN_0168a03c  [none]
//   0168a254  FUN_0168a254  [none]
//   0168a414  FUN_0168a414  [none]
//   0168a5d4  FUN_0168a5d4  [none]
//   0168a7a4  FUN_0168a7a4  [none]
//   0168a9bc  FUN_0168a9bc  [none]
//   0168abd4  FUN_0168abd4  [none]
//   0168adc0  FUN_0168adc0  [none]
//   0168add4  FUN_0168add4  [none]
//   0168adfc  FUN_0168adfc  [none]
//   0168ae10  FUN_0168ae10  [none]
//   0168ae38  FUN_0168ae38  [none]
//   0168ae4c  FUN_0168ae4c  [none]
//   0168ae74  FUN_0168ae74  [none]
//   0168ae88  FUN_0168ae88  [none]
//   0168aeb0  FUN_0168aeb0  [none]
//   0168aec4  FUN_0168aec4  [none]
//   0168aeec  FUN_0168aeec  [none]
//   0168b070  FUN_0168b070  [none]
//   0168b5a4  FUN_0168b5a4  [none]
//   0168bba4  FUN_0168bba4  [none]
//   0168be40  FUN_0168be40  [none]
//   0168bfc4  FUN_0168bfc4  [none]
//   0168bfd8  FUN_0168bfd8  [none]
//   0168c000  FUN_0168c000  [none]
//   0168c184  FUN_0168c184  [none]
//   0168c198  FUN_0168c198  [none]
//   0168c1c0  FUN_0168c1c0  [none]
//   0168c344  FUN_0168c344  [none]
//   0168c358  FUN_0168c358  [none]
//   0168c380  FUN_0168c380  [none]
//   0168c504  FUN_0168c504  [none]
//   0168c518  FUN_0168c518  [none]
//   0168c540  FUN_0168c540  [none]
//   0168c6c4  FUN_0168c6c4  [none]
//   0168c6d8  FUN_0168c6d8  [none]
//   0168c700  FUN_0168c700  [none]
//   0168ddd4  FUN_0168ddd4  [none]
//   0168def4  FUN_0168def4  [none]
//   0168e0bc  FUN_0168e0bc  [none]
//   0168e290  FUN_0168e290  [none]
//   0168e2c0  FUN_0168e2c0  [none]
//   0168e2cc  FUN_0168e2cc  [none]
//   0168e2f4  FUN_0168e2f4  [none]
//   0168e8e0  FUN_0168e8e0  [none]
//   0168e900  FUN_0168e900  [none]
//   0168e910  FUN_0168e910  [none]
//   0168e920  FUN_0168e920  [none]
//   0168e930  FUN_0168e930  [none]
//   0168e940  FUN_0168e940  [none]
//   0168e950  FUN_0168e950  [none]
//   0168ead4  FUN_0168ead4  [none]
//   0168ebdc  FUN_0168ebdc  [none]
//   0168edc0  FUN_0168edc0  [none]
//   0168f100  FUN_0168f100  [none]
//   0168f1ac  FUN_0168f1ac  [none]
//   0168f250  FUN_0168f250  [none]

// ==== 01682360  FUN_01682360  size=2376

/* WARNING: Type propagation algorithm not settling */

void FUN_01682360(long *param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  undefined *puVar1;
  char *pcVar2;
  long *plVar3;
  long *plVar4;
  char **ppcVar5;
  undefined *puVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  size_t sVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_1e8;
  long *local_1e0;
  long *local_1d8;
  long *local_1d0;
  long *local_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  long *local_1a0;
  long *local_198;
  long *local_190;
  char *local_180 [2];
  long local_170;
  undefined8 uStack_168;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [32];
  long *local_70;
  long *local_68;
  long *local_60;
  uint local_54;
  
  local_54 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,&local_54);
  }
  else {
    FUN_018f82d0(param_2,&local_54,4);
  }
  uVar9 = local_54;
  lVar14 = (long)(int)local_54;
  if (6 < (int)local_54) {
    uVar7 = FUN_01920e78(0x10);
    local_70 = (long *)(ulong)local_54;
    local_68 = (long *)0x0;
                    /* try { // try from 016829d0 to 016829eb has its CatchHandler @ 01682e0c */
    FUN_018808a0(local_180,"Invalid dimension count: {}",0x1b,1,&local_70);
                    /* try { // try from 016829f0 to 01682a17 has its CatchHandler @ 01682de8 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  local_60 = (long *)0x0;
  if (local_54 == 0) {
LAB_01682488:
    uVar8 = 0;
    uVar9 = 0;
    plVar11 = local_70;
    plVar3 = local_70;
    if (local_70 != local_68) {
joined_r0x016824a4:
      while (plVar4 = plVar11, puVar6 = PTR_DAT_01997f60, plVar3 = plVar3 + 1, plVar3 != local_68) {
        plVar11 = plVar3;
        if (*plVar3 <= *plVar4) {
          plVar11 = plVar4;
        }
      }
      uVar9 = uVar8;
      if (0x7fffffff < *plVar4) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 01682bac to 01682bb7 has its CatchHandler @ 01682d50 */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01682bd0 to 01682bd7 has its CatchHandler @ 01682d3c */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01682bfc to 01682c0f has its CatchHandler @ 01682cfc */
        FUN_01910e40(local_180,"Found too-large tensor size; got: [",0x23);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 01682c40 to 01682c53 has its CatchHandler @ 01682cf8 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_70[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 01682c64 to 01682c77 has its CatchHandler @ 01682cfc */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01682c84 to 01682c8f has its CatchHandler @ 01682ce8 */
        FUN_018fa158(&local_1a0,ppcVar5);
                    /* try { // try from 01682c94 to 01682cbb has its CatchHandler @ 01682cc4 */
        FUN_01911438(uVar7,&local_1a0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  else {
    if ((int)local_54 < 0) {
                    /* try { // try from 01682b68 to 01682b6f has its CatchHandler @ 01682ed4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
    sVar13 = lVar14 << 3;
                    /* try { // try from 016823d0 to 016823d7 has its CatchHandler @ 01682ed4 */
    local_70 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_70 + lVar14;
    local_60 = plVar3;
    memset(local_70,0,sVar13);
    local_68 = plVar3;
    if ((int)uVar9 < 1) goto LAB_01682488;
    lVar14 = 0;
    if ((param_3 & 1) == 0) {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 01682444 to 0168244f has its CatchHandler @ 01682f40 */
        thunk_FUN_018f7914(param_2,&local_1c0);
        if ((long)local_1c0 < 1) goto LAB_0168295c;
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 01682408 to 01682417 has its CatchHandler @ 01682f48 */
        FUN_018f82d0(param_2,&local_1c0,8);
        if ((long)local_1c0 < 1) {
LAB_0168295c:
          uVar7 = FUN_01920e78(0x10);
          local_1a0 = local_1c0;
          local_198 = (long *)0x0;
                    /* try { // try from 01682970 to 0168298b has its CatchHandler @ 01682f74 */
          FUN_018808a0(local_180,"Tensor sizes should be positive; got {}.",0x28,3,&local_1a0);
                    /* try { // try from 01682990 to 016829b7 has its CatchHandler @ 01682f50 */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    uVar9 = local_54;
    plVar11 = local_70;
    plVar3 = local_70;
    uVar8 = local_54;
    if (local_70 != local_68) goto joined_r0x016824a4;
  }
  local_1a0 = (long *)0x0;
  local_198 = (long *)0x0;
  local_190 = (long *)0x0;
  if (uVar9 != 0) {
    if ((int)uVar9 < 0) {
                    /* try { // try from 01682cbc to 01682cc3 has its CatchHandler @ 01682ebc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_1a0);
    }
    sVar13 = (long)(int)uVar9 << 3;
                    /* try { // try from 016824f0 to 016824f7 has its CatchHandler @ 01682ebc */
    local_1a0 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_1a0 + (int)uVar9;
    local_190 = plVar3;
    memset(local_1a0,0,sVar13);
    lVar14 = 0;
    local_198 = plVar3;
    if ((param_3 & 1) == 0) {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 01682558 to 01682563 has its CatchHandler @ 01682f94 */
        thunk_FUN_018f7914(param_2,&local_1d8);
        if ((long)local_1d8 < 0) goto LAB_016828fc;
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 01682520 to 0168252f has its CatchHandler @ 01682f9c */
        FUN_018f82d0(param_2,&local_1d8,8);
        if ((long)local_1d8 < 0) {
LAB_016828fc:
          uVar7 = FUN_01920e78(0x10);
          local_1c0 = local_1d8;
          uStack_1b8 = 0;
                    /* try { // try from 01682910 to 0168292b has its CatchHandler @ 01682fb8 */
          FUN_018808a0(local_180,"Tensor strides should be non-negative; got {}.",0x2e,3,&local_1c0)
          ;
                    /* try { // try from 01682930 to 01682957 has its CatchHandler @ 01682fa4 */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
  }
  puVar6 = PTR_DAT_01997f60;
  plVar3 = local_1a0;
  if (local_1a0 != local_198) {
    while (plVar11 = plVar3 + 1, local_198 != plVar11) {
      lVar14 = *plVar3;
      plVar3 = plVar11;
      if (lVar14 < *plVar11) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 016825e8 to 016825f3 has its CatchHandler @ 01682f84 */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 0168260c to 01682613 has its CatchHandler @ 01682f2c */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01682638 to 0168264b has its CatchHandler @ 01682eec */
        FUN_01910e40(local_180,"Expected strides to be nonincreasing; got: [",0x2c);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 0168267c to 0168268f has its CatchHandler @ 01682e20 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_1a0[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 016826a0 to 016826b3 has its CatchHandler @ 01682eec */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 016826c0 to 016826cb has its CatchHandler @ 01682da0 */
        FUN_018fa158(&local_1c0,ppcVar5);
                    /* try { // try from 016826d0 to 016826f7 has its CatchHandler @ 01682d7c */
        FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  local_1c8 = (long *)0x0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_1c8);
  }
  else {
                    /* try { // try from 01682704 to 01682723 has its CatchHandler @ 01682e44 */
    FUN_018f82d0(param_2,&local_1c8,8);
  }
  if ((long)local_1c8 < 1) {
    uVar7 = FUN_01920e78(0x10);
    local_1c0 = local_1c8;
    uStack_1b8 = 0;
                    /* try { // try from 01682a30 to 01682a4b has its CatchHandler @ 01682de4 */
    FUN_018808a0(local_180,"Expected positive storage offset; got {}",0x28,3,&local_1c0);
                    /* try { // try from 01682a50 to 01682a77 has its CatchHandler @ 01682dc8 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_1c8 = (long *)((long)local_1c8 + -1);
                    /* try { // try from 01682738 to 0168274b has its CatchHandler @ 01682e3c */
  FUN_01680ff8(&local_1d8,param_2,param_3 & 1,param_4);
  plVar3 = local_1d8;
  if (local_1d8 == (long *)0x0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
LAB_01682a80:
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01682a94 to 01682ac7 has its CatchHandler @ 01682e4c */
    local_170 = (**(code **)(*plVar3 + 0x20))(plVar3);
    local_180[0] = "torch.DoubleStorage";
    local_180[1] = (char *)0x0;
    uStack_168 = 0;
    FUN_018808a0(&local_1c0,"Incorrect object type for storage; expected {} but got {}",0x39,0xcc,
                 local_180);
                    /* try { // try from 01682acc to 01682af3 has its CatchHandler @ 01682d60 */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  lVar14 = FUN_019224f4(local_1d8,PTR_PTR_019a7400,PTR_DAT_019a76a8,0);
  if (lVar14 == 0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
    lVar14 = FUN_019224f4(plVar3,PTR_PTR_019a7400,PTR_DAT_019a7668,0);
    plVar11 = local_1d0;
    if (lVar14 == 0) goto LAB_01682a80;
    lVar14 = local_1e8;
    if (local_1d0 != (long *)0x0) {
      plVar3 = local_1d0 + 1;
      FUN_0192a820(1,plVar3);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar3);
      lVar14 = local_1e8;
      if (lVar10 == 0) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
        lVar14 = local_1e8;
      }
    }
    local_1e8 = lVar14;
    if (lVar14 == 0) goto LAB_01682814;
  }
  else {
    local_1e0 = local_1d0;
    local_1e8 = lVar14;
    if (local_1d0 != (long *)0x0) {
      FUN_0192a820(1,local_1d0 + 1);
    }
  }
  lVar10 = *local_1a0;
  lVar12 = *local_70;
  if ((char *)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3) <
      (char *)(lVar12 * lVar10) + (long)local_1c8) {
    uVar7 = FUN_01920e78(0x10);
    local_180[1] = (char *)0x0;
    local_170 = *(long *)(local_1e8 + 0x10) - *(long *)(local_1e8 + 8) >> 3;
    uStack_168 = 0;
                    /* try { // try from 01682b1c to 01682b37 has its CatchHandler @ 01682dc4 */
    local_180[0] = (char *)(lVar12 * lVar10);
    FUN_018808a0(&local_1c0,
                 "Storage class is not large enough for the actual number of elements; expected at least {} but got {}."
                 ,0x65,0x43,local_180);
                    /* try { // try from 01682b3c to 01682b63 has its CatchHandler @ 01682db0 */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
LAB_01682814:
                    /* try { // try from 01682814 to 0168281b has its CatchHandler @ 01682e34 */
  auVar15 = FUN_0068b3fc(0x70);
  lVar14 = auVar15._0_8_;
                    /* try { // try from 01682820 to 01682833 has its CatchHandler @ 01682e24 */
  FUN_0168c000(lVar14,auVar15._8_8_,&local_70,&local_1a0,&local_1e8,&local_1c8);
  plVar3 = local_1e0;
  *param_1 = lVar14 + 0x18;
  param_1[1] = lVar14;
  if ((local_1e0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1e0 + 1), lVar14 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if ((local_1d0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 1), lVar14 == 0)) {
    (**(code **)(*local_1d0 + 0x10))(local_1d0);
    FUN_01910a4c(local_1d0);
  }
  if (local_1a0 != (long *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  if (local_70 != (long *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  return;
}


// ==== 01683584  FUN_01683584  size=8

void FUN_01683584(long param_1)

{
  FUN_01681628(param_1 + 0x10);
  return;
}


// ==== 0168358c  FUN_0168358c  size=168

void FUN_0168358c(long *param_1,long *param_2,long *param_3,long *param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_019a76b0;
  plVar3 = param_1 + 2;
  param_1[3] = 0;
  *plVar3 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[8] = *param_4;
  lVar2 = param_4[1];
  param_1[9] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  param_1[10] = param_5;
  param_1[1] = param_2[1] - *param_2 >> 3;
  if (plVar3 != param_2) {
                    /* try { // try from 01683608 to 01683623 has its CatchHandler @ 01683634 */
    FUN_006e1e38(plVar3,*param_2,param_2[1]);
  }
  if (param_1 + 5 != param_3) {
    FUN_006e1e38(param_1 + 5,*param_3,param_3[1]);
  }
  return;
}


// ==== 016837cc  FUN_016837cc  size=2372

/* WARNING: Type propagation algorithm not settling */

void FUN_016837cc(long *param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  undefined *puVar1;
  char *pcVar2;
  long *plVar3;
  long *plVar4;
  char **ppcVar5;
  undefined *puVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  size_t sVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_1e8;
  long *local_1e0;
  long *local_1d8;
  long *local_1d0;
  long *local_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  long *local_1a0;
  long *local_198;
  long *local_190;
  char *local_180 [2];
  long local_170;
  undefined8 uStack_168;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [32];
  long *local_70;
  long *local_68;
  long *local_60;
  uint local_54;
  
  local_54 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,&local_54);
  }
  else {
    FUN_018f82d0(param_2,&local_54,4);
  }
  uVar9 = local_54;
  lVar14 = (long)(int)local_54;
  if (6 < (int)local_54) {
    uVar7 = FUN_01920e78(0x10);
    local_70 = (long *)(ulong)local_54;
    local_68 = (long *)0x0;
                    /* try { // try from 01683e3c to 01683e57 has its CatchHandler @ 01684274 */
    FUN_018808a0(local_180,"Invalid dimension count: {}",0x1b,1,&local_70);
                    /* try { // try from 01683e5c to 01683e83 has its CatchHandler @ 01684250 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  local_60 = (long *)0x0;
  if (local_54 == 0) {
LAB_016838f4:
    uVar8 = 0;
    uVar9 = 0;
    plVar11 = local_70;
    plVar3 = local_70;
    if (local_70 != local_68) {
joined_r0x01683910:
      while (plVar4 = plVar11, puVar6 = PTR_DAT_01997f60, plVar3 = plVar3 + 1, plVar3 != local_68) {
        plVar11 = plVar3;
        if (*plVar3 <= *plVar4) {
          plVar11 = plVar4;
        }
      }
      uVar9 = uVar8;
      if (0x7fffffff < *plVar4) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 01684014 to 0168401f has its CatchHandler @ 016841b8 */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01684038 to 0168403f has its CatchHandler @ 016841a4 */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01684064 to 01684077 has its CatchHandler @ 01684164 */
        FUN_01910e40(local_180,"Found too-large tensor size; got: [",0x23);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 016840a8 to 016840bb has its CatchHandler @ 01684160 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_70[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 016840cc to 016840df has its CatchHandler @ 01684164 */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 016840ec to 016840f7 has its CatchHandler @ 01684150 */
        FUN_018fa158(&local_1a0,ppcVar5);
                    /* try { // try from 016840fc to 01684123 has its CatchHandler @ 0168412c */
        FUN_01911438(uVar7,&local_1a0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  else {
    if ((int)local_54 < 0) {
                    /* try { // try from 01683fd0 to 01683fd7 has its CatchHandler @ 0168433c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
    sVar13 = lVar14 << 3;
                    /* try { // try from 0168383c to 01683843 has its CatchHandler @ 0168433c */
    local_70 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_70 + lVar14;
    local_60 = plVar3;
    memset(local_70,0,sVar13);
    local_68 = plVar3;
    if ((int)uVar9 < 1) goto LAB_016838f4;
    lVar14 = 0;
    if ((param_3 & 1) == 0) {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 016838b0 to 016838bb has its CatchHandler @ 016843a8 */
        thunk_FUN_018f7914(param_2,&local_1c0);
        if ((long)local_1c0 < 1) goto LAB_01683dc8;
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 01683874 to 01683883 has its CatchHandler @ 016843b0 */
        FUN_018f82d0(param_2,&local_1c0,8);
        if ((long)local_1c0 < 1) {
LAB_01683dc8:
          uVar7 = FUN_01920e78(0x10);
          local_1a0 = local_1c0;
          local_198 = (long *)0x0;
                    /* try { // try from 01683ddc to 01683df7 has its CatchHandler @ 016843dc */
          FUN_018808a0(local_180,"Tensor sizes should be positive; got {}.",0x28,3,&local_1a0);
                    /* try { // try from 01683dfc to 01683e23 has its CatchHandler @ 016843b8 */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    uVar9 = local_54;
    plVar11 = local_70;
    plVar3 = local_70;
    uVar8 = local_54;
    if (local_70 != local_68) goto joined_r0x01683910;
  }
  local_1a0 = (long *)0x0;
  local_198 = (long *)0x0;
  local_190 = (long *)0x0;
  if (uVar9 != 0) {
    if ((int)uVar9 < 0) {
                    /* try { // try from 01684124 to 0168412b has its CatchHandler @ 01684324 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_1a0);
    }
    sVar13 = (long)(int)uVar9 << 3;
                    /* try { // try from 0168395c to 01683963 has its CatchHandler @ 01684324 */
    local_1a0 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_1a0 + (int)uVar9;
    local_190 = plVar3;
    memset(local_1a0,0,sVar13);
    lVar14 = 0;
    local_198 = plVar3;
    if ((param_3 & 1) == 0) {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 016839c4 to 016839cf has its CatchHandler @ 016843fc */
        thunk_FUN_018f7914(param_2,&local_1d8);
        if ((long)local_1d8 < 0) goto LAB_01683d68;
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 0168398c to 0168399b has its CatchHandler @ 01684404 */
        FUN_018f82d0(param_2,&local_1d8,8);
        if ((long)local_1d8 < 0) {
LAB_01683d68:
          uVar7 = FUN_01920e78(0x10);
          local_1c0 = local_1d8;
          uStack_1b8 = 0;
                    /* try { // try from 01683d7c to 01683d97 has its CatchHandler @ 01684420 */
          FUN_018808a0(local_180,"Tensor strides should be non-negative; got {}.",0x2e,3,&local_1c0)
          ;
                    /* try { // try from 01683d9c to 01683dc3 has its CatchHandler @ 0168440c */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
  }
  puVar6 = PTR_DAT_01997f60;
  plVar3 = local_1a0;
  if (local_1a0 != local_198) {
    while (plVar11 = plVar3 + 1, local_198 != plVar11) {
      lVar14 = *plVar3;
      plVar3 = plVar11;
      if (lVar14 < *plVar11) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 01683a54 to 01683a5f has its CatchHandler @ 016843ec */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01683a78 to 01683a7f has its CatchHandler @ 01684394 */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01683aa4 to 01683ab7 has its CatchHandler @ 01684354 */
        FUN_01910e40(local_180,"Expected strides to be nonincreasing; got: [",0x2c);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 01683ae8 to 01683afb has its CatchHandler @ 01684288 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_1a0[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 01683b0c to 01683b1f has its CatchHandler @ 01684354 */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01683b2c to 01683b37 has its CatchHandler @ 01684208 */
        FUN_018fa158(&local_1c0,ppcVar5);
                    /* try { // try from 01683b3c to 01683b63 has its CatchHandler @ 016841e4 */
        FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  local_1c8 = (long *)0x0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_1c8);
  }
  else {
                    /* try { // try from 01683b70 to 01683b8f has its CatchHandler @ 016842ac */
    FUN_018f82d0(param_2,&local_1c8,8);
  }
  if ((long)local_1c8 < 1) {
    uVar7 = FUN_01920e78(0x10);
    local_1c0 = local_1c8;
    uStack_1b8 = 0;
                    /* try { // try from 01683e9c to 01683eb7 has its CatchHandler @ 0168424c */
    FUN_018808a0(local_180,"Expected positive storage offset; got {}",0x28,3,&local_1c0);
                    /* try { // try from 01683ebc to 01683ee3 has its CatchHandler @ 01684230 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_1c8 = (long *)((long)local_1c8 + -1);
                    /* try { // try from 01683ba4 to 01683bb7 has its CatchHandler @ 016842a4 */
  FUN_01680ff8(&local_1d8,param_2,param_3 & 1,param_4);
  plVar3 = local_1d8;
  if (local_1d8 == (long *)0x0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
LAB_01683eec:
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01683f00 to 01683f33 has its CatchHandler @ 016842b4 */
    local_170 = (**(code **)(*plVar3 + 0x20))(plVar3);
    local_180[0] = "torch.ByteStorage";
    local_180[1] = (char *)0x0;
    uStack_168 = 0;
    FUN_018808a0(&local_1c0,"Incorrect object type for storage; expected {} but got {}",0x39,0xcc,
                 local_180);
                    /* try { // try from 01683f38 to 01683f5f has its CatchHandler @ 016841c8 */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  lVar14 = FUN_019224f4(local_1d8,PTR_PTR_019a7400,PTR_DAT_019a76b8,0);
  if (lVar14 == 0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
    lVar14 = FUN_019224f4(plVar3,PTR_PTR_019a7400,PTR_DAT_019a7668,0);
    plVar11 = local_1d0;
    if (lVar14 == 0) goto LAB_01683eec;
    lVar14 = local_1e8;
    if (local_1d0 != (long *)0x0) {
      plVar3 = local_1d0 + 1;
      FUN_0192a820(1,plVar3);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar3);
      lVar14 = local_1e8;
      if (lVar10 == 0) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
        lVar14 = local_1e8;
      }
    }
    local_1e8 = lVar14;
    if (lVar14 == 0) goto LAB_01683c80;
  }
  else {
    local_1e0 = local_1d0;
    local_1e8 = lVar14;
    if (local_1d0 != (long *)0x0) {
      FUN_0192a820(1,local_1d0 + 1);
    }
  }
  lVar10 = *local_1a0;
  lVar12 = *local_70;
  if ((char *)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8)) <
      (char *)(lVar12 * lVar10) + (long)local_1c8) {
    uVar7 = FUN_01920e78(0x10);
    local_180[1] = (char *)0x0;
    local_170 = *(long *)(local_1e8 + 0x10) - *(long *)(local_1e8 + 8);
    uStack_168 = 0;
                    /* try { // try from 01683f84 to 01683f9f has its CatchHandler @ 0168422c */
    local_180[0] = (char *)(lVar12 * lVar10);
    FUN_018808a0(&local_1c0,
                 "Storage class is not large enough for the actual number of elements; expected at least {} but got {}."
                 ,0x65,0x43,local_180);
                    /* try { // try from 01683fa4 to 01683fcb has its CatchHandler @ 01684218 */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
LAB_01683c80:
                    /* try { // try from 01683c80 to 01683c87 has its CatchHandler @ 0168429c */
  auVar15 = FUN_0068b3fc(0x70);
  lVar14 = auVar15._0_8_;
                    /* try { // try from 01683c8c to 01683c9f has its CatchHandler @ 0168428c */
  FUN_0168c1c0(lVar14,auVar15._8_8_,&local_70,&local_1a0,&local_1e8,&local_1c8);
  plVar3 = local_1e0;
  *param_1 = lVar14 + 0x18;
  param_1[1] = lVar14;
  if ((local_1e0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1e0 + 1), lVar14 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if ((local_1d0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 1), lVar14 == 0)) {
    (**(code **)(*local_1d0 + 0x10))(local_1d0);
    FUN_01910a4c(local_1d0);
  }
  if (local_1a0 != (long *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  if (local_70 != (long *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  return;
}


// ==== 0168451c  FUN_0168451c  size=168

void FUN_0168451c(long *param_1,long *param_2,long *param_3,long *param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_019a76c0;
  plVar3 = param_1 + 2;
  param_1[3] = 0;
  *plVar3 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[8] = *param_4;
  lVar2 = param_4[1];
  param_1[9] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  param_1[10] = param_5;
  param_1[1] = param_2[1] - *param_2 >> 3;
  if (plVar3 != param_2) {
                    /* try { // try from 01684598 to 016845b3 has its CatchHandler @ 016845c4 */
    FUN_006e1e38(plVar3,*param_2,param_2[1]);
  }
  if (param_1 + 5 != param_3) {
    FUN_006e1e38(param_1 + 5,*param_3,param_3[1]);
  }
  return;
}


// ==== 0168475c  FUN_0168475c  size=2372

/* WARNING: Type propagation algorithm not settling */

void FUN_0168475c(long *param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  undefined *puVar1;
  char *pcVar2;
  long *plVar3;
  long *plVar4;
  char **ppcVar5;
  undefined *puVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  size_t sVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_1e8;
  long *local_1e0;
  long *local_1d8;
  long *local_1d0;
  long *local_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  long *local_1a0;
  long *local_198;
  long *local_190;
  char *local_180 [2];
  long local_170;
  undefined8 uStack_168;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [32];
  long *local_70;
  long *local_68;
  long *local_60;
  uint local_54;
  
  local_54 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,&local_54);
  }
  else {
    FUN_018f82d0(param_2,&local_54,4);
  }
  uVar9 = local_54;
  lVar14 = (long)(int)local_54;
  if (6 < (int)local_54) {
    uVar7 = FUN_01920e78(0x10);
    local_70 = (long *)(ulong)local_54;
    local_68 = (long *)0x0;
                    /* try { // try from 01684dcc to 01684de7 has its CatchHandler @ 01685204 */
    FUN_018808a0(local_180,"Invalid dimension count: {}",0x1b,1,&local_70);
                    /* try { // try from 01684dec to 01684e13 has its CatchHandler @ 016851e0 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  local_60 = (long *)0x0;
  if (local_54 == 0) {
LAB_01684884:
    uVar8 = 0;
    uVar9 = 0;
    plVar11 = local_70;
    plVar3 = local_70;
    if (local_70 != local_68) {
joined_r0x016848a0:
      while (plVar4 = plVar11, puVar6 = PTR_DAT_01997f60, plVar3 = plVar3 + 1, plVar3 != local_68) {
        plVar11 = plVar3;
        if (*plVar3 <= *plVar4) {
          plVar11 = plVar4;
        }
      }
      uVar9 = uVar8;
      if (0x7fffffff < *plVar4) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 01684fa4 to 01684faf has its CatchHandler @ 01685148 */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01684fc8 to 01684fcf has its CatchHandler @ 01685134 */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01684ff4 to 01685007 has its CatchHandler @ 016850f4 */
        FUN_01910e40(local_180,"Found too-large tensor size; got: [",0x23);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 01685038 to 0168504b has its CatchHandler @ 016850f0 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_70[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 0168505c to 0168506f has its CatchHandler @ 016850f4 */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 0168507c to 01685087 has its CatchHandler @ 016850e0 */
        FUN_018fa158(&local_1a0,ppcVar5);
                    /* try { // try from 0168508c to 016850b3 has its CatchHandler @ 016850bc */
        FUN_01911438(uVar7,&local_1a0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  else {
    if ((int)local_54 < 0) {
                    /* try { // try from 01684f60 to 01684f67 has its CatchHandler @ 016852cc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
    sVar13 = lVar14 << 3;
                    /* try { // try from 016847cc to 016847d3 has its CatchHandler @ 016852cc */
    local_70 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_70 + lVar14;
    local_60 = plVar3;
    memset(local_70,0,sVar13);
    local_68 = plVar3;
    if ((int)uVar9 < 1) goto LAB_01684884;
    lVar14 = 0;
    if ((param_3 & 1) == 0) {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 01684840 to 0168484b has its CatchHandler @ 01685338 */
        thunk_FUN_018f7914(param_2,&local_1c0);
        if ((long)local_1c0 < 1) goto LAB_01684d58;
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 01684804 to 01684813 has its CatchHandler @ 01685340 */
        FUN_018f82d0(param_2,&local_1c0,8);
        if ((long)local_1c0 < 1) {
LAB_01684d58:
          uVar7 = FUN_01920e78(0x10);
          local_1a0 = local_1c0;
          local_198 = (long *)0x0;
                    /* try { // try from 01684d6c to 01684d87 has its CatchHandler @ 0168536c */
          FUN_018808a0(local_180,"Tensor sizes should be positive; got {}.",0x28,3,&local_1a0);
                    /* try { // try from 01684d8c to 01684db3 has its CatchHandler @ 01685348 */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    uVar9 = local_54;
    plVar11 = local_70;
    plVar3 = local_70;
    uVar8 = local_54;
    if (local_70 != local_68) goto joined_r0x016848a0;
  }
  local_1a0 = (long *)0x0;
  local_198 = (long *)0x0;
  local_190 = (long *)0x0;
  if (uVar9 != 0) {
    if ((int)uVar9 < 0) {
                    /* try { // try from 016850b4 to 016850bb has its CatchHandler @ 016852b4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_1a0);
    }
    sVar13 = (long)(int)uVar9 << 3;
                    /* try { // try from 016848ec to 016848f3 has its CatchHandler @ 016852b4 */
    local_1a0 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_1a0 + (int)uVar9;
    local_190 = plVar3;
    memset(local_1a0,0,sVar13);
    lVar14 = 0;
    local_198 = plVar3;
    if ((param_3 & 1) == 0) {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 01684954 to 0168495f has its CatchHandler @ 0168538c */
        thunk_FUN_018f7914(param_2,&local_1d8);
        if ((long)local_1d8 < 0) goto LAB_01684cf8;
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 0168491c to 0168492b has its CatchHandler @ 01685394 */
        FUN_018f82d0(param_2,&local_1d8,8);
        if ((long)local_1d8 < 0) {
LAB_01684cf8:
          uVar7 = FUN_01920e78(0x10);
          local_1c0 = local_1d8;
          uStack_1b8 = 0;
                    /* try { // try from 01684d0c to 01684d27 has its CatchHandler @ 016853b0 */
          FUN_018808a0(local_180,"Tensor strides should be non-negative; got {}.",0x2e,3,&local_1c0)
          ;
                    /* try { // try from 01684d2c to 01684d53 has its CatchHandler @ 0168539c */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
  }
  puVar6 = PTR_DAT_01997f60;
  plVar3 = local_1a0;
  if (local_1a0 != local_198) {
    while (plVar11 = plVar3 + 1, local_198 != plVar11) {
      lVar14 = *plVar3;
      plVar3 = plVar11;
      if (lVar14 < *plVar11) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 016849e4 to 016849ef has its CatchHandler @ 0168537c */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01684a08 to 01684a0f has its CatchHandler @ 01685324 */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01684a34 to 01684a47 has its CatchHandler @ 016852e4 */
        FUN_01910e40(local_180,"Expected strides to be nonincreasing; got: [",0x2c);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 01684a78 to 01684a8b has its CatchHandler @ 01685218 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_1a0[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 01684a9c to 01684aaf has its CatchHandler @ 016852e4 */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01684abc to 01684ac7 has its CatchHandler @ 01685198 */
        FUN_018fa158(&local_1c0,ppcVar5);
                    /* try { // try from 01684acc to 01684af3 has its CatchHandler @ 01685174 */
        FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  local_1c8 = (long *)0x0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_1c8);
  }
  else {
                    /* try { // try from 01684b00 to 01684b1f has its CatchHandler @ 0168523c */
    FUN_018f82d0(param_2,&local_1c8,8);
  }
  if ((long)local_1c8 < 1) {
    uVar7 = FUN_01920e78(0x10);
    local_1c0 = local_1c8;
    uStack_1b8 = 0;
                    /* try { // try from 01684e2c to 01684e47 has its CatchHandler @ 016851dc */
    FUN_018808a0(local_180,"Expected positive storage offset; got {}",0x28,3,&local_1c0);
                    /* try { // try from 01684e4c to 01684e73 has its CatchHandler @ 016851c0 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_1c8 = (long *)((long)local_1c8 + -1);
                    /* try { // try from 01684b34 to 01684b47 has its CatchHandler @ 01685234 */
  FUN_01680ff8(&local_1d8,param_2,param_3 & 1,param_4);
  plVar3 = local_1d8;
  if (local_1d8 == (long *)0x0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
LAB_01684e7c:
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01684e90 to 01684ec3 has its CatchHandler @ 01685244 */
    local_170 = (**(code **)(*plVar3 + 0x20))(plVar3);
    local_180[0] = "torch.CharStorage";
    local_180[1] = (char *)0x0;
    uStack_168 = 0;
    FUN_018808a0(&local_1c0,"Incorrect object type for storage; expected {} but got {}",0x39,0xcc,
                 local_180);
                    /* try { // try from 01684ec8 to 01684eef has its CatchHandler @ 01685158 */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  lVar14 = FUN_019224f4(local_1d8,PTR_PTR_019a7400,PTR_DAT_019a76c8,0);
  if (lVar14 == 0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
    lVar14 = FUN_019224f4(plVar3,PTR_PTR_019a7400,PTR_DAT_019a7668,0);
    plVar11 = local_1d0;
    if (lVar14 == 0) goto LAB_01684e7c;
    lVar14 = local_1e8;
    if (local_1d0 != (long *)0x0) {
      plVar3 = local_1d0 + 1;
      FUN_0192a820(1,plVar3);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar3);
      lVar14 = local_1e8;
      if (lVar10 == 0) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
        lVar14 = local_1e8;
      }
    }
    local_1e8 = lVar14;
    if (lVar14 == 0) goto LAB_01684c10;
  }
  else {
    local_1e0 = local_1d0;
    local_1e8 = lVar14;
    if (local_1d0 != (long *)0x0) {
      FUN_0192a820(1,local_1d0 + 1);
    }
  }
  lVar10 = *local_1a0;
  lVar12 = *local_70;
  if ((char *)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8)) <
      (char *)(lVar12 * lVar10) + (long)local_1c8) {
    uVar7 = FUN_01920e78(0x10);
    local_180[1] = (char *)0x0;
    local_170 = *(long *)(local_1e8 + 0x10) - *(long *)(local_1e8 + 8);
    uStack_168 = 0;
                    /* try { // try from 01684f14 to 01684f2f has its CatchHandler @ 016851bc */
    local_180[0] = (char *)(lVar12 * lVar10);
    FUN_018808a0(&local_1c0,
                 "Storage class is not large enough for the actual number of elements; expected at least {} but got {}."
                 ,0x65,0x43,local_180);
                    /* try { // try from 01684f34 to 01684f5b has its CatchHandler @ 016851a8 */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
LAB_01684c10:
                    /* try { // try from 01684c10 to 01684c17 has its CatchHandler @ 0168522c */
  auVar15 = FUN_0068b3fc(0x70);
  lVar14 = auVar15._0_8_;
                    /* try { // try from 01684c1c to 01684c2f has its CatchHandler @ 0168521c */
  FUN_0168c380(lVar14,auVar15._8_8_,&local_70,&local_1a0,&local_1e8,&local_1c8);
  plVar3 = local_1e0;
  *param_1 = lVar14 + 0x18;
  param_1[1] = lVar14;
  if ((local_1e0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1e0 + 1), lVar14 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if ((local_1d0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 1), lVar14 == 0)) {
    (**(code **)(*local_1d0 + 0x10))(local_1d0);
    FUN_01910a4c(local_1d0);
  }
  if (local_1a0 != (long *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  if (local_70 != (long *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  return;
}


// ==== 016854ac  FUN_016854ac  size=168

void FUN_016854ac(long *param_1,long *param_2,long *param_3,long *param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_019a76d0;
  plVar3 = param_1 + 2;
  param_1[3] = 0;
  *plVar3 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[8] = *param_4;
  lVar2 = param_4[1];
  param_1[9] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  param_1[10] = param_5;
  param_1[1] = param_2[1] - *param_2 >> 3;
  if (plVar3 != param_2) {
                    /* try { // try from 01685528 to 01685543 has its CatchHandler @ 01685554 */
    FUN_006e1e38(plVar3,*param_2,param_2[1]);
  }
  if (param_1 + 5 != param_3) {
    FUN_006e1e38(param_1 + 5,*param_3,param_3[1]);
  }
  return;
}


// ==== 016856ec  FUN_016856ec  size=2376

/* WARNING: Type propagation algorithm not settling */

void FUN_016856ec(long *param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  undefined *puVar1;
  char *pcVar2;
  long *plVar3;
  long *plVar4;
  char **ppcVar5;
  undefined *puVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  size_t sVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_1e8;
  long *local_1e0;
  long *local_1d8;
  long *local_1d0;
  long *local_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  long *local_1a0;
  long *local_198;
  long *local_190;
  char *local_180 [2];
  long local_170;
  undefined8 uStack_168;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [32];
  long *local_70;
  long *local_68;
  long *local_60;
  uint local_54;
  
  local_54 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,&local_54);
  }
  else {
    FUN_018f82d0(param_2,&local_54,4);
  }
  uVar9 = local_54;
  lVar14 = (long)(int)local_54;
  if (6 < (int)local_54) {
    uVar7 = FUN_01920e78(0x10);
    local_70 = (long *)(ulong)local_54;
    local_68 = (long *)0x0;
                    /* try { // try from 01685d5c to 01685d77 has its CatchHandler @ 01686198 */
    FUN_018808a0(local_180,"Invalid dimension count: {}",0x1b,1,&local_70);
                    /* try { // try from 01685d7c to 01685da3 has its CatchHandler @ 01686174 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  local_60 = (long *)0x0;
  if (local_54 == 0) {
LAB_01685814:
    uVar8 = 0;
    uVar9 = 0;
    plVar11 = local_70;
    plVar3 = local_70;
    if (local_70 != local_68) {
joined_r0x01685830:
      while (plVar4 = plVar11, puVar6 = PTR_DAT_01997f60, plVar3 = plVar3 + 1, plVar3 != local_68) {
        plVar11 = plVar3;
        if (*plVar3 <= *plVar4) {
          plVar11 = plVar4;
        }
      }
      uVar9 = uVar8;
      if (0x7fffffff < *plVar4) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 01685f38 to 01685f43 has its CatchHandler @ 016860dc */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01685f5c to 01685f63 has its CatchHandler @ 016860c8 */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01685f88 to 01685f9b has its CatchHandler @ 01686088 */
        FUN_01910e40(local_180,"Found too-large tensor size; got: [",0x23);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 01685fcc to 01685fdf has its CatchHandler @ 01686084 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_70[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 01685ff0 to 01686003 has its CatchHandler @ 01686088 */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01686010 to 0168601b has its CatchHandler @ 01686074 */
        FUN_018fa158(&local_1a0,ppcVar5);
                    /* try { // try from 01686020 to 01686047 has its CatchHandler @ 01686050 */
        FUN_01911438(uVar7,&local_1a0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  else {
    if ((int)local_54 < 0) {
                    /* try { // try from 01685ef4 to 01685efb has its CatchHandler @ 01686260 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
    sVar13 = lVar14 << 3;
                    /* try { // try from 0168575c to 01685763 has its CatchHandler @ 01686260 */
    local_70 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_70 + lVar14;
    local_60 = plVar3;
    memset(local_70,0,sVar13);
    local_68 = plVar3;
    if ((int)uVar9 < 1) goto LAB_01685814;
    lVar14 = 0;
    if ((param_3 & 1) == 0) {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 016857d0 to 016857db has its CatchHandler @ 016862cc */
        thunk_FUN_018f7914(param_2,&local_1c0);
        if ((long)local_1c0 < 1) goto LAB_01685ce8;
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 01685794 to 016857a3 has its CatchHandler @ 016862d4 */
        FUN_018f82d0(param_2,&local_1c0,8);
        if ((long)local_1c0 < 1) {
LAB_01685ce8:
          uVar7 = FUN_01920e78(0x10);
          local_1a0 = local_1c0;
          local_198 = (long *)0x0;
                    /* try { // try from 01685cfc to 01685d17 has its CatchHandler @ 01686300 */
          FUN_018808a0(local_180,"Tensor sizes should be positive; got {}.",0x28,3,&local_1a0);
                    /* try { // try from 01685d1c to 01685d43 has its CatchHandler @ 016862dc */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    uVar9 = local_54;
    plVar11 = local_70;
    plVar3 = local_70;
    uVar8 = local_54;
    if (local_70 != local_68) goto joined_r0x01685830;
  }
  local_1a0 = (long *)0x0;
  local_198 = (long *)0x0;
  local_190 = (long *)0x0;
  if (uVar9 != 0) {
    if ((int)uVar9 < 0) {
                    /* try { // try from 01686048 to 0168604f has its CatchHandler @ 01686248 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_1a0);
    }
    sVar13 = (long)(int)uVar9 << 3;
                    /* try { // try from 0168587c to 01685883 has its CatchHandler @ 01686248 */
    local_1a0 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_1a0 + (int)uVar9;
    local_190 = plVar3;
    memset(local_1a0,0,sVar13);
    lVar14 = 0;
    local_198 = plVar3;
    if ((param_3 & 1) == 0) {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 016858e4 to 016858ef has its CatchHandler @ 01686320 */
        thunk_FUN_018f7914(param_2,&local_1d8);
        if ((long)local_1d8 < 0) goto LAB_01685c88;
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 016858ac to 016858bb has its CatchHandler @ 01686328 */
        FUN_018f82d0(param_2,&local_1d8,8);
        if ((long)local_1d8 < 0) {
LAB_01685c88:
          uVar7 = FUN_01920e78(0x10);
          local_1c0 = local_1d8;
          uStack_1b8 = 0;
                    /* try { // try from 01685c9c to 01685cb7 has its CatchHandler @ 01686344 */
          FUN_018808a0(local_180,"Tensor strides should be non-negative; got {}.",0x2e,3,&local_1c0)
          ;
                    /* try { // try from 01685cbc to 01685ce3 has its CatchHandler @ 01686330 */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
  }
  puVar6 = PTR_DAT_01997f60;
  plVar3 = local_1a0;
  if (local_1a0 != local_198) {
    while (plVar11 = plVar3 + 1, local_198 != plVar11) {
      lVar14 = *plVar3;
      plVar3 = plVar11;
      if (lVar14 < *plVar11) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 01685974 to 0168597f has its CatchHandler @ 01686310 */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01685998 to 0168599f has its CatchHandler @ 016862b8 */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 016859c4 to 016859d7 has its CatchHandler @ 01686278 */
        FUN_01910e40(local_180,"Expected strides to be nonincreasing; got: [",0x2c);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 01685a08 to 01685a1b has its CatchHandler @ 016861ac */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_1a0[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 01685a2c to 01685a3f has its CatchHandler @ 01686278 */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01685a4c to 01685a57 has its CatchHandler @ 0168612c */
        FUN_018fa158(&local_1c0,ppcVar5);
                    /* try { // try from 01685a5c to 01685a83 has its CatchHandler @ 01686108 */
        FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  local_1c8 = (long *)0x0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_1c8);
  }
  else {
                    /* try { // try from 01685a90 to 01685aaf has its CatchHandler @ 016861d0 */
    FUN_018f82d0(param_2,&local_1c8,8);
  }
  if ((long)local_1c8 < 1) {
    uVar7 = FUN_01920e78(0x10);
    local_1c0 = local_1c8;
    uStack_1b8 = 0;
                    /* try { // try from 01685dbc to 01685dd7 has its CatchHandler @ 01686170 */
    FUN_018808a0(local_180,"Expected positive storage offset; got {}",0x28,3,&local_1c0);
                    /* try { // try from 01685ddc to 01685e03 has its CatchHandler @ 01686154 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_1c8 = (long *)((long)local_1c8 + -1);
                    /* try { // try from 01685ac4 to 01685ad7 has its CatchHandler @ 016861c8 */
  FUN_01680ff8(&local_1d8,param_2,param_3 & 1,param_4);
  plVar3 = local_1d8;
  if (local_1d8 == (long *)0x0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
LAB_01685e0c:
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01685e20 to 01685e53 has its CatchHandler @ 016861d8 */
    local_170 = (**(code **)(*plVar3 + 0x20))(plVar3);
    local_180[0] = "torch.ShortStorage";
    local_180[1] = (char *)0x0;
    uStack_168 = 0;
    FUN_018808a0(&local_1c0,"Incorrect object type for storage; expected {} but got {}",0x39,0xcc,
                 local_180);
                    /* try { // try from 01685e58 to 01685e7f has its CatchHandler @ 016860ec */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  lVar14 = FUN_019224f4(local_1d8,PTR_PTR_019a7400,PTR_DAT_019a76d8,0);
  if (lVar14 == 0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
    lVar14 = FUN_019224f4(plVar3,PTR_PTR_019a7400,PTR_DAT_019a7668,0);
    plVar11 = local_1d0;
    if (lVar14 == 0) goto LAB_01685e0c;
    lVar14 = local_1e8;
    if (local_1d0 != (long *)0x0) {
      plVar3 = local_1d0 + 1;
      FUN_0192a820(1,plVar3);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar3);
      lVar14 = local_1e8;
      if (lVar10 == 0) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
        lVar14 = local_1e8;
      }
    }
    local_1e8 = lVar14;
    if (lVar14 == 0) goto LAB_01685ba0;
  }
  else {
    local_1e0 = local_1d0;
    local_1e8 = lVar14;
    if (local_1d0 != (long *)0x0) {
      FUN_0192a820(1,local_1d0 + 1);
    }
  }
  lVar10 = *local_1a0;
  lVar12 = *local_70;
  if ((char *)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 1) <
      (char *)(lVar12 * lVar10) + (long)local_1c8) {
    uVar7 = FUN_01920e78(0x10);
    local_180[1] = (char *)0x0;
    local_170 = *(long *)(local_1e8 + 0x10) - *(long *)(local_1e8 + 8) >> 1;
    uStack_168 = 0;
                    /* try { // try from 01685ea8 to 01685ec3 has its CatchHandler @ 01686150 */
    local_180[0] = (char *)(lVar12 * lVar10);
    FUN_018808a0(&local_1c0,
                 "Storage class is not large enough for the actual number of elements; expected at least {} but got {}."
                 ,0x65,0x43,local_180);
                    /* try { // try from 01685ec8 to 01685eef has its CatchHandler @ 0168613c */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
LAB_01685ba0:
                    /* try { // try from 01685ba0 to 01685ba7 has its CatchHandler @ 016861c0 */
  auVar15 = FUN_0068b3fc(0x70);
  lVar14 = auVar15._0_8_;
                    /* try { // try from 01685bac to 01685bbf has its CatchHandler @ 016861b0 */
  FUN_0168c540(lVar14,auVar15._8_8_,&local_70,&local_1a0,&local_1e8,&local_1c8);
  plVar3 = local_1e0;
  *param_1 = lVar14 + 0x18;
  param_1[1] = lVar14;
  if ((local_1e0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1e0 + 1), lVar14 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if ((local_1d0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 1), lVar14 == 0)) {
    (**(code **)(*local_1d0 + 0x10))(local_1d0);
    FUN_01910a4c(local_1d0);
  }
  if (local_1a0 != (long *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  if (local_70 != (long *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  return;
}


// ==== 01686440  FUN_01686440  size=168

void FUN_01686440(long *param_1,long *param_2,long *param_3,long *param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_019a76e0;
  plVar3 = param_1 + 2;
  param_1[3] = 0;
  *plVar3 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[8] = *param_4;
  lVar2 = param_4[1];
  param_1[9] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  param_1[10] = param_5;
  param_1[1] = param_2[1] - *param_2 >> 3;
  if (plVar3 != param_2) {
                    /* try { // try from 016864bc to 016864d7 has its CatchHandler @ 016864e8 */
    FUN_006e1e38(plVar3,*param_2,param_2[1]);
  }
  if (param_1 + 5 != param_3) {
    FUN_006e1e38(param_1 + 5,*param_3,param_3[1]);
  }
  return;
}


// ==== 01686680  FUN_01686680  size=2376

/* WARNING: Type propagation algorithm not settling */

void FUN_01686680(long *param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  undefined *puVar1;
  char *pcVar2;
  long *plVar3;
  long *plVar4;
  char **ppcVar5;
  undefined *puVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  size_t sVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_1e8;
  long *local_1e0;
  long *local_1d8;
  long *local_1d0;
  long *local_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  long *local_1a0;
  long *local_198;
  long *local_190;
  char *local_180 [2];
  long local_170;
  undefined8 uStack_168;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [32];
  long *local_70;
  long *local_68;
  long *local_60;
  uint local_54;
  
  local_54 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,&local_54);
  }
  else {
    FUN_018f82d0(param_2,&local_54,4);
  }
  uVar9 = local_54;
  lVar14 = (long)(int)local_54;
  if (6 < (int)local_54) {
    uVar7 = FUN_01920e78(0x10);
    local_70 = (long *)(ulong)local_54;
    local_68 = (long *)0x0;
                    /* try { // try from 01686cf0 to 01686d0b has its CatchHandler @ 0168712c */
    FUN_018808a0(local_180,"Invalid dimension count: {}",0x1b,1,&local_70);
                    /* try { // try from 01686d10 to 01686d37 has its CatchHandler @ 01687108 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  local_60 = (long *)0x0;
  if (local_54 == 0) {
LAB_016867a8:
    uVar8 = 0;
    uVar9 = 0;
    plVar11 = local_70;
    plVar3 = local_70;
    if (local_70 != local_68) {
joined_r0x016867c4:
      while (plVar4 = plVar11, puVar6 = PTR_DAT_01997f60, plVar3 = plVar3 + 1, plVar3 != local_68) {
        plVar11 = plVar3;
        if (*plVar3 <= *plVar4) {
          plVar11 = plVar4;
        }
      }
      uVar9 = uVar8;
      if (0x7fffffff < *plVar4) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 01686ecc to 01686ed7 has its CatchHandler @ 01687070 */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01686ef0 to 01686ef7 has its CatchHandler @ 0168705c */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01686f1c to 01686f2f has its CatchHandler @ 0168701c */
        FUN_01910e40(local_180,"Found too-large tensor size; got: [",0x23);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 01686f60 to 01686f73 has its CatchHandler @ 01687018 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_70[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 01686f84 to 01686f97 has its CatchHandler @ 0168701c */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01686fa4 to 01686faf has its CatchHandler @ 01687008 */
        FUN_018fa158(&local_1a0,ppcVar5);
                    /* try { // try from 01686fb4 to 01686fdb has its CatchHandler @ 01686fe4 */
        FUN_01911438(uVar7,&local_1a0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  else {
    if ((int)local_54 < 0) {
                    /* try { // try from 01686e88 to 01686e8f has its CatchHandler @ 016871f4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
    sVar13 = lVar14 << 3;
                    /* try { // try from 016866f0 to 016866f7 has its CatchHandler @ 016871f4 */
    local_70 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_70 + lVar14;
    local_60 = plVar3;
    memset(local_70,0,sVar13);
    local_68 = plVar3;
    if ((int)uVar9 < 1) goto LAB_016867a8;
    lVar14 = 0;
    if ((param_3 & 1) == 0) {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 01686764 to 0168676f has its CatchHandler @ 01687260 */
        thunk_FUN_018f7914(param_2,&local_1c0);
        if ((long)local_1c0 < 1) goto LAB_01686c7c;
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 01686728 to 01686737 has its CatchHandler @ 01687268 */
        FUN_018f82d0(param_2,&local_1c0,8);
        if ((long)local_1c0 < 1) {
LAB_01686c7c:
          uVar7 = FUN_01920e78(0x10);
          local_1a0 = local_1c0;
          local_198 = (long *)0x0;
                    /* try { // try from 01686c90 to 01686cab has its CatchHandler @ 01687294 */
          FUN_018808a0(local_180,"Tensor sizes should be positive; got {}.",0x28,3,&local_1a0);
                    /* try { // try from 01686cb0 to 01686cd7 has its CatchHandler @ 01687270 */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    uVar9 = local_54;
    plVar11 = local_70;
    plVar3 = local_70;
    uVar8 = local_54;
    if (local_70 != local_68) goto joined_r0x016867c4;
  }
  local_1a0 = (long *)0x0;
  local_198 = (long *)0x0;
  local_190 = (long *)0x0;
  if (uVar9 != 0) {
    if ((int)uVar9 < 0) {
                    /* try { // try from 01686fdc to 01686fe3 has its CatchHandler @ 016871dc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_1a0);
    }
    sVar13 = (long)(int)uVar9 << 3;
                    /* try { // try from 01686810 to 01686817 has its CatchHandler @ 016871dc */
    local_1a0 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_1a0 + (int)uVar9;
    local_190 = plVar3;
    memset(local_1a0,0,sVar13);
    lVar14 = 0;
    local_198 = plVar3;
    if ((param_3 & 1) == 0) {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 01686878 to 01686883 has its CatchHandler @ 016872b4 */
        thunk_FUN_018f7914(param_2,&local_1d8);
        if ((long)local_1d8 < 0) goto LAB_01686c1c;
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 01686840 to 0168684f has its CatchHandler @ 016872bc */
        FUN_018f82d0(param_2,&local_1d8,8);
        if ((long)local_1d8 < 0) {
LAB_01686c1c:
          uVar7 = FUN_01920e78(0x10);
          local_1c0 = local_1d8;
          uStack_1b8 = 0;
                    /* try { // try from 01686c30 to 01686c4b has its CatchHandler @ 016872d8 */
          FUN_018808a0(local_180,"Tensor strides should be non-negative; got {}.",0x2e,3,&local_1c0)
          ;
                    /* try { // try from 01686c50 to 01686c77 has its CatchHandler @ 016872c4 */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
  }
  puVar6 = PTR_DAT_01997f60;
  plVar3 = local_1a0;
  if (local_1a0 != local_198) {
    while (plVar11 = plVar3 + 1, local_198 != plVar11) {
      lVar14 = *plVar3;
      plVar3 = plVar11;
      if (lVar14 < *plVar11) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 01686908 to 01686913 has its CatchHandler @ 016872a4 */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 0168692c to 01686933 has its CatchHandler @ 0168724c */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01686958 to 0168696b has its CatchHandler @ 0168720c */
        FUN_01910e40(local_180,"Expected strides to be nonincreasing; got: [",0x2c);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 0168699c to 016869af has its CatchHandler @ 01687140 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_1a0[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 016869c0 to 016869d3 has its CatchHandler @ 0168720c */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 016869e0 to 016869eb has its CatchHandler @ 016870c0 */
        FUN_018fa158(&local_1c0,ppcVar5);
                    /* try { // try from 016869f0 to 01686a17 has its CatchHandler @ 0168709c */
        FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  local_1c8 = (long *)0x0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_1c8);
  }
  else {
                    /* try { // try from 01686a24 to 01686a43 has its CatchHandler @ 01687164 */
    FUN_018f82d0(param_2,&local_1c8,8);
  }
  if ((long)local_1c8 < 1) {
    uVar7 = FUN_01920e78(0x10);
    local_1c0 = local_1c8;
    uStack_1b8 = 0;
                    /* try { // try from 01686d50 to 01686d6b has its CatchHandler @ 01687104 */
    FUN_018808a0(local_180,"Expected positive storage offset; got {}",0x28,3,&local_1c0);
                    /* try { // try from 01686d70 to 01686d97 has its CatchHandler @ 016870e8 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_1c8 = (long *)((long)local_1c8 + -1);
                    /* try { // try from 01686a58 to 01686a6b has its CatchHandler @ 0168715c */
  FUN_01680ff8(&local_1d8,param_2,param_3 & 1,param_4);
  plVar3 = local_1d8;
  if (local_1d8 == (long *)0x0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
LAB_01686da0:
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01686db4 to 01686de7 has its CatchHandler @ 0168716c */
    local_170 = (**(code **)(*plVar3 + 0x20))(plVar3);
    local_180[0] = "torch.IntStorage";
    local_180[1] = (char *)0x0;
    uStack_168 = 0;
    FUN_018808a0(&local_1c0,"Incorrect object type for storage; expected {} but got {}",0x39,0xcc,
                 local_180);
                    /* try { // try from 01686dec to 01686e13 has its CatchHandler @ 01687080 */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  lVar14 = FUN_019224f4(local_1d8,PTR_PTR_019a7400,PTR_DAT_019a76e8,0);
  if (lVar14 == 0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
    lVar14 = FUN_019224f4(plVar3,PTR_PTR_019a7400,PTR_DAT_019a7668,0);
    plVar11 = local_1d0;
    if (lVar14 == 0) goto LAB_01686da0;
    lVar14 = local_1e8;
    if (local_1d0 != (long *)0x0) {
      plVar3 = local_1d0 + 1;
      FUN_0192a820(1,plVar3);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar3);
      lVar14 = local_1e8;
      if (lVar10 == 0) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
        lVar14 = local_1e8;
      }
    }
    local_1e8 = lVar14;
    if (lVar14 == 0) goto LAB_01686b34;
  }
  else {
    local_1e0 = local_1d0;
    local_1e8 = lVar14;
    if (local_1d0 != (long *)0x0) {
      FUN_0192a820(1,local_1d0 + 1);
    }
  }
  lVar10 = *local_1a0;
  lVar12 = *local_70;
  if ((char *)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 2) <
      (char *)(lVar12 * lVar10) + (long)local_1c8) {
    uVar7 = FUN_01920e78(0x10);
    local_180[1] = (char *)0x0;
    local_170 = *(long *)(local_1e8 + 0x10) - *(long *)(local_1e8 + 8) >> 2;
    uStack_168 = 0;
                    /* try { // try from 01686e3c to 01686e57 has its CatchHandler @ 016870e4 */
    local_180[0] = (char *)(lVar12 * lVar10);
    FUN_018808a0(&local_1c0,
                 "Storage class is not large enough for the actual number of elements; expected at least {} but got {}."
                 ,0x65,0x43,local_180);
                    /* try { // try from 01686e5c to 01686e83 has its CatchHandler @ 016870d0 */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
LAB_01686b34:
                    /* try { // try from 01686b34 to 01686b3b has its CatchHandler @ 01687154 */
  auVar15 = FUN_0068b3fc(0x70);
  lVar14 = auVar15._0_8_;
                    /* try { // try from 01686b40 to 01686b53 has its CatchHandler @ 01687144 */
  FUN_0168c700(lVar14,auVar15._8_8_,&local_70,&local_1a0,&local_1e8,&local_1c8);
  plVar3 = local_1e0;
  *param_1 = lVar14 + 0x18;
  param_1[1] = lVar14;
  if ((local_1e0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1e0 + 1), lVar14 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if ((local_1d0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 1), lVar14 == 0)) {
    (**(code **)(*local_1d0 + 0x10))(local_1d0);
    FUN_01910a4c(local_1d0);
  }
  if (local_1a0 != (long *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  if (local_70 != (long *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  return;
}


// ==== 016873d4  FUN_016873d4  size=128

long FUN_016873d4(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  
  plVar4 = *(long **)(param_1 + 0x10);
  plVar2 = *(long **)(param_1 + 0x18);
  if (plVar4 == plVar2) {
    return 1;
  }
  uVar5 = (ulong)((long)plVar2 + (-8 - (long)plVar4)) >> 3;
  if (uVar5 == 0) {
    lVar9 = 1;
  }
  else {
    uVar5 = uVar5 + 1;
    uVar7 = uVar5 & 0x3ffffffffffffffe;
    plVar8 = plVar4 + 1;
    lVar6 = 1;
    lVar9 = 1;
    uVar10 = uVar7;
    do {
      plVar1 = plVar8 + -1;
      lVar3 = *plVar8;
      uVar10 = uVar10 - 2;
      plVar8 = plVar8 + 2;
      lVar6 = *plVar1 * lVar6;
      lVar9 = lVar3 * lVar9;
    } while (uVar10 != 0);
    lVar9 = lVar9 * lVar6;
    plVar4 = plVar4 + uVar7;
    if (uVar5 == uVar7) {
      return lVar9;
    }
  }
  do {
    plVar8 = plVar4 + 1;
    lVar9 = *plVar4 * lVar9;
    plVar4 = plVar8;
  } while (plVar2 != plVar8);
  return lVar9;
}


// ==== 0168791c  FUN_0168791c  size=72

void FUN_0168791c(long *param_1)

{
  undefined *puVar1;
  
  param_1[2] = 0;
  param_1[3] = 0;
  puVar1 = PTR_DAT_019a7700;
  param_1[1] = 0;
  *param_1 = (long)(puVar1 + 0x10);
                    /* try { // try from 0168794c to 0168794f has its CatchHandler @ 01687964 */
  FUN_01911874(param_1 + 4);
  return;
}


// ==== 01687b3c  FUN_01687b3c  size=216

void FUN_01687b3c(long *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *__s;
  long lVar3;
  ulong uVar4;
  ulong __n;
  
  puVar1 = *(undefined8 **)(param_2 + 0x10);
  puVar2 = *(undefined8 **)(param_2 + 0x18);
  *param_1 = 0;
  param_1[1] = 0;
  uVar4 = (long)puVar2 - (long)puVar1;
  param_1[2] = 0;
  if (uVar4 == 0) {
    __s = (undefined4 *)0x0;
  }
  else {
    if ((long)uVar4 < 0) {
                    /* try { // try from 01687c0c to 01687c13 has its CatchHandler @ 01687c14 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    __n = uVar4 >> 1;
                    /* try { // try from 01687b70 to 01687b77 has its CatchHandler @ 01687c14 */
    __s = (undefined4 *)FUN_0068b3fc(__n);
    *param_1 = (long)__s;
    param_1[2] = (long)(__s + ((long)uVar4 >> 3));
    memset(__s,0,__n);
    param_1[1] = __n + (long)__s;
  }
  if (puVar2 != puVar1) {
    *__s = (int)*puVar1;
    lVar3 = *(long *)(param_2 + 0x10);
    if (1 < (ulong)(*(long *)(param_2 + 0x18) - lVar3 >> 3)) {
      uVar4 = 1;
      do {
        *(int *)(*param_1 + uVar4 * 4) = (int)*(undefined8 *)(lVar3 + uVar4 * 8);
        lVar3 = *(long *)(param_2 + 0x10);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (ulong)(*(long *)(param_2 + 0x18) - lVar3 >> 3));
    }
  }
  return;
}


// ==== 01687c34  FUN_01687c34  size=204

void FUN_01687c34(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  ulong local_58;
  undefined8 uStack_50;
  void *local_48;
  ulong local_40;
  undefined8 uStack_38;
  void *local_30;
  
  FUN_01687d44(&local_58,param_2,param_3 & 1);
                    /* try { // try from 01687c58 to 01687c5f has its CatchHandler @ 01687d28 */
  plVar2 = (long *)FUN_0068b3fc(0x38);
  local_30 = local_48;
  uStack_38 = uStack_50;
  local_40 = local_58;
  plVar2[2] = 0;
  puVar1 = PTR_DAT_019a76f0;
  *plVar2 = (long)(PTR_DAT_019a7708 + 0x10);
  plVar2[1] = 0;
  plVar3 = plVar2 + 3;
  *plVar3 = (long)(puVar1 + 0x10);
  uStack_50 = 0;
  local_48 = (void *)0x0;
  local_58 = 0;
                    /* try { // try from 01687ca8 to 01687caf has its CatchHandler @ 01687d00 */
  FUN_01911874(plVar2 + 4,&local_40);
  if ((local_40 & 1) == 0) {
    *param_1 = plVar3;
    param_1[1] = plVar2;
  }
  else {
    free(local_30);
    *param_1 = plVar3;
    param_1[1] = plVar2;
  }
  if ((local_58 & 1) == 0) {
    return;
  }
  free(local_48);
  return;
}


// ==== 01687d44  FUN_01687d44  size=372

void FUN_01687d44(ulong *param_1,long *param_2,ulong param_3)

{
  undefined4 uVar1;
  long *plVar2;
  size_t __n;
  byte *pbVar3;
  ulong uVar4;
  ulong local_60 [2];
  void *local_50;
  uint local_44;
  undefined1 auStack_38 [8];
  
  local_44 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,&local_44);
  }
  else {
    FUN_018f82d0(param_2,&local_44,4);
  }
  __n = (size_t)(int)local_44;
  if (0xffffffef < local_44) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (local_44 < 0x17) {
    pbVar3 = (byte *)((long)param_1 + 1);
    *(byte *)param_1 = (byte)(local_44 << 1);
    if (local_44 == 0) {
      pbVar3[__n] = 0;
      goto joined_r0x01687df8;
    }
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pbVar3 = (byte *)FUN_0068b3fc(uVar4);
    param_1[1] = __n;
    param_1[2] = (ulong)pbVar3;
    *param_1 = uVar4 | 1;
  }
  memset(pbVar3,0x78,__n);
  pbVar3[__n] = 0;
joined_r0x01687df8:
  if ((param_3 & 1) == 0) {
    local_60[0] = 0;
    local_60[1] = 0;
    local_50 = (void *)0x0;
                    /* try { // try from 01687e10 to 01687e17 has its CatchHandler @ 01687ed8 */
    FUN_018f668c(auStack_38,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 01687e18 to 01687e37 has its CatchHandler @ 01687ec8 */
    plVar2 = (long *)FUN_0190cdc8(auStack_38,PTR_DAT_01997f70);
    uVar1 = (**(code **)(*plVar2 + 0x38))(plVar2,10);
    FUN_0190cce0(auStack_38);
                    /* try { // try from 01687e44 to 01687e53 has its CatchHandler @ 01687ed8 */
    FUN_007064c4(param_2,local_60,uVar1);
    if ((*param_1 & 1) == 0) {
      pbVar3 = (byte *)((long)param_1 + 1);
    }
    else {
      pbVar3 = (byte *)param_1[2];
    }
                    /* try { // try from 01687e80 to 01687e87 has its CatchHandler @ 01687ed8 */
    FUN_018f82d0(param_2,pbVar3,(long)(int)local_44);
    if ((local_60[0] & 1) != 0) {
      free(local_50);
    }
  }
  else {
    if ((*param_1 & 1) == 0) {
      pbVar3 = (byte *)((long)param_1 + 1);
    }
    else {
      pbVar3 = (byte *)param_1[2];
    }
                    /* try { // try from 01687e6c to 01687e73 has its CatchHandler @ 01687eb8 */
    FUN_018f82d0(param_2,pbVar3,(long)(int)local_44);
  }
  return;
}


// ==== 01687f14  FUN_01687f14  size=240

void FUN_01687f14(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 auStack_50 [28];
  uint local_34;
  ulong local_30 [2];
  
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,&local_34);
  }
  else {
    FUN_018f82d0(param_2,&local_34,4);
  }
  if (local_34 == 0) {
    uVar4 = 0;
  }
  else {
    if (local_34 != 1) {
      uVar3 = FUN_01920e78(0x10);
      local_30[0] = (ulong)local_34;
      local_30[1] = 0;
                    /* try { // try from 01687fbc to 01687fd7 has its CatchHandler @ 01688028 */
      FUN_018808a0(auStack_50,"Invalid boolean value: {}",0x19,1,local_30);
                    /* try { // try from 01687fdc to 01688003 has its CatchHandler @ 01688004 */
      FUN_01911438(uVar3,auStack_50);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    uVar4 = 1;
  }
  plVar2 = (long *)FUN_0068b3fc(0x28);
  plVar2[2] = 0;
  puVar1 = PTR_DAT_019a7718 + 0x10;
  *plVar2 = (long)(PTR_DAT_019a7710 + 0x10);
  plVar2[1] = 0;
  plVar2[3] = (long)puVar1;
  *(undefined1 *)(plVar2 + 4) = uVar4;
  *param_1 = plVar2 + 3;
  param_1[1] = plVar2;
  return;
}


// ==== 0168803c  FUN_0168803c  size=712

void FUN_0168803c(long *param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  ulong local_98;
  long *local_90;
  undefined8 local_88;
  long *local_80;
  undefined8 local_78;
  long *local_70;
  ulong local_60;
  long *local_58;
  uint local_44;
  
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,&local_44);
  }
  else {
    FUN_018f82d0(param_2,&local_44,4);
  }
  uVar4 = local_44;
  if (10000 < (int)local_44) {
    uVar6 = FUN_01920e78(0x10);
    local_60 = (ulong)local_44;
    local_58 = (long *)0x0;
                    /* try { // try from 016882bc to 016882d7 has its CatchHandler @ 01688328 */
    FUN_018808a0(&local_78,"Table has invalid size: {}",0x1a,1,&local_60);
                    /* try { // try from 016882dc to 01688303 has its CatchHandler @ 01688304 */
    FUN_01911438(uVar6,&local_78);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar5 = (long *)FUN_0068b3fc(0x38);
  plVar5[2] = 0;
  puVar1 = PTR_DAT_019a76f8 + 0x10;
  *plVar5 = (long)(PTR_DAT_019a7720 + 0x10);
  plVar5[1] = 0;
  plVar5[3] = (long)puVar1;
  plVar5[5] = 0;
  plVar5[6] = 0;
  plVar5[4] = 0;
  *param_1 = (long)(plVar5 + 3);
  param_1[1] = (long)plVar5;
  if (0 < (int)uVar4) {
    iVar8 = 0;
    do {
                    /* try { // try from 016880f4 to 0168810b has its CatchHandler @ 016883d4 */
      FUN_01680ff8(&local_78,param_2,param_3 & 1,param_4);
                    /* try { // try from 0168810c to 0168811f has its CatchHandler @ 016883dc */
      FUN_01680ff8(&local_60,param_2,param_3 & 1,param_4);
      uVar6 = local_78;
      lVar7 = *param_1;
      local_88 = local_78;
      local_80 = local_70;
      if (local_70 != (long *)0x0) {
        FUN_0192a820(1,local_70 + 1);
      }
      local_98 = local_60;
      local_90 = local_58;
      if (local_58 != (long *)0x0) {
        FUN_0192a820(1,local_58 + 1);
      }
      puVar2 = *(undefined8 **)(lVar7 + 0x10);
      if (puVar2 < *(undefined8 **)(lVar7 + 0x18)) {
        *puVar2 = uVar6;
        puVar2[1] = local_80;
        if (local_80 != (long *)0x0) {
          FUN_0192a820(1,local_80 + 1);
        }
        puVar2[2] = local_98;
        puVar2[3] = local_90;
        if (local_90 != (long *)0x0) {
          FUN_0192a820(1,local_90 + 1);
        }
        *(undefined8 **)(lVar7 + 0x10) = puVar2 + 4;
      }
      else {
                    /* try { // try from 016881a4 to 016881af has its CatchHandler @ 0168833c */
        FUN_0168abd4(lVar7 + 8,&local_88,&local_98);
      }
      plVar3 = local_90;
      plVar5 = local_80;
      if ((local_90 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_90 + 1), plVar5 = local_80, lVar7 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
        plVar5 = local_80;
      }
      local_80 = plVar5;
      if ((plVar5 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar7 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      plVar3 = local_58;
      plVar5 = local_70;
      if ((local_58 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), plVar5 = local_70, lVar7 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
        plVar5 = local_70;
      }
      local_70 = plVar5;
      if ((plVar5 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar7 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_44);
  }
  return;
}


// ==== 01688448  FUN_01688448  size=2744

void FUN_01688448(undefined8 *param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined8 local_f0;
  long *local_e8;
  undefined8 local_e0;
  long *local_d8;
  long *local_d0;
  long *local_c8;
  byte local_c0 [8];
  ulong local_b8;
  void *local_b0;
  byte local_a8 [8];
  ulong local_a0;
  char *local_98;
  char *local_90;
  ulong uStack_88;
  byte local_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  void *local_68;
  
  FUN_01687d44(local_a8,param_2,param_3 & 1);
                    /* try { // try from 0168848c to 0168849b has its CatchHandler @ 01689110 */
  FUN_01687d44(local_c0,param_2,param_3 & 1);
  local_90 = (char *)((ulong)local_a8 | 1);
  pcVar10 = local_90;
  uVar12 = (ulong)(local_a8[0] >> 1);
  if ((local_a8[0] & 1) != 0) {
    pcVar10 = local_98;
    uVar12 = local_a0;
  }
  if ((uVar12 == 0) || (*pcVar10 != 'V')) {
    uVar13 = FUN_01920e78(0x10);
    uStack_88 = (ulong)(local_a8[0] >> 1);
    if ((local_a8[0] & 1) != 0) {
      uStack_88 = local_a0;
      local_90 = local_98;
    }
                    /* try { // try from 01688de8 to 01688e03 has its CatchHandler @ 0168910c */
    FUN_018808a0(&local_78,"Expecting version string; got \'{}\'",0x22,0xd,&local_90);
                    /* try { // try from 01688e08 to 01688e2f has its CatchHandler @ 016890fc */
    FUN_01911438(uVar13,&local_78);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  do {
    uVar12 = uVar12 - 1;
    if (uVar12 == 0) goto LAB_01688cd8;
    pcVar1 = pcVar10 + 1;
    pcVar10 = pcVar10 + 1;
    iVar6 = isspace((int)*pcVar1);
  } while (iVar6 != 0);
  if (uVar12 == 0) {
LAB_01688cd8:
    uVar13 = FUN_01920e78(0x10);
    uStack_88 = (ulong)(local_a8[0] >> 1);
    if ((local_a8[0] & 1) != 0) {
      uStack_88 = local_a0;
      local_90 = local_98;
    }
                    /* try { // try from 01688d00 to 01688d1b has its CatchHandler @ 01689154 */
    FUN_018808a0(&local_78,"Expecting version string; got \'{}\'",0x22,0xd,&local_90);
                    /* try { // try from 01688d20 to 01688d47 has its CatchHandler @ 01689140 */
    FUN_01911438(uVar13,&local_78);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  iVar6 = 0;
  do {
    if (9 < (int)*pcVar10 - 0x30U) {
      uVar13 = FUN_01920e78(0x10);
      uStack_88 = (ulong)(local_a8[0] >> 1);
      if ((local_a8[0] & 1) != 0) {
        uStack_88 = local_a0;
        local_90 = local_98;
      }
                    /* try { // try from 01688d74 to 01688d8f has its CatchHandler @ 0168913c */
      FUN_018808a0(&local_78,"Expecting version string; got \'{}\'",0x22,0xd,&local_90);
                    /* try { // try from 01688d94 to 01688dbb has its CatchHandler @ 01689120 */
      FUN_01911438(uVar13,&local_78);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    iVar6 = ((int)*pcVar10 - 0x30U) + iVar6 * 10;
    uVar12 = uVar12 - 1;
    pcVar10 = pcVar10 + 1;
  } while (uVar12 != 0);
  if (2 < iVar6) {
    uVar13 = FUN_01920e78(0x10);
    uStack_88 = (ulong)(local_a8[0] >> 1);
    if ((local_a8[0] & 1) != 0) {
      uStack_88 = local_a0;
      local_90 = local_98;
    }
                    /* try { // try from 01688e5c to 01688e77 has its CatchHandler @ 016890f8 */
    FUN_018808a0(&local_78,"Invalid version \'{}\'",0x14,0xd,&local_90);
                    /* try { // try from 01688e7c to 01688ea3 has its CatchHandler @ 016890e8 */
    FUN_01911438(uVar13,&local_78);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar11 = (ulong)(local_c0[0] >> 1);
  uVar12 = uVar11;
  if ((local_c0[0] & 1) != 0) {
    uVar12 = local_b8;
  }
  if (uVar12 == 0x11) {
                    /* try { // try from 01688534 to 0168854f has its CatchHandler @ 016890e4 */
    iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.FloatTensor",0x11);
    if (iVar6 != 0) {
      uVar11 = (ulong)(local_c0[0] >> 1);
      goto LAB_01688564;
    }
LAB_01688ae0:
                    /* try { // try from 01688ae0 to 01688af3 has its CatchHandler @ 01688fec */
    FUN_0168036c(&local_78,param_2,param_3 & 1,param_4);
  }
  else {
LAB_01688564:
    uVar12 = uVar11;
    if ((local_c0[0] & 1) != 0) {
      uVar12 = local_b8;
    }
    if (uVar12 == 0x10) {
                    /* try { // try from 01688574 to 0168858f has its CatchHandler @ 016890e0 */
      iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.CudaTensor",0x10);
      if (iVar6 == 0) goto LAB_01688ae0;
      uVar11 = (ulong)(local_c0[0] >> 1);
    }
    uVar12 = uVar11;
    if ((local_c0[0] & 1) != 0) {
      uVar12 = local_b8;
    }
    if (uVar12 == 0x12) {
                    /* try { // try from 016885b4 to 016885cf has its CatchHandler @ 01688fe8 */
      iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.DoubleTensor",0x12);
      if (iVar6 == 0) {
                    /* try { // try from 01688af8 to 01688b0b has its CatchHandler @ 01688fd4 */
        FUN_01682360(&local_78,param_2,param_3 & 1,param_4);
        goto LAB_01688c90;
      }
      uVar11 = (ulong)(local_c0[0] >> 1);
    }
    uVar12 = uVar11;
    if ((local_c0[0] & 1) != 0) {
      uVar12 = local_b8;
    }
    if (uVar12 == 0x10) {
                    /* try { // try from 016885f4 to 0168860f has its CatchHandler @ 01688fe4 */
      iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.ByteTensor",0x10);
      if (iVar6 == 0) {
                    /* try { // try from 01688b10 to 01688b23 has its CatchHandler @ 01688fcc */
        FUN_016837cc(&local_78,param_2,param_3 & 1,param_4);
        goto LAB_01688c90;
      }
      uVar11 = (ulong)(local_c0[0] >> 1);
    }
    uVar12 = uVar11;
    if ((local_c0[0] & 1) != 0) {
      uVar12 = local_b8;
    }
    if (uVar12 == 0x10) {
                    /* try { // try from 01688634 to 0168864f has its CatchHandler @ 01688fe0 */
      iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.CharTensor",0x10);
      if (iVar6 == 0) {
                    /* try { // try from 01688b28 to 01688b3b has its CatchHandler @ 01688fc4 */
        FUN_0168475c(&local_78,param_2,param_3 & 1,param_4);
        goto LAB_01688c90;
      }
      uVar11 = (ulong)(local_c0[0] >> 1);
    }
    uVar12 = uVar11;
    if ((local_c0[0] & 1) != 0) {
      uVar12 = local_b8;
    }
    if (uVar12 == 0x11) {
                    /* try { // try from 01688674 to 0168868f has its CatchHandler @ 01688fdc */
      iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.ShortTensor",0x11);
      if (iVar6 == 0) {
                    /* try { // try from 01688b40 to 01688b53 has its CatchHandler @ 01688fbc */
        FUN_016856ec(&local_78,param_2,param_3 & 1,param_4);
        goto LAB_01688c90;
      }
      uVar11 = (ulong)(local_c0[0] >> 1);
    }
    uVar12 = uVar11;
    if ((local_c0[0] & 1) != 0) {
      uVar12 = local_b8;
    }
    if (uVar12 == 0xf) {
                    /* try { // try from 016886b4 to 016886cf has its CatchHandler @ 01688fd8 */
      iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.IntTensor",0xf);
      if (iVar6 == 0) {
                    /* try { // try from 01688b70 to 01688b83 has its CatchHandler @ 01688fa0 */
        FUN_01686680(&local_78,param_2,param_3 & 1,param_4);
        goto LAB_01688c90;
      }
      uVar11 = (ulong)(local_c0[0] >> 1);
    }
    uVar12 = uVar11;
    if ((local_c0[0] & 1) != 0) {
      uVar12 = local_b8;
    }
    if (uVar12 == 0x10) {
                    /* try { // try from 016886f4 to 0168870f has its CatchHandler @ 01688fd0 */
      iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.LongTensor",0x10);
      if (iVar6 == 0) {
                    /* try { // try from 01688b88 to 01688b9b has its CatchHandler @ 01688f98 */
        FUN_01689198(&local_78,param_2,param_3 & 1,param_4);
        goto LAB_01688c90;
      }
      uVar11 = (ulong)(local_c0[0] >> 1);
    }
    uVar12 = uVar11;
    if ((local_c0[0] & 1) != 0) {
      uVar12 = local_b8;
    }
    if (uVar12 == 0x12) {
                    /* try { // try from 01688734 to 0168874f has its CatchHandler @ 01688fc8 */
      iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.FloatStorage",0x12);
      if (iVar6 != 0) {
        uVar11 = (ulong)(local_c0[0] >> 1);
        goto LAB_01688764;
      }
LAB_01688b58:
                    /* try { // try from 01688b58 to 01688b6b has its CatchHandler @ 01688fb8 */
      FUN_01689e24(&local_78,param_2,param_3 & 1,param_4);
    }
    else {
LAB_01688764:
      uVar12 = uVar11;
      if ((local_c0[0] & 1) != 0) {
        uVar12 = local_b8;
      }
      if (uVar12 == 0x11) {
                    /* try { // try from 01688774 to 0168878f has its CatchHandler @ 01688fc0 */
        iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.CudaStorage",0x11);
        if (iVar6 == 0) goto LAB_01688b58;
        uVar11 = (ulong)(local_c0[0] >> 1);
      }
      uVar12 = uVar11;
      if ((local_c0[0] & 1) != 0) {
        uVar12 = local_b8;
      }
      if (uVar12 == 0x13) {
                    /* try { // try from 016887b4 to 016887cf has its CatchHandler @ 01688fb4 */
        iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.DoubleStorage",0x13);
        if (iVar6 == 0) {
                    /* try { // try from 01688c04 to 01688c17 has its CatchHandler @ 01688f4c */
          FUN_0168a03c(&local_78,param_2,param_3 & 1,param_4);
          goto LAB_01688c90;
        }
        uVar11 = (ulong)(local_c0[0] >> 1);
      }
      uVar12 = uVar11;
      if ((local_c0[0] & 1) != 0) {
        uVar12 = local_b8;
      }
      if (uVar12 == 0x11) {
                    /* try { // try from 016887f4 to 0168880f has its CatchHandler @ 01688f9c */
        iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.ByteStorage",0x11);
        if (iVar6 == 0) {
                    /* try { // try from 01688c1c to 01688c2f has its CatchHandler @ 01688f44 */
          FUN_0168a254(&local_78,param_2,param_3 & 1,param_4);
          goto LAB_01688c90;
        }
        uVar11 = (ulong)(local_c0[0] >> 1);
      }
      uVar12 = uVar11;
      if ((local_c0[0] & 1) != 0) {
        uVar12 = local_b8;
      }
      if (uVar12 == 0x11) {
                    /* try { // try from 01688834 to 0168884f has its CatchHandler @ 01688f94 */
        iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.CharStorage",0x11);
        if (iVar6 == 0) {
                    /* try { // try from 01688c34 to 01688c47 has its CatchHandler @ 01688f1c */
          FUN_0168a414(&local_78,param_2,param_3 & 1,param_4);
          goto LAB_01688c90;
        }
        uVar11 = (ulong)(local_c0[0] >> 1);
      }
      uVar12 = uVar11;
      if ((local_c0[0] & 1) != 0) {
        uVar12 = local_b8;
      }
      if (uVar12 == 0x12) {
                    /* try { // try from 01688874 to 0168888f has its CatchHandler @ 01688f54 */
        iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.ShortStorage",0x12);
        if (iVar6 == 0) {
                    /* try { // try from 01688c4c to 01688c5f has its CatchHandler @ 01688f18 */
          FUN_0168a5d4(&local_78,param_2,param_3 & 1,param_4);
          goto LAB_01688c90;
        }
        uVar11 = (ulong)(local_c0[0] >> 1);
      }
      uVar12 = uVar11;
      if ((local_c0[0] & 1) != 0) {
        uVar12 = local_b8;
      }
      if (uVar12 == 0x10) {
                    /* try { // try from 016888b4 to 016888cf has its CatchHandler @ 01688f50 */
        iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.IntStorage",0x10);
        if (iVar6 == 0) {
                    /* try { // try from 01688c64 to 01688c77 has its CatchHandler @ 01688f14 */
          FUN_0168a7a4(&local_78,param_2,param_3 & 1,param_4);
          goto LAB_01688c90;
        }
        uVar11 = (ulong)(local_c0[0] >> 1);
      }
      if ((local_c0[0] & 1) != 0) {
        uVar11 = local_b8;
      }
                    /* try { // try from 016888f4 to 0168890f has its CatchHandler @ 01688f48 */
      if ((uVar11 != 0x11) ||
         (iVar6 = FUN_01912414(local_c0,0,0xffffffffffffffff,"torch.LongStorage",0x11), iVar6 != 0))
      {
                    /* try { // try from 01688914 to 01688927 has its CatchHandler @ 01688f90 */
        FUN_01680ff8(&local_d0,param_2,param_3 & 1,param_4);
                    /* try { // try from 01688928 to 0168892f has its CatchHandler @ 01688f88 */
        plVar7 = (long *)FUN_0068b3fc(0x50);
        plVar7[2] = 0;
        puVar3 = PTR_DAT_019a7728;
        plVar7[1] = 0;
        *plVar7 = (long)(puVar3 + 0x10);
                    /* try { // try from 01688950 to 0168895b has its CatchHandler @ 01688f70 */
        FUN_01911874(&local_78,local_c0);
                    /* try { // try from 01688960 to 0168896b has its CatchHandler @ 01688f58 */
        FUN_0168791c(plVar7 + 3,&local_78);
        if ((local_78 & 1) != 0) {
          free(local_68);
        }
        if ((local_d0 == (long *)0x0) ||
           (lVar8 = FUN_019224f4(local_d0,PTR_PTR_019a7400,PTR_PTR_019a7730,0), plVar5 = local_c8,
           lVar8 == 0)) {
          uVar13 = FUN_01920e78(0x10);
                    /* try { // try from 01688ebc to 01688ee3 has its CatchHandler @ 01688fa4 */
          local_90 = (char *)(**(code **)(*local_d0 + 0x20))(local_d0);
          uStack_88 = 0;
          FUN_018808a0(&local_78,"Generic Torch object expected table; got \'{}\'",0x2d,0xc,
                       &local_90);
                    /* try { // try from 01688ee8 to 01688f0f has its CatchHandler @ 01688f20 */
          FUN_01911438(uVar13,&local_78);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar13,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        if (local_c8 != (long *)0x0) {
          FUN_0192a820(1,local_c8 + 1);
        }
        puVar14 = *(undefined8 **)(lVar8 + 8);
        if (puVar14 != *(undefined8 **)(lVar8 + 0x10)) {
          do {
            uVar13 = *puVar14;
            local_d8 = (long *)puVar14[1];
            local_e0 = uVar13;
            if (local_d8 != (long *)0x0) {
              FUN_0192a820(1,local_d8 + 1);
            }
            local_f0 = puVar14[2];
            local_e8 = (long *)puVar14[3];
            if (local_e8 != (long *)0x0) {
              FUN_0192a820(1,local_e8 + 1);
            }
            puVar2 = (undefined8 *)plVar7[5];
            if (puVar2 < (undefined8 *)plVar7[6]) {
              *puVar2 = uVar13;
              puVar2[1] = local_d8;
              if (local_d8 != (long *)0x0) {
                FUN_0192a820(1,local_d8 + 1);
              }
              puVar2[2] = local_f0;
              puVar2[3] = local_e8;
              if (local_e8 != (long *)0x0) {
                FUN_0192a820(1,local_e8 + 1);
              }
              plVar7[5] = (long)(puVar2 + 4);
            }
            else {
                    /* try { // try from 01688a6c to 01688a7b has its CatchHandler @ 01688ff4 */
              FUN_0168abd4(plVar7 + 4,&local_e0,&local_f0);
            }
            plVar4 = local_e8;
            if ((local_e8 != (long *)0x0) &&
               (lVar9 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar9 == 0)) {
              (**(code **)(*plVar4 + 0x10))(plVar4);
              FUN_01910a4c(plVar4);
            }
            plVar4 = local_d8;
            if ((local_d8 != (long *)0x0) &&
               (lVar9 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar9 == 0)) {
              (**(code **)(*plVar4 + 0x10))(plVar4);
              FUN_01910a4c(plVar4);
            }
            puVar14 = puVar14 + 4;
          } while (puVar14 != *(undefined8 **)(lVar8 + 0x10));
        }
        *param_1 = plVar7 + 3;
        param_1[1] = plVar7;
        if ((plVar5 != (long *)0x0) &&
           (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar8 == 0)) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
        if ((local_c8 != (long *)0x0) &&
           (lVar8 = FUN_0192a880(0xffffffffffffffff,local_c8 + 1), lVar8 == 0)) {
          (**(code **)(*local_c8 + 0x10))(local_c8);
          FUN_01910a4c(local_c8);
        }
        goto LAB_01688c98;
      }
                    /* try { // try from 01688c7c to 01688c8f has its CatchHandler @ 01688f10 */
      FUN_0168a9bc(&local_78,param_2,param_3 & 1,param_4);
    }
  }
LAB_01688c90:
  *param_1 = CONCAT71(uStack_77,local_78);
  param_1[1] = uStack_70;
LAB_01688c98:
  if ((local_c0[0] & 1) != 0) {
    free(local_b0);
  }
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  return;
}


// ==== 01689198  FUN_01689198  size=2376

/* WARNING: Type propagation algorithm not settling */

void FUN_01689198(long *param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  undefined *puVar1;
  char *pcVar2;
  long *plVar3;
  long *plVar4;
  char **ppcVar5;
  undefined *puVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  size_t sVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_1e8;
  long *local_1e0;
  long *local_1d8;
  long *local_1d0;
  long *local_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  long *local_1a0;
  long *local_198;
  long *local_190;
  char *local_180 [2];
  long local_170;
  undefined8 uStack_168;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110;
  undefined8 uStack_f8;
  undefined4 auStack_f0 [32];
  long *local_70;
  long *local_68;
  long *local_60;
  uint local_54;
  
  local_54 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f77a8(param_2,&local_54);
  }
  else {
    FUN_018f82d0(param_2,&local_54,4);
  }
  uVar9 = local_54;
  lVar14 = (long)(int)local_54;
  if (6 < (int)local_54) {
    uVar7 = FUN_01920e78(0x10);
    local_70 = (long *)(ulong)local_54;
    local_68 = (long *)0x0;
                    /* try { // try from 01689808 to 01689823 has its CatchHandler @ 01689c44 */
    FUN_018808a0(local_180,"Invalid dimension count: {}",0x1b,1,&local_70);
                    /* try { // try from 01689828 to 0168984f has its CatchHandler @ 01689c20 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  local_60 = (long *)0x0;
  if (local_54 == 0) {
LAB_016892c0:
    uVar8 = 0;
    uVar9 = 0;
    plVar11 = local_70;
    plVar3 = local_70;
    if (local_70 != local_68) {
joined_r0x016892dc:
      while (plVar4 = plVar11, puVar6 = PTR_DAT_01997f60, plVar3 = plVar3 + 1, plVar3 != local_68) {
        plVar11 = plVar3;
        if (*plVar3 <= *plVar4) {
          plVar11 = plVar4;
        }
      }
      uVar9 = uVar8;
      if (0x7fffffff < *plVar4) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 016899e4 to 016899ef has its CatchHandler @ 01689b88 */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01689a08 to 01689a0f has its CatchHandler @ 01689b74 */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01689a34 to 01689a47 has its CatchHandler @ 01689b34 */
        FUN_01910e40(local_180,"Found too-large tensor size; got: [",0x23);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 01689a78 to 01689a8b has its CatchHandler @ 01689b30 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_70[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 01689a9c to 01689aaf has its CatchHandler @ 01689b34 */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 01689abc to 01689ac7 has its CatchHandler @ 01689b20 */
        FUN_018fa158(&local_1a0,ppcVar5);
                    /* try { // try from 01689acc to 01689af3 has its CatchHandler @ 01689afc */
        FUN_01911438(uVar7,&local_1a0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  else {
    if ((int)local_54 < 0) {
                    /* try { // try from 016899a0 to 016899a7 has its CatchHandler @ 01689d0c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
    sVar13 = lVar14 << 3;
                    /* try { // try from 01689208 to 0168920f has its CatchHandler @ 01689d0c */
    local_70 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_70 + lVar14;
    local_60 = plVar3;
    memset(local_70,0,sVar13);
    local_68 = plVar3;
    if ((int)uVar9 < 1) goto LAB_016892c0;
    lVar14 = 0;
    if ((param_3 & 1) == 0) {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 0168927c to 01689287 has its CatchHandler @ 01689d78 */
        thunk_FUN_018f7914(param_2,&local_1c0);
        if ((long)local_1c0 < 1) goto LAB_01689794;
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1c0 = (long *)0x0;
                    /* try { // try from 01689240 to 0168924f has its CatchHandler @ 01689d80 */
        FUN_018f82d0(param_2,&local_1c0,8);
        if ((long)local_1c0 < 1) {
LAB_01689794:
          uVar7 = FUN_01920e78(0x10);
          local_1a0 = local_1c0;
          local_198 = (long *)0x0;
                    /* try { // try from 016897a8 to 016897c3 has its CatchHandler @ 01689dac */
          FUN_018808a0(local_180,"Tensor sizes should be positive; got {}.",0x28,3,&local_1a0);
                    /* try { // try from 016897c8 to 016897ef has its CatchHandler @ 01689d88 */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_70[lVar14] = (long)local_1c0;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    uVar9 = local_54;
    plVar11 = local_70;
    plVar3 = local_70;
    uVar8 = local_54;
    if (local_70 != local_68) goto joined_r0x016892dc;
  }
  local_1a0 = (long *)0x0;
  local_198 = (long *)0x0;
  local_190 = (long *)0x0;
  if (uVar9 != 0) {
    if ((int)uVar9 < 0) {
                    /* try { // try from 01689af4 to 01689afb has its CatchHandler @ 01689cf4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_1a0);
    }
    sVar13 = (long)(int)uVar9 << 3;
                    /* try { // try from 01689328 to 0168932f has its CatchHandler @ 01689cf4 */
    local_1a0 = (long *)FUN_0068b3fc(sVar13);
    plVar3 = local_1a0 + (int)uVar9;
    local_190 = plVar3;
    memset(local_1a0,0,sVar13);
    lVar14 = 0;
    local_198 = plVar3;
    if ((param_3 & 1) == 0) {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 01689390 to 0168939b has its CatchHandler @ 01689dcc */
        thunk_FUN_018f7914(param_2,&local_1d8);
        if ((long)local_1d8 < 0) goto LAB_01689734;
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
    else {
      do {
        local_1d8 = (long *)0x0;
                    /* try { // try from 01689358 to 01689367 has its CatchHandler @ 01689dd4 */
        FUN_018f82d0(param_2,&local_1d8,8);
        if ((long)local_1d8 < 0) {
LAB_01689734:
          uVar7 = FUN_01920e78(0x10);
          local_1c0 = local_1d8;
          uStack_1b8 = 0;
                    /* try { // try from 01689748 to 01689763 has its CatchHandler @ 01689df0 */
          FUN_018808a0(local_180,"Tensor strides should be non-negative; got {}.",0x2e,3,&local_1c0)
          ;
                    /* try { // try from 01689768 to 0168978f has its CatchHandler @ 01689ddc */
          FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
        }
        local_1a0[lVar14] = (long)local_1d8;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (int)local_54);
    }
  }
  puVar6 = PTR_DAT_01997f60;
  plVar3 = local_1a0;
  if (local_1a0 != local_198) {
    while (plVar11 = plVar3 + 1, local_198 != plVar11) {
      lVar14 = *plVar3;
      plVar3 = plVar11;
      if (lVar14 < *plVar11) {
        ppcVar5 = local_180 + 1;
        puVar1 = PTR_DAT_01997f60 + 0x40;
        local_180[0] = *(char **)(PTR_PTR_01997f68 + 8);
        local_110 = puVar1;
        *(undefined8 *)((long)local_180 + *(long *)(local_180[0] + -0x18)) =
             *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
        lVar14 = *(long *)(local_180[0] + -0x18);
                    /* try { // try from 01689420 to 0168942b has its CatchHandler @ 01689dbc */
        FUN_018f68dc((long)local_180 + lVar14,ppcVar5);
        local_180[0] = puVar6 + 0x18;
        *(undefined8 *)((long)&uStack_f8 + lVar14) = 0;
        *(undefined4 *)((long)auStack_f0 + lVar14) = 0xffffffff;
        local_110 = puVar1;
                    /* try { // try from 01689444 to 0168944b has its CatchHandler @ 01689d64 */
        FUN_018f6ed4(ppcVar5);
        local_180[1] = PTR_DAT_01997938 + 0x10;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        local_118 = 0x10;
                    /* try { // try from 01689470 to 01689483 has its CatchHandler @ 01689d24 */
        FUN_01910e40(local_180,"Expected strides to be nonincreasing; got: [",0x2c);
        if (0 < (int)local_54) {
          lVar14 = 0;
          do {
            pcVar2 = "";
            if (lVar14 != 0) {
              pcVar2 = ", ";
            }
                    /* try { // try from 016894b4 to 016894c7 has its CatchHandler @ 01689c58 */
            uVar7 = FUN_01910e40(local_180,pcVar2,(ulong)(lVar14 != 0) << 1);
            FUN_018f91a8(uVar7,local_1a0[lVar14]);
            lVar14 = lVar14 + 1;
          } while (lVar14 < (int)local_54);
        }
                    /* try { // try from 016894d8 to 016894eb has its CatchHandler @ 01689d24 */
        FUN_01910e40(local_180,"]",1);
        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 016894f8 to 01689503 has its CatchHandler @ 01689bd8 */
        FUN_018fa158(&local_1c0,ppcVar5);
                    /* try { // try from 01689508 to 0168952f has its CatchHandler @ 01689bb4 */
        FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
      }
    }
  }
  local_1c8 = (long *)0x0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_1c8);
  }
  else {
                    /* try { // try from 0168953c to 0168955b has its CatchHandler @ 01689c7c */
    FUN_018f82d0(param_2,&local_1c8,8);
  }
  if ((long)local_1c8 < 1) {
    uVar7 = FUN_01920e78(0x10);
    local_1c0 = local_1c8;
    uStack_1b8 = 0;
                    /* try { // try from 01689868 to 01689883 has its CatchHandler @ 01689c1c */
    FUN_018808a0(local_180,"Expected positive storage offset; got {}",0x28,3,&local_1c0);
                    /* try { // try from 01689888 to 016898af has its CatchHandler @ 01689c00 */
    FUN_01911438(uVar7,local_180);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  local_1c8 = (long *)((long)local_1c8 + -1);
                    /* try { // try from 01689570 to 01689583 has its CatchHandler @ 01689c74 */
  FUN_01680ff8(&local_1d8,param_2,param_3 & 1,param_4);
  plVar3 = local_1d8;
  if (local_1d8 == (long *)0x0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
LAB_016898b8:
    uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 016898cc to 016898ff has its CatchHandler @ 01689c84 */
    local_170 = (**(code **)(*plVar3 + 0x20))(plVar3);
    local_180[0] = "torch.LongStorage";
    local_180[1] = (char *)0x0;
    uStack_168 = 0;
    FUN_018808a0(&local_1c0,"Incorrect object type for storage; expected {} but got {}",0x39,0xcc,
                 local_180);
                    /* try { // try from 01689904 to 0168992b has its CatchHandler @ 01689b98 */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  lVar14 = FUN_019224f4(local_1d8,PTR_PTR_019a7400,PTR_DAT_019a7738,0);
  if (lVar14 == 0) {
    local_1e8 = 0;
    local_1e0 = (long *)0x0;
    lVar14 = FUN_019224f4(plVar3,PTR_PTR_019a7400,PTR_DAT_019a7668,0);
    plVar11 = local_1d0;
    if (lVar14 == 0) goto LAB_016898b8;
    lVar14 = local_1e8;
    if (local_1d0 != (long *)0x0) {
      plVar3 = local_1d0 + 1;
      FUN_0192a820(1,plVar3);
      lVar10 = FUN_0192a880(0xffffffffffffffff,plVar3);
      lVar14 = local_1e8;
      if (lVar10 == 0) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
        lVar14 = local_1e8;
      }
    }
    local_1e8 = lVar14;
    if (lVar14 == 0) goto LAB_0168964c;
  }
  else {
    local_1e0 = local_1d0;
    local_1e8 = lVar14;
    if (local_1d0 != (long *)0x0) {
      FUN_0192a820(1,local_1d0 + 1);
    }
  }
  lVar10 = *local_1a0;
  lVar12 = *local_70;
  if ((char *)(*(long *)(lVar14 + 0x10) - *(long *)(lVar14 + 8) >> 3) <
      (char *)(lVar12 * lVar10) + (long)local_1c8) {
    uVar7 = FUN_01920e78(0x10);
    local_180[1] = (char *)0x0;
    local_170 = *(long *)(local_1e8 + 0x10) - *(long *)(local_1e8 + 8) >> 3;
    uStack_168 = 0;
                    /* try { // try from 01689954 to 0168996f has its CatchHandler @ 01689bfc */
    local_180[0] = (char *)(lVar12 * lVar10);
    FUN_018808a0(&local_1c0,
                 "Storage class is not large enough for the actual number of elements; expected at least {} but got {}."
                 ,0x65,0x43,local_180);
                    /* try { // try from 01689974 to 0168999b has its CatchHandler @ 01689be8 */
    FUN_01911438(uVar7,&local_1c0);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_PTR_01998008,PTR_FUN_01998010);
  }
LAB_0168964c:
                    /* try { // try from 0168964c to 01689653 has its CatchHandler @ 01689c6c */
  auVar15 = FUN_0068b3fc(0x70);
  lVar14 = auVar15._0_8_;
                    /* try { // try from 01689658 to 0168966b has its CatchHandler @ 01689c5c */
  FUN_0168aeec(lVar14,auVar15._8_8_,&local_70,&local_1a0,&local_1e8,&local_1c8);
  plVar3 = local_1e0;
  *param_1 = lVar14 + 0x18;
  param_1[1] = lVar14;
  if ((local_1e0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1e0 + 1), lVar14 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if ((local_1d0 != (long *)0x0) &&
     (lVar14 = FUN_0192a880(0xffffffffffffffff,local_1d0 + 1), lVar14 == 0)) {
    (**(code **)(*local_1d0 + 0x10))(local_1d0);
    FUN_01910a4c(local_1d0);
  }
  if (local_1a0 != (long *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  if (local_70 != (long *)0x0) {
    local_68 = local_70;
    free(local_70);
  }
  return;
}


// ==== 01689e24  FUN_01689e24  size=424

void FUN_01689e24(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  void *pvVar1;
  undefined *puVar2;
  ulong uVar3;
  void *__s;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  size_t __n;
  long lVar7;
  void *local_70;
  void *pvStack_68;
  void *local_60;
  ulong local_58;
  ulong local_50 [2];
  
  local_58 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_58);
  }
  else {
    FUN_018f82d0(param_2,&local_58,8);
  }
  uVar3 = local_58;
  if ((long)local_58 < 0) {
    uVar5 = FUN_01920e78(0x10);
    local_50[0] = local_58;
    local_50[1] = 0;
                    /* try { // try from 01689f7c to 01689f97 has its CatchHandler @ 01689ff0 */
    FUN_018808a0(&local_70,"Element count should be positive; got {}.",0x29,3,local_50);
                    /* try { // try from 01689f9c to 01689fc3 has its CatchHandler @ 01689fcc */
    FUN_01911438(uVar5,&local_70);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  __n = local_58 * 4;
  local_70 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  local_60 = (void *)0x0;
  if (local_58 == 0) {
    if ((param_3 & 1) == 0) goto LAB_01689f0c;
    __s = (void *)0x0;
  }
  else {
    if (local_58 >> 0x3e != 0) {
                    /* try { // try from 01689fc4 to 01689fcb has its CatchHandler @ 0168a004 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
                    /* try { // try from 01689e8c to 01689e93 has its CatchHandler @ 0168a004 */
    __s = (void *)FUN_0068b3fc(__n);
    local_60 = (void *)((long)__s + uVar3 * 4);
    pvVar1 = (void *)(__n + (long)__s);
    local_70 = __s;
    memset(__s,0,__n);
    pvStack_68 = pvVar1;
    if ((param_3 & 1) == 0) {
      if (0 < (long)uVar3) {
        lVar6 = 0;
        lVar7 = 1;
        while( true ) {
                    /* try { // try from 01689ed0 to 01689ed7 has its CatchHandler @ 0168a020 */
          thunk_FUN_018f7c98(param_2,(long)__s + lVar6);
          if ((long)local_58 <= lVar7) break;
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 4;
          __s = local_70;
        }
      }
      goto LAB_01689f0c;
    }
  }
                    /* try { // try from 01689efc to 01689f13 has its CatchHandler @ 0168a01c */
  FUN_018f82d0(param_2,__s,__n);
LAB_01689f0c:
  plVar4 = (long *)FUN_0068b3fc(0x38);
  plVar4[2] = 0;
  puVar2 = PTR_DAT_019a7748;
  *plVar4 = (long)(PTR_DAT_019a7740 + 0x10);
  plVar4[1] = 0;
  plVar4[3] = (long)(puVar2 + 0x10);
  *param_1 = plVar4 + 3;
  param_1[1] = plVar4;
  plVar4[5] = (long)pvStack_68;
  plVar4[4] = (long)local_70;
  plVar4[6] = (long)local_60;
  return;
}


// ==== 0168a03c  FUN_0168a03c  size=424

void FUN_0168a03c(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  void *pvVar1;
  undefined *puVar2;
  ulong uVar3;
  void *__s;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  size_t __n;
  long lVar7;
  void *local_70;
  void *pvStack_68;
  void *local_60;
  ulong local_58;
  ulong local_50 [2];
  
  local_58 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_58);
  }
  else {
    FUN_018f82d0(param_2,&local_58,8);
  }
  uVar3 = local_58;
  if ((long)local_58 < 0) {
    uVar5 = FUN_01920e78(0x10);
    local_50[0] = local_58;
    local_50[1] = 0;
                    /* try { // try from 0168a194 to 0168a1af has its CatchHandler @ 0168a208 */
    FUN_018808a0(&local_70,"Element count should be positive; got {}.",0x29,3,local_50);
                    /* try { // try from 0168a1b4 to 0168a1db has its CatchHandler @ 0168a1e4 */
    FUN_01911438(uVar5,&local_70);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  __n = local_58 * 8;
  local_70 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  local_60 = (void *)0x0;
  if (local_58 == 0) {
    if ((param_3 & 1) == 0) goto LAB_0168a124;
    __s = (void *)0x0;
  }
  else {
    if (local_58 >> 0x3d != 0) {
                    /* try { // try from 0168a1dc to 0168a1e3 has its CatchHandler @ 0168a21c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
                    /* try { // try from 0168a0a4 to 0168a0ab has its CatchHandler @ 0168a21c */
    __s = (void *)FUN_0068b3fc(__n);
    local_60 = (void *)((long)__s + uVar3 * 8);
    pvVar1 = (void *)(__n + (long)__s);
    local_70 = __s;
    memset(__s,0,__n);
    pvStack_68 = pvVar1;
    if ((param_3 & 1) == 0) {
      if (0 < (long)uVar3) {
        lVar6 = 0;
        lVar7 = 1;
        while( true ) {
                    /* try { // try from 0168a0e8 to 0168a0ef has its CatchHandler @ 0168a238 */
          thunk_FUN_018f7dc4(param_2,(long)__s + lVar6);
          if ((long)local_58 <= lVar7) break;
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 8;
          __s = local_70;
        }
      }
      goto LAB_0168a124;
    }
  }
                    /* try { // try from 0168a114 to 0168a12b has its CatchHandler @ 0168a234 */
  FUN_018f82d0(param_2,__s,__n);
LAB_0168a124:
  plVar4 = (long *)FUN_0068b3fc(0x38);
  plVar4[2] = 0;
  puVar2 = PTR_DAT_019a76a0;
  *plVar4 = (long)(PTR_DAT_019a7698 + 0x10);
  plVar4[1] = 0;
  plVar4[3] = (long)(puVar2 + 0x10);
  *param_1 = plVar4 + 3;
  param_1[1] = plVar4;
  plVar4[5] = (long)pvStack_68;
  plVar4[4] = (long)local_70;
  plVar4[6] = (long)local_60;
  return;
}


// ==== 0168a254  FUN_0168a254  size=360

void FUN_0168a254(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  size_t __n;
  void *__s;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_68 [24];
  size_t local_50 [2];
  size_t local_38;
  
  local_38 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_38);
  }
  else {
    FUN_018f82d0(param_2,&local_38,8);
  }
  __n = local_38;
  if ((long)local_38 < 0) {
    uVar3 = FUN_01920e78(0x10);
    local_50[0] = local_38;
    local_50[1] = 0;
                    /* try { // try from 0168a374 to 0168a38f has its CatchHandler @ 0168a3e0 */
    FUN_018808a0(auStack_68,"Element count should be positive; got {}.",0x29,3,local_50);
                    /* try { // try from 0168a394 to 0168a3bb has its CatchHandler @ 0168a3bc */
    FUN_01911438(uVar3,auStack_68);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (local_38 == 0) {
    lVar5 = 0;
    __s = (void *)0x0;
    if ((param_3 & 1) == 0) goto LAB_0168a30c;
  }
  else {
    __s = (void *)FUN_0068b3fc(local_38);
    lVar5 = (long)__s + __n;
    memset(__s,0,__n);
    if ((param_3 & 1) == 0) {
      if (0 < (long)__n) {
        lVar4 = 0;
        do {
                    /* try { // try from 0168a2d4 to 0168a2db has its CatchHandler @ 0168a400 */
          FUN_0168b5a4(param_2,(long)__s + lVar4);
          lVar4 = lVar4 + 1;
        } while (lVar4 < (long)local_38);
      }
      goto LAB_0168a30c;
    }
  }
                    /* try { // try from 0168a2fc to 0168a313 has its CatchHandler @ 0168a3f4 */
  FUN_018f82d0(param_2,__s,__n);
LAB_0168a30c:
  plVar2 = (long *)FUN_0068b3fc(0x38);
  plVar2[2] = 0;
  puVar1 = PTR_DAT_019a7758 + 0x10;
  *plVar2 = (long)(PTR_DAT_019a7750 + 0x10);
  plVar2[1] = 0;
  plVar2[3] = (long)puVar1;
  plVar2[4] = (long)__s;
  plVar2[5] = lVar5;
  plVar2[6] = lVar5;
  *param_1 = plVar2 + 3;
  param_1[1] = plVar2;
  return;
}


// ==== 0168a414  FUN_0168a414  size=360

void FUN_0168a414(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  size_t __n;
  void *__s;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_68 [24];
  size_t local_50 [2];
  size_t local_38;
  
  local_38 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_38);
  }
  else {
    FUN_018f82d0(param_2,&local_38,8);
  }
  __n = local_38;
  if ((long)local_38 < 0) {
    uVar3 = FUN_01920e78(0x10);
    local_50[0] = local_38;
    local_50[1] = 0;
                    /* try { // try from 0168a534 to 0168a54f has its CatchHandler @ 0168a5a0 */
    FUN_018808a0(auStack_68,"Element count should be positive; got {}.",0x29,3,local_50);
                    /* try { // try from 0168a554 to 0168a57b has its CatchHandler @ 0168a57c */
    FUN_01911438(uVar3,auStack_68);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (local_38 == 0) {
    lVar5 = 0;
    __s = (void *)0x0;
    if ((param_3 & 1) == 0) goto LAB_0168a4cc;
  }
  else {
    __s = (void *)FUN_0068b3fc(local_38);
    lVar5 = (long)__s + __n;
    memset(__s,0,__n);
    if ((param_3 & 1) == 0) {
      if (0 < (long)__n) {
        lVar4 = 0;
        do {
                    /* try { // try from 0168a494 to 0168a49b has its CatchHandler @ 0168a5c0 */
          FUN_0168b5a4(param_2,(long)__s + lVar4);
          lVar4 = lVar4 + 1;
        } while (lVar4 < (long)local_38);
      }
      goto LAB_0168a4cc;
    }
  }
                    /* try { // try from 0168a4bc to 0168a4d3 has its CatchHandler @ 0168a5b4 */
  FUN_018f82d0(param_2,__s,__n);
LAB_0168a4cc:
  plVar2 = (long *)FUN_0068b3fc(0x38);
  plVar2[2] = 0;
  puVar1 = PTR_DAT_019a7768 + 0x10;
  *plVar2 = (long)(PTR_DAT_019a7760 + 0x10);
  plVar2[1] = 0;
  plVar2[3] = (long)puVar1;
  plVar2[4] = (long)__s;
  plVar2[5] = lVar5;
  plVar2[6] = lVar5;
  *param_1 = plVar2 + 3;
  param_1[1] = plVar2;
  return;
}


// ==== 0168a5d4  FUN_0168a5d4  size=376

void FUN_0168a5d4(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  void *__s;
  long *plVar2;
  undefined8 uVar3;
  void *pvVar4;
  size_t __n;
  long lVar5;
  void *pvVar6;
  undefined1 auStack_70 [24];
  long local_58;
  long local_50 [2];
  
  local_58 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_58);
  }
  else {
    FUN_018f82d0(param_2,&local_58,8);
  }
  lVar5 = local_58;
  if (local_58 < 0) {
    uVar3 = FUN_01920e78(0x10);
    local_50[0] = local_58;
    local_50[1] = 0;
                    /* try { // try from 0168a704 to 0168a71f has its CatchHandler @ 0168a770 */
    FUN_018808a0(auStack_70,"Element count should be positive; got {}.",0x29,3,local_50);
                    /* try { // try from 0168a724 to 0168a74b has its CatchHandler @ 0168a74c */
    FUN_01911438(uVar3,auStack_70);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  __n = local_58 * 2;
  if (local_58 == 0) {
    pvVar6 = (void *)0x0;
    __s = (void *)0x0;
    if ((param_3 & 1) == 0) goto LAB_0168a69c;
  }
  else {
    __s = (void *)FUN_0068b3fc(__n);
    pvVar6 = (void *)((long)__s + __n);
    memset(__s,0,__n);
    if ((param_3 & 1) == 0) {
      if (0 < lVar5) {
        lVar5 = 0;
        pvVar4 = __s;
        do {
                    /* try { // try from 0168a65c to 0168a667 has its CatchHandler @ 0168a790 */
          thunk_FUN_018f7640(param_2,pvVar4);
          lVar5 = lVar5 + 1;
          pvVar4 = (void *)((long)pvVar4 + 2);
        } while (lVar5 < local_58);
      }
      goto LAB_0168a69c;
    }
  }
                    /* try { // try from 0168a68c to 0168a6a3 has its CatchHandler @ 0168a784 */
  FUN_018f82d0(param_2,__s,__n);
LAB_0168a69c:
  plVar2 = (long *)FUN_0068b3fc(0x38);
  plVar2[2] = 0;
  puVar1 = PTR_DAT_019a7778 + 0x10;
  *plVar2 = (long)(PTR_DAT_019a7770 + 0x10);
  plVar2[1] = 0;
  plVar2[3] = (long)puVar1;
  plVar2[4] = (long)__s;
  plVar2[5] = (long)pvVar6;
  plVar2[6] = (long)pvVar6;
  *param_1 = plVar2 + 3;
  param_1[1] = plVar2;
  return;
}


// ==== 0168a7a4  FUN_0168a7a4  size=424

void FUN_0168a7a4(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  void *pvVar1;
  undefined *puVar2;
  ulong uVar3;
  void *__s;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  size_t __n;
  long lVar7;
  void *local_70;
  void *pvStack_68;
  void *local_60;
  ulong local_58;
  ulong local_50 [2];
  
  local_58 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_58);
  }
  else {
    FUN_018f82d0(param_2,&local_58,8);
  }
  uVar3 = local_58;
  if ((long)local_58 < 0) {
    uVar5 = FUN_01920e78(0x10);
    local_50[0] = local_58;
    local_50[1] = 0;
                    /* try { // try from 0168a8fc to 0168a917 has its CatchHandler @ 0168a970 */
    FUN_018808a0(&local_70,"Element count should be positive; got {}.",0x29,3,local_50);
                    /* try { // try from 0168a91c to 0168a943 has its CatchHandler @ 0168a94c */
    FUN_01911438(uVar5,&local_70);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  __n = local_58 * 4;
  local_70 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  local_60 = (void *)0x0;
  if (local_58 == 0) {
    if ((param_3 & 1) == 0) goto LAB_0168a88c;
    __s = (void *)0x0;
  }
  else {
    if (local_58 >> 0x3e != 0) {
                    /* try { // try from 0168a944 to 0168a94b has its CatchHandler @ 0168a984 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
                    /* try { // try from 0168a80c to 0168a813 has its CatchHandler @ 0168a984 */
    __s = (void *)FUN_0068b3fc(__n);
    local_60 = (void *)((long)__s + uVar3 * 4);
    pvVar1 = (void *)(__n + (long)__s);
    local_70 = __s;
    memset(__s,0,__n);
    pvStack_68 = pvVar1;
    if ((param_3 & 1) == 0) {
      if (0 < (long)uVar3) {
        lVar6 = 0;
        lVar7 = 1;
        while( true ) {
                    /* try { // try from 0168a850 to 0168a857 has its CatchHandler @ 0168a9a0 */
          thunk_FUN_018f77a8(param_2,(long)__s + lVar6);
          if ((long)local_58 <= lVar7) break;
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 4;
          __s = local_70;
        }
      }
      goto LAB_0168a88c;
    }
  }
                    /* try { // try from 0168a87c to 0168a893 has its CatchHandler @ 0168a99c */
  FUN_018f82d0(param_2,__s,__n);
LAB_0168a88c:
  plVar4 = (long *)FUN_0068b3fc(0x38);
  plVar4[2] = 0;
  puVar2 = PTR_DAT_019a7788;
  *plVar4 = (long)(PTR_DAT_019a7780 + 0x10);
  plVar4[1] = 0;
  plVar4[3] = (long)(puVar2 + 0x10);
  *param_1 = plVar4 + 3;
  param_1[1] = plVar4;
  plVar4[5] = (long)pvStack_68;
  plVar4[4] = (long)local_70;
  plVar4[6] = (long)local_60;
  return;
}


// ==== 0168a9bc  FUN_0168a9bc  size=424

void FUN_0168a9bc(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  void *pvVar1;
  undefined *puVar2;
  ulong uVar3;
  void *__s;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  size_t __n;
  long lVar7;
  void *local_70;
  void *pvStack_68;
  void *local_60;
  ulong local_58;
  ulong local_50 [2];
  
  local_58 = 0;
  if ((param_3 & 1) == 0) {
    thunk_FUN_018f7914(param_2,&local_58);
  }
  else {
    FUN_018f82d0(param_2,&local_58,8);
  }
  uVar3 = local_58;
  if ((long)local_58 < 0) {
    uVar5 = FUN_01920e78(0x10);
    local_50[0] = local_58;
    local_50[1] = 0;
                    /* try { // try from 0168ab14 to 0168ab2f has its CatchHandler @ 0168ab88 */
    FUN_018808a0(&local_70,"Element count should be positive; got {}.",0x29,3,local_50);
                    /* try { // try from 0168ab34 to 0168ab5b has its CatchHandler @ 0168ab64 */
    FUN_01911438(uVar5,&local_70);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  __n = local_58 * 8;
  local_70 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  local_60 = (void *)0x0;
  if (local_58 == 0) {
    if ((param_3 & 1) == 0) goto LAB_0168aaa4;
    __s = (void *)0x0;
  }
  else {
    if (local_58 >> 0x3d != 0) {
                    /* try { // try from 0168ab5c to 0168ab63 has its CatchHandler @ 0168ab9c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_70);
    }
                    /* try { // try from 0168aa24 to 0168aa2b has its CatchHandler @ 0168ab9c */
    __s = (void *)FUN_0068b3fc(__n);
    local_60 = (void *)((long)__s + uVar3 * 8);
    pvVar1 = (void *)(__n + (long)__s);
    local_70 = __s;
    memset(__s,0,__n);
    pvStack_68 = pvVar1;
    if ((param_3 & 1) == 0) {
      if (0 < (long)uVar3) {
        lVar6 = 0;
        lVar7 = 1;
        while( true ) {
                    /* try { // try from 0168aa68 to 0168aa6f has its CatchHandler @ 0168abb8 */
          thunk_FUN_018f7914(param_2,(long)__s + lVar6);
          if ((long)local_58 <= lVar7) break;
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 8;
          __s = local_70;
        }
      }
      goto LAB_0168aaa4;
    }
  }
                    /* try { // try from 0168aa94 to 0168aaab has its CatchHandler @ 0168abb4 */
  FUN_018f82d0(param_2,__s,__n);
LAB_0168aaa4:
  plVar4 = (long *)FUN_0068b3fc(0x38);
  plVar4[2] = 0;
  puVar2 = PTR_DAT_019a7798;
  *plVar4 = (long)(PTR_DAT_019a7790 + 0x10);
  plVar4[1] = 0;
  plVar4[3] = (long)(puVar2 + 0x10);
  *param_1 = plVar4 + 3;
  param_1[1] = plVar4;
  plVar4[5] = (long)pvStack_68;
  plVar4[4] = (long)local_70;
  plVar4[6] = (long)local_60;
  return;
}


// ==== 0168abd4  FUN_0168abd4  size=492

void FUN_0168abd4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  void *pvVar7;
  long lVar8;
  
  lVar8 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar4 = lVar3 >> 4;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 5);
  }
  lVar5 = param_2[1];
  puVar2 = (undefined8 *)(lVar3 + lVar8 * 0x20);
  *puVar2 = *param_2;
  puVar2[1] = lVar5;
  if (lVar5 != 0) {
    FUN_0192a820(1,lVar5 + 8);
  }
  lVar8 = param_3[1];
  puVar2[2] = *param_3;
  puVar2[3] = lVar8;
  if (lVar8 != 0) {
    FUN_0192a820(1,lVar8 + 8);
  }
  __ptr = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  lVar3 = lVar3 + uVar1 * 0x20;
  if (pvVar7 == __ptr) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar3;
  }
  else {
    lVar8 = 0;
    do {
      lVar5 = lVar8 + -0x20;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x20) = *(undefined8 *)((long)pvVar7 + lVar8 + -0x20);
      *(undefined8 *)((long)puVar2 + lVar8 + -0x18) = *(undefined8 *)((long)pvVar7 + lVar8 + -0x18);
      *(undefined8 *)((long)pvVar7 + lVar8 + -0x20) = 0;
      *(undefined8 *)((long)pvVar7 + lVar8 + -0x18) = 0;
      *(undefined8 *)((long)puVar2 + lVar8 + -0x10) = *(undefined8 *)((long)pvVar7 + lVar8 + -0x10);
      *(undefined8 *)((long)puVar2 + lVar8 + -8) = *(undefined8 *)((long)pvVar7 + lVar8 + -8);
      *(undefined8 *)((long)pvVar7 + lVar8 + -0x10) = 0;
      *(undefined8 *)((long)pvVar7 + lVar8 + -8) = 0;
      lVar8 = lVar5;
    } while ((long)__ptr - (long)pvVar7 != lVar5);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = (long)puVar2 + lVar5;
    param_1[1] = (long)(puVar2 + 4);
    param_1[2] = lVar3;
    for (; pvVar7 != __ptr; pvVar7 = (void *)((long)pvVar7 + -0x20)) {
      plVar6 = *(long **)((long)pvVar7 + -8);
      if ((plVar6 == (long *)0x0) ||
         (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar8 != 0)) {
        plVar6 = *(long **)((long)pvVar7 + -0x18);
      }
      else {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
        plVar6 = *(long **)((long)pvVar7 + -0x18);
      }
      if ((plVar6 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar8 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0168adc0  FUN_0168adc0  size=20

void FUN_0168adc0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7670 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168add4  FUN_0168add4  size=40

void FUN_0168add4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7670 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168adfc  FUN_0168adfc  size=20

void FUN_0168adfc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7680 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168ae10  FUN_0168ae10  size=40

void FUN_0168ae10(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7680 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168ae38  FUN_0168ae38  size=20

void FUN_0168ae38(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7708 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168ae4c  FUN_0168ae4c  size=40

void FUN_0168ae4c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7708 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168ae74  FUN_0168ae74  size=20

void FUN_0168ae74(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7710 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168ae88  FUN_0168ae88  size=40

void FUN_0168ae88(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7710 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168aeb0  FUN_0168aeb0  size=20

void FUN_0168aeb0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7720 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168aec4  FUN_0168aec4  size=40

void FUN_0168aec4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a7720 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168aeec  FUN_0168aeec  size=228

void FUN_0168aeec(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long *plVar1;
  long lVar2;
  undefined8 local_70;
  long *local_68;
  void *local_60;
  void *local_58;
  void *local_48;
  void *local_40;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_019a77a0 + 0x10);
  param_1[1] = 0;
                    /* try { // try from 0168af24 to 0168af2b has its CatchHandler @ 0168b05c */
  FUN_01086f48(&local_48,param_3);
                    /* try { // try from 0168af2c to 0168af37 has its CatchHandler @ 0168b038 */
  FUN_01086f48(&local_60,param_4);
  local_70 = *param_5;
  local_68 = (long *)param_5[1];
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
                    /* try { // try from 0168af58 to 0168af6b has its CatchHandler @ 0168afd0 */
  FUN_0168b070(param_1 + 3,&local_48,&local_60,&local_70,*param_6);
  plVar1 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 0168b070  FUN_0168b070  size=168

void FUN_0168b070(long *param_1,long *param_2,long *param_3,long *param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  
  puVar1 = PTR_DAT_019a77a8;
  plVar3 = param_1 + 2;
  param_1[3] = 0;
  *plVar3 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[8] = *param_4;
  lVar2 = param_4[1];
  param_1[9] = lVar2;
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  param_1[10] = param_5;
  param_1[1] = param_2[1] - *param_2 >> 3;
  if (plVar3 != param_2) {
                    /* try { // try from 0168b0ec to 0168b107 has its CatchHandler @ 0168b118 */
    FUN_006e1e38(plVar3,*param_2,param_2[1]);
  }
  if (param_1 + 5 != param_3) {
    FUN_006e1e38(param_1 + 5,*param_3,param_3[1]);
  }
  return;
}


// ==== 0168b5a4  FUN_0168b5a4  size=160

long * FUN_0168b5a4(long *param_1,undefined1 *param_2)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  long *plVar4;
  uint uVar5;
  char local_18 [8];
  
  FUN_018f73e4(local_18,param_1,0);
  if (local_18[0] == '\0') {
    return param_1;
  }
  plVar4 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
  pbVar2 = (byte *)plVar4[3];
  if (pbVar2 == (byte *)plVar4[4]) {
                    /* try { // try from 0168b600 to 0168b603 has its CatchHandler @ 0168b644 */
    uVar3 = (**(code **)(*plVar4 + 0x50))();
    if (uVar3 == 0xffffffff) {
      uVar5 = 6;
      goto LAB_0168b614;
    }
  }
  else {
    plVar4[3] = (long)(pbVar2 + 1);
    uVar3 = (uint)*pbVar2;
  }
  uVar5 = 0;
  *param_2 = (char)uVar3;
LAB_0168b614:
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | uVar5);
  return param_1;
}


// ==== 0168bba4  FUN_0168bba4  size=600

long * FUN_0168bba4(long *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x24;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  iVar1 = *param_2;
  uVar8 = (ulong)iVar1;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar5 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar7 - 1 & uVar8;
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
LAB_0168bc24:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x24))))) {
          if (*(int *)(plVar6 + 2) == iVar1) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar8 / uVar7;
        }
        unaff_x24 = uVar8 - uVar2 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_0168bc24;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar8) {
            if (uVar7 <= uVar5) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar2 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar2 * uVar7;
            }
            if (uVar5 != unaff_x24) break;
          }
          if ((int)plVar6[2] == iVar1) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x28);
  *(undefined4 *)(plVar6 + 2) = *param_3;
  lVar4 = *(long *)(param_3 + 4);
  plVar6[3] = *(long *)(param_3 + 2);
  plVar6[4] = lVar4;
  *(undefined8 *)(param_3 + 2) = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *plVar6 = 0;
  plVar6[1] = uVar8;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 0168bd20 to 0168bd27 has its CatchHandler @ 0168bdfc */
    FUN_0076c588(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x24 = uVar7 - 1 & uVar8;
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x0168bd90;
    }
    if (uVar8 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar8 * 8);
      unaff_x24 = uVar8;
      goto joined_r0x0168bd90;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x24 = uVar8 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_0168bcac;
LAB_0168bd48:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_0168bdd4;
    uVar8 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar5 * uVar7;
    }
    plVar3 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x0168bd90:
    if (plVar3 == (long *)0x0) goto LAB_0168bd48;
LAB_0168bcac:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_0168bdd4:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 0168be40  FUN_0168be40  size=228

void FUN_0168be40(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long *plVar1;
  long lVar2;
  undefined8 local_70;
  long *local_68;
  void *local_60;
  void *local_58;
  void *local_48;
  void *local_40;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_019a77b0 + 0x10);
  param_1[1] = 0;
                    /* try { // try from 0168be78 to 0168be7f has its CatchHandler @ 0168bfb0 */
  FUN_01086f48(&local_48,param_3);
                    /* try { // try from 0168be80 to 0168be8b has its CatchHandler @ 0168bf8c */
  FUN_01086f48(&local_60,param_4);
  local_70 = *param_5;
  local_68 = (long *)param_5[1];
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
                    /* try { // try from 0168beac to 0168bebf has its CatchHandler @ 0168bf24 */
  FUN_016800e8(param_1 + 3,&local_48,&local_60,&local_70,*param_6);
  plVar1 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 0168bfc4  FUN_0168bfc4  size=20

void FUN_0168bfc4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77b0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168bfd8  FUN_0168bfd8  size=40

void FUN_0168bfd8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77b0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168c000  FUN_0168c000  size=228

void FUN_0168c000(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long *plVar1;
  long lVar2;
  undefined8 local_70;
  long *local_68;
  void *local_60;
  void *local_58;
  void *local_48;
  void *local_40;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_019a77b8 + 0x10);
  param_1[1] = 0;
                    /* try { // try from 0168c038 to 0168c03f has its CatchHandler @ 0168c170 */
  FUN_01086f48(&local_48,param_3);
                    /* try { // try from 0168c040 to 0168c04b has its CatchHandler @ 0168c14c */
  FUN_01086f48(&local_60,param_4);
  local_70 = *param_5;
  local_68 = (long *)param_5[1];
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
                    /* try { // try from 0168c06c to 0168c07f has its CatchHandler @ 0168c0e4 */
  FUN_01681840(param_1 + 3,&local_48,&local_60,&local_70,*param_6);
  plVar1 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 0168c184  FUN_0168c184  size=20

void FUN_0168c184(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77b8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168c198  FUN_0168c198  size=40

void FUN_0168c198(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77b8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168c1c0  FUN_0168c1c0  size=228

void FUN_0168c1c0(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long *plVar1;
  long lVar2;
  undefined8 local_70;
  long *local_68;
  void *local_60;
  void *local_58;
  void *local_48;
  void *local_40;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_019a77c0 + 0x10);
  param_1[1] = 0;
                    /* try { // try from 0168c1f8 to 0168c1ff has its CatchHandler @ 0168c330 */
  FUN_01086f48(&local_48,param_3);
                    /* try { // try from 0168c200 to 0168c20b has its CatchHandler @ 0168c30c */
  FUN_01086f48(&local_60,param_4);
  local_70 = *param_5;
  local_68 = (long *)param_5[1];
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
                    /* try { // try from 0168c22c to 0168c23f has its CatchHandler @ 0168c2a4 */
  FUN_0168358c(param_1 + 3,&local_48,&local_60,&local_70,*param_6);
  plVar1 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 0168c344  FUN_0168c344  size=20

void FUN_0168c344(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77c0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168c358  FUN_0168c358  size=40

void FUN_0168c358(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77c0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168c380  FUN_0168c380  size=228

void FUN_0168c380(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long *plVar1;
  long lVar2;
  undefined8 local_70;
  long *local_68;
  void *local_60;
  void *local_58;
  void *local_48;
  void *local_40;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_019a77c8 + 0x10);
  param_1[1] = 0;
                    /* try { // try from 0168c3b8 to 0168c3bf has its CatchHandler @ 0168c4f0 */
  FUN_01086f48(&local_48,param_3);
                    /* try { // try from 0168c3c0 to 0168c3cb has its CatchHandler @ 0168c4cc */
  FUN_01086f48(&local_60,param_4);
  local_70 = *param_5;
  local_68 = (long *)param_5[1];
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
                    /* try { // try from 0168c3ec to 0168c3ff has its CatchHandler @ 0168c464 */
  FUN_0168451c(param_1 + 3,&local_48,&local_60,&local_70,*param_6);
  plVar1 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 0168c504  FUN_0168c504  size=20

void FUN_0168c504(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77c8 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168c518  FUN_0168c518  size=40

void FUN_0168c518(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77c8 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168c540  FUN_0168c540  size=228

void FUN_0168c540(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long *plVar1;
  long lVar2;
  undefined8 local_70;
  long *local_68;
  void *local_60;
  void *local_58;
  void *local_48;
  void *local_40;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_019a77d0 + 0x10);
  param_1[1] = 0;
                    /* try { // try from 0168c578 to 0168c57f has its CatchHandler @ 0168c6b0 */
  FUN_01086f48(&local_48,param_3);
                    /* try { // try from 0168c580 to 0168c58b has its CatchHandler @ 0168c68c */
  FUN_01086f48(&local_60,param_4);
  local_70 = *param_5;
  local_68 = (long *)param_5[1];
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
                    /* try { // try from 0168c5ac to 0168c5bf has its CatchHandler @ 0168c624 */
  FUN_016854ac(param_1 + 3,&local_48,&local_60,&local_70,*param_6);
  plVar1 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 0168c6c4  FUN_0168c6c4  size=20

void FUN_0168c6c4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77d0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 0168c6d8  FUN_0168c6d8  size=40

void FUN_0168c6d8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a77d0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 0168c700  FUN_0168c700  size=228

void FUN_0168c700(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long *plVar1;
  long lVar2;
  undefined8 local_70;
  long *local_68;
  void *local_60;
  void *local_58;
  void *local_48;
  void *local_40;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_019a77d8 + 0x10);
  param_1[1] = 0;
                    /* try { // try from 0168c738 to 0168c73f has its CatchHandler @ 0168c870 */
  FUN_01086f48(&local_48,param_3);
                    /* try { // try from 0168c740 to 0168c74b has its CatchHandler @ 0168c84c */
  FUN_01086f48(&local_60,param_4);
  local_70 = *param_5;
  local_68 = (long *)param_5[1];
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
                    /* try { // try from 0168c76c to 0168c77f has its CatchHandler @ 0168c7e4 */
  FUN_01686440(param_1 + 3,&local_48,&local_60,&local_70,*param_6);
  plVar1 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 0168ddd4  FUN_0168ddd4  size=288

void FUN_0168ddd4(long *param_1,long *param_2,long *param_3)

{
  undefined4 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_48 [8];
  undefined8 local_38;
  
  if (param_2 != param_3) {
    do {
      plVar2 = (long *)FUN_00919198(param_1,param_1 + 1,&local_38,auStack_48,
                                    (undefined4 *)((long)param_2 + 0x1c));
      if (*plVar2 == 0) {
        puVar3 = (undefined8 *)FUN_0068b3fc(0x20);
        uVar1 = *(undefined4 *)((long)param_2 + 0x1c);
        *puVar3 = 0;
        puVar3[1] = 0;
        *(undefined4 *)((long)puVar3 + 0x1c) = uVar1;
        puVar3[2] = local_38;
        *plVar2 = (long)puVar3;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar3 = (undefined8 *)*plVar2;
        }
        FUN_0068b434(param_1[1],puVar3);
        param_1[2] = param_1[2] + 1;
        plVar2 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) goto LAB_0168deac;
LAB_0168de9c:
        do {
          plVar4 = plVar2;
          plVar2 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      else {
        plVar2 = (long *)param_2[1];
        if ((long *)param_2[1] != (long *)0x0) goto LAB_0168de9c;
LAB_0168deac:
        plVar2 = param_2 + 2;
        plVar4 = (long *)*plVar2;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar5 = *plVar2;
            plVar2 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar2;
          } while (*plVar4 != lVar5);
        }
      }
      param_2 = plVar4;
    } while (plVar4 != param_3);
  }
  return;
}


// ==== 0168def4  FUN_0168def4  size=372

void FUN_0168def4(undefined8 **param_1)

{
  undefined8 **ppuVar1;
  undefined8 **ppuVar2;
  undefined8 **ppuVar3;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 auStack_38 [8];
  
  local_48 = 0;
  local_50 = 0;
  ppuVar2 = param_1 + 6;
  ppuVar1 = param_1 + 7;
                    /* try { // try from 0168df2c to 0168df47 has its CatchHandler @ 0168e068 */
  local_58 = &local_50;
  FUN_0168e950(*param_1,param_1 + 1,*ppuVar2,ppuVar1,&local_58,&local_50,&local_70);
  local_68 = 0;
  uStack_60 = 0;
                    /* try { // try from 0168df5c to 0168df8f has its CatchHandler @ 0168e098 */
  local_70 = &local_68;
  FUN_0168ebdc(*param_1,param_1 + 1,param_1[6],ppuVar1,&local_70,&local_68,&local_88);
  if (param_1 != &local_70) {
    FUN_0168edc0(param_1,local_70,&local_68);
  }
  local_80 = 0;
  uStack_78 = 0;
  ppuVar3 = param_1 + 3;
                    /* try { // try from 0168dfac to 0168dfd7 has its CatchHandler @ 0168e084 */
  local_88 = &local_80;
  FUN_0168ebdc(*ppuVar3,param_1 + 4,param_1[6],ppuVar1,&local_88,&local_80,&local_a0);
  if (ppuVar3 != &local_88) {
    FUN_0168edc0(ppuVar3,local_88,&local_80);
  }
  local_98 = 0;
  uStack_90 = 0;
                    /* try { // try from 0168dff0 to 0168e01f has its CatchHandler @ 0168e070 */
  local_a0 = &local_98;
  FUN_0168ebdc(*ppuVar2,ppuVar1,local_58,&local_50,&local_a0,&local_98,auStack_38);
  if (ppuVar2 != &local_a0) {
    FUN_0168edc0(ppuVar2,local_a0,&local_98);
  }
  FUN_0068cfac(&local_a0,local_98);
  FUN_0068cfac(&local_88,local_80);
  FUN_0068cfac(&local_70,local_68);
  FUN_0068cfac(&local_58,local_50);
  return;
}


// ==== 0168e0bc  FUN_0168e0bc  size=244

void FUN_0168e0bc(long *param_1,undefined4 param_2,long *param_3,long *param_4,long *param_5,
                 long *param_6,long *param_7,long *param_8,long *param_9)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_019987f0;
  *(undefined4 *)(param_1 + 1) = param_2;
  *param_1 = (long)(puVar1 + 0x10);
  lVar3 = *param_3;
  *param_3 = 0;
  param_1[2] = lVar3;
  lVar3 = *param_9;
  *param_9 = 0;
  param_1[3] = lVar3;
  lVar3 = *param_4;
  *param_4 = 0;
  param_1[4] = lVar3;
  lVar3 = *param_5;
  *param_5 = 0;
  param_1[5] = lVar3;
  lVar3 = *param_6;
  *param_6 = 0;
  param_1[6] = lVar3;
  lVar3 = *param_7;
  *param_7 = 0;
  plVar4 = param_1 + 8;
  param_1[9] = 0;
  *plVar4 = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[7] = lVar3;
  lVar3 = *param_8;
  if (lVar3 == 0) {
                    /* try { // try from 0168e164 to 0168e16b has its CatchHandler @ 0168e1b0 */
    plVar2 = (long *)FUN_0068b3fc(0x38);
    plVar2[6] = 0;
    puVar1 = PTR_DAT_019a7800;
    *(undefined4 *)(plVar2 + 6) = 0;
    plVar2[1] = 0;
    *plVar2 = 0;
    plVar2[3] = 0;
    plVar2[2] = 0;
    plVar2[5] = 0;
    plVar2[4] = 0;
    plVar2[2] = 0;
    plVar2[1] = 0;
    plVar2[4] = 0;
    plVar2[3] = 0;
    *(undefined4 *)(plVar2 + 5) = 0x3f800000;
    *plVar2 = (long)(puVar1 + 0x10);
    *plVar4 = (long)plVar2;
  }
  else {
    *param_8 = 0;
    plVar2 = (long *)*plVar4;
    *plVar4 = lVar3;
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0168e15c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 8))();
      return;
    }
  }
  return;
}


// ==== 0168e290  FUN_0168e290  size=48

void FUN_0168e290(long param_1)

{
  if (*(long *)(param_1 + 0x40) != 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(manager_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 0168e2c0  FUN_0168e2c0  size=12

void FUN_0168e2c0(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0168e2c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}


// ==== 0168e2cc  FUN_0168e2cc  size=40

void FUN_0168e2cc(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x50);
  if (puVar1 < *(undefined8 **)(param_1 + 0x58)) {
    uVar2 = *param_2;
    *param_2 = 0;
    *puVar1 = uVar2;
    *(undefined8 **)(param_1 + 0x50) = puVar1 + 1;
    return;
  }
  FUN_006c2ae8(param_1 + 0x48);
  return;
}


// ==== 0168e2f4  FUN_0168e2f4  size=1284

void FUN_0168e2f4(long *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 **ppuVar5;
  undefined8 **ppuVar6;
  undefined8 ***pppuVar7;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  undefined8 **local_90;
  undefined8 **ppuStack_88;
  undefined8 **local_80;
  undefined8 **local_70;
  undefined8 **ppuStack_68;
  undefined8 **local_60;
  undefined8 ***pppuVar8;
  
  ppuVar6 = (undefined8 **)(param_1 + 1);
  *ppuVar6 = (undefined8 *)0x0;
  *param_1 = (long)ppuVar6;
  ppuVar5 = (undefined8 **)(param_1 + 4);
  *ppuVar5 = (undefined8 *)0x0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[2] = 0;
  param_1[3] = (long)ppuVar5;
  param_1[7] = 0;
  param_1[6] = (long)(param_1 + 7);
                    /* try { // try from 0168e348 to 0168e34b has its CatchHandler @ 0168e838 */
  iVar1 = (**(code **)(*param_2 + 0x40))();
  if (iVar1 == 0) {
    local_70 = (undefined8 ***)0x0;
    ppuStack_68 = (undefined8 ***)0x0;
    local_60 = (undefined8 ***)0x0;
                    /* try { // try from 0168e560 to 0168e567 has its CatchHandler @ 0168e810 */
    uVar2 = (**(code **)(*param_2 + 0x60))(param_2);
    if ((uVar2 & 1) != 0) {
      plVar3 = (long *)param_2[6];
                    /* try { // try from 0168e578 to 0168e59b has its CatchHandler @ 0168e800 */
      uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
      (**(code **)(*plVar3 + 0x10))(&local_90,plVar3,param_3,uVar4);
      if ((undefined8 ***)local_70 != (undefined8 ***)0x0) {
        ppuStack_68 = local_70;
        free(local_70);
      }
      ppuStack_68 = ppuStack_88;
      local_70 = local_90;
      local_60 = local_80;
    }
                    /* try { // try from 0168e5c4 to 0168e5cb has its CatchHandler @ 0168e810 */
    uVar2 = (**(code **)(*param_2 + 0x50))(param_2);
    if ((uVar2 & 1) != 0) {
      plVar3 = (long *)param_2[4];
                    /* try { // try from 0168e5dc to 0168e607 has its CatchHandler @ 0168e7fc */
      uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
      (**(code **)(*plVar3 + 0x10))(&local_90,plVar3,param_3,&local_70,uVar4);
      FUN_0068cfac(param_1 + 3,param_1[4]);
      param_1[3] = (long)local_90;
      param_1[4] = (long)ppuStack_88;
      param_1[5] = (long)local_80;
      if ((undefined8 ***)local_80 == (undefined8 ***)0x0) {
        param_1[3] = (long)ppuVar5;
      }
      else {
        local_90 = &ppuStack_88;
        ppuStack_88[2] = ppuVar5;
        ppuStack_88 = (undefined8 ***)0x0;
        local_80 = (undefined8 ***)0x0;
      }
      FUN_0068cfac(&local_90,ppuStack_88);
    }
                    /* try { // try from 0168e6b8 to 0168e6bf has its CatchHandler @ 0168e810 */
    uVar2 = (**(code **)(*param_2 + 0x38))(param_2);
    if ((uVar2 & 1) != 0) {
      plVar3 = (long *)param_2[2];
                    /* try { // try from 0168e6d0 to 0168e6fb has its CatchHandler @ 0168e7f8 */
      uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
      (**(code **)(*plVar3 + 0x10))(&local_90,plVar3,param_3,uVar4,&local_70);
      FUN_0068cfac(param_1,param_1[1]);
      *param_1 = (long)local_90;
      param_1[1] = (long)ppuStack_88;
      param_1[2] = (long)local_80;
      if ((undefined8 ***)local_80 == (undefined8 ***)0x0) {
        *param_1 = (long)ppuVar6;
      }
      else {
        local_90 = &ppuStack_88;
        ppuStack_88[2] = ppuVar6;
        ppuStack_88 = (undefined8 ***)0x0;
        local_80 = (undefined8 ***)0x0;
      }
      FUN_0068cfac(&local_90,ppuStack_88);
    }
    if ((undefined8 ***)local_70 == (undefined8 ***)0x0) goto LAB_0168e750;
    ppuStack_68 = local_70;
  }
  else {
    local_70 = (undefined8 ***)0x0;
    ppuStack_68 = (undefined8 ***)0x0;
    local_60 = (undefined8 ***)0x0;
    puVar9 = (undefined8 *)param_2[9];
    puVar10 = (undefined8 *)param_2[10];
    if (puVar9 != puVar10) {
      do {
        local_90 = (undefined8 ***)0x0;
        ppuStack_88 = (undefined8 ***)0x0;
        local_80 = (undefined8 ***)0x0;
                    /* try { // try from 0168e398 to 0168e39b has its CatchHandler @ 0168e854 */
        uVar2 = (**(code **)(*(long *)*puVar9 + 0x10))();
        if ((uVar2 & 1) != 0) {
                    /* try { // try from 0168e3ac to 0168e3df has its CatchHandler @ 0168e850 */
          plVar3 = (long *)(**(code **)(*(long *)*puVar9 + 0x28))();
          uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
          (**(code **)(*plVar3 + 0x10))(&local_b0,plVar3,param_3,uVar4);
          if ((undefined8 ***)local_90 != (undefined8 ***)0x0) {
            ppuStack_88 = local_90;
            free(local_90);
          }
          ppuStack_88 = ppuStack_a8;
          local_90 = local_b0;
          local_80 = local_a0;
        }
                    /* try { // try from 0168e40c to 0168e40f has its CatchHandler @ 0168e854 */
        uVar2 = (**(code **)(*(long *)*puVar9 + 0x18))();
        if (((uVar2 & 1) != 0) && (local_90 != ppuStack_88)) {
                    /* try { // try from 0168e42c to 0168e463 has its CatchHandler @ 0168e84c */
          plVar3 = (long *)(**(code **)(*(long *)*puVar9 + 0x30))();
          uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
          (**(code **)(*plVar3 + 0x10))(&local_b0,plVar3,param_3,uVar4,&local_90);
                    /* try { // try from 0168e468 to 0168e473 has its CatchHandler @ 0168e824 */
          FUN_0168ddd4(param_1,local_b0,&ppuStack_a8);
          FUN_0068cfac(&local_b0,ppuStack_a8);
        }
        ppuVar6 = ppuStack_68;
        if (ppuStack_68 == local_60) {
                    /* try { // try from 0168e4a4 to 0168e4af has its CatchHandler @ 0168e854 */
          FUN_007115cc(&local_70,&local_90);
        }
        else {
                    /* try { // try from 0168e48c to 0168e497 has its CatchHandler @ 0168e840 */
          FUN_0071175c(ppuStack_68,&local_90);
          ppuStack_68 = ppuVar6 + 3;
        }
        if ((undefined8 ***)local_90 != (undefined8 ***)0x0) {
          ppuStack_88 = local_90;
          free(local_90);
        }
        puVar9 = puVar9 + 1;
      } while (puVar10 != puVar9);
    }
                    /* try { // try from 0168e4cc to 0168e4d3 has its CatchHandler @ 0168e808 */
    uVar2 = (**(code **)(*param_2 + 0x58))(param_2);
    if ((uVar2 & 1) != 0) {
      plVar3 = (long *)param_2[3];
                    /* try { // try from 0168e4e4 to 0168e513 has its CatchHandler @ 0168e804 */
      uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
      (**(code **)(*plVar3 + 0x10))(&local_90,plVar3,param_3,param_2 + 9,&local_70,uVar4);
      FUN_0068cfac(param_1 + 3,param_1[4]);
      param_1[3] = (long)local_90;
      param_1[4] = (long)ppuStack_88;
      param_1[5] = (long)local_80;
      if ((undefined8 ***)local_80 == (undefined8 ***)0x0) {
        param_1[3] = (long)ppuVar5;
      }
      else {
        local_90 = &ppuStack_88;
        ppuStack_88[2] = ppuVar5;
        ppuStack_88 = (undefined8 ***)0x0;
        local_80 = (undefined8 ***)0x0;
      }
      FUN_0068cfac(&local_90,ppuStack_88);
    }
    ppuVar6 = local_70;
    if ((undefined8 ***)local_70 == (undefined8 ***)0x0) goto LAB_0168e750;
    pppuVar7 = (undefined8 ***)ppuStack_68;
    if (ppuStack_68 == local_70) {
      ppuStack_68 = local_70;
    }
    else {
      do {
        pppuVar8 = pppuVar7 + -3;
        ppuVar5 = *pppuVar8;
        if (ppuVar5 != (undefined8 **)0x0) {
          pppuVar7[-2] = ppuVar5;
          free(ppuVar5);
        }
        pppuVar7 = pppuVar8;
      } while ((undefined8 ***)ppuVar6 != pppuVar8);
      ppuStack_68 = ppuVar6;
    }
  }
  free(local_70);
LAB_0168e750:
                    /* try { // try from 0168e758 to 0168e7db has its CatchHandler @ 0168e838 */
  uVar2 = (**(code **)(*param_2 + 0x30))(param_2);
  if ((uVar2 & 1) != 0) {
    plVar3 = (long *)param_2[5];
    uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
    (**(code **)(*plVar3 + 0x10))(plVar3,uVar4,param_1);
  }
  uVar2 = (**(code **)(*param_2 + 0x68))(param_2);
  if ((uVar2 & 1) != 0) {
    plVar3 = (long *)param_2[7];
    uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
    (**(code **)(*plVar3 + 0x10))(plVar3,param_3,uVar4,param_1);
  }
  FUN_0168def4(param_1);
  return;
}


// ==== 0168e8e0  FUN_0168e8e0  size=16

bool FUN_0168e8e0(long param_1)

{
  return *(long *)(param_1 + 0x20) != 0;
}


// ==== 0168e900  FUN_0168e900  size=16

bool FUN_0168e900(long param_1)

{
  return *(long *)(param_1 + 0x28) != 0;
}


// ==== 0168e910  FUN_0168e910  size=16

bool FUN_0168e910(long param_1)

{
  return *(long *)(param_1 + 0x10) != 0;
}


// ==== 0168e920  FUN_0168e920  size=16

bool FUN_0168e920(long param_1)

{
  return *(long *)(param_1 + 0x30) != 0;
}


// ==== 0168e930  FUN_0168e930  size=16

bool FUN_0168e930(long param_1)

{
  return *(long *)(param_1 + 0x38) != 0;
}


// ==== 0168e940  FUN_0168e940  size=16

ulong FUN_0168e940(long param_1)

{
  return (ulong)(*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48)) >> 3;
}


// ==== 0168e950  FUN_0168e950  size=388

undefined1  [16]
FUN_0168e950(long *param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
            undefined8 param_6)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 local_40;
  undefined8 local_38;
  
  if ((param_3 != param_4) && (local_40 = param_5, local_38 = param_6, param_1 != param_2)) {
    do {
      if (*(int *)((long)param_1 + 0x1c) < *(int *)((long)param_3 + 0x1c)) {
        plVar2 = (long *)param_1[1];
        param_5 = local_40;
        param_6 = local_38;
        if ((long *)param_1[1] == (long *)0x0) {
          plVar2 = param_1 + 2;
          bVar1 = *(long **)*plVar2 != param_1;
          param_1 = (long *)*plVar2;
          if (bVar1) {
            do {
              lVar4 = *plVar2;
              plVar2 = (long *)(lVar4 + 0x10);
              param_1 = (long *)*plVar2;
            } while (*(long *)*plVar2 != lVar4);
          }
        }
        else {
          do {
            param_1 = plVar2;
            plVar2 = (long *)*param_1;
          } while (plVar2 != (long *)0x0);
        }
      }
      else {
        if (*(int *)((long)param_3 + 0x1c) < *(int *)((long)param_1 + 0x1c)) {
LAB_0168ea34:
          plVar3 = (long *)param_3[1];
        }
        else {
          FUN_0168ead4(&local_40);
          plVar2 = (long *)param_1[1];
          if ((long *)param_1[1] != (long *)0x0) {
            do {
              param_1 = plVar2;
              plVar2 = (long *)*param_1;
            } while ((long *)*param_1 != (long *)0x0);
            goto LAB_0168ea34;
          }
          plVar2 = param_1 + 2;
          if (*(long **)*plVar2 != param_1) {
            do {
              lVar4 = *plVar2;
              plVar2 = (long *)(lVar4 + 0x10);
              param_1 = (long *)*plVar2;
            } while (*param_1 != lVar4);
            goto LAB_0168ea34;
          }
          plVar3 = (long *)param_3[1];
          param_1 = (long *)*plVar2;
        }
        param_5 = local_40;
        param_6 = local_38;
        if (plVar3 == (long *)0x0) {
          plVar2 = param_3 + 2;
          bVar1 = *(long **)*plVar2 != param_3;
          param_3 = (long *)*plVar2;
          if (bVar1) {
            do {
              lVar4 = *plVar2;
              plVar2 = (long *)(lVar4 + 0x10);
              param_3 = (long *)*plVar2;
            } while (*param_3 != lVar4);
          }
        }
        else {
          do {
            param_3 = plVar3;
            plVar3 = (long *)*param_3;
          } while ((long *)*param_3 != (long *)0x0);
        }
      }
    } while ((param_3 != param_4) && (local_40 = param_5, local_38 = param_6, param_1 != param_2));
  }
  auVar5._8_8_ = param_6;
  auVar5._0_8_ = param_5;
  return auVar5;
}


// ==== 0168ead4  FUN_0168ead4  size=264

long * FUN_0168ead4(long *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  plVar5 = (long *)*param_1;
  puVar2 = (undefined8 *)FUN_00919198(plVar5,param_1[1],&local_38,auStack_40,param_2);
  puVar7 = (undefined8 *)*puVar2;
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)FUN_0068b3fc(0x20);
    uVar1 = *param_2;
    *puVar7 = 0;
    puVar7[1] = 0;
    *(undefined4 *)((long)puVar7 + 0x1c) = uVar1;
    puVar7[2] = local_38;
    *puVar2 = puVar7;
    puVar3 = puVar7;
    if (*(long *)*plVar5 != 0) {
      *plVar5 = *(long *)*plVar5;
      puVar3 = (undefined8 *)*puVar2;
    }
    FUN_0068b434(plVar5[1],puVar3);
    plVar5[2] = plVar5[2] + 1;
    param_1[1] = (long)puVar7;
    plVar5 = (long *)puVar7[1];
  }
  else {
    param_1[1] = (long)puVar7;
    plVar5 = (long *)puVar7[1];
  }
  if (plVar5 == (long *)0x0) {
    plVar5 = puVar7 + 2;
    plVar4 = (long *)*plVar5;
    if ((undefined8 *)*plVar4 != puVar7) {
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
  param_1[1] = (long)plVar4;
  return param_1;
}


// ==== 0168ebdc  FUN_0168ebdc  size=484

undefined1  [16]
FUN_0168ebdc(long *param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
            undefined8 param_6)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_50 = param_5;
  uStack_48 = param_6;
  if (param_1 != param_2) {
    do {
      if (param_3 == param_4) {
        local_40 = local_50;
        uStack_38 = uStack_48;
        do {
          FUN_0168ead4(&local_40,(long)param_1 + 0x1c);
          plVar3 = (long *)param_1[1];
          if ((long *)param_1[1] == (long *)0x0) {
            plVar3 = param_1 + 2;
            plVar2 = (long *)*plVar3;
            if ((long *)*plVar2 != param_1) {
              do {
                lVar4 = *plVar3;
                plVar3 = (long *)(lVar4 + 0x10);
                plVar2 = (long *)*plVar3;
              } while (*plVar2 != lVar4);
            }
          }
          else {
            do {
              plVar2 = plVar3;
              plVar3 = (long *)*plVar2;
            } while ((long *)*plVar2 != (long *)0x0);
          }
          param_5 = local_40;
          param_6 = uStack_38;
          param_1 = plVar2;
        } while (plVar2 != param_2);
        break;
      }
      if (*(int *)((long)param_1 + 0x1c) < *(int *)((long)param_3 + 0x1c)) {
        FUN_0168ead4(&local_50);
        plVar2 = (long *)param_1[1];
        if ((long *)param_1[1] == (long *)0x0) {
          plVar2 = param_1 + 2;
          plVar3 = (long *)*plVar2;
          if ((long *)*plVar3 != param_1) {
            do {
              lVar4 = *plVar2;
              plVar2 = (long *)(lVar4 + 0x10);
              plVar3 = (long *)*plVar2;
            } while (*plVar3 != lVar4);
          }
        }
        else {
          do {
            plVar3 = plVar2;
            plVar2 = (long *)*plVar3;
          } while ((long *)*plVar3 != (long *)0x0);
        }
      }
      else {
        if (*(int *)((long)param_3 + 0x1c) < *(int *)((long)param_1 + 0x1c)) {
LAB_0168ecd0:
          plVar2 = (long *)param_3[1];
          plVar3 = param_1;
        }
        else {
          plVar3 = (long *)param_1[1];
          if ((long *)param_1[1] != (long *)0x0) {
            do {
              param_1 = plVar3;
              plVar3 = (long *)*param_1;
            } while ((long *)*param_1 != (long *)0x0);
            goto LAB_0168ecd0;
          }
          plVar3 = param_1 + 2;
          if (*(long **)*plVar3 != param_1) {
            do {
              lVar4 = *plVar3;
              plVar3 = (long *)(lVar4 + 0x10);
              param_1 = (long *)*plVar3;
            } while (*param_1 != lVar4);
            goto LAB_0168ecd0;
          }
          plVar2 = (long *)param_3[1];
          plVar3 = (long *)*plVar3;
        }
        if (plVar2 == (long *)0x0) {
          plVar2 = param_3 + 2;
          bVar1 = *(long **)*plVar2 != param_3;
          param_3 = (long *)*plVar2;
          if (bVar1) {
            do {
              lVar4 = *plVar2;
              plVar2 = (long *)(lVar4 + 0x10);
              param_3 = (long *)*plVar2;
            } while (*param_3 != lVar4);
          }
        }
        else {
          do {
            param_3 = plVar2;
            plVar2 = (long *)*param_3;
          } while ((long *)*param_3 != (long *)0x0);
        }
      }
      param_5 = local_50;
      param_6 = uStack_48;
      param_1 = plVar3;
    } while (plVar3 != param_2);
  }
  auVar5._8_8_ = param_6;
  auVar5._0_8_ = param_5;
  return auVar5;
}


// ==== 0168edc0  FUN_0168edc0  size=832

void FUN_0168edc0(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  
  if (param_1[2] != 0) {
    puVar3 = (undefined8 *)*param_1;
    plVar7 = param_1 + 1;
    *param_1 = (long)plVar7;
    *(undefined8 *)(*plVar7 + 0x10) = 0;
    param_1[2] = 0;
    *plVar7 = 0;
    puVar8 = (undefined8 *)puVar3[1];
    if (puVar8 != (undefined8 *)0x0) {
      puVar3 = puVar8;
    }
    if (puVar3 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)0x0;
    }
    else {
      puVar8 = (undefined8 *)puVar3[2];
      if (puVar8 == (undefined8 *)0x0) {
        puVar8 = (undefined8 *)0x0;
      }
      else if ((undefined8 *)*puVar8 == puVar3) {
        *puVar8 = 0;
        puVar8 = (undefined8 *)puVar3[2];
        while (puVar4 = (undefined8 *)puVar8[1], (undefined8 *)puVar8[1] != (undefined8 *)0x0) {
          do {
            puVar8 = puVar4;
            puVar4 = (undefined8 *)*puVar8;
          } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
        }
      }
      else {
        puVar8[1] = 0;
        puVar8 = (undefined8 *)puVar3[2];
        puVar4 = (undefined8 *)*puVar8;
        while (puVar4 != (undefined8 *)0x0) {
          do {
            puVar8 = puVar4;
            puVar4 = (undefined8 *)*puVar8;
          } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
          puVar4 = (undefined8 *)puVar8[1];
        }
      }
      puVar4 = puVar3;
      if (param_2 != param_3) {
        do {
          puVar4 = puVar8;
          iVar1 = *(int *)((long)param_2 + 0x1c);
          *(int *)((long)puVar3 + 0x1c) = iVar1;
          plVar5 = (long *)*plVar7;
          plVar6 = plVar7;
          while (plVar9 = plVar6, plVar5 != (long *)0x0) {
            while (plVar6 = plVar5, *(int *)((long)plVar6 + 0x1c) <= iVar1) {
              plVar5 = (long *)plVar6[1];
              if ((long *)plVar6[1] == (long *)0x0) {
                plVar9 = plVar6 + 1;
                goto LAB_0168eeb4;
              }
            }
            plVar5 = (long *)*plVar6;
          }
LAB_0168eeb4:
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = plVar6;
          *plVar9 = (long)puVar3;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar3 = (undefined8 *)*plVar9;
          }
          FUN_0068b434(param_1[1],puVar3);
          param_1[2] = param_1[2] + 1;
          if ((puVar4 == (undefined8 *)0x0) ||
             (puVar3 = (undefined8 *)puVar4[2], puVar3 == (undefined8 *)0x0)) {
            puVar8 = (undefined8 *)0x0;
          }
          else if ((undefined8 *)*puVar3 == puVar4) {
            *puVar3 = 0;
            puVar8 = (undefined8 *)puVar4[2];
            while (puVar3 = (undefined8 *)puVar8[1], (undefined8 *)puVar8[1] != (undefined8 *)0x0) {
              do {
                puVar8 = puVar3;
                puVar3 = (undefined8 *)*puVar8;
              } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
            }
          }
          else {
            puVar3[1] = 0;
            puVar8 = (undefined8 *)puVar4[2];
            puVar3 = (undefined8 *)*puVar8;
            while (puVar3 != (undefined8 *)0x0) {
              do {
                puVar8 = puVar3;
                puVar3 = (undefined8 *)*puVar8;
              } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
              puVar3 = (undefined8 *)puVar8[1];
            }
          }
          plVar6 = (long *)param_2[1];
          if ((long *)param_2[1] == (long *)0x0) {
            plVar6 = param_2 + 2;
            bVar2 = *(long **)*plVar6 != param_2;
            param_2 = (long *)*plVar6;
            if (bVar2) {
              do {
                lVar10 = *plVar6;
                plVar6 = (long *)(lVar10 + 0x10);
                param_2 = (long *)*plVar6;
              } while (*param_2 != lVar10);
            }
          }
          else {
            do {
              param_2 = plVar6;
              plVar6 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((puVar4 != (undefined8 *)0x0) && (puVar3 = puVar4, param_2 != param_3));
      }
      FUN_0068cfac(param_1,puVar4);
      if (puVar8 == (undefined8 *)0x0) goto LAB_0168efe0;
      puVar3 = (undefined8 *)puVar8[2];
      while (puVar4 = puVar3, puVar4 != (undefined8 *)0x0) {
        puVar8 = puVar4;
        puVar3 = (undefined8 *)puVar4[2];
      }
    }
    FUN_0068cfac(param_1,puVar8);
  }
LAB_0168efe0:
  if (param_2 != param_3) {
    do {
      puVar3 = (undefined8 *)FUN_0068b3fc(0x20);
      iVar1 = *(int *)((long)param_2 + 0x1c);
      *(int *)((long)puVar3 + 0x1c) = iVar1;
      plVar6 = (long *)param_1[1];
      plVar7 = param_1 + 1;
      while (plVar5 = plVar7, plVar6 != (long *)0x0) {
        while (plVar7 = plVar6, *(int *)((long)plVar7 + 0x1c) <= iVar1) {
          plVar6 = (long *)plVar7[1];
          if ((long *)plVar7[1] == (long *)0x0) {
            plVar5 = plVar7 + 1;
            goto LAB_0168f050;
          }
        }
        plVar6 = (long *)*plVar7;
      }
LAB_0168f050:
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = plVar7;
      *plVar5 = (long)puVar3;
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        puVar3 = (undefined8 *)*plVar5;
      }
      FUN_0068b434(param_1[1],puVar3);
      param_1[2] = param_1[2] + 1;
      plVar7 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar7 = param_2 + 2;
        plVar6 = (long *)*plVar7;
        if ((long *)*plVar6 != param_2) {
          do {
            lVar10 = *plVar7;
            plVar7 = (long *)(lVar10 + 0x10);
            plVar6 = (long *)*plVar7;
          } while (*plVar6 != lVar10);
        }
      }
      else {
        do {
          plVar6 = plVar7;
          plVar7 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      param_2 = plVar6;
    } while (plVar6 != param_3);
  }
  return;
}


// ==== 0168f100  FUN_0168f100  size=172

void FUN_0168f100(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  
  *param_1 = (long)(PTR_DAT_019a7800 + 0x10);
  __ptr = (undefined8 *)param_1[3];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)__ptr[6];
    pvVar4 = (void *)*__ptr;
    if (pvVar1 != (void *)0x0) {
      __ptr[7] = pvVar1;
      free(pvVar1);
    }
    plVar3 = (long *)__ptr[4];
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar4;
  }
  pvVar1 = (void *)param_1[1];
  param_1[1] = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


// ==== 0168f1ac  FUN_0168f1ac  size=164

void FUN_0168f1ac(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  
  *param_1 = (long)(PTR_DAT_019a7800 + 0x10);
  __ptr = (undefined8 *)param_1[3];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)__ptr[6];
    pvVar4 = (void *)*__ptr;
    if (pvVar1 != (void *)0x0) {
      __ptr[7] = pvVar1;
      free(pvVar1);
    }
    plVar3 = (long *)__ptr[4];
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar4;
  }
  pvVar1 = (void *)param_1[1];
  param_1[1] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 0168f250  FUN_0168f250  size=800

void FUN_0168f250(long *param_1,long *param_2,long *param_3,uint param_4,undefined8 param_5)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  void *__s;
  ulong *puVar16;
  ulong *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  ulong uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ulong uVar25;
  ulong local_c0;
  undefined8 uStack_b8;
  long local_b0;
  uint local_a0;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 *local_88;
  long local_80 [2];
  long local_70;
  
  iVar22 = (int)param_1[2];
  iVar24 = iVar22 - param_4;
  uVar4 = iVar24 + 6;
  if (-1 < (int)(iVar24 + 3U)) {
    uVar4 = iVar24 + 3U;
  }
  uVar18 = param_4 + 6;
  if (-1 < (int)(param_4 + 3)) {
    uVar18 = param_4 + 3;
  }
  FUN_00fe7ee4(&local_88,param_5,1,(long)(int)(((uVar4 >> 2) + (uVar18 >> 2)) * 4));
  puVar12 = local_88;
  if ((int)param_4 < 1) {
    local_88 = (undefined8 *)0x0;
  }
  else {
    uVar21 = local_88[2];
    lVar15 = *param_2;
    __s = (void *)*local_88;
    iVar8 = (uVar4 & 0xfffffffc) - iVar24;
    uVar6 = uVar21 + 3;
    if (-1 < (long)uVar21) {
      uVar6 = uVar21;
    }
    iVar24 = (int)__s + iVar24 * -4;
    uVar14 = uVar6 & 0xfffffffffffffffc;
    uVar7 = uVar14;
    if ((long)uVar14 < 5) {
      uVar7 = 4;
    }
    iVar19 = iVar22 + 4;
    uVar25 = (ulong)param_4;
    do {
      if (3 < (long)uVar21) {
        memset(__s,0,uVar7 << 2);
      }
      if ((long)uVar14 < (long)uVar21) {
        memset((void *)((long)__s + (uVar6 & 0x3ffffffffffffffc) * 4),0,
               uVar21 * 4 + (uVar6 & 0x3ffffffffffffffc) * -4);
      }
      *(undefined4 *)((long)__s + ((uVar25 - 1) + (long)(int)(uVar4 & 0xfffffffc)) * 4) = 0x3f800000
      ;
      local_90 = 0;
      uStack_8c = 0x3f800000;
      iVar20 = (int)param_1[1];
      uVar18 = iVar20 - 1;
      if (lVar15 == 0) {
        if (-1 < (int)uVar18) {
          iVar20 = -iVar20;
          do {
            uVar11 = (ulong)uVar18;
            lVar13 = uVar11 * 4;
            iVar23 = iVar22 + iVar20 + ((uint)(iVar24 + (int)lVar13) >> 2 & 3);
            uVar2 = iVar23 + 7;
            if (-1 < (int)(iVar23 + 4U)) {
              uVar2 = iVar23 + 4U;
            }
            uVar3 = (long)__s + lVar13 + (long)iVar8 * 4;
            local_c0 = uVar3 & 0xfffffffffffffff0;
            local_a0 = (uint)uVar3 >> 2 & 3;
            local_b0 = (long)(int)(uVar2 & 0xfffffffc);
            local_80[0] = *param_1 + (uVar11 + param_1[3] * uVar11) * 4 + (ulong)local_a0 * -4;
                    /* try { // try from 0168f4dc to 0168f4f3 has its CatchHandler @ 0168f574 */
            local_70 = local_b0;
            FUN_00d019d0(iVar23,&local_c0,local_80,&uStack_8c,*param_3 + lVar13,0,0);
            uVar18 = uVar18 - 1;
            iVar20 = iVar20 + 1;
          } while (-1 < (int)uVar18);
        }
      }
      else if (-1 < (int)uVar18) {
        iVar23 = iVar22 - iVar20;
        iVar20 = iVar19 - iVar20;
        do {
          uVar11 = (ulong)uVar18;
          lVar13 = uVar11 * 4;
          uVar9 = (uint)(iVar24 + (int)lVar13) >> 2 & 3;
          uVar2 = iVar20 + uVar9;
          uVar5 = uVar2 + 3;
          if (-1 < (int)uVar2) {
            uVar5 = uVar2;
          }
          uVar3 = (long)__s + lVar13 + (long)iVar8 * 4;
          local_c0 = uVar3 & 0xfffffffffffffff0;
          local_a0 = (uint)uVar3 >> 2 & 3;
          local_b0 = (long)(int)(uVar5 & 0xfffffffc);
          local_80[0] = *param_1 + (uVar11 + param_1[3] * uVar11) * 4 + (ulong)local_a0 * -4;
                    /* try { // try from 0168f43c to 0168f44f has its CatchHandler @ 0168f578 */
          local_70 = local_b0;
          FUN_00d019d0(iVar23 + uVar9,&local_c0,local_80,&uStack_8c,*param_3 + lVar13,&local_90,
                       *param_2 + lVar13);
          uVar18 = uVar18 - 1;
          iVar23 = iVar23 + 1;
          iVar20 = iVar20 + 1;
        } while (-1 < (int)uVar18);
      }
      puVar12 = local_88;
      iVar22 = iVar22 + -1;
      iVar19 = iVar19 + -1;
      bVar1 = 1 < (long)uVar25;
      uVar25 = uVar25 - 1;
    } while (bVar1);
    local_88 = (undefined8 *)0x0;
    if (puVar12 == (undefined8 *)0x0) {
      return;
    }
  }
  local_88 = (undefined8 *)0x0;
  uStack_b8 = puVar12[-2];
  local_c0 = puVar12[-3];
  local_b0 = puVar12[-1];
  lVar15 = puVar12[-5];
  puVar16 = &local_c0;
  do {
    puVar17 = (ulong *)puVar16[2];
                    /* try { // try from 0168f538 to 0168f547 has its CatchHandler @ 0168f570 */
    uVar10 = FUN_007f0050(lVar15 + 8);
    FUN_016f194c(uVar10,puVar16);
    puVar16 = puVar17;
  } while (puVar17 != (ulong *)0x0);
  return;
}


