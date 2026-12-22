// module-slam part 132 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d0ee98  FUN_00d0ee98  [none]
//   00d0f4fc  FUN_00d0f4fc  [none]
//   00d0fa20  FUN_00d0fa20  [none]
//   00d10188  FUN_00d10188  [none]
//   00d10b4c  FUN_00d10b4c  [none]
//   00d10b90  FUN_00d10b90  [none]
//   00d10bd4  FUN_00d10bd4  [none]
//   00d10c54  FUN_00d10c54  [none]
//   00d10cd4  FUN_00d10cd4  [none]
//   00d10cec  FUN_00d10cec  [none]
//   00d10d08  FUN_00d10d08  [none]
//   00d1ddcc  FUN_00d1ddcc  [none]
//   00d1dee8  FUN_00d1dee8  [none]
//   00d1def8  FUN_00d1def8  [none]
//   00d1df08  FUN_00d1df08  [none]
//   00d1df18  FUN_00d1df18  [none]
//   00d1dfac  FUN_00d1dfac  [none]
//   00d1dfb8  FUN_00d1dfb8  [none]
//   00d1dfec  FUN_00d1dfec  [none]
//   00d1dff8  FUN_00d1dff8  [none]
//   00d1e02c  FUN_00d1e02c  [none]
//   00d1e03c  FUN_00d1e03c  [none]
//   00d1e044  FUN_00d1e044  [none]
//   00d1e04c  FUN_00d1e04c  [none]
//   00d1e054  FUN_00d1e054  [none]
//   00d1e05c  FUN_00d1e05c  [none]
//   00d1e08c  FUN_00d1e08c  [none]
//   00d1e094  FUN_00d1e094  [none]
//   00d1e0a0  FUN_00d1e0a0  [none]
//   00d1e0ac  FUN_00d1e0ac  [none]
//   00d1e330  FUN_00d1e330  [none]
//   00d1e408  FUN_00d1e408  [none]
//   00d1e410  FUN_00d1e410  [none]
//   00d1e418  FUN_00d1e418  [none]
//   00d1e738  FUN_00d1e738  [none]
//   00d1f49c  FUN_00d1f49c  [none]
//   00d1fa04  FUN_00d1fa04  [none]
//   00d1fee0  FUN_00d1fee0  [none]
//   00d2016c  FUN_00d2016c  [none]
//   00d20628  FUN_00d20628  [none]
//   00d20994  FUN_00d20994  [none]
//   00d20d1c  FUN_00d20d1c  [none]
//   00d212cc  FUN_00d212cc  [none]
//   00d21428  FUN_00d21428  [none]
//   00d216d8  FUN_00d216d8  [none]
//   00d217f0  FUN_00d217f0  [none]
//   00d21a9c  FUN_00d21a9c  [none]
//   00d21bb4  FUN_00d21bb4  [none]
//   00d21e2c  FUN_00d21e2c  [none]
//   00d22430  FUN_00d22430  [none]
//   00d2273c  FUN_00d2273c  [none]
//   00d22f74  FUN_00d22f74  [none]

// ==== 00d0ee98  FUN_00d0ee98  size=1568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d0ee98(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10
                 ,uint param_11,long param_12,long param_13)

{
  long *plVar1;
  long *plVar2;
  short *psVar3;
  float *pfVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  short sVar10;
  ulong uVar11;
  char *pcVar12;
  long extraout_x1;
  long lVar13;
  uint uVar14;
  uint *puVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong extraout_x9;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  long *plVar23;
  long *plVar24;
  long lVar25;
  long lVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  double dVar29;
  double dVar30;
  undefined1 auVar31 [16];
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  float local_2a8;
  float fStack_2a4;
  float local_2a0;
  undefined8 local_298;
  undefined8 auStack_290 [4];
  byte local_270;
  undefined4 local_264;
  undefined8 local_260 [2];
  undefined8 local_250;
  undefined8 uStack_248;
  double *local_238 [2];
  undefined8 local_228;
  undefined1 *local_218 [2];
  double *local_208 [5];
  undefined1 auStack_1e0 [16];
  double local_1d0;
  double dStack_1c8;
  double dStack_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double *local_1a0 [2];
  double *local_190 [4];
  double local_170;
  double dStack_168;
  double local_160;
  double local_150;
  double dStack_148;
  double *local_140;
  double local_138;
  char *local_130;
  long lStack_128;
  int local_110 [6];
  int local_f8 [6];
  int local_e0 [6];
  int local_c8;
  undefined4 local_c4;
  undefined *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (param_2 == param_4) {
    if (param_12 == param_2) {
      local_138 = (double)(ulong)param_11;
      if (3 < (int)param_11) {
        local_140 = (double *)0x39eae1;
        local_130 = "3";
        lStack_128 = 3;
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("numScalesPerOctave <= 3",&local_140,&DAT_0040e0d9,0);
      }
      local_c0 = PTR_DAT_019980f8 + 0x10;
      auVar31 = FUN_0192a880(1,PTR_DAT_01998100);
      uVar9 = _UNK_00412ae8;
      uVar8 = _DAT_00412ae0;
      local_b8 = auVar31._0_8_;
      local_88 = &local_80;
      local_78 = 0;
      local_80 = 0;
      uStack_a8 = 0;
      local_b0 = 0;
      uStack_98 = 0;
      uStack_a0 = 0;
      local_90 = 0;
      if (param_2 != 0) {
        lVar25 = 0;
        lVar20 = (long)(int)param_11;
        uVar6 = (long)local_138 << 5;
        do {
          local_b8 = auVar31._0_8_;
          plVar22 = *(long **)(param_13 + lVar25 * 8);
          if (plVar22 == (long *)0x0) {
                    /* try { // try from 00d0f35c to 00d0f377 has its CatchHandler @ 00d0f4e8 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"(cameras[idxPyramid]) != nullptr",&DAT_0040e0d9,0);
          }
                    /* try { // try from 00d0ef98 to 00d0ef9f has its CatchHandler @ 00d0f4cc */
          uVar11 = (**(code **)(*plVar22 + 0x70))(plVar22,auVar31._8_8_);
          if ((uVar11 & 1) == 0) {
                    /* try { // try from 00d0efe0 to 00d0efeb has its CatchHandler @ 00d0f4c0 */
            FUN_00d0f4fc(&local_140,plVar22);
            dVar30 = *local_140;
          }
          else {
                    /* try { // try from 00d0efb0 to 00d0efb7 has its CatchHandler @ 00d0f4c8 */
            sVar10 = (**(code **)(*plVar22 + 0x80))(plVar22);
                    /* try { // try from 00d0efbc to 00d0efc7 has its CatchHandler @ 00d0f4c4 */
            FUN_00d0f4fc(&local_140,plVar22);
            dVar30 = *local_140 * (double)(int)sVar10;
          }
          free(local_140);
          if (dVar30 <= 0.0) {
            local_140 = (double *)0x396009;
            local_130 = "0";
            lStack_128 = 0;
                    /* try { // try from 00d0f394 to 00d0f3af has its CatchHandler @ 00d0f4e4 */
            local_138 = dVar30;
            FUN_00afea3c("focalLength > 0",&local_140,&DAT_0040e0d9,0);
LAB_00d0f3b0:
            local_140 = (double *)0x3723c7;
            local_130 = "0";
            lStack_128 = 0;
                    /* try { // try from 00d0f3cc to 00d0f3e7 has its CatchHandler @ 00d0f4e0 */
            local_138 = dVar30;
            FUN_00afea3c("focalLengthInv > 0",&local_140,&DAT_0040e0d9,0);
            local_138 = (double)extraout_x9;
LAB_00d0f3e8:
            local_140 = (double *)0x37b7be;
            local_130 = "perception::slam::kMaxNumPyramidLevels";
            lStack_128 = 6;
                    /* try { // try from 00d0f404 to 00d0f41f has its CatchHandler @ 00d0f4dc */
                    /* WARNING: Subroutine does not return */
            FUN_006ee780("numberOfValidPyramidLevels <= perception::slam::kMaxNumPyramidLevels",
                         &local_140,&DAT_0040e0d9,0);
          }
          dVar30 = 1.0 / dVar30;
          if (dVar30 <= 0.0) goto LAB_00d0f3b0;
          plVar1 = (long *)(param_7 + lVar25 * 0x18);
          plVar2 = (long *)(param_5 + lVar25 * 0x18);
          plVar24 = plVar2 + 1;
          uVar11 = (*plVar24 - *plVar2 >> 4) * lVar20;
          uVar19 = plVar1[1] - *plVar1 >> 5;
          if (uVar11 < uVar19 || uVar11 - uVar19 == 0) {
            if (uVar11 < uVar19) {
              plVar1[1] = *plVar1 + uVar11 * 0x20;
            }
          }
          else {
                    /* try { // try from 00d0f058 to 00d0f05f has its CatchHandler @ 00d0f4b8 */
            FUN_00790114(plVar1,uVar11 - uVar19);
          }
          plVar23 = (long *)(param_10 + lVar25 * 0x18);
          local_140 = (double *)((ulong)local_140 & 0xffffffffffffff00);
          uVar11 = (*plVar24 - *plVar2 >> 4) * lVar20;
          uVar19 = plVar23[1] - *plVar23;
          lVar13 = uVar11 - uVar19;
          if (uVar11 < uVar19 || lVar13 == 0) {
            if (uVar11 < uVar19) {
              plVar23[1] = *plVar23 + uVar11;
            }
          }
          else {
                    /* try { // try from 00d0f0b0 to 00d0f0bb has its CatchHandler @ 00d0f4bc */
            FUN_0075aa6c(plVar23,lVar13,&local_140);
            lVar13 = extraout_x1;
          }
          puVar15 = (uint *)(param_3 + lVar25 * 0x68 + 0x60);
          uVar14 = *puVar15;
          local_138 = (double)(ulong)uVar14;
          if (6 < (int)uVar14) goto LAB_00d0f3e8;
          local_c8 = uVar14 - 1;
          local_c4 = 1;
          if (*puVar15 != 0) {
            lVar16 = 0;
            uVar11 = 0;
            do {
              psVar3 = (short *)(param_3 + lVar25 * 0x68 + (lVar16 >> 0x1c));
              lVar16 = lVar16 + 0x100000000;
              (&local_140)[uVar11] = *(double **)(psVar3 + 4);
              uVar19 = uVar11 + 1;
              local_f8[uVar11] = (int)*psVar3;
              local_e0[uVar11] = (int)psVar3[1];
              local_110[uVar11] = (int)psVar3[2];
              uVar11 = uVar19;
            } while (uVar19 < (ulong)(long)(int)*puVar15);
          }
          lVar16 = *plVar2;
          if (*plVar24 != lVar16) {
            lVar21 = 0;
            lVar26 = 0;
            uVar11 = 0;
            do {
              pfVar4 = (float *)(lVar16 + uVar11 * 0x10);
              local_150 = (double)*pfVar4;
              local_190[0] = &local_150;
              local_1a0[0] = &local_170;
              dStack_148 = (double)pfVar4[1];
                    /* try { // try from 00d0f1c0 to 00d0f1cf has its CatchHandler @ 00d0f4d8 */
              auVar31 = (**(code **)(*plVar22 + 0x100))(plVar22,local_190,local_1a0);
              lVar13 = auVar31._8_8_;
              if ((auVar31 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                local_208[0] = &local_170;
                local_218[0] = auStack_1e0;
                local_238[0] = &local_1d0;
                local_228 = 2;
                local_260[0] = 0;
                uStack_248 = uVar9;
                local_250 = uVar8;
                    /* try { // try from 00d0f208 to 00d0f21f has its CatchHandler @ 00d0f4d4 */
                auVar31 = (**(code **)(*plVar22 + 0xd0))
                                    (plVar22,local_208,local_218,local_238,local_260);
                lVar13 = auVar31._8_8_;
                if ((auVar31 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                  dVar29 = local_170 * local_170 + dStack_168 * dStack_168 + local_160 * local_160;
                  if (0.0 < dVar29) {
                    dVar29 = SQRT(dVar29);
                    local_170 = local_170 / dVar29;
                    dStack_168 = dStack_168 / dVar29;
                    local_160 = local_160 / dVar29;
                  }
                  local_264 = 0;
                  local_270 = 0;
                  local_2a8 = (float)local_170;
                  local_298 = CONCAT44((float)dStack_148,(float)local_150);
                  fStack_2a4 = (float)dStack_168;
                  local_2a0 = (float)local_160;
                  uStack_2b8 = CONCAT44((float)dStack_1b8,(float)dStack_1c0);
                  local_2c0 = CONCAT44((float)dStack_1c8,(float)local_1d0);
                  local_2b0 = CONCAT44((float)dStack_1a8,(float)local_1b0);
                    /* try { // try from 00d0f2b4 to 00d0f2d7 has its CatchHandler @ 00d0f4d0 */
                  auVar31 = FUN_0162d7f0((float)dVar30,&local_c0,&local_140,&local_298,
                                         (long)*(char *)(*plVar2 + uVar11 * 0x10 + 8),&local_2a8,
                                         &local_2c0,&local_264,auStack_290);
                  lVar13 = auVar31._8_8_;
                  if ((auVar31 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                    uVar14 = param_11;
                    if ((int)(uint)local_270 <= (int)param_11) {
                      uVar14 = (uint)local_270;
                    }
                    if (0 < (int)uVar14) {
                      uVar19 = (ulong)uVar14;
                      puVar17 = auStack_290;
                      lVar18 = lVar21;
                      lVar16 = lVar26;
                      do {
                        uVar19 = uVar19 - 1;
                        *(undefined1 *)(*plVar23 + lVar16) = 1;
                        uVar7 = *puVar17;
                        uVar28 = puVar17[3];
                        uVar27 = puVar17[2];
                        lVar16 = lVar16 + 1;
                        puVar5 = (undefined8 *)(*plVar1 + lVar18);
                        lVar18 = lVar18 + 0x20;
                        puVar5[1] = puVar17[1];
                        *puVar5 = uVar7;
                        puVar5[3] = uVar28;
                        puVar5[2] = uVar27;
                        puVar17 = puVar17 + 4;
                      } while (uVar19 != 0);
                    }
                  }
                }
              }
              lVar16 = *plVar2;
              uVar11 = uVar11 + 1;
              lVar26 = lVar26 + lVar20;
              lVar21 = lVar21 + (-(ulong)(param_11 >> 0x1f) & 0xffffffe000000000 | uVar6);
            } while (uVar11 < (ulong)(*plVar24 - lVar16 >> 4));
          }
          auVar31._8_8_ = lVar13;
          auVar31._0_8_ = local_b8;
          lVar25 = lVar25 + 1;
        } while (lVar25 != param_2);
      }
      FUN_006f0830(&local_c0);
      return;
    }
    local_140 = (double *)0x3d02ac;
    local_138 = (double)param_12;
    local_130 = "imagePyramids.size()";
    pcVar12 = "cameras.size() == imagePyramids.size()";
    lStack_128 = param_2;
  }
  else {
    pcVar12 = "imagePyramids.size() == corners.size()";
    local_140 = (double *)0x3d01e5;
    local_130 = "corners.size()";
    local_138 = (double)param_2;
    lStack_128 = param_4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4(pcVar12,&local_140,&DAT_0040e0d9,0);
}


// ==== 00d0f4fc  FUN_00d0f4fc  size=540

void FUN_00d0f4fc(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *local_68;
  ulong local_60;
  long local_50;
  undefined8 *local_40;
  ulong local_38;
  
  (**(code **)(*param_2 + 0x48))(&local_68);
  local_40 = (undefined8 *)0x0;
  local_38 = 0;
                    /* try { // try from 00d0f528 to 00d0f553 has its CatchHandler @ 00d0f728 */
  FUN_0070568c(&local_40,local_60,1);
  if (local_38 != local_60) {
    FUN_0070568c(&local_40,local_60,1);
    local_60 = local_38;
  }
  uVar7 = local_60;
  if ((long)local_60 < 0) {
    uVar7 = local_60 + 1;
  }
  uVar7 = uVar7 & 0xfffffffffffffffe;
  if (1 < (long)local_60) {
    lVar9 = 0;
    puVar5 = local_40;
    puVar3 = local_68;
    do {
      uVar13 = *puVar3;
      lVar9 = lVar9 + 2;
      puVar5[1] = puVar3[1];
      *puVar5 = uVar13;
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
    } while (lVar9 < (long)uVar7);
  }
  uVar1 = (long)local_60 % 2;
  if (uVar1 != 0 && (long)uVar7 <= (long)local_60) {
    uVar6 = uVar7;
    if ((3 < uVar1) &&
       ((local_68 + local_60 <= local_40 + uVar7 || (local_40 + local_60 <= local_68 + uVar7)))) {
      uVar10 = uVar1 & 0xfffffffffffffffc;
      uVar6 = uVar7 + uVar10;
      puVar3 = local_40 + uVar7 + 2;
      puVar5 = local_68 + uVar7 + 2;
      uVar7 = uVar10;
      do {
        puVar4 = puVar5 + -1;
        uVar13 = puVar5[-2];
        uVar15 = puVar5[1];
        uVar14 = *puVar5;
        uVar7 = uVar7 - 4;
        puVar5 = puVar5 + 4;
        puVar3[-1] = *puVar4;
        puVar3[-2] = uVar13;
        puVar3[1] = uVar15;
        *puVar3 = uVar14;
        puVar3 = puVar3 + 4;
      } while (uVar7 != 0);
      if (uVar1 == uVar10) goto LAB_00d0f620;
    }
    lVar9 = local_60 - uVar6;
    puVar5 = local_40 + uVar6;
    puVar3 = local_68 + uVar6;
    do {
      lVar9 = lVar9 + -1;
      *puVar5 = *puVar3;
      puVar5 = puVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (lVar9 != 0);
  }
LAB_00d0f620:
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  puVar5 = local_40;
  uVar7 = local_38 & 0xffffffff;
  iVar12 = (int)local_38;
  lVar9 = (long)iVar12 << 3;
  if ((ulong)(long)iVar12 >> 0x3d != 0) {
    lVar9 = -1;
  }
                    /* try { // try from 00d0f648 to 00d0f64b has its CatchHandler @ 00d0f718 */
  puVar3 = (undefined8 *)thunk_FUN_0068b3fc(lVar9);
  *param_1 = (long)puVar3;
  *(int *)(param_1 + 1) = iVar12;
  if (iVar12 < 1) {
    if (puVar5 == (undefined8 *)0x0) {
      return;
    }
  }
  else {
    uVar1 = uVar7 - 1;
    *puVar3 = *puVar5;
    if (uVar1 != 0) {
      if ((uVar1 < 4) || ((puVar3 + 1 < puVar5 + uVar7 && (puVar5 + 1 < puVar3 + uVar7)))) {
        uVar6 = 1;
      }
      else {
        uVar8 = uVar1 & 0xfffffffffffffffc;
        puVar4 = puVar5 + 3;
        uVar6 = uVar8 | 1;
        puVar11 = puVar3 + 3;
        uVar10 = uVar8;
        do {
          puVar2 = puVar4 + -1;
          uVar13 = puVar4[-2];
          uVar15 = puVar4[1];
          uVar14 = *puVar4;
          puVar4 = puVar4 + 4;
          uVar10 = uVar10 - 4;
          puVar11[-1] = *puVar2;
          puVar11[-2] = uVar13;
          puVar11[1] = uVar15;
          *puVar11 = uVar14;
          puVar11 = puVar11 + 4;
        } while (uVar10 != 0);
        if (uVar1 == uVar8) goto LAB_00d0f6c4;
      }
      lVar9 = uVar7 - uVar6;
      puVar4 = puVar5 + uVar6;
      puVar3 = puVar3 + uVar6;
      do {
        lVar9 = lVar9 + -1;
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (lVar9 != 0);
    }
  }
LAB_00d0f6c4:
  free((void *)puVar5[-1]);
  return;
}


// ==== 00d0fa20  FUN_00d0fa20  size=1264

void FUN_00d0fa20(long param_1,long param_2,long *param_3,undefined4 param_4,long param_5)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  short sVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  byte *pbVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 local_1b8;
  long *local_1b0;
  undefined8 local_1a8 [4];
  ulong local_188;
  ulong local_180 [2];
  void *local_170;
  undefined8 local_128 [7];
  long local_f0;
  byte *local_e8;
  byte *local_e0;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_3[4] != 0) {
    lVar12 = param_3[4] << 3;
    if (lVar12 != 0) {
      iVar1 = *(int *)(*(long *)(param_2 + 0x50) + 0x54);
      plVar15 = param_3;
      do {
        lVar12 = lVar12 + -8;
        *(int *)(*plVar15 + 0x54) = iVar1 + 1;
        plVar15 = plVar15 + 1;
      } while (lVar12 != 0);
    }
    FUN_00e0ee4c(local_180,param_3,param_2,param_4,*(undefined1 *)(param_1 + 0xd8));
                    /* try { // try from 00d0faa0 to 00d0faaf has its CatchHandler @ 00d0ffdc */
    FUN_00d10d08(&local_1b8,local_1a8,local_180);
    pbVar5 = local_e8;
    if (local_e8 != (byte *)0x0) {
      while (pbVar14 = local_e0, pbVar14 != pbVar5) {
        local_e0 = pbVar14 + -0x18;
        if ((*local_e0 & 1) != 0) {
          free(*(void **)(pbVar14 + -8));
        }
      }
      local_e0 = pbVar5;
      free(local_e8);
    }
    if (local_f0 != 0) {
      puVar13 = local_128;
      lVar12 = local_f0;
      do {
        plVar15 = (long *)*puVar13;
        lVar12 = lVar12 + -1;
        if ((plVar15 != (long *)0x0) &&
           (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar8 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          FUN_01910a4c(plVar15);
        }
        puVar13 = puVar13 + 2;
      } while (lVar12 != 0);
    }
    if ((local_180[0] & 1) != 0) {
      free(local_170);
    }
    lVar12 = param_1 + 0x38;
                    /* try { // try from 00d0fb68 to 00d0fb6f has its CatchHandler @ 00d0ffd4 */
    FUN_01910b30(lVar12);
    uVar16 = *(undefined8 *)(param_1 + 8);
    plVar15 = *(long **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = local_1b8;
    *(long **)(param_1 + 0x10) = local_1b0;
    local_1b8 = uVar16;
    local_1b0 = plVar15;
    FUN_01910b6c(lVar12);
    if (*(long *)(param_1 + 0x70) < param_5 - *(long *)(param_1 + 0x60)) {
                    /* try { // try from 00d0fb9c to 00d0fba3 has its CatchHandler @ 00d0ffcc */
      FUN_01910b30(lVar12);
      uVar16 = *(undefined8 *)(param_1 + 0x78);
      plVar15 = *(long **)(param_1 + 0x80);
      *(undefined8 *)(param_1 + 0x78) = local_1b8;
      *(long **)(param_1 + 0x80) = local_1b0;
      local_1b8 = uVar16;
      local_1b0 = plVar15;
      FUN_01910b6c(lVar12);
    }
    lVar12 = *(long *)(param_1 + 0xd0);
    if ((lVar12 != 0) && (*(long *)(param_1 + 0x68) < param_5 - *(long *)(param_1 + 0x60))) {
                    /* try { // try from 00d0fbd4 to 00d0fbeb has its CatchHandler @ 00d0ffd0 */
      local_180[0] = FUN_017653d8();
      uVar9 = FUN_00d319a8(lVar12,local_180);
      if ((uVar9 & 1) != 0) {
        lVar12 = *(long *)(param_1 + 8);
        uVar9 = *(ulong *)(lVar12 + 0x48);
        local_188 = 0;
        if (0 < (int)uVar9) {
          lVar17 = 0;
          lVar8 = 0x50;
          puVar13 = local_1a8;
          while( true ) {
            plVar15 = *(long **)(lVar12 + lVar8);
                    /* try { // try from 00d0fc2c to 00d0fc33 has its CatchHandler @ 00d100b0 */
            puVar10 = (undefined8 *)FUN_0068b3fc(0x80);
            if ((long *)*plVar15 == (long *)0x0) {
              *puVar10 = 0;
            }
            else {
                    /* try { // try from 00d0fc48 to 00d0fc4f has its CatchHandler @ 00d10098 */
              (**(code **)(*(long *)*plVar15 + 0x10))(puVar10);
            }
            lVar19 = plVar15[2];
            lVar18 = plVar15[5];
            lVar12 = plVar15[4];
            puVar10[3] = plVar15[3];
            puVar10[2] = lVar19;
            puVar10[5] = lVar18;
            puVar10[4] = lVar12;
            lVar18 = plVar15[7];
            lVar12 = plVar15[6];
            puVar10[8] = plVar15[8];
            puVar10[7] = lVar18;
            puVar10[6] = lVar12;
            *(int *)(puVar10 + 10) = (int)plVar15[10];
            *(undefined4 *)((long)puVar10 + 0x54) = *(undefined4 *)((long)plVar15 + 0x54);
            *(char *)(puVar10 + 0xb) = (char)plVar15[0xb];
            *(undefined1 *)((long)puVar10 + 0x59) = *(undefined1 *)((long)plVar15 + 0x59);
                    /* try { // try from 00d0fc98 to 00d0fc9f has its CatchHandler @ 00d1009c */
            FUN_01911874(puVar10 + 0xc,plVar15 + 0xc);
            if (3 < local_188) {
              uVar16 = FUN_01920e78(8);
              FUN_01923740();
                    /* try { // try from 00d0fef4 to 00d0ff0b has its CatchHandler @ 00d100c0 */
                    /* WARNING: Subroutine does not return */
              FUN_01920f9c(uVar16,PTR_DAT_01997c48,PTR_FUN_01997c50);
            }
            local_1a8[local_188] = puVar10;
            local_188 = local_188 + 1;
            puVar10 = (undefined8 *)*puVar13;
            lVar12 = *(long *)(param_1 + 8);
                    /* try { // try from 00d0fcd0 to 00d0fd2b has its CatchHandler @ 00d100b8 */
            uVar7 = (**(code **)(*(long *)*puVar10 + 0x80))();
            lVar12 = lVar12 + lVar17;
            uVar2 = *(ushort *)(lVar12 + 0x20);
            if (((uint)uVar2 != (uVar7 & 0xffff)) ||
               ((uint)*(ushort *)(lVar12 + 0x22) != uVar7 >> 0x10)) {
              sVar6 = (**(code **)(*(long *)*puVar10 + 0x80))();
              (**(code **)(*(long *)*puVar10 + 0x60))
                        ((double)(int)(short)uVar2 / (double)(int)sVar6,(long *)*puVar10);
            }
            if ((uVar9 & 0xffffffff) * 0xc + -0xc == lVar17) break;
            lVar12 = *(long *)(param_1 + 8);
            puVar13 = puVar13 + 1;
            lVar8 = lVar8 + 0x10;
            lVar17 = lVar17 + 0xc;
          }
        }
        uVar16 = *(undefined8 *)(param_1 + 0xd0);
                    /* try { // try from 00d0fd50 to 00d0fd63 has its CatchHandler @ 00d0ffc4 */
        FUN_00e0ee4c(local_180,local_1a8,param_2,param_4,*(undefined1 *)(param_1 + 0xd8));
                    /* try { // try from 00d0fd64 to 00d0fd73 has its CatchHandler @ 00d0ff10 */
        FUN_00d31ac8(uVar16,local_180,param_5);
        pbVar5 = local_e8;
        pbVar14 = local_e0;
        if (local_e8 != (byte *)0x0) {
          while (pbVar4 = pbVar14, pbVar4 != pbVar5) {
            pbVar14 = pbVar4 + -0x18;
            if ((*pbVar14 & 1) != 0) {
              free(*(void **)(pbVar4 + -8));
            }
          }
          local_e0 = pbVar5;
          free(local_e8);
        }
        if (local_f0 != 0) {
          puVar13 = local_128;
          lVar12 = local_f0;
          do {
            plVar15 = (long *)*puVar13;
            lVar12 = lVar12 + -1;
            if ((plVar15 != (long *)0x0) &&
               (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar8 == 0)) {
              (**(code **)(*plVar15 + 0x10))(plVar15);
              FUN_01910a4c(plVar15);
            }
            puVar13 = puVar13 + 2;
          } while (lVar12 != 0);
        }
        if ((local_180[0] & 1) != 0) {
          free(local_170);
        }
        if (local_188 != 0) {
          puVar13 = local_1a8;
          uVar9 = local_188;
          do {
            plVar15 = (long *)*puVar13;
            uVar9 = uVar9 - 1;
            *puVar13 = 0;
            if (plVar15 != (long *)0x0) {
              if ((*(byte *)(plVar15 + 0xc) & 1) != 0) {
                free((void *)plVar15[0xe]);
              }
              plVar11 = (long *)*plVar15;
              *plVar15 = 0;
              if (plVar11 != (long *)0x0) {
                (**(code **)(*plVar11 + 8))();
              }
              free(plVar15);
            }
            puVar13 = puVar13 + 1;
          } while (uVar9 != 0);
        }
      }
    }
    plVar15 = local_1b0;
    if ((local_1b0 != (long *)0x0) &&
       (lVar12 = FUN_0192a880(0xffffffffffffffff,local_1b0 + 1), lVar12 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      FUN_01910a4c(plVar15);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d10188  FUN_00d10188  size=580

bool FUN_00d10188(long param_1,long param_2)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  bool bVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong local_98 [11];
  
  lVar3 = tpidr_el0;
  local_98[10] = *(long *)(lVar3 + 0x28);
  if ((*(char *)(param_2 + 0x3b) == '\0') || (*(char *)(param_2 + 0x38) != '\0')) {
    bVar5 = false;
    goto LAB_00d101c0;
  }
  if (*(char *)(param_2 + 0x39) != '\x02') {
    *(undefined8 *)(param_1 + 0x60) = 0xffffffffffffffff;
  }
  uVar1 = *(undefined8 *)(param_1 + 8);
  plVar2 = *(long **)(param_1 + 0x10);
  if (plVar2 != (long *)0x0) {
    FUN_0192a820(1,plVar2 + 1);
  }
                    /* try { // try from 00d10218 to 00d10227 has its CatchHandler @ 00d10488 */
  FUN_00de5b30(local_98 + 5,param_2,uVar1);
  uVar4 = local_98[9];
  if (local_98[9] != 0) {
    if (*(long *)(param_1 + 0x60) < 0) {
      *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x28);
    }
    local_98[4] = local_98[9];
    if (local_98[9] < 4) {
      uVar8 = local_98[9];
      puVar9 = local_98 + 5;
      puVar10 = local_98;
LAB_00d102ac:
      do {
        uVar12 = *puVar9;
        uVar8 = uVar8 - 1;
        *puVar9 = 0;
        *puVar10 = uVar12;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      } while (uVar8 != 0);
    }
    else {
      uVar11 = local_98[9] & 0xfffffffffffffffc;
      uVar8 = local_98[9] & 3;
      puVar13 = local_98 + 2;
      puVar14 = local_98 + 7;
      puVar9 = local_98 + uVar11 + 5;
      puVar10 = local_98 + uVar11;
      uVar12 = uVar11;
      do {
        uVar17 = puVar14[-1];
        uVar16 = puVar14[-2];
        uVar19 = puVar14[1];
        uVar18 = *puVar14;
        puVar14[-1] = 0;
        puVar14[-2] = 0;
        puVar14[1] = 0;
        *puVar14 = 0;
        uVar12 = uVar12 - 4;
        puVar14 = puVar14 + 4;
        puVar13[-1] = uVar17;
        puVar13[-2] = uVar16;
        puVar13[1] = uVar19;
        *puVar13 = uVar18;
        puVar13 = puVar13 + 4;
      } while (uVar12 != 0);
      if (uVar4 != uVar11) goto LAB_00d102ac;
    }
                    /* try { // try from 00d102c4 to 00d102d7 has its CatchHandler @ 00d103cc */
    FUN_00d0fa20(param_1,uVar1,local_98,2,*(undefined8 *)(param_2 + 0x28));
    if (local_98[4] != 0) {
      puVar13 = local_98;
      uVar12 = local_98[4];
      do {
        plVar15 = (long *)*puVar13;
        uVar12 = uVar12 - 1;
        *puVar13 = 0;
        if (plVar15 != (long *)0x0) {
          if ((*(byte *)(plVar15 + 0xc) & 1) != 0) {
            free((void *)plVar15[0xe]);
          }
          plVar6 = (long *)*plVar15;
          *plVar15 = 0;
          if (plVar6 != (long *)0x0) {
            (**(code **)(*plVar6 + 8))();
          }
          free(plVar15);
        }
        puVar13 = puVar13 + 1;
      } while (uVar12 != 0);
    }
    if (local_98[9] != 0) {
      puVar13 = local_98 + 5;
      uVar12 = local_98[9];
      do {
        plVar15 = (long *)*puVar13;
        uVar12 = uVar12 - 1;
        *puVar13 = 0;
        if (plVar15 != (long *)0x0) {
          if ((*(byte *)(plVar15 + 0xc) & 1) != 0) {
            free((void *)plVar15[0xe]);
          }
          plVar6 = (long *)*plVar15;
          *plVar15 = 0;
          if (plVar6 != (long *)0x0) {
            (**(code **)(*plVar6 + 8))();
          }
          free(plVar15);
        }
        puVar13 = puVar13 + 1;
      } while (uVar12 != 0);
    }
  }
  bVar5 = uVar4 != 0;
  if ((plVar2 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
LAB_00d101c0:
  if (*(long *)(lVar3 + 0x28) == local_98[10]) {
    return bVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d10b4c  FUN_00d10b4c  size=68

void FUN_00d10b4c(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  FUN_01910b30(param_2 + 0x38);
  lVar1 = *(long *)(param_2 + 0x10);
  *param_1 = *(undefined8 *)(param_2 + 8);
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  FUN_01910b6c(param_2 + 0x38);
  return;
}


// ==== 00d10b90  FUN_00d10b90  size=68

void FUN_00d10b90(long param_1)

{
  if ((PTR_PTR_0199ee80[0x10] & 0xf) != 0) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199ee80,*(undefined8 *)(PTR_PTR_0199ee80 + 8),
                       "FlagBadCalibration not implemented yet!!!",0x29);
  }
  *(undefined8 *)(param_1 + 0x60) = 0xffffffffffffffff;
  return;
}


// ==== 00d10bd4  FUN_00d10bd4  size=128

void FUN_00d10bd4(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  FUN_01910b30(param_1 + 0x38);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  lVar2 = *(long *)(param_1 + 0x30);
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(long *)(param_1 + 0x10) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  *(undefined8 *)(param_1 + 0x60) = 0xffffffffffffffff;
  FUN_01910b6c(param_1 + 0x38);
  return;
}


// ==== 00d10c54  FUN_00d10c54  size=128

void FUN_00d10c54(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  FUN_01910b30(param_1 + 0x38);
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(long *)(param_1 + 0x10) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  *(undefined8 *)(param_1 + 0x60) = 0xffffffffffffffff;
  FUN_01910b6c(param_1 + 0x38);
  return;
}


// ==== 00d10cd4  FUN_00d10cd4  size=24

void FUN_00d10cd4(void *param_1)

{
  FUN_006c5af8();
  free(param_1);
  return;
}


// ==== 00d10cec  FUN_00d10cec  size=28

void FUN_00d10cec(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(param_2 + 0x90);
  uVar2 = *(undefined8 *)(param_2 + 0xa8);
  uVar1 = *(undefined8 *)(param_2 + 0xa0);
  param_1[1] = *(undefined8 *)(param_2 + 0x98);
  *param_1 = uVar3;
  param_1[3] = uVar2;
  param_1[2] = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0xb8);
  uVar1 = *(undefined8 *)(param_2 + 0xb0);
  param_1[6] = *(undefined8 *)(param_2 + 0xc0);
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  return;
}


// ==== 00d10d08  FUN_00d10d08  size=228

void FUN_00d10d08(long *param_1,undefined8 param_2,long param_3)

{
  undefined1 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0x130);
  plVar2[2] = 0;
  *plVar2 = (long)(PTR_DAT_0199ee90 + 0x10);
  plVar2[1] = 0;
                    /* try { // try from 00d10d40 to 00d10d4b has its CatchHandler @ 00d10dec */
  FUN_01911874(plVar2 + 4,param_3);
  lVar3 = *(long *)(param_3 + 0x48);
  plVar2[0xd] = lVar3;
  if (lVar3 != 0) {
    __memmove_chk(plVar2 + 7,param_3 + 0x18,lVar3 * 0xc,0xf8);
  }
  lVar3 = *(long *)(param_3 + 0x90);
  plVar2[0x16] = lVar3;
  if (lVar3 != 0) {
    plVar4 = (long *)(param_3 + 0x50);
    plVar5 = plVar2 + 0xe;
    do {
      lVar6 = plVar4[1];
      lVar3 = lVar3 + -1;
      *plVar5 = *plVar4;
      plVar5[1] = lVar6;
      *plVar4 = 0;
      plVar4[1] = 0;
      plVar4 = plVar4 + 2;
      plVar5 = plVar5 + 2;
    } while (lVar3 != 0);
  }
  lVar3 = *(long *)(param_3 + 0x98);
  plVar2[0x18] = *(long *)(param_3 + 0xa0);
  plVar2[0x17] = lVar3;
  plVar2[0x19] = *(long *)(param_3 + 0xa8);
  lVar3 = *(long *)(param_3 + 0xb0);
  lVar7 = *(long *)(param_3 + 200);
  lVar6 = *(long *)(param_3 + 0xc0);
  *(undefined8 *)(param_3 + 0x98) = 0;
  *(undefined8 *)(param_3 + 0xa0) = 0;
  *(undefined8 *)(param_3 + 0xa8) = 0;
  plVar2[0x1b] = *(long *)(param_3 + 0xb8);
  plVar2[0x1a] = lVar3;
  plVar2[0x1d] = lVar7;
  plVar2[0x1c] = lVar6;
  lVar8 = *(long *)(param_3 + 0xd8);
  lVar7 = *(long *)(param_3 + 0xd0);
  lVar6 = *(long *)(param_3 + 0xe8);
  lVar3 = *(long *)(param_3 + 0xe0);
  plVar2[0x22] = *(long *)(param_3 + 0xf0);
  plVar2[0x1f] = lVar8;
  plVar2[0x1e] = lVar7;
  plVar2[0x21] = lVar6;
  plVar2[0x20] = lVar3;
  uVar1 = *(undefined1 *)(param_3 + 0x108);
  lVar3 = *(long *)(param_3 + 0x100);
  *param_1 = (long)(plVar2 + 4);
  param_1[1] = (long)plVar2;
  *(undefined1 *)(plVar2 + 0x25) = uVar1;
  plVar2[0x24] = lVar3;
  return;
}


// ==== 00d1ddcc  FUN_00d1ddcc  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d1ddcc(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  uVar2 = _UNK_00411e68;
  uVar1 = _DAT_00411e60;
  uVar4 = NEON_fmov(0xbf800000,4);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[4] = uVar4;
  param_1[5] = 0xffffffffffffffff;
  param_1[6] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 7) = 0x14;
  param_1[1] = uVar2;
  *param_1 = uVar1;
  param_1[3] = uVar2;
  param_1[2] = uVar1;
  param_1[8] = 0;
  puVar3 = (undefined8 *)FUN_0068b3fc(0x50);
  param_1[10] = puVar3 + 10;
  param_1[0xb] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3[9] = 0;
  puVar3[8] = 0;
  param_1[8] = puVar3;
  param_1[9] = puVar3 + 10;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0x14;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x10] = 0x7ff8000000000000;
  param_1[0xf] = 0x7ff8000000000000;
  param_1[0x13] = 0;
                    /* try { // try from 00d1de5c to 00d1de63 has its CatchHandler @ 00d1ded0 */
  puVar3 = (undefined8 *)FUN_0068b3fc(0x50);
  param_1[0x13] = puVar3;
  param_1[0x15] = puVar3 + 10;
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3[9] = 0;
  puVar3[8] = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  param_1[0x1e] = 0xffffffffffffffff;
  param_1[0x1d] = 0xffffffffffffffff;
  param_1[0x14] = puVar3 + 10;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x1b] = 0x7ff8000000000000;
  param_1[0x1a] = 0x7ff8000000000000;
  param_1[0x1c] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 300) = 0;
  *(undefined8 *)((long)param_1 + 0x124) = 0;
  param_1[0x21] = 0xffffffffffffffff;
  param_1[0x20] = 0xffffffffffffffff;
  param_1[0x1f] = 0xffffffffffffffff;
  return;
}


// ==== 00d1dee8  FUN_00d1dee8  size=16

void FUN_00d1dee8(long param_1)

{
  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
  return;
}


// ==== 00d1def8  FUN_00d1def8  size=16

void FUN_00d1def8(long param_1)

{
  *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
  return;
}


// ==== 00d1df08  FUN_00d1df08  size=16

void FUN_00d1df08(long param_1)

{
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  return;
}


// ==== 00d1df18  FUN_00d1df18  size=148

void FUN_00d1df18(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auStack_168 [36];
  undefined8 local_144;
  undefined8 local_13c;
  undefined8 local_134;
  undefined2 local_12c;
  undefined1 local_94;
  undefined2 local_8c;
  undefined8 local_88;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 local_30;
  
  uStack_48 = param_2[1];
  local_50 = *param_2;
  param_1[1] = uStack_48;
  *param_1 = local_50;
  uStack_38 = param_2[3];
  uStack_40 = param_2[2];
  param_1[3] = uStack_38;
  param_1[2] = uStack_40;
  local_30 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 4) = local_30;
  local_94 = 0;
  local_8c = 0;
  local_144 = 0;
  local_134 = 0;
  local_13c = 0;
  local_12c = 0;
  local_88 = 0xffffffffffffffff;
  FUN_00d1e418(auStack_168,&local_50,0);
  if ((float)local_134 <= (float)local_13c) {
    local_134._0_4_ = (float)local_13c;
  }
  if ((float)local_134 <= (float)local_144) {
    local_134._0_4_ = (float)local_144;
  }
  *(float *)((long)param_1 + 0x24) = (float)local_134;
  return;
}


// ==== 00d1dfac  FUN_00d1dfac  size=12

void FUN_00d1dfac(float param_1,long param_2)

{
  FUN_00d333d8((double)param_1,param_2 + 0x38);
  return;
}


// ==== 00d1dfb8  FUN_00d1dfb8  size=52

float FUN_00d1dfb8(long param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)FUN_00d334cc(param_1 + 0x38);
  dVar2 = (double)FUN_00d334c4(param_1 + 0x38);
  return (float)(dVar1 - dVar2);
}


// ==== 00d1dfec  FUN_00d1dfec  size=12

void FUN_00d1dfec(float param_1,long param_2)

{
  FUN_00d333d8((double)param_1,param_2 + 0x90);
  return;
}


// ==== 00d1dff8  FUN_00d1dff8  size=52

float FUN_00d1dff8(long param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)FUN_00d334cc(param_1 + 0x90);
  dVar2 = (double)FUN_00d334c4(param_1 + 0x90);
  return (float)(dVar1 - dVar2);
}


// ==== 00d1e02c  FUN_00d1e02c  size=16

void FUN_00d1e02c(long param_1)

{
  *(short *)(param_1 + 0x130) = *(short *)(param_1 + 0x130) + 1;
  return;
}


// ==== 00d1e03c  FUN_00d1e03c  size=8

undefined4 FUN_00d1e03c(long param_1)

{
  return *(undefined4 *)(param_1 + 0x124);
}


// ==== 00d1e044  FUN_00d1e044  size=8

undefined4 FUN_00d1e044(long param_1)

{
  return *(undefined4 *)(param_1 + 300);
}


// ==== 00d1e04c  FUN_00d1e04c  size=8

undefined4 FUN_00d1e04c(long param_1)

{
  return *(undefined4 *)(param_1 + 0x128);
}


// ==== 00d1e054  FUN_00d1e054  size=8

undefined2 FUN_00d1e054(long param_1)

{
  return *(undefined2 *)(param_1 + 0x130);
}


// ==== 00d1e05c  FUN_00d1e05c  size=48

void FUN_00d1e05c(long param_1,long param_2,long param_3)

{
  if ((*(long *)(param_1 + 0x110) == param_2) && (*(long *)(param_1 + 0x118) == param_3)) {
    return;
  }
  *(long *)(param_1 + 0x110) = param_2;
  *(long *)(param_1 + 0x118) = param_3;
  *(char *)(param_1 + 0x120) = *(char *)(param_1 + 0x120) + '\x01';
  return;
}


// ==== 00d1e08c  FUN_00d1e08c  size=8

undefined1 FUN_00d1e08c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x120);
}


// ==== 00d1e094  FUN_00d1e094  size=12

void FUN_00d1e094(long param_1,undefined8 *param_2)

{
  *(undefined8 *)(param_1 + 0x30) = *param_2;
  return;
}


// ==== 00d1e0a0  FUN_00d1e0a0  size=12

void FUN_00d1e0a0(long param_1,undefined8 *param_2)

{
  *(undefined8 *)(param_1 + 0x28) = *param_2;
  return;
}


// ==== 00d1e0ac  FUN_00d1e0ac  size=644

void FUN_00d1e0ac(long param_1,byte *param_2)

{
  *(byte *)(param_1 + 0xe8) = *(byte *)(param_1 + 0xe8) & *param_2;
  *(byte *)(param_1 + 0xe9) = *(byte *)(param_1 + 0xe9) & param_2[1];
  *(byte *)(param_1 + 0xea) = *(byte *)(param_1 + 0xea) & param_2[2];
  *(byte *)(param_1 + 0xeb) = *(byte *)(param_1 + 0xeb) & param_2[3];
  *(byte *)(param_1 + 0xec) = *(byte *)(param_1 + 0xec) & param_2[4];
  *(byte *)(param_1 + 0xed) = *(byte *)(param_1 + 0xed) & param_2[5];
  *(byte *)(param_1 + 0xee) = *(byte *)(param_1 + 0xee) & param_2[6];
  *(byte *)(param_1 + 0xef) = *(byte *)(param_1 + 0xef) & param_2[7];
  *(byte *)(param_1 + 0xf0) = *(byte *)(param_1 + 0xf0) & param_2[8];
  *(byte *)(param_1 + 0xf1) = *(byte *)(param_1 + 0xf1) & param_2[9];
  *(byte *)(param_1 + 0xf2) = *(byte *)(param_1 + 0xf2) & param_2[10];
  *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) & param_2[0xb];
  *(byte *)(param_1 + 0xf4) = *(byte *)(param_1 + 0xf4) & param_2[0xc];
  *(byte *)(param_1 + 0xf5) = *(byte *)(param_1 + 0xf5) & param_2[0xd];
  *(byte *)(param_1 + 0xf6) = *(byte *)(param_1 + 0xf6) & param_2[0xe];
  *(byte *)(param_1 + 0xf7) = *(byte *)(param_1 + 0xf7) & param_2[0xf];
  *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) & param_2[0x10];
  *(byte *)(param_1 + 0xf9) = *(byte *)(param_1 + 0xf9) & param_2[0x11];
  *(byte *)(param_1 + 0xfa) = *(byte *)(param_1 + 0xfa) & param_2[0x12];
  *(byte *)(param_1 + 0xfb) = *(byte *)(param_1 + 0xfb) & param_2[0x13];
  *(byte *)(param_1 + 0xfc) = *(byte *)(param_1 + 0xfc) & param_2[0x14];
  *(byte *)(param_1 + 0xfd) = *(byte *)(param_1 + 0xfd) & param_2[0x15];
  *(byte *)(param_1 + 0xfe) = *(byte *)(param_1 + 0xfe) & param_2[0x16];
  *(byte *)(param_1 + 0xff) = *(byte *)(param_1 + 0xff) & param_2[0x17];
  *(byte *)(param_1 + 0x100) = *(byte *)(param_1 + 0x100) & param_2[0x18];
  *(byte *)(param_1 + 0x101) = *(byte *)(param_1 + 0x101) & param_2[0x19];
  *(byte *)(param_1 + 0x102) = *(byte *)(param_1 + 0x102) & param_2[0x1a];
  *(byte *)(param_1 + 0x103) = *(byte *)(param_1 + 0x103) & param_2[0x1b];
  *(byte *)(param_1 + 0x104) = *(byte *)(param_1 + 0x104) & param_2[0x1c];
  *(byte *)(param_1 + 0x105) = *(byte *)(param_1 + 0x105) & param_2[0x1d];
  *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) & param_2[0x1e];
  *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) & param_2[0x1f];
  *(byte *)(param_1 + 0x108) = *(byte *)(param_1 + 0x108) & param_2[0x20];
  *(byte *)(param_1 + 0x109) = *(byte *)(param_1 + 0x109) & param_2[0x21];
  *(byte *)(param_1 + 0x10a) = *(byte *)(param_1 + 0x10a) & param_2[0x22];
  *(byte *)(param_1 + 0x10b) = *(byte *)(param_1 + 0x10b) & param_2[0x23];
  *(byte *)(param_1 + 0x10c) = *(byte *)(param_1 + 0x10c) & param_2[0x24];
  *(byte *)(param_1 + 0x10d) = *(byte *)(param_1 + 0x10d) & param_2[0x25];
  *(byte *)(param_1 + 0x10e) = *(byte *)(param_1 + 0x10e) & param_2[0x26];
  *(byte *)(param_1 + 0x10f) = *(byte *)(param_1 + 0x10f) & param_2[0x27];
  return;
}


// ==== 00d1e330  FUN_00d1e330  size=216

int FUN_00d1e330(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = *(undefined8 *)(param_1 + 0xf8);
  uVar2 = *(undefined8 *)(param_1 + 0xf0);
  uVar5 = *(undefined8 *)(param_1 + 0x108);
  uVar4 = *(undefined8 *)(param_1 + 0x100);
  uVar1 = *(undefined8 *)(param_1 + 0xe8);
  return (uint)(byte)POPCOUNT((char)uVar2) + (uint)(byte)POPCOUNT((char)uVar4) +
         (uint)(byte)POPCOUNT((char)uVar3) + (uint)(byte)POPCOUNT((char)uVar5) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar2 >> 0x20)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar4 >> 0x20)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar3 >> 0x20)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar5 >> 0x20)) +
         (uint)(byte)POPCOUNT((char)uVar1) + (uint)(byte)POPCOUNT((char)((ulong)uVar1 >> 0x20)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar2 >> 8)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar4 >> 8)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar3 >> 8)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar5 >> 8)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar2 >> 0x28)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar4 >> 0x28)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar3 >> 0x28)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar5 >> 0x28)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar1 >> 8)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar1 >> 0x28)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar2 >> 0x10)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar4 >> 0x10)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar3 >> 0x10)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar5 >> 0x10)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar2 >> 0x30)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar4 >> 0x30)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar3 >> 0x30)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar5 >> 0x30)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar1 >> 0x10)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar1 >> 0x30)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar2 >> 0x18)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar4 >> 0x18)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar3 >> 0x18)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar5 >> 0x18)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar2 >> 0x38)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar4 >> 0x38)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar3 >> 0x38)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar5 >> 0x38)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar1 >> 0x18)) +
         (uint)(byte)POPCOUNT((char)((ulong)uVar1 >> 0x38));
}


// ==== 00d1e408  FUN_00d1e408  size=8

void FUN_00d1e408(long param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x132) = param_2;
  return;
}


// ==== 00d1e410  FUN_00d1e410  size=8

undefined2 FUN_00d1e410(long param_1)

{
  return *(undefined2 *)(param_1 + 0x132);
}


// ==== 00d1e418  FUN_00d1e418  size=800

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00d1e418(undefined8 *param_1,undefined8 *param_2,byte param_3)

{
  float *pfVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 *local_68;
  undefined8 *puStack_60;
  undefined1 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  fVar11 = (float)*param_2;
  auVar12._0_4_ = ABS(fVar11);
  fVar14 = (float)((ulong)*param_2 >> 0x20);
  auVar12._4_4_ = ABS(fVar14);
  fVar16 = (float)param_2[1];
  auVar12._8_4_ = ABS(fVar16);
  fVar13 = (float)((ulong)param_2[1] >> 0x20);
  auVar12._12_4_ = ABS(fVar13);
  auVar8._0_4_ = ABS(*(float *)(param_2 + 2));
  auVar8._4_4_ = ABS(*(float *)((long)param_2 + 0x14));
  auVar8._8_4_ = ABS(*(float *)(param_2 + 3));
  auVar8._12_4_ = ABS(*(float *)((long)param_2 + 0x1c));
  auVar8 = NEON_fmax(auVar12,auVar8,4);
  auVar12 = NEON_ext(auVar8,auVar8,8,1);
  uVar7 = NEON_fmaxp(auVar8._0_8_,auVar12._0_8_,4);
  uVar7 = NEON_fmaxp(uVar7,uVar7,4);
  fVar6 = ABS(*(float *)(param_2 + 4));
  if (ABS(*(float *)(param_2 + 4)) <= (float)uVar7) {
    fVar6 = (float)uVar7;
  }
  if (1.1754944e-38 <= fVar6) {
    puVar4 = (undefined8 *)((long)param_1 + 0x9c);
    *(ulong *)((long)param_1 + 0xa4) = CONCAT44(fVar13 / fVar6,fVar16 / fVar6);
    *puVar4 = CONCAT44(fVar14 / fVar6,fVar11 / fVar6);
    uVar7 = param_2[2];
    *(ulong *)((long)param_1 + 0xb4) =
         CONCAT44((float)((ulong)param_2[3] >> 0x20) / fVar6,(float)param_2[3] / fVar6);
    *(ulong *)((long)param_1 + 0xac) =
         CONCAT44((float)((ulong)uVar7 >> 0x20) / fVar6,(float)uVar7 / fVar6);
    *(float *)((long)param_1 + 0xbc) = *(float *)(param_2 + 4) / fVar6;
    FUN_00d1fee0(puVar4,param_1 + 0x18,param_1 + 0x19);
    *(undefined1 *)((long)param_1 + 0xd4) = 1;
    if ((param_3 & 1) != 0) {
      local_58 = 0;
      uStack_48 = _UNK_004137c8;
      local_50 = _DAT_004137c0;
      local_68 = puVar4;
      puStack_60 = param_1 + 0x18;
      FUN_00d1f49c(&local_68,(long)param_1 + 0x6c,param_1 + 0x12);
    }
    local_68 = puVar4;
    FUN_00d1fa04(param_1 + 9,&local_68,(long)param_1 + 0x6c,param_3 & 1);
    uVar7 = CONCAT44(fVar6 * (float)((ulong)param_1[9] >> 0x20),fVar6 * (float)param_1[9]);
    uVar5 = CONCAT44(fVar6 * (float)((ulong)param_1[10] >> 0x20),fVar6 * (float)param_1[10]);
    uVar9 = CONCAT44(fVar6 * *(float *)((long)param_1 + 0x5c),fVar6 * *(float *)(param_1 + 0xb));
    uVar10 = CONCAT44(fVar6 * *(float *)((long)param_1 + 100),fVar6 * *(float *)(param_1 + 0xc));
    param_1[10] = uVar5;
    param_1[9] = uVar7;
    param_1[0xc] = uVar10;
    param_1[0xb] = uVar9;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 0x1b);
    fVar6 = fVar6 * *(float *)(param_1 + 0xd);
    *(float *)(param_1 + 0xd) = fVar6;
    if (*(int *)(param_1 + 0x1b) != 0) goto LAB_00d1e710;
  }
  else {
    uVar7 = 0;
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0xd) = 0;
    param_1[10] = 0;
    param_1[9] = 0;
    param_1[0xc] = 0;
    param_1[0xb] = 0;
    uVar10 = _UNK_004137b8;
    uVar9 = _DAT_004137b0;
    if ((param_3 & 1) != 0) {
      *(undefined4 *)((long)param_1 + 0x8c) = 0x3f800000;
      *(undefined8 *)((long)param_1 + 0x74) = uVar10;
      *(undefined8 *)((long)param_1 + 0x6c) = uVar9;
      *(undefined8 *)((long)param_1 + 0x84) = uVar10;
      *(undefined8 *)((long)param_1 + 0x7c) = uVar9;
    }
    *(undefined4 *)(param_1 + 0x1b) = 0;
    *(byte *)((long)param_1 + 0xdd) = param_3 & 1;
    *(undefined4 *)(param_1 + 8) = 0;
    fVar6 = 0.0;
    *(undefined1 *)((long)param_1 + 0xdc) = 1;
    uVar9 = 0;
    uVar10 = 0;
  }
  param_1[0x1e] = uVar5;
  param_1[0x1d] = uVar7;
  param_1[0x20] = uVar10;
  param_1[0x1f] = uVar9;
  *(float *)(param_1 + 0x21) = fVar6;
  if ((param_3 & 1) != 0) {
    param_1[1] = *(undefined8 *)((long)param_1 + 0x74);
    *param_1 = *(undefined8 *)((long)param_1 + 0x6c);
    param_1[3] = *(undefined8 *)((long)param_1 + 0x84);
    param_1[2] = *(undefined8 *)((long)param_1 + 0x7c);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((long)param_1 + 0x8c);
  }
  uVar2 = 0;
  do {
    if (uVar2 == 2) {
LAB_00d1e5b8:
      fVar6 = *(float *)(param_1 + uVar2 * 2 + 0x1d);
      *(undefined4 *)(param_1 + uVar2 + 5) = 0;
      *(float *)((long)param_1 + uVar2 * 8 + 0x24) = fVar6;
      lVar3 = 1;
    }
    else {
      lVar3 = uVar2 + 1;
      fVar6 = *(float *)((long)param_1 + (uVar2 * 3 + lVar3) * 4 + 0xe8);
      if (fVar6 == 0.0) goto LAB_00d1e5b8;
      fVar14 = *(float *)((long)param_1 + (lVar3 * 3 + uVar2) * 4 + 0xe8);
      fVar16 = (*(float *)(param_1 + uVar2 * 2 + 0x1d) - *(float *)(param_1 + lVar3 * 2 + 0x1d)) *
               0.5;
      fVar11 = ABS(fVar14);
      if (fVar11 <= ABS(fVar6)) {
        fVar11 = ABS(fVar6);
      }
      if (fVar11 <= ABS(fVar16)) {
        fVar11 = ABS(fVar16);
      }
      fVar6 = SQRT(ABS(fVar16 / fVar11 + (fVar16 / fVar11) * (fVar6 / fVar11) * (fVar14 / fVar11)));
      pfVar1 = (float *)((long)param_1 + uVar2 * 8 + 0x24);
      fVar13 = *(float *)(param_1 + lVar3 * 2 + 0x1d) + fVar16;
      fVar14 = fVar11 * fVar6;
      *pfVar1 = fVar13;
      pfVar1[1] = fVar14;
      fVar15 = *(float *)(param_1 + lVar3 * 2 + 0x1d);
      fVar13 = ABS(fVar13);
      pfVar1 = (float *)((long)param_1 + lVar3 * 8 + 0x24);
      fVar6 = -(fVar11 * fVar6);
      *pfVar1 = fVar16 + fVar15;
      pfVar1[1] = fVar6;
      if (((((fVar13 == INFINITY) || (NAN(fVar13))) || (fVar14 = ABS(fVar14), fVar14 == INFINITY))
          || ((NAN(fVar14) || (fVar11 = ABS(fVar16 + fVar15), fVar11 == INFINITY)))) ||
         (NAN(fVar11))) goto LAB_00d1e5e4;
      lVar3 = 2;
    }
    if ((INFINITY <= ABS(fVar6)) && (ABS(fVar6) <= INFINITY)) {
LAB_00d1e5e4:
      *(undefined2 *)((long)param_1 + 0x3c) = 1;
      *(undefined4 *)(param_1 + 8) = 1;
      return param_1;
    }
    uVar2 = uVar2 + lVar3;
  } while (uVar2 < 3);
  if ((param_3 & 1) != 0) {
    FUN_00d1e738(param_1);
  }
LAB_00d1e710:
  *(undefined1 *)((long)param_1 + 0x3c) = 1;
  *(byte *)((long)param_1 + 0x3d) = param_3 & 1;
  return param_1;
}


// ==== 00d1e738  FUN_00d1e738  size=3428

void FUN_00d1e738(float *param_1)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  float *pfVar17;
  float *pfVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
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
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float local_11c;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  
  fVar24 = ABS(param_1[0x3a]) + ABS(param_1[0x3d]) + ABS(param_1[0x40]) + 0.0 +
           ABS(param_1[0x3b]) + ABS(param_1[0x3e]) + ABS(param_1[0x41]) +
           ABS(param_1[0x3f]) + ABS(param_1[0x42]);
  if (fVar24 == 0.0) {
    return;
  }
  lVar23 = 2;
  fVar24 = fVar24 * 1.1920929e-07;
  do {
    fVar39 = param_1[lVar23 * 2 + 9];
    fVar31 = param_1[lVar23 * 2 + 10];
    lVar15 = lVar23;
    if (fVar31 == 0.0) {
      param_1[lVar23 * 4 + 0x3a] = 1.0;
      if (lVar23 < 1) break;
      lVar8 = 0;
      pfVar11 = param_1 + lVar23 + 0x3c;
      fVar31 = 0.0;
      lVar14 = 4;
      pfVar10 = param_1 + lVar23 * 4 + 0x3d;
      pfVar18 = param_1 + lVar23 * 4 + 0x39;
      fVar33 = 0.0;
      lVar19 = lVar23;
      lVar22 = lVar23;
      do {
        lVar21 = lVar22 + -1;
        lVar3 = lVar23 - lVar19;
        fVar27 = 0.0;
        if ((lVar3 != -1) &&
           (fVar27 = param_1[lVar21 + lVar19 * 3 + 0x3a] * param_1[lVar23 * 3 + lVar19 + 0x3a],
           0 < lVar3)) {
          pfVar4 = param_1 + lVar23 * 3 + lVar19 + 0x3b;
          pfVar5 = pfVar11 + lVar19 * 3;
          do {
            lVar3 = lVar3 + -1;
            fVar27 = *pfVar5 + *pfVar4 * fVar27;
            pfVar4 = pfVar4 + 1;
            pfVar5 = pfVar5 + 3;
          } while (lVar3 != 0);
        }
        fVar32 = param_1[lVar21 * 2 + 10];
        fVar28 = param_1[lVar21 * 4 + 0x3a] - fVar39;
        if (0.0 <= fVar32) {
          if (fVar32 == 0.0) {
            fVar29 = fVar24;
            if (fVar28 != 0.0) {
              fVar29 = fVar28;
            }
            fVar29 = -fVar27 / fVar29;
            lVar19 = lVar21;
            fVar32 = fVar29;
          }
          else {
            fVar29 = param_1[lVar22 * 3 + lVar21 + 0x3a];
            fVar38 = param_1[lVar21 * 3 + lVar22 + 0x3a];
            fVar32 = (fVar31 * fVar29 - fVar33 * fVar27) /
                     (fVar32 + fVar32 * (param_1[lVar21 * 2 + 9] - fVar39) *
                                        (param_1[lVar21 * 2 + 9] - fVar39));
            param_1[lVar21 + lVar23 * 3 + 0x3a] = fVar32;
            lVar19 = lVar22;
            if (ABS(fVar29) <= ABS(fVar33)) {
              fVar29 = (-fVar31 - fVar32 * fVar38) / fVar33;
            }
            else {
              fVar29 = (-fVar27 - fVar32 * fVar28) / fVar29;
            }
          }
          fVar32 = ABS(fVar32);
          param_1[lVar19 + lVar23 * 3 + 0x3a] = fVar29;
          lVar19 = lVar21;
          fVar27 = fVar31;
          fVar28 = fVar33;
          if (1.0 < fVar32 * fVar32 * 1.1920929e-07) {
            uVar12 = 4 - lVar22;
            uVar2 = uVar12;
            if ((((ulong)(param_1 + lVar23 * 3 + lVar22 + 0x39) & 3) == 0) &&
               (uVar2 = (ulong)-((uint)(param_1 + lVar23 * 3 + lVar22 + 0x39) >> 2) & 3,
               (long)uVar12 <= (long)uVar2)) {
              uVar2 = uVar12;
            }
            uVar16 = uVar12 - uVar2;
            uVar13 = uVar16 + 3;
            if (-1 < (long)uVar16) {
              uVar13 = uVar16;
            }
            if (0 < (long)uVar2) {
              if (uVar2 < 8) {
                uVar20 = 0;
              }
              else {
                uVar20 = uVar2 & 0xfffffffffffffff8;
                uVar6 = uVar20;
                pfVar4 = pfVar10;
                do {
                  uVar6 = uVar6 - 8;
                  *(ulong *)(pfVar4 + -2) =
                       CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + -2) >> 0x20) / fVar32,
                                (float)*(undefined8 *)(pfVar4 + -2) / fVar32);
                  *(ulong *)(pfVar4 + -4) =
                       CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + -4) >> 0x20) / fVar32,
                                (float)*(undefined8 *)(pfVar4 + -4) / fVar32);
                  *(ulong *)(pfVar4 + 2) =
                       CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20) / fVar32,
                                (float)*(undefined8 *)(pfVar4 + 2) / fVar32);
                  *(ulong *)pfVar4 =
                       CONCAT44((float)((ulong)*(undefined8 *)pfVar4 >> 0x20) / fVar32,
                                (float)*(undefined8 *)pfVar4 / fVar32);
                  pfVar4 = pfVar4 + 8;
                } while (uVar6 != 0);
                if (uVar2 == uVar20) goto LAB_00d1ea7c;
              }
              lVar3 = uVar2 - uVar20;
              pfVar4 = pfVar18 + uVar20;
              do {
                lVar3 = lVar3 + -1;
                *pfVar4 = *pfVar4 / fVar32;
                pfVar4 = pfVar4 + 1;
              } while (lVar3 != 0);
            }
LAB_00d1ea7c:
            uVar6 = uVar13 & 0xfffffffffffffffc;
            lVar3 = uVar6 + uVar2;
            if (3 < (long)uVar16) {
              lVar7 = uVar2 << 2;
              uVar16 = uVar2;
              do {
                uVar34 = ((undefined8 *)((long)pfVar18 + lVar7))[1];
                uVar36 = *(undefined8 *)((long)pfVar18 + lVar7);
                uVar16 = uVar16 + 4;
                ((undefined8 *)((long)pfVar18 + lVar7))[1] =
                     CONCAT44((float)((ulong)uVar34 >> 0x20) / fVar32,(float)uVar34 / fVar32);
                *(undefined8 *)((long)pfVar18 + lVar7) =
                     CONCAT44((float)((ulong)uVar36 >> 0x20) / fVar32,(float)uVar36 / fVar32);
                lVar7 = lVar7 + 0x10;
              } while ((long)uVar16 < lVar3);
            }
            if (lVar3 < (long)uVar12) {
              uVar12 = ((lVar8 - (lVar23 + uVar2)) - uVar6) + 4;
              if (7 < uVar12) {
                lVar7 = ((long)uVar13 >> 2) * 0x10 + uVar2 * 4;
                uVar2 = (lVar14 - (lVar23 + uVar2)) - uVar6 & 0xfffffffffffffff8;
                do {
                  uVar34 = ((undefined8 *)((long)pfVar18 + lVar7))[1];
                  uVar36 = *(undefined8 *)((long)pfVar18 + lVar7);
                  uVar37 = ((undefined8 *)((long)pfVar10 + lVar7))[1];
                  uVar35 = *(undefined8 *)((long)pfVar10 + lVar7);
                  uVar2 = uVar2 - 8;
                  ((undefined8 *)((long)pfVar18 + lVar7))[1] =
                       CONCAT44((float)((ulong)uVar34 >> 0x20) / fVar32,(float)uVar34 / fVar32);
                  *(undefined8 *)((long)pfVar18 + lVar7) =
                       CONCAT44((float)((ulong)uVar36 >> 0x20) / fVar32,(float)uVar36 / fVar32);
                  ((undefined8 *)((long)pfVar10 + lVar7))[1] =
                       CONCAT44((float)((ulong)uVar37 >> 0x20) / fVar32,(float)uVar37 / fVar32);
                  *(undefined8 *)((long)pfVar10 + lVar7) =
                       CONCAT44((float)((ulong)uVar35 >> 0x20) / fVar32,(float)uVar35 / fVar32);
                  lVar7 = lVar7 + 0x20;
                } while (uVar2 != 0);
                lVar3 = lVar3 + (uVar12 & 0xfffffffffffffff8);
                if (uVar12 == (uVar12 & 0xfffffffffffffff8)) goto LAB_00d1e888;
              }
              do {
                lVar7 = lVar3 + 1;
                pfVar18[lVar3] = pfVar18[lVar3] / fVar32;
                lVar3 = lVar7;
              } while (lVar22 + lVar7 != 4);
            }
          }
        }
LAB_00d1e888:
        fVar33 = fVar28;
        fVar31 = fVar27;
        lVar8 = lVar8 + 1;
        pfVar11 = pfVar11 + -1;
        pfVar10 = pfVar10 + -1;
        pfVar18 = pfVar18 + -1;
        lVar14 = lVar14 + 1;
        bVar1 = 1 < lVar22;
        lVar22 = lVar21;
      } while (bVar1);
    }
    else {
      lVar8 = lVar23 + -1;
      if ((0 < lVar23) && (fVar31 < 0.0)) {
        lVar14 = lVar23 * 3;
        lVar19 = lVar14 + -3;
        pfVar11 = param_1 + lVar19 + lVar23 + 0x3a;
        fVar33 = param_1[lVar14 + lVar8 + 0x3a];
        if (ABS(*pfVar11) <= ABS(fVar33)) {
          local_a4 = -fVar33;
          local_a8 = 0.0;
          local_b0 = param_1[lVar8 * 4 + 0x3a] - fVar39;
          fStack_ac = fVar31;
          fVar27 = (float)FUN_00d23ac0(&local_a8,&local_b0);
          param_1[lVar8 * 4 + 0x3a] = fVar27;
        }
        else {
          param_1[lVar8 * 4 + 0x3a] = fVar31 / *pfVar11;
          fVar33 = -(param_1[lVar23 * 4 + 0x3a] - fVar39) / *pfVar11;
        }
        param_1[lVar14 + lVar8 + 0x3a] = fVar33;
        *pfVar11 = 0.0;
        param_1[lVar23 * 4 + 0x3a] = 1.0;
        lVar15 = lVar8;
        if (1 < lVar23) {
          lVar22 = 0;
          lVar3 = lVar23 + -2;
          pfVar11 = param_1 + lVar23 * 4 + 0x35;
          pfVar10 = param_1 + lVar23 + 0x3b;
          fVar27 = 0.0;
          pfVar18 = param_1 + lVar23 * 4 + 0x39;
          pfVar4 = param_1 + lVar23 * 4 + 0x3c;
          pfVar5 = param_1 + lVar23 * 4 + 0x38;
          fVar28 = 0.0;
          uVar2 = 5U - lVar23;
          fVar33 = 0.0;
          do {
            uVar12 = (5U - lVar23) + lVar22;
            lVar21 = lVar23 - lVar8;
            uVar13 = uVar2;
            if ((long)uVar2 < 2) {
              uVar13 = 1;
            }
            if ((long)uVar12 < 2) {
              uVar12 = 1;
            }
            fVar32 = 0.0;
            fVar29 = 0.0;
            if (lVar21 != -1) {
              fVar32 = param_1[lVar3 + lVar8 * 3 + 0x3a] * param_1[lVar19 + lVar8 + 0x3a];
              if (lVar21 < 1) {
                fVar29 = param_1[lVar3 + lVar8 * 3 + 0x3a] * param_1[lVar23 * 3 + lVar8 + 0x3a];
              }
              else {
                pfVar9 = param_1 + lVar23 * 3 + lVar8 + 0x38;
                pfVar17 = pfVar10 + lVar8 * 3;
                lVar7 = lVar21;
                do {
                  lVar7 = lVar7 + -1;
                  fVar32 = *pfVar17 + *pfVar9 * fVar32;
                  pfVar9 = pfVar9 + 1;
                  pfVar17 = pfVar17 + 3;
                } while (lVar7 != 0);
                if (lVar21 == -1) {
                  fVar29 = 0.0;
                }
                else {
                  fVar29 = param_1[lVar3 + lVar8 * 3 + 0x3a] * param_1[lVar23 * 3 + lVar8 + 0x3a];
                  if (0 < lVar21) {
                    lVar7 = lVar8 * 0xc;
                    pfVar9 = param_1 + lVar23 * 3 + lVar8 + 0x3b;
                    do {
                      pfVar17 = (float *)((long)pfVar10 + lVar7);
                      lVar21 = lVar21 + -1;
                      lVar7 = lVar7 + 0xc;
                      fVar29 = *pfVar17 + *pfVar9 * fVar29;
                      pfVar9 = pfVar9 + 1;
                    } while (lVar21 != 0);
                  }
                }
              }
            }
            fVar25 = param_1[lVar3 * 2 + 10];
            fVar38 = param_1[lVar3 * 4 + 0x3a] - fVar39;
            if (0.0 <= fVar25) {
              if (fVar25 == 0.0) {
                local_a8 = -fVar32;
                local_a4 = -fVar29;
                local_b0 = fVar38;
                fStack_ac = fVar31;
                fVar32 = (float)FUN_00d23ac0(&local_a8,&local_b0);
                param_1[lVar3 + lVar19 + 0x3a] = fVar32;
                param_1[lVar3 + lVar14 + 0x3a] = local_a4;
              }
              else {
                lVar8 = lVar3 + 1;
                fVar26 = param_1[lVar3 * 2 + 9] - fVar39;
                fStack_ac = fVar31 * (fVar26 + fVar26);
                fVar30 = param_1[lVar3 * 3 + lVar8 + 0x3a];
                fVar40 = param_1[lVar8 * 3 + lVar3 + 0x3a];
                local_b0 = (fVar25 + fVar25 * fVar26 * fVar26) - fVar31 * fVar31;
                if ((fStack_ac == 0.0) && (local_b0 == 0.0)) {
                  local_b0 = fVar24 * (ABS(fVar27) +
                                      ABS(fVar31) + ABS(fVar38) + ABS(fVar40) + ABS(fVar30));
                }
                local_11c = ABS(fVar27);
                local_a8 = fVar31 + fVar29 * (fVar28 * fVar40 - fVar27 * fVar32);
                local_a4 = (fVar33 * fVar40 - fVar27 * fVar29) - fVar32 * fVar31;
                fVar25 = (float)FUN_00d23ac0(&local_a8,&local_b0);
                pfVar9 = param_1 + lVar3 + lVar14 + 0x3a;
                param_1[lVar3 + lVar19 + 0x3a] = fVar25;
                *pfVar9 = local_b0;
                if (ABS(fVar40) <= ABS(fVar31) + local_11c) {
                  local_a8 = -fVar28 - fVar25 * fVar30;
                  local_a4 = -fVar33 - local_b0 * fVar30;
                  local_b0 = fVar27;
                  fStack_ac = fVar31;
                  fVar32 = (float)FUN_00d23ac0(&local_a8,&local_b0);
                  param_1[lVar8 + lVar19 + 0x3a] = fVar32;
                  param_1[lVar8 + lVar14 + 0x3a] = local_a4;
                  local_a4 = *pfVar9;
                }
                else {
                  param_1[lVar8 + lVar19 + 0x3a] =
                       (fVar31 + local_b0 * (-fVar32 - fVar25 * fVar38)) / fVar40;
                  local_a4 = *pfVar9;
                  param_1[lVar8 + lVar14 + 0x3a] =
                       ((-fVar29 - local_a4 * fVar38) - fVar25 * fVar31) / fVar40;
                }
              }
              fVar25 = ABS(local_a4);
              if (ABS(local_a4) <= ABS(param_1[lVar3 + lVar19 + 0x3a])) {
                fVar25 = ABS(param_1[lVar3 + lVar19 + 0x3a]);
              }
              lVar8 = lVar3;
              fVar38 = fVar27;
              fVar32 = fVar28;
              fVar29 = fVar33;
              if ((1.0 < fVar25 * fVar25 * 1.1920929e-07) && (lVar3 < 3)) {
                uVar16 = uVar13 & 0xfffffffffffffff8;
                if (uVar12 < 8) {
                  uVar20 = 0;
LAB_00d1f078:
                  lVar21 = uVar13 - uVar20;
                  pfVar9 = pfVar11 + uVar20;
                  do {
                    lVar21 = lVar21 + -1;
                    *pfVar9 = *pfVar9 / fVar25;
                    pfVar9 = pfVar9 + 1;
                  } while (lVar21 != 0);
                }
                else {
                  uVar20 = uVar12 & 0x7ffffffffffffff8;
                  uVar6 = uVar16;
                  pfVar9 = pfVar18;
                  do {
                    uVar6 = uVar6 - 8;
                    *(ulong *)(pfVar9 + -2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + -2) >> 0x20) / fVar25,
                                  (float)*(undefined8 *)(pfVar9 + -2) / fVar25);
                    *(ulong *)(pfVar9 + -4) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + -4) >> 0x20) / fVar25,
                                  (float)*(undefined8 *)(pfVar9 + -4) / fVar25);
                    *(ulong *)(pfVar9 + 2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20) / fVar25,
                                  (float)*(undefined8 *)(pfVar9 + 2) / fVar25);
                    *(ulong *)pfVar9 =
                         CONCAT44((float)((ulong)*(undefined8 *)pfVar9 >> 0x20) / fVar25,
                                  (float)*(undefined8 *)pfVar9 / fVar25);
                    pfVar9 = pfVar9 + 8;
                  } while (uVar6 != 0);
                  if (uVar12 != uVar20) goto LAB_00d1f078;
                }
                if (uVar12 < 8) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = uVar12 & 0x7ffffffffffffff8;
                  pfVar9 = pfVar4;
                  do {
                    uVar16 = uVar16 - 8;
                    *(ulong *)(pfVar9 + -2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + -2) >> 0x20) / fVar25,
                                  (float)*(undefined8 *)(pfVar9 + -2) / fVar25);
                    *(ulong *)(pfVar9 + -4) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + -4) >> 0x20) / fVar25,
                                  (float)*(undefined8 *)(pfVar9 + -4) / fVar25);
                    *(ulong *)(pfVar9 + 2) =
                         CONCAT44((float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20) / fVar25,
                                  (float)*(undefined8 *)(pfVar9 + 2) / fVar25);
                    *(ulong *)pfVar9 =
                         CONCAT44((float)((ulong)*(undefined8 *)pfVar9 >> 0x20) / fVar25,
                                  (float)*(undefined8 *)pfVar9 / fVar25);
                    pfVar9 = pfVar9 + 8;
                  } while (uVar16 != 0);
                  if (uVar12 == uVar6) goto LAB_00d1eccc;
                }
                lVar21 = uVar13 - uVar6;
                pfVar9 = pfVar5 + uVar6;
                do {
                  lVar21 = lVar21 + -1;
                  *pfVar9 = *pfVar9 / fVar25;
                  pfVar9 = pfVar9 + 1;
                } while (lVar21 != 0);
              }
            }
LAB_00d1eccc:
            fVar28 = fVar32;
            fVar27 = fVar38;
            uVar2 = uVar2 + 1;
            lVar3 = lVar3 + -1;
            lVar22 = lVar22 + 1;
            pfVar10 = pfVar10 + -1;
            pfVar18 = pfVar18 + -1;
            pfVar11 = pfVar11 + -1;
            pfVar4 = pfVar4 + -1;
            pfVar5 = pfVar5 + -1;
            fVar33 = fVar29;
          } while (uVar2 != 4);
        }
      }
    }
    lVar23 = lVar15 + -1;
  } while (0 < lVar15);
  fVar24 = param_1[0x40];
  pfVar11 = param_1 + 0x43;
  uVar12 = -((ulong)pfVar11 >> 2);
  uVar2 = uVar12 & 3;
  if (uVar2 == 0) {
    fVar39 = param_1[0x41];
    fVar33 = param_1[0x3d];
    fVar28 = param_1[0x3e];
    fVar32 = param_1[0x42];
    fVar27 = param_1[2] + fVar33 * param_1[5] * fVar28;
    param_1[0x43] = param_1[6] + fVar32 * (*param_1 + fVar24 * param_1[3] * fVar39);
    fVar31 = param_1[8] + fVar32 * (param_1[2] + fVar24 * param_1[5] * fVar39);
    param_1[0x44] = param_1[7] + fVar32 * (param_1[1] + fVar24 * param_1[4] * fVar39);
    param_1[0x45] = fVar31;
    uVar36 = *(undefined8 *)pfVar11;
    fVar24 = param_1[0x3a];
    param_1[8] = fVar31;
    param_1[0x43] = *param_1 + fVar33 * param_1[3] * fVar28;
    param_1[0x44] = param_1[1] + fVar33 * param_1[4] * fVar28;
    param_1[0x45] = fVar27;
    *(undefined8 *)(param_1 + 6) = uVar36;
    uVar36 = *(undefined8 *)pfVar11;
    param_1[5] = fVar27;
    param_1[0x43] = *param_1 * fVar24;
    param_1[0x44] = param_1[1] * fVar24;
    param_1[0x45] = param_1[2] * fVar24;
    *(undefined8 *)(param_1 + 3) = uVar36;
    param_1[2] = param_1[2] * fVar24;
    *(undefined8 *)param_1 = *(undefined8 *)pfVar11;
    return;
  }
  fVar31 = param_1[0x41];
  fVar39 = param_1[0x42];
  uVar13 = uVar2;
  pfVar10 = param_1;
  do {
    uVar13 = uVar13 - 1;
    pfVar10[0x43] = pfVar10[6] + fVar39 * (*pfVar10 + fVar24 * pfVar10[3] * fVar31);
    pfVar10 = pfVar10 + 1;
  } while (uVar13 != 0);
  if (uVar2 != 3) {
    fVar31 = param_1[0x41];
    fVar39 = param_1[0x42];
    lVar23 = uVar2 << 2;
    do {
      pfVar10 = (float *)((long)param_1 + lVar23);
      lVar23 = lVar23 + 4;
      pfVar10[0x43] = pfVar10[6] + fVar39 * (*pfVar10 + fVar24 * pfVar10[3] * fVar31);
    } while (lVar23 != 0xc);
  }
  fVar24 = param_1[0x3d];
  fVar31 = param_1[0x3e];
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)pfVar11;
  param_1[8] = param_1[0x45];
  if (uVar2 < 2) {
    lVar15 = 0;
LAB_00d1f2d0:
    lVar23 = lVar15 - uVar2;
    pfVar10 = param_1 + lVar15;
    do {
      bVar1 = lVar23 != -1;
      lVar23 = lVar23 + 1;
      pfVar10[0x43] = *pfVar10 + fVar24 * pfVar10[3] * fVar31;
      pfVar10 = pfVar10 + 1;
    } while (bVar1);
  }
  else {
    uVar13 = uVar12 & 1;
    lVar15 = uVar2 - uVar13;
    lVar23 = uVar13 - uVar2;
    pfVar10 = param_1;
    do {
      pfVar18 = pfVar10 + 3;
      uVar36 = *(undefined8 *)pfVar10;
      pfVar4 = pfVar10 + 0x43;
      pfVar10 = pfVar10 + 2;
      lVar23 = lVar23 + 2;
      *(ulong *)pfVar4 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar18 >> 0x20) * fVar31 +
                    (float)((ulong)uVar36 >> 0x20) * fVar24,
                    (float)*(undefined8 *)pfVar18 * fVar31 + (float)uVar36 * fVar24);
    } while (lVar23 != 0);
    if (uVar13 != 0) goto LAB_00d1f2d0;
  }
  if (uVar2 != 3) {
    fVar31 = param_1[0x3e];
    uVar16 = uVar2 ^ 3;
    uVar13 = uVar2;
    if (1 < uVar16) {
      uVar20 = uVar16 & 2;
      uVar13 = uVar2 + uVar20;
      pfVar10 = param_1 + uVar2;
      uVar6 = uVar20;
      do {
        pfVar18 = pfVar10 + 3;
        uVar36 = *(undefined8 *)pfVar10;
        pfVar4 = pfVar10 + 0x43;
        pfVar10 = pfVar10 + 2;
        uVar6 = uVar6 - 2;
        *(ulong *)pfVar4 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar18 >> 0x20) * fVar31 +
                      (float)((ulong)uVar36 >> 0x20) * fVar24,
                      (float)*(undefined8 *)pfVar18 * fVar31 + (float)uVar36 * fVar24);
      } while (uVar6 != 0);
      if (uVar16 == uVar20) goto LAB_00d1f380;
    }
    lVar23 = uVar13 << 2;
    do {
      pfVar10 = (float *)((long)param_1 + lVar23);
      lVar23 = lVar23 + 4;
      pfVar10[0x43] = *pfVar10 + fVar24 * pfVar10[3] * fVar31;
    } while (lVar23 != 0xc);
  }
LAB_00d1f380:
  fVar24 = param_1[0x3a];
  *(undefined8 *)(param_1 + 3) = *(undefined8 *)pfVar11;
  param_1[5] = param_1[0x45];
  if (uVar2 < 2) {
    lVar15 = 0;
LAB_00d1f3d4:
    lVar23 = lVar15 - uVar2;
    pfVar10 = param_1 + lVar15;
    do {
      bVar1 = lVar23 != -1;
      lVar23 = lVar23 + 1;
      pfVar10[0x43] = *pfVar10 * fVar24;
      pfVar10 = pfVar10 + 1;
    } while (bVar1);
  }
  else {
    uVar12 = uVar12 & 1;
    lVar15 = uVar2 - uVar12;
    lVar23 = uVar12 - uVar2;
    pfVar10 = param_1;
    do {
      lVar23 = lVar23 + 2;
      *(ulong *)(pfVar10 + 0x43) =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) * fVar24,
                    (float)*(undefined8 *)pfVar10 * fVar24);
      pfVar10 = pfVar10 + 2;
    } while (lVar23 != 0);
    if (uVar12 != 0) goto LAB_00d1f3d4;
  }
  if (uVar2 != 3) {
    uVar13 = uVar2 ^ 3;
    uVar12 = uVar2;
    if (1 < uVar13) {
      uVar16 = uVar13 & 2;
      uVar12 = uVar2 + uVar16;
      pfVar10 = param_1 + uVar2;
      uVar2 = uVar16;
      do {
        uVar2 = uVar2 - 2;
        *(ulong *)(pfVar10 + 0x43) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) * fVar24,
                      (float)*(undefined8 *)pfVar10 * fVar24);
        pfVar10 = pfVar10 + 2;
      } while (uVar2 != 0);
      if (uVar13 == uVar16) goto LAB_00d1f45c;
    }
    lVar23 = uVar12 << 2;
    do {
      pfVar10 = (float *)((long)param_1 + lVar23);
      lVar23 = lVar23 + 4;
      pfVar10[0x43] = *pfVar10 * fVar24;
    } while (lVar23 != 0xc);
  }
LAB_00d1f45c:
  *(undefined8 *)param_1 = *(undefined8 *)pfVar11;
  param_1[2] = param_1[0x45];
  return;
}


// ==== 00d1f49c  FUN_00d1f49c  size=1384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d1f49c(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined4 *puVar15;
  ulong uVar16;
  long lVar17;
  undefined4 *puVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long local_d0;
  long lStack_c8;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 *local_98;
  long lStack_90;
  long local_88;
  undefined8 *puStack_80;
  long local_78;
  long local_70;
  undefined8 uStack_68;
  
  uVar7 = DAT_00418ae8;
  uVar6 = _UNK_004137b8;
  uVar5 = _DAT_004137b0;
  lVar10 = param_1[3];
  if ((undefined8 *)*param_1 == param_2) {
    *(undefined4 *)param_2 = 0x3f800000;
    *(undefined4 *)(param_2 + 4) = 0x3f800000;
    *(undefined8 *)((long)param_2 + 0xc) = uVar7;
    param_2[3] = 0;
    if (0 < lVar10) {
      lVar19 = lVar10 * 3;
      lVar24 = lVar10 * 4;
      lVar14 = 0;
      uVar23 = 3 - lVar10;
      lVar22 = lVar10 * 0xc + -0xc;
      puVar15 = (undefined4 *)((long)param_2 + lVar24);
      lVar17 = lVar10;
      lVar9 = lVar10;
      do {
        lVar21 = lVar9 + -1;
        lVar24 = lVar24 + -4;
        lVar19 = lVar19 + -3;
        lVar11 = param_1[4];
        lVar17 = lVar17 + -1;
        lStack_c8 = uVar23 - lVar11;
        lStack_90 = lStack_c8 + 1;
        local_a8 = lVar21;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar21 + lVar11;
          local_98 = param_2 + local_78 * 2;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar11 * 4 + lVar22 + lVar24 + lVar14 + 4;
          lVar11 = lVar17 * 3;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_009a10b8(&local_98,&local_d0,param_1[1] + lVar24,param_3);
        }
        else {
          local_78 = lVar21 + lVar11;
          local_98 = param_2 + local_78 * 2;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar11 * 4 + lVar22 + lVar24 + lVar14 + 4;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_009a1c44(&local_98,&local_d0,param_1[1] + lVar24,param_3);
          lVar11 = lVar19;
        }
        iVar4 = (int)lVar11 * 4;
        iVar20 = (int)puVar15;
        uVar8 = (ulong)-((int)param_2 + (int)lVar24 + iVar4 + 4U >> 2) & 3;
        uVar12 = (ulong)-((uint)(iVar20 + iVar4) >> 2) & 3;
        if ((long)uVar23 <= (long)uVar8) {
          uVar8 = uVar23;
        }
        uVar16 = uVar23;
        if ((long)uVar12 <= (long)uVar23) {
          uVar16 = uVar12;
        }
        uVar16 = uVar23 - uVar16;
        uVar12 = uVar16 + 3;
        if (-1 < (long)uVar16) {
          uVar12 = uVar16;
        }
        if (0 < (long)uVar8) {
          memset((void *)((long)param_2 + lVar24 + lVar11 * 4 + 4),0,uVar8 << 2);
        }
        lVar2 = (uVar12 & 0xfffffffffffffffc) + uVar8;
        if (3 < (long)uVar16) {
          uVar13 = (ulong)-((uint)(iVar20 + (int)(lVar11 * 4)) >> 2) & 3;
          uVar16 = uVar23;
          if ((long)uVar13 <= (long)uVar23) {
            uVar16 = uVar13;
          }
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar8 + 4)) {
            lVar3 = uVar8 + 4;
          }
          memset((void *)((long)param_2 + lVar24 + lVar11 * 4 + uVar16 * 4 + 4),0,
                 (lVar3 + ~uVar8) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar23) {
          uVar16 = (ulong)-((uint)(iVar20 + (int)(lVar11 * 4)) >> 2) & 3;
          uVar8 = uVar23;
          if ((long)uVar16 <= (long)uVar23) {
            uVar8 = uVar16;
          }
          memset((void *)((long)param_2 +
                         lVar24 + lVar11 * 4 + ((long)uVar12 >> 2) * 0x10 + uVar8 * 4 + 4),0,
                 (uVar23 - (uVar8 + (uVar12 & 0xfffffffffffffffc))) * 4);
        }
        lVar14 = lVar14 + -0xc;
        uVar23 = uVar23 + 1;
        puVar15 = puVar15 + -1;
        bVar1 = 1 < lVar9;
        lVar9 = lVar21;
      } while (bVar1);
      if (2 < lVar10) {
        return;
      }
    }
    puVar15 = (undefined4 *)((long)param_2 + 4);
    lVar19 = 0;
    uVar23 = 2;
    puVar18 = puVar15;
    do {
      uVar12 = (ulong)-((uint)puVar18 >> 2) & 3;
      uVar8 = uVar23;
      if ((long)uVar12 <= (long)uVar23) {
        uVar8 = uVar12;
      }
      uVar16 = uVar23 - uVar8;
      if ((long)uVar23 <= (long)uVar12) {
        uVar12 = uVar23;
      }
      uVar13 = uVar16 + 3;
      if (-1 < (long)uVar16) {
        uVar13 = uVar16;
      }
      if (0 < (long)uVar12) {
        memset(puVar15,0,uVar12 << 2);
      }
      lVar24 = (uVar13 & 0xfffffffffffffffc) + uVar12;
      if (3 < (long)uVar16) {
        lVar9 = lVar24;
        if (lVar24 <= (long)(uVar12 + 4)) {
          lVar9 = uVar12 + 4;
        }
        memset(puVar15 + uVar8,0,(lVar9 + ~uVar12) * 4 + 0x10 & 0xfffffffffffffff0);
      }
      if (lVar24 < (long)uVar23) {
        memset(puVar15 + uVar8 + ((long)uVar13 >> 2) * 4,0,(uVar16 + ((long)uVar13 >> 2) * -4) * 4);
      }
      lVar19 = lVar19 + 1;
      puVar15 = puVar15 + 4;
      uVar23 = uVar23 - 1;
      puVar18 = puVar18 + 4;
    } while (lVar19 < 3 - lVar10);
  }
  else {
    *(undefined4 *)(param_2 + 4) = 0x3f800000;
    param_2[1] = uVar6;
    *param_2 = uVar5;
    param_2[3] = uVar6;
    param_2[2] = uVar5;
    if (0x30 < lVar10) {
      FUN_00d20628(param_1,param_2,param_3,1);
      return;
    }
    if (0 < lVar10) {
      lVar19 = lVar10 + 1;
      lVar9 = lVar10 * 4;
      lVar17 = 0;
      lVar22 = lVar10 * 0xc + -0xc;
      lVar24 = 3 - lVar10;
      do {
        lVar9 = lVar9 + -4;
        lVar14 = param_1[4];
        lStack_c8 = lVar24 - lVar14;
        local_a8 = lVar19 + -2;
        lStack_90 = lStack_c8 + 1;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar19 + lVar14 + -2;
          local_98 = param_2 + local_78 * 2;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = lVar19 + lVar14 + -1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar14 * 4 + lVar22 + lVar9 + lVar17 + 4;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_009a10b8(&local_98,&local_d0,param_1[1] + lVar9,param_3);
        }
        else {
          local_78 = lVar19 + lVar14 + -2;
          local_98 = param_2 + local_78 * 2;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = lVar19 + lVar14 + -1;
          uStack_a0 = 3;
          local_d0 = local_b8 + (lVar14 + lVar10) * 4 + lVar22 + lVar17;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_009a1c44(&local_98,&local_d0,param_1[1] + lVar9,param_3);
        }
        lVar19 = lVar19 + -1;
        lVar17 = lVar17 + -0xc;
        lVar24 = lVar24 + 1;
        lVar10 = lVar10 + -1;
      } while (1 < lVar19);
    }
  }
  return;
}


// ==== 00d1fa04  FUN_00d1fa04  size=1244

undefined8 * FUN_00d1fa04(undefined8 *param_1,long *param_2,undefined8 *param_3,byte param_4)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 local_90;
  float local_88;
  float local_84;
  
  puVar7 = (undefined8 *)*param_2;
  uVar20 = puVar7[1];
  uVar19 = *puVar7;
  param_1[1] = uVar20;
  *param_1 = uVar19;
  uVar24 = puVar7[3];
  uVar23 = puVar7[2];
  param_1[3] = uVar24;
  param_1[2] = uVar23;
  fVar25 = *(float *)(puVar7 + 4);
  *(undefined4 *)(param_1 + 1) = 0;
  *(float *)(param_1 + 4) = fVar25;
  if (((undefined8 *)((long)param_1 + 0x24U) != param_3) && ((param_4 & 1) != 0)) {
    uVar29 = *param_3;
    *(undefined8 *)((long)param_1 + 0x2c) = param_3[1];
    *(undefined8 *)((long)param_1 + 0x24) = uVar29;
    uVar29 = param_3[2];
    *(undefined8 *)((long)param_1 + 0x3c) = param_3[3];
    *(undefined8 *)((long)param_1 + 0x34) = uVar29;
    *(undefined4 *)((long)param_1 + 0x44) = *(undefined4 *)(param_3 + 4);
  }
  fVar25 = ABS((float)uVar19) + ABS((float)((ulong)uVar19 >> 0x20)) + 0.0 +
           ABS((float)((ulong)uVar20 >> 0x20)) + ABS((float)uVar23) +
           ABS((float)((ulong)uVar23 >> 0x20)) +
           ABS((float)uVar24) + ABS((float)((ulong)uVar24 >> 0x20)) + ABS(fVar25);
  lVar3 = 0x78;
  if (param_1[0x13] != -1) {
    lVar3 = param_1[0x13];
  }
  lVar16 = 0;
  local_84 = 0.0;
  if (fVar25 != 0.0) {
    fVar25 = fVar25 * 1.4210855e-14;
    lVar15 = 0;
    uVar14 = ~(ulong)param_1;
    uVar13 = 2;
    lVar17 = lVar16;
    if (fVar25 <= 1.1754944e-38) {
      fVar25 = 1.1754944e-38;
    }
    do {
      uVar8 = uVar13 * 0x10;
      uVar9 = uVar13;
      uVar11 = uVar8;
      do {
        uVar6 = uVar9;
        uVar11 = uVar11 - 0x10;
        lVar16 = lVar17;
        if ((long)uVar6 < 1) {
          uVar6 = 0;
          if (uVar13 != 0) goto LAB_00d1fbac;
          goto LAB_00d1fc24;
        }
        pfVar10 = (float *)((long)param_1 + uVar11);
        fVar18 = (ABS(*pfVar10) + ABS(pfVar10[4])) * 1.1920929e-07;
        fVar21 = fVar25;
        if (fVar25 <= fVar18) {
          fVar21 = fVar18;
        }
        uVar9 = uVar6 - 1;
      } while (fVar21 < ABS(pfVar10[1]));
      if (uVar6 == uVar13) {
LAB_00d1fc24:
        uVar11 = uVar13 - 1;
        *(float *)(param_1 + uVar13 * 2) = *(float *)(param_1 + uVar13 * 2) + local_84;
        if (0 < (long)uVar13) {
          *(undefined4 *)((long)param_1 + uVar13 * 0x10 + -0xc) = 0;
        }
        lVar15 = 0;
      }
      else {
LAB_00d1fbac:
        uVar11 = uVar13 - 1;
        if (uVar6 == uVar11) {
          FUN_00d21bb4(param_1,uVar13,param_4 & 1,&local_84);
          lVar15 = 0;
          uVar11 = uVar13 - 2;
        }
        else {
          local_90 = 0;
          local_88 = 0.0;
          lVar16 = uVar11 * 3 + uVar13;
          lVar2 = uVar13 * 3 + uVar11;
          fVar18 = *(float *)(param_1 + uVar13 * 2);
          fVar22 = *(float *)(param_1 + uVar11 * 2);
          fVar21 = *(float *)((long)param_1 + lVar16 * 4) * *(float *)((long)param_1 + lVar2 * 4);
          if (lVar15 == 0x1e) {
            fVar26 = (fVar22 - fVar18) * 0.5;
            fVar27 = fVar26 + fVar26 * fVar21;
            if (fVar27 <= 0.0) goto joined_r0x00d1fe90;
            fVar27 = SQRT(fVar27);
            fVar28 = -fVar27;
            if (fVar18 <= fVar22) {
              fVar28 = fVar27;
            }
            uVar11 = uVar13 + 1;
            fVar18 = fVar18 - fVar21 / (fVar26 + fVar28);
            local_84 = fVar18 + local_84;
            if (uVar11 < 2) {
              uVar9 = 0;
LAB_00d1fe54:
              lVar16 = (uVar13 - uVar9) + 1;
              pfVar10 = (float *)(param_1 + uVar9 * 2);
              do {
                lVar16 = lVar16 + -1;
                *pfVar10 = *pfVar10 - fVar18;
                pfVar10 = pfVar10 + 4;
              } while (lVar16 != 0);
            }
            else {
              uVar9 = 0;
              if ((uVar14 <= uVar8 && uVar8 - uVar14 != 0) || (uVar13 >> 0x3c != 0))
              goto LAB_00d1fe54;
              uVar9 = uVar11 & 0xfffffffffffffffe;
              uVar8 = uVar9;
              pfVar10 = (float *)(param_1 + 2);
              do {
                uVar8 = uVar8 - 2;
                pfVar10[-4] = pfVar10[-4] - fVar18;
                *pfVar10 = *pfVar10 - fVar18;
                pfVar10 = pfVar10 + 8;
              } while (uVar8 != 0);
              if (uVar11 != uVar9) goto LAB_00d1fe54;
            }
            fVar21 = 0.964;
            fVar18 = 0.964;
            fVar22 = 0.964;
          }
          else if (lVar15 == 10) {
            uVar11 = uVar13 + 1;
            local_84 = fVar18 + local_84;
            if (uVar11 < 2) {
              uVar9 = 0;
LAB_00d1fcf4:
              lVar12 = (uVar13 - uVar9) + 1;
              pfVar10 = (float *)(param_1 + uVar9 * 2);
              do {
                lVar12 = lVar12 + -1;
                *pfVar10 = *pfVar10 - fVar18;
                pfVar10 = pfVar10 + 4;
              } while (lVar12 != 0);
            }
            else {
              uVar9 = 0;
              if ((uVar14 <= uVar8 && uVar8 - uVar14 != 0) || (uVar13 >> 0x3c != 0))
              goto LAB_00d1fcf4;
              uVar9 = uVar11 & 0xfffffffffffffffe;
              uVar8 = uVar9;
              pfVar10 = (float *)(param_1 + 2);
              do {
                uVar8 = uVar8 - 2;
                pfVar10[-4] = pfVar10[-4] - fVar18;
                *pfVar10 = *pfVar10 - fVar18;
                pfVar10 = pfVar10 + 8;
              } while (uVar8 != 0);
              if (uVar11 != uVar9) goto LAB_00d1fcf4;
            }
            fVar21 = ABS(*(float *)((long)param_1 + lVar16 * 4)) +
                     ABS(*(float *)((long)param_1 + lVar2 * 4 + -0x18));
            fVar18 = fVar21 * 0.75;
            fVar21 = fVar21 * fVar21 * -0.4375;
            fVar22 = fVar18;
          }
joined_r0x00d1fe90:
          lVar16 = lVar17 + 1;
          if (lVar3 <= lVar17) break;
          uVar11 = uVar13 - 2;
          lVar15 = lVar15 + 1;
          if ((long)uVar6 <= (long)uVar11) {
            pfVar10 = (float *)((long)param_1 + uVar13 * 0x10 + -0x14);
            uVar9 = uVar11;
            do {
              fVar28 = pfVar10[-3];
              pfVar4 = pfVar10 + 1;
              local_88 = pfVar10[2];
              fVar27 = *pfVar10 + ((fVar18 - fVar28) * (fVar22 - fVar28) - fVar21) / pfVar10[-2];
              fVar26 = ((*pfVar4 - fVar28) - (fVar18 - fVar28)) - (fVar22 - fVar28);
              uVar11 = uVar6;
              if (uVar6 == uVar9) break;
              pfVar1 = pfVar10 + -7;
              pfVar5 = pfVar10 + -6;
              pfVar10 = pfVar10 + -4;
              uVar11 = uVar9;
              uVar9 = uVar9 - 1;
            } while (fVar27 * (ABS(*pfVar4) + ABS(fVar28) + ABS(*pfVar1)) * 1.1920929e-07 <=
                     ABS((ABS(local_88) + ABS(fVar26)) * *pfVar5));
            local_90 = CONCAT44(fVar26,fVar27);
          }
          FUN_00d21e2c(param_1,uVar6,uVar11,uVar13,param_4 & 1,&local_90,param_1 + 9);
          uVar11 = uVar13;
          lVar16 = lVar17 + 1;
        }
      }
      uVar13 = uVar11;
      lVar17 = lVar16;
    } while (-1 < (long)uVar11);
  }
  *(undefined1 *)((long)param_1 + 0x94) = 1;
  *(uint *)(param_1 + 0x12) = (uint)(lVar3 < lVar16) << 1;
  *(byte *)((long)param_1 + 0x95) = param_4 & 1;
  return param_1;
}


// ==== 00d1fee0  FUN_00d1fee0  size=652

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d1fee0(long param_1,undefined4 *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_15c;
  long local_158 [4];
  undefined8 uStack_138;
  long local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  long local_f0 [3];
  long local_d8;
  undefined8 uStack_d0;
  long local_c8;
  long local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  
  uVar6 = _UNK_00414dd8;
  uVar5 = _DAT_00414dd0;
  local_158[0] = param_1 + 4;
  local_158[1] = 2;
  uStack_128 = 0;
  local_120 = 0;
  lVar1 = param_1 + 8;
  uStack_110 = _UNK_00414dd8;
  local_118 = _DAT_00414dd0;
  local_f0[1] = 1;
  uStack_d0 = 2;
  local_100 = 3;
  local_90 = 1;
  uStack_78 = _UNK_00414dd8;
  local_80 = _DAT_00414dd0;
  uStack_a8 = 0;
  local_98 = _DAT_00414dd0;
  uStack_a0 = 0;
  local_68 = 3;
  local_158[3] = param_1;
  local_130 = param_1;
  local_f0[0] = lVar1;
  local_d8 = local_158[0];
  local_c0 = param_1;
  local_b0 = param_1;
  FUN_009a1864(local_158,local_f0,&local_f8,&local_f4);
  uVar8 = _UNK_00415878;
  uVar7 = _DAT_00415870;
  local_158[0] = param_1 + 0x10;
  *(undefined4 *)(param_1 + 4) = local_f4;
  *param_2 = local_f8;
  local_158[2] = 2;
  local_158[1] = 2;
  local_130 = 1;
  uStack_138 = 1;
  uStack_128 = 3;
  local_f0[1] = 1;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_a8 = uVar8;
  local_b0 = uVar7;
  local_98 = 3;
  local_158[3] = param_1;
  local_f0[0] = lVar1;
  local_d8 = param_1;
  local_c8 = param_1;
  FUN_009a10b8(local_158,local_f0,&local_f8,param_3);
  uVar4 = _UNK_0040ef18;
  uVar3 = _DAT_0040ef10;
  local_f0[1] = 1;
  uStack_a8 = uVar8;
  local_b0 = uVar7;
  lVar2 = param_1 + 0xc;
  local_158[2] = 2;
  uStack_128 = 3;
  local_c0 = 0;
  uStack_b8 = 0;
  local_98 = 3;
  local_130 = _UNK_0040ef18;
  uStack_138 = _DAT_0040ef10;
  local_15c = local_f8;
  local_158[0] = lVar2;
  local_158[3] = param_1;
  local_f0[0] = lVar1;
  local_d8 = param_1;
  local_c8 = param_1;
  FUN_00d2016c(local_158,local_f0,&local_15c,param_3);
  local_158[0] = param_1 + 0x14;
  local_118 = 3;
  uStack_110 = 2;
  local_120 = uVar4;
  uStack_128 = uVar3;
  lVar1 = param_1 + 0x18;
  local_158[1] = 1;
  local_f0[1] = 0;
  uStack_78 = uVar6;
  local_80 = uVar5;
  local_100 = 3;
  local_90 = 2;
  uStack_a8 = uVar3;
  local_98 = 3;
  uStack_a0 = uVar4;
  uStack_d0 = 1;
  local_68 = 3;
  local_158[3] = lVar2;
  local_130 = param_1;
  local_f0[0] = lVar1;
  local_d8 = local_158[0];
  local_c0 = lVar2;
  local_b0 = param_1;
  FUN_009a1864(local_158,local_f0,&local_f8,&local_f4);
  local_158[0] = param_1 + 0x20;
  *(undefined4 *)(param_1 + 0x14) = local_f4;
  param_2[1] = local_f8;
  uStack_128 = 3;
  local_158[2] = 1;
  local_158[1] = 1;
  local_f0[1] = 0;
  local_130 = 2;
  uStack_138 = 2;
  local_b0 = 3;
  uStack_a8 = 3;
  local_98 = 3;
  uStack_b8 = uVar4;
  local_c0 = uVar3;
  local_158[3] = param_1;
  local_f0[0] = lVar1;
  local_d8 = lVar2;
  local_c8 = param_1;
  FUN_009a10b8(local_158,local_f0,&local_f8,param_3);
  local_f0[1] = 0;
  uStack_b8 = uVar4;
  local_c0 = uVar3;
  local_158[2] = 1;
  uStack_128 = 3;
  local_b0 = 3;
  uStack_a8 = 3;
  local_98 = 3;
  local_130 = _UNK_00412ae8;
  uStack_138 = _DAT_00412ae0;
  local_15c = local_f8;
  local_158[0] = lVar1;
  local_158[3] = param_1;
  local_f0[0] = lVar1;
  local_d8 = lVar2;
  local_c8 = param_1;
  FUN_00d2016c(local_158,local_f0,&local_15c,param_3);
  return;
}


// ==== 00d2016c  FUN_00d2016c  size=1212

void FUN_00d2016c(ulong *param_1,ulong *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  ulong uVar8;
  float *pfVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  float *pfVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulong local_140;
  float local_138;
  ulong local_130;
  ulong uStack_128;
  ulong local_118;
  ulong local_108;
  ulong uStack_100;
  ulong local_f8;
  ulong uStack_f0;
  ulong local_e8;
  ulong local_d8;
  ulong *puStack_d0;
  ulong local_c8;
  undefined8 local_b8;
  ulong local_a8;
  ulong uStack_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_78;
  ulong uStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar15 = param_1[2];
  if (uVar15 != 1) {
    if (*param_3 == 0.0) goto LAB_00d20564;
    uVar10 = *param_1;
    uVar17 = param_1[6];
    pfVar1 = (float *)*param_2;
    uVar7 = param_2[1];
    pfVar6 = (float *)(uVar10 + uVar17 * 4);
    if (((ulong)param_4 & 3) == 0) {
      uVar2 = -((uint)param_4 >> 2);
      uVar16 = (ulong)uVar2 & 3;
      if ((uVar2 & 3) != 0) goto LAB_00d202a0;
LAB_00d20360:
      if (uVar7 == 0) {
        memset(param_4 + uVar16,0,uVar16 * -4 + 0xc);
      }
      else if ((long)uVar7 < 2) {
        if (7 < 3 - uVar16) {
          if (((float *)(uVar10 + uVar17 * 4 + 0xc) <= param_4 + uVar16 ||
               param_4 + 3 <= (float *)(uVar10 + (uVar16 + uVar17) * 4)) &&
             ((float *)((long)pfVar1 + 1U) <= param_4 + uVar16 || param_4 + 3 <= pfVar1)) {
            fVar18 = *pfVar1;
            lVar12 = 0;
            puVar11 = (undefined8 *)(uVar10 + (uVar16 + uVar17) * 4 + 0x10);
            pfVar5 = param_4 + uVar16 + 4;
            do {
              puVar4 = puVar11 + -1;
              uVar21 = puVar11[-2];
              uVar23 = puVar11[1];
              uVar22 = *puVar11;
              puVar11 = puVar11 + 4;
              lVar12 = lVar12 + -8;
              *(ulong *)(pfVar5 + -2) =
                   CONCAT44((float)((ulong)*puVar4 >> 0x20) * fVar18,(float)*puVar4 * fVar18);
              *(ulong *)(pfVar5 + -4) =
                   CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar18,(float)uVar21 * fVar18);
              *(ulong *)(pfVar5 + 2) =
                   CONCAT44((float)((ulong)uVar23 >> 0x20) * fVar18,(float)uVar23 * fVar18);
              *(ulong *)pfVar5 =
                   CONCAT44((float)((ulong)uVar22 >> 0x20) * fVar18,(float)uVar22 * fVar18);
              pfVar5 = pfVar5 + 8;
            } while (lVar12 != 0);
            if (uVar16 == 3) goto LAB_00d2042c;
          }
        }
        lVar12 = uVar16 << 2;
        do {
          *(float *)((long)param_4 + lVar12) = *(float *)((long)pfVar6 + lVar12) * *pfVar1;
          lVar12 = lVar12 + 4;
        } while (lVar12 != 0xc);
      }
      else {
        pfVar5 = (float *)(uVar10 + (uVar16 + uVar17) * 4 + 0xc);
        do {
          fVar18 = pfVar6[uVar16] * *pfVar1;
          pfVar13 = pfVar5;
          lVar12 = uVar7 - 1;
          pfVar9 = pfVar1;
          do {
            pfVar9 = pfVar9 + 1;
            lVar12 = lVar12 + -1;
            fVar18 = *pfVar13 + *pfVar9 * fVar18;
            pfVar13 = pfVar13 + 3;
          } while (lVar12 != 0);
          param_4[uVar16] = fVar18;
          uVar16 = uVar16 + 1;
          pfVar5 = pfVar5 + 1;
        } while (uVar16 != 3);
      }
    }
    else {
      uVar16 = 3;
LAB_00d202a0:
      if (uVar7 == 0) {
        memset(param_4,0,uVar16 << 2);
      }
      else {
        pfVar5 = pfVar6;
        pfVar9 = param_4;
        uVar8 = uVar16;
        if (uVar7 - 1 == 0 || (long)uVar7 < 1) {
          do {
            uVar8 = uVar8 - 1;
            *pfVar9 = *pfVar5 * *pfVar1;
            pfVar5 = pfVar5 + 1;
            pfVar9 = pfVar9 + 1;
          } while (uVar8 != 0);
        }
        else {
          uVar8 = 0;
          pfVar5 = (float *)(uVar10 + uVar17 * 4 + 0xc);
          do {
            fVar18 = pfVar6[uVar8] * *pfVar1;
            pfVar13 = pfVar5;
            lVar12 = uVar7 - 1;
            pfVar9 = pfVar1;
            do {
              pfVar9 = pfVar9 + 1;
              lVar12 = lVar12 + -1;
              fVar18 = *pfVar13 + *pfVar9 * fVar18;
              pfVar13 = pfVar13 + 3;
            } while (lVar12 != 0);
            param_4[uVar8] = fVar18;
            uVar8 = uVar8 + 1;
            pfVar5 = pfVar5 + 1;
          } while (uVar8 != uVar16);
        }
      }
      if (uVar16 != 3) goto LAB_00d20360;
    }
LAB_00d2042c:
    pfVar6 = (float *)*param_1;
    fVar19 = *param_4;
    puStack_d0 = &local_140;
    fVar18 = *pfVar6;
    *param_4 = fVar18 + fVar19;
    param_4[1] = pfVar6[1] + param_4[1];
    param_4[2] = pfVar6[2] + param_4[2];
    pfVar6 = (float *)*param_1;
    fVar20 = *param_3;
    *pfVar6 = *pfVar6 - (fVar18 + fVar19) * fVar20;
    pfVar6[1] = pfVar6[1] - param_4[1] * fVar20;
    pfVar6[2] = pfVar6[2] - param_4[2] * fVar20;
    uStack_128 = param_2[1];
    local_130 = *param_2;
    local_138 = *param_3;
    local_118 = param_2[3];
    local_e8 = param_2[9];
    local_d8 = param_2[0xb];
    uStack_100 = param_2[6];
    local_108 = param_2[5];
    uStack_f0 = param_2[8];
    local_f8 = param_2[7];
    fVar18 = (float)*(undefined8 *)param_4 * local_138;
    fVar19 = (float)((ulong)*(undefined8 *)param_4 >> 0x20) * local_138;
    local_140 = CONCAT44(fVar19,fVar18);
    local_138 = local_138 * param_4[2];
    local_b8 = 1;
    local_c8 = local_130;
    local_a8 = local_108;
    uStack_a0 = uStack_100;
    local_98 = local_f8;
    uStack_90 = uStack_f0;
    local_78 = local_130;
    uStack_70 = uStack_128;
    if (1 < (long)uVar15) {
      lVar12 = 0;
      pfVar6 = (float *)(uVar10 + uVar17 * 4 + 4);
      uVar7 = local_140;
      while( true ) {
        lVar14 = lVar12 * 4;
        pfVar6[-1] = pfVar6[-1] - *(float *)(local_130 + lVar14) * (float)uVar7;
        *pfVar6 = *pfVar6 - *(float *)(local_130 + lVar14) * fVar19;
        pfVar6[1] = pfVar6[1] - *(float *)(local_130 + lVar14) * local_138;
        if (uVar15 - 2 == lVar12) break;
        uVar7 = (ulong)(uint)fVar18;
        lVar12 = lVar12 + 1;
        pfVar6 = pfVar6 + 3;
      }
    }
    goto LAB_00d20564;
  }
  uVar15 = *param_1;
  fVar18 = 1.0 - *param_3;
  if ((uVar15 & 3) == 0) {
    uVar2 = -((uint)uVar15 >> 2);
    uVar7 = (ulong)uVar2 & 3;
    if ((uVar2 & 3) != 0) goto LAB_00d2020c;
  }
  else {
    uVar7 = 3;
LAB_00d2020c:
    uVar10 = 0;
    do {
      lVar12 = uVar10 * 4;
      uVar10 = uVar10 + 1;
      *(float *)(uVar15 + lVar12) = fVar18 * *(float *)(uVar15 + lVar12);
    } while (uVar7 != uVar10);
    if (uVar7 == 3) goto LAB_00d20564;
  }
  if (7 < 3 - uVar7) {
    lVar12 = 0;
    puVar11 = (undefined8 *)(uVar15 + uVar7 * 4 + 0x10);
    do {
      lVar12 = lVar12 + -8;
      puVar11[-1] = CONCAT44(fVar18 * (float)((ulong)puVar11[-1] >> 0x20),
                             fVar18 * (float)puVar11[-1]);
      puVar11[-2] = CONCAT44(fVar18 * (float)((ulong)puVar11[-2] >> 0x20),
                             fVar18 * (float)puVar11[-2]);
      puVar11[1] = CONCAT44(fVar18 * (float)((ulong)puVar11[1] >> 0x20),fVar18 * (float)puVar11[1]);
      *puVar11 = CONCAT44(fVar18 * (float)((ulong)*puVar11 >> 0x20),fVar18 * (float)*puVar11);
      puVar11 = puVar11 + 4;
    } while (lVar12 != 0);
    if (uVar7 == 3) goto LAB_00d20564;
  }
  lVar12 = uVar7 << 2;
  do {
    *(float *)(uVar15 + lVar12) = fVar18 * *(float *)(uVar15 + lVar12);
    lVar12 = lVar12 + 4;
  } while (lVar12 != 0xc);
LAB_00d20564:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d20628  FUN_00d20628  size=876

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d20628(long *param_1,long param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long local_f8;
  long lStack_f0;
  long local_e0;
  ulong uStack_d8;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 uStack_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  ulong local_60;
  undefined8 uStack_58;
  
  uVar3 = _UNK_0040fbe8;
  uVar2 = _DAT_0040fbe0;
  if ((param_4 & 1) == 0) {
    bVar4 = false;
    lVar5 = param_1[3];
  }
  else {
    bVar4 = (char)param_1[2] == '\0';
    lVar5 = param_1[3];
  }
  if (lVar5 < 0x30) {
    if (0 < lVar5) {
      lVar8 = 0;
      lVar9 = -1;
      if (bVar4) {
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_88 = param_2 + local_68 * 0x10;
          local_80 = 3 - local_68;
          uStack_58 = 3;
          uStack_90 = 3;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 2 - local_68;
          local_c0 = local_a8 + local_a0 * 4 + local_98 * 0xc;
          local_78 = local_80;
          local_70 = param_2;
          local_60 = local_68;
          FUN_009a10b8(&local_88,&local_c0,param_1[1] + local_98 * 4,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
      else {
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_80 = 3 - local_68;
          local_88 = param_2 + local_68 * 4;
          local_78 = 3;
          uStack_58 = uVar3;
          local_60 = uVar2;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 2 - local_68;
          uStack_90 = 3;
          local_c0 = local_a8 + local_a0 * 4 + local_98 * 0xc;
          local_70 = param_2;
          FUN_009a10b8(&local_88,&local_c0,param_1[1] + local_98 * 4,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
    }
  }
  else {
    if (lVar5 < 0x60) {
      uVar1 = (int)lVar5 + 1;
      lVar8 = (long)((ulong)(uint)(int)(char)((char)uVar1 + (char)((uVar1 & 0x80) >> 7)) << 0x20) >>
              0x21;
    }
    else {
      lVar8 = 0x30;
    }
    if (bVar4) {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        uStack_58 = 3;
        local_a0 = param_1[4] + uStack_d8;
        local_c0 = param_2 + local_a0 * 0x10;
        local_b8 = 3 - local_a0;
        uStack_90 = 3;
        local_88 = local_70 + local_a0 * 4 + uStack_d8 * 0xc;
        local_c8 = 2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 4;
        local_b0 = local_b8;
        local_a8 = param_2;
        local_98 = local_a0;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_00d20994(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
    else {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        local_a0 = param_1[4] + uStack_d8;
        local_b8 = 3 - local_a0;
        local_c0 = param_2 + local_a0 * 4;
        local_88 = local_70 + local_a0 * 4 + uStack_d8 * 0xc;
        uStack_58 = 3;
        local_b0 = 3;
        uStack_90 = uVar3;
        local_98 = uVar2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 4;
        local_c8 = 2;
        local_a8 = param_2;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_00d20994(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
  }
  return;
}


// ==== 00d20994  FUN_00d20994  size=844

void FUN_00d20994(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined1 auStack_158 [40];
  long local_130;
  long lStack_128;
  ulong local_120;
  long local_118;
  long local_110;
  undefined4 local_104;
  ulong *local_100;
  undefined1 *puStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulong auStack_d0 [6];
  undefined1 auStack_a0 [56];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar11 = param_2[2];
  local_120 = 0;
  local_118 = 0;
  local_110 = 0;
  if (lVar11 != 0) {
    lVar13 = 0;
    if (lVar11 != 0) {
      lVar13 = 0x7fffffffffffffff / lVar11;
    }
    if (lVar13 < lVar11) {
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00d20c9c to 00d20cb3 has its CatchHandler @ 00d20d0c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar7 = lVar11 * lVar11;
  uVar10 = local_120;
  if (uVar7 == 0) {
LAB_00d20a20:
    local_120 = uVar10;
    local_118 = lVar11;
    local_110 = lVar11;
    if ((param_4 & 1) == 0) {
      FUN_00d20d1c(&local_120,param_2,param_3);
    }
    else {
                    /* try { // try from 00d20a2c to 00d20a4f has its CatchHandler @ 00d20cf0 */
      FUN_00d20d1c(&local_120,param_2,param_3);
    }
    uVar6 = *param_2;
    lVar11 = param_2[1];
    uVar8 = param_2[6];
    lVar14 = param_2[2];
    lVar13 = param_1[2];
    uVar12 = param_1[6];
    uVar9 = *param_1;
    uVar7 = lVar13 * lVar14;
    uVar10 = (ulong)-((uint)auStack_158 >> 2) & 2;
    if ((long)uVar7 <= (long)uVar10) {
      uVar10 = uVar7;
    }
    uVar15 = uVar7 - uVar10;
    uVar2 = uVar15 + 3;
    if (-1 < (long)uVar15) {
      uVar2 = uVar15;
    }
    local_130 = lVar14;
    lStack_128 = lVar13;
    if (0 < (long)uVar10) {
      memset(auStack_158,0,uVar10 << 2);
    }
    lVar1 = (uVar2 & 0xfffffffffffffffc) + uVar10;
    if (3 < (long)uVar15) {
      lVar3 = lVar1;
      if (lVar1 <= (long)(uVar10 + 4)) {
        lVar3 = uVar10 + 4;
      }
      memset(auStack_158 + uVar10 * 4,0,(lVar3 + ~uVar10) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar1 < (long)uVar7) {
      memset(auStack_158 + ((long)uVar2 >> 2) * 0x10 + uVar10 * 4,0,((long)uVar15 % 4) * 4);
    }
    local_104 = 0x3f800000;
    lVar1 = lVar11;
    if (lVar14 <= lVar11) {
      lVar1 = lVar14;
    }
    local_e0 = 3;
    local_100 = auStack_d0;
    puStack_f8 = auStack_a0;
    uStack_e8 = 3;
    local_f0 = 3;
                    /* try { // try from 00d20b58 to 00d20b8b has its CatchHandler @ 00d20cec */
    FUN_009a3b1c(lVar1,lVar13,lVar11,uVar6,uVar8,uVar9,uVar12,auStack_158,local_130,&local_104,
                 &local_100);
    if ((param_4 & 1) == 0) {
      local_100 = &local_120;
      puStack_f8 = auStack_158;
                    /* try { // try from 00d20bbc to 00d20bc7 has its CatchHandler @ 00d20ce0 */
      FUN_00d217f0(auStack_158,&local_100);
    }
    else {
      local_100 = &local_120;
      puStack_f8 = auStack_158;
                    /* try { // try from 00d20ba0 to 00d20bab has its CatchHandler @ 00d20ce4 */
      FUN_00d21428(auStack_158,&local_100);
    }
    local_104 = 0xbf800000;
    local_e0 = 3;
    local_100 = auStack_d0;
    puStack_f8 = auStack_a0;
    uStack_e8 = 3;
    local_f0 = 3;
                    /* try { // try from 00d20bfc to 00d20c1f has its CatchHandler @ 00d20ce8 */
    FUN_009a796c(lVar11,lStack_128,lVar1,uVar6,uVar8,auStack_158,local_130,*param_1,param_1[6],
                 &local_104,&local_100);
    if (local_120 != 0) {
      free(*(void **)(local_120 - 8));
    }
    if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (uVar7 >> 0x3e != 0) {
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00d20cc4 to 00d20cdb has its CatchHandler @ 00d20d0c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  pvVar5 = malloc(uVar7 * 4 + 0x10);
  if (pvVar5 != (void *)0x0) {
    uVar10 = (long)pvVar5 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar10 - 8) = pvVar5;
    if (uVar10 != 0) goto LAB_00d20a20;
  }
  uVar6 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 00d20c74 to 00d20c8b has its CatchHandler @ 00d20d0c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00d20d1c  FUN_00d20d1c  size=1456

void FUN_00d20d1c(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  void *__s;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  undefined8 uVar34;
  long lVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float fVar38;
  undefined4 local_27c;
  long local_278;
  long local_270;
  ulong uStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long lStack_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long local_220;
  long lStack_218;
  void *local_210 [2];
  ulong local_200;
  long lStack_1f8;
  long local_1e8;
  long *plStack_1e0;
  ulong local_1d8;
  undefined8 uStack_1d0;
  long local_1c8;
  long local_1b8;
  long lStack_1b0;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  undefined1 auStack_138 [16];
  long local_128;
  float local_120;
  long local_118;
  long local_110;
  long local_100;
  long local_f8;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  long local_b8;
  undefined8 local_b0;
  ulong local_a8;
  long local_a0;
  long local_98;
  long local_88;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  lVar15 = param_2[2];
  uVar5 = lVar15 - 1;
  if (0 < lVar15) {
    lVar25 = lVar15 * 4 + -4;
    lVar24 = 0;
    lVar28 = lVar25;
    uVar31 = uVar5;
    do {
      uVar18 = lVar15 + ~uVar31;
      if (uVar18 != 0) {
        lVar17 = *param_2;
        lVar19 = param_2[1];
        lStack_188 = param_2[3];
        local_190 = param_2[2];
        lStack_178 = param_2[5];
        lStack_180 = param_2[4];
        lStack_198 = param_2[1];
        local_1a0 = *param_2;
        lVar26 = param_2[6];
        fVar38 = *(float *)(*param_3 + uVar31 * 4);
        lVar12 = param_2[3];
        lVar23 = param_2[2];
        lVar32 = param_2[5];
        lVar13 = param_2[4];
        lVar27 = param_2[2];
        lVar35 = param_2[1];
        lVar33 = *param_2;
        lVar29 = param_1[2];
        lVar20 = *param_1 + lVar29 * uVar31 * 4;
        __s = (void *)(lVar20 + (lVar29 - uVar18) * 4);
        uVar16 = uVar18;
        if ((((ulong)__s & 3) == 0) &&
           (uVar16 = (ulong)-((uint)__s >> 2) & 3, (long)uVar18 <= (long)uVar16)) {
          uVar16 = uVar18;
        }
        uVar30 = uVar18 - uVar16;
        uVar22 = uVar30 + 3;
        if (-1 < (long)uVar30) {
          uVar22 = uVar30;
        }
        local_168 = local_1a0;
        lStack_160 = lStack_198;
        local_158 = local_190;
        lStack_150 = lStack_188;
        local_148 = lStack_180;
        lStack_140 = lStack_178;
        if (0 < (long)uVar16) {
          memset(__s,0,uVar16 << 2);
        }
        lVar2 = (uVar22 & 0xfffffffffffffffc) + uVar16;
        if (3 < (long)uVar30) {
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar16 + 4)) {
            lVar3 = uVar16 + 4;
          }
          memset((void *)((long)__s + uVar16 * 4),0,
                 (lVar3 + ~uVar16) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar18) {
          memset((void *)((long)__s + lVar2 * 4),0,((long)uVar30 % 4) * 4);
        }
        local_27c = 0x3f800000;
        lStack_228 = uVar31 + 1;
        local_100 = lVar17 + lVar26 * uVar31 * 4;
        local_278 = lVar17 + lStack_228 * 4 + (lVar27 - uVar18) * lVar26 * 4;
        local_270 = lVar19 + ~uVar31;
        local_120 = -fVar38;
        local_118 = local_100 + lStack_228 * 4;
        uStack_1d0 = 0;
        lStack_d0 = lStack_150;
        local_d8 = local_158;
        lStack_c0 = lStack_140;
        lStack_c8 = local_148;
        lStack_e0 = lStack_160;
        local_e8 = local_168;
        local_b0 = 0;
        uStack_268 = uVar18;
        local_230 = lVar26;
        local_220 = lVar27 - uVar18;
        lStack_218 = lVar26;
        local_210[0] = __s;
        local_200 = uVar18;
        lStack_1f8 = lVar20;
        local_1e8 = lVar29;
        plStack_1e0 = param_1;
        local_1d8 = uVar31;
        local_1c8 = lVar29;
        local_1b8 = lVar29 - uVar18;
        lStack_1b0 = lVar29;
        local_128 = local_270;
        local_110 = local_270;
        local_f8 = lVar19;
        local_b8 = lVar26;
        local_a8 = uVar31;
        local_a0 = lVar26;
        local_98 = lStack_228;
        local_88 = lVar26;
        local_260 = lVar33;
        lStack_258 = lVar35;
        local_250 = lVar23;
        lStack_248 = lVar12;
        lStack_240 = lVar13;
        lStack_238 = lVar32;
        FUN_00d212cc(&local_278,auStack_138,local_210,&local_27c);
        if ((long)uVar31 < (long)uVar5) {
          lVar17 = 0;
          uVar18 = 0;
          lVar19 = lVar25 + lVar24 * -4;
          lVar20 = lVar25;
          uVar16 = uVar5;
          do {
            lVar26 = *param_1;
            lVar27 = (uVar16 + param_1[2] * uVar31) * 4;
            fVar38 = *(float *)(lVar26 + lVar27);
            uVar22 = lVar15 + ~uVar16;
            *(float *)(lVar26 + lVar27) =
                 fVar38 * *(float *)(lVar26 + (uVar16 + param_1[2] * uVar16) * 4);
            if (0 < (long)uVar22) {
              lVar29 = param_1[2];
              lVar26 = *param_1;
              lVar27 = (lVar29 - uVar22) * 4;
              uVar30 = lVar26 + lVar29 * uVar31 * 4 + lVar27;
              lVar23 = lVar25 + uVar18 * -4;
              if ((uVar30 & 3) == 0) {
                uVar4 = -((uint)uVar30 >> 2);
                uVar8 = (ulong)uVar4 & 3;
                uVar10 = uVar22 - uVar8;
                if (uVar10 == 0 || (long)uVar22 < (long)uVar8) goto LAB_00d210bc;
                uVar21 = uVar10 + 3;
                if (-1 < (long)uVar10) {
                  uVar21 = uVar10;
                }
                uVar21 = uVar21 & 0xfffffffffffffffc | uVar8;
                if ((uVar4 & 3) != 0) {
                  if (7 < uVar8) goto LAB_00d210d0;
                  goto LAB_00d21100;
                }
              }
              else {
LAB_00d210bc:
                uVar10 = 0;
                uVar8 = uVar22;
                uVar21 = uVar22;
                if (uVar22 < 8) {
LAB_00d21100:
                  uVar30 = 0;
                }
                else {
LAB_00d210d0:
                  lVar12 = lVar26 + ((uVar8 + lVar29) - uVar18) * 4;
                  if ((uVar30 < (ulong)(lVar12 + lVar29 * lVar23)) &&
                     (lVar26 + lVar29 * uVar16 * 4 + lVar27 < (ulong)(lVar12 + lVar19 * lVar29)))
                  goto LAB_00d21100;
                  uVar30 = uVar8 & 0xfffffffffffffff8;
                  lVar27 = lVar26 + (lVar29 + lVar17) * 4 + 0x10;
                  puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                  puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                  uVar14 = uVar30;
                  do {
                    puVar7 = puVar11 + -1;
                    uVar34 = puVar11[-2];
                    uVar37 = puVar11[1];
                    uVar36 = *puVar11;
                    uVar14 = uVar14 - 8;
                    puVar11 = puVar11 + 4;
                    puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) +
                                          fVar38 * (float)((ulong)*puVar7 >> 0x20),
                                          (float)puVar9[-1] + fVar38 * (float)*puVar7);
                    puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) +
                                          fVar38 * (float)((ulong)uVar34 >> 0x20),
                                          (float)puVar9[-2] + fVar38 * (float)uVar34);
                    puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                         fVar38 * (float)((ulong)uVar37 >> 0x20),
                                         (float)puVar9[1] + fVar38 * (float)uVar37);
                    *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                       fVar38 * (float)((ulong)uVar36 >> 0x20),
                                       (float)*puVar9 + fVar38 * (float)uVar36);
                    puVar9 = puVar9 + 4;
                  } while (uVar14 != 0);
                  if (uVar8 == uVar30) goto LAB_00d21134;
                }
                lVar27 = lVar26 + (lVar29 + lVar17) * 4;
                lVar12 = lVar27 + lVar28 * lVar29;
                do {
                  lVar13 = uVar30 * 4;
                  uVar30 = uVar30 + 1;
                  *(float *)(lVar12 + lVar13) =
                       fVar38 + *(float *)(lVar27 + lVar29 * lVar20 + lVar13) *
                                *(float *)(lVar12 + lVar13);
                } while (uVar8 != uVar30);
              }
LAB_00d21134:
              if (3 < (long)uVar10) {
                lVar27 = lVar26 + (uVar8 + lVar29 + lVar17) * 4;
                puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                do {
                  uVar34 = *puVar11;
                  uVar8 = uVar8 + 4;
                  puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                       fVar38 * (float)((ulong)puVar11[1] >> 0x20),
                                       (float)puVar9[1] + fVar38 * (float)puVar11[1]);
                  *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                     fVar38 * (float)((ulong)uVar34 >> 0x20),
                                     (float)*puVar9 + fVar38 * (float)uVar34);
                  puVar11 = puVar11 + 2;
                  puVar9 = puVar9 + 2;
                } while ((long)uVar8 < (long)uVar21);
              }
              if ((long)uVar21 < (long)uVar22) {
                uVar22 = uVar18 - uVar21;
                if (7 < uVar22) {
                  lVar13 = lVar19 * lVar29;
                  lVar27 = lVar26 + lVar29 * 4;
                  lVar23 = lVar29 * lVar23;
                  lVar12 = lVar26 + ((uVar21 + lVar29) - uVar18) * 4;
                  if (((ulong)(lVar27 + lVar23) <= (ulong)(lVar12 + lVar13)) ||
                     ((ulong)(lVar27 + lVar13) <= (ulong)(lVar12 + lVar23))) {
                    uVar8 = uVar22 & 0xfffffffffffffff8;
                    lVar27 = lVar26 + (uVar21 + lVar29 + lVar17) * 4 + 0x10;
                    uVar21 = uVar21 + uVar8;
                    puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                    puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                    uVar30 = uVar8;
                    do {
                      puVar7 = puVar11 + -1;
                      uVar34 = puVar11[-2];
                      uVar37 = puVar11[1];
                      uVar36 = *puVar11;
                      uVar30 = uVar30 - 8;
                      puVar11 = puVar11 + 4;
                      puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) +
                                            fVar38 * (float)((ulong)*puVar7 >> 0x20),
                                            (float)puVar9[-1] + fVar38 * (float)*puVar7);
                      puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) +
                                            fVar38 * (float)((ulong)uVar34 >> 0x20),
                                            (float)puVar9[-2] + fVar38 * (float)uVar34);
                      puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                           fVar38 * (float)((ulong)uVar37 >> 0x20),
                                           (float)puVar9[1] + fVar38 * (float)uVar37);
                      *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                         fVar38 * (float)((ulong)uVar36 >> 0x20),
                                         (float)*puVar9 + fVar38 * (float)uVar36);
                      puVar9 = puVar9 + 4;
                    } while (uVar30 != 0);
                    if (uVar22 == uVar8) goto LAB_00d21010;
                  }
                }
                lVar26 = lVar26 + (lVar29 + lVar17) * 4;
                lVar27 = lVar26 + lVar28 * lVar29;
                do {
                  lVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(float *)(lVar27 + lVar23) =
                       fVar38 + *(float *)(lVar26 + lVar29 * lVar20 + lVar23) *
                                *(float *)(lVar27 + lVar23);
                } while (uVar18 != uVar21);
              }
            }
LAB_00d21010:
            uVar16 = uVar16 - 1;
            uVar18 = uVar18 + 1;
            lVar17 = lVar17 + -1;
            lVar20 = lVar20 + -4;
          } while ((long)uVar31 < (long)uVar16);
        }
      }
      lVar24 = lVar24 + 1;
      lVar28 = lVar28 + -4;
      *(undefined4 *)(*param_1 + (uVar31 + param_1[2] * uVar31) * 4) =
           *(undefined4 *)(*param_3 + uVar31 * 4);
      bVar1 = 0 < (long)uVar31;
      uVar31 = uVar31 - 1;
    } while (bVar1);
  }
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d212cc  FUN_00d212cc  size=316

void FUN_00d212cc(undefined8 *param_1,long param_2,undefined8 *param_3,float *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined1 auStack_60 [4];
  float local_5c;
  long local_58;
  
  puVar4 = auStack_60;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar1 = *(ulong *)(param_2 + 0x28);
  uVar6 = *param_1;
  uVar2 = param_1[1];
  uVar10 = param_1[2];
  uVar9 = param_1[0xc];
  local_5c = *(float *)(param_2 + 0x18) * *param_4;
  if (uVar1 >> 0x3e != 0) goto LAB_00d213dc;
  if (*(undefined1 **)(param_2 + 0x20) == (undefined1 *)0x0) {
    if (0x8000 < uVar1) {
      pvVar5 = malloc(uVar1 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar7 + -8) = pvVar5;
        puVar11 = puVar7;
        if (puVar7 != (undefined1 *)0x0) goto LAB_00d21370;
      }
LAB_00d213dc:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar4 = auStack_60 + -(uVar1 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = puVar4;
    puVar11 = puVar4;
  }
  else {
    puVar4 = auStack_60;
    puVar7 = *(undefined1 **)(param_2 + 0x20);
    puVar11 = (undefined1 *)0x0;
  }
LAB_00d21370:
  uVar8 = *param_3;
                    /* try { // try from 00d21374 to 00d2139b has its CatchHandler @ 00d21408 */
  *(float **)(puVar4 + -0x10) = &local_5c;
  FUN_009a2fc4(uVar10,uVar2,uVar6,uVar9,puVar7,1,uVar8,1);
  if ((0x8000 < uVar1) && (puVar11 != (undefined1 *)0x0)) {
    free(*(void **)(puVar11 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d21428  FUN_00d21428  size=660

void * FUN_00d21428(void *param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  bool bVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  void *local_60;
  long local_58;
  long local_50;
  undefined4 local_44;
  
  local_60 = (void *)0x0;
  local_58 = 0;
  local_50 = 0;
  lVar13 = param_2[1];
  if (*(long *)(lVar13 + 0x30) != 0 || *(long *)(*param_2 + 8) != 0) {
                    /* try { // try from 00d21460 to 00d21467 has its CatchHandler @ 00d216bc */
    FUN_00887968(&local_60);
    lVar13 = param_2[1];
  }
  pvVar2 = local_60;
  uVar14 = local_58 * local_50;
  uVar4 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar4 = uVar14;
  }
  uVar15 = uVar4 & 0xfffffffffffffffc;
  if (3 < (long)uVar14) {
    uVar6 = uVar15;
    if ((long)uVar15 < 5) {
      uVar6 = 4;
    }
    memset(local_60,0,uVar6 << 2);
  }
  if ((long)uVar15 < (long)uVar14) {
    memset((void *)((long)pvVar2 + uVar15 * 4),0,uVar14 * 4 + ((long)uVar4 >> 2) * -0x10);
  }
  local_44 = 0x3f800000;
                    /* try { // try from 00d214e8 to 00d214f7 has its CatchHandler @ 00d216bc */
  FUN_00d216d8(&local_60,*param_2,lVar13,&local_44);
  if ((*(long *)((long)param_1 + 0x28) != local_58) || (*(long *)((long)param_1 + 0x30) != local_50)
     ) {
    *(long *)((long)param_1 + 0x28) = local_58;
    *(long *)((long)param_1 + 0x30) = local_50;
  }
  uVar14 = local_50 * local_58;
  uVar4 = (ulong)-((uint)param_1 >> 2) & 2;
  if ((long)uVar14 <= (long)uVar4) {
    uVar4 = uVar14;
  }
  uVar6 = uVar14 - uVar4;
  uVar15 = uVar6 + 3;
  if (-1 < (long)uVar6) {
    uVar15 = uVar6;
  }
  if (0 < (long)uVar4) {
    if ((uVar4 < 8) ||
       ((param_1 < (void *)((long)local_60 + uVar4 * 4) &&
        (local_60 < (void *)((long)param_1 + uVar4 * 4))))) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar4 & 0xfffffffffffffff8;
      puVar11 = (undefined8 *)((long)param_1 + 0x10);
      puVar9 = (undefined8 *)((long)local_60 + 0x10);
      uVar12 = uVar10;
      do {
        puVar1 = puVar9 + -1;
        uVar16 = puVar9[-2];
        uVar18 = puVar9[1];
        uVar17 = *puVar9;
        uVar12 = uVar12 - 8;
        puVar9 = puVar9 + 4;
        puVar11[-1] = *puVar1;
        puVar11[-2] = uVar16;
        puVar11[1] = uVar18;
        *puVar11 = uVar17;
        puVar11 = puVar11 + 4;
      } while (uVar12 != 0);
      if (uVar4 == uVar10) goto LAB_00d21594;
    }
    lVar13 = uVar10 - uVar4;
    puVar5 = (undefined4 *)((long)local_60 + uVar10 * 4);
    puVar7 = (undefined4 *)((long)param_1 + uVar10 * 4);
    do {
      bVar3 = lVar13 != -1;
      lVar13 = lVar13 + 1;
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (bVar3);
  }
LAB_00d21594:
  lVar13 = (uVar15 & 0xfffffffffffffffc) + uVar4;
  if (3 < (long)uVar6) {
    puVar11 = (undefined8 *)((long)local_60 + uVar4 * 4);
    puVar9 = (undefined8 *)((long)param_1 + uVar4 * 4);
    uVar10 = uVar4;
    do {
      uVar16 = *puVar11;
      uVar10 = uVar10 + 4;
      puVar9[1] = puVar11[1];
      *puVar9 = uVar16;
      puVar11 = puVar11 + 2;
      puVar9 = puVar9 + 2;
    } while ((long)uVar10 < lVar13);
  }
  if (lVar13 < (long)uVar14) {
    uVar6 = (long)uVar6 % 4;
    if (7 < uVar6) {
      lVar8 = (uVar4 + (uVar15 & 0xfffffffffffffffc)) * 4;
      if (((void *)((long)local_60 + uVar14 * 4) <= (void *)((long)param_1 + lVar8)) ||
         ((void *)((long)param_1 + uVar14 * 4) <= (void *)((long)local_60 + lVar8))) {
        uVar15 = uVar6 & 0xfffffffffffffff8;
        lVar13 = lVar13 + uVar15;
        puVar9 = (undefined8 *)((long)param_1 + lVar8 + 0x10);
        puVar11 = (undefined8 *)((long)local_60 + lVar8 + 0x10);
        uVar4 = uVar15;
        do {
          puVar1 = puVar11 + -1;
          uVar16 = puVar11[-2];
          uVar18 = puVar11[1];
          uVar17 = *puVar11;
          uVar4 = uVar4 - 8;
          puVar11 = puVar11 + 4;
          puVar9[-1] = *puVar1;
          puVar9[-2] = uVar16;
          puVar9[1] = uVar18;
          *puVar9 = uVar17;
          puVar9 = puVar9 + 4;
        } while (uVar4 != 0);
        if (uVar6 == uVar15) goto LAB_00d21664;
      }
    }
    lVar8 = uVar14 - lVar13;
    puVar5 = (undefined4 *)((long)local_60 + lVar13 * 4);
    puVar7 = (undefined4 *)((long)param_1 + lVar13 * 4);
    do {
      lVar8 = lVar8 + -1;
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar8 != 0);
  }
  else if (local_60 == (void *)0x0) {
    return param_1;
  }
LAB_00d21664:
  free(*(void **)((long)local_60 + -8));
  return param_1;
}


// ==== 00d216d8  FUN_00d216d8  size=220

void FUN_00d216d8(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  undefined4 local_4c;
  long local_48;
  
  local_4c = *param_4;
  lVar2 = param_2[2];
  lVar3 = *(long *)(param_3 + 0x30);
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar1;
  local_70 = lVar3;
  lStack_68 = lVar2;
  local_48 = lVar3;
  FUN_009a6880(&lStack_68,&local_78,&local_48,1);
  local_60 = lStack_68 * local_78;
  lStack_58 = local_70 * lStack_68;
                    /* try { // try from 00d2175c to 00d2177b has its CatchHandler @ 00d217b4 */
  FUN_009a6094(lVar1,lVar3,lVar2,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x28),
               *param_1,param_1[1],&local_4c,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00d217f0  FUN_00d217f0  size=656

void FUN_00d217f0(void *param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  bool bVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  void *local_60;
  long local_58;
  long local_50;
  undefined4 local_44;
  
  local_60 = (void *)0x0;
  local_58 = 0;
  local_50 = 0;
  lVar13 = param_2[1];
  if (*(long *)(lVar13 + 0x30) != 0 || *(long *)(*param_2 + 0x10) != 0) {
                    /* try { // try from 00d21828 to 00d2182f has its CatchHandler @ 00d21a80 */
    FUN_00887968(&local_60);
    lVar13 = param_2[1];
  }
  pvVar2 = local_60;
  uVar14 = local_58 * local_50;
  uVar4 = uVar14 + 3;
  if (-1 < (long)uVar14) {
    uVar4 = uVar14;
  }
  uVar15 = uVar4 & 0xfffffffffffffffc;
  if (3 < (long)uVar14) {
    uVar6 = uVar15;
    if ((long)uVar15 < 5) {
      uVar6 = 4;
    }
    memset(local_60,0,uVar6 << 2);
  }
  if ((long)uVar15 < (long)uVar14) {
    memset((void *)((long)pvVar2 + uVar15 * 4),0,uVar14 * 4 + ((long)uVar4 >> 2) * -0x10);
  }
  local_44 = 0x3f800000;
                    /* try { // try from 00d218ac to 00d218bf has its CatchHandler @ 00d21a80 */
  FUN_00d21a9c(&local_60,param_2,lVar13,&local_44);
  if ((*(long *)((long)param_1 + 0x28) != local_58) || (*(long *)((long)param_1 + 0x30) != local_50)
     ) {
    *(long *)((long)param_1 + 0x28) = local_58;
    *(long *)((long)param_1 + 0x30) = local_50;
  }
  uVar14 = local_50 * local_58;
  uVar4 = (ulong)-((uint)param_1 >> 2) & 2;
  if ((long)uVar14 <= (long)uVar4) {
    uVar4 = uVar14;
  }
  uVar6 = uVar14 - uVar4;
  uVar15 = uVar6 + 3;
  if (-1 < (long)uVar6) {
    uVar15 = uVar6;
  }
  if (0 < (long)uVar4) {
    if ((uVar4 < 8) ||
       ((param_1 < (void *)((long)local_60 + uVar4 * 4) &&
        (local_60 < (void *)((long)param_1 + uVar4 * 4))))) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar4 & 0xfffffffffffffff8;
      puVar11 = (undefined8 *)((long)param_1 + 0x10);
      puVar9 = (undefined8 *)((long)local_60 + 0x10);
      uVar12 = uVar10;
      do {
        puVar1 = puVar9 + -1;
        uVar16 = puVar9[-2];
        uVar18 = puVar9[1];
        uVar17 = *puVar9;
        uVar12 = uVar12 - 8;
        puVar9 = puVar9 + 4;
        puVar11[-1] = *puVar1;
        puVar11[-2] = uVar16;
        puVar11[1] = uVar18;
        *puVar11 = uVar17;
        puVar11 = puVar11 + 4;
      } while (uVar12 != 0);
      if (uVar4 == uVar10) goto LAB_00d2195c;
    }
    lVar13 = uVar10 - uVar4;
    puVar5 = (undefined4 *)((long)local_60 + uVar10 * 4);
    puVar7 = (undefined4 *)((long)param_1 + uVar10 * 4);
    do {
      bVar3 = lVar13 != -1;
      lVar13 = lVar13 + 1;
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (bVar3);
  }
LAB_00d2195c:
  lVar13 = (uVar15 & 0xfffffffffffffffc) + uVar4;
  if (3 < (long)uVar6) {
    puVar11 = (undefined8 *)((long)local_60 + uVar4 * 4);
    puVar9 = (undefined8 *)((long)param_1 + uVar4 * 4);
    uVar10 = uVar4;
    do {
      uVar16 = *puVar11;
      uVar10 = uVar10 + 4;
      puVar9[1] = puVar11[1];
      *puVar9 = uVar16;
      puVar11 = puVar11 + 2;
      puVar9 = puVar9 + 2;
    } while ((long)uVar10 < lVar13);
  }
  if (lVar13 < (long)uVar14) {
    uVar6 = (long)uVar6 % 4;
    if (7 < uVar6) {
      lVar8 = (uVar4 + (uVar15 & 0xfffffffffffffffc)) * 4;
      if (((void *)((long)local_60 + uVar14 * 4) <= (void *)((long)param_1 + lVar8)) ||
         ((void *)((long)param_1 + uVar14 * 4) <= (void *)((long)local_60 + lVar8))) {
        uVar15 = uVar6 & 0xfffffffffffffff8;
        lVar13 = lVar13 + uVar15;
        puVar9 = (undefined8 *)((long)param_1 + lVar8 + 0x10);
        puVar11 = (undefined8 *)((long)local_60 + lVar8 + 0x10);
        uVar4 = uVar15;
        do {
          puVar1 = puVar11 + -1;
          uVar16 = puVar11[-2];
          uVar18 = puVar11[1];
          uVar17 = *puVar11;
          uVar4 = uVar4 - 8;
          puVar11 = puVar11 + 4;
          puVar9[-1] = *puVar1;
          puVar9[-2] = uVar16;
          puVar9[1] = uVar18;
          *puVar9 = uVar17;
          puVar9 = puVar9 + 4;
        } while (uVar4 != 0);
        if (uVar6 == uVar15) goto LAB_00d21a2c;
      }
    }
    lVar8 = uVar14 - lVar13;
    puVar5 = (undefined4 *)((long)local_60 + lVar13 * 4);
    puVar7 = (undefined4 *)((long)param_1 + lVar13 * 4);
    do {
      lVar8 = lVar8 + -1;
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar8 != 0);
  }
  else if (local_60 == (void *)0x0) {
    return;
  }
LAB_00d21a2c:
  free(*(void **)((long)local_60 + -8));
  return;
}


// ==== 00d21a9c  FUN_00d21a9c  size=220

void FUN_00d21a9c(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long lStack_58;
  undefined4 local_4c;
  long local_48;
  
  local_4c = *param_4;
  param_2 = (undefined8 *)*param_2;
  lVar2 = param_2[2];
  lVar3 = *(long *)(param_3 + 0x30);
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar2;
  local_70 = lVar3;
  local_68 = lVar1;
  local_48 = lVar3;
  FUN_009a6880(&local_68,&local_78,&local_48,1);
  local_60 = local_68 * local_78;
  lStack_58 = local_70 * local_68;
                    /* try { // try from 00d21b20 to 00d21b3f has its CatchHandler @ 00d21b78 */
  FUN_009a6fe0(lVar2,lVar3,lVar1,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x28),
               *param_1,param_1[1],&local_4c,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00d21bb4  FUN_00d21bb4  size=632

void FUN_00d21bb4(long param_1,long param_2,uint param_3,float *param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  undefined1 (*pauVar10) [12];
  float *pfVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  
  fVar15 = *(float *)(param_1 + param_2 * 0x10);
  lVar8 = param_2 + -1;
  lVar6 = param_2 * 3;
  lVar9 = lVar6 + -3;
  fVar17 = *(float *)(param_1 + lVar8 * 0x10);
  lVar1 = lVar9 + param_2;
  fVar18 = *(float *)(param_1 + (lVar6 + lVar8) * 4);
  fVar19 = *(float *)(param_1 + lVar1 * 4);
  *(float *)(param_1 + param_2 * 0x10) = fVar15 + *param_4;
  fVar16 = (fVar17 - fVar15) * 0.5;
  fVar15 = fVar16 + fVar16 * fVar19 * fVar18;
  fVar17 = *param_4 + fVar17;
  *(float *)(param_1 + lVar8 * 0x10) = fVar17;
  if (fVar15 < 0.0) goto LAB_00d21da8;
  fVar15 = SQRT(ABS(fVar15));
  if (0.0 <= fVar16) {
    fVar18 = *(float *)(param_1 + lVar1 * 4);
    fVar16 = fVar16 + fVar15;
    if (fVar18 == 0.0) goto LAB_00d21c64;
LAB_00d21c34:
    if (fVar16 == 0.0) {
      fVar19 = 1.0;
      if (0.0 <= fVar18) {
        fVar19 = -1.0;
      }
      fVar15 = 0.0;
    }
    else if (ABS(fVar16) <= ABS(fVar18)) {
      fVar16 = fVar16 / fVar18;
      fVar15 = SQRT(fVar16 + fVar16 * 1.0);
      fVar19 = -fVar15;
      if (0.0 <= fVar18) {
        fVar19 = fVar15;
      }
      fVar19 = -1.0 / fVar19;
      fVar15 = fVar19 * -fVar16;
    }
    else {
      fVar18 = fVar18 / fVar16;
      fVar19 = SQRT(fVar18 + fVar18 * 1.0);
      fVar15 = -fVar19;
      if (0.0 <= fVar16) {
        fVar15 = fVar19;
      }
      fVar15 = 1.0 / fVar15;
      fVar19 = fVar15 * -fVar18;
    }
  }
  else {
    fVar18 = *(float *)(param_1 + lVar1 * 4);
    fVar16 = fVar16 - fVar15;
    if (fVar18 != 0.0) goto LAB_00d21c34;
LAB_00d21c64:
    fVar15 = -1.0;
    if (0.0 <= fVar16) {
      fVar15 = 1.0;
    }
    fVar19 = 0.0;
  }
  if ((0 < 4 - param_2) && (fVar15 != 1.0 || fVar19 != 0.0)) {
    lVar12 = param_1 + param_2 * 0xc + -0xc;
    fVar16 = *(float *)(lVar12 + param_2 * 4);
    *(float *)(lVar12 + lVar8 * 4) = fVar15 * fVar17 - fVar19 * fVar16;
    *(float *)(lVar12 + param_2 * 4) = fVar19 + fVar17 * fVar15 * fVar16;
    if (4 - param_2 != 1) {
      lVar12 = param_2 + -3;
      pfVar11 = (float *)(param_1 + param_2 * 0x10);
      do {
        fVar17 = pfVar11[-1];
        bVar7 = lVar12 != -1;
        lVar12 = lVar12 + 1;
        pfVar11[-1] = fVar15 * fVar17 - fVar19 * *pfVar11;
        *pfVar11 = fVar19 + fVar17 * fVar15 * *pfVar11;
        pfVar11 = pfVar11 + 3;
      } while (bVar7);
    }
  }
  if (-1 < param_2 && (fVar15 != 1.0 || fVar19 != 0.0)) {
    pfVar11 = (float *)(param_1 + lVar9 * 4);
    lVar12 = param_2 + 1;
    do {
      fVar17 = *pfVar11;
      lVar12 = lVar12 + -1;
      *pfVar11 = fVar15 * fVar17 - fVar19 * pfVar11[3];
      pfVar11[3] = fVar19 + fVar17 * fVar15 * pfVar11[3];
      pfVar11 = pfVar11 + 1;
    } while (lVar12 != 0);
  }
  *(undefined4 *)(param_1 + lVar1 * 4) = 0;
  if (((param_3 & 1) != 0) && ((fVar15 != 1.0 || (fVar19 != 0.0)))) {
    lVar1 = param_1 + lVar9 * 4;
    lVar9 = param_1 + param_2 * 0xc;
    auVar13._0_8_ = *(ulong *)(lVar9 + 0x28);
    auVar13._8_8_ = 0;
    pauVar10 = (undefined1 (*) [12])(lVar1 + 0x24);
    fVar17 = (float)((ulong)*(undefined8 *)(lVar1 + 0x2c) >> 0x20);
    uVar4 = *(undefined8 *)*pauVar10;
    auVar14._12_4_ = fVar17;
    auVar14._0_12_ = *pauVar10;
    auVar14 = NEON_ext(auVar14,auVar13,8,1);
    auVar20._12_4_ = fVar17;
    auVar20._0_12_ = *pauVar10;
    auVar2._12_4_ = fVar17;
    auVar2._0_12_ = *pauVar10;
    auVar20 = NEON_ext(auVar20,auVar2,8,1);
    auVar3._12_4_ = fVar17;
    auVar3._0_12_ = *pauVar10;
    auVar14 = NEON_ext(auVar14,auVar3,4,1);
    uVar5 = NEON_ext(uVar4,auVar20._0_8_,4,1);
    *(ulong *)(lVar1 + 0x2c) =
         CONCAT44(fVar17 * fVar15 + auVar14._12_4_ * fVar19,
                  (float)*(undefined8 *)(lVar1 + 0x2c) * fVar15 - auVar14._8_4_ * fVar19);
    *(ulong *)*pauVar10 =
         CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar15 - auVar14._4_4_ * fVar19,
                  (float)uVar4 * fVar15 - auVar14._0_4_ * fVar19);
    *(ulong *)(lVar9 + 0x28) =
         CONCAT44((float)(auVar13._0_8_ >> 0x20) * fVar15 + (float)((ulong)uVar5 >> 0x20) * fVar19,
                  (float)auVar13._0_8_ * fVar15 + (float)uVar5 * fVar19);
  }
LAB_00d21da8:
  if (1 < param_2) {
    *(undefined4 *)(param_1 + (lVar6 + lVar8) * 4 + -0x18) = 0;
  }
  return;
}


// ==== 00d21e2c  FUN_00d21e2c  size=1540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d21e2c(long param_1,long param_2,ulong param_3,long param_4,uint param_5,float *param_6,
                 undefined8 param_7)

{
  long lVar1;
  float *pfVar2;
  ulong uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  long local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  ulong local_88;
  ulong local_80;
  undefined8 local_78;
  undefined8 local_70;
  float local_68 [2];
  
  lVar9 = param_4 + -2;
  if ((long)param_3 <= lVar9) {
    fVar16 = param_6[1];
    fVar15 = param_6[2];
    fVar14 = *param_6;
    fVar17 = fVar15 + fVar15 * fVar16 * fVar16;
    if (fVar17 <= 1.1754944e-38) {
      local_68[0] = 0.0;
      local_70 = 0;
    }
    else {
      fVar17 = SQRT(fVar14 + fVar14 * fVar17);
      if (0.0 <= fVar14) {
        fVar17 = -fVar17;
      }
      local_68[0] = (fVar17 - fVar14) / fVar17;
      local_70 = CONCAT44(fVar15 / (fVar14 - fVar17),fVar16 / (fVar14 - fVar17));
      fVar14 = fVar17;
    }
    if (fVar14 != 0.0) {
      local_a8 = param_1 + param_3 * 0x10;
      if (param_2 < (long)param_3) {
        lVar12 = param_1 + param_3 * 0x10;
        *(float *)(lVar12 + -0xc) = -*(float *)(lVar12 + -0xc);
      }
      lStack_98 = 3 - param_3;
      local_a0 = 3;
      local_78 = 3;
      local_90 = param_1;
      local_88 = param_3;
      local_80 = param_3;
      FUN_00d22430(&local_a8,&local_70,local_68,param_7);
      local_a0 = param_3 + 3;
      if (param_4 <= (long)(param_3 + 3)) {
        local_a0 = param_4;
      }
      local_a8 = param_1 + param_3 * 0xc;
      local_a0 = local_a0 + 1;
      lStack_98 = 3;
      local_88 = 0;
      local_78 = 3;
      local_90 = param_1;
      local_80 = param_3;
      FUN_00d2273c(&local_a8,&local_70,local_68,param_7);
      if ((param_5 & 1) != 0) {
        local_a8 = param_1 + param_3 * 0xc + 0x24;
        local_88 = 0;
        lStack_98 = 3;
        local_a0 = 3;
        local_78 = 3;
        local_90 = param_1 + 0x24;
        local_80 = param_3;
        FUN_00d2273c(&local_a8,&local_70,local_68,param_7);
      }
    }
    if (param_3 + 1 != param_4 + -1) {
      lVar12 = 0;
      lVar11 = param_3 << 4;
      lVar10 = 2 - param_3;
      lVar13 = param_3 * 0xc;
      lVar5 = (param_3 * 4 + -3) * 4;
      do {
        lVar1 = param_1 + lVar11;
        bVar4 = lVar12 != -1;
        pfVar2 = param_6 + 1;
        if (bVar4) {
          pfVar2 = (float *)(lVar1 + 8);
        }
        local_70._0_4_ = *pfVar2;
        pfVar2 = param_6 + 2;
        if (bVar4) {
          pfVar2 = (float *)(lVar1 + 0xc);
        }
        local_70._4_4_ = *pfVar2;
        pfVar2 = param_6;
        if (bVar4) {
          pfVar2 = (float *)(lVar1 + 4);
        }
        fVar14 = *pfVar2;
        fVar16 = local_70._4_4_ + local_70._4_4_ * (float)local_70 * (float)local_70;
        if (fVar16 <= 1.1754944e-38) {
          local_68[0] = 0.0;
          local_70._0_4_ = 0.0;
          local_70._4_4_ = 0.0;
          fVar16 = fVar14;
        }
        else {
          fVar16 = SQRT(fVar14 + fVar14 * fVar16);
          if (0.0 <= fVar14) {
            fVar16 = -fVar16;
          }
          local_68[0] = (fVar16 - fVar14) / fVar16;
          local_70._0_4_ = (float)local_70 / (fVar14 - fVar16);
          local_70._4_4_ = local_70._4_4_ / (fVar14 - fVar16);
        }
        if (fVar16 != 0.0) {
          lVar1 = param_3 + lVar12 + 1;
          if ((lVar12 == -1) && (param_2 < lVar1)) {
            *(float *)(param_1 + lVar5) = -*(float *)(param_1 + lVar5);
          }
          else if (lVar12 != -1) {
            *(float *)(param_1 + lVar11 + 4) = fVar16;
          }
          local_a8 = param_1 + lVar11 + 0x10;
          local_a0 = 3;
          local_78 = 3;
          lStack_98 = lVar10;
          local_90 = param_1;
          local_88 = lVar1;
          local_80 = lVar1;
          FUN_00d22430(&local_a8,&local_70,local_68,param_7);
          local_a0 = param_3 + lVar12 + 4;
          if (param_4 <= local_a0) {
            local_a0 = param_4;
          }
          local_a8 = param_1 + lVar13 + 0xc;
          local_a0 = local_a0 + 1;
          lStack_98 = 3;
          local_88 = 0;
          local_78 = 3;
          local_90 = param_1;
          local_80 = lVar1;
          FUN_00d2273c(&local_a8,&local_70,local_68,param_7);
          if ((param_5 & 1) != 0) {
            local_a8 = param_1 + lVar13 + 0x30;
            local_88 = 0;
            lStack_98 = 3;
            local_a0 = 3;
            local_78 = 3;
            local_90 = param_1 + 0x24;
            local_80 = lVar1;
            FUN_00d2273c(&local_a8,&local_70,local_68,param_7);
          }
        }
        lVar12 = lVar12 + 1;
        lVar10 = lVar10 + -1;
        lVar11 = lVar11 + 0x10;
        lVar13 = lVar13 + 0xc;
      } while ((param_4 - param_3) + -2 != lVar12);
    }
  }
  lVar12 = param_4 + -1;
  local_a8 = param_1 + lVar12 * 4;
  pfVar2 = (float *)(local_a8 + lVar9 * 0xc);
  fVar14 = *pfVar2;
  local_68[0] = pfVar2[1];
  if (local_68[0] * local_68[0] <= 1.1754944e-38) {
    local_70 = (ulong)(uint)local_70._4_4_ << 0x20;
    local_68[0] = 0.0;
    fVar16 = fVar14;
  }
  else {
    fVar16 = SQRT(fVar14 + fVar14 * local_68[0] * local_68[0]);
    if (0.0 <= fVar14) {
      fVar16 = -fVar16;
    }
    local_68[0] = local_68[0] / (fVar14 - fVar16);
    local_70 = CONCAT44(local_70._4_4_,(fVar16 - fVar14) / fVar16);
  }
  if (fVar16 != 0.0) {
    *(float *)(param_1 + (lVar9 * 3 + lVar12) * 4) = fVar16;
    lStack_98 = 4 - param_4;
    local_a8 = local_a8 + lVar12 * 0xc;
    local_a0 = 2;
    local_78 = 3;
    local_90 = param_1;
    local_88 = lVar12;
    local_80 = lVar12;
    FUN_00d22f74(&local_a8,local_68,&local_70,param_7);
    local_a0 = param_4 + 1;
    local_a8 = param_1 + lVar12 * 0xc;
    lStack_98 = 2;
    local_88 = 0;
    local_78 = 3;
    local_90 = param_1;
    local_80 = lVar12;
    FUN_00d2325c(&local_a8,local_68,&local_70,param_7);
    if ((param_5 & 1) != 0) {
      local_90 = param_1 + 0x24;
      local_a8 = local_90 + lVar12 * 0xc;
      local_88 = 0;
      lStack_98 = _UNK_00415878;
      local_a0 = _DAT_00415870;
      local_78 = 3;
      local_80 = lVar12;
      FUN_00d2325c(&local_a8,local_68,&local_70,param_7);
    }
  }
  lVar9 = param_3 + 2;
  if (lVar9 <= param_4) {
    uVar3 = ~param_3 + param_4;
    lVar12 = lVar9;
    if (1 < uVar3) {
      uVar6 = (param_4 - param_3) - 2;
      bVar4 = uVar6 >> 0x3c == 0;
      uVar6 = uVar6 * 0x10;
      if ((((!CARRY8(param_1 + (param_3 << 4 | 8),uVar6)) && (bVar4)) &&
          (!CARRY8((param_3 * 0x10 + param_1) - 4,uVar6))) && (bVar4)) {
        uVar8 = uVar3 & 0xfffffffffffffffe;
        puVar7 = (undefined4 *)(param_1 + param_3 * 0x10 + 0xc);
        lVar12 = param_3 + 3;
        uVar6 = uVar8;
        do {
          puVar7[-1] = 0;
          puVar7[3] = 0;
          if (lVar9 < lVar12 + -1) {
            puVar7[-4] = 0;
          }
          if (lVar9 < lVar12) {
            *puVar7 = 0;
          }
          uVar6 = uVar6 - 2;
          puVar7 = puVar7 + 8;
          lVar12 = lVar12 + 2;
        } while (uVar6 != 0);
        lVar12 = lVar9 + uVar8;
        if (uVar3 == uVar8) {
          return;
        }
      }
    }
    puVar7 = (undefined4 *)(param_1 + lVar12 * 0x10 + -0x24);
    do {
      puVar7[3] = 0;
      if (lVar9 < lVar12) {
        *puVar7 = 0;
      }
      lVar12 = lVar12 + 1;
      puVar7 = puVar7 + 4;
    } while (param_4 + 1 != lVar12);
  }
  return;
}


// ==== 00d22430  FUN_00d22430  size=780

void FUN_00d22430(ulong *param_1,float *param_2,float *param_3,float *param_4)

{
  long lVar1;
  float *pfVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  
  fVar12 = *param_3;
  if (param_1[1] == 1) {
    uVar4 = param_1[2];
    if ((long)uVar4 < 1) {
      return;
    }
    uVar3 = *param_1;
    lVar1 = 0;
    uVar7 = 1;
    do {
      if (0 < (long)uVar7) {
        lVar5 = 0;
        do {
          lVar8 = lVar5 * 4;
          lVar5 = lVar5 + 1;
          *(float *)(uVar3 + lVar8) = (1.0 - fVar12) * *(float *)(uVar3 + lVar8);
          uVar7 = param_1[1];
        } while (lVar5 < (long)uVar7);
        uVar4 = param_1[2];
      }
      lVar1 = lVar1 + 1;
      uVar3 = uVar3 + 0xc;
    } while (lVar1 < (long)uVar4);
    return;
  }
  if (fVar12 == 0.0) {
    return;
  }
  uVar4 = param_1[2];
  pfVar2 = (float *)*param_1;
  pfVar6 = pfVar2;
  if (0 < (long)uVar4) {
    uVar3 = param_1[6];
    uVar7 = 0;
    if ((uVar4 < 8) || (uVar3 != 1)) {
LAB_00d22584:
      lVar1 = uVar4 - uVar7;
      pfVar6 = pfVar2 + uVar7 * uVar3 + 2;
      pfVar9 = param_4 + uVar7;
      do {
        pfVar10 = pfVar6 + -1;
        fVar12 = *pfVar6;
        lVar1 = lVar1 + -1;
        pfVar6 = pfVar6 + uVar3;
        *pfVar9 = *param_2 + *pfVar10 * param_2[1] * fVar12;
        pfVar9 = pfVar9 + 1;
      } while (lVar1 != 0);
    }
    else {
      uVar7 = 0;
      if ((param_4 < (float *)((long)param_2 + 5U) && param_2 + 1 < param_4 + uVar4) ||
         (param_4 < pfVar2 + uVar4 + 2 && pfVar2 + 1 < param_4 + uVar4)) goto LAB_00d22584;
      fVar12 = *param_2;
      uVar7 = uVar4 & 0xfffffffffffffff8;
      pfVar6 = pfVar2 + 6;
      fVar13 = param_2[1];
      pfVar9 = param_4 + 4;
      uVar11 = uVar7;
      do {
        uVar15 = *(undefined8 *)(pfVar6 + -4);
        uVar17 = *(undefined8 *)(pfVar6 + 2);
        uVar16 = *(undefined8 *)pfVar6;
        uVar14 = *(undefined8 *)(pfVar6 + -5);
        uVar22 = *(undefined8 *)(pfVar6 + 1);
        uVar19 = *(undefined8 *)(pfVar6 + -1);
        uVar11 = uVar11 - 8;
        *(ulong *)(pfVar9 + -2) =
             CONCAT44(fVar13 * (float)((ulong)*(undefined8 *)(pfVar6 + -2) >> 0x20) +
                      fVar12 * (float)((ulong)*(undefined8 *)(pfVar6 + -3) >> 0x20),
                      fVar13 * (float)*(undefined8 *)(pfVar6 + -2) +
                      fVar12 * (float)*(undefined8 *)(pfVar6 + -3));
        *(ulong *)(pfVar9 + -4) =
             CONCAT44(fVar13 * (float)((ulong)uVar15 >> 0x20) +
                      fVar12 * (float)((ulong)uVar14 >> 0x20),
                      fVar13 * (float)uVar15 + fVar12 * (float)uVar14);
        *(ulong *)(pfVar9 + 2) =
             CONCAT44(fVar13 * (float)((ulong)uVar17 >> 0x20) +
                      fVar12 * (float)((ulong)uVar22 >> 0x20),
                      fVar13 * (float)uVar17 + fVar12 * (float)uVar22);
        *(ulong *)pfVar9 =
             CONCAT44(fVar13 * (float)((ulong)uVar16 >> 0x20) +
                      fVar12 * (float)((ulong)uVar19 >> 0x20),
                      fVar13 * (float)uVar16 + fVar12 * (float)uVar19);
        pfVar9 = pfVar9 + 8;
        pfVar6 = pfVar6 + 8;
      } while (uVar11 != 0);
      if (uVar4 != uVar7) goto LAB_00d22584;
    }
    pfVar6 = (float *)*param_1;
    if (0 < (long)uVar4) {
      if ((uVar4 < 9) || ((param_4 < pfVar6 + uVar4 * 3 + -2 && (pfVar6 < param_4 + uVar4)))) {
        lVar1 = 0;
      }
      else {
        uVar3 = 8;
        if ((uVar4 & 7) != 0) {
          uVar3 = uVar4 & 7;
        }
        lVar1 = uVar4 - uVar3;
        pfVar9 = param_4 + 4;
        lVar5 = lVar1;
        pfVar10 = pfVar6;
        do {
          fVar12 = *pfVar10;
          fVar13 = pfVar10[3];
          lVar5 = lVar5 + -8;
          fVar18 = pfVar10[0xc];
          fVar20 = pfVar10[0xf];
          fVar21 = pfVar10[0x12];
          fVar23 = pfVar10[0x15];
          *(ulong *)(pfVar9 + -2) =
               CONCAT44(pfVar10[9] + (float)((ulong)*(undefined8 *)(pfVar9 + -2) >> 0x20),
                        pfVar10[6] + (float)*(undefined8 *)(pfVar9 + -2));
          *(ulong *)(pfVar9 + -4) =
               CONCAT44(fVar13 + (float)((ulong)*(undefined8 *)(pfVar9 + -4) >> 0x20),
                        fVar12 + (float)*(undefined8 *)(pfVar9 + -4));
          *(ulong *)(pfVar9 + 2) =
               CONCAT44(fVar23 + (float)((ulong)*(undefined8 *)(pfVar9 + 2) >> 0x20),
                        fVar21 + (float)*(undefined8 *)(pfVar9 + 2));
          *(ulong *)pfVar9 =
               CONCAT44(fVar20 + (float)((ulong)*(undefined8 *)pfVar9 >> 0x20),
                        fVar18 + (float)*(undefined8 *)pfVar9);
          pfVar9 = pfVar9 + 8;
          pfVar10 = pfVar10 + 0x18;
        } while (lVar5 != 0);
      }
      lVar5 = uVar4 - lVar1;
      pfVar6 = pfVar6 + lVar1 * 3;
      pfVar9 = param_4 + lVar1;
      do {
        lVar5 = lVar5 + -1;
        *pfVar9 = *pfVar6 + *pfVar9;
        pfVar6 = pfVar6 + 3;
        pfVar9 = pfVar9 + 1;
      } while (lVar5 != 0);
      pfVar6 = (float *)*param_1;
      uVar3 = param_1[2];
      fVar12 = *param_3;
      goto joined_r0x00d22608;
    }
  }
  uVar3 = param_1[2];
  fVar12 = *param_3;
joined_r0x00d22608:
  pfVar9 = param_4;
  if (0 < (long)uVar3) {
    do {
      uVar3 = uVar3 - 1;
      *pfVar6 = *pfVar6 - *pfVar9 * fVar12;
      pfVar6 = pfVar6 + 3;
      pfVar9 = pfVar9 + 1;
    } while (uVar3 != 0);
    fVar12 = *param_3;
  }
  uVar14 = *(undefined8 *)param_2;
  if (0 < (long)uVar4) {
    lVar1 = 0;
    pfVar2 = pfVar2 + 2;
    while( true ) {
      pfVar2[-1] = pfVar2[-1] - param_4[lVar1] * (float)uVar14 * fVar12;
      *pfVar2 = *pfVar2 - param_4[lVar1] * (float)((ulong)uVar14 >> 0x20) * fVar12;
      if (uVar4 - 1 == lVar1) break;
      lVar1 = lVar1 + 1;
      pfVar2 = pfVar2 + 3;
    }
  }
  return;
}


// ==== 00d2273c  FUN_00d2273c  size=2104

void FUN_00d2273c(ulong *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  float *pfVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float *pfVar13;
  float *pfVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  fVar19 = *param_3;
  if (param_1[2] == 1) {
    uVar9 = param_1[1];
    if ((long)uVar9 < 1) {
      return;
    }
    uVar7 = *param_1;
    lVar6 = 0;
    uVar11 = 1;
    do {
      if (0 < (long)uVar9) {
        lVar12 = 0;
        do {
          lVar10 = lVar12 * 4;
          lVar12 = lVar12 + 1;
          *(float *)(uVar7 + lVar10) = (1.0 - fVar19) * *(float *)(uVar7 + lVar10);
          uVar9 = param_1[1];
        } while (lVar12 < (long)uVar9);
        uVar11 = param_1[2];
      }
      lVar6 = lVar6 + 1;
      uVar7 = uVar7 + 0xc;
    } while (lVar6 < (long)uVar11);
    return;
  }
  if (fVar19 == 0.0) {
    return;
  }
  uVar9 = *param_1;
  uVar7 = param_1[1];
  uVar8 = param_1[6];
  uVar11 = uVar7;
  if ((((ulong)param_4 & 3) == 0) &&
     (uVar11 = (ulong)-((uint)param_4 >> 2) & 3, (long)uVar7 <= (long)uVar11)) {
    uVar11 = uVar7;
  }
  uVar16 = uVar7 - uVar11;
  uVar15 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar15 = uVar16;
  }
  pfVar13 = (float *)(uVar9 + uVar8 * 4);
  uVar15 = uVar15 & 0xfffffffffffffffc;
  if (0 < (long)uVar11) {
    if (uVar11 < 8) {
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
      if (((float *)(uVar9 + (uVar11 + uVar8) * 4 + 0xc) <= param_4 || param_4 + uVar11 <= pfVar13)
         && ((float *)((long)param_2 + 5U) <= param_4 || param_4 + uVar11 <= param_2 + 1)) {
        fVar19 = *param_2;
        uVar17 = uVar11 & 0xfffffffffffffff8;
        puVar3 = (undefined8 *)(uVar9 + uVar8 * 4 + 0x10);
        fVar23 = param_2[1];
        pfVar14 = param_4 + 4;
        uVar18 = uVar17;
        do {
          uVar21 = *(undefined8 *)((long)puVar3 + -4);
          uVar24 = *(undefined8 *)((long)puVar3 + 0x14);
          uVar22 = *(undefined8 *)((long)puVar3 + 0xc);
          uVar20 = puVar3[-2];
          uVar26 = puVar3[1];
          uVar25 = *puVar3;
          uVar18 = uVar18 - 8;
          *(ulong *)(pfVar14 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)((long)puVar3 + 4) >> 0x20) * fVar23 +
                        (float)((ulong)puVar3[-1] >> 0x20) * fVar19,
                        (float)*(undefined8 *)((long)puVar3 + 4) * fVar23 +
                        (float)puVar3[-1] * fVar19);
          *(ulong *)(pfVar14 + -4) =
               CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar23 +
                        (float)((ulong)uVar20 >> 0x20) * fVar19,
                        (float)uVar21 * fVar23 + (float)uVar20 * fVar19);
          *(ulong *)(pfVar14 + 2) =
               CONCAT44((float)((ulong)uVar24 >> 0x20) * fVar23 +
                        (float)((ulong)uVar26 >> 0x20) * fVar19,
                        (float)uVar24 * fVar23 + (float)uVar26 * fVar19);
          *(ulong *)pfVar14 =
               CONCAT44((float)((ulong)uVar22 >> 0x20) * fVar23 +
                        (float)((ulong)uVar25 >> 0x20) * fVar19,
                        (float)uVar22 * fVar23 + (float)uVar25 * fVar19);
          pfVar14 = pfVar14 + 8;
          puVar3 = puVar3 + 4;
        } while (uVar18 != 0);
        if (uVar11 == uVar17) goto LAB_00d22844;
      }
    }
    lVar6 = uVar11 - uVar17;
    pfVar14 = param_4 + uVar17;
    pfVar2 = (float *)(uVar9 + (uVar17 + uVar8) * 4);
    do {
      lVar6 = lVar6 + -1;
      *pfVar14 = *pfVar2 + *param_2 * pfVar2[3] * param_2[1];
      pfVar14 = pfVar14 + 1;
      pfVar2 = pfVar2 + 1;
    } while (lVar6 != 0);
  }
LAB_00d22844:
  lVar6 = uVar15 + uVar11;
  if (3 < (long)uVar16) {
    puVar3 = (undefined8 *)(uVar9 + (uVar11 + uVar8) * 4);
    pfVar14 = param_4 + uVar11;
    uVar17 = uVar11;
    do {
      uVar20 = *puVar3;
      uVar21 = *(undefined8 *)((long)puVar3 + 0xc);
      fVar23 = param_2[1];
      uVar17 = uVar17 + 4;
      fVar19 = (float)*(undefined8 *)param_2;
      *(ulong *)(pfVar14 + 2) =
           CONCAT44((float)((ulong)puVar3[1] >> 0x20) * fVar19 +
                    (float)((ulong)*(undefined8 *)((long)puVar3 + 0x14) >> 0x20) * fVar23,
                    (float)puVar3[1] * fVar19 + (float)*(undefined8 *)((long)puVar3 + 0x14) * fVar23
                   );
      *(ulong *)pfVar14 =
           CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar19 +
                    (float)((ulong)uVar21 >> 0x20) * fVar23,
                    (float)uVar20 * fVar19 + (float)uVar21 * fVar23);
      puVar3 = puVar3 + 2;
      pfVar14 = pfVar14 + 4;
    } while ((long)uVar17 < lVar6);
  }
  if (lVar6 < (long)uVar7) {
    uVar16 = (long)uVar16 % 4;
    if (7 < uVar16) {
      if (((float *)(uVar9 + (uVar8 + uVar7) * 4 + 0xc) <= param_4 + uVar11 + uVar15 ||
           param_4 + uVar7 <= (float *)(uVar9 + (uVar11 + uVar8 + uVar15) * 4)) &&
         ((float *)((long)param_2 + 5U) <= param_4 + uVar11 + uVar15 ||
          param_4 + uVar7 <= param_2 + 1)) {
        fVar19 = *param_2;
        fVar23 = param_2[1];
        uVar17 = uVar16 & 0xfffffffffffffff8;
        lVar6 = lVar6 + uVar17;
        pfVar14 = param_4 + uVar11 + uVar15 + 4;
        puVar3 = (undefined8 *)(uVar9 + (uVar11 + uVar8 + uVar15) * 4 + 0x10);
        uVar11 = uVar17;
        do {
          uVar21 = *(undefined8 *)((long)puVar3 + -4);
          uVar24 = *(undefined8 *)((long)puVar3 + 0x14);
          uVar22 = *(undefined8 *)((long)puVar3 + 0xc);
          uVar20 = puVar3[-2];
          uVar26 = puVar3[1];
          uVar25 = *puVar3;
          uVar11 = uVar11 - 8;
          *(ulong *)(pfVar14 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)((long)puVar3 + 4) >> 0x20) * fVar23 +
                        (float)((ulong)puVar3[-1] >> 0x20) * fVar19,
                        (float)*(undefined8 *)((long)puVar3 + 4) * fVar23 +
                        (float)puVar3[-1] * fVar19);
          *(ulong *)(pfVar14 + -4) =
               CONCAT44((float)((ulong)uVar21 >> 0x20) * fVar23 +
                        (float)((ulong)uVar20 >> 0x20) * fVar19,
                        (float)uVar21 * fVar23 + (float)uVar20 * fVar19);
          *(ulong *)(pfVar14 + 2) =
               CONCAT44((float)((ulong)uVar24 >> 0x20) * fVar23 +
                        (float)((ulong)uVar26 >> 0x20) * fVar19,
                        (float)uVar24 * fVar23 + (float)uVar26 * fVar19);
          *(ulong *)pfVar14 =
               CONCAT44((float)((ulong)uVar22 >> 0x20) * fVar23 +
                        (float)((ulong)uVar25 >> 0x20) * fVar19,
                        (float)uVar22 * fVar23 + (float)uVar25 * fVar19);
          pfVar14 = pfVar14 + 8;
          puVar3 = puVar3 + 4;
        } while (uVar11 != 0);
        if (uVar16 == uVar17) goto LAB_00d22998;
      }
    }
    lVar12 = uVar7 - lVar6;
    pfVar14 = param_4 + lVar6;
    pfVar2 = (float *)(uVar9 + (lVar6 + uVar8) * 4);
    do {
      lVar12 = lVar12 + -1;
      *pfVar14 = *pfVar2 + *param_2 * pfVar2[3] * param_2[1];
      pfVar14 = pfVar14 + 1;
      pfVar2 = pfVar2 + 1;
    } while (lVar12 != 0);
  }
LAB_00d22998:
  uVar11 = uVar7;
  if ((((ulong)param_4 & 3) == 0) &&
     (uVar11 = (ulong)-((uint)param_4 >> 2) & 3, (long)uVar7 <= (long)uVar11)) {
    uVar11 = uVar7;
  }
  pfVar14 = (float *)*param_1;
  uVar16 = uVar7 - uVar11;
  uVar15 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar15 = uVar16;
  }
  if (0 < (long)uVar11) {
    if ((uVar11 < 8) || ((param_4 < pfVar14 + uVar11 && (pfVar14 < param_4 + uVar11)))) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar11 & 0xfffffffffffffff8;
      pfVar2 = param_4 + 4;
      pfVar4 = pfVar14 + 4;
      uVar18 = uVar17;
      do {
        pfVar1 = pfVar4 + -2;
        uVar20 = *(undefined8 *)(pfVar4 + -4);
        uVar22 = *(undefined8 *)(pfVar4 + 2);
        uVar21 = *(undefined8 *)pfVar4;
        uVar18 = uVar18 - 8;
        pfVar4 = pfVar4 + 8;
        *(ulong *)(pfVar2 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar1 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar2 + -2) >> 0x20),
                      (float)*(undefined8 *)pfVar1 + (float)*(undefined8 *)(pfVar2 + -2));
        *(ulong *)(pfVar2 + -4) =
             CONCAT44((float)((ulong)uVar20 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar2 + -4) >> 0x20),
                      (float)uVar20 + (float)*(undefined8 *)(pfVar2 + -4));
        *(ulong *)(pfVar2 + 2) =
             CONCAT44((float)((ulong)uVar22 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20),
                      (float)uVar22 + (float)*(undefined8 *)(pfVar2 + 2));
        *(ulong *)pfVar2 =
             CONCAT44((float)((ulong)uVar21 >> 0x20) + (float)((ulong)*(undefined8 *)pfVar2 >> 0x20)
                      ,(float)uVar21 + (float)*(undefined8 *)pfVar2);
        pfVar2 = pfVar2 + 8;
      } while (uVar18 != 0);
      if (uVar11 == uVar17) goto LAB_00d22a1c;
    }
    lVar6 = uVar11 - uVar17;
    pfVar2 = param_4 + uVar17;
    pfVar4 = pfVar14 + uVar17;
    do {
      lVar6 = lVar6 + -1;
      *pfVar2 = *pfVar4 + *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar4 + 1;
    } while (lVar6 != 0);
  }
LAB_00d22a1c:
  lVar6 = (uVar15 & 0xfffffffffffffffc) + uVar11;
  if (3 < (long)uVar16) {
    pfVar2 = param_4 + uVar11;
    uVar17 = uVar11;
    pfVar4 = pfVar14 + uVar11;
    do {
      uVar20 = *(undefined8 *)pfVar4;
      uVar17 = uVar17 + 4;
      *(ulong *)(pfVar2 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20) +
                    (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20),
                    (float)*(undefined8 *)(pfVar4 + 2) + (float)*(undefined8 *)(pfVar2 + 2));
      *(ulong *)pfVar2 =
           CONCAT44((float)((ulong)uVar20 >> 0x20) + (float)((ulong)*(undefined8 *)pfVar2 >> 0x20),
                    (float)uVar20 + (float)*(undefined8 *)pfVar2);
      pfVar2 = pfVar2 + 4;
      pfVar4 = pfVar4 + 4;
    } while ((long)uVar17 < lVar6);
  }
  if (lVar6 < (long)uVar7) {
    uVar16 = (long)uVar16 % 4;
    if ((7 < uVar16) &&
       ((lVar12 = uVar11 + (uVar15 & 0xfffffffffffffffc), pfVar14 + uVar7 <= param_4 + lVar12 ||
        (param_4 + uVar7 <= pfVar14 + lVar12)))) {
      uVar15 = uVar16 & 0xfffffffffffffff8;
      lVar6 = lVar6 + uVar15;
      pfVar4 = param_4 + lVar12 + 4;
      pfVar2 = pfVar14 + lVar12 + 4;
      uVar11 = uVar15;
      do {
        pfVar1 = pfVar2 + -2;
        uVar20 = *(undefined8 *)(pfVar2 + -4);
        uVar22 = *(undefined8 *)(pfVar2 + 2);
        uVar21 = *(undefined8 *)pfVar2;
        uVar11 = uVar11 - 8;
        pfVar2 = pfVar2 + 8;
        *(ulong *)(pfVar4 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar1 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar4 + -2) >> 0x20),
                      (float)*(undefined8 *)pfVar1 + (float)*(undefined8 *)(pfVar4 + -2));
        *(ulong *)(pfVar4 + -4) =
             CONCAT44((float)((ulong)uVar20 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar4 + -4) >> 0x20),
                      (float)uVar20 + (float)*(undefined8 *)(pfVar4 + -4));
        *(ulong *)(pfVar4 + 2) =
             CONCAT44((float)((ulong)uVar22 >> 0x20) +
                      (float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20),
                      (float)uVar22 + (float)*(undefined8 *)(pfVar4 + 2));
        *(ulong *)pfVar4 =
             CONCAT44((float)((ulong)uVar21 >> 0x20) + (float)((ulong)*(undefined8 *)pfVar4 >> 0x20)
                      ,(float)uVar21 + (float)*(undefined8 *)pfVar4);
        pfVar4 = pfVar4 + 8;
      } while (uVar11 != 0);
      if (uVar16 == uVar15) goto LAB_00d22b00;
    }
    lVar12 = uVar7 - lVar6;
    pfVar14 = pfVar14 + lVar6;
    pfVar2 = param_4 + lVar6;
    do {
      lVar12 = lVar12 + -1;
      *pfVar2 = *pfVar14 + *pfVar2;
      pfVar14 = pfVar14 + 1;
      pfVar2 = pfVar2 + 1;
    } while (lVar12 != 0);
  }
LAB_00d22b00:
  pfVar14 = (float *)*param_1;
  uVar11 = param_1[1];
  uVar15 = uVar11;
  if ((((ulong)pfVar14 & 3) == 0) &&
     (uVar15 = (ulong)-((uint)pfVar14 >> 2) & 3, (long)uVar11 <= (long)uVar15)) {
    uVar15 = uVar11;
  }
  fVar19 = *param_3;
  uVar17 = uVar11 - uVar15;
  uVar16 = uVar17 + 3;
  if (-1 < (long)uVar17) {
    uVar16 = uVar17;
  }
  if (0 < (long)uVar15) {
    if ((uVar15 < 8) || ((pfVar14 < param_4 + uVar15 && (param_4 < pfVar14 + uVar15)))) {
      uVar18 = 0;
    }
    else {
      uVar18 = uVar15 & 0xfffffffffffffff8;
      pfVar2 = pfVar14 + 4;
      pfVar4 = param_4 + 4;
      uVar5 = uVar18;
      do {
        pfVar1 = pfVar4 + -2;
        uVar20 = *(undefined8 *)(pfVar4 + -4);
        uVar22 = *(undefined8 *)(pfVar4 + 2);
        uVar21 = *(undefined8 *)pfVar4;
        uVar5 = uVar5 - 8;
        pfVar4 = pfVar4 + 8;
        *(ulong *)(pfVar2 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar2 + -2) >> 0x20) -
                      fVar19 * (float)((ulong)*(undefined8 *)pfVar1 >> 0x20),
                      (float)*(undefined8 *)(pfVar2 + -2) - fVar19 * (float)*(undefined8 *)pfVar1);
        *(ulong *)(pfVar2 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar2 + -4) >> 0x20) -
                      fVar19 * (float)((ulong)uVar20 >> 0x20),
                      (float)*(undefined8 *)(pfVar2 + -4) - fVar19 * (float)uVar20);
        *(ulong *)(pfVar2 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20) -
                      fVar19 * (float)((ulong)uVar22 >> 0x20),
                      (float)*(undefined8 *)(pfVar2 + 2) - fVar19 * (float)uVar22);
        *(ulong *)pfVar2 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar2 >> 0x20) -
                      fVar19 * (float)((ulong)uVar21 >> 0x20),
                      (float)*(undefined8 *)pfVar2 - fVar19 * (float)uVar21);
        pfVar2 = pfVar2 + 8;
      } while (uVar5 != 0);
      if (uVar15 == uVar18) goto LAB_00d22b90;
    }
    lVar6 = uVar15 - uVar18;
    pfVar2 = pfVar14 + uVar18;
    pfVar4 = param_4 + uVar18;
    do {
      lVar6 = lVar6 + -1;
      *pfVar2 = *pfVar2 - *pfVar4 * fVar19;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar4 + 1;
    } while (lVar6 != 0);
  }
LAB_00d22b90:
  lVar6 = (uVar16 & 0xfffffffffffffffc) + uVar15;
  if (3 < (long)uVar17) {
    pfVar2 = param_4 + uVar15;
    pfVar4 = pfVar14 + uVar15;
    uVar18 = uVar15;
    do {
      uVar20 = *(undefined8 *)pfVar2;
      uVar18 = uVar18 + 4;
      *(ulong *)(pfVar4 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20) -
                    fVar19 * (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20),
                    (float)*(undefined8 *)(pfVar4 + 2) - fVar19 * (float)*(undefined8 *)(pfVar2 + 2)
                   );
      *(ulong *)pfVar4 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar4 >> 0x20) -
                    fVar19 * (float)((ulong)uVar20 >> 0x20),
                    (float)*(undefined8 *)pfVar4 - fVar19 * (float)uVar20);
      pfVar2 = pfVar2 + 4;
      pfVar4 = pfVar4 + 4;
    } while ((long)uVar18 < lVar6);
  }
  if (lVar6 < (long)uVar11) {
    uVar17 = (long)uVar17 % 4;
    if ((7 < uVar17) &&
       ((lVar12 = uVar15 + (uVar16 & 0xfffffffffffffffc), param_4 + uVar11 <= pfVar14 + lVar12 ||
        (pfVar14 + uVar11 <= param_4 + lVar12)))) {
      uVar16 = uVar17 & 0xfffffffffffffff8;
      lVar6 = lVar6 + uVar16;
      pfVar4 = pfVar14 + lVar12 + 4;
      pfVar2 = param_4 + lVar12 + 4;
      uVar15 = uVar16;
      do {
        pfVar1 = pfVar2 + -2;
        uVar20 = *(undefined8 *)(pfVar2 + -4);
        uVar22 = *(undefined8 *)(pfVar2 + 2);
        uVar21 = *(undefined8 *)pfVar2;
        uVar15 = uVar15 - 8;
        pfVar2 = pfVar2 + 8;
        *(ulong *)(pfVar4 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + -2) >> 0x20) -
                      fVar19 * (float)((ulong)*(undefined8 *)pfVar1 >> 0x20),
                      (float)*(undefined8 *)(pfVar4 + -2) - fVar19 * (float)*(undefined8 *)pfVar1);
        *(ulong *)(pfVar4 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + -4) >> 0x20) -
                      fVar19 * (float)((ulong)uVar20 >> 0x20),
                      (float)*(undefined8 *)(pfVar4 + -4) - fVar19 * (float)uVar20);
        *(ulong *)(pfVar4 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20) -
                      fVar19 * (float)((ulong)uVar22 >> 0x20),
                      (float)*(undefined8 *)(pfVar4 + 2) - fVar19 * (float)uVar22);
        *(ulong *)pfVar4 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar4 >> 0x20) -
                      fVar19 * (float)((ulong)uVar21 >> 0x20),
                      (float)*(undefined8 *)pfVar4 - fVar19 * (float)uVar21);
        pfVar4 = pfVar4 + 8;
      } while (uVar15 != 0);
      if (uVar17 == uVar16) goto LAB_00d22c7c;
    }
    lVar12 = uVar11 - lVar6;
    pfVar14 = pfVar14 + lVar6;
    pfVar2 = param_4 + lVar6;
    do {
      lVar12 = lVar12 + -1;
      *pfVar14 = *pfVar14 - *pfVar2 * fVar19;
      pfVar14 = pfVar14 + 1;
      pfVar2 = pfVar2 + 1;
    } while (lVar12 != 0);
  }
LAB_00d22c7c:
  if ((long)uVar7 < 1) {
    return;
  }
  fVar19 = *param_3;
  if (uVar7 < 8) {
    uVar11 = 0;
  }
  else {
    pfVar14 = (float *)(uVar9 + (uVar7 + uVar8) * 4);
    uVar11 = 0;
    if ((param_4 + uVar7 <= pfVar13 || pfVar14 <= param_4) &&
       ((float *)((long)param_2 + 1U) <= pfVar13 || pfVar14 <= param_2)) {
      fVar23 = *param_2;
      uVar11 = uVar7 & 0xfffffffffffffff8;
      puVar3 = (undefined8 *)(uVar9 + uVar8 * 4 + 0x10);
      pfVar13 = param_4 + 4;
      uVar15 = uVar11;
      do {
        pfVar14 = pfVar13 + -2;
        uVar20 = *(undefined8 *)(pfVar13 + -4);
        uVar22 = *(undefined8 *)(pfVar13 + 2);
        uVar21 = *(undefined8 *)pfVar13;
        uVar15 = uVar15 - 8;
        pfVar13 = pfVar13 + 8;
        puVar3[-1] = CONCAT44((float)((ulong)puVar3[-1] >> 0x20) -
                              fVar19 * (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) * fVar23,
                              (float)puVar3[-1] - fVar19 * (float)*(undefined8 *)pfVar14 * fVar23);
        puVar3[-2] = CONCAT44((float)((ulong)puVar3[-2] >> 0x20) -
                              fVar19 * (float)((ulong)uVar20 >> 0x20) * fVar23,
                              (float)puVar3[-2] - fVar19 * (float)uVar20 * fVar23);
        puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) -
                             fVar19 * (float)((ulong)uVar22 >> 0x20) * fVar23,
                             (float)puVar3[1] - fVar19 * (float)uVar22 * fVar23);
        *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) -
                           fVar19 * (float)((ulong)uVar21 >> 0x20) * fVar23,
                           (float)*puVar3 - fVar19 * (float)uVar21 * fVar23);
        puVar3 = puVar3 + 4;
      } while (uVar15 != 0);
      if (uVar7 == uVar11) goto LAB_00d22cc4;
    }
  }
  lVar6 = uVar7 - uVar11;
  pfVar13 = (float *)(uVar9 + (uVar11 + uVar8) * 4);
  pfVar14 = param_4 + uVar11;
  do {
    lVar6 = lVar6 + -1;
    *pfVar13 = *pfVar13 - *param_2 * fVar19 * *pfVar14;
    pfVar13 = pfVar13 + 1;
    pfVar14 = pfVar14 + 1;
  } while (lVar6 != 0);
LAB_00d22cc4:
  pfVar13 = param_2 + 1;
  uVar11 = 0;
  if (7 < uVar7) {
    pfVar14 = (float *)(uVar9 + uVar8 * 4 + 0xc);
    pfVar2 = (float *)(uVar9 + (uVar7 + uVar8) * 4 + 0xc);
    if ((param_4 + uVar7 <= pfVar14 || pfVar2 <= param_4) &&
       ((float *)((long)param_2 + 5U) <= pfVar14 || pfVar2 <= pfVar13)) {
      fVar23 = *pfVar13;
      uVar11 = uVar7 & 0xfffffffffffffff8;
      puVar3 = (undefined8 *)(uVar9 + uVar8 * 4 + 0x1c);
      pfVar14 = param_4 + 4;
      uVar15 = uVar11;
      do {
        pfVar2 = pfVar14 + -2;
        uVar20 = *(undefined8 *)(pfVar14 + -4);
        uVar22 = *(undefined8 *)(pfVar14 + 2);
        uVar21 = *(undefined8 *)pfVar14;
        uVar15 = uVar15 - 8;
        pfVar14 = pfVar14 + 8;
        puVar3[-1] = CONCAT44((float)((ulong)puVar3[-1] >> 0x20) -
                              fVar19 * (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) * fVar23,
                              (float)puVar3[-1] - fVar19 * (float)*(undefined8 *)pfVar2 * fVar23);
        puVar3[-2] = CONCAT44((float)((ulong)puVar3[-2] >> 0x20) -
                              fVar19 * (float)((ulong)uVar20 >> 0x20) * fVar23,
                              (float)puVar3[-2] - fVar19 * (float)uVar20 * fVar23);
        puVar3[1] = CONCAT44((float)((ulong)puVar3[1] >> 0x20) -
                             fVar19 * (float)((ulong)uVar22 >> 0x20) * fVar23,
                             (float)puVar3[1] - fVar19 * (float)uVar22 * fVar23);
        *puVar3 = CONCAT44((float)((ulong)*puVar3 >> 0x20) -
                           fVar19 * (float)((ulong)uVar21 >> 0x20) * fVar23,
                           (float)*puVar3 - fVar19 * (float)uVar21 * fVar23);
        puVar3 = puVar3 + 4;
      } while (uVar15 != 0);
      if (uVar7 == uVar11) {
        return;
      }
    }
  }
  lVar6 = uVar7 - uVar11;
  pfVar14 = (float *)(uVar9 + (uVar11 + uVar8) * 4 + 0xc);
  pfVar2 = param_4 + uVar11;
  do {
    lVar6 = lVar6 + -1;
    *pfVar14 = *pfVar14 - *pfVar13 * fVar19 * *pfVar2;
    pfVar14 = pfVar14 + 1;
    pfVar2 = pfVar2 + 1;
  } while (lVar6 != 0);
  return;
}


// ==== 00d22f74  FUN_00d22f74  size=744

void FUN_00d22f74(ulong *param_1,float *param_2,float *param_3,float *param_4)

{
  long lVar1;
  ulong uVar2;
  float *pfVar3;
  float *pfVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar13 = *param_3;
  if (param_1[1] == 1) {
    uVar5 = param_1[2];
    if ((long)uVar5 < 1) {
      return;
    }
    uVar2 = *param_1;
    lVar1 = 0;
    uVar7 = 1;
    do {
      if (0 < (long)uVar7) {
        lVar6 = 0;
        do {
          lVar8 = lVar6 * 4;
          lVar6 = lVar6 + 1;
          *(float *)(uVar2 + lVar8) = (1.0 - fVar13) * *(float *)(uVar2 + lVar8);
          uVar7 = param_1[1];
        } while (lVar6 < (long)uVar7);
        uVar5 = param_1[2];
      }
      lVar1 = lVar1 + 1;
      uVar2 = uVar2 + 0xc;
    } while (lVar1 < (long)uVar5);
    return;
  }
  if (fVar13 == 0.0) {
    return;
  }
  uVar5 = param_1[2];
  pfVar3 = (float *)*param_1;
  pfVar4 = pfVar3 + 1;
  pfVar9 = pfVar3;
  if ((long)uVar5 < 1) goto LAB_00d23198;
  uVar2 = param_1[6];
  uVar7 = 0;
  if ((uVar5 < 8) || (uVar2 != 1)) {
LAB_00d230b0:
    lVar1 = uVar5 - uVar7;
    pfVar9 = pfVar3 + uVar7 * uVar2 + 1;
    pfVar10 = param_4 + uVar7;
    do {
      fVar13 = *pfVar9;
      lVar1 = lVar1 + -1;
      pfVar9 = pfVar9 + uVar2;
      *pfVar10 = *param_2 * fVar13;
      pfVar10 = pfVar10 + 1;
    } while (lVar1 != 0);
  }
  else {
    uVar7 = 0;
    if ((param_4 < (float *)((long)param_2 + 1U) && param_2 < param_4 + uVar5) ||
       (param_4 < pfVar3 + uVar5 + 1 && pfVar4 < param_4 + uVar5)) goto LAB_00d230b0;
    fVar13 = *param_2;
    uVar7 = uVar5 & 0xfffffffffffffff8;
    pfVar9 = param_4 + 4;
    pfVar10 = pfVar3 + 5;
    uVar12 = uVar7;
    do {
      pfVar11 = pfVar10 + -2;
      uVar15 = *(undefined8 *)(pfVar10 + -4);
      uVar17 = *(undefined8 *)(pfVar10 + 2);
      uVar16 = *(undefined8 *)pfVar10;
      uVar12 = uVar12 - 8;
      pfVar10 = pfVar10 + 8;
      *(ulong *)(pfVar9 + -2) =
           CONCAT44(fVar13 * (float)((ulong)*(undefined8 *)pfVar11 >> 0x20),
                    fVar13 * (float)*(undefined8 *)pfVar11);
      *(ulong *)(pfVar9 + -4) =
           CONCAT44(fVar13 * (float)((ulong)uVar15 >> 0x20),fVar13 * (float)uVar15);
      *(ulong *)(pfVar9 + 2) =
           CONCAT44(fVar13 * (float)((ulong)uVar17 >> 0x20),fVar13 * (float)uVar17);
      *(ulong *)pfVar9 = CONCAT44(fVar13 * (float)((ulong)uVar16 >> 0x20),fVar13 * (float)uVar16);
      pfVar9 = pfVar9 + 8;
    } while (uVar12 != 0);
    if (uVar5 != uVar7) goto LAB_00d230b0;
  }
  pfVar9 = (float *)*param_1;
  if (0 < (long)uVar5) {
    if ((uVar5 < 9) || ((param_4 < pfVar9 + uVar5 * 3 + -2 && (pfVar9 < param_4 + uVar5)))) {
      lVar1 = 0;
    }
    else {
      uVar2 = 8;
      if ((uVar5 & 7) != 0) {
        uVar2 = uVar5 & 7;
      }
      lVar1 = uVar5 - uVar2;
      pfVar10 = param_4 + 4;
      lVar6 = lVar1;
      pfVar11 = pfVar9;
      do {
        fVar13 = *pfVar11;
        fVar14 = pfVar11[3];
        lVar6 = lVar6 + -8;
        fVar18 = pfVar11[0xc];
        fVar19 = pfVar11[0xf];
        fVar20 = pfVar11[0x12];
        fVar21 = pfVar11[0x15];
        *(ulong *)(pfVar10 + -2) =
             CONCAT44(pfVar11[9] + (float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20),
                      pfVar11[6] + (float)*(undefined8 *)(pfVar10 + -2));
        *(ulong *)(pfVar10 + -4) =
             CONCAT44(fVar14 + (float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20),
                      fVar13 + (float)*(undefined8 *)(pfVar10 + -4));
        *(ulong *)(pfVar10 + 2) =
             CONCAT44(fVar21 + (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20),
                      fVar20 + (float)*(undefined8 *)(pfVar10 + 2));
        *(ulong *)pfVar10 =
             CONCAT44(fVar19 + (float)((ulong)*(undefined8 *)pfVar10 >> 0x20),
                      fVar18 + (float)*(undefined8 *)pfVar10);
        pfVar10 = pfVar10 + 8;
        pfVar11 = pfVar11 + 0x18;
      } while (lVar6 != 0);
    }
    lVar6 = uVar5 - lVar1;
    pfVar9 = pfVar9 + lVar1 * 3;
    pfVar10 = param_4 + lVar1;
    do {
      lVar6 = lVar6 + -1;
      *pfVar10 = *pfVar9 + *pfVar10;
      pfVar9 = pfVar9 + 3;
      pfVar10 = pfVar10 + 1;
    } while (lVar6 != 0);
    pfVar9 = (float *)*param_1;
  }
LAB_00d23198:
  uVar2 = param_1[2];
  fVar13 = *param_3;
  pfVar10 = param_4;
  if (0 < (long)uVar2) {
    do {
      uVar2 = uVar2 - 1;
      *pfVar9 = *pfVar9 - *pfVar10 * fVar13;
      pfVar9 = pfVar9 + 3;
      pfVar10 = pfVar10 + 1;
    } while (uVar2 != 0);
    fVar13 = *param_3;
  }
  fVar13 = fVar13 * *param_2;
  if (((0 < (long)uVar5) && (*pfVar4 = *pfVar4 - *param_4 * fVar13, uVar5 != 1)) &&
     (pfVar3[4] = pfVar3[4] - param_4[1] * fVar13, uVar5 != 2)) {
    uVar2 = 2;
    pfVar4 = pfVar3 + 7;
    do {
      pfVar9 = param_4 + uVar2;
      uVar2 = uVar2 + 1;
      *pfVar4 = *pfVar4 - *pfVar9 * fVar13;
      pfVar4 = pfVar4 + 3;
    } while (uVar5 != uVar2);
  }
  return;
}


