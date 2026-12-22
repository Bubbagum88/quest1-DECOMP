// module-slam part 15 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00746dcc  FUN_00746dcc  [none]
//   0074807c  FUN_0074807c  [none]
//   00748214  FUN_00748214  [none]
//   00748268  FUN_00748268  [none]
//   007482a8  FUN_007482a8  [none]
//   007482bc  FUN_007482bc  [none]
//   007482e4  FUN_007482e4  [none]
//   00748314  FUN_00748314  [none]
//   00748358  FUN_00748358  [none]
//   00748474  FUN_00748474  [none]
//   007484d0  FUN_007484d0  [none]
//   0074852c  FUN_0074852c  [none]
//   00748570  FUN_00748570  [none]
//   0074868c  FUN_0074868c  [none]
//   007486e8  FUN_007486e8  [none]
//   00748744  FUN_00748744  [none]
//   00748854  FUN_00748854  [none]
//   00749358  FUN_00749358  [none]
//   00749590  FUN_00749590  [none]
//   007495bc  FUN_007495bc  [none]
//   007495dc  FUN_007495dc  [none]
//   00749628  FUN_00749628  [none]
//   0074972c  FUN_0074972c  [none]
//   00749b30  FUN_00749b30  [none]
//   00749b4c  FUN_00749b4c  [none]
//   00749fa0  FUN_00749fa0  [none]
//   0074a0a0  FUN_0074a0a0  [none]
//   0074a258  FUN_0074a258  [none]
//   0074a9c0  FUN_0074a9c0  [none]
//   0074af88  FUN_0074af88  [none]
//   0074d548  FUN_0074d548  [none]
//   0074d84c  FUN_0074d84c  [none]
//   0074ddc0  FUN_0074ddc0  [none]
//   0074e214  FUN_0074e214  [none]

// ==== 00746dcc  FUN_00746dcc  size=3828

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00746dcc(byte *param_1,long param_2,long param_3,undefined8 *param_4,long param_5)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  void *pvVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  undefined8 uVar20;
  long *plVar21;
  long *plVar22;
  long *plVar23;
  void *pvVar24;
  long lVar25;
  long *plVar26;
  void *pvVar27;
  ulong *puVar28;
  undefined8 *puVar29;
  long *plVar30;
  uint uVar31;
  long *local_378;
  long *local_370;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined4 local_338;
  undefined4 uStack_334;
  undefined8 local_330;
  undefined8 local_328;
  byte local_320 [8];
  ulong local_318;
  void *local_310;
  undefined8 local_308;
  ulong local_300;
  ulong local_2f8;
  void *local_2f0;
  undefined8 *local_2e8;
  undefined8 *local_2e0;
  undefined8 *puStack_2d8;
  undefined4 local_2d0;
  undefined4 uStack_2cc;
  ulong local_2c8;
  long *local_2c0;
  void *local_2b8;
  void *local_2b0;
  ulong local_2a0;
  long *plStack_298;
  void *local_290;
  ulong local_288;
  undefined8 local_280;
  void *pvStack_278;
  ulong local_270;
  undefined8 uStack_268;
  void *local_260;
  ulong uStack_258;
  undefined8 uStack_250;
  void *local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined2 local_230;
  undefined8 local_22c;
  undefined8 uStack_224;
  undefined1 local_21c;
  undefined8 local_210;
  undefined4 local_208;
  undefined8 local_204;
  undefined8 uStack_1fc;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined1 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  double local_c0;
  int local_b8;
  void *local_b0;
  void *local_a8;
  undefined8 local_a0;
  ulong local_90;
  long *plStack_88;
  ulong local_80;
  long *plStack_78;
  long local_68;
  
  puVar10 = PTR_PTR_019989a0;
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_019989a0 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019989a0,*(undefined8 *)(PTR_PTR_019989a0 + 8),
                       "Attempting to run Vega offline map merge...",0x2b);
  }
  FUN_00b94e2c(&local_2b8,param_3);
  if (local_2b0 == local_2b8) {
    if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00746fec to 00746fff has its CatchHandler @ 00747d2c */
      thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                         "Aborting Vega offline merge attempt: empty context uids",0x37);
    }
    goto LAB_00747c78;
  }
  plStack_78 = *(long **)((long)local_2b0 + -8);
  local_80 = *(ulong *)((long)local_2b0 + -0x10);
                    /* try { // try from 00746e58 to 00746e67 has its CatchHandler @ 00747e88 */
  FUN_00b94af0(&local_2c8,param_3,&local_80);
  if (local_2c8 == 0) {
    if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00747018 to 0074702b has its CatchHandler @ 00747ce0 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                         "Aborting Vega offline merge attempt: current context metadata is null",
                         0x45);
    }
  }
  else {
                    /* try { // try from 00746e70 to 00746e8f has its CatchHandler @ 00747e94 */
    FUN_00cb7e38(&local_2d0,param_2,&local_80);
    uVar19 = FUN_00b94d70(param_3,local_80,plStack_78);
    if ((uVar19 & 1) == 0) {
      if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00747044 to 00747057 has its CatchHandler @ 00747cdc */
        thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                           "Aborting Vega offline merge attempt: current context is transient",0x41)
        ;
      }
    }
    else {
                    /* try { // try from 00746e94 to 00746e9b has its CatchHandler @ 00747d64 */
      uVar20 = FUN_016769a8(0);
                    /* try { // try from 00746ea0 to 00746ea7 has its CatchHandler @ 00747d60 */
      local_2e8 = (undefined8 *)FUN_0068b3fc(8);
      local_2e0 = local_2e8 + 1;
      *local_2e8 = uVar20;
      puStack_2d8 = local_2e0;
                    /* try { // try from 00746eb8 to 00746ebf has its CatchHandler @ 00747d50 */
      plVar21 = (long *)FUN_0068b3fc(0x48);
      plVar21[2] = 0;
      puVar12 = PTR_DAT_019989b0;
      plVar26 = plVar21 + 1;
      *plVar26 = 0;
      plVar22 = plVar21 + 3;
      *plVar21 = (long)(puVar12 + 0x10);
                    /* try { // try from 00746ee4 to 00746ef7 has its CatchHandler @ 00747d30 */
      FUN_00a7a1c4(plVar22,param_2,&local_2d0,&local_2e8);
      puVar11 = PTR_PTR_019989a0;
                    /* try { // try from 00746f10 to 00746f2f has its CatchHandler @ 00747cd8 */
      if ((2 < (*(uint *)(puVar10 + 0x10) & 0xf)) &&
         (FUN_006e48d0(PTR_PTR_019989a0,3,"Total map contexts: {}",0x16,
                       (long)*(int *)(param_3 + 0xcc)), 2 < (*(uint *)(puVar11 + 0x10) & 0xf))) {
                    /* try { // try from 00746f40 to 00746f4b has its CatchHandler @ 00747cd4 */
        FUN_0071614c(&local_2a0,&local_80);
                    /* try { // try from 00746f4c to 00746f63 has its CatchHandler @ 00747cd0 */
        FUN_01911fec(&local_300,&local_2a0,0,8,&local_2a0);
        if ((local_2a0 & 1) != 0) {
          free(local_290);
        }
        uVar19 = local_300 >> 1 & 0x7f;
        pvVar27 = (void *)((ulong)&local_300 | 1);
        if ((local_300 & 1) != 0) {
          uVar19 = local_2f8;
          pvVar27 = local_2f0;
        }
                    /* try { // try from 00746f94 to 00746faf has its CatchHandler @ 00747ccc */
        FUN_0069cf20(PTR_PTR_019989a0,3,"Base map top node uid: {}",0x19,pvVar27,uVar19);
        if ((local_300 & 1) != 0) {
          free(local_2f0);
        }
      }
      uVar9 = _UNK_004137b8;
      uVar20 = _DAT_004137b0;
      if (*(long *)(param_3 + 0x18) == 0) {
        if (*(long *)(param_3 + 0x48) != 0) {
          uVar31 = 1;
          goto LAB_00747088;
        }
        if (*(long *)(param_3 + 0x78) != 0) {
          uVar31 = 2;
          goto LAB_00747088;
        }
        if (*(long *)(param_3 + 0xa8) != 0) {
          uVar31 = 3;
          goto LAB_00747088;
        }
LAB_00747bb4:
        if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00747bc8 to 00747bdb has its CatchHandler @ 00747cc8 */
          thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                             "Offline Vega map merge did not merge any maps. No-op to saved maps",
                             0x42);
        }
      }
      else {
        uVar31 = 0;
LAB_00747088:
        plVar1 = (long *)(param_2 + 0x2b0);
        pvVar27 = (void *)((ulong)&local_300 | 1);
        bVar8 = false;
        do {
          puVar28 = *(ulong **)(param_3 + (long)(int)uVar31 * 0x30 + 0x18);
          plStack_88 = (long *)puVar28[1];
          local_90 = *puVar28;
          if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00747118 to 00747123 has its CatchHandler @ 00747ec4 */
            FUN_0071614c(&local_2a0,&local_90);
                    /* try { // try from 00747124 to 0074713b has its CatchHandler @ 00747ee4 */
            FUN_01911fec(&local_300,&local_2a0,0,8,&local_2a0);
            if ((local_2a0 & 1) != 0) {
              free(local_290);
            }
            pvVar24 = pvVar27;
            uVar19 = local_300 >> 1 & 0x7f;
            if ((local_300 & 1) != 0) {
              pvVar24 = local_2f0;
              uVar19 = local_2f8;
            }
                    /* try { // try from 00747168 to 0074717f has its CatchHandler @ 00747ecc */
            FUN_0069cf20(puVar10,3,"Trying to merge incoming map top node uid: {} ...",0x31,pvVar24,
                         uVar19);
            if ((local_300 & 1) != 0) {
              free(local_2f0);
            }
          }
          if (*(char *)(param_3 + (long)(int)uVar31 * 0x30 + 0x28) == '\0') {
            if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00747200 to 00747213 has its CatchHandler @ 00747e90 */
              thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                                 "Map is not persistent, continuing to next context",0x31);
            }
          }
          else if ((local_80 == local_90) && (plStack_78 == plStack_88)) {
            if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 007471d4 to 007471e7 has its CatchHandler @ 00747e84 */
              thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                                 "No need to merge same map to itself, continuing to next context",
                                 0x3f);
            }
          }
          else {
            if ((*param_1 & 1) != 0) {
              if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00747bf4 to 00747c07 has its CatchHandler @ 00747cc0 */
                thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                                   "Aborting Vega offline merge attempt: postprocessing interrupted before merge started"
                                   ,0x54);
              }
              goto LAB_00747c08;
            }
            local_300 = *(ulong *)(param_3 + (long)(int)uVar31 * 0x30 + 0x10);
            local_320[0] = 1;
            local_2a0 = local_90;
            plStack_298 = plStack_88;
            plVar23 = *(long **)(param_5 + 0x20);
            if (plVar23 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00747cb8 to 00747cbb has its CatchHandler @ 00747ec0 */
              FUN_0069f780();
            }
                    /* try { // try from 00747258 to 00747267 has its CatchHandler @ 00747ebc */
            (**(code **)(*plVar23 + 0x30))(plVar23,&local_2a0,&local_300,local_320);
                    /* try { // try from 00747268 to 00747277 has its CatchHandler @ 00747eb0 */
            FUN_00cb7e38(&local_308,param_2,&local_90);
            if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00747288 to 00747293 has its CatchHandler @ 00747e80 */
              FUN_0071614c(&local_2a0,&local_90);
                    /* try { // try from 00747294 to 007472ab has its CatchHandler @ 00747e7c */
              FUN_01911fec(&local_300,&local_2a0,0,8,&local_2a0);
              if ((local_2a0 & 1) != 0) {
                free(local_290);
              }
                    /* try { // try from 007472bc to 007472c7 has its CatchHandler @ 00747e6c */
              FUN_0071614c(&local_2a0,&local_80);
                    /* try { // try from 007472c8 to 007472df has its CatchHandler @ 00747e54 */
              FUN_01911fec(local_320,&local_2a0,0,8,&local_2a0);
              if ((local_2a0 & 1) != 0) {
                free(local_290);
              }
              bVar15 = (local_300 & 1) != 0;
              pvVar24 = pvVar27;
              if (bVar15) {
                pvVar24 = local_2f0;
              }
              uVar19 = local_300 >> 1 & 0x7f;
              if (bVar15) {
                uVar19 = local_2f8;
              }
              uVar2 = (ulong)(local_320[0] >> 1);
              pvVar7 = (void *)((ulong)local_320 | 1);
              if ((local_320[0] & 1) != 0) {
                uVar2 = local_318;
                pvVar7 = local_310;
              }
                    /* try { // try from 00747328 to 0074733f has its CatchHandler @ 00747e40 */
              FUN_006df068(puVar10,3,
                           "Attempting to merge incoming root node id {} into current root node id {} ..."
                           ,0x4d,pvVar24,uVar19,pvVar7,uVar2);
              if ((local_320[0] & 1) != 0) {
                free(local_310);
              }
              if ((local_300 & 1) != 0) {
                free(local_2f0);
              }
            }
            plVar23 = local_2c0;
            uVar19 = local_2c8;
            uVar14 = uStack_2cc;
            uVar13 = local_2d0;
            local_328 = CONCAT44(uStack_2cc,local_2d0);
            local_330 = local_308;
            if (local_2c0 != (long *)0x0) {
              FUN_0192a820(1,local_2c0 + 1);
            }
            FUN_0192a820(1,plVar21 + 1);
            plVar30 = plVar22;
            local_370 = plVar21;
            if ((PTR_DAT_019989b8[0x10] & 1) == 0) {
              uVar16 = 0;
              local_378 = plVar23;
            }
            else {
              local_338 = uVar13;
              uStack_334 = uVar14;
                    /* try { // try from 007473bc to 007473cb has its CatchHandler @ 00747e30 */
              uVar16 = FUN_00cbfe6c(param_2,&local_338);
              local_340 = local_308;
                    /* try { // try from 007473d8 to 007473e3 has its CatchHandler @ 00747e2c */
              uVar17 = FUN_00cbfe6c(param_2,&local_340);
              if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 0074740c to 0074742b has its CatchHandler @ 00747e28 */
                iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_2d0);
                FUN_0071614c(&local_2a0,*(long *)(param_2 + 0x360) + (long)iVar18 * 0xc0);
                    /* try { // try from 0074742c to 00747443 has its CatchHandler @ 00747de4 */
                FUN_01911fec(&local_300,&local_2a0,0,8,&local_2a0);
                if ((local_2a0 & 1) != 0) {
                  free(local_290);
                }
                    /* try { // try from 00747460 to 0074747f has its CatchHandler @ 00747e10 */
                iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_308);
                FUN_0071614c(&local_2a0,*(long *)(param_2 + 0x360) + (long)iVar18 * 0xc0);
                    /* try { // try from 00747480 to 00747497 has its CatchHandler @ 00747dcc */
                FUN_01911fec(local_320,&local_2a0,0,8,&local_2a0);
                if ((local_2a0 & 1) != 0) {
                  free(local_290);
                }
                pvVar24 = pvVar27;
                uVar2 = local_300 >> 1 & 0x7f;
                if ((local_300 & 1) != 0) {
                  pvVar24 = local_2f0;
                  uVar2 = local_2f8;
                }
                    /* try { // try from 007474ec to 0074750b has its CatchHandler @ 00747db8 */
                FUN_00748744(puVar10,3,
                             "mapEnrichmentMode is enabled   -   current map point count-{}: {}       incoming map point count-{}: {}"
                             ,0x67,pvVar24,uVar2,uVar16);
                if ((local_320[0] & 1) != 0) {
                  free(local_310);
                }
                if ((local_300 & 1) != 0) {
                  free(local_2f0);
                }
              }
              if (uVar16 < uVar17) {
                if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 0074754c to 0074755f has its CatchHandler @ 00747d24 */
                  thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                                     "mapEnrichmentMode is enabled   -   incoming map hosts more map points, flipping between maps..."
                                     ,0x5f);
                }
                local_330 = CONCAT44(uStack_2cc,local_2d0);
                local_328 = local_308;
                    /* try { // try from 00747578 to 0074759b has its CatchHandler @ 00747e0c */
                iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_328);
                FUN_00b94af0(&local_2a0,param_3,*(long *)(param_2 + 0x360) + (long)iVar18 * 0xc0);
                local_378 = plStack_298;
                uVar19 = local_2a0;
                local_2a0 = 0;
                plStack_298 = (long *)0x0;
                if ((plVar23 != (long *)0x0) &&
                   (lVar25 = FUN_0192a880(0xffffffffffffffff,plVar23 + 1), lVar25 == 0)) {
                  (**(code **)(*plVar23 + 0x10))(plVar23);
                  FUN_01910a4c(plVar23);
                }
                plVar23 = plStack_298;
                if ((plStack_298 != (long *)0x0) &&
                   (lVar25 = FUN_0192a880(0xffffffffffffffff,plStack_298 + 1), lVar25 == 0)) {
                  (**(code **)(*plVar23 + 0x10))(plVar23);
                  FUN_01910a4c(plVar23);
                }
                    /* try { // try from 00747604 to 0074760b has its CatchHandler @ 00747da8 */
                local_370 = (long *)FUN_0068b3fc(0x48);
                local_370[1] = 0;
                local_370[2] = 0;
                *local_370 = (long)(puVar12 + 0x10);
                    /* try { // try from 00747620 to 00747633 has its CatchHandler @ 00747d8c */
                FUN_00a7a1c4(local_370 + 3,param_2,&local_328,&local_2e8);
                lVar25 = FUN_0192a880(0xffffffffffffffff,plVar26);
                if (lVar25 == 0) {
                  (**(code **)(*plVar21 + 0x10))(plVar21);
                  FUN_01910a4c(plVar21);
                  uVar16 = *(uint *)(puVar10 + 0x10);
                }
                else {
                  uVar16 = *(uint *)(puVar10 + 0x10);
                }
                if (2 < (uVar16 & 0xf)) {
                    /* try { // try from 007476c4 to 007476e3 has its CatchHandler @ 00747d84 */
                  iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_330);
                  FUN_0071614c(&local_2a0,*(long *)(param_2 + 0x360) + (long)iVar18 * 0xc0);
                    /* try { // try from 007476e4 to 007476fb has its CatchHandler @ 00747d14 */
                  FUN_01911fec(&local_300,&local_2a0,0,8,&local_2a0);
                  if ((local_2a0 & 1) != 0) {
                    free(local_290);
                  }
                    /* try { // try from 00747718 to 00747737 has its CatchHandler @ 00747d70 */
                  iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_328);
                  FUN_0071614c(&local_2a0,*(long *)(param_2 + 0x360) + (long)iVar18 * 0xc0);
                    /* try { // try from 00747738 to 0074774f has its CatchHandler @ 00747cfc */
                  FUN_01911fec(local_320,&local_2a0,0,8,&local_2a0);
                  if ((local_2a0 & 1) != 0) {
                    free(local_290);
                  }
                  bVar15 = (local_300 & 1) != 0;
                  pvVar24 = pvVar27;
                  if (bVar15) {
                    pvVar24 = local_2f0;
                  }
                  uVar2 = local_300 >> 1 & 0x7f;
                  if (bVar15) {
                    uVar2 = local_2f8;
                  }
                  uVar3 = (ulong)(local_320[0] >> 1);
                  pvVar7 = (void *)((ulong)local_320 | 1);
                  if ((local_320[0] & 1) != 0) {
                    uVar3 = local_318;
                    pvVar7 = local_310;
                  }
                    /* try { // try from 00747798 to 007477af has its CatchHandler @ 00747ce8 */
                  FUN_006df068(puVar10,3,
                               "mapEnrichmentMode is enabled   -   Attempting to merge incoming root node id {} into current root node id {} ..."
                               ,0x70,pvVar24,uVar2,pvVar7,uVar3);
                  if ((local_320[0] & 1) != 0) {
                    free(local_310);
                  }
                  if ((local_300 & 1) != 0) {
                    free(local_2f0);
                  }
                }
                uVar16 = 1;
                plVar30 = local_370 + 3;
              }
              else {
                if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00747664 to 00747677 has its CatchHandler @ 00747d28 */
                  thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                                     "mapEnrichmentMode is enabled   -   leaving current and incoming maps unchanged..."
                                     ,0x51);
                }
                uVar16 = 0;
                local_378 = plVar23;
              }
            }
            local_210 = 0;
            local_208 = 0;
            plStack_298 = (long *)0x0;
            local_2a0 = 0;
            local_288 = 0;
            local_290 = (void *)0x0;
            pvStack_278 = (void *)0x0;
            local_280 = 0;
            uStack_268 = 0;
            local_270 = 0;
            uStack_258 = 0;
            local_260 = (void *)0x0;
            local_248 = (void *)0x0;
            uStack_250 = 0;
            uStack_238 = 0;
            local_240 = 0;
            local_230 = 0;
            local_22c = 0;
            uStack_224 = 0;
            local_21c = 0;
            uStack_1fc = uVar9;
            local_204 = uVar20;
            local_b0 = (void *)0x0;
            local_a8 = (void *)0x0;
            local_a0 = 0;
            local_1c0 = 0;
            uStack_1d8 = 0;
            local_1e0 = 0;
            uStack_1c8 = 0;
            uStack_1d0 = 0;
            uStack_1e8 = 0;
            local_1f0 = 0;
            local_b8 = 0;
            uStack_d0 = 0;
            local_d8 = 0;
            local_c0 = 0.0;
            uStack_c8 = 0;
            uStack_f0 = 0;
            local_f8 = 0;
            uStack_e0 = 0;
            uStack_e8 = 0;
            uStack_110 = 0;
            local_118 = 0;
            uStack_100 = 0;
            uStack_108 = 0;
            uStack_130 = 0;
            local_138 = 0;
            uStack_120 = 0;
            uStack_128 = 0;
            uStack_150 = 0;
            local_158 = 0;
            uStack_140 = 0;
            uStack_148 = 0;
            uStack_170 = 0;
            local_178 = 0;
            uStack_160 = 0;
            uStack_168 = 0;
            uStack_190 = 0;
            local_198 = 0;
            uStack_180 = 0;
            uStack_188 = 0;
            uStack_1b0 = 0;
            local_1b8 = 0;
            uStack_1a0 = 0;
            uStack_1a8 = 0;
                    /* try { // try from 0074784c to 00747853 has its CatchHandler @ 00747eb4 */
            pvVar24 = (void *)FUN_0068b3fc(0x30);
                    /* try { // try from 00747858 to 00747863 has its CatchHandler @ 00747ea8 */
            FUN_00918dbc(pvVar24,param_1,0);
            local_350 = local_330;
            uStack_348 = local_328;
                    /* try { // try from 0074786c to 0074788b has its CatchHandler @ 00747efc */
            uVar17 = FUN_00912e50(pvVar24,param_2,plVar30,uVar19,&uStack_348,&local_350,&local_2a0);
            if ((uVar17 & 1) == 0) {
              if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 007479e0 to 007479f3 has its CatchHandler @ 00747d6c */
                thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                                   "    Merge failed!",0x11);
              }
              if ((*param_1 & 1) != 0) goto LAB_0074794c;
LAB_00747a00:
                    /* try { // try from 00747a00 to 00747a07 has its CatchHandler @ 00747efc */
              FUN_0074807c(&local_2a0);
              plVar23 = *(long **)PTR_DAT_01997910;
              if (plVar23 != (long *)0x0) {
                    /* try { // try from 00747a20 to 00747a27 has its CatchHandler @ 00747df8 */
                (**(code **)(*plVar23 + 0x118))(plVar23,&local_2a0);
              }
              if ((uVar16 & uVar17) == 1) {
                if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00747a4c to 00747a5f has its CatchHandler @ 00747ce4 */
                  thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                                     "mapEnrichmentMode is enabled + maps were flipped and merged --> stop additional merge attempts"
                                     ,0x5e);
                }
                goto LAB_00747a74;
              }
              bVar15 = true;
            }
            else {
              *param_4 = local_328;
                    /* try { // try from 007478ac to 007478b7 has its CatchHandler @ 00747e08 */
              iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_330);
              puVar29 = (undefined8 *)(*(long *)(param_2 + 0x360) + (long)iVar18 * 0xc0);
              uVar4 = *puVar29;
              uVar5 = puVar29[1];
              if (uVar16 != 0) {
                    /* try { // try from 007478d4 to 007478f3 has its CatchHandler @ 00747e04 */
                iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_328);
                FUN_00b95754(param_3,*(long *)(param_2 + 0x360) + (long)iVar18 * 0xc0);
              }
                    /* try { // try from 007478f4 to 00747913 has its CatchHandler @ 00747ea4 */
              FUN_00b96978(param_3,uVar4,uVar5);
              FUN_00984d28(param_2,uVar4,uVar5);
              if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00747928 to 0074793b has its CatchHandler @ 00747d68 */
                thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                                   "    Merge succeed!",0x12);
              }
              bVar8 = true;
              if ((*param_1 & 1) == 0) goto LAB_00747a00;
LAB_0074794c:
                    /* try { // try from 0074794c to 0074794f has its CatchHandler @ 00747efc */
              lVar25 = FUN_017653d8();
              local_c0 = (double)(lVar25 - *(long *)(param_1 + 8)) / 1000000000.0;
              if ((puVar10[0x10] & 0xe) != 0) {
                    /* try { // try from 00747984 to 0074799b has its CatchHandler @ 00747e00 */
                FUN_00748854(puVar10,2,
                             "Execution aborted by external interaption, stop stage: {}, Execution interuaption took {} s"
                             ,0x5b,(long)local_b8);
              }
                    /* try { // try from 0074799c to 007479a3 has its CatchHandler @ 00747efc */
              FUN_0074807c(&local_2a0);
              plVar23 = *(long **)PTR_DAT_01997910;
              if (plVar23 != (long *)0x0) {
                    /* try { // try from 007479bc to 007479c3 has its CatchHandler @ 00747dfc */
                (**(code **)(*plVar23 + 0x118))(plVar23,&local_2a0);
              }
LAB_00747a74:
              bVar15 = false;
            }
            FUN_0068b1f4(pvVar24);
            free(pvVar24);
            if (local_b0 != (void *)0x0) {
              local_a8 = local_b0;
              free(local_b0);
            }
            if ((uStack_258 & 1) != 0) {
              free(local_248);
            }
            if ((local_270 & 1) != 0) {
              free(local_260);
            }
            if ((local_288 & 1) != 0) {
              free(pvStack_278);
            }
            if ((local_2a0 & 1) != 0) {
              free(local_290);
            }
            lVar25 = FUN_0192a880(0xffffffffffffffff,local_370 + 1);
            if (lVar25 == 0) {
              (**(code **)(*local_370 + 0x10))(local_370);
              FUN_01910a4c(local_370);
            }
            if ((local_378 != (long *)0x0) &&
               (lVar25 = FUN_0192a880(0xffffffffffffffff,local_378 + 1), lVar25 == 0)) {
              (**(code **)(*local_378 + 0x10))(local_378);
              FUN_01910a4c(local_378);
            }
            if (!bVar15) goto LAB_00747c08;
          }
          uVar16 = 4;
          if (4 < uVar31 + 1) {
            uVar16 = uVar31 + 1;
          }
          do {
            uVar31 = uVar31 + 1;
            uVar17 = uVar16;
            if (3 < uVar31) break;
            uVar17 = uVar31;
          } while (*(long *)(param_3 + (ulong)uVar31 * 0x30 + 0x18) == 0);
        } while (uVar17 != 4);
        if (!bVar8) goto LAB_00747bb4;
        if (2 < (*(uint *)(puVar10 + 0x10) & 0xf)) {
                    /* try { // try from 00747b9c to 00747baf has its CatchHandler @ 00747cc4 */
          thunk_FUN_01849690(3,*(undefined8 *)puVar10,*(undefined8 *)(puVar10 + 8),
                             "Offline Vega map merge succeeded to merge maps",0x2e);
        }
      }
LAB_00747c08:
      lVar25 = FUN_0192a880(0xffffffffffffffff,plVar26);
      if (lVar25 == 0) {
        (**(code **)(*plVar21 + 0x10))(plVar21);
        FUN_01910a4c(plVar21);
      }
      if (local_2e8 != (undefined8 *)0x0) {
        local_2e0 = local_2e8;
        free(local_2e8);
      }
    }
  }
  if ((local_2c0 != (long *)0x0) &&
     (lVar25 = FUN_0192a880(0xffffffffffffffff,local_2c0 + 1), lVar25 == 0)) {
    (**(code **)(*local_2c0 + 0x10))(local_2c0);
    FUN_01910a4c(local_2c0);
  }
LAB_00747c78:
  if (local_2b8 != (void *)0x0) {
    local_2b0 = local_2b8;
    free(local_2b8);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0074807c  FUN_0074807c  size=308

void FUN_0074807c(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  ulong *puVar3;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  lVar1 = DAT_019b5758;
  if ((PTR_DAT_019989c0[0x10] & 1) != 0) {
    if (((*PTR_DAT_01997318 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01997318), iVar2 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 007480b4 to 007480bf has its CatchHandler @ 00748210 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 007480c4 to 007480cb has its CatchHandler @ 007481f8 */
    FUN_01911874(local_78,lVar1 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 007480d8 to 007480e7 has its CatchHandler @ 007481dc */
    puVar3 = (ulong *)FUN_01912694(local_78,"/");
    local_50 = (void *)puVar3[2];
    uStack_58 = puVar3[1];
    local_60 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
                    /* try { // try from 00748100 to 0074810f has its CatchHandler @ 007481c4 */
    puVar3 = (ulong *)FUN_01912694(&local_60,"mapMergeMetrics.json");
    local_30 = (void *)puVar3[2];
    uStack_38 = puVar3[1];
    local_40 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
                    /* try { // try from 00748148 to 00748153 has its CatchHandler @ 007481b0 */
    FUN_00b90ca0(param_1,&local_40);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
  }
  return;
}


// ==== 00748214  FUN_00748214  size=84

void FUN_00748214(byte *param_1)

{
  undefined8 uVar1;
  
  if ((*param_1 & 1) == 0) {
    if ((PTR_PTR_019989a0[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019989a0,*(undefined8 *)(PTR_PTR_019989a0 + 8),
                         "Aborting map merge execution...",0x1f);
    }
    uVar1 = FUN_017653d8();
    *(undefined8 *)(param_1 + 8) = uVar1;
  }
  param_1[0] = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}


// ==== 00748268  FUN_00748268  size=64

void FUN_00748268(undefined4 *param_1)

{
  if ((PTR_PTR_019989a0[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019989a0,*(undefined8 *)(PTR_PTR_019989a0 + 8),
                       "Map merge execution has been enabled",0x24);
  }
  *param_1 = 0;
  return;
}


// ==== 007482a8  FUN_007482a8  size=20

void FUN_007482a8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019989b0 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 007482bc  FUN_007482bc  size=40

void FUN_007482bc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019989b0 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 007482e4  FUN_007482e4  size=48

void FUN_007482e4(long param_1)

{
  FUN_00748314(param_1 + 0x30,*(undefined8 *)(param_1 + 0x38));
  FUN_0074852c(param_1 + 0x18,*(undefined8 *)(param_1 + 0x20));
  return;
}


// ==== 00748314  FUN_00748314  size=68

void FUN_00748314(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00748314(param_1,*param_2);
    FUN_00748314(param_1,param_2[1]);
    FUN_00748358(param_2 + 5);
    free(param_2);
    return;
  }
  return;
}


// ==== 00748358  FUN_00748358  size=284

void FUN_00748358(long *param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *__ptr;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  pvVar2 = (void *)param_1[0x15];
  if (pvVar2 != (void *)0x0) {
    param_1[0x16] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x12];
  if (pvVar2 != (void *)0x0) {
    param_1[0x13] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0xf];
  if (pvVar2 != (void *)0x0) {
    uVar1 = param_1[0x10] - (long)pvVar2;
    __ptr = pvVar2;
    if (uVar1 != 0) {
      memset((void *)(param_1[0x10] + (uVar1 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
             uVar1 & 0xfffffffffffffffe);
      __ptr = (void *)param_1[0xf];
    }
    param_1[0x10] = (long)pvVar2;
    free(__ptr);
  }
  puVar6 = (undefined8 *)param_1[10];
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)param_1[0xb];
    puVar3 = puVar6;
    if (puVar5 != puVar6) {
      do {
        puVar3 = puVar5 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          free(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar6 != puVar3);
      puVar3 = (undefined8 *)param_1[10];
    }
    param_1[0xb] = (long)puVar6;
    free(puVar3);
  }
  pvVar2 = (void *)param_1[6];
  *param_1 = (long)(PTR_DAT_019989c8 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[7] = (long)pvVar2;
    free(pvVar2);
  }
  plVar4 = (long *)param_1[5];
  param_1[5] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  pvVar2 = (void *)param_1[2];
  if (pvVar2 == (void *)0x0) {
    return;
  }
  param_1[3] = (long)pvVar2;
  free(pvVar2);
  return;
}


// ==== 00748474  FUN_00748474  size=92

void FUN_00748474(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  
  pvVar1 = (void *)param_1[6];
  *param_1 = (long)(PTR_DAT_019989c8 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[7] = (long)pvVar1;
    free(pvVar1);
  }
  plVar2 = (long *)param_1[5];
  param_1[5] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 007484d0  FUN_007484d0  size=92

void FUN_007484d0(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  
  pvVar1 = (void *)param_1[6];
  *param_1 = (long)(PTR_DAT_019989c8 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[7] = (long)pvVar1;
    free(pvVar1);
  }
  plVar2 = (long *)param_1[5];
  param_1[5] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = (long)pvVar1;
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 0074852c  FUN_0074852c  size=68

void FUN_0074852c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0074852c(param_1,*param_2);
    FUN_0074852c(param_1,param_2[1]);
    FUN_00748570(param_2 + 5);
    free(param_2);
    return;
  }
  return;
}


// ==== 00748570  FUN_00748570  size=284

void FUN_00748570(long *param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *__ptr;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  pvVar2 = (void *)param_1[0x15];
  if (pvVar2 != (void *)0x0) {
    param_1[0x16] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x12];
  if (pvVar2 != (void *)0x0) {
    param_1[0x13] = (long)pvVar2;
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0xf];
  if (pvVar2 != (void *)0x0) {
    uVar1 = param_1[0x10] - (long)pvVar2;
    __ptr = pvVar2;
    if (uVar1 != 0) {
      memset((void *)(param_1[0x10] + (uVar1 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
             uVar1 & 0xfffffffffffffffe);
      __ptr = (void *)param_1[0xf];
    }
    param_1[0x10] = (long)pvVar2;
    free(__ptr);
  }
  puVar6 = (undefined8 *)param_1[10];
  if (puVar6 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)param_1[0xb];
    puVar3 = puVar6;
    if (puVar5 != puVar6) {
      do {
        puVar3 = puVar5 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          free(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar6 != puVar3);
      puVar3 = (undefined8 *)param_1[10];
    }
    param_1[0xb] = (long)puVar6;
    free(puVar3);
  }
  pvVar2 = (void *)param_1[6];
  *param_1 = (long)(PTR_DAT_019989d0 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[7] = (long)pvVar2;
    free(pvVar2);
  }
  plVar4 = (long *)param_1[5];
  param_1[5] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  pvVar2 = (void *)param_1[2];
  if (pvVar2 == (void *)0x0) {
    return;
  }
  param_1[3] = (long)pvVar2;
  free(pvVar2);
  return;
}


// ==== 0074868c  FUN_0074868c  size=92

void FUN_0074868c(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  
  pvVar1 = (void *)param_1[6];
  *param_1 = (long)(PTR_DAT_019989d0 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[7] = (long)pvVar1;
    free(pvVar1);
  }
  plVar2 = (long *)param_1[5];
  param_1[5] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 007486e8  FUN_007486e8  size=92

void FUN_007486e8(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  
  pvVar1 = (void *)param_1[6];
  *param_1 = (long)(PTR_DAT_019989d0 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[7] = (long)pvVar1;
    free(pvVar1);
  }
  plVar2 = (long *)param_1[5];
  param_1[5] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = (long)pvVar1;
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 00748744  FUN_00748744  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00748744(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_138 = 0;
  uStack_128 = param_10;
  local_130 = param_9;
  local_120 = param_11;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007487c4 to 007487ef has its CatchHandler @ 00748834 */
  local_150 = param_5;
  uStack_148 = param_6;
  local_140 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x3d3d,&local_150,0);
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


// ==== 00748854  FUN_00748854  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00748854(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007488c4 to 007488ef has its CatchHandler @ 00748934 */
  local_130 = param_6;
  local_120 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xa3,&local_130,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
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


// ==== 00749358  FUN_00749358  size=568

void FUN_00749358(long *param_1)

{
  ulong uVar1;
  char cVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  char *pcVar12;
  void *pvVar13;
  
  *param_1 = (long)(PTR_DAT_01998a10 + 0x10);
  FUN_00750ee8(param_1 + 0xf4);
  if ((char)param_1[0xee] != '\0') {
    *(undefined1 *)(param_1 + 0xee) = 0;
  }
  if ((char)param_1[0xea] != '\0') {
    *(undefined1 *)(param_1 + 0xea) = 0;
  }
  if ((char)param_1[0x87] == '\0') goto LAB_00749448;
  if (*(char *)((long)param_1 + 0x733) != '\0') {
    *(undefined1 *)((long)param_1 + 0x733) = 0;
  }
  uVar6 = param_1[0xe4];
  if (uVar6 != 0) {
    uVar9 = uVar6 - 1;
    if (uVar9 != 0) {
      lVar7 = uVar6 * 0x40 + 0x46c;
      uVar10 = uVar9 >> 0x3a;
      uVar1 = (long)param_1 + lVar7;
      uVar8 = uVar9 * 0x40;
      uVar9 = 0;
      if ((uVar8 < uVar1 || uVar8 - uVar1 == 0) && (uVar10 == 0)) {
        uVar10 = 0;
        uVar9 = uVar6 & 0xfffffffffffffffe;
        pcVar11 = (char *)((long)param_1 + lVar7);
        do {
          pcVar12 = (char *)((long)param_1 + (uVar6 + (uVar10 ^ 0x3fffffffffffffe)) * 0x40 + 0x4ac);
          cVar2 = *pcVar12;
          if (*pcVar11 != '\0') {
            *pcVar11 = '\0';
          }
          if (cVar2 != '\0') {
            *pcVar12 = '\0';
          }
          uVar10 = uVar10 + 2;
          pcVar11 = pcVar11 + -0x80;
        } while (uVar9 != uVar10);
        if (uVar6 == uVar9) goto LAB_00749434;
      }
    }
    lVar7 = uVar6 - uVar9;
    pcVar11 = (char *)((long)param_1 + uVar6 * 0x40 + uVar9 * -0x40 + 0x46c);
    do {
      if (*pcVar11 != '\0') {
        *pcVar11 = '\0';
      }
      lVar7 = lVar7 + -1;
      pcVar11 = pcVar11 + -0x40;
    } while (lVar7 != 0);
  }
LAB_00749434:
  param_1[0xe4] = 0;
  if ((char)param_1[0x89] != '\0') {
    *(undefined1 *)(param_1 + 0x89) = 0;
  }
  *(undefined1 *)(param_1 + 0x87) = 0;
LAB_00749448:
  pvVar4 = (void *)param_1[0x84];
  if (pvVar4 != (void *)0x0) {
    param_1[0x85] = (long)pvVar4;
    free(pvVar4);
  }
  if ((char)param_1[0x7a] != '\0') {
    *(undefined1 *)(param_1 + 0x7a) = 0;
  }
  pvVar4 = (void *)param_1[0x74];
  if (pvVar4 != (void *)0x0) {
    param_1[0x75] = (long)pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0x71];
  if (pvVar4 != (void *)0x0) {
    param_1[0x72] = (long)pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0x6e];
  if (pvVar4 != (void *)0x0) {
    param_1[0x6f] = (long)pvVar4;
    free(pvVar4);
  }
  plVar5 = (long *)param_1[0x35];
  param_1[0x35] = 0;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))();
  }
  FUN_00751a64(param_1 + 0x34,0);
  pvVar4 = (void *)param_1[0x31];
  if (pvVar4 != (void *)0x0) {
    param_1[0x32] = (long)pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0x2e];
  if (pvVar4 != (void *)0x0) {
    param_1[0x2f] = (long)pvVar4;
    free(pvVar4);
  }
  puVar3 = (undefined8 *)param_1[0x2b];
  while (puVar3 != (undefined8 *)0x0) {
    pvVar4 = (void *)*puVar3;
    free(puVar3);
    puVar3 = (undefined8 *)pvVar4;
  }
  pvVar4 = (void *)param_1[0x29];
  param_1[0x29] = 0;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[0x19];
  if (pvVar4 != (void *)0x0) {
    param_1[0x1a] = (long)pvVar4;
    free(pvVar4);
  }
  pvVar4 = (void *)param_1[1];
  param_1[1] = 0;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  puVar3 = (undefined8 *)*(void **)((long)pvVar4 + 0x40);
  while (puVar3 != (undefined8 *)0x0) {
    pvVar13 = (void *)*puVar3;
    free(puVar3);
    puVar3 = (undefined8 *)pvVar13;
  }
  pvVar13 = *(void **)((long)pvVar4 + 0x30);
  *(undefined8 *)((long)pvVar4 + 0x30) = 0;
  if (pvVar13 != (void *)0x0) {
    free(pvVar13);
  }
  free(pvVar4);
  return;
}


// ==== 00749590  FUN_00749590  size=24

void FUN_00749590(void *param_1)

{
  FUN_00749358();
  free(param_1);
  return;
}


// ==== 007495bc  FUN_007495bc  size=32

void FUN_007495bc(long param_1,undefined8 param_2)

{
  undefined8 local_8;
  
  local_8 = param_2;
  FUN_00751bb8(param_1 + 0x148,&local_8,&local_8);
  return;
}


// ==== 007495dc  FUN_007495dc  size=76

void FUN_007495dc(long param_1,undefined8 param_2)

{
  void *__ptr;
  long lVar1;
  undefined8 local_30;
  void *local_28 [3];
  
  local_30 = param_2;
  lVar1 = FUN_0075212c(param_1 + 0x148,&local_30);
  if (lVar1 != 0) {
    FUN_00752240(local_28,param_1 + 0x148,lVar1);
    __ptr = local_28[0];
    local_28[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  return;
}


// ==== 00749628  FUN_00749628  size=232

void FUN_00749628(long param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  byte local_98 [8];
  ulong local_90;
  void *local_88;
  void *local_80;
  ulong uStack_78;
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  plVar3 = *(long **)(param_1 + 0x158);
  if (plVar3 != (long *)0x0) {
    puVar1 = PTR_DAT_01997928 + 0x10;
    do {
      plVar2 = (long *)plVar3[2];
      (**(code **)*plVar2)(local_98,plVar2);
      uStack_78 = (ulong)(local_98[0] >> 1);
      local_80 = (void *)((ulong)local_98 | 1);
      if ((local_98[0] & 1) != 0) {
        uStack_78 = local_90;
        local_80 = local_88;
      }
      local_58 = *(undefined8 *)(param_2 + 0x10);
                    /* try { // try from 007496c8 to 007496e3 has its CatchHandler @ 00749710 */
      local_68[0] = puVar1;
      uStack_50 = local_58;
      local_48 = param_2;
      FUN_0068fde8(local_68,"* {} *\n",7,0xd,&local_80,0);
      if ((local_98[0] & 1) != 0) {
        free(local_88);
      }
      (**(code **)(*plVar2 + 8))(plVar2,param_2);
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  return;
}


// ==== 0074972c  FUN_0074972c  size=1028

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0074972c(long param_1,long param_2,long param_3,undefined4 param_4,double *param_5,
                 char *param_6,undefined4 param_7,undefined8 param_8,byte param_9)

{
  char cVar1;
  double dVar2;
  long lVar3;
  undefined8 uVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  undefined *puVar15;
  bool bVar16;
  int iVar17;
  long lVar18;
  undefined8 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  float fVar24;
  undefined4 uVar25;
  double dVar26;
  double dVar27;
  float fVar29;
  undefined1 auVar28 [16];
  undefined4 uVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  float fVar34;
  double dVar35;
  undefined1 auVar36 [16];
  double dVar37;
  undefined8 uVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  
  uVar23 = *(undefined1 *)(param_3 + 0x690);
  *(undefined8 *)(param_1 + 0x1d0) = param_8;
  *(undefined1 *)(param_1 + 0x1e0) = uVar23;
  cVar1 = *(char *)(param_3 + 0x69a);
  iVar17 = 1;
  if (cVar1 == '\x02') {
    iVar17 = 2;
  }
  else if ((param_9 & 1) == 0) {
    if ((cVar1 == '\x03') || ((PTR_DAT_01998110[0x10] & 1) != 0)) {
      iVar17 = 3;
    }
    else {
      iVar17 = (uint)(cVar1 == '\x01') << 2;
    }
  }
  *(int *)(param_1 + 0x1e4) = iVar17;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  dVar2 = *(double *)(param_1 + 0x20);
  dVar26 = *(double *)(param_1 + 0x28);
  dVar35 = *param_5;
  dVar37 = param_5[1];
  dVar7 = *(double *)(param_1 + 0x30);
  dVar5 = *(double *)(param_1 + 0x38);
  dVar41 = param_5[2];
  dVar13 = param_5[3];
  dVar14 = ((dVar5 * dVar13 - dVar2 * dVar35) - dVar37 * dVar26) - dVar41 * dVar7;
  dVar27 = (dVar5 * dVar41 + dVar7 * dVar13 + dVar37 * dVar2) - dVar26 * dVar35;
  dVar8 = (dVar5 * dVar35 + dVar2 * dVar13 + dVar41 * dVar26) - dVar7 * dVar37;
  dVar2 = (dVar5 * dVar37 + dVar26 * dVar13 + dVar7 * dVar35) - dVar41 * dVar2;
  dVar5 = SQRT(dVar27 * dVar27 + dVar8 * dVar8 + dVar14 * dVar14 + dVar2 * dVar2);
  dVar27 = dVar27 / dVar5;
  dVar14 = dVar14 / dVar5;
  fVar24 = (float)(dVar8 / dVar5);
  fVar29 = (float)(dVar2 / dVar5);
  auVar36._8_4_ = SUB84(dVar14,0);
  auVar36._0_8_ = dVar27;
  auVar36._12_4_ = (int)((ulong)dVar14 >> 0x20);
  fVar32 = SQRT(fVar24 * fVar24 + fVar29 * fVar29 +
                (float)dVar27 * (float)dVar27 + (float)auVar36._8_8_ * (float)auVar36._8_8_);
  fVar29 = fVar29 / fVar32;
  *(ulong *)(param_1 + 0x288) = CONCAT44((float)dVar14 / fVar32,(float)dVar27 / fVar32);
  *(ulong *)(param_1 + 0x280) =
       CONCAT17((char)((uint)fVar29 >> 0x18),
                CONCAT16((char)((uint)fVar29 >> 0x10),
                         CONCAT15((char)((uint)fVar29 >> 8),
                                  CONCAT14(SUB41(fVar29,0),fVar24 / fVar32))));
  if (*(char *)(param_3 + 0x1b0) == '\0') {
    *(undefined8 *)(param_1 + 0x290) = 0x7fc000007fc00000;
    *(undefined4 *)(param_1 + 0x298) = 0x7fc00000;
    cVar1 = *(char *)(param_3 + 0x1d0);
  }
  else {
    *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_3 + 0x1b4);
    *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_3 + 0x1b8);
    *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(param_3 + 0x1bc);
    cVar1 = *(char *)(param_3 + 0x1d0);
  }
  if (cVar1 == '\0') {
    uVar30 = 0x7fc00000;
    *(undefined8 *)(param_1 + 0x29c) = 0x7fc000007fc00000;
  }
  else {
    *(undefined4 *)(param_1 + 0x29c) = *(undefined4 *)(param_3 + 0x1d4);
    *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_3 + 0x1d8);
    uVar30 = *(undefined4 *)(param_3 + 0x1dc);
  }
  *(undefined4 *)(param_1 + 0x2a4) = uVar30;
  bVar16 = *(long *)(param_3 + 0x660) != 0;
  uVar30 = 0;
  if (bVar16) {
    uVar30 = *(undefined4 *)(param_3 + 0x1f8);
  }
  uVar25 = 0;
  if (bVar16) {
    uVar25 = *(undefined4 *)(param_3 + 0x1fc);
  }
  uVar31 = 0;
  if (bVar16) {
    uVar31 = *(undefined4 *)(param_3 + 0x200);
  }
  *(undefined4 *)(param_1 + 0x2a8) = uVar30;
  *(undefined4 *)(param_1 + 0x2ac) = uVar25;
  *(undefined4 *)(param_1 + 0x2b0) = uVar31;
  bVar16 = *(long *)(param_3 + 0x660) != 0;
  uVar30 = 0;
  if (bVar16) {
    uVar30 = *(undefined4 *)(param_3 + 0x204);
  }
  uVar25 = 0;
  if (bVar16) {
    uVar25 = *(undefined4 *)(param_3 + 0x208);
  }
  uVar31 = 0;
  if (bVar16) {
    uVar31 = *(undefined4 *)(param_3 + 0x20c);
  }
  *(undefined4 *)(param_1 + 0x2b4) = uVar30;
  *(undefined4 *)(param_1 + 0x2b8) = uVar25;
  *(undefined4 *)(param_1 + 700) = uVar31;
  fVar24 = (float)*(undefined8 *)(param_3 + 0x28);
  fVar34 = (float)((ulong)*(undefined8 *)(param_3 + 0x28) >> 0x20);
  fVar32 = (float)*(undefined8 *)(param_3 + 0x20);
  fVar29 = (float)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20);
  uVar30 = *(undefined4 *)(param_3 + 0x38);
  fVar39 = fVar32 * fVar32;
  fVar40 = fVar29 * fVar29;
  *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_3 + 0x30);
  auVar9._4_4_ = fVar40;
  auVar9._0_4_ = fVar39;
  auVar9._8_4_ = fVar24 * fVar24;
  auVar9._12_4_ = fVar34 * fVar34;
  auVar10._4_4_ = fVar40;
  auVar10._0_4_ = fVar39;
  auVar10._8_4_ = fVar24 * fVar24;
  auVar10._12_4_ = fVar34 * fVar34;
  auVar36 = NEON_ext(auVar9,auVar10,8,1);
  fVar39 = SQRT(fVar39 + fVar40 + auVar36._0_4_ + auVar36._4_4_);
  *(undefined4 *)(param_1 + 0x218) = uVar30;
  *(ulong *)(param_1 + 0x208) = CONCAT44(fVar34 / fVar39,fVar24 / fVar39);
  *(ulong *)(param_1 + 0x200) = CONCAT44(fVar29 / fVar39,fVar32 / fVar39);
  fVar24 = (float)*(undefined8 *)(param_3 + 0x48);
  fVar34 = (float)((ulong)*(undefined8 *)(param_3 + 0x48) >> 0x20);
  fVar32 = (float)*(undefined8 *)(param_3 + 0x40);
  fVar29 = (float)((ulong)*(undefined8 *)(param_3 + 0x40) >> 0x20);
  uVar30 = *(undefined4 *)(param_3 + 0x58);
  fVar39 = fVar32 * fVar32;
  fVar40 = fVar29 * fVar29;
  *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_3 + 0x50);
  auVar11._4_4_ = fVar40;
  auVar11._0_4_ = fVar39;
  auVar11._8_4_ = fVar24 * fVar24;
  auVar11._12_4_ = fVar34 * fVar34;
  auVar12._4_4_ = fVar40;
  auVar12._0_4_ = fVar39;
  auVar12._8_4_ = fVar24 * fVar24;
  auVar12._12_4_ = fVar34 * fVar34;
  auVar36 = NEON_ext(auVar11,auVar12,8,1);
  fVar39 = SQRT(fVar39 + fVar40 + auVar36._0_4_ + auVar36._4_4_);
  *(undefined4 *)(param_1 + 0x238) = uVar30;
  *(ulong *)(param_1 + 0x228) = CONCAT44(fVar34 / fVar39,fVar24 / fVar39);
  *(ulong *)(param_1 + 0x220) = CONCAT44(fVar29 / fVar39,fVar32 / fVar39);
  lVar18 = *(long *)(param_3 + 0x1a0);
  auVar6._8_4_ = _UNK_00415c78;
  auVar6._0_8_ = _DAT_00415c70;
  uVar38 = *(undefined8 *)(param_3 + 0x70);
  auVar28._0_8_ = -(ulong)(lVar18 == 0);
  auVar28._8_8_ = auVar28._0_8_;
  lVar3 = -(ulong)(lVar18 == 0);
  auVar6._12_4_ = _UNK_00415c7c;
  auVar36 = *(undefined1 (*) [16])(param_3 + 0x60) ^
            (*(undefined1 (*) [16])(param_3 + 0x60) ^ auVar6) & auVar28;
  uVar30 = 0;
  if (lVar18 != 0) {
    uVar30 = *(undefined4 *)(param_3 + 0x78);
  }
  *(ulong *)(param_1 + 0x250) =
       CONCAT17((byte)((ulong)uVar38 >> 0x38) & ~(byte)((ulong)lVar3 >> 0x38),
                CONCAT16((byte)((ulong)uVar38 >> 0x30) & ~(byte)((ulong)lVar3 >> 0x30),
                         CONCAT15((byte)((ulong)uVar38 >> 0x28) & ~(byte)((ulong)lVar3 >> 0x28),
                                  CONCAT14((byte)((ulong)uVar38 >> 0x20) &
                                           ~(byte)((ulong)lVar3 >> 0x20),
                                           CONCAT13((byte)((ulong)uVar38 >> 0x18) &
                                                    ~(byte)((ulong)lVar3 >> 0x18),
                                                    CONCAT12((byte)((ulong)uVar38 >> 0x10) &
                                                             ~(byte)((ulong)lVar3 >> 0x10),
                                                             CONCAT11((byte)((ulong)uVar38 >> 8) &
                                                                      ~(byte)((ulong)lVar3 >> 8),
                                                                      (byte)uVar38 & ~(byte)lVar3)))
                                          ))));
  *(undefined4 *)(param_1 + 600) = uVar30;
  *(long *)(param_1 + 0x248) = auVar36._8_8_;
  *(long *)(param_1 + 0x240) = auVar36._0_8_;
  if (*(char *)(param_1 + 0x3d0) == '\0') {
    if (*param_6 != '\0') {
      uVar19 = *(undefined8 *)(param_6 + 0x10);
      uVar4 = *(undefined8 *)(param_6 + 0x28);
      uVar38 = *(undefined8 *)(param_6 + 0x20);
      *(undefined8 *)(param_1 + 1000) = *(undefined8 *)(param_6 + 0x18);
      *(undefined8 *)(param_1 + 0x3e0) = uVar19;
      *(undefined8 *)(param_1 + 0x3f8) = uVar4;
      *(undefined8 *)(param_1 + 0x3f0) = uVar38;
      uVar19 = *(undefined8 *)(param_6 + 0x40);
      uVar4 = *(undefined8 *)(param_6 + 0x38);
      uVar38 = *(undefined8 *)(param_6 + 0x30);
      *(undefined1 *)(param_1 + 0x3d0) = 1;
      *(undefined8 *)(param_1 + 0x410) = uVar19;
      *(undefined8 *)(param_1 + 0x408) = uVar4;
      *(undefined8 *)(param_1 + 0x400) = uVar38;
    }
    cVar1 = *PTR_DAT_01998a50;
    puVar15 = PTR_DAT_01998a50;
  }
  else if (*param_6 == '\0') {
    *(undefined1 *)(param_1 + 0x3d0) = 0;
    cVar1 = *PTR_DAT_01998a50;
    puVar15 = PTR_DAT_01998a50;
  }
  else {
    uVar38 = *(undefined8 *)(param_6 + 0x10);
    *(undefined8 *)(param_1 + 1000) = *(undefined8 *)(param_6 + 0x18);
    *(undefined8 *)(param_1 + 0x3e0) = uVar38;
    uVar38 = *(undefined8 *)(param_6 + 0x20);
    *(undefined8 *)(param_1 + 0x3f8) = *(undefined8 *)(param_6 + 0x28);
    *(undefined8 *)(param_1 + 0x3f0) = uVar38;
    uVar38 = *(undefined8 *)(param_6 + 0x30);
    *(undefined8 *)(param_1 + 0x408) = *(undefined8 *)(param_6 + 0x38);
    *(undefined8 *)(param_1 + 0x400) = uVar38;
    *(undefined8 *)(param_1 + 0x410) = *(undefined8 *)(param_6 + 0x40);
    cVar1 = *PTR_DAT_01998a50;
    puVar15 = PTR_DAT_01998a50;
  }
  PTR_DAT_01998a50 = puVar15;
  if (cVar1 != '\0') {
    *(undefined8 *)(puVar15 + 0x38) = param_8;
    *(undefined4 *)(puVar15 + 0x48) = param_4;
    uVar23 = 0;
    bVar16 = *(long *)(param_3 + 0x660) != 0;
    uVar30 = 0;
    if (bVar16) {
      uVar30 = *(undefined4 *)(param_3 + 0x200);
    }
    uVar25 = 0;
    if (bVar16) {
      uVar25 = *(undefined4 *)(param_3 + 0x1fc);
    }
    uVar31 = 0;
    if (bVar16) {
      uVar31 = *(undefined4 *)(param_3 + 0x1f8);
    }
    *(undefined4 *)(puVar15 + 0x5c0) = uVar31;
    *(undefined4 *)(puVar15 + 0x5c4) = uVar25;
    *(undefined4 *)(puVar15 + 0x5c8) = uVar30;
    uVar25 = *(undefined4 *)(param_3 + 0x20c);
    uVar31 = *(undefined4 *)(param_3 + 0x208);
    uVar33 = *(undefined4 *)(param_3 + 0x204);
    *(undefined4 *)(puVar15 + 0x524) = param_7;
    uVar30 = 0;
    if (bVar16) {
      uVar30 = uVar25;
    }
    uVar25 = 0;
    if (bVar16) {
      uVar25 = uVar31;
    }
    uVar20 = 0;
    uVar21 = 0;
    uVar22 = 0;
    if (bVar16) {
      uVar20 = (undefined1)uVar33;
      uVar21 = (undefined1)((uint)uVar33 >> 8);
      uVar22 = (undefined1)((uint)uVar33 >> 0x10);
      uVar23 = (undefined1)((uint)uVar33 >> 0x18);
    }
    *(uint *)(puVar15 + 0x5cc) = CONCAT13(uVar23,CONCAT12(uVar22,CONCAT11(uVar21,uVar20)));
    *(undefined4 *)(puVar15 + 0x5d0) = uVar25;
    *(undefined4 *)(puVar15 + 0x5d4) = uVar30;
    if ((-1 < param_2) && (*(long *)(param_1 + 0xc0) < 0)) {
      if (*(char *)(param_3 + 0x1d0) == '\0') {
        uVar23 = 0;
      }
      else {
        uVar23 = SUB81((double)SQRT(*(float *)(param_3 + 0x1d4) +
                                    *(float *)(param_3 + 0x1d4) *
                                    (*(float *)(param_3 + 0x1d8) +
                                    *(float *)(param_3 + 0x1d8) *
                                    *(float *)(param_3 + 0x1dc) * *(float *)(param_3 + 0x1dc))),0);
      }
      FUN_0167c900(uVar23,param_1 + 0xb0,param_2,param_9 & 1);
      if (0 < *(long *)(param_1 + 0xc0)) {
        *(double *)(puVar15 + 0x40) = (double)*(long *)(param_1 + 0xc0) / 1000000000.0;
        return;
      }
    }
  }
  return;
}


// ==== 00749b30  FUN_00749b30  size=28

void FUN_00749b30(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x324) = param_2;
  if (*PTR_DAT_01998a50 != '\0') {
    *(undefined4 *)(PTR_DAT_01998a50 + 0x83c) = param_2;
  }
  return;
}


// ==== 00749b4c  FUN_00749b4c  size=1076

void FUN_00749b4c(long param_1,int param_2,undefined8 *param_3,double *param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined *puVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  void *local_b0;
  void *local_a8;
  undefined1 auStack_98 [8];
  double local_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  long local_48;
  
  puVar6 = PTR_DAT_01998a50;
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  cVar2 = *PTR_DAT_01998a50;
  if (1 < (uint)(param_2 - *(int *)(param_1 + 0x7e4))) {
    FUN_0161edd8(param_1 + 0x740);
    *(int *)(param_1 + 0x7e0) = param_2;
  }
  dVar8 = *param_4;
  dVar9 = param_4[1];
  dVar11 = *(double *)(param_1 + 0x20);
  dVar14 = *(double *)(param_1 + 0x28);
  dVar13 = param_4[2];
  dVar10 = param_4[3];
  dVar16 = *(double *)(param_1 + 0x30);
  dVar20 = *(double *)(param_1 + 0x38);
  dVar22 = *(double *)(param_1 + 0x50);
  dVar29 = dVar13 * *(double *)(param_1 + 0x40) - dVar8 * dVar22;
  dVar25 = dVar8 * *(double *)(param_1 + 0x48) - dVar9 * *(double *)(param_1 + 0x40);
  dVar23 = dVar9 * dVar22 - dVar13 * *(double *)(param_1 + 0x48);
  dVar12 = (dVar10 * dVar16 + dVar13 * dVar20 + dVar14 * dVar8) - dVar9 * dVar11;
  dVar23 = dVar23 + dVar23;
  dVar29 = dVar29 + dVar29;
  dVar15 = (dVar10 * dVar11 + dVar8 * dVar20 + dVar16 * dVar9) - dVar13 * dVar14;
  dVar26 = ((dVar10 * dVar20 - dVar8 * dVar11) - dVar14 * dVar9) - dVar16 * dVar13;
  dVar16 = (dVar10 * dVar14 + dVar9 * dVar20 + dVar13 * dVar11) - dVar16 * dVar8;
  dVar25 = dVar25 + dVar25;
  dVar30 = -(double)param_3[4];
  dVar32 = (double)param_3[5];
  dVar18 = (double)param_3[3];
  dVar17 = (double)param_3[2];
  dVar14 = (double)param_3[8];
  dVar20 = SQRT(dVar12 * dVar12 + dVar15 * dVar15 + dVar26 * dVar26 + dVar16 * dVar16);
  dVar11 = SQRT(dVar30 * dVar30 + dVar17 * dVar17 + dVar32 * dVar32 + dVar18 * dVar18);
  dVar15 = dVar15 / dVar20;
  dVar16 = dVar16 / dVar20;
  dVar12 = dVar12 / dVar20;
  dVar26 = dVar26 / dVar20;
  dVar20 = -dVar17 / dVar11;
  dVar19 = -dVar18 / dVar11;
  dVar30 = dVar30 / dVar11;
  dVar32 = dVar32 / dVar11;
  dVar27 = dVar14 * dVar20 - (double)param_3[6] * dVar30;
  dVar24 = (double)param_3[7] * dVar30 - dVar14 * dVar19;
  dVar28 = (double)param_3[6] * dVar19 - (double)param_3[7] * dVar20;
  dVar28 = dVar28 + dVar28;
  dVar24 = dVar24 + dVar24;
  dVar27 = dVar27 + dVar27;
  dStack_78 = ((dVar26 * dVar32 - dVar15 * dVar20) - dVar16 * dVar19) - dVar12 * dVar30;
  dVar17 = (dVar26 * dVar30 + dVar12 * dVar32 + dVar15 * dVar19) - dVar16 * dVar20;
  dVar21 = (dVar12 * dVar20 + dVar26 * dVar19 + dVar16 * dVar32) - dVar15 * dVar30;
  dVar31 = (dVar26 * dVar20 + dVar15 * dVar32 + dVar16 * dVar30) - dVar12 * dVar19;
  dVar18 = (dVar28 * dVar32 - dVar14) + (dVar20 * dVar27 - dVar19 * dVar24);
  dVar11 = -(double)param_3[6] + dVar24 * dVar32 + (dVar28 * dVar19 - dVar30 * dVar27);
  dVar20 = -(double)param_3[7] + dVar27 * dVar32 + (dVar30 * dVar24 - dVar28 * dVar20);
  dVar19 = dVar18 * dVar16 - dVar12 * dVar20;
  dVar14 = SQRT(dVar17 * dVar17 + dVar31 * dVar31 + dStack_78 * dStack_78 + dVar21 * dVar21);
  dVar30 = dVar12 * dVar11 - dVar18 * dVar15;
  dVar32 = dVar15 * dVar20 - dVar16 * dVar11;
  dVar32 = dVar32 + dVar32;
  dStack_78 = dStack_78 / dVar14;
  dVar19 = dVar19 + dVar19;
  dVar30 = dVar30 + dVar30;
  local_90 = -dVar31 / dVar14;
  dStack_88 = -dVar21 / dVar14;
  dStack_80 = -(dVar17 / dVar14);
  dVar14 = SQRT(local_90 * local_90 + dStack_80 * dStack_80 +
                dStack_88 * dStack_88 + dStack_78 * dStack_78);
  dVar11 = param_4[4] +
           *(double *)(param_1 + 0x40) + dVar23 * dVar10 + (dVar9 * dVar25 - dVar13 * dVar29) +
           dVar11 + dVar19 * dVar26 + (dVar32 * dVar16 - dVar12 * dVar30);
  dVar12 = param_4[5] +
           *(double *)(param_1 + 0x48) + dVar29 * dVar10 + (dVar13 * dVar23 - dVar25 * dVar8) +
           dVar20 + dVar30 * dVar26 + (dVar12 * dVar19 - dVar32 * dVar15);
  dVar8 = param_4[6] + dVar22 + dVar25 * dVar10 + (dVar8 * dVar29 - dVar9 * dVar23) +
          dVar18 + dVar32 * dVar26 + (dVar15 * dVar30 - dVar16 * dVar19);
  local_90 = local_90 / dVar14;
  dStack_88 = dStack_88 / dVar14;
  dStack_80 = dStack_80 / dVar14;
  dStack_78 = dStack_78 / dVar14;
  dVar10 = dVar12 * dStack_80 - dVar8 * dStack_88;
  dVar15 = dVar8 * local_90 - dVar11 * dStack_80;
  dVar9 = dVar11 * dStack_88 - dVar12 * local_90;
  dVar9 = dVar9 + dVar9;
  dVar10 = dVar10 + dVar10;
  dVar15 = dVar15 + dVar15;
  local_60 = (dVar9 * dStack_78 - dVar8) + (local_90 * dVar15 - dStack_88 * dVar10);
  local_70 = -dVar11 + dVar10 * dStack_78 + (dVar9 * dStack_88 - dStack_80 * dVar15);
  dStack_68 = -dVar12 + dVar15 * dStack_78 + (dStack_80 * dVar10 - dVar9 * local_90);
  FUN_0161e7f4(param_1 + 0x740,*param_3,&local_90);
  uVar3 = param_2 - *(int *)(param_1 + 0x7e0);
  uVar1 = *(uint *)(PTR_DAT_01998a58 + 0x10);
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = uVar3 / uVar1;
  }
  if (uVar3 == uVar4 * uVar1) {
    FUN_0161ee60(&local_b0,param_1 + 0x740);
    if (local_b0 == local_a8) {
      if (local_b0 == (void *)0x0) goto LAB_00749f50;
    }
    else {
                    /* try { // try from 00749ed8 to 00749edf has its CatchHandler @ 00749f80 */
      FUN_018f4c7c(local_b0,local_a8,auStack_98);
      dVar8 = (double)(ulong)((long)local_a8 - (long)local_b0 >> 3);
      fVar7 = (float)*(double *)((long)local_b0 + (long)(dVar8 * 0.5) * 8);
      *(float *)(param_1 + 0x2e4) = fVar7;
      *(float *)(param_1 + 0x2e8) = (float)*(double *)((long)local_b0 + (long)(dVar8 * 0.95) * 8);
      if (cVar2 != '\0') {
        *(double *)(puVar6 + 0x4b0) = (double)fVar7;
        *(double *)(puVar6 + 0x4b8) = (double)*(float *)(param_1 + 0x2e8);
      }
    }
    free(local_b0);
  }
LAB_00749f50:
  *(int *)(param_1 + 0x7e4) = param_2;
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00749fa0  FUN_00749fa0  size=256

void FUN_00749fa0(long param_1,double *param_2)

{
  double *pdVar1;
  undefined *puVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  puVar2 = PTR_DAT_01998a50;
  if (*PTR_DAT_01998a50 != '\0') {
    dVar3 = *param_2;
    dVar4 = param_2[1];
    dVar7 = *(double *)(param_1 + 0x20);
    dVar9 = *(double *)(param_1 + 0x28);
    dVar6 = param_2[2];
    dVar5 = param_2[3];
    dVar14 = *(double *)(param_1 + 0x30);
    dVar11 = *(double *)(param_1 + 0x38);
    dVar15 = *(double *)(param_1 + 0x50);
    dVar20 = dVar6 * *(double *)(param_1 + 0x40) - dVar3 * dVar15;
    dVar17 = dVar3 * *(double *)(param_1 + 0x48) - dVar4 * *(double *)(param_1 + 0x40);
    dVar10 = (dVar5 * dVar7 + dVar3 * dVar11 + dVar14 * dVar4) - dVar6 * dVar9;
    dVar8 = (dVar5 * dVar14 + dVar6 * dVar11 + dVar9 * dVar3) - dVar4 * dVar7;
    dVar13 = *(double *)(param_1 + 0x48);
    dVar12 = *(double *)(param_1 + 0x40);
    dVar16 = dVar4 * dVar15 - dVar6 * *(double *)(param_1 + 0x48);
    dVar17 = dVar17 + dVar17;
    dVar16 = dVar16 + dVar16;
    dVar20 = dVar20 + dVar20;
    dVar19 = ((dVar5 * dVar11 - dVar3 * dVar7) - dVar9 * dVar4) - dVar14 * dVar6;
    dVar9 = (dVar5 * dVar9 + dVar4 * dVar11 + dVar6 * dVar7) - dVar14 * dVar3;
    dVar14 = param_2[5];
    dVar11 = param_2[4];
    dVar18 = param_2[6];
    dVar7 = SQRT(dVar8 * dVar8 + dVar10 * dVar10 + dVar19 * dVar19 + dVar9 * dVar9);
    pdVar1 = (double *)(PTR_DAT_01998a50 + 0x280);
    *(double *)(PTR_DAT_01998a50 + 0x288) = dVar9 / dVar7;
    *pdVar1 = dVar10 / dVar7;
    *(double *)(puVar2 + 0x298) = dVar19 / dVar7;
    *(double *)(puVar2 + 0x290) = dVar8 / dVar7;
    *(double *)(puVar2 + 0x2a8) =
         dVar14 + dVar13 + dVar20 * dVar5 + (dVar6 * dVar16 - dVar17 * dVar3);
    *(double *)(puVar2 + 0x2a0) =
         dVar11 + dVar12 + dVar16 * dVar5 + (dVar4 * dVar17 - dVar6 * dVar20);
    *(double *)(puVar2 + 0x2b0) =
         dVar18 + dVar15 + dVar17 * dVar5 + (dVar3 * dVar20 - dVar4 * dVar16);
  }
  return;
}


// ==== 0074a0a0  FUN_0074a0a0  size=440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0074a0a0(long param_1,undefined4 param_2,undefined8 param_3,undefined1 (*param_4) [12])

{
  char cVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined1 auVar6 [12];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  
  uVar8 = _UNK_00415c78;
  uVar7 = _DAT_00415c70;
  dVar5 = *(double *)param_4[2];
  dVar3 = *(double *)*(undefined1 (*) [12])(param_4[1] + 4);
  auVar6 = *(undefined1 (*) [12])(param_4[1] + 4);
  auVar2._12_4_ = (int)((ulong)*(undefined8 *)(*param_4 + 8) >> 0x20);
  auVar2._0_12_ = *param_4;
  fVar10 = (float)SUB128(*param_4,0);
  fVar11 = (float)auVar2._8_8_;
  auVar4._12_4_ = (int)((ulong)dVar5 >> 0x20);
  auVar4._0_12_ = auVar6;
  fVar12 = (float)auVar6._0_8_;
  dVar13 = *(double *)(param_4[3] + 4);
  dVar15 = *(double *)(param_4[2] + 8);
  dVar14 = *(double *)param_4[4];
  fVar12 = SQRT(fVar10 * fVar10 + fVar11 * fVar11 +
                fVar12 * fVar12 + (float)auVar4._8_8_ * (float)auVar4._8_8_);
  *(undefined8 *)(param_1 + 0x248) = _UNK_00415c78;
  *(undefined8 *)(param_1 + 0x240) = uVar7;
  *(undefined8 *)(param_1 + 0x228) = uVar8;
  *(undefined8 *)(param_1 + 0x220) = uVar7;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(ulong *)(param_1 + 0x208) = CONCAT44((float)dVar5 / fVar12,(float)dVar3 / fVar12);
  *(ulong *)(param_1 + 0x200) = CONCAT44(fVar11 / fVar12,fVar10 / fVar12);
  *(ulong *)(param_1 + 0x210) = CONCAT44((float)dVar13,(float)dVar15);
  *(float *)(param_1 + 0x218) = (float)dVar14;
  puVar9 = PTR_DAT_01998a50;
  cVar1 = *PTR_DAT_01998a50;
  FUN_00749b4c(param_1,param_2);
  uVar8 = _UNK_004144f8;
  uVar7 = _DAT_004144f0;
  if (cVar1 != '\0') {
    *(undefined8 *)(puVar9 + 0x500) = 0;
    *(undefined8 *)(puVar9 + 0x510) = 0;
    *(undefined8 *)(puVar9 + 0x4e8) = 0;
    *(undefined8 *)(puVar9 + 0x4e0) = 0;
    *(undefined8 *)(puVar9 + 0x4f8) = uVar8;
    *(undefined8 *)(puVar9 + 0x4f0) = uVar7;
    *(undefined8 *)(puVar9 + 0x508) = 0;
    dVar3 = *(double *)*param_4;
    dVar5 = *(double *)(*param_4 + 8);
    dVar15 = *(double *)(param_1 + 0x20);
    dVar17 = *(double *)(param_1 + 0x28);
    dVar13 = *(double *)(param_4[1] + 4);
    dVar14 = *(double *)param_4[2];
    dVar22 = *(double *)(param_1 + 0x30);
    dVar19 = *(double *)(param_1 + 0x38);
    dVar23 = *(double *)(param_1 + 0x50);
    dVar28 = dVar13 * *(double *)(param_1 + 0x40) - dVar3 * dVar23;
    dVar25 = dVar3 * *(double *)(param_1 + 0x48) - dVar5 * *(double *)(param_1 + 0x40);
    dVar18 = (dVar14 * dVar15 + dVar3 * dVar19 + dVar22 * dVar5) - dVar13 * dVar17;
    dVar16 = (dVar14 * dVar22 + dVar13 * dVar19 + dVar17 * dVar3) - dVar5 * dVar15;
    dVar21 = *(double *)(param_1 + 0x48);
    dVar20 = *(double *)(param_1 + 0x40);
    dVar24 = dVar5 * dVar23 - dVar13 * *(double *)(param_1 + 0x48);
    dVar25 = dVar25 + dVar25;
    dVar24 = dVar24 + dVar24;
    dVar28 = dVar28 + dVar28;
    dVar27 = ((dVar14 * dVar19 - dVar3 * dVar15) - dVar17 * dVar5) - dVar22 * dVar13;
    dVar17 = (dVar14 * dVar17 + dVar5 * dVar19 + dVar13 * dVar15) - dVar22 * dVar3;
    dVar22 = *(double *)(param_4[3] + 4);
    dVar19 = *(double *)(param_4[2] + 8);
    dVar26 = *(double *)param_4[4];
    dVar15 = SQRT(dVar16 * dVar16 + dVar18 * dVar18 + dVar27 * dVar27 + dVar17 * dVar17);
    *(double *)(puVar9 + 0x288) = dVar17 / dVar15;
    *(double *)(puVar9 + 0x280) = dVar18 / dVar15;
    *(double *)(puVar9 + 0x298) = dVar27 / dVar15;
    *(double *)(puVar9 + 0x290) = dVar16 / dVar15;
    *(double *)(puVar9 + 0x2a8) =
         dVar22 + dVar21 + dVar28 * dVar14 + (dVar13 * dVar24 - dVar25 * dVar3);
    *(double *)(puVar9 + 0x2a0) =
         dVar19 + dVar20 + dVar24 * dVar14 + (dVar5 * dVar25 - dVar13 * dVar28);
    *(double *)(puVar9 + 0x2b0) =
         dVar26 + dVar23 + dVar25 * dVar14 + (dVar3 * dVar28 - dVar5 * dVar24);
  }
  return;
}


// ==== 0074a258  FUN_0074a258  size=1896

void FUN_0074a258(long param_1,undefined1 (*param_2) [12],undefined8 *param_3,double *param_4,
                 byte param_5,undefined8 *param_6,long param_7)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  undefined *puVar7;
  undefined8 *puVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  byte local_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_b0[0] = param_5 & 1;
  uStack_98 = param_6[1];
  local_a0 = *param_6;
  local_90 = param_6[2];
  local_88 = *(undefined4 *)(param_6 + 3);
  uStack_78 = param_3[1];
  local_80 = *param_3;
  local_70 = param_3[2];
  local_68 = *(undefined4 *)(param_3 + 3);
  if (*(long *)(param_1 + 0x80) != 0) {
    FUN_0104125c(*(long *)(param_1 + 0x80),local_b0);
  }
  auVar6 = *(undefined1 (*) [12])(param_2[1] + 4);
  auVar3._12_4_ = (int)((ulong)*(undefined8 *)(*param_2 + 8) >> 0x20);
  auVar3._0_12_ = *param_2;
  fVar10 = (float)SUB128(*param_2,0);
  fVar11 = (float)auVar3._8_8_;
  auVar5._12_4_ = (int)((ulong)*(double *)param_2[2] >> 0x20);
  auVar5._0_12_ = auVar6;
  fVar12 = (float)auVar6._0_8_;
  dVar19 = *(double *)(param_2[3] + 4);
  dVar4 = *(double *)(param_2[2] + 8);
  dVar13 = *(double *)param_2[4];
  fVar12 = SQRT(fVar10 * fVar10 + fVar11 * fVar11 +
                fVar12 * fVar12 + (float)auVar5._8_8_ * (float)auVar5._8_8_);
  *(ulong *)(param_1 + 0x228) =
       CONCAT44((float)*(double *)param_2[2] / fVar12,
                (float)*(double *)*(undefined1 (*) [12])(param_2[1] + 4) / fVar12);
  *(ulong *)(param_1 + 0x220) = CONCAT44(fVar11 / fVar12,fVar10 / fVar12);
  *(ulong *)(param_1 + 0x230) = CONCAT44((float)dVar19,(float)dVar4);
  *(float *)(param_1 + 0x238) = (float)dVar13;
  puVar7 = PTR_DAT_01998a50;
  if (*PTR_DAT_01998a50 != '\0') {
    lVar1 = *(long *)(PTR_DAT_01998a50 + 0x998) - *(long *)(PTR_DAT_01998a50 + 0x990);
    lVar9 = lVar1 >> 7;
    if (lVar1 == 0) {
      FUN_00752374(PTR_DAT_01998a50 + 0x990,lVar9 * 0x5555555555555555 + 1);
    }
    else if (1 < (ulong)(lVar9 * -0x5555555555555555)) {
      *(long *)(PTR_DAT_01998a50 + 0x998) = *(long *)(PTR_DAT_01998a50 + 0x990) + 0x180;
    }
    FUN_00751850(&local_178,param_7);
    puVar8 = *(undefined8 **)(puVar7 + 0x990);
    uVar24 = *(undefined8 *)(param_7 + 0x28);
    uVar20 = *(undefined8 *)(param_7 + 0x20);
    uVar25 = *(undefined8 *)(param_7 + 0x30);
    puVar8[1] = uStack_170;
    *puVar8 = local_178;
    puVar8[3] = uStack_160;
    puVar8[2] = local_168;
    puVar8[5] = uStack_150;
    puVar8[4] = local_158;
    puVar8[7] = uStack_140;
    puVar8[6] = local_148;
    puVar8[8] = local_138;
    puVar8[10] = uVar24;
    puVar8[9] = uVar20;
    puVar8[0xb] = uVar25;
    puVar8 = *(undefined8 **)(puVar7 + 0x990);
    if (puVar8 != *(undefined8 **)(puVar7 + 0x998)) {
      uVar20 = *(undefined8 *)*param_2;
      *(undefined8 *)(puVar7 + 0x4e8) = *(undefined8 *)(*param_2 + 8);
      *(undefined8 *)(puVar7 + 0x4e0) = uVar20;
      uVar20 = *(undefined8 *)(param_2[1] + 4);
      *(undefined8 *)(puVar7 + 0x4f8) = *(undefined8 *)param_2[2];
      *(undefined8 *)(puVar7 + 0x4f0) = uVar20;
      uVar20 = *(undefined8 *)(param_2[2] + 8);
      *(undefined8 *)(puVar7 + 0x508) = *(undefined8 *)(param_2[3] + 4);
      *(undefined8 *)(puVar7 + 0x500) = uVar20;
      *(undefined8 *)(puVar7 + 0x510) = *(undefined8 *)param_2[4];
      dVar16 = *(double *)(param_2[1] + 4);
      dVar21 = *(double *)param_2[2];
      dVar4 = *(double *)*param_2;
      dVar34 = *(double *)(*param_2 + 8);
      dVar14 = (double)(float)*(undefined8 *)(param_1 + 0x208);
      dVar15 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x208) >> 0x20);
      dVar19 = (double)(float)*(undefined8 *)(param_1 + 0x200);
      dVar13 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x200) >> 0x20);
      dVar26 = (double)(float)*(undefined8 *)(param_1 + 0x210);
      dVar27 = (double)(float)((ulong)*(undefined8 *)(param_1 + 0x210) >> 0x20);
      dVar28 = (double)*(float *)(param_1 + 0x218);
      dVar37 = dVar34 * dVar28 - dVar16 * dVar27;
      dVar40 = dVar16 * dVar26 - dVar28 * dVar4;
      dVar35 = SQRT(dVar14 * dVar14 + dVar19 * dVar19 + dVar15 * dVar15 + dVar13 * dVar13);
      dVar43 = dVar4 * dVar27 - dVar34 * dVar26;
      dVar37 = dVar37 + dVar37;
      dVar40 = dVar40 + dVar40;
      dVar43 = dVar43 + dVar43;
      dVar19 = dVar19 / dVar35;
      dVar13 = dVar13 / dVar35;
      dVar14 = dVar14 / dVar35;
      dVar15 = dVar15 / dVar35;
      dVar31 = *(double *)(param_2[3] + 4);
      dVar29 = *(double *)(param_2[2] + 8);
      dVar38 = ((dVar21 * dVar15 - dVar4 * dVar19) - dVar34 * dVar13) - dVar16 * dVar14;
      dVar22 = (dVar21 * dVar14 + dVar16 * dVar15 + dVar4 * dVar13) - dVar34 * dVar19;
      dVar36 = (dVar21 * dVar19 + dVar4 * dVar15 + dVar34 * dVar14) - dVar16 * dVar13;
      dVar41 = (dVar21 * dVar13 + dVar34 * dVar15 + dVar16 * dVar19) - dVar4 * dVar14;
      dVar32 = *(double *)param_2[4];
      dVar14 = *(double *)(param_1 + 0x50);
      dVar13 = SQRT(dVar22 * dVar22 + dVar36 * dVar36 + dVar38 * dVar38 + dVar41 * dVar41);
      dVar36 = dVar36 / dVar13;
      dVar41 = dVar41 / dVar13;
      dVar17 = *(double *)(param_1 + 0x20);
      dVar44 = *(double *)(param_1 + 0x28);
      dVar35 = *(double *)(param_1 + 0x30);
      dVar19 = *(double *)(param_1 + 0x38);
      dVar22 = dVar22 / dVar13;
      dVar38 = dVar38 / dVar13;
      dVar42 = dVar14 * dVar41 - *(double *)(param_1 + 0x48) * dVar22;
      dVar15 = *(double *)(param_1 + 0x48) * dVar36 - *(double *)(param_1 + 0x40) * dVar41;
      dVar33 = *(double *)(param_1 + 0x40) * dVar22 - dVar14 * dVar36;
      dVar30 = (dVar17 * dVar38 + dVar19 * dVar36 + dVar35 * dVar41) - dVar44 * dVar22;
      dVar13 = ((dVar19 * dVar38 - dVar17 * dVar36) - dVar44 * dVar41) - dVar35 * dVar22;
      dVar39 = (dVar44 * dVar38 + dVar19 * dVar41 + dVar17 * dVar22) - dVar35 * dVar36;
      dVar23 = *(double *)(param_1 + 0x48);
      dVar18 = *(double *)(param_1 + 0x40);
      dVar35 = (dVar35 * dVar38 + dVar19 * dVar22 + dVar44 * dVar36) - dVar17 * dVar41;
      dVar42 = dVar42 + dVar42;
      dVar33 = dVar33 + dVar33;
      dVar15 = dVar15 + dVar15;
      dVar19 = SQRT(dVar35 * dVar35 + dVar30 * dVar30 + dVar13 * dVar13 + dVar39 * dVar39);
      *(double *)(puVar7 + 0x288) = dVar39 / dVar19;
      *(double *)(puVar7 + 0x280) = dVar30 / dVar19;
      *(double *)(puVar7 + 0x298) = dVar13 / dVar19;
      *(double *)(puVar7 + 0x290) = dVar35 / dVar19;
      *(double *)(puVar7 + 0x2a8) =
           dVar31 + dVar27 + dVar40 * dVar21 + (dVar16 * dVar37 - dVar43 * dVar4) +
           dVar23 + dVar33 * dVar38 + (dVar22 * dVar42 - dVar15 * dVar36);
      *(double *)(puVar7 + 0x2a0) =
           dVar29 + dVar26 + dVar37 * dVar21 + (dVar34 * dVar43 - dVar16 * dVar40) +
           dVar18 + dVar42 * dVar38 + (dVar15 * dVar41 - dVar22 * dVar33);
      *(double *)(puVar7 + 0x2b0) =
           dVar32 + dVar28 + dVar43 * dVar21 + (dVar4 * dVar40 - dVar34 * dVar37) +
           dVar14 + dVar15 * dVar38 + (dVar36 * dVar33 - dVar41 * dVar42);
      local_178 = *puVar8;
      uStack_170 = puVar8[3];
      local_168 = puVar8[6];
      uStack_160 = puVar8[1];
      local_158 = puVar8[4];
      uStack_150 = puVar8[7];
      local_148 = puVar8[2];
      uStack_140 = puVar8[5];
      local_138 = puVar8[8];
      FUN_00706090(&local_f0,&local_178);
      dVar14 = *(double *)*param_2;
      dVar16 = *(double *)(*param_2 + 8);
      dVar19 = (double)puVar8[10];
      dVar4 = (double)puVar8[9];
      dVar21 = *(double *)(param_2[1] + 4);
      dVar17 = *(double *)param_2[2];
      dVar23 = (double)puVar8[0xb];
      dVar26 = dVar23 * dVar16 - dVar21 * dVar19;
      dVar22 = dVar21 * dVar4 - dVar14 * dVar23;
      dVar38 = dVar14 * dVar19 - dVar16 * dVar4;
      dVar34 = ((dStack_d8 * dVar17 - local_f0 * dVar14) - dVar16 * dStack_e8) - dVar21 * local_e0;
      dVar13 = (dStack_d8 * dVar21 + dVar17 * local_e0 + dVar14 * dStack_e8) - dVar16 * local_f0;
      dVar38 = dVar38 + dVar38;
      dVar15 = (dStack_d8 * dVar14 + dVar17 * local_f0 + dVar16 * local_e0) - dVar21 * dStack_e8;
      dVar18 = (dStack_d8 * dVar16 + dVar17 * dStack_e8 + dVar21 * local_f0) - dVar14 * local_e0;
      dVar26 = dVar26 + dVar26;
      dVar22 = dVar22 + dVar22;
      dVar35 = SQRT(dVar13 * dVar13 + dVar15 * dVar15 + dVar34 * dVar34 + dVar18 * dVar18);
      dVar34 = dVar34 / dVar35;
      local_f0 = -dVar15 / dVar35;
      dStack_e8 = -dVar18 / dVar35;
      local_e0 = -(dVar13 / dVar35);
      dStack_d8 = SQRT(local_f0 * local_f0 + local_e0 * local_e0 +
                       dStack_e8 * dStack_e8 + dVar34 * dVar34);
      dVar4 = *(double *)(param_2[2] + 8) +
              dVar4 + dVar26 * dVar17 + (dVar16 * dVar38 - dVar21 * dVar22);
      dVar13 = *(double *)(param_2[3] + 4) +
               dVar19 + dVar22 * dVar17 + (dVar21 * dVar26 - dVar38 * dVar14);
      dVar14 = *(double *)param_2[4] +
               dVar23 + dVar38 * dVar17 + (dVar14 * dVar22 - dVar16 * dVar26);
      local_f0 = local_f0 / dStack_d8;
      dStack_e8 = dStack_e8 / dStack_d8;
      local_e0 = local_e0 / dStack_d8;
      dStack_d8 = dVar34 / dStack_d8;
      dVar34 = dVar13 * local_e0 - dVar14 * dStack_e8;
      dVar15 = dVar14 * local_f0 - dVar4 * local_e0;
      dVar19 = dVar4 * dStack_e8 - dVar13 * local_f0;
      dVar19 = dVar19 + dVar19;
      dVar34 = dVar34 + dVar34;
      dVar15 = dVar15 + dVar15;
      local_c0 = (dVar19 * dStack_d8 - dVar14) + (local_f0 * dVar15 - dStack_e8 * dVar34);
      local_d0 = -dVar4 + dVar34 * dStack_d8 + (dVar19 * dStack_e8 - local_e0 * dVar15);
      dStack_c8 = -dVar13 + dVar15 * dStack_d8 + (local_e0 * dVar34 - dVar19 * local_f0);
      dVar14 = param_4[1];
      dVar19 = *param_4;
      dVar4 = param_4[6];
      dVar34 = -param_4[2];
      dVar15 = param_4[3];
      dVar21 = *(double *)(param_1 + 0x50);
      dVar13 = SQRT(dVar34 * dVar34 + dVar19 * dVar19 + dVar15 * dVar15 + dVar14 * dVar14);
      dVar38 = -dVar19 / dVar13;
      dVar26 = -dVar14 / dVar13;
      dVar34 = dVar34 / dVar13;
      dVar15 = dVar15 / dVar13;
      dVar17 = dVar4 * dVar38 - param_4[4] * dVar34;
      dVar16 = param_4[5] * dVar34 - dVar4 * dVar26;
      dVar19 = *(double *)(param_1 + 0x20);
      dVar18 = *(double *)(param_1 + 0x28);
      dVar35 = *(double *)(param_1 + 0x30);
      dVar23 = *(double *)(param_1 + 0x38);
      dVar13 = dVar21 * dVar26 - *(double *)(param_1 + 0x48) * dVar34;
      dVar22 = *(double *)(param_1 + 0x48) * dVar38 - *(double *)(param_1 + 0x40) * dVar26;
      dVar14 = *(double *)(param_1 + 0x40) * dVar34 - dVar21 * dVar38;
      dVar27 = param_4[4] * dVar26 - param_4[5] * dVar38;
      dVar16 = dVar16 + dVar16;
      dVar17 = dVar17 + dVar17;
      local_120 = (dVar35 * dVar15 + dVar23 * dVar34 + dVar18 * dVar38) - dVar19 * dVar26;
      dVar13 = dVar13 + dVar13;
      dVar14 = dVar14 + dVar14;
      local_130 = (dVar19 * dVar15 + dVar23 * dVar38 + dVar35 * dVar26) - dVar18 * dVar34;
      dVar22 = dVar22 + dVar22;
      dStack_118 = ((dVar23 * dVar15 - dVar19 * dVar38) - dVar18 * dVar26) - dVar35 * dVar34;
      dStack_128 = (dVar18 * dVar15 + dVar23 * dVar26 + dVar19 * dVar34) - dVar35 * dVar38;
      dVar27 = dVar27 + dVar27;
      dVar19 = SQRT(local_120 * local_120 + local_130 * local_130 +
                    dStack_118 * dStack_118 + dStack_128 * dStack_128);
      local_100 = (dVar27 * dVar15 - dVar4) + (dVar38 * dVar17 - dVar26 * dVar16) +
                  dVar21 + dVar22 * dVar15 + (dVar38 * dVar14 - dVar26 * dVar13);
      local_110 = -param_4[4] + dVar16 * dVar15 + (dVar27 * dVar26 - dVar34 * dVar17) +
                  *(double *)(param_1 + 0x40) + dVar13 * dVar15 +
                  (dVar22 * dVar26 - dVar34 * dVar14);
      dStack_108 = -param_4[5] + dVar17 * dVar15 + (dVar34 * dVar16 - dVar27 * dVar38) +
                   *(double *)(param_1 + 0x48) + dVar14 * dVar15 +
                   (dVar34 * dVar13 - dVar22 * dVar38);
      local_130 = local_130 / dVar19;
      dStack_128 = dStack_128 / dVar19;
      local_120 = local_120 / dVar19;
      dStack_118 = dStack_118 / dVar19;
      FUN_00751850(&local_178,&local_130);
      *(undefined8 *)(puVar7 + 0x108) = uStack_170;
      *(undefined8 *)(puVar7 + 0x100) = local_178;
      *(undefined8 *)(puVar7 + 0x118) = uStack_160;
      *(undefined8 *)(puVar7 + 0x110) = local_168;
      *(undefined8 *)(puVar7 + 0x128) = uStack_150;
      *(undefined8 *)(puVar7 + 0x120) = local_158;
      *(undefined8 *)(puVar7 + 0x138) = uStack_140;
      *(undefined8 *)(puVar7 + 0x130) = local_148;
      *(undefined8 *)(puVar7 + 0x140) = local_138;
      *(double *)(puVar7 + 0x150) = dStack_108;
      *(double *)(puVar7 + 0x148) = local_110;
      *(double *)(puVar7 + 0x158) = local_100;
      *(undefined8 *)(puVar7 + 0x168) = 0;
      *(undefined8 *)(puVar7 + 0x160) = 0;
      *(undefined8 *)(puVar7 + 0x178) = 0;
      *(undefined8 *)(puVar7 + 0x170) = 0;
      *(undefined8 *)(puVar7 + 0x188) = 0;
      *(undefined8 *)(puVar7 + 0x180) = 0;
      *(undefined8 *)(puVar7 + 0x198) = 0;
      *(undefined8 *)(puVar7 + 400) = 0;
      *(undefined8 *)(puVar7 + 0x1a8) = 0;
      *(undefined8 *)(puVar7 + 0x1a0) = 0;
      *(undefined8 *)(puVar7 + 0x1b8) = 0;
      *(undefined8 *)(puVar7 + 0x1b0) = 0;
      *(undefined8 *)(puVar7 + 0x1c8) = 0;
      *(undefined8 *)(puVar7 + 0x1c0) = 0;
      *(undefined8 *)(puVar7 + 0x1d8) = 0;
      *(undefined8 *)(puVar7 + 0x1d0) = 0;
      *(undefined8 *)(puVar7 + 0x1e8) = 0;
      *(undefined8 *)(puVar7 + 0x1e0) = 0;
      *(undefined8 *)(puVar7 + 0x1f8) = 0;
      *(undefined8 *)(puVar7 + 0x1f0) = 0;
      *(undefined8 *)(puVar7 + 0x208) = 0;
      *(undefined8 *)(puVar7 + 0x200) = 0;
      *(undefined8 *)(puVar7 + 0x218) = 0;
      *(undefined8 *)(puVar7 + 0x210) = 0;
      *(undefined8 *)(puVar7 + 0x228) = 0;
      *(undefined8 *)(puVar7 + 0x220) = 0;
      *(undefined8 *)(puVar7 + 0x238) = 0;
      *(undefined8 *)(puVar7 + 0x230) = 0;
      *(undefined8 *)(puVar7 + 0x248) = 0;
      *(undefined8 *)(puVar7 + 0x240) = 0;
      *(undefined8 *)(puVar7 + 600) = 0;
      *(undefined8 *)(puVar7 + 0x250) = 0;
      *(undefined8 *)(puVar7 + 0x268) = 0;
      *(undefined8 *)(puVar7 + 0x260) = 0;
      *(undefined8 *)(puVar7 + 0x278) = 0;
      *(undefined8 *)(puVar7 + 0x270) = 0;
      dVar4 = (double)FUN_0172e524(&local_f0);
      *(double *)(puVar7 + 0x4d8) = (dVar4 * 180.0) / DAT_00417e90;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0074a9c0  FUN_0074a9c0  size=1392

void FUN_0074a9c0(long param_1,ulong param_2,long param_3)

{
  double *pdVar1;
  double *pdVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 *puVar8;
  undefined *puVar9;
  bool bVar10;
  long lVar11;
  ulong uVar12;
  void *__dest;
  double *pdVar13;
  byte *pbVar14;
  ulong uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  void *pvVar18;
  float *pfVar19;
  long lVar20;
  long *plVar21;
  undefined8 uVar22;
  size_t __n;
  float fVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined8 local_f0;
  undefined8 local_e8;
  long local_e0 [11];
  ulong local_88;
  
  puVar9 = PTR_DAT_01998a50;
  cVar4 = *PTR_DAT_01998a50;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x2e0) = 0x7fc00000;
    if (cVar4 == '\0') {
      return;
    }
    dVar25 = NAN;
    dVar24 = NAN;
    dVar26 = NAN;
    goto LAB_0074abe0;
  }
  pvVar18 = *(void **)(param_1 + 0x3a0);
  *(void **)(param_1 + 0x3a8) = pvVar18;
  if ((ulong)(*(long *)(param_1 + 0x3b0) - (long)pvVar18 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar11 = FUN_0068b3fc(param_2 * 8);
    *(long *)(param_1 + 0x3a0) = lVar11;
    *(long *)(param_1 + 0x3a8) = lVar11;
    *(ulong *)(param_1 + 0x3b0) = lVar11 + param_2 * 8;
    if (pvVar18 != (void *)0x0) {
      free(pvVar18);
    }
  }
  pfVar19 = (float *)(param_3 + 0x10);
  lVar11 = param_2 * 0x14;
  do {
    while( true ) {
      local_e8 = (double)*pfVar19;
      pdVar13 = *(double **)(param_1 + 0x3a8);
      if (*(double **)(param_1 + 0x3b0) <= pdVar13) break;
      *pdVar13 = local_e8;
      *(double **)(param_1 + 0x3a8) = pdVar13 + 1;
      lVar11 = lVar11 + -0x14;
      pfVar19 = pfVar19 + 5;
      if (lVar11 == 0) goto LAB_0074aaa4;
    }
    FUN_0075197c(param_1 + 0x3a0,&local_e8);
    lVar11 = lVar11 + -0x14;
    pfVar19 = pfVar19 + 5;
  } while (lVar11 != 0);
LAB_0074aaa4:
  lVar11 = *(long *)(param_1 + 0x3a0);
  lVar20 = *(long *)(param_1 + 0x3a8);
  pdVar13 = (double *)(lVar11 + (lVar20 - lVar11 >> 1 & 0xfffffffffffffff8U));
  uVar12 = FUN_016ec6a0();
  if ((uVar12 & 1) == 0) {
    FUN_00753960(lVar11,pdVar13,lVar20,&local_e8);
    dVar24 = *pdVar13;
  }
  else {
    FUN_007525f0(lVar11,lVar20);
    dVar24 = *pdVar13;
  }
  dVar24 = SQRT(dVar24);
  if (cVar4 == '\0') {
    *(float *)(param_1 + 0x2e0) = (float)dVar24;
    return;
  }
  lVar20 = *(long *)(param_1 + 0x3a0);
  lVar11 = *(long *)(param_1 + 0x3a8) - lVar20;
  uVar12 = lVar11 >> 3;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar12;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = lVar11 + uVar12;
  pdVar1 = (double *)
           (lVar20 + (SUB168(auVar6 * ZEXT816(0xcccccccccccccccd),8) & 0xfffffffffffffff8));
  pdVar2 = (double *)
           (lVar20 + (SUB168(auVar7 * ZEXT816(0xcccccccccccccccd),8) & 0xfffffffffffffff8));
  uVar12 = FUN_016ec6a0();
  if ((uVar12 & 1) == 0) {
    FUN_00753960(lVar20,pdVar1,pdVar13,&local_e8);
    uVar22 = *(undefined8 *)(param_1 + 0x3a8);
    uVar12 = FUN_016ec6a0();
    if ((uVar12 & 1) != 0) goto LAB_0074abc0;
LAB_0074ab38:
    FUN_00753960(pdVar13 + 1,pdVar2,uVar22,&local_e8);
  }
  else {
    FUN_007525f0(lVar20,pdVar13);
    uVar22 = *(undefined8 *)(param_1 + 0x3a8);
    uVar12 = FUN_016ec6a0();
    if ((uVar12 & 1) == 0) goto LAB_0074ab38;
LAB_0074abc0:
    FUN_007525f0(pdVar13 + 1,uVar22);
  }
  dVar25 = *pdVar1;
  dVar26 = *pdVar2;
  *(float *)(param_1 + 0x2e0) = (float)dVar24;
  dVar25 = SQRT(dVar25);
  dVar26 = SQRT(dVar26);
LAB_0074abe0:
  *(int *)(puVar9 + 0x520) = (int)param_2;
  uVar12 = (ulong)*(int *)(param_1 + 0x10);
  local_e8 = (double)((ulong)local_e8._4_4_ << 0x20);
  uVar15 = *(long *)(puVar9 + 1000) - *(long *)(puVar9 + 0x3e0) >> 2;
  if (uVar15 < uVar12) {
    FUN_006c3170(puVar9 + 0x3e0,uVar12 - uVar15,&local_e8);
  }
  else if (uVar12 < uVar15) {
    *(ulong *)(puVar9 + 1000) = *(long *)(puVar9 + 0x3e0) + uVar12 * 4;
  }
  if (param_2 != 0) {
    lVar11 = param_2 * 0x14;
    pbVar14 = (byte *)(param_3 + 4);
    do {
      lVar11 = lVar11 + -0x14;
      *(int *)(*(long *)(puVar9 + 0x3e0) + (ulong)*pbVar14 * 4) =
           *(int *)(*(long *)(puVar9 + 0x3e0) + (ulong)*pbVar14 * 4) + 1;
      pbVar14 = pbVar14 + 0x14;
    } while (lVar11 != 0);
  }
  iVar5 = *(int *)(param_1 + 0x10);
  local_88 = (long)iVar5;
  if (iVar5 != 0) {
    memset(&local_e8,0,(long)iVar5 * 0x18);
    lVar11 = local_88 * 0x18;
    if (lVar11 != 0) {
      plVar21 = local_e0 + 1;
      do {
        pvVar18 = (void *)plVar21[-2];
        if ((ulong)(*plVar21 - (long)pvVar18 >> 2) < param_2) {
          if (param_2 >> 0x3e != 0) {
                    /* try { // try from 0074af18 to 0074af23 has its CatchHandler @ 0074af3c */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar20 = plVar21[-1];
                    /* try { // try from 0074acdc to 0074ace3 has its CatchHandler @ 0074af38 */
          __dest = (void *)FUN_0068b3fc(param_2 << 2);
          __n = lVar20 - (long)pvVar18;
          if (0 < (long)__n) {
            memcpy(__dest,pvVar18,__n);
          }
          plVar21[-2] = (long)__dest;
          plVar21[-1] = (long)__dest + __n;
          *plVar21 = (long)((long)__dest + param_2 * 4);
          if (pvVar18 != (void *)0x0) {
            free(pvVar18);
          }
        }
        lVar11 = lVar11 + -0x18;
        plVar21 = plVar21 + 3;
      } while (lVar11 != 0);
    }
  }
  if (param_2 != 0) {
    puVar17 = (undefined4 *)(param_3 + 0x10);
    lVar11 = param_2 * 0x14;
    do {
      uVar12 = (ulong)*(byte *)(puVar17 + -3);
      puVar16 = (undefined4 *)local_e0[uVar12 * 3];
      if (puVar16 == (undefined4 *)local_e0[uVar12 * 3 + 1]) {
                    /* try { // try from 0074ad80 to 0074ad87 has its CatchHandler @ 0074af34 */
        FUN_00705744(&local_e8 + uVar12 * 3,puVar17);
      }
      else {
        *puVar16 = *puVar17;
        local_e0[uVar12 * 3] = (long)(puVar16 + 1);
      }
      lVar11 = lVar11 + -0x14;
      puVar17 = puVar17 + 5;
    } while (lVar11 != 0);
  }
  uVar12 = (ulong)*(int *)(param_1 + 0x10);
  local_f0 = 0;
  plVar21 = (long *)0x458;
  if (cVar4 != '\0') {
    plVar21 = (long *)(puVar9 + 0x468);
  }
  plVar3 = (long *)0x450;
  if (cVar4 != '\0') {
    plVar3 = (long *)(puVar9 + 0x460);
  }
  uVar15 = *plVar21 - *plVar3 >> 3;
  if (uVar15 < uVar12) {
    plVar21 = (long *)0x450;
    if (cVar4 != '\0') {
      plVar21 = (long *)(puVar9 + 0x460);
    }
                    /* try { // try from 0074add8 to 0074addf has its CatchHandler @ 0074af30 */
    FUN_006c2f20(plVar21,uVar12 - uVar15,&local_f0);
  }
  else if (uVar12 < uVar15) {
    *plVar21 = *plVar3 + uVar12 * 8;
  }
  if (local_88 == 0) {
    uVar12 = 0;
  }
  else {
    uVar15 = 0;
    plVar21 = local_e0;
    do {
      lVar11 = plVar21[-1];
      lVar20 = *plVar21;
      if (lVar20 - lVar11 == 0) {
        fVar23 = NAN;
      }
      else {
                    /* try { // try from 0074ae40 to 0074ae77 has its CatchHandler @ 0074af40 */
        uVar12 = FUN_016ec6a0();
        pfVar19 = (float *)(lVar11 + (lVar20 - lVar11 >> 1 & 0xfffffffffffffffcU));
        if ((uVar12 & 1) == 0) {
          FUN_00755054(lVar11,pfVar19,lVar20,&local_f0);
        }
        else {
          FUN_00753ce4(lVar11,lVar20);
        }
        fVar23 = *pfVar19;
      }
      plVar21 = plVar21 + 3;
      *(double *)(*plVar3 + uVar15 * 8) = (double)SQRT(fVar23);
      uVar15 = uVar15 + 1;
      uVar12 = local_88;
    } while (uVar15 < local_88);
  }
  bVar10 = cVar4 != '\0';
  pdVar13 = (double *)0x488;
  if (bVar10) {
    pdVar13 = (double *)(puVar9 + 0x498);
  }
  pdVar1 = (double *)0x490;
  if (bVar10) {
    pdVar1 = (double *)(puVar9 + 0x4a0);
  }
  pdVar2 = (double *)0x498;
  if (bVar10) {
    pdVar2 = (double *)(puVar9 + 0x4a8);
  }
  *pdVar13 = dVar25;
  *pdVar1 = dVar24;
  *pdVar2 = dVar26;
  if (uVar12 != 0) {
    puVar8 = &local_e8 + uVar12 * 3;
    do {
      pvVar18 = (void *)puVar8[-3];
      if (pvVar18 != (void *)0x0) {
        puVar8[-2] = pvVar18;
        free(pvVar18);
      }
      uVar12 = uVar12 - 1;
      puVar8 = puVar8 + -3;
    } while (uVar12 != 0);
  }
  return;
}


// ==== 0074af88  FUN_0074af88  size=9048

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0074af88(long param_1,long param_2,long param_3,undefined4 param_4,uint param_5)

{
  double *pdVar1;
  double *pdVar2;
  undefined *puVar3;
  char cVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 *puVar16;
  undefined *puVar17;
  int iVar18;
  int iVar19;
  void *pvVar20;
  void *pvVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  void *__ptr;
  undefined *puVar25;
  undefined1 (*pauVar26) [16];
  long lVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  undefined8 uVar30;
  undefined8 *puVar31;
  double *pdVar32;
  ulong uVar33;
  ulong *puVar34;
  ulong uVar35;
  long lVar36;
  void *pvVar37;
  long lVar38;
  double *__ptr_00;
  ulong uVar39;
  int *piVar40;
  size_t sVar41;
  double *pdVar42;
  int *piVar43;
  float fVar44;
  undefined4 uVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined8 *puVar50;
  double dVar51;
  double dVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  double dVar55;
  double dVar56;
  double dVar57;
  undefined8 uVar58;
  double dVar59;
  undefined8 *puVar60;
  double dVar61;
  double dVar64;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  double dVar65;
  double dVar66;
  float fVar67;
  float fVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  undefined1 auVar77 [16];
  double dVar78;
  double dVar79;
  double dVar80;
  double dVar81;
  double dVar82;
  float fVar83;
  float fVar84;
  double dVar85;
  double dVar86;
  double dVar87;
  double dVar88;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  double dVar91;
  double dVar92;
  double dVar93;
  double dVar94;
  float fVar95;
  double dVar96;
  double dVar97;
  double dVar98;
  double dVar99;
  undefined1 auVar100 [16];
  float fVar101;
  double dVar102;
  float fVar103;
  float fVar104;
  double dVar105;
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  float fVar108;
  double dVar109;
  double dVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar115;
  double dVar114;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar120;
  double dVar119;
  double dVar121;
  float local_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  undefined8 *local_3c0;
  undefined8 *puStack_3b8;
  undefined8 *local_3b0;
  double dStack_3a8;
  undefined8 *local_3a0;
  undefined8 *puStack_398;
  undefined8 *local_390;
  double dStack_388;
  double local_380;
  double dStack_378;
  double local_370;
  double local_368;
  double dStack_360;
  double dStack_358;
  double dStack_350;
  double local_348;
  double dStack_340;
  double local_338;
  double dStack_330;
  double local_328;
  undefined8 *local_320;
  undefined8 *puStack_318;
  undefined8 *local_310;
  double local_308;
  double local_300;
  double dStack_2f8;
  double local_2f0;
  undefined8 *local_2e0;
  undefined8 *puStack_2d8;
  undefined8 *local_2d0;
  double dStack_2c8;
  double dStack_2c0;
  void *local_2b8;
  void *pvStack_2b0;
  undefined8 local_2a8;
  void *pvStack_2a0;
  void *local_298;
  double dStack_290;
  void *local_288;
  void *local_280;
  undefined4 local_260;
  undefined3 uStack_25c;
  uint local_258;
  void *local_248;
  void *local_240;
  undefined8 local_238;
  void *local_230;
  void *local_228;
  undefined2 local_170;
  long local_a8;
  
  puVar17 = PTR_DAT_01998a50;
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  if ((**(long **)(param_2 + 0x6a0) == -1) ||
     ((**(long **)(param_2 + 0x6a0) != 0 && (*(long *)(param_2 + 0x690) == 0)))) goto LAB_0074d250;
  puVar25 = PTR_DAT_01998a50 + 0x10;
  cVar4 = *PTR_DAT_01998a50;
  fVar67 = *(float *)(param_3 + 0x40);
  fVar44 = -(float)*(undefined8 *)(param_3 + 0x30);
  fVar47 = -(float)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20);
  fVar49 = -*(float *)(param_3 + 0x38);
  fVar48 = *(float *)(param_3 + 0x3c);
  fVar101 = (float)((ulong)*(undefined8 *)(param_3 + 0x44) >> 0x20);
  fVar46 = (float)*(undefined8 *)(param_3 + 0x44);
  fVar83 = fVar44 * fVar44;
  fVar84 = fVar47 * fVar47;
  auVar12._4_4_ = fVar84;
  auVar12._0_4_ = fVar83;
  auVar12._8_4_ = fVar49 * fVar49;
  auVar12._12_4_ = fVar48 * fVar48;
  auVar13._4_4_ = fVar84;
  auVar13._0_4_ = fVar83;
  auVar13._8_4_ = fVar49 * fVar49;
  auVar13._12_4_ = fVar48 * fVar48;
  auVar89 = NEON_ext(auVar12,auVar13,8,1);
  fVar83 = SQRT(fVar83 + fVar84 + auVar89._0_4_ + auVar89._4_4_);
  fVar44 = fVar44 / fVar83;
  fVar47 = fVar47 / fVar83;
  fVar49 = fVar49 / fVar83;
  fVar48 = fVar48 / fVar83;
  auVar89._4_4_ = fVar47;
  auVar89._0_4_ = fVar44;
  auVar89._8_4_ = fVar49;
  auVar89._12_4_ = fVar48;
  auVar100._4_4_ = fVar47;
  auVar100._0_4_ = fVar44;
  auVar100._8_4_ = fVar49;
  auVar100._12_4_ = fVar48;
  auVar89 = NEON_ext(auVar89,auVar100,8,1);
  auVar107._4_4_ = fVar47;
  auVar107._0_4_ = fVar44;
  auVar107._8_4_ = fVar49;
  auVar107._12_4_ = fVar48;
  auVar6._4_4_ = fVar47;
  auVar6._0_4_ = fVar44;
  auVar6._8_4_ = fVar49;
  auVar6._12_4_ = fVar48;
  auVar100 = NEON_ext(auVar107,auVar6,4,1);
  fVar68 = fVar67 * fVar47 - fVar46 * fVar44;
  fVar68 = fVar68 + fVar68;
  dVar57 = (double)CONCAT44(fVar101 * fVar44,fVar46 * auVar89._0_4_) -
           (double)CONCAT44(fVar67 * auVar100._4_4_,fVar101 * auVar100._0_4_);
  fVar84 = SUB84(dVar57,0);
  fVar83 = (float)((ulong)dVar57 >> 0x20);
  fVar84 = fVar84 + fVar84;
  fVar83 = fVar83 + fVar83;
  *(ulong *)(param_1 + 0x268) = CONCAT44(fVar48,fVar49);
  *(ulong *)(param_1 + 0x260) = CONCAT44(fVar47,fVar44);
  dVar57 = (double)CONCAT44(auVar100._4_4_ * fVar84,auVar100._0_4_ * fVar68) -
           (double)CONCAT44(fVar44 * fVar68,auVar89._0_4_ * fVar83);
  *(ulong *)(param_1 + 0x270) =
       CONCAT44(-fVar46 + fVar83 * fVar48 + (float)((ulong)dVar57 >> 0x20),
                -fVar67 + fVar84 * fVar48 + SUB84(dVar57,0));
  *(float *)(param_1 + 0x278) = (fVar44 * fVar83 - fVar47 * fVar84) + (fVar68 * fVar48 - fVar101);
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_3 + 4);
  puVar3 = (undefined *)0x0;
  if (cVar4 != '\0') {
    puVar3 = puVar25;
  }
  if (**(long **)(param_2 + 0x220) == 0) {
    uVar58 = 0;
    fVar83 = 0.0;
    auVar89 = _DAT_00415c70;
  }
  else {
    pauVar26 = *(undefined1 (**) [16])(param_2 + 0x210);
    uVar58 = *(undefined8 *)pauVar26[1];
    fVar83 = *(float *)(pauVar26[1] + 8);
    auVar89 = *pauVar26;
  }
  uVar30 = *(undefined8 *)(param_2 + 0x1b0);
  fStack_3c8 = auVar89._8_4_;
  fStack_3c4 = auVar89._12_4_;
  local_3d0 = auVar89._0_4_;
  fStack_3cc = auVar89._4_4_;
  *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_2 + 0x1b8);
  *(undefined8 *)(param_1 + 0x200) = uVar30;
  *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_2 + 0x1c0);
  *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_2 + 0x1c4);
  uVar45 = *(undefined4 *)(param_2 + 0x1c8);
  *(long *)(param_1 + 0x248) = auVar89._8_8_;
  *(long *)(param_1 + 0x240) = auVar89._0_8_;
  *(undefined8 *)(param_1 + 0x250) = uVar58;
  *(float *)(param_1 + 600) = fVar83;
  *(undefined4 *)(param_1 + 0x218) = uVar45;
  if (**(long **)(param_2 + 0x110) != 0) {
    lVar27 = *(long *)(param_2 + 0x100);
    *(undefined4 *)(param_1 + 0x2c0) = *(undefined4 *)(lVar27 + 0xc);
    *(undefined4 *)(param_1 + 0x2c4) = *(undefined4 *)(lVar27 + 0x10);
    *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(lVar27 + 0x14);
    puVar28 = *(undefined4 **)(param_2 + 0x100);
    *(undefined4 *)(param_1 + 0x2cc) = *puVar28;
    *(undefined4 *)(param_1 + 0x2d0) = puVar28[1];
    *(undefined4 *)(param_1 + 0x2d4) = puVar28[2];
  }
  puVar25 = PTR_DAT_01998788;
  FUN_0167b03c(&local_2e0,PTR_DAT_01998788);
                    /* try { // try from 0074b19c to 0074b1a3 has its CatchHandler @ 0074d300 */
  iVar19 = FUN_0167b3c0(puVar25);
  pvVar37 = pvStack_2b0;
  iVar18 = DAT_019ac150;
  if (((-1 < (int)local_2e0) && (DAT_019ac150 != iVar19)) &&
     (iVar18 = iVar19, *(char *)(param_1 + 0x3d0) != '\0')) {
    dVar97 = *(double *)(param_1 + 0x3e0);
    dVar102 = *(double *)(param_1 + 0x3f0);
    dVar59 = 0.0;
    dVar64 = 0.0;
    dVar69 = 0.0;
    dVar72 = 0.0;
    dVar57 = dVar102 * dVar102 + dVar97 * dVar97 +
             *(double *)(param_1 + 0x3f8) * *(double *)(param_1 + 0x3f8) +
             *(double *)(param_1 + 1000) * *(double *)(param_1 + 1000);
    if (0.0 < dVar57) {
      dVar69 = -dVar97 / dVar57;
      dVar72 = -*(double *)(param_1 + 1000) / dVar57;
      dVar59 = -dVar102 / dVar57;
      dVar64 = *(double *)(param_1 + 0x3f8) / dVar57;
    }
    fVar46 = (float)dVar69;
    fVar44 = (float)dVar72;
    if (pvStack_2a0 != local_298) {
      dVar85 = *(double *)(param_1 + 0x410);
      fVar47 = fVar46 * fVar46;
      fVar84 = fVar44 * fVar44;
      fVar49 = (float)dVar59 * (float)dVar59;
      fVar48 = (float)dVar64 * (float)dVar64;
      auVar14._4_4_ = fVar84;
      auVar14._0_4_ = fVar47;
      auVar14._8_4_ = fVar49;
      auVar14._12_4_ = fVar48;
      auVar15._4_4_ = fVar84;
      auVar15._0_4_ = fVar47;
      auVar15._8_4_ = fVar49;
      auVar15._12_4_ = fVar48;
      auVar100 = NEON_ext(auVar14,auVar15,8,1);
      dVar57 = dVar85 * dVar69 - *(double *)(param_1 + 0x400) * dVar59;
      dVar102 = *(double *)(param_1 + 0x400) * dVar72 - *(double *)(param_1 + 0x408) * dVar69;
      dVar96 = *(double *)(param_1 + 0x408) * dVar59 - dVar85 * dVar72;
      dVar96 = dVar96 + dVar96;
      dVar57 = dVar57 + dVar57;
      dVar102 = dVar102 + dVar102;
      dVar97 = *(double *)(param_1 + 0x400);
      dVar79 = *(double *)(param_1 + 0x408);
      dVar78 = dVar69 * dVar69 + dVar59 * dVar59 + dVar72 * dVar72 + dVar64 * dVar64;
      fVar49 = (float)dVar59;
      fVar48 = (float)dVar64;
      fVar47 = fVar47 + fVar84 + auVar100._0_4_ + auVar100._4_4_;
      pvVar21 = pvStack_2a0;
      do {
        fVar84 = *(float *)((long)pvVar21 + 0x1c);
        fVar101 = *(float *)((long)pvVar21 + 0x20);
        fVar67 = *(float *)((long)pvVar21 + 0x18);
        fVar68 = fVar101 * fVar44 - fVar84 * fVar49;
        fVar111 = fVar67 * fVar49 - fVar101 * fVar46;
        fVar116 = fVar84 * fVar46 - fVar67 * fVar44;
        fVar68 = fVar68 + fVar68;
        fVar111 = fVar111 + fVar111;
        fVar116 = fVar116 + fVar116;
        *(float *)((long)pvVar21 + 0x18) =
             fVar47 + fVar67 * (fVar68 + fVar48 * (fVar116 * fVar44 - fVar111 * fVar49)) +
             (float)(((dVar102 * dVar72 - dVar59 * dVar57) + dVar96 * dVar64) - dVar97 * dVar78);
        *(float *)((long)pvVar21 + 0x1c) =
             fVar47 + fVar84 * (fVar111 + fVar48 * (fVar68 * fVar49 - fVar116 * fVar46)) +
             (float)(((dVar59 * dVar96 - dVar102 * dVar69) + dVar57 * dVar64) - dVar79 * dVar78);
        *(float *)((long)pvVar21 + 0x20) =
             fVar47 + fVar101 * (fVar116 + fVar48 * (fVar111 * fVar46 - fVar68 * fVar44)) +
             (float)(((dVar69 * dVar57 - dVar72 * dVar96) + dVar102 * dVar64) - dVar78 * dVar85);
        pvVar21 = (void *)((long)pvVar21 + 0x58);
      } while (local_298 != pvVar21);
    }
    if (local_2b8 != pvStack_2b0) {
      pvVar21 = local_2b8;
      do {
        if (*(char *)(param_1 + 0x3d0) == '\0') {
                    /* try { // try from 0074d260 to 0074d26f has its CatchHandler @ 0074d330 */
          FUN_0191138c(&local_320,
                       "Attempted to access the value of an uninitialized optional object.");
          local_320 = (undefined8 *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 0074d280 to 0074d287 has its CatchHandler @ 0074d318 */
          FUN_006be334(&local_320);
          goto LAB_0074d288;
        }
        dVar97 = *(double *)((long)pvVar21 + 0x18);
        dVar57 = *(double *)((long)pvVar21 + 0x10);
        dVar64 = *(double *)((long)pvVar21 + 0x40);
        dVar59 = -*(double *)((long)pvVar21 + 0x20);
        local_308 = *(double *)((long)pvVar21 + 0x28);
        dVar102 = SQRT(dVar59 * dVar59 + dVar57 * dVar57 + local_308 * local_308 + dVar97 * dVar97);
        local_320 = (undefined8 *)(-dVar57 / dVar102);
        puStack_318 = (undefined8 *)(-dVar97 / dVar102);
        local_310 = (undefined8 *)(dVar59 / dVar102);
        local_308 = local_308 / dVar102;
        dVar97 = dVar64 * (double)local_320 - *(double *)((long)pvVar21 + 0x30) * (double)local_310;
        dVar102 = *(double *)((long)pvVar21 + 0x38) * (double)local_310 -
                  dVar64 * (double)puStack_318;
        dVar57 = *(double *)((long)pvVar21 + 0x30) * (double)puStack_318 -
                 *(double *)((long)pvVar21 + 0x38) * (double)local_320;
        dVar57 = dVar57 + dVar57;
        dVar102 = dVar102 + dVar102;
        dVar97 = dVar97 + dVar97;
        local_2f0 = (dVar57 * local_308 - dVar64) +
                    ((double)local_320 * dVar97 - (double)puStack_318 * dVar102);
        local_300 = -*(double *)((long)pvVar21 + 0x30) + dVar102 * local_308 +
                    (dVar57 * (double)puStack_318 - (double)local_310 * dVar97);
        dStack_2f8 = -*(double *)((long)pvVar21 + 0x38) + dVar97 * local_308 +
                     ((double)local_310 * dVar102 - dVar57 * (double)local_320);
                    /* try { // try from 0074b414 to 0074b423 has its CatchHandler @ 0074d3c8 */
        FUN_016dda18(&local_380,param_1 + 0x3e0,&local_320);
        dVar102 = -local_370;
        dVar57 = SQRT(dVar102 * dVar102 + local_380 * local_380 +
                      local_368 * local_368 + dStack_378 * dStack_378);
        dVar97 = -local_380 / dVar57;
        dVar59 = -dStack_378 / dVar57;
        dVar102 = dVar102 / dVar57;
        dVar57 = local_368 / dVar57;
        dVar72 = dStack_350 * dVar97 - dStack_360 * dVar102;
        dVar69 = dStack_358 * dVar102 - dStack_350 * dVar59;
        dVar64 = dStack_360 * dVar59 - dStack_358 * dVar97;
        dVar64 = dVar64 + dVar64;
        dVar69 = dVar69 + dVar69;
        dVar72 = dVar72 + dVar72;
        *(double *)((long)pvVar21 + 0x18) = dVar59;
        *(double *)((long)pvVar21 + 0x10) = dVar97;
        *(double *)((long)pvVar21 + 0x28) = dVar57;
        *(double *)((long)pvVar21 + 0x20) = dVar102;
        *(double *)((long)pvVar21 + 0x40) =
             (dVar64 * dVar57 - dStack_350) + (dVar97 * dVar72 - dVar59 * dVar69);
        *(double *)((long)pvVar21 + 0x38) =
             -dStack_358 + dVar72 * dVar57 + (dVar102 * dVar69 - dVar64 * dVar97);
        *(double *)((long)pvVar21 + 0x30) =
             -dStack_360 + dVar69 * dVar57 + (dVar64 * dVar59 - dVar102 * dVar72);
        pvVar21 = (void *)((long)pvVar21 + 0x90);
      } while (pvVar37 != pvVar21);
    }
  }
  DAT_019ac150 = iVar18;
  local_320 = (undefined8 *)0x0;
  puStack_318 = (undefined8 *)0x0;
  local_310 = (undefined8 *)0x0;
  local_3a0 = (undefined8 *)0x0;
  puStack_398 = (undefined8 *)0x0;
  local_390 = (undefined8 *)0x0;
  local_3c0 = (undefined8 *)0x0;
  puStack_3b8 = (undefined8 *)0x0;
  local_3b0 = (undefined8 *)0x0;
  puVar34 = *(ulong **)(param_2 + 0x1e0);
  uVar35 = *puVar34;
  if (uVar35 != 0) {
    if (uVar35 >> 0x3b != 0) {
                    /* try { // try from 0074d2b8 to 0074d2c3 has its CatchHandler @ 0074d314 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0074b514 to 0074b53b has its CatchHandler @ 0074d314 */
    local_320 = (undefined8 *)FUN_0068b3fc(uVar35 << 5);
    local_310 = local_320 + uVar35 * 4;
    uVar35 = *puVar34;
    puStack_318 = local_320;
    if (uVar35 != 0) {
      if (uVar35 >> 0x3d != 0) {
                    /* try { // try from 0074d2d0 to 0074d2db has its CatchHandler @ 0074d314 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      puStack_3b8 = (undefined8 *)FUN_0068b3fc(uVar35 << 3);
      local_3b0 = puStack_3b8 + uVar35;
      local_3c0 = puStack_3b8;
      if (*puVar34 != 0) {
        uVar35 = 0;
        piVar40 = *(int **)(param_2 + 0x1d0);
        piVar43 = piVar40;
        if (puStack_3b8 == local_3b0) goto LAB_0074b578;
LAB_0074b568:
        *puStack_3b8 = *(undefined8 *)piVar43;
        puStack_3b8 = puStack_3b8 + 1;
        do {
          puVar60 = puStack_318;
          puVar31 = local_320;
          lVar27 = *(long *)(param_2 + 0x210);
          puVar50 = (undefined8 *)(lVar27 + uVar35 * 0x20);
          if (puStack_318 == local_310) {
            uVar39 = (long)puStack_318 - (long)local_320 >> 5;
            uVar33 = uVar39 + 1;
            if (uVar33 >> 0x3b != 0) {
                    /* try { // try from 0074d29c to 0074d2af has its CatchHandler @ 0074d344 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_320);
            }
            uVar23 = (long)puStack_318 - (long)local_320 >> 4;
            if (uVar33 <= uVar23) {
              uVar33 = uVar23;
            }
            if (0x3fffffffffffffe < uVar39) {
              uVar33 = 0x7ffffffffffffff;
            }
            if (uVar33 == 0) {
              lVar36 = 0;
            }
            else {
              if (uVar33 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              lVar36 = FUN_0068b3fc(uVar33 << 5);
            }
            uVar30 = *puVar50;
            puStack_318 = (undefined8 *)(lVar36 + uVar39 * 0x20);
            lVar27 = lVar27 + uVar35 * 0x20;
            puStack_318[1] = puVar50[1];
            *puStack_318 = uVar30;
            uVar30 = *(undefined8 *)(lVar27 + 0x10);
            *(undefined4 *)(puStack_318 + 3) = *(undefined4 *)(lVar27 + 0x18);
            puStack_318[2] = uVar30;
            puVar50 = puStack_318;
            puVar16 = puVar60;
            for (; puVar60 != puVar31; puVar60 = puVar60 + -4) {
              uVar30 = puVar60[-4];
              puVar50[-3] = puVar60[-3];
              puVar50[-4] = uVar30;
              uVar30 = puVar60[-2];
              *(undefined4 *)(puVar50 + -1) = *(undefined4 *)(puVar60 + -1);
              puVar50[-2] = uVar30;
              puVar50 = puVar50 + -4;
              puVar16 = local_320;
            }
            local_310 = (undefined8 *)(lVar36 + uVar33 * 0x20);
            puStack_318 = puStack_318 + 4;
            local_320 = puVar50;
            if (puVar16 != (undefined8 *)0x0) {
              free(puVar16);
            }
          }
          else {
            uVar30 = *puVar50;
            puStack_318[1] = puVar50[1];
            *puStack_318 = uVar30;
            uVar30 = puVar50[2];
            *(undefined4 *)(puStack_318 + 3) = *(undefined4 *)(puVar50 + 3);
            puStack_318[2] = uVar30;
            puStack_318 = puStack_318 + 4;
          }
          puVar50 = puStack_398;
          puVar60 = local_3a0;
          if (-1 < (int)local_2e0) {
            pvVar37 = local_2b8;
            if (local_2b8 == pvStack_2b0) {
LAB_0074b6e0:
              if (pvVar37 != pvStack_2b0) {
                auVar7._12_4_ = (int)((ulong)*(undefined8 *)((long)pvVar37 + 0x18) >> 0x20);
                auVar7._0_12_ = *(undefined1 (*) [12])((long)pvVar37 + 0x10);
                fVar46 = (float)SUB128(*(undefined1 (*) [12])((long)pvVar37 + 0x10),0);
                fVar47 = (float)auVar7._8_8_;
                fVar49 = (float)*(double *)((long)pvVar37 + 0x20);
                fVar48 = (float)*(double *)((long)pvVar37 + 0x28);
                fVar44 = *(float *)(puStack_318 + -4);
                fVar111 = *(float *)((long)puStack_318 + -0x1c);
                fVar95 = *(float *)(puStack_318 + -3);
                fVar84 = *(float *)((long)puStack_318 + -0x14);
                fVar49 = SQRT(fVar46 * fVar46 + fVar47 * fVar47 + fVar49 * fVar49 + fVar48 * fVar48)
                ;
                fVar46 = fVar46 / fVar49;
                fVar47 = fVar47 / fVar49;
                fVar103 = (float)*(double *)((long)pvVar37 + 0x20) / fVar49;
                fVar49 = (float)*(double *)((long)pvVar37 + 0x28) / fVar49;
                fVar104 = (float)*(double *)((long)pvVar37 + 0x30);
                fVar67 = (float)*(double *)((long)pvVar37 + 0x38);
                fVar116 = (float)*(double *)((long)pvVar37 + 0x40);
                fVar118 = fVar44 * fVar67 - fVar111 * fVar104;
                fVar112 = fVar111 * fVar116 - fVar95 * fVar67;
                fVar117 = fVar95 * fVar104 - fVar44 * fVar116;
                fVar118 = fVar118 + fVar118;
                fVar112 = fVar112 + fVar112;
                fVar117 = fVar117 + fVar117;
                fVar101 = ((fVar84 * fVar49 - fVar44 * fVar46) - fVar111 * fVar47) -
                          fVar95 * fVar103;
                fVar48 = (fVar84 * fVar46 + fVar44 * fVar49 + fVar111 * fVar103) - fVar95 * fVar47;
                fVar68 = (fVar84 * fVar47 + fVar111 * fVar49 + fVar95 * fVar46) - fVar44 * fVar103;
                fVar103 = (fVar95 * fVar49 + fVar84 * fVar103 + fVar44 * fVar47) - fVar111 * fVar46;
                fVar47 = *(float *)((long)puStack_318 + -0xc) +
                         fVar84 + fVar117 * fVar67 + (fVar95 * fVar112 - fVar44 * fVar118);
                auVar62._0_4_ = fVar48 * fVar48;
                auVar62._4_4_ = fVar68 * fVar68;
                auVar62._8_4_ = fVar103 * fVar103;
                auVar62._12_4_ = fVar101 * fVar101;
                auVar100 = NEON_ext(auVar62,auVar62,8,1);
                fVar46 = SQRT(auVar62._0_4_ + auVar62._4_4_ + auVar100._0_4_ + auVar100._4_4_);
                fVar49 = *(float *)(puStack_318 + -2) +
                         fVar84 + fVar112 * fVar104 + (fVar111 * fVar118 - fVar95 * fVar117);
                auVar53._0_8_ = CONCAT44(fVar68 / fVar46,fVar48 / fVar46);
                auVar53._8_4_ = fVar103 / fVar46;
                auVar53._12_4_ = fVar101 / fVar46;
                fVar46 = *(float *)(puStack_318 + -1) +
                         fVar84 + fVar118 * fVar116 + (fVar44 * fVar117 - fVar111 * fVar112);
                if (puStack_398 < local_390) {
                  puStack_398[1] = auVar53._8_8_;
                  *puStack_398 = auVar53._0_8_;
                  *(float *)(puStack_398 + 2) = fVar49;
                  *(float *)((long)puStack_398 + 0x14) = fVar47;
                  *(float *)(puStack_398 + 3) = fVar46;
                  puStack_398 = puStack_398 + 4;
                }
                else {
                  lVar27 = (long)puStack_398 - (long)local_3a0 >> 5;
                  uVar33 = lVar27 + 1;
                  if (uVar33 >> 0x3b != 0) {
                    /* try { // try from 0074d2b0 to 0074d2b7 has its CatchHandler @ 0074d310 */
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(&local_3a0);
                  }
                  uVar39 = (long)local_390 - (long)local_3a0 >> 4;
                  if (uVar33 <= uVar39) {
                    uVar33 = uVar39;
                  }
                  if (0x3fffffffffffffe < (ulong)((long)local_390 - (long)local_3a0 >> 5)) {
                    uVar33 = 0x7ffffffffffffff;
                  }
                  if (uVar33 == 0) {
                    lVar36 = 0;
                  }
                  else {
                    if (uVar33 >> 0x3b != 0) {
                    /* try { // try from 0074d2c4 to 0074d2cf has its CatchHandler @ 0074d310 */
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    /* try { // try from 0074b878 to 0074b87b has its CatchHandler @ 0074d2e4 */
                    lVar36 = FUN_0068b3fc(uVar33 << 5);
                    auVar53._8_8_ = auVar53._8_8_;
                  }
                  puStack_398 = (undefined8 *)(lVar36 + lVar27 * 0x20);
                  puStack_398[1] = auVar53._8_8_;
                  *puStack_398 = auVar53._0_8_;
                  *(float *)(puStack_398 + 2) = fVar49;
                  *(float *)((long)puStack_398 + 0x14) = fVar47;
                  *(float *)(puStack_398 + 3) = fVar46;
                  puVar31 = puStack_398;
                  puVar16 = puVar50;
                  for (; puVar50 != puVar60; puVar50 = puVar50 + -4) {
                    uVar30 = puVar50[-4];
                    puVar31[-3] = puVar50[-3];
                    puVar31[-4] = uVar30;
                    uVar30 = puVar50[-2];
                    *(undefined4 *)(puVar31 + -1) = *(undefined4 *)(puVar50 + -1);
                    puVar31[-2] = uVar30;
                    puVar31 = puVar31 + -4;
                    puVar16 = local_3a0;
                  }
                  local_390 = (undefined8 *)(lVar36 + uVar33 * 0x20);
                  puStack_398 = puStack_398 + 4;
                  local_3a0 = puVar31;
                  if (puVar16 != (undefined8 *)0x0) {
                    free(puVar16);
                  }
                }
              }
            }
            else {
              do {
                if ((*(int *)((long)pvVar37 + 0x70) == *piVar43) &&
                   (*(int *)((long)pvVar37 + 0x74) == piVar40[uVar35 * 2 + 1])) goto LAB_0074b6e0;
                pvVar37 = (void *)((long)pvVar37 + 0x90);
              } while (pvStack_2b0 != pvVar37);
            }
          }
          uVar35 = uVar35 + 1;
          if (**(ulong **)(param_2 + 0x1e0) <= uVar35) {
            if (local_3a0 != puStack_398) {
                    /* try { // try from 0074b928 to 0074b937 has its CatchHandler @ 0074d2e0 */
              FUN_00750fa8(&local_380,&local_3a0,0x14);
            }
            break;
          }
          piVar40 = *(int **)(param_2 + 0x1d0);
          piVar43 = piVar40 + uVar35 * 2;
          if (puStack_3b8 != local_3b0) goto LAB_0074b568;
LAB_0074b578:
                    /* try { // try from 0074b578 to 0074b607 has its CatchHandler @ 0074d340 */
          FUN_0069c6e4(&local_3c0,piVar43);
        } while( true );
      }
    }
  }
  if (local_3c0 != (undefined8 *)0x0) {
    puStack_3b8 = local_3c0;
    free(local_3c0);
  }
  if (local_3a0 != (undefined8 *)0x0) {
    puStack_398 = local_3a0;
    free(local_3a0);
  }
  if (local_320 != (undefined8 *)0x0) {
    puStack_318 = local_320;
    free(local_320);
  }
  if (local_230 != (void *)0x0) {
    local_228 = local_230;
    free(local_230);
  }
  if (local_248 != (void *)0x0) {
    local_240 = local_248;
    free(local_248);
  }
  if ((char)local_258 != '\0') {
    local_258 = local_258 & 0xffffff00;
  }
  if (local_288 != (void *)0x0) {
    local_280 = local_288;
    free(local_288);
  }
  if (pvStack_2a0 != (void *)0x0) {
    local_298 = pvStack_2a0;
    free(pvStack_2a0);
  }
  pvVar37 = local_2b8;
  if (local_2b8 != (void *)0x0) {
    while (pvVar21 = pvStack_2b0, pvVar21 != pvVar37) {
      pvVar20 = *(void **)((long)pvVar21 + -0x40);
      pvStack_2b0 = (void *)((long)pvVar21 + -0x90);
      if (pvVar20 != (void *)0x0) {
        *(void **)((long)pvVar21 + -0x38) = pvVar20;
        free(pvVar20);
      }
    }
    pvStack_2b0 = pvVar37;
    free(local_2b8);
  }
  if ((param_5 & 1) != 0) {
    puStack_2d8 = (undefined8 *)0x0;
    local_2e0 = (undefined8 *)0x0;
    local_2d0 = (undefined8 *)0x0;
    if ((((**(long **)(param_2 + 0x50) == -1) ||
         ((*(long *)(param_2 + 0x40) == 0 && (**(long **)(param_2 + 0x50) != 0)))) ||
        (**(long **)(param_2 + 0x6c8) == -1)) ||
       ((*(long *)(param_2 + 0x6b8) == 0 && (**(long **)(param_2 + 0x6c8) != 0))))
    goto LAB_0074d250;
                    /* try { // try from 0074ba4c to 0074ba87 has its CatchHandler @ 0074d2e8 */
    FUN_0161a82c();
    lVar27 = (long)puStack_2d8 - (long)local_2e0;
    if ((lVar27 == -0x14) || ((local_2e0 == (undefined8 *)0x0 && (lVar27 != 0)))) goto LAB_0074d250;
    FUN_0074a9c0(param_1,(lVar27 >> 2) * -0x3333333333333333);
    if (local_2e0 != (undefined8 *)0x0) {
      puStack_2d8 = local_2e0;
      free(local_2e0);
    }
  }
  fVar49 = -(float)*(undefined8 *)(param_2 + 0x1b0);
  fVar48 = -(float)((ulong)*(undefined8 *)(param_2 + 0x1b0) >> 0x20);
  fVar46 = -*(float *)(param_2 + 0x1b8);
  fVar84 = *(float *)(param_2 + 0x1bc);
  auVar106._0_4_ = fVar49 * fVar49;
  auVar106._4_4_ = fVar48 * fVar48;
  auVar106._8_4_ = fVar46 * fVar46;
  auVar106._12_4_ = fVar84 * fVar84;
  auVar100 = NEON_ext(auVar106,auVar106,8,1);
  fVar44 = SQRT(auVar106._0_4_ + auVar106._4_4_ + auVar100._0_4_ + auVar100._4_4_);
  fVar49 = fVar49 / fVar44;
  fVar48 = fVar48 / fVar44;
  fVar46 = fVar46 / fVar44;
  fVar84 = fVar84 / fVar44;
  fVar67 = *(float *)(param_2 + 0x1c0);
  auVar100 = NEON_ext(auVar89,auVar89,8,1);
  auVar8._4_4_ = fVar48;
  auVar8._0_4_ = fVar49;
  auVar8._8_4_ = fVar46;
  auVar8._12_4_ = fVar84;
  auVar9._4_4_ = fVar48;
  auVar9._0_4_ = fVar49;
  auVar9._8_4_ = fVar46;
  auVar9._12_4_ = fVar84;
  auVar107 = NEON_ext(auVar8,auVar9,4,1);
  fVar44 = (float)uVar58;
  fVar120 = (float)((ulong)uVar58 >> 0x20);
  fVar117 = auVar107._0_4_;
  fVar118 = auVar107._4_4_;
  auVar10._4_4_ = fVar48;
  auVar10._0_4_ = fVar49;
  auVar10._8_4_ = fVar46;
  auVar10._12_4_ = fVar84;
  auVar11._4_4_ = fVar48;
  auVar11._0_4_ = fVar49;
  auVar11._8_4_ = fVar46;
  auVar11._12_4_ = fVar84;
  auVar107 = NEON_ext(auVar10,auVar11,8,1);
  fVar112 = (float)((ulong)*(undefined8 *)(param_2 + 0x1c4) >> 0x20);
  fVar101 = auVar107._0_4_;
  dVar57 = (double)CONCAT44(fVar44 * fVar118,fVar83 * fVar117) -
           (double)CONCAT44(fVar83 * fVar49,fVar120 * fVar101);
  fVar47 = (float)*(undefined8 *)(param_2 + 0x1c4);
  fVar68 = fVar67 * fVar48 - fVar47 * fVar49;
  auVar89 = NEON_ext(auVar89,auVar89,4,1);
  fVar68 = fVar68 + fVar68;
  dVar97 = (double)CONCAT44(fStack_3cc * fVar84 + fVar48 * fStack_3c4 + local_3d0 * fVar118,
                            local_3d0 * fVar84 + fVar49 * fStack_3c4 + auVar100._0_4_ * fVar117) -
           (double)CONCAT44(auVar89._4_4_ * fVar49,auVar89._0_4_ * fVar101);
  fVar111 = (fStack_3c8 * fVar84 + fStack_3c4 * fVar46 + fStack_3cc * fVar49) - local_3d0 * fVar48;
  dVar102 = (double)CONCAT44(fVar112 * fVar49,fVar47 * fVar101) -
            (double)CONCAT44(fVar67 * fVar118,fVar112 * fVar117);
  fVar103 = fVar120 * fVar49 - fVar44 * fVar48;
  fVar108 = ((fStack_3c4 * fVar84 - local_3d0 * fVar49) - fStack_3cc * fVar48) - fStack_3c8 * fVar46
  ;
  fVar116 = SUB84(dVar57,0);
  fVar95 = (float)((ulong)dVar57 >> 0x20);
  fVar116 = fVar116 + fVar116;
  fVar95 = fVar95 + fVar95;
  fVar103 = fVar103 + fVar103;
  fVar104 = SUB84(dVar102,0);
  fVar46 = (float)((ulong)dVar102 >> 0x20);
  fVar104 = fVar104 + fVar104;
  fVar46 = fVar46 + fVar46;
  fVar113 = SUB84(dVar97,0);
  auVar63._0_4_ = fVar113 * fVar113;
  fVar115 = (float)((ulong)dVar97 >> 0x20);
  auVar63._4_4_ = fVar115 * fVar115;
  auVar63._8_4_ = fVar111 * fVar111;
  auVar63._12_4_ = fVar108 * fVar108;
  auVar89 = NEON_ext(auVar63,auVar63,8,1);
  dVar57 = (double)CONCAT44(fVar118 * fVar116,fVar117 * fVar103) -
           (double)CONCAT44(fVar49 * fVar103,fVar101 * fVar95);
  dVar102 = (double)CONCAT44(fVar118 * fVar104,fVar117 * fVar68) -
            (double)CONCAT44(fVar49 * fVar68,fVar101 * fVar46);
  fVar101 = SQRT(auVar63._0_4_ + auVar63._4_4_ + auVar89._0_4_ + auVar89._4_4_);
  dStack_2c0 = (double)(-fVar67 + fVar104 * fVar84 + SUB84(dVar102,0) +
                       fVar44 + fVar116 * fVar84 + SUB84(dVar57,0));
  local_2b8 = (void *)(double)(-fVar47 + fVar46 * fVar84 + (float)((ulong)dVar102 >> 0x20) +
                              fVar120 + fVar95 * fVar84 + (float)((ulong)dVar57 >> 0x20));
  dVar102 = (double)(fVar113 / fVar101);
  dVar59 = (double)(fVar111 / fVar101);
  dStack_2c8 = (double)(fVar108 / fVar101);
  dVar97 = (double)(fVar115 / fVar101);
  dVar57 = SQRT(dVar59 * dVar59 + dVar102 * dVar102 + dStack_2c8 * dStack_2c8 + dVar97 * dVar97);
  pvStack_2b0 = (void *)(double)((fVar49 * fVar46 - fVar48 * fVar104) + (fVar68 * fVar84 - fVar112)
                                + (fVar49 * fVar95 - fVar48 * fVar116) + fVar83 + fVar103 * fVar84);
  puVar60 = (undefined8 *)(dVar102 / dVar57);
  puStack_2d8 = (undefined8 *)(dVar97 / dVar57);
  puVar50 = (undefined8 *)(dVar59 / dVar57);
  dStack_2c8 = dStack_2c8 / dVar57;
  local_2e0 = puVar60;
  local_2d0 = puVar50;
  uVar58 = FUN_0074d548(param_1,param_3 + 0x440,&local_2e0,cVar4 != '\0');
  *(float *)(param_1 + 0x32c) = (float)(double)puVar50;
  if (cVar4 == '\0') {
    FUN_0074d84c(param_1,param_2,param_3);
  }
  else {
    if (((undefined *)(param_1 + 0x188) != puVar17 + 0x940) &&
       (*(long *)(param_1 + 0x188) != *(long *)(param_1 + 400))) {
      FUN_006e18bc(puVar17 + 0x940);
    }
    FUN_0074d84c(param_1,param_2,param_3);
    *(undefined8 *)(puVar17 + 0x5a8) = uVar58;
    *(undefined8 **)(puVar17 + 0x5b0) = puVar50;
    *(undefined8 **)(puVar17 + 0x5b8) = puVar60;
    FUN_0074ddc0(param_1,param_2,puVar3);
    fVar83 = *(float *)(param_2 + 0x18c);
    if (((!NAN(fVar83 - fVar83)) && (fVar46 = *(float *)(param_2 + 400), !NAN(fVar46 - fVar46))) &&
       (fVar44 = *(float *)(param_2 + 0x194), !NAN(fVar44 - fVar44))) {
      fVar47 = -(float)*(undefined8 *)(param_2 + 0x1b0);
      fVar49 = -(float)((ulong)*(undefined8 *)(param_2 + 0x1b0) >> 0x20);
      fVar84 = -*(float *)(param_2 + 0x1b8);
      fVar48 = *(float *)(param_2 + 0x1bc);
      auVar90._0_4_ = fVar47 * fVar47;
      auVar90._4_4_ = fVar49 * fVar49;
      auVar90._8_4_ = fVar84 * fVar84;
      auVar90._12_4_ = fVar48 * fVar48;
      auVar89 = NEON_ext(auVar90,auVar90,8,1);
      fVar101 = SQRT(auVar90._0_4_ + auVar90._4_4_ + auVar89._0_4_ + auVar89._4_4_);
      auVar77._0_4_ = fVar47 / fVar101;
      auVar77._4_4_ = fVar49 / fVar101;
      auVar77._8_4_ = fVar84 / fVar101;
      auVar77._12_4_ = fVar48 / fVar101;
      auVar100 = NEON_ext(auVar77,auVar77,4,1);
      fVar48 = fVar46 * auVar77._0_4_ - fVar83 * auVar77._4_4_;
      auVar89 = NEON_ext(auVar77,auVar77,8,1);
      dVar57 = (double)CONCAT44(fVar83 * auVar100._4_4_,fVar44 * auVar100._0_4_) -
               (double)CONCAT44(fVar44 * auVar77._0_4_,fVar46 * auVar89._0_4_);
      fVar48 = fVar48 + fVar48;
      fVar49 = SUB84(dVar57,0);
      fVar47 = (float)((ulong)dVar57 >> 0x20);
      fVar49 = fVar49 + fVar49;
      fVar47 = fVar47 + fVar47;
      dVar57 = (double)CONCAT44(auVar100._4_4_ * fVar49,auVar100._0_4_ * fVar48) -
               (double)CONCAT44(auVar77._0_4_ * fVar48,auVar89._0_4_ * fVar47);
      *(double *)(puVar17 + 0x780) =
           (double)((auVar77._0_4_ * fVar47 - auVar77._4_4_ * fVar49) +
                   fVar44 + fVar48 * auVar77._12_4_);
      *(double *)(puVar17 + 0x778) =
           (double)(fVar46 + fVar47 * auVar77._12_4_ + (float)((ulong)dVar57 >> 0x20));
      *(double *)(puVar17 + 0x770) = (double)(fVar83 + fVar49 * auVar77._12_4_ + SUB84(dVar57,0));
      *(undefined8 *)(puVar17 + 0x790) = 0;
      *(undefined8 *)(puVar17 + 0x788) = 0;
      *(undefined8 *)(puVar17 + 0x7a0) = 0;
      *(undefined8 *)(puVar17 + 0x798) = 0;
      *(undefined8 *)(puVar17 + 0x7b0) = 0;
      *(undefined8 *)(puVar17 + 0x7a8) = 0;
      *(undefined8 *)(puVar17 + 0x7c0) = 0;
      *(undefined8 *)(puVar17 + 0x7b8) = 0;
      *(undefined8 *)(puVar17 + 0x7c8) = 0;
    }
    uVar58 = *(undefined8 *)(param_3 + 0x40);
    dVar97 = (double)fStack_3c8;
    dStack_3a8 = (double)fStack_3c4;
    fVar83 = *(float *)(param_3 + 0x48);
    dVar72 = (double)local_3d0;
    dVar79 = (double)fStack_3cc;
    dVar59 = (double)(float)*(undefined8 *)(param_3 + 0x38);
    dVar64 = (double)(float)((ulong)*(undefined8 *)(param_3 + 0x38) >> 0x20);
    dVar57 = (double)(float)*(undefined8 *)(param_3 + 0x30);
    dVar102 = (double)(float)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x20);
    *(double *)(puVar17 + 0x3c8) = (double)(float)((ulong)uVar58 >> 0x20);
    *(double *)(puVar17 + 0x3c0) = (double)(float)uVar58;
    dVar69 = SQRT(dVar97 * dVar97 + dVar72 * dVar72 + dStack_3a8 * dStack_3a8 + dVar79 * dVar79);
    *(double *)(puVar17 + 0x3d0) = (double)fVar83;
    dStack_3a8 = dStack_3a8 / dVar69;
    dVar78 = SQRT(dVar59 * dVar59 + dVar57 * dVar57 + dVar64 * dVar64 + dVar102 * dVar102);
    dVar72 = -dVar72 / dVar69;
    dVar79 = -dVar79 / dVar69;
    dVar97 = -(dVar97 / dVar69);
    *(double *)(puVar17 + 0x3a8) = dVar102 / dVar78;
    *(double *)(puVar17 + 0x3a0) = dVar57 / dVar78;
    *(double *)(puVar17 + 0x3b8) = dVar64 / dVar78;
    *(double *)(puVar17 + 0x3b0) = dVar59 / dVar78;
    dVar57 = SQRT(dVar72 * dVar72 + dVar97 * dVar97 + dVar79 * dVar79 + dStack_3a8 * dStack_3a8);
    local_3c0 = (undefined8 *)(dVar72 / dVar57);
    puStack_3b8 = (undefined8 *)(dVar79 / dVar57);
    local_3b0 = (undefined8 *)(dVar97 / dVar57);
    dStack_3a8 = dStack_3a8 / dVar57;
    *(undefined4 *)(puVar17 + 0x4d0) = *(undefined4 *)(param_3 + 0x68);
    *(undefined4 *)(puVar17 + 0x874) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(puVar17 + 0x878) = *(undefined4 *)(param_3 + 8);
    local_380 = (double)(float)*(undefined8 *)(param_2 + 0x18c);
    dStack_378 = (double)(float)((ulong)*(undefined8 *)(param_2 + 0x18c) >> 0x20);
    local_370 = (double)*(float *)(param_2 + 0x194);
    local_368 = (double)(float)*(undefined8 *)(param_3 + 0xc);
    dStack_360 = (double)(float)((ulong)*(undefined8 *)(param_3 + 0xc) >> 0x20);
    dStack_358 = (double)(float)*(undefined8 *)(param_3 + 0x14);
    dStack_350 = (double)(float)((ulong)*(undefined8 *)(param_3 + 0x14) >> 0x20);
    local_348 = (double)(float)*(undefined8 *)(param_3 + 0x1c);
    dStack_340 = (double)(float)((ulong)*(undefined8 *)(param_3 + 0x1c) >> 0x20);
    local_338 = (double)(float)*(undefined8 *)(param_3 + 0x24);
    dStack_330 = (double)(float)((ulong)*(undefined8 *)(param_3 + 0x24) >> 0x20);
    local_328 = (double)*(float *)(param_3 + 0x2c);
    FUN_0074e214(&local_2e0,&local_3c0,&local_380);
    *(undefined8 **)(puVar17 + 0x888) = puStack_2d8;
    *(undefined8 **)(puVar17 + 0x880) = local_2e0;
    *(undefined8 **)(puVar17 + 0x890) = local_2d0;
    *(double *)(puVar17 + 0x8a0) = dStack_2c0;
    *(double *)(puVar17 + 0x898) = dStack_2c8;
    *(void **)(puVar17 + 0x8b0) = pvStack_2b0;
    *(void **)(puVar17 + 0x8a8) = local_2b8;
    *(void **)(puVar17 + 0x8c0) = pvStack_2a0;
    *(undefined8 *)(puVar17 + 0x8b8) = local_2a8;
    *(double *)(puVar17 + 0x8d0) = dStack_290;
    *(void **)(puVar17 + 0x8c8) = local_298;
    *(void **)(puVar17 + 0x8d8) = local_288;
    fVar44 = *(float *)(param_2 + 0x148);
    fVar46 = *(float *)(param_2 + 0x144);
    fVar83 = *(float *)(param_2 + 0x140);
    fVar47 = fVar83 + fVar83 * (fVar46 + fVar46 * fVar44 * fVar44);
    if (0.0 < fVar47) {
      fVar47 = SQRT(fVar47);
      fVar83 = fVar83 / fVar47;
      fVar46 = fVar46 / fVar47;
      fVar44 = fVar44 / fVar47;
    }
    dVar97 = (double)fVar44;
    dVar102 = (double)fVar46;
    dVar57 = (double)fVar83;
    dVar59 = (double)puStack_3b8 * dVar97 - (double)local_3b0 * dVar102;
    dVar64 = (double)local_3b0 * dVar57 - (double)local_3c0 * dVar97;
    dVar69 = (double)local_3c0 * dVar102 - (double)puStack_3b8 * dVar57;
    dVar59 = dVar59 + dVar59;
    dVar64 = dVar64 + dVar64;
    dVar69 = dVar69 + dVar69;
    puVar50 = (undefined8 *)
              (((double)puStack_3b8 * dVar69 - (double)local_3b0 * dVar64) +
              dVar57 + dStack_3a8 * dVar59);
    dVar57 = ((double)local_3b0 * dVar59 - dVar69 * (double)local_3c0) +
             dVar102 + dStack_3a8 * dVar64;
    dVar97 = dVar97 + dVar69 * dStack_3a8 +
             ((double)local_3c0 * dVar64 - (double)puStack_3b8 * dVar59);
    dVar102 = (double)puVar50 * (double)puVar50 + dVar57 * dVar57 + dVar97 * dVar97;
    local_3a0 = (undefined8 *)0x0;
    puStack_398 = (undefined8 *)0x0;
    local_390 = (undefined8 *)0x0;
    dStack_388 = 1.0;
    if (0.0 < dVar102) {
      dVar102 = SQRT(dVar102);
      puVar50 = (undefined8 *)((double)puVar50 / dVar102);
      dVar57 = dVar57 / dVar102;
      dVar97 = dVar97 / dVar102;
    }
    dVar102 = dVar97 + (double)puVar50 * 0.0 + dVar57 * 0.0;
    if (-0.999999999999 <= dVar102) {
      dStack_388 = SQRT(dVar102 + 1.0 + dVar102 + 1.0);
      dVar102 = 1.0 / dStack_388;
      dStack_290 = (dVar97 * 0.0 - dVar57) * dVar102;
      dVar97 = ((double)puVar50 - dVar97 * 0.0) * dVar102;
      dVar102 = (dVar57 * 0.0 - (double)puVar50 * 0.0) * dVar102;
      dStack_388 = dStack_388 * 0.5;
    }
    else {
      local_300 = 1.0;
      local_248 = (void *)0xffffffffffffffff;
      local_240 = (void *)0xffffffffffffffff;
      local_320 = (undefined8 *)0x0;
      local_310 = (undefined8 *)0x0;
      local_258 = 0;
      local_260 = 0;
      uStack_25c = 0;
      local_238 = 0;
      if (dVar102 <= -1.0) {
        dVar102 = -1.0;
      }
      local_170 = 0;
      puStack_318 = puVar50;
      local_308 = dVar57;
      dStack_2f8 = dVar97;
      FUN_007553d8(&local_2e0,&local_320,0x10);
      dStack_388 = (dVar102 + 1.0) * 0.5;
      dVar97 = SQRT(1.0 - dStack_388);
      dStack_388 = SQRT(dStack_388);
      dVar102 = dVar97 * (double)local_280;
      dStack_290 = dStack_290 * dVar97;
      dVar97 = (double)local_288 * dVar97;
    }
    dVar57 = SQRT(dVar102 * dVar102 + dStack_290 * dStack_290 +
                  dStack_388 * dStack_388 + dVar97 * dVar97);
    local_3a0 = (undefined8 *)(dStack_290 / dVar57);
    puStack_398 = (undefined8 *)(dVar97 / dVar57);
    local_390 = (undefined8 *)(dVar102 / dVar57);
    dStack_388 = dStack_388 / dVar57;
    FUN_00751850(&local_2e0,&local_3a0);
    *(undefined8 **)(puVar17 + 0x730) = puStack_2d8;
    *(undefined8 **)(puVar17 + 0x728) = local_2e0;
    *(double *)(puVar17 + 0x740) = dStack_2c8;
    *(undefined8 **)(puVar17 + 0x738) = local_2d0;
    *(void **)(puVar17 + 0x750) = local_2b8;
    *(double *)(puVar17 + 0x748) = dStack_2c0;
    *(undefined8 *)(puVar17 + 0x760) = local_2a8;
    *(void **)(puVar17 + 0x758) = pvStack_2b0;
    *(void **)(puVar17 + 0x768) = pvStack_2a0;
    FUN_00702770(puVar17 + 0x310,**(undefined8 **)(param_2 + 0xd0));
    pvVar37 = *(void **)(puVar17 + 0x2c8);
    uVar35 = **(ulong **)(param_2 + 0xd0);
    if ((ulong)(*(long *)(puVar17 + 0x2d8) - (long)pvVar37 >> 3) < uVar35) {
      if (uVar35 >> 0x3d != 0) goto LAB_0074d290;
      sVar41 = *(long *)(puVar17 + 0x2d0) - (long)pvVar37;
      pvVar21 = (void *)FUN_0068b3fc(uVar35 * 8);
      if (0 < (long)sVar41) {
        memcpy(pvVar21,pvVar37,sVar41);
      }
      *(void **)(puVar17 + 0x2c8) = pvVar21;
      *(size_t *)(puVar17 + 0x2d0) = (long)pvVar21 + sVar41;
      *(void **)(puVar17 + 0x2d8) = (void *)((long)pvVar21 + uVar35 * 8);
      if (pvVar37 != (void *)0x0) {
        free(pvVar37);
      }
    }
    pvVar37 = *(void **)(puVar17 + 0x2e0);
    uVar35 = **(ulong **)(param_2 + 0xd0);
    if ((ulong)(*(long *)(puVar17 + 0x2f0) - (long)pvVar37 >> 3) < uVar35) {
      if (uVar35 >> 0x3d != 0) goto LAB_0074d290;
      sVar41 = *(long *)(puVar17 + 0x2e8) - (long)pvVar37;
      pvVar21 = (void *)FUN_0068b3fc(uVar35 * 8);
      if (0 < (long)sVar41) {
        memcpy(pvVar21,pvVar37,sVar41);
      }
      *(void **)(puVar17 + 0x2e0) = pvVar21;
      *(size_t *)(puVar17 + 0x2e8) = (long)pvVar21 + sVar41;
      *(void **)(puVar17 + 0x2f0) = (void *)((long)pvVar21 + uVar35 * 8);
      if (pvVar37 != (void *)0x0) {
        free(pvVar37);
      }
    }
    pvVar37 = *(void **)(puVar17 + 0x2f8);
    uVar35 = **(ulong **)(param_2 + 0xd0);
    if ((ulong)(*(long *)(puVar17 + 0x308) - (long)pvVar37 >> 3) < uVar35) {
      if (uVar35 >> 0x3d != 0) goto LAB_0074d290;
      sVar41 = *(long *)(puVar17 + 0x300) - (long)pvVar37;
      pvVar21 = (void *)FUN_0068b3fc(uVar35 * 8);
      if (0 < (long)sVar41) {
        memcpy(pvVar21,pvVar37,sVar41);
      }
      *(void **)(puVar17 + 0x2f8) = pvVar21;
      *(size_t *)(puVar17 + 0x300) = (long)pvVar21 + sVar41;
      *(void **)(puVar17 + 0x308) = (void *)((long)pvVar21 + uVar35 * 8);
      if (pvVar37 != (void *)0x0) {
        free(pvVar37);
      }
    }
    if (**(long **)(param_2 + 0xd0) != 0) {
      lVar27 = *(long *)(param_2 + 0xc0);
      lVar36 = lVar27 + **(long **)(param_2 + 0xd0) * 0xb0;
      do {
        puStack_2d8 = (undefined8 *)0x0;
        local_2e0 = (undefined8 *)0x0;
        local_2d0 = (undefined8 *)0x0;
        uVar35 = *(ulong *)(lVar27 + 0x90);
        if (uVar35 == 0) {
          puVar50 = *(undefined8 **)(puVar17 + 0x300);
          if (puVar50 != *(undefined8 **)(puVar17 + 0x308)) goto LAB_0074c3ec;
LAB_0074c410:
                    /* try { // try from 0074c410 to 0074c493 has its CatchHandler @ 0074d528 */
          FUN_0075197c(puVar17 + 0x2f8);
        }
        else {
          if (uVar35 >> 0x3d != 0) {
                    /* try { // try from 0074d254 to 0074d25f has its CatchHandler @ 0074d45c */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 0074c364 to 0074c36b has its CatchHandler @ 0074d528 */
          local_2e0 = (undefined8 *)FUN_0068b3fc(uVar35 << 3);
          local_2d0 = local_2e0 + uVar35;
          puStack_2d8 = local_2e0;
          if (0 < *(long *)(lVar27 + 0x90)) {
            lVar38 = 4;
            while( true ) {
              local_320 = (undefined8 *)(double)*(float *)(lVar27 + lVar38 * 4);
              if (puStack_2d8 < local_2d0) {
                *puStack_2d8 = local_320;
                puStack_2d8 = puStack_2d8 + 1;
              }
              else {
                    /* try { // try from 0074c3ac to 0074c3b7 has its CatchHandler @ 0074d52c */
                FUN_0075197c(&local_2e0,&local_320);
              }
              if (*(long *)(lVar27 + 0x90) <= lVar38 + -3) break;
              lVar38 = lVar38 + 1;
            }
          }
          puVar50 = *(undefined8 **)(puVar17 + 0x300);
          if (puVar50 == *(undefined8 **)(puVar17 + 0x308)) goto LAB_0074c410;
LAB_0074c3ec:
          *puVar50 = *local_2e0;
          *(undefined8 **)(puVar17 + 0x300) = puVar50 + 1;
        }
        puVar50 = *(undefined8 **)(puVar17 + 0x2d0);
        if (puVar50 == *(undefined8 **)(puVar17 + 0x2d8)) {
          FUN_0075197c(puVar17 + 0x2c8);
        }
        else {
          *puVar50 = local_2e0[1];
          *(undefined8 **)(puVar17 + 0x2d0) = puVar50 + 1;
        }
        puVar50 = *(undefined8 **)(puVar17 + 0x2e8);
        if (puVar50 == *(undefined8 **)(puVar17 + 0x2f0)) {
          FUN_0075197c(puVar17 + 0x2e0);
        }
        else {
          *puVar50 = local_2e0[2];
          *(undefined8 **)(puVar17 + 0x2e8) = puVar50 + 1;
        }
        puVar50 = *(undefined8 **)(puVar17 + 0x318);
        if (puVar50 < *(undefined8 **)(puVar17 + 800)) {
          *puVar50 = 0;
          puVar50[1] = 0;
          puVar50[2] = 0;
          *puVar50 = local_2e0;
          puVar50[1] = puStack_2d8;
          puVar50[2] = local_2d0;
          *(undefined8 **)(puVar17 + 0x318) = puVar50 + 3;
        }
        else {
          FUN_006c16f4(puVar17 + 0x310,&local_2e0);
          if (local_2e0 != (undefined8 *)0x0) {
            puStack_2d8 = local_2e0;
            free(local_2e0);
          }
        }
        lVar27 = lVar27 + 0xb0;
      } while (lVar27 != lVar36);
    }
    pvVar37 = *(void **)(puVar17 + 0x340);
    uVar35 = **(ulong **)(param_2 + 0x110);
    if ((ulong)(*(long *)(puVar17 + 0x350) - (long)pvVar37 >> 2) < uVar35) {
      if (uVar35 >> 0x3e != 0) goto LAB_0074d290;
      sVar41 = *(long *)(puVar17 + 0x348) - (long)pvVar37;
      pvVar21 = (void *)FUN_0068b3fc(uVar35 * 4);
      if (0 < (long)sVar41) {
        memcpy(pvVar21,pvVar37,sVar41);
      }
      *(void **)(puVar17 + 0x340) = pvVar21;
      *(size_t *)(puVar17 + 0x348) = (long)pvVar21 + sVar41;
      *(void **)(puVar17 + 0x350) = (void *)((long)pvVar21 + uVar35 * 4);
      if (pvVar37 != (void *)0x0) {
        free(pvVar37);
      }
    }
    pvVar37 = *(void **)(puVar17 + 0x358);
    uVar35 = **(ulong **)(param_2 + 0x110);
    if ((ulong)(*(long *)(puVar17 + 0x368) - (long)pvVar37 >> 2) < uVar35) {
      if (uVar35 >> 0x3e != 0) goto LAB_0074d290;
      sVar41 = *(long *)(puVar17 + 0x360) - (long)pvVar37;
      pvVar21 = (void *)FUN_0068b3fc(uVar35 * 4);
      if (0 < (long)sVar41) {
        memcpy(pvVar21,pvVar37,sVar41);
      }
      *(void **)(puVar17 + 0x358) = pvVar21;
      *(size_t *)(puVar17 + 0x360) = (long)pvVar21 + sVar41;
      *(void **)(puVar17 + 0x368) = (void *)((long)pvVar21 + uVar35 * 4);
      if (pvVar37 != (void *)0x0) {
        free(pvVar37);
      }
    }
    if (**(long **)(param_2 + 0x110) != 0) {
      lVar27 = **(long **)(param_2 + 0x110) * 0x120;
      puVar28 = (undefined4 *)(*(long *)(param_2 + 0x100) + 0xe8);
      do {
        while( true ) {
          puVar29 = *(undefined4 **)(puVar17 + 0x348);
          if (puVar29 == *(undefined4 **)(puVar17 + 0x350)) {
            FUN_00705744(puVar17 + 0x340,puVar28);
          }
          else {
            *puVar29 = *puVar28;
            *(undefined4 **)(puVar17 + 0x348) = puVar29 + 1;
          }
          puVar29 = *(undefined4 **)(puVar17 + 0x360);
          if (puVar29 == *(undefined4 **)(puVar17 + 0x368)) break;
          *puVar29 = puVar28[-1];
          *(undefined4 **)(puVar17 + 0x360) = puVar29 + 1;
          lVar27 = lVar27 + -0x120;
          puVar28 = puVar28 + 0x48;
          if (lVar27 == 0) goto LAB_0074c61c;
        }
        FUN_00705744(puVar17 + 0x358);
        lVar27 = lVar27 + -0x120;
        puVar28 = puVar28 + 0x48;
      } while (lVar27 != 0);
    }
LAB_0074c61c:
    pvVar37 = *(void **)(puVar17 + 0x370);
    uVar35 = **(ulong **)(param_2 + 0xd0);
    if ((ulong)(*(long *)(puVar17 + 0x380) - (long)pvVar37 >> 2) < uVar35) {
      if (uVar35 >> 0x3e != 0) goto LAB_0074d290;
      sVar41 = *(long *)(puVar17 + 0x378) - (long)pvVar37;
      pvVar21 = (void *)FUN_0068b3fc(uVar35 * 4);
      if (0 < (long)sVar41) {
        memcpy(pvVar21,pvVar37,sVar41);
      }
      *(void **)(puVar17 + 0x370) = pvVar21;
      *(size_t *)(puVar17 + 0x378) = (long)pvVar21 + sVar41;
      *(void **)(puVar17 + 0x380) = (void *)((long)pvVar21 + uVar35 * 4);
      if (pvVar37 != (void *)0x0) {
        free(pvVar37);
      }
    }
    if (**(long **)(param_2 + 0xd0) != 0) {
      lVar27 = **(long **)(param_2 + 0xd0) * 0xb0;
      puVar28 = (undefined4 *)(*(long *)(param_2 + 0xc0) + 0xa0);
      do {
        while (puVar29 = *(undefined4 **)(puVar17 + 0x378),
              puVar29 == *(undefined4 **)(puVar17 + 0x380)) {
          FUN_00705744(puVar17 + 0x370,puVar28);
          lVar27 = lVar27 + -0xb0;
          puVar28 = puVar28 + 0x2c;
          if (lVar27 == 0) goto LAB_0074c6ec;
        }
        *puVar29 = *puVar28;
        *(undefined4 **)(puVar17 + 0x378) = puVar29 + 1;
        lVar27 = lVar27 + -0xb0;
        puVar28 = puVar28 + 0x2c;
      } while (lVar27 != 0);
    }
LAB_0074c6ec:
    pvVar37 = *(void **)(puVar17 + 0x328);
    uVar35 = **(ulong **)(param_2 + 0xf0);
    if ((ulong)(*(long *)(puVar17 + 0x338) - (long)pvVar37 >> 6) < uVar35) {
      if (uVar35 >> 0x3a != 0) {
LAB_0074d290:
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      pvVar21 = *(void **)(puVar17 + 0x330);
      lVar22 = FUN_0068b3fc(uVar35 * 0x40);
      lVar27 = lVar22 + ((long)pvVar21 - (long)pvVar37);
      lVar36 = lVar27;
      lVar38 = lVar27;
      if ((long)pvVar21 - (long)pvVar37 != 0) {
        do {
          auVar89 = *(undefined1 (*) [16])((long)pvVar21 + -0x40);
          uVar30 = *(undefined8 *)((long)pvVar21 + -0x28);
          uVar58 = *(undefined8 *)((long)pvVar21 + -0x30);
          lVar38 = lVar36 + -0x40;
          *(long *)(lVar36 + -0x38) = auVar89._8_8_;
          *(long *)(lVar36 + -0x40) = auVar89._0_8_;
          *(undefined8 *)(lVar36 + -0x28) = uVar30;
          *(undefined8 *)(lVar36 + -0x30) = uVar58;
          puVar50 = (undefined8 *)((long)pvVar21 + -0x10);
          uVar30 = *(undefined8 *)((long)pvVar21 + -0x18);
          uVar58 = *(undefined8 *)((long)pvVar21 + -0x20);
          pvVar21 = (void *)((long)pvVar21 + -0x40);
          *(undefined8 *)(lVar36 + -0x10) = *puVar50;
          *(undefined8 *)(lVar36 + -0x18) = uVar30;
          *(undefined8 *)(lVar36 + -0x20) = uVar58;
          lVar36 = lVar38;
        } while (pvVar37 != pvVar21);
      }
      *(long *)(puVar17 + 0x328) = lVar38;
      *(long *)(puVar17 + 0x330) = lVar27;
      *(ulong *)(puVar17 + 0x338) = lVar22 + uVar35 * 0x40;
      if (pvVar37 != (void *)0x0) {
        free(pvVar37);
      }
    }
    if (**(long **)(param_2 + 0xf0) != 0) {
      puVar50 = *(undefined8 **)(param_2 + 0xe0);
      puVar60 = puVar50 + **(long **)(param_2 + 0xf0) * 4;
      do {
        fVar46 = *(float *)(puVar50 + 2);
        fVar44 = *(float *)((long)puVar50 + 0x14);
        __ptr_00 = *(double **)(puVar17 + 0x330);
        dVar97 = (double)(float)puVar50[1];
        dVar59 = (double)(float)((ulong)puVar50[1] >> 0x20);
        dVar57 = (double)(float)*puVar50;
        dVar102 = (double)(float)((ulong)*puVar50 >> 0x20);
        dVar64 = SQRT(dVar97 * dVar97 + dVar57 * dVar57 + dVar59 * dVar59 + dVar102 * dVar102);
        fVar83 = *(float *)(puVar50 + 3);
        auVar54._0_8_ = dVar97 / dVar64;
        auVar54._8_8_ = dVar59 / dVar64;
        if (__ptr_00 < *(double **)(puVar17 + 0x338)) {
          __ptr_00[1] = dVar102 / dVar64;
          *__ptr_00 = dVar57 / dVar64;
          __ptr_00[3] = auVar54._8_8_;
          __ptr_00[2] = auVar54._0_8_;
          __ptr_00[4] = (double)fVar46;
          __ptr_00[5] = (double)fVar44;
          __ptr_00[6] = (double)fVar83;
          *(double **)(puVar17 + 0x330) = __ptr_00 + 8;
        }
        else {
          pdVar42 = *(double **)(puVar17 + 0x328);
          lVar27 = (long)__ptr_00 - (long)pdVar42 >> 6;
          uVar35 = lVar27 + 1;
          if (uVar35 >> 0x3a != 0) {
LAB_0074d288:
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar17 + 0x328);
          }
          lVar36 = (long)*(double **)(puVar17 + 0x338) - (long)pdVar42;
          uVar33 = lVar36 >> 5;
          if (uVar35 <= uVar33) {
            uVar35 = uVar33;
          }
          if (0x1fffffffffffffe < (ulong)(lVar36 >> 6)) {
            uVar35 = 0x3ffffffffffffff;
          }
          if (uVar35 == 0) {
            lVar36 = 0;
          }
          else {
            fStack_3c8 = SUB84(auVar54._8_8_,0);
            fStack_3c4 = (float)((ulong)auVar54._8_8_ >> 0x20);
            if (uVar35 >> 0x3a != 0) goto LAB_0074d290;
            lVar36 = FUN_0068b3fc(uVar35 << 6);
            auVar54._8_4_ = fStack_3c8;
            auVar54._12_4_ = fStack_3c4;
          }
          pdVar2 = (double *)(lVar36 + lVar27 * 0x40);
          pdVar2[1] = dVar102 / dVar64;
          *pdVar2 = dVar57 / dVar64;
          pdVar2[3] = auVar54._8_8_;
          pdVar2[2] = auVar54._0_8_;
          pdVar2[4] = (double)fVar46;
          pdVar2[5] = (double)fVar44;
          pdVar2[6] = (double)fVar83;
          pdVar32 = pdVar2;
          if (__ptr_00 != pdVar42) {
            do {
              auVar89 = *(undefined1 (*) [16])(__ptr_00 + -8);
              dVar102 = __ptr_00[-5];
              dVar57 = __ptr_00[-6];
              pdVar32[-7] = auVar89._8_8_;
              pdVar32[-8] = auVar89._0_8_;
              pdVar32[-5] = dVar102;
              pdVar32[-6] = dVar57;
              pdVar1 = __ptr_00 + -2;
              dVar102 = __ptr_00[-3];
              dVar57 = __ptr_00[-4];
              __ptr_00 = __ptr_00 + -8;
              pdVar32[-2] = *pdVar1;
              pdVar32[-3] = dVar102;
              pdVar32[-4] = dVar57;
              pdVar32 = pdVar32 + -8;
            } while (pdVar42 != __ptr_00);
            __ptr_00 = *(double **)(puVar17 + 0x328);
          }
          *(double **)(puVar17 + 0x328) = pdVar32;
          *(double **)(puVar17 + 0x330) = pdVar2 + 8;
          *(ulong *)(puVar17 + 0x338) = lVar36 + uVar35 * 0x40;
          if (__ptr_00 != (double *)0x0) {
            free(__ptr_00);
          }
        }
        puVar50 = puVar50 + 4;
      } while (puVar50 != puVar60);
    }
    *(undefined8 *)(puVar17 + 0x998) = *(undefined8 *)(puVar17 + 0x990);
    if (**(long **)(param_2 + 0x110) != 0) {
      lVar27 = *(long *)(param_2 + 0x100);
      *(undefined4 *)(puVar17 + 0x5d8) = *(undefined4 *)(lVar27 + 0xc);
      *(undefined4 *)(puVar17 + 0x5dc) = *(undefined4 *)(lVar27 + 0x10);
      *(undefined4 *)(puVar17 + 0x5e0) = *(undefined4 *)(lVar27 + 0x14);
      puVar28 = *(undefined4 **)(param_2 + 0x100);
      *(undefined4 *)(puVar17 + 0x5e4) = *puVar28;
      *(undefined4 *)(puVar17 + 0x5e8) = puVar28[1];
      *(undefined4 *)(puVar17 + 0x5ec) = puVar28[2];
    }
    FUN_0167b03c(&local_2e0,PTR_DAT_01998788);
    if (-1 < (int)local_2e0) {
      uVar35 = **(ulong **)(param_2 + 0x1e0);
      if (((uVar35 == 0xffffffffffffffff) ||
          ((lVar27 = *(long *)(param_2 + 0x1d0), lVar27 == 0 && (uVar35 != 0)))) ||
         ((**(long **)(param_2 + 0x200) == -1 ||
          (((lVar36 = *(long *)(param_2 + 0x1f0), lVar36 == 0 && (**(long **)(param_2 + 0x200) != 0)
            ) || ((**(long **)(param_2 + 0x220) == -1 ||
                  ((lVar38 = *(long *)(param_2 + 0x210), lVar38 == 0 &&
                   (**(long **)(param_2 + 0x220) != 0)))))))))) {
LAB_0074d250:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      dVar57 = 0.0;
      dVar102 = 0.0;
      dVar97 = 0.0;
      dVar59 = 0.0;
      if (1 < (int)uVar35) {
        uVar33 = 0;
        dVar59 = 0.0;
        uVar39 = 1;
        dVar97 = 0.0;
        dVar102 = 0.0;
        dVar57 = 0.0;
        do {
                    /* try { // try from 0074c9e4 to 0074cb4f has its CatchHandler @ 0074d458 */
          uVar23 = FUN_018b10ec(*(undefined1 *)(lVar36 + uVar33));
          if ((uVar23 & 1) != 0) {
            piVar43 = (int *)(lVar27 + uVar33 * 8);
            pvVar37 = local_2b8;
            if (local_2b8 == pvStack_2b0) {
LAB_0074ca34:
              if (pvVar37 != pvStack_2b0) {
                if (uVar33 + 1 < uVar35) {
                  dVar69 = *(double *)((long)pvVar37 + 0x10);
                  dVar72 = *(double *)((long)pvVar37 + 0x18);
                  dVar79 = *(double *)((long)pvVar37 + 0x30);
                  dVar78 = *(double *)((long)pvVar37 + 0x38);
                  dVar85 = -*(double *)((long)pvVar37 + 0x20);
                  dVar65 = *(double *)((long)pvVar37 + 0x28);
                  dVar64 = *(double *)((long)pvVar37 + 0x40);
                  dVar96 = SQRT(dVar69 * dVar69 + dVar85 * dVar85 +
                                dVar72 * dVar72 + dVar65 * dVar65);
                  dVar86 = -dVar69 / dVar96;
                  dVar91 = -dVar72 / dVar96;
                  dVar85 = dVar85 / dVar96;
                  dVar65 = dVar65 / dVar96;
                  dVar96 = dVar78 * dVar85 - dVar64 * dVar91;
                  dVar70 = dVar64 * dVar86 - dVar79 * dVar85;
                  dVar69 = dVar79 * dVar91 - dVar78 * dVar86;
                  dVar69 = dVar69 + dVar69;
                  dVar96 = dVar96 + dVar96;
                  dVar70 = dVar70 + dVar70;
                  puVar50 = (undefined8 *)(lVar38 + uVar33 * 0x20);
                  dVar72 = -dVar79 + dVar96 * dVar65 + (dVar69 * dVar91 - dVar85 * dVar70);
                  dVar79 = -dVar78 + dVar70 * dVar65 + (dVar85 * dVar96 - dVar69 * dVar86);
                  dVar69 = (dVar69 * dVar65 - dVar64) + (dVar86 * dVar70 - dVar91 * dVar96);
                  uVar23 = uVar39;
                  dVar64 = dVar57;
                  do {
                    /* try { // try from 0074cd28 to 0074d017 has its CatchHandler @ 0074d460 */
                    uVar24 = FUN_018b10ec(*(undefined1 *)(lVar36 + uVar23));
                    dVar57 = dVar64;
                    if ((uVar24 & 1) != 0) {
                      uVar30 = puVar50[2];
                      fVar46 = *(float *)(puVar50 + 3);
                      puVar60 = (undefined8 *)(lVar38 + uVar23 * 0x20);
                      uVar58 = puVar60[2];
                      fVar83 = *(float *)(puVar60 + 3);
                      piVar43 = (int *)(lVar27 + uVar23 * 8);
                      pvVar37 = local_2b8;
                      if (local_2b8 == pvStack_2b0) {
LAB_0074cda0:
                        if (pvVar37 != pvStack_2b0) {
                          dVar78 = (double)(float)*puVar50;
                          dVar55 = (double)(float)((ulong)*puVar50 >> 0x20);
                          dVar57 = (double)(float)puVar50[1];
                          dVar70 = (double)(float)((ulong)puVar50[1] >> 0x20);
                          dVar71 = (double)(float)puVar60[1];
                          dVar73 = (double)(float)((ulong)puVar60[1] >> 0x20);
                          dVar93 = *(double *)((long)pvVar37 + 0x10);
                          dVar94 = *(double *)((long)pvVar37 + 0x18);
                          dVar92 = *(double *)((long)pvVar37 + 0x20);
                          dVar121 = *(double *)((long)pvVar37 + 0x28);
                          dVar61 = (double)(float)*puVar60;
                          dVar66 = (double)(float)((ulong)*puVar60 >> 0x20);
                          dVar96 = SQRT(dVar57 * dVar57 + dVar78 * dVar78 +
                                        dVar70 * dVar70 + dVar55 * dVar55);
                          dVar75 = SQRT(dVar71 * dVar71 + dVar61 * dVar61 +
                                        dVar73 * dVar73 + dVar66 * dVar66);
                          dVar70 = dVar70 / dVar96;
                          dVar51 = -dVar78 / dVar96;
                          dVar56 = -dVar55 / dVar96;
                          dVar61 = dVar61 / dVar75;
                          dVar66 = dVar66 / dVar75;
                          dVar71 = dVar71 / dVar75;
                          dVar73 = dVar73 / dVar75;
                          dVar99 = -(dVar57 / dVar96);
                          dVar76 = ((dVar65 * dVar121 - dVar86 * dVar93) - dVar94 * dVar91) -
                                   dVar92 * dVar85;
                          dVar88 = (dVar85 * dVar121 + dVar92 * dVar65 + dVar93 * dVar91) -
                                   dVar94 * dVar86;
                          dVar81 = (dVar86 * dVar121 + dVar93 * dVar65 + dVar94 * dVar85) -
                                   dVar92 * dVar91;
                          dVar75 = (dVar91 * dVar121 + dVar94 * dVar65 + dVar92 * dVar86) -
                                   dVar93 * dVar85;
                          dVar57 = SQRT(dVar51 * dVar51 + dVar99 * dVar99 +
                                        dVar56 * dVar56 + dVar70 * dVar70);
                          dVar78 = SQRT(dVar88 * dVar88 + dVar81 * dVar81 +
                                        dVar76 * dVar76 + dVar75 * dVar75);
                          dVar51 = dVar51 / dVar57;
                          dVar56 = dVar56 / dVar57;
                          dVar99 = dVar99 / dVar57;
                          dVar70 = dVar70 / dVar57;
                          dVar81 = dVar81 / dVar78;
                          dVar75 = dVar75 / dVar78;
                          dVar88 = dVar88 / dVar78;
                          dVar76 = dVar76 / dVar78;
                          dVar55 = ((dVar73 * dVar70 - dVar61 * dVar51) - dVar66 * dVar56) -
                                   dVar71 * dVar99;
                          dVar96 = (dVar71 * dVar70 + dVar73 * dVar99 + dVar66 * dVar51) -
                                   dVar61 * dVar56;
                          dVar52 = (dVar61 * dVar70 + dVar73 * dVar51 + dVar71 * dVar56) -
                                   dVar66 * dVar99;
                          dVar57 = (dVar61 * dVar99 + dVar66 * dVar70 + dVar73 * dVar56) -
                                   dVar71 * dVar51;
                          dVar78 = SQRT(dVar96 * dVar96 + dVar52 * dVar52 +
                                        dVar55 * dVar55 + dVar57 * dVar57);
                          dVar52 = dVar52 / dVar78;
                          dVar57 = dVar57 / dVar78;
                          dVar96 = dVar96 / dVar78;
                          dVar55 = dVar55 / dVar78;
                          dVar71 = (dVar52 * dVar76 + dVar55 * dVar81 + dVar96 * dVar75) -
                                   dVar57 * dVar88;
                          dVar66 = (dVar96 * dVar76 + dVar55 * dVar88 + dVar57 * dVar81) -
                                   dVar52 * dVar75;
                          dVar61 = ((dVar55 * dVar76 - dVar52 * dVar81) - dVar57 * dVar75) -
                                   dVar96 * dVar88;
                          dVar57 = (dVar52 * dVar88 + dVar57 * dVar76 + dVar55 * dVar75) -
                                   dVar96 * dVar81;
                          dVar78 = SQRT(dVar66 * dVar66 + dVar71 * dVar71 +
                                        dVar61 * dVar61 + dVar57 * dVar57);
                          dVar55 = *(double *)((long)pvVar37 + 0x38);
                          dVar96 = *(double *)((long)pvVar37 + 0x30);
                          dVar52 = *(double *)((long)pvVar37 + 0x40);
                          dVar61 = dVar61 / dVar78;
                          dVar57 = (dVar66 / dVar78) * (dVar66 / dVar78) +
                                   (dVar71 / dVar78) * (dVar71 / dVar78) +
                                   (dVar57 / dVar78) * (dVar57 / dVar78);
                          if (dVar57 < DAT_004188a8) {
                            dVar57 = (dVar57 + dVar57) / dVar61;
                          }
                          else {
                            dVar57 = SQRT(dVar57);
                            if (DAT_00418830 <= ABS(dVar61)) {
                              dVar78 = atan(dVar57 / dVar61);
                              dVar78 = dVar78 + dVar78;
                            }
                            else {
                              dVar78 = DAT_00418458;
                              if (0.0 < dVar61) {
                                dVar78 = DAT_00417e90;
                              }
                            }
                            dVar57 = dVar57 * (dVar78 / dVar57);
                          }
                          dVar71 = (double)(float)uVar58;
                          dVar73 = (double)(float)((ulong)uVar58 >> 0x20);
                          dVar74 = (double)fVar83;
                          dVar80 = (double)(float)uVar30;
                          dVar82 = (double)(float)((ulong)uVar30 >> 0x20);
                          dVar66 = (double)fVar46;
                          dVar109 = dVar66 * dVar51 - dVar99 * dVar80;
                          dVar78 = dVar69 * dVar94 - dVar79 * dVar92;
                          dVar61 = dVar72 * dVar92 - dVar69 * dVar93;
                          dVar105 = dVar99 * dVar82 - dVar66 * dVar56;
                          dVar98 = dVar79 * dVar93 - dVar72 * dVar94;
                          dVar87 = dVar74 * dVar56 - dVar99 * dVar73;
                          dVar110 = dVar99 * dVar71 - dVar74 * dVar51;
                          dVar98 = dVar98 + dVar98;
                          dVar78 = dVar78 + dVar78;
                          dVar61 = dVar61 + dVar61;
                          dVar119 = dVar51 * dVar73 - dVar56 * dVar71;
                          dVar105 = dVar105 + dVar105;
                          dVar109 = dVar109 + dVar109;
                          dVar87 = dVar87 + dVar87;
                          dVar110 = dVar110 + dVar110;
                          dVar119 = dVar119 + dVar119;
                          dVar114 = dVar56 * dVar80 - dVar51 * dVar82;
                          dVar114 = dVar114 + dVar114;
                          dVar66 = (dVar114 * dVar70 - dVar66) +
                                   (dVar51 * dVar109 - dVar56 * dVar105) +
                                   dVar74 + dVar119 * dVar70 + (dVar51 * dVar110 - dVar56 * dVar87);
                          dVar56 = -dVar80 + dVar105 * dVar70 +
                                   (dVar114 * dVar56 - dVar99 * dVar109) +
                                   dVar71 + dVar87 * dVar70 + (dVar119 * dVar56 - dVar99 * dVar110);
                          dVar51 = -dVar82 + dVar109 * dVar70 +
                                   (dVar99 * dVar105 - dVar114 * dVar51) +
                                   dVar73 + dVar110 * dVar70 + (dVar99 * dVar87 - dVar119 * dVar51);
                          dVar71 = dVar66 * dVar75 - dVar51 * dVar88;
                          dVar70 = dVar56 * dVar88 - dVar66 * dVar81;
                          dVar73 = dVar51 * dVar81 - dVar56 * dVar75;
                          dVar71 = dVar71 + dVar71;
                          dVar70 = dVar70 + dVar70;
                          dVar73 = dVar73 + dVar73;
                          dVar96 = dVar96 + dVar72 + dVar78 * dVar121 +
                                            (dVar94 * dVar98 - dVar92 * dVar61) +
                                   dVar56 + dVar71 * dVar76 + (dVar73 * dVar75 - dVar88 * dVar70);
                          dVar55 = dVar55 + dVar79 + dVar61 * dVar121 +
                                            (dVar92 * dVar78 - dVar98 * dVar93) +
                                   dVar51 + dVar70 * dVar76 + (dVar88 * dVar71 - dVar73 * dVar81);
                          dVar78 = dVar52 + dVar69 + dVar98 * dVar121 +
                                            (dVar93 * dVar61 - dVar94 * dVar78) +
                                   dVar66 + dVar73 * dVar76 + (dVar81 * dVar70 - dVar75 * dVar71);
                          dVar96 = SQRT(dVar96 * dVar96 + dVar55 * dVar55 + dVar78 * dVar78);
                          dVar57 = ABS(dVar57);
                          dVar78 = dVar96;
                          if (dVar96 <= dVar102) {
                            dVar78 = dVar102;
                          }
                          dVar97 = dVar97 + dVar57;
                          dVar59 = dVar59 + dVar96;
                          dVar102 = dVar78;
                          if (dVar57 <= dVar64) {
                            dVar57 = dVar64;
                          }
                          goto LAB_0074cd18;
                        }
                      }
                      else {
                        do {
                          if ((*(int *)((long)pvVar37 + 0x70) == *piVar43) &&
                             (*(int *)((long)pvVar37 + 0x74) == *(int *)(lVar27 + uVar23 * 8 + 4)))
                          goto LAB_0074cda0;
                          pvVar37 = (void *)((long)pvVar37 + 0x90);
                        } while (pvStack_2b0 != pvVar37);
                      }
                      if ((PTR_PTR_01998a00[0x10] & 0xf) != 0) {
                        FUN_00751564(PTR_PTR_01998a00,1,
                                     "Unable to locate Submap {} for relative submap error. Mapper and Tracker must be out of sync."
                                     ,0x5d,*(undefined8 *)piVar43);
                      }
                    }
LAB_0074cd18:
                    uVar23 = uVar23 + 1;
                    dVar64 = dVar57;
                  } while (uVar23 != uVar35);
                }
                goto LAB_0074c9cc;
              }
            }
            else {
              do {
                if ((*(int *)((long)pvVar37 + 0x70) == *piVar43) &&
                   (*(int *)((long)pvVar37 + 0x74) == *(int *)(lVar27 + uVar33 * 8 + 4)))
                goto LAB_0074ca34;
                pvVar37 = (void *)((long)pvVar37 + 0x90);
              } while (pvStack_2b0 != pvVar37);
            }
            if ((PTR_PTR_01998a00[0x10] & 0xf) != 0) {
              FUN_00751564(PTR_PTR_01998a00,1,
                           "Unable to locate Submap {} for relative submap error. Mapper and Tracker must be out of sync."
                           ,0x5d,*(undefined8 *)piVar43);
            }
          }
LAB_0074c9cc:
          uVar33 = uVar33 + 1;
          uVar39 = uVar39 + 1;
        } while (uVar33 != (int)uVar35 - 1);
      }
      dVar64 = DAT_00417e90;
      if (uVar35 != 0 && uVar35 - 1 != 0) {
        dVar69 = (double)((uVar35 - 1) * uVar35) * 0.5;
        *(float *)(puVar17 + 0x968) = (float)dVar102;
        *(float *)(puVar17 + 0x960) = (float)(dVar59 / dVar69);
        *(float *)(puVar17 + 0x964) = (float)(((dVar97 / dVar69) * 180.0) / dVar64);
        *(float *)(puVar17 + 0x96c) = (float)((dVar57 * 180.0) / dVar64);
      }
    }
    if (local_230 != (void *)0x0) {
      local_228 = local_230;
      free(local_230);
    }
    if (local_248 != (void *)0x0) {
      local_240 = local_248;
      free(local_248);
    }
    if ((char)local_258 != '\0') {
      local_258 = local_258 & 0xffffff00;
    }
    if (local_288 != (void *)0x0) {
      local_280 = local_288;
      free(local_288);
    }
    if (pvStack_2a0 != (void *)0x0) {
      local_298 = pvStack_2a0;
      free(pvStack_2a0);
    }
    pvVar37 = local_2b8;
    pvVar21 = pvStack_2b0;
    if (local_2b8 != (void *)0x0) {
      while (pvVar20 = pvVar21, pvVar20 != pvVar37) {
        __ptr = *(void **)((long)pvVar20 + -0x40);
        pvVar21 = (void *)((long)pvVar20 + -0x90);
        if (__ptr != (void *)0x0) {
          *(void **)((long)pvVar20 + -0x38) = __ptr;
          free(__ptr);
        }
      }
      pvStack_2b0 = pvVar37;
      free(local_2b8);
    }
  }
  lVar27 = *(long *)(param_1 + 8);
  if ((lVar27 != 0) && (*(char *)(lVar27 + 8) == '\0')) {
    FUN_00797e08(lVar27,param_1 + 0x1b0);
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    FUN_00ca75fc(SQRT(*(float *)(param_2 + 0x198) +
                      *(float *)(param_2 + 0x198) *
                      (*(float *)(param_2 + 0x19c) +
                      *(float *)(param_2 + 0x19c) *
                      *(float *)(param_2 + 0x1a0) * *(float *)(param_2 + 0x1a0))),
                 *(long *)(param_1 + 0x90),**(undefined4 **)(param_2 + 0x50),param_4);
  }
  if (*(long *)(lVar5 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0074d548  FUN_0074d548  size=772

undefined1  [16] FUN_0074d548(long param_1,float *param_2,double *param_3,ulong param_4)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  ulong uVar6;
  double *pdVar7;
  undefined8 uVar8;
  void *__ptr;
  long lVar9;
  double dVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  double local_58;
  undefined1 auStack_38 [8];
  
  if (*(long *)(param_2 + 3000) != 0) {
    __ptr = *(void **)(param_1 + 0x3a0);
    *(void **)(param_1 + 0x3a8) = __ptr;
    uVar6 = *(ulong *)(param_2 + 3000);
    if ((ulong)(*(long *)(param_1 + 0x3b0) - (long)__ptr >> 3) < uVar6) {
      if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar6 * 8);
      *(long *)(param_1 + 0x3a0) = lVar5;
      *(long *)(param_1 + 0x3a8) = lVar5;
      *(ulong *)(param_1 + 0x3b0) = lVar5 + uVar6 * 8;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    if (*(long *)(param_2 + 3000) * 0xc != 0) {
      dVar21 = param_3[1];
      dVar14 = *param_3;
      dVar17 = param_3[6];
      dVar13 = -param_3[2];
      dVar16 = param_3[3];
      dVar20 = param_3[5];
      dVar19 = param_3[4];
      dVar10 = SQRT(dVar13 * dVar13 + dVar14 * dVar14 + dVar16 * dVar16 + dVar21 * dVar21);
      dVar22 = -dVar14 / dVar10;
      dVar23 = -dVar21 / dVar10;
      dVar13 = dVar13 / dVar10;
      dVar16 = dVar16 / dVar10;
      dVar10 = dVar17 * dVar22 - param_3[4] * dVar13;
      dVar14 = param_3[5] * dVar13 - dVar17 * dVar23;
      dVar21 = param_3[4] * dVar23 - param_3[5] * dVar22;
      dVar21 = dVar21 + dVar21;
      dVar14 = dVar14 + dVar14;
      dVar10 = dVar10 + dVar10;
      pfVar1 = param_2 + *(long *)(param_2 + 3000) * 3;
      do {
        while( true ) {
          dVar18 = (double)param_2[2] -
                   ((dVar21 * dVar16 - dVar17) + (dVar22 * dVar10 - dVar23 * dVar14));
          dVar15 = (double)param_2[1] -
                   (-dVar20 + dVar10 * dVar16 + (dVar13 * dVar14 - dVar21 * dVar22));
          dVar11 = (double)*param_2 -
                   (-dVar19 + dVar14 * dVar16 + (dVar21 * dVar23 - dVar13 * dVar10));
          local_58 = dVar18 * dVar18 + dVar15 * dVar15 + dVar11 * dVar11;
          pdVar7 = *(double **)(param_1 + 0x3a8);
          if (*(double **)(param_1 + 0x3b0) <= pdVar7) break;
          *pdVar7 = local_58;
          *(double **)(param_1 + 0x3a8) = pdVar7 + 1;
          param_2 = param_2 + 3;
          if (param_2 == pfVar1) goto LAB_0074d6f4;
        }
        FUN_0075197c(param_1 + 0x3a0,&local_58);
        param_2 = param_2 + 3;
      } while (param_2 != pfVar1);
    }
LAB_0074d6f4:
    lVar9 = *(long *)(param_1 + 0x3a0);
    lVar5 = *(long *)(param_1 + 0x3a8);
    if (lVar9 != lVar5) {
      lVar2 = lVar9 + (lVar5 - lVar9 >> 1 & 0xfffffffffffffff8U);
      uVar6 = FUN_016ec6a0();
      if ((uVar6 & 1) == 0) {
        FUN_00753960(lVar9,lVar2,lVar5,auStack_38);
      }
      else {
        FUN_007525f0(lVar9,lVar5);
      }
      if ((param_4 & 1) == 0) {
        dVar14 = NAN;
        goto LAB_0074d820;
      }
      lVar9 = *(long *)(param_1 + 0x3a0);
      lVar5 = *(long *)(param_1 + 0x3a8) - lVar9;
      uVar6 = lVar5 >> 3;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar6;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = lVar5 + uVar6;
      pdVar7 = (double *)
               (lVar9 + (SUB168(auVar3 * ZEXT816(0xcccccccccccccccd),8) & 0xfffffffffffffff8));
      uVar6 = FUN_016ec6a0();
      if ((uVar6 & 1) == 0) {
        FUN_00753960(lVar9,pdVar7,lVar2,auStack_60);
        uVar8 = *(undefined8 *)(param_1 + 0x3a8);
        uVar6 = FUN_016ec6a0();
        if ((uVar6 & 1) == 0) goto LAB_0074d7cc;
LAB_0074d804:
        FUN_007525f0(lVar2,uVar8);
      }
      else {
        FUN_007525f0(lVar9,lVar2);
        uVar8 = *(undefined8 *)(param_1 + 0x3a8);
        uVar6 = FUN_016ec6a0();
        if ((uVar6 & 1) != 0) goto LAB_0074d804;
LAB_0074d7cc:
        FUN_00753960(lVar2,lVar9 + (SUB168(auVar4 * ZEXT816(0xcccccccccccccccd),8) &
                                   0xfffffffffffffff8),uVar8,auStack_68);
      }
      dVar14 = SQRT(*pdVar7);
      goto LAB_0074d820;
    }
  }
  dVar14 = NAN;
LAB_0074d820:
  auVar12._8_8_ = 0;
  auVar12._0_8_ = dVar14;
  return auVar12;
}


// ==== 0074d84c  FUN_0074d84c  size=1376

void FUN_0074d84c(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  double *pdVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  double local_c0;
  undefined *local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar9 = **(ulong **)(param_2 + 0x200);
  if ((uVar9 == 0xffffffffffffffff) ||
     ((puVar12 = *(undefined1 **)(param_2 + 0x1f0), puVar12 == (undefined1 *)0x0 && (uVar9 != 0))))
  {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  if (uVar9 == 0) {
    *(undefined1 *)(param_1 + 0x300) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x300) = *puVar12;
    puVar5 = PTR_DAT_01998a50;
    if (*PTR_DAT_01998a50 != '\0') {
      uVar6 = *(long *)(PTR_DAT_01998a50 + 0x8e8) - *(long *)(PTR_DAT_01998a50 + 0x8e0);
      if (uVar9 < uVar6 || uVar9 - uVar6 == 0) {
        if (uVar9 < uVar6) {
          *(ulong *)(PTR_DAT_01998a50 + 0x8e8) = *(long *)(PTR_DAT_01998a50 + 0x8e0) + uVar9;
        }
      }
      else {
        FUN_0075a96c(PTR_DAT_01998a50 + 0x8e0,uVar9 - uVar6);
      }
      uVar6 = *(long *)(puVar5 + 0x900) - *(long *)(puVar5 + 0x8f8) >> 3;
      if (uVar9 < uVar6 || uVar9 - uVar6 == 0) {
        if (uVar9 < uVar6) {
          *(ulong *)(puVar5 + 0x900) = *(long *)(puVar5 + 0x8f8) + uVar9 * 8;
        }
      }
      else {
        FUN_0069f664(puVar5 + 0x8f8,uVar9 - uVar6);
      }
      uVar6 = *(ulong *)(param_3 + 0x60);
      local_b0 = (undefined *)((ulong)local_b0 & 0xffffffffffffff00);
      uVar7 = *(long *)(puVar5 + 0x980) - *(long *)(puVar5 + 0x978);
      if (uVar6 < uVar7 || uVar6 - uVar7 == 0) {
        if (uVar6 < uVar7) {
          *(ulong *)(puVar5 + 0x980) = *(long *)(puVar5 + 0x978) + uVar6;
        }
      }
      else {
        FUN_0075aa6c(puVar5 + 0x978,uVar6 - uVar7,&local_b0);
      }
      local_b0._0_4_ = 0xffffffff;
      uVar6 = *(long *)(puVar5 + 0x930) - *(long *)(puVar5 + 0x928) >> 2;
      if (uVar9 < uVar6 || uVar9 - uVar6 == 0) {
        if (uVar9 < uVar6) {
          *(ulong *)(puVar5 + 0x930) = *(long *)(puVar5 + 0x928) + uVar9 * 4;
        }
      }
      else {
        FUN_006c3170(puVar5 + 0x928,uVar9 - uVar6,&local_b0);
      }
      local_b0 = (undefined *)CONCAT44(local_b0._4_4_,0xffffffff);
      uVar6 = *(long *)(puVar5 + 0x918) - *(long *)(puVar5 + 0x910) >> 2;
      if (uVar9 < uVar6 || uVar9 - uVar6 == 0) {
        if (uVar9 < uVar6) {
          *(ulong *)(puVar5 + 0x918) = *(long *)(puVar5 + 0x910) + uVar9 * 4;
        }
      }
      else {
        FUN_006c3170(puVar5 + 0x910,uVar9 - uVar6,&local_b0);
      }
      uVar6 = *(long *)(puVar5 + 0x9b0) - *(long *)(puVar5 + 0x9a8) >> 6;
      if (uVar9 < uVar6 || uVar9 - uVar6 == 0) {
        if (uVar9 < uVar6) {
          *(ulong *)(puVar5 + 0x9b0) = *(long *)(puVar5 + 0x9a8) + uVar9 * 0x40;
        }
      }
      else {
        FUN_0075acd0(puVar5 + 0x9a8,uVar9 - uVar6);
      }
      uVar6 = *(long *)(puVar5 + 0x9c8) - *(long *)(puVar5 + 0x9c0) >> 5;
      if (uVar9 < uVar6 || uVar9 - uVar6 == 0) {
        if (uVar9 < uVar6) {
          *(ulong *)(puVar5 + 0x9c8) = *(long *)(puVar5 + 0x9c0) + uVar9 * 0x20;
        }
      }
      else {
        FUN_0075ae28(puVar5 + 0x9c0,uVar9 - uVar6);
      }
      uVar6 = *(long *)(puVar5 + 0x9e0) - *(long *)(puVar5 + 0x9d8) >> 3;
      if (uVar9 < uVar6 || uVar9 - uVar6 == 0) {
        if (uVar9 < uVar6) {
          *(ulong *)(puVar5 + 0x9e0) = *(long *)(puVar5 + 0x9d8) + uVar9 * 8;
        }
      }
      else {
        FUN_0069f664(puVar5 + 0x9d8,uVar9 - uVar6);
      }
      lVar11 = *(long *)(param_3 + 0x60);
      lVar13 = 0;
      lVar14 = 0;
      lVar10 = 0;
      uVar6 = 0;
      iVar15 = 0;
      uVar7 = uVar9;
      if (uVar9 < 2) {
        uVar7 = 1;
      }
      do {
        *(undefined1 *)(*(long *)(puVar5 + 0x8e0) + uVar6) = puVar12[uVar6];
        if (puVar12[uVar6] == '\x03') {
          iVar15 = iVar15 + 1;
        }
        if (lVar11 != 0) {
          lVar8 = uVar6 * 4;
          lVar1 = param_3 + lVar8;
          *(undefined1 *)(*(long *)(puVar5 + 0x978) + uVar6) =
               *(undefined1 *)(param_3 + uVar6 + 0x50);
          *(double *)(*(long *)(puVar5 + 0x8f8) + uVar6 * 8) = (double)*(float *)(lVar1 + 0x2c0);
          *(undefined4 *)(*(long *)(puVar5 + 0x928) + lVar8) = *(undefined4 *)(lVar1 + 0xa0);
          *(undefined4 *)(*(long *)(puVar5 + 0x910) + lVar8) = *(undefined4 *)(lVar1 + 0x70);
          lVar1 = param_3 + lVar10;
          if (*(char *)(lVar1 + 0xd0) != '\0') {
            uVar18 = *(undefined8 *)(lVar1 + 0xf0);
            fVar20 = *(float *)(lVar1 + 0xf8);
            dVar24 = (double)(float)*(undefined8 *)(lVar1 + 0xe8);
            dVar25 = (double)(float)((ulong)*(undefined8 *)(lVar1 + 0xe8) >> 0x20);
            puVar2 = (undefined8 *)
                     (*(long *)(param_2 + 0xe0) + (long)*(int *)(param_1 + 0x7f0) * 0x20);
            dVar22 = (double)(float)*(undefined8 *)(lVar1 + 0xe0);
            dVar23 = (double)(float)((ulong)*(undefined8 *)(lVar1 + 0xe0) >> 0x20);
            uVar21 = *puVar2;
            uVar19 = puVar2[1];
            pdVar3 = (double *)(*(long *)(puVar5 + 0x9a8) + lVar14);
            uVar16 = puVar2[2];
            fVar17 = *(float *)(puVar2 + 3);
            pdVar3[5] = (double)(float)((ulong)uVar18 >> 0x20);
            pdVar3[4] = (double)(float)uVar18;
            dVar26 = SQRT(dVar24 * dVar24 + dVar22 * dVar22 + dVar25 * dVar25 + dVar23 * dVar23);
            pdVar3[1] = dVar23 / dVar26;
            *pdVar3 = dVar22 / dVar26;
            pdVar3[3] = dVar25 / dVar26;
            pdVar3[2] = dVar24 / dVar26;
            pdVar3[6] = (double)fVar20;
            if (*(char *)(lVar1 + 0xd0) == '\0') {
              FUN_0191138c(&local_b0,
                           "Attempted to access the value of an uninitialized optional object.");
              local_b0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0074dda0 to 0074dda7 has its CatchHandler @ 0074ddac */
              FUN_006be334(&local_b0);
              goto LAB_0074dda8;
            }
            lVar8 = param_3 + lVar10;
            dVar25 = (double)(float)uVar19;
            dVar26 = (double)(float)((ulong)uVar19 >> 0x20);
            dVar23 = (double)(float)uVar21;
            dVar24 = (double)(float)((ulong)uVar21 >> 0x20);
            dStack_a0 = (double)(float)*(undefined8 *)(lVar8 + 0xe8);
            dStack_98 = (double)(float)((ulong)*(undefined8 *)(lVar8 + 0xe8) >> 0x20);
            dVar22 = (double)(float)*(undefined8 *)(lVar8 + 0xe0);
            dStack_a8 = (double)(float)((ulong)*(undefined8 *)(lVar8 + 0xe0) >> 0x20);
            dVar28 = SQRT(dStack_a0 * dStack_a0 + dVar22 * dVar22 +
                          dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
            local_b0 = (undefined *)(dVar22 / dVar28);
            dStack_a8 = dStack_a8 / dVar28;
            dStack_a0 = dStack_a0 / dVar28;
            dStack_98 = dStack_98 / dVar28;
            dVar22 = SQRT(dVar25 * dVar25 + dVar23 * dVar23 + dVar26 * dVar26 + dVar24 * dVar24);
            local_90 = (double)(float)*(undefined8 *)(lVar8 + 0xf0);
            dStack_88 = (double)(float)((ulong)*(undefined8 *)(lVar8 + 0xf0) >> 0x20);
            dVar23 = dVar23 / dVar22;
            dVar24 = dVar24 / dVar22;
            dVar25 = dVar25 / dVar22;
            dVar26 = dVar26 / dVar22;
            local_80 = (double)*(float *)(lVar1 + 0xf8);
            dVar30 = *(double *)(param_1 + 0x50);
            dVar22 = *(double *)(param_1 + 0x20);
            dVar28 = *(double *)(param_1 + 0x28);
            dVar29 = *(double *)(param_1 + 0x30);
            dVar27 = *(double *)(param_1 + 0x38);
            dVar33 = dVar30 * dVar24 - *(double *)(param_1 + 0x48) * dVar25;
            dVar31 = *(double *)(param_1 + 0x48) * dVar23 - *(double *)(param_1 + 0x40) * dVar24;
            dVar32 = *(double *)(param_1 + 0x40) * dVar25 - dVar30 * dVar23;
            local_f0 = (dVar22 * dVar26 + dVar27 * dVar23 + dVar29 * dVar24) - dVar28 * dVar25;
            dStack_d8 = ((dVar27 * dVar26 - dVar22 * dVar23) - dVar28 * dVar24) - dVar29 * dVar25;
            dStack_e8 = (dVar28 * dVar26 + dVar27 * dVar24 + dVar22 * dVar25) - dVar29 * dVar23;
            local_e0 = (dVar29 * dVar26 + dVar27 * dVar25 + dVar28 * dVar23) - dVar22 * dVar24;
            dVar31 = dVar31 + dVar31;
            dVar33 = dVar33 + dVar33;
            dVar32 = dVar32 + dVar32;
            local_c0 = dVar30 + dVar31 * dVar26 + (dVar23 * dVar32 - dVar24 * dVar33) +
                       (double)fVar17;
            dVar22 = SQRT(local_e0 * local_e0 + local_f0 * local_f0 +
                          dStack_d8 * dStack_d8 + dStack_e8 * dStack_e8);
            dStack_d0 = *(double *)(param_1 + 0x40) + dVar33 * dVar26 +
                        (dVar31 * dVar24 - dVar25 * dVar32) + (double)(float)uVar16;
            dStack_c8 = *(double *)(param_1 + 0x48) + dVar32 * dVar26 +
                        (dVar25 * dVar33 - dVar31 * dVar23) + (double)(float)((ulong)uVar16 >> 0x20)
            ;
            local_f0 = local_f0 / dVar22;
            dStack_e8 = dStack_e8 / dVar22;
            local_e0 = local_e0 / dVar22;
            dStack_d8 = dStack_d8 / dVar22;
            uVar16 = FUN_016b0770(0x3ff0000000000000,&local_b0,param_1 + 0x20,&local_f0);
            *(undefined8 *)(*(long *)(puVar5 + 0x9d8) + uVar6 * 8) = uVar16;
          }
          lVar1 = param_3 + lVar13;
          uVar16 = *(undefined8 *)(lVar1 + 0x2f0);
          puVar2 = (undefined8 *)(*(long *)(puVar5 + 0x9c0) + lVar13);
          puVar2[1] = *(undefined8 *)(lVar1 + 0x2f8);
          *puVar2 = uVar16;
          *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(lVar1 + 0x300);
          *(undefined4 *)((long)puVar2 + 0x14) = *(undefined4 *)(lVar1 + 0x304);
          *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(lVar1 + 0x308);
        }
        uVar6 = uVar6 + 1;
        lVar10 = lVar10 + 0x30;
        lVar14 = lVar14 + 0x40;
        lVar13 = lVar13 + 0x20;
      } while (uVar7 != uVar6);
      *(float *)(puVar5 + 0xa1c) = (float)iVar15 / (float)uVar9;
    }
  }
  FUN_0074e86c(param_1,param_3 + 0x3328,param_3 + 0x33a0);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_0074dda8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0074ddc0  FUN_0074ddc0  size=1036

void FUN_0074ddc0(long param_1,long param_2,long param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  int *piVar18;
  undefined8 uVar19;
  undefined1 auStack_100 [24];
  double local_e8;
  double local_e0;
  double local_d0;
  int local_c8 [6];
  double local_b0;
  double local_a8;
  double local_98;
  int *local_90;
  int *local_88;
  int *local_80;
  int *local_78;
  int *local_70;
  int *local_68;
  
  uVar17 = **(ulong **)(param_2 + 0x50);
  if ((uVar17 != 0xffffffffffffffff) &&
     ((psVar13 = *(short **)(param_2 + 0x40), psVar13 != (short *)0x0 || (uVar17 == 0)))) {
    if (uVar17 == 0) {
      iVar5 = -1;
      lVar7 = **(long **)(param_2 + 0x90);
    }
    else {
      iVar5 = *(int *)(psVar13 + 2);
      lVar7 = **(long **)(param_2 + 0x90);
    }
    if (lVar7 != 0) {
      psVar4 = *(short **)(param_2 + 0x80);
      psVar1 = psVar4 + lVar7 * 2;
      do {
        puVar2 = (undefined4 *)(*(long *)(param_1 + 0x420) + (long)*psVar4 * 0x10);
        if (*(short *)(puVar2 + 1) <= psVar4[1]) {
          *puVar2 = 0xffffffff;
          *(short *)(puVar2 + 1) = -1;
          *(undefined2 *)((long)puVar2 + 6) = 0;
          puVar2[2] = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
        }
        psVar4 = psVar4 + 2;
      } while (psVar4 != psVar1);
    }
    uVar15 = uVar17 << 6;
    iVar14 = 0;
    if (uVar17 != 0) {
      psVar4 = psVar13 + 1;
      uVar6 = uVar15;
      do {
        lVar7 = *(long *)(param_1 + 0x420) + (long)psVar4[-1] * 0x10;
        if (*(short *)(lVar7 + 4) != *psVar4) {
          *(int *)(*(long *)(param_1 + 0x420) + (long)psVar4[-1] * 0x10) = iVar5;
          iVar14 = iVar14 + 1;
          *(short *)(lVar7 + 4) = *psVar4;
        }
        uVar6 = uVar6 - 0x40;
        psVar4 = psVar4 + 0x20;
        *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
      } while (uVar6 != 0);
    }
    if (**(long **)(param_2 + 0x70) == 0) {
      iVar16 = 0;
      iVar11 = 0;
      iVar10 = 0;
    }
    else {
      psVar4 = *(short **)(param_2 + 0x60);
      iVar10 = 0;
      iVar11 = 0;
      iVar16 = 0;
      lVar7 = **(long **)(param_2 + 0x70) << 3;
      do {
        sVar3 = *psVar4;
        lVar8 = *(long *)(param_1 + 0x420);
        pcVar9 = (char *)(lVar8 + (long)sVar3 * 0x10 + 0xc);
        if (*pcVar9 == '\0') {
          iVar10 = iVar10 + 1;
          *pcVar9 = '\x01';
        }
        psVar4 = psVar4 + 4;
        if (*(int *)(lVar8 + (long)sVar3 * 0x10) == iVar5) {
          iVar11 = iVar11 + 1;
        }
        else {
          iVar16 = iVar16 + 1;
        }
        lVar7 = lVar7 + -8;
      } while (lVar7 != 0);
    }
    local_78 = (int *)0x0;
    local_70 = (int *)0x0;
    local_68 = (int *)0x0;
    local_90 = (int *)0x0;
    local_88 = (int *)0x0;
    local_80 = (int *)0x0;
    if (uVar17 != 0) {
      if (uVar17 >> 0x3e != 0) {
                    /* try { // try from 0074e1c0 to 0074e1cb has its CatchHandler @ 0074e1d4 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 0074df80 to 0074df9b has its CatchHandler @ 0074e1d4 */
      local_78 = (int *)FUN_0068b3fc(uVar17 * 4);
      local_68 = local_78 + uVar17;
      local_70 = local_78;
      local_88 = (int *)FUN_0068b3fc(uVar17 * 4);
      local_80 = local_88 + uVar17;
    }
    iVar12 = 0;
    local_90 = local_88;
    while (uVar17 != 0) {
      sVar3 = *psVar13;
      lVar7 = *(long *)(param_1 + 0x420);
      piVar18 = (int *)(lVar7 + (long)sVar3 * 0x10);
      local_c8[0] = iVar5 - *piVar18;
      piVar18 = piVar18 + 3;
      if ((char)*piVar18 == '\0') {
        if (local_70 == local_68) {
          FUN_006c160c(&local_78,local_c8);
        }
        else {
          *local_70 = local_c8[0];
          local_70 = local_70 + 1;
        }
      }
      else if (local_88 == local_80) {
                    /* try { // try from 0074e184 to 0074e19f has its CatchHandler @ 0074e1d8 */
        FUN_006c160c(&local_90,local_c8);
      }
      else {
        *local_88 = local_c8[0];
        local_88 = local_88 + 1;
      }
      if (((char)*piVar18 != '\0') || (2 < *(int *)(lVar7 + (long)sVar3 * 0x10 + 8))) {
        iVar12 = iVar12 + 1;
      }
      psVar13 = psVar13 + 0x20;
      uVar15 = uVar15 - 0x40;
      uVar17 = uVar15;
    }
                    /* try { // try from 0074dfbc to 0074dfc7 has its CatchHandler @ 0074e1d0 */
    FUN_0074eafc(local_c8,&local_78);
                    /* try { // try from 0074dfc8 to 0074dfd3 has its CatchHandler @ 0074e1cc */
    FUN_0074eafc(auStack_100,&local_90);
    *(int *)(param_3 + 0x83c) = iVar12;
    *(int *)(param_3 + 0x840) = iVar14 - iVar11;
    *(int *)(param_3 + 0x844) = iVar10;
    *(int *)(param_3 + 0x848) = (int)((ulong)((long)local_70 - (long)local_78) >> 2);
    *(int *)(param_3 + 0x850) = iVar16;
    *(int *)(param_3 + 0x84c) = (int)((ulong)((long)local_88 - (long)local_90) >> 2);
    iVar5 = (int)local_b0;
    if (NAN(local_98)) {
      iVar5 = -1;
    }
    *(int *)(param_3 + 0x854) = iVar5;
    iVar5 = (int)local_a8;
    if (NAN(local_98)) {
      iVar5 = -1;
    }
    *(int *)(param_3 + 0x858) = iVar5;
    iVar5 = (int)local_e8;
    if (NAN(local_d0)) {
      iVar5 = -1;
    }
    *(int *)(param_3 + 0x85c) = iVar5;
    iVar5 = (int)local_e0;
    if (NAN(local_d0)) {
      iVar5 = -1;
    }
    *(int *)(param_3 + 0x860) = iVar5;
    *(int *)(param_3 + 0x948) = (int)**(undefined8 **)(param_2 + 0x70);
    if ((((**(long **)(param_2 + 0x70) != -1) &&
         ((((**(long **)(param_2 + 0x70) == 0 || (*(long *)(param_2 + 0x60) != 0)) &&
           (**(long **)(param_2 + 0x6c8) != -1)) &&
          ((**(long **)(param_2 + 0x6c8) == 0 || (*(long *)(param_2 + 0x6b8) != 0)))))) &&
        (**(long **)(param_2 + 0x90) != -1)) &&
       ((**(long **)(param_2 + 0x90) == 0 || (*(long *)(param_2 + 0x80) != 0)))) {
      uVar19 = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)(param_3 + 0xa48) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(param_3 + 0xa40) = uVar19;
      uVar19 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(param_3 + 0xa58) = *(undefined8 *)(param_1 + 0x38);
      *(undefined8 *)(param_3 + 0xa50) = uVar19;
      uVar19 = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(param_3 + 0xa68) = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(param_3 + 0xa60) = uVar19;
      *(undefined8 *)(param_3 + 0xa70) = *(undefined8 *)(param_1 + 0x50);
      if (local_90 != (int *)0x0) {
        local_88 = local_90;
        free(local_90);
      }
      if (local_78 != (int *)0x0) {
        local_70 = local_78;
        free(local_78);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0074e214  FUN_0074e214  size=464

void FUN_0074e214(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  dVar4 = param_3[2];
  dVar8 = *param_2;
  dVar6 = param_2[1];
  dVar9 = param_2[2];
  dVar10 = param_2[3];
  dVar18 = param_3[1];
  dVar15 = *param_3;
  dVar14 = dVar6 + dVar6;
  dVar16 = dVar9 + dVar9;
  dVar19 = dVar6 * dVar4 - dVar9 * param_3[1];
  dVar2 = dVar9 * *param_3 - dVar4 * dVar8;
  dVar1 = param_3[1] * dVar8 - dVar6 * *param_3;
  dVar7 = (dVar8 + dVar8) * dVar10;
  dVar13 = dVar8 * (dVar8 + dVar8);
  dVar1 = dVar1 + dVar1;
  dVar19 = dVar19 + dVar19;
  dVar2 = dVar2 + dVar2;
  dVar5 = 1.0 - (dVar6 * dVar14 + dVar9 * dVar16);
  dVar17 = 1.0 - (dVar9 * dVar16 + dVar13);
  dVar11 = 1.0 - (dVar6 * dVar14 + dVar13);
  dVar3 = dVar14 * dVar8 - dVar16 * dVar10;
  dVar12 = dVar14 * dVar8 + dVar16 * dVar10;
  dVar13 = dVar16 * dVar8 + dVar14 * dVar10;
  dVar14 = dVar16 * dVar8 - dVar14 * dVar10;
  dVar21 = dVar6 * dVar16 - dVar7;
  dVar7 = dVar6 * dVar16 + dVar7;
  param_1[2] = dVar4 + dVar1 * dVar10 + (dVar8 * dVar2 - dVar6 * dVar19);
  param_1[1] = dVar18 + dVar2 * dVar10 + (dVar9 * dVar19 - dVar1 * dVar8);
  *param_1 = dVar15 + dVar19 * dVar10 + (dVar6 * dVar1 - dVar9 * dVar2);
  dVar1 = param_3[3];
  dVar2 = param_3[4];
  dVar4 = param_3[5];
  dVar6 = param_3[6];
  dVar10 = param_3[9];
  dVar15 = param_3[10];
  dVar8 = param_3[7];
  dVar9 = param_3[8];
  dVar24 = param_3[0xb];
  dVar18 = dVar5 * dVar1 + dVar3 * dVar2 + dVar13 * dVar4;
  dVar19 = dVar12 * dVar1 + dVar17 * dVar2 + dVar21 * dVar4;
  dVar16 = dVar5 * dVar6 + dVar3 * dVar8 + dVar13 * dVar9;
  dVar20 = dVar12 * dVar6 + dVar17 * dVar8 + dVar21 * dVar9;
  dVar22 = dVar5 * dVar10 + dVar3 * dVar15 + dVar13 * dVar24;
  dVar23 = dVar12 * dVar10 + dVar17 * dVar15 + dVar21 * dVar24;
  dVar2 = dVar4 * dVar11 + dVar2 * dVar7 + dVar1 * dVar14;
  dVar4 = dVar7 * dVar8 + dVar9 * dVar11 + dVar6 * dVar14;
  dVar1 = dVar7 * dVar15 + dVar24 * dVar11 + dVar10 * dVar14;
  param_1[4] = dVar19 * dVar5 + dVar20 * dVar3 + dVar23 * dVar13;
  param_1[3] = dVar18 * dVar5 + dVar16 * dVar3 + dVar22 * dVar13;
  param_1[5] = dVar1 * dVar13 + dVar3 * dVar4 + dVar5 * dVar2;
  param_1[7] = dVar19 * dVar12 + dVar20 * dVar17 + dVar23 * dVar21;
  param_1[6] = dVar18 * dVar12 + dVar16 * dVar17 + dVar22 * dVar21;
  param_1[8] = dVar1 * dVar21 + dVar17 * dVar4 + dVar12 * dVar2;
  param_1[10] = dVar19 * dVar14 + dVar20 * dVar7 + dVar23 * dVar11;
  param_1[9] = dVar18 * dVar14 + dVar16 * dVar7 + dVar22 * dVar11;
  param_1[0xb] = dVar1 * dVar11 + dVar7 * dVar4 + dVar14 * dVar2;
  return;
}


