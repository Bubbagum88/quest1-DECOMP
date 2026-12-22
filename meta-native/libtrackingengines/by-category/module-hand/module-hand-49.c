// module-hand part 49 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01756394  FUN_01756394  [none]
//   01756bc4  FUN_01756bc4  [none]
//   01756e40  FUN_01756e40  [none]
//   017570e8  FUN_017570e8  [none]
//   01757484  FUN_01757484  [none]
//   01757820  FUN_01757820  [none]
//   017579a0  FUN_017579a0  [none]
//   01757b40  FUN_01757b40  [none]
//   01757c84  FUN_01757c84  [none]
//   01757c94  FUN_01757c94  [none]
//   017588ac  FUN_017588ac  [none]
//   01758a60  FUN_01758a60  [none]
//   01758b94  FUN_01758b94  [none]
//   01759010  FUN_01759010  [none]
//   01759190  FUN_01759190  [none]
//   017599d4  FUN_017599d4  [none]
//   01759ae0  FUN_01759ae0  [none]
//   01759c90  FUN_01759c90  [none]
//   01759cdc  FUN_01759cdc  [none]
//   01759d4c  FUN_01759d4c  [none]
//   01759d9c  FUN_01759d9c  [none]
//   01759ea0  FUN_01759ea0  [none]
//   01759ed4  FUN_01759ed4  [none]
//   0175a120  FUN_0175a120  [none]
//   0175a294  FUN_0175a294  [none]
//   0175aa20  FUN_0175aa20  [none]
//   0175ab4c  FUN_0175ab4c  [none]
//   0175ad5c  FUN_0175ad5c  [none]
//   0175ae94  FUN_0175ae94  [none]
//   0175aee0  FUN_0175aee0  [none]
//   0175afa8  FUN_0175afa8  [none]
//   0175b164  FUN_0175b164  [none]
//   0175b17c  FUN_0175b17c  [none]
//   0175b188  FUN_0175b188  [none]
//   0175b190  FUN_0175b190  [none]
//   0175b1b8  FUN_0175b1b8  [none]
//   0175b1d0  FUN_0175b1d0  [none]
//   0175b514  FUN_0175b514  [none]
//   0175b69c  FUN_0175b69c  [none]
//   01780088  FUN_01780088  [none]
//   01780438  FUN_01780438  [none]
//   017807c4  FUN_017807c4  [none]
//   01780a1c  FUN_01780a1c  [none]
//   01780cb4  FUN_01780cb4  [none]
//   01780ed4  FUN_01780ed4  [none]
//   01781404  FUN_01781404  [none]
//   01781580  FUN_01781580  [none]
//   01781714  FUN_01781714  [none]
//   01781934  FUN_01781934  [none]
//   01781e88  FUN_01781e88  [none]
//   01781ffc  FUN_01781ffc  [none]
//   01782550  FUN_01782550  [none]

// ==== 01756394  FUN_01756394  size=1940

void FUN_01756394(long param_1)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float *pfVar12;
  float *pfVar13;
  undefined1 *puVar14;
  float *pfVar15;
  float *pfVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  float *pfVar20;
  long lVar21;
  ulong uVar22;
  float *pfVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar31 [16];
  undefined8 uVar35;
  float *local_d0;
  float *local_c8;
  float *local_c0;
  float *pfStack_b8;
  float *local_b0;
  float *local_a8;
  float *local_a0;
  float *local_98;
  undefined4 local_8c;
  float *local_88;
  undefined8 uStack_80;
  float *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pfVar23 = *(float **)(param_1 + 8);
  if (pfVar23 == (float *)0x0) {
    fVar29 = 0.0;
  }
  else {
    local_8c = 0x3f800000;
    uStack_80 = (float *)CONCAT44((float)(long)pfVar23,(undefined4)uStack_80);
    local_b0 = (float *)0x0;
    local_a8 = (float *)0x0;
                    /* try { // try from 017563e8 to 01756427 has its CatchHandler @ 01756bb4 */
    local_98 = pfVar23;
    local_88 = pfVar23;
    FUN_00971460(&local_b0,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x10),1);
    pfVar12 = *(float **)(param_1 + 0x10);
    if (local_a8 != pfVar12) {
      FUN_00971460(&local_b0,pfVar12,pfVar12,1);
    }
    FUN_01756bc4(param_1,&local_a0,&local_b0);
    if (local_a8 == (float *)0x0) {
      fVar29 = 0.0;
    }
    else {
      pfVar12 = (float *)((long)local_a8 + 3);
      pfVar13 = (float *)((long)local_a8 + 7);
      if (-1 < (long)local_a8) {
        pfVar12 = local_a8;
        pfVar13 = local_a8;
      }
      if (&DAT_00000006 < (float *)((long)local_a8 + 3)) {
        uVar17 = (ulong)pfVar12 & 0xfffffffffffffffc;
        fVar29 = ABS((float)*(undefined8 *)local_b0);
        fVar25 = ABS((float)((ulong)*(undefined8 *)local_b0 >> 0x20));
        fVar26 = ABS((float)*(undefined8 *)(local_b0 + 2));
        fVar27 = ABS((float)((ulong)*(undefined8 *)(local_b0 + 2) >> 0x20));
        if (7 < (long)local_a8) {
          uVar19 = (ulong)pfVar13 & 0xfffffffffffffff8;
          fVar28 = ABS(local_b0[4]);
          fVar30 = ABS(local_b0[5]);
          fVar32 = ABS(local_b0[6]);
          fVar33 = ABS(local_b0[7]);
          if (0xf < (long)local_a8) {
            pfVar12 = local_b0 + 0xc;
            lVar21 = 8;
            do {
              pfVar13 = pfVar12 + -4;
              pfVar16 = pfVar12 + -2;
              pfVar15 = pfVar12 + 2;
              uVar35 = *(undefined8 *)pfVar12;
              lVar21 = lVar21 + 8;
              pfVar12 = pfVar12 + 8;
              fVar29 = fVar29 + ABS((float)*(undefined8 *)pfVar13);
              fVar25 = fVar25 + ABS((float)((ulong)*(undefined8 *)pfVar13 >> 0x20));
              fVar26 = fVar26 + ABS((float)*(undefined8 *)pfVar16);
              fVar27 = fVar27 + ABS((float)((ulong)*(undefined8 *)pfVar16 >> 0x20));
              fVar28 = fVar28 + ABS((float)uVar35);
              fVar30 = fVar30 + ABS((float)((ulong)uVar35 >> 0x20));
              fVar32 = fVar32 + ABS((float)*(undefined8 *)pfVar15);
              fVar33 = fVar33 + ABS((float)((ulong)*(undefined8 *)pfVar15 >> 0x20));
            } while (lVar21 < (long)uVar19);
          }
          fVar29 = fVar28 + fVar29;
          fVar25 = fVar30 + fVar25;
          fVar26 = fVar32 + fVar26;
          fVar27 = fVar33 + fVar27;
          if ((long)uVar19 < (long)uVar17) {
            pfVar12 = local_b0 + uVar19;
            fVar29 = fVar29 + ABS(*pfVar12);
            fVar25 = fVar25 + ABS(pfVar12[1]);
            fVar26 = fVar26 + ABS(pfVar12[2]);
            fVar27 = fVar27 + ABS(pfVar12[3]);
          }
        }
        auVar31._4_4_ = fVar25;
        auVar31._0_4_ = fVar29;
        auVar31._8_4_ = fVar26;
        auVar31._12_4_ = fVar27;
        auVar8._4_4_ = fVar25;
        auVar8._0_4_ = fVar29;
        auVar8._8_4_ = fVar26;
        auVar8._12_4_ = fVar27;
        auVar31 = NEON_ext(auVar31,auVar8,8,1);
        fVar29 = fVar29 + fVar25 + auVar31._0_4_ + auVar31._4_4_;
        if ((long)uVar17 < (long)local_a8) {
          lVar21 = (long)local_a8 % 4;
          pfVar12 = local_b0 + uVar17;
          do {
            lVar21 = lVar21 + -1;
            fVar29 = fVar29 + ABS(*pfVar12);
            pfVar12 = pfVar12 + 1;
          } while (lVar21 != 0);
        }
      }
      else {
        fVar29 = ABS(*local_b0);
        if (1 < (long)local_a8) {
          puVar14 = (undefined1 *)((long)local_a8 + -1);
          pfVar12 = local_b0;
          do {
            pfVar12 = pfVar12 + 1;
            puVar14 = puVar14 + -1;
            fVar29 = fVar29 + ABS(*pfVar12);
          } while (puVar14 != (undefined1 *)0x0);
        }
      }
    }
    if (pfVar23 != (float *)0x1) {
      local_c0 = (float *)0x0;
      pfStack_b8 = (float *)0x0;
                    /* try { // try from 01756540 to 01756553 has its CatchHandler @ 01756b2c */
      FUN_00971460(&local_c0,pfVar23,pfVar23,1);
      iVar24 = 0;
      local_d0 = (float *)0x0;
      local_c8 = (float *)0x0;
      pfVar12 = (float *)0xffffffffffffffff;
      fVar25 = fVar29;
      do {
        pfVar16 = local_a8;
        local_a0 = (float *)0x0;
        local_98 = (float *)0x0;
                    /* try { // try from 0175658c to 017565c3 has its CatchHandler @ 01756b54 */
        FUN_00971460(&local_a0,local_a8,local_a8,1);
        pfVar13 = local_b0;
        if (local_98 != pfVar16) {
          FUN_00971460(&local_a0,pfVar16,pfVar16,1);
          pfVar16 = local_98;
        }
        pfVar15 = local_c0;
        if (0 < (long)pfVar16) {
          lVar21 = 0;
          do {
            lVar1 = lVar21 + 1;
            fVar29 = -1.0;
            if (0.0 <= pfVar13[lVar21]) {
              fVar29 = 1.0;
            }
            local_a0[lVar21] = fVar29;
            lVar21 = lVar1;
            pfVar16 = local_98;
          } while (lVar1 < (long)local_98);
        }
        local_c0 = local_a0;
        local_a0 = pfVar15;
        local_98 = pfStack_b8;
        pfStack_b8 = pfVar16;
        if (pfVar15 != (float *)0x0) {
          free(*(void **)(pfVar15 + -2));
        }
        if (iVar24 != 0) {
          pfVar13 = local_c8;
          pfVar16 = local_c0;
          pfVar15 = local_d0;
          if ((long)local_c8 < 1) break;
          while (*pfVar16 == *pfVar15) {
            pfVar13 = (float *)((long)pfVar13 + -1);
            pfVar16 = pfVar16 + 1;
            pfVar15 = pfVar15 + 1;
            if (pfVar13 == (float *)0x0) goto LAB_01756924;
          }
        }
        pfVar13 = *(float **)(param_1 + 0x10);
        if (local_a8 != pfVar13) {
                    /* try { // try from 01756664 to 01756683 has its CatchHandler @ 01756b44 */
          FUN_00971460(&local_b0,pfVar13,pfVar13,1);
        }
        FUN_0143ef94(param_1,&local_c0,&local_b0);
        if (local_a8 == (float *)0x0) {
          pfVar13 = (float *)0xffffffffffffffff;
LAB_017566d0:
          if (pfVar13 == pfVar12) break;
        }
        else {
          if (1 < (long)local_a8) {
            pfVar16 = (float *)0x1;
            pfVar15 = (float *)0x0;
            fVar29 = ABS(*local_b0);
            do {
              fVar26 = ABS(local_b0[(long)pfVar16]);
              pfVar13 = pfVar16;
              if (fVar26 <= fVar29) {
                pfVar13 = pfVar15;
              }
              pfVar16 = (float *)((long)pfVar16 + 1);
              if (fVar26 <= fVar29) {
                fVar26 = fVar29;
              }
              pfVar15 = pfVar13;
              fVar29 = fVar26;
            } while (local_a8 != pfVar16);
            goto LAB_017566d0;
          }
          pfVar13 = (float *)0x0;
          if (pfVar12 == (float *)0x0) break;
        }
        local_88 = (float *)0x0;
        pfVar12 = *(float **)(param_1 + 0x10);
        local_a0 = pfVar23;
        local_98 = pfVar23;
        uStack_80 = pfVar13;
        local_78 = pfVar23;
        if (local_a8 != pfVar12) {
                    /* try { // try from 01756700 to 0175671f has its CatchHandler @ 01756b40 */
          FUN_00971460(&local_b0,pfVar12,pfVar12,1);
        }
        FUN_01756e40(param_1,&local_a0,&local_b0);
        pfVar12 = local_c0;
        if (local_a8 == (float *)0x0) {
          fVar29 = 0.0;
        }
        else {
          pfVar16 = (float *)((long)local_a8 + 3);
          pfVar15 = (float *)((long)local_a8 + 7);
          if (-1 < (long)local_a8) {
            pfVar16 = local_a8;
            pfVar15 = local_a8;
          }
          if (&DAT_00000006 < (float *)((long)local_a8 + 3)) {
            uVar17 = (ulong)pfVar16 & 0xfffffffffffffffc;
            fVar29 = ABS((float)*(undefined8 *)local_b0);
            fVar26 = ABS((float)((ulong)*(undefined8 *)local_b0 >> 0x20));
            fVar27 = ABS((float)*(undefined8 *)(local_b0 + 2));
            fVar28 = ABS((float)((ulong)*(undefined8 *)(local_b0 + 2) >> 0x20));
            if (7 < (long)local_a8) {
              uVar19 = (ulong)pfVar15 & 0xfffffffffffffff8;
              fVar30 = ABS(local_b0[4]);
              fVar32 = ABS(local_b0[5]);
              fVar33 = ABS(local_b0[6]);
              fVar34 = ABS(local_b0[7]);
              if (0xf < (long)local_a8) {
                pfVar16 = local_b0 + 0xc;
                lVar21 = 8;
                do {
                  pfVar15 = pfVar16 + -4;
                  pfVar20 = pfVar16 + -2;
                  pfVar3 = pfVar16 + 2;
                  uVar35 = *(undefined8 *)pfVar16;
                  lVar21 = lVar21 + 8;
                  pfVar16 = pfVar16 + 8;
                  fVar29 = fVar29 + ABS((float)*(undefined8 *)pfVar15);
                  fVar26 = fVar26 + ABS((float)((ulong)*(undefined8 *)pfVar15 >> 0x20));
                  fVar27 = fVar27 + ABS((float)*(undefined8 *)pfVar20);
                  fVar28 = fVar28 + ABS((float)((ulong)*(undefined8 *)pfVar20 >> 0x20));
                  fVar30 = fVar30 + ABS((float)uVar35);
                  fVar32 = fVar32 + ABS((float)((ulong)uVar35 >> 0x20));
                  fVar33 = fVar33 + ABS((float)*(undefined8 *)pfVar3);
                  fVar34 = fVar34 + ABS((float)((ulong)*(undefined8 *)pfVar3 >> 0x20));
                } while (lVar21 < (long)uVar19);
              }
              fVar29 = fVar30 + fVar29;
              fVar26 = fVar32 + fVar26;
              fVar27 = fVar33 + fVar27;
              fVar28 = fVar34 + fVar28;
              if ((long)uVar19 < (long)uVar17) {
                pfVar16 = local_b0 + uVar19;
                fVar29 = fVar29 + ABS(*pfVar16);
                fVar26 = fVar26 + ABS(pfVar16[1]);
                fVar27 = fVar27 + ABS(pfVar16[2]);
                fVar28 = fVar28 + ABS(pfVar16[3]);
              }
            }
            auVar6._4_4_ = fVar26;
            auVar6._0_4_ = fVar29;
            auVar6._8_4_ = fVar27;
            auVar6._12_4_ = fVar28;
            auVar7._4_4_ = fVar26;
            auVar7._0_4_ = fVar29;
            auVar7._8_4_ = fVar27;
            auVar7._12_4_ = fVar28;
            auVar31 = NEON_ext(auVar6,auVar7,8,1);
            fVar29 = fVar29 + fVar26 + auVar31._0_4_ + auVar31._4_4_;
            if ((long)uVar17 < (long)local_a8) {
              lVar21 = (long)local_a8 % 4;
              pfVar16 = local_b0 + uVar17;
              do {
                lVar21 = lVar21 + -1;
                fVar29 = fVar29 + ABS(*pfVar16);
                pfVar16 = pfVar16 + 1;
              } while (lVar21 != 0);
            }
          }
          else {
            fVar29 = ABS(*local_b0);
            if (1 < (long)local_a8) {
              puVar14 = (undefined1 *)((long)local_a8 + -1);
              pfVar16 = local_b0;
              do {
                pfVar16 = pfVar16 + 1;
                puVar14 = puVar14 + -1;
                fVar29 = fVar29 + ABS(*pfVar16);
              } while (puVar14 != (undefined1 *)0x0);
            }
          }
        }
        bVar9 = fVar29 <= fVar25;
        fVar25 = fVar29;
        if (bVar9) break;
        pfVar16 = pfStack_b8;
        if (local_c8 != pfStack_b8) {
                    /* try { // try from 0175683c to 0175684b has its CatchHandler @ 01756b28 */
          FUN_00971460(&local_d0,pfStack_b8,pfStack_b8,1);
          pfVar16 = local_c8;
        }
        pfVar15 = (float *)((long)pfVar16 + 3);
        if (-1 < (long)pfVar16) {
          pfVar15 = pfVar16;
        }
        uVar17 = (ulong)pfVar15 & 0xfffffffffffffffc;
        if (3 < (long)pfVar16) {
          lVar21 = 0;
          pfVar15 = local_d0;
          pfVar20 = pfVar12;
          do {
            uVar35 = *(undefined8 *)pfVar20;
            lVar21 = lVar21 + 4;
            *(undefined8 *)(pfVar15 + 2) = *(undefined8 *)(pfVar20 + 2);
            *(undefined8 *)pfVar15 = uVar35;
            pfVar15 = pfVar15 + 4;
            pfVar20 = pfVar20 + 4;
          } while (lVar21 < (long)uVar17);
        }
        uVar19 = (long)pfVar16 % 4;
        if (uVar19 != 0 && (long)uVar19 < 0 == SBORROW8((long)pfVar16,uVar17)) {
          if (7 < uVar19) {
            pfVar15 = pfVar12 + uVar17;
            if ((pfVar12 + (long)pfVar16 <= local_d0 + uVar17) ||
               (local_d0 + (long)pfVar16 <= pfVar15)) {
              uVar18 = uVar19 & 0xfffffffffffffff8;
              pfVar20 = local_d0 + uVar17 + 4;
              uVar17 = uVar17 + uVar18;
              pfVar15 = pfVar15 + 4;
              uVar22 = uVar18;
              do {
                pfVar3 = pfVar15 + -2;
                uVar35 = *(undefined8 *)(pfVar15 + -4);
                uVar10 = *(undefined8 *)pfVar15;
                uVar11 = *(undefined8 *)(pfVar15 + 2);
                uVar22 = uVar22 - 8;
                pfVar15 = pfVar15 + 8;
                *(undefined8 *)(pfVar20 + -2) = *(undefined8 *)pfVar3;
                *(undefined8 *)(pfVar20 + -4) = uVar35;
                *(undefined8 *)(pfVar20 + 2) = uVar11;
                *(undefined8 *)pfVar20 = uVar10;
                pfVar20 = pfVar20 + 8;
              } while (uVar22 != 0);
              if (uVar19 == uVar18) goto LAB_0175656c;
            }
          }
          lVar21 = (long)pfVar16 - uVar17;
          pfVar16 = local_d0 + uVar17;
          pfVar12 = pfVar12 + uVar17;
          do {
            lVar21 = lVar21 + -1;
            *pfVar16 = *pfVar12;
            pfVar16 = pfVar16 + 1;
            pfVar12 = pfVar12 + 1;
          } while (lVar21 != 0);
        }
LAB_0175656c:
        iVar24 = iVar24 + 1;
        pfVar12 = pfVar13;
      } while (iVar24 != 4);
LAB_01756924:
      if (0 < (long)pfVar23) {
        pfVar12 = (float *)0x0;
        fVar29 = 1.0;
        do {
          local_b0[(long)pfVar12] =
               fVar29 * ((float)(long)pfVar12 / (float)(long)((long)pfVar23 + -1) + 1.0);
          pfVar12 = (float *)((long)pfVar12 + 1);
          fVar29 = -fVar29;
        } while (pfVar23 != pfVar12);
      }
      pfVar12 = *(float **)(param_1 + 0x10);
      if (local_a8 != pfVar12) {
                    /* try { // try from 01756974 to 01756993 has its CatchHandler @ 01756b3c */
        FUN_00971460(&local_b0,pfVar12,pfVar12,1);
      }
      FUN_0143ef94(param_1,&local_b0,&local_b0);
      if (local_a8 == (float *)0x0) {
        fVar29 = 0.0;
      }
      else {
        pfVar12 = (float *)((long)local_a8 + 3);
        pfVar13 = (float *)((long)local_a8 + 7);
        if (-1 < (long)local_a8) {
          pfVar12 = local_a8;
          pfVar13 = local_a8;
        }
        if (&DAT_00000006 < (float *)((long)local_a8 + 3)) {
          uVar17 = (ulong)pfVar12 & 0xfffffffffffffffc;
          fVar29 = ABS((float)*(undefined8 *)local_b0);
          fVar26 = ABS((float)((ulong)*(undefined8 *)local_b0 >> 0x20));
          fVar27 = ABS((float)*(undefined8 *)(local_b0 + 2));
          fVar28 = ABS((float)((ulong)*(undefined8 *)(local_b0 + 2) >> 0x20));
          if (7 < (long)local_a8) {
            uVar19 = (ulong)pfVar13 & 0xfffffffffffffff8;
            fVar30 = ABS(local_b0[4]);
            fVar32 = ABS(local_b0[5]);
            fVar33 = ABS(local_b0[6]);
            fVar34 = ABS(local_b0[7]);
            if (0xf < (long)local_a8) {
              pfVar12 = local_b0 + 0xc;
              lVar21 = 8;
              do {
                pfVar13 = pfVar12 + -4;
                pfVar16 = pfVar12 + -2;
                pfVar15 = pfVar12 + 2;
                uVar35 = *(undefined8 *)pfVar12;
                lVar21 = lVar21 + 8;
                pfVar12 = pfVar12 + 8;
                fVar29 = fVar29 + ABS((float)*(undefined8 *)pfVar13);
                fVar26 = fVar26 + ABS((float)((ulong)*(undefined8 *)pfVar13 >> 0x20));
                fVar27 = fVar27 + ABS((float)*(undefined8 *)pfVar16);
                fVar28 = fVar28 + ABS((float)((ulong)*(undefined8 *)pfVar16 >> 0x20));
                fVar30 = fVar30 + ABS((float)uVar35);
                fVar32 = fVar32 + ABS((float)((ulong)uVar35 >> 0x20));
                fVar33 = fVar33 + ABS((float)*(undefined8 *)pfVar15);
                fVar34 = fVar34 + ABS((float)((ulong)*(undefined8 *)pfVar15 >> 0x20));
              } while (lVar21 < (long)uVar19);
            }
            fVar29 = fVar30 + fVar29;
            fVar26 = fVar32 + fVar26;
            fVar27 = fVar33 + fVar27;
            fVar28 = fVar34 + fVar28;
            if ((long)uVar19 < (long)uVar17) {
              pfVar12 = local_b0 + uVar19;
              fVar29 = fVar29 + ABS(*pfVar12);
              fVar26 = fVar26 + ABS(pfVar12[1]);
              fVar27 = fVar27 + ABS(pfVar12[2]);
              fVar28 = fVar28 + ABS(pfVar12[3]);
            }
          }
          auVar4._4_4_ = fVar26;
          auVar4._0_4_ = fVar29;
          auVar4._8_4_ = fVar27;
          auVar4._12_4_ = fVar28;
          auVar5._4_4_ = fVar26;
          auVar5._0_4_ = fVar29;
          auVar5._8_4_ = fVar27;
          auVar5._12_4_ = fVar28;
          auVar31 = NEON_ext(auVar4,auVar5,8,1);
          fVar29 = fVar29 + fVar26 + auVar31._0_4_ + auVar31._4_4_;
          if ((long)uVar17 < (long)local_a8) {
            lVar21 = (long)local_a8 % 4;
            pfVar12 = local_b0 + uVar17;
            do {
              lVar21 = lVar21 + -1;
              fVar29 = fVar29 + ABS(*pfVar12);
              pfVar12 = pfVar12 + 1;
            } while (lVar21 != 0);
          }
        }
        else {
          fVar29 = ABS(*local_b0);
          if (1 < (long)local_a8) {
            puVar14 = (undefined1 *)((long)local_a8 + -1);
            pfVar12 = local_b0;
            do {
              pfVar12 = pfVar12 + 1;
              puVar14 = puVar14 + -1;
              fVar29 = fVar29 + ABS(*pfVar12);
            } while (puVar14 != (undefined1 *)0x0);
          }
        }
      }
      fVar29 = (fVar29 + fVar29) / ((float)(long)pfVar23 * 3.0);
      if (fVar29 <= fVar25) {
        fVar29 = fVar25;
      }
      if (local_d0 != (float *)0x0) {
        free(*(void **)(local_d0 + -2));
      }
      if (local_c0 != (float *)0x0) {
        free(*(void **)(local_c0 + -2));
      }
    }
    if (local_b0 != (float *)0x0) {
      free(*(void **)(local_b0 + -2));
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar29);
  }
  return;
}


// ==== 01756bc4  FUN_01756bc4  size=636

void FUN_01756bc4(long *param_1,long param_2,long *param_3)

{
  bool bVar1;
  ulong uVar2;
  undefined8 *puVar3;
  float *pfVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  long *local_28;
  
  uVar13 = param_1[5];
  fVar16 = *(float *)(param_2 + 0x14);
  uVar14 = *(ulong *)(param_2 + 0x18);
  fVar17 = *(float *)(param_2 + 0x24);
  uVar5 = uVar13;
  if (param_3[1] != uVar13) {
    FUN_00971460(param_3,uVar13,uVar13,1);
    uVar13 = param_1[5];
    uVar5 = param_3[1];
  }
  if (uVar5 != uVar14) {
    FUN_00971460(param_3,uVar14,uVar14,1);
    uVar14 = param_3[1];
  }
  puVar3 = (undefined8 *)*param_3;
  uVar5 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar5 = uVar14;
  }
  uVar5 = uVar5 & 0xfffffffffffffffc;
  fVar16 = fVar16 / fVar17;
  if (3 < (long)uVar14) {
    lVar8 = 0;
    puVar6 = puVar3;
    do {
      lVar8 = lVar8 + 4;
      puVar6[1] = CONCAT44(fVar16,fVar16);
      *puVar6 = CONCAT44(fVar16,fVar16);
      puVar6 = puVar6 + 2;
    } while (lVar8 < (long)uVar5);
  }
  uVar2 = (long)uVar14 % 4;
  if (uVar2 != 0 && (long)uVar2 < 0 == SBORROW8(uVar14,uVar5)) {
    if (7 < uVar2) {
      uVar11 = uVar2 & 0xfffffffffffffff8;
      lVar8 = uVar5 * 4;
      uVar5 = uVar5 + uVar11;
      puVar6 = (undefined8 *)((long)puVar3 + lVar8 + 0x10);
      uVar12 = uVar11;
      do {
        puVar6[-1] = CONCAT44(fVar16,fVar16);
        puVar6[-2] = CONCAT44(fVar16,fVar16);
        puVar6[1] = CONCAT44(fVar16,fVar16);
        *puVar6 = CONCAT44(fVar16,fVar16);
        uVar12 = uVar12 - 8;
        puVar6 = puVar6 + 4;
      } while (uVar12 != 0);
      if (uVar2 == uVar11) goto LAB_01756cd8;
    }
    lVar8 = uVar14 - uVar5;
    pfVar4 = (float *)((long)puVar3 + uVar5 * 4);
    do {
      lVar8 = lVar8 + -1;
      *pfVar4 = fVar16;
      pfVar4 = pfVar4 + 1;
    } while (lVar8 != 0);
  }
LAB_01756cd8:
  if (0 < (long)uVar13) {
    uVar5 = 0;
    do {
      uVar14 = (ulong)*(int *)(param_1[4] + uVar5 * 4);
      if (uVar5 != uVar14) {
        lVar9 = *param_3;
        lVar8 = uVar14 * 4;
        uVar15 = *(undefined4 *)(lVar9 + uVar5 * 4);
        *(undefined4 *)(lVar9 + uVar5 * 4) = *(undefined4 *)(lVar9 + lVar8);
        *(undefined4 *)(lVar9 + lVar8) = uVar15;
      }
      uVar5 = uVar5 + 1;
    } while (uVar13 != uVar5);
  }
  lVar8 = param_1[2];
  if (lVar8 != 0) {
    FUN_0143f254(param_1,param_3);
    lVar8 = param_1[2];
  }
  lVar9 = param_1[1];
  if (lVar9 <= lVar8) {
    lVar8 = lVar9;
  }
  if (0 < lVar8) {
    lVar8 = 0;
    do {
      fVar17 = *(float *)(*param_1 + (lVar8 + lVar9 * lVar8) * 4);
      fVar16 = 0.0;
      if (1.1754944e-38 < ABS(fVar17)) {
        fVar16 = *(float *)(*param_3 + lVar8 * 4) / fVar17;
      }
      *(float *)(*param_3 + lVar8 * 4) = fVar16;
      lVar9 = param_1[1];
      lVar8 = lVar8 + 1;
      lVar7 = param_1[2];
      if (lVar9 <= param_1[2]) {
        lVar7 = lVar9;
      }
    } while (lVar8 < lVar7);
  }
  local_28 = param_1;
  if (lVar9 != 0) {
    FUN_0143f704(&local_28,param_3);
  }
  lVar8 = param_1[5];
  if (param_3[1] != lVar8) {
    FUN_00971460(param_3,lVar8,lVar8,1);
    lVar8 = param_1[5];
  }
  if (0 < lVar8) {
    do {
      lVar9 = lVar8 + -1;
      lVar7 = (long)*(int *)(param_1[4] + lVar9 * 4);
      if (lVar9 != lVar7) {
        lVar10 = *param_3;
        lVar7 = lVar7 * 4;
        uVar15 = *(undefined4 *)(lVar10 + lVar9 * 4);
        *(undefined4 *)(lVar10 + lVar9 * 4) = *(undefined4 *)(lVar10 + lVar7);
        *(undefined4 *)(lVar10 + lVar7) = uVar15;
      }
      bVar1 = 1 < lVar8;
      lVar8 = lVar9;
    } while (bVar1);
  }
  return;
}


// ==== 01756e40  FUN_01756e40  size=680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01756e40(long *param_1,long param_2,long *param_3)

{
  bool bVar1;
  long lVar2;
  undefined4 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long *local_38;
  
  uVar10 = param_1[5];
  lVar7 = *(long *)(param_2 + 0x18);
  lVar6 = *(long *)(param_2 + 0x20);
  uVar11 = *(ulong *)(param_2 + 0x28);
  uVar4 = uVar10;
  if (param_3[1] != uVar10) {
    FUN_00971460(param_3,uVar10,uVar10,1);
    uVar10 = param_1[5];
    uVar4 = param_3[1];
  }
  if (uVar4 != uVar11) {
    FUN_00971460(param_3,uVar11,uVar11,1);
    uVar11 = param_3[1];
  }
  if (0 < (long)uVar11) {
    lVar2 = *param_3;
    if (uVar11 < 4) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar11 & 0xfffffffffffffffc;
      puVar8 = (ulong *)(lVar2 + 8);
      uVar16 = NEON_fmov(0x3f800000,4);
      uVar4 = uVar5;
      lVar9 = _DAT_0040ef10;
      lVar15 = _UNK_0040ef18;
      do {
        lVar17 = lVar9 + lVar7;
        lVar18 = lVar15 + lVar7;
        lVar19 = lVar7 + 2 + lVar9;
        lVar20 = lVar7 + 2 + lVar15;
        lVar9 = lVar9 + 4;
        lVar15 = lVar15 + 4;
        uVar4 = uVar4 - 4;
        puVar8[-1] = uVar16 & CONCAT44(-(uint)(lVar18 == lVar6),-(uint)(lVar17 == lVar6));
        *puVar8 = uVar16 & CONCAT44(-(uint)(lVar20 == lVar6),-(uint)(lVar19 == lVar6));
        puVar8 = puVar8 + 2;
      } while (uVar4 != 0);
      if (uVar11 == uVar5) goto LAB_01756f80;
    }
    lVar9 = uVar11 - uVar5;
    lVar6 = lVar6 - (uVar5 + lVar7);
    puVar3 = (undefined4 *)(lVar2 + uVar5 * 4);
    do {
      uVar13 = 0x3f800000;
      if (lVar6 != 0) {
        uVar13 = 0;
      }
      lVar9 = lVar9 + -1;
      *puVar3 = uVar13;
      lVar6 = lVar6 + -1;
      puVar3 = puVar3 + 1;
    } while (lVar9 != 0);
  }
LAB_01756f80:
  if (0 < (long)uVar10) {
    uVar4 = 0;
    do {
      uVar11 = (ulong)*(int *)(param_1[4] + uVar4 * 4);
      if (uVar4 != uVar11) {
        lVar6 = *param_3;
        lVar7 = uVar11 * 4;
        uVar13 = *(undefined4 *)(lVar6 + uVar4 * 4);
        *(undefined4 *)(lVar6 + uVar4 * 4) = *(undefined4 *)(lVar6 + lVar7);
        *(undefined4 *)(lVar6 + lVar7) = uVar13;
      }
      uVar4 = uVar4 + 1;
    } while (uVar10 != uVar4);
  }
  lVar7 = param_1[2];
  if (lVar7 != 0) {
    FUN_0143f254(param_1,param_3);
    lVar7 = param_1[2];
  }
  lVar6 = param_1[1];
  if (lVar6 <= lVar7) {
    lVar7 = lVar6;
  }
  if (0 < lVar7) {
    lVar7 = 0;
    do {
      fVar12 = *(float *)(*param_1 + (lVar7 + lVar6 * lVar7) * 4);
      fVar14 = 0.0;
      if (1.1754944e-38 < ABS(fVar12)) {
        fVar14 = *(float *)(*param_3 + lVar7 * 4) / fVar12;
      }
      *(float *)(*param_3 + lVar7 * 4) = fVar14;
      lVar6 = param_1[1];
      lVar7 = lVar7 + 1;
      lVar2 = param_1[2];
      if (lVar6 <= param_1[2]) {
        lVar2 = lVar6;
      }
    } while (lVar7 < lVar2);
  }
  local_38 = param_1;
  if (lVar6 != 0) {
    FUN_0143f704(&local_38,param_3);
  }
  lVar7 = param_1[5];
  if (param_3[1] != lVar7) {
    FUN_00971460(param_3,lVar7,lVar7,1);
    lVar7 = param_1[5];
  }
  if (0 < lVar7) {
    do {
      lVar6 = lVar7 + -1;
      lVar2 = (long)*(int *)(param_1[4] + lVar6 * 4);
      if (lVar6 != lVar2) {
        lVar9 = *param_3;
        lVar2 = lVar2 * 4;
        uVar13 = *(undefined4 *)(lVar9 + lVar6 * 4);
        *(undefined4 *)(lVar9 + lVar6 * 4) = *(undefined4 *)(lVar9 + lVar2);
        *(undefined4 *)(lVar9 + lVar2) = uVar13;
      }
      bVar1 = 1 < lVar7;
      lVar7 = lVar6;
    } while (bVar1);
  }
  return;
}


// ==== 017570e8  FUN_017570e8  size=924

float FUN_017570e8(float *param_1)

{
  bool bVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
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
  float in_s22;
  float in_s23;
  undefined8 local_8;
  
  local_8 = 0x3f0000003f000000;
  fVar12 = param_1[5];
  lVar5 = (long)(int)fVar12;
  lVar6 = lVar5 * 4;
  if (fVar12 == 0.0) {
    fVar15 = 0.5;
    fVar2 = param_1[6];
    uVar3 = local_8;
  }
  else {
    fVar15 = *(float *)((long)&local_8 + lVar6);
    local_8 = CONCAT44(0x3f000000,fVar15);
    *(undefined4 *)((long)&local_8 + lVar6) = 0x3f000000;
    fVar2 = param_1[6];
    uVar3 = local_8;
  }
  lVar7 = (long)(int)fVar2;
  local_8 = uVar3;
  if (fVar2 != 1.4013e-45) {
    local_8._4_4_ = (float)((ulong)uVar3 >> 0x20);
    uVar4 = local_8._4_4_;
    local_8._0_4_ = (float)uVar3;
    local_8 = CONCAT44(*(undefined4 *)((long)&local_8 + lVar7 * 4),(float)local_8);
    *(undefined4 *)((long)&local_8 + lVar7 * 4) = uVar4;
    fVar15 = (float)local_8;
  }
  fVar13 = *param_1;
  fVar11 = param_1[1];
  fVar14 = param_1[3];
  fVar17 = ABS(fVar13);
  fVar18 = fVar15 / fVar13;
  fVar16 = ABS(fVar14);
  fVar15 = (local_8._4_4_ - fVar11 * fVar15) / fVar14;
  if (fVar17 <= 1.1754944e-38) {
    fVar18 = 0.0;
  }
  if (fVar16 <= 1.1754944e-38) {
    fVar15 = 0.0;
  }
  fVar18 = fVar18 - fVar15 * fVar11;
  local_8 = CONCAT44(fVar15,fVar18);
  if (fVar2 != 1.4013e-45) {
    local_8 = CONCAT44(*(undefined4 *)((long)&local_8 + lVar7 * 4),fVar18);
    *(float *)((long)&local_8 + lVar7 * 4) = fVar15;
  }
  if (fVar12 == 0.0) {
    lVar5 = 0;
    fVar15 = (float)local_8;
  }
  else {
    fVar15 = *(float *)((long)&local_8 + lVar6);
    *(float *)((long)&local_8 + lVar6) = (float)local_8;
  }
  fVar18 = 1.0;
  lVar5 = lVar5 * 4;
  lVar7 = lVar7 * 4;
  uVar8 = 0xffffffffffffffff;
  local_8._0_4_ = fVar15;
  fVar15 = ABS(fVar15) + ABS(local_8._4_4_);
  iVar10 = 3;
  while( true ) {
    fVar19 = -1.0;
    if (0.0 <= (float)local_8) {
      fVar19 = fVar18;
    }
    fVar20 = -1.0;
    if (0.0 <= local_8._4_4_) {
      fVar20 = fVar18;
    }
    fVar23 = fVar15;
    if (((iVar10 != 3) && (fVar19 == in_s23)) && (fVar20 == in_s22)) break;
    local_8._0_4_ = fVar19;
    local_8._4_4_ = fVar20;
    if (fVar12 != 0.0) {
      local_8._0_4_ = *(float *)((long)&local_8 + lVar5);
      *(float *)((long)&local_8 + lVar5) = fVar19;
    }
    if (fVar2 != 1.4013e-45) {
      fVar21 = *(float *)((long)&local_8 + lVar7);
      *(float *)((long)&local_8 + lVar7) = local_8._4_4_;
      local_8._4_4_ = fVar21;
    }
    fVar21 = (float)local_8 / fVar13;
    if (fVar17 <= 1.1754944e-38) {
      fVar21 = 0.0;
    }
    fVar22 = (local_8._4_4_ - (float)local_8 * fVar11) / fVar14;
    if (fVar16 <= 1.1754944e-38) {
      fVar22 = 0.0;
    }
    local_8._0_4_ = fVar21 - fVar22 * fVar11;
    local_8._4_4_ = fVar22;
    if (fVar2 != 1.4013e-45) {
      local_8._4_4_ = *(float *)((long)&local_8 + lVar7);
      *(float *)((long)&local_8 + lVar7) = fVar22;
    }
    if (fVar12 != 0.0) {
      fVar21 = *(float *)((long)&local_8 + lVar5);
      *(float *)((long)&local_8 + lVar5) = (float)local_8;
      local_8._0_4_ = fVar21;
    }
    uVar9 = (ulong)(ABS((float)local_8) < ABS(local_8._4_4_));
    if (uVar8 == uVar9) {
      local_8 = DAT_00417db8;
      goto joined_r0x0175747c;
    }
    fVar21 = fVar18;
    fVar23 = 0.0;
    if (ABS(local_8._4_4_) <= ABS((float)local_8)) {
      fVar21 = 0.0;
      fVar23 = 1.0;
    }
    local_8._0_4_ = fVar23;
    local_8._4_4_ = fVar21;
    fVar22 = fVar23;
    if (fVar12 != 0.0) {
      fVar22 = *(float *)((long)&local_8 + lVar5);
      local_8._0_4_ = fVar22;
      *(float *)((long)&local_8 + lVar5) = fVar23;
    }
    if (fVar2 != 1.4013e-45) {
      fVar23 = *(float *)((long)&local_8 + lVar7);
      *(float *)((long)&local_8 + lVar7) = local_8._4_4_;
      local_8._4_4_ = fVar23;
      fVar22 = (float)local_8;
    }
    local_8._0_4_ = fVar22 / fVar13;
    if (fVar17 <= 1.1754944e-38) {
      local_8._0_4_ = 0.0;
    }
    fVar23 = (local_8._4_4_ - fVar11 * fVar22) / fVar14;
    if (fVar16 <= 1.1754944e-38) {
      fVar23 = 0.0;
    }
    local_8._0_4_ = (float)local_8 - fVar23 * fVar11;
    local_8._4_4_ = fVar23;
    if (fVar2 != 1.4013e-45) {
      local_8._4_4_ = *(float *)((long)&local_8 + lVar7);
      *(float *)((long)&local_8 + lVar7) = fVar23;
    }
    if (fVar12 != 0.0) {
      fVar23 = *(float *)((long)&local_8 + lVar5);
      *(float *)((long)&local_8 + lVar5) = (float)local_8;
      local_8._0_4_ = fVar23;
    }
    fVar23 = ABS((float)local_8) + ABS(local_8._4_4_);
    if ((fVar23 <= fVar15) ||
       (bVar1 = iVar10 == 0, uVar8 = uVar9, fVar15 = fVar23, iVar10 = iVar10 + -1, in_s23 = fVar19,
       in_s22 = fVar20, bVar1)) break;
  }
  local_8 = DAT_00417db8;
joined_r0x0175747c:
  local_8 = DAT_00417db8;
  if (fVar12 != 0.0) {
    local_8._4_4_ = (float)((ulong)DAT_00417db8 >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)((long)&local_8 + lVar5));
    *(undefined4 *)((long)&local_8 + lVar5) = 0x3f800000;
  }
  if (fVar2 != 1.4013e-45) {
    uVar4 = local_8._4_4_;
    local_8 = CONCAT44(*(undefined4 *)((long)&local_8 + lVar7),(float)local_8);
    *(undefined4 *)((long)&local_8 + lVar7) = uVar4;
  }
  fVar13 = (float)local_8 / fVar13;
  if (fVar17 <= 1.1754944e-38) {
    fVar13 = 0.0;
  }
  fVar14 = (local_8._4_4_ - (float)local_8 * fVar11) / fVar14;
  if (fVar16 <= 1.1754944e-38) {
    fVar14 = 0.0;
  }
  local_8._0_4_ = fVar13 - fVar14 * fVar11;
  local_8._4_4_ = fVar14;
  if (fVar2 != 1.4013e-45) {
    local_8._4_4_ = *(float *)((long)&local_8 + lVar7);
    *(float *)((long)&local_8 + lVar7) = fVar14;
  }
  if (fVar12 != 0.0) {
    fVar12 = *(float *)((long)&local_8 + lVar5);
    *(float *)((long)&local_8 + lVar5) = (float)local_8;
    local_8._0_4_ = fVar12;
  }
  fVar12 = (ABS((float)local_8) + ABS(local_8._4_4_) + ABS((float)local_8) + ABS(local_8._4_4_)) /
           6.0;
  if (fVar12 <= fVar23) {
    fVar12 = fVar23;
  }
  return fVar12;
}


// ==== 01757484  FUN_01757484  size=924

float FUN_01757484(undefined8 param_1)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  ulong local_70;
  float local_60;
  float fStack_5c;
  float local_58;
  undefined8 local_50;
  float local_48;
  
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
  local_70 = CONCAT44(local_70._4_4_,0x40400000);
  FUN_01757820(param_1,auStack_80,&local_50);
  fVar7 = -1.0;
  fVar8 = ABS(local_50._4_4_);
  fVar9 = ABS(local_48);
  local_60 = fVar7;
  if (0.0 <= (float)local_50) {
    local_60 = 1.0;
  }
  fVar4 = ABS((float)local_50);
  fStack_5c = -1.0;
  if (0.0 <= local_50._4_4_) {
    fStack_5c = 1.0;
  }
  local_58 = fVar7;
  if (0.0 <= local_48) {
    local_58 = 1.0;
  }
  FUN_017243f0(param_1,&local_60,&local_50);
  fVar5 = ABS((float)local_50);
  fVar6 = ABS(local_50._4_4_);
  fVar10 = fVar6;
  if (fVar6 <= fVar5) {
    fVar10 = fVar5;
  }
  uVar1 = 2;
  if (ABS(local_48) <= fVar10) {
    uVar1 = (ulong)(fVar5 < fVar6);
  }
  local_78 = 0;
  local_70 = uVar1;
  FUN_017579a0(param_1,auStack_80,&local_50);
  fVar5 = ABS((float)local_50) + ABS(local_50._4_4_) + ABS(local_48);
  fVar10 = fVar5;
  if (fVar4 + fVar8 + fVar9 < fVar5) {
    fVar8 = fVar7;
    if (0.0 <= (float)local_50) {
      fVar8 = 1.0;
    }
    fVar9 = fVar7;
    if (0.0 <= local_50._4_4_) {
      fVar9 = 1.0;
    }
    if (0.0 <= local_48) {
      fVar7 = 1.0;
    }
    if (((fVar8 != local_60) || (fVar9 != fStack_5c)) ||
       (bVar3 = fVar7 != local_58, local_60 = fVar8, fStack_5c = fVar9, local_58 = fVar7, bVar3)) {
      local_60 = fVar8;
      fStack_5c = fVar9;
      local_58 = fVar7;
      FUN_017243f0(param_1,&local_60,&local_50);
      fVar8 = ABS((float)local_50);
      fVar9 = ABS(local_50._4_4_);
      fVar7 = fVar9;
      if (fVar9 <= fVar8) {
        fVar7 = fVar8;
      }
      uVar2 = 2;
      if (ABS(local_48) <= fVar7) {
        uVar2 = (ulong)(fVar8 < fVar9);
      }
      if (uVar2 != uVar1) {
        local_78 = 0;
        local_70 = uVar2;
        FUN_017579a0(param_1,auStack_80,&local_50);
        fVar10 = ABS((float)local_50) + ABS(local_50._4_4_) + ABS(local_48);
        if (fVar5 < fVar10) {
          fVar7 = -1.0;
          if (0.0 <= (float)local_50) {
            fVar7 = 1.0;
          }
          fVar8 = -1.0;
          if (0.0 <= local_50._4_4_) {
            fVar8 = 1.0;
          }
          fVar9 = -1.0;
          if (0.0 <= local_48) {
            fVar9 = 1.0;
          }
          if (((fVar7 != local_60) || (fVar8 != fStack_5c)) ||
             (bVar3 = fVar9 != local_58, local_60 = fVar7, fStack_5c = fVar8, local_58 = fVar9,
             bVar3)) {
            local_60 = fVar7;
            fStack_5c = fVar8;
            local_58 = fVar9;
            FUN_017243f0(param_1,&local_60,&local_50);
            fVar8 = ABS((float)local_50);
            fVar9 = ABS(local_50._4_4_);
            fVar7 = fVar9;
            if (fVar9 <= fVar8) {
              fVar7 = fVar8;
            }
            uVar1 = 2;
            if (ABS(local_48) <= fVar7) {
              uVar1 = (ulong)(fVar8 < fVar9);
            }
            if (uVar1 != uVar2) {
              local_78 = 0;
              local_70 = uVar1;
              FUN_017579a0(param_1,auStack_80,&local_50);
              fVar7 = ABS((float)local_50) + ABS(local_50._4_4_) + ABS(local_48);
              bVar3 = fVar10 < fVar7;
              fVar10 = fVar7;
              if (bVar3) {
                fVar7 = -1.0;
                if (0.0 <= (float)local_50) {
                  fVar7 = 1.0;
                }
                fVar8 = -1.0;
                if (0.0 <= local_50._4_4_) {
                  fVar8 = 1.0;
                }
                fVar9 = -1.0;
                if (0.0 <= local_48) {
                  fVar9 = 1.0;
                }
                if (((fVar7 != local_60) || (fVar8 != fStack_5c)) ||
                   (bVar3 = fVar9 != local_58, local_60 = fVar7, fStack_5c = fVar8, local_58 = fVar9
                   , bVar3)) {
                  local_60 = fVar7;
                  fStack_5c = fVar8;
                  local_58 = fVar9;
                  FUN_017243f0(param_1,&local_60,&local_50);
                  fVar8 = ABS((float)local_50);
                  fVar9 = ABS(local_50._4_4_);
                  fVar7 = fVar9;
                  if (fVar9 <= fVar8) {
                    fVar7 = fVar8;
                  }
                  uVar2 = 2;
                  if (ABS(local_48) <= fVar7) {
                    uVar2 = (ulong)(fVar8 < fVar9);
                  }
                  if (uVar2 != uVar1) {
                    local_78 = 0;
                    local_70 = uVar2;
                    FUN_017579a0(param_1,auStack_80,&local_50);
                    fVar10 = ABS((float)local_50) + ABS(local_50._4_4_) + ABS(local_48);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  local_50 = DAT_004183b8;
  local_48 = 2.0;
  FUN_017243f0(param_1,&local_50,&local_50);
  fVar7 = ABS((float)local_50) + ABS(local_50._4_4_) + ABS(local_48);
  fVar7 = (fVar7 + fVar7) / 9.0;
  if (fVar7 <= fVar10) {
    fVar7 = fVar10;
  }
  return fVar7;
}


// ==== 01757820  FUN_01757820  size=384

void FUN_01757820(float *param_1,long param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_2 + 8) / *(float *)(param_2 + 0x10);
  *param_3 = fVar1;
  param_3[1] = fVar1;
  param_3[2] = fVar1;
  fVar2 = param_1[10];
  if (fVar2 != 0.0) {
    *param_3 = param_3[(int)fVar2];
    param_3[(int)fVar2] = fVar1;
  }
  fVar2 = param_1[0xb];
  if (fVar2 != 1.4013e-45) {
    fVar1 = param_3[1];
    param_3[1] = param_3[(int)fVar2];
    param_3[(int)fVar2] = fVar1;
  }
  fVar2 = param_1[0xc];
  if (fVar2 != 2.8026e-45) {
    fVar1 = param_3[2];
    param_3[2] = param_3[(int)fVar2];
    param_3[(int)fVar2] = fVar1;
  }
  fVar3 = *param_3;
  fVar2 = param_3[1] - fVar3 * param_1[1];
  param_3[1] = fVar2;
  fVar1 = param_3[2] - (fVar3 + param_1[2] * fVar2 * param_1[5]);
  param_3[2] = fVar1;
  fVar3 = fVar3 / *param_1;
  if (ABS(*param_1) <= 1.1754944e-38) {
    fVar3 = 0.0;
  }
  *param_3 = fVar3;
  fVar2 = fVar2 / param_1[4];
  if (ABS(param_1[4]) <= 1.1754944e-38) {
    fVar2 = 0.0;
  }
  param_3[1] = fVar2;
  fVar1 = fVar1 / param_1[8];
  if (ABS(param_1[8]) <= 1.1754944e-38) {
    fVar1 = 0.0;
  }
  param_3[2] = fVar1;
  fVar2 = fVar2 - fVar1 * param_1[5];
  param_3[1] = fVar2;
  *param_3 = fVar3 - (fVar2 + param_1[1] * fVar1 * param_1[2]);
  fVar2 = param_1[0xc];
  if (fVar2 == 2.8026e-45) {
    fVar2 = param_1[0xb];
  }
  else {
    param_3[2] = param_3[(int)fVar2];
    param_3[(int)fVar2] = fVar1;
    fVar2 = param_1[0xb];
  }
  if (fVar2 == 1.4013e-45) {
    fVar2 = param_1[10];
  }
  else {
    fVar1 = param_3[1];
    param_3[1] = param_3[(int)fVar2];
    param_3[(int)fVar2] = fVar1;
    fVar2 = param_1[10];
  }
  if (fVar2 != 0.0) {
    fVar1 = *param_3;
    *param_3 = param_3[(int)fVar2];
    param_3[(int)fVar2] = fVar1;
  }
  return;
}


// ==== 017579a0  FUN_017579a0  size=416

void FUN_017579a0(float *param_1,long param_2,float *param_3)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  lVar1 = *(long *)(param_2 + 8);
  lVar2 = *(long *)(param_2 + 0x10);
  fVar3 = 1.0;
  if (lVar1 != lVar2) {
    fVar3 = 0.0;
  }
  fVar5 = 1.0;
  if (lVar1 + 1 != lVar2) {
    fVar5 = 0.0;
  }
  fVar4 = 1.0;
  if (lVar1 + 2 != lVar2) {
    fVar4 = 0.0;
  }
  *param_3 = fVar3;
  param_3[1] = fVar5;
  param_3[2] = fVar4;
  fVar5 = param_1[10];
  if (fVar5 != 0.0) {
    *param_3 = param_3[(int)fVar5];
    param_3[(int)fVar5] = fVar3;
  }
  fVar3 = param_1[0xb];
  if (fVar3 != 1.4013e-45) {
    fVar5 = param_3[1];
    param_3[1] = param_3[(int)fVar3];
    param_3[(int)fVar3] = fVar5;
  }
  fVar3 = param_1[0xc];
  if (fVar3 != 2.8026e-45) {
    fVar5 = param_3[2];
    param_3[2] = param_3[(int)fVar3];
    param_3[(int)fVar3] = fVar5;
  }
  fVar4 = *param_3;
  fVar3 = param_3[1] - fVar4 * param_1[1];
  param_3[1] = fVar3;
  fVar5 = param_3[2] - (fVar4 + param_1[2] * fVar3 * param_1[5]);
  param_3[2] = fVar5;
  fVar4 = fVar4 / *param_1;
  if (ABS(*param_1) <= 1.1754944e-38) {
    fVar4 = 0.0;
  }
  *param_3 = fVar4;
  fVar3 = fVar3 / param_1[4];
  if (ABS(param_1[4]) <= 1.1754944e-38) {
    fVar3 = 0.0;
  }
  param_3[1] = fVar3;
  fVar5 = fVar5 / param_1[8];
  if (ABS(param_1[8]) <= 1.1754944e-38) {
    fVar5 = 0.0;
  }
  param_3[2] = fVar5;
  fVar3 = fVar3 - fVar5 * param_1[5];
  param_3[1] = fVar3;
  *param_3 = fVar4 - (fVar3 + param_1[1] * fVar5 * param_1[2]);
  fVar3 = param_1[0xc];
  if (fVar3 == 2.8026e-45) {
    fVar3 = param_1[0xb];
  }
  else {
    param_3[2] = param_3[(int)fVar3];
    param_3[(int)fVar3] = fVar5;
    fVar3 = param_1[0xb];
  }
  if (fVar3 == 1.4013e-45) {
    fVar3 = param_1[10];
  }
  else {
    fVar5 = param_3[1];
    param_3[1] = param_3[(int)fVar3];
    param_3[(int)fVar3] = fVar5;
    fVar3 = param_1[10];
  }
  if (fVar3 != 0.0) {
    fVar5 = *param_3;
    *param_3 = param_3[(int)fVar3];
    param_3[(int)fVar3] = fVar5;
  }
  return;
}


// ==== 01757b40  FUN_01757b40  size=296

void FUN_01757b40(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = param_2[5];
  if ((param_2[2] != 0) && (lVar4 != 0)) {
    lVar3 = 0;
    if (lVar4 != 0) {
      lVar3 = 0x7fffffffffffffff / lVar4;
    }
    if (lVar3 < (long)param_2[2]) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 01757c50 to 01757c67 has its CatchHandler @ 01757c68 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 01757b7c to 01757bb3 has its CatchHandler @ 01757c68 */
  FUN_00887968(param_1);
  lVar3 = param_2[2];
  lVar5 = param_2[5];
  lVar4 = *(long *)*param_2;
  lVar1 = ((long *)*param_2)[1];
  if ((param_1[1] != lVar3) || (param_1[2] != lVar5)) {
    FUN_00887968(param_1);
    lVar3 = param_1[1];
    lVar5 = param_1[2];
  }
  if ((0 < lVar5) && (0 < lVar3)) {
    lVar7 = *param_1;
    lVar6 = 0;
    lVar8 = lVar3 * 4;
    do {
      if (0 < lVar3) {
        lVar5 = 0;
        do {
          lVar3 = lVar5 * 4;
          lVar5 = lVar5 + 1;
          *(undefined4 *)(lVar7 + lVar3) =
               *(undefined4 *)
                (lVar4 + ((long)*(int *)(param_2[1] + lVar3) +
                         lVar1 * *(int *)(param_2[4] + lVar6 * 4)) * 4);
          lVar3 = param_1[1];
        } while (lVar5 < lVar3);
        lVar5 = param_1[2];
      }
      lVar6 = lVar6 + 1;
      lVar7 = lVar7 + lVar8;
    } while (lVar6 < lVar5);
  }
  return;
}


// ==== 01757c84  FUN_01757c84  size=16

void FUN_01757c84(void)

{
  FUN_01757c94();
  return;
}


// ==== 01757c94  FUN_01757c94  size=1096

void FUN_01757c94(undefined8 *param_1,ulong param_2,float *param_3,long param_4,float *param_5,
                 long param_6,float *param_7,ulong param_8)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float local_1d0;
  float fStack_1cc;
  float fStack_1c8;
  undefined4 uStack_1c4;
  float local_1c0;
  float fStack_1bc;
  undefined8 local_1b8;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  undefined4 uStack_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  undefined4 local_194;
  undefined1 *local_190;
  undefined8 uStack_188;
  undefined1 *local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined1 **local_160;
  undefined8 *puStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined1 auStack_d8 [40];
  float local_b0;
  float fStack_ac;
  float local_a8;
  undefined8 local_a0;
  float local_98;
  long local_90;
  float *pfStack_88;
  long local_80;
  float *pfStack_78;
  ulong local_70;
  float *pfStack_68;
  undefined8 local_60;
  float local_58;
  undefined8 local_54;
  float local_4c;
  undefined8 local_48;
  float local_40;
  undefined1 auStack_38 [8];
  
  if (param_2 == 1) {
    *(undefined8 *)((long)param_1 + 0xc) = 0;
    *(undefined8 *)((long)param_1 + 4) = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    *(undefined8 *)((long)param_1 + 0x34) = 0;
    *(undefined8 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)param_1 = 0x3f800000;
    *(undefined4 *)((long)param_1 + 0x14) = 0x3f800000;
    *(undefined4 *)(param_1 + 5) = 0x3f800000;
    *(undefined4 *)((long)param_1 + 0x3c) = 0x3f800000;
    fVar7 = (float)*(undefined8 *)(param_5 + 1) - (float)*(undefined8 *)(param_3 + 1);
    fVar6 = (float)((ulong)*(undefined8 *)(param_5 + 1) >> 0x20) -
            (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
    fVar8 = fVar7 * 0.0;
    fVar11 = fVar6 * 0.0;
    fVar5 = (*param_5 - *param_3) * 0.0;
    uVar14 = NEON_rev64(CONCAT44(fVar11,fVar8),4);
    *(float *)(param_1 + 6) = (*param_5 - *param_3) + fVar8 + fVar11 + 0.0;
    *(ulong *)((long)param_1 + 0x34) =
         CONCAT44(fVar5 + fVar6 + (float)((ulong)uVar14 >> 0x20) + 0.0,
                  fVar5 + fVar7 + (float)uVar14 + 0.0);
    return;
  }
  if (param_2 == 0) {
    *(undefined8 *)((long)param_1 + 0xc) = 0;
    *(undefined8 *)((long)param_1 + 4) = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    *(undefined8 *)((long)param_1 + 0x34) = 0;
    *(undefined8 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)param_1 = 0x3f800000;
    *(undefined4 *)((long)param_1 + 0x14) = 0x3f800000;
    *(undefined4 *)(param_1 + 5) = 0x3f800000;
    *(undefined4 *)((long)param_1 + 0x3c) = 0x3f800000;
    return;
  }
  if (param_6 == 0) {
    fVar5 = (float)param_2;
  }
  else {
    lVar2 = param_6 << 2;
    fVar6 = 0.0;
    pfVar1 = param_7;
    fVar7 = 0.0;
    do {
      lVar2 = lVar2 + -4;
      fVar5 = fVar7 + (*pfVar1 - fVar6);
      fVar6 = (fVar5 - fVar7) - (*pfVar1 - fVar6);
      pfVar1 = pfVar1 + 1;
      fVar7 = fVar5;
    } while (lVar2 != 0);
    if (param_2 == 0) {
      fVar7 = 0.0;
      fVar6 = 0.0;
      local_98 = 0.0;
      goto LAB_01757e70;
    }
    if (param_6 != 0) {
      fVar9 = 0.0;
      fVar10 = 0.0;
      fVar12 = 0.0;
      pfVar1 = param_3 + 2;
      pfVar3 = param_7;
      uVar4 = param_2;
      fVar8 = 0.0;
      fVar11 = 0.0;
      fVar13 = 0.0;
      do {
        fVar7 = *pfVar3;
        uVar4 = uVar4 - 1;
        fVar10 = -fVar10 + (float)*(undefined8 *)(pfVar1 + -2) * fVar7;
        fVar12 = -fVar12 + (float)((ulong)*(undefined8 *)(pfVar1 + -2) >> 0x20) * fVar7;
        fVar9 = fVar7 * *pfVar1 - fVar9;
        fVar7 = fVar11 + fVar10;
        fVar6 = fVar13 + fVar12;
        local_98 = fVar8 + fVar9;
        fVar10 = (fVar7 - fVar11) - fVar10;
        fVar12 = (fVar6 - fVar13) - fVar12;
        fVar9 = (local_98 - fVar8) - fVar9;
        pfVar1 = pfVar1 + 3;
        pfVar3 = pfVar3 + 1;
        fVar8 = local_98;
        fVar11 = fVar7;
        fVar13 = fVar6;
      } while (uVar4 != 0);
      goto LAB_01757e70;
    }
  }
  fVar9 = 0.0;
  fVar10 = 0.0;
  fVar12 = 0.0;
  pfVar1 = param_3 + 2;
  uVar4 = param_2;
  fVar8 = 0.0;
  fVar11 = 0.0;
  fVar13 = 0.0;
  do {
    fVar10 = (float)*(undefined8 *)(pfVar1 + -2) - fVar10;
    fVar12 = (float)((ulong)*(undefined8 *)(pfVar1 + -2) >> 0x20) - fVar12;
    fVar7 = fVar11 + fVar10;
    fVar6 = fVar13 + fVar12;
    local_98 = fVar8 + (*pfVar1 - fVar9);
    uVar4 = uVar4 - 1;
    fVar10 = (fVar7 - fVar11) - fVar10;
    fVar12 = (fVar6 - fVar13) - fVar12;
    fVar9 = (local_98 - fVar8) - (*pfVar1 - fVar9);
    pfVar1 = pfVar1 + 3;
    fVar8 = local_98;
    fVar11 = fVar7;
    fVar13 = fVar6;
  } while (uVar4 != 0);
LAB_01757e70:
  local_98 = local_98 / fVar5;
  local_a0 = CONCAT44(fVar6 / fVar5,fVar7 / fVar5);
  if (param_4 == 0) {
    local_b0 = 0.0;
    fStack_ac = 0.0;
    local_a8 = 0.0;
  }
  else {
    fVar11 = 0.0;
    fVar13 = 0.0;
    fVar9 = 0.0;
    pfVar1 = param_7;
    pfVar3 = param_5 + 2;
    lVar2 = param_4;
    fVar7 = 0.0;
    fVar6 = 0.0;
    fVar8 = 0.0;
    if (param_6 == 0) {
      do {
        lVar2 = lVar2 + -1;
        fVar13 = (float)*(undefined8 *)(pfVar3 + -2) - fVar13;
        fVar9 = (float)((ulong)*(undefined8 *)(pfVar3 + -2) >> 0x20) - fVar9;
        local_b0 = fVar7 + fVar13;
        fStack_ac = fVar6 + fVar9;
        local_a8 = fVar8 + (*pfVar3 - fVar11);
        fVar13 = (local_b0 - fVar7) - fVar13;
        fVar9 = (fStack_ac - fVar6) - fVar9;
        fVar11 = (local_a8 - fVar8) - (*pfVar3 - fVar11);
        pfVar3 = pfVar3 + 3;
        fVar7 = local_b0;
        fVar6 = fStack_ac;
        fVar8 = local_a8;
      } while (lVar2 != 0);
    }
    else {
      do {
        fVar10 = *pfVar1;
        lVar2 = lVar2 + -1;
        fVar13 = -fVar13 + (float)*(undefined8 *)(pfVar3 + -2) * fVar10;
        fVar9 = -fVar9 + (float)((ulong)*(undefined8 *)(pfVar3 + -2) >> 0x20) * fVar10;
        fVar11 = fVar10 * *pfVar3 - fVar11;
        local_b0 = fVar7 + fVar13;
        fStack_ac = fVar6 + fVar9;
        local_a8 = fVar8 + fVar11;
        fVar13 = (local_b0 - fVar7) - fVar13;
        fVar9 = (fStack_ac - fVar6) - fVar9;
        fVar11 = (local_a8 - fVar8) - fVar11;
        pfVar1 = pfVar1 + 1;
        pfVar3 = pfVar3 + 3;
        fVar7 = local_b0;
        fVar6 = fStack_ac;
        fVar8 = local_a8;
      } while (lVar2 != 0);
    }
  }
  local_a8 = local_a8 / fVar5;
  local_b0 = local_b0 / fVar5;
  fStack_ac = fStack_ac / fVar5;
  local_90 = param_6;
  pfStack_88 = param_7;
  local_80 = param_4;
  pfStack_78 = param_5;
  local_70 = param_2;
  pfStack_68 = param_3;
  FUN_017588ac(auStack_d8,param_2,param_3,&local_a0,param_4,param_5,&local_b0,&local_90);
  FUN_01758a60(&local_190,auStack_d8);
  uStack_f8 = uStack_188;
  local_100 = local_190;
  uStack_e8 = local_178;
  uStack_f0 = local_180;
  fStack_1a8 = 1.0;
  local_e0 = (undefined4)local_170;
  uStack_128 = puStack_158;
  local_130 = local_160;
  uStack_118 = uStack_148;
  uStack_120 = uStack_150;
  local_110 = local_140;
  if ((param_8 & 1) != 0) {
    fStack_1a8 = (float)FUN_01758b94(&local_70,&local_a0,&local_80,&local_b0);
  }
  fStack_1c8 = fStack_1a8 * 0.0;
  _local_1d0 = CONCAT44(fStack_1c8,fStack_1a8);
  _local_1c0 = CONCAT44(fStack_1a8,fStack_1c8);
  local_1b8._4_4_ = 0;
  _local_1b0 = CONCAT44(fStack_1c8,fStack_1c8);
  uVar14 = NEON_rev64(CONCAT44(local_a8 * 0.0,fStack_ac * 0.0),4);
  local_194 = 0x3f800000;
  local_160 = &local_100;
  local_1a0 = local_b0 + fStack_ac * 0.0 + local_a8 * 0.0 + 0.0;
  local_168 = 4;
  puStack_158 = &local_130;
  fStack_19c = local_b0 * 0.0 + fStack_ac + (float)uVar14 + 0.0;
  fStack_198 = local_b0 * 0.0 + local_a8 + (float)((ulong)uVar14 >> 0x20) + 0.0;
  uStack_1c4 = 0;
  uStack_1a4 = 0;
  local_178 = 0;
  local_170 = 0;
  local_190 = (undefined1 *)&local_1d0;
  local_180 = (undefined1 *)&local_1d0;
  local_1b8._0_4_ = fStack_1c8;
  FUN_01759190(&local_60,&local_190,auStack_38);
  local_1b8 = CONCAT44(local_1b8._4_4_,local_4c);
  local_98 = -local_98;
  param_1[1] = CONCAT44(uStack_1c4,local_58);
  *param_1 = local_60;
  param_1[3] = local_1b8;
  param_1[2] = local_54;
  param_1[5] = CONCAT44(uStack_1a4,local_40);
  param_1[4] = local_48;
  param_1[7] = CONCAT44(local_194,
                        ((local_40 * local_98 - local_4c * local_a0._4_4_) -
                        (float)local_a0 * local_58) + fStack_198);
  param_1[6] = CONCAT44(fStack_19c +
                        (((float)((ulong)local_48 >> 0x20) * local_98 -
                         (float)((ulong)local_54 >> 0x20) * local_a0._4_4_) -
                        (float)((ulong)local_60 >> 0x20) * (float)local_a0),
                        local_1a0 +
                        (((float)local_48 * local_98 - (float)local_54 * local_a0._4_4_) -
                        (float)local_60 * (float)local_a0));
  return;
}


// ==== 017588ac  FUN_017588ac  size=436

void FUN_017588ac(undefined8 *param_1,long param_2,long param_3,float *param_4,undefined8 param_5,
                 long param_6,undefined8 *param_7,long *param_8)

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
  undefined8 uVar12;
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
  undefined8 uVar24;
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
  
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    fVar4 = *param_4;
    fVar5 = param_4[1];
    fVar6 = param_4[2];
    fVar9 = *(float *)(param_7 + 1);
    fVar7 = (float)*param_7;
    fVar8 = (float)((ulong)*param_7 >> 0x20);
    if (*param_8 == 0) {
      uVar12 = 0;
      uVar24 = 0;
      fVar14 = 0.0;
      fVar15 = 0.0;
      fVar16 = 0.0;
      fVar17 = 0.0;
      fVar18 = 0.0;
      fVar19 = 0.0;
      fVar20 = 0.0;
      fVar21 = 0.0;
      fVar25 = 0.0;
      pfVar2 = (float *)(param_6 + 8);
      pfVar1 = (float *)(param_3 + 8);
      fVar13 = 0.0;
      fVar22 = 0.0;
      fVar23 = 0.0;
      fVar10 = 0.0;
      fVar11 = 0.0;
      do {
        fVar26 = pfVar1[-2] - fVar4;
        fVar28 = pfVar1[-1] - fVar5;
        fVar31 = *pfVar1 - fVar6;
        fVar36 = (float)*(undefined8 *)(pfVar2 + -2) - fVar7;
        fVar37 = (float)((ulong)*(undefined8 *)(pfVar2 + -2) >> 0x20) - fVar8;
        fVar38 = *pfVar2 - fVar9;
        fVar25 = fVar38 * fVar31 - fVar25;
        fVar27 = fVar25 + fVar13;
        fVar14 = fVar36 * fVar26 - fVar14;
        fVar15 = fVar37 * fVar26 - fVar15;
        fVar16 = fVar26 * fVar38 - fVar16;
        fVar17 = fVar28 * fVar36 - fVar17;
        fVar18 = fVar28 * fVar37 - fVar18;
        fVar19 = fVar38 * fVar28 - fVar19;
        fVar20 = fVar36 * fVar31 - fVar20;
        fVar21 = fVar37 * fVar31 - fVar21;
        fVar37 = fVar22 + fVar14;
        fVar38 = fVar23 + fVar15;
        fVar31 = (float)uVar24;
        fVar29 = fVar31 + fVar16;
        fVar36 = (float)((ulong)uVar24 >> 0x20);
        fVar30 = fVar36 + fVar17;
        uVar24 = CONCAT44(fVar30,fVar29);
        fVar32 = fVar10 + fVar18;
        fVar33 = fVar11 + fVar19;
        fVar26 = (float)uVar12;
        fVar34 = fVar26 + fVar20;
        fVar28 = (float)((ulong)uVar12 >> 0x20);
        fVar35 = fVar28 + fVar21;
        uVar12 = CONCAT44(fVar35,fVar34);
        fVar25 = (fVar27 - fVar13) - fVar25;
        param_2 = param_2 + -1;
        fVar14 = (fVar37 - fVar22) - fVar14;
        fVar15 = (fVar38 - fVar23) - fVar15;
        fVar16 = (fVar29 - fVar31) - fVar16;
        fVar17 = (fVar30 - fVar36) - fVar17;
        fVar18 = (fVar32 - fVar10) - fVar18;
        fVar19 = (fVar33 - fVar11) - fVar19;
        fVar20 = (fVar34 - fVar26) - fVar20;
        fVar21 = (fVar35 - fVar28) - fVar21;
        *(float *)(param_1 + 4) = fVar27;
        param_1[1] = uVar24;
        *param_1 = CONCAT44(fVar38,fVar37);
        param_1[3] = uVar12;
        param_1[2] = CONCAT44(fVar33,fVar32);
        pfVar2 = pfVar2 + 3;
        pfVar1 = pfVar1 + 3;
        fVar13 = fVar27;
        fVar22 = fVar37;
        fVar23 = fVar38;
        fVar10 = fVar32;
        fVar11 = fVar33;
      } while (param_2 != 0);
    }
    else {
      pfVar2 = (float *)(param_3 + 4);
      uVar12 = 0;
      uVar24 = 0;
      fVar14 = 0.0;
      fVar15 = 0.0;
      fVar16 = 0.0;
      fVar17 = 0.0;
      fVar18 = 0.0;
      fVar19 = 0.0;
      fVar20 = 0.0;
      fVar21 = 0.0;
      fVar25 = 0.0;
      pfVar1 = (float *)param_8[1];
      pfVar3 = (float *)(param_6 + 8);
      fVar13 = 0.0;
      fVar22 = 0.0;
      fVar23 = 0.0;
      fVar10 = 0.0;
      fVar11 = 0.0;
      do {
        fVar26 = *pfVar1;
        fVar28 = pfVar2[-1] - fVar4;
        fVar31 = *pfVar2 - fVar5;
        fVar36 = pfVar2[1] - fVar6;
        fVar37 = ((float)*(undefined8 *)(pfVar3 + -2) - fVar7) * fVar26;
        fVar38 = ((float)((ulong)*(undefined8 *)(pfVar3 + -2) >> 0x20) - fVar8) * fVar26;
        fVar26 = fVar26 * (*pfVar3 - fVar9);
        fVar25 = fVar26 * fVar36 - fVar25;
        fVar27 = fVar25 + fVar13;
        fVar14 = fVar37 * fVar28 - fVar14;
        fVar15 = fVar38 * fVar28 - fVar15;
        fVar16 = fVar28 * fVar26 - fVar16;
        fVar17 = fVar31 * fVar37 - fVar17;
        fVar18 = fVar31 * fVar38 - fVar18;
        fVar19 = fVar26 * fVar31 - fVar19;
        fVar20 = fVar37 * fVar36 - fVar20;
        fVar21 = fVar38 * fVar36 - fVar21;
        fVar37 = fVar22 + fVar14;
        fVar38 = fVar23 + fVar15;
        fVar31 = (float)uVar24;
        fVar29 = fVar31 + fVar16;
        fVar36 = (float)((ulong)uVar24 >> 0x20);
        fVar30 = fVar36 + fVar17;
        uVar24 = CONCAT44(fVar30,fVar29);
        fVar32 = fVar10 + fVar18;
        fVar33 = fVar11 + fVar19;
        fVar26 = (float)uVar12;
        fVar34 = fVar26 + fVar20;
        fVar28 = (float)((ulong)uVar12 >> 0x20);
        fVar35 = fVar28 + fVar21;
        uVar12 = CONCAT44(fVar35,fVar34);
        fVar25 = (fVar27 - fVar13) - fVar25;
        param_2 = param_2 + -1;
        pfVar2 = pfVar2 + 3;
        fVar14 = (fVar37 - fVar22) - fVar14;
        fVar15 = (fVar38 - fVar23) - fVar15;
        fVar16 = (fVar29 - fVar31) - fVar16;
        fVar17 = (fVar30 - fVar36) - fVar17;
        fVar18 = (fVar32 - fVar10) - fVar18;
        fVar19 = (fVar33 - fVar11) - fVar19;
        fVar20 = (fVar34 - fVar26) - fVar20;
        fVar21 = (fVar35 - fVar28) - fVar21;
        *(float *)(param_1 + 4) = fVar27;
        param_1[1] = uVar24;
        *param_1 = CONCAT44(fVar38,fVar37);
        param_1[3] = uVar12;
        param_1[2] = CONCAT44(fVar33,fVar32);
        pfVar1 = pfVar1 + 1;
        pfVar3 = pfVar3 + 3;
        fVar13 = fVar27;
        fVar22 = fVar37;
        fVar23 = fVar38;
        fVar10 = fVar32;
        fVar11 = fVar33;
      } while (param_2 != 0);
    }
  }
  return;
}


// ==== 01758a60  FUN_01758a60  size=308

void FUN_01758a60(float *param_1,undefined8 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  ulong local_c8;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  ulong local_a4;
  float local_9c;
  undefined8 local_98;
  float local_90;
  undefined4 local_8c;
  undefined3 uStack_88;
  undefined4 local_84;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  local_84 = 0;
  local_8c = 0;
  uStack_88 = 0;
  local_78 = 0xffffffffffffffff;
  uStack_70 = 0xffffffffffffffff;
  local_68 = 0;
  FUN_007914fc(&local_e0,param_2,0x14);
  fVar4 = (float)(local_c8 >> 0x20);
  param_1[4] = local_d0;
  param_1[5] = fStack_cc;
  *param_1 = local_e0;
  param_1[1] = fStack_dc;
  fVar8 = (float)(local_a4 >> 0x20);
  param_1[0xf] = local_b0;
  param_1[0x10] = fStack_ac;
  param_1[0xd] = local_b8;
  param_1[0xe] = fStack_b4;
  param_1[0x11] = local_a8;
  param_1[2] = local_d8;
  param_1[3] = fStack_d4;
  fVar2 = (local_e0 * (local_d0 * local_c0 - fStack_cc * fVar4) -
          fStack_d4 * (fStack_dc * local_c0 - local_d8 * fVar4)) +
          (fStack_dc * fStack_cc - local_d8 * local_d0) * (float)local_c8;
  fVar5 = (fStack_bc * (fStack_ac * local_9c - local_a8 * fVar8) -
          local_b0 * (local_b8 * local_9c - fStack_b4 * fVar8)) +
          (local_b8 * local_a8 - fStack_b4 * fStack_ac) * (float)local_a4;
  iVar3 = -(uint)(fVar5 < 0.0);
  fVar9 = -local_90;
  if (0.0 <= fVar2) {
    fVar9 = local_90;
  }
  fVar7 = -local_c0;
  if (0.0 <= fVar2) {
    fVar7 = local_c0;
  }
  fVar6 = -fVar9;
  fVar1 = -local_9c;
  if (0.0 <= fVar5) {
    fVar6 = fVar9;
    fVar1 = local_9c;
  }
  *(undefined8 *)(param_1 + 9) = local_98;
  param_1[8] = fVar7;
  *(ulong *)(param_1 + 6) =
       local_c8 ^
       (local_c8 ^ CONCAT44(-fVar4,-(float)local_c8)) &
       CONCAT44(-(uint)(fVar2 < 0.0),-(uint)(fVar2 < 0.0));
  *(ulong *)(param_1 + 0x12) =
       local_a4 ^ (local_a4 ^ CONCAT44(-fVar8,-(float)local_a4)) & CONCAT44(iVar3,iVar3);
  param_1[0xb] = fVar6;
  param_1[0xc] = fStack_bc;
  param_1[0x14] = fVar1;
  return;
}


// ==== 01758b94  FUN_01758b94  size=1048

float FUN_01758b94(long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  float *pfVar1;
  ulong uVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  long lVar10;
  float *pfVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar24 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float *local_c8;
  long local_c0;
  long lStack_b8;
  long *local_b0;
  undefined8 uStack_a8;
  long local_a0;
  float *local_88;
  long local_80;
  long lStack_78;
  long local_70;
  long local_68;
  undefined8 local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  
  local_48 = 0;
  lVar17 = *param_1;
  local_58 = 0;
  local_50 = 0;
  if (0x2aaaaaaaaaaaaaaa < lVar17) {
    uVar9 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 01758f94 to 01758fab has its CatchHandler @ 01759000 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar9,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
                    /* try { // try from 01758bd8 to 01758beb has its CatchHandler @ 01759000 */
  FUN_0143e024(&local_58,lVar17 * 3,lVar17,3);
  if (lVar17 != 0) {
    lVar10 = 0;
    lVar12 = 0;
    do {
      lVar14 = lVar12 * 4;
      lVar12 = lVar12 + 1;
      *(undefined4 *)(local_58 + lVar14) = *(undefined4 *)(param_1[1] + lVar10);
      *(undefined4 *)(local_58 + local_50 * 4 + lVar14) = *(undefined4 *)(param_1[1] + lVar10 + 4);
      lVar3 = param_1[1] + lVar10;
      lVar10 = lVar10 + 0xc;
      *(undefined4 *)(local_58 + local_50 * 8 + lVar14) = *(undefined4 *)(lVar3 + 8);
    } while (lVar17 != lVar12);
  }
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
                    /* try { // try from 01758c54 to 01758c67 has its CatchHandler @ 01758ff0 */
  FUN_0143e024(&local_70,lVar17 * 3,lVar17,3);
  if (lVar17 != 0) {
    lVar10 = 0;
    lVar12 = 0;
    do {
      lVar14 = lVar12 * 4;
      lVar12 = lVar12 + 1;
      *(undefined4 *)(local_70 + lVar14) = *(undefined4 *)(*(long *)(param_3 + 8) + lVar10);
      *(undefined4 *)(local_70 + local_68 * 4 + lVar14) =
           *(undefined4 *)(*(long *)(param_3 + 8) + lVar10 + 4);
      lVar3 = *(long *)(param_3 + 8) + lVar10;
      lVar10 = lVar10 + 0xc;
      *(undefined4 *)(local_70 + local_68 * 8 + lVar14) = *(undefined4 *)(lVar3 + 8);
    } while (lVar17 != lVar12);
  }
  local_b0 = &local_58;
  local_a0 = local_50;
                    /* try { // try from 01758cd8 to 01758ce3 has its CatchHandler @ 01758fc4 */
  uStack_a8 = param_2;
  FUN_01759010(&local_88,&local_b0);
  local_b0 = &local_70;
  local_a0 = local_68;
                    /* try { // try from 01758cf4 to 01758cff has its CatchHandler @ 01758fac */
  uStack_a8 = param_4;
  FUN_01759010(&local_c8,&local_b0);
  uVar13 = lStack_78 * local_80;
  if (uVar13 == 0) {
    fVar21 = 0.0;
  }
  else {
    uVar2 = uVar13 + 3;
    uVar15 = uVar2;
    uVar16 = uVar13 + 7;
    if (-1 < (long)uVar13) {
      uVar15 = uVar13;
      uVar16 = uVar13;
    }
    if (uVar2 < 7) {
      fVar21 = *local_88 * *local_88;
      if (1 < (long)uVar13) {
        lVar17 = uVar13 - 1;
        pfVar11 = local_88;
        do {
          pfVar11 = pfVar11 + 1;
          lVar17 = lVar17 + -1;
          fVar21 = *pfVar11 + *pfVar11 * fVar21;
        } while (lVar17 != 0);
      }
    }
    else {
      fVar18 = (float)*(undefined8 *)(local_88 + 2);
      fVar19 = (float)((ulong)*(undefined8 *)(local_88 + 2) >> 0x20);
      fVar21 = (float)*(undefined8 *)local_88;
      fVar22 = (float)((ulong)*(undefined8 *)local_88 >> 0x20);
      uVar15 = uVar15 & 0xfffffffffffffffc;
      fVar21 = fVar21 * fVar21;
      fVar22 = fVar22 * fVar22;
      fVar18 = fVar18 * fVar18;
      fVar19 = fVar19 * fVar19;
      if (7 < (long)uVar13) {
        uVar16 = uVar16 & 0xfffffffffffffff8;
        fVar20 = local_88[4] * local_88[4];
        fVar23 = local_88[5] * local_88[5];
        fVar25 = local_88[6] * local_88[6];
        fVar26 = local_88[7] * local_88[7];
        if (0xf < (long)uVar13) {
          pfVar11 = local_88 + 0xc;
          lVar17 = 8;
          do {
            pfVar1 = pfVar11 + -4;
            pfVar4 = pfVar11 + -2;
            pfVar5 = pfVar11 + 2;
            uVar9 = *(undefined8 *)pfVar11;
            lVar17 = lVar17 + 8;
            pfVar11 = pfVar11 + 8;
            fVar27 = (float)*(undefined8 *)pfVar1;
            fVar28 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
            fVar29 = (float)*(undefined8 *)pfVar4;
            fVar30 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
            fVar21 = fVar21 + fVar27 * fVar27;
            fVar22 = fVar22 + fVar28 * fVar28;
            fVar18 = fVar18 + fVar29 * fVar29;
            fVar19 = fVar19 + fVar30 * fVar30;
            fVar27 = (float)uVar9;
            fVar28 = (float)((ulong)uVar9 >> 0x20);
            fVar29 = (float)*(undefined8 *)pfVar5;
            fVar30 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20);
            fVar20 = fVar20 + fVar27 * fVar27;
            fVar23 = fVar23 + fVar28 * fVar28;
            fVar25 = fVar25 + fVar29 * fVar29;
            fVar26 = fVar26 + fVar30 * fVar30;
          } while (lVar17 < (long)uVar16);
        }
        fVar21 = fVar20 + fVar21;
        fVar22 = fVar23 + fVar22;
        fVar18 = fVar25 + fVar18;
        fVar19 = fVar26 + fVar19;
        if ((long)uVar16 < (long)uVar15) {
          pfVar11 = local_88 + uVar16;
          fVar21 = fVar21 + *pfVar11 * *pfVar11;
          fVar22 = fVar22 + pfVar11[1] * pfVar11[1];
          fVar18 = fVar18 + pfVar11[2] * pfVar11[2];
          fVar19 = fVar19 + pfVar11[3] * pfVar11[3];
        }
      }
      auVar24._4_4_ = fVar22;
      auVar24._0_4_ = fVar21;
      auVar24._8_4_ = fVar18;
      auVar24._12_4_ = fVar19;
      auVar8._4_4_ = fVar22;
      auVar8._0_4_ = fVar21;
      auVar8._8_4_ = fVar18;
      auVar8._12_4_ = fVar19;
      auVar24 = NEON_ext(auVar24,auVar8,8,1);
      fVar21 = fVar21 + fVar22 + auVar24._0_4_ + auVar24._4_4_;
      if ((long)uVar15 < (long)uVar13) {
        lVar17 = (uVar2 - uVar15) + -3;
        pfVar11 = local_88 + uVar15;
        do {
          lVar17 = lVar17 + -1;
          fVar21 = *pfVar11 + *pfVar11 * fVar21;
          pfVar11 = pfVar11 + 1;
        } while (lVar17 != 0);
      }
    }
  }
  uVar13 = lStack_b8 * local_c0;
  if (uVar13 == 0) {
    fVar22 = 0.0;
    if (local_c8 == (float *)0x0) goto joined_r0x01758e60;
  }
  else {
    uVar2 = uVar13 + 3;
    uVar15 = uVar2;
    uVar16 = uVar13 + 7;
    if (-1 < (long)uVar13) {
      uVar15 = uVar13;
      uVar16 = uVar13;
    }
    if (uVar2 < 7) {
      fVar22 = *local_c8 * *local_c8;
      if (1 < (long)uVar13) {
        lVar17 = uVar13 - 1;
        pfVar11 = local_c8;
        do {
          pfVar11 = pfVar11 + 1;
          lVar17 = lVar17 + -1;
          fVar22 = *pfVar11 + *pfVar11 * fVar22;
        } while (lVar17 != 0);
      }
    }
    else {
      fVar19 = (float)*(undefined8 *)(local_c8 + 2);
      fVar20 = (float)((ulong)*(undefined8 *)(local_c8 + 2) >> 0x20);
      fVar22 = (float)*(undefined8 *)local_c8;
      fVar18 = (float)((ulong)*(undefined8 *)local_c8 >> 0x20);
      uVar15 = uVar15 & 0xfffffffffffffffc;
      fVar22 = fVar22 * fVar22;
      fVar18 = fVar18 * fVar18;
      fVar19 = fVar19 * fVar19;
      fVar20 = fVar20 * fVar20;
      if (7 < (long)uVar13) {
        uVar16 = uVar16 & 0xfffffffffffffff8;
        fVar23 = local_c8[4] * local_c8[4];
        fVar25 = local_c8[5] * local_c8[5];
        fVar26 = local_c8[6] * local_c8[6];
        fVar27 = local_c8[7] * local_c8[7];
        if (0xf < (long)uVar13) {
          pfVar11 = local_c8 + 0xc;
          lVar17 = 8;
          do {
            pfVar1 = pfVar11 + -4;
            pfVar4 = pfVar11 + -2;
            pfVar5 = pfVar11 + 2;
            uVar9 = *(undefined8 *)pfVar11;
            lVar17 = lVar17 + 8;
            pfVar11 = pfVar11 + 8;
            fVar28 = (float)*(undefined8 *)pfVar1;
            fVar29 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
            fVar30 = (float)*(undefined8 *)pfVar4;
            fVar31 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
            fVar22 = fVar22 + fVar28 * fVar28;
            fVar18 = fVar18 + fVar29 * fVar29;
            fVar19 = fVar19 + fVar30 * fVar30;
            fVar20 = fVar20 + fVar31 * fVar31;
            fVar28 = (float)uVar9;
            fVar29 = (float)((ulong)uVar9 >> 0x20);
            fVar30 = (float)*(undefined8 *)pfVar5;
            fVar31 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20);
            fVar23 = fVar23 + fVar28 * fVar28;
            fVar25 = fVar25 + fVar29 * fVar29;
            fVar26 = fVar26 + fVar30 * fVar30;
            fVar27 = fVar27 + fVar31 * fVar31;
          } while (lVar17 < (long)uVar16);
        }
        fVar22 = fVar23 + fVar22;
        fVar18 = fVar25 + fVar18;
        fVar19 = fVar26 + fVar19;
        fVar20 = fVar27 + fVar20;
        if ((long)uVar16 < (long)uVar15) {
          pfVar11 = local_c8 + uVar16;
          fVar22 = fVar22 + *pfVar11 * *pfVar11;
          fVar18 = fVar18 + pfVar11[1] * pfVar11[1];
          fVar19 = fVar19 + pfVar11[2] * pfVar11[2];
          fVar20 = fVar20 + pfVar11[3] * pfVar11[3];
        }
      }
      auVar6._4_4_ = fVar18;
      auVar6._0_4_ = fVar22;
      auVar6._8_4_ = fVar19;
      auVar6._12_4_ = fVar20;
      auVar7._4_4_ = fVar18;
      auVar7._0_4_ = fVar22;
      auVar7._8_4_ = fVar19;
      auVar7._12_4_ = fVar20;
      auVar24 = NEON_ext(auVar6,auVar7,8,1);
      fVar22 = fVar22 + fVar18 + auVar24._0_4_ + auVar24._4_4_;
      if ((long)uVar15 < (long)uVar13) {
        lVar17 = (uVar2 - uVar15) + -3;
        pfVar11 = local_c8 + uVar15;
        do {
          lVar17 = lVar17 + -1;
          fVar22 = *pfVar11 + *pfVar11 * fVar22;
          pfVar11 = pfVar11 + 1;
        } while (lVar17 != 0);
      }
    }
  }
  free(*(void **)(local_c8 + -2));
joined_r0x01758e60:
  if (local_88 != (float *)0x0) {
    free(*(void **)(local_88 + -2));
  }
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  if (local_58 != 0) {
    free(*(void **)(local_58 + -8));
  }
  return (SQRT(fVar22) / (float)local_c0) / (SQRT(fVar21) / (float)local_80);
}


// ==== 01759010  FUN_01759010  size=356

void FUN_01759010(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = param_2[2];
  if (0x2aaaaaaaaaaaaaaa < lVar4) {
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 01759134 to 0175914b has its CatchHandler @ 01759174 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
                    /* try { // try from 01759044 to 0175909b has its CatchHandler @ 01759174 */
  FUN_0143e024(param_1,lVar4 * 3,lVar4,3);
  lVar1 = param_2[1];
  lVar5 = param_2[2];
  lVar4 = *(long *)*param_2;
  lVar2 = ((long *)*param_2)[1];
  if ((param_1[1] == lVar5) && (param_1[2] == 3)) {
    lVar7 = 3;
  }
  else {
    if (0x2aaaaaaaaaaaaaaa < lVar5) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 0175915c to 01759173 has its CatchHandler @ 01759174 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    FUN_0143e024(param_1,lVar5 * 3,lVar5,3);
    lVar7 = param_1[2];
    if (lVar7 < 1) {
      return;
    }
    lVar5 = param_1[1];
  }
  if (0 < lVar5) {
    lVar8 = *param_1;
    lVar6 = 0;
    lVar9 = lVar5 * 4;
    do {
      if (0 < lVar5) {
        lVar7 = 0;
        do {
          lVar5 = lVar7 * 4;
          lVar7 = lVar7 + 1;
          *(float *)(lVar8 + lVar5) = *(float *)(lVar4 + lVar5) - *(float *)(lVar1 + lVar6 * 4);
          lVar5 = param_1[1];
        } while (lVar7 < lVar5);
        lVar7 = param_1[2];
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + lVar2 * 4;
      lVar8 = lVar8 + lVar9;
    } while (lVar6 < lVar7);
  }
  return;
}


// ==== 01759190  FUN_01759190  size=688

void FUN_01759190(float *param_1,long *param_2)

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
  
  pfVar3 = (float *)*param_2;
  pfVar1 = (float *)param_2[6];
  pfVar2 = (float *)param_2[7];
  fVar4 = *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[3] * pfVar1[6] * pfVar2[6]);
  fVar5 = pfVar1[1] + *pfVar2 * (pfVar1[4] + pfVar2[3] * pfVar1[7] * pfVar2[6]);
  fVar6 = pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[3] * pfVar1[8] * pfVar2[6]);
  fVar7 = *pfVar1 + pfVar2[1] * (pfVar1[3] + pfVar2[4] * pfVar1[6] * pfVar2[7]);
  fVar8 = pfVar1[1] + pfVar2[1] * (pfVar1[4] + pfVar2[4] * pfVar1[7] * pfVar2[7]);
  fVar11 = pfVar1[2] + pfVar2[1] * (pfVar1[5] + pfVar2[4] * pfVar1[8] * pfVar2[7]);
  fVar9 = *pfVar1 + pfVar2[2] * (pfVar1[3] + pfVar2[5] * pfVar1[6] * pfVar2[8]);
  fVar10 = pfVar1[1] + pfVar2[2] * (pfVar1[4] + pfVar2[5] * pfVar1[7] * pfVar2[8]);
  fVar12 = pfVar1[2] + pfVar2[2] * (pfVar1[5] + pfVar2[5] * pfVar1[8] * pfVar2[8]);
  *param_1 = *pfVar3 + fVar4 * (pfVar3[4] + fVar5 * pfVar3[8] * fVar6);
  param_1[1] = fVar4 + pfVar3[1] * (fVar5 + pfVar3[5] * fVar6 * pfVar3[9]);
  param_1[2] = fVar4 + pfVar3[2] * (fVar5 + pfVar3[6] * fVar6 * pfVar3[10]);
  param_1[3] = *pfVar3 + fVar7 * (pfVar3[4] + fVar8 * pfVar3[8] * fVar11);
  param_1[4] = fVar7 + pfVar3[1] * (fVar8 + pfVar3[5] * fVar11 * pfVar3[9]);
  param_1[5] = fVar7 + pfVar3[2] * (fVar8 + pfVar3[6] * fVar11 * pfVar3[10]);
  param_1[6] = *pfVar3 + fVar9 * (pfVar3[4] + fVar10 * pfVar3[8] * fVar12);
  param_1[7] = fVar9 + pfVar3[1] * (fVar10 + pfVar3[5] * fVar12 * pfVar3[9]);
  param_1[8] = fVar9 + pfVar3[2] * (fVar10 + pfVar3[6] * fVar12 * pfVar3[10]);
  return;
}


// ==== 017599d4  FUN_017599d4  size=268

void FUN_017599d4(float *param_1,long param_2,int param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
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
  
  lVar2 = *(long *)(param_2 + 8);
  pfVar3 = (float *)(lVar2 + (long)param_3 * 8);
  fVar4 = *pfVar3;
  fVar5 = pfVar3[1];
  pfVar3 = (float *)(lVar2 + (long)(int)param_4 * 8);
  fVar6 = *pfVar3;
  fVar7 = pfVar3[1];
  fVar9 = SQRT((fVar4 - fVar6) + (fVar4 - fVar6) * (fVar5 - fVar7) * (fVar5 - fVar7)) + 5e-05;
  fVar11 = (fVar4 + fVar6) * 0.5;
  fVar10 = (fVar5 + fVar7) * 0.5;
  *param_1 = fVar11;
  param_1[1] = fVar10;
  param_1[2] = fVar9;
  if (0 < (int)param_4) {
    fVar7 = fVar7 - fVar5;
    fVar6 = fVar6 - fVar4;
    uVar1 = (ulong)param_4;
    pfVar3 = (float *)(lVar2 + 4);
    fVar8 = fVar6 + fVar6 * fVar7 * fVar7;
    do {
      fVar13 = *pfVar3 - fVar10;
      fVar12 = pfVar3[-1] - fVar11;
      if (fVar9 <= SQRT(fVar12 + fVar12 * fVar13 * fVar13)) {
        fVar9 = pfVar3[-1] - fVar4;
        fVar10 = *pfVar3 - fVar5;
        fVar11 = fVar9 + fVar9 * fVar10 * fVar10;
        fVar12 = fVar6 * fVar10 - fVar9 * fVar7;
        fVar12 = fVar12 + fVar12;
        fVar9 = (fVar6 * fVar11 - fVar9 * fVar8) / fVar12;
        fVar12 = (fVar10 * fVar8 - fVar7 * fVar11) / fVar12;
        fVar10 = fVar5 + fVar9;
        fVar11 = fVar4 + fVar12;
        fVar9 = SQRT(fVar12 + fVar12 * fVar9 * fVar9) + 0.0001;
        *param_1 = fVar11;
        param_1[1] = fVar10;
        param_1[2] = fVar9;
      }
      uVar1 = uVar1 - 1;
      pfVar3 = pfVar3 + 2;
    } while (uVar1 != 0);
  }
  return;
}


// ==== 01759ae0  FUN_01759ae0  size=432

void FUN_01759ae0(float *param_1,ulong *param_2)

{
  float *pfVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_60;
  float fStack_5c;
  float local_58;
  
  uVar3 = *param_2;
  if (uVar3 == 1) {
    fVar7 = 0.0001;
    *(undefined8 *)param_1 = *(undefined8 *)param_2[1];
  }
  else if (uVar3 == 0) {
    param_1[0] = 0.0;
    param_1[1] = 0.0;
    fVar7 = 0.0;
  }
  else {
    pfVar1 = (float *)param_2[1];
    fVar11 = *pfVar1 - pfVar1[2];
    fVar7 = pfVar1[1] - pfVar1[3];
    fVar8 = (*pfVar1 + pfVar1[2]) * 0.5;
    fVar7 = SQRT(fVar11 + fVar11 * fVar7 * fVar7) + 5e-05;
    fVar11 = (pfVar1[1] + pfVar1[3]) * 0.5;
    if (uVar3 != 2) {
      lVar4 = 0;
      uVar2 = 2;
      while( true ) {
        fVar9 = pfVar1[uVar2 * 2];
        fVar10 = (pfVar1 + uVar2 * 2)[1];
        if (fVar7 <= SQRT((fVar9 - fVar8) + (fVar9 - fVar8) * (fVar10 - fVar11) * (fVar10 - fVar11))
           ) {
          lVar5 = 0;
          lVar6 = 0;
          fVar11 = pfVar1[1] - fVar10;
          fVar7 = *pfVar1 - fVar9;
          fVar8 = (*pfVar1 + fVar9) * 0.5;
          fVar7 = SQRT(fVar7 + fVar7 * fVar11 * fVar11) + 5e-05;
          fVar11 = (pfVar1[1] + fVar10) * 0.5;
          while( true ) {
            fVar10 = *(float *)((long)pfVar1 + lVar5 + 0xc) - fVar11;
            fVar9 = *(float *)((long)pfVar1 + lVar5 + 8) - fVar8;
            if (fVar7 <= SQRT(fVar9 + fVar9 * fVar10 * fVar10)) {
              FUN_017599d4(&local_60,param_2,uVar2 & 0xffffffff,(int)lVar6 + 1);
              fVar7 = local_58;
              fVar8 = local_60;
              fVar11 = fStack_5c;
            }
            if (lVar4 == lVar6) break;
            pfVar1 = (float *)param_2[1];
            lVar6 = lVar6 + 1;
            lVar5 = lVar5 + 8;
          }
        }
        uVar2 = uVar2 + 1;
        if (uVar2 == uVar3) break;
        pfVar1 = (float *)param_2[1];
        lVar4 = lVar4 + 1;
      }
    }
    *param_1 = fVar8;
    param_1[1] = fVar11;
  }
  param_1[2] = fVar7;
  return;
}


// ==== 01759c90  FUN_01759c90  size=76

void FUN_01759c90(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  *param_1 = *param_2;
  param_1[1] = *param_3;
  fVar1 = fmodf(*param_4,360.0);
  fVar2 = fVar1 + 360.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  *(float *)(param_1 + 2) = fVar2;
  return;
}


// ==== 01759cdc  FUN_01759cdc  size=112

void FUN_01759cdc(float param_1,float *param_2,float *param_3)

{
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  if ((*param_3 <= param_3[2]) && (param_3[1] <= param_3[3])) {
    *param_2 = (*param_3 + param_3[2]) * 0.5;
    param_2[1] = (param_3[1] + param_3[3]) * 0.5;
    param_2[2] = param_3[2] - *param_3;
    param_2[3] = param_3[3] - param_3[1];
    param_2[4] = param_1;
  }
  return;
}


// ==== 01759d4c  FUN_01759d4c  size=80

void FUN_01759d4c(undefined8 *param_1,float param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  
  uVar1 = *param_3;
  param_1[1] = CONCAT44((float)((ulong)param_3[1] >> 0x20) * param_2,(float)param_3[1] * param_2);
  *param_1 = uVar1;
  fVar2 = fmodf(*(float *)(param_3 + 2),360.0);
  fVar3 = fVar2 + 360.0;
  if (0.0 <= fVar2) {
    fVar3 = fVar2;
  }
  *(float *)(param_1 + 2) = fVar3;
  return;
}


// ==== 01759d9c  FUN_01759d9c  size=260

void FUN_01759d9c(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_18;
  float fStack_14;
  
  fVar1 = param_1[2];
  sincosf((param_1[4] / 180.0) * 3.1415927,&fStack_14,&local_18);
  fVar2 = param_1[3];
  fVar3 = fVar1 * 0.5 * local_18 - fStack_14 * 0.0;
  fVar4 = local_18 * 0.0 - fVar2 * 0.5 * fStack_14;
  *param_2 = (*param_1 - fVar3) - fVar4;
  fVar1 = fVar1 * 0.5 + fStack_14 * local_18 * 0.0;
  local_18 = local_18 + fVar2 * 0.5 * fStack_14 * 0.0;
  param_2[1] = (param_1[1] - fVar1) - local_18;
  param_2[2] = fVar4 + (*param_1 - fVar3);
  param_2[3] = local_18 + (param_1[1] - fVar1);
  param_2[4] = fVar4 + fVar3 + *param_1;
  param_2[5] = local_18 + fVar1 + param_1[1];
  param_2[6] = (fVar3 + *param_1) - fVar4;
  param_2[7] = (fVar1 + param_1[1]) - local_18;
  return;
}


// ==== 01759ea0  FUN_01759ea0  size=52

bool FUN_01759ea0(long param_1)

{
  if (*(float *)(param_1 + 8) < 1.1920929e-07) {
    return true;
  }
  return *(float *)(param_1 + 0xc) < 1.1920929e-07;
}


// ==== 01759ed4  FUN_01759ed4  size=588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01759ed4(undefined4 *param_1,float *param_2,float *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined4 local_1dc;
  float local_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  ulong local_1c0;
  ulong uStack_1b8;
  ulong uStack_1b0;
  ulong uStack_1a8;
  ulong local_1a0;
  ulong uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  long lStack_178;
  long lStack_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long lStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined2 local_88;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  fVar5 = param_2[2];
  sincosf((param_2[4] / 180.0) * 3.1415927,&fStack_1fc,&local_200);
  fVar12 = fVar5 * 0.5 * local_200 - fStack_1fc * 0.0;
  fVar7 = param_3[2];
  fVar13 = fVar5 * 0.5 + fStack_1fc * local_200 * 0.0;
  fVar11 = local_200 * 0.0 - param_2[3] * 0.5 * fStack_1fc;
  local_200 = local_200 + param_2[3] * 0.5 * fStack_1fc * 0.0;
  fVar5 = *param_2 - fVar12;
  fVar6 = param_2[1] - fVar13;
  uVar8 = (ulong)(uint)(fVar5 - fVar11);
  uVar9 = (ulong)(uint)(fVar6 - local_200);
  uVar3 = (ulong)(uint)(fVar11 + fVar5);
  uVar10 = (ulong)(uint)(local_200 + fVar6);
  uVar4 = (ulong)(uint)(fVar11 + *param_2 + fVar12);
  uVar2 = (ulong)(uint)(local_200 + fVar13 + param_2[1]);
  sincosf((param_3[4] / 180.0) * 3.1415927,&fStack_1f4,&local_1f8);
  local_160 = uVar9 << 0x20;
  lStack_158 = uVar10 << 0x20;
  lStack_170 = uVar3 << 0x20;
  lStack_168 = uVar4 << 0x20;
  fVar5 = fVar7 * 0.5 * local_1f8 - fStack_1f4 * 0.0;
  fVar6 = fVar7 * 0.5 + fStack_1f4 * local_1f8 * 0.0;
  local_1c8 = local_1f8 * 0.0 - param_3[3] * 0.5 * fStack_1f4;
  local_1f8 = local_1f8 + param_3[3] * 0.5 * fStack_1f4 * 0.0;
  uStack_188 = _UNK_0040ed68;
  uStack_190 = _DAT_0040ed60;
  local_1d0 = *param_3 - fVar5;
  fStack_1cc = param_3[1] - fVar6;
  local_1d8 = local_1d0 - local_1c8;
  fStack_1d4 = fStack_1cc - local_1f8;
  local_1d0 = local_1c8 + local_1d0;
  fStack_1cc = local_1f8 + fStack_1cc;
  local_1c8 = local_1c8 + *param_3 + fVar5;
  fStack_1c4 = local_1f8 + fVar6 + param_3[1];
  lStack_178 = uVar8 << 0x20;
  local_88 = 0;
  uStack_148 = 0x3f80000000000000;
  lStack_150 = uVar2 << 0x20;
  local_180 = 0x3f800000;
  uStack_138 = _UNK_00416658;
  local_140 = _DAT_00416650;
  local_1c0 = uVar8;
  uStack_1b8 = uVar3;
  uStack_1b0 = uVar4;
  uStack_1a8 = uVar9;
  local_1a0 = uVar10;
  uStack_198 = uVar2;
  FUN_016ae954(&local_1c0);
  FUN_0175a120(&local_1c0,&local_1d8,&local_1f0);
  param_1[2] = 0;
  *param_1 = local_1f0;
  param_1[1] = local_1e4;
  param_1[3] = uStack_1ec;
  param_1[4] = uStack_1e0;
  param_1[5] = 0;
  param_1[8] = 0x3f800000;
  param_1[6] = local_1e8;
  param_1[7] = local_1dc;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0175a120  FUN_0175a120  size=372

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0175a120(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_f0 [4];
  undefined8 *local_d0;
  long lStack_c8;
  undefined8 *local_b8;
  long lStack_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 *puStack_80;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 auStack_58 [8];
  
  uVar3 = _UNK_00416a88;
  uVar2 = _DAT_00416a80;
  lVar4 = *(long *)(param_1 + 0x148);
  if (lVar4 == 0) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
  }
  else {
    local_f0[2] = param_2[2];
    local_f0[1] = param_2[1];
    local_f0[0] = *param_2;
    if (0 < lVar4) {
      lVar5 = 0;
      lVar6 = 5;
      lVar7 = 4;
      local_78 = 0;
      do {
        lVar1 = local_78 + 1;
        local_a0 = 6;
        lStack_90 = lVar6 + 1;
        local_98 = (long)local_f0 + lVar5;
        local_d0 = (undefined8 *)(param_1 + lVar7);
        local_88 = 1;
        uStack_68 = uVar3;
        local_70 = uVar2;
        lStack_c8 = lVar6;
        local_b8 = (undefined8 *)param_1;
        lStack_b0 = lVar1;
        local_a8 = local_78;
        puStack_80 = local_f0;
        FUN_0175a294(&local_98,&local_d0,param_1 + lVar5 + 0x90,auStack_58);
        lVar5 = lVar5 + 4;
        lVar6 = lVar6 + -1;
        lVar7 = lVar7 + 0x1c;
        local_78 = lVar1;
      } while (lVar1 != lVar4);
    }
    local_78 = 0;
    local_70 = 0;
    uStack_68 = 6;
    lStack_b0 = 0;
    local_a0 = 6;
    local_d0 = local_f0;
    lStack_c8 = lVar4;
    local_b8 = local_f0;
    local_98 = param_1;
    lStack_90 = lVar4;
    local_88 = lVar4;
    puStack_80 = (undefined8 *)param_1;
    FUN_0175aa20(&local_98,&local_d0);
    if (0 < lVar4) {
      lVar5 = 0;
      do {
        lVar7 = lVar5 * 4;
        lVar5 = lVar5 + 1;
        *(undefined4 *)((long)param_3 + (long)*(int *)(param_1 + 0xa8 + lVar7) * 4) =
             *(undefined4 *)((long)local_f0 + lVar7);
      } while (lVar4 != lVar5);
      if (5 < lVar4) {
        return;
      }
    }
    do {
      lVar5 = lVar4 * 4;
      lVar4 = lVar4 + 1;
      *(undefined4 *)((long)param_3 + (long)*(int *)(param_1 + 0xa8 + lVar5) * 4) = 0;
    } while (lVar4 != 6);
  }
  return;
}


// ==== 0175a294  FUN_0175a294  size=1932

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0175a294(undefined1 (*param_1) [16],ulong *param_2,float *param_3,float *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  float *pfVar6;
  bool bVar7;
  float *pfVar8;
  ulong uVar9;
  float *pfVar10;
  undefined8 *puVar11;
  long lVar12;
  float *pfVar13;
  float *pfVar14;
  ulong uVar15;
  float *pfVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined1 (**ppauVar22) [16];
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar34;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar41 [16];
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  float *local_150;
  ulong local_148;
  ulong uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  long local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_f0;
  float **local_e8;
  undefined1 (**ppauStack_e0) [16];
  undefined1 *local_d8;
  undefined1 *local_d0;
  float *apfStack_c8 [2];
  undefined1 (*local_b8 [4]) [16];
  float *local_98;
  ulong local_88;
  undefined1 (**local_78) [16];
  float *pfStack_70;
  ulong local_60;
  undefined8 uStack_58;
  undefined1 auStack_48 [8];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  
  local_b8[0] = (undefined1 (*) [16])&local_150;
  lVar12 = *(long *)(*param_1 + 8);
  local_148 = lVar12 - 1;
  if (local_148 == 0) {
    local_e8 = (float **)CONCAT44(local_e8._4_4_,1.0 - *param_3);
    local_150 = *(float **)*param_1;
    local_b8[1] = (undefined1 (*) [16])&local_e8;
    local_b8[2] = (undefined1 (*) [16])apfStack_c8;
    local_b8[3] = param_1;
    FUN_00f329d0(local_b8);
    return;
  }
  if (*param_3 == 0.0) {
    return;
  }
  lVar24 = *(long *)*param_1;
  uVar25 = *(ulong *)param_1[1];
  local_150 = (float *)(lVar24 + 4);
  uStack_120 = *(undefined8 *)(param_1[1] + 8);
  local_128 = *(undefined8 *)param_1[1];
  local_108 = *(long *)param_1[3];
  uStack_110 = *(undefined8 *)(param_1[2] + 8);
  local_118 = *(undefined8 *)param_1[2];
  uStack_f8 = _UNK_004114e8;
  local_100 = _DAT_004114e0;
  uStack_130 = SUB168(*param_1,8);
  local_138 = SUB168(*param_1,0);
  uStack_140 = uVar25;
  local_f0 = local_108;
  if ((long)uVar25 < 1) {
LAB_0175a7dc:
    pfVar14 = *(float **)*param_1;
  }
  else {
    uVar19 = lVar12 + 2;
    uVar9 = lVar12 + 6;
    if (-1 < (long)local_148) {
      uVar19 = local_148;
      uVar9 = local_148;
    }
    if (local_148 == 0) {
      uVar19 = uVar25;
      if ((long)uVar25 < 2) {
        uVar19 = 1;
      }
      memset(param_4,0,uVar19 << 2);
      pfVar14 = *(float **)*param_1;
LAB_0175a72c:
      if ((uVar25 < 5) || ((param_4 < pfVar14 + uVar25 * 6 + -5 && (pfVar14 < param_4 + uVar25)))) {
        lVar12 = 0;
      }
      else {
        uVar19 = 4;
        if ((uVar25 & 3) != 0) {
          uVar19 = uVar25 & 3;
        }
        lVar12 = uVar25 - uVar19;
        lVar24 = lVar12;
        pfVar16 = pfVar14;
        pfVar10 = param_4;
        do {
          auVar41 = *(undefined1 (*) [16])(pfVar16 + 0xc);
          auVar5 = *(undefined1 (*) [12])(pfVar16 + 0x10);
          uVar45 = *(undefined8 *)pfVar10;
          auVar30._0_4_ = (undefined4)*(undefined8 *)pfVar16;
          auVar30._4_4_ = pfVar16[6];
          auVar30._8_8_ = *(undefined8 *)(pfVar16 + 2);
          uVar26 = auVar5._0_4_;
          auVar37._4_12_ = auVar41._4_12_;
          auVar37._0_4_ = uVar26;
          auVar39._12_4_ = auVar41._12_4_;
          auVar39._0_8_ = auVar37._0_8_;
          auVar39._8_4_ = auVar5._8_4_;
          auVar38._8_8_ = auVar39._8_8_;
          auVar38._4_4_ = auVar41._0_4_;
          auVar38._0_4_ = uVar26;
          auVar40._0_12_ = auVar38._0_12_;
          auVar40._12_4_ = auVar41._8_4_;
          auVar4._12_4_ = (int)((ulong)*(undefined8 *)(pfVar16 + 0x12) >> 0x20);
          auVar4._0_12_ = *(undefined1 (*) [12])(pfVar16 + 0x10);
          auVar41 = NEON_ext(auVar4,auVar40,0xc,1);
          lVar24 = lVar24 + -4;
          auVar41 = NEON_ext(auVar41,auVar30,8,1);
          auVar41 = NEON_ext(auVar41,auVar41,8,1);
          pfVar10[4] = auVar41._8_4_ + (float)*(undefined8 *)(pfVar10 + 2);
          pfVar10[5] = auVar41._12_4_ + (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20);
          *pfVar10 = auVar41._0_4_ + (float)uVar45;
          pfVar10[1] = auVar41._4_4_ + (float)((ulong)uVar45 >> 0x20);
          pfVar16 = pfVar16 + 0x18;
          pfVar10 = pfVar10 + 4;
        } while (lVar24 != 0);
      }
      lVar24 = uVar25 - lVar12;
      pfVar14 = pfVar14 + lVar12 * 6;
      pfVar16 = param_4 + lVar12;
      do {
        lVar24 = lVar24 + -1;
        *pfVar16 = *pfVar14 + *pfVar16;
        pfVar14 = pfVar14 + 6;
        pfVar16 = pfVar16 + 1;
      } while (lVar24 != 0);
      goto LAB_0175a7dc;
    }
    pfVar14 = (float *)*param_2;
    uVar15 = uVar25;
    if ((long)uVar25 < 2) {
      uVar15 = 1;
    }
    if (lVar12 + 2U < 7) {
      if (lVar12 < 3) {
        uVar19 = 0;
        if ((7 < uVar15) && (local_108 == 1)) {
          uVar19 = 0;
          if (((float *)((long)pfVar14 + 1U) <= param_4 || param_4 + uVar15 <= pfVar14) &&
             ((float *)(uVar15 * 4 + lVar24 + 4) <= param_4 || param_4 + uVar15 <= local_150)) {
            fVar27 = *pfVar14;
            uVar19 = uVar15 & 0x7ffffffffffffff8;
            puVar11 = (undefined8 *)(lVar24 + 0x14);
            pfVar16 = param_4 + 4;
            uVar9 = uVar19;
            do {
              pfVar10 = (float *)(puVar11 + -2);
              pfVar8 = (float *)((long)puVar11 + -0xc);
              pfVar13 = (float *)(puVar11 + -1);
              pfVar6 = (float *)((long)puVar11 + -4);
              uVar46 = puVar11[1];
              uVar45 = *puVar11;
              puVar11 = puVar11 + 4;
              uVar9 = uVar9 - 8;
              auVar35._0_8_ = CONCAT44(fVar27 * *pfVar8,fVar27 * *pfVar10);
              auVar35._8_4_ = fVar27 * *pfVar13;
              auVar35._12_4_ = fVar27 * *pfVar6;
              *(long *)(pfVar16 + -2) = auVar35._8_8_;
              *(undefined8 *)(pfVar16 + -4) = auVar35._0_8_;
              *(ulong *)(pfVar16 + 2) =
                   CONCAT44(fVar27 * (float)((ulong)uVar46 >> 0x20),fVar27 * (float)uVar46);
              *(ulong *)pfVar16 =
                   CONCAT44(fVar27 * (float)((ulong)uVar45 >> 0x20),fVar27 * (float)uVar45);
              pfVar16 = pfVar16 + 8;
            } while (uVar9 != 0);
            if (uVar15 == uVar19) goto LAB_0175a720;
          }
        }
        lVar12 = uVar15 - uVar19;
        pfVar16 = (float *)(lVar24 + uVar19 * local_108 * 4 + 4);
        pfVar10 = param_4 + uVar19;
        do {
          fVar27 = *pfVar16;
          lVar12 = lVar12 + -1;
          pfVar16 = pfVar16 + local_108;
          *pfVar10 = *pfVar14 * fVar27;
          pfVar10 = pfVar10 + 1;
        } while (lVar12 != 0);
      }
      else {
        uVar19 = 0;
        pfVar16 = (float *)(lVar24 + 8);
        do {
          fVar27 = *pfVar14 * local_150[uVar19 * local_108];
          pfVar8 = pfVar16;
          lVar24 = lVar12 + -2;
          pfVar10 = pfVar14;
          do {
            pfVar10 = pfVar10 + 1;
            lVar24 = lVar24 + -1;
            fVar27 = *pfVar10 + *pfVar8 * fVar27;
            pfVar8 = pfVar8 + 1;
          } while (lVar24 != 0);
          param_4[uVar19] = fVar27;
          uVar19 = uVar19 + 1;
          pfVar16 = pfVar16 + local_108;
        } while (uVar19 != uVar15);
      }
    }
    else {
      uVar19 = uVar19 & 0xfffffffffffffffc;
      if (lVar12 < 9) {
        pfVar16 = param_4;
        pfVar10 = local_150;
        if ((long)uVar19 < (long)local_148) {
          uVar9 = 0;
          pfVar16 = (float *)(uVar19 * 4 + lVar24 + 4);
          do {
            pfVar10 = local_150 + uVar9 * local_108;
            auVar36._0_4_ = *pfVar14 * *pfVar10;
            auVar36._4_4_ = pfVar14[1] * pfVar10[1];
            auVar36._8_4_ = pfVar14[2] * pfVar10[2];
            auVar36._12_4_ = pfVar14[3] * pfVar10[3];
            auVar41 = NEON_ext(auVar36,auVar36,8,1);
            fVar27 = auVar36._0_4_ + auVar36._4_4_ + auVar41._0_4_ + auVar41._4_4_;
            pfVar10 = pfVar16;
            lVar24 = ~uVar19 + lVar12;
            pfVar8 = pfVar14 + uVar19;
            do {
              lVar24 = lVar24 + -1;
              fVar27 = *pfVar8 + *pfVar10 * fVar27;
              pfVar10 = pfVar10 + 1;
              pfVar8 = pfVar8 + 1;
            } while (lVar24 != 0);
            param_4[uVar9] = fVar27;
            uVar9 = uVar9 + 1;
            pfVar16 = pfVar16 + local_108;
          } while (uVar9 != uVar15);
        }
        else {
          do {
            uVar15 = uVar15 - 1;
            auVar41._0_4_ = *pfVar14 * *pfVar10;
            auVar41._4_4_ = pfVar14[1] * pfVar10[1];
            auVar41._8_4_ = pfVar14[2] * pfVar10[2];
            auVar41._12_4_ = pfVar14[3] * pfVar10[3];
            auVar36 = NEON_ext(auVar41,auVar41,8,1);
            *pfVar16 = auVar41._0_4_ + auVar41._4_4_ + auVar36._0_4_ + auVar36._4_4_;
            pfVar16 = pfVar16 + 1;
            pfVar10 = pfVar10 + local_108;
          } while (uVar15 != 0);
        }
      }
      else {
        uVar17 = uVar9 & 0xfffffffffffffff8;
        pfVar16 = pfVar14 + (uVar9 & 0x3ffffffffffffff8);
        uVar9 = 0;
        if (lVar12 < 0x11) {
          pfVar10 = (float *)(uVar19 * 4 + lVar24 + 4);
          do {
            pfVar8 = local_150 + uVar9 * local_108;
            auVar29._0_4_ =
                 *pfVar14 * *pfVar8 +
                 (float)*(undefined8 *)(pfVar14 + 4) * (float)*(undefined8 *)(pfVar8 + 4);
            auVar29._4_4_ =
                 pfVar14[1] * pfVar8[1] +
                 (float)((ulong)*(undefined8 *)(pfVar14 + 4) >> 0x20) *
                 (float)((ulong)*(undefined8 *)(pfVar8 + 4) >> 0x20);
            auVar29._8_4_ =
                 pfVar14[2] * pfVar8[2] +
                 (float)*(undefined8 *)(pfVar14 + 6) * (float)*(undefined8 *)(pfVar8 + 6);
            auVar29._12_4_ =
                 pfVar14[3] * pfVar8[3] +
                 (float)((ulong)*(undefined8 *)(pfVar14 + 6) >> 0x20) *
                 (float)((ulong)*(undefined8 *)(pfVar8 + 6) >> 0x20);
            if ((long)uVar17 < (long)uVar19) {
              uVar46 = *(undefined8 *)(pfVar8 + uVar17 + 2);
              uVar45 = *(undefined8 *)(pfVar8 + uVar17);
              auVar29._0_4_ = auVar29._0_4_ + *pfVar16 * (float)uVar45;
              auVar29._4_4_ = auVar29._4_4_ + pfVar16[1] * (float)((ulong)uVar45 >> 0x20);
              auVar29._8_4_ = auVar29._8_4_ + pfVar16[2] * (float)uVar46;
              auVar29._12_4_ = auVar29._12_4_ + pfVar16[3] * (float)((ulong)uVar46 >> 0x20);
            }
            auVar41 = NEON_ext(auVar29,auVar29,8,1);
            fVar27 = auVar29._0_4_ + auVar29._4_4_ + auVar41._0_4_ + auVar41._4_4_;
            pfVar8 = pfVar14 + uVar19;
            pfVar13 = pfVar10;
            lVar24 = ~uVar19 + lVar12;
            if ((long)uVar19 < (long)local_148) {
              do {
                lVar24 = lVar24 + -1;
                fVar27 = *pfVar8 + *pfVar13 * fVar27;
                pfVar8 = pfVar8 + 1;
                pfVar13 = pfVar13 + 1;
              } while (lVar24 != 0);
            }
            param_4[uVar9] = fVar27;
            uVar9 = uVar9 + 1;
            pfVar10 = pfVar10 + local_108;
          } while (uVar9 != uVar15);
        }
        else {
          puVar11 = (undefined8 *)(lVar24 + 0x34);
          pfVar10 = (float *)(uVar19 * 4 + lVar24 + 4);
          do {
            pfVar13 = local_150 + uVar9 * local_108;
            lVar24 = 8;
            fVar27 = *pfVar14 * (float)*(undefined8 *)pfVar13;
            fVar31 = pfVar14[1] * (float)((ulong)*(undefined8 *)pfVar13 >> 0x20);
            fVar32 = pfVar14[2] * (float)*(undefined8 *)(pfVar13 + 2);
            fVar33 = pfVar14[3] * (float)((ulong)*(undefined8 *)(pfVar13 + 2) >> 0x20);
            fVar34 = pfVar14[4] * (float)*(undefined8 *)(pfVar13 + 4);
            fVar42 = pfVar14[5] * (float)((ulong)*(undefined8 *)(pfVar13 + 4) >> 0x20);
            fVar43 = pfVar14[6] * (float)*(undefined8 *)(pfVar13 + 6);
            fVar44 = pfVar14[7] * (float)((ulong)*(undefined8 *)(pfVar13 + 6) >> 0x20);
            pfVar8 = pfVar14 + 0xc;
            puVar20 = puVar11;
            do {
              puVar1 = puVar20 + -2;
              puVar2 = puVar20 + -1;
              puVar3 = puVar20 + 1;
              uVar45 = *puVar20;
              lVar24 = lVar24 + 8;
              puVar20 = puVar20 + 4;
              fVar27 = fVar27 + (float)*(undefined8 *)(pfVar8 + -4) * (float)*puVar1;
              fVar31 = fVar31 + (float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20) *
                                (float)((ulong)*puVar1 >> 0x20);
              fVar32 = fVar32 + (float)*(undefined8 *)(pfVar8 + -2) * (float)*puVar2;
              fVar33 = fVar33 + (float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20) *
                                (float)((ulong)*puVar2 >> 0x20);
              fVar34 = fVar34 + (float)*(undefined8 *)pfVar8 * (float)uVar45;
              fVar42 = fVar42 + (float)((ulong)*(undefined8 *)pfVar8 >> 0x20) *
                                (float)((ulong)uVar45 >> 0x20);
              fVar43 = fVar43 + (float)*(undefined8 *)(pfVar8 + 2) * (float)*puVar3;
              fVar44 = fVar44 + (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) *
                                (float)((ulong)*puVar3 >> 0x20);
              pfVar8 = pfVar8 + 8;
            } while (lVar24 < (long)uVar17);
            auVar28._0_4_ = fVar34 + fVar27;
            auVar28._4_4_ = fVar42 + fVar31;
            auVar28._8_4_ = fVar43 + fVar32;
            auVar28._12_4_ = fVar44 + fVar33;
            if ((long)uVar17 < (long)uVar19) {
              uVar46 = *(undefined8 *)(pfVar13 + uVar17 + 2);
              uVar45 = *(undefined8 *)(pfVar13 + uVar17);
              auVar28._0_4_ = auVar28._0_4_ + *pfVar16 * (float)uVar45;
              auVar28._4_4_ = auVar28._4_4_ + pfVar16[1] * (float)((ulong)uVar45 >> 0x20);
              auVar28._8_4_ = auVar28._8_4_ + pfVar16[2] * (float)uVar46;
              auVar28._12_4_ = auVar28._12_4_ + pfVar16[3] * (float)((ulong)uVar46 >> 0x20);
            }
            auVar41 = NEON_ext(auVar28,auVar28,8,1);
            fVar27 = auVar28._0_4_ + auVar28._4_4_ + auVar41._0_4_ + auVar41._4_4_;
            pfVar8 = pfVar14 + uVar19;
            pfVar13 = pfVar10;
            lVar24 = ~uVar19 + lVar12;
            if ((long)uVar19 < (long)local_148) {
              do {
                lVar24 = lVar24 + -1;
                fVar27 = *pfVar8 + *pfVar13 * fVar27;
                pfVar8 = pfVar8 + 1;
                pfVar13 = pfVar13 + 1;
              } while (lVar24 != 0);
            }
            param_4[uVar9] = fVar27;
            uVar9 = uVar9 + 1;
            puVar11 = (undefined8 *)((long)puVar11 + local_108 * 4);
            pfVar10 = pfVar10 + local_108;
          } while (uVar9 != uVar15);
        }
      }
    }
LAB_0175a720:
    pfVar14 = *(float **)*param_1;
    if (0 < (long)uVar25) goto LAB_0175a72c;
  }
  lVar12 = *(long *)param_1[1];
  fVar27 = *param_3;
  pfVar16 = param_4;
  if (0 < lVar12) {
    do {
      lVar12 = lVar12 + -1;
      *pfVar14 = *pfVar14 - *pfVar16 * fVar27;
      pfVar14 = pfVar14 + 6;
      pfVar16 = pfVar16 + 1;
    } while (lVar12 != 0);
    fVar27 = *param_3;
  }
  uVar9 = *param_2;
  uVar15 = param_2[1];
  uVar19 = (ulong)-((uint)local_b8 >> 2) & 2;
  if ((long)uVar15 <= (long)uVar19) {
    uVar19 = uVar15;
  }
  uVar18 = uVar15 - uVar19;
  uVar17 = uVar18 + 3;
  if (-1 < (long)uVar18) {
    uVar17 = uVar18;
  }
  local_b8[3] = (undefined1 (*) [16])uVar15;
  if (0 < (long)uVar19) {
    if (uVar19 < 8) {
LAB_0175a870:
      uVar21 = 0;
    }
    else {
      if ((local_b8 < (undefined1 (**) [16])(uVar9 + uVar19 * 4)) &&
         (uVar9 < (long)local_b8 + uVar19 * 4)) goto LAB_0175a870;
      uVar21 = uVar19 & 0xfffffffffffffff8;
      ppauVar22 = local_b8 + 2;
      puVar11 = (undefined8 *)(uVar9 + 0x10);
      uVar23 = uVar21;
      do {
        puVar20 = puVar11 + -1;
        uVar45 = puVar11[-2];
        uVar47 = puVar11[1];
        uVar46 = *puVar11;
        uVar23 = uVar23 - 8;
        puVar11 = puVar11 + 4;
        ppauVar22[-1] =
             (undefined1 (*) [16])
             CONCAT44(fVar27 * (float)((ulong)*puVar20 >> 0x20),fVar27 * (float)*puVar20);
        ppauVar22[-2] =
             (undefined1 (*) [16])
             CONCAT44(fVar27 * (float)((ulong)uVar45 >> 0x20),fVar27 * (float)uVar45);
        ppauVar22[1] = (undefined1 (*) [16])
                       CONCAT44(fVar27 * (float)((ulong)uVar47 >> 0x20),fVar27 * (float)uVar47);
        *ppauVar22 = (undefined1 (*) [16])
                     CONCAT44(fVar27 * (float)((ulong)uVar46 >> 0x20),fVar27 * (float)uVar46);
        ppauVar22 = ppauVar22 + 4;
      } while (uVar23 != 0);
      if (uVar19 == uVar21) goto LAB_0175a89c;
    }
    lVar12 = uVar21 - uVar19;
    pfVar14 = (float *)(uVar9 + uVar21 * 4);
    pfVar16 = (float *)((long)local_b8 + uVar21 * 4);
    do {
      bVar7 = lVar12 != -1;
      lVar12 = lVar12 + 1;
      *pfVar16 = fVar27 * *pfVar14;
      pfVar14 = pfVar14 + 1;
      pfVar16 = pfVar16 + 1;
    } while (bVar7);
  }
LAB_0175a89c:
  lVar12 = (uVar17 & 0xfffffffffffffffc) + uVar19;
  if (3 < (long)uVar18) {
    puVar11 = (undefined8 *)(uVar9 + uVar19 * 4);
    puVar20 = (undefined8 *)((long)local_b8 + uVar19 * 4);
    uVar21 = uVar19;
    do {
      uVar45 = *puVar11;
      uVar21 = uVar21 + 4;
      puVar20[1] = CONCAT44(fVar27 * (float)((ulong)puVar11[1] >> 0x20),fVar27 * (float)puVar11[1]);
      *puVar20 = CONCAT44(fVar27 * (float)((ulong)uVar45 >> 0x20),fVar27 * (float)uVar45);
      puVar11 = puVar11 + 2;
      puVar20 = puVar20 + 2;
    } while ((long)uVar21 < lVar12);
  }
  if (lVar12 < (long)uVar15) {
    uVar18 = (long)uVar18 % 4;
    if (7 < uVar18) {
      lVar24 = (uVar19 + (uVar17 & 0xfffffffffffffffc)) * 4;
      if ((uVar9 + uVar15 * 4 <= (ulong)((long)local_b8 + lVar24)) ||
         ((long)local_b8 + uVar15 * 4 <= uVar9 + lVar24)) {
        uVar17 = uVar18 & 0xfffffffffffffff8;
        lVar12 = lVar12 + uVar17;
        puVar20 = (undefined8 *)((long)local_b8 + lVar24 + 0x10U);
        puVar11 = (undefined8 *)(uVar9 + lVar24 + 0x10);
        uVar19 = uVar17;
        do {
          puVar1 = puVar11 + -1;
          uVar45 = puVar11[-2];
          uVar47 = puVar11[1];
          uVar46 = *puVar11;
          uVar19 = uVar19 - 8;
          puVar11 = puVar11 + 4;
          puVar20[-1] = CONCAT44(fVar27 * (float)((ulong)*puVar1 >> 0x20),fVar27 * (float)*puVar1);
          puVar20[-2] = CONCAT44(fVar27 * (float)((ulong)uVar45 >> 0x20),fVar27 * (float)uVar45);
          puVar20[1] = CONCAT44(fVar27 * (float)((ulong)uVar47 >> 0x20),fVar27 * (float)uVar47);
          *puVar20 = CONCAT44(fVar27 * (float)((ulong)uVar46 >> 0x20),fVar27 * (float)uVar46);
          puVar20 = puVar20 + 4;
        } while (uVar19 != 0);
        if (uVar18 == uVar17) goto LAB_0175a988;
      }
    }
    lVar24 = uVar15 - lVar12;
    pfVar14 = (float *)(uVar9 + lVar12 * 4);
    pfVar16 = (float *)((long)local_b8 + lVar12 * 4);
    do {
      lVar24 = lVar24 + -1;
      *pfVar16 = fVar27 * *pfVar14;
      pfVar14 = pfVar14 + 1;
      pfVar16 = pfVar16 + 1;
    } while (lVar24 != 0);
  }
LAB_0175a988:
  ppauStack_e0 = local_b8;
  local_e8 = apfStack_c8;
  uStack_58 = 1;
  local_d8 = auStack_48;
  apfStack_c8[0] = local_150;
  local_d0 = (undefined1 *)&local_150;
  local_98 = param_4;
  local_88 = uVar25;
  local_78 = ppauStack_e0;
  pfStack_70 = param_4;
  local_60 = uVar25;
  FUN_00f32ee0(&local_e8);
  return;
}


// ==== 0175aa20  FUN_0175aa20  size=268

void FUN_0175aa20(undefined8 *param_1,ulong *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[1];
  if (uVar4 >> 0x3e != 0) goto LAB_0175ab00;
  puVar5 = (undefined1 *)*param_2;
  puVar6 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        puVar5 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar5 + -8) = pvVar2;
        if (puVar5 != (undefined1 *)0x0) {
          uVar4 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_0175aaac;
        }
      }
LAB_0175ab00:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_0175aaac:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 0175aac4 to 0175aac7 has its CatchHandler @ 0175ab2c */
  FUN_00febd20(param_1[2],*param_1,param_1[6]);
  if ((0x20000 < uVar4 * 4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0175ab4c  FUN_0175ab4c  size=528

void FUN_0175ab4c(float *param_1,float param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  float *pfVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if ((param_4 & 1) == 0) {
    uVar1 = *param_3;
    fVar10 = 0.0;
  }
  else {
    pfVar2 = (float *)param_3[4];
    uVar1 = *param_3;
    uVar3 = param_3[1];
    fVar10 = *pfVar2;
    if (uVar1 * uVar3 != 0) {
      uVar7 = 1;
      uVar5 = uVar3;
      pfVar8 = pfVar2;
      if (uVar3 != 1) goto LAB_0175abb0;
      do {
        lVar4 = 0;
        if (uVar3 != 0) {
          lVar4 = (long)uVar5 / (long)uVar3;
        }
        pfVar8 = pfVar2 + (uVar5 - lVar4 * uVar3) * param_3[3] + lVar4 * param_3[2];
        uVar5 = uVar5 + uVar3;
        while( true ) {
          if (uVar1 * uVar3 - uVar7 == 0) goto LAB_0175ad18;
          uVar7 = uVar7 + 1;
          fVar9 = *pfVar8;
          if (*pfVar8 <= fVar10) {
            fVar9 = fVar10;
          }
          fVar10 = fVar9;
          if (uVar7 == uVar5) break;
LAB_0175abb0:
          pfVar8 = pfVar8 + param_3[3];
        }
      } while( true );
    }
LAB_0175ad18:
    fVar10 = fVar10 * 0.01;
  }
  if (uVar1 == 0) {
    fVar11 = 0.0;
    fVar9 = 0.0;
  }
  else {
    fVar11 = 0.0;
    uVar3 = param_3[1];
    fVar9 = 0.0;
    if (uVar3 != 0) {
      lVar4 = 0;
      uVar7 = 0;
      fVar9 = 0.0;
      uVar5 = 1;
      fVar11 = 0.0;
      fVar12 = 0.0;
      do {
        if (uVar5 != 0) {
          uVar6 = 0;
          pfVar2 = (float *)(param_3[4] + param_3[2] * lVar4);
          do {
            fVar13 = *pfVar2;
            if (fVar10 <= fVar13) {
              fVar11 = fVar13 + (float)uVar7 * fVar11;
              fVar9 = fVar13 + (float)uVar6 * fVar9;
              fVar12 = fVar12 + fVar13;
            }
            uVar6 = uVar6 + 1;
            pfVar2 = pfVar2 + param_3[3];
            uVar5 = uVar3;
          } while (uVar3 != uVar6);
        }
        uVar7 = uVar7 + 1;
        lVar4 = lVar4 + 4;
      } while (uVar7 != uVar1);
      if (0.0 < fVar12) {
        fVar11 = fVar11 / fVar12;
        fVar9 = fVar9 / fVar12;
        if (param_2 <= fVar12) {
          lVar4 = 0;
          uVar7 = 0;
          fVar13 = 0.0;
          uVar5 = 1;
          do {
            if (uVar5 != 0) {
              uVar6 = 0;
              pfVar2 = (float *)(param_3[4] + param_3[2] * lVar4);
              do {
                if (fVar10 <= *pfVar2) {
                  fVar13 = *pfVar2 + (((float)uVar6 - fVar9) +
                                     ((float)uVar6 - fVar9) *
                                     ((float)uVar7 - fVar11) * ((float)uVar7 - fVar11)) * fVar13;
                }
                uVar6 = uVar6 + 1;
                pfVar2 = pfVar2 + param_3[3];
                uVar5 = uVar3;
              } while (uVar3 != uVar6);
            }
            uVar7 = uVar7 + 1;
            lVar4 = lVar4 + 4;
          } while (uVar7 != uVar1);
          *param_1 = fVar11;
          param_1[1] = fVar9;
          param_1[2] = (fVar13 * 0.5) / fVar12;
          return;
        }
      }
    }
  }
  *param_1 = fVar11;
  param_1[1] = fVar9;
  param_1[2] = 0.0;
  return;
}


// ==== 0175ad5c  FUN_0175ad5c  size=312

float FUN_0175ad5c(float param_1,ulong *param_2,uint param_3)

{
  ulong uVar1;
  float *pfVar2;
  bool bVar3;
  ulong uVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if ((param_3 & 1) == 0) {
    uVar4 = *param_2;
    uVar7 = param_2[1];
    fVar10 = 0.0;
  }
  else {
    uVar7 = param_2[1];
    pfVar5 = (float *)param_2[2];
    uVar4 = *param_2;
    fVar10 = *pfVar5;
    if (1 < uVar4) {
      bVar3 = false;
      pfVar6 = pfVar5 + uVar7 * 2;
      pfVar5 = pfVar5 + uVar7;
      uVar8 = 1;
      uVar9 = uVar4;
      fVar13 = fVar10;
      do {
        uVar1 = uVar4 + uVar8;
        uVar8 = uVar8 + 1;
        if (!bVar3) {
          uVar1 = uVar9;
        }
        pfVar2 = pfVar5 + uVar7;
        fVar10 = *pfVar5;
        if (*pfVar5 <= fVar13) {
          fVar10 = fVar13;
        }
        bVar3 = uVar8 == uVar1;
        pfVar5 = pfVar6;
        if (!bVar3) {
          pfVar5 = pfVar2;
        }
        pfVar6 = pfVar6 + uVar7;
        uVar9 = uVar1;
        fVar13 = fVar10;
      } while (uVar4 != uVar8);
    }
    fVar10 = fVar10 * 0.01;
  }
  if (uVar4 != 0) {
    pfVar5 = (float *)param_2[2];
    uVar8 = 0;
    fVar13 = 0.0;
    fVar12 = 0.0;
    do {
      fVar11 = *pfVar5;
      fVar14 = (float)(long)uVar8;
      uVar8 = uVar8 + 1;
      pfVar5 = pfVar5 + uVar7;
      if (fVar10 <= fVar11) {
        fVar12 = fVar11 + fVar14 * fVar12;
        fVar13 = fVar13 + fVar11;
      }
    } while (uVar4 != uVar8);
    if ((0.0 < fVar13) && (fVar12 = fVar12 / fVar13, param_1 <= fVar13)) {
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
      } while (uVar4 != uVar7);
    }
    return fVar12;
  }
  return 0.0;
}


// ==== 0175ae94  FUN_0175ae94  size=76

float FUN_0175ae94(ulong param_1,float *param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_1 != 0) {
    lVar1 = param_1 << 2;
    fVar2 = 0.0;
    fVar4 = 0.0;
    do {
      lVar1 = lVar1 + -4;
      fVar3 = fVar4 + (*param_2 - fVar2);
      fVar2 = (fVar3 - fVar4) - (*param_2 - fVar2);
      param_2 = param_2 + 1;
      fVar4 = fVar3;
    } while (lVar1 != 0);
    return fVar3 / (float)param_1;
  }
  return 0.0 / (float)0;
}


// ==== 0175aee0  FUN_0175aee0  size=136

void FUN_0175aee0(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = *param_2;
  param_1[4] = param_2[1];
  param_1[5] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar1 = (param_1[4] - param_1[3] >> 3) - 1;
  uVar2 = param_1[1] - *param_1 >> 2;
  if (uVar1 < uVar2 || uVar1 - uVar2 == 0) {
    if (uVar1 < uVar2) {
      param_1[1] = *param_1 + uVar1 * 4;
      return;
    }
  }
  else {
                    /* try { // try from 0175af3c to 0175af43 has its CatchHandler @ 0175af68 */
    FUN_006f596c(param_1,uVar1 - uVar2);
  }
  return;
}


// ==== 0175afa8  FUN_0175afa8  size=124

void FUN_0175afa8(double param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  double *pdVar4;
  ulong uVar5;
  ulong uVar6;
  
  pdVar2 = (double *)param_2[3];
  lVar3 = param_2[4] - (long)pdVar2;
  if (lVar3 != 0) {
    uVar5 = lVar3 >> 3;
    pdVar4 = pdVar2;
    do {
      uVar6 = uVar5 >> 1;
      pdVar1 = pdVar4 + uVar6 + 1;
      uVar5 = uVar5 + ~uVar6;
      if (param_1 <= pdVar4[uVar6]) {
        pdVar1 = pdVar4;
        uVar5 = uVar6;
      }
      pdVar4 = pdVar1;
    } while (uVar5 != 0);
    if ((long)pdVar1 - (long)pdVar2 != 0) {
      if (pdVar1 == (double *)param_2[4]) {
        lVar3 = param_2[1];
      }
      else {
        lVar3 = *param_2 + ((long)pdVar1 - (long)pdVar2 >> 1);
      }
      *(int *)(lVar3 + -4) = *(int *)(lVar3 + -4) + 1;
      return;
    }
  }
  *(int *)*param_2 = *(int *)*param_2 + 1;
  return;
}


// ==== 0175b164  FUN_0175b164  size=24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0175b164(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_00412488;
  uVar1 = _DAT_00412480;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = uVar2;
  param_1[3] = uVar1;
  return;
}


// ==== 0175b17c  FUN_0175b17c  size=12

int FUN_0175b17c(long param_1)

{
  return (int)*(double *)(param_1 + 0x10);
}


// ==== 0175b188  FUN_0175b188  size=8

undefined1  [16] FUN_0175b188(ulong *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *param_1;
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 0175b190  FUN_0175b190  size=40

undefined1  [16] FUN_0175b190(long param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  
  dVar1 = 0.0;
  if (1.0 < *(double *)(param_1 + 0x10)) {
    dVar1 = *(double *)(param_1 + 8) / (*(double *)(param_1 + 0x10) + -1.0);
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dVar1;
  return auVar2;
}


// ==== 0175b1b8  FUN_0175b1b8  size=24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0175b1b8(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_00412488;
  uVar1 = _DAT_00412480;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = uVar2;
  param_1[3] = uVar1;
  return;
}


// ==== 0175b1d0  FUN_0175b1d0  size=96

void FUN_0175b1d0(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = param_1[2];
  param_1[2] = dVar1 + 1.0;
  dVar2 = *param_2 - *param_1;
  dVar1 = *param_1 + dVar2 / (dVar1 + 1.0);
  *param_1 = dVar1;
  param_1[1] = param_1[1] + (*param_2 - dVar1) * dVar2;
  dVar1 = param_1[3];
  if (*param_2 <= param_1[3]) {
    dVar1 = *param_2;
  }
  param_1[3] = dVar1;
  dVar1 = param_1[4];
  if (param_1[4] <= *param_2) {
    dVar1 = *param_2;
  }
  param_1[4] = dVar1;
  return;
}


// ==== 0175b514  FUN_0175b514  size=360

void FUN_0175b514(double *param_1,double *param_2)

{
  long lVar1;
  ulong uVar2;
  double *pdVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar9 = param_1[2] + 1.0;
  param_1[2] = dVar9;
  dVar10 = *param_2 - *param_1;
  dVar11 = *param_1 + dVar10 / dVar9;
  *param_1 = dVar11;
  param_1[1] = param_1[1] + (*param_2 - dVar11) * dVar10;
  dVar10 = param_1[3];
  if (*param_2 <= param_1[3]) {
    dVar10 = *param_2;
  }
  param_1[3] = dVar10;
  dVar10 = param_1[4];
  if (param_1[4] <= *param_2) {
    dVar10 = *param_2;
  }
  param_1[4] = dVar10;
  dVar10 = param_1[5];
  pdVar3 = (double *)param_1[6];
  if ((ulong)((long)pdVar3 - (long)dVar10) < (ulong)((long)param_1[7] - (long)dVar10)) {
    if (pdVar3 == (double *)param_1[7]) {
      FUN_0075197c(param_1 + 5,param_2);
      return;
    }
    *pdVar3 = *param_2;
    param_1[6] = (double)(pdVar3 + 1);
  }
  else {
    uVar8 = (uint)dVar9;
    uVar5 = FUN_018b0cd4();
    if (uVar8 == 1) {
      uVar6 = 0;
    }
    else if (uVar8 == 0) {
      uVar6 = FUN_018b0ed8(uVar5);
    }
    else {
      lVar1 = 0x1f;
      if ((uVar8 << (ulong)((uint)LZCOUNT(uVar8) & 0x1f) & 0x7fffffff) != 0) {
        lVar1 = 0x20;
      }
      uVar7 = lVar1 - LZCOUNT(uVar8);
      uVar6 = uVar7 >> 6;
      if ((uVar7 & 0x3f) != 0) {
        uVar6 = uVar6 + 1;
      }
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = uVar7 / uVar6;
      }
      uVar2 = 0;
      if (uVar6 <= uVar7) {
        uVar2 = 0xffffffffffffffff >> (-uVar4 & 0x3f);
      }
      do {
        uVar6 = FUN_018b0ed8(uVar5);
        uVar6 = uVar6 & uVar2;
      } while (uVar8 <= (uint)uVar6);
    }
    if ((uVar6 & 0xffffffff) < (ulong)((long)param_1[6] - (long)param_1[5] >> 3)) {
      *(double *)((long)param_1[5] + (uVar6 & 0xffffffff) * 8) = *param_2;
      return;
    }
  }
  return;
}


// ==== 0175b69c  FUN_0175b69c  size=988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0175b69c(float *param_1,float param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  uint uVar5;
  float *pfVar6;
  long lVar7;
  ulong uVar8;
  undefined1 (*pauVar9) [16];
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [12];
  undefined1 auVar22 [12];
  float fVar25;
  float fVar26;
  float fVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  fVar13 = 0.0;
  if ((param_4 & 1) != 0) {
    pfVar6 = (float *)param_3[4];
    fVar13 = *pfVar6;
    if (uVar1 * uVar2 != 0) {
      uVar10 = 1;
      uVar8 = uVar2;
      pfVar11 = pfVar6;
      if (uVar2 != 1) goto LAB_0175b708;
      do {
        lVar7 = 0;
        if (uVar2 != 0) {
          lVar7 = (long)uVar8 / (long)uVar2;
        }
        pfVar11 = pfVar6 + (uVar8 - lVar7 * uVar2) * param_3[3] + lVar7 * param_3[2];
        uVar8 = uVar8 + uVar2;
        while( true ) {
          if (uVar1 * uVar2 - uVar10 == 0) goto LAB_0175b734;
          uVar10 = uVar10 + 1;
          fVar14 = *pfVar11;
          if (*pfVar11 <= fVar13) {
            fVar14 = fVar13;
          }
          fVar13 = fVar14;
          if (uVar10 == uVar8) break;
LAB_0175b708:
          pfVar11 = pfVar11 + param_3[3];
        }
      } while( true );
    }
LAB_0175b734:
    fVar13 = fVar13 * 0.01;
  }
  if ((int)uVar1 < 1) {
    fVar15 = 0.0;
    fVar14 = 0.0;
  }
  else {
    uVar5 = (uint)uVar2;
    uVar10 = 0;
    if ((int)uVar5 < 4) {
      uVar8 = 0;
      fVar16 = 0.0;
      fVar14 = 0.0;
      fVar15 = 0.0;
      do {
        if (0 < (int)uVar5) {
          uVar12 = 0;
          do {
            fVar20 = *(float *)(param_3[4] + uVar10 * 4 + uVar12 * 4);
            if (fVar13 <= fVar20) {
              fVar15 = fVar20 + (float)(int)uVar8 * fVar15;
              fVar14 = fVar20 + (float)(int)uVar12 * fVar14;
              fVar16 = fVar16 + fVar20;
            }
            uVar12 = uVar12 + 1;
          } while ((uVar2 & 0xffffffff) != uVar12);
        }
        uVar8 = uVar8 + 1;
        uVar10 = uVar10 + (long)(int)uVar5;
      } while (uVar8 != (uVar1 & 0xffffffff));
    }
    else {
      pauVar9 = (undefined1 (*) [16])param_3[4];
      fVar16 = 0.0;
      fVar14 = 0.0;
      fVar15 = 0.0;
      do {
        lVar7 = 0;
        pauVar4 = pauVar9;
        do {
          auVar3 = *pauVar4;
          fVar18 = (float)(int)lVar7;
          iVar28 = -(uint)(fVar13 <= auVar3._0_4_);
          iVar29 = -(uint)(fVar13 <= auVar3._4_4_);
          iVar30 = -(uint)(fVar13 <= auVar3._8_4_);
          iVar31 = -(uint)(fVar13 <= auVar3._12_4_);
          fVar20 = (float)CONCAT13(auVar3[3] & (byte)((uint)iVar28 >> 0x18),
                                   CONCAT12(auVar3[2] & (byte)((uint)iVar28 >> 0x10),
                                            CONCAT11(auVar3[1] & (byte)((uint)iVar28 >> 8),
                                                     auVar3[0] & (byte)iVar28)));
          auVar21._0_8_ =
               CONCAT17(auVar3[7] & (byte)((uint)iVar29 >> 0x18),
                        CONCAT16(auVar3[6] & (byte)((uint)iVar29 >> 0x10),
                                 CONCAT15(auVar3[5] & (byte)((uint)iVar29 >> 8),
                                          CONCAT14(auVar3[4] & (byte)iVar29,fVar20))));
          auVar21[8] = auVar3[8] & (byte)iVar30;
          auVar21[9] = auVar3[9] & (byte)((uint)iVar30 >> 8);
          auVar21[10] = auVar3[10] & (byte)((uint)iVar30 >> 0x10);
          auVar21[0xb] = auVar3[0xb] & (byte)((uint)iVar30 >> 0x18);
          auVar23[0xc] = auVar3[0xc] & (byte)iVar31;
          auVar23._0_12_ = auVar21;
          auVar23[0xd] = auVar3[0xd] & (byte)((uint)iVar31 >> 8);
          auVar23[0xe] = auVar3[0xe] & (byte)((uint)iVar31 >> 0x10);
          auVar23[0xf] = auVar3[0xf] & (byte)((uint)iVar31 >> 0x18);
          fVar17 = (float)((ulong)auVar21._0_8_ >> 0x20);
          lVar7 = lVar7 + 4;
          fVar19 = fVar20 + fVar17 + auVar21._8_4_ + auVar23._12_4_;
          fVar15 = fVar19 + (float)(int)uVar10 * fVar15;
          fVar14 = fVar14 + (fVar18 + (float)_DAT_00410da0) * fVar20 +
                            (fVar18 + (float)((ulong)_DAT_00410da0 >> 0x20)) * fVar17 +
                            (fVar18 + (float)_UNK_00410da8) * auVar21._8_4_ +
                            (fVar18 + (float)((ulong)_UNK_00410da8 >> 0x20)) * auVar23._12_4_;
          fVar16 = fVar16 + fVar19;
          pauVar4 = pauVar4 + 1;
        } while (lVar7 <= (long)((uVar2 << 0x20) + -0x400000000) >> 0x20);
        uVar8 = (long)(int)uVar5 & 0xfffffffffffffffc;
        if ((int)(uVar5 & 0xfffffffc) < (int)uVar5) {
          do {
            fVar20 = *(float *)(*pauVar9 + uVar8 * 4);
            if (fVar13 <= fVar20) {
              fVar15 = fVar20 + (float)(int)uVar10 * fVar15;
              fVar14 = fVar20 + (float)(int)uVar8 * fVar14;
              fVar16 = fVar16 + fVar20;
            }
            uVar8 = uVar8 + 1;
          } while ((long)(int)uVar5 != uVar8);
        }
        uVar10 = uVar10 + 1;
        pauVar9 = (undefined1 (*) [16])
                  (*pauVar9 +
                  (-((uVar2 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 | (uVar2 & 0xffffffff) << 2)
                  );
      } while (uVar10 != (uVar1 & 0xffffffff));
    }
    if (0.0 < fVar16) {
      fVar14 = fVar14 / fVar16;
      fVar15 = fVar15 / fVar16;
      if (param_2 <= fVar16) {
        if ((int)uVar1 < 1) {
          fVar20 = 0.0;
        }
        else if ((int)uVar5 < 4) {
          lVar7 = 0;
          uVar10 = 0;
          fVar20 = 0.0;
          do {
            if (0 < (int)uVar5) {
              fVar17 = fVar15 - (float)(int)uVar10;
              uVar8 = 0;
              do {
                fVar18 = *(float *)(param_3[4] + lVar7 * 4 + uVar8 * 4);
                if (fVar13 <= fVar18) {
                  fVar19 = fVar14 - (float)(int)uVar8;
                  fVar20 = fVar19 + fVar19 * fVar17 * fVar17 + fVar18 * fVar20;
                }
                uVar8 = uVar8 + 1;
              } while ((uVar2 & 0xffffffff) != uVar8);
            }
            uVar10 = uVar10 + 1;
            lVar7 = lVar7 + (int)uVar5;
          } while (uVar10 != (uVar1 & 0xffffffff));
        }
        else {
          pauVar9 = (undefined1 (*) [16])param_3[4];
          uVar10 = 0;
          fVar20 = 0.0;
          do {
            fVar17 = fVar15 - (float)(int)uVar10;
            fVar17 = fVar17 * fVar17;
            lVar7 = 0;
            pauVar4 = pauVar9;
            do {
              auVar3 = *pauVar4;
              fVar19 = fVar14 - (float)(int)lVar7;
              fVar25 = fVar19 + (float)_DAT_00411fe0;
              fVar26 = fVar19 + (float)((ulong)_DAT_00411fe0 >> 0x20);
              fVar27 = fVar19 + (float)_UNK_00411fe8;
              fVar19 = fVar19 + (float)((ulong)_UNK_00411fe8 >> 0x20);
              iVar28 = -(uint)(fVar13 <= auVar3._0_4_);
              iVar29 = -(uint)(fVar13 <= auVar3._4_4_);
              iVar30 = -(uint)(fVar13 <= auVar3._8_4_);
              iVar31 = -(uint)(fVar13 <= auVar3._12_4_);
              fVar18 = (float)CONCAT13(auVar3[3] & (byte)((uint)iVar28 >> 0x18),
                                       CONCAT12(auVar3[2] & (byte)((uint)iVar28 >> 0x10),
                                                CONCAT11(auVar3[1] & (byte)((uint)iVar28 >> 8),
                                                         auVar3[0] & (byte)iVar28)));
              auVar22._0_8_ =
                   CONCAT17(auVar3[7] & (byte)((uint)iVar29 >> 0x18),
                            CONCAT16(auVar3[6] & (byte)((uint)iVar29 >> 0x10),
                                     CONCAT15(auVar3[5] & (byte)((uint)iVar29 >> 8),
                                              CONCAT14(auVar3[4] & (byte)iVar29,fVar18))));
              auVar22[8] = auVar3[8] & (byte)iVar30;
              auVar22[9] = auVar3[9] & (byte)((uint)iVar30 >> 8);
              auVar22[10] = auVar3[10] & (byte)((uint)iVar30 >> 0x10);
              auVar22[0xb] = auVar3[0xb] & (byte)((uint)iVar30 >> 0x18);
              auVar24[0xc] = auVar3[0xc] & (byte)iVar31;
              auVar24._0_12_ = auVar22;
              auVar24[0xd] = auVar3[0xd] & (byte)((uint)iVar31 >> 8);
              auVar24[0xe] = auVar3[0xe] & (byte)((uint)iVar31 >> 0x10);
              auVar24[0xf] = auVar3[0xf] & (byte)((uint)iVar31 >> 0x18);
              lVar7 = lVar7 + 4;
              fVar20 = fVar20 + (fVar17 + fVar25 * fVar25) * fVar18 +
                                (fVar17 + fVar26 * fVar26) * (float)((ulong)auVar22._0_8_ >> 0x20) +
                                (fVar17 + fVar27 * fVar27) * auVar22._8_4_ +
                                (fVar17 + fVar19 * fVar19) * auVar24._12_4_;
              pauVar4 = pauVar4 + 1;
            } while (lVar7 <= (long)((uVar2 << 0x20) + -0x400000000) >> 0x20);
            uVar8 = (long)(int)uVar5 & 0xfffffffffffffffc;
            if ((int)(uVar5 & 0xfffffffc) < (int)uVar5) {
              do {
                if (fVar13 <= *(float *)(*pauVar9 + uVar8 * 4)) {
                  fVar18 = fVar14 - (float)(int)uVar8;
                  fVar20 = fVar18 + fVar18 * fVar17 + *(float *)(*pauVar9 + uVar8 * 4) * fVar20;
                }
                uVar8 = uVar8 + 1;
              } while ((long)(int)uVar5 != uVar8);
            }
            uVar10 = uVar10 + 1;
            pauVar9 = (undefined1 (*) [16])
                      (*pauVar9 +
                      (-((uVar2 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 |
                      (uVar2 & 0xffffffff) << 2));
          } while (uVar10 != (uVar1 & 0xffffffff));
        }
        *param_1 = fVar15;
        param_1[1] = fVar14;
        param_1[2] = (fVar20 * 0.5) / fVar16;
        return;
      }
    }
  }
  *param_1 = fVar15;
  param_1[1] = fVar14;
  param_1[2] = 0.0;
  return;
}


// ==== 01780088  FUN_01780088  size=944

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_01780088(void *param_1,void *param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  void *__dest;
  long lVar9;
  void *__dest_00;
  size_t __n;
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
  undefined1 auStack_158 [8];
  long local_150;
  long lStack_148;
  undefined1 auStack_140 [24];
  undefined1 auStack_128 [24];
  undefined1 auStack_110 [8];
  long local_108;
  long lStack_100;
  undefined8 local_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined8 uStack_e0;
  float local_d8;
  undefined1 local_d0 [8];
  float local_c8;
  undefined8 local_c4;
  float local_bc;
  undefined8 local_b8;
  float local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  
  local_58 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  if (param_3 == 0) {
    __n = 0;
    __dest = (void *)0x0;
    local_80 = (void *)0x0;
    local_70 = (void *)0x0;
  }
  else {
    if (param_3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_68);
    }
    __n = param_3 * 8;
    __dest = (void *)FUN_0068b3fc(__n);
    local_60 = (void *)((long)__dest + __n);
    local_68 = __dest;
    local_58 = local_60;
    local_80 = (void *)FUN_0068b3fc(__n);
    local_70 = (void *)((long)local_80 + __n);
  }
  __dest_00 = local_80;
  local_78 = local_70;
  memcpy(__dest,param_1,__n);
  memcpy(__dest_00,param_2,__n);
  FUN_01787ec4(&local_a8,__dest,param_3,0);
  FUN_01787ec4(&local_f8,__dest_00,param_3,local_d0);
  FUN_017c8984(auStack_110,param_3 << 1,9);
  uVar7 = _UNK_004137b8;
  uVar6 = _DAT_004137b0;
  if (param_3 != 0) {
    lVar9 = 0;
    do {
      lVar1 = lVar9 + 1;
      pfVar2 = (float *)((long)local_68 + lVar9 * 4);
      pfVar3 = (float *)(lStack_100 + local_108 * lVar9 * 4);
      pfVar4 = (float *)((long)__dest_00 + lVar9 * 4);
      *pfVar3 = *pfVar2;
      fVar10 = pfVar2[1];
      *(undefined8 *)(pfVar3 + 4) = uVar7;
      *(undefined8 *)(pfVar3 + 2) = uVar6;
      param_3 = param_3 - 1;
      lVar9 = lVar9 + 2;
      pfVar3[1] = fVar10;
      pfVar3[6] = *pfVar2 * -*pfVar4;
      pfVar3[7] = pfVar2[1] * -*pfVar4;
      pfVar3[8] = -*pfVar4;
      puVar5 = (undefined8 *)(lStack_100 + local_108 * lVar1 * 4);
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      *(float *)((long)puVar5 + 0xc) = *pfVar2;
      fVar10 = pfVar2[1];
      *(undefined4 *)((long)puVar5 + 0x14) = 0x3f800000;
      *(float *)(puVar5 + 2) = fVar10;
      *(float *)(puVar5 + 3) = *pfVar2 * -pfVar4[1];
      *(float *)((long)puVar5 + 0x1c) = pfVar2[1] * -pfVar4[1];
      *(float *)(puVar5 + 4) = -pfVar4[1];
    } while (param_3 != 0);
  }
  FUN_01615e2c(auStack_128);
  FUN_01615e2c(auStack_140);
  FUN_01615e2c(auStack_158);
  uVar8 = FUN_017c8bf8(auStack_110,auStack_128,auStack_140,auStack_158);
  if ((uVar8 & 1) != 0) {
    lVar9 = (ulong)((int)local_150 - 1) * 4;
    fVar21 = *(float *)(lStack_148 + local_150 * 0x10 + lVar9);
    fVar20 = *(float *)(lStack_148 + local_150 * 4 + lVar9);
    fVar19 = *(float *)(lStack_148 + local_150 * 0xc + lVar9);
    fVar23 = *(float *)(lStack_148 + local_150 * 0x14 + lVar9);
    fVar14 = (float)local_c4;
    fVar15 = (float)((ulong)local_c4 >> 0x20);
    fVar18 = *(float *)(lStack_148 + lVar9);
    fVar11 = local_d0._0_4_;
    fVar13 = local_d0._4_4_;
    fVar22 = *(float *)(lStack_148 + local_150 * 8 + lVar9);
    fVar12 = *(float *)(lStack_148 + local_150 * 0x18 + lVar9);
    fVar17 = *(float *)(lStack_148 + local_150 * 0x1c + lVar9);
    local_d8 = *(float *)(lStack_148 + local_150 * 0x20 + lVar9);
    fVar10 = (float)local_b8;
    fVar16 = (float)((ulong)local_b8 >> 0x20);
    fVar24 = fVar14 * fVar19 + fVar11 * fVar18 + fVar10 * fVar12;
    fVar25 = fVar15 * fVar19 + fVar13 * fVar18 + fVar16 * fVar12;
    fVar12 = fVar12 + local_b0 * (fVar18 + local_c8 * fVar19 * local_bc);
    fVar18 = fVar14 * fVar21 + fVar11 * fVar20 + fVar10 * fVar17;
    fVar19 = fVar15 * fVar21 + fVar13 * fVar20 + fVar16 * fVar17;
    fVar17 = fVar17 + local_b0 * (fVar20 + local_c8 * fVar21 * local_bc);
    fVar10 = fVar14 * fVar23 + fVar11 * fVar22 + fVar10 * local_d8;
    fVar16 = fVar15 * fVar23 + fVar13 * fVar22 + fVar16 * local_d8;
    local_d8 = local_d8 + local_b0 * (fVar22 + local_c8 * fVar23 * local_bc);
    fStack_f0 = local_d8 + local_a0 * (local_a8 + fVar12 * fVar17 * fStack_a4);
    fStack_ec = fVar18 * local_98 + fVar24 * fStack_9c + fVar10 * fStack_94;
    fStack_e8 = fVar19 * local_98 + fVar25 * fStack_9c + fVar16 * fStack_94;
    fStack_e4 = local_d8 + fStack_94 * (fVar12 + fStack_9c * fVar17 * local_98);
    local_d8 = local_d8 + local_88 * (fVar12 + local_90 * fVar17 * fStack_8c);
    local_f8 = CONCAT44(fVar19 * fStack_a4 + fVar25 * local_a8 + fVar16 * local_a0,
                        fVar18 * fStack_a4 + fVar24 * local_a8 + fVar10 * local_a0);
    uStack_e0 = CONCAT44(fVar19 * fStack_8c + fVar25 * local_90 + fVar16 * local_88,
                         fVar18 * fStack_8c + fVar24 * local_90 + fVar10 * local_88);
    *(float *)(param_4 + 4) = local_d8;
    param_4[1] = CONCAT44(fStack_ec,fStack_f0);
    *param_4 = local_f8;
    param_4[3] = uStack_e0;
    param_4[2] = CONCAT44(fStack_e4,fStack_e8);
    FUN_0178809c(param_4);
    __dest_00 = local_80;
  }
  FUN_017c8afc(auStack_158);
  FUN_017c8afc(auStack_140);
  FUN_017c8afc(auStack_128);
  FUN_017c8afc(auStack_110);
  if (__dest_00 != (void *)0x0) {
    local_78 = __dest_00;
    free(__dest_00);
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return uVar8 & 1;
}


// ==== 01780438  FUN_01780438  size=908

uint FUN_01780438(long param_1,long param_2,ulong param_3,undefined4 *param_4)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  ulong uVar4;
  float fVar5;
  undefined4 uVar6;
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
  undefined1 auStack_b8 [16];
  undefined4 *local_a8;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  float *local_90;
  undefined1 auStack_88 [16];
  float *local_78;
  
  FUN_017c8a48(auStack_88,8,1,0);
  if (param_3 == 0) {
    fVar24 = 0.0;
    fVar13 = 0.0;
    fVar23 = 0.0;
    fVar22 = 0.0;
    fVar28 = 0.0;
    fVar21 = 0.0;
    fVar27 = 0.0;
    fVar20 = 0.0;
    fVar19 = 0.0;
    fVar14 = 0.0;
    fVar25 = 0.0;
    fVar17 = 0.0;
    fVar12 = 0.0;
    fVar26 = 0.0;
    fVar16 = 0.0;
    fVar11 = 0.0;
    fVar18 = 0.0;
    fVar15 = 0.0;
  }
  else {
    fVar15 = 0.0;
    fVar18 = 0.0;
    fVar11 = 0.0;
    fVar16 = 0.0;
    fVar26 = 0.0;
    fVar12 = 0.0;
    fVar17 = 0.0;
    fVar25 = 0.0;
    fVar14 = 0.0;
    fVar19 = 0.0;
    fVar20 = 0.0;
    fVar27 = 0.0;
    fVar21 = 0.0;
    fVar28 = 0.0;
    fVar22 = 0.0;
    fVar23 = 0.0;
    fVar13 = 0.0;
    fVar24 = 0.0;
    pfVar2 = (float *)(param_1 + 4);
    pfVar3 = (float *)(param_2 + 4);
    uVar4 = param_3;
    do {
      fVar7 = pfVar2[-1];
      fVar8 = *pfVar2;
      fVar5 = pfVar3[-1];
      fVar9 = *pfVar3;
      uVar4 = uVar4 - 1;
      fVar11 = fVar11 + fVar7;
      *local_78 = fVar7 * fVar5 + *local_78;
      fVar14 = fVar14 - fVar7 * fVar5;
      fVar28 = fVar28 - fVar9 * fVar7;
      fVar17 = fVar17 + fVar8;
      fVar24 = fVar24 - fVar5 * fVar8;
      local_78[1] = *pfVar2 + pfVar3[-1] * local_78[1];
      fVar21 = fVar21 - fVar9 * fVar8;
      local_78[2] = pfVar3[-1] + local_78[2];
      local_78[3] = pfVar2[-1] + *pfVar3 * local_78[3];
      local_78[4] = *pfVar2 + *pfVar3 * local_78[4];
      fVar10 = fVar7 * fVar7;
      fVar7 = fVar7 * fVar8;
      fVar8 = fVar8 * fVar8;
      fVar16 = fVar16 - fVar5 * fVar10;
      local_78[5] = *pfVar3 + local_78[5];
      fVar26 = fVar26 - fVar5 * fVar7;
      fVar25 = fVar25 - fVar5 * fVar8;
      fVar13 = fVar13 - fVar9 * fVar10;
      fVar23 = fVar23 - fVar9 * fVar7;
      fVar22 = fVar22 - fVar9 * fVar8;
      fVar5 = fVar5 + fVar5 * fVar9 * fVar9;
      fVar15 = fVar15 + fVar10;
      fVar18 = fVar18 + fVar7;
      fVar12 = fVar12 + fVar8;
      local_78[6] = local_78[6] - pfVar2[-1] * fVar5;
      fVar27 = fVar10 + fVar5 * fVar27;
      fVar20 = fVar7 + fVar5 * fVar20;
      fVar19 = fVar8 + fVar5 * fVar19;
      local_78[7] = local_78[7] - *pfVar2 * fVar5;
      pfVar2 = pfVar2 + 2;
      pfVar3 = pfVar3 + 2;
    } while (uVar4 != 0);
  }
  FUN_017c8a48(auStack_a0,8,8,0);
  *local_90 = fVar15;
  local_90[1] = fVar18;
  local_90[2] = fVar11;
  local_90[6] = fVar16;
  local_90[7] = fVar26;
  local_90[0xe] = fVar26;
  local_90[0xf] = fVar25;
  local_90[0x12] = (float)param_3;
  local_90[0x2d] = (float)param_3;
  local_90[8] = fVar18;
  local_90[9] = fVar12;
  local_90[0x1f] = fVar23;
  local_90[0x25] = fVar17;
  local_90[0x26] = fVar23;
  local_90[10] = fVar17;
  local_90[0x10] = fVar11;
  local_90[0x11] = fVar17;
  local_90[0x16] = fVar14;
  local_90[0x17] = fVar24;
  local_90[0x2e] = fVar28;
  local_90[0x2f] = fVar21;
  local_90[0x34] = fVar23;
  local_90[0x35] = fVar28;
  local_90[0x1b] = fVar15;
  local_90[0x1c] = fVar18;
  local_90[0x1d] = fVar11;
  local_90[0x1e] = fVar13;
  local_90[0x23] = fVar18;
  local_90[0x24] = fVar12;
  local_90[0x36] = fVar27;
  local_90[0x37] = fVar20;
  local_90[0x3e] = fVar20;
  local_90[0x27] = fVar22;
  local_90[0x2b] = fVar11;
  local_90[0x2c] = fVar17;
  local_90[0x30] = fVar16;
  local_90[0x31] = fVar26;
  local_90[0x32] = fVar14;
  local_90[0x33] = fVar13;
  local_90[0x38] = fVar26;
  local_90[0x39] = fVar25;
  local_90[0x3a] = fVar24;
  local_90[0x3b] = fVar23;
  local_90[0x3c] = fVar22;
  local_90[0x3d] = fVar21;
  local_90[0x3f] = fVar19;
  FUN_017c8984(auStack_b8,8,1);
  FUN_017c89c8(auStack_b8,local_98,1);
  uVar1 = FUN_017c8b5c(auStack_a0,local_78,local_a8);
  if ((uVar1 & 1) != 0) {
    *param_4 = *local_a8;
    param_4[3] = local_a8[1];
    param_4[6] = local_a8[2];
    param_4[1] = local_a8[3];
    param_4[4] = local_a8[4];
    param_4[7] = local_a8[5];
    param_4[2] = local_a8[6];
    uVar6 = local_a8[7];
    param_4[8] = 0x3f800000;
    param_4[5] = uVar6;
  }
  FUN_017c8afc(auStack_b8);
  FUN_017c8afc(auStack_a0);
  FUN_017c8afc(auStack_88);
  return uVar1 & 1;
}


// ==== 017807c4  FUN_017807c4  size=600

float FUN_017807c4(long *param_1,ulong param_2,long param_3,long param_4,long param_5)

{
  void *__dest;
  void *__src;
  size_t __n;
  void *__ptr;
  ulong uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar6 = (long)__n >> 2;
  fVar7 = 1.0;
  if ((__n != 0) && (__ptr = malloc(__n + 4), fVar7 = 1.0, __ptr != (void *)0x0)) {
    __dest = (void *)((long)__ptr + ((ulong)(uint)-(int)__ptr & 3));
    memcpy(__dest,__src,__n);
    fVar7 = (float)FUN_00eecf9c(__dest,uVar6);
    free(__ptr);
  }
  if (uVar6 < param_2 || uVar6 - param_2 == 0) {
    fVar9 = 1.994097;
    fVar8 = SQRT(fVar7);
    lVar5 = *param_1;
    if (param_1[1] == lVar5) goto LAB_01780970;
  }
  else {
    fVar8 = (5.0 / (float)(uVar6 - param_2) + 1.0) * 1.994097;
    fVar9 = SQRT(fVar7);
    lVar5 = *param_1;
    if (param_1[1] == lVar5) {
LAB_01780970:
      uVar6 = 0;
      fVar7 = 0.0;
      goto LAB_01780978;
    }
  }
  fVar10 = fVar8 * fVar9;
  if (fVar8 * fVar9 <= 1e-06) {
    fVar10 = 1e-06;
  }
  fVar10 = fVar10 * fVar10;
  uVar1 = 0;
  pfVar2 = (float *)(param_4 + 4);
  if (param_5 == 0) {
    fVar7 = 0.0;
    do {
      fVar8 = *(float *)(lVar5 + uVar1 * 4);
      fVar9 = 1.0;
      if ((1e-06 <= fVar8) && (fVar10 < fVar8)) {
        fVar9 = SQRT(fVar10 / fVar8);
      }
      lVar5 = uVar1 * 8;
      uVar11 = *(undefined8 *)(param_3 + lVar5);
      if (fVar9 <= 0.001) {
        fVar9 = 0.001;
      }
      uVar1 = uVar1 + 1;
      *(ulong *)(param_3 + lVar5) =
           CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar9,(float)uVar11 * fVar9);
      pfVar2[-1] = fVar9;
      *pfVar2 = fVar9;
      lVar5 = *param_1;
      fVar7 = fVar9 + fVar8 * fVar7;
      pfVar2 = pfVar2 + 2;
      uVar6 = param_1[1] - lVar5 >> 2;
    } while (uVar1 < uVar6);
  }
  else {
    pfVar3 = (float *)(param_3 + 4);
    fVar7 = 0.0;
    pfVar4 = (float *)(param_5 + 8);
    do {
      fVar8 = *(float *)(lVar5 + uVar1 * 4);
      fVar9 = 1.0;
      if ((1e-06 <= fVar8) && (fVar10 < fVar8)) {
        fVar9 = SQRT(fVar10 / fVar8);
      }
      if (fVar9 <= 0.001) {
        fVar9 = 0.001;
      }
      fVar15 = pfVar3[-1];
      fVar12 = *pfVar3;
      fVar13 = *pfVar4;
      fVar14 = pfVar4[1];
      uVar1 = uVar1 + 1;
      fVar8 = pfVar4[-2] + fVar15 * pfVar4[-1] * fVar12;
      pfVar3[-1] = fVar9 * fVar15;
      *pfVar3 = fVar9 * fVar12;
      pfVar2[-1] = fVar9;
      *pfVar2 = fVar9;
      lVar5 = *param_1;
      fVar13 = fVar13 + fVar15 * fVar14 * fVar12;
      uVar6 = param_1[1] - lVar5 >> 2;
      pfVar2 = pfVar2 + 2;
      fVar7 = fVar9 + (fVar8 + fVar8 * fVar13 * fVar13) * fVar7;
      pfVar3 = pfVar3 + 2;
      pfVar4 = pfVar4 + 4;
    } while (uVar1 < uVar6);
  }
LAB_01780978:
  return fVar7 / (float)uVar6;
}


// ==== 01780a1c  FUN_01780a1c  size=664

float FUN_01780a1c(long *param_1,ulong param_2,long param_3,long param_4,long param_5)

{
  void *__dest;
  void *__src;
  size_t __n;
  void *__ptr;
  ulong uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar6 = (long)__n >> 2;
  fVar7 = 1.0;
  if ((__n != 0) && (__ptr = malloc(__n + 4), fVar7 = 1.0, __ptr != (void *)0x0)) {
    __dest = (void *)((long)__ptr + ((ulong)(uint)-(int)__ptr & 3));
    memcpy(__dest,__src,__n);
    fVar7 = (float)FUN_00eecf9c(__dest,uVar6);
    free(__ptr);
  }
  if (uVar6 < param_2 || uVar6 - param_2 == 0) {
    fVar9 = 6.9461293;
    fVar8 = SQRT(fVar7);
    lVar5 = *param_1;
    if (param_1[1] == lVar5) goto LAB_01780be8;
  }
  else {
    fVar8 = (5.0 / (float)(uVar6 - param_2) + 1.0) * 6.9461293;
    fVar9 = SQRT(fVar7);
    lVar5 = *param_1;
    if (param_1[1] == lVar5) {
LAB_01780be8:
      uVar6 = 0;
      fVar7 = 0.0;
      goto LAB_01780bf0;
    }
  }
  fVar10 = fVar8 * fVar9;
  if (fVar8 * fVar9 <= 1e-06) {
    fVar10 = 1e-06;
  }
  fVar10 = fVar10 * fVar10;
  uVar1 = 0;
  pfVar2 = (float *)(param_4 + 4);
  if (param_5 == 0) {
    fVar7 = 0.0;
    do {
      fVar9 = *(float *)(lVar5 + uVar1 * 4);
      if (((fVar9 < -1e-06) || (fVar8 = 1.0, 1e-06 < fVar9)) && (fVar8 = 0.0, fVar9 < fVar10)) {
        fVar8 = 1.0 - fVar9 / fVar10;
        fVar8 = fVar8 * fVar8;
      }
      lVar5 = uVar1 * 8;
      uVar11 = *(undefined8 *)(param_3 + lVar5);
      if (fVar8 <= 0.001) {
        fVar8 = 0.001;
      }
      uVar1 = uVar1 + 1;
      *(ulong *)(param_3 + lVar5) =
           CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar8,(float)uVar11 * fVar8);
      pfVar2[-1] = fVar8;
      *pfVar2 = fVar8;
      lVar5 = *param_1;
      fVar7 = fVar8 + fVar9 * fVar7;
      pfVar2 = pfVar2 + 2;
      uVar6 = param_1[1] - lVar5 >> 2;
    } while (uVar1 < uVar6);
  }
  else {
    pfVar3 = (float *)(param_3 + 4);
    fVar7 = 0.0;
    pfVar4 = (float *)(param_5 + 8);
    do {
      fVar9 = *(float *)(lVar5 + uVar1 * 4);
      if (((fVar9 < -1e-06) || (fVar8 = 1.0, 1e-06 < fVar9)) && (fVar8 = 0.0, fVar9 < fVar10)) {
        fVar8 = 1.0 - fVar9 / fVar10;
        fVar8 = fVar8 * fVar8;
      }
      fVar15 = pfVar3[-1];
      fVar12 = *pfVar3;
      fVar13 = *pfVar4;
      fVar14 = pfVar4[1];
      uVar1 = uVar1 + 1;
      fVar9 = pfVar4[-2] + fVar15 * pfVar4[-1] * fVar12;
      pfVar3[-1] = fVar8 * fVar15;
      *pfVar3 = fVar8 * fVar12;
      pfVar2[-1] = fVar8;
      *pfVar2 = fVar8;
      lVar5 = *param_1;
      fVar13 = fVar13 + fVar15 * fVar14 * fVar12;
      uVar6 = param_1[1] - lVar5 >> 2;
      pfVar2 = pfVar2 + 2;
      fVar7 = fVar8 + (fVar9 + fVar9 * fVar13 * fVar13) * fVar7;
      pfVar3 = pfVar3 + 2;
      pfVar4 = pfVar4 + 4;
    } while (uVar1 < uVar6);
  }
LAB_01780bf0:
  return fVar7 / (float)uVar6;
}


// ==== 01780cb4  FUN_01780cb4  size=544

float FUN_01780cb4(long *param_1,ulong param_2,long param_3,long param_4,long param_5)

{
  void *__dest;
  void *__src;
  size_t __n;
  void *__ptr;
  long lVar1;
  ulong uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar6 = (long)__n >> 2;
  fVar7 = 1.0;
  if ((__n != 0) && (__ptr = malloc(__n + 4), fVar7 = 1.0, __ptr != (void *)0x0)) {
    __dest = (void *)((long)__ptr + ((ulong)(uint)-(int)__ptr & 3));
    memcpy(__dest,__src,__n);
    fVar7 = (float)FUN_00eecf9c(__dest,uVar6);
    free(__ptr);
  }
  if (uVar6 < param_2 || uVar6 - param_2 == 0) {
    fVar10 = 3.535853;
    fVar8 = SQRT(fVar7);
    lVar1 = *param_1;
    if (param_1[1] == lVar1) goto LAB_01780e44;
  }
  else {
    fVar8 = (5.0 / (float)(uVar6 - param_2) + 1.0) * 3.535853;
    fVar10 = SQRT(fVar7);
    lVar1 = *param_1;
    if (param_1[1] == lVar1) {
LAB_01780e44:
      uVar6 = 0;
      fVar7 = 0.0;
      goto LAB_01780eac;
    }
  }
  fVar9 = fVar8 * fVar10;
  if (fVar8 * fVar10 <= 1e-06) {
    fVar9 = 1e-06;
  }
  uVar2 = 0;
  pfVar3 = (float *)(param_4 + 4);
  if (param_5 == 0) {
    fVar7 = 0.0;
    do {
      fVar10 = *(float *)(lVar1 + uVar2 * 4);
      uVar11 = *(undefined8 *)(param_3 + uVar2 * 8);
      fVar8 = 1.0 / (fVar10 / (fVar9 * fVar9) + 1.0);
      *(ulong *)(param_3 + uVar2 * 8) =
           CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar8,(float)uVar11 * fVar8);
      pfVar3[-1] = fVar8;
      *pfVar3 = fVar8;
      lVar1 = *param_1;
      uVar2 = uVar2 + 1;
      fVar7 = fVar8 + fVar10 * fVar7;
      pfVar3 = pfVar3 + 2;
      uVar6 = param_1[1] - lVar1 >> 2;
    } while (uVar2 < uVar6);
  }
  else {
    pfVar4 = (float *)(param_3 + 4);
    fVar7 = 0.0;
    pfVar5 = (float *)(param_5 + 8);
    do {
      fVar13 = pfVar4[-1];
      fVar12 = *pfVar4;
      fVar14 = *pfVar5;
      fVar15 = pfVar5[1];
      fVar8 = pfVar5[-2] + fVar13 * pfVar5[-1] * fVar12;
      fVar10 = 1.0 / (*(float *)(lVar1 + uVar2 * 4) / (fVar9 * fVar9) + 1.0);
      if (fVar10 <= 0.001) {
        fVar10 = 0.001;
      }
      pfVar4[-1] = fVar10 * fVar13;
      *pfVar4 = fVar10 * fVar12;
      pfVar3[-1] = fVar10;
      *pfVar3 = fVar10;
      lVar1 = *param_1;
      fVar14 = fVar14 + fVar13 * fVar15 * fVar12;
      uVar2 = uVar2 + 1;
      uVar6 = param_1[1] - lVar1 >> 2;
      fVar7 = fVar10 + (fVar8 + fVar8 * fVar14 * fVar14) * fVar7;
      pfVar3 = pfVar3 + 2;
      pfVar4 = pfVar4 + 2;
      pfVar5 = pfVar5 + 4;
    } while (uVar2 < uVar6);
  }
LAB_01780eac:
  return fVar7 / (float)uVar6;
}


// ==== 01780ed4  FUN_01780ed4  size=1328

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01780ed4(float *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  float local_98;
  float fStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  
  uVar3 = _UNK_0040ea58;
  uVar2 = _DAT_0040ea50;
  uVar6 = _UNK_0040e638;
  uVar5 = _DAT_0040e630;
  fVar12 = *param_1;
  fVar15 = param_1[1];
  fVar14 = param_1[2];
  fVar19 = fVar12 * fVar12 + fVar15 * fVar15 + fVar14 * fVar14;
  if ((fVar19 < -1e-06) || (1e-06 < fVar19)) {
    fVar4 = SQRT(fVar19);
    if ((fVar4 < -1e-06) || (1e-06 < fVar4)) {
      fVar28 = 1.0 / fVar4;
      sincosf(fVar4 * 0.5,&fStack_94,&local_98);
      fVar4 = fStack_94 * fVar12 * fVar28;
      fVar21 = fStack_94 * fVar15 * fVar28;
      fStack_94 = fStack_94 * fVar14 * fVar28;
    }
    else {
      fVar4 = 0.0;
      local_98 = 1.0;
      fVar21 = 0.0;
      fStack_94 = 0.0;
    }
    fVar28 = fVar21 * fVar21 + fStack_94 * fStack_94;
    fVar30 = fVar4 * fVar21 + local_98 * fStack_94;
    fVar32 = fVar4 * fStack_94 - local_98 * fVar21;
    fVar33 = fVar4 * fVar4 + fStack_94 * fStack_94;
    fVar34 = local_98 * fVar4 + fVar21 * fStack_94;
    fVar9 = fVar21 * fStack_94 - local_98 * fVar4;
    fVar39 = fVar4 * fVar4 + fVar21 * fVar21;
    fVar24 = fVar4 * fVar21 - local_98 * fStack_94;
    fVar25 = local_98 * fVar21 + fVar4 * fStack_94;
    fVar30 = fVar30 + fVar30;
    fVar32 = fVar32 + fVar32;
    fVar9 = fVar9 + fVar9;
    fVar24 = fVar24 + fVar24;
    fVar34 = fVar34 + fVar34;
    fVar25 = fVar25 + fVar25;
    fVar26 = 1.0 - (fVar28 + fVar28);
    fVar29 = 1.0 - (fVar33 + fVar33);
    fVar27 = 1.0 - (fVar39 + fVar39);
    fVar20 = -fVar12;
    fVar19 = 1.0 / fVar19;
    fVar35 = fVar30 * fVar14 - fVar32 * fVar15;
    fVar7 = fVar14 + (1.0 - fVar26) * fVar32 * fVar12;
    fVar10 = fVar34 * fVar12 - fVar24 * fVar14;
    fVar40 = fVar25 * fVar15 - fVar9 * fVar12;
    fVar43 = (1.0 - fVar27) + fVar15 * fVar9 * fVar14;
    fVar4 = -fVar15;
    fVar21 = -fVar14;
    fVar33 = fVar12 * -fVar30 - fVar15 * (1.0 - fVar26);
    fVar31 = fVar15 * -fVar34 - (1.0 - fVar29) * fVar14;
    fVar42 = fVar14 * -fVar25 - (1.0 - fVar27) * fVar12;
    fVar13 = fVar19 * (fVar12 * fVar4 - fVar7);
    fVar18 = fVar19 * (fVar35 + fVar12 * fVar12);
    fVar16 = fVar24 + fVar15 * (1.0 - fVar29) * fVar12;
    fVar41 = fVar19 * (fVar14 * fVar21 - fVar40);
    fVar28 = fVar26 * 0.0;
    fVar8 = fVar24 * 0.0;
    fVar39 = fVar25 * 0.0;
    fVar11 = fVar19 * (fVar12 * fVar21 - fVar33);
    fVar22 = fVar19 * (fVar15 * fVar21 - fVar16);
    fVar23 = fVar19 * (fVar40 + fVar14 * fVar14);
    fVar17 = fVar30 * 0.0;
    fVar40 = fVar9 * 0.0;
    fVar21 = fVar29 * 0.0;
    fVar44 = fVar19 * (fVar33 + fVar14 * fVar12);
    fVar16 = fVar19 * (fVar16 + fVar14 * fVar15);
    fVar36 = fVar19 * (fVar31 + fVar12 * fVar15);
    fVar33 = fVar19 * (fVar43 + fVar14 * fVar12);
    fVar37 = fVar19 * (fVar14 * fVar4 - fVar42);
    fVar38 = fVar19 * (fVar15 * fVar4 - fVar10);
    fVar10 = fVar19 * (fVar10 + fVar15 * fVar15);
    fVar4 = fVar27 * 0.0;
    fVar7 = fVar19 * (fVar7 + fVar12 * fVar15);
    fVar35 = fVar19 * (fVar12 * fVar20 - fVar35);
    fVar43 = fVar19 * (fVar14 * fVar20 - fVar43);
    fVar12 = fVar19 * (fVar15 * fVar20 - fVar31);
    fVar19 = fVar19 * (fVar42 + fVar14 * fVar15);
    local_90 = CONCAT44(fVar32 + fVar35 * (fVar26 + fVar44 * fVar17),
                        fVar32 + fVar7 * (fVar30 + fVar11 * fVar28));
    fVar14 = fVar32 * 0.0;
    fVar15 = fVar34 * 0.0;
    uStack_88 = CONCAT44(fVar34 + fVar7 * (fVar29 + fVar11 * fVar8),
                         fVar14 + fVar30 + fVar18 * fVar26 * fVar13);
    param_2[1] = uStack_88;
    *param_2 = local_90;
    param_2[3] = CONCAT44(fVar27 + fVar35 * (fVar25 + fVar44 * fVar40),
                          fVar27 + fVar7 * (fVar9 + fVar11 * fVar39));
    param_2[2] = CONCAT44(fVar15 + fVar29 + fVar18 * fVar24 * fVar13,
                          fVar34 + fVar35 * (fVar24 + fVar44 * fVar21));
    *(float *)(param_2 + 4) = fVar4 + fVar9 + fVar18 * fVar25 * fVar13;
    local_90 = CONCAT44(fVar32 + fVar12 * (fVar26 + fVar16 * fVar17),
                        fVar32 + fVar10 * (fVar30 + fVar22 * fVar28));
    uStack_88 = CONCAT44(fVar34 + fVar10 * (fVar29 + fVar22 * fVar8),
                         fVar14 + fVar26 + fVar38 * fVar30 * fVar36);
    param_3[1] = uStack_88;
    *param_3 = local_90;
    param_3[3] = CONCAT44(fVar27 + fVar12 * (fVar25 + fVar16 * fVar40),
                          fVar27 + fVar10 * (fVar9 + fVar22 * fVar39));
    param_3[2] = CONCAT44(fVar15 + fVar24 + fVar38 * fVar29 * fVar36,
                          fVar34 + fVar12 * (fVar24 + fVar16 * fVar21));
    *(float *)(param_3 + 4) = fVar4 + fVar25 + fVar38 * fVar9 * fVar36;
    uStack_88 = CONCAT44(fVar34 + fVar19 * (fVar29 + fVar41 * fVar8),
                         fVar14 + fVar26 + fVar37 * fVar30 * fVar33);
    local_90 = CONCAT44(fVar32 + fVar43 * (fVar26 + fVar23 * fVar17),
                        fVar32 + fVar19 * (fVar30 + fVar41 * fVar28));
    uVar6 = CONCAT44(fVar27 + fVar43 * (fVar25 + fVar23 * fVar40),
                     fVar27 + fVar19 * (fVar9 + fVar41 * fVar39));
    uVar5 = CONCAT44(fVar15 + fVar24 + fVar37 * fVar29 * fVar33,
                     fVar34 + fVar43 * (fVar24 + fVar23 * fVar21));
    *(float *)(param_4 + 4) = fVar4 + fVar25 + fVar37 * fVar9 * fVar33;
  }
  else {
    uStack_74 = (undefined4)_UNK_00414468;
    uStack_70 = (undefined4)((ulong)_UNK_00414468 >> 0x20);
    uStack_78 = (undefined4)((ulong)_DAT_00414460 >> 0x20);
    lVar1 = _DAT_00414460 << 0x20;
    *(undefined4 *)(param_2 + 4) = uStack_70;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = CONCAT44(uStack_74,uStack_78);
    param_2[2] = lVar1;
    uStack_88 = _UNK_00416098;
    local_90 = _DAT_00416090;
    *(undefined4 *)(param_3 + 4) = 0;
    param_3[1] = uVar3;
    *param_3 = uVar2;
    param_3[3] = uVar6;
    param_3[2] = uVar5;
    uVar6 = 0;
    uVar5 = 0;
    *(undefined4 *)(param_4 + 4) = 0;
  }
  param_4[1] = uStack_88;
  *param_4 = local_90;
  param_4[3] = uVar6;
  param_4[2] = uVar5;
  return;
}


// ==== 01781404  FUN_01781404  size=380

uint FUN_01781404(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,byte param_7,undefined8 *param_8,
                 undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 *puStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  byte local_10c;
  void *local_108;
  void *pvStack_100;
  undefined8 local_f8;
  void *pvStack_f0;
  void *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8 [2];
  void *local_c8;
  void *local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  if (param_8 != param_4) {
    uVar4 = param_4[4];
    uVar3 = param_4[7];
    uVar2 = param_4[6];
    uVar8 = param_4[1];
    uVar7 = *param_4;
    uVar6 = param_4[3];
    uVar5 = param_4[2];
    param_8[5] = param_4[5];
    param_8[4] = uVar4;
    param_8[7] = uVar3;
    param_8[6] = uVar2;
    param_8[1] = uVar8;
    *param_8 = uVar7;
    param_8[3] = uVar6;
    param_8[2] = uVar5;
  }
  FUN_017cf61c(&local_88);
  FUN_01781580(&local_b0,param_5);
  FUN_01781714(local_d8,param_6);
  local_10c = param_7 & 1;
  uStack_138 = uStack_80;
  local_140 = local_88;
  local_130 = local_78;
  uStack_128 = local_b0;
  local_120 = local_d8[0];
  uStack_118 = uStack_a8;
  pvStack_100 = (void *)0x0;
  local_108 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = (void *)0x0;
  local_150 = param_3;
  puStack_148 = &local_88;
  local_110 = param_10;
  uVar1 = FUN_01781934(param_1,param_2,&local_150,param_9,param_11,param_12,0);
  if (((uVar1 & 1) != 0) && (FUN_017cf6b4(&local_190,&local_88), &local_190 != param_8)) {
    param_8[5] = uStack_168;
    param_8[4] = local_170;
    param_8[7] = uStack_158;
    param_8[6] = uStack_160;
    param_8[1] = uStack_188;
    *param_8 = local_190;
    param_8[3] = uStack_178;
    param_8[2] = uStack_180;
  }
  if (pvStack_f0 != (void *)0x0) {
    local_e8 = pvStack_f0;
    free(pvStack_f0);
  }
  if (local_108 != (void *)0x0) {
    pvStack_100 = local_108;
    free(local_108);
  }
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  return uVar1 & 1;
}


// ==== 01781580  FUN_01781580  size=404

void FUN_01781580(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong local_38;
  
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  lVar1 = (**(code **)(*param_2 + 0x18))(param_2);
  *param_1 = lVar1;
  uVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  param_1[1] = uVar2;
  if (uVar2 == 0) {
    return;
  }
  if (*param_1 != 0) {
    return;
  }
  puVar6 = (undefined4 *)param_1[2];
  if ((ulong)((param_1[4] - (long)puVar6 >> 2) * -0x5555555555555555) < uVar2) {
    if (0x1555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar7 = (undefined4 *)param_1[3];
    lVar1 = FUN_0068b3fc(uVar2 * 0xc);
    puVar3 = (undefined4 *)(lVar1 + ((long)puVar7 - (long)puVar6));
    puVar5 = puVar3;
    puVar4 = puVar3;
    if ((long)puVar7 - (long)puVar6 != 0) {
      do {
        puVar8 = puVar7 + -3;
        puVar5 = puVar4 + -3;
        *puVar5 = *puVar8;
        puVar4[-2] = puVar7[-2];
        puVar4[-1] = puVar7[-1];
        puVar4 = puVar5;
        puVar7 = puVar8;
      } while (puVar6 != puVar8);
    }
    param_1[2] = (long)puVar5;
    param_1[3] = (long)puVar3;
    param_1[4] = lVar1 + uVar2 * 0xc;
    if (puVar6 == (undefined4 *)0x0) goto LAB_017816a0;
    free(puVar6);
    local_38 = 0;
    if (param_1[1] == 0) goto LAB_01781684;
  }
  else {
LAB_017816a0:
    local_38 = 0;
  }
  do {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x38))(param_2,&local_38);
    puVar6 = (undefined4 *)param_1[3];
    if (puVar6 == (undefined4 *)param_1[4]) {
      FUN_0082332c(param_1 + 2);
    }
    else {
      *puVar6 = *puVar3;
      puVar6[1] = puVar3[1];
      puVar6[2] = puVar3[2];
      param_1[3] = (long)(puVar6 + 3);
    }
    local_38 = local_38 + 1;
  } while (local_38 < (ulong)param_1[1]);
LAB_01781684:
  *param_1 = param_1[2];
  return;
}


// ==== 01781714  FUN_01781714  size=544

void FUN_01781714(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  ulong local_58;
  
  param_1[4] = 0;
  plVar6 = param_1 + 2;
  param_1[3] = 0;
  *plVar6 = 0;
  param_1[1] = 0;
  *param_1 = 0;
  lVar1 = (**(code **)(*param_2 + 0x18))(param_2);
  *param_1 = lVar1;
  uVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  param_1[1] = uVar2;
  if (uVar2 == 0) {
    return;
  }
  if (*param_1 != 0) {
    return;
  }
  puVar7 = (undefined4 *)param_1[2];
  if ((ulong)(param_1[4] - (long)puVar7 >> 3) < uVar2) {
    if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar8 = (undefined4 *)param_1[3];
    lVar1 = FUN_0068b3fc(uVar2 * 8);
    puVar3 = (undefined4 *)(lVar1 + ((long)puVar8 - (long)puVar7));
    puVar10 = puVar3;
    puVar5 = puVar3;
    if ((long)puVar8 - (long)puVar7 != 0) {
      do {
        puVar9 = puVar8 + -2;
        puVar10 = puVar5 + -2;
        *puVar10 = *puVar9;
        puVar5[-1] = puVar8[-1];
        puVar5 = puVar10;
        puVar8 = puVar9;
      } while (puVar7 != puVar9);
    }
    param_1[2] = (long)puVar10;
    param_1[3] = (long)puVar3;
    param_1[4] = lVar1 + uVar2 * 8;
    if ((puVar7 != (undefined4 *)0x0) && (free(puVar7), param_1[1] == 0)) goto LAB_017817f8;
  }
  local_58 = 0;
  do {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x38))(param_2,&local_58);
    puVar7 = (undefined4 *)param_1[3];
    if (puVar7 == (undefined4 *)param_1[4]) {
      puVar10 = (undefined4 *)*plVar6;
      uVar11 = (long)puVar7 - (long)puVar10 >> 3;
      uVar2 = uVar11 + 1;
      if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(plVar6);
      }
      uVar4 = (long)puVar7 - (long)puVar10 >> 2;
      if (uVar2 <= uVar4) {
        uVar2 = uVar4;
      }
      if (0xffffffffffffffe < uVar11) {
        uVar2 = 0x1fffffffffffffff;
      }
      if (uVar2 == 0) {
        lVar1 = 0;
      }
      else {
        if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar1 = FUN_0068b3fc(uVar2 << 3);
      }
      puVar5 = (undefined4 *)(lVar1 + uVar11 * 8);
      *puVar5 = *puVar3;
      puVar5[1] = puVar3[1];
      puVar3 = puVar5;
      puVar8 = puVar5;
      if (puVar7 != puVar10) {
        do {
          puVar9 = puVar7 + -2;
          puVar8 = puVar3 + -2;
          *puVar8 = *puVar9;
          puVar3[-1] = puVar7[-1];
          puVar3 = puVar8;
          puVar7 = puVar9;
        } while (puVar10 != puVar9);
        puVar7 = (undefined4 *)*plVar6;
      }
      param_1[2] = (long)puVar8;
      param_1[3] = (long)(puVar5 + 2);
      param_1[4] = lVar1 + uVar2 * 8;
      if (puVar7 != (undefined4 *)0x0) {
        free(puVar7);
      }
    }
    else {
      *puVar7 = *puVar3;
      puVar7[1] = puVar3[1];
      param_1[3] = (long)(puVar7 + 2);
    }
    local_58 = local_58 + 1;
  } while (local_58 < (ulong)param_1[1]);
LAB_017817f8:
  *param_1 = param_1[2];
  return;
}


// ==== 01781934  FUN_01781934  size=1364

undefined4
FUN_01781934(float param_1,float param_2,long param_3,uint param_4,float *param_5,float *param_6,
            undefined8 *param_7)

{
  bool bVar1;
  uint uVar2;
  float *pfVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  void *pvVar7;
  size_t sVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined4 uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  undefined1 auStack_120 [8];
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  float *local_f8;
  undefined1 auStack_f0 [16];
  undefined8 local_e0;
  undefined1 auStack_d8 [8];
  ulong local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [24];
  
  bVar1 = 1.0 < param_2;
  if ((0.0 < param_1 && bVar1) || (param_5 != (float *)0x0)) {
    fVar17 = (float)FUN_01782550(param_3);
    if (fVar17 == 3.4028235e+38) {
      return 0;
    }
  }
  else {
    fVar17 = -3.4028235e+38;
  }
  if (param_5 != (float *)0x0) {
    *param_5 = fVar17;
  }
  if (param_7 != (undefined8 *)0x0) {
    pfVar3 = (float *)param_7[1];
    if (pfVar3 == (float *)param_7[2]) {
      pvVar11 = (void *)*param_7;
      sVar8 = (long)pfVar3 - (long)pvVar11;
      uVar13 = (long)sVar8 >> 2;
      uVar6 = uVar13 + 1;
      if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_7);
      }
      if (uVar6 <= (ulong)((long)sVar8 >> 1)) {
        uVar6 = (long)sVar8 >> 1;
      }
      if (0x1ffffffffffffffe < uVar13) {
        uVar6 = 0x3fffffffffffffff;
      }
      if (uVar6 == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pvVar7 = (void *)FUN_0068b3fc(uVar6 << 2);
      }
      pfVar3 = (float *)((long)pvVar7 + uVar13 * 4);
      *pfVar3 = fVar17;
      if (0 < (long)sVar8) {
        memcpy(pvVar7,pvVar11,sVar8);
      }
      *param_7 = pvVar7;
      param_7[1] = pfVar3 + 1;
      param_7[2] = (void *)((long)pvVar7 + uVar6 * 4);
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
    }
    else {
      *pfVar3 = fVar17;
      param_7[1] = pfVar3 + 1;
    }
  }
  FUN_01615e2c(auStack_d8);
  FUN_01615e2c(auStack_f0);
  FUN_01615e2c(&local_108);
  if (param_4 == 0) {
    uVar12 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    fVar20 = param_1;
    do {
      uVar6 = FUN_01782844(param_3,auStack_d8,auStack_f0);
      if ((uVar6 & 1) == 0) {
        uVar12 = 0;
        goto LAB_01781e28;
      }
      FUN_017c9340(auStack_120,auStack_d8);
      fVar16 = fVar20;
      uVar2 = uVar14;
      while (fVar20 = fVar16, uVar14 = uVar2 + 1, uVar15 = uVar14, uVar2 < param_4) {
        while( true ) {
          if ((1e-06 < fVar20) && (local_d0 != 0)) {
            uVar6 = 1;
            uVar13 = 0;
            do {
              uVar9 = uVar6;
              *(float *)(local_c8 + local_d0 * uVar13 * 4 + uVar13 * 4) =
                   (fVar20 + 1.0) * *(float *)(lStack_110 + local_118 * uVar13 * 4);
              uVar6 = (ulong)((int)uVar9 + 1);
              uVar13 = uVar9;
            } while (uVar9 < local_d0);
          }
          FUN_017c89c8(&local_108,local_d0,1);
          uVar6 = FUN_017c8b5c(auStack_d8,local_e0,local_f8);
          if ((uVar6 & 1) == 0) break;
          fVar16 = 0.0;
          pfVar3 = local_f8;
          for (uVar6 = lStack_100 * local_108; uVar6 != 0; uVar6 = uVar6 - 1) {
            fVar16 = fVar16 + ABS(*pfVar3);
            pfVar3 = pfVar3 + 1;
          }
          fVar16 = fVar16 / (float)(ulong)(lStack_100 * local_108);
          bVar4 = true;
          bVar5 = false;
          if (fVar16 <= 0.001) {
            bVar4 = false;
            bVar5 = true;
            if (!NAN(fVar16)) {
              bVar4 = fVar16 < -0.001;
              bVar5 = false;
            }
          }
          uVar14 = param_4;
          if (bVar4 != bVar5) {
            uVar14 = uVar15;
          }
          FUN_017cf6a4(local_f8[3],local_f8[4],local_f8[5],*local_f8,local_f8[1],local_f8[2],
                       auStack_a8);
          FUN_017cf878(&local_c0,*(undefined8 *)(param_3 + 8),auStack_a8);
          *(undefined8 *)(param_3 + 0x20) = local_b0;
          *(undefined8 *)(param_3 + 0x18) = uStack_b8;
          *(undefined8 *)(param_3 + 0x10) = local_c0;
          if ((param_1 <= 0.0 || param_2 <= 1.0) && param_7 == (undefined8 *)0x0) {
            fVar16 = -3.4028235e+38;
          }
          else {
            fVar16 = (float)FUN_01782550(param_3);
          }
          if ((param_1 <= 0.0 || param_2 <= 1.0) || fVar16 < fVar17) {
            if (param_7 != (undefined8 *)0x0) {
              pfVar3 = (float *)param_7[1];
              if (pfVar3 == (float *)param_7[2]) {
                pvVar11 = (void *)*param_7;
                sVar8 = (long)pfVar3 - (long)pvVar11;
                uVar13 = (long)sVar8 >> 2;
                uVar6 = uVar13 + 1;
                if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(param_7);
                }
                if (uVar6 <= (ulong)((long)sVar8 >> 1)) {
                  uVar6 = (long)sVar8 >> 1;
                }
                if (0x1ffffffffffffffe < uVar13) {
                  uVar6 = 0x3fffffffffffffff;
                }
                if (uVar6 == 0) {
                  pvVar7 = (void *)0x0;
                  pfVar3 = (float *)(uVar13 * 4);
                  *pfVar3 = fVar16;
                }
                else {
                  if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  pvVar7 = (void *)FUN_0068b3fc(uVar6 << 2);
                  pfVar3 = (float *)((long)pvVar7 + uVar13 * 4);
                  *pfVar3 = fVar16;
                }
                if (0 < (long)sVar8) {
                  memcpy(pvVar7,pvVar11,sVar8);
                }
                *param_7 = pvVar7;
                param_7[1] = pfVar3 + 1;
                param_7[2] = (void *)((long)pvVar7 + uVar6 * 4);
                if (pvVar11 != (void *)0x0) {
                  free(pvVar11);
                }
              }
              else {
                *pfVar3 = fVar16;
                param_7[1] = pfVar3 + 1;
              }
            }
            puVar10 = *(undefined8 **)(param_3 + 8);
            uVar19 = *(undefined8 *)(param_3 + 0x18);
            uVar18 = *(undefined8 *)(param_3 + 0x10);
            puVar10[2] = *(undefined8 *)(param_3 + 0x20);
            puVar10[1] = uVar19;
            *puVar10 = uVar18;
            if (((0.0 < param_1 && bVar1) && (1e-06 < param_2 || param_2 < -1e-06)) &&
               (1e-06 < fVar20)) {
              fVar20 = fVar20 / param_2;
            }
            uVar12 = 1;
            fVar17 = fVar16;
            goto LAB_01781b0c;
          }
          uVar2 = uVar14;
          fVar16 = fVar20 * param_2;
          if (fVar20 <= 0.0 || 1e+08 < fVar20) {
            uVar2 = param_4;
            fVar16 = fVar20;
          }
          fVar20 = fVar16;
          uVar12 = 1;
          uVar14 = uVar2 + 1;
          uVar15 = uVar14;
          if (param_4 <= uVar2) goto LAB_01781b0c;
        }
        fVar16 = fVar20 * param_2;
        uVar2 = uVar15;
        if (fVar20 <= 1e-06 || 1e+08 < fVar20) {
          fVar16 = fVar20;
          uVar2 = param_4;
        }
      }
LAB_01781b0c:
      FUN_017c8afc(auStack_120);
    } while (uVar14 < param_4);
  }
  if (param_6 != (float *)0x0) {
    if ((0.0 >= param_1 || !bVar1) && param_7 == (undefined8 *)0x0) {
      fVar17 = (float)FUN_01782550(param_3);
    }
    *param_6 = fVar17;
  }
LAB_01781e28:
  FUN_017c8afc(&local_108);
  FUN_017c8afc(auStack_f0);
  FUN_017c8afc(auStack_d8);
  return uVar12;
}


// ==== 01781e88  FUN_01781e88  size=372

uint FUN_01781e88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 *param_7,undefined4 param_8,
                 undefined4 param_9,undefined8 param_10,undefined8 param_11)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 *puStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  void *local_108;
  void *pvStack_100;
  undefined8 local_f8;
  void *pvStack_f0;
  void *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8 [2];
  void *local_c8;
  void *local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  if (param_7 != param_4) {
    uVar4 = param_4[4];
    uVar3 = param_4[7];
    uVar2 = param_4[6];
    uVar8 = param_4[1];
    uVar7 = *param_4;
    uVar6 = param_4[3];
    uVar5 = param_4[2];
    param_7[5] = param_4[5];
    param_7[4] = uVar4;
    param_7[7] = uVar3;
    param_7[6] = uVar2;
    param_7[1] = uVar8;
    *param_7 = uVar7;
    param_7[3] = uVar6;
    param_7[2] = uVar5;
  }
  FUN_017cf61c(&local_88);
  FUN_01781580(&local_b0,param_5);
  FUN_01781714(local_d8,param_6);
  uStack_138 = uStack_80;
  local_140 = local_88;
  local_130 = local_78;
  uStack_128 = local_b0;
  local_120 = local_d8[0];
  uStack_118 = uStack_a8;
  pvStack_100 = (void *)0x0;
  local_108 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = (void *)0x0;
  local_150 = param_3;
  puStack_148 = &local_88;
  local_110 = param_9;
  uVar1 = FUN_01781ffc(param_1,param_2,&local_150,param_8,param_10,param_11,0);
  if (((uVar1 & 1) != 0) && (FUN_017cf6b4(&local_190,&local_88), &local_190 != param_7)) {
    param_7[5] = uStack_168;
    param_7[4] = local_170;
    param_7[7] = uStack_158;
    param_7[6] = uStack_160;
    param_7[1] = uStack_188;
    *param_7 = local_190;
    param_7[3] = uStack_178;
    param_7[2] = uStack_180;
  }
  if (pvStack_f0 != (void *)0x0) {
    local_e8 = pvStack_f0;
    free(pvStack_f0);
  }
  if (local_108 != (void *)0x0) {
    pvStack_100 = local_108;
    free(local_108);
  }
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  return uVar1 & 1;
}


// ==== 01781ffc  FUN_01781ffc  size=1364

undefined4
FUN_01781ffc(float param_1,float param_2,long param_3,uint param_4,float *param_5,float *param_6,
            undefined8 *param_7)

{
  bool bVar1;
  uint uVar2;
  float *pfVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  void *pvVar7;
  size_t sVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined4 uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  undefined1 auStack_120 [8];
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  float *local_f8;
  undefined1 auStack_f0 [16];
  undefined8 local_e0;
  undefined1 auStack_d8 [8];
  ulong local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [24];
  
  bVar1 = 1.0 < param_2;
  if ((0.0 < param_1 && bVar1) || (param_5 != (float *)0x0)) {
    fVar17 = (float)FUN_01783898(param_3);
    if (fVar17 == 3.4028235e+38) {
      return 0;
    }
  }
  else {
    fVar17 = -3.4028235e+38;
  }
  if (param_5 != (float *)0x0) {
    *param_5 = fVar17;
  }
  if (param_7 != (undefined8 *)0x0) {
    pfVar3 = (float *)param_7[1];
    if (pfVar3 == (float *)param_7[2]) {
      pvVar11 = (void *)*param_7;
      sVar8 = (long)pfVar3 - (long)pvVar11;
      uVar13 = (long)sVar8 >> 2;
      uVar6 = uVar13 + 1;
      if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_7);
      }
      if (uVar6 <= (ulong)((long)sVar8 >> 1)) {
        uVar6 = (long)sVar8 >> 1;
      }
      if (0x1ffffffffffffffe < uVar13) {
        uVar6 = 0x3fffffffffffffff;
      }
      if (uVar6 == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pvVar7 = (void *)FUN_0068b3fc(uVar6 << 2);
      }
      pfVar3 = (float *)((long)pvVar7 + uVar13 * 4);
      *pfVar3 = fVar17;
      if (0 < (long)sVar8) {
        memcpy(pvVar7,pvVar11,sVar8);
      }
      *param_7 = pvVar7;
      param_7[1] = pfVar3 + 1;
      param_7[2] = (void *)((long)pvVar7 + uVar6 * 4);
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
    }
    else {
      *pfVar3 = fVar17;
      param_7[1] = pfVar3 + 1;
    }
  }
  FUN_01615e2c(auStack_d8);
  FUN_01615e2c(auStack_f0);
  FUN_01615e2c(&local_108);
  if (param_4 == 0) {
    uVar12 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    fVar20 = param_1;
    do {
      uVar6 = FUN_01783c10(param_3,auStack_d8,auStack_f0);
      if ((uVar6 & 1) == 0) {
        uVar12 = 0;
        goto LAB_017824f0;
      }
      FUN_017c9340(auStack_120,auStack_d8);
      fVar16 = fVar20;
      uVar2 = uVar14;
      while (fVar20 = fVar16, uVar14 = uVar2 + 1, uVar15 = uVar14, uVar2 < param_4) {
        while( true ) {
          if ((1e-06 < fVar20) && (local_d0 != 0)) {
            uVar6 = 1;
            uVar13 = 0;
            do {
              uVar9 = uVar6;
              *(float *)(local_c8 + local_d0 * uVar13 * 4 + uVar13 * 4) =
                   (fVar20 + 1.0) * *(float *)(lStack_110 + local_118 * uVar13 * 4);
              uVar6 = (ulong)((int)uVar9 + 1);
              uVar13 = uVar9;
            } while (uVar9 < local_d0);
          }
          FUN_017c89c8(&local_108,local_d0,1);
          uVar6 = FUN_017c8b5c(auStack_d8,local_e0,local_f8);
          if ((uVar6 & 1) == 0) break;
          fVar16 = 0.0;
          pfVar3 = local_f8;
          for (uVar6 = lStack_100 * local_108; uVar6 != 0; uVar6 = uVar6 - 1) {
            fVar16 = fVar16 + ABS(*pfVar3);
            pfVar3 = pfVar3 + 1;
          }
          fVar16 = fVar16 / (float)(ulong)(lStack_100 * local_108);
          bVar4 = true;
          bVar5 = false;
          if (fVar16 <= 0.001) {
            bVar4 = false;
            bVar5 = true;
            if (!NAN(fVar16)) {
              bVar4 = fVar16 < -0.001;
              bVar5 = false;
            }
          }
          uVar14 = param_4;
          if (bVar4 != bVar5) {
            uVar14 = uVar15;
          }
          FUN_017cf6a4(local_f8[3],local_f8[4],local_f8[5],*local_f8,local_f8[1],local_f8[2],
                       auStack_a8);
          FUN_017cf878(&local_c0,*(undefined8 *)(param_3 + 8),auStack_a8);
          *(undefined8 *)(param_3 + 0x20) = local_b0;
          *(undefined8 *)(param_3 + 0x18) = uStack_b8;
          *(undefined8 *)(param_3 + 0x10) = local_c0;
          if ((param_1 <= 0.0 || param_2 <= 1.0) && param_7 == (undefined8 *)0x0) {
            fVar16 = -3.4028235e+38;
          }
          else {
            fVar16 = (float)FUN_01783898(param_3);
          }
          if ((param_1 <= 0.0 || param_2 <= 1.0) || fVar16 < fVar17) {
            if (param_7 != (undefined8 *)0x0) {
              pfVar3 = (float *)param_7[1];
              if (pfVar3 == (float *)param_7[2]) {
                pvVar11 = (void *)*param_7;
                sVar8 = (long)pfVar3 - (long)pvVar11;
                uVar13 = (long)sVar8 >> 2;
                uVar6 = uVar13 + 1;
                if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(param_7);
                }
                if (uVar6 <= (ulong)((long)sVar8 >> 1)) {
                  uVar6 = (long)sVar8 >> 1;
                }
                if (0x1ffffffffffffffe < uVar13) {
                  uVar6 = 0x3fffffffffffffff;
                }
                if (uVar6 == 0) {
                  pvVar7 = (void *)0x0;
                  pfVar3 = (float *)(uVar13 * 4);
                  *pfVar3 = fVar16;
                }
                else {
                  if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  pvVar7 = (void *)FUN_0068b3fc(uVar6 << 2);
                  pfVar3 = (float *)((long)pvVar7 + uVar13 * 4);
                  *pfVar3 = fVar16;
                }
                if (0 < (long)sVar8) {
                  memcpy(pvVar7,pvVar11,sVar8);
                }
                *param_7 = pvVar7;
                param_7[1] = pfVar3 + 1;
                param_7[2] = (void *)((long)pvVar7 + uVar6 * 4);
                if (pvVar11 != (void *)0x0) {
                  free(pvVar11);
                }
              }
              else {
                *pfVar3 = fVar16;
                param_7[1] = pfVar3 + 1;
              }
            }
            puVar10 = *(undefined8 **)(param_3 + 8);
            uVar19 = *(undefined8 *)(param_3 + 0x18);
            uVar18 = *(undefined8 *)(param_3 + 0x10);
            puVar10[2] = *(undefined8 *)(param_3 + 0x20);
            puVar10[1] = uVar19;
            *puVar10 = uVar18;
            if (((0.0 < param_1 && bVar1) && (1e-06 < param_2 || param_2 < -1e-06)) &&
               (1e-06 < fVar20)) {
              fVar20 = fVar20 / param_2;
            }
            uVar12 = 1;
            fVar17 = fVar16;
            goto LAB_017821d4;
          }
          uVar2 = uVar14;
          fVar16 = fVar20 * param_2;
          if (fVar20 <= 0.0 || 1e+08 < fVar20) {
            uVar2 = param_4;
            fVar16 = fVar20;
          }
          fVar20 = fVar16;
          uVar12 = 1;
          uVar14 = uVar2 + 1;
          uVar15 = uVar14;
          if (param_4 <= uVar2) goto LAB_017821d4;
        }
        fVar16 = fVar20 * param_2;
        uVar2 = uVar15;
        if (fVar20 <= 1e-06 || 1e+08 < fVar20) {
          fVar16 = fVar20;
          uVar2 = param_4;
        }
      }
LAB_017821d4:
      FUN_017c8afc(auStack_120);
    } while (uVar14 < param_4);
  }
  if (param_6 != (float *)0x0) {
    if ((0.0 >= param_1 || !bVar1) && param_7 == (undefined8 *)0x0) {
      fVar17 = (float)FUN_01783898(param_3);
    }
    *param_6 = fVar17;
  }
LAB_017824f0:
  FUN_017c8afc(&local_108);
  FUN_017c8afc(auStack_f0);
  FUN_017c8afc(auStack_d8);
  return uVar12;
}


// ==== 01782550  FUN_01782550  size=756

undefined1  [16] FUN_01782550(undefined8 *param_1)

{
  void *__s;
  long lVar1;
  long lVar2;
  ulong uVar3;
  float *pfVar4;
  ulong uVar5;
  size_t __n;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_b8;
  ulong uStack_b0;
  void *local_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  ulong uStack_88;
  undefined1 auStack_80 [64];
  
  FUN_017cf6b4(auStack_80,param_1 + 2);
  lVar2 = param_1[9];
  uVar3 = param_1[7];
  uVar5 = param_1[10] - lVar2 >> 3;
  if (uVar3 < uVar5 || uVar3 - uVar5 == 0) {
    if (uVar3 < uVar5) {
      param_1[10] = lVar2 + uVar3 * 8;
    }
  }
  else {
    FUN_00821f70(param_1 + 9,uVar3 - uVar5);
  }
  if (*(int *)(param_1 + 8) == 1) {
    local_a8 = (void *)param_1[5];
    local_a0 = (void *)param_1[7];
    local_90 = param_1[6];
    uStack_88 = (ulong)local_a0;
    auVar7 = FUN_01783324(0x3f800000,auStack_80,*param_1,&local_a8,&local_90,
                          *(undefined1 *)((long)param_1 + 0x44),param_1[9],0);
    return auVar7;
  }
  lVar2 = param_1[0xc];
  uVar5 = param_1[7];
  uVar3 = param_1[0xd] - lVar2 >> 3;
  if (uVar5 < uVar3 || uVar5 - uVar3 == 0) {
    if (uVar5 < uVar3) {
      param_1[0xd] = lVar2 + uVar5 * 8;
    }
  }
  else {
    FUN_00821f70(param_1 + 0xc,uVar5 - uVar3);
    uVar5 = param_1[7];
  }
  local_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  if (uVar5 == 0) {
    __s = (void *)0x0;
  }
  else {
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_a8);
    }
    __n = uVar5 * 4;
    __s = (void *)FUN_0068b3fc(__n);
    local_a8 = __s;
    local_98 = (void *)((long)__s + __n);
    memset(__s,0,__n);
    local_a0 = (void *)((long)__s + __n);
  }
  local_90 = param_1[5];
  local_b8 = param_1[6];
  uStack_b0 = uVar5;
  uStack_88 = uVar5;
  FUN_01783530(0x3f800000,auStack_80,*param_1,&local_90,&local_b8,
               *(undefined1 *)((long)param_1 + 0x44),param_1[9],__s);
  if (4 < *(int *)(param_1 + 8) - 1U) {
    auVar7 = ZEXT816(0x7f7fffff);
    goto LAB_017827f4;
  }
  lVar2 = param_1[9];
  lVar1 = param_1[0xc];
  switch(*(int *)(param_1 + 8)) {
  case 1:
    if (local_a0 != local_a8) {
      uVar3 = 0;
      fVar6 = 0.0;
      uVar10 = NEON_fmov(0x3f800000,4);
      do {
        fVar9 = *(float *)((long)local_a8 + uVar3 * 4);
        *(undefined8 *)(lVar1 + uVar3 * 8) = uVar10;
        uVar3 = uVar3 + 1;
        fVar6 = fVar6 + fVar9;
        uVar5 = (long)local_a0 - (long)local_a8 >> 2;
      } while (uVar3 < uVar5);
      auVar7 = ZEXT416((uint)(fVar6 / (float)uVar5));
      break;
    }
    goto LAB_01782820;
  case 2:
    if (local_a0 != local_a8) {
      uVar3 = 0;
      pfVar4 = (float *)(lVar1 + 4);
      fVar6 = 0.0;
      do {
        fVar8 = *(float *)((long)local_a8 + uVar3 * 4);
        fVar9 = 1.0;
        if (1e-06 <= fVar8) {
          fVar9 = 1.0 / SQRT(fVar8);
        }
        lVar1 = uVar3 * 8;
        uVar10 = *(undefined8 *)(lVar2 + lVar1);
        if (fVar9 <= 0.001) {
          fVar9 = 0.001;
        }
        uVar3 = uVar3 + 1;
        *(ulong *)(lVar2 + lVar1) =
             CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar9,(float)uVar10 * fVar9);
        pfVar4[-1] = fVar9;
        *pfVar4 = fVar9;
        fVar6 = fVar8 + fVar9 * fVar6;
        pfVar4 = pfVar4 + 2;
        uVar5 = (long)local_a0 - (long)local_a8 >> 2;
      } while (uVar3 < uVar5);
      auVar7 = ZEXT416((uint)(fVar6 / (float)uVar5));
      break;
    }
LAB_01782820:
    auVar7 = ZEXT816(0xffc00000);
    break;
  case 3:
    auVar7 = FUN_017807c4(&local_a8,6,lVar2,lVar1,0);
    break;
  case 4:
    auVar7 = FUN_01780a1c(&local_a8,6,lVar2,lVar1,0);
    break;
  case 5:
    auVar7 = FUN_01780cb4(&local_a8,6,lVar2,lVar1,0);
  }
LAB_017827f4:
  uVar11 = auVar7._8_8_;
  uVar10 = auVar7._0_8_;
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
    auVar7._8_8_ = uVar11;
    auVar7._0_8_ = uVar10;
  }
  return auVar7;
}


