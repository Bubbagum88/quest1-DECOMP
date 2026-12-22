// module-slam part 34 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   008f44b4  FUN_008f44b4  [none]
//   008f55f0  FUN_008f55f0  [none]
//   008f5784  FUN_008f5784  [none]
//   008f5838  FUN_008f5838  [none]
//   008f5a24  FUN_008f5a24  [none]
//   008f5b40  FUN_008f5b40  [none]
//   008f5c50  FUN_008f5c50  [none]
//   008f6c8c  FUN_008f6c8c  [none]
//   008f6ea8  FUN_008f6ea8  [none]
//   008f6fe8  FUN_008f6fe8  [none]
//   008f7128  FUN_008f7128  [none]
//   008f7268  FUN_008f7268  [none]
//   008f74e8  FUN_008f74e8  [none]
//   008f75c4  FUN_008f75c4  [none]
//   008f7a48  FUN_008f7a48  [none]
//   008f7f20  FUN_008f7f20  [none]
//   008f8d6c  FUN_008f8d6c  [none]
//   008f8fb8  FUN_008f8fb8  [none]
//   008f90ec  FUN_008f90ec  [none]
//   008f9338  FUN_008f9338  [none]
//   008f946c  FUN_008f946c  [none]
//   008f96b8  FUN_008f96b8  [none]
//   008f9d94  FUN_008f9d94  [none]
//   008fa44c  FUN_008fa44c  [none]
//   008fa698  FUN_008fa698  [none]
//   008fa80c  FUN_008fa80c  [none]
//   008fa9bc  FUN_008fa9bc  [none]
//   008faa3c  FUN_008faa3c  [none]
//   008faa7c  FUN_008faa7c  [none]
//   008faac8  FUN_008faac8  [none]
//   008faad0  FUN_008faad0  [none]
//   008fad04  FUN_008fad04  [none]
//   008fad14  FUN_008fad14  [none]
//   008fad28  FUN_008fad28  [none]
//   008fb124  FUN_008fb124  [none]
//   008fb250  FUN_008fb250  [none]
//   008fb498  FUN_008fb498  [none]
//   008fb674  FUN_008fb674  [none]
//   008fb750  FUN_008fb750  [none]
//   008fb768  FUN_008fb768  [none]
//   008fb918  FUN_008fb918  [none]
//   008fbae8  FUN_008fbae8  [none]
//   008fbc7c  FUN_008fbc7c  [none]
//   008fbd34  FUN_008fbd34  [none]
//   008fbdd4  FUN_008fbdd4  [none]
//   008fbe0c  FUN_008fbe0c  [none]
//   008fbe6c  FUN_008fbe6c  [none]
//   008fbe90  FUN_008fbe90  [none]
//   008fc070  FUN_008fc070  [none]
//   008fc5c4  FUN_008fc5c4  [none]
//   008fc880  FUN_008fc880  [none]
//   008fca00  FUN_008fca00  [none]

// ==== 008f44b4  FUN_008f44b4  size=3716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_008f44b4(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  long *plVar4;
  undefined1 (*pauVar5) [16];
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [16];
  void *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  long lVar15;
  code *pcVar16;
  undefined *puVar17;
  long **pplVar18;
  long *plVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  long *plVar25;
  undefined8 uVar26;
  long **pplVar27;
  long *plVar28;
  long *plVar29;
  ulong uVar30;
  long **pplVar31;
  undefined8 *puVar32;
  long **pplVar33;
  long **unaff_x28;
  long lVar34;
  long *plVar35;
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
  undefined8 uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  long local_3f8;
  long *local_3f0;
  long *plStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  void *local_3d0;
  long **pplStack_3c8;
  long *local_3c0;
  long local_3b8;
  float local_3b0;
  long **local_3a0;
  undefined4 local_398;
  long local_390;
  undefined8 uStack_388;
  undefined4 local_380;
  long **local_378;
  undefined4 local_370;
  long local_368;
  undefined8 uStack_360;
  undefined4 local_358;
  undefined *local_350;
  long ***ppplStack_348;
  undefined **local_330;
  undefined1 auStack_320 [64];
  long local_2e0;
  long local_2d8;
  undefined1 auStack_2d0 [32];
  long local_2b0;
  undefined8 uStack_2a8;
  undefined1 local_260 [16];
  ulong local_250;
  undefined4 local_248;
  long *local_240;
  long lStack_238;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined1 uStack_224;
  undefined2 local_220;
  long local_1e8;
  undefined *local_1a0;
  long ***local_198;
  undefined **local_180;
  undefined1 auStack_170 [72];
  long local_128;
  undefined1 auStack_120 [32];
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  long local_a8;
  
  lVar7 = tpidr_el0;
  local_a8 = *(long *)(lVar7 + 0x28);
  FUN_00a74090(&local_378,1);
  local_358 = 0;
  pplVar27 = (long **)(PTR_DAT_01999840 + 0x10);
                    /* try { // try from 008f4520 to 008f452f has its CatchHandler @ 008f53d8 */
  local_378 = pplVar27;
  local_368 = param_2;
  uStack_360 = param_3;
  FUN_00a74090(&local_3a0,3);
  local_380 = 0;
  local_3b0 = 1.0;
  local_1a0 = PTR_DAT_01999848 + 0x10;
  pplStack_3c8 = (long **)0x0;
  local_3d0 = (void *)0x0;
  local_3b8 = 0;
  local_3c0 = (long *)0x0;
                    /* try { // try from 008f4570 to 008f457b has its CatchHandler @ 008f53b4 */
  local_3a0 = pplVar27;
  local_390 = param_2;
  uStack_388 = param_3;
  local_198 = &local_3a0;
  local_180 = &local_1a0;
  FUN_00a73b48(&local_350,&local_1a0,local_398);
  if (&local_1a0 == local_180) {
    pcVar16 = *(code **)(*local_180 + 0x20);
LAB_008f45a0:
    (*pcVar16)();
  }
  else if (local_180 != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_180 + 0x28);
    goto LAB_008f45a0;
  }
                    /* try { // try from 008f45a4 to 008f45af has its CatchHandler @ 008f53ac */
  FUN_00a740a8(&local_1a0,&local_3a0);
  lVar22 = _UNK_00415c78;
  plVar28 = _DAT_00415c70;
  if (local_2d8 == local_128) {
    lVar34 = 0;
    local_3f8 = 0;
  }
  else {
    pplVar27 = &local_3c0;
    do {
      local_260._8_8_ = 0;
      local_260._0_8_ = 0;
      local_250 = local_250 & 0xffffffffffffff00;
      lStack_238 = lVar22;
      local_240 = plVar28;
      local_230 = 0;
      uStack_22c = 0;
      local_228 = 0;
      uStack_224 = 0;
      local_220 = 0;
                    /* try { // try from 008f4614 to 008f461b has its CatchHandler @ 008f5408 */
      auVar56 = FUN_00c3a5f0(auStack_2d0);
      uVar20 = auVar56._8_8_;
      uVar30 = auVar56._0_8_;
      FUN_014cb7ac(&local_e0,0,local_2b0,uStack_2a8);
                    /* try { // try from 008f4634 to 008f4643 has its CatchHandler @ 008f5410 */
      FUN_008f6ea8(&local_e0,local_260,0);
      FUN_014cb7d8(&local_e0);
      uVar14 = local_228;
      uVar13 = uStack_22c;
      uVar12 = local_230;
      lVar15 = lStack_238;
      plVar19 = local_240;
      lVar34 = local_260._8_8_;
      uVar10 = local_260._0_8_;
      pplVar31 = pplStack_3c8;
      pplVar33 = (long **)(uVar20 ^ uVar30);
      local_3f8 = local_260._0_8_;
      if (pplStack_3c8 == (long **)0x0) {
LAB_008f4750:
                    /* try { // try from 008f4750 to 008f4757 has its CatchHandler @ 008f5400 */
        plVar29 = (long *)FUN_0068b3fc(0x50);
        *(undefined1 (*) [16])(plVar29 + 2) = auVar56;
        plVar29[4] = uVar10;
        plVar29[5] = lVar34;
        plVar29[7] = lVar15;
        plVar29[6] = (long)plVar19;
        *(undefined4 *)(plVar29 + 8) = uVar12;
        *(undefined4 *)((long)plVar29 + 0x44) = uVar13;
        *(undefined4 *)(plVar29 + 9) = uVar14;
        *plVar29 = 0;
        plVar29[1] = (long)pplVar33;
        if ((pplVar31 == (long **)0x0) || (local_3b0 * (float)pplVar31 < (float)(local_3b8 + 1))) {
          uVar30 = (ulong)(pplVar31 < (long **)0x3 ||
                          ((ulong)pplVar31 & (ulong)((long)pplVar31 + -1)) != 0) |
                   (long)pplVar31 << 1;
          uVar20 = (ulong)((float)(local_3b8 + 1) / local_3b0);
          if (uVar20 <= uVar30) {
            uVar20 = uVar30;
          }
                    /* try { // try from 008f47e4 to 008f47eb has its CatchHandler @ 008f53e0 */
          FUN_00845e20(&local_3d0,uVar20);
          pplVar31 = pplStack_3c8;
          if (((ulong)pplStack_3c8 & (ulong)((long)pplStack_3c8 + -1)) == 0) {
            unaff_x28 = (long **)((ulong)((long)pplStack_3c8 + -1) & (ulong)pplVar33);
            plVar19 = *(long **)((long)local_3d0 + (long)unaff_x28 * 8);
            goto joined_r0x008f4850;
          }
          if (pplVar33 < pplStack_3c8) {
            plVar19 = *(long **)((long)local_3d0 + (long)pplVar33 * 8);
            unaff_x28 = pplVar33;
            goto joined_r0x008f4850;
          }
          uVar30 = 0;
          if (pplStack_3c8 != (long **)0x0) {
            uVar30 = (ulong)pplVar33 / (ulong)pplStack_3c8;
          }
          unaff_x28 = (long **)((long)pplVar33 - uVar30 * (long)pplStack_3c8);
          plVar19 = *(long **)((long)local_3d0 + (long)unaff_x28 * 8);
          if (plVar19 == (long *)0x0) goto LAB_008f480c;
LAB_008f47ac:
          *plVar29 = *plVar19;
LAB_008f4888:
          *plVar19 = (long)plVar29;
        }
        else {
          plVar19 = *(long **)((long)local_3d0 + (long)unaff_x28 * 8);
joined_r0x008f4850:
          if (plVar19 != (long *)0x0) goto LAB_008f47ac;
LAB_008f480c:
          *plVar29 = (long)local_3c0;
          *(long ***)((long)local_3d0 + (long)unaff_x28 * 8) = pplVar27;
          local_3c0 = plVar29;
          if (*plVar29 != 0) {
            pplVar33 = *(long ***)(*plVar29 + 8);
            if (((ulong)pplVar31 & (ulong)((long)pplVar31 + -1)) == 0) {
              pplVar33 = (long **)((ulong)pplVar33 & (ulong)((long)pplVar31 + -1));
            }
            else if (pplVar31 <= pplVar33) {
              uVar30 = 0;
              if (pplVar31 != (long **)0x0) {
                uVar30 = (ulong)pplVar33 / (ulong)pplVar31;
              }
              pplVar33 = (long **)((long)pplVar33 - uVar30 * (long)pplVar31);
            }
            plVar19 = (long *)((long)local_3d0 + (long)pplVar33 * 8);
            goto LAB_008f4888;
          }
        }
        local_3b8 = local_3b8 + 1;
      }
      else {
        puVar17 = (undefined *)((long)pplStack_3c8 + -1);
        if (((ulong)pplStack_3c8 & (ulong)puVar17) == 0) {
          unaff_x28 = (long **)((ulong)puVar17 & (ulong)pplVar33);
          plVar29 = *(long **)((long)local_3d0 + (long)unaff_x28 * 8);
          if (plVar29 == (long *)0x0) goto LAB_008f4750;
          do {
            plVar29 = (long *)*plVar29;
            if ((plVar29 == (long *)0x0) ||
               (((long **)plVar29[1] != pplVar33 &&
                ((long **)((ulong)plVar29[1] & (ulong)puVar17) != unaff_x28)))) goto LAB_008f4750;
          } while ((plVar29[2] != uVar30) || (plVar29[3] != uVar20));
        }
        else {
          unaff_x28 = pplVar33;
          if (pplStack_3c8 <= pplVar33) {
            uVar6 = 0;
            if (pplStack_3c8 != (long **)0x0) {
              uVar6 = (ulong)pplVar33 / (ulong)pplStack_3c8;
            }
            unaff_x28 = (long **)((long)pplVar33 - uVar6 * (long)pplStack_3c8);
          }
          plVar29 = *(long **)((long)local_3d0 + (long)unaff_x28 * 8);
          if (plVar29 == (long *)0x0) goto LAB_008f4750;
          do {
            plVar29 = (long *)*plVar29;
            if (plVar29 == (long *)0x0) goto LAB_008f4750;
            pplVar18 = (long **)plVar29[1];
            if (pplVar18 != pplVar33) {
              if (pplStack_3c8 <= pplVar18) {
                uVar6 = 0;
                if (pplStack_3c8 != (long **)0x0) {
                  uVar6 = (ulong)pplVar18 / (ulong)pplStack_3c8;
                }
                pplVar18 = (long **)((long)pplVar18 - uVar6 * (long)pplStack_3c8);
              }
              if (pplVar18 != unaff_x28) goto LAB_008f4750;
            }
          } while ((plVar29[2] != uVar30) || (plVar29[3] != uVar20));
        }
        *(undefined4 *)((long)plVar29 + 0x40) = local_230;
        *(undefined4 *)((long)plVar29 + 0x44) = uStack_22c;
        *(undefined4 *)((long)plVar29 + 0x48) = local_228;
        *(undefined8 *)((long)plVar29 + 0x20) = local_260._0_8_;
        *(undefined8 *)((long)plVar29 + 0x28) = local_260._8_8_;
        *(long *)((long)plVar29 + 0x38) = lStack_238;
        *(long **)((long)plVar29 + 0x30) = local_240;
      }
                    /* try { // try from 008f4898 to 008f489f has its CatchHandler @ 008f5404 */
      FUN_00a7405c(&local_350);
    } while (local_2d8 != local_128);
  }
  FUN_014cc064(auStack_170);
  if (&local_1a0 == local_180) {
    pcVar16 = *(code **)(*local_180 + 0x20);
LAB_008f48e0:
    (*pcVar16)();
  }
  else if (local_180 != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_180 + 0x28);
    goto LAB_008f48e0;
  }
  FUN_014cc064(auStack_320);
  if (&local_350 == local_330) {
    pcVar16 = *(code **)(*local_330 + 0x20);
LAB_008f4914:
    (*pcVar16)();
  }
  else if (local_330 != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_330 + 0x28);
    goto LAB_008f4914;
  }
  local_358 = 0;
  ppplStack_348 = &local_378;
  local_350 = PTR_DAT_01999848 + 0x10;
                    /* try { // try from 008f493c to 008f4947 has its CatchHandler @ 008f538c */
  local_330 = &local_350;
  FUN_00a73b48(&local_1a0,&local_350,local_370);
  if (&local_350 == local_330) {
    pcVar16 = *(code **)(*local_330 + 0x20);
LAB_008f496c:
    (*pcVar16)();
  }
  else if (local_330 != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_330 + 0x28);
    goto LAB_008f496c;
  }
                    /* try { // try from 008f4970 to 008f497b has its CatchHandler @ 008f5384 */
  FUN_00a740a8(local_260,&local_378);
  uVar11 = _UNK_004137b8;
  uVar10 = _DAT_004137b0;
  puVar2 = (undefined8 *)(param_1 + 0x48);
  while (local_128 != local_1e8) {
                    /* try { // try from 008f49dc to 008f49e3 has its CatchHandler @ 008f5498 */
    FUN_00ee0db8(&local_350);
                    /* try { // try from 008f49e4 to 008f49eb has its CatchHandler @ 008f54a0 */
    auVar56 = FUN_00c3a5f0(auStack_120);
    uVar20 = auVar56._8_8_;
    uVar30 = auVar56._0_8_;
    FUN_014cb7ac(&local_e0,0,local_100,local_f8);
                    /* try { // try from 008f4a08 to 008f4a17 has its CatchHandler @ 008f54a4 */
    FUN_008f6fe8(&local_e0,&local_350,0);
    FUN_014cb7d8(&local_e0);
    pplVar31 = pplStack_3c8;
    pplVar33 = (long **)(uVar20 ^ uVar30);
    if (pplStack_3c8 == (long **)0x0) {
LAB_008f4aec:
                    /* try { // try from 008f4aec to 008f4af3 has its CatchHandler @ 008f5478 */
      plVar28 = (long *)FUN_0068b3fc(0x50);
      plVar28[7] = 0;
      plVar28[6] = 0;
      plVar28[9] = 0;
      plVar28[8] = 0;
      plVar28[5] = 0;
      plVar28[4] = 0;
      *(undefined1 (*) [16])(plVar28 + 2) = auVar56;
      *(undefined8 *)((long)plVar28 + 0x44) = uVar11;
      *(undefined8 *)((long)plVar28 + 0x3c) = uVar10;
      *plVar28 = 0;
      plVar28[1] = (long)pplVar33;
      if ((pplVar31 == (long **)0x0) || (local_3b0 * (float)pplVar31 < (float)(local_3b8 + 1))) {
        uVar30 = (ulong)(pplVar31 < (long **)0x3 ||
                        ((ulong)pplVar31 & (ulong)((long)pplVar31 + -1)) != 0) | (long)pplVar31 << 1
        ;
        uVar20 = (ulong)((float)(local_3b8 + 1) / local_3b0);
        if (uVar20 <= uVar30) {
          uVar20 = uVar30;
        }
                    /* try { // try from 008f4b7c to 008f4b83 has its CatchHandler @ 008f53f0 */
        FUN_00845e20(&local_3d0,uVar20);
        pplVar31 = pplStack_3c8;
        if (((ulong)pplStack_3c8 & (ulong)((long)pplStack_3c8 + -1)) == 0) {
          pplVar27 = (long **)((ulong)((long)pplStack_3c8 + -1) & (ulong)pplVar33);
          plVar19 = *(long **)((long)local_3d0 + (long)pplVar27 * 8);
          goto joined_r0x008f4bec;
        }
        if (pplVar33 < pplStack_3c8) {
          plVar19 = *(long **)((long)local_3d0 + (long)pplVar33 * 8);
          pplVar27 = pplVar33;
          goto joined_r0x008f4bec;
        }
        uVar30 = 0;
        if (pplStack_3c8 != (long **)0x0) {
          uVar30 = (ulong)pplVar33 / (ulong)pplStack_3c8;
        }
        pplVar27 = (long **)((long)pplVar33 - uVar30 * (long)pplStack_3c8);
        plVar19 = *(long **)((long)local_3d0 + (long)pplVar27 * 8);
        if (plVar19 == (long *)0x0) goto LAB_008f4ba4;
LAB_008f4b44:
        *plVar28 = *plVar19;
LAB_008f4c24:
        *plVar19 = (long)plVar28;
      }
      else {
        plVar19 = *(long **)((long)local_3d0 + (long)pplVar27 * 8);
joined_r0x008f4bec:
        if (plVar19 != (long *)0x0) goto LAB_008f4b44;
LAB_008f4ba4:
        *plVar28 = (long)local_3c0;
        *(long ***)((long)local_3d0 + (long)pplVar27 * 8) = &local_3c0;
        local_3c0 = plVar28;
        if (*plVar28 != 0) {
          pplVar27 = *(long ***)(*plVar28 + 8);
          if (((ulong)pplVar31 & (ulong)((long)pplVar31 + -1)) == 0) {
            pplVar27 = (long **)((ulong)pplVar27 & (ulong)((long)pplVar31 + -1));
          }
          else if (pplVar31 <= pplVar27) {
            uVar30 = 0;
            if (pplVar31 != (long **)0x0) {
              uVar30 = (ulong)pplVar27 / (ulong)pplVar31;
            }
            pplVar27 = (long **)((long)pplVar27 - uVar30 * (long)pplVar31);
          }
          plVar19 = (long *)((long)local_3d0 + (long)pplVar27 * 8);
          goto LAB_008f4c24;
        }
      }
      local_3b8 = local_3b8 + 1;
    }
    else {
      puVar17 = (undefined *)((long)pplStack_3c8 + -1);
      if (((ulong)pplStack_3c8 & (ulong)puVar17) == 0) {
        pplVar27 = (long **)((ulong)puVar17 & (ulong)pplVar33);
        plVar28 = *(long **)((long)local_3d0 + (long)pplVar27 * 8);
        if (plVar28 == (long *)0x0) goto LAB_008f4aec;
        do {
          plVar28 = (long *)*plVar28;
          if ((plVar28 == (long *)0x0) ||
             (((long **)plVar28[1] != pplVar33 &&
              ((long **)((ulong)plVar28[1] & (ulong)puVar17) != pplVar27)))) goto LAB_008f4aec;
        } while ((plVar28[2] != uVar30) || (plVar28[3] != uVar20));
      }
      else {
        pplVar27 = pplVar33;
        if (pplStack_3c8 <= pplVar33) {
          uVar6 = 0;
          if (pplStack_3c8 != (long **)0x0) {
            uVar6 = (ulong)pplVar33 / (ulong)pplStack_3c8;
          }
          pplVar27 = (long **)((long)pplVar33 - uVar6 * (long)pplStack_3c8);
        }
        plVar28 = *(long **)((long)local_3d0 + (long)pplVar27 * 8);
        if (plVar28 == (long *)0x0) goto LAB_008f4aec;
        do {
          plVar28 = (long *)*plVar28;
          if (plVar28 == (long *)0x0) goto LAB_008f4aec;
          pplVar18 = (long **)plVar28[1];
          if (pplVar18 != pplVar33) {
            if (pplStack_3c8 <= pplVar18) {
              uVar6 = 0;
              if (pplStack_3c8 != (long **)0x0) {
                uVar6 = (ulong)pplVar18 / (ulong)pplStack_3c8;
              }
              pplVar18 = (long **)((long)pplVar18 - uVar6 * (long)pplStack_3c8);
            }
            if (pplVar18 != pplVar27) goto LAB_008f4aec;
          }
        } while ((plVar28[2] != uVar30) || (plVar28[3] != uVar20));
      }
    }
    if (local_2d8 != local_2e0) {
      fVar36 = *(float *)(plVar28 + 8);
      fVar48 = *(float *)(plVar28 + 6);
      fVar49 = *(float *)((long)plVar28 + 0x34);
      fVar50 = *(float *)(plVar28 + 7);
      fVar51 = *(float *)((long)plVar28 + 0x3c);
      uVar30 = 0;
      fVar37 = *(float *)((long)plVar28 + 0x44);
      fVar52 = *(float *)(plVar28 + 9);
      do {
                    /* try { // try from 008f4cac to 008f4caf has its CatchHandler @ 008f554c */
        FUN_008b5b6c(local_2b0 + uVar30 * 0x60);
        puVar21 = (undefined8 *)(local_2e0 + uVar30 * 0x50);
        fVar40 = *(float *)(puVar21 + 4);
        fVar43 = *(float *)((long)puVar21 + 0x24);
        fVar41 = *(float *)(puVar21 + 5);
        fVar45 = *(float *)((long)puVar21 + 0x2c);
        uVar46 = puVar21[1];
        uVar26 = *puVar21;
        fVar47 = *(float *)(puVar21 + 7);
        fVar39 = *(float *)(puVar21 + 6);
        fVar38 = *(float *)((long)puVar21 + 0x34);
        uStack_d4 = (undefined4)uVar46;
        uStack_d0 = (undefined4)((ulong)uVar46 >> 0x20);
        local_e0._4_4_ = (undefined4)uVar26;
        uStack_d8 = (undefined4)((ulong)uVar26 >> 0x20);
        fVar54 = ((fVar51 * fVar45 - fVar48 * fVar40) - fVar43 * fVar49) - fVar41 * fVar50;
        fVar42 = (fVar50 + fVar40 * (fVar51 + fVar43 * fVar49 * fVar45)) - fVar41 * fVar48;
        fVar44 = (fVar49 + fVar41 * (fVar51 + fVar40 * fVar48 * fVar45)) - fVar43 * fVar50;
        fVar40 = (fVar48 + fVar43 * (fVar51 + fVar41 * fVar50 * fVar45)) - fVar40 * fVar49;
        fVar43 = fVar50 * fVar39 - fVar48 * fVar47;
        fVar55 = fVar49 * fVar47 - fVar50 * fVar38;
        fVar41 = fVar48 * fVar38 - fVar49 * fVar39;
        fVar43 = fVar43 + fVar43;
        fVar55 = fVar55 + fVar55;
        fVar41 = fVar41 + fVar41;
        fVar45 = fVar36 + fVar51 + fVar55 * fVar39 + (fVar49 * fVar41 - fVar50 * fVar43);
        fVar53 = fVar37 + fVar51 + fVar43 * fVar38 + (fVar50 * fVar55 - fVar48 * fVar41);
        fVar38 = fVar44 * fVar44;
        fVar39 = fVar42 * fVar42;
        auVar56._4_4_ = fVar39;
        auVar56._0_4_ = fVar38;
        auVar56._8_4_ = fVar40 * fVar40;
        auVar56._12_4_ = fVar54 * fVar54;
        auVar9._4_4_ = fVar39;
        auVar9._0_4_ = fVar38;
        auVar9._8_4_ = fVar40 * fVar40;
        auVar9._12_4_ = fVar54 * fVar54;
        auVar56 = NEON_ext(auVar56,auVar9,8,1);
        puVar21 = *(undefined8 **)(param_1 + 0x50);
        fVar38 = SQRT(fVar38 + fVar39 + auVar56._0_4_ + auVar56._4_4_);
        fVar39 = fVar52 + fVar51 + fVar41 * fVar47 + (fVar48 * fVar43 - fVar49 * fVar55);
        if (puVar21 == *(undefined8 **)(param_1 + 0x58)) {
          puVar32 = (undefined8 *)*puVar2;
          lVar22 = (long)puVar21 - (long)puVar32 >> 4;
          uVar20 = lVar22 * -0x5555555555555555 + 1;
          if (0x555555555555555 < uVar20) {
                    /* try { // try from 008f530c to 008f5313 has its CatchHandler @ 008f5548 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar2);
          }
          if (uVar20 <= (ulong)(lVar22 * 0x5555555555555556)) {
            uVar20 = lVar22 * 0x5555555555555556;
          }
          if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar22 * -0x5555555555555555)) {
            uVar20 = 0x555555555555555;
          }
          if (uVar20 == 0) {
            lVar15 = 0;
          }
          else {
            if (0x555555555555555 < uVar20) {
                    /* try { // try from 008f531c to 008f5327 has its CatchHandler @ 008f5548 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 008f4e10 to 008f4e13 has its CatchHandler @ 008f54bc */
            lVar15 = FUN_0068b3fc(uVar20 * 0x30);
          }
          puVar23 = (undefined8 *)(lVar15 + lVar22 * 0x10);
          puVar23[1] = CONCAT44(fVar54 / fVar38,fVar40 / fVar38);
          *puVar23 = CONCAT44(fVar42 / fVar38,fVar44 / fVar38);
          *(float *)(puVar23 + 2) = fVar45;
          *(float *)((long)puVar23 + 0x14) = fVar53;
          *(float *)(puVar23 + 3) = fVar39;
          puVar23[5] = CONCAT44(uStack_d0,uStack_d4);
          puVar23[4] = CONCAT44(uStack_d8,local_e0._4_4_);
          puVar24 = puVar23;
          if (puVar21 != puVar32) {
            do {
              uVar26 = puVar21[-6];
              puVar24[-5] = puVar21[-5];
              puVar24[-6] = uVar26;
              uVar26 = puVar21[-4];
              *(undefined4 *)(puVar24 + -3) = *(undefined4 *)(puVar21 + -3);
              puVar24[-4] = uVar26;
              puVar8 = puVar21 + -1;
              uVar26 = puVar21[-2];
              puVar21 = puVar21 + -6;
              puVar24[-1] = *puVar8;
              puVar24[-2] = uVar26;
              puVar24 = puVar24 + -6;
            } while (puVar32 != puVar21);
            puVar21 = (undefined8 *)*puVar2;
          }
          *(undefined8 **)(param_1 + 0x48) = puVar24;
          *(undefined8 **)(param_1 + 0x50) = puVar23 + 6;
          *(ulong *)(param_1 + 0x58) = lVar15 + uVar20 * 0x30;
          if (puVar21 != (undefined8 *)0x0) {
            free(puVar21);
          }
        }
        else {
          puVar21[1] = CONCAT44(fVar54 / fVar38,fVar40 / fVar38);
          *puVar21 = CONCAT44(fVar42 / fVar38,fVar44 / fVar38);
          *(float *)(puVar21 + 2) = fVar45;
          *(float *)((long)puVar21 + 0x14) = fVar53;
          *(float *)(puVar21 + 3) = fVar39;
          puVar21[5] = uVar46;
          puVar21[4] = uVar26;
          *(undefined8 **)(param_1 + 0x50) = puVar21 + 6;
        }
        uVar30 = uVar30 + 1;
        uVar20 = (local_2d8 - local_2e0 >> 4) * -0x3333333333333333;
      } while (uVar30 <= uVar20 && uVar20 - uVar30 != 0);
    }
    pplVar27 = (long **)0x50;
    FUN_00ee0dfc(&local_350);
                    /* try { // try from 008f49c4 to 008f49cb has its CatchHandler @ 008f5490 */
    FUN_00a7405c(&local_1a0);
  }
  FUN_014cc064(&local_230);
  if ((long *)local_260 == local_240) {
    pcVar16 = *(code **)(*local_240 + 0x20);
LAB_008f4ed4:
    (*pcVar16)();
  }
  else if (local_240 != (long *)0x0) {
    pcVar16 = *(code **)(*local_240 + 0x28);
    goto LAB_008f4ed4;
  }
  FUN_014cc064(auStack_170);
  if (&local_1a0 == local_180) {
    pcVar16 = *(code **)(*local_180 + 0x20);
LAB_008f4f08:
    (*pcVar16)();
  }
  else if (local_180 != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_180 + 0x28);
    goto LAB_008f4f08;
  }
                    /* try { // try from 008f4f0c to 008f4f1b has its CatchHandler @ 008f537c */
  FUN_00a74090(&local_e0,5);
  local_c0 = 0;
  local_e0 = PTR_DAT_01999840 + 0x10;
  local_1a0 = PTR_DAT_01999848 + 0x10;
  uStack_d0 = (undefined4)param_2;
  uVar12 = uStack_d0;
  uStack_cc = (undefined4)((ulong)param_2 >> 0x20);
  plStack_3e8 = (long *)0x0;
  local_3f0 = (long *)0x0;
  uStack_3d8 = 0;
  uStack_3e0 = 0;
                    /* try { // try from 008f4f68 to 008f4f73 has its CatchHandler @ 008f5348 */
  local_198 = (long ***)&local_e0;
  local_180 = &local_1a0;
  local_c8 = param_3;
  FUN_00a73b48(&local_350,&local_1a0,uStack_d8);
  if (&local_1a0 == local_180) {
    pcVar16 = *(code **)(*local_180 + 0x20);
LAB_008f4f98:
    (*pcVar16)();
  }
  else if (local_180 != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_180 + 0x28);
    goto LAB_008f4f98;
  }
                    /* try { // try from 008f4f9c to 008f4fa7 has its CatchHandler @ 008f5340 */
  FUN_00a740a8(&local_1a0,&local_e0);
  puVar3 = (ulong *)(param_1 + 0x30);
  while (local_2d8 != local_128) {
                    /* try { // try from 008f4fec to 008f5027 has its CatchHandler @ 008f54b4 */
    auVar56 = FUN_00c3a5f0(auStack_2d0);
    pauVar5 = *(undefined1 (**) [16])(param_1 + 0x20);
    local_260 = auVar56;
    if (pauVar5 < *(undefined1 (**) [16])(param_1 + 0x28)) {
      *pauVar5 = auVar56;
      *(undefined1 (**) [16])(param_1 + 0x20) = pauVar5 + 1;
    }
    else {
      FUN_00732258(param_1 + 0x18,local_260);
    }
    FUN_014cb7ac(local_260,0,local_2b0,uStack_2a8);
                    /* try { // try from 008f5038 to 008f5047 has its CatchHandler @ 008f547c */
    FUN_008f7128(local_260,&local_3f0,0);
    FUN_014cb7d8(local_260);
    plVar19 = plStack_3e8;
    plVar28 = local_3f0;
joined_r0x008f5058:
    if (plVar28 != plVar19) {
      do {
        if ((local_3f8 == *plVar28) && (lVar34 == plVar28[1])) {
          local_260._8_8_ = plVar28[5];
          local_260._0_8_ = *(undefined8 *)*(undefined1 (*) [16])(plVar28 + 4);
          auVar56 = *(undefined1 (*) [16])(plVar28 + 4);
          local_248 = (undefined4)plVar28[7];
          local_250 = plVar28[6];
          plVar29 = *(long **)(param_1 + 0x38);
          if (plVar29 < *(long **)(param_1 + 0x40)) goto code_r0x008f50ac;
          plVar35 = (long *)*puVar3;
          lVar22 = (long)plVar29 - (long)plVar35 >> 5;
          uVar30 = lVar22 + 1;
          if (uVar30 >> 0x3b != 0) {
                    /* try { // try from 008f5314 to 008f531b has its CatchHandler @ 008f54c0 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar3);
          }
          lVar15 = (long)*(long **)(param_1 + 0x40) - (long)plVar35;
          uVar20 = lVar15 >> 4;
          if (uVar30 <= uVar20) {
            uVar30 = uVar20;
          }
          if (0x3fffffffffffffe < (ulong)(lVar15 >> 5)) {
            uVar30 = 0x7ffffffffffffff;
          }
          if (uVar30 == 0) {
            lVar15 = 0;
          }
          else {
            if (uVar30 >> 0x3b != 0) {
                    /* try { // try from 008f5328 to 008f5333 has its CatchHandler @ 008f54c0 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 008f511c to 008f511f has its CatchHandler @ 008f54b8 */
            lVar15 = FUN_0068b3fc(uVar30 << 5);
          }
          plVar4 = (long *)(lVar15 + lVar22 * 0x20);
          plVar4[1] = local_260._8_8_;
          *plVar4 = local_260._0_8_;
          *(undefined4 *)(plVar4 + 3) = local_248;
          plVar4[2] = local_250;
          plVar25 = plVar4;
          if (plVar29 != plVar35) {
            do {
              lVar22 = plVar29[-4];
              plVar25[-3] = plVar29[-3];
              plVar25[-4] = lVar22;
              plVar1 = plVar29 + -1;
              lVar22 = plVar29[-2];
              plVar29 = plVar29 + -4;
              *(int *)(plVar25 + -1) = (int)*plVar1;
              plVar25[-2] = lVar22;
              plVar25 = plVar25 + -4;
            } while (plVar35 != plVar29);
            plVar29 = (long *)*puVar3;
          }
          *(long **)(param_1 + 0x30) = plVar25;
          *(long **)(param_1 + 0x38) = plVar4 + 4;
          *(ulong *)(param_1 + 0x40) = lVar15 + uVar30 * 0x20;
          if (plVar29 != (long *)0x0) {
            free(plVar29);
          }
        }
        plVar28 = plVar28 + 10;
        if (plVar28 == plVar19) break;
      } while( true );
    }
                    /* try { // try from 008f4fd4 to 008f4fdb has its CatchHandler @ 008f548c */
    FUN_00a7405c(&local_350);
  }
  FUN_014cc064(auStack_170);
  if (&local_1a0 == local_180) {
    pcVar16 = *(code **)(*local_180 + 0x20);
LAB_008f51d0:
    (*pcVar16)();
  }
  else if (local_180 != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_180 + 0x28);
    goto LAB_008f51d0;
  }
  FUN_014cc064(auStack_320);
  if (&local_350 == local_330) {
    pcVar16 = *(code **)(*local_330 + 0x20);
  }
  else {
    if (local_330 == (undefined **)0x0) goto LAB_008f5208;
    pcVar16 = *(code **)(*local_330 + 0x28);
  }
  (*pcVar16)();
LAB_008f5208:
  if (param_2 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  *(undefined4 *)(param_1 + 100) = uVar12;
  if (2 < (*(uint *)(PTR_PTR_0199a7c0 + 0x10) & 0xf)) {
                    /* try { // try from 008f5254 to 008f526f has its CatchHandler @ 008f5338 */
    FUN_008b30b4(PTR_PTR_0199a7c0,3,"Ingested staged map, found {} KR\'s and {} anchors",0x31,
                 (*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48) >> 4) * -0x5555555555555555,
                 *(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30) >> 5);
  }
  if (local_3f0 != (long *)0x0) {
    plStack_3e8 = local_3f0;
    free(local_3f0);
  }
  FUN_0068f824(&local_e0);
  __ptr = local_3d0;
  plVar28 = local_3c0;
  while (plVar28 != (long *)0x0) {
    plVar19 = (long *)*plVar28;
    local_3d0 = __ptr;
    free(plVar28);
    __ptr = local_3d0;
    plVar28 = plVar19;
  }
  local_3d0 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  FUN_0068f824(&local_3a0);
  FUN_0068f824(&local_378);
  if (*(long *)(lVar7 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
code_r0x008f50ac:
  plVar28 = plVar28 + 10;
  plVar29[1] = local_260._8_8_;
  *plVar29 = local_260._0_8_;
  *(undefined4 *)(plVar29 + 3) = local_248;
  plVar29[2] = local_250;
  *(long **)(param_1 + 0x38) = plVar29 + 4;
  local_260 = auVar56;
  goto joined_r0x008f5058;
}


// ==== 008f55f0  FUN_008f55f0  size=324

bool FUN_008f55f0(byte *param_1,long param_2,undefined1 *param_3)

{
  uint uVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  undefined *puVar5;
  undefined1 local_194 [4];
  long local_190;
  undefined1 auStack_188 [24];
  uint auStack_170 [36];
  undefined1 auStack_e0 [152];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_008f5b40(&local_190,param_1,4);
  uVar1 = *(uint *)((long)auStack_170 + *(long *)(local_190 + -0x18)) & 5;
  if (uVar1 == 0) {
    if (param_2 != 0) {
      do {
        local_194[0] = *param_3;
                    /* try { // try from 008f56a4 to 008f56b3 has its CatchHandler @ 008f5738 */
        FUN_01910e40(&local_190,local_194,1);
        param_2 = param_2 + -1;
        param_3 = param_3 + 1;
      } while (param_2 != 0);
    }
  }
  else if ((PTR_PTR_0199a7c0[0x10] & 0xf) != 0) {
    uVar2 = *(ulong *)(param_1 + 8);
    pbVar3 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar3 = param_1 + 1;
      uVar2 = (ulong)(*param_1 >> 1);
    }
                    /* try { // try from 008f5678 to 008f5693 has its CatchHandler @ 008f5734 */
    FUN_0069cf20(PTR_PTR_0199a7c0,1,"Failed to save map to stage at: {}",0x22,pbVar3,uVar2);
  }
  puVar5 = PTR_PTR_01998ff8;
  local_190 = *(long *)PTR_PTR_01998ff8;
  *(undefined8 *)(auStack_188 + *(long *)(local_190 + -0x18) + -8) =
       *(undefined8 *)(PTR_PTR_01998ff8 + 0x18);
  FUN_018fa9bc(auStack_188);
  FUN_0068f824(&local_190,puVar5 + 8);
  thunk_FUN_018f67a0(auStack_e0);
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return uVar1 == 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008f5784  FUN_008f5784  size=144

undefined8 FUN_008f5784(byte *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  byte local_28 [16];
  void *local_18;
  
  if (2 < (*(uint *)(PTR_PTR_0199a7c0 + 0x10) & 0xf)) {
    uVar1 = *(ulong *)(param_1 + 8);
    pbVar2 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar2 = param_1 + 1;
      uVar1 = (ulong)(*param_1 >> 1);
    }
    FUN_0069cf20(PTR_PTR_0199a7c0,3,"Deleting Staged Map at {}",0x19,pbVar2,uVar1);
  }
  FUN_006f3ba8(local_28,param_1);
                    /* try { // try from 008f57e8 to 008f57ef has its CatchHandler @ 008f5814 */
  FUN_008f6c8c(local_28);
  param_1[0x60] = 0;
  if ((local_28[0] & 1) != 0) {
    free(local_18);
  }
  return 1;
}


// ==== 008f5838  FUN_008f5838  size=388

uint FUN_008f5838(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  void *local_1d0;
  void *local_1c8;
  long local_1b8 [2];
  undefined1 auStack_1a8 [16];
  byte abStack_198 [8];
  undefined8 auStack_190 [18];
  undefined1 auStack_100 [152];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_00830e34(local_1b8,param_1,4);
  if ((abStack_198[*(long *)(local_1b8[0] + -0x18)] & 5) == 0) {
                    /* try { // try from 008f58e4 to 008f58ef has its CatchHandler @ 008f59d8 */
    FUN_008f5a24(&local_1d0,*(undefined8 *)((long)auStack_190 + *(long *)(local_1b8[0] + -0x18)),0);
    lVar4 = (long)local_1c8 - (long)local_1d0;
    if ((lVar4 == -1) || ((local_1d0 == (void *)0x0 && (lVar4 != 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
                    /* try { // try from 008f590c to 008f592f has its CatchHandler @ 008f59bc */
    uVar3 = FUN_00998e44(lVar4,local_1d0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9,param_10);
    if (local_1d0 != (void *)0x0) {
      local_1c8 = local_1d0;
      free(local_1d0);
    }
  }
  else {
    if ((PTR_PTR_0199a7c0[0x10] & 0xf) != 0) {
                    /* try { // try from 008f58c4 to 008f58d7 has its CatchHandler @ 008f59dc */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a7c0,*(undefined8 *)(PTR_PTR_0199a7c0 + 8),
                         "Failed to extract point cloud from map",0x26);
    }
    uVar3 = 0;
  }
  puVar2 = PTR_PTR_01998fe8;
  local_1b8[0] = *(long *)PTR_PTR_01998fe8;
  *(undefined8 *)((long)local_1b8 + *(long *)(local_1b8[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01998fe8 + 0x18);
  FUN_018fa9bc(auStack_1a8);
  FUN_0068f824(local_1b8,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_100);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008f5a24  FUN_008f5a24  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f5a24(undefined8 *param_1,long *param_2,long *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  long *plVar3;
  undefined1 local_24 [4];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  do {
    plVar3 = param_2;
    if ((param_2 == (long *)0x0) || (param_2[3] != param_2[4])) {
      if (param_3 != (long *)0x0) goto LAB_008f5a64;
LAB_008f5abc:
      if (plVar3 == (long *)0x0) {
        return;
      }
      param_3 = (long *)0x0;
      puVar2 = (undefined1 *)plVar3[3];
      if (puVar2 == (undefined1 *)plVar3[4]) goto LAB_008f5ad0;
LAB_008f5a98:
      local_24[0] = *puVar2;
    }
    else {
      iVar1 = (**(code **)(*param_2 + 0x48))(param_2);
      plVar3 = (long *)0x0;
      if (iVar1 != -1) {
        plVar3 = param_2;
      }
      if (param_3 == (long *)0x0) goto LAB_008f5abc;
LAB_008f5a64:
                    /* try { // try from 008f5a78 to 008f5aaf has its CatchHandler @ 008f5b20 */
      if ((param_3[3] == param_3[4]) &&
         (iVar1 = (**(code **)(*param_3 + 0x48))(param_3), iVar1 == -1)) goto LAB_008f5abc;
      if (plVar3 != (long *)0x0) {
        return;
      }
      puVar2 = _DAT_00000018;
      if (_DAT_00000018 != _DAT_00000020) goto LAB_008f5a98;
LAB_008f5ad0:
                    /* try { // try from 008f5ad8 to 008f5aef has its CatchHandler @ 008f5b24 */
      local_24[0] = (**(code **)(*plVar3 + 0x48))(plVar3);
    }
    FUN_008f7268(param_1,local_24);
    param_2 = plVar3;
    if (plVar3[3] == plVar3[4]) {
                    /* try { // try from 008f5b04 to 008f5b0b has its CatchHandler @ 008f5b20 */
      (**(code **)(*plVar3 + 0x50))(plVar3);
    }
    else {
      plVar3[3] = plVar3[3] + 1;
    }
  } while( true );
}


// ==== 008f5b40  FUN_008f5b40  size=216

void FUN_008f5b40(long *param_1,byte *param_2,uint param_3)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long lVar5;
  byte *pbVar6;
  
  puVar4 = PTR_DAT_01998ff0;
  puVar1 = PTR_DAT_01998ff0 + 0x40;
  lVar5 = *(long *)(PTR_PTR_01998ff8 + 8);
  uVar3 = *(undefined8 *)(PTR_PTR_01998ff8 + 0x10);
  param_1[0x16] = (long)puVar1;
  *param_1 = lVar5;
  plVar2 = param_1 + 1;
  *(undefined8 *)((long)param_1 + *(long *)(lVar5 + -0x18)) = uVar3;
  lVar5 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* try { // try from 008f5b9c to 008f5ba7 has its CatchHandler @ 008f5c20 */
  FUN_018f68dc(lVar5,plVar2);
  *(undefined8 *)(lVar5 + 0x88) = 0;
  *(undefined4 *)(lVar5 + 0x90) = 0xffffffff;
  *param_1 = (long)(puVar4 + 0x18);
  param_1[0x16] = (long)puVar1;
                    /* try { // try from 008f5bc0 to 008f5bc7 has its CatchHandler @ 008f5c18 */
  FUN_018fa89c(plVar2);
  pbVar6 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar6 = param_2 + 1;
  }
                    /* try { // try from 008f5bdc to 008f5bff has its CatchHandler @ 008f5c28 */
  lVar5 = FUN_018fa708(plVar2,pbVar6,param_3 | 0x10);
  if (lVar5 == 0) {
    lVar5 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_018f6838(lVar5,*(uint *)(lVar5 + 0x20) | 4);
  }
  return;
}


// ==== 008f5c50  FUN_008f5c50  size=4064

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f5c50(char *param_1,long param_2,long *param_3,float *param_4,long *param_5,
                 undefined8 param_6,undefined8 *param_7)

{
  long *plVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  bool bVar13;
  undefined *puVar14;
  undefined *puVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  int *piVar25;
  int *piVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar33;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 uVar32;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined8 uVar42;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar43;
  float fVar44;
  undefined1 auVar45 [16];
  float fVar46;
  float fVar47;
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar53 [16];
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  double dVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar85;
  float fVar86;
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  float fVar87;
  float fVar88;
  double dVar89;
  float fVar90;
  float fVar91;
  int local_1ec;
  float local_180;
  float fStack_17c;
  float local_170;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined8 local_108;
  undefined8 local_100;
  undefined *local_f8;
  undefined8 local_f0;
  float local_e0 [3];
  float local_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  long local_a8;
  
  auVar45 = _DAT_004137b0;
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  plVar22 = *(long **)(param_2 + 0x18);
  if (plVar22 != *(long **)(param_2 + 0x20)) {
    lVar20 = 0;
    bVar13 = false;
    fVar67 = 0.0;
    fVar68 = 0.0;
    fVar69 = 0.0;
    auVar53 = _DAT_00415c70;
    do {
      if ((*plVar22 == *param_5) && (plVar22[1] == param_5[1])) {
        pauVar2 = (undefined1 (*) [16])(*(long *)(param_2 + 0x30) + lVar20);
        auVar53 = *pauVar2;
        fVar69 = *(float *)pauVar2[1];
        fVar68 = *(float *)(pauVar2[1] + 4);
        fVar67 = *(float *)(pauVar2[1] + 8);
        bVar13 = true;
      }
      plVar22 = plVar22 + 2;
      lVar20 = lVar20 + 0x20;
    } while (plVar22 != *(long **)(param_2 + 0x20));
    if (bVar13) {
      fVar34 = *param_4;
      uVar29 = *(undefined8 *)(param_4 + 1);
      fVar71 = param_4[5];
      fVar72 = param_4[6];
      fVar27 = param_4[3];
      fVar70 = param_4[4];
      *param_1 = '\0';
      param_1[0x38] = '\0';
      param_1[0x39] = '\0';
      param_1[0x3a] = '\0';
      param_1[0x3b] = '\0';
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
      param_1[0x20] = '\0';
      param_1[0x21] = '\0';
      param_1[0x22] = '\0';
      param_1[0x23] = '\0';
      param_1[0x24] = '\0';
      param_1[0x25] = '\0';
      param_1[0x26] = '\0';
      param_1[0x27] = '\0';
      param_1[0x18] = '\0';
      param_1[0x19] = '\0';
      param_1[0x1a] = '\0';
      param_1[0x1b] = '\0';
      param_1[0x1c] = '\0';
      param_1[0x1d] = '\0';
      param_1[0x1e] = '\0';
      param_1[0x1f] = '\0';
      param_1[0x30] = '\0';
      param_1[0x31] = '\0';
      param_1[0x32] = '\0';
      param_1[0x33] = '\0';
      param_1[0x34] = '\0';
      param_1[0x35] = '\0';
      param_1[0x36] = '\0';
      param_1[0x37] = '\0';
      param_1[0x28] = '\0';
      param_1[0x29] = '\0';
      param_1[0x2a] = '\0';
      param_1[0x2b] = '\0';
      param_1[0x2c] = '\0';
      param_1[0x2d] = '\0';
      param_1[0x2e] = '\0';
      param_1[0x2f] = '\0';
      uVar42 = auVar45._8_8_;
      *(undefined8 *)(param_1 + 0x44) = uVar42;
      uVar39 = auVar45._0_8_;
      *(undefined8 *)(param_1 + 0x3c) = uVar39;
                    /* try { // try from 008f5d64 to 008f5dbf has its CatchHandler @ 008f6c40 */
      iVar16 = (**(code **)(*param_3 + 0x30))(param_3,param_6);
      plVar22 = param_3 + 0x3c;
      iVar16 = (**(code **)(param_3[0x3c] + 0x30))
                         (plVar22,param_3[0x14] + (long)iVar16 * 0xd0 + 0x80);
      plVar1 = param_3 + 0x56;
      iVar16 = (**(code **)(param_3[0x56] + 0x30))
                         (plVar1,param_3[0x52] + (long)iVar16 * 0x150 + 0x70);
      puVar15 = PTR_DAT_0199a7d8;
      puVar14 = PTR_DAT_0199a7d0;
      local_f8 = *(undefined **)(param_3[0x6c] + (long)iVar16 * 0xc0 + 0x80);
      puVar23 = *(undefined8 **)(param_2 + 0x48);
      puVar4 = *(undefined8 **)(param_2 + 0x50);
      if (puVar23 != puVar4) {
        local_120 = auVar53._0_4_;
        fStack_11c = auVar53._4_4_;
        fStack_118 = auVar53._8_4_;
        fStack_114 = auVar53._12_4_;
        local_1ec = 0;
        local_120 = -local_120;
        fStack_11c = -fStack_11c;
        fStack_118 = -fStack_118;
        auVar75._0_4_ = local_120 * local_120;
        auVar75._4_4_ = fStack_11c * fStack_11c;
        auVar75._8_4_ = fStack_118 * fStack_118;
        auVar75._12_4_ = fStack_114 * fStack_114;
        auVar45 = NEON_ext(auVar75,auVar75,8,1);
        fVar35 = SQRT(auVar75._0_4_ + auVar75._4_4_ + auVar45._0_4_ + auVar45._4_4_);
        local_120 = local_120 / fVar35;
        fStack_11c = fStack_11c / fVar35;
        fStack_118 = fStack_118 / fVar35;
        fStack_114 = fStack_114 / fVar35;
        fVar35 = (float)uVar29;
        fVar38 = (float)((ulong)uVar29 >> 0x20);
        auVar45._4_4_ = fStack_11c;
        auVar45._0_4_ = local_120;
        auVar45._8_4_ = fStack_118;
        auVar45._12_4_ = fStack_114;
        auVar53._4_4_ = fStack_11c;
        auVar53._0_4_ = local_120;
        auVar53._8_4_ = fStack_118;
        auVar53._12_4_ = fStack_114;
        auVar75 = NEON_ext(auVar45,auVar53,8,1);
        fVar43 = fVar69 * fStack_11c - fVar68 * local_120;
        fVar36 = fVar67 * local_120 - fVar69 * fStack_118;
        fVar43 = fVar43 + fVar43;
        fVar56 = ((fVar27 * fStack_114 - fVar34 * local_120) - fVar35 * fStack_11c) -
                 fVar38 * fStack_118;
        auVar60._4_4_ = fStack_11c;
        auVar60._0_4_ = local_120;
        auVar60._8_4_ = fStack_118;
        auVar60._12_4_ = fStack_114;
        auVar83._4_4_ = fStack_11c;
        auVar83._0_4_ = local_120;
        auVar83._8_4_ = fStack_118;
        auVar83._12_4_ = fStack_114;
        auVar45 = NEON_ext(auVar60,auVar83,4,1);
        fVar28 = fVar68 * fStack_118 - fVar67 * fStack_11c;
        fVar36 = fVar36 + fVar36;
        fVar28 = fVar28 + fVar28;
        dVar63 = (double)CONCAT44(fStack_11c * fVar27 + fVar35 * fStack_114 + fVar38 * local_120,
                                  local_120 * fVar27 + fVar34 * fStack_114 + fVar35 * auVar75._0_4_)
                 - (double)CONCAT44(fVar34 * auVar45._4_4_,fVar38 * auVar45._0_4_);
        fVar49 = (fVar27 * fStack_118 + fVar38 * fStack_114 + fVar34 * fStack_11c) -
                 fVar35 * local_120;
        fVar81 = (fVar28 * fStack_118 - fVar43 * local_120) + (fVar36 * fStack_114 - fVar68);
        fVar33 = SUB84(dVar63,0);
        auVar65._0_4_ = fVar33 * fVar33;
        fVar37 = (float)((ulong)dVar63 >> 0x20);
        auVar65._4_4_ = fVar37 * fVar37;
        auVar65._8_4_ = fVar49 * fVar49;
        auVar65._12_4_ = fVar56 * fVar56;
        fVar73 = (fVar28 * fStack_114 - fVar69) + (fVar43 * fStack_11c - fVar36 * fStack_118);
        fVar88 = (fVar36 * local_120 - fVar28 * fStack_11c) + (fVar43 * fStack_114 - fVar67);
        auVar53 = NEON_ext(auVar65,auVar65,8,1);
        fVar68 = fVar88 * fVar35 - fVar81 * fVar38;
        fVar28 = fVar34 * fVar81 - fVar73 * fVar35;
        fVar69 = fVar73 * fVar38 - fVar88 * fVar34;
        fVar68 = fVar68 + fVar68;
        fVar28 = fVar28 + fVar28;
        fVar67 = SQRT(auVar65._0_4_ + auVar65._4_4_ + auVar53._0_4_ + auVar53._4_4_);
        fVar69 = fVar69 + fVar69;
        fVar56 = fVar56 / fVar67;
        fVar36 = -(fVar33 / fVar67);
        fVar43 = -(fVar37 / fVar67);
        fVar49 = -(fVar49 / fVar67);
        auVar76._0_4_ = fVar36 * fVar36;
        auVar76._4_4_ = fVar43 * fVar43;
        auVar76._8_4_ = fVar49 * fVar49;
        auVar76._12_4_ = fVar56 * fVar56;
        auVar53 = NEON_ext(auVar76,auVar76,8,1);
        fVar67 = SQRT(auVar76._0_4_ + auVar76._4_4_ + auVar53._0_4_ + auVar53._4_4_);
        fVar71 = fVar71 + fVar27 + fVar69 * fVar81 + (fVar68 * fVar38 - fVar28 * fVar34);
        auVar64._0_4_ = fVar36 / fVar67;
        auVar64._4_4_ = fVar43 / fVar67;
        auVar64._8_4_ = fVar49 / fVar67;
        auVar64._12_4_ = fVar56 / fVar67;
        fVar72 = fVar72 + (fVar34 * fVar69 - fVar68 * fVar35) + fVar27 + fVar28 * fVar88;
        fVar70 = fVar70 + fVar27 + fVar68 * fVar73 + (fVar28 * fVar35 - fVar69 * fVar38);
        auVar53 = NEON_ext(auVar64,auVar64,8,1);
        fVar67 = fVar71 * auVar64._8_4_ - fVar72 * auVar64._4_4_;
        auVar60 = NEON_ext(auVar64,auVar64,4,1);
        fVar68 = fVar72 * auVar64._0_4_ - fVar70 * auVar64._8_4_;
        fVar67 = fVar67 + fVar67;
        fVar69 = fVar70 * auVar64._4_4_ - fVar71 * auVar64._0_4_;
        fVar68 = fVar68 + fVar68;
        fVar69 = fVar69 + fVar69;
        fVar34 = (fVar67 * auVar64._12_4_ - fVar70) +
                 (fVar69 * auVar64._4_4_ - fVar68 * auVar64._8_4_);
        fVar27 = (fVar67 * auVar64._8_4_ - fVar69 * auVar64._0_4_) +
                 (fVar68 * auVar64._12_4_ - fVar71);
        fVar67 = (fVar68 * auVar64._0_4_ - fVar67 * auVar64._4_4_) +
                 (fVar69 * auVar64._12_4_ - fVar72);
        do {
                    /* try { // try from 008f60ac to 008f60b7 has its CatchHandler @ 008f6c44 */
          iVar16 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_f8);
          lVar20 = param_3[0x6c];
          if (((*PTR_DAT_0199a7e0 & 1) == 0) &&
             (iVar17 = FUN_0192134c(PTR_DAT_0199a7e0), iVar17 != 0)) {
            *(undefined8 *)PTR_DAT_0199a7e8 = 0xffffffffffffffff;
            FUN_01921464(PTR_DAT_0199a7e0);
          }
          fVar68 = 6.2831855;
          piVar25 = (int *)(lVar20 + (long)iVar16 * 0xc0 + 0x94);
          fVar69 = 3.4028235e+38;
          while( true ) {
            if ((*piVar25 == *(int *)PTR_DAT_0199a7e8) &&
               (piVar25[1] == *(int *)(PTR_DAT_0199a7e8 + 4))) break;
            local_f0 = local_f8;
                    /* try { // try from 008f613c to 008f614f has its CatchHandler @ 008f6c4c */
            local_100 = *(undefined8 *)piVar25;
            FUN_00cbb0ec(local_e0,param_3,&local_f0,&local_100);
                    /* try { // try from 008f615c to 008f6167 has its CatchHandler @ 008f6c50 */
            iVar16 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_100);
            lVar20 = param_3[0x6c];
            if (((*PTR_DAT_0199a7f0 & 1) == 0) &&
               (iVar17 = FUN_0192134c(PTR_DAT_0199a7f0), iVar17 != 0)) {
              *(undefined8 *)puVar15 = 0xffffffffffffffff;
              FUN_01921464(PTR_DAT_0199a7f0);
            }
            piVar26 = (int *)(lVar20 + (long)iVar16 * 0xc0 + 0x9c);
            while( true ) {
              if ((*piVar26 == *(int *)puVar15) && (piVar26[1] == *(int *)(puVar15 + 4))) break;
              local_108 = *(undefined8 *)piVar26;
              if (local_e0[0]._0_1_ == '\0') {
                    /* try { // try from 008f6bc8 to 008f6bdb has its CatchHandler @ 008f6c68 */
                FUN_0191138c(&local_f0,
                             "Attempted to access the value of an uninitialized optional object.");
                local_f0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 008f6bec to 008f6bf3 has its CatchHandler @ 008f6c58 */
                FUN_006be334(&local_f0);
                goto LAB_008f6bf4;
              }
                    /* try { // try from 008f61d4 to 008f61df has its CatchHandler @ 008f6c6c */
              iVar16 = (**(code **)(*plVar22 + 0x38))(plVar22,&local_108);
              fVar36 = local_b8;
              fVar56 = local_bc;
              fVar28 = local_c0;
              fVar35 = local_c4;
              fVar72 = local_c8;
              fVar71 = fStack_cc;
              fVar70 = local_d0;
              lVar20 = param_3[0x52] + (long)iVar16 * 0x150;
              fVar37 = -*(float *)(puVar23 + 1);
              fVar46 = *(float *)(lVar20 + 0x50);
              fVar50 = *(float *)(lVar20 + 0x54);
              fVar43 = -(float)*puVar23;
              fVar49 = -(float)((ulong)*puVar23 >> 0x20);
              fVar57 = *(float *)(lVar20 + 0x58);
              fVar54 = *(float *)(lVar20 + 0x5c);
              fVar33 = *(float *)((long)puVar23 + 0xc);
              fVar78 = fVar43 * fVar43;
              fVar80 = fVar49 * fVar49;
              auVar6._4_4_ = fVar80;
              auVar6._0_4_ = fVar78;
              auVar6._8_4_ = fVar37 * fVar37;
              auVar6._12_4_ = fVar33 * fVar33;
              auVar7._4_4_ = fVar80;
              auVar7._0_4_ = fVar78;
              auVar7._8_4_ = fVar37 * fVar37;
              auVar7._12_4_ = fVar33 * fVar33;
              auVar83 = NEON_ext(auVar6,auVar7,8,1);
              fVar38 = ((local_c4 * fVar54 - local_d0 * fVar46) - fVar50 * fStack_cc) -
                       fVar57 * local_c8;
              fVar51 = (fStack_cc + fVar57 * (fVar54 + local_d0 * local_c4 * fVar46)) -
                       local_c8 * fVar50;
              fVar58 = (fVar46 + local_c8 * (fVar54 + fStack_cc * local_c4 * fVar50)) -
                       fVar57 * local_d0;
              fVar46 = (local_d0 + fVar50 * (fVar54 + local_c8 * local_c4 * fVar57)) -
                       fStack_cc * fVar46;
              local_170 = auVar53._0_4_;
              fVar50 = SQRT(fVar78 + fVar80 + auVar83._0_4_ + auVar83._4_4_);
              auVar48._0_4_ = fVar51 * fVar51;
              auVar48._4_4_ = fVar58 * fVar58;
              auVar48._8_4_ = fVar46 * fVar46;
              auVar48._12_4_ = fVar38 * fVar38;
              fVar43 = fVar43 / fVar50;
              fVar49 = fVar49 / fVar50;
              auVar84._0_8_ = CONCAT44(fVar49,fVar43);
              auVar84._8_4_ = fVar37 / fVar50;
              auVar84._12_4_ = fVar33 / fVar50;
              auVar83 = NEON_ext(auVar48,auVar48,8,1);
              auVar65 = NEON_ext(auVar84,auVar84,4,1);
              local_180 = auVar60._0_4_;
              fStack_17c = auVar60._4_4_;
              auVar76 = NEON_ext(auVar84,auVar84,8,1);
              dVar63 = (double)CONCAT44(auVar64._4_4_ * auVar84._12_4_ + fVar49 * auVar64._12_4_ +
                                        auVar65._4_4_ * auVar64._0_4_,
                                        auVar64._0_4_ * auVar84._12_4_ + fVar43 * auVar64._12_4_ +
                                        auVar65._0_4_ * local_170) -
                       (double)CONCAT44(fVar43 * fStack_17c,auVar76._0_4_ * local_180);
              fVar57 = SUB84(dVar63,0);
              fVar78 = (float)((ulong)dVar63 >> 0x20);
              fVar37 = (auVar84._12_4_ * auVar64._8_4_ + auVar84._8_4_ * auVar64._12_4_ +
                       fVar43 * auVar64._4_4_) - fVar49 * auVar64._0_4_;
              fVar49 = ((auVar84._12_4_ * auVar64._12_4_ - fVar43 * auVar64._0_4_) -
                       fVar49 * auVar64._4_4_) - auVar84._8_4_ * auVar64._8_4_;
              auVar61._0_4_ = fVar57 * fVar57;
              auVar61._4_4_ = fVar78 * fVar78;
              auVar61._8_4_ = fVar37 * fVar37;
              auVar61._12_4_ = fVar49 * fVar49;
              auVar65 = NEON_ext(auVar61,auVar61,8,1);
              fVar43 = SQRT(auVar48._0_4_ + auVar48._4_4_ + auVar83._0_4_ + auVar83._4_4_);
              fVar33 = SQRT(auVar61._0_4_ + auVar61._4_4_ + auVar65._0_4_ + auVar65._4_4_);
              auVar30._0_4_ = fVar51 / fVar43;
              auVar30._4_4_ = fVar58 / fVar43;
              auVar30._8_4_ = fVar46 / fVar43;
              auVar30._12_4_ = fVar38 / fVar43;
              fVar57 = fVar57 / fVar33;
              fVar78 = fVar78 / fVar33;
              fVar37 = fVar37 / fVar33;
              fVar49 = fVar49 / fVar33;
              auVar83 = NEON_ext(auVar30,auVar30,8,1);
              auVar8._4_4_ = fVar78;
              auVar8._0_4_ = fVar57;
              auVar8._8_4_ = fVar37;
              auVar8._12_4_ = fVar49;
              auVar9._4_4_ = fVar78;
              auVar9._0_4_ = fVar57;
              auVar9._8_4_ = fVar37;
              auVar9._12_4_ = fVar49;
              auVar76 = NEON_ext(auVar8,auVar9,4,1);
              auVar10._4_4_ = fVar78;
              auVar10._0_4_ = fVar57;
              auVar10._8_4_ = fVar37;
              auVar10._12_4_ = fVar49;
              auVar11._4_4_ = fVar78;
              auVar11._0_4_ = fVar57;
              auVar11._8_4_ = fVar37;
              auVar11._12_4_ = fVar49;
              auVar77 = NEON_ext(auVar10,auVar11,8,1);
              auVar65 = NEON_ext(auVar30,auVar30,4,1);
              dVar63 = (double)CONCAT44(auVar30._4_4_ * fVar49 + fVar78 * auVar30._12_4_ +
                                        auVar30._0_4_ * auVar76._4_4_,
                                        auVar30._0_4_ * fVar49 + fVar57 * auVar30._12_4_ +
                                        auVar83._0_4_ * auVar76._0_4_) -
                       (double)CONCAT44(auVar65._4_4_ * fVar57,auVar65._0_4_ * auVar77._0_4_);
              fVar38 = (auVar30._8_4_ * fVar49 + auVar30._12_4_ * fVar37 + auVar30._4_4_ * fVar57) -
                       auVar30._0_4_ * fVar78;
              fVar33 = ((auVar30._12_4_ * fVar49 - auVar30._0_4_ * fVar57) - auVar30._4_4_ * fVar78)
                       - auVar30._8_4_ * fVar37;
              fVar46 = SUB84(dVar63,0);
              auVar31._0_4_ = fVar46 * fVar46;
              fVar50 = (float)((ulong)dVar63 >> 0x20);
              auVar31._4_4_ = fVar50 * fVar50;
              auVar31._8_4_ = fVar38 * fVar38;
              auVar31._12_4_ = fVar33 * fVar33;
              auVar83 = NEON_ext(auVar31,auVar31,8,1);
              fVar43 = SQRT(auVar31._0_4_ + auVar31._4_4_ + auVar83._0_4_ + auVar83._4_4_);
              fVar46 = fVar46 / fVar43;
              fVar50 = fVar50 / fVar43;
              fVar38 = fVar38 / fVar43;
              fVar33 = fVar33 / fVar43;
              fVar51 = *(float *)((long)puVar23 + 0x14);
              fVar54 = *(float *)(puVar23 + 3);
              fVar91 = *(float *)(puVar23 + 2);
              fVar90 = *(float *)(lVar20 + 100);
              fVar80 = *(float *)(lVar20 + 0x68);
              fVar58 = *(float *)(lVar20 + 0x60);
              fVar43 = fVar46 * fVar46 + fVar38 * fVar38 + fVar50 * fVar50;
              if (9.9999994e-11 <= fVar43) {
                if (1e-05 <= ABS(fVar33)) {
                  fVar33 = atanf(SQRT(fVar43) / fVar33);
                  auVar84._8_8_ = auVar84._8_8_;
                  fVar33 = fVar33 + fVar33;
                }
                else if (fVar33 <= 0.0) {
                  fVar33 = -3.1415927;
                }
                else {
                  fVar33 = 3.1415927;
                }
                fVar33 = fVar33 / SQRT(fVar43);
              }
              else {
                fVar33 = 2.0 / fVar33 + (fVar43 * -0.6666667) / (fVar33 * fVar33 * fVar33);
              }
              fVar85 = auVar84._4_4_;
              fVar44 = fVar72 * fVar58 - fVar70 * fVar80;
              fVar82 = auVar84._0_4_;
              fVar47 = fVar70 * fVar90 - fVar71 * fVar58;
              fVar44 = fVar44 + fVar44;
              fVar86 = auVar84._8_4_;
              fVar62 = fVar67 * fVar85 - fVar27 * fVar86;
              fVar47 = fVar47 + fVar47;
              fVar79 = fVar27 * fVar82 - fVar34 * fVar85;
              fVar62 = fVar62 + fVar62;
              fVar43 = fVar71 * fVar80 - fVar72 * fVar90;
              fVar74 = fVar34 * fVar86 - fVar67 * fVar82;
              fVar79 = fVar79 + fVar79;
              fVar43 = fVar43 + fVar43;
              fVar52 = fVar51 * fVar86 - fVar54 * fVar85;
              fVar55 = fVar54 * fVar82 - fVar91 * fVar86;
              fVar74 = fVar74 + fVar74;
              fVar87 = auVar84._12_4_;
              fVar59 = fVar91 * fVar85 - fVar51 * fVar82;
              fVar52 = fVar52 + fVar52;
              fVar55 = fVar55 + fVar55;
              fVar59 = fVar59 + fVar59;
              fVar28 = fVar28 + fVar35 + fVar43 * fVar58 + (fVar71 * fVar47 - fVar72 * fVar44);
              fVar56 = fVar56 + fVar35 + fVar44 * fVar90 + (fVar72 * fVar43 - fVar70 * fVar47);
              fVar36 = fVar36 + (fVar70 * fVar44 - fVar71 * fVar43) + fVar35 + fVar47 * fVar80;
              fVar35 = fVar28 * fVar37 - fVar36 * fVar57;
              fVar70 = fVar36 * fVar78 - fVar56 * fVar37;
              fVar43 = fVar56 * fVar57 - fVar28 * fVar78;
              fVar35 = fVar35 + fVar35;
              fVar70 = fVar70 + fVar70;
              fVar43 = fVar43 + fVar43;
              fVar71 = (fVar55 * fVar82 - fVar52 * fVar85) + (fVar59 * fVar87 - fVar54) +
                       (fVar74 * fVar82 - fVar62 * fVar85) + fVar67 + fVar79 * fVar87 +
                       (fVar35 * fVar57 - fVar70 * fVar78) + fVar36 + fVar43 * fVar49;
              fVar72 = (fVar52 * fVar86 - fVar59 * fVar82) + (fVar55 * fVar87 - fVar51) +
                       fVar27 + fVar74 * fVar87 + (fVar62 * fVar86 - fVar79 * fVar82) +
                       fVar56 + fVar35 * fVar49 + (fVar70 * fVar37 - fVar43 * fVar57);
              fVar70 = (fVar52 * fVar87 - fVar91) + (fVar59 * fVar85 - fVar55 * fVar86) +
                       fVar34 + fVar62 * fVar87 + (fVar79 * fVar85 - fVar74 * fVar86) +
                       fVar28 + fVar70 * fVar49 + (fVar43 * fVar78 - fVar35 * fVar37);
              fVar70 = fVar70 + fVar70 * (fVar72 + fVar72 * fVar71 * fVar71);
              fVar71 = fVar46 * fVar33 +
                       fVar46 * fVar33 *
                       (fVar50 * fVar33 + fVar50 * fVar33 * fVar38 * fVar33 * fVar38 * fVar33);
              if (fVar69 <= fVar70) {
                fVar70 = fVar69;
              }
              fVar69 = fVar70;
              if (fVar68 <= fVar71) {
                fVar71 = fVar68;
              }
              fVar68 = fVar71;
              if (((double)fVar69 < *(double *)(puVar14 + 0x10)) &&
                 ((double)fVar68 < *(double *)(PTR_DAT_0199a7f8 + 0x10))) break;
              piVar26 = (int *)(param_3[0x47] + (long)*piVar26 * 8);
            }
            piVar25 = (int *)(param_3[0x61] + (long)*piVar25 * 8);
          }
          if (((double)fVar69 < *(double *)(puVar14 + 0x10)) &&
             ((double)fVar68 < *(double *)(PTR_DAT_0199a7f8 + 0x10))) {
            local_1ec = local_1ec + 1;
          }
          fVar68 = (float)((int)((ulong)(*(long *)(param_2 + 0x50) - *(long *)(param_2 + 0x48)) >> 4
                                ) * -0x55555555) * 0.6;
          if (fVar68 <= (float)*(int *)(PTR_DAT_0199a800 + 0x10)) {
            iVar16 = (int)fVar68;
          }
          else {
            iVar16 = *(int *)(PTR_DAT_0199a800 + 0x10);
          }
          if (iVar16 <= local_1ec) {
            *param_1 = '\x01';
            goto LAB_008f67f4;
          }
          puVar23 = puVar23 + 6;
        } while (puVar23 != puVar4);
        if (*param_1 != '\0') {
LAB_008f67f4:
          fVar68 = param_4[2];
          fVar70 = param_4[3];
          fVar67 = (float)*(undefined8 *)param_4;
          fVar69 = (float)((ulong)*(undefined8 *)param_4 >> 0x20);
          dVar63 = (double)CONCAT44(fStack_114 * fVar69 + fStack_11c * fVar70 + local_120 * fVar68,
                                    fStack_114 * fVar67 + local_120 * fVar70 +
                                    auVar75._0_4_ * fVar69) -
                   (double)CONCAT44(auVar45._4_4_ * fVar67,auVar45._0_4_ * fVar68);
          fVar35 = ((fStack_114 * fVar70 - local_120 * fVar67) - fStack_11c * fVar69) -
                   fVar68 * fStack_118;
          fVar28 = (fStack_118 + fVar70 * fStack_114 * fVar68 + fStack_11c * fVar67) -
                   local_120 * fVar69;
          fVar56 = fVar88 * fVar69 - fVar68 * fVar81;
          fVar36 = fVar73 * fVar68 - fVar88 * fVar67;
          fVar43 = fVar81 * fVar67 - fVar73 * fVar69;
          fVar71 = param_4[5];
          fVar56 = fVar56 + fVar56;
          fVar36 = fVar36 + fVar36;
          fVar43 = fVar43 + fVar43;
          fVar27 = SUB84(dVar63,0);
          auVar66._0_4_ = fVar27 * fVar27;
          fVar34 = (float)((ulong)dVar63 >> 0x20);
          auVar66._4_4_ = fVar34 * fVar34;
          auVar66._8_4_ = fVar28 * fVar28;
          auVar66._12_4_ = fVar35 * fVar35;
          auVar45 = NEON_ext(auVar66,auVar66,8,1);
          fVar72 = param_4[6];
          *(float *)(param_1 + 0x40) =
               param_4[4] + fVar70 + fVar56 * fVar73 + (fVar43 * fVar69 - fVar36 * fVar68);
          *(float *)(param_1 + 0x44) =
               fVar71 + fVar70 + fVar36 * fVar81 + (fVar68 * fVar56 - fVar43 * fVar67);
          fVar68 = SQRT(auVar66._0_4_ + auVar66._4_4_ + auVar45._0_4_ + auVar45._4_4_);
          auVar77._0_8_ = CONCAT44(fVar34 / fVar68,fVar27 / fVar68);
          auVar77._8_4_ = fVar28 / fVar68;
          auVar77._12_4_ = fVar35 / fVar68;
          *(float *)(param_1 + 0x48) =
               fVar72 + fVar70 + fVar43 * fVar88 + (fVar36 * fVar67 - fVar56 * fVar69);
          *(long *)(param_1 + 0x38) = auVar77._8_8_;
          *(undefined8 *)(param_1 + 0x30) = auVar77._0_8_;
          puVar23 = *(undefined8 **)(param_2 + 0x18);
          puVar4 = *(undefined8 **)(param_2 + 0x20);
          if (puVar23 != puVar4) {
            lVar20 = 0;
            uVar32 = DAT_00415c70._8_8_;
            uVar29 = (undefined8)DAT_00415c70;
            do {
                    /* try { // try from 008f6928 to 008f694b has its CatchHandler @ 008f6c48 */
              FUN_00cb7eb8(&local_f0,param_3,puVar23);
              uVar19 = (**(code **)(*param_3 + 0x30))(param_3,&local_f0);
              uVar18 = (uint)uVar19;
              if (((-1 < (int)uVar18) && (uVar18 < *(uint *)((long)param_3 + 0x3c))) &&
                 ((*(ulong *)(param_3[4] + (ulong)(uVar18 >> 6) * 8) >> (uVar19 & 0x3f) & 1) != 0))
              {
                if (*(int *)(param_3[8] + (long)(int)local_f0 * 4) == local_f0._4_4_) {
                  puVar3 = *(undefined8 **)(param_1 + 0x20);
                  if (puVar3 < *(undefined8 **)(param_1 + 0x28)) {
                    puVar3[9] = 0;
                    puVar3[8] = 0;
                    puVar3[1] = 0;
                    *puVar3 = 0;
                    puVar3[3] = 0;
                    puVar3[2] = 0;
                    puVar3[5] = 0;
                    puVar3[4] = 0;
                    puVar24 = puVar3 + 10;
                    puVar3[8] = 0;
                    *(undefined4 *)(puVar3 + 9) = 0;
                    *(undefined8 *)((long)puVar3 + 0x24) = uVar42;
                    *(undefined8 *)((long)puVar3 + 0x1c) = uVar39;
                    puVar3[7] = uVar32;
                    puVar3[6] = uVar29;
                    *(undefined8 **)(param_1 + 0x20) = puVar24;
                  }
                  else {
                    /* try { // try from 008f69c8 to 008f69cf has its CatchHandler @ 008f6c30 */
                    FUN_007ea328(param_1 + 0x18);
                    puVar24 = *(undefined8 **)(param_1 + 0x20);
                  }
                  uVar12 = *puVar23;
                  puVar24[-9] = puVar23[1];
                  puVar24[-10] = uVar12;
                  puVar3 = (undefined8 *)(*(long *)(param_2 + 0x30) + lVar20);
                  uVar12 = *puVar3;
                  puVar24[-3] = puVar3[1];
                  puVar24[-4] = uVar12;
                  *(undefined4 *)(puVar24 + -2) = *(undefined4 *)(puVar3 + 2);
                  *(undefined4 *)((long)puVar24 + -0xc) = *(undefined4 *)((long)puVar3 + 0x14);
                  *(undefined4 *)(puVar24 + -1) = *(undefined4 *)(puVar3 + 3);
                    /* try { // try from 008f6a10 to 008f6a1b has its CatchHandler @ 008f6c3c */
                  iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_f0);
                  local_108 = *param_7;
                  local_100 = *(undefined8 *)(param_3[0x14] + (long)iVar16 * 0xd0 + 0x80);
                    /* try { // try from 008f6a34 to 008f6a47 has its CatchHandler @ 008f6c38 */
                  FUN_00cba4b0(local_e0,param_3,&local_100,&local_108);
                  if (local_c0._0_1_ != '\x01') {
                    /* try { // try from 008f6c10 to 008f6c2b has its CatchHandler @ 008f6c54 */
                    /* WARNING: Subroutine does not return */
                    FUN_0069f0f8(1,"success",
                                 "Could not compute transform between anchor node and common ancestor."
                                 ,0x44);
                  }
                    /* try { // try from 008f6a5c to 008f6a67 has its CatchHandler @ 008f6c34 */
                  iVar16 = (**(code **)(*param_3 + 0x30))(param_3,&local_f0);
                  lVar21 = param_3[0x14] + (long)iVar16 * 0xd0;
                  fVar28 = *(float *)(lVar21 + 0x68);
                  fVar72 = *(float *)(lVar21 + 0x6c);
                  fVar68 = (float)local_e0._4_8_;
                  fVar69 = SUB84(local_e0._4_8_,4);
                  fVar56 = *(float *)(lVar21 + 0x78);
                  fVar34 = (float)*(undefined8 *)(lVar21 + 0x60);
                  fVar71 = (float)((ulong)*(undefined8 *)(lVar21 + 0x60) >> 0x20);
                  dVar89 = (double)CONCAT44(fVar71 * local_d4 + fVar68 * fVar72 + fVar69 * fVar34,
                                            fVar34 * local_d4 + local_e0[0] * fVar72 +
                                            fVar68 * fVar28) -
                           (double)CONCAT44(local_e0[0] * fVar28,fVar71 * fVar69);
                  fVar43 = (float)((ulong)*(undefined8 *)(lVar21 + 0x70) >> 0x20);
                  fVar36 = (float)*(undefined8 *)(lVar21 + 0x70);
                  fVar35 = local_e0[0] * fVar43 - fVar68 * fVar36;
                  dVar63 = (double)CONCAT44(fVar69 * fVar36,fVar68 * fVar56) -
                           (double)CONCAT44(local_e0[0] * fVar56,fVar69 * fVar43);
                  fVar70 = (local_d4 * fVar28 + fVar72 * fVar69 + local_e0[0] * fVar71) -
                           fVar34 * fVar68;
                  fVar35 = fVar35 + fVar35;
                  fVar27 = SUB84(dVar63,0);
                  fVar67 = (float)((ulong)dVar63 >> 0x20);
                  fVar27 = fVar27 + fVar27;
                  fVar67 = fVar67 + fVar67;
                  fVar34 = ((local_d4 * fVar72 - local_e0[0] * fVar34) - fVar68 * fVar71) -
                           fVar28 * fVar69;
                  fVar71 = SUB84(dVar89,0);
                  auVar40._0_4_ = fVar71 * fVar71;
                  fVar72 = (float)((ulong)dVar89 >> 0x20);
                  auVar40._4_4_ = fVar72 * fVar72;
                  auVar40._8_4_ = fVar70 * fVar70;
                  auVar40._12_4_ = fVar34 * fVar34;
                  dVar63 = (double)CONCAT44(fVar69 * fVar27,fVar68 * fVar35) -
                           (double)CONCAT44(local_e0[0] * fVar35,fVar69 * fVar67);
                  auVar45 = NEON_ext(auVar40,auVar40,8,1);
                  fVar69 = SQRT(auVar40._0_4_ + auVar40._4_4_ + auVar45._0_4_ + auVar45._4_4_);
                  auVar41._0_8_ = CONCAT44(fVar72 / fVar69,fVar71 / fVar69);
                  auVar41._8_4_ = fVar70 / fVar69;
                  auVar41._12_4_ = fVar34 / fVar69;
                  puVar24[-6] = CONCAT44(fStack_cc +
                                         fVar43 + fVar67 * local_d4 + (float)((ulong)dVar63 >> 0x20)
                                         ,local_d0 + fVar36 + fVar27 * local_d4 + SUB84(dVar63,0));
                  puVar24[-7] = auVar41._8_8_;
                  puVar24[-8] = auVar41._0_8_;
                  *(float *)(puVar24 + -5) =
                       local_c8 +
                       (local_e0[0] * fVar67 - fVar68 * fVar27) + local_d4 + fVar35 * fVar56;
                }
              }
              puVar23 = puVar23 + 2;
              lVar20 = lVar20 + 0x20;
            } while (puVar4 != puVar23);
          }
        }
      }
      if (*(long *)(lVar5 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
LAB_008f6bf4:
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(found)","Cannot find common anchor, despite it just recently existing",0x3c);
}


// ==== 008f6c8c  FUN_008f6c8c  size=356

void FUN_008f6c8c(byte *param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *__s;
  size_t __n;
  byte *__filename;
  void *__dest;
  ulong uVar6;
  ulong local_260;
  size_t local_258;
  void *pvStack_250;
  undefined1 auStack_248 [512];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_01913fac();
  FUN_01913fac();
  __filename = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __filename = param_1 + 1;
  }
  iVar2 = remove((char *)__filename);
  if (iVar2 == -1) {
    piVar3 = (int *)__errno();
    iVar2 = *piVar3;
    if (iVar2 == 2) {
      uVar4 = 0;
      goto LAB_008f6cf8;
    }
    uVar4 = FUN_01913fac();
    if (iVar2 != 0) {
      uVar5 = FUN_01920e78(0x78);
                    /* try { // try from 008f6d34 to 008f6d93 has its CatchHandler @ 008f6e14 */
      __s = (char *)__gnu_strerror_r(iVar2,auStack_248,0x200);
      __n = strlen(__s);
      if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_260);
      }
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_260 | 1);
        local_260 = CONCAT71(local_260._1_7_,(char)((int)__n << 1));
        if (__n == 0) goto LAB_008f6db4;
      }
      else {
        uVar6 = __n + 0x10 & 0xfffffffffffffff0;
        __dest = (void *)FUN_0068b3fc(uVar6);
        local_260 = uVar6 | 1;
        local_258 = __n;
        pvStack_250 = __dest;
      }
      memcpy(__dest,__s,__n);
LAB_008f6db4:
      *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 008f6dbc to 008f6deb has its CatchHandler @ 008f6df0 */
      FUN_006bd1dc(uVar5,&local_260,param_1,iVar2,uVar4);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_PTR_01997980,PTR_FUN_01997988);
    }
  }
  uVar4 = 1;
LAB_008f6cf8:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


// ==== 008f6ea8  FUN_008f6ea8  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_008f6ea8(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a8 [8];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar5 = lVar4 + *(long *)(param_1 + 0x20);
  }
  FUN_013fd468(auStack_a8);
  local_68 = *(undefined4 *)PTR_DAT_0199a818;
  uStack_64 = *(undefined4 *)PTR_DAT_0199a820;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffff;
  uStack_70 = _UNK_00411e18;
  local_78 = _DAT_00411e10;
                    /* try { // try from 008f6f34 to 008f6f3f has its CatchHandler @ 008f6fa0 */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00ec6bd0(param_2,auStack_a8);
  lVar2 = local_48;
  __ptr = pvStack_50;
  lVar1 = local_78;
  lVar4 = local_80;
  lVar5 = local_90;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar3 = FUN_008f6e28();
    if ((uVar3 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar2 << 1,0);
    }
  }
  return (lVar4 - lVar5) + lVar1;
}


// ==== 008f6fe8  FUN_008f6fe8  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_008f6fe8(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a8 [8];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar5 = lVar4 + *(long *)(param_1 + 0x20);
  }
  FUN_013fd468(auStack_a8);
  local_68 = *(undefined4 *)PTR_DAT_0199a818;
  uStack_64 = *(undefined4 *)PTR_DAT_0199a820;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffff;
  uStack_70 = _UNK_00411e18;
  local_78 = _DAT_00411e10;
                    /* try { // try from 008f7074 to 008f707f has its CatchHandler @ 008f70e0 */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00edfc1c(param_2,auStack_a8);
  lVar2 = local_48;
  __ptr = pvStack_50;
  lVar1 = local_78;
  lVar4 = local_80;
  lVar5 = local_90;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar3 = FUN_008f6e28();
    if ((uVar3 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar2 << 1,0);
    }
  }
  return (lVar4 - lVar5) + lVar1;
}


// ==== 008f7128  FUN_008f7128  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_008f7128(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a8 [8];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar5 = lVar4 + *(long *)(param_1 + 0x20);
  }
  FUN_013fd468(auStack_a8);
  local_68 = *(undefined4 *)PTR_DAT_0199a818;
  uStack_64 = *(undefined4 *)PTR_DAT_0199a820;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffff;
  uStack_70 = _UNK_00411e18;
  local_78 = _DAT_00411e10;
                    /* try { // try from 008f71b4 to 008f71bf has its CatchHandler @ 008f7220 */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00ec7b94(param_2,auStack_a8);
  lVar2 = local_48;
  __ptr = pvStack_50;
  lVar1 = local_78;
  lVar4 = local_80;
  lVar5 = local_90;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar3 = FUN_008f6e28();
    if ((uVar3 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar2 << 1,0);
    }
  }
  return (lVar4 - lVar5) + lVar1;
}


// ==== 008f7268  FUN_008f7268  size=228

void FUN_008f7268(undefined8 *param_1,undefined1 *param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  void *__dest;
  ulong uVar3;
  ulong uVar4;
  void *__src;
  size_t __n;
  
  puVar2 = (undefined1 *)param_1[1];
  if (puVar2 < (undefined1 *)param_1[2]) {
    *puVar2 = *param_2;
    param_1[1] = puVar2 + 1;
  }
  else {
    __src = (void *)*param_1;
    __n = (long)puVar2 - (long)__src;
    uVar1 = __n + 1;
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    uVar3 = (long)param_1[2] - (long)__src;
    uVar4 = uVar3 * 2;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x3ffffffffffffffe < uVar3) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 == 0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)FUN_0068b3fc(uVar1);
    }
    *(undefined1 *)((long)__dest + __n) = *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = (undefined1 *)((long)__dest + __n) + 1;
    param_1[2] = (long)__dest + uVar1;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 008f74e8  FUN_008f74e8  size=220

void FUN_008f74e8(void)

{
  byte bVar1;
  
  if ((DAT_019bd208 & 1) == 0) {
    bVar1 = DAT_019bd1f0 & 1;
  }
  else {
    free(DAT_019bd218);
    bVar1 = DAT_019bd1f0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bd200);
  }
  if ((DAT_019bd1d8 & 1) != 0) {
    free(DAT_019bd1e8);
  }
  if ((DAT_019bd1c0 & 1) != 0) {
    free(DAT_019bd1d0);
  }
  if ((DAT_019bd1a8 & 1) != 0) {
    free(DAT_019bd1b8);
  }
  if ((DAT_019bd190 & 1) == 0) {
    return;
  }
  free(DAT_019bd1a0);
  return;
}


// ==== 008f75c4  FUN_008f75c4  size=220

void FUN_008f75c4(void)

{
  byte bVar1;
  
  if ((DAT_019bd298 & 1) == 0) {
    bVar1 = DAT_019bd280 & 1;
  }
  else {
    free(DAT_019bd2a8);
    bVar1 = DAT_019bd280 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019bd290);
  }
  if ((DAT_019bd268 & 1) != 0) {
    free(DAT_019bd278);
  }
  if ((DAT_019bd250 & 1) != 0) {
    free(DAT_019bd260);
  }
  if ((DAT_019bd238 & 1) != 0) {
    free(DAT_019bd248);
  }
  if ((DAT_019bd220 & 1) == 0) {
    return;
  }
  free(DAT_019bd230);
  return;
}


// ==== 008f7a48  FUN_008f7a48  size=1200

void FUN_008f7a48(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*(long *)(param_1 + 0x178) != 0) {
    *(long *)(param_1 + 0x180) = *(long *)(param_1 + 0x178);
    if (*(long *)(param_1 + 400) == 0) {
                    /* try { // try from 008f7de0 to 008f7dfb has its CatchHandler @ 008f7f1c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f7a68 to 008f7a6b has its CatchHandler @ 008f7f1c */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x198);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x150);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x150);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x158) = lVar1;
    if (*(long *)(param_1 + 0x168) == 0) {
                    /* try { // try from 008f7dfc to 008f7e17 has its CatchHandler @ 008f7f18 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f7a98 to 008f7a9b has its CatchHandler @ 008f7f18 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x170);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x128);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x128);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x130) = lVar1;
    if (*(long *)(param_1 + 0x140) == 0) {
                    /* try { // try from 008f7e18 to 008f7e33 has its CatchHandler @ 008f7f14 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f7ac8 to 008f7acb has its CatchHandler @ 008f7f14 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x148);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x100);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x100);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x108) = lVar1;
    if (*(long *)(param_1 + 0x118) == 0) {
                    /* try { // try from 008f7e34 to 008f7e4f has its CatchHandler @ 008f7f10 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f7af8 to 008f7afb has its CatchHandler @ 008f7f10 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x120);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0xd8);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0xd8);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0xe0) = lVar1;
    if (*(long *)(param_1 + 0xf0) == 0) {
                    /* try { // try from 008f7e50 to 008f7e6b has its CatchHandler @ 008f7f0c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f7b28 to 008f7b2b has its CatchHandler @ 008f7f0c */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0xf8);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0xb0);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0xb0);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0xb8) = lVar1;
    if (*(long *)(param_1 + 200) == 0) {
                    /* try { // try from 008f7e6c to 008f7e87 has its CatchHandler @ 008f7f08 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f7b58 to 008f7b5b has its CatchHandler @ 008f7f08 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0xd0);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x88);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x88);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x90) = lVar1;
    if (*(long *)(param_1 + 0xa0) == 0) {
                    /* try { // try from 008f7e88 to 008f7ea3 has its CatchHandler @ 008f7f04 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f7b88 to 008f7b8b has its CatchHandler @ 008f7f04 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0xa8);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x60);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x60);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x68) = lVar1;
    if (*(long *)(param_1 + 0x78) == 0) {
                    /* try { // try from 008f7ea4 to 008f7ebf has its CatchHandler @ 008f7f00 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f7bb8 to 008f7bbb has its CatchHandler @ 008f7f00 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x80);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x38);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x38);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x40) = lVar1;
    if (*(long *)(param_1 + 0x50) == 0) {
                    /* try { // try from 008f7ec0 to 008f7edb has its CatchHandler @ 008f7efc */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f7be8 to 008f7beb has its CatchHandler @ 008f7efc */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x58);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x10);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x10);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x18) = lVar1;
    if (*(long *)(param_1 + 0x28) == 0) {
                    /* try { // try from 008f7edc to 008f7ef7 has its CatchHandler @ 008f7ef8 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f7c18 to 008f7c1b has its CatchHandler @ 008f7ef8 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x30);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = *(long **)(param_1 + 8);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 008f7f20  FUN_008f7f20  size=3460

void FUN_008f7f20(void)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  undefined8 local_110;
  long *local_108;
  undefined8 local_100;
  long *local_f8;
  undefined8 local_f0;
  long *local_e8;
  undefined8 local_e0;
  long *local_d8;
  undefined8 local_d0;
  long *local_c8;
  undefined8 local_c0;
  long *local_b8;
  undefined8 local_b0;
  long *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  long *local_78;
  byte local_70;
  undefined7 uStack_6f;
  char cStack_68;
  undefined2 uStack_67;
  undefined1 uStack_65;
  undefined4 uStack_64;
  void *local_60;
  long local_58;
  long *local_50;
  undefined8 local_40;
  long *local_38;
  
  if (((DAT_019bd180 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019bd180), iVar4 != 0)) {
    DAT_019bd438 = (void *)0x0;
    DAT_019bd430 = 0;
    DAT_019bd448 = (long *)0x0;
    DAT_019bd440 = 0;
    DAT_019bd418 = 0;
    DAT_019bd410 = (void *)0x0;
    DAT_019bd428 = 0;
    DAT_019bd420 = (long *)0x0;
    DAT_019bd3f8 = (long *)0x0;
    DAT_019bd3f0 = 0;
    DAT_019bd408 = 0;
    DAT_019bd400 = 0;
    DAT_019bd3d8 = 0;
    DAT_019bd3d0 = (long *)0x0;
    DAT_019bd3e8 = (void *)0x0;
    DAT_019bd3e0 = 0;
    DAT_019bd3b8 = 0;
    DAT_019bd3b0 = 0;
    DAT_019bd3c8 = 0;
    DAT_019bd3c0 = (void *)0x0;
    DAT_019bd398 = (void *)0x0;
    DAT_019bd390 = 0;
    DAT_019bd3a8 = (long *)0x0;
    DAT_019bd3a0 = 0;
    DAT_019bd378 = 0;
    DAT_019bd370 = (void *)0x0;
    DAT_019bd388 = 0;
    DAT_019bd380 = (long *)0x0;
    DAT_019bd358 = (long *)0x0;
    DAT_019bd350 = 0;
    DAT_019bd368 = 0;
    DAT_019bd360 = 0;
    DAT_019bd338 = 0;
    DAT_019bd330 = (long *)0x0;
    DAT_019bd348 = (void *)0x0;
    DAT_019bd340 = 0;
    DAT_019bd318 = 0;
    DAT_019bd310 = 0;
    DAT_019bd328 = 0;
    DAT_019bd320 = (void *)0x0;
    DAT_019bd2f8 = (void *)0x0;
    DAT_019bd2f0 = 0;
    DAT_019bd308 = (long *)0x0;
    DAT_019bd300 = 0;
    DAT_019bd2d8 = 0;
    DAT_019bd2d0 = (void *)0x0;
    DAT_019bd2e8 = 0;
    DAT_019bd2e0 = (long *)0x0;
    DAT_019bd2b8 = (long *)0x0;
    DAT_019bd2b0 = 0;
    DAT_019bd2c8 = 0;
    DAT_019bd2c0 = 0;
    __cxa_atexit(PTR_FUN_0199a840,&DAT_019bd2b0,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bd180);
  }
  iVar4 = DAT_019bd178 + 1;
  bVar1 = DAT_019bd178 == 0;
  DAT_019bd178 = iVar4;
  if (bVar1) {
    FUN_00b0ee08();
    local_70 = 0x14;
    uStack_67 = 0x6863;
    uStack_6f = (undefined7)s_HexagonPatchLineSearch_00396a86._12_8_;
    cStack_68 = SUB81(s_HexagonPatchLineSearch_00396a86._12_8_,7);
    uStack_65 = 0;
                    /* try { // try from 008f7f94 to 008f7f9f has its CatchHandler @ 008f8d28 */
    FUN_00997d48(&local_40,&local_70);
    plVar3 = local_38;
    DAT_019bd2b0 = local_40;
    plVar2 = DAT_019bd2b8;
    local_40 = 0;
    local_38 = (long *)0x0;
    DAT_019bd2b8 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_38;
    if ((local_38 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    local_80 = DAT_019bd2b0;
    local_78 = DAT_019bd2b8;
    if (DAT_019bd2b8 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bd2b8 + 1);
    }
                    /* try { // try from 008f803c to 008f804f has its CatchHandler @ 008f8cec */
    FUN_00879af8(&local_70,&local_80,88000);
    if (DAT_019bd2c0 != 0) {
      DAT_019bd2c8 = DAT_019bd2c0;
      if (DAT_019bd2d8 == 0) {
                    /* try { // try from 008f8b1c to 008f8b37 has its CatchHandler @ 008f8d68 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008f8078 to 008f807b has its CatchHandler @ 008f8d68 */
      thunk_FUN_00a82a1c();
      DAT_019bd2c0 = 0;
      DAT_019bd2c8 = 0;
      DAT_019bd2d0 = (void *)0x0;
    }
    plVar3 = local_50;
    DAT_019bd2d8 = local_58;
    plVar2 = DAT_019bd2e0;
    local_58 = 0;
    local_50 = (long *)0x0;
    DAT_019bd2e0 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_50;
    DAT_019bd2d0 = local_60;
    DAT_019bd2c8 = CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68)));
    DAT_019bd2c0 = CONCAT71(uStack_6f,local_70);
    cStack_68 = 0;
    uStack_67 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    uStack_6f = 0;
    if ((local_50 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_78;
    if ((local_78 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    local_90 = DAT_019bd2b0;
    local_88 = DAT_019bd2b8;
    if (DAT_019bd2b8 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bd2b8 + 1);
    }
                    /* try { // try from 008f8158 to 008f8167 has its CatchHandler @ 008f8ce4 */
    FUN_008f8d6c(&local_70,&local_90,0xdc);
    if (DAT_019bd2e8 != 0) {
      DAT_019bd2f0 = DAT_019bd2e8;
      if (DAT_019bd300 == 0) {
                    /* try { // try from 008f8b38 to 008f8b53 has its CatchHandler @ 008f8d64 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008f8190 to 008f8193 has its CatchHandler @ 008f8d64 */
      thunk_FUN_00a82a1c();
      DAT_019bd2e8 = 0;
      DAT_019bd2f0 = 0;
      DAT_019bd2f8 = (void *)0x0;
    }
    plVar3 = local_50;
    DAT_019bd300 = local_58;
    plVar2 = DAT_019bd308;
    local_58 = 0;
    local_50 = (long *)0x0;
    DAT_019bd308 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_50;
    DAT_019bd2f8 = local_60;
    DAT_019bd2f0 = CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68)));
    DAT_019bd2e8 = CONCAT71(uStack_6f,local_70);
    cStack_68 = 0;
    uStack_67 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    uStack_6f = 0;
    if ((local_50 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_88;
    if ((local_88 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    local_a0 = DAT_019bd2b0;
    local_98 = DAT_019bd2b8;
    if (DAT_019bd2b8 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bd2b8 + 1);
    }
                    /* try { // try from 008f8270 to 008f827f has its CatchHandler @ 008f8cdc */
    FUN_008f8fb8(&local_70,&local_a0,0xdc);
    if (DAT_019bd310 != 0) {
      DAT_019bd318 = DAT_019bd310;
      if (DAT_019bd328 == 0) {
                    /* try { // try from 008f8b54 to 008f8b6f has its CatchHandler @ 008f8d60 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008f82a8 to 008f82ab has its CatchHandler @ 008f8d60 */
      thunk_FUN_00a82a1c();
      DAT_019bd310 = 0;
      DAT_019bd318 = 0;
      DAT_019bd320 = (void *)0x0;
    }
    plVar3 = local_50;
    DAT_019bd328 = local_58;
    plVar2 = DAT_019bd330;
    local_58 = 0;
    local_50 = (long *)0x0;
    DAT_019bd330 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_50;
    DAT_019bd320 = local_60;
    DAT_019bd318 = CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68)));
    DAT_019bd310 = CONCAT71(uStack_6f,local_70);
    cStack_68 = 0;
    uStack_67 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    uStack_6f = 0;
    if ((local_50 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_98;
    if ((local_98 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    local_b0 = DAT_019bd2b0;
    local_a8 = DAT_019bd2b8;
    if (DAT_019bd2b8 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bd2b8 + 1);
    }
                    /* try { // try from 008f8388 to 008f8397 has its CatchHandler @ 008f8cd4 */
    FUN_008f90ec(&local_70,&local_b0,0xdc);
    if (DAT_019bd338 != 0) {
      DAT_019bd340 = DAT_019bd338;
      if (DAT_019bd350 == 0) {
                    /* try { // try from 008f8b70 to 008f8b8b has its CatchHandler @ 008f8d5c */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008f83c0 to 008f83c3 has its CatchHandler @ 008f8d5c */
      thunk_FUN_00a82a1c();
      DAT_019bd338 = 0;
      DAT_019bd340 = 0;
      DAT_019bd348 = (void *)0x0;
    }
    plVar3 = local_50;
    DAT_019bd350 = local_58;
    plVar2 = DAT_019bd358;
    local_58 = 0;
    local_50 = (long *)0x0;
    DAT_019bd358 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_50;
    DAT_019bd348 = local_60;
    DAT_019bd340 = CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68)));
    DAT_019bd338 = CONCAT71(uStack_6f,local_70);
    cStack_68 = 0;
    uStack_67 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    uStack_6f = 0;
    if ((local_50 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_a8;
    if ((local_a8 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    local_c0 = DAT_019bd2b0;
    local_b8 = DAT_019bd2b8;
    if (DAT_019bd2b8 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bd2b8 + 1);
    }
                    /* try { // try from 008f84a0 to 008f84af has its CatchHandler @ 008f8ccc */
    FUN_008f9338(&local_70,&local_c0,0xdc);
    if (DAT_019bd360 != 0) {
      DAT_019bd368 = DAT_019bd360;
      if (DAT_019bd378 == 0) {
                    /* try { // try from 008f8b8c to 008f8ba7 has its CatchHandler @ 008f8d58 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008f84d8 to 008f84db has its CatchHandler @ 008f8d58 */
      thunk_FUN_00a82a1c();
      DAT_019bd360 = 0;
      DAT_019bd368 = 0;
      DAT_019bd370 = (void *)0x0;
    }
    plVar3 = local_50;
    DAT_019bd378 = local_58;
    plVar2 = DAT_019bd380;
    local_58 = 0;
    local_50 = (long *)0x0;
    DAT_019bd380 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_50;
    DAT_019bd370 = local_60;
    DAT_019bd368 = CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68)));
    DAT_019bd360 = CONCAT71(uStack_6f,local_70);
    cStack_68 = 0;
    uStack_67 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    uStack_6f = 0;
    if ((local_50 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_b8;
    if ((local_b8 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    local_d0 = DAT_019bd2b0;
    local_c8 = DAT_019bd2b8;
    if (DAT_019bd2b8 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bd2b8 + 1);
    }
                    /* try { // try from 008f85b8 to 008f85c7 has its CatchHandler @ 008f8cc4 */
    FUN_00879af8(&local_70,&local_d0,0xdc);
    if (DAT_019bd388 != 0) {
      DAT_019bd390 = DAT_019bd388;
      if (DAT_019bd3a0 == 0) {
                    /* try { // try from 008f8ba8 to 008f8bc3 has its CatchHandler @ 008f8d54 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008f85f0 to 008f85f3 has its CatchHandler @ 008f8d54 */
      thunk_FUN_00a82a1c();
      DAT_019bd388 = 0;
      DAT_019bd390 = 0;
      DAT_019bd398 = (void *)0x0;
    }
    plVar3 = local_50;
    DAT_019bd3a0 = local_58;
    plVar2 = DAT_019bd3a8;
    local_58 = 0;
    local_50 = (long *)0x0;
    DAT_019bd3a8 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_50;
    DAT_019bd398 = local_60;
    DAT_019bd390 = CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68)));
    DAT_019bd388 = CONCAT71(uStack_6f,local_70);
    cStack_68 = 0;
    uStack_67 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    uStack_6f = 0;
    if ((local_50 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_c8;
    if ((local_c8 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_c8 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    local_e0 = DAT_019bd2b0;
    local_d8 = DAT_019bd2b8;
    if (DAT_019bd2b8 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bd2b8 + 1);
    }
                    /* try { // try from 008f86d0 to 008f86df has its CatchHandler @ 008f8cbc */
    FUN_008f8d6c(&local_70,&local_e0,0xdc);
    if (DAT_019bd3d8 != 0) {
      DAT_019bd3e0 = DAT_019bd3d8;
      if (DAT_019bd3f0 == 0) {
                    /* try { // try from 008f8bc4 to 008f8bdf has its CatchHandler @ 008f8d50 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008f8708 to 008f870b has its CatchHandler @ 008f8d50 */
      thunk_FUN_00a82a1c();
      DAT_019bd3d8 = 0;
      DAT_019bd3e0 = 0;
      DAT_019bd3e8 = (void *)0x0;
    }
    plVar3 = local_50;
    DAT_019bd3f0 = local_58;
    plVar2 = DAT_019bd3f8;
    local_58 = 0;
    local_50 = (long *)0x0;
    DAT_019bd3f8 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_50;
    DAT_019bd3e8 = local_60;
    DAT_019bd3e0 = CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68)));
    DAT_019bd3d8 = CONCAT71(uStack_6f,local_70);
    cStack_68 = 0;
    uStack_67 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    uStack_6f = 0;
    if ((local_50 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_d8;
    if ((local_d8 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    local_f0 = DAT_019bd2b0;
    local_e8 = DAT_019bd2b8;
    if (DAT_019bd2b8 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bd2b8 + 1);
    }
                    /* try { // try from 008f87e8 to 008f87f7 has its CatchHandler @ 008f8cb4 */
    FUN_00879c2c(&local_70,&local_f0,0xdc);
    if (DAT_019bd400 != 0) {
      DAT_019bd408 = DAT_019bd400;
      if (DAT_019bd418 == 0) {
                    /* try { // try from 008f8be0 to 008f8bfb has its CatchHandler @ 008f8d4c */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008f8820 to 008f8823 has its CatchHandler @ 008f8d4c */
      thunk_FUN_00a82a1c();
      DAT_019bd400 = 0;
      DAT_019bd408 = 0;
      DAT_019bd410 = (void *)0x0;
    }
    plVar3 = local_50;
    DAT_019bd418 = local_58;
    plVar2 = DAT_019bd420;
    local_58 = 0;
    local_50 = (long *)0x0;
    DAT_019bd420 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_50;
    DAT_019bd410 = local_60;
    DAT_019bd408 = CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68)));
    DAT_019bd400 = CONCAT71(uStack_6f,local_70);
    cStack_68 = 0;
    uStack_67 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    uStack_6f = 0;
    if ((local_50 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_e8;
    if ((local_e8 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    local_100 = DAT_019bd2b0;
    local_f8 = DAT_019bd2b8;
    if (DAT_019bd2b8 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bd2b8 + 1);
    }
                    /* try { // try from 008f8900 to 008f890f has its CatchHandler @ 008f8cac */
    FUN_00879c2c(&local_70,&local_100,0x898);
    if (DAT_019bd428 != 0) {
      DAT_019bd430 = DAT_019bd428;
      if (DAT_019bd440 == 0) {
                    /* try { // try from 008f8bfc to 008f8c17 has its CatchHandler @ 008f8d48 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008f8938 to 008f893b has its CatchHandler @ 008f8d48 */
      thunk_FUN_00a82a1c();
      DAT_019bd428 = 0;
      DAT_019bd430 = 0;
      DAT_019bd438 = (void *)0x0;
    }
    plVar3 = local_50;
    DAT_019bd440 = local_58;
    plVar2 = DAT_019bd448;
    local_58 = 0;
    local_50 = (long *)0x0;
    DAT_019bd448 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_50;
    DAT_019bd438 = local_60;
    DAT_019bd430 = CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68)));
    DAT_019bd428 = CONCAT71(uStack_6f,local_70);
    cStack_68 = 0;
    uStack_67 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    uStack_6f = 0;
    if ((local_50 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_f8;
    if ((local_f8 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_f8 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    local_110 = DAT_019bd2b0;
    local_108 = DAT_019bd2b8;
    if (DAT_019bd2b8 != (long *)0x0) {
      FUN_0192a820(1,DAT_019bd2b8 + 1);
    }
                    /* try { // try from 008f8a18 to 008f8a27 has its CatchHandler @ 008f8ca4 */
    FUN_008f946c(&local_70,&local_110,0x10);
    if (DAT_019bd3b0 != 0) {
      DAT_019bd3b8 = DAT_019bd3b0;
      if (DAT_019bd3c8 == 0) {
                    /* try { // try from 008f8c18 to 008f8c33 has its CatchHandler @ 008f8d44 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008f8a50 to 008f8a53 has its CatchHandler @ 008f8d44 */
      thunk_FUN_00a82a1c();
      DAT_019bd3b0 = 0;
      DAT_019bd3b8 = 0;
      DAT_019bd3c0 = (void *)0x0;
    }
    plVar3 = local_50;
    DAT_019bd3c8 = local_58;
    plVar2 = DAT_019bd3d0;
    local_58 = 0;
    local_50 = (long *)0x0;
    DAT_019bd3d0 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_50;
    DAT_019bd3c0 = local_60;
    DAT_019bd3b8 = CONCAT44(uStack_64,CONCAT13(uStack_65,CONCAT21(uStack_67,cStack_68)));
    DAT_019bd3b0 = CONCAT71(uStack_6f,local_70);
    cStack_68 = 0;
    uStack_67 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    local_60 = (void *)0x0;
    local_70 = 0;
    uStack_6f = 0;
    if ((local_50 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = local_108;
    if ((local_108 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_108 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  return;
}


// ==== 008f8d6c  FUN_008f8d6c  size=384

void FUN_008f8d6c(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  void *__s;
  long lVar4;
  size_t __n;
  
  uVar2 = *param_2;
  plVar3 = (long *)param_2[1];
  if (plVar3 == (long *)0x0) {
    param_1[3] = uVar2;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[4] = 0;
  }
  else {
    plVar1 = plVar3 + 1;
    FUN_0192a820(1,plVar1);
    FUN_0192a820(1,plVar1);
    param_1[3] = uVar2;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[4] = plVar3;
    FUN_0192a820(1,plVar1);
  }
  if (param_3 != 0) {
    if (param_3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (param_1[3] == 0) {
                    /* try { // try from 008f8ec8 to 008f8eeb has its CatchHandler @ 008f8eec */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
    }
    __n = (long)param_3 * 0x10;
                    /* try { // try from 008f8e14 to 008f8e1b has its CatchHandler @ 008f8eec */
    __s = (void *)thunk_FUN_00a829e4(param_1[3],__n,(long)*(int *)PTR_DAT_01999ef0);
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + (long)param_3 * 0x10);
    memset(__s,0,__n);
    param_1[1] = (void *)(__n + (long)__s);
  }
  if (plVar3 != (long *)0x0) {
    plVar1 = plVar3 + 1;
    lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
    if (lVar4 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
    }
    else {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
      return;
    }
  }
  return;
}


// ==== 008f8fb8  FUN_008f8fb8  size=204

void FUN_008f8fb8(undefined8 param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_40;
  long *local_38;
  
  uVar1 = *param_2;
  plVar2 = (long *)param_2[1];
  if (plVar2 == (long *)0x0) {
    local_38 = (long *)0x0;
  }
  else {
    FUN_0192a820(1,plVar2 + 1);
    local_38 = plVar2;
    FUN_0192a820(1,plVar2 + 1);
  }
  local_40 = uVar1;
                    /* try { // try from 008f9004 to 008f9013 has its CatchHandler @ 008f9084 */
  FUN_008fa698(param_1,(long)param_3,&local_40);
  plVar3 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  return;
}


// ==== 008f90ec  FUN_008f90ec  size=384

void FUN_008f90ec(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  void *__s;
  long lVar4;
  size_t __n;
  
  uVar2 = *param_2;
  plVar3 = (long *)param_2[1];
  if (plVar3 == (long *)0x0) {
    param_1[3] = uVar2;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[4] = 0;
  }
  else {
    plVar1 = plVar3 + 1;
    FUN_0192a820(1,plVar1);
    FUN_0192a820(1,plVar1);
    param_1[3] = uVar2;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[4] = plVar3;
    FUN_0192a820(1,plVar1);
  }
  if (param_3 != 0) {
    if (param_3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (param_1[3] == 0) {
                    /* try { // try from 008f9248 to 008f926b has its CatchHandler @ 008f926c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
    }
    __n = (long)param_3 * 0x10;
                    /* try { // try from 008f9194 to 008f919b has its CatchHandler @ 008f926c */
    __s = (void *)thunk_FUN_00a829e4(param_1[3],__n,(long)*(int *)PTR_DAT_01999ef0);
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + (long)param_3 * 0x10);
    memset(__s,0,__n);
    param_1[1] = (void *)(__n + (long)__s);
  }
  if (plVar3 != (long *)0x0) {
    plVar1 = plVar3 + 1;
    lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
    if (lVar4 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
    }
    else {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
      return;
    }
  }
  return;
}


// ==== 008f9338  FUN_008f9338  size=204

void FUN_008f9338(undefined8 param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_40;
  long *local_38;
  
  uVar1 = *param_2;
  plVar2 = (long *)param_2[1];
  if (plVar2 == (long *)0x0) {
    local_38 = (long *)0x0;
  }
  else {
    FUN_0192a820(1,plVar2 + 1);
    local_38 = plVar2;
    FUN_0192a820(1,plVar2 + 1);
  }
  local_40 = uVar1;
                    /* try { // try from 008f9384 to 008f9393 has its CatchHandler @ 008f9404 */
  FUN_008fa80c(param_1,(long)param_3,&local_40);
  plVar3 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  return;
}


// ==== 008f946c  FUN_008f946c  size=384

void FUN_008f946c(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  void *__s;
  long lVar4;
  size_t __n;
  
  uVar2 = *param_2;
  plVar3 = (long *)param_2[1];
  if (plVar3 == (long *)0x0) {
    param_1[3] = uVar2;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[4] = 0;
  }
  else {
    plVar1 = plVar3 + 1;
    FUN_0192a820(1,plVar1);
    FUN_0192a820(1,plVar1);
    param_1[3] = uVar2;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[4] = plVar3;
    FUN_0192a820(1,plVar1);
  }
  if (param_3 != 0) {
    if (param_3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (param_1[3] == 0) {
                    /* try { // try from 008f95c8 to 008f95eb has its CatchHandler @ 008f95ec */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
    }
    __n = (long)param_3 * 0x20;
                    /* try { // try from 008f9514 to 008f951b has its CatchHandler @ 008f95ec */
    __s = (void *)thunk_FUN_00a829e4(param_1[3],__n,(long)*(int *)PTR_DAT_01999ef0);
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + (long)param_3 * 0x20);
    memset(__s,0,__n);
    param_1[1] = (void *)(__n + (long)__s);
  }
  if (plVar3 != (long *)0x0) {
    plVar1 = plVar3 + 1;
    lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
    if (lVar4 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
    }
    else {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_01910a4c(plVar3);
      return;
    }
  }
  return;
}


// ==== 008f96b8  FUN_008f96b8  size=1716

void FUN_008f96b8(void)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  DAT_019bd178 = DAT_019bd178 + -1;
  if (DAT_019bd178 != 0) {
    return;
  }
  if (((DAT_019bd180 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_019bd180), iVar2 != 0)) {
    DAT_019bd438 = 0;
    DAT_019bd430 = 0;
    DAT_019bd448 = (long *)0x0;
    DAT_019bd440 = 0;
    DAT_019bd418 = 0;
    DAT_019bd410 = 0;
    DAT_019bd428 = 0;
    DAT_019bd420 = (long *)0x0;
    DAT_019bd3f8 = (long *)0x0;
    DAT_019bd3f0 = 0;
    DAT_019bd408 = 0;
    DAT_019bd400 = 0;
    DAT_019bd3d8 = 0;
    DAT_019bd3d0 = (long *)0x0;
    DAT_019bd3e8 = 0;
    DAT_019bd3e0 = 0;
    DAT_019bd3b8 = 0;
    DAT_019bd3b0 = 0;
    DAT_019bd3c8 = 0;
    DAT_019bd3c0 = 0;
    DAT_019bd398 = 0;
    DAT_019bd390 = 0;
    DAT_019bd3a8 = (long *)0x0;
    DAT_019bd3a0 = 0;
    DAT_019bd378 = 0;
    DAT_019bd370 = 0;
    DAT_019bd388 = 0;
    DAT_019bd380 = (long *)0x0;
    DAT_019bd358 = (long *)0x0;
    DAT_019bd350 = 0;
    DAT_019bd368 = 0;
    DAT_019bd360 = 0;
    DAT_019bd338 = 0;
    DAT_019bd330 = (long *)0x0;
    DAT_019bd348 = 0;
    DAT_019bd340 = 0;
    DAT_019bd318 = 0;
    DAT_019bd310 = 0;
    DAT_019bd328 = 0;
    DAT_019bd320 = 0;
    DAT_019bd2f8 = 0;
    DAT_019bd2f0 = 0;
    DAT_019bd308 = (long *)0x0;
    DAT_019bd300 = 0;
    DAT_019bd2d8 = 0;
    DAT_019bd2d0 = 0;
    DAT_019bd2e8 = 0;
    DAT_019bd2e0 = (long *)0x0;
    DAT_019bd2b8 = (long *)0x0;
    DAT_019bd2b0 = 0;
    DAT_019bd2c8 = 0;
    DAT_019bd2c0 = 0;
    __cxa_atexit(PTR_FUN_0199a840,&DAT_019bd2b0,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bd180);
  }
  if (DAT_019bd2c0 != 0) {
    DAT_019bd2c8 = DAT_019bd2c0;
    if (DAT_019bd2d8 == 0) {
                    /* try { // try from 008f9be4 to 008f9bff has its CatchHandler @ 008f9d90 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f9718 to 008f971b has its CatchHandler @ 008f9d90 */
    thunk_FUN_00a82a1c();
    DAT_019bd2c0 = 0;
    DAT_019bd2c8 = 0;
    DAT_019bd2d0 = 0;
  }
  plVar1 = DAT_019bd2e0;
  DAT_019bd2d8 = 0;
  DAT_019bd2e0 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  DAT_019bd2c0 = 0;
  DAT_019bd2c8 = 0;
  DAT_019bd2d0 = 0;
  if (DAT_019bd2e8 != 0) {
    DAT_019bd2f0 = DAT_019bd2e8;
    if (DAT_019bd300 == 0) {
                    /* try { // try from 008f9c00 to 008f9c1b has its CatchHandler @ 008f9d8c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f978c to 008f978f has its CatchHandler @ 008f9d8c */
    thunk_FUN_00a82a1c();
    DAT_019bd2e8 = 0;
    DAT_019bd2f0 = 0;
    DAT_019bd2f8 = 0;
  }
  plVar1 = DAT_019bd308;
  DAT_019bd300 = 0;
  DAT_019bd308 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  DAT_019bd2e8 = 0;
  DAT_019bd2f0 = 0;
  DAT_019bd2f8 = 0;
  if (DAT_019bd310 != 0) {
    DAT_019bd318 = DAT_019bd310;
    if (DAT_019bd328 == 0) {
                    /* try { // try from 008f9c1c to 008f9c37 has its CatchHandler @ 008f9d88 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f9800 to 008f9803 has its CatchHandler @ 008f9d88 */
    thunk_FUN_00a82a1c();
    DAT_019bd310 = 0;
    DAT_019bd318 = 0;
    DAT_019bd320 = 0;
  }
  plVar1 = DAT_019bd330;
  DAT_019bd328 = 0;
  DAT_019bd330 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  DAT_019bd310 = 0;
  DAT_019bd318 = 0;
  DAT_019bd320 = 0;
  if (DAT_019bd338 != 0) {
    DAT_019bd340 = DAT_019bd338;
    if (DAT_019bd350 == 0) {
                    /* try { // try from 008f9c38 to 008f9c53 has its CatchHandler @ 008f9d84 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f9874 to 008f9877 has its CatchHandler @ 008f9d84 */
    thunk_FUN_00a82a1c();
    DAT_019bd338 = 0;
    DAT_019bd340 = 0;
    DAT_019bd348 = 0;
  }
  plVar1 = DAT_019bd358;
  DAT_019bd350 = 0;
  DAT_019bd358 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  DAT_019bd338 = 0;
  DAT_019bd340 = 0;
  DAT_019bd348 = 0;
  if (DAT_019bd360 != 0) {
    DAT_019bd368 = DAT_019bd360;
    if (DAT_019bd378 == 0) {
                    /* try { // try from 008f9c54 to 008f9c6f has its CatchHandler @ 008f9d80 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f98e8 to 008f98eb has its CatchHandler @ 008f9d80 */
    thunk_FUN_00a82a1c();
    DAT_019bd360 = 0;
    DAT_019bd368 = 0;
    DAT_019bd370 = 0;
  }
  plVar1 = DAT_019bd380;
  DAT_019bd378 = 0;
  DAT_019bd380 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  DAT_019bd360 = 0;
  DAT_019bd368 = 0;
  DAT_019bd370 = 0;
  if (DAT_019bd388 != 0) {
    DAT_019bd390 = DAT_019bd388;
    if (DAT_019bd3a0 == 0) {
                    /* try { // try from 008f9c70 to 008f9c8b has its CatchHandler @ 008f9d7c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f995c to 008f995f has its CatchHandler @ 008f9d7c */
    thunk_FUN_00a82a1c();
    DAT_019bd388 = 0;
    DAT_019bd390 = 0;
    DAT_019bd398 = 0;
  }
  plVar1 = DAT_019bd3a8;
  DAT_019bd3a0 = 0;
  DAT_019bd3a8 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  DAT_019bd388 = 0;
  DAT_019bd390 = 0;
  DAT_019bd398 = 0;
  if (DAT_019bd3d8 != 0) {
    DAT_019bd3e0 = DAT_019bd3d8;
    if (DAT_019bd3f0 == 0) {
                    /* try { // try from 008f9c8c to 008f9ca7 has its CatchHandler @ 008f9d78 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f99d0 to 008f99d3 has its CatchHandler @ 008f9d78 */
    thunk_FUN_00a82a1c();
    DAT_019bd3d8 = 0;
    DAT_019bd3e0 = 0;
    DAT_019bd3e8 = 0;
  }
  plVar1 = DAT_019bd3f8;
  DAT_019bd3f0 = 0;
  DAT_019bd3f8 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  DAT_019bd3d8 = 0;
  DAT_019bd3e0 = 0;
  DAT_019bd3e8 = 0;
  if (DAT_019bd400 != 0) {
    DAT_019bd408 = DAT_019bd400;
    if (DAT_019bd418 == 0) {
                    /* try { // try from 008f9ca8 to 008f9cc3 has its CatchHandler @ 008f9d74 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f9a44 to 008f9a47 has its CatchHandler @ 008f9d74 */
    thunk_FUN_00a82a1c();
    DAT_019bd400 = 0;
    DAT_019bd408 = 0;
    DAT_019bd410 = 0;
  }
  plVar1 = DAT_019bd420;
  DAT_019bd418 = 0;
  DAT_019bd420 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  DAT_019bd410 = 0;
  DAT_019bd408 = 0;
  DAT_019bd400 = 0;
  if (DAT_019bd428 != 0) {
    DAT_019bd410 = 0;
    DAT_019bd408 = 0;
    DAT_019bd400 = 0;
    DAT_019bd430 = DAT_019bd428;
    if (DAT_019bd440 == 0) {
                    /* try { // try from 008f9cc4 to 008f9cdf has its CatchHandler @ 008f9d70 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f9a98 to 008f9a9b has its CatchHandler @ 008f9d70 */
    thunk_FUN_00a82a1c();
    DAT_019bd428 = 0;
    DAT_019bd430 = 0;
    DAT_019bd438 = 0;
  }
  plVar1 = DAT_019bd448;
  DAT_019bd440 = 0;
  DAT_019bd448 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  DAT_019bd428 = 0;
  DAT_019bd430 = 0;
  DAT_019bd438 = 0;
  if (DAT_019bd3b0 != 0) {
    DAT_019bd3b8 = DAT_019bd3b0;
    if (DAT_019bd3c8 == 0) {
                    /* try { // try from 008f9ce0 to 008f9cfb has its CatchHandler @ 008f9d6c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008f9b14 to 008f9b17 has its CatchHandler @ 008f9d6c */
    thunk_FUN_00a82a1c();
    DAT_019bd3b0 = 0;
    DAT_019bd3b8 = 0;
    DAT_019bd3c0 = 0;
  }
  plVar1 = DAT_019bd3d0;
  DAT_019bd3c8 = 0;
  DAT_019bd3d0 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  plVar1 = DAT_019bd2b8;
  DAT_019bd3b8 = 0;
  DAT_019bd3c0 = 0;
  DAT_019bd3b0 = 0;
  DAT_019bd2b0 = 0;
  DAT_019bd2b8 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    FUN_00b0ef30();
    return;
  }
  FUN_00b0ef30();
  return;
}


// ==== 008f9d94  FUN_008f9d94  size=1720

void FUN_008f9d94(long param_1,uint param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,ulong param_9,long param_10,
                 undefined8 param_11,long param_12,undefined8 param_13,undefined8 param_14,
                 long param_15,undefined8 param_16,long param_17,undefined8 param_18,long param_19)

{
  undefined1 *puVar1;
  ulong *puVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  short *psVar14;
  int iVar15;
  size_t __n;
  void *__src;
  int iVar16;
  void *__dest;
  long lVar17;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  ulong uStack_68;
  
  if (((DAT_019bd180 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019bd180), iVar6 != 0)) {
    DAT_019bd438 = 0;
    DAT_019bd430 = 0;
    DAT_019bd448 = 0;
    DAT_019bd440 = 0;
    DAT_019bd418 = 0;
    DAT_019bd410 = 0;
    DAT_019bd428 = 0;
    DAT_019bd420 = 0;
    DAT_019bd3f8 = 0;
    DAT_019bd3f0 = 0;
    DAT_019bd408 = 0;
    DAT_019bd400 = 0;
    DAT_019bd3d8 = 0;
    DAT_019bd3d0 = 0;
    DAT_019bd3e8 = 0;
    DAT_019bd3e0 = 0;
    DAT_019bd3b8 = 0;
    DAT_019bd3b0 = 0;
    DAT_019bd3c8 = 0;
    DAT_019bd3c0 = 0;
    DAT_019bd398 = 0;
    DAT_019bd390 = 0;
    DAT_019bd3a8 = 0;
    DAT_019bd3a0 = 0;
    DAT_019bd378 = 0;
    DAT_019bd370 = 0;
    DAT_019bd388 = 0;
    DAT_019bd380 = 0;
    DAT_019bd358 = 0;
    DAT_019bd350 = 0;
    DAT_019bd368 = 0;
    DAT_019bd360 = 0;
    DAT_019bd338 = 0;
    DAT_019bd330 = 0;
    DAT_019bd348 = 0;
    DAT_019bd340 = 0;
    DAT_019bd318 = 0;
    DAT_019bd310 = 0;
    DAT_019bd328 = 0;
    DAT_019bd320 = 0;
    DAT_019bd2f8 = 0;
    DAT_019bd2f0 = 0;
    DAT_019bd308 = 0;
    DAT_019bd300 = 0;
    DAT_019bd2d8 = 0;
    DAT_019bd2d0 = 0;
    DAT_019bd2e8 = 0;
    DAT_019bd2e0 = 0;
    DAT_019bd2b8 = 0;
    DAT_019bd2b0 = 0;
    DAT_019bd2c8 = 0;
    DAT_019bd2c0 = 0;
    __cxa_atexit(PTR_FUN_0199a840,&DAT_019bd2b0,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bd180);
  }
  uStack_68 = (DAT_019bd318 - DAT_019bd310 >> 2) * 0x6db6db6db6db6db7;
  uStack_78 = (ulong)(int)param_2;
  if (uStack_68 < uStack_78) {
    pcVar7 = "num <= buf.sourcePatchVec.size()";
    local_80 = "num";
    local_70 = "buf.sourcePatchVec.size()";
LAB_008fa2fc:
                    /* WARNING: Subroutine does not return */
    FUN_007053f8(pcVar7,&local_80,&DAT_0040e0d9,0);
  }
  if ((int)param_2 < 1) {
    iVar6 = 0;
  }
  else {
    uVar11 = 0;
    iVar16 = 0;
    iVar12 = 0;
    do {
      lVar17 = uVar11 * 0x10;
      FUN_0180435c(param_3 + lVar17,DAT_019bd2e8 + lVar17);
      psVar14 = (short *)(param_5 + uVar11 * 0x28);
      sVar4 = psVar14[1];
      uVar9 = (ulong)sVar4;
      __n = (size_t)*psVar14;
      iVar15 = (int)(__n * uVar9);
      iVar6 = iVar15 + iVar12;
      uStack_68 = DAT_019bd2c8 - DAT_019bd2c0;
      uStack_78 = (ulong)iVar6;
      if (uStack_68 <= uStack_78) {
        local_80 = "dspImagesSize + size";
        local_70 = "buf.dspImages.size()";
        pcVar7 = "dspImagesSize + size < buf.dspImages.size()";
        goto LAB_008fa2fc;
      }
      lVar8 = param_5 + uVar11 * 0x28;
      sVar3 = *(short *)(lVar8 + 4);
      __src = *(void **)(lVar8 + 8);
      __dest = (void *)(DAT_019bd2c0 + iVar12);
      if (sVar3 == *psVar14) {
        memcpy(__dest,__src,__n * uVar9);
      }
      else if (0 < sVar4) {
        do {
          memcpy(__dest,__src,__n);
          __dest = (void *)((long)__dest + __n);
          uVar5 = (int)uVar9 - 1;
          uVar9 = (ulong)uVar5;
          __src = (void *)((long)__src + (long)sVar3);
        } while (uVar5 != 0);
      }
      lVar8 = uVar11 * 0x1c;
      *(int *)(DAT_019bd310 + lVar8 + 0x10) = iVar15;
      *(int *)(DAT_019bd310 + lVar8) = (int)*psVar14;
      *(int *)(DAT_019bd310 + lVar8 + 4) = (int)psVar14[1];
      ((undefined4 *)(DAT_019bd310 + lVar8))[2] = *(undefined4 *)(DAT_019bd310 + lVar8);
      *(int *)(DAT_019bd310 + lVar8 + 0xc) = iVar12;
      FUN_01804380(param_5 + uVar11 * 0x28 + 0x1c,DAT_019bd310 + lVar8 + 0x14);
      puVar2 = (ulong *)(param_7 + lVar17);
      *(int *)(DAT_019bd338 + lVar17 + 8) = (int)*puVar2;
      *(long *)(DAT_019bd338 + lVar17) = DAT_019bd428 + (long)iVar16 * 8;
      uStack_78 = *puVar2 + (long)iVar16;
      uStack_68 = DAT_019bd430 - DAT_019bd428 >> 3;
      if (uStack_68 < uStack_78) {
        local_80 = "segmentPointsVec[i].size() + idxVectors";
        local_70 = "buf.sourcePointVector2fVec.size()";
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("segmentPointsVec[i].size() + idxVectors <= buf.sourcePointVector2fVec.size()",
                     &local_80,&DAT_0040e0d9,0);
      }
      if (*puVar2 == 0) {
        uVar9 = 0;
      }
      else {
        plVar10 = (long *)(param_7 + uVar11 * 0x10 + 8);
        FUN_01804380(*plVar10,DAT_019bd428 + (long)iVar16 * 8);
        uVar9 = *puVar2;
        if (1 < uVar9) {
          lVar17 = 8;
          uVar13 = 1;
          do {
            FUN_01804380(*plVar10 + lVar17,DAT_019bd428 + (long)(iVar16 + (int)uVar13) * 8);
            uVar9 = *puVar2;
            uVar13 = uVar13 + 1;
            lVar17 = lVar17 + 8;
          } while (uVar13 < uVar9);
        }
      }
      puVar1 = (undefined1 *)(param_12 + uVar11 * 5);
      lVar8 = uVar11 * 8;
      lVar17 = uVar11 * 7;
      iVar16 = iVar16 + (int)uVar9;
      *(undefined1 *)(DAT_019bd360 + lVar17) = *puVar1;
      *(undefined1 *)(DAT_019bd360 + lVar17 + 1) = puVar1[1];
      *(undefined1 *)(DAT_019bd360 + lVar17 + 2) = puVar1[2];
      *(undefined1 *)(DAT_019bd360 + lVar17 + 3) = puVar1[3];
      *(undefined1 *)(DAT_019bd360 + lVar17 + 4) = puVar1[4];
      *(undefined1 *)(DAT_019bd360 + lVar17 + 5) = *(undefined1 *)(param_1 + 0x68);
      *(undefined1 *)(DAT_019bd360 + lVar17 + 6) = *(undefined1 *)(param_1 + 0x60);
      *(undefined1 *)(DAT_019bd388 + uVar11) = 0;
      uVar11 = uVar11 + 1;
      *(undefined4 *)(DAT_019bd400 + lVar8 + 4) = 0;
      *(undefined4 *)(DAT_019bd400 + lVar8) = 0;
      iVar12 = iVar6;
    } while (uVar11 != param_2);
  }
  if (0x10 < param_9) {
    local_80 = "pyramidVec.size()";
    uStack_78 = param_9;
    local_70 = "slam::kMaxNumPyramidLevelsTotal";
    uStack_68 = 0x10;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("pyramidVec.size() <= slam::kMaxNumPyramidLevelsTotal",&local_80,&DAT_0040e0d9,0);
  }
  if (param_9 != 0) {
    lVar17 = 0;
    uVar11 = param_9;
    do {
      psVar14 = (short *)(param_10 + lVar17);
      uVar11 = uVar11 - 1;
      *(undefined8 *)(DAT_019bd3b0 + lVar17 + 0x10) = *(undefined8 *)(psVar14 + 4);
      *(int *)(DAT_019bd3b0 + lVar17 + 0x18) = (int)psVar14[2] * (int)psVar14[1];
      *(int *)(DAT_019bd3b0 + lVar17) = (int)*psVar14;
      *(int *)(DAT_019bd3b0 + lVar17 + 4) = (int)psVar14[1];
      lVar8 = DAT_019bd3b0 + lVar17;
      lVar17 = lVar17 + 0x20;
      *(int *)(lVar8 + 8) = (int)psVar14[2];
    } while (uVar11 != 0);
  }
  if ((((iVar6 != -1) &&
       ((((iVar6 == 0 || (DAT_019bd2c0 != 0)) && (param_2 != 0xffffffff)) &&
        ((param_2 == 0 || (DAT_019bd2e8 != 0)))))) &&
      (((param_2 == 0 || (DAT_019bd310 != 0)) &&
       (((param_2 == 0 || (DAT_019bd338 != 0)) &&
        ((param_9 != 0xffffffffffffffff && ((param_9 == 0 || (DAT_019bd3b0 != 0)))))))))) &&
     (((param_2 == 0 || (DAT_019bd360 != 0)) &&
      (((param_2 == 0 || (DAT_019bd388 != 0)) &&
       (((param_2 == 0 || (DAT_019bd3d8 != 0)) && ((param_2 == 0 || (DAT_019bd400 != 0)))))))))) {
    iVar6 = FUN_00b0f4c0((long)iVar6);
    if (iVar6 != 0) {
      uStack_78 = (ulong)iVar6;
      local_80 = "rt";
      local_70 = "0";
      uStack_68 = 0;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("rt == 0",&local_80,&DAT_0040e0d9,0);
    }
    if (0 < (int)param_2) {
      uVar11 = 0;
      do {
        *(undefined1 *)(param_15 + uVar11) = *(undefined1 *)(DAT_019bd388 + uVar11);
        FUN_01804394(DAT_019bd3d8 + uVar11 * 0x10,param_17 + uVar11 * 0x10);
        FUN_01804380(DAT_019bd400 + uVar11 * 8,param_19 + uVar11 * 8);
        uVar11 = uVar11 + 1;
      } while (uVar11 != param_2);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 008fa44c  FUN_008fa44c  size=588

void FUN_008fa44c(undefined8 param_1,ulong param_2,long param_3,ulong param_4,long param_5,
                 ulong param_6,long param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10,ulong param_11,long param_12,undefined4 param_13,ulong param_14
                 ,long param_15,ulong param_16,long param_17,ulong param_18,long param_19)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  
  iVar9 = (int)param_2;
  if (0 < iVar9) {
    lVar10 = 0;
    uVar11 = 0;
    do {
      iVar1 = iVar9 + (int)lVar10;
      if (0xdb < iVar1) {
        iVar1 = 0xdc;
      }
      if (param_2 < uVar11) {
LAB_008fa674:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      uVar5 = (ulong)iVar1;
      uVar2 = param_2 + lVar10;
      if (iVar1 == -1) {
        if ((((uVar2 == 0xffffffffffffffff) || (param_4 < uVar11)) ||
            (0xfffffffffffffffe < param_4 + lVar10)) ||
           ((((param_6 < uVar11 || (0xfffffffffffffffe < param_6 + lVar10)) ||
             ((param_11 < uVar11 ||
              ((0xfffffffffffffffe < param_11 + lVar10 || (param_14 < uVar11)))))) ||
            ((0xfffffffffffffffe < param_14 + lVar10 ||
             ((((param_16 < uVar11 || (0xfffffffffffffffe < param_16 + lVar10)) ||
               (param_18 < uVar11)) ||
              (uVar5 = uVar2, uVar2 = param_4 + lVar10, uVar3 = param_6 + lVar10,
              uVar4 = param_18 + lVar10, uVar6 = param_11 + lVar10, uVar7 = param_14 + lVar10,
              uVar8 = param_16 + lVar10, param_18 + lVar10 == 0xffffffffffffffff))))))))
        goto LAB_008fa674;
      }
      else if (((uVar2 < uVar5) || (param_4 < uVar11)) ||
              ((((param_4 + lVar10 < uVar5 || ((param_6 < uVar11 || (param_6 + lVar10 < uVar5)))) ||
                (param_11 < uVar11)) ||
               ((((param_11 + lVar10 < uVar5 || (param_14 < uVar11)) || (param_14 + lVar10 < uVar5))
                || (((param_16 < uVar11 || (param_16 + lVar10 < uVar5)) ||
                    ((param_18 < uVar11 ||
                     (uVar2 = uVar5, uVar3 = uVar5, uVar4 = uVar5, uVar6 = uVar5, uVar7 = uVar5,
                     uVar8 = uVar5, param_18 + lVar10 < uVar5)))))))))) goto LAB_008fa674;
      FUN_008f9d94(param_1,uVar5,param_3,uVar2,param_5,uVar3,param_7,param_8,param_9,param_10,uVar6,
                   param_12,param_13,uVar7,param_15 + uVar11,uVar8,param_17,uVar4,param_19);
      uVar11 = uVar11 + 0xdc;
      param_17 = param_17 + 0xdc0;
      param_12 = param_12 + 0x44c;
      param_7 = param_7 + 0xdc0;
      param_5 = param_5 + 0x2260;
      param_3 = param_3 + 0xdc0;
      lVar10 = lVar10 + -0xdc;
      param_19 = param_19 + 0x6e0;
    } while ((int)uVar11 < iVar9);
  }
  return;
}


// ==== 008fa698  FUN_008fa698  size=256

void FUN_008fa698(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  void *__s;
  long lVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = *param_3;
  lVar1 = param_3[1];
  param_1[4] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  if (param_2 != 0) {
    if (0x924924924924924 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (param_1[3] == 0) {
                    /* try { // try from 008fa774 to 008fa797 has its CatchHandler @ 008fa798 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
    }
                    /* try { // try from 008fa70c to 008fa713 has its CatchHandler @ 008fa798 */
    __s = (void *)thunk_FUN_00a829e4(param_1[3],param_2 * 0x1c,(long)*(int *)PTR_DAT_01999ef0);
    __n = ((param_2 * 0x1c - 0x1c) / 0x1c) * 0x1c + 0x1c;
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x1c);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  return;
}


// ==== 008fa80c  FUN_008fa80c  size=252

void FUN_008fa80c(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  size_t __n;
  void *__s;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = *param_3;
  lVar1 = param_3[1];
  param_1[4] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  if (param_2 != 0) {
    if (0x2492492492492492 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    if (param_1[3] == 0) {
                    /* try { // try from 008fa8e4 to 008fa907 has its CatchHandler @ 008fa908 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
    }
    lVar1 = param_2 * 7;
                    /* try { // try from 008fa87c to 008fa883 has its CatchHandler @ 008fa908 */
    __s = (void *)thunk_FUN_00a829e4(param_1[3],lVar1,(long)*(int *)PTR_DAT_01999ef0);
    param_1[2] = (void *)((long)__s + lVar1);
    __n = ((lVar1 - 7U) / 7) * 7 + 7;
    *param_1 = __s;
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  return;
}


// ==== 008fa9bc  FUN_008fa9bc  size=108

void FUN_008fa9bc(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  
  *param_1 = (long)(PTR_DAT_0199a860 + 0x10);
  lVar1 = FUN_0068b3fc(0x40);
                    /* try { // try from 008fa9fc to 008faa0f has its CatchHandler @ 008faa28 */
  FUN_008fb124(lVar1,param_2,param_3,param_4,param_5);
  param_1[1] = lVar1;
  return;
}


// ==== 008faa3c  FUN_008faa3c  size=64

void FUN_008faa3c(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_0199a860 + 0x10);
  param_1[1] = 0;
  if (__ptr != (void *)0x0) {
    FUN_009251e8((long)__ptr + 0x28);
    FUN_00921854((long)__ptr + 0x18);
    free(__ptr);
    return;
  }
  return;
}


// ==== 008faa7c  FUN_008faa7c  size=76

void FUN_008faa7c(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[1];
  *param_1 = (long)(PTR_DAT_0199a860 + 0x10);
  param_1[1] = 0;
  if (__ptr != (void *)0x0) {
    FUN_009251e8((long)__ptr + 0x28);
    FUN_00921854((long)__ptr + 0x18);
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 008faac8  FUN_008faac8  size=8

void FUN_008faac8(long param_1)

{
  FUN_008faad0(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 008faad0  FUN_008faad0  size=460

void FUN_008faad0(ulong *param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5,
                 int param_6)

{
  long *plVar1;
  char *pcVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  void *local_70;
  void *local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  long *local_48;
  long *local_40;
  undefined8 *local_38;
  long local_30;
  long lStack_28;
  
  local_58 = param_4;
  uStack_50 = param_5;
  if (param_2[1] == 0) {
    pcVar2 = "(loaderEnum_) != nullptr";
  }
  else if (param_2[2] == 0) {
    pcVar2 = "(loader_) != nullptr";
  }
  else {
    if (*param_2 != 0) {
      local_38 = &local_58;
      local_48 = param_2;
      local_40 = param_3;
      FUN_008fad28(&local_70,&local_48);
      if (local_70 == local_68) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
      }
      else {
        lVar3 = (long)local_68 - (long)local_70;
        if ((lVar3 == -0x10) || ((local_70 == (void *)0x0 && (lVar3 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
                    /* try { // try from 008fab44 to 008fab73 has its CatchHandler @ 008faca0 */
        auVar7 = FUN_0170a1e0(lVar3 >> 4,local_70,local_58,uStack_50);
        lVar3 = (long)param_6;
        FUN_00bdc878(&local_48,0x7f7fffff,param_2[2],auVar7._0_8_,auVar7._8_8_,lVar3);
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        if (param_6 == 0) {
          plVar4 = (long *)0x0;
          plVar1 = (long *)0x0;
          if (local_48 != local_40) goto LAB_008fabcc;
        }
        else {
          if (param_6 < 0) {
                    /* try { // try from 008fac90 to 008fac9b has its CatchHandler @ 008fac9c */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 008fab88 to 008fab8b has its CatchHandler @ 008fac9c */
          plVar1 = (long *)FUN_0068b3fc(lVar3 << 4);
          plVar4 = plVar1 + lVar3 * 2;
          *param_1 = (ulong)plVar1;
          param_1[1] = (ulong)plVar1;
          param_1[2] = (ulong)plVar4;
          if (local_48 != local_40) {
LAB_008fabcc:
            plVar6 = local_40 + -8;
            lStack_28 = local_48[1];
            local_30 = *local_48;
            plVar5 = local_48;
            if (plVar4 <= plVar1) goto LAB_008fabf4;
            do {
              plVar1[1] = lStack_28;
              *plVar1 = local_30;
              param_1[1] = (ulong)(plVar1 + 2);
              plVar4 = plVar5;
              while( true ) {
                if (plVar6 == plVar4) goto LAB_008fac24;
                plVar1 = (long *)param_1[1];
                plVar5 = plVar4 + 8;
                lStack_28 = plVar4[9];
                local_30 = *plVar5;
                if (plVar1 < (long *)param_1[2]) break;
LAB_008fabf4:
                    /* try { // try from 008fabf4 to 008fabff has its CatchHandler @ 008facb0 */
                FUN_00732258(param_1,&local_30);
                plVar4 = plVar5;
              }
            } while( true );
          }
        }
LAB_008fac24:
        if (local_48 != (long *)0x0) {
          local_40 = local_48;
          free(local_48);
        }
      }
      if (local_70 != (void *)0x0) {
        free(local_70);
      }
      return;
    }
    pcVar2 = "(closestWifiScanProvider_) != nullptr";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar2,&DAT_0040e0d9,0);
}


// ==== 008fad04  FUN_008fad04  size=16

void FUN_008fad04(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
                    /* WARNING: Could not recover jumptable at 0x008fad10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1,param_2,param_4);
  return;
}


// ==== 008fad14  FUN_008fad14  size=20

void FUN_008fad14(long param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_008faad0(*(undefined8 *)(param_1 + 8),param_2,0,0,param_3);
  return;
}


// ==== 008fad28  FUN_008fad28  size=884

void FUN_008fad28(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  char cVar4;
  void *pvVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long **pplVar9;
  long *plVar10;
  undefined8 *puVar12;
  void *pvVar13;
  long lVar14;
  long *local_108;
  long *local_100;
  long *local_f8;
  long *local_f0;
  long *local_e8;
  long *local_e0;
  long *local_d8;
  long *local_d0;
  undefined8 local_c8;
  long *local_c0;
  long *local_b8;
  long *local_b0;
  void *local_a8;
  void *local_a0;
  char local_90;
  byte local_70;
  void *local_60;
  long local_58;
  long **pplVar11;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  puVar12 = (undefined8 *)*param_2;
  (**(code **)(*(long *)*puVar12 + 0x10))(&local_c0);
  cVar4 = (char)local_b0;
  if ((char)local_b0 == '\0') {
LAB_008fadb4:
    FUN_00925258(param_1,puVar12 + 5,param_2[1],*(undefined8 *)param_2[2],
                 ((undefined8 *)param_2[2])[1],0x14);
    goto LAB_008fb050;
  }
  if (local_90 != '\0') {
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    local_90 = '\0';
  }
  pvVar5 = local_a8;
  if (local_a8 != (void *)0x0) {
    if (local_a0 == local_a8) {
      local_a0 = local_a8;
      free(local_a8);
    }
    else {
      do {
        pvVar13 = (void *)((long)local_a0 + -0x30);
        if ((*(byte *)((long)local_a0 + -0x18) & 1) != 0) {
          free(*(void **)((long)local_a0 + -8));
        }
        local_a0 = pvVar13;
      } while (pvVar5 != pvVar13);
      local_a0 = pvVar5;
      free(local_a8);
    }
    if (cVar4 == '\0') goto LAB_008fadb4;
  }
  FUN_009218a8(&local_d8,puVar12 + 3,param_2[1],0x14);
                    /* try { // try from 008fae20 to 008fae2b has its CatchHandler @ 008fb0a0 */
  FUN_00925240(&local_f0,puVar12 + 5,param_2[1],0x14);
  uVar3 = local_c8;
  plVar6 = local_d0;
  if (local_d8 == local_d0) {
    if (local_f0 == local_e8) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      goto joined_r0x008fb084;
    }
    *param_1 = local_f0;
    param_1[1] = local_e8;
    param_1[2] = local_e0;
  }
  else {
    if (local_f0 != local_e8) {
      local_c0 = (long *)0x0;
      local_b8 = (long *)0x0;
      local_b0 = (long *)0x0;
      plVar7 = local_d8;
LAB_008fae90:
      do {
        plVar8 = plVar7;
        if (local_b8 == local_b0) {
                    /* try { // try from 008faeb0 to 008faebb has its CatchHandler @ 008fb0d4 */
          FUN_00732258(&local_c0,plVar7);
        }
        else {
          lVar14 = *plVar7;
          local_b8[1] = plVar7[1];
          *local_b8 = lVar14;
          local_b8 = local_b8 + 2;
        }
        while( true ) {
          plVar2 = local_e8;
          plVar10 = local_f0;
          plVar7 = plVar8 + 2;
          if (plVar7 == plVar6) {
            local_108 = (long *)0x0;
            local_100 = (long *)0x0;
            local_f8 = (long *)0x0;
            lVar14 = (long)local_e8 - (long)local_f0;
            if (lVar14 != 0) {
              if (lVar14 < 0) {
                    /* try { // try from 008fb08c to 008fb097 has its CatchHandler @ 008fb09c */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 008faef0 to 008faef7 has its CatchHandler @ 008fb09c */
              local_108 = (long *)FUN_0068b3fc(lVar14);
              local_f8 = local_108 + (lVar14 >> 4) * 2;
              local_100 = local_108;
            }
            goto joined_r0x008faf0c;
          }
          if (local_c0 == local_b8) break;
          plVar10 = local_c0;
          while ((*plVar10 != *plVar7 || (plVar10[1] != plVar8[3]))) {
            plVar10 = plVar10 + 2;
            if (plVar10 == local_b8) goto LAB_008fae90;
          }
          plVar8 = plVar7;
          if (local_b8 == plVar10) break;
        }
      } while( true );
    }
    *param_1 = local_d8;
    param_1[1] = local_d0;
    local_d8 = (long *)0x0;
    local_d0 = (long *)0x0;
    local_c8 = 0;
    param_1[2] = uVar3;
joined_r0x008fb084:
    if (local_f0 != (long *)0x0) {
      free(local_f0);
    }
  }
  if (local_d8 != (long *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
LAB_008fb050:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
joined_r0x008faf0c:
  if (plVar10 == plVar2) goto LAB_008faf90;
  plVar6 = local_c0;
  if (local_c0 == local_b8) {
LAB_008faf64:
    if (plVar6 != local_b8) {
      if (local_100 != local_f8) {
        lVar14 = *plVar10;
        local_100[1] = plVar10[1];
        *local_100 = lVar14;
        local_100 = local_100 + 2;
        plVar10 = plVar10 + 2;
        goto joined_r0x008faf0c;
      }
                    /* try { // try from 008faf14 to 008faf1f has its CatchHandler @ 008fb0b0 */
      FUN_00732258(&local_108,plVar10);
    }
  }
  else {
    do {
      if ((*plVar6 == *plVar10) && (plVar6[1] == plVar10[1])) goto LAB_008faf64;
      plVar6 = plVar6 + 2;
    } while (plVar6 != local_b8);
  }
  plVar10 = plVar10 + 2;
  goto joined_r0x008faf0c;
LAB_008faf90:
  if (local_c0 != (long *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (local_108 == local_100) {
    pplVar9 = &local_f0;
    pplVar11 = &local_e0;
    plVar6 = local_108;
    plVar7 = local_f0;
    plVar8 = local_e8;
  }
  else {
    pplVar11 = &local_f8;
    pplVar9 = &local_108;
    plVar6 = (long *)0x0;
    plVar7 = local_108;
    plVar8 = local_100;
  }
  plVar10 = *pplVar11;
  *pplVar9 = (long *)0x0;
  pplVar9[1] = (long *)0x0;
  pplVar9[2] = (long *)0x0;
  *param_1 = plVar7;
  param_1[1] = plVar8;
  param_1[2] = plVar10;
  if (plVar6 != (long *)0x0) {
    local_100 = plVar6;
    free(plVar6);
  }
  goto joined_r0x008fb084;
}


// ==== 008fb124  FUN_008fb124  size=168

void FUN_008fb124(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  FUN_009217fc(param_1 + 3,param_3,param_4,param_5,0);
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 008fb170 to 008fb17b has its CatchHandler @ 008fb1cc */
  FUN_00925100(param_1 + 5,&local_30,param_1[1],param_1[2],0);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 008fb250  FUN_008fb250  size=584

undefined4 FUN_008fb250(long *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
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
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  double dVar19;
  
  if (((param_1[1] == 0 && param_1[2] == 0) || (*param_2 != param_1[1])) ||
     (param_2[1] != param_1[2])) {
    lVar4 = *param_2;
    uVar2 = 0;
    param_1[2] = param_2[1];
    param_1[1] = lVar4;
    *param_1 = param_2[5];
    lVar4 = param_2[0x2e];
    param_1[5] = param_2[0x2f];
    param_1[4] = lVar4;
    *(int *)(param_1 + 6) = (int)param_2[0x30];
    uVar3 = *(undefined4 *)((long)param_2 + 0x184);
  }
  else {
    if ((double)(param_2[5] - *param_1) / 1000000000.0 <= 5.0) {
      fVar9 = -(float)param_1[4];
      fVar10 = -(float)((ulong)param_1[4] >> 0x20);
      fVar8 = -*(float *)(param_1 + 5);
      fVar11 = *(float *)((long)param_1 + 0x2c);
      fVar6 = *(float *)(param_1 + 6);
      fVar7 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x34) >> 0x20);
      auVar16._0_4_ = fVar9 * fVar9;
      auVar16._4_4_ = fVar10 * fVar10;
      auVar16._8_4_ = fVar8 * fVar8;
      auVar16._12_4_ = fVar11 * fVar11;
      auVar17 = NEON_ext(auVar16,auVar16,8,1);
      fVar14 = SQRT(auVar16._0_4_ + auVar16._4_4_ + auVar17._0_4_ + auVar17._4_4_);
      fVar9 = fVar9 / fVar14;
      fVar10 = fVar10 / fVar14;
      fVar8 = fVar8 / fVar14;
      fVar11 = fVar11 / fVar14;
      auVar17._4_4_ = fVar10;
      auVar17._0_4_ = fVar9;
      auVar17._8_4_ = fVar8;
      auVar17._12_4_ = fVar11;
      auVar1._4_4_ = fVar10;
      auVar1._0_4_ = fVar9;
      auVar1._8_4_ = fVar8;
      auVar1._12_4_ = fVar11;
      auVar17 = NEON_ext(auVar17,auVar1,8,1);
      fVar14 = (float)*(undefined8 *)((long)param_1 + 0x34);
      fVar18 = fVar6 * fVar10 - fVar14 * fVar9;
      dVar19 = (double)CONCAT44(fVar7 * fVar9,fVar14 * auVar17._0_4_) -
               (double)CONCAT44(fVar6 * fVar8,fVar7 * fVar10);
      fVar18 = fVar18 + fVar18;
      fVar12 = SUB84(dVar19,0);
      fVar12 = fVar12 + fVar12;
      fVar13 = (float)((ulong)dVar19 >> 0x20);
      fVar13 = fVar13 + fVar13;
      dVar19 = (double)CONCAT44(fVar8 * fVar12,fVar10 * fVar18) -
               (double)CONCAT44(fVar9 * fVar18,auVar17._0_4_ * fVar13);
      fVar15 = *(float *)(param_2 + 0x2e);
      fVar6 = -fVar6 + fVar12 * fVar11 + SUB84(dVar19,0);
      fVar8 = -fVar14 + fVar13 * fVar11 + (float)((ulong)dVar19 >> 0x20);
      fVar14 = (fVar9 * fVar13 - fVar10 * fVar12) + (fVar18 * fVar11 - fVar7);
      fVar13 = (float)*(undefined8 *)((long)param_2 + 0x174);
      fVar9 = *(float *)((long)param_2 + 0x17c);
      fVar7 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x174) >> 0x20);
      fVar12 = fVar15 * fVar8 - fVar13 * fVar6;
      dVar19 = (double)CONCAT44(fVar7 * fVar6,fVar13 * fVar14) -
               (double)CONCAT44(fVar15 * fVar14,fVar7 * fVar8);
      fVar12 = fVar12 + fVar12;
      fVar10 = SUB84(dVar19,0);
      fVar11 = (float)((ulong)dVar19 >> 0x20);
      fVar10 = fVar10 + fVar10;
      fVar11 = fVar11 + fVar11;
      dVar19 = (double)CONCAT44(fVar7 * fVar10,fVar13 * fVar12) -
               (double)CONCAT44(fVar15 * fVar12,fVar7 * fVar11);
      fVar7 = (float)param_2[0x30] + fVar6 + fVar10 * fVar9 + SUB84(dVar19,0);
      fVar6 = (float)((ulong)param_2[0x30] >> 0x20) +
              fVar8 + fVar11 * fVar9 + (float)((ulong)dVar19 >> 0x20);
      fVar14 = *(float *)(param_2 + 0x31) +
               (fVar15 * fVar11 - fVar13 * fVar10) + fVar9 + fVar12 * fVar14;
      if (SQRT(fVar7 * fVar7 + fVar14 + fVar14 * fVar6 * fVar6) <= 10.0) {
        return 0;
      }
      lVar4 = *param_2;
      param_1[2] = param_2[1];
      param_1[1] = lVar4;
      *param_1 = param_2[5];
      lVar5 = param_2[0x2f];
      lVar4 = param_2[0x2e];
    }
    else {
      lVar4 = *param_2;
      param_1[2] = param_2[1];
      param_1[1] = lVar4;
      *param_1 = param_2[5];
      lVar5 = param_2[0x2f];
      lVar4 = param_2[0x2e];
    }
    param_1[5] = lVar5;
    param_1[4] = lVar4;
    *(int *)(param_1 + 6) = (int)param_2[0x30];
    uVar3 = *(undefined4 *)((long)param_2 + 0x184);
    uVar2 = 1;
  }
  *(undefined4 *)((long)param_1 + 0x34) = uVar3;
  *(int *)(param_1 + 7) = (int)param_2[0x31];
  return uVar2;
}


// ==== 008fb498  FUN_008fb498  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008fb498(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  
  *(undefined1 *)(param_1 + 2) = 0;
  puVar5 = PTR_DAT_0199a880;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  *param_1 = (long)(puVar5 + 0x10);
  plVar7 = param_1 + 0xc;
  param_1[0xd] = 0;
  *plVar7 = 0;
  uVar4 = _UNK_004137b8;
  uVar8 = _DAT_004137b0;
  param_1[0x12] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = -1;
  *(undefined8 *)((long)param_1 + 0xd4) = uVar4;
  *(undefined8 *)((long)param_1 + 0xcc) = uVar8;
                    /* try { // try from 008fb50c to 008fb513 has its CatchHandler @ 008fb5c0 */
  FUN_008fb674(plVar7,param_2[1] - *param_2 >> 3);
  puVar3 = (undefined8 *)param_2[1];
  for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar3; puVar1 = puVar1 + 1) {
    puVar2 = (undefined8 *)param_1[0xd];
    if (puVar2 < (undefined8 *)param_1[0xe]) {
      uVar8 = *puVar1;
      *puVar1 = 0;
      *puVar2 = uVar8;
      param_1[0xd] = (long)(puVar2 + 1);
    }
    else {
                    /* try { // try from 008fb588 to 008fb593 has its CatchHandler @ 008fb5c4 */
      FUN_006c2ae8(plVar7,puVar1);
    }
  }
                    /* try { // try from 008fb520 to 008fb527 has its CatchHandler @ 008fb5bc */
  lVar6 = FUN_0068b3fc(0x40);
                    /* try { // try from 008fb52c to 008fb537 has its CatchHandler @ 008fb5ac */
  FUN_0092de30(lVar6,param_3,param_4);
  plVar7 = (long *)param_1[0x12];
  param_1[0x12] = lVar6;
  if (plVar7 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008fb55c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar7 + 8))();
  return;
}


// ==== 008fb674  FUN_008fb674  size=220

void FUN_008fb674(long *param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *__ptr;
  long *plVar5;
  
  __ptr = (long *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    plVar5 = (long *)param_1[1];
    lVar1 = FUN_0068b3fc(param_2 * 8);
    plVar2 = (long *)(lVar1 + ((long)plVar5 - (long)__ptr));
    lVar1 = lVar1 + param_2 * 8;
    plVar3 = plVar2;
    if ((long)plVar5 - (long)__ptr == 0) {
      *param_1 = (long)plVar2;
      param_1[1] = (long)plVar2;
      param_1[2] = lVar1;
    }
    else {
      do {
        plVar5 = plVar5 + -1;
        lVar4 = *plVar5;
        *plVar5 = 0;
        plVar3 = plVar3 + -1;
        *plVar3 = lVar4;
      } while (__ptr != plVar5);
      __ptr = (long *)*param_1;
      plVar5 = (long *)param_1[1];
      *param_1 = (long)plVar3;
      param_1[1] = (long)plVar2;
      param_1[2] = lVar1;
      while (plVar5 != __ptr) {
        plVar5 = plVar5 + -1;
        plVar2 = (long *)*plVar5;
        *plVar5 = 0;
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
        }
      }
    }
    if (__ptr != (long *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 008fb750  FUN_008fb750  size=24

void FUN_008fb750(long param_1)

{
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x78);
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return;
}


// ==== 008fb768  FUN_008fb768  size=404

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_008fb768(long param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  byte local_30;
  char acStack_2f [6];
  char cStack_29;
  char cStack_28;
  char acStack_27 [6];
  char cStack_21;
  char cStack_20;
  undefined4 uStack_1f;
  char cStack_1b;
  char cStack_1a;
  undefined1 uStack_19;
  
  if (param_3 != 0) {
    if ((PTR_PTR_0199a870[0x10] & 0xe) != 0) {
      switch(param_3) {
      case 1:
        uVar9 = 0x2c;
        bVar2 = false;
        acStack_27 = (char  [6])s_CoarseLocalizationOnly_00370312._8_6_;
        acStack_2f = SUB86(s_CoarseLocalizationOnly_00370312._0_8_,0);
        cStack_29 = SUB81(s_CoarseLocalizationOnly_00370312._0_8_,6);
        cStack_28 = SUB81(s_CoarseLocalizationOnly_00370312._0_8_,7);
        cStack_21 = (char)s_CoarseLocalizationOnly_00370312._14_2_;
        cStack_20 = SUB21(s_CoarseLocalizationOnly_00370312._14_2_,1);
        uStack_1f = (undefined4)s_CoarseLocalizationOnly_00370312._16_6_;
        cStack_1b = SUB61(s_CoarseLocalizationOnly_00370312._16_6_,4);
        cStack_1a = SUB61(s_CoarseLocalizationOnly_00370312._16_6_,5);
        uVar10 = 0x74617a696c61636f;
        uStack_19 = 0;
        local_30 = 0;
        break;
      case 2:
        uStack_1f = 0x796c6e4f;
        uVar9 = 0x28;
        bVar2 = false;
        cStack_1b = '\0';
        local_30 = 0;
        acStack_27 = SUB86(s_FineLocalizationOnly_00370329._8_8_,0);
        cStack_21 = SUB81(s_FineLocalizationOnly_00370329._8_8_,6);
        cStack_20 = SUB81(s_FineLocalizationOnly_00370329._8_8_,7);
        acStack_2f = SUB86(s_FineLocalizationOnly_00370329._0_8_,0);
        cStack_29 = SUB81(s_FineLocalizationOnly_00370329._0_8_,6);
        cStack_28 = SUB81(s_FineLocalizationOnly_00370329._0_8_,7);
        uVar10 = 0x6f6974617a696c61;
        break;
      case 3:
        pcVar8 = (char *)FUN_0068b3fc(0x20);
        uVar6 = _UNK_0040ef28;
        uVar5 = _DAT_0040ef20;
        uVar4 = s_CoarseAndFineLocalization_0038fdc5._17_8_;
        uVar3 = s_CoarseAndFineLocalization_0038fdc5._0_8_;
        uVar1 = CONCAT17(s_CoarseAndFineLocalization_0038fdc5[0x10],
                         s_CoarseAndFineLocalization_0038fdc5._9_7_);
        uVar7 = CONCAT71(s_CoarseAndFineLocalization_0038fdc5._9_7_,
                         s_CoarseAndFineLocalization_0038fdc5[8]);
        cStack_20 = (char)pcVar8;
        uStack_1f = (undefined4)((ulong)pcVar8 >> 8);
        cStack_1b = (char)((ulong)pcVar8 >> 0x28);
        cStack_1a = (char)((ulong)pcVar8 >> 0x30);
        uStack_19 = (undefined1)((ulong)pcVar8 >> 0x38);
        pcVar8[0x19] = '\0';
        uVar9 = 0x21;
        bVar2 = true;
        cStack_28 = (char)uVar6;
        acStack_27 = SUB86((ulong)uVar6 >> 8,0);
        cStack_21 = (char)((ulong)uVar6 >> 0x38);
        local_30 = (byte)uVar5;
        acStack_2f = SUB86((ulong)uVar5 >> 8,0);
        cStack_29 = (char)((ulong)uVar5 >> 0x38);
        *(undefined8 *)(pcVar8 + 0x11) = uVar4;
        *(undefined8 *)(pcVar8 + 9) = uVar1;
        *(undefined8 *)(pcVar8 + 8) = uVar7;
        *(undefined8 *)pcVar8 = uVar3;
        uVar10 = 0x19;
        break;
      case 4:
        cStack_21 = '\0';
        acStack_2f = (char  [6])s_batchLoadSubmapList_003741e8._5_6_;
        cStack_29 = (char)s_batchLoadSubmapList_003741e8._11_2_;
        cStack_28 = SUB21(s_batchLoadSubmapList_003741e8._11_2_,1);
        acStack_27 = (char  [6])s_batchLoadSubmapList_003741e8._13_6_;
        uVar10 = (ulong)CONCAT61(s_batchLoadSubmapList_003741e8._13_6_,cStack_28);
        uVar9 = 0x1c;
        bVar2 = false;
        local_30 = 0;
        break;
      default:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pcVar8 = (char *)CONCAT17(uStack_19,
                                CONCAT16(cStack_1a,CONCAT15(cStack_1b,CONCAT41(uStack_1f,cStack_20))
                                        ));
      if (!bVar2) {
        pcVar8 = acStack_2f;
        uVar10 = uVar9 >> 1;
      }
                    /* try { // try from 008fb8bc to 008fb8d7 has its CatchHandler @ 008fb8fc */
      FUN_0069cf20(PTR_PTR_0199a870,2,
                   "Localization State is {}. We cannot do loop detection while coarse/ fine localization are running!"
                   ,0x62,pcVar8,uVar10);
      if ((local_30 & 1) != 0) {
        free((void *)CONCAT17(uStack_19,
                              CONCAT16(cStack_1a,CONCAT15(cStack_1b,CONCAT41(uStack_1f,cStack_20))))
            );
      }
    }
    return 0;
  }
  uVar7 = FUN_008fb250(param_1 + 0xa0);
  return uVar7;
}


// ==== 008fb918  FUN_008fb918  size=384

void FUN_008fb918(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar6 = FUN_0068b3fc(200);
  *param_1 = lVar6;
  param_1[1] = lVar6;
  param_1[2] = lVar6 + 200;
  puVar8 = *(undefined8 **)(param_2 + 0x60);
  puVar3 = *(undefined8 **)(param_2 + 0x68);
  lVar7 = lVar6;
  if (puVar8 != puVar3) {
    do {
                    /* try { // try from 008fb9a4 to 008fb9b7 has its CatchHandler @ 008fba98 */
      (**(code **)(*(long *)*puVar8 + 0x18))(&local_a8,(long *)*puVar8,param_3,param_4,5);
      puVar5 = local_a0;
      for (puVar1 = local_a8; puVar1 != puVar5; puVar1 = puVar1 + 2) {
        local_90 = 0x3f800000;
        puVar2 = (undefined8 *)param_1[1];
        uStack_80 = puVar1[1];
        uStack_88 = *puVar1;
        local_78 = 0;
        local_70 = 0;
        if (puVar2 < (undefined8 *)param_1[2]) {
          puVar2[4] = 0;
          puVar2[1] = uStack_88;
          *puVar2 = CONCAT44(uStack_8c,0x3f800000);
          puVar2[3] = 0;
          puVar2[2] = uStack_80;
          param_1[1] = (long)(puVar2 + 5);
        }
        else {
                    /* try { // try from 008fba0c to 008fba17 has its CatchHandler @ 008fbaa8 */
          FUN_007bb894(param_1,&local_90);
        }
      }
      if (local_a8 != (undefined8 *)0x0) {
        local_a0 = local_a8;
        free(local_a8);
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 != puVar3);
    lVar6 = *param_1;
    lVar7 = param_1[1];
  }
  if (5 < (ulong)((lVar7 - lVar6 >> 3) * -0x3333333333333333)) {
    param_1[1] = lVar6 + 200;
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008fbae8  FUN_008fbae8  size=404

void FUN_008fbae8(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  ulong uVar2;
  void *__ptr;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  char local_90;
  undefined7 uStack_8f;
  long local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_008fb768(param_1,param_2,param_4);
  if ((uVar2 & 1) == 0) {
    if ((*(uint *)(PTR_PTR_0199a870 + 0x10) & 0xf) < 3) goto LAB_008fbc18;
    uVar4 = *(undefined8 *)PTR_PTR_0199a870;
    uVar5 = *(undefined8 *)(PTR_PTR_0199a870 + 8);
    pcVar6 = "Skipping Loop Detection";
    uVar3 = 3;
    uVar7 = 0x17;
  }
  else {
    puVar8 = (undefined8 *)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x80) = *puVar8;
    FUN_008fb918(&local_90,param_1,param_2,param_3);
    __ptr = (void *)*puVar8;
    if (__ptr != (void *)0x0) {
      *(void **)(param_1 + 0x80) = __ptr;
      free(__ptr);
    }
    *(long *)(param_1 + 0x78) = CONCAT71(uStack_8f,local_90);
    *(undefined8 *)(param_1 + 0x88) = uStack_80;
    *(long *)(param_1 + 0x80) = local_88;
    if (local_88 != CONCAT71(uStack_8f,local_90)) {
      (**(code **)(**(long **)(param_1 + 0x90) + 0x10))
                (&local_90,*(long **)(param_1 + 0x90),param_3,puVar8);
      if (*(char *)(param_1 + 0x10) == '\0') {
        if (local_90 != '\0') {
          *(undefined8 *)(param_1 + 0x28) = uStack_78;
          *(undefined8 *)(param_1 + 0x20) = uStack_80;
          *(undefined8 *)(param_1 + 0x38) = uStack_68;
          *(undefined8 *)(param_1 + 0x30) = uStack_70;
          *(undefined8 *)(param_1 + 0x48) = uStack_58;
          *(undefined8 *)(param_1 + 0x40) = local_60;
          *(undefined1 *)(param_1 + 0x10) = 1;
          *(undefined4 *)(param_1 + 0x58) = local_48;
          *(undefined8 *)(param_1 + 0x50) = local_50;
          local_90 = '\0';
        }
      }
      else if (local_90 == '\0') {
        *(undefined1 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined8 *)(param_1 + 0x28) = uStack_78;
        *(undefined8 *)(param_1 + 0x20) = uStack_80;
        *(undefined8 *)(param_1 + 0x38) = uStack_68;
        *(undefined8 *)(param_1 + 0x30) = uStack_70;
        *(undefined8 *)(param_1 + 0x48) = uStack_58;
        *(undefined8 *)(param_1 + 0x40) = local_60;
        *(undefined8 *)(param_1 + 0x50) = local_50;
        *(undefined4 *)(param_1 + 0x58) = local_48;
        local_90 = '\0';
      }
      goto LAB_008fbc18;
    }
    if ((PTR_PTR_0199a870[0x10] & 0xe) == 0) goto LAB_008fbc18;
    uVar4 = *(undefined8 *)PTR_PTR_0199a870;
    uVar5 = *(undefined8 *)(PTR_PTR_0199a870 + 8);
    pcVar6 = "No loop candidates found! Aborting Loop Closure";
    uVar3 = 2;
    uVar7 = 0x2f;
  }
  thunk_FUN_01849690(uVar3,uVar4,uVar5,pcVar6,uVar7);
LAB_008fbc18:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 008fbc7c  FUN_008fbc7c  size=184

void FUN_008fbc7c(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  void *__ptr;
  long *plVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_0199a880;
  plVar2 = (long *)param_1[0x12];
  param_1[0x12] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  __ptr = (void *)param_1[0xf];
  if (__ptr != (void *)0x0) {
    param_1[0x10] = (long)__ptr;
    free(__ptr);
  }
  plVar2 = (long *)param_1[0xc];
  if (plVar2 != (long *)0x0) {
    plVar4 = (long *)param_1[0xd];
    plVar3 = plVar2;
    if (plVar4 != plVar2) {
      do {
        plVar4 = plVar4 + -1;
        plVar3 = (long *)*plVar4;
        *plVar4 = 0;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 8))();
        }
      } while (plVar2 != plVar4);
      plVar3 = (long *)param_1[0xc];
    }
    param_1[0xd] = (long)plVar2;
    free(plVar3);
  }
  *param_1 = (long)(PTR_DAT_0199a888 + 0x10);
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}


// ==== 008fbd34  FUN_008fbd34  size=160

void FUN_008fbd34(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  void *__ptr;
  long *plVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_0199a880;
  plVar2 = (long *)param_1[0x12];
  param_1[0x12] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  __ptr = (void *)param_1[0xf];
  if (__ptr != (void *)0x0) {
    param_1[0x10] = (long)__ptr;
    free(__ptr);
  }
  plVar2 = (long *)param_1[0xc];
  if (plVar2 != (long *)0x0) {
    plVar4 = (long *)param_1[0xd];
    plVar3 = plVar2;
    if (plVar4 != plVar2) {
      do {
        plVar4 = plVar4 + -1;
        plVar3 = (long *)*plVar4;
        *plVar4 = 0;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 8))();
        }
      } while (plVar2 != plVar4);
      plVar3 = (long *)param_1[0xc];
    }
    param_1[0xd] = (long)plVar2;
    free(plVar3);
  }
  free(param_1);
  return;
}


// ==== 008fbdd4  FUN_008fbdd4  size=56

void FUN_008fbdd4(undefined1 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  if (*(char *)(param_2 + 0x10) != '\0') {
    uVar4 = *(undefined8 *)(param_2 + 0x20);
    uVar3 = *(undefined8 *)(param_2 + 0x38);
    uVar2 = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_1 + 0x30) = uVar2;
    uVar1 = *(undefined4 *)(param_2 + 0x58);
    uVar2 = *(undefined8 *)(param_2 + 0x50);
    *param_1 = 1;
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    *(undefined8 *)(param_1 + 0x40) = uVar2;
  }
  return;
}


// ==== 008fbe0c  FUN_008fbe0c  size=32

void FUN_008fbe0c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199a888 + 0x10);
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}


// ==== 008fbe6c  FUN_008fbe6c  size=36

void FUN_008fbe6c(undefined8 *param_1,byte param_2)

{
  param_1[8] = 0;
  *(undefined1 *)((long)param_1 + 0x49) = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(byte *)(param_1 + 9) = param_2 & 1;
  param_1[10] = 0;
  return;
}


// ==== 008fbe90  FUN_008fbe90  size=460

bool FUN_008fbe90(long param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  bool bVar2;
  undefined8 uVar3;
  long *plVar4;
  byte local_48 [16];
  void *local_38;
  uint local_28 [2];
  
  FUN_006bd044(local_28,param_2);
  if ((1 < local_28[0]) && (FUN_006bd044(local_28,param_2), local_28[0] == 2)) {
    if ((PTR_PTR_0199a898[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a898,*(undefined8 *)(PTR_PTR_0199a898 + 8),
                         "mapDir cannot be an existing file!",0x22);
      return false;
    }
    return false;
  }
  FUN_01912554(param_1 + 0x18,param_2);
  lVar1 = param_1 + 0x30;
  FUN_01912554(lVar1,param_2);
  if (*(char *)(param_1 + 0x48) != '\0') {
    uVar3 = FUN_00901c64(lVar1,"mapdb");
    FUN_01911874(local_48,uVar3);
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
  }
  FUN_006bd044(local_28,lVar1);
  if (local_28[0] != 3) {
    FUN_008a5728(lVar1);
  }
  bVar2 = 2 < (*(uint *)(PTR_PTR_0199a898 + 0x10) & 0xf);
  if (*(char *)(param_1 + 0x48) == '\0') {
    if (bVar2) {
      FUN_00901510(PTR_PTR_0199a898,3,"Using FlatFile interface: {}",0x1c,lVar1);
    }
  }
  else {
    if (bVar2) {
      FUN_00901510(PTR_PTR_0199a898,3,"Using MapDB interface: {}",0x19,lVar1);
    }
    if (((param_3 & 1) != 0) || (*(long *)(param_1 + 0x50) == 0)) {
      uVar3 = FUN_0068b3fc(0x50);
                    /* try { // try from 008fbfdc to 008fbfe7 has its CatchHandler @ 008fc05c */
      FUN_00b994e0(uVar3,lVar1,7,*(undefined1 *)(param_1 + 0x49));
      plVar4 = *(long **)(param_1 + 0x50);
      *(undefined8 *)(param_1 + 0x50) = uVar3;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
    }
  }
  FUN_006bd044(local_28,lVar1);
  return local_28[0] == 3;
}


// ==== 008fc070  FUN_008fc070  size=872

void FUN_008fc070(long *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  byte local_120 [16];
  void *local_110;
  byte local_108 [16];
  void *local_f8;
  byte local_f0 [16];
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0 [16];
  void *local_b0;
  byte local_a8 [16];
  void *local_98;
  long local_90;
  long *local_88;
  long local_80;
  long *local_78;
  long local_70;
  long *local_68;
  uint local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  char local_50;
  undefined7 uStack_4f;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 008fc0a0 to 008fc0a7 has its CatchHandler @ 008fc3e0 */
  lVar6 = FUN_0068b3fc(0x50);
  *param_1 = lVar6;
  param_1[1] = lVar6;
  param_1[2] = lVar6 + 0x50;
                    /* try { // try from 008fc0b8 to 008fc0bf has its CatchHandler @ 008fc3d8 */
  FUN_00900930(&local_70,param_2 + 0x30);
  local_78 = local_68;
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
  local_80 = local_70;
  FUN_0090113c(&local_90);
  while (iVar5 = FUN_006bc2b4(local_80 + 0x20,local_90 + 0x20), iVar5 != 0) {
    lVar6 = local_80 + 0x48;
                    /* try { // try from 008fc11c to 008fc127 has its CatchHandler @ 008fc4e4 */
    FUN_006bc9cc(local_a8,lVar6);
                    /* try { // try from 008fc128 to 008fc133 has its CatchHandler @ 008fc4e8 */
    FUN_01911874(local_c0,lVar6);
                    /* try { // try from 008fc134 to 008fc13f has its CatchHandler @ 008fc4f0 */
    FUN_006bd044(&local_60,local_c0);
    if (local_60 == 2) {
                    /* try { // try from 008fc14c to 008fc157 has its CatchHandler @ 008fc4cc */
      FUN_0082db98(&local_60,local_a8);
                    /* try { // try from 008fc158 to 008fc163 has its CatchHandler @ 008fc47c */
      FUN_006c5680(local_d8,".map");
                    /* try { // try from 008fc164 to 008fc16f has its CatchHandler @ 008fc4a4 */
      FUN_006bc0d4(local_d8,2);
      iVar5 = FUN_006bc2b4(&local_60,local_d8);
      if (iVar5 == 0) {
                    /* try { // try from 008fc1c0 to 008fc1cb has its CatchHandler @ 008fc468 */
        FUN_008fc5c4(local_108,local_a8);
                    /* try { // try from 008fc1cc to 008fc1d7 has its CatchHandler @ 008fc448 */
        FUN_0082db98(local_f0,local_108);
                    /* try { // try from 008fc1d8 to 008fc1e3 has its CatchHandler @ 008fc428 */
        FUN_006c5680(local_120,".vega");
                    /* try { // try from 008fc1e4 to 008fc1ef has its CatchHandler @ 008fc3ec */
        FUN_006bc0d4(local_120,2);
        iVar5 = FUN_006bc2b4(local_f0,local_120);
        bVar4 = iVar5 == 0;
        if ((local_120[0] & 1) != 0) {
          free(local_110);
        }
        if ((local_f0[0] & 1) != 0) {
          free(local_e0);
        }
        if ((local_108[0] & 1) != 0) {
          free(local_f8);
        }
      }
      else {
        bVar4 = false;
      }
      if ((local_d8[0] & 1) != 0) {
        free(local_c8);
      }
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT71(uStack_4f,local_50));
      }
    }
    else {
      bVar4 = false;
    }
    if ((local_c0[0] & 1) != 0) {
      free(local_b0);
    }
    if (bVar4) {
                    /* try { // try from 008fc240 to 008fc24b has its CatchHandler @ 008fc49c */
      FUN_008fc5c4(local_d8,local_a8);
                    /* try { // try from 008fc24c to 008fc257 has its CatchHandler @ 008fc4d0 */
      FUN_008fc5c4(&local_60,local_d8);
                    /* try { // try from 008fc258 to 008fc263 has its CatchHandler @ 008fc484 */
      FUN_01911874(local_c0,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT71(uStack_4f,local_50));
      }
      if ((local_d8[0] & 1) != 0) {
        free(local_c8);
      }
                    /* try { // try from 008fc284 to 008fc28f has its CatchHandler @ 008fc478 */
      FUN_007a501c(&local_60,local_c0);
      if (local_50 != '\0') {
        puVar1 = (undefined8 *)param_1[1];
        if (puVar1 == (undefined8 *)param_1[2]) {
                    /* try { // try from 008fc2b8 to 008fc2c3 has its CatchHandler @ 008fc3e8 */
          FUN_00732258(param_1,&local_60);
        }
        else {
          puVar1[1] = uStack_58;
          *puVar1 = CONCAT44(uStack_5c,local_60);
          param_1[1] = (long)(puVar1 + 2);
        }
      }
      if ((local_c0[0] & 1) != 0) {
        free(local_b0);
      }
    }
    if ((local_a8[0] & 1) != 0) {
      free(local_98);
    }
                    /* try { // try from 008fc0f4 to 008fc0fb has its CatchHandler @ 008fc518 */
    FUN_008fc880(&local_80);
  }
  if ((local_88 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar6 == 0)) {
    (**(code **)(*local_88 + 0x10))(local_88);
    FUN_01910a4c(local_88);
  }
  plVar3 = local_78;
  if ((local_78 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar6 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if ((local_68 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar6 == 0)) {
    (**(code **)(*local_68 + 0x10))(local_68);
    FUN_01910a4c(local_68);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 008fc5c4  FUN_008fc5c4  size=576

void FUN_008fc5c4(ulong *param_1)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  byte local_48 [8];
  ulong local_40;
  undefined1 *local_38;
  undefined1 *puVar14;
  
  FUN_006bc9cc(&local_60);
                    /* try { // try from 008fc5e0 to 008fc5eb has its CatchHandler @ 008fc850 */
  FUN_01911874(local_48,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  uVar9 = (ulong)(local_48[0] >> 1);
  uVar1 = uVar9;
  if ((local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 1) {
                    /* try { // try from 008fc618 to 008fc633 has its CatchHandler @ 008fc834 */
    iVar5 = FUN_01912414(local_48,0,0xffffffffffffffff,".",1);
    if (iVar5 != 0) {
      uVar9 = (ulong)(local_48[0] >> 1);
      goto LAB_008fc648;
    }
  }
  else {
LAB_008fc648:
    if ((local_48[0] & 1) != 0) {
      uVar9 = local_40;
    }
                    /* try { // try from 008fc658 to 008fc673 has its CatchHandler @ 008fc830 */
    if (((uVar9 != 2) || (iVar5 = FUN_01912414(local_48,0,0xffffffffffffffff,"..",2), iVar5 != 0))
       && (lVar6 = FUN_019122a0(local_48,0x2e,0xffffffffffffffff), 1 < lVar6 + 1U)) {
                    /* try { // try from 008fc698 to 008fc6ab has its CatchHandler @ 008fc82c */
      FUN_01911fec(&local_60,local_48,0,lVar6,local_48);
      pvVar4 = local_50;
      uVar9 = uStack_58;
      uVar1 = local_60;
      uStack_58 = 0;
      local_50 = (void *)0x0;
      local_60 = 0;
      param_1[2] = (ulong)pvVar4;
      param_1[1] = uVar9;
      *param_1 = uVar1;
                    /* try { // try from 008fc6c4 to 008fc6cf has its CatchHandler @ 008fc804 */
      FUN_006bc0d4(param_1,1);
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
      goto LAB_008fc7d8;
    }
  }
  puVar2 = (undefined1 *)((ulong)local_48 | 1);
  uVar1 = (ulong)(local_48[0] >> 1);
  if ((local_48[0] & 1) != 0) {
    puVar2 = local_38;
    uVar1 = local_40;
  }
  if (0xffffffffffffffef < uVar1) {
                    /* try { // try from 008fc7fc to 008fc803 has its CatchHandler @ 008fc864 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (uVar1 < 0x17) {
    puVar7 = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)uVar1 << 1);
    puVar8 = puVar7;
    if (uVar1 != 0) goto joined_r0x008fc760;
  }
  else {
    uVar9 = uVar1 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008fc744 to 008fc74b has its CatchHandler @ 008fc864 */
    puVar8 = (undefined1 *)FUN_0068b3fc(uVar9);
    param_1[1] = uVar1;
    param_1[2] = (ulong)puVar8;
    *param_1 = uVar9 | 1;
joined_r0x008fc760:
    puVar14 = puVar2;
    if ((0x1f < uVar1) && ((puVar2 + uVar1 <= puVar8 || (puVar8 + uVar1 <= puVar2)))) {
      uVar10 = uVar1 & 0xffffffffffffffe0;
      puVar11 = (undefined8 *)(puVar2 + 0x10);
      puVar7 = puVar8 + uVar10;
      puVar12 = (undefined8 *)(puVar8 + 0x10);
      uVar9 = uVar10;
      do {
        puVar3 = puVar11 + -1;
        uVar15 = puVar11[-2];
        uVar17 = puVar11[1];
        uVar16 = *puVar11;
        puVar11 = puVar11 + 4;
        uVar9 = uVar9 - 0x20;
        puVar12[-1] = *puVar3;
        puVar12[-2] = uVar15;
        puVar12[1] = uVar17;
        *puVar12 = uVar16;
        puVar12 = puVar12 + 4;
      } while (uVar9 != 0);
      puVar8 = puVar7;
      puVar14 = puVar2 + uVar10;
      if (uVar1 == uVar10) goto LAB_008fc7c8;
    }
    do {
      puVar13 = puVar14 + 1;
      puVar7 = puVar8 + 1;
      *puVar8 = *puVar14;
      puVar8 = puVar7;
      puVar14 = puVar13;
    } while (puVar2 + uVar1 != puVar13);
  }
LAB_008fc7c8:
  *puVar7 = 0;
                    /* try { // try from 008fc7cc to 008fc7d7 has its CatchHandler @ 008fc838 */
  FUN_006bc0d4(param_1,1);
LAB_008fc7d8:
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 008fc880  FUN_008fc880  size=328

long * FUN_008fc880(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  int *piVar3;
  char *__s;
  size_t __n;
  int iVar4;
  void *__dest;
  ulong uVar5;
  ulong local_270;
  size_t local_268;
  void *pvStack_260;
  int local_258;
  undefined4 uStack_254;
  undefined8 local_250;
  undefined1 auStack_248 [512];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_258 = 0;
  local_250 = FUN_01913fac();
  FUN_00900d58(*param_1,&local_258);
  if (local_258 == 0) {
    if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return param_1;
  }
  uVar2 = FUN_01920e78(0x78);
  iVar4 = local_258;
  if (local_258 == 0) {
    piVar3 = (int *)__errno();
    iVar4 = *piVar3;
  }
                    /* try { // try from 008fc90c to 008fc967 has its CatchHandler @ 008fc9ec */
  __s = (char *)__gnu_strerror_r(iVar4,auStack_248,0x200);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_270);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_270 | 1);
    local_270 = CONCAT71(local_270._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_008fc988;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar5);
    local_270 = uVar5 | 1;
    local_268 = __n;
    pvStack_260 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_008fc988:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 008fc99c to 008fc9c3 has its CatchHandler @ 008fc9c8 */
  FUN_006bd1dc(uVar2,&local_270,*param_1 + 0x20,CONCAT44(uStack_254,local_258),local_250);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_PTR_01997980,PTR_FUN_01997988);
}


// ==== 008fca00  FUN_008fca00  size=1428

void FUN_008fca00(long *param_1,long *param_2)

{
  long lVar1;
  void *__ptr;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  undefined1 local_c0 [16];
  undefined1 (*local_b0) [16];
  undefined1 (*pauStack_a8) [16];
  undefined1 (*local_a0) [16];
  int local_90;
  undefined4 uStack_8c;
  long *local_88;
  byte local_78 [16];
  void *local_68;
  undefined8 local_58;
  
  FUN_009011dc(local_78,param_2 + 6,"map_cache.vega.state");
                    /* try { // try from 008fca3c to 008fca5f has its CatchHandler @ 008fcfb8 */
  FUN_006bd044(&local_90,local_78);
  if (local_90 == 2) {
    uVar3 = FUN_008fd04c(param_2,local_78);
    puVar2 = PTR_PTR_0199a898;
    if ((uVar3 & 1) != 0) {
      if (2 < (*(uint *)(PTR_PTR_0199a898 + 0x10) & 0xf)) {
                    /* try { // try from 008fca9c to 008fcab7 has its CatchHandler @ 008fcf9c */
        FUN_0069c7cc(PTR_PTR_0199a898,3,"map_cache file contains {} mapUuids",0x23,
                     (param_2[1] - *param_2 >> 3) * 0x6db6db6db6db6db7);
      }
                    /* try { // try from 008fcab8 to 008fcac3 has its CatchHandler @ 008fcfa4 */
      FUN_008fc070(&local_90,param_2);
      plVar7 = (long *)*param_2;
      plVar8 = plVar7;
      if (plVar7 == (long *)param_2[1]) {
        plVar8 = (long *)CONCAT44(uStack_8c,local_90);
        if (plVar8 != local_88) goto LAB_008fcc9c;
      }
      else {
        do {
          while( true ) {
                    /* try { // try from 008fcaf4 to 008fcafb has its CatchHandler @ 008fcff8 */
            auVar12 = FUN_00c3a5f0(plVar8);
            plVar7 = (long *)CONCAT44(uStack_8c,local_90);
            if (plVar7 == local_88) break;
            do {
              if ((*plVar7 == auVar12._0_8_) && (plVar7[1] == auVar12._8_8_)) goto LAB_008fcb38;
              plVar7 = plVar7 + 2;
            } while (plVar7 != local_88);
LAB_008fcb68:
            if ((puVar2[0x10] & 0xe) != 0) {
                    /* try { // try from 008fcb74 to 008fcb87 has its CatchHandler @ 008fcfc8 */
              FUN_00731834(puVar2,2,"Removed mapUuid {} from map_cache (not exists on disk)!",0x37);
            }
            plVar11 = (long *)param_2[1];
            plVar4 = plVar8 + 7;
            plVar7 = plVar8;
            plVar10 = plVar8;
            if (plVar4 == plVar11) {
LAB_008fcbd0:
              do {
                plVar4 = plVar4 + -7;
                FUN_0068f824(plVar4);
              } while (plVar7 != plVar4);
            }
            else {
              do {
                plVar7 = plVar10 + 7;
                FUN_00eda668(plVar10,plVar7);
                plVar4 = plVar10 + 0xe;
                plVar10 = plVar7;
              } while (plVar4 != plVar11);
              plVar4 = (long *)param_2[1];
              if (plVar4 != plVar7) goto LAB_008fcbd0;
            }
            param_2[1] = (long)plVar7;
            if (plVar8 == plVar7) goto LAB_008fcbf0;
          }
LAB_008fcb38:
          if (plVar7 == local_88) goto LAB_008fcb68;
          if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
                    /* try { // try from 008fcb50 to 008fcb63 has its CatchHandler @ 008fcfb0 */
            FUN_00731834(puVar2,3,"Load mapUuid {} to map_cache",0x1c);
          }
          plVar7 = (long *)param_2[1];
          plVar8 = plVar8 + 7;
        } while (plVar8 != plVar7);
LAB_008fcbf0:
        plVar8 = (long *)CONCAT44(uStack_8c,local_90);
        if (plVar8 != local_88) {
LAB_008fcc9c:
          iVar9 = 0;
          plVar4 = (long *)*param_2;
          if (plVar4 == plVar7) goto LAB_008fcdd8;
          do {
            do {
              if ((((((*plVar4 == 0x10) && ((char)plVar4[1] == (char)*plVar8)) &&
                    (*(char *)((long)plVar4 + 9) == *(char *)((long)plVar8 + 1))) &&
                   ((*(char *)((long)plVar4 + 10) == *(char *)((long)plVar8 + 2) &&
                    (*(char *)((long)plVar4 + 0xb) == *(char *)((long)plVar8 + 3))))) &&
                  (((*(char *)((long)plVar4 + 0xc) == *(char *)((long)plVar8 + 4) &&
                    ((*(char *)((long)plVar4 + 0xd) == *(char *)((long)plVar8 + 5) &&
                     (*(char *)((long)plVar4 + 0xe) == *(char *)((long)plVar8 + 6))))) &&
                   (*(char *)((long)plVar4 + 0xf) == *(char *)((long)plVar8 + 7))))) &&
                 (((((char)plVar4[2] == (char)plVar8[1] &&
                    (*(char *)((long)plVar4 + 0x11) == *(char *)((long)plVar8 + 9))) &&
                   (*(char *)((long)plVar4 + 0x12) == *(char *)((long)plVar8 + 10))) &&
                  (((*(char *)((long)plVar4 + 0x13) == *(char *)((long)plVar8 + 0xb) &&
                    (*(char *)((long)plVar4 + 0x14) == *(char *)((long)plVar8 + 0xc))) &&
                   ((*(char *)((long)plVar4 + 0x15) == *(char *)((long)plVar8 + 0xd) &&
                    ((*(char *)((long)plVar4 + 0x16) == *(char *)((long)plVar8 + 0xe) &&
                     (*(char *)((long)plVar4 + 0x17) == *(char *)((long)plVar8 + 0xf))))))))))) {
                if (plVar7 != plVar4) goto LAB_008fce2c;
                break;
              }
              plVar4 = plVar4 + 7;
            } while (plVar7 != plVar4);
LAB_008fcdd8:
            do {
                    /* try { // try from 008fcddc to 008fcde7 has its CatchHandler @ 008fcfdc */
              FUN_008fd3b8(&local_b0,*plVar8,plVar8[1],param_2 + 6);
                    /* try { // try from 008fcde8 to 008fcdef has its CatchHandler @ 008fcfe4 */
              FUN_008f6c8c(&local_b0);
              if (((ulong)local_b0 & 1) != 0) {
                free(local_a0);
              }
              if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
                    /* try { // try from 008fce14 to 008fce27 has its CatchHandler @ 008fcfd0 */
                FUN_00731834(puVar2,3,"Removed {}.vega.map from disk",0x1d,*plVar8,plVar8[1]);
              }
              iVar9 = iVar9 + 1;
LAB_008fce2c:
              plVar8 = plVar8 + 2;
              if (plVar8 == local_88) {
                if ((0 < iVar9) && (2 < (*(uint *)(puVar2 + 0x10) & 0xf))) {
                    /* try { // try from 008fce64 to 008fce7f has its CatchHandler @ 008fcf94 */
                  FUN_006e48d0(PTR_PTR_0199a898,3,"Removed {} old maps from disk",0x1d,iVar9);
                }
                goto LAB_008fce80;
              }
              plVar4 = (long *)*param_2;
              plVar7 = (long *)param_2[1];
            } while (plVar4 == plVar7);
          } while( true );
        }
      }
LAB_008fce80:
      local_b0 = (undefined1 (*) [16])0x0;
      pauStack_a8 = (undefined1 (*) [16])0x0;
      local_a0 = (undefined1 (*) [16])0x0;
      lVar6 = *param_2;
      lVar1 = param_2[1];
      if (lVar1 - lVar6 == 0) {
        if (lVar6 != lVar1) goto LAB_008fcf2c;
LAB_008fcef4:
        __ptr = (void *)CONCAT44(uStack_8c,local_90);
        param_1[1] = (long)pauStack_a8;
        *param_1 = (long)pauStack_a8;
        param_1[2] = (long)local_a0;
        local_b0 = pauStack_a8;
      }
      else {
        lVar5 = lVar1 - lVar6 >> 3;
        if (0xaaaaaaaaaaaaaaa < (ulong)(lVar5 * 0x6db6db6db6db6db7)) {
                    /* try { // try from 008fcf88 to 008fcf93 has its CatchHandler @ 008fcfa8 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 008fcec8 to 008fcecb has its CatchHandler @ 008fcfa8 */
        local_b0 = (undefined1 (*) [16])FUN_0068b3fc(lVar5 * 0x4924924924924928);
        local_a0 = (undefined1 (*) [16])((long)local_b0 + lVar5 * 0x4924924924924928);
        pauStack_a8 = local_b0;
        if (lVar6 == lVar1) goto LAB_008fcef4;
LAB_008fcf2c:
        do {
                    /* try { // try from 008fcf2c to 008fcf33 has its CatchHandler @ 008fcfd8 */
          auVar12 = FUN_00c3a5f0(lVar6);
          local_c0 = auVar12;
                    /* try { // try from 008fcf3c to 008fcf5f has its CatchHandler @ 008fd000 */
          local_58 = FUN_0068f824(*(undefined8 *)(lVar6 + 0x20));
          if (pauStack_a8 < local_a0) {
            *(undefined8 *)pauStack_a8[1] = local_58;
            *pauStack_a8 = local_c0;
            pauStack_a8 = (undefined1 (*) [16])(pauStack_a8[1] + 8);
          }
          else {
            FUN_00901614(&local_b0,local_c0,&local_58);
          }
          lVar6 = lVar6 + 0x38;
        } while (lVar6 != lVar1);
        __ptr = (void *)CONCAT44(uStack_8c,local_90);
        param_1[1] = (long)pauStack_a8;
        *param_1 = (long)local_b0;
        param_1[2] = (long)local_a0;
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      goto LAB_008fcc5c;
    }
    if ((*(uint *)(PTR_PTR_0199a898 + 0x10) & 0xf) != 0) {
                    /* try { // try from 008fcc40 to 008fcc53 has its CatchHandler @ 008fcfa0 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199a898,*(undefined8 *)(PTR_PTR_0199a898 + 8),
                         "Unable to deserialize map_cache.vega.state!",0x2b);
    }
  }
  else if ((PTR_PTR_0199a898[0x10] & 0xe) != 0) {
                    /* try { // try from 008fcc14 to 008fcc33 has its CatchHandler @ 008fcfac */
    FUN_00901510(PTR_PTR_0199a898,2,"{} doesn\'t exist!",0x11,local_78);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
LAB_008fcc5c:
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
  return;
}


