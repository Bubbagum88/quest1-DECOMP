// module-hand part 9 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0080562c  FUN_0080562c  [none]
//   00806524  FUN_00806524  [none]
//   00806640  FUN_00806640  [none]
//   00807c64  FUN_00807c64  [none]
//   00807e74  FUN_00807e74  [none]
//   00809140  FUN_00809140  [none]
//   0080973c  FUN_0080973c  [none]
//   0080a020  FUN_0080a020  [none]
//   0080b1e8  FUN_0080b1e8  [none]
//   0080b42c  FUN_0080b42c  [none]
//   0080b75c  FUN_0080b75c  [none]
//   0080b924  FUN_0080b924  [none]

// ==== 0080562c  FUN_0080562c  size=2932

bool FUN_0080562c(undefined8 *param_1,long param_2,long *param_3,int param_4,undefined8 param_5,
                 long *param_6)

{
  ulong uVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  uint uVar14;
  long *__ptr;
  undefined8 *puVar15;
  void *pvVar16;
  float *pfVar17;
  long *plVar18;
  long lVar19;
  ulong *puVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  uint uVar24;
  uint uVar25;
  undefined4 *puVar26;
  uint uVar27;
  long *plVar28;
  long lVar29;
  long lVar30;
  uint uVar31;
  long *plVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float local_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  float local_138;
  float local_134;
  long *local_130;
  long *local_128;
  long *local_120;
  undefined4 *local_118;
  undefined4 *local_110;
  void *local_108;
  float *local_100;
  float *local_f8;
  float *pfStack_f0;
  long *local_e8;
  long *local_e0;
  long *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  float local_88;
  float local_84;
  
  __ptr = (long *)FUN_0068b3fc(0x60);
  __ptr[1] = 0;
  *__ptr = 0;
  __ptr[3] = 0;
  __ptr[2] = 0;
  __ptr[5] = 0;
  __ptr[4] = 0;
  __ptr[7] = 0;
  __ptr[6] = 0;
  __ptr[9] = 0;
  __ptr[8] = 0;
  __ptr[0xb] = 0;
  __ptr[10] = 0;
  if (param_6 != (long *)0x0) {
                    /* try { // try from 00805690 to 00805697 has its CatchHandler @ 008061c0 */
    puVar15 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar15[5] = 0;
    puVar15[4] = 0;
    puVar15[7] = 0;
    puVar15[6] = 0;
    puVar15[1] = 0;
    *puVar15 = 0;
    puVar15[3] = 0;
    puVar15[2] = 0;
    pvVar16 = (void *)*param_6;
    if (pvVar16 != (void *)0x0) {
      param_6[1] = (long)pvVar16;
      free(pvVar16);
      *param_6 = 0;
      param_6[1] = 0;
      param_6[2] = 0;
    }
    *param_6 = (long)puVar15;
    param_6[1] = (long)(puVar15 + 8);
    param_6[2] = (long)(puVar15 + 8);
  }
                    /* try { // try from 008056d0 to 008056db has its CatchHandler @ 00806310 */
  pfVar17 = (float *)FUN_0068b3fc(0x30);
  pfVar17[4] = 0.0;
  pfVar17[5] = 0.0;
  *(undefined **)pfVar17 = PTR_DAT_019999b8 + 0x10;
  pfVar17[2] = 0.0;
  pfVar17[3] = 0.0;
                    /* try { // try from 008056f8 to 00805707 has its CatchHandler @ 008062fc */
  FUN_01746ed0(pfVar17 + 6,4,2);
  local_100 = pfVar17 + 6;
  local_f8 = pfVar17;
                    /* try { // try from 0080570c to 00805713 has its CatchHandler @ 008062a8 */
  plVar18 = (long *)FUN_0068b3fc(0x28);
  plVar18[2] = 0;
  *plVar18 = (long)(PTR_DAT_019999a0 + 0x10);
  plVar18[1] = 0;
                    /* try { // try from 00805730 to 0080573b has its CatchHandler @ 00806290 */
  FUN_01747cc4(plVar18 + 3,4);
  pfStack_f0 = (float *)(plVar18 + 3);
  local_e8 = plVar18;
                    /* try { // try from 00805740 to 00805747 has its CatchHandler @ 00806284 */
  plVar18 = (long *)FUN_0068b3fc(0x30);
  plVar18[2] = 0;
  *plVar18 = (long)(PTR_DAT_019999a8 + 0x10);
  plVar18[1] = 0;
                    /* try { // try from 00805764 to 00805773 has its CatchHandler @ 00806268 */
  FUN_01748c20(plVar18 + 3,2,1);
  local_128 = (long *)0x0;
  local_120 = (long *)0x0;
  local_130 = (long *)0x0;
  local_e0 = plVar18 + 3;
  local_d8 = plVar18;
                    /* try { // try from 00805780 to 00805787 has its CatchHandler @ 008061d8 */
  plVar18 = (long *)FUN_0068b3fc(0x30);
  local_120 = plVar18 + 6;
  *plVar18 = (long)local_100;
  plVar18[1] = (long)local_f8;
  local_130 = plVar18;
  local_128 = plVar18;
  if (local_f8 != (float *)0x0) {
    FUN_0192a820(1,local_f8 + 2);
  }
  plVar18[2] = (long)pfStack_f0;
  plVar18[3] = (long)local_e8;
  if (local_e8 != (long *)0x0) {
    FUN_0192a820(1,local_e8 + 1);
  }
  plVar18[4] = (long)local_e0;
  plVar18[5] = (long)local_d8;
  if (local_d8 == (long *)0x0) {
    local_128 = plVar18 + 6;
  }
  else {
    FUN_0192a820(1,local_d8 + 1);
    plVar32 = local_d8;
    local_128 = plVar18 + 6;
    if ((local_d8 != (long *)0x0) &&
       (lVar19 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar19 == 0)) {
      (**(code **)(*plVar32 + 0x10))(plVar32);
      FUN_01910a4c(plVar32);
    }
  }
  plVar18 = local_e8;
  if ((local_e8 != (long *)0x0) &&
     (lVar19 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar19 == 0)) {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    FUN_01910a4c(plVar18);
  }
  pfVar17 = local_f8;
  if ((local_f8 != (float *)0x0) &&
     (lVar19 = FUN_0192a880(0xffffffffffffffff,local_f8 + 2), lVar19 == 0)) {
    (**(code **)(*(long *)pfVar17 + 0x10))(pfVar17);
    FUN_01910a4c(pfVar17);
  }
  uVar23 = 0;
  do {
                    /* try { // try from 008058d0 to 008058db has its CatchHandler @ 00806398 */
    FUN_0185e84c(&local_118,uVar23 & 0xffffffff);
                    /* try { // try from 008058dc to 008058eb has its CatchHandler @ 00806388 */
    puVar20 = (ulong *)FUN_019120fc(&local_118,0,"EDGE");
    local_b0 = (void *)puVar20[2];
    uStack_b8 = puVar20[1];
    local_c0 = *puVar20;
    puVar20[1] = 0;
    puVar20[2] = 0;
    *puVar20 = 0;
                    /* try { // try from 00805904 to 00805917 has its CatchHandler @ 008063a4 */
    local_100 = (float *)FUN_00820d18();
    FUN_01911874(&local_f8,&local_c0);
                    /* try { // try from 0080591c to 00805923 has its CatchHandler @ 00806354 */
    FUN_0185a728(local_100,&local_f8);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    if (((ulong)local_118 & 1) != 0) {
      free(local_108);
    }
    pfVar17 = (float *)(param_2 + uVar23 * 8);
    local_c0 = *(ulong *)pfVar17;
    uVar1 = uVar23 + 1;
    pfVar2 = (float *)(param_2 + (uVar1 & 3) * 8);
    uStack_b8 = *(ulong *)pfVar2;
    fVar34 = pfVar2[1] - pfVar17[1];
    fVar33 = *pfVar2 - *pfVar17;
    fVar35 = SQRT(fVar33 + fVar33 * fVar34 * fVar34);
    if ((fVar35 < -1e-06) || (1e-06 < fVar35)) {
      fVar33 = fVar33 * (1.0 / fVar35);
      fVar34 = fVar34 * (1.0 / fVar35);
    }
    plVar18 = __ptr + uVar23 * 3;
    local_b0 = (void *)CONCAT44(fVar34,fVar33);
    uVar14 = (uint)(int)(fVar35 + 0.5) >> 2;
    plVar32 = plVar18 + 1;
    if (0x27 < uVar14) {
      uVar14 = 0x28;
    }
    if (uVar14 < 0x15) {
      uVar14 = 0x14;
    }
    if (*plVar18 == *plVar32) {
      uVar25 = (uVar14 & 0xff) / 3;
      if ((uVar14 & 0xff) / 3 < 9) {
        uVar25 = 8;
      }
      uVar31 = 1;
      do {
        local_118 = (undefined4 *)0x0;
        local_110 = (undefined4 *)0x0;
        local_108 = (void *)0x0;
                    /* try { // try from 00805a54 to 00805a8f has its CatchHandler @ 008063cc */
        uVar21 = FUN_008285d4(0x3fc00000,0x3d7a35dd,*(undefined8 *)(param_1[3] + 8),
                              *(undefined4 *)param_1,*(undefined4 *)((long)param_1 + 4),&local_c0,
                              param_5,&local_118,&local_130,uVar14,uVar25,uVar31 * param_4);
        if ((uVar21 & 1) != 0) {
          if ((2 < (ulong)(((long)local_110 - (long)local_118 >> 2) * 0x6db6db6db6db6db7)) &&
             (fVar33 = (float)uStack_b8 - (float)local_c0,
             fVar34 = (float)(uStack_b8 >> 0x20) - (float)(local_c0 >> 0x20),
             fVar33 = SQRT(fVar33 * fVar33 + fVar34 * fVar34), uVar24 = (uint)(fVar33 + fVar33),
             uVar14 << 1 < uVar24)) {
            local_110 = local_118;
            uVar27 = uVar24 / 3;
            if (uVar24 / 3 < 9) {
              uVar27 = 8;
            }
                    /* try { // try from 00805b14 to 00805b4b has its CatchHandler @ 008063a0 */
            FUN_008285d4(0x3fc00000,0x3d7a35dd,*(undefined8 *)(param_1[3] + 8),
                         *(undefined4 *)param_1,*(undefined4 *)((long)param_1 + 4),&local_c0,param_5
                         ,&local_118,&local_130,uVar24,uVar27,uVar31 * param_4);
          }
          puVar12 = local_110;
          puVar11 = local_118;
          if ((param_6 != (long *)0x0) && (local_118 != local_110)) {
            fVar33 = 0.0;
            if ((long)local_110 - (long)local_118 != 0x1c) {
              fVar33 = (float)local_118[0xb];
            }
            fVar34 = (float)local_118[4];
            if (((uint)uVar23 & 0x7ffffffd) == 1) {
              if (0.75 <= fVar34) {
LAB_00805bb4:
                puVar26 = (undefined4 *)(*param_6 + uVar23 * 0x10);
                if (puVar26 != local_118) {
                  *puVar26 = *local_118;
                  puVar26[1] = local_118[1];
                  puVar26[2] = local_118[2];
                  puVar26[3] = local_118[3];
                }
              }
              else if (0.5 <= fVar34) goto LAB_00805ba0;
            }
            else if (0.75 <= fVar34) {
LAB_00805ba0:
              if (fVar33 < 0.3) goto LAB_00805bb4;
            }
          }
          for (; puVar11 != puVar12; puVar11 = puVar11 + 7) {
            puVar26 = (undefined4 *)*plVar32;
            if (puVar26 == (undefined4 *)__ptr[uVar23 * 3 + 2]) {
                    /* try { // try from 00805c68 to 00805c73 has its CatchHandler @ 008063d8 */
              FUN_008276e8(plVar18,puVar11);
            }
            else {
              *puVar26 = *puVar11;
              puVar26[1] = puVar11[1];
              puVar26[2] = puVar11[2];
              puVar26[3] = puVar11[3];
              *plVar32 = (long)(puVar26 + 4);
            }
          }
        }
        if (local_118 != (undefined4 *)0x0) {
          local_110 = local_118;
          free(local_118);
        }
      } while ((uVar31 < 2) && (uVar31 = uVar31 + 1, *plVar18 == *plVar32));
      if ((param_6 == (long *)0x0) && (*plVar18 == *plVar32)) {
        pfVar17 = (float *)(ulong)((byte)local_f8 >> 1);
        if (((ulong)local_f8 & 1) != 0) {
          pfVar17 = pfStack_f0;
        }
        if (pfVar17 != (float *)0x0) {
                    /* try { // try from 00806108 to 0080610b has its CatchHandler @ 008061a0 */
          FUN_0185a6f4(local_100);
        }
        if (((byte)local_f8 & 1) != 0) {
          free(local_e8);
        }
        bVar13 = false;
        plVar18 = local_130;
        goto joined_r0x0080612c;
      }
    }
    pfVar17 = (float *)((ulong)local_f8 >> 1 & 0x7f);
    if (((ulong)local_f8 & 1) != 0) {
      pfVar17 = pfStack_f0;
    }
    if (pfVar17 != (float *)0x0) {
                    /* try { // try from 00805cc4 to 00805cc7 has its CatchHandler @ 00806348 */
      FUN_0185a6f4(local_100);
    }
    if (((ulong)local_f8 & 1) != 0) {
      free(local_e8);
    }
    uVar23 = uVar1;
    if (uVar1 == 4) {
      lVar4 = __ptr[1];
      for (lVar19 = *__ptr; lVar19 != lVar4; lVar19 = lVar19 + 0x10) {
        lVar5 = __ptr[4];
        for (lVar29 = __ptr[3]; lVar29 != lVar5; lVar29 = lVar29 + 0x10) {
                    /* try { // try from 00805d30 to 00805d3f has its CatchHandler @ 008063d0 */
          uVar14 = FUN_00815b94(lVar19,lVar29,&local_138);
          if ((((0.0 <= local_138) && (((uVar14 ^ 1) & 1) == 0)) && (0.0 <= local_134)) &&
             ((fVar33 = (float)NEON_ucvtf(*(undefined4 *)param_1), local_138 < fVar33 &&
              (fVar33 = (float)NEON_ucvtf(*(undefined4 *)((long)param_1 + 4)), local_134 < fVar33)))
             ) {
            lVar6 = __ptr[7];
            for (lVar30 = __ptr[6]; lVar30 != lVar6; lVar30 = lVar30 + 0x10) {
                    /* try { // try from 00805d98 to 00805da7 has its CatchHandler @ 008063d4 */
              uVar14 = FUN_00815b94(lVar29,lVar30,&local_140);
              if (((0.0 <= local_140) && (((uVar14 ^ 1) & 1) == 0)) &&
                 ((0.0 <= fStack_13c &&
                  ((fVar33 = (float)NEON_ucvtf(*(undefined4 *)param_1), local_140 < fVar33 &&
                   (fVar33 = (float)NEON_ucvtf(*(undefined4 *)((long)param_1 + 4)),
                   fStack_13c < fVar33)))))) {
                lVar7 = __ptr[10];
                for (lVar3 = __ptr[9]; lVar3 != lVar7; lVar3 = lVar3 + 0x10) {
                    /* try { // try from 00805e30 to 00805e8f has its CatchHandler @ 0080643c */
                  uVar14 = FUN_00815b94(lVar30,lVar3,&local_148);
                  if (((((0.0 <= local_148) && (((uVar14 ^ 1) & 1) == 0)) && (0.0 <= fStack_144)) &&
                      ((fVar33 = (float)NEON_ucvtf(*(undefined4 *)param_1), local_148 < fVar33 &&
                       (fVar33 = (float)NEON_ucvtf(*(undefined4 *)((long)param_1 + 4)),
                       fStack_144 < fVar33)))) &&
                     ((((uVar14 = FUN_00815b94(lVar3,lVar19,&local_88), fVar34 = local_84,
                        fVar33 = local_88, 0.0 <= local_88 &&
                        ((((uVar14 ^ 1) & 1) == 0 && (0.0 <= local_84)))) &&
                       (fVar35 = (float)NEON_ucvtf(*(undefined4 *)param_1), local_88 < fVar35)) &&
                      (fVar35 = (float)NEON_ucvtf(*(undefined4 *)((long)param_1 + 4)),
                      local_84 < fVar35)))) {
                    lVar9 = CONCAT44(fStack_13c,local_140);
                    lVar10 = CONCAT44(local_134,local_138);
                    lVar8 = CONCAT44(fStack_144,local_148);
                    /* try { // try from 00805ed8 to 00805edf has its CatchHandler @ 0080639c */
                    local_100 = (float *)FUN_0068b3fc(0x20);
                    local_f8 = local_100 + 8;
                    pfStack_f0 = local_100 + 8;
                    *local_100 = fVar33;
                    local_100[1] = fVar34;
                    *(long *)(local_100 + 2) = lVar10;
                    *(long *)(local_100 + 4) = lVar9;
                    *(long *)(local_100 + 6) = lVar8;
                    puVar15 = (undefined8 *)param_3[1];
                    if (puVar15 < (undefined8 *)param_3[2]) {
                      *puVar15 = 0;
                      puVar15[1] = 0;
                      puVar15[2] = 0;
                      *puVar15 = local_100;
                      puVar15[1] = local_f8;
                      puVar15[2] = pfStack_f0;
                      param_3[1] = (long)(puVar15 + 3);
                    }
                    else {
                    /* try { // try from 00805f0c to 00805f17 has its CatchHandler @ 0080631c */
                      FUN_006c16f4(param_3,&local_100);
                      if (local_100 != (float *)0x0) {
                        local_f8 = local_100;
                        free(local_100);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
                    /* try { // try from 00805f2c to 00805f37 has its CatchHandler @ 00806318 */
      uVar22 = FUN_00820d18();
      uVar23 = FUN_0185a7ec(uVar22,0x148);
      if ((uVar23 & 1) != 0) {
        local_100 = (float *)0x0;
        local_f8 = (float *)0x0;
        pfStack_f0 = (float *)((ulong)pfStack_f0 & 0xffffffff00000000);
        local_e0 = (long *)0x0;
        local_d8 = (long *)0x0;
        uStack_9c = 0;
        uStack_a0 = 0;
        uStack_b8 = 0;
        local_c0 = 0;
        local_a8 = 0;
        local_a4 = 0;
        local_b0 = (void *)0x0;
        local_e8 = (long *)0x0;
                    /* try { // try from 00805f5c to 00805f63 has its CatchHandler @ 008061ac */
        local_e8 = (long *)FUN_0068b3fc(0x30);
        plVar18 = local_e8 + 6;
        local_e0 = local_e8;
        local_d8 = plVar18;
        FUN_0185b8b4(local_e8,&local_c0,5);
                    /* try { // try from 00805f80 to 00805f87 has its CatchHandler @ 008061a8 */
        local_e0 = plVar18;
        FUN_0185bb80(&local_c0);
        uStack_c8 = 0xffefffffffffffff;
        local_d0 = 0xffefffffffffffff;
        local_118 = (undefined4 *)*param_1;
        local_110 = (undefined4 *)0x101010103000b;
        local_b0 = (void *)NEON_fmov(0x3f800000,4);
        local_c0 = CONCAT35(local_c0._5_3_,0xff00000000);
        local_108 = (void *)CONCAT44(local_108._4_4_,*(undefined4 *)(param_1 + 2));
        uStack_b8 = CONCAT26(uStack_b8._6_2_,0x3f800000);
        local_a8 = 0x3f800000;
                    /* try { // try from 00805fdc to 00805ff7 has its CatchHandler @ 008061a4 */
        FUN_0179d4c0(param_1,&local_118,&local_100,1,0,&local_c0);
        plVar32 = (long *)param_3[1];
        for (plVar18 = (long *)*param_3; plVar18 != plVar32; plVar18 = plVar18 + 3) {
          lVar19 = *plVar18;
          lVar4 = plVar18[1];
                    /* try { // try from 00806008 to 00806037 has its CatchHandler @ 00806338 */
          uVar22 = FUN_0178e714(0x101010103000b);
          FUN_0081b668(&local_100,lVar19,lVar4 - lVar19 >> 3,uVar22,1);
        }
                    /* try { // try from 00806044 to 00806053 has its CatchHandler @ 008061d4 */
        uVar22 = FUN_00820d18();
        FUN_0185a90c(uVar22,0x148,&local_100);
        FUN_0185c458(&local_100);
      }
      bVar13 = *param_3 != param_3[1];
      plVar18 = local_130;
joined_r0x0080612c:
      local_130 = plVar18;
      plVar32 = local_128;
      if (plVar18 == (long *)0x0) {
        pvVar16 = (void *)__ptr[9];
      }
      else {
        while (plVar32 != plVar18) {
          plVar28 = (long *)plVar32[-1];
          plVar32 = plVar32 + -2;
          if ((plVar28 != (long *)0x0) &&
             (lVar19 = FUN_0192a880(0xffffffffffffffff,plVar28 + 1), lVar19 == 0)) {
            (**(code **)(*plVar28 + 0x10))(plVar28);
            FUN_01910a4c(plVar28);
          }
        }
        local_128 = plVar18;
        free(local_130);
        pvVar16 = (void *)__ptr[9];
      }
      if (pvVar16 != (void *)0x0) {
        __ptr[10] = (long)pvVar16;
        free(pvVar16);
      }
      pvVar16 = (void *)__ptr[6];
      if (pvVar16 != (void *)0x0) {
        __ptr[7] = (long)pvVar16;
        free(pvVar16);
      }
      pvVar16 = (void *)__ptr[3];
      if (pvVar16 != (void *)0x0) {
        __ptr[4] = (long)pvVar16;
        free(pvVar16);
      }
      pvVar16 = (void *)*__ptr;
      if (pvVar16 != (void *)0x0) {
        __ptr[1] = (long)pvVar16;
        free(pvVar16);
      }
      free(__ptr);
      return bVar13;
    }
  } while( true );
}


// ==== 00806524  FUN_00806524  size=284

void FUN_00806524(undefined8 *param_1,float param_2,float param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  unkuint9 Var3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  
  uVar1 = param_4[2];
  uVar2 = param_4[3];
  Var3 = (unkuint9)uVar1;
  lVar5 = (long)(*(float *)(param_4 + 4) * (float)(unkint9)Var3 * param_2);
  lVar6 = (long)(*(float *)((long)param_4 + 0x24) * (float)uVar2 * param_3);
  fVar16 = *(float *)(param_4 + 5) * (float)(*param_4 * lVar5);
  fVar14 = 0.0;
  if ((0.0 <= fVar16) && (fVar14 = (float)*param_4, fVar16 <= fVar14)) {
    fVar14 = fVar16;
  }
  fVar17 = *(float *)((long)param_4 + 0x2c) * (float)(param_4[1] * lVar6);
  fVar16 = 0.0;
  if ((0.0 <= fVar17) && (fVar16 = (float)param_4[1], fVar17 <= fVar16)) {
    fVar16 = fVar17;
  }
  uVar8 = param_4[6];
  lVar4 = uVar1 + 1;
  if (lVar5 + 1U <= uVar1) {
    uVar1 = lVar5 + 1;
  }
  lVar7 = lVar4 * lVar6;
  fVar14 = *(float *)(param_4 + 4) * (param_2 - fVar14) * (float)(unkint9)Var3;
  fVar16 = *(float *)((long)param_4 + 0x24) * (param_3 - fVar16) * (float)uVar2;
  if (lVar6 + 1U <= uVar2) {
    uVar2 = lVar6 + 1;
  }
  fVar12 = (1.0 - fVar14) * (1.0 - fVar16);
  fVar9 = (1.0 - fVar14) * fVar16;
  lVar4 = uVar2 * lVar4;
  uVar10 = *(undefined8 *)(uVar8 + (lVar7 + uVar1) * 8);
  fVar17 = fVar14 * (1.0 - fVar16);
  uVar11 = *(undefined8 *)(uVar8 + (lVar7 + lVar5) * 8);
  uVar13 = *(undefined8 *)(uVar8 + (lVar4 + lVar5) * 8);
  uVar15 = *(undefined8 *)(uVar8 + (lVar4 + uVar1) * 8);
  *param_1 = CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar17 +
                      (float)((ulong)uVar11 >> 0x20) * fVar12 +
                      (float)((ulong)uVar13 >> 0x20) * fVar9 +
                      (float)((ulong)uVar15 >> 0x20) * fVar14 * fVar16,
                      (float)uVar10 * fVar17 + (float)uVar11 * fVar12 + (float)uVar13 * fVar9 +
                      (float)uVar15 * fVar14 * fVar16);
  return;
}


// ==== 00806640  FUN_00806640  size=4812

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00806640(long param_1,void **param_2,long *param_3,long *param_4,void **param_5,
            undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,undefined8 *param_9,
            long *param_10,long *param_11,undefined8 param_12)

{
  void **ppvVar1;
  uint *puVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  long *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  void *__ptr;
  void *pvVar17;
  void *pvVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  uint *puVar23;
  undefined4 uVar24;
  long lVar25;
  double dVar26;
  float fVar27;
  double dVar28;
  double dVar29;
  float fVar30;
  void *local_4f0;
  void *local_4e8;
  undefined8 local_4e0;
  float local_4d4;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined4 local_4b0;
  void *local_4a0;
  void *pvStack_498;
  void *local_490;
  void *pvStack_488;
  void *local_480;
  void *pvStack_478;
  void *pvStack_470;
  void *pvStack_468;
  void *local_460;
  undefined8 local_458;
  undefined4 local_450;
  void *local_420;
  undefined8 uStack_418;
  void *local_410;
  undefined4 local_408;
  undefined4 uStack_404;
  undefined4 local_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  void *pvStack_3f0;
  void *pvStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined4 local_3c0;
  char local_3b8 [4];
  char local_3b4 [4];
  void *local_3b0;
  void *pvStack_3a8;
  undefined8 local_3a0;
  void *local_390;
  void *pvStack_388;
  undefined8 local_380;
  void *local_370;
  void *local_368;
  undefined8 local_360;
  void *local_358;
  void *local_350;
  undefined8 local_348;
  void *local_340;
  ulong uStack_338;
  ulong local_330;
  ulong uStack_328;
  ulong local_320;
  ulong uStack_318;
  ulong uStack_310;
  ulong uStack_308;
  undefined1 auStack_300 [8];
  uint *local_2f8;
  uint *puStack_2f0;
  undefined8 local_2e8;
  uint *local_2e0;
  uint *puStack_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  long *local_2c0;
  long *local_2b8;
  long *local_2a8;
  long *local_2a0;
  void *local_290;
  undefined8 local_288;
  undefined4 local_280;
  long local_278;
  long local_270;
  long local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  void *local_250;
  undefined8 local_248;
  undefined4 local_240;
  long local_238;
  long local_230;
  long local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  void *local_1e0;
  void *pvStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  void *pvStack_198;
  void *local_190;
  undefined8 uStack_188;
  void *local_180;
  void *pvStack_178;
  undefined8 local_170;
  void *pvStack_168;
  void *local_160;
  undefined8 uStack_158;
  void *local_150;
  void *pvStack_148;
  undefined8 local_140;
  void *pvStack_138;
  void *local_130;
  undefined8 uStack_128;
  void *local_120;
  void *pvStack_118;
  undefined8 local_110;
  void *pvStack_108;
  void *local_100;
  undefined8 uStack_f8;
  void *local_f0;
  undefined8 uStack_e8;
  void *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  param_5[5] = (void *)0x0;
  param_5[4] = (void *)0x0;
  param_5[7] = (void *)0x0;
  param_5[6] = (void *)0x0;
  param_5[1] = (void *)0x0;
  *param_5 = (void *)0x0;
  param_5[3] = (void *)0x0;
  param_5[2] = (void *)0x0;
  uStack_f8 = 0;
  local_100 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  local_110 = 0;
  pvStack_118 = (void *)0x0;
  local_120 = (void *)0x0;
  uStack_128 = 0;
  local_130 = (void *)0x0;
  pvStack_138 = (void *)0x0;
  local_140 = 0;
  pvStack_148 = (void *)0x0;
  local_150 = (void *)0x0;
  uStack_158 = 0;
  local_160 = (void *)0x0;
  pvStack_168 = (void *)0x0;
  local_170 = 0;
  pvStack_178 = (void *)0x0;
  local_180 = (void *)0x0;
  uStack_188 = 0;
  local_190 = (void *)0x0;
  pvStack_198 = (void *)0x0;
  local_1a0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  pvStack_1d8 = (void *)0x0;
  local_1e0 = (void *)0x0;
  uStack_1c8 = 0;
  uStack_1d0 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  uStack_1e8 = 0;
  uStack_1f0 = 0;
  uStack_208 = 0;
  local_210 = 0;
  local_288 = 0;
  local_290 = (void *)0x0;
  local_280 = 0;
  uStack_90._4_4_ = 0;
  uStack_88._0_4_ = 0;
  uStack_90._0_4_ = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  local_a0 = (void *)0x0;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_268 = 0;
  local_278 = 0;
  local_270 = 0;
                    /* try { // try from 008066f8 to 008066ff has its CatchHandler @ 00807c34 */
  local_278 = FUN_0068b3fc(0x30);
  lVar11 = local_278 + 0x30;
  local_270 = local_278;
  local_268 = lVar11;
  FUN_0185b8b4(local_278,&local_b0,5);
                    /* try { // try from 00806720 to 00806727 has its CatchHandler @ 00807c30 */
  local_270 = lVar11;
  FUN_0185bb80(&local_b0);
  local_248 = 0;
  local_250 = (void *)0x0;
  local_240 = 0;
  local_228 = 0;
  uStack_90._4_4_ = 0;
  uStack_88._0_4_ = 0;
  uStack_90._0_4_ = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  local_a0 = (void *)0x0;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  uStack_258 = 0xffefffffffffffff;
  local_260 = 0xffefffffffffffff;
  local_238 = 0;
  local_230 = 0;
                    /* try { // try from 00806764 to 0080676f has its CatchHandler @ 00807c34 */
  local_238 = FUN_0068b3fc(0x30);
  lVar11 = local_238 + 0x30;
  local_230 = local_238;
  local_228 = lVar11;
  FUN_0185b8b4(local_238,&local_b0,5);
                    /* try { // try from 00806790 to 00806797 has its CatchHandler @ 00807c30 */
  local_230 = lVar11;
  FUN_0185bb80(&local_b0);
  uStack_218 = 0xffefffffffffffff;
  local_220 = 0xffefffffffffffff;
                    /* try { // try from 008067a8 to 008067cb has its CatchHandler @ 00807b28 */
  uVar9 = FUN_00807c64(*(undefined4 *)(param_1 + 300),param_1,param_2,&local_120,&local_150,
                       &local_180,&local_210,0,&local_290);
  if ((uVar9 & 1) == 0) {
    uVar24 = 0;
    goto LAB_00806aa8;
  }
                    /* try { // try from 008067d0 to 008067fb has its CatchHandler @ 00807b24 */
  FUN_016e5b0c(&local_2a8,&local_180,&local_150,&local_120,0,0,0);
                    /* try { // try from 00806808 to 0080681b has its CatchHandler @ 00807b1c */
  FUN_016e5b0c(&local_2c0,&pvStack_168,&pvStack_138,&pvStack_108,0,0,0);
  local_2c8 = 0x8000000080000000;
                    /* try { // try from 00806824 to 0080682f has its CatchHandler @ 00807b30 */
  uVar10 = FUN_00820d18();
  uVar9 = FUN_0185a7ec(uVar10,0x71);
  if ((uVar9 & 1) != 0) {
    uStack_a8 = 0;
    local_b0 = (void *)0x0;
    local_a0 = (void *)((ulong)local_a0 & 0xffffffff00000000);
    uStack_88._0_4_ = 0;
    uStack_88._4_4_ = 0;
    uStack_d0._4_4_ = 0;
    uStack_c8._0_4_ = 0;
    uStack_d0._0_4_ = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    local_e0 = (void *)0x0;
    uStack_e8 = (void *)0x0;
    local_f0 = (void *)0x0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90._0_4_ = 0;
    uStack_90._4_4_ = 0;
                    /* try { // try from 0080686c to 00806873 has its CatchHandler @ 00807a9c */
    lVar11 = FUN_0068b3fc(0x30);
    uStack_90._0_4_ = (undefined4)lVar11;
    uStack_90._4_4_ = (undefined4)((ulong)lVar11 >> 0x20);
    uStack_98 = (undefined4)uStack_90;
    uStack_94 = uStack_90._4_4_;
    uStack_88 = lVar11 + 0x30;
    FUN_0185b8b4(lVar11,&local_f0,5);
                    /* try { // try from 00806894 to 0080689b has its CatchHandler @ 00807a98 */
    uStack_90 = lVar11 + 0x30;
    FUN_0185bb80(&local_f0);
    local_e0 = (void *)NEON_fmov(0x3f800000,4);
    local_f0 = (void *)CONCAT35(local_f0._5_3_,0xff00000000);
    uStack_78 = 0xffefffffffffffff;
    local_80 = 0xffefffffffffffff;
    uStack_338 = 0x101010103000b;
    local_330 = CONCAT44(local_330._4_4_,local_280);
    uStack_e8._4_4_ = (uint)((ulong)uStack_e8 >> 0x20) & 0xffff0000;
    uStack_e8 = (void *)CONCAT44(uStack_e8._4_4_,0x3f800000);
    local_340 = local_290;
    uStack_d8 = 0x3f800000;
                    /* try { // try from 008068e0 to 008068fb has its CatchHandler @ 00807a94 */
    FUN_0179d4c0(&local_290,&local_340,&local_b0,1,0,&local_f0);
    local_f0 = (void *)0x0;
                    /* try { // try from 00806910 to 00806927 has its CatchHandler @ 00807a90 */
    FUN_01751b54(0x40a00000,&local_b0,local_2a8,(long)local_2a0 - (long)local_2a8 >> 3,0,&local_f0,0
                );
                    /* try { // try from 00806928 to 00806937 has its CatchHandler @ 00807b0c */
    uVar10 = FUN_00820d18();
    FUN_0185a90c(uVar10,0x71,&local_b0);
    FUN_0185c458(&local_b0);
  }
                    /* try { // try from 00806940 to 0080694b has its CatchHandler @ 00807b30 */
  uVar10 = FUN_00820d18();
  uVar9 = FUN_0185a7ec(uVar10,0x72);
  lVar11 = uStack_90;
  if ((uVar9 & 1) != 0) {
    uStack_a8 = 0;
    local_b0 = (void *)0x0;
    local_a0 = (void *)((ulong)local_a0 & 0xffffffff00000000);
    uStack_88._0_4_ = 0;
    uStack_88._4_4_ = 0;
    uStack_d0._4_4_ = 0;
    uStack_c8._0_4_ = 0;
    uStack_d0._0_4_ = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    local_e0 = (void *)0x0;
    uStack_e8 = (void *)0x0;
    local_f0 = (void *)0x0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90._0_4_ = 0;
    uStack_90._4_4_ = 0;
                    /* try { // try from 00806978 to 0080697f has its CatchHandler @ 00807a7c */
    lVar11 = FUN_0068b3fc(0x30);
    uStack_90._0_4_ = (undefined4)lVar11;
    uStack_90._4_4_ = (undefined4)((ulong)lVar11 >> 0x20);
    uStack_98 = (undefined4)uStack_90;
    uStack_94 = uStack_90._4_4_;
    uStack_88 = lVar11 + 0x30;
    FUN_0185b8b4(lVar11,&local_f0,5);
                    /* try { // try from 008069a0 to 008069a7 has its CatchHandler @ 00807a78 */
    uStack_90 = lVar11 + 0x30;
    FUN_0185bb80(&local_f0);
    local_e0 = (void *)NEON_fmov(0x3f800000,4);
    local_f0 = (void *)CONCAT35(local_f0._5_3_,0xff00000000);
    uStack_78 = 0xffefffffffffffff;
    local_80 = 0xffefffffffffffff;
    uStack_338 = 0x101010103000b;
    local_330 = CONCAT44(local_330._4_4_,local_240);
    uStack_e8._4_4_ = (uint)((ulong)uStack_e8 >> 0x20) & 0xffff0000;
    uStack_e8 = (void *)CONCAT44(uStack_e8._4_4_,0x3f800000);
    local_340 = local_250;
    uStack_d8 = 0x3f800000;
                    /* try { // try from 008069ec to 00806a07 has its CatchHandler @ 00807a74 */
    FUN_0179d4c0(&local_250,&local_340,&local_b0,1,0,&local_f0);
    local_f0 = (void *)0x0;
                    /* try { // try from 00806a1c to 00806a33 has its CatchHandler @ 00807a70 */
    FUN_01751b54(0x40a00000,&local_b0,local_2c0,(long)local_2b8 - (long)local_2c0 >> 3,0,&local_f0,0
                );
                    /* try { // try from 00806a34 to 00806a43 has its CatchHandler @ 00807b08 */
    uVar10 = FUN_00820d18();
    FUN_0185a90c(uVar10,0x72,&local_b0);
    FUN_0185c458(&local_b0);
    lVar11 = uStack_90;
  }
  uVar10 = _UNK_004137b8;
  pvVar18 = _DAT_004137b0;
  uStack_90._4_4_ = (undefined4)((ulong)lVar11 >> 0x20);
  if (((ulong)((long)local_2a0 - (long)local_2a8 >> 3) < 0x14) ||
     ((ulong)((long)local_2b8 - (long)local_2c0 >> 3) < 0x14)) {
    uVar24 = 0;
  }
  else {
    local_2d0 = 0;
    local_2e8 = 0;
    puStack_2d8 = (uint *)0x0;
    local_2e0 = (uint *)0x0;
    puStack_2f0 = (uint *)0x0;
    local_2f8 = (uint *)0x0;
    uStack_90._0_4_ = 0x3f800000;
    uStack_a8 = _UNK_004137b8;
    local_b0 = _DAT_004137b0;
    uStack_98 = (undefined4)_UNK_004137b8;
    uVar7 = uStack_98;
    uStack_94 = (undefined4)((ulong)_UNK_004137b8 >> 0x20);
    uVar8 = uStack_94;
    local_a0 = _DAT_004137b0;
    uStack_e8 = (void *)_UNK_004137b8;
    local_f0 = _DAT_004137b0;
    local_e0 = _DAT_004137b0;
    uStack_d0._0_4_ = 0x3f800000;
                    /* try { // try from 00806ba8 to 00806beb has its CatchHandler @ 00807a5c */
    uStack_d8 = uStack_98;
    uStack_d4 = uStack_94;
    FUN_00eeaa94(0x3eb2b8c2,param_1 + 0x148,&local_2a8,&local_2c0,&local_2e0,&local_2f8,auStack_300,
                 &local_2c8,&local_2c8,&local_b0,&local_f0,0,0,0,0,0);
    fVar30 = *(float *)(param_1 + 0x2c);
    lVar11 = param_1 + 0x448;
    uStack_318 = 0;
    local_320 = 0;
    uStack_308 = 0;
    uStack_310 = 0;
    uStack_338 = 0;
    local_340 = (void *)0x0;
    uStack_328 = 0;
    local_330 = 0;
    local_350 = (void *)0x0;
    local_358 = (void *)0x0;
    local_348 = 0;
    local_368 = (void *)0x0;
    local_370 = (void *)0x0;
    local_360 = 0;
    pvStack_388 = (void *)0x0;
    local_390 = (void *)0x0;
    local_380 = 0;
    pvStack_3a8 = (void *)0x0;
    local_3b0 = (void *)0x0;
    local_3a0 = 0;
    local_3b4[0] = '\0';
    local_3b8[0] = '\0';
                    /* try { // try from 00806c38 to 00806c67 has its CatchHandler @ 00807ab0 */
    uVar12 = FUN_007c4c04();
    lVar20 = param_1 + 0x5b8;
    uVar13 = FUN_007c4c04();
    uVar14 = FUN_00827cdc(lVar11);
    uVar15 = FUN_00827cdc(lVar20);
    fVar30 = fVar30 * 2.5;
    lVar22 = param_1 + 0x168;
    uStack_a8 = uVar10;
    local_b0 = pvVar18;
    local_a0 = pvVar18;
    uStack_e8 = (void *)uVar10;
    local_f0 = pvVar18;
    local_e0 = pvVar18;
    uStack_90._0_4_ = 0x3f800000;
    uStack_d0._0_4_ = 0x3f800000;
                    /* try { // try from 00806cb0 to 00806d1f has its CatchHandler @ 00807a58 */
    uStack_d8 = uVar7;
    uStack_d4 = uVar8;
    uStack_98 = uVar7;
    uStack_94 = uVar8;
    uVar9 = FUN_00807e74(fVar30,uVar12,uVar13,uVar14,uVar15,&local_2e0,&local_2f8,
                         *(undefined8 *)(param_1 + 0x2a0),local_2a8,local_2c0,&local_210,&uStack_1c8
                         ,&local_b0,&local_f0,param_3,param_4,lVar22,param_1 + 0x860,&local_340,
                         &local_358,&local_370,&local_390,&local_3b0,local_3b4,local_3b8,0);
    if ((uVar9 & 1) == 0) {
LAB_0080750c:
      uVar24 = 0;
    }
    else {
      local_3c0 = 0;
      uStack_3d8 = 0;
      local_3e0 = 0;
      uStack_3c8 = 0;
      uStack_3d0 = 0;
                    /* try { // try from 00806d34 to 00806d3b has its CatchHandler @ 00807a00 */
      uVar12 = FUN_007c4c04(lVar11);
      uVar9 = FUN_00784bdc(param_2,&local_b0);
      ppvVar1 = &local_b0;
      if ((uVar9 & 1) == 0) {
        ppvVar1 = param_2;
      }
      pvStack_3e8 = ppvVar1[7];
      pvStack_3f0 = ppvVar1[6];
      uStack_418 = ppvVar1[1];
      local_420 = *ppvVar1;
      local_410 = ppvVar1[2];
      uStack_3f8 = SUB84(ppvVar1[5],0);
      uStack_3f4 = (undefined4)((ulong)ppvVar1[5] >> 0x20);
      local_400 = SUB84(ppvVar1[4],0);
      uStack_3fc = (undefined4)((ulong)ppvVar1[4] >> 0x20);
      local_408 = SUB84(ppvVar1[3],0);
      uStack_404 = (undefined4)((ulong)ppvVar1[3] >> 0x20);
                    /* try { // try from 00806d68 to 00806d7f has its CatchHandler @ 00807a54 */
      uVar13 = FUN_00827cdc(lVar11);
      FUN_00782d74(&local_f0,&local_420,uVar13);
      uVar9 = FUN_00784bdc(&local_340,&local_b0);
      ppvVar1 = &local_b0;
      if ((uVar9 & 1) == 0) {
        ppvVar1 = &local_340;
      }
      pvStack_478 = ppvVar1[5];
      local_480 = ppvVar1[4];
      pvStack_468 = ppvVar1[7];
      pvStack_470 = ppvVar1[6];
      pvStack_498 = ppvVar1[1];
      local_4a0 = *ppvVar1;
      pvStack_488 = ppvVar1[3];
      local_490 = ppvVar1[2];
                    /* try { // try from 00806dac to 00806df7 has its CatchHandler @ 00807a6c */
      uVar13 = FUN_00827cdc(lVar11);
      FUN_00782d74(&local_460,&local_4a0,uVar13);
      uVar9 = FUN_00809140((float)*(int *)(param_1 + 0x198),(float)*(int *)(param_1 + 0x19c),uVar12,
                           &local_f0,&local_460,lVar22,&local_3e0,0,0,0);
      if ((uVar9 & 1) == 0) goto LAB_0080750c;
      local_4b0 = 0;
      uStack_4c8 = 0;
      local_4d0 = 0;
      uStack_4b8 = 0;
      uStack_4c0 = 0;
                    /* try { // try from 00806e08 to 00806e13 has its CatchHandler @ 008079f0 */
      uVar12 = FUN_007c4c04(lVar20);
      uVar9 = FUN_00784bdc(param_2,&local_b0);
      ppvVar1 = &local_b0;
      if ((uVar9 & 1) == 0) {
        ppvVar1 = param_2;
      }
      pvStack_3e8 = ppvVar1[7];
      pvStack_3f0 = ppvVar1[6];
      uStack_418 = ppvVar1[1];
      local_420 = *ppvVar1;
      local_410 = ppvVar1[2];
      uStack_3f8 = SUB84(ppvVar1[5],0);
      uStack_3f4 = (undefined4)((ulong)ppvVar1[5] >> 0x20);
      local_400 = SUB84(ppvVar1[4],0);
      uStack_3fc = (undefined4)((ulong)ppvVar1[4] >> 0x20);
      local_408 = SUB84(ppvVar1[3],0);
      uStack_404 = (undefined4)((ulong)ppvVar1[3] >> 0x20);
                    /* try { // try from 00806e40 to 00806e5b has its CatchHandler @ 008079fc */
      uVar13 = FUN_00827cdc(lVar20);
      FUN_00782d74(&local_f0,&local_420,uVar13);
      uVar9 = FUN_00784bdc(&local_340,&local_b0);
      ppvVar1 = &local_b0;
      if ((uVar9 & 1) == 0) {
        ppvVar1 = &local_340;
      }
      pvStack_478 = ppvVar1[5];
      local_480 = ppvVar1[4];
      pvStack_468 = ppvVar1[7];
      pvStack_470 = ppvVar1[6];
      pvStack_498 = ppvVar1[1];
      local_4a0 = *ppvVar1;
      pvStack_488 = ppvVar1[3];
      local_490 = ppvVar1[2];
                    /* try { // try from 00806e88 to 00806ed3 has its CatchHandler @ 00807a50 */
      uVar13 = FUN_00827cdc(lVar20);
      FUN_00782d74(&local_460,&local_4a0,uVar13);
      uVar9 = FUN_00809140((float)*(int *)(param_1 + 0x198),(float)*(int *)(param_1 + 0x19c),uVar12,
                           &local_f0,&local_460,lVar22,&local_4d0,0,0,0);
      if ((uVar9 & 1) == 0) goto LAB_0080750c;
      local_4a0 = (void *)0x0;
      pvStack_498 = (void *)0x0;
      local_490 = (void *)0x0;
      local_4f0 = (void *)0x0;
      local_4e8 = (void *)0x0;
      local_4d4 = 3.4028235e+38;
      puStack_2d8 = local_2e0;
      puStack_2f0 = local_2f8;
      local_4e0 = 0;
                    /* try { // try from 00806f00 to 00806f53 has its CatchHandler @ 008079e0 */
      FUN_00eeaa94(0x3eb2b8c2,param_1 + 0x148,&local_2a8,&local_2c0,&local_2e0,&local_2f8,
                   auStack_300,&local_2c8,&local_2c8,&local_3e0,&local_4d0,&local_4a0,&local_4f0,0,0
                   ,&local_4d4);
      uStack_c8 = CONCAT44(uStack_c8._4_4_,(undefined4)uStack_c8);
      uStack_d0 = CONCAT44(uStack_d0._4_4_,(undefined4)uStack_d0);
      if (((ulong)((long)puStack_2d8 - (long)local_2e0 >> 3) < 0x14) ||
         (uStack_c8 = CONCAT44(uStack_c8._4_4_,(undefined4)uStack_c8),
         uStack_d0 = CONCAT44(uStack_d0._4_4_,(undefined4)uStack_d0),
         (ulong)((long)puStack_2f0 - (long)local_2f8 >> 3) < 0x14)) {
LAB_008074e4:
        uVar24 = 0;
      }
      else {
        uVar21 = (long)pvStack_498 - (long)local_4a0 >> 2;
        uVar9 = (long)local_4e8 - (long)local_4f0 >> 2;
        uVar19 = *(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3;
        if (uVar21 <= uVar9) {
          uVar9 = uVar21;
        }
        fVar27 = 4.0;
        if (0.5 <= (float)(uVar19 - uVar9) / (float)uVar19) {
          fVar27 = 9.0;
        }
                    /* try { // try from 00806fe8 to 00806ff3 has its CatchHandler @ 008079dc */
        uVar12 = FUN_00820d18();
        uVar9 = FUN_0185a7ec(uVar12,0x73);
        if ((uVar9 & 1) != 0) {
          uStack_e8 = (void *)0x0;
          local_f0 = (void *)0x0;
          local_e0 = (void *)0x0;
                    /* try { // try from 00807008 to 00807027 has its CatchHandler @ 00807974 */
          FUN_0185f060(&local_420,0);
          FUN_007aaa4c(&local_b0,&local_290,&local_f0,&local_420);
          if (local_f0 != (void *)0x0) {
            uStack_e8 = local_f0;
            free(local_f0);
          }
          uStack_d0._0_4_ = 0x3f800000;
          local_420 = (void *)0x0;
          uStack_e8 = (void *)uVar10;
          local_f0 = pvVar18;
          local_e0 = pvVar18;
                    /* try { // try from 00807050 to 0080706b has its CatchHandler @ 00807960 */
          uStack_d8 = uVar7;
          uStack_d4 = uVar8;
          FUN_017be878(&local_290,&local_b0,&local_f0,0,0,&local_420);
          uStack_e8 = (void *)0x0;
          local_f0 = (void *)0x0;
          local_e0 = (void *)((ulong)local_e0 & 0xffffffff00000000);
          uStack_c8._0_4_ = 0;
          uStack_c8._4_4_ = 0;
          uStack_3fc = 0;
          uStack_3f8 = 0;
          local_400 = 0;
          uStack_418 = (void *)0x0;
          local_420 = (void *)0x0;
          local_408 = 0;
          uStack_404 = 0;
          local_410 = (void *)0x0;
          uStack_d8 = 0;
          uStack_d4 = 0;
          uStack_d0._0_4_ = 0;
          uStack_d0._4_4_ = 0;
                    /* try { // try from 00807090 to 00807097 has its CatchHandler @ 0080794c */
          lVar16 = FUN_0068b3fc(0x30);
          uStack_d0._0_4_ = (undefined4)lVar16;
          uStack_d0._4_4_ = (undefined4)((ulong)lVar16 >> 0x20);
          uStack_d8 = (undefined4)uStack_d0;
          uStack_d4 = uStack_d0._4_4_;
          uStack_c8 = lVar16 + 0x30;
          FUN_0185b8b4(lVar16,&local_420,5);
                    /* try { // try from 008070b8 to 008070bf has its CatchHandler @ 00807948 */
          uStack_d0 = lVar16 + 0x30;
          FUN_0185bb80(&local_420);
          local_410 = (void *)NEON_fmov(0x3f800000,4);
          local_420 = (void *)CONCAT35(local_420._5_3_,0xff00000000);
          uStack_b8 = 0xffefffffffffffff;
          local_c0 = 0xffefffffffffffff;
          local_458 = 0x101010103000b;
          local_450 = local_a0._0_4_;
          uStack_418._4_4_ = (uint)((ulong)uStack_418 >> 0x20) & 0xffff0000;
          uStack_418 = (void *)CONCAT44(uStack_418._4_4_,0x3f800000);
          local_460 = local_b0;
          local_408 = 0x3f800000;
                    /* try { // try from 00807104 to 0080711f has its CatchHandler @ 00807944 */
          FUN_0179d4c0(&local_b0,&local_460,&local_f0,1,0,&local_420);
          local_420 = (void *)0x0;
                    /* try { // try from 00807134 to 0080714b has its CatchHandler @ 00807940 */
          FUN_01751b54(0x40a00000,&local_f0,*(long *)(param_1 + 0x270),
                       *(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3,0,&local_420,0);
          plVar6 = local_2a0;
          puVar23 = local_2e0;
          puVar2 = puStack_2d8;
          for (plVar3 = local_2a8; local_2e0 = puVar23, puStack_2d8 = puVar2, plVar3 != plVar6;
              plVar3 = plVar3 + 1) {
            lVar16 = *plVar3;
                    /* try { // try from 00807160 to 00807183 has its CatchHandler @ 00807a10 */
            uVar12 = FUN_0178e2b8(0x101010103000b);
            FUN_0081b900(&local_f0,lVar16 + 0xc,uVar12);
            puVar23 = local_2e0;
            puVar2 = puStack_2d8;
          }
          if (puVar23 != puVar2) {
            do {
              if ((ulong)(*(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3) <=
                  (ulong)*puVar23) {
                    /* try { // try from 008078fc to 00807903 has its CatchHandler @ 008079f8 */
                    /* WARNING: Subroutine does not return */
                FUN_01914bb8(param_1 + 0x270);
              }
              lVar25 = *(long *)(*(long *)(param_1 + 0x270) + (ulong)*puVar23 * 8);
              lVar16 = local_2a8[puVar23[1]];
                    /* try { // try from 008071cc to 008071f3 has its CatchHandler @ 00807a08 */
              uVar12 = FUN_0178e7ec(0x101010103000b);
              FUN_0081ba60(&local_f0,lVar25 + 0xc,lVar16 + 0xc,uVar12);
              puVar23 = puVar23 + 2;
            } while (puVar23 != puVar2);
          }
                    /* try { // try from 00807200 to 0080720f has its CatchHandler @ 0080796c */
          uVar12 = FUN_00820d18();
          FUN_0185a90c(uVar12,0x73,&local_f0);
          FUN_0185c458(&local_f0);
          FUN_0185c458(&local_b0);
        }
                    /* try { // try from 00807238 to 00807243 has its CatchHandler @ 008079dc */
        uVar12 = FUN_00820d18();
        uVar9 = FUN_0185a7ec(uVar12,0x74);
        if ((uVar9 & 1) != 0) {
          uStack_e8 = (void *)0x0;
          local_f0 = (void *)0x0;
          local_e0 = (void *)0x0;
                    /* try { // try from 00807254 to 00807273 has its CatchHandler @ 00807970 */
          FUN_0185f060(&local_420,0);
          FUN_007aaa4c(&local_b0,&local_250,&local_f0,&local_420);
          if (local_f0 != (void *)0x0) {
            uStack_e8 = local_f0;
            free(local_f0);
          }
          uStack_d0._0_4_ = 0x3f800000;
          local_420 = (void *)0x0;
          uStack_e8 = (void *)uVar10;
          local_f0 = pvVar18;
          local_e0 = pvVar18;
                    /* try { // try from 0080729c to 008072b7 has its CatchHandler @ 00807938 */
          uStack_d8 = uVar7;
          uStack_d4 = uVar8;
          FUN_017be878(&local_250,&local_b0,&local_f0,0,0,&local_420);
          uStack_e8 = (void *)0x0;
          local_f0 = (void *)0x0;
          local_e0 = (void *)((ulong)local_e0 & 0xffffffff00000000);
          uStack_c8._0_4_ = 0;
          uStack_c8._4_4_ = 0;
          uStack_3fc = 0;
          uStack_3f8 = 0;
          local_400 = 0;
          uStack_418 = (void *)0x0;
          local_420 = (void *)0x0;
          local_408 = 0;
          uStack_404 = 0;
          local_410 = (void *)0x0;
          uStack_d8 = 0;
          uStack_d4 = 0;
          uStack_d0._0_4_ = 0;
          uStack_d0._4_4_ = 0;
                    /* try { // try from 008072dc to 008072e3 has its CatchHandler @ 00807924 */
          lVar16 = FUN_0068b3fc(0x30);
          uStack_d0._0_4_ = (undefined4)lVar16;
          uStack_d0._4_4_ = (undefined4)((ulong)lVar16 >> 0x20);
          uStack_d8 = (undefined4)uStack_d0;
          uStack_d4 = uStack_d0._4_4_;
          uStack_c8 = lVar16 + 0x30;
          FUN_0185b8b4(lVar16,&local_420,5);
                    /* try { // try from 00807304 to 0080730b has its CatchHandler @ 00807920 */
          uStack_d0 = lVar16 + 0x30;
          FUN_0185bb80(&local_420);
          local_410 = (void *)NEON_fmov(0x3f800000,4);
          uStack_b8 = 0xffefffffffffffff;
          local_c0 = 0xffefffffffffffff;
          local_420 = (void *)CONCAT35(local_420._5_3_,0xff00000000);
          local_458 = 0x101010103000b;
          uStack_418._4_4_ = (uint)((ulong)uStack_418 >> 0x20) & 0xffff0000;
          uStack_418 = (void *)CONCAT44(uStack_418._4_4_,0x3f800000);
          local_460 = local_b0;
          local_450 = local_a0._0_4_;
          local_408 = 0x3f800000;
                    /* try { // try from 00807350 to 0080736b has its CatchHandler @ 0080791c */
          FUN_0179d4c0(&local_b0,&local_460,&local_f0,1,0,&local_420);
          local_420 = (void *)0x0;
                    /* try { // try from 00807380 to 00807397 has its CatchHandler @ 00807918 */
          FUN_01751b54(0x40a00000,&local_f0,*(long *)(param_1 + 0x270),
                       *(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3,0,&local_420,0);
          plVar6 = local_2b8;
          puVar23 = local_2f8;
          puVar2 = puStack_2f0;
          for (plVar3 = local_2c0; local_2f8 = puVar23, puStack_2f0 = puVar2, plVar3 != plVar6;
              plVar3 = plVar3 + 1) {
            lVar16 = *plVar3;
                    /* try { // try from 008073ac to 008073cf has its CatchHandler @ 00807a0c */
            uVar12 = FUN_0178e2b8(0x101010103000b);
            FUN_0081b900(&local_f0,lVar16 + 0xc,uVar12);
            puVar23 = local_2f8;
            puVar2 = puStack_2f0;
          }
          if (puVar23 != puVar2) {
            do {
              if ((ulong)(*(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3) <=
                  (ulong)*puVar23) {
                    /* try { // try from 00807904 to 0080790b has its CatchHandler @ 008079f4 */
                    /* WARNING: Subroutine does not return */
                FUN_01914bb8(param_1 + 0x270);
              }
              lVar16 = *(long *)(*(long *)(param_1 + 0x270) + (ulong)*puVar23 * 8);
              lVar25 = local_2c0[puVar23[1]];
                    /* try { // try from 00807418 to 0080743f has its CatchHandler @ 00807a04 */
              uVar12 = FUN_0178e7ec(0x101010103000b);
              FUN_0081ba60(&local_f0,lVar16 + 0xc,lVar25 + 0xc,uVar12);
              puVar23 = puVar23 + 2;
            } while (puVar23 != puVar2);
          }
                    /* try { // try from 0080744c to 0080745b has its CatchHandler @ 00807968 */
          uVar12 = FUN_00820d18();
          FUN_0185a90c(uVar12,0x74,&local_f0);
          FUN_0185c458(&local_f0);
          FUN_0185c458(&local_b0);
        }
        if (fVar27 < local_4d4) goto LAB_008074e4;
        dVar26 = *(double *)(param_1 + 0x138);
        uVar9 = (long)local_2a0 - (long)local_2a8 >> 3;
        dVar28 = (double)(uVar9 - ((long)puStack_2d8 - (long)local_2e0 >> 3));
        if ((dVar26 * (double)uVar9 < dVar28) ||
           (uVar9 = (long)local_2b8 - (long)local_2c0 >> 3,
           dVar29 = (double)(uVar9 - ((long)puStack_2f0 - (long)local_2f8 >> 3)),
           dVar26 * (double)uVar9 < dVar29)) goto LAB_008074e4;
        dVar26 = dVar26 * (double)(ulong)(*(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >>
                                         3);
        uVar24 = 0;
        if ((dVar28 <= dVar26) && (uVar24 = 0, dVar29 <= dVar26)) {
          local_3b4[0] = '\0';
          uStack_318 = 0;
          local_320 = 0;
          uStack_308 = 0;
          uStack_310 = 0;
          uStack_338 = 0;
          local_340 = (void *)0x0;
          uStack_328 = 0;
          local_330 = 0;
          local_350 = local_358;
          local_368 = local_370;
          pvStack_388 = local_390;
          pvStack_3a8 = local_3b0;
          local_3b8[0] = '\0';
                    /* try { // try from 008075c8 to 008075f3 has its CatchHandler @ 00807914 */
          uVar12 = FUN_007c4c04(lVar11);
          uVar13 = FUN_007c4c04(lVar20);
          uVar14 = FUN_00827cdc(lVar11);
          uVar15 = FUN_00827cdc(lVar20);
          uStack_a8 = uVar10;
          local_b0 = pvVar18;
          local_a0 = pvVar18;
          uStack_90._0_4_ = 0x3f800000;
          uStack_e8 = (void *)uVar10;
          local_f0 = pvVar18;
          local_e0 = pvVar18;
          uStack_d0._0_4_ = 0x3f800000;
                    /* try { // try from 00807628 to 00807697 has its CatchHandler @ 00807910 */
          uStack_d8 = uVar7;
          uStack_d4 = uVar8;
          uStack_98 = uVar7;
          uStack_94 = uVar8;
          uVar9 = FUN_00807e74(fVar30,uVar12,uVar13,uVar14,uVar15,&local_2e0,&local_2f8,
                               *(undefined8 *)(param_1 + 0x2a0),local_2a8,local_2c0,&local_210,
                               &uStack_1c8,&local_b0,&local_f0,param_3,param_4,lVar22,
                               param_1 + 0x860,&local_340,&local_358,&local_370,&local_390,
                               &local_3b0,local_3b4,local_3b8,param_12);
          pvVar5 = local_350;
          pvVar17 = local_358;
          pvVar4 = local_368;
          pvVar18 = local_370;
          lVar11 = CONCAT44(uStack_d0._4_4_,(undefined4)uStack_d0);
          uStack_d0 = CONCAT44(uStack_d0._4_4_,(undefined4)uStack_d0);
          if (((((uVar9 & 1) == 0) ||
               (lVar20 = (long)local_350 - (long)local_358 >> 2,
               uStack_d0 = CONCAT44(uStack_d0._4_4_,(undefined4)uStack_d0),
               (ulong)(lVar20 * -0x5555555555555555) < 0x14)) ||
              (lVar22 = (long)local_368 - (long)local_370 >> 2,
              uStack_d0 = CONCAT44(uStack_d0._4_4_,(undefined4)uStack_d0),
              (ulong)(lVar22 * -0x5555555555555555) < 0x14)) ||
             ((uVar9 = ((long)puStack_2d8 - (long)local_2e0 >> 3) + lVar20 * 0x5555555555555555 +
                       (param_3[1] - *param_3 >> 3),
              uStack_d0 = CONCAT44(uStack_d0._4_4_,(undefined4)uStack_d0),
              (ulong)(((long)local_2a0 - (long)local_2a8) * 2 -
                     ((long)local_2a0 - (long)local_2a8 >> 3)) / 100 < uVar9 ||
              (uVar19 = ((long)puStack_2f0 - (long)local_2f8 >> 3) + lVar22 * 0x5555555555555555 +
                        (param_4[1] - *param_4 >> 3), uStack_d0 = lVar11,
              (ulong)(((long)local_2b8 - (long)local_2c0) * 2 -
                     ((long)local_2b8 - (long)local_2c0 >> 3)) / 100 < uVar19)))) goto LAB_008074e4;
          uVar24 = 0;
          lVar11 = *(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270);
          uVar21 = (ulong)(lVar11 * 2 - (lVar11 >> 3)) / 100;
          if ((uVar9 <= uVar21) && (uVar19 <= uVar21)) {
            __ptr = (void *)*param_6;
            if (__ptr != (void *)0x0) {
              param_6[1] = __ptr;
              free(__ptr);
              *param_6 = 0;
              param_6[1] = 0;
              param_6[2] = 0;
            }
            *param_6 = pvVar17;
            param_6[1] = pvVar5;
            param_6[2] = local_348;
            local_350 = (void *)0x0;
            local_358 = (void *)0x0;
            local_348 = 0;
            pvVar17 = (void *)*param_8;
            if (pvVar17 != (void *)0x0) {
              param_8[1] = pvVar17;
              free(pvVar17);
              *param_8 = 0;
              param_8[1] = 0;
              param_8[2] = 0;
            }
            param_8[1] = pvStack_388;
            *param_8 = local_390;
            param_8[2] = local_380;
            pvStack_388 = (void *)0x0;
            local_390 = (void *)0x0;
            local_380 = 0;
            pvVar17 = (void *)*param_7;
            if (pvVar17 != (void *)0x0) {
              param_7[1] = pvVar17;
              free(pvVar17);
              *param_7 = 0;
              param_7[1] = 0;
              param_7[2] = 0;
            }
            *param_7 = pvVar18;
            param_7[1] = pvVar4;
            param_7[2] = local_360;
            local_368 = (void *)0x0;
            local_370 = (void *)0x0;
            local_360 = 0;
            pvVar18 = (void *)*param_9;
            if (pvVar18 != (void *)0x0) {
              param_9[1] = pvVar18;
              free(pvVar18);
              *param_9 = 0;
              param_9[1] = 0;
              param_9[2] = 0;
            }
            param_9[1] = pvStack_3a8;
            *param_9 = local_3b0;
            param_9[2] = local_3a0;
            pvStack_3a8 = (void *)0x0;
            local_3b0 = (void *)0x0;
            local_3a0 = 0;
            if (&local_340 != param_5) {
              param_5[5] = (void *)uStack_318;
              param_5[4] = (void *)local_320;
              param_5[7] = (void *)uStack_308;
              param_5[6] = (void *)uStack_310;
              param_5[1] = (void *)uStack_338;
              *param_5 = local_340;
              param_5[3] = (void *)uStack_328;
              param_5[2] = (void *)local_330;
            }
            if ((param_10 != param_3) && (local_3b4[0] != '\0')) {
                    /* try { // try from 008078d0 to 008078f3 has its CatchHandler @ 0080790c */
              FUN_00822074(param_10,*param_3,param_3[1]);
            }
            uVar24 = 1;
            uStack_d0 = CONCAT44(uStack_d0._4_4_,(undefined4)uStack_d0);
            if ((param_11 != param_4) &&
               (uStack_d0 = CONCAT44(uStack_d0._4_4_,(undefined4)uStack_d0), local_3b8[0] != '\0'))
            {
              FUN_00822074(param_11,*param_4,param_4[1]);
              uVar24 = 1;
            }
          }
        }
      }
      if (local_4f0 != (void *)0x0) {
        local_4e8 = local_4f0;
        free(local_4f0);
      }
      if (local_4a0 != (void *)0x0) {
        pvStack_498 = local_4a0;
        free(local_4a0);
      }
    }
    if (local_3b0 != (void *)0x0) {
      free(local_3b0);
    }
    if (local_390 != (void *)0x0) {
      free(local_390);
    }
    if (local_370 != (void *)0x0) {
      free(local_370);
    }
    if (local_358 != (void *)0x0) {
      free(local_358);
    }
    if (local_2f8 != (uint *)0x0) {
      puStack_2f0 = local_2f8;
      free(local_2f8);
    }
    lVar11 = CONCAT44(uStack_90._4_4_,(undefined4)uStack_90);
    if (local_2e0 != (uint *)0x0) {
      puStack_2d8 = local_2e0;
      free(local_2e0);
      lVar11 = CONCAT44(uStack_90._4_4_,(undefined4)uStack_90);
    }
  }
  uStack_90 = lVar11;
  if (local_2c0 != (long *)0x0) {
    local_2b8 = local_2c0;
    free(local_2c0);
  }
  if (local_2a8 != (long *)0x0) {
    local_2a0 = local_2a8;
    free(local_2a8);
  }
LAB_00806aa8:
  FUN_0185c458(&local_250);
  FUN_0185c458(&local_290);
  if (pvStack_198 != (void *)0x0) {
    local_190 = pvStack_198;
    free(pvStack_198);
  }
  if (local_1e0 != (void *)0x0) {
    pvStack_1d8 = local_1e0;
    free(local_1e0);
  }
  if (pvStack_168 != (void *)0x0) {
    local_160 = pvStack_168;
    free(pvStack_168);
  }
  if (local_180 != (void *)0x0) {
    pvStack_178 = local_180;
    free(local_180);
  }
  if (pvStack_138 != (void *)0x0) {
    local_130 = pvStack_138;
    free(pvStack_138);
  }
  if (local_150 != (void *)0x0) {
    pvStack_148 = local_150;
    free(local_150);
  }
  if (pvStack_108 != (void *)0x0) {
    local_100 = pvStack_108;
    free(pvStack_108);
  }
  if (local_120 != (void *)0x0) {
    pvStack_118 = local_120;
    free(local_120);
  }
  return uVar24;
}


// ==== 00807c64  FUN_00807c64  size=492

byte FUN_00807c64(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7,undefined4 param_8,long param_9)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *local_78;
  undefined2 local_64;
  
  local_64 = 0;
  uVar6 = FUN_0185f698(param_2 + 0x898);
  if (uVar6 < 2) {
    lVar1 = param_2 + 0x448;
    lVar2 = param_2 + 0x5b8;
    uVar7 = FUN_007c4c04(lVar1);
    uVar8 = FUN_00827ccc(lVar1);
    uVar9 = FUN_00827cdc(lVar1);
    bVar5 = FUN_00eac598(param_1,uVar7,uVar8,uVar9,param_3,param_2 + 0x148,param_4,param_5,param_6,
                         param_7,param_8,param_9);
    bVar5 = bVar5 & 1;
    uVar7 = FUN_007c4c04(lVar2);
    uVar8 = FUN_00827ccc(lVar2);
    uVar9 = FUN_00827cdc(lVar2);
    local_64._1_1_ =
         FUN_00eac598(param_1,uVar7,uVar8,uVar9,param_3,param_2 + 0x148,param_4 + 0x18,
                      param_5 + 0x18,param_6 + 0x18,param_7 + 0x48,param_8,param_9 + 0x40);
    local_64._1_1_ = local_64._1_1_ & 1;
  }
  else {
    local_78 = (long *)FUN_0068b3fc(0x80);
    local_78[2] = param_4;
    local_78[3] = param_5;
    local_78[4] = param_6;
    *(int *)(local_78 + 5) = (int)param_1;
    local_78[6] = param_7;
    *(undefined4 *)(local_78 + 7) = param_8;
    local_78[10] = 0;
    puVar4 = PTR_FUN_019999c8;
    puVar3 = PTR_DAT_019999c0;
    local_78[8] = param_9;
    local_78[9] = (long)&local_64;
    local_78[0xe] = (long)puVar4;
    local_78[0xf] = 0;
    local_78[0xd] = param_2;
    *local_78 = (long)(puVar3 + 0x10);
    local_78[1] = param_3;
                    /* try { // try from 00807d0c to 00807d2f has its CatchHandler @ 00807e50 */
    FUN_0185f6a8(param_2 + 0x898,&local_78,0,2,0xffffffff,0xffffffff,1,0xffffffff);
    if (local_78 != (long *)0x0) {
      (**(code **)(*local_78 + 8))();
    }
    bVar5 = (byte)local_64;
  }
  return local_64._1_1_ & bVar5 != 0;
}


// ==== 00807e74  FUN_00807e74  size=4536

uint FUN_00807e74(float param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5,
                 long *param_6,long *param_7,long param_8,long param_9,long param_10,ulong *param_11
                 ,ulong *param_12,float *param_13,float *param_14,long *param_15,long *param_16,
                 long *param_17,undefined8 param_18,long *param_19,long *param_20,long *param_21,
                 long *param_22,long *param_23,undefined1 *param_24,undefined1 *param_25,
                 undefined8 param_26)

{
  long *plVar1;
  long *plVar2;
  undefined4 **ppuVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  long *plVar9;
  long *plVar10;
  undefined4 *puVar11;
  uint uVar12;
  ulong uVar13;
  void *pvVar14;
  undefined4 *puVar15;
  long lVar16;
  ulong uVar17;
  undefined4 *puVar18;
  long lVar19;
  uint *puVar20;
  undefined8 *puVar21;
  long lVar22;
  ulong uVar23;
  uint *puVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 *local_270;
  undefined4 *puStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined4 *local_230;
  long *plStack_228;
  long local_220;
  long lStack_218;
  long local_210;
  long lStack_208;
  long lStack_200;
  long lStack_1f8;
  uint *local_1f0;
  uint *local_1e8;
  undefined8 local_1e0;
  uint *local_1d8;
  uint *local_1d0;
  undefined8 local_1c8;
  long *local_1c0;
  long *plStack_1b8;
  long *local_1b0;
  long *local_1a0;
  long *plStack_198;
  long *local_190;
  undefined4 *local_180;
  undefined4 *local_178;
  undefined4 *local_170;
  undefined4 *local_168;
  undefined4 *local_160;
  undefined4 *local_158;
  undefined4 *local_150;
  long *plStack_148;
  undefined4 *local_140;
  undefined4 *puStack_138;
  undefined4 *local_130;
  undefined4 *puStack_128;
  undefined4 *puStack_120;
  undefined4 *puStack_118;
  undefined4 *local_110;
  undefined4 *puStack_108;
  ulong local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 *puStack_c8;
  undefined4 *local_c0;
  
  local_168 = (undefined4 *)0x0;
  local_160 = (undefined4 *)0x0;
  local_158 = (undefined4 *)0x0;
  local_180 = (undefined4 *)0x0;
  local_178 = (undefined4 *)0x0;
  local_170 = (undefined4 *)0x0;
  local_1a0 = (long *)0x0;
  plStack_198 = (long *)0x0;
  local_190 = (long *)0x0;
  local_1c0 = (long *)0x0;
  plStack_1b8 = (long *)0x0;
  local_1b0 = (long *)0x0;
  puVar20 = (uint *)*param_6;
  puVar5 = (uint *)param_6[1];
  lVar16 = (long)puVar5 - (long)puVar20;
  lVar19 = lVar16 >> 3;
  if (lVar16 != 0) {
    if (lVar16 < 0) {
                    /* try { // try from 00808fd4 to 00808feb has its CatchHandler @ 008090f4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00807ef4 to 00807f5b has its CatchHandler @ 008090f4 */
    local_160 = (undefined4 *)FUN_0068b3fc(lVar19 * 0xc);
    local_158 = local_160 + lVar19 * 3;
  }
  puVar4 = (uint *)*param_7;
  puVar24 = (uint *)param_7[1];
  lVar6 = (long)puVar24 - (long)puVar4;
  lVar22 = lVar6 >> 3;
  local_168 = local_160;
  if (lVar6 != 0) {
    if (lVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_180 = (undefined4 *)FUN_0068b3fc(lVar22 * 0xc);
    local_170 = local_180 + lVar22 * 3;
    local_178 = local_180;
  }
  if (lVar16 != 0) {
    local_1a0 = (long *)FUN_0068b3fc(lVar16);
    local_190 = local_1a0 + lVar19;
    plStack_198 = local_1a0;
  }
  if (lVar6 != 0) {
    local_1c0 = (long *)FUN_0068b3fc(lVar6);
    local_1b0 = local_1c0 + lVar22;
    plStack_1b8 = local_1c0;
  }
  if (ABS(*param_13 + -1.0) <= 1e-06) {
    bVar7 = false;
    if ((-1e-06 <= param_13[1]) && (bVar7 = false, param_13[1] <= 1e-06)) {
      bVar7 = false;
      if ((-1e-06 <= param_13[2]) && (param_13[2] <= 1e-06)) {
        bVar7 = false;
        if ((-1e-06 <= param_13[3]) && (param_13[3] <= 1e-06)) {
          if (1e-06 < ABS(param_13[4] + -1.0)) goto LAB_00807fa0;
          bVar7 = false;
          if ((-1e-06 <= param_13[5]) && (param_13[5] <= 1e-06)) {
            bVar7 = false;
            if ((-1e-06 <= param_13[6]) && (param_13[6] <= 1e-06)) {
              bVar7 = false;
              if ((-1e-06 <= param_13[7]) && (param_13[7] <= 1e-06)) {
                bVar7 = ABS(param_13[8] + -1.0) <= 1e-06;
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_00807fa0:
    bVar7 = false;
  }
  if (ABS(*param_14 + -1.0) <= 1e-06) {
    bVar8 = false;
    if ((-1e-06 <= param_14[1]) && (bVar8 = false, param_14[1] <= 1e-06)) {
      bVar8 = false;
      if ((-1e-06 <= param_14[2]) && (param_14[2] <= 1e-06)) {
        bVar8 = false;
        if ((-1e-06 <= param_14[3]) && (param_14[3] <= 1e-06)) {
          if (1e-06 < ABS(param_14[4] + -1.0)) goto LAB_00807fc4;
          bVar8 = false;
          if ((-1e-06 <= param_14[5]) && (param_14[5] <= 1e-06)) {
            bVar8 = false;
            if ((-1e-06 <= param_14[6]) && (param_14[6] <= 1e-06)) {
              bVar8 = false;
              if ((-1e-06 <= param_14[7]) && (param_14[7] <= 1e-06)) {
                bVar8 = ABS(param_14[8] + -1.0) <= 1e-06;
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_00807fc4:
    bVar8 = false;
  }
  if (puVar20 != puVar5) {
    do {
      lVar16 = *(long *)(param_9 + (ulong)puVar20[1] * 8);
      if (bVar7) {
        uVar27 = *(undefined8 *)(lVar16 + 0xc);
      }
      else {
        fVar26 = *(float *)(lVar16 + 0xc);
        fVar28 = *(float *)(lVar16 + 0x10);
        fVar25 = 1.0 / (param_13[8] + param_13[2] + fVar26 * param_13[5] * fVar28);
        uVar27 = CONCAT44(((float)((ulong)*(undefined8 *)(param_13 + 6) >> 0x20) +
                          (float)((ulong)*(undefined8 *)(param_13 + 3) >> 0x20) * fVar28 +
                          (float)((ulong)*(undefined8 *)param_13 >> 0x20) * fVar26) * fVar25,
                          ((float)*(undefined8 *)(param_13 + 6) +
                          (float)*(undefined8 *)(param_13 + 3) * fVar28 +
                          (float)*(undefined8 *)param_13 * fVar26) * fVar25);
      }
      fVar25 = (float)uVar27;
      fVar26 = (float)((ulong)uVar27 >> 0x20);
      if (((0.0 <= fVar25 && 0.0 <= fVar26) && (fVar25 <= (float)*param_11)) &&
         (fVar26 <= (float)param_11[1])) {
        uVar12 = *puVar20;
                    /* try { // try from 008080a0 to 008080af has its CatchHandler @ 008090e8 */
        FUN_00806524(&local_110,param_11);
        local_d0 = (undefined4 *)
                   CONCAT44(fVar26 + (float)((ulong)local_110 >> 0x20),fVar25 + SUB84(local_110,0));
                    /* try { // try from 008080cc to 008081db has its CatchHandler @ 008090f0 */
        uVar13 = (**(code **)(*param_2 + 0x90))(0x3f800000,param_2,&local_d0);
        plVar2 = plStack_198;
        plVar10 = local_1a0;
        if ((uVar13 & 1) != 0) {
          if (plStack_198 == local_190) {
            uVar23 = (long)plStack_198 - (long)local_1a0 >> 3;
            uVar13 = uVar23 + 1;
            if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 00808fec to 00808ff3 has its CatchHandler @ 0080904c */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_1a0);
            }
            uVar17 = (long)plStack_198 - (long)local_1a0 >> 2;
            if (uVar13 <= uVar17) {
              uVar13 = uVar17;
            }
            if (0xffffffffffffffe < uVar23) {
              uVar13 = 0x1fffffffffffffff;
            }
            if (uVar13 == 0) {
              lVar16 = 0;
            }
            else {
              if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 00808ffc to 00809007 has its CatchHandler @ 0080904c */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              lVar16 = FUN_0068b3fc(uVar13 << 3);
            }
            plVar1 = (long *)(lVar16 + uVar23 * 8);
            plStack_198 = plVar1 + 1;
            *plVar1 = (long)local_d0;
            plVar9 = plVar2;
            while (plVar2 != plVar10) {
              *(int *)(plVar1 + -1) = (int)plVar2[-1];
              *(undefined4 *)((long)plVar1 + -4) = *(undefined4 *)((long)plVar2 + -4);
              plVar1 = plVar1 + -1;
              plVar2 = plVar2 + -1;
              plVar9 = local_1a0;
            }
            local_190 = (long *)(lVar16 + uVar13 * 8);
            local_1a0 = plVar1;
            if (plVar9 != (long *)0x0) {
              free(plVar9);
            }
          }
          else {
            *(undefined4 *)plStack_198 = (undefined4)local_d0;
            *(undefined4 *)((long)plStack_198 + 4) = local_d0._4_4_;
            plStack_198 = plStack_198 + 1;
          }
          if (local_160 == local_158) {
            FUN_0082332c(&local_168);
          }
          else {
            lVar16 = param_8 + (ulong)uVar12 * 0xc;
            *local_160 = *(undefined4 *)(param_8 + (ulong)uVar12 * 0xc);
            local_160[1] = *(undefined4 *)(lVar16 + 4);
            local_160[2] = *(undefined4 *)(lVar16 + 8);
            local_160 = local_160 + 3;
          }
        }
      }
      puVar20 = puVar20 + 2;
    } while (puVar20 != puVar5);
    puVar4 = (uint *)*param_7;
    puVar24 = (uint *)param_7[1];
  }
  for (; puVar4 != puVar24; puVar4 = puVar4 + 2) {
    lVar16 = *(long *)(param_10 + (ulong)puVar4[1] * 8);
    if (bVar8) {
      uVar27 = *(undefined8 *)(lVar16 + 0xc);
    }
    else {
      fVar26 = *(float *)(lVar16 + 0xc);
      fVar28 = *(float *)(lVar16 + 0x10);
      fVar25 = 1.0 / (param_14[8] + param_14[2] + fVar26 * param_14[5] * fVar28);
      uVar27 = CONCAT44(((float)((ulong)*(undefined8 *)(param_14 + 6) >> 0x20) +
                        (float)((ulong)*(undefined8 *)(param_14 + 3) >> 0x20) * fVar28 +
                        (float)((ulong)*(undefined8 *)param_14 >> 0x20) * fVar26) * fVar25,
                        ((float)*(undefined8 *)(param_14 + 6) +
                        (float)*(undefined8 *)(param_14 + 3) * fVar28 +
                        (float)*(undefined8 *)param_14 * fVar26) * fVar25);
    }
    fVar25 = (float)uVar27;
    fVar26 = (float)((ulong)uVar27 >> 0x20);
    if (((0.0 <= fVar25 && 0.0 <= fVar26) && (fVar25 <= (float)*param_12)) &&
       (fVar26 <= (float)param_12[1])) {
      uVar12 = *puVar4;
                    /* try { // try from 008082c0 to 008082cf has its CatchHandler @ 008090e4 */
      FUN_00806524(&local_110,param_12);
      local_d0 = (undefined4 *)
                 CONCAT44(fVar26 + (float)((ulong)local_110 >> 0x20),fVar25 + SUB84(local_110,0));
                    /* try { // try from 008082ec to 008083e7 has its CatchHandler @ 008090ec */
      uVar13 = (**(code **)(*param_3 + 0x90))(0x3f800000,param_3,&local_d0);
      plVar2 = plStack_1b8;
      plVar10 = local_1c0;
      if ((uVar13 & 1) != 0) {
        if (plStack_1b8 == local_1b0) {
          uVar23 = (long)plStack_1b8 - (long)local_1c0 >> 3;
          uVar13 = uVar23 + 1;
          if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 00808ff4 to 00808ffb has its CatchHandler @ 00809048 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_1c0);
          }
          uVar17 = (long)plStack_1b8 - (long)local_1c0 >> 2;
          if (uVar13 <= uVar17) {
            uVar13 = uVar17;
          }
          if (0xffffffffffffffe < uVar23) {
            uVar13 = 0x1fffffffffffffff;
          }
          if (uVar13 == 0) {
            lVar16 = 0;
          }
          else {
            if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 00809008 to 00809013 has its CatchHandler @ 00809048 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar16 = FUN_0068b3fc(uVar13 << 3);
          }
          plVar1 = (long *)(lVar16 + uVar23 * 8);
          plStack_1b8 = plVar1 + 1;
          *plVar1 = (long)local_d0;
          plVar9 = plVar2;
          while (plVar2 != plVar10) {
            *(int *)(plVar1 + -1) = (int)plVar2[-1];
            *(undefined4 *)((long)plVar1 + -4) = *(undefined4 *)((long)plVar2 + -4);
            plVar1 = plVar1 + -1;
            plVar2 = plVar2 + -1;
            plVar9 = local_1c0;
          }
          local_1b0 = (long *)(lVar16 + uVar13 * 8);
          local_1c0 = plVar1;
          if (plVar9 != (long *)0x0) {
            free(plVar9);
          }
        }
        else {
          *(undefined4 *)plStack_1b8 = (undefined4)local_d0;
          *(undefined4 *)((long)plStack_1b8 + 4) = local_d0._4_4_;
          plStack_1b8 = plStack_1b8 + 1;
        }
        if (local_178 == local_170) {
          FUN_0082332c(&local_180);
        }
        else {
          lVar16 = param_8 + (ulong)uVar12 * 0xc;
          *local_178 = *(undefined4 *)(param_8 + (ulong)uVar12 * 0xc);
          local_178[1] = *(undefined4 *)(lVar16 + 4);
          local_178[2] = *(undefined4 *)(lVar16 + 8);
          local_178 = local_178 + 3;
        }
      }
    }
  }
  if (*param_15 != param_15[1]) {
                    /* try { // try from 00808408 to 0080844f has its CatchHandler @ 008090e0 */
    FUN_00816234(&local_168,local_160,*param_17,param_17[1]);
    FUN_00816858(&local_1a0,plStack_198,*param_15,param_15[1]);
  }
  if (*param_16 != param_16[1]) {
    FUN_00816234(&local_180,local_178,*param_17,param_17[1]);
    FUN_00816858(&local_1c0,plStack_1b8,*param_16,param_16[1]);
  }
  puVar18 = (undefined4 *)(((long)local_160 - (long)local_168 >> 2) * -0x5555555555555555);
  if (puVar18 < (undefined4 *)0x5) {
    uVar13 = ((long)local_178 - (long)local_180 >> 2) * -0x5555555555555555;
    if (uVar13 < 5) {
      uVar12 = 0;
      goto LAB_00808e28;
    }
  }
  else {
    uVar13 = ((long)local_178 - (long)local_180 >> 2) * -0x5555555555555555;
  }
  local_1d8 = (uint *)0x0;
  local_1d0 = (uint *)0x0;
  local_1c8 = 0;
  local_1f0 = (uint *)0x0;
  local_1e8 = (uint *)0x0;
  local_1e0 = 0;
  local_110 = (undefined4 *)(PTR_DAT_019999d0 + 0x10);
  puStack_c8 = local_168;
  puStack_108 = local_180;
  local_230 = (undefined4 *)(PTR_DAT_019999b0 + 0x10);
  plStack_148 = local_1a0;
  plStack_228 = local_1c0;
  local_140 = (undefined4 *)((long)plStack_198 - (long)local_1a0 >> 3);
  local_220 = (long)plStack_1b8 - (long)local_1c0 >> 3;
                    /* try { // try from 008087f4 to 0080883f has its CatchHandler @ 00809044 */
  local_150 = local_230;
  local_100 = uVar13;
  local_d0 = local_110;
  local_c0 = puVar18;
  uVar12 = FUN_0178b2c0(param_1 * param_1,param_2,param_3,param_4,param_5,&local_d0,&local_110,
                        &local_150,&local_230,param_18,param_19,5,1,0x32,&local_1d8,&local_1f0,
                        param_26);
  if ((uVar12 & 1) != 0) {
    uVar13 = FUN_00784bdc(param_19,&local_d0);
    plVar2 = &local_d0;
    if ((uVar13 & 1) == 0) {
      plVar2 = param_19;
    }
    lStack_208 = plVar2[5];
    local_210 = plVar2[4];
    lStack_1f8 = plVar2[7];
    lStack_200 = plVar2[6];
    plStack_228 = (long *)plVar2[1];
    local_230 = (undefined4 *)*plVar2;
    lStack_218 = plVar2[3];
    local_220 = plVar2[2];
    if (*param_15 == param_15[1]) {
      *param_24 = 0;
      if (*param_16 == param_16[1]) goto LAB_00808ba8;
LAB_00808a10:
                    /* try { // try from 00808a10 to 00808a1f has its CatchHandler @ 0080903c */
      FUN_00782d74(&local_270,&local_230,param_5);
      lVar16 = *param_17;
      puVar21 = (undefined8 *)*param_16;
      puStack_108 = puStack_268;
      local_110 = local_270;
      local_f8._0_4_ = (float)uStack_258;
      uStack_d8 = uStack_238;
      uStack_e0 = uStack_240;
      local_100 = CONCAT44(-(float)((ulong)uStack_260 >> 0x20),-(float)uStack_260);
      uStack_e8._0_4_ = (float)uStack_248;
      local_f8._4_4_ = (undefined4)((ulong)uStack_258 >> 0x20);
      local_f8 = CONCAT44(local_f8._4_4_,-(float)local_f8);
      local_f0 = CONCAT44(-(float)((ulong)local_250 >> 0x20),-(float)local_250);
      uStack_e8._4_4_ = (undefined4)((ulong)uStack_248 >> 0x20);
      uStack_e8 = CONCAT44(uStack_e8._4_4_,-(float)uStack_e8);
      uVar13 = FUN_00784bdc(&local_110,&local_d0);
      ppuVar3 = (undefined4 **)&local_d0;
      if ((uVar13 & 1) == 0) {
        ppuVar3 = &local_110;
      }
      puStack_128 = ppuVar3[5];
      local_130 = ppuVar3[4];
      puStack_118 = ppuVar3[7];
      puStack_120 = ppuVar3[6];
      plStack_148 = (long *)ppuVar3[1];
      local_150 = *ppuVar3;
      puStack_138 = ppuVar3[3];
      local_140 = ppuVar3[2];
                    /* try { // try from 00808a9c to 00808b1b has its CatchHandler @ 00809050 */
      (**(code **)(*param_3 + 0xc0))(&local_d0,param_3,&local_150,lVar16);
      puVar18 = local_d0;
      uVar27 = *puVar21;
      (**(code **)(*param_3 + 0xc0))(&local_d0,param_3,&local_150,lVar16 + 0xc);
      puVar15 = local_d0;
      uVar34 = puVar21[1];
      (**(code **)(*param_3 + 0xc0))(&local_d0,param_3,&local_150,lVar16 + 0x18);
      puVar11 = local_d0;
      uVar35 = puVar21[2];
      (**(code **)(*param_3 + 0xc0))(&local_d0,param_3,&local_150,lVar16 + 0x24);
      fVar25 = (float)uVar27 - SUB84(puVar18,0);
      fVar28 = (float)((ulong)uVar27 >> 0x20) - (float)((ulong)puVar18 >> 0x20);
      fVar30 = (float)uVar34 - SUB84(puVar15,0);
      fVar31 = (float)((ulong)uVar34 >> 0x20) - (float)((ulong)puVar15 >> 0x20);
      fVar32 = (float)uVar35 - SUB84(puVar11,0);
      fVar33 = (float)((ulong)uVar35 >> 0x20) - (float)((ulong)puVar11 >> 0x20);
      fVar26 = (float)puVar21[3] - SUB84(local_d0,0);
      fVar29 = (float)((ulong)puVar21[3] >> 0x20) - (float)((ulong)local_d0 >> 0x20);
      *param_25 = (char)((fVar25 * fVar25 + fVar28 * fVar28 <= 16.0) +
                         (fVar30 * fVar30 + fVar31 * fVar31 <= 16.0) +
                         (fVar32 * fVar32 + fVar33 * fVar33 <= 16.0) +
                        (fVar26 * fVar26 + fVar29 * fVar29 <= 16.0)) == '\x04';
    }
    else {
                    /* try { // try from 00808880 to 0080888f has its CatchHandler @ 00809040 */
      FUN_00782d74(&local_270,&local_230,param_4);
      lVar16 = *param_17;
      puVar21 = (undefined8 *)*param_15;
      puStack_108 = puStack_268;
      local_110 = local_270;
      local_f8._0_4_ = (float)uStack_258;
      uStack_d8 = uStack_238;
      uStack_e0 = uStack_240;
      local_100 = CONCAT44(-(float)((ulong)uStack_260 >> 0x20),-(float)uStack_260);
      uStack_e8._0_4_ = (float)uStack_248;
      local_f8._4_4_ = (undefined4)((ulong)uStack_258 >> 0x20);
      local_f8 = CONCAT44(local_f8._4_4_,-(float)local_f8);
      local_f0 = CONCAT44(-(float)((ulong)local_250 >> 0x20),-(float)local_250);
      uStack_e8._4_4_ = (undefined4)((ulong)uStack_248 >> 0x20);
      uStack_e8 = CONCAT44(uStack_e8._4_4_,-(float)uStack_e8);
      uVar13 = FUN_00784bdc(&local_110,&local_d0);
      ppuVar3 = (undefined4 **)&local_d0;
      if ((uVar13 & 1) == 0) {
        ppuVar3 = &local_110;
      }
      puStack_128 = ppuVar3[5];
      local_130 = ppuVar3[4];
      puStack_118 = ppuVar3[7];
      puStack_120 = ppuVar3[6];
      plStack_148 = (long *)ppuVar3[1];
      local_150 = *ppuVar3;
      puStack_138 = ppuVar3[3];
      local_140 = ppuVar3[2];
                    /* try { // try from 0080890c to 0080898b has its CatchHandler @ 00809054 */
      (**(code **)(*param_2 + 0xc0))(&local_d0,param_2,&local_150,lVar16);
      puVar18 = local_d0;
      uVar27 = *puVar21;
      (**(code **)(*param_2 + 0xc0))(&local_d0,param_2,&local_150,lVar16 + 0xc);
      puVar15 = local_d0;
      uVar34 = puVar21[1];
      (**(code **)(*param_2 + 0xc0))(&local_d0,param_2,&local_150,lVar16 + 0x18);
      puVar11 = local_d0;
      uVar35 = puVar21[2];
      (**(code **)(*param_2 + 0xc0))(&local_d0,param_2,&local_150,lVar16 + 0x24);
      fVar25 = (float)uVar27 - SUB84(puVar18,0);
      fVar28 = (float)((ulong)uVar27 >> 0x20) - (float)((ulong)puVar18 >> 0x20);
      fVar30 = (float)uVar34 - SUB84(puVar15,0);
      fVar31 = (float)((ulong)uVar34 >> 0x20) - (float)((ulong)puVar15 >> 0x20);
      fVar32 = (float)uVar35 - SUB84(puVar11,0);
      fVar33 = (float)((ulong)uVar35 >> 0x20) - (float)((ulong)puVar11 >> 0x20);
      fVar26 = (float)puVar21[3] - SUB84(local_d0,0);
      fVar29 = (float)((ulong)puVar21[3] >> 0x20) - (float)((ulong)local_d0 >> 0x20);
      *param_24 = (char)((fVar25 * fVar25 + fVar28 * fVar28 <= 16.0) +
                         (fVar30 * fVar30 + fVar31 * fVar31 <= 16.0) +
                         (fVar32 * fVar32 + fVar33 * fVar33 <= 16.0) +
                        (fVar26 * fVar26 + fVar29 * fVar29 <= 16.0)) == '\x04';
      if (*param_16 != param_16[1]) goto LAB_00808a10;
LAB_00808ba8:
      *param_25 = 0;
    }
    puVar18 = local_168;
    puVar5 = local_1d0;
    puVar20 = local_1d8;
    uVar13 = (long)local_1d0 - (long)local_1d8 >> 2;
    if (uVar13 == ((long)local_160 - (long)local_168 >> 2) * -0x5555555555555555) {
      pvVar14 = (void *)*param_20;
      if (pvVar14 != (void *)0x0) {
        param_20[1] = (long)pvVar14;
        free(pvVar14);
        *param_20 = 0;
        param_20[1] = 0;
        param_20[2] = 0;
      }
      *param_20 = (long)local_168;
      param_20[1] = (long)local_160;
      param_20[2] = (long)local_158;
      local_168 = (undefined4 *)0x0;
      local_160 = (undefined4 *)0x0;
      local_158 = (undefined4 *)0x0;
      pvVar14 = (void *)*param_22;
      if (pvVar14 != (void *)0x0) {
        param_22[1] = (long)pvVar14;
        free(pvVar14);
        *param_22 = 0;
        param_22[1] = 0;
        param_22[2] = 0;
      }
      param_22[1] = (long)plStack_198;
      *param_22 = (long)local_1a0;
      param_22[2] = (long)local_190;
      local_1a0 = (long *)0x0;
      plStack_198 = (long *)0x0;
      local_190 = (long *)0x0;
    }
    else {
      puStack_c8 = (undefined4 *)0x0;
      local_d0 = (undefined4 *)0x0;
      local_c0 = (undefined4 *)0x0;
      if ((long)local_1d0 - (long)local_1d8 != 0) {
        if (0x1555555555555555 < uVar13) {
                    /* try { // try from 00809014 to 0080901f has its CatchHandler @ 00809038 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00808c6c to 00808c6f has its CatchHandler @ 00809038 */
        puStack_c8 = (undefined4 *)FUN_0068b3fc(uVar13 * 0xc);
        local_c0 = puStack_c8 + uVar13 * 3;
      }
      local_d0 = puStack_c8;
      if (puVar20 != puVar5) {
        uVar13 = (ulong)*puVar20;
        puVar15 = puVar18 + uVar13 * 3;
        if (puStack_c8 != local_c0) goto LAB_00808cd8;
        do {
                    /* try { // try from 00808d04 to 00808d0b has its CatchHandler @ 00809088 */
          FUN_0082332c(&local_d0);
          while( true ) {
            if (puVar5 + -1 == puVar20) goto LAB_00808d14;
            puVar20 = puVar20 + 1;
            uVar13 = (ulong)*puVar20;
            puVar15 = local_168 + uVar13 * 3;
            puVar18 = local_168;
            if (puStack_c8 == local_c0) break;
LAB_00808cd8:
            *puStack_c8 = *puVar15;
            puStack_c8[1] = puVar18[uVar13 * 3 + 1];
            puStack_c8[2] = puVar18[uVar13 * 3 + 2];
            puStack_c8 = puStack_c8 + 3;
          }
        } while( true );
      }
LAB_00808d14:
      pvVar14 = (void *)*param_20;
      if (pvVar14 != (void *)0x0) {
        param_20[1] = (long)pvVar14;
        free(pvVar14);
        *param_20 = 0;
        param_20[1] = 0;
        param_20[2] = 0;
      }
      param_20[1] = (long)puStack_c8;
      *param_20 = (long)local_d0;
      param_20[2] = (long)local_c0;
                    /* try { // try from 00808d3c to 00808d4b has its CatchHandler @ 00809030 */
      FUN_00822358(&local_d0,&local_1a0,&local_1d8);
      pvVar14 = (void *)*param_22;
      if (pvVar14 != (void *)0x0) {
        param_22[1] = (long)pvVar14;
        free(pvVar14);
        *param_22 = 0;
        param_22[1] = 0;
        param_22[2] = 0;
      }
      param_22[1] = (long)puStack_c8;
      *param_22 = (long)local_d0;
      param_22[2] = (long)local_c0;
    }
    puVar18 = local_180;
    puVar5 = local_1e8;
    puVar20 = local_1f0;
    uVar13 = (long)local_1e8 - (long)local_1f0 >> 2;
    if (uVar13 == ((long)local_178 - (long)local_180 >> 2) * -0x5555555555555555) {
      pvVar14 = (void *)*param_21;
      if (pvVar14 != (void *)0x0) {
        param_21[1] = (long)pvVar14;
        free(pvVar14);
        *param_21 = 0;
        param_21[1] = 0;
        param_21[2] = 0;
      }
      *param_21 = (long)local_180;
      param_21[1] = (long)local_178;
      param_21[2] = (long)local_170;
      local_180 = (undefined4 *)0x0;
      local_178 = (undefined4 *)0x0;
      local_170 = (undefined4 *)0x0;
      pvVar14 = (void *)*param_23;
      if (pvVar14 != (void *)0x0) {
        param_23[1] = (long)pvVar14;
        free(pvVar14);
        *param_23 = 0;
        param_23[1] = 0;
        param_23[2] = 0;
      }
      param_23[1] = (long)plStack_1b8;
      *param_23 = (long)local_1c0;
      param_23[2] = (long)local_1b0;
      local_1c0 = (long *)0x0;
      plStack_1b8 = (long *)0x0;
      local_1b0 = (long *)0x0;
    }
    else {
      puStack_c8 = (undefined4 *)0x0;
      local_d0 = (undefined4 *)0x0;
      local_c0 = (undefined4 *)0x0;
      if ((long)local_1e8 - (long)local_1f0 != 0) {
        if (0x1555555555555555 < uVar13) {
                    /* try { // try from 00809020 to 0080902b has its CatchHandler @ 00809034 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00808ec0 to 00808ec3 has its CatchHandler @ 00809034 */
        puStack_c8 = (undefined4 *)FUN_0068b3fc(uVar13 * 0xc);
        local_c0 = puStack_c8 + uVar13 * 3;
      }
      local_d0 = puStack_c8;
      if (puVar20 != puVar5) {
        uVar13 = (ulong)*puVar20;
        puVar15 = puVar18 + uVar13 * 3;
        if (puStack_c8 != local_c0) goto LAB_00808f2c;
        do {
                    /* try { // try from 00808f58 to 00808f5f has its CatchHandler @ 00809084 */
          FUN_0082332c(&local_d0);
          while( true ) {
            if (puVar5 + -1 == puVar20) goto LAB_00808f68;
            puVar20 = puVar20 + 1;
            uVar13 = (ulong)*puVar20;
            puVar15 = local_180 + uVar13 * 3;
            puVar18 = local_180;
            if (puStack_c8 == local_c0) break;
LAB_00808f2c:
            *puStack_c8 = *puVar15;
            puStack_c8[1] = puVar18[uVar13 * 3 + 1];
            puStack_c8[2] = puVar18[uVar13 * 3 + 2];
            puStack_c8 = puStack_c8 + 3;
          }
        } while( true );
      }
LAB_00808f68:
      pvVar14 = (void *)*param_21;
      if (pvVar14 != (void *)0x0) {
        param_21[1] = (long)pvVar14;
        free(pvVar14);
        *param_21 = 0;
        param_21[1] = 0;
        param_21[2] = 0;
      }
      param_21[1] = (long)puStack_c8;
      *param_21 = (long)local_d0;
      param_21[2] = (long)local_c0;
                    /* try { // try from 00808f90 to 00808f9f has its CatchHandler @ 0080902c */
      FUN_00822358(&local_d0,&local_1c0,&local_1f0);
      pvVar14 = (void *)*param_23;
      if (pvVar14 != (void *)0x0) {
        param_23[1] = (long)pvVar14;
        free(pvVar14);
        *param_23 = 0;
        param_23[1] = 0;
        param_23[2] = 0;
      }
      param_23[1] = (long)puStack_c8;
      *param_23 = (long)local_d0;
      param_23[2] = (long)local_c0;
    }
  }
  if (local_1f0 != (uint *)0x0) {
    local_1e8 = local_1f0;
    free(local_1f0);
  }
  if (local_1d8 != (uint *)0x0) {
    local_1d0 = local_1d8;
    free(local_1d8);
  }
LAB_00808e28:
  if (local_1c0 != (long *)0x0) {
    plStack_1b8 = local_1c0;
    free(local_1c0);
  }
  if (local_1a0 != (long *)0x0) {
    plStack_198 = local_1a0;
    free(local_1a0);
  }
  if (local_180 != (undefined4 *)0x0) {
    local_178 = local_180;
    free(local_180);
  }
  if (local_168 != (undefined4 *)0x0) {
    local_160 = local_168;
    free(local_168);
  }
  return uVar12 & 1;
}


// ==== 00809140  FUN_00809140  size=1496

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_00809140(float param_1,float param_2,long *param_3,undefined8 param_4,undefined8 param_5,
            undefined8 *param_6,undefined8 *param_7,uint param_8,uint param_9,long param_10)

{
  void *pvVar1;
  ulong uVar2;
  float *pfVar3;
  ulong uVar4;
  undefined4 uVar5;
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
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_148;
  float fStack_144;
  float local_140;
  float local_13c;
  float fStack_138;
  float local_134;
  undefined8 local_130 [4];
  undefined8 local_110;
  float local_108;
  undefined8 local_104;
  float local_fc;
  undefined8 local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  void *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  float local_b0 [3];
  undefined8 local_a4;
  undefined8 local_9c;
  float local_94;
  
  fVar7 = (float)param_8;
  param_1 = fVar7 + param_1;
  param_2 = fVar7 + param_2;
  local_a4 = NEON_rev64(CONCAT44(param_2,param_1),4);
  local_c8 = (void *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
                    /* try { // try from 008091b4 to 008091cb has its CatchHandler @ 0080971c */
  local_b0[0] = fVar7;
  local_b0[1] = fVar7;
  local_b0[2] = fVar7;
  local_9c = local_a4;
  local_94 = fVar7;
  uVar2 = FUN_0080b42c(0xc1a00000,param_3,param_4,param_6,&local_c8,1,param_9 & 1);
  pvVar1 = local_c8;
  if ((uVar2 & 1) != 0) {
    pfVar3 = (float *)*param_6;
    if ((float *)&local_110 != pfVar3) {
      local_110 = *(undefined8 *)pfVar3;
      local_108 = pfVar3[2];
    }
    if ((float *)&local_104 != pfVar3 + 3) {
      local_104 = *(undefined8 *)(pfVar3 + 3);
      local_fc = pfVar3[5];
    }
    if ((float *)&local_f8 != pfVar3 + 6) {
      local_f8 = *(undefined8 *)(pfVar3 + 6);
      local_f0 = pfVar3[8];
    }
    if (&local_ec != pfVar3) {
      local_ec = *pfVar3;
      local_e8 = pfVar3[1];
      local_e4 = pfVar3[2];
    }
    if (&local_e0 != pfVar3 + 6) {
      local_e0 = pfVar3[6];
      local_dc = pfVar3[7];
      local_d8 = pfVar3[8];
    }
    if (&local_d4 != pfVar3 + 9) {
      local_d4 = pfVar3[9];
      local_d0 = pfVar3[10];
      local_cc = pfVar3[0xb];
    }
    lVar6 = 0;
    do {
                    /* try { // try from 00809408 to 00809417 has its CatchHandler @ 00809724 */
      (**(code **)(*param_3 + 0xf8))(&local_148,param_3,(long)pvVar1 + lVar6,param_5);
      fVar15 = (float)local_104 - (float)local_110;
      fVar13 = local_104._4_4_ - local_110._4_4_;
      fVar14 = local_fc - local_108;
      fVar9 = (local_f0 - local_108) * fStack_138 - (local_f8._4_4_ - local_110._4_4_) * local_134;
      fVar10 = ((float)local_f8 - (float)local_110) * local_134 - local_13c * (local_f0 - local_108)
      ;
      fVar11 = (local_f8._4_4_ - local_110._4_4_) * local_13c -
               ((float)local_f8 - (float)local_110) * fStack_138;
      fVar23 = fVar14 + fVar11 * (fVar15 + fVar9 * fVar13 * fVar10);
      if ((-1e-06 <= fVar23) && (fVar23 <= 1e-06)) goto LAB_00809618;
      fVar16 = local_dc - local_e8;
      fVar20 = fStack_138 * (local_cc - local_e4) - local_134 * (local_d0 - local_e8);
      fVar21 = local_134 * (local_d4 - local_ec) - local_13c * (local_cc - local_e4);
      fVar18 = local_e0 - local_ec;
      fVar19 = local_d8 - local_e4;
      fVar22 = local_13c * (local_d0 - local_e8) - fStack_138 * (local_d4 - local_ec);
      fVar12 = fVar19 + fVar22 * (fVar18 + fVar20 * fVar16 * fVar21);
      if ((-1e-06 <= fVar12) && (fVar12 <= 1e-06)) goto LAB_00809618;
      fVar23 = 1.0 / fVar23;
      fVar12 = 1.0 / fVar12;
      fVar8 = fVar11 * fVar23 +
              (local_140 - local_108) *
              (fVar9 * fVar23 +
              (local_148 - (float)local_110) * fVar10 * fVar23 * (fStack_144 - local_110._4_4_));
      fVar20 = fVar22 * fVar12 +
               (local_140 - local_e4) *
               (fVar20 * fVar12 + (local_148 - local_ec) * fVar21 * fVar12 * (fStack_144 - local_e8)
               );
      fVar10 = (fVar15 * fStack_138 - fVar13 * local_13c) * fVar23 +
               (local_140 - local_108) *
               ((fVar13 * local_134 - fVar14 * fStack_138) * fVar23 +
               (local_148 - (float)local_110) *
               (fVar14 * local_13c - fVar15 * local_134) * fVar23 * (fStack_144 - local_110._4_4_));
      fVar9 = (fStack_138 * fVar18 - local_13c * fVar16) * fVar12 +
              (local_140 - local_e4) *
              ((local_134 * fVar16 - fStack_138 * fVar19) * fVar12 +
              (local_148 - local_ec) *
              (local_13c * fVar19 - local_134 * fVar18) * fVar12 * (fStack_144 - local_e8));
      fVar13 = ((1.0 - fVar8) - fVar10) * fVar7;
      fVar11 = ((1.0 - fVar20) - fVar9) * fVar7;
      *(ulong *)((long)local_130 + lVar6) =
           CONCAT44((fVar13 + param_2 * fVar8 + param_2 * fVar10 +
                    fVar11 + param_2 * fVar20 + fVar9 * fVar7) * 0.5,
                    (fVar13 + fVar7 * fVar8 + param_1 * fVar10 +
                    fVar11 + param_1 * fVar20 + param_1 * fVar9) * 0.5);
      lVar6 = lVar6 + 8;
    } while (lVar6 != 0x20);
                    /* try { // try from 008094fc to 0080950f has its CatchHandler @ 00809718 */
    uVar2 = FUN_01780438(local_b0,local_130,4,param_7);
    if ((uVar2 & 1) != 0) {
      if (param_10 != 0) {
        fVar10 = *(float *)((long)param_7 + 0x14);
        fVar7 = *(float *)(param_7 + 1);
        fVar11 = *(float *)(param_7 + 4);
        fVar16 = (float)*(undefined8 *)((long)param_7 + 0xc);
        fVar18 = (float)((ulong)*(undefined8 *)((long)param_7 + 0xc) >> 0x20);
        fVar23 = (float)*param_7;
        fVar12 = (float)((ulong)*param_7 >> 0x20);
        fVar14 = (float)param_7[3];
        fVar15 = (float)((ulong)param_7[3] >> 0x20);
        fVar13 = 1.0 / (fVar11 + fVar7 + local_b0[0] * fVar10 * local_b0[1]);
        fVar9 = 1.0 / (fVar11 + fVar7 + local_b0[2] * fVar10 * (float)local_a4);
        local_130[0] = CONCAT44((fVar15 + fVar18 * local_b0[1] + fVar12 * local_b0[0]) * fVar13,
                                (fVar14 + fVar16 * local_b0[1] + fVar23 * local_b0[0]) * fVar13);
        local_130[1] = CONCAT44((fVar15 + fVar18 * (float)local_a4 + fVar12 * local_b0[2]) * fVar9,
                                (fVar14 + fVar16 * (float)local_a4 + fVar23 * local_b0[2]) * fVar9);
        uVar17 = NEON_fmov(0x3f800000,4);
        fVar9 = (float)uVar17 / (fVar11 + (float)local_9c * fVar10 + local_a4._4_4_ * fVar7);
        fVar10 = (float)((ulong)uVar17 >> 0x20) /
                 (fVar11 + local_94 * fVar10 + local_9c._4_4_ * fVar7);
        fVar11 = fVar14 + (float)local_9c * fVar16 + local_a4._4_4_ * fVar23;
        fVar13 = fVar15 + (float)local_9c * fVar18 + local_a4._4_4_ * fVar12;
        fVar7 = fVar9 * fVar11;
        fVar9 = fVar9 * fVar13;
        local_130[3] = CONCAT44(fVar10 * (fVar15 + local_94 * fVar18 + local_9c._4_4_ * fVar12),
                                fVar10 * (fVar14 + local_94 * fVar16 + local_9c._4_4_ * fVar23));
        local_130[2] = CONCAT44(fVar9,fVar7);
        uVar2 = 0;
        do {
          uVar4 = uVar2;
          if (uVar4 == 4) break;
          uVar2 = uVar4 + 1 & 3;
          fVar10 = (float)*(undefined8 *)(local_b0 + uVar2 * 2) -
                   (float)*(undefined8 *)(local_b0 + uVar4 * 2);
          fVar14 = (float)((ulong)*(undefined8 *)(local_b0 + uVar2 * 2) >> 0x20) -
                   (float)((ulong)*(undefined8 *)(local_b0 + uVar4 * 2) >> 0x20);
          fVar15 = SQRT(fVar10 * fVar10 + fVar14 * fVar14);
          if ((fVar15 < -1e-06) || (1e-06 < fVar15)) {
            fVar7 = fVar10 * (1.0 / fVar15);
            fVar9 = fVar14 * (1.0 / fVar15);
          }
          fVar10 = (float)local_130[uVar2] - (float)local_130[uVar4];
          fVar14 = (float)((ulong)local_130[uVar2] >> 0x20) -
                   (float)((ulong)local_130[uVar4] >> 0x20);
          fVar15 = SQRT(fVar10 * fVar10 + fVar14 * fVar14);
          if ((fVar15 < -1e-06) || (1e-06 < fVar15)) {
            fVar11 = fVar10 * (1.0 / fVar15);
            fVar13 = fVar14 * (1.0 / fVar15);
          }
          uVar2 = uVar4 + 1;
        } while (0.99939084 <= fVar7 * fVar11 + fVar9 * fVar13);
        *(bool *)param_10 = uVar4 < 4;
      }
      uVar5 = 1;
      goto joined_r0x00809620;
    }
  }
LAB_00809618:
  uVar5 = 0;
joined_r0x00809620:
  if (local_c8 != (void *)0x0) {
    free(local_c8);
  }
  return uVar5;
}


// ==== 0080973c  FUN_0080973c  size=1840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0080973c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  bool bVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  uint *local_320;
  uint *puStack_318;
  undefined8 uStack_310;
  uint *local_308;
  uint *local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined4 local_2d0;
  undefined8 local_2c8;
  void *local_2c0;
  void *local_2b8;
  void *local_2a8;
  long local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined4 local_280;
  long local_278;
  long local_270;
  long local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined4 local_240;
  long local_238;
  long local_230;
  long local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  void *local_1e0;
  void *local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  void *local_198;
  void *local_190;
  undefined8 uStack_188;
  void *local_180;
  void *local_178;
  undefined8 local_170;
  void *pvStack_168;
  void *local_160;
  undefined8 uStack_158;
  void *local_150;
  void *pvStack_148;
  undefined8 uStack_140;
  void *local_138;
  void *local_130;
  undefined8 uStack_128;
  void *local_120;
  void *local_118;
  undefined8 local_110;
  void *pvStack_108;
  void *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  
  local_290 = 0;
  uStack_288 = 0;
  local_280 = 0;
  local_270 = 0;
  local_268 = 0;
  local_278 = 0;
  pvStack_108 = (void *)0x0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = (void *)0x0;
  uStack_128 = 0;
  local_130 = (void *)0x0;
  local_118 = (void *)0x0;
  local_120 = (void *)0x0;
  pvStack_148 = (void *)0x0;
  local_150 = (void *)0x0;
  local_138 = (void *)0x0;
  uStack_140 = 0;
  pvStack_168 = (void *)0x0;
  local_170 = 0;
  uStack_158 = 0;
  local_160 = (void *)0x0;
  uStack_188 = 0;
  local_190 = (void *)0x0;
  local_178 = (void *)0x0;
  local_180 = (void *)0x0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  local_198 = (void *)0x0;
  uStack_1a0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  local_1d8 = (void *)0x0;
  local_1e0 = (void *)0x0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  uStack_8c = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_94 = 0;
  uStack_a0 = 0;
                    /* try { // try from 008097b0 to 008097b7 has its CatchHandler @ 00809ea0 */
  local_278 = FUN_0068b3fc(0x30);
  lVar11 = local_278 + 0x30;
  local_270 = local_278;
  local_268 = lVar11;
  FUN_0185b8b4(local_278,&local_b0,5);
                    /* try { // try from 008097d4 to 008097db has its CatchHandler @ 00809e9c */
  local_270 = lVar11;
  FUN_0185bb80(&local_b0);
  local_250 = 0;
  uStack_248 = 0;
  local_240 = 0;
  local_230 = 0;
  local_228 = 0;
  uStack_8c = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  local_b0._0_4_ = 0.0;
  local_b0._4_4_ = 0.0;
  uStack_98 = 0;
  local_94 = 0;
  uStack_a0 = 0;
  uStack_258 = 0xffefffffffffffff;
  local_260 = 0xffefffffffffffff;
  local_238 = 0;
                    /* try { // try from 0080980c to 00809817 has its CatchHandler @ 00809ea0 */
  local_238 = FUN_0068b3fc(0x30);
  lVar11 = local_238 + 0x30;
  local_230 = local_238;
  local_228 = lVar11;
  FUN_0185b8b4(local_238,&local_b0,5);
                    /* try { // try from 00809834 to 0080983b has its CatchHandler @ 00809e9c */
  local_230 = lVar11;
  FUN_0185bb80(&local_b0);
  uStack_218 = 0xffefffffffffffff;
  local_220 = 0xffefffffffffffff;
                    /* try { // try from 0080984c to 0080986f has its CatchHandler @ 00809e90 */
  uVar4 = FUN_00807c64(*(undefined4 *)(param_1 + 300),param_1,param_2,&local_120,&local_150,
                       &local_180,&local_210,0,&local_290);
  if ((uVar4 & 1) == 0) {
    bVar9 = false;
    goto LAB_00809db0;
  }
                    /* try { // try from 00809874 to 008098a3 has its CatchHandler @ 00809e84 */
  FUN_016e5b0c(&local_2c0,&local_180,&local_150,&local_120,0,0,0);
                    /* try { // try from 008098b4 to 008098c7 has its CatchHandler @ 00809e6c */
  FUN_016e5b0c(&local_2a8,&pvStack_168,&local_138,&pvStack_108,0,0,0);
  local_2c8 = 0x8000000080000000;
  if (((ulong)((long)local_2b8 - (long)local_2c0 >> 3) < 0x14) &&
     ((ulong)(local_2a0 - (long)local_2a8 >> 3) < 0x14)) {
    bVar9 = false;
  }
  else {
    local_2d0 = 0x3f800000;
    uStack_2f8 = 0;
    local_300 = (uint *)0x0;
    uStack_2e8 = _UNK_004137b8;
    uStack_2f0 = _DAT_004137b0;
    uStack_2d8 = _UNK_004137b8;
    local_2e0 = _DAT_004137b0;
    puStack_318 = (uint *)0x0;
    local_320 = (uint *)0x0;
    local_308 = (uint *)0x0;
    uStack_310 = 0;
    fVar14 = *(float *)(param_1 + 0x1a8);
    lVar11 = param_1 + 0x270;
    lVar12 = param_1 + 0x2b8;
    if (0.0 <= fVar14) {
      FUN_016e280c(fVar14,0x3eb2b8c2,lVar11,lVar12,&local_2c0,&local_320,&local_2c8,&uStack_2f0,0,0,
                   0);
    }
    else {
                    /* try { // try from 00809940 to 008099f3 has its CatchHandler @ 00809e8c */
      FUN_016e280c(fVar14,0x3eb2b8c2,lVar11,lVar12,&local_2c0,&local_320,&local_2c8,&uStack_2f0,0,0,
                   0);
      fVar14 = *(float *)(param_1 + 0x1a8);
    }
    FUN_016e280c(fVar14,0x3eb2b8c2,lVar11,lVar12,&local_2a8,&local_308,&local_2c8,&uStack_2f0,0,0,0)
    ;
    uVar4 = FUN_00784bdc(param_2,&local_b0);
    puVar1 = &local_b0;
    if ((uVar4 & 1) == 0) {
      puVar1 = param_2;
    }
    uStack_3b8 = puVar1[5];
    local_3c0 = puVar1[4];
    uStack_3a8 = puVar1[7];
    uStack_3b0 = puVar1[6];
    uStack_3d8 = puVar1[1];
    local_3e0 = *puVar1;
    uStack_3c8 = puVar1[3];
    uStack_3d0 = puVar1[2];
                    /* try { // try from 00809a20 to 00809a37 has its CatchHandler @ 00809e98 */
    uVar5 = FUN_00827cdc(param_1 + 0x448);
    FUN_00782d74(&local_3a0,&local_3e0,uVar5);
    uStack_e8 = uStack_398;
    local_f0 = local_3a0;
    uStack_b8 = uStack_368;
    uStack_c0 = uStack_370;
    local_d8._0_4_ = (float)uStack_388;
    local_e0 = CONCAT44(-(float)((ulong)uStack_390 >> 0x20),-(float)uStack_390);
    uStack_c8._0_4_ = (float)uStack_378;
    local_d8._4_4_ = (undefined4)((ulong)uStack_388 >> 0x20);
    local_d8 = CONCAT44(local_d8._4_4_,-(float)local_d8);
    local_d0 = CONCAT44(-(float)((ulong)local_380 >> 0x20),-(float)local_380);
    uStack_c8._4_4_ = (undefined4)((ulong)uStack_378 >> 0x20);
    uStack_c8 = CONCAT44(uStack_c8._4_4_,-(float)uStack_c8);
    uVar4 = FUN_00784bdc(&local_f0,&local_b0);
    puVar1 = &local_b0;
    if ((uVar4 & 1) == 0) {
      puVar1 = &local_f0;
    }
    uStack_338 = puVar1[5];
    local_340 = puVar1[4];
    uStack_328 = puVar1[7];
    uStack_330 = puVar1[6];
    uStack_358 = puVar1[1];
    local_360 = *puVar1;
    uStack_348 = puVar1[3];
    uStack_350 = puVar1[2];
                    /* try { // try from 00809aa4 to 00809aab has its CatchHandler @ 00809e88 */
    plVar6 = (long *)FUN_007c4c04(param_1 + 0x448);
    puVar3 = puStack_318;
    if (local_320 == puStack_318) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      puVar10 = local_320;
      do {
        uVar2 = *puVar10;
        lVar11 = *(long *)(param_1 + 0x2a0);
        lVar12 = *(long *)((long)local_2c0 + (ulong)puVar10[1] * 8);
                    /* try { // try from 00809aec to 00809af7 has its CatchHandler @ 00809ee4 */
        FUN_00806524(&local_f0,*(undefined4 *)(lVar12 + 0xc),*(undefined4 *)(lVar12 + 0x10),
                     &local_210);
        local_b0._0_4_ = (float)*(undefined8 *)(lVar12 + 0xc) + (float)local_f0;
        local_b0._4_4_ =
             (float)((ulong)*(undefined8 *)(lVar12 + 0xc) >> 0x20) +
             (float)((ulong)local_f0 >> 0x20);
                    /* try { // try from 00809b10 to 00809b1f has its CatchHandler @ 00809ee0 */
        uVar7 = (**(code **)(*plVar6 + 0x90))(0x3f800000,plVar6,&local_b0);
        if ((uVar7 & 1) != 0) {
                    /* try { // try from 00809b34 to 00809b43 has its CatchHandler @ 00809ed4 */
          (**(code **)(*plVar6 + 0xc0))(&local_f0,plVar6,&local_360,lVar11 + (ulong)uVar2 * 0xc);
          fVar14 = (float)local_b0 - (float)local_f0;
          fVar13 = local_b0._4_4_ - (float)((ulong)local_f0 >> 0x20);
          uVar4 = uVar4 + (fVar14 * fVar14 + fVar13 * fVar13 < 2.25);
        }
        puVar10 = puVar10 + 2;
      } while (puVar10 != puVar3);
    }
    uVar7 = FUN_00784bdc(param_2,&local_b0);
    puVar1 = &local_b0;
    if ((uVar7 & 1) == 0) {
      puVar1 = param_2;
    }
    uStack_3b8 = puVar1[5];
    local_3c0 = puVar1[4];
    uStack_3a8 = puVar1[7];
    uStack_3b0 = puVar1[6];
    uStack_3d8 = puVar1[1];
    local_3e0 = *puVar1;
    uStack_3c8 = puVar1[3];
    uStack_3d0 = puVar1[2];
                    /* try { // try from 00809b98 to 00809baf has its CatchHandler @ 00809e98 */
    uVar5 = FUN_00827cdc(param_1 + 0x5b8);
    FUN_00782d74(&local_3a0,&local_3e0,uVar5);
    uStack_e8 = uStack_398;
    local_f0 = local_3a0;
    uStack_b8 = uStack_368;
    uStack_c0 = uStack_370;
    local_d8._0_4_ = (float)uStack_388;
    local_e0 = CONCAT44(-(float)((ulong)uStack_390 >> 0x20),-(float)uStack_390);
    uStack_c8._0_4_ = (float)uStack_378;
    local_d8._4_4_ = (undefined4)((ulong)uStack_388 >> 0x20);
    local_d8 = CONCAT44(local_d8._4_4_,-(float)local_d8);
    local_d0 = CONCAT44(-(float)((ulong)local_380 >> 0x20),-(float)local_380);
    uStack_c8._4_4_ = (undefined4)((ulong)uStack_378 >> 0x20);
    uStack_c8 = CONCAT44(uStack_c8._4_4_,-(float)uStack_c8);
    uVar7 = FUN_00784bdc(&local_f0,&local_b0);
    puVar1 = &local_b0;
    if ((uVar7 & 1) == 0) {
      puVar1 = &local_f0;
    }
    uStack_338 = puVar1[5];
    local_340 = puVar1[4];
    uStack_328 = puVar1[7];
    uStack_330 = puVar1[6];
    uStack_358 = puVar1[1];
    local_360 = *puVar1;
    uStack_348 = puVar1[3];
    uStack_350 = puVar1[2];
                    /* try { // try from 00809c1c to 00809c23 has its CatchHandler @ 00809e88 */
    plVar6 = (long *)FUN_007c4c04(param_1 + 0x5b8);
    puVar3 = local_300;
    if (local_308 == local_300) {
      if (0x13 < uVar4) {
        uVar7 = 0;
        goto LAB_00809d08;
      }
LAB_00809d6c:
      bVar9 = false;
    }
    else {
      uVar7 = 0;
      puVar10 = local_308;
      do {
        uVar2 = *puVar10;
        lVar11 = *(long *)(param_1 + 0x2a0);
        lVar12 = *(long *)((long)local_2a8 + (ulong)puVar10[1] * 8);
                    /* try { // try from 00809c6c to 00809c77 has its CatchHandler @ 00809edc */
        FUN_00806524(&local_f0,*(undefined4 *)(lVar12 + 0xc),*(undefined4 *)(lVar12 + 0x10),
                     &uStack_1c8);
        local_b0._0_4_ = (float)*(undefined8 *)(lVar12 + 0xc) + (float)local_f0;
        local_b0._4_4_ =
             (float)((ulong)*(undefined8 *)(lVar12 + 0xc) >> 0x20) +
             (float)((ulong)local_f0 >> 0x20);
                    /* try { // try from 00809c90 to 00809c9f has its CatchHandler @ 00809ed8 */
        uVar8 = (**(code **)(*plVar6 + 0x90))(0x3f800000,plVar6,&local_b0);
        if ((uVar8 & 1) != 0) {
                    /* try { // try from 00809cb4 to 00809cc3 has its CatchHandler @ 00809ed0 */
          (**(code **)(*plVar6 + 0xc0))(&local_f0,plVar6,&local_360,lVar11 + (ulong)uVar2 * 0xc);
          fVar14 = (float)local_b0 - (float)local_f0;
          fVar13 = local_b0._4_4_ - (float)((ulong)local_f0 >> 0x20);
          uVar7 = uVar7 + (fVar14 * fVar14 + fVar13 * fVar13 < 2.25);
        }
        puVar10 = puVar10 + 2;
      } while (puVar10 != puVar3);
      if ((uVar4 < 0x14) && (uVar7 < 0x14)) goto LAB_00809d6c;
LAB_00809d08:
      if (uVar4 <= (ulong)(((long)puStack_318 - (long)local_320 >> 3) * 0x55) / 100)
      goto LAB_00809d6c;
      bVar9 = (ulong)(((long)local_300 - (long)local_308 >> 3) * 0x55) / 100 < uVar7;
    }
    if (local_308 != (uint *)0x0) {
      local_300 = local_308;
      free(local_308);
    }
    if (local_320 != (uint *)0x0) {
      puStack_318 = local_320;
      free(local_320);
    }
  }
  if (local_2a8 != (void *)0x0) {
    free(local_2a8);
  }
  if (local_2c0 != (void *)0x0) {
    local_2b8 = local_2c0;
    free(local_2c0);
  }
LAB_00809db0:
  FUN_0185c458(&local_250);
  FUN_0185c458(&local_290);
  if (local_198 != (void *)0x0) {
    local_190 = local_198;
    free(local_198);
  }
  if (local_1e0 != (void *)0x0) {
    local_1d8 = local_1e0;
    free(local_1e0);
  }
  if (pvStack_168 != (void *)0x0) {
    local_160 = pvStack_168;
    free(pvStack_168);
  }
  if (local_180 != (void *)0x0) {
    local_178 = local_180;
    free(local_180);
  }
  if (local_138 != (void *)0x0) {
    local_130 = local_138;
    free(local_138);
  }
  if (local_150 != (void *)0x0) {
    pvStack_148 = local_150;
    free(local_150);
  }
  if (pvStack_108 != (void *)0x0) {
    local_100 = pvStack_108;
    free(pvStack_108);
  }
  if (local_120 != (void *)0x0) {
    local_118 = local_120;
    free(local_120);
  }
  return bVar9;
}


// ==== 0080a020  FUN_0080a020  size=3880

uint FUN_0080a020(long *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6,long param_7,long *param_8,long *param_9)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *__ptr;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long lVar20;
  void *pvVar21;
  uint uVar22;
  float *pfVar23;
  ulong uVar25;
  void *pvVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  undefined4 *puVar30;
  ulong uVar31;
  size_t __n;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  int iVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined8 in_stack_fffffffffffffcd0;
  undefined4 uVar44;
  void *local_308;
  undefined8 *local_2e0;
  undefined8 *puStack_2d8;
  undefined8 *local_2d0;
  undefined8 *local_2c8;
  undefined8 *local_2c0;
  undefined8 *local_2b8;
  undefined4 *local_2b0;
  undefined4 *local_2a8;
  undefined4 *local_2a0;
  undefined4 *local_298;
  undefined4 *local_290;
  undefined4 *local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  void *local_1f0;
  void *local_1e8;
  undefined8 local_1e0;
  void *local_1d8;
  void *local_1d0;
  undefined8 local_1c8;
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  undefined8 *puStack_1b0;
  void *local_1a8;
  void *local_1a0;
  void *local_190;
  void *local_188;
  undefined8 local_180;
  float *local_178;
  float *pfStack_170;
  undefined8 local_168;
  undefined1 auStack_160 [64];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 local_d8 [8];
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b0;
  float *pfVar24;
  
  uVar44 = (undefined4)((ulong)in_stack_fffffffffffffcd0 >> 0x20);
  if ((*(int *)(*(long *)(param_2 + 6) + 0x28) != 0) ||
     (*(int *)(*(long *)(param_3 + 6) + 0x28) != 0)) {
    uVar15 = 0;
    goto LAB_0080a064;
  }
  uVar16 = FUN_00784bdc(param_6,&local_c0);
  puVar19 = (undefined8 *)&local_c0;
  if ((uVar16 & 1) == 0) {
    puVar19 = param_6;
  }
  uStack_f8 = puVar19[5];
  local_100 = puVar19[4];
  uStack_e8 = puVar19[7];
  uStack_f0 = puVar19[6];
  uStack_118 = puVar19[1];
  local_120 = *puVar19;
  local_108 = puVar19[3];
  local_110 = puVar19[2];
  FUN_00782d74(auStack_160,&local_120,param_4);
  local_178 = (float *)0x0;
  pfStack_170 = (float *)0x0;
  local_168 = 0;
                    /* try { // try from 0080a0f0 to 0080a10f has its CatchHandler @ 0080b1d0 */
  uVar16 = FUN_0080b42c(0x40a00000,param_1,auStack_160,param_7 + 0x20,&local_178,1,0);
  if (((uVar16 & 1) == 0) || (pfStack_170 == local_178)) {
LAB_0080a208:
    uVar15 = 0;
  }
  else {
    fVar37 = -3.4028235e+38;
    fVar39 = 3.4028235e+38;
    pfVar23 = local_178;
    fVar42 = fVar39;
    fVar33 = fVar39;
    fVar43 = fVar39;
    fVar32 = fVar37;
    fVar36 = fVar37;
    fVar35 = fVar37;
    do {
      pfVar24 = pfVar23 + 2;
      fVar40 = *pfVar23;
      fVar41 = pfVar23[1];
      fVar9 = fVar40;
      fVar10 = fVar40;
      if (fVar39 <= fVar40) {
        fVar9 = fVar39;
        fVar10 = fVar42;
      }
      fVar42 = fVar10;
      fVar39 = fVar9;
      fVar9 = fVar40;
      if (fVar40 <= fVar37) {
        fVar40 = fVar37;
        fVar9 = fVar32;
      }
      fVar32 = fVar9;
      fVar37 = fVar40;
      fVar9 = fVar41;
      fVar40 = fVar41;
      if (fVar33 <= fVar41) {
        fVar9 = fVar33;
        fVar40 = fVar43;
      }
      fVar43 = fVar40;
      fVar33 = fVar9;
      fVar9 = fVar41;
      if (fVar41 <= fVar36) {
        fVar41 = fVar36;
        fVar9 = fVar35;
      }
      fVar35 = fVar9;
      fVar36 = fVar41;
      pfVar23 = pfVar24;
    } while (pfVar24 != pfStack_170);
    uVar15 = 0;
    if ((fVar42 <= fVar32) && (fVar43 <= fVar35)) {
                    /* try { // try from 0080a1a8 to 0080a1c3 has its CatchHandler @ 0080b1cc */
      uVar13 = (**(code **)(*param_1 + 0x38))(param_1);
      uVar14 = (**(code **)(*param_1 + 0x40))(param_1);
      uVar15 = 0;
      if ((fVar43 < (float)uVar14) && (((fVar42 < (float)uVar13 && (uVar13 != 0)) && (uVar14 != 0)))
         ) {
        fVar32 = fVar42 + (fVar32 - fVar42);
        if ((fVar32 < 0.0) || (fVar35 = fVar43 + (fVar35 - fVar43), fVar35 < 0.0))
        goto LAB_0080a208;
        uVar22 = (uint)fVar42;
        uVar13 = uVar13 - 1;
        uVar27 = (uint)fVar43;
        uVar14 = uVar14 - 1;
        uVar15 = uVar13;
        if ((int)uVar22 <= (int)uVar13) {
          uVar15 = uVar22;
        }
        uVar4 = 0;
        if (-1 < (int)uVar22) {
          uVar4 = uVar15;
        }
        uVar22 = (uint)fVar32;
        uVar15 = uVar14;
        if ((int)uVar27 <= (int)uVar14) {
          uVar15 = uVar27;
        }
        uVar28 = (uint)fVar35;
        uVar5 = 0;
        if (-1 < (int)uVar27) {
          uVar5 = uVar15;
        }
        uVar15 = uVar13;
        if ((int)uVar22 <= (int)uVar13) {
          uVar15 = uVar22;
        }
        uVar27 = uVar14;
        if ((int)uVar28 <= (int)uVar14) {
          uVar27 = uVar28;
        }
        uVar3 = uVar5;
        if ((int)uVar5 <= (int)uVar28) {
          uVar3 = uVar27;
        }
        local_190 = (void *)0x0;
        local_188 = (void *)0x0;
        local_180 = 0;
        iVar29 = 1;
        if ((int)uVar4 <= (int)uVar22) {
          iVar29 = (uVar15 - uVar4) + 1;
        }
        uVar15 = uVar4 + iVar29 + 9;
        if (uVar15 <= uVar13) {
          uVar13 = uVar15;
        }
        if (uVar3 + 10 <= uVar14) {
          uVar14 = uVar3 + 10;
        }
        if ((int)uVar4 < 0xb) {
          uVar4 = 10;
        }
        if ((int)uVar5 < 0xb) {
          uVar5 = 10;
        }
                    /* try { // try from 0080a2dc to 0080a30b has its CatchHandler @ 0080b0a4 */
        uVar16 = FUN_01744790(*(undefined8 *)(*(long *)(param_2 + 6) + 8),*param_2,param_2[1],
                              uVar4 - 10,uVar5 - 10,(uVar13 - uVar4) + 0xb,(uVar14 - uVar5) + 0xb,5,
                              1,&local_190,1,0,
                              CONCAT44(uVar44,*(undefined4 *)(*(long *)(param_2 + 6) + 0x28)));
        if ((uVar16 & 1) == 0) {
          uVar15 = 0;
        }
        else {
          FUN_00822590(local_190,local_188,&local_c0);
                    /* try { // try from 0080a30c to 0080a317 has its CatchHandler @ 0080b024 */
          FUN_0080b75c(&local_1a8,&local_190);
                    /* try { // try from 0080a318 to 0080a323 has its CatchHandler @ 0080b094 */
          uVar17 = FUN_00820d18();
          uVar16 = FUN_0185a7ec(uVar17,0x13a);
          if ((uVar16 & 1) != 0) {
                    /* try { // try from 0080a328 to 0080a337 has its CatchHandler @ 0080afd8 */
            FUN_0185bcac(&local_c0,param_2,2);
            local_110 = NEON_fmov(0x3f800000,4);
            uStack_118._4_4_ = (uint)((ulong)uStack_118 >> 0x20) & 0xffff0000;
            uStack_228 = 0x101010103000b;
            local_120 = CONCAT35(local_120._5_3_,0xff00000000);
            uStack_118 = CONCAT44(uStack_118._4_4_,0x3f800000);
            local_220 = CONCAT44(local_220._4_4_,local_b0);
            local_108 = CONCAT44(local_108._4_4_,0x3f800000);
                    /* try { // try from 0080a380 to 0080a397 has its CatchHandler @ 0080afd4 */
            FUN_007fc838(&local_c0,&local_230,1,0,&local_120);
                    /* try { // try from 0080a398 to 0080a3cb has its CatchHandler @ 0080b07c */
            uVar17 = FUN_0178e714(0x101010103000b);
            FUN_0081c4c0(&local_c0,&local_1a8,uVar17);
            uVar17 = FUN_00820d18();
            FUN_0185a90c(uVar17,0x13a,&local_c0);
            FUN_0185c458(&local_c0);
          }
          uVar17 = *(undefined8 *)(param_7 + 0x50);
                    /* try { // try from 0080a3dc to 0080a3e3 has its CatchHandler @ 0080b014 */
          local_1c0 = (undefined8 *)FUN_0068b3fc(0x20);
          uVar34 = NEON_fmov(0x40400000,4);
          *local_1c0 = uVar34;
          local_1b8 = local_1c0 + 4;
          puStack_1b0 = local_1c0 + 4;
          iVar29 = (int)uVar17;
          iVar38 = (int)((ulong)uVar17 >> 0x20);
          uVar17 = NEON_rev64(CONCAT44(iVar38 + 3,iVar29 + 3),4);
          uVar17 = NEON_ucvtf(uVar17,4);
          local_1c8 = 0;
          *(undefined4 *)(local_1c0 + 1) = 0x40400000;
          *(undefined4 *)((long)local_1c0 + 0x1c) = 0x40400000;
          *(undefined8 *)((long)local_1c0 + 0x14) = uVar17;
          *(undefined8 *)((long)local_1c0 + 0xc) = uVar17;
          local_1d8 = (void *)0x0;
          local_1d0 = (void *)0x0;
          local_1f0 = (void *)0x0;
          local_1e8 = (void *)0x0;
          local_1e0 = 0;
          uVar16 = FUN_00784bdc(param_6,&local_c0);
          puVar19 = (undefined8 *)&local_c0;
          if ((uVar16 & 1) == 0) {
            puVar19 = param_6;
          }
          uStack_208 = puVar19[5];
          local_210 = puVar19[4];
          uStack_1f8 = puVar19[7];
          uStack_200 = puVar19[6];
          uStack_228 = puVar19[1];
          local_230 = *puVar19;
          uStack_218 = puVar19[3];
          local_220 = puVar19[2];
                    /* try { // try from 0080a464 to 0080a493 has its CatchHandler @ 0080b06c */
          FUN_00782d74(&local_120,&local_230,param_4);
          uVar15 = FUN_007fc208(param_1,&local_120,param_7 + 0x20,&local_1c0,&local_1a8,&local_1d8,
                                &local_1f0);
          if ((uVar15 & 1) != 0) {
            local_238 = 0;
            uVar13 = iVar29 + 6;
            uVar14 = iVar38 + 6;
                    /* try { // try from 0080a4b4 to 0080a4d3 has its CatchHandler @ 0080afd0 */
            FUN_0178dc20(uVar13,uVar14,0x96,(long)&local_238 + 4,&local_238,2,2);
            uVar22 = local_238._4_4_;
            fVar43 = (float)uVar13;
            fVar42 = 0.0;
            fVar32 = 0.0;
            if (uVar13 != 0) {
              fVar32 = (float)local_238._4_4_ / (fVar43 + 1e-06);
            }
            uVar13 = (uint)local_238;
            fVar35 = (float)uVar14;
            if (uVar14 != 0) {
              fVar42 = (float)(local_238 & 0xffffffff) / (fVar35 + 1e-06);
            }
            if ((uint)local_238 * local_238._4_4_ == 0) {
              local_308 = (void *)0x0;
            }
            else {
              __n = (ulong)((uint)local_238 * local_238._4_4_) << 2;
                    /* try { // try from 0080a538 to 0080a53f has its CatchHandler @ 0080af94 */
              local_308 = (void *)FUN_0068b3fc(__n);
              memset(local_308,0,__n);
            }
            uVar16 = FUN_00784bdc(param_6,&local_c0);
            puVar19 = (undefined8 *)&local_c0;
            if ((uVar16 & 1) == 0) {
              puVar19 = param_6;
            }
            uStack_f8 = puVar19[5];
            local_100 = puVar19[4];
            uStack_e8 = puVar19[7];
            uStack_f0 = puVar19[6];
            uStack_118 = puVar19[1];
            local_120 = *puVar19;
            local_108 = puVar19[3];
            local_110 = puVar19[2];
                    /* try { // try from 0080a588 to 0080a59b has its CatchHandler @ 0080afc0 */
            FUN_00782d74(&local_230,&local_120,param_5);
            uStack_118 = uStack_228;
            local_120 = local_230;
            uStack_e8 = uStack_1f8;
            uStack_f0 = uStack_200;
            local_108._0_4_ = (float)uStack_218;
            local_110 = CONCAT44(-(float)((ulong)local_220 >> 0x20),-(float)local_220);
            uStack_f8._0_4_ = (float)uStack_208;
            local_108._4_4_ = (undefined4)((ulong)uStack_218 >> 0x20);
            local_108 = CONCAT44(local_108._4_4_,-(float)local_108);
            local_100 = CONCAT44(-(float)((ulong)local_210 >> 0x20),-(float)local_210);
            uStack_f8 = CONCAT44((int)((ulong)uStack_208 >> 0x20),-(float)uStack_f8);
            uVar16 = FUN_00784bdc(&local_120,&local_c0);
            puVar19 = (undefined8 *)&local_c0;
            if ((uVar16 & 1) == 0) {
              puVar19 = &local_120;
            }
            uStack_258 = puVar19[5];
            local_260 = puVar19[4];
            uStack_248 = puVar19[7];
            uStack_250 = puVar19[6];
            uStack_278 = puVar19[1];
            local_280 = *puVar19;
            uStack_268 = puVar19[3];
            uStack_270 = puVar19[2];
            local_298 = (undefined4 *)0x0;
            local_290 = (undefined4 *)0x0;
            uVar16 = (ulong)((uint)local_238 * local_238._4_4_);
            local_288 = (undefined4 *)0x0;
            if ((uint)local_238 * local_238._4_4_ == 0) {
              local_2a8 = (undefined4 *)0x0;
              local_2a0 = (undefined4 *)0x0;
            }
            else {
                    /* try { // try from 0080a61c to 0080a61f has its CatchHandler @ 0080af84 */
              local_298 = (undefined4 *)FUN_0068b3fc(uVar16 << 3);
              local_288 = local_298 + uVar16 * 2;
              local_2b0 = (undefined4 *)0x0;
              local_2a8 = (undefined4 *)0x0;
              local_2a0 = (undefined4 *)0x0;
              local_290 = local_298;
                    /* try { // try from 0080a63c to 0080a63f has its CatchHandler @ 0080af74 */
              local_2a8 = (undefined4 *)FUN_0068b3fc(uVar16 * 0xc);
              local_2a0 = local_2a8 + uVar16 * 3;
            }
            local_2c8 = (undefined8 *)0x0;
            local_2c0 = (undefined8 *)0x0;
            local_2b8 = (undefined8 *)0x0;
            local_2b0 = local_2a8;
            if (local_1a0 != local_1a8) {
              uVar16 = 0;
              if (fVar43 <= 0.0) {
                fVar43 = 0.0;
              }
              pvVar21 = local_1a0;
              pvVar26 = local_1a8;
              if (fVar35 <= 0.0) {
                fVar35 = 0.0;
              }
              do {
                pfVar23 = (float *)((long)local_1d8 + uVar16 * 8);
                fVar33 = *pfVar23;
                bVar11 = false;
                bVar12 = true;
                if (0.0 <= fVar33) {
                  bVar11 = false;
                  bVar12 = true;
                  if (!NAN(fVar33) && !NAN(fVar43)) {
                    bVar11 = fVar33 == fVar43;
                    bVar12 = fVar43 <= fVar33;
                  }
                }
                if (!bVar12 || bVar11) {
                  fVar36 = pfVar23[1];
                  if (((0.0 <= fVar36) && (fVar36 <= fVar35)) &&
                     ((uVar22 <= (uint)(int)(fVar32 * fVar33) ||
                      ((uVar22 <= (uint)(int)(fVar42 * fVar36) ||
                       (*(int *)((long)local_308 +
                                (ulong)((int)(fVar32 * fVar33) + uVar22 * (int)(fVar42 * fVar36)) *
                                4) == 0)))))) {
                    /* try { // try from 0080a754 to 0080a763 has its CatchHandler @ 0080b04c */
                    (**(code **)(*param_1 + 0xc0))
                              (&local_c0,param_1,&local_280,(void *)((long)local_1f0 + uVar16 * 0xc)
                              );
                    /* try { // try from 0080a76c to 0080a77b has its CatchHandler @ 0080b03c */
                    uVar18 = (**(code **)(*param_1 + 0x90))(0x40a00000,param_1,&local_c0);
                    pvVar26 = local_1a8;
                    puVar30 = local_290;
                    puVar8 = local_298;
                    pvVar21 = local_1a0;
                    if ((uVar18 & 1) != 0) {
                      if ((((uint)(int)(fVar32 * *pfVar23) < uVar22) &&
                          (uVar14 = (uint)(fVar42 * pfVar23[1]), uVar14 < uVar13)) &&
                         (uVar18 = (ulong)((int)(fVar32 * *pfVar23) + uVar22 * uVar14),
                         *(int *)((long)local_308 + uVar18 * 4) == 0)) {
                        *(undefined4 *)((long)local_308 + uVar18 * 4) = 1;
                      }
                      puVar1 = (undefined4 *)((long)local_1a8 + uVar16 * 8);
                      if (local_290 == local_288) {
                        uVar31 = (long)local_290 - (long)local_298 >> 3;
                        uVar18 = uVar31 + 1;
                        if (uVar18 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_01914ba8(&local_298);
                        }
                        uVar25 = (long)local_290 - (long)local_298 >> 2;
                        if (uVar18 <= uVar25) {
                          uVar18 = uVar25;
                        }
                        if (0xffffffffffffffe < uVar31) {
                          uVar18 = 0x1fffffffffffffff;
                        }
                        if (uVar18 == 0) {
                          lVar20 = 0;
                        }
                        else {
                          if (uVar18 >> 0x3d != 0) {
                    /* try { // try from 0080af30 to 0080af47 has its CatchHandler @ 0080b028 */
                    /* WARNING: Subroutine does not return */
                            FUN_0068f970(
                                        "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                        );
                          }
                    /* try { // try from 0080a844 to 0080a997 has its CatchHandler @ 0080afe8 */
                          lVar20 = FUN_0068b3fc(uVar18 << 3);
                        }
                        local_290 = (undefined4 *)(lVar20 + uVar31 * 8);
                        *local_290 = *puVar1;
                        local_290[1] = *(undefined4 *)((long)pvVar26 + uVar16 * 8 + 4);
                        puVar1 = local_290;
                        __ptr = puVar30;
                        while (puVar30 != puVar8) {
                          puVar1[-2] = puVar30[-2];
                          puVar1[-1] = puVar30[-1];
                          puVar1 = puVar1 + -2;
                          puVar30 = puVar30 + -2;
                          __ptr = local_298;
                        }
                        local_288 = (undefined4 *)(lVar20 + uVar18 * 8);
                        local_290 = local_290 + 2;
                        local_298 = puVar1;
                        if (__ptr != (undefined4 *)0x0) {
                          free(__ptr);
                        }
                      }
                      else {
                        *local_290 = *puVar1;
                        local_290[1] = puVar1[1];
                        local_290 = local_290 + 2;
                      }
                      puVar19 = local_2c0;
                      puVar7 = local_2c8;
                      if (local_2c0 == local_2b8) {
                        uVar31 = (long)local_2c0 - (long)local_2c8 >> 3;
                        uVar18 = uVar31 + 1;
                        if (uVar18 >> 0x3d != 0) {
                    /* try { // try from 0080af14 to 0080af23 has its CatchHandler @ 0080b028 */
                    /* WARNING: Subroutine does not return */
                          FUN_01914ba8(&local_2c8);
                        }
                        uVar25 = (long)local_2c0 - (long)local_2c8 >> 2;
                        if (uVar18 <= uVar25) {
                          uVar18 = uVar25;
                        }
                        if (0xffffffffffffffe < uVar31) {
                          uVar18 = 0x1fffffffffffffff;
                        }
                        if (uVar18 == 0) {
                          lVar20 = 0;
                        }
                        else {
                          if (uVar18 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_0068f970(
                                        "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                        );
                          }
                          lVar20 = FUN_0068b3fc(uVar18 << 3);
                        }
                        puVar2 = (undefined8 *)(lVar20 + uVar31 * 8);
                        local_2c0 = puVar2 + 1;
                        *puVar2 = CONCAT44(uStack_bc,local_c0);
                        puVar6 = puVar19;
                        while (puVar19 != puVar7) {
                          *(undefined4 *)(puVar2 + -1) = *(undefined4 *)(puVar19 + -1);
                          *(undefined4 *)((long)puVar2 + -4) = *(undefined4 *)((long)puVar19 + -4);
                          puVar2 = puVar2 + -1;
                          puVar19 = puVar19 + -1;
                          puVar6 = local_2c8;
                        }
                        local_2b8 = (undefined8 *)(lVar20 + uVar18 * 8);
                        local_2c8 = puVar2;
                        if (puVar6 != (undefined8 *)0x0) {
                          free(puVar6);
                        }
                      }
                      else {
                        *(undefined4 *)local_2c0 = local_c0;
                        *(undefined4 *)((long)local_2c0 + 4) = uStack_bc;
                        local_2c0 = local_2c0 + 1;
                      }
                      if (local_2a8 == local_2a0) {
                        FUN_0082332c(&local_2b0);
                        pvVar21 = local_1a0;
                        pvVar26 = local_1a8;
                      }
                      else {
                        *local_2a8 = *(undefined4 *)((long)local_1f0 + uVar16 * 0xc);
                        local_2a8[1] = *(undefined4 *)((long)local_1f0 + uVar16 * 0xc + 4);
                        local_2a8[2] = *(undefined4 *)((long)local_1f0 + uVar16 * 0xc + 8);
                        pvVar21 = local_1a0;
                        pvVar26 = local_1a8;
                        local_2a8 = local_2a8 + 3;
                      }
                    }
                  }
                }
                uVar16 = uVar16 + 1;
              } while (uVar16 < (ulong)((long)pvVar21 - (long)pvVar26 >> 3));
            }
                    /* try { // try from 0080a99c to 0080a9a7 has its CatchHandler @ 0080b05c */
            uVar17 = FUN_00820d18();
            uVar16 = FUN_0185a7ec(uVar17,0x13b);
            if ((uVar16 & 1) != 0) {
              uVar34 = *(undefined8 *)(*(long *)(param_2 + 6) + 8);
                    /* try { // try from 0080a9c4 to 0080a9d7 has its CatchHandler @ 0080afb0 */
              FUN_0185f060(&local_120,0);
              puVar19 = (undefined8 *)FUN_0068b3fc(0x18);
              uVar17 = DAT_00418268;
              *puVar19 = uVar34;
              puVar19[1] = 0;
              puVar19[2] = uVar17;
                    /* try { // try from 0080a9ec to 0080aa03 has its CatchHandler @ 0080af68 */
              FUN_0185bf44(&local_c0,param_2,puVar19,1,&local_120);
              free(puVar19);
              local_110 = NEON_fmov(0x3f800000,4);
              local_d0 = 0x101010103000b;
              uStack_118._4_4_ = (uint)((ulong)uStack_118 >> 0x20) & 0xffff0000;
              local_120 = CONCAT35(local_120._5_3_,0xff00000000);
              uStack_118 = CONCAT44(uStack_118._4_4_,0x3f800000);
              local_c8 = local_b0;
              local_108 = CONCAT44(local_108._4_4_,0x3f800000);
                    /* try { // try from 0080aa44 to 0080aa5b has its CatchHandler @ 0080af64 */
              FUN_007fc838(&local_c0,local_d8,1,0,&local_120);
                    /* try { // try from 0080aa5c to 0080aa8f has its CatchHandler @ 0080affc */
              uVar17 = FUN_0178e714(0x101010103000b);
              FUN_0081c4c0(&local_c0,&local_298,uVar17);
              uVar17 = FUN_00820d18();
              FUN_0185a90c(uVar17,0x13b,&local_c0);
              FUN_0185c458(&local_c0);
            }
                    /* try { // try from 0080aa98 to 0080aaa3 has its CatchHandler @ 0080b05c */
            uVar17 = FUN_00820d18();
            uVar16 = FUN_0185a7ec(uVar17,0x13c);
            if ((uVar16 & 1) != 0) {
              uVar34 = *(undefined8 *)(*(long *)(param_3 + 6) + 8);
                    /* try { // try from 0080aab0 to 0080aac3 has its CatchHandler @ 0080afa0 */
              FUN_0185f060(&local_120,0);
              puVar19 = (undefined8 *)FUN_0068b3fc(0x18);
              uVar17 = DAT_00418268;
              *puVar19 = uVar34;
              puVar19[1] = 0;
              puVar19[2] = uVar17;
                    /* try { // try from 0080aad8 to 0080aaef has its CatchHandler @ 0080af60 */
              FUN_0185bf44(&local_c0,param_3,puVar19,1,&local_120);
              free(puVar19);
              local_110 = NEON_fmov(0x3f800000,4);
              local_d0 = 0x101010103000b;
              uStack_118._4_4_ = (uint)((ulong)uStack_118 >> 0x20) & 0xffff0000;
              local_120 = CONCAT35(local_120._5_3_,0xff00000000);
              uStack_118 = CONCAT44(uStack_118._4_4_,0x3f800000);
              local_c8 = local_b0;
              local_108 = CONCAT44(local_108._4_4_,0x3f800000);
                    /* try { // try from 0080ab30 to 0080ab47 has its CatchHandler @ 0080af5c */
              FUN_007fc838(&local_c0,local_d8,1,0,&local_120);
                    /* try { // try from 0080ab48 to 0080ab7b has its CatchHandler @ 0080aff8 */
              uVar17 = FUN_0178e714(0x101010103000b);
              FUN_0081c4c0(&local_c0,&local_2c8,uVar17);
              uVar17 = FUN_00820d18();
              FUN_0185a90c(uVar17,0x13c,&local_c0);
              FUN_0185c458(&local_c0);
            }
            puVar8 = local_290;
            puVar30 = local_298;
            local_2e0 = (undefined8 *)0x0;
            puStack_2d8 = (undefined8 *)0x0;
            local_2d0 = (undefined8 *)0x0;
            lVar20 = (long)local_290 - (long)local_298;
            if (lVar20 != 0) {
              if (lVar20 < 0) {
                    /* try { // try from 0080af24 to 0080af2f has its CatchHandler @ 0080b038 */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 0080ab9c to 0080aba3 has its CatchHandler @ 0080b038 */
              puStack_2d8 = (undefined8 *)FUN_0068b3fc(lVar20);
              local_2d0 = puStack_2d8 + (lVar20 >> 3);
            }
            local_2e0 = puStack_2d8;
            if (puVar8 != puVar30) {
              uVar16 = 0;
              do {
                    /* try { // try from 0080ac20 to 0080ac8f has its CatchHandler @ 0080b0c8 */
                FUN_0080b924(&local_c0,*(undefined8 *)(*(long *)(param_2 + 6) + 8),
                             *(undefined8 *)(*(long *)(param_3 + 6) + 8),*param_2,param_2[1],
                             *param_3,param_3[1],puVar30 + uVar16 * 2,6,6,local_2c8 + uVar16,4,0,0);
                puVar19 = puStack_2d8;
                puVar7 = local_2e0;
                if (puStack_2d8 == local_2d0) {
                  uVar31 = (long)puStack_2d8 - (long)local_2e0 >> 3;
                  uVar18 = uVar31 + 1;
                  if (uVar18 >> 0x3d != 0) {
                    /* try { // try from 0080af00 to 0080af13 has its CatchHandler @ 0080b0b4 */
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(&local_2e0);
                  }
                  uVar25 = (long)puStack_2d8 - (long)local_2e0 >> 2;
                  if (uVar18 <= uVar25) {
                    uVar18 = uVar25;
                  }
                  if (0xffffffffffffffe < uVar31) {
                    uVar18 = 0x1fffffffffffffff;
                  }
                  if (uVar18 == 0) {
                    lVar20 = 0;
                  }
                  else {
                    if (uVar18 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    lVar20 = FUN_0068b3fc(uVar18 << 3);
                  }
                  puVar2 = (undefined8 *)(lVar20 + uVar31 * 8);
                  puStack_2d8 = puVar2 + 1;
                  *puVar2 = CONCAT44(uStack_bc,local_c0);
                  puVar6 = puVar19;
                  while (puVar19 != puVar7) {
                    *(undefined4 *)(puVar2 + -1) = *(undefined4 *)(puVar19 + -1);
                    *(undefined4 *)((long)puVar2 + -4) = *(undefined4 *)((long)puVar19 + -4);
                    puVar2 = puVar2 + -1;
                    puVar19 = puVar19 + -1;
                    puVar6 = local_2e0;
                  }
                  local_2d0 = (undefined8 *)(lVar20 + uVar18 * 8);
                  local_2e0 = puVar2;
                  if (puVar6 != (undefined8 *)0x0) {
                    free(puVar6);
                  }
                }
                else {
                  *(undefined4 *)puStack_2d8 = local_c0;
                  *(undefined4 *)((long)puStack_2d8 + 4) = uStack_bc;
                  puStack_2d8 = puStack_2d8 + 1;
                }
                uVar16 = uVar16 + 1;
                puVar30 = local_298;
              } while (uVar16 < (ulong)((long)local_290 - (long)local_298 >> 3));
            }
                    /* try { // try from 0080ace8 to 0080ad03 has its CatchHandler @ 0080b038 */
            uVar17 = FUN_00820d18();
            uVar16 = FUN_0185a7ec(uVar17,0x13d);
            if ((uVar16 & 1) != 0) {
              uVar34 = *(undefined8 *)(*(long *)(param_3 + 6) + 8);
                    /* try { // try from 0080ad10 to 0080ad23 has its CatchHandler @ 0080af9c */
              FUN_0185f060(&local_120,0);
              puVar19 = (undefined8 *)FUN_0068b3fc(0x18);
              uVar17 = DAT_00418268;
              *puVar19 = uVar34;
              puVar19[1] = 0;
              puVar19[2] = uVar17;
                    /* try { // try from 0080ad38 to 0080ad4f has its CatchHandler @ 0080af4c */
              FUN_0185bf44(&local_c0,param_3,puVar19,1,&local_120);
              free(puVar19);
              local_110 = NEON_fmov(0x3f800000,4);
              local_d0 = 0x101010103000b;
              uStack_118._4_4_ = (uint)((ulong)uStack_118 >> 0x20) & 0xffff0000;
              local_120 = CONCAT35(local_120._5_3_,0xff00000000);
              uStack_118 = CONCAT44(uStack_118._4_4_,0x3f800000);
              local_c8 = local_b0;
              local_108 = CONCAT44(local_108._4_4_,0x3f800000);
                    /* try { // try from 0080ad90 to 0080ada7 has its CatchHandler @ 0080af48 */
              FUN_007fc838(&local_c0,local_d8,1,0,&local_120);
              if (local_290 != local_298) {
                lVar20 = 0;
                uVar16 = 0;
                do {
                  puVar30 = local_298;
                  puVar19 = local_2e0;
                    /* try { // try from 0080adc0 to 0080ade7 has its CatchHandler @ 0080b0b8 */
                  uVar17 = FUN_0178e714(0x101010103000b);
                  FUN_008172f0(&local_c0,(long)puVar30 + lVar20,(long)puVar19 + lVar20,uVar17);
                  uVar16 = uVar16 + 1;
                  lVar20 = lVar20 + 8;
                } while (uVar16 < (ulong)((long)local_290 - (long)local_298 >> 3));
              }
                    /* try { // try from 0080ae00 to 0080ae0f has its CatchHandler @ 0080af98 */
              uVar17 = FUN_00820d18();
              FUN_0185a90c(uVar17,0x13d,&local_c0);
              FUN_0185c458(&local_c0);
            }
            pvVar21 = (void *)*param_8;
            if (pvVar21 != (void *)0x0) {
              param_8[1] = (long)pvVar21;
              free(pvVar21);
              *param_8 = 0;
              param_8[1] = 0;
              param_8[2] = 0;
            }
            *param_8 = (long)local_2b0;
            param_8[1] = (long)local_2a8;
            param_8[2] = (long)local_2a0;
            local_2b0 = (undefined4 *)0x0;
            local_2a8 = (undefined4 *)0x0;
            local_2a0 = (undefined4 *)0x0;
            pvVar21 = (void *)*param_9;
            if (pvVar21 != (void *)0x0) {
              param_9[1] = (long)pvVar21;
              free(pvVar21);
              *param_9 = 0;
              param_9[1] = 0;
              param_9[2] = 0;
            }
            param_9[1] = (long)puStack_2d8;
            *param_9 = (long)local_2e0;
            param_9[2] = (long)local_2d0;
            if (local_2c8 != (undefined8 *)0x0) {
              local_2c0 = local_2c8;
              free(local_2c8);
            }
            if (local_2b0 != (undefined4 *)0x0) {
              local_2a8 = local_2b0;
              free(local_2b0);
            }
            if (local_298 != (undefined4 *)0x0) {
              local_290 = local_298;
              free(local_298);
            }
            if (local_308 != (void *)0x0) {
              free(local_308);
            }
          }
          if (local_1f0 != (void *)0x0) {
            local_1e8 = local_1f0;
            free(local_1f0);
          }
          if (local_1d8 != (void *)0x0) {
            local_1d0 = local_1d8;
            free(local_1d8);
          }
          if (local_1c0 != (undefined8 *)0x0) {
            free(local_1c0);
          }
          if (local_1a8 != (void *)0x0) {
            local_1a0 = local_1a8;
            free(local_1a8);
          }
        }
        if (local_190 != (void *)0x0) {
          local_188 = local_190;
          free(local_190);
        }
      }
    }
  }
  if (local_178 != (float *)0x0) {
    free(local_178);
  }
LAB_0080a064:
  return uVar15 & 1;
}


// ==== 0080b1e8  FUN_0080b1e8  size=452

void FUN_0080b1e8(undefined8 *param_1,ulong *param_2,ulong param_3)

{
  undefined8 *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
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
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_3) {
                    /* try { // try from 0080b3a4 to 0080b3ab has its CatchHandler @ 0080b3ac */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0080b22c to 0080b233 has its CatchHandler @ 0080b3ac */
    puVar4 = (ulong *)FUN_0068b3fc(param_3 * 0x18);
    puVar2 = param_2 + param_3 * 3;
    *param_1 = puVar4;
    param_1[1] = puVar4;
    param_1[2] = puVar4 + param_3 * 3;
    do {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      if (param_2[1] - *param_2 != 0) {
        lVar6 = (long)(param_2[1] - *param_2) >> 2;
        if (0x1555555555555555 < (ulong)(lVar6 * -0x5555555555555555)) {
                    /* try { // try from 0080b39c to 0080b3a3 has its CatchHandler @ 0080b3bc */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar4);
        }
                    /* try { // try from 0080b2a0 to 0080b2a3 has its CatchHandler @ 0080b3b4 */
        puVar5 = (undefined8 *)FUN_0068b3fc();
        *puVar4 = (ulong)puVar5;
        puVar4[1] = (ulong)puVar5;
        puVar4[2] = (ulong)((long)puVar5 + lVar6 * 4);
        puVar9 = (undefined8 *)*param_2;
        puVar3 = (undefined8 *)param_2[1];
        puVar7 = puVar5;
        if (puVar9 != puVar3) {
          uVar8 = (long)puVar3 + (-0xc - (long)puVar9);
          if (0x53 < uVar8) {
            uVar8 = uVar8 / 0xc;
            lVar6 = uVar8 * 0xc;
            if (((undefined8 *)((long)puVar9 + lVar6 + 0xc) <= puVar5) ||
               ((undefined8 *)((long)puVar5 + lVar6 + 0xc) <= puVar9)) {
              uVar8 = uVar8 + 1;
              uVar10 = uVar8 & 0x3ffffffffffffff8;
              puVar7 = (undefined8 *)((long)puVar5 + uVar10 * 0xc);
              puVar1 = (undefined8 *)((long)puVar9 + uVar10 * 0xc);
              uVar11 = uVar10;
              do {
                uVar14 = *puVar9;
                uVar13 = puVar9[3];
                uVar12 = puVar9[2];
                uVar18 = puVar9[9];
                uVar17 = puVar9[8];
                uVar16 = puVar9[0xb];
                uVar15 = puVar9[10];
                uVar20 = puVar9[5];
                uVar19 = puVar9[4];
                uVar22 = puVar9[7];
                uVar21 = puVar9[6];
                uVar11 = uVar11 - 8;
                puVar5[1] = puVar9[1];
                *puVar5 = uVar14;
                puVar5[3] = uVar13;
                puVar5[2] = uVar12;
                puVar5[9] = uVar18;
                puVar5[8] = uVar17;
                puVar5[0xb] = uVar16;
                puVar5[10] = uVar15;
                puVar5[5] = uVar20;
                puVar5[4] = uVar19;
                puVar5[7] = uVar22;
                puVar5[6] = uVar21;
                puVar5 = puVar5 + 0xc;
                puVar9 = puVar9 + 0xc;
              } while (uVar11 != 0);
              puVar5 = puVar7;
              puVar9 = puVar1;
              if (uVar8 == uVar10) goto LAB_0080b268;
            }
          }
          do {
            *(undefined4 *)puVar5 = *(undefined4 *)puVar9;
            *(undefined4 *)((long)puVar5 + 4) = *(undefined4 *)((long)puVar9 + 4);
            puVar1 = (undefined8 *)((long)puVar9 + 0xc);
            *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar9 + 1);
            puVar7 = (undefined8 *)((long)puVar5 + 0xc);
            puVar5 = puVar7;
            puVar9 = puVar1;
          } while (puVar1 != puVar3);
        }
LAB_0080b268:
        puVar4[1] = (ulong)puVar7;
      }
      param_2 = param_2 + 3;
      puVar4 = puVar4 + 3;
    } while (param_2 != puVar2);
    param_1[1] = puVar4;
  }
  return;
}


// ==== 0080b42c  FUN_0080b42c  size=760

undefined8
FUN_0080b42c(undefined8 param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5,
            uint param_6,uint param_7)

{
  float *pfVar1;
  void **ppvVar2;
  ulong uVar3;
  ulong uVar4;
  void *__ptr;
  long lVar5;
  long lVar6;
  long lVar7;
  void *local_130;
  void *pvStack_128;
  void *pvStack_120;
  void *local_118;
  void *local_110;
  void *pvStack_108;
  void *pvStack_100;
  void *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  float local_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  void *local_b0;
  void *pvStack_a8;
  void *local_a0;
  
  uStack_b8 = param_3[7];
  uStack_c0 = param_3[6];
  uStack_e8 = param_3[1];
  local_f0 = (void *)*param_3;
  local_d8 = (float)param_3[3];
  fStack_c8 = (float)param_3[5];
  local_e0 = CONCAT44(-(float)((ulong)param_3[2] >> 0x20),-(float)param_3[2]);
  local_d0 = CONCAT44(-(float)((ulong)param_3[4] >> 0x20),-(float)param_3[4]);
  _local_d8 = CONCAT44((int)((ulong)param_3[3] >> 0x20),-local_d8);
  _fStack_c8 = CONCAT44((int)((ulong)param_3[5] >> 0x20),-fStack_c8);
  uVar3 = FUN_00784bdc(&local_f0,&local_b0);
  ppvVar2 = &local_b0;
  if ((uVar3 & 1) == 0) {
    ppvVar2 = (void **)&local_f0;
  }
  pvStack_108 = ppvVar2[5];
  local_110 = ppvVar2[4];
  local_f8 = ppvVar2[7];
  pvStack_100 = ppvVar2[6];
  pvStack_128 = ppvVar2[1];
  local_130 = *ppvVar2;
  local_118 = ppvVar2[3];
  pvStack_120 = ppvVar2[2];
  lVar6 = *param_4;
  lVar7 = param_4[1];
  local_b0 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  lVar5 = lVar7 - lVar6;
  if (lVar5 != 0) {
    lVar5 = lVar5 >> 2;
    if ((ulong)(lVar5 * -0x5555555555555555) >> 0x3d != 0) {
                    /* try { // try from 0080b71c to 0080b723 has its CatchHandler @ 0080b724 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_b0);
    }
                    /* try { // try from 0080b500 to 0080b503 has its CatchHandler @ 0080b724 */
    local_b0 = (void *)FUN_0068b3fc(lVar5 * 0x5555555555555558);
    local_a0 = (void *)((long)local_b0 + lVar5 * 0x5555555555555558);
  }
  pvStack_a8 = local_a0;
  if (lVar7 != lVar6) {
    if ((param_6 & 1) == 0) {
      lVar5 = 0;
      lVar7 = 0;
      uVar3 = 0;
      do {
                    /* try { // try from 0080b648 to 0080b673 has its CatchHandler @ 0080b740 */
        (**(code **)(*param_2 + 0xc0))(&local_f0,param_2,&local_130,lVar6 + lVar5);
        if (((param_7 & 1) != 0) &&
           (uVar4 = (**(code **)(*param_2 + 0x90))(param_1,param_2,&local_f0), (uVar4 & 1) == 0))
        goto LAB_0080b70c;
        if ((long)&local_f0 - (long)local_b0 != lVar7) {
          *(undefined4 *)((long)local_b0 + lVar7) = (undefined4)local_f0;
          ((undefined4 *)((long)local_b0 + lVar7))[1] = local_f0._4_4_;
        }
        lVar6 = *param_4;
        uVar3 = uVar3 + 1;
        lVar7 = lVar7 + 8;
        lVar5 = lVar5 + 0xc;
      } while (uVar3 < (ulong)((param_4[1] - lVar6 >> 2) * -0x5555555555555555));
    }
    else {
      lVar5 = 0;
      lVar7 = 0;
      uVar3 = 0;
      do {
        pfVar1 = (float *)(lVar6 + lVar5);
                    /* try { // try from 0080b5a4 to 0080b5cf has its CatchHandler @ 0080b73c */
        if ((local_f8._0_4_ +
             pvStack_108._0_4_ +
             pfVar1[2] * (pvStack_128._0_4_ + *pfVar1 * local_118._0_4_ * pfVar1[1]) <= 1e-06) ||
           (((**(code **)(*param_2 + 0xc0))(&local_f0,param_2,&local_130), (param_7 & 1) != 0 &&
            (uVar4 = (**(code **)(*param_2 + 0x90))(param_1,param_2,&local_f0), (uVar4 & 1) == 0))))
        {
LAB_0080b70c:
          if (local_b0 == (void *)0x0) {
            return 0;
          }
          pvStack_a8 = local_b0;
          free(local_b0);
          return 0;
        }
        if ((long)&local_f0 - (long)local_b0 != lVar7) {
          *(undefined4 *)((long)local_b0 + lVar7) = (undefined4)local_f0;
          ((undefined4 *)((long)local_b0 + lVar7))[1] = local_f0._4_4_;
        }
        lVar6 = *param_4;
        uVar3 = uVar3 + 1;
        lVar7 = lVar7 + 8;
        lVar5 = lVar5 + 0xc;
      } while (uVar3 < (ulong)((param_4[1] - lVar6 >> 2) * -0x5555555555555555));
    }
  }
  __ptr = (void *)*param_5;
  if (__ptr != (void *)0x0) {
    param_5[1] = (long)__ptr;
    free(__ptr);
    *param_5 = 0;
    param_5[1] = 0;
    param_5[2] = 0;
  }
  param_5[1] = (long)pvStack_a8;
  *param_5 = (long)local_b0;
  param_5[2] = (long)local_a0;
  return 1;
}


// ==== 0080b75c  FUN_0080b75c  size=420

void FUN_0080b75c(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *__ptr;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar8 = (undefined4 *)*param_2;
  puVar9 = (undefined4 *)param_2[1];
  lVar3 = (long)puVar9 - (long)puVar8;
  if (lVar3 == 0) {
    __ptr = (undefined4 *)0x0;
    puVar2 = (undefined4 *)0x0;
  }
  else {
    lVar3 = lVar3 >> 2;
    if ((ulong)(lVar3 * 0x6db6db6db6db6db7) >> 0x3d != 0) {
                    /* try { // try from 0080b8f4 to 0080b8ff has its CatchHandler @ 0080b900 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0080b7b0 to 0080b7b3 has its CatchHandler @ 0080b900 */
    puVar2 = (undefined4 *)FUN_0068b3fc(lVar3 * 0x6db6db6db6db6db8);
    __ptr = puVar2 + lVar3 * 0x1b6db6db6db6db6e;
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = (long)__ptr;
  }
  if (puVar8 != puVar9) {
    if (puVar2 == __ptr) goto LAB_0080b808;
    do {
      *puVar2 = *puVar8;
      puVar2[1] = puVar8[1];
      param_1[1] = (long)(puVar2 + 2);
      while( true ) {
        puVar8 = puVar8 + 7;
        if (puVar8 == (undefined4 *)param_2[1]) {
          return;
        }
        puVar2 = (undefined4 *)param_1[1];
        __ptr = (undefined4 *)param_1[2];
        if (puVar2 != __ptr) break;
LAB_0080b808:
        puVar9 = (undefined4 *)*param_1;
        uVar10 = (long)__ptr - (long)puVar9 >> 3;
        uVar1 = uVar10 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* try { // try from 0080b8e0 to 0080b8f3 has its CatchHandler @ 0080b908 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        uVar4 = (long)__ptr - (long)puVar9 >> 2;
        if (uVar1 <= uVar4) {
          uVar1 = uVar4;
        }
        if (0xffffffffffffffe < uVar10) {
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
                    /* try { // try from 0080b844 to 0080b847 has its CatchHandler @ 0080b904 */
          lVar3 = FUN_0068b3fc(uVar1 << 3);
        }
        puVar2 = (undefined4 *)(lVar3 + uVar10 * 8);
        *puVar2 = *puVar8;
        puVar2[1] = puVar8[1];
        puVar5 = puVar2;
        puVar6 = puVar2;
        if (__ptr != puVar9) {
          do {
            puVar7 = __ptr + -2;
            puVar6 = puVar5 + -2;
            *puVar6 = *puVar7;
            puVar5[-1] = __ptr[-1];
            puVar5 = puVar6;
            __ptr = puVar7;
          } while (puVar9 != puVar7);
          __ptr = (undefined4 *)*param_1;
        }
        *param_1 = (long)puVar6;
        param_1[1] = (long)(puVar2 + 2);
        param_1[2] = lVar3 + uVar1 * 8;
        if (__ptr != (undefined4 *)0x0) {
          free(__ptr);
        }
      }
    } while( true );
  }
  return;
}


// ==== 0080b924  FUN_0080b924  size=2008

void FUN_0080b924(undefined8 param_1,long param_2,ulong param_3,uint param_4,int param_5,
                 uint param_6,uint param_7,float *param_8,int param_9,int param_10,float *param_11,
                 undefined4 param_12,uint *param_13,uint *param_14)

{
  long lVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  undefined4 uVar24;
  ulong extraout_x1;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 *puVar29;
  int iVar30;
  long lVar31;
  ulong *puVar32;
  ulong *puVar33;
  uint uVar34;
  ushort uVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  ulong uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  float fVar44;
  float fVar45;
  undefined2 uVar46;
  undefined2 uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined8 uVar50;
  undefined1 auVar51 [16];
  undefined8 uVar52;
  undefined1 auVar53 [16];
  undefined8 in_d20;
  undefined8 extraout_d20;
  undefined8 in_register_00005288;
  undefined8 in_d21;
  undefined8 extraout_d21;
  undefined8 in_register_000052a8;
  undefined8 in_d22;
  undefined8 extraout_d22;
  undefined8 in_register_000052c8;
  uint uVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  int local_184;
  int local_118;
  float local_e8;
  float fStack_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  byte local_b0;
  undefined1 local_a0 [7];
  undefined1 uStack_99;
  undefined6 uStack_98;
  undefined1 uStack_92;
  undefined1 uStack_91;
  undefined5 uStack_90;
  undefined1 uStack_8b;
  undefined6 uStack_8a;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined5 uStack_7c;
  undefined2 uStack_77;
  undefined5 uStack_75;
  byte bStack_70;
  long local_68;
  
  lVar23 = tpidr_el0;
  local_68 = *(long *)(lVar23 + 0x28);
  fVar45 = *param_11;
  fVar44 = *param_8;
  if (fVar45 == 3.4028235e+38) {
    param_11 = param_8;
  }
  uVar46 = SUB42(fVar45,0);
  uVar47 = (undefined2)((uint)fVar45 >> 0x10);
  if (fVar45 == 3.4028235e+38) {
    uVar46 = SUB42(fVar44,0);
    uVar47 = (undefined2)((uint)fVar44 >> 0x10);
  }
  uVar40 = (uint)((float)CONCAT22(uVar47,uVar46) + 0.5);
  uVar41 = (uint)(param_11[1] + 0.5);
  uVar7 = param_6 - 1;
  if (uVar40 + param_9 <= param_6 - 1) {
    uVar7 = uVar40 + param_9;
  }
  uVar8 = param_7 - 1;
  if (uVar41 + param_10 <= param_7 - 1) {
    uVar8 = uVar41 + param_10;
  }
  uVar5 = uVar41 - param_10 & ((int)(uVar41 - param_10) >> 0x1f ^ 0xffffffffU);
  if ((int)fVar44 - 3U < param_4 - 7) {
    fVar45 = param_8[1];
    if ((int)fVar45 - 3U < param_5 - 7U) {
      puVar29 = (undefined8 *)
                (param_2 + (ulong)(((int)fVar45 - 3U) * param_4) + (ulong)((int)fVar44 - 3U));
      iVar36 = (int)((fVar44 - (float)(int)fVar44) + 64.0);
      iVar37 = (int)((fVar45 - (float)(int)fVar45) + 64.0);
      iVar22 = 0x80 - iVar37;
      uVar35 = 0x80U - (short)iVar36 | (ushort)(iVar36 << 8);
      lVar31 = 0;
      while( true ) {
        uVar50 = NEON_ext(*puVar29,CONCAT26(uVar35,CONCAT24(uVar35,CONCAT22(uVar35,uVar35))),1,1);
        auVar48 = NEON_umull(*puVar29,CONCAT26(uVar35,CONCAT24(uVar35,CONCAT22(uVar35,uVar35))),1);
        uVar52 = NEON_ext(*(undefined8 *)((long)puVar29 + (ulong)param_4),
                          CONCAT26(uVar35,CONCAT24(uVar35,CONCAT22(uVar35,uVar35))),1,1);
        auVar49 = NEON_umull(*(undefined8 *)((long)puVar29 + (ulong)param_4),
                             CONCAT26(uVar35,CONCAT24(uVar35,CONCAT22(uVar35,uVar35))),1);
        auVar51 = NEON_umull(uVar50,CONCAT26(uVar35,CONCAT24(uVar35,CONCAT22(uVar35,uVar35))),1);
        auVar53 = NEON_umull(uVar52,CONCAT26(uVar35,CONCAT24(uVar35,CONCAT22(uVar35,uVar35))),1);
        auVar55._0_8_ =
             CONCAT44(((uint)auVar48._4_2_ + (uint)auVar48._6_2_) * iVar22 +
                      ((uint)auVar49._4_2_ + (uint)auVar49._6_2_) * iVar37,
                      ((uint)auVar48._0_2_ + (uint)auVar48._2_2_) * iVar22 +
                      ((uint)auVar49._0_2_ + (uint)auVar49._2_2_) * iVar37);
        auVar55._8_4_ =
             ((uint)auVar48._8_2_ + (uint)auVar48._10_2_) * iVar22 +
             ((uint)auVar49._8_2_ + (uint)auVar49._10_2_) * iVar37;
        auVar55._12_4_ =
             ((uint)auVar48._12_2_ + (uint)auVar48._14_2_) * iVar22 +
             ((uint)auVar49._12_2_ + (uint)auVar49._14_2_) * iVar37;
        auVar48._0_8_ =
             CONCAT44(((uint)auVar51._4_2_ + (uint)auVar51._6_2_) * iVar22 +
                      ((uint)auVar53._4_2_ + (uint)auVar53._6_2_) * iVar37,
                      ((uint)auVar51._0_2_ + (uint)auVar51._2_2_) * iVar22 +
                      ((uint)auVar53._0_2_ + (uint)auVar53._2_2_) * iVar37);
        auVar48._8_4_ =
             ((uint)auVar51._8_2_ + (uint)auVar51._10_2_) * iVar22 +
             ((uint)auVar53._8_2_ + (uint)auVar53._10_2_) * iVar37;
        auVar48._12_4_ =
             ((uint)auVar51._12_2_ + (uint)auVar51._14_2_) * iVar22 +
             ((uint)auVar53._12_2_ + (uint)auVar53._14_2_) * iVar37;
        uVar50 = NEON_rshrn(auVar55._0_8_,auVar55,0xe,4);
        uVar52 = NEON_rshrn(auVar48._0_8_,auVar48,0xe,4);
        uVar50 = NEON_sli(uVar50,uVar52,8,2);
        if ((int)lVar31 == 0x2a) break;
        *(undefined8 *)(local_a0 + lVar31) = uVar50;
        puVar29 = (undefined8 *)((long)puVar29 + (ulong)(param_4 - 7) + 7);
        lVar31 = lVar31 + 7;
      }
      local_e0._0_4_ = (undefined4)uVar50;
      uVar24 = (undefined4)local_e0;
      local_e0._3_4_ = (undefined4)((ulong)uVar50 >> 0x18);
      *(undefined4 *)(local_a0 + lVar31) = uVar24;
      *(undefined4 *)(local_a0 + lVar31 + 3) = local_e0._3_4_;
      uVar25 = param_3;
      local_e0 = uVar50;
      goto LAB_0080bb0c;
    }
  }
  FUN_0082378c(param_2,param_4,param_5,local_a0,param_8,7);
  uVar25 = extraout_x1;
  in_d20 = extraout_d20;
  in_d21 = extraout_d21;
  in_d22 = extraout_d22;
LAB_0080bb0c:
  if (uVar8 < uVar5) {
    uVar38 = 0xffffffff;
    uVar28 = 0xffffffff;
    uVar42 = 0xffffffff;
  }
  else {
    iVar22 = param_6 * 2;
    auVar49[7] = uStack_99;
    auVar49._0_7_ = local_a0;
    auVar49._8_6_ = uStack_98;
    auVar49[0xe] = uStack_92;
    auVar49[0xf] = uStack_91;
    auVar51[5] = uStack_8b;
    auVar51._0_5_ = uStack_90;
    auVar51._6_6_ = uStack_8a;
    auVar51._12_4_ = local_84;
    auVar53._4_5_ = uStack_7c;
    auVar53._0_4_ = uStack_80;
    auVar53._9_2_ = uStack_77;
    auVar53._11_5_ = uStack_75;
    uVar6 = uVar40 - param_9 & ((int)(uVar40 - param_9) >> 0x1f ^ 0xffffffffU);
    local_118 = uVar5 * -2 + 5;
    uVar39 = (ulong)(param_6 - 7);
    uVar19 = param_6 - 6;
    uVar26 = 0xffffffff;
    uVar42 = 0xffffffff;
    uVar28 = 0xffffffff;
    local_184 = uVar6 + param_6 * (uVar5 - 3) + -3;
    uVar38 = 0xffffffff;
    do {
      if (uVar6 <= uVar7) {
        uVar20 = uVar5 - 3;
        iVar37 = (uVar41 - uVar5) * (uVar41 - uVar5);
        uVar27 = uVar6;
        iVar36 = local_184;
        do {
          uVar54 = uVar27 - 3;
          lVar31 = (long)iVar36;
          if ((uVar54 < param_6 - 7) && (uVar20 < param_7 - 7)) {
            puVar33 = (ulong *)(param_3 + uVar20 * param_6 + (ulong)uVar54);
            puVar32 = (ulong *)((long)puVar33 + uVar39 + 7);
            uVar50 = NEON_uabd(*puVar33 & 0xffffffffffffff,(ulong)(uint7)local_a0,1);
            puVar33 = (ulong *)((long)puVar32 + uVar39 + 7);
            uVar52 = NEON_uabd(*puVar32 & 0xffffffffffffff,(ulong)CONCAT61(uStack_98,uStack_99),1);
            auVar59 = NEON_umull(uVar52,uVar52,1);
            auVar48 = NEON_umull(uVar50,uVar50,1);
            puVar32 = (ulong *)((long)puVar33 + uVar39 + 7);
            uVar50 = NEON_uabd(*puVar33 & 0xffffffffffffff,
                               (ulong)CONCAT52(uStack_90,CONCAT11(uStack_91,uStack_92)),1);
            auVar55 = NEON_umull(uVar50,uVar50,1);
            puVar33 = (ulong *)((long)puVar32 + uVar39 + 7);
            uVar50 = NEON_uabd(*puVar32 & 0xffffffffffffff,(ulong)CONCAT61(uStack_8a,uStack_8b),1);
            auVar56 = NEON_umull(uVar50,uVar50,1);
            puVar32 = (ulong *)((long)puVar33 + uVar39 + 7);
            uVar50 = NEON_uabd(*puVar33 & 0xffffffffffffff,
                               CONCAT44(uStack_80,local_84) & 0xffffffffffffff,1);
            auVar57 = NEON_umull(uVar50,uVar50,1);
            uVar50 = NEON_uabd(*puVar32 & 0xffffffffffffff,
                               CONCAT26(uStack_77,CONCAT51(uStack_7c,uStack_80._3_1_)) &
                               0xffffffffffffff,1);
            auVar60 = NEON_umull(uVar50,uVar50,1);
            uVar50 = NEON_uabd(*(ulong *)((long)puVar32 + uVar39 + 6) & 0xffffffffffffff00,
                               CONCAT17(bStack_70,CONCAT52(uStack_75,uStack_77)) &
                               0xffffffffffffff00,1);
            auVar58 = NEON_umull(uVar50,uVar50,1);
            uVar54 = (uint)auVar59._0_2_ + (uint)auVar59._2_2_ +
                     (uint)auVar48._0_2_ + (uint)auVar48._2_2_ +
                     (uint)auVar55._0_2_ + (uint)auVar55._2_2_ +
                     (uint)auVar56._0_2_ + (uint)auVar56._2_2_ +
                     (uint)auVar57._0_2_ + (uint)auVar57._2_2_ +
                     (uint)auVar60._0_2_ + (uint)auVar60._2_2_ +
                     (uint)auVar58._0_2_ + (uint)auVar58._2_2_ +
                     (uint)auVar59._4_2_ + (uint)auVar59._6_2_ +
                     (uint)auVar48._4_2_ + (uint)auVar48._6_2_ +
                     (uint)auVar55._4_2_ + (uint)auVar55._6_2_ +
                     (uint)auVar56._4_2_ + (uint)auVar56._6_2_ +
                     (uint)auVar57._4_2_ + (uint)auVar57._6_2_ +
                     (uint)auVar60._4_2_ + (uint)auVar60._6_2_ +
                     (uint)auVar58._4_2_ + (uint)auVar58._6_2_ +
                     (uint)auVar59._8_2_ + (uint)auVar59._10_2_ +
                     (uint)auVar48._8_2_ + (uint)auVar48._10_2_ +
                     (uint)auVar55._8_2_ + (uint)auVar55._10_2_ +
                     (uint)auVar56._8_2_ + (uint)auVar56._10_2_ +
                     (uint)auVar57._8_2_ + (uint)auVar57._10_2_ +
                     (uint)auVar60._8_2_ + (uint)auVar60._10_2_ +
                     (uint)auVar58._8_2_ + (uint)auVar58._10_2_ +
                     (uint)auVar59._12_2_ + (uint)auVar59._14_2_ +
                     (uint)auVar48._12_2_ + (uint)auVar48._14_2_ +
                     (uint)auVar55._12_2_ + (uint)auVar55._14_2_ +
                     (uint)auVar56._12_2_ + (uint)auVar56._14_2_ +
                     (uint)auVar57._12_2_ + (uint)auVar57._14_2_ +
                     (uint)auVar60._12_2_ + (uint)auVar60._14_2_ +
                     (uint)auVar58._12_2_ + (uint)auVar58._14_2_;
            if (uVar42 <= uVar54) goto LAB_0080bde0;
LAB_0080c0c4:
            uVar34 = iVar37 + (uVar40 - uVar27) * (uVar40 - uVar27);
LAB_0080c0cc:
            uVar42 = uVar54;
            uVar54 = uVar42;
            uVar26 = uVar34;
            uVar38 = uVar27;
            uVar28 = uVar5;
          }
          else {
            if (param_6 * 7 != 0) {
              iVar18 = 2 - uVar27;
              if (-1 < (int)uVar54) {
                iVar18 = iVar22 + (2 - uVar27);
              }
              uVar34 = uVar27 - 2;
              iVar9 = 0;
              if (param_6 <= uVar54) {
                iVar9 = iVar18 - uVar54;
              }
              iVar18 = 1 - uVar27;
              if (-1 < (int)uVar34) {
                iVar18 = iVar22 + (1 - uVar27);
              }
              uVar21 = uVar27 - 1;
              iVar10 = 0;
              if (param_6 <= uVar34) {
                iVar10 = iVar18 - uVar34;
              }
              iVar18 = 0;
              if (-1 < (int)uVar21) {
                iVar18 = iVar22;
              }
              uVar43 = iVar22 + ~uVar27;
              iVar11 = 0;
              if (param_6 <= uVar21) {
                iVar11 = (iVar18 - uVar27) - uVar21;
              }
              if ((int)uVar27 < 0) {
                uVar43 = ~uVar27;
              }
              uVar2 = uVar27 + 1;
              iVar18 = 0;
              if (param_6 <= uVar27) {
                iVar18 = uVar43 - uVar27;
              }
              iVar30 = -2 - uVar27;
              if (-1 < (int)uVar2) {
                iVar30 = iVar22 + (-2 - uVar27);
              }
              uVar43 = uVar27 + 2;
              iVar12 = 0;
              if (param_6 <= uVar2) {
                iVar12 = iVar30 - uVar2;
              }
              iVar30 = -3 - uVar27;
              if (-1 < (int)uVar43) {
                iVar30 = iVar22 + (-3 - uVar27);
              }
              uVar2 = uVar27 + 3;
              uVar25 = 0;
              iVar13 = 0;
              if (param_6 <= uVar43) {
                iVar13 = iVar30 - uVar43;
              }
              iVar30 = -4 - uVar27;
              if (-1 < (int)uVar2) {
                iVar30 = iVar22 + (-4 - uVar27);
              }
              iVar14 = 0;
              if (param_6 <= uVar2) {
                iVar14 = iVar30 - uVar2;
              }
              puVar29 = &local_e0;
              uVar43 = uVar20;
              iVar30 = local_118;
              do {
                iVar15 = 0;
                if (-1 < (int)uVar43) {
                  iVar15 = param_7 << 1;
                }
                iVar16 = 0;
                if (param_7 <= uVar43) {
                  iVar16 = iVar15 + iVar30;
                }
                lVar1 = uVar25 + (long)(int)(iVar16 * param_6);
                puVar3 = (undefined1 *)(param_3 + lVar31 + lVar1);
                puVar17 = puVar3;
                if (uVar19 <= uVar27 - 6) {
                  puVar17 = (undefined1 *)(param_3 + lVar31 + iVar9 + lVar1);
                }
                puVar4 = (undefined1 *)(param_3 + 1 + lVar31 + iVar10 + lVar1);
                if (uVar27 - 5 < uVar19) {
                  puVar4 = puVar3 + 1;
                }
                *(undefined1 *)puVar29 = *puVar17;
                puVar17 = puVar3 + 2;
                if (uVar19 <= uVar27 - 4) {
                  puVar17 = (undefined1 *)(param_3 + 2 + lVar31 + iVar11 + lVar1);
                }
                *(undefined1 *)((long)puVar29 + 1) = *puVar4;
                puVar4 = puVar3 + 3;
                if (uVar19 <= uVar54) {
                  puVar4 = (undefined1 *)(param_3 + 3 + lVar31 + iVar18 + lVar1);
                }
                *(undefined1 *)((long)puVar29 + 2) = *puVar17;
                puVar17 = puVar3 + 4;
                if (uVar19 <= uVar34) {
                  puVar17 = (undefined1 *)(param_3 + 4 + lVar31 + iVar12 + lVar1);
                }
                *(undefined1 *)((long)puVar29 + 3) = *puVar4;
                puVar4 = puVar3 + 5;
                if (uVar19 <= uVar21) {
                  puVar4 = (undefined1 *)(param_3 + 5 + lVar31 + iVar13 + lVar1);
                }
                *(undefined1 *)((long)puVar29 + 4) = *puVar17;
                puVar3 = puVar3 + 6;
                if (uVar19 <= uVar27) {
                  puVar3 = (undefined1 *)(param_3 + 6 + lVar31 + iVar14 + lVar1);
                }
                *(undefined1 *)((long)puVar29 + 5) = *puVar4;
                uVar25 = uVar25 + param_6;
                uVar43 = uVar43 + 1;
                iVar30 = iVar30 + -2;
                *(undefined1 *)((long)puVar29 + 6) = *puVar3;
                puVar29 = (undefined8 *)((long)puVar29 + 7);
              } while (param_6 * 7 != uVar25);
              uVar25 = (ulong)local_b0;
              in_d20 = local_c0;
              in_register_00005288 = uStack_b8;
              in_d21 = uStack_d0;
              in_register_000052a8 = uStack_c8;
              in_d22 = local_e0;
              in_register_000052c8 = uStack_d8;
            }
            auVar58._8_8_ = in_register_000052c8;
            auVar58._0_8_ = in_d22;
            auVar48 = NEON_uabd(auVar49,auVar58,1);
            auVar58 = NEON_umull(auVar48._0_8_,auVar48._0_8_,1);
            auVar57._8_8_ = in_register_000052a8;
            auVar57._0_8_ = in_d21;
            auVar55 = NEON_uabd(auVar51,auVar57,1);
            auVar57 = NEON_umull(auVar55._0_8_,auVar55._0_8_,1);
            auVar56._8_8_ = in_register_00005288;
            auVar56._0_8_ = in_d20;
            auVar56 = NEON_uabd(auVar53,auVar56,1);
            auVar59 = NEON_umull(auVar56._0_8_,auVar56._0_8_,1);
            iVar18 = (uint)bStack_70 - (uint)(byte)uVar25;
            uVar54 = (uint)(ushort)((ushort)auVar48[8] * (ushort)auVar48[8]) +
                     (uint)(ushort)((ushort)auVar48[9] * (ushort)auVar48[9]) +
                     (uint)auVar58._0_2_ + (uint)auVar58._2_2_ +
                     (uint)auVar57._0_2_ + (uint)auVar57._2_2_ +
                     (uint)(ushort)((ushort)auVar55[8] * (ushort)auVar55[8]) +
                     (uint)(ushort)((ushort)auVar55[9] * (ushort)auVar55[9]) +
                     (uint)auVar59._0_2_ + (uint)auVar59._2_2_ +
                     (uint)(ushort)((ushort)auVar56[8] * (ushort)auVar56[8]) +
                     (uint)(ushort)((ushort)auVar56[9] * (ushort)auVar56[9]) +
                     (uint)(ushort)((ushort)auVar48[10] * (ushort)auVar48[10]) +
                     (uint)(ushort)((ushort)auVar48[0xb] * (ushort)auVar48[0xb]) +
                     (uint)auVar58._4_2_ + (uint)auVar58._6_2_ +
                     (uint)auVar57._4_2_ + (uint)auVar57._6_2_ +
                     (uint)(ushort)((ushort)auVar55[10] * (ushort)auVar55[10]) +
                     (uint)(ushort)((ushort)auVar55[0xb] * (ushort)auVar55[0xb]) +
                     (uint)auVar59._4_2_ + (uint)auVar59._6_2_ +
                     (uint)(ushort)((ushort)auVar56[10] * (ushort)auVar56[10]) +
                     (uint)(ushort)((ushort)auVar56[0xb] * (ushort)auVar56[0xb]) +
                     (uint)(ushort)((ushort)auVar48[0xc] * (ushort)auVar48[0xc]) +
                     (uint)(ushort)((ushort)auVar48[0xd] * (ushort)auVar48[0xd]) +
                     (uint)auVar58._8_2_ + (uint)auVar58._10_2_ +
                     (uint)auVar57._8_2_ + (uint)auVar57._10_2_ +
                     (uint)(ushort)((ushort)auVar55[0xc] * (ushort)auVar55[0xc]) +
                     (uint)(ushort)((ushort)auVar55[0xd] * (ushort)auVar55[0xd]) +
                     (uint)auVar59._8_2_ + (uint)auVar59._10_2_ +
                     (uint)(ushort)((ushort)auVar56[0xc] * (ushort)auVar56[0xc]) +
                     (uint)(ushort)((ushort)auVar56[0xd] * (ushort)auVar56[0xd]) +
                     (uint)(ushort)((ushort)auVar48[0xe] * (ushort)auVar48[0xe]) +
                     (uint)(ushort)((ushort)auVar48[0xf] * (ushort)auVar48[0xf]) +
                     (uint)auVar58._12_2_ + (uint)auVar58._14_2_ +
                     (uint)auVar57._12_2_ + (uint)auVar57._14_2_ +
                     (uint)(ushort)((ushort)auVar55[0xe] * (ushort)auVar55[0xe]) +
                     (uint)(ushort)((ushort)auVar55[0xf] * (ushort)auVar55[0xf]) +
                     (uint)auVar59._12_2_ + (uint)auVar59._14_2_ +
                     (uint)(ushort)((ushort)auVar56[0xe] * (ushort)auVar56[0xe]) +
                     (uint)(ushort)((ushort)auVar56[0xf] * (ushort)auVar56[0xf]) + iVar18 * iVar18;
            if (uVar54 < uVar42) goto LAB_0080c0c4;
LAB_0080bde0:
            if ((uVar54 == uVar42) &&
               (uVar34 = iVar37 + (uVar40 - uVar27) * (uVar40 - uVar27), uVar34 < uVar26))
            goto LAB_0080c0cc;
          }
          if (((uVar5 == uVar41) && (param_14 != (uint *)0x0)) && (uVar27 == uVar40)) {
            *param_14 = uVar54;
          }
          uVar27 = uVar27 + 1;
          iVar36 = iVar36 + 1;
        } while (uVar27 <= uVar7);
      }
      uVar5 = uVar5 + 1;
      local_184 = local_184 + param_6;
      local_118 = local_118 + -2;
    } while (uVar5 <= uVar8);
  }
  if (param_13 != (uint *)0x0) {
    *param_13 = uVar42;
  }
  local_e8 = (float)uVar38;
  fStack_e4 = (float)uVar28;
  FUN_00823458(param_1,local_a0,param_3,param_6,param_7,&local_e8,param_12);
  if (*(long *)(lVar23 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


