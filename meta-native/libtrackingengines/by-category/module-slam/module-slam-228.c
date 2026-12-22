// module-slam part 228 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01637688  FUN_01637688  [none]
//   016393f8  FUN_016393f8  [none]
//   01639a1c  FUN_01639a1c  [none]
//   01639aa0  FUN_01639aa0  [none]
//   01641620  FUN_01641620  [none]
//   01654e18  FUN_01654e18  [none]
//   016560d0  FUN_016560d0  [none]
//   01656704  FUN_01656704  [none]
//   0165a26c  FUN_0165a26c  [none]
//   0165a76c  FUN_0165a76c  [none]
//   0165a89c  FUN_0165a89c  [none]
//   0165ae64  FUN_0165ae64  [none]
//   0165b210  FUN_0165b210  [none]

// ==== 01637688  FUN_01637688  size=2016

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01637688(undefined8 *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  puVar7 = PTR_PTR_019971a8;
  if (2 < (*(uint *)(PTR_PTR_019971a8 + 0x10) & 0xf)) {
    uVar9 = *(ulong *)(param_2 + 8);
    pbVar3 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar3 = param_2 + 1;
      uVar9 = (ulong)(*param_2 >> 1);
    }
    FUN_0069cf20(PTR_PTR_019971a8,3,"Loading noise parameters for: {}",0x20,pbVar3,uVar9);
  }
  uVar9 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar9 = (ulong)(*param_2 >> 1);
  }
  uVar10 = uVar9;
  if (5 < uVar9) {
    uVar10 = 6;
  }
  pbVar2 = pbVar3 + uVar10;
  uVar11 = uVar10;
  if (5 < (long)uVar10) {
    while (uVar14 = uVar11, uVar14 != 5) {
      uVar11 = uVar14 - 1;
      if (pbVar3[uVar11] == 0x33) {
        lVar13 = 0;
        do {
          if (lVar13 == -5) {
            if ((pbVar3 + (uVar14 - 6) == pbVar2) || (pbVar3 + (uVar14 - 6) != pbVar3))
            goto LAB_016377d8;
            if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
              thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                                 "Loading noise parameters for Samsung Galaxy S7.",0x2f);
            }
            uVar20 = _UNK_00415ee8;
            uVar19 = _DAT_00415ee0;
            uVar18 = _UNK_00415568;
            uVar17 = _DAT_00415560;
            param_1[8] = 0;
            param_1[7] = 0;
            param_1[6] = 0;
            param_1[5] = 0;
            param_1[0xf] = 0;
            param_1[0xe] = 0;
            param_1[0x11] = 0;
            param_1[0x10] = 0;
            uVar15 = _DAT_004112b0;
            uVar16 = _UNK_004112b8;
            goto LAB_01637c90;
          }
          lVar4 = lVar13 + uVar14;
          pbVar1 = &DAT_003b628d + lVar13;
          lVar13 = lVar13 + -1;
        } while (pbVar3[lVar4 + -2] == *pbVar1);
      }
    }
LAB_016377d8:
    uVar11 = uVar10;
    if (5 < (long)uVar10) {
      while (uVar14 = uVar11, uVar14 != 5) {
        uVar11 = uVar14 - 1;
        if (pbVar3[uVar11] == 0x35) {
          lVar13 = 0;
          do {
            if (lVar13 == -5) {
              if ((pbVar3 + (uVar14 - 6) == pbVar2) || (pbVar3 + (uVar14 - 6) != pbVar3))
              goto LAB_016378a4;
              goto LAB_01637850;
            }
            lVar4 = lVar13 + uVar14;
            pbVar1 = &DAT_003b58ca + lVar13;
            lVar13 = lVar13 + -1;
          } while (pbVar3[lVar4 + -2] == *pbVar1);
        }
      }
LAB_016378a4:
      uVar11 = uVar10;
      if (5 < (long)uVar10) {
LAB_016378b8:
        uVar14 = uVar11;
        if (uVar14 != 5) {
          uVar11 = uVar14 - 1;
          if (pbVar3[uVar11] == 0x35) {
            lVar13 = 0;
            while (lVar13 != -5) {
              lVar4 = lVar13 + uVar14;
              pbVar1 = &DAT_003b58c3 + lVar13;
              lVar13 = lVar13 + -1;
              if (pbVar3[lVar4 + -2] != *pbVar1) goto LAB_016378b8;
            }
            if ((pbVar3 + (uVar14 - 6) == pbVar2) || (pbVar3 + (uVar14 - 6) != pbVar3))
            goto LAB_0163791c;
LAB_01637850:
            if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
              thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                                 "Loading noise parameters for Samsung Galaxy S8.",0x2f);
            }
            uVar20 = _UNK_00415ee8;
            uVar19 = _DAT_00415ee0;
            uVar18 = _UNK_00415578;
            uVar17 = _DAT_00415570;
            param_1[8] = 0;
            param_1[7] = 0;
            param_1[6] = 0;
            param_1[5] = 0;
            param_1[0xf] = 0;
            param_1[0xe] = 0;
            param_1[0x11] = 0;
            param_1[0x10] = 0;
            uVar15 = _DAT_00413570;
            uVar16 = _UNK_00413578;
LAB_01637e2c:
            param_1[10] = uVar16;
            param_1[9] = uVar15;
            uVar15 = _DAT_004139e0;
            uVar16 = _UNK_004139e8;
LAB_01637e38:
            param_1[1] = uVar18;
            *param_1 = uVar17;
            param_1[3] = uVar20;
            param_1[2] = uVar19;
LAB_01637e3c:
            param_1[4] = 0x3ff0000000000000;
            param_1[0xc] = uVar16;
            param_1[0xb] = uVar15;
            param_1[0xd] = 0x3f91df46a2529d39;
            return;
          }
          goto LAB_016378b8;
        }
      }
    }
  }
LAB_0163791c:
  uVar11 = uVar9;
  if (6 < uVar9) {
    uVar11 = 7;
  }
  if (6 < (long)uVar11) {
    uVar14 = uVar11;
    while (uVar12 = uVar14, uVar12 != 6) {
      uVar14 = uVar12 - 1;
      if (pbVar3[uVar14] == 0x30) {
        lVar13 = 0;
        do {
          if (lVar13 == -6) {
            if ((pbVar3 + (uVar12 - 7) == pbVar3 + uVar11) || (pbVar3 + (uVar12 - 7) != pbVar3))
            goto LAB_016379f8;
            if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
              thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                                 "Loading noise parameters for Samsung Galaxy S9.",0x2f);
            }
            uVar20 = _UNK_00415ee8;
            uVar19 = _DAT_00415ee0;
            uVar18 = _UNK_004146e8;
            uVar17 = _DAT_004146e0;
            param_1[8] = 0;
            param_1[7] = 0;
            param_1[6] = 0;
            param_1[5] = 0;
            param_1[0xf] = 0;
            param_1[0xe] = 0;
            param_1[0x11] = 0;
            param_1[0x10] = 0;
            uVar15 = _DAT_0040fe00;
            uVar16 = _UNK_0040fe08;
            goto LAB_01637e2c;
          }
          lVar4 = lVar13 + uVar12;
          pbVar1 = &DAT_003b8d92 + lVar13;
          lVar13 = lVar13 + -1;
        } while (pbVar3[lVar4 + -2] == *pbVar1);
      }
    }
LAB_016379f8:
    uVar14 = uVar11;
    if (6 < (long)uVar11) {
      while (uVar12 = uVar14, uVar12 != 6) {
        uVar14 = uVar12 - 1;
        if (pbVar3[uVar14] == 0x35) {
          lVar13 = 0;
          do {
            if (lVar13 == -6) {
              if ((pbVar3 + (uVar12 - 7) == pbVar3 + uVar11) || (pbVar3 + (uVar12 - 7) != pbVar3))
              goto LAB_01637a00;
              if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
                thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                                   "Loading noise parameters for Samsung Galaxy S9+.",0x30);
              }
              uVar20 = _UNK_00415ee8;
              uVar19 = _DAT_00415ee0;
              uVar18 = _UNK_00411fa8;
              uVar17 = _DAT_00411fa0;
              param_1[8] = 0;
              param_1[7] = 0;
              param_1[6] = 0;
              param_1[5] = 0;
              param_1[0xf] = 0;
              param_1[0xe] = 0;
              param_1[0x11] = 0;
              param_1[0x10] = 0;
              uVar15 = _DAT_0040fe10;
              uVar16 = _UNK_0040fe18;
              goto LAB_01637e2c;
            }
            lVar4 = lVar13 + uVar12;
            pbVar1 = &DAT_003b5999 + lVar13;
            lVar13 = lVar13 + -1;
          } while (pbVar3[lVar4 + -2] == *pbVar1);
        }
      }
    }
  }
LAB_01637a00:
  if (7 < uVar9) {
    uVar9 = 8;
  }
  if (7 < (long)uVar9) {
    uVar11 = uVar9;
LAB_01637bdc:
    do {
      uVar14 = uVar11;
      if (uVar14 == 7) break;
      uVar11 = uVar14 - 1;
      if (pbVar3[uVar11] == 0x31) {
        lVar13 = 0;
LAB_01637c04:
        if (lVar13 != -7) goto code_r0x01637c0c;
        if ((pbVar3 + (uVar14 - 8) != pbVar3 + uVar9) && (pbVar3 + (uVar14 - 8) == pbVar3)) {
          if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
            thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                               "Loading noise parameters for iPhone.",0x24);
          }
          uVar18 = _UNK_00414b88;
          uVar17 = _DAT_00414b80;
          uVar20 = _UNK_004101d8;
          uVar19 = _DAT_004101d0;
          param_1[8] = 0;
          param_1[7] = 0;
          param_1[6] = 0;
          param_1[5] = 0;
          param_1[0xf] = 0;
          param_1[0xe] = 0;
          param_1[0x11] = 0;
          param_1[0x10] = 0;
          uVar15 = _DAT_00415ef0;
          uVar16 = _UNK_00415ef8;
LAB_01637c90:
          param_1[10] = uVar16;
          param_1[9] = uVar15;
          uVar15 = _DAT_00412440;
          uVar16 = _UNK_00412448;
          goto LAB_01637e38;
        }
        break;
      }
    } while( true );
  }
  if (5 < (long)uVar10) {
    while (uVar9 = uVar10, uVar9 != 5) {
      uVar10 = uVar9 - 1;
      if (pbVar3[uVar10] == 0x65) {
        lVar13 = 0;
        do {
          if (lVar13 == -5) {
            if ((pbVar3 + (uVar9 - 6) == pbVar2) || (pbVar3 + (uVar9 - 6) != pbVar3))
            goto LAB_01637a1c;
            if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
              thunk_FUN_01849690(3,*(undefined8 *)puVar7,*(undefined8 *)(puVar7 + 8),
                                 "Loading noise parameters for iPhone.",0x24);
            }
            uVar16 = _UNK_004131a8;
            uVar15 = _DAT_004131a0;
            uVar20 = _UNK_0040e8f8;
            uVar19 = _DAT_0040e8f0;
            param_1[8] = 0;
            param_1[7] = 0;
            param_1[6] = 0;
            param_1[5] = 0;
            param_1[0xf] = 0;
            param_1[0xe] = 0;
            param_1[0x11] = 0;
            param_1[0x10] = 0;
            uVar18 = _UNK_0040e908;
            uVar17 = _DAT_0040e900;
            param_1[1] = uVar20;
            *param_1 = uVar19;
            param_1[3] = uVar16;
            param_1[2] = uVar15;
            param_1[10] = uVar18;
            param_1[9] = uVar17;
            uVar15 = _DAT_0040e910;
            uVar16 = _UNK_0040e918;
            goto LAB_01637e3c;
          }
          lVar4 = lVar13 + uVar9;
          lVar5 = lVar13 + 4;
          lVar13 = lVar13 + -1;
        } while (pbVar3[lVar4 + -2] == "iPhone"[lVar5]);
      }
    }
  }
LAB_01637a1c:
  if ((puVar7[0x10] & 0xe) != 0) {
    FUN_0069cf20(PTR_PTR_019971a8,2,"Loading noise parameters from config. [SensorModel: {}]",0x37);
  }
  puVar7 = PTR_DAT_019a6f08;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0x3f847ae147ae147b;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0x3f847ae147ae147b;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  puVar8 = PTR_DAT_019a6f10;
  *param_1 = *(undefined8 *)(puVar7 + 0x10);
  puVar7 = PTR_DAT_019a6f18;
  param_1[2] = *(undefined8 *)(puVar8 + 0x10);
  puVar8 = PTR_DAT_019a6f20;
  param_1[1] = *(undefined8 *)(puVar7 + 0x10);
  puVar7 = PTR_DAT_019a6f28;
  param_1[3] = *(undefined8 *)(puVar8 + 0x10);
  puVar8 = PTR_DAT_019a6f30;
  param_1[4] = *(undefined8 *)(puVar7 + 0x10);
  puVar7 = PTR_DAT_019a6f38;
  param_1[5] = *(undefined8 *)(puVar8 + 0x10);
  puVar8 = PTR_DAT_019a6f40;
  param_1[6] = *(undefined8 *)(puVar7 + 0x10);
  puVar7 = PTR_DAT_019a6f48;
  param_1[7] = *(undefined8 *)(puVar8 + 0x10);
  puVar8 = PTR_DAT_019a6f50;
  dVar6 = DAT_00417e90;
  param_1[8] = (*(double *)(puVar7 + 0x10) * DAT_00417e90) / 180.0;
  param_1[9] = *(undefined8 *)(puVar8 + 0x10);
  param_1[0xb] = *(undefined8 *)(PTR_DAT_019a6f58 + 0x10);
  param_1[10] = *(undefined8 *)(PTR_DAT_019a6f60 + 0x10);
  param_1[0xc] = *(undefined8 *)(PTR_DAT_019a6f68 + 0x10);
  param_1[0xd] = *(undefined8 *)(PTR_DAT_019a6f70 + 0x10);
  param_1[0xe] = *(undefined8 *)(PTR_DAT_019a6f78 + 0x10);
  param_1[0xf] = *(undefined8 *)(PTR_DAT_019a6f80 + 0x10);
  param_1[0x10] = *(undefined8 *)(PTR_DAT_019a6f88 + 0x10);
  param_1[0x11] = (*(double *)(PTR_DAT_019a6f90 + 0x10) * dVar6) / 180.0;
  return;
code_r0x01637c0c:
  lVar4 = lVar13 + uVar14;
  lVar5 = lVar13 + 6;
  lVar13 = lVar13 + -1;
  if (pbVar3[lVar4 + -2] != "iPhone11"[lVar5]) goto LAB_01637bdc;
  goto LAB_01637c04;
}


// ==== 016393f8  FUN_016393f8  size=1512

void FUN_016393f8(undefined8 *param_1,long param_2,long param_3,ulong param_4,double *param_5,
                 long *param_6)

{
  ulong *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  double *pdVar4;
  bool bVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  double *pdVar12;
  double *pdVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  double *pdVar22;
  undefined8 *puVar23;
  ulong uVar24;
  double *pdVar25;
  undefined8 uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  
  uVar24 = param_6[1];
  uVar7 = param_3 - param_2;
  uVar21 = (long)(uVar7 * 0x10000000) >> 0x20;
  if ((uVar24 != 0) && (uVar24 != uVar21)) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"validityMask.size() == 0 || validityMask.size() == pixelsSize",&DAT_0040e0d9,0);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar7 * 0x10000000 == 0) {
    puVar6 = (undefined8 *)0x0;
    puVar20 = (undefined8 *)0x0;
    lVar8 = 0;
    puVar23 = (undefined8 *)0x0;
    if (uVar21 < param_4) goto LAB_01639498;
  }
  else {
    if ((long)(uVar7 * 0x10000000) < 0) {
                    /* try { // try from 016399d4 to 016399df has its CatchHandler @ 016399e8 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01639454 to 0163947b has its CatchHandler @ 016399e8 */
    puVar6 = (undefined8 *)FUN_0068b3fc(uVar7 & 0xfffffffff);
    puVar20 = puVar6 + uVar21 * 2;
    *param_1 = puVar6;
    param_1[1] = puVar6;
    param_1[2] = puVar20;
    if (uVar21 < param_4) {
      FUN_00cf8124(param_1,uVar21);
      puVar23 = (undefined8 *)*param_1;
      lVar8 = param_1[1];
LAB_01639498:
      if (0 < lVar8 - (long)puVar23) {
        lVar8 = ((ulong)(lVar8 - (long)puVar23) >> 4) + 1;
        do {
          lVar8 = lVar8 + -1;
          puVar23[1] = 0x7ff8000000000000;
          *puVar23 = 0x7ff8000000000000;
          puVar23 = puVar23 + 2;
        } while (1 < lVar8);
      }
      return;
    }
  }
  uVar7 = param_4 >> 1;
  if (uVar7 != 0) {
    uVar24 = 0;
    if (puVar20 <= puVar6) goto LAB_01639504;
    do {
      puVar6[1] = 0x7ff8000000000000;
      *puVar6 = 0x7ff8000000000000;
      param_1[1] = puVar6 + 2;
      while( true ) {
        uVar24 = uVar24 + 1;
        if (uVar24 == uVar7) {
          uVar24 = param_6[1];
          goto LAB_016395c0;
        }
        puVar6 = (undefined8 *)param_1[1];
        puVar20 = (undefined8 *)param_1[2];
        if (puVar6 < puVar20) break;
LAB_01639504:
        puVar23 = (undefined8 *)*param_1;
        lVar8 = (long)puVar6 - (long)puVar23 >> 4;
        uVar19 = lVar8 + 1;
        if (uVar19 >> 0x3c != 0) {
                    /* try { // try from 01639984 to 0163998b has its CatchHandler @ 01639a00 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        uVar18 = (long)puVar20 - (long)puVar23 >> 3;
        if (uVar19 <= uVar18) {
          uVar19 = uVar18;
        }
        if (0x7fffffffffffffe < (ulong)((long)puVar20 - (long)puVar23 >> 4)) {
          uVar19 = 0xfffffffffffffff;
        }
        if (uVar19 == 0) {
          lVar14 = 0;
        }
        else {
          if (uVar19 >> 0x3c != 0) {
                    /* try { // try from 01639994 to 0163999f has its CatchHandler @ 01639a00 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 01639544 to 01639547 has its CatchHandler @ 016399f0 */
          lVar14 = FUN_0068b3fc(uVar19 << 4);
        }
        puVar20 = (undefined8 *)(lVar14 + lVar8 * 0x10);
        puVar9 = puVar20 + 2;
        puVar20[1] = 0x7ff8000000000000;
        *puVar20 = 0x7ff8000000000000;
        if (puVar6 != puVar23) {
          do {
            puVar3 = puVar6 + -1;
            uVar26 = puVar6[-2];
            puVar6 = puVar6 + -2;
            puVar20[-1] = *puVar3;
            puVar20[-2] = uVar26;
            puVar20 = puVar20 + -2;
          } while (puVar23 != puVar6);
          puVar6 = (undefined8 *)*param_1;
        }
        *param_1 = puVar20;
        param_1[1] = puVar9;
        param_1[2] = lVar14 + uVar19 * 0x10;
        if (puVar6 != (undefined8 *)0x0) {
          free(puVar6);
        }
      }
    } while( true );
  }
LAB_016395c0:
  if (uVar24 != 0) {
    if ((long)param_4 < 0) {
      uVar19 = param_4;
      if (-1 < (long)(param_4 - 0x3f)) {
        uVar19 = param_4 - 0x3f;
      }
      uVar19 = (long)uVar19 >> 6;
      puVar10 = (ulong *)*param_6;
    }
    else {
      uVar19 = param_4 >> 6;
      puVar10 = (ulong *)*param_6;
    }
    if (((param_4 & 0x3f) != 0) || (uVar19 != 0)) {
      uVar15 = 0;
      uVar18 = 0;
      puVar11 = puVar10;
      do {
        iVar17 = (int)uVar18;
        uVar16 = uVar18 & 0x3f;
        puVar1 = puVar11 + 1;
        if (iVar17 != 0x3f) {
          puVar1 = puVar11;
        }
        uVar2 = 0;
        if (iVar17 != 0x3f) {
          uVar2 = iVar17 + 1;
        }
        uVar18 = (ulong)uVar2;
        uVar15 = uVar15 + ((uint)(*puVar11 >> uVar16) & 1);
        puVar11 = puVar1;
      } while ((uVar2 != ((uint)param_4 & 0x3f)) || (puVar10 + uVar19 != puVar1));
      uVar19 = (ulong)uVar15;
      goto joined_r0x01639608;
    }
  }
  uVar19 = 0;
joined_r0x01639608:
  uVar21 = uVar21 - param_4;
  if (uVar21 != 0xffffffffffffffff) {
    uVar18 = 0;
    do {
      if ((uVar19 == param_4) || (uVar24 == 0)) {
        if (param_4 == 0) {
          dVar27 = 0.0;
          dVar28 = 0.0;
          dVar29 = 0.0;
          pdVar22 = (double *)param_1[1];
          pdVar12 = (double *)param_1[2];
          dVar30 = dVar27;
          if (pdVar12 <= pdVar22) goto LAB_01639740;
        }
        else {
          dVar28 = 0.0;
          dVar29 = 0.0;
          pdVar22 = (double *)(param_2 + uVar18 * 0x10);
          pdVar12 = param_5;
          uVar24 = param_4;
          do {
            dVar27 = *pdVar12;
            pdVar12 = pdVar12 + 1;
            uVar24 = uVar24 - 1;
            dVar28 = dVar28 + *pdVar22 * dVar27;
            dVar29 = dVar29 + pdVar22[1] * dVar27;
            pdVar22 = pdVar22 + 2;
          } while (uVar24 != 0);
          pdVar22 = (double *)param_1[1];
          pdVar12 = (double *)param_1[2];
          dVar27 = dVar28;
          dVar30 = dVar29;
          if (pdVar12 <= pdVar22) {
LAB_01639740:
            pdVar25 = (double *)*param_1;
            lVar8 = (long)pdVar22 - (long)pdVar25 >> 4;
            uVar24 = lVar8 + 1;
            if (uVar24 >> 0x3c != 0) {
                    /* try { // try from 016399b4 to 016399bb has its CatchHandler @ 016399f4 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(param_1);
            }
            uVar16 = (long)pdVar12 - (long)pdVar25 >> 3;
            if (uVar24 <= uVar16) {
              uVar24 = uVar16;
            }
            if (0x7fffffffffffffe < (ulong)((long)pdVar12 - (long)pdVar25 >> 4)) {
              uVar24 = 0xfffffffffffffff;
            }
            if (uVar24 == 0) {
              lVar14 = 0;
            }
            else {
              if (uVar24 >> 0x3c != 0) {
                    /* try { // try from 016399c8 to 016399d3 has its CatchHandler @ 016399f4 */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 0163978c to 0163978f has its CatchHandler @ 016399e0 */
              lVar14 = FUN_0068b3fc(uVar24 << 4);
            }
            pdVar12 = (double *)(lVar14 + lVar8 * 0x10);
            pdVar13 = pdVar12 + 2;
            pdVar12[1] = dVar29;
            *pdVar12 = dVar28;
            if (pdVar22 != pdVar25) {
              do {
                pdVar4 = pdVar22 + -1;
                dVar27 = pdVar22[-2];
                pdVar22 = pdVar22 + -2;
                pdVar12[-1] = *pdVar4;
                pdVar12[-2] = dVar27;
                pdVar12 = pdVar12 + -2;
              } while (pdVar25 != pdVar22);
              goto LAB_01639800;
            }
            goto LAB_01639804;
          }
        }
        pdVar22[1] = dVar30;
        *pdVar22 = dVar27;
LAB_016396d8:
        param_1[1] = pdVar22 + 2;
      }
      else {
        pdVar22 = (double *)param_1[1];
        if (pdVar22 < (double *)param_1[2]) {
          pdVar22[1] = NAN;
          *pdVar22 = NAN;
          goto LAB_016396d8;
        }
        pdVar25 = (double *)*param_1;
        lVar8 = (long)pdVar22 - (long)pdVar25 >> 4;
        uVar24 = lVar8 + 1;
        if (uVar24 >> 0x3c != 0) {
                    /* try { // try from 016399ac to 016399b3 has its CatchHandler @ 016399f8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        lVar14 = (long)param_1[2] - (long)pdVar25;
        uVar16 = lVar14 >> 3;
        if (uVar24 <= uVar16) {
          uVar24 = uVar16;
        }
        if (0x7fffffffffffffe < (ulong)(lVar14 >> 4)) {
          uVar24 = 0xfffffffffffffff;
        }
        if (uVar24 == 0) {
          lVar14 = 0;
        }
        else {
          if (uVar24 >> 0x3c != 0) {
                    /* try { // try from 016399bc to 016399c7 has its CatchHandler @ 016399f8 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 01639728 to 0163972b has its CatchHandler @ 016399e4 */
          lVar14 = FUN_0068b3fc(uVar24 << 4);
        }
        pdVar12 = (double *)(lVar14 + lVar8 * 0x10);
        pdVar13 = pdVar12 + 2;
        pdVar12[1] = NAN;
        *pdVar12 = NAN;
        if (pdVar22 != pdVar25) {
          do {
            pdVar4 = pdVar22 + -1;
            dVar27 = pdVar22[-2];
            pdVar22 = pdVar22 + -2;
            pdVar12[-1] = *pdVar4;
            pdVar12[-2] = dVar27;
            pdVar12 = pdVar12 + -2;
          } while (pdVar25 != pdVar22);
LAB_01639800:
          pdVar22 = (double *)*param_1;
        }
LAB_01639804:
        *param_1 = pdVar12;
        param_1[1] = pdVar13;
        param_1[2] = lVar14 + uVar24 * 0x10;
        if (pdVar22 != (double *)0x0) {
          free(pdVar22);
        }
      }
      uVar24 = param_6[1];
      if ((uVar18 < uVar21) && (uVar24 != 0)) {
        uVar19 = (uVar19 - (*(ulong *)(*param_6 + (uVar18 >> 3 & 0x1ffffffffffffff8)) >>
                            (uVar18 & 0x3f) & 1)) +
                 (*(ulong *)(*param_6 + (uVar18 + param_4 >> 3 & 0x1ffffffffffffff8)) >>
                  (uVar18 + param_4 & 0x3f) & 1);
      }
      bVar5 = uVar18 != uVar21;
      uVar18 = uVar18 + 1;
    } while (bVar5);
  }
  if (uVar7 == 0) {
    return;
  }
  uVar21 = 0;
  do {
    puVar20 = (undefined8 *)param_1[1];
    if (puVar20 < (undefined8 *)param_1[2]) {
      puVar20[1] = 0x7ff8000000000000;
      *puVar20 = 0x7ff8000000000000;
      param_1[1] = puVar20 + 2;
    }
    else {
      puVar23 = (undefined8 *)*param_1;
      lVar8 = (long)puVar20 - (long)puVar23 >> 4;
      uVar24 = lVar8 + 1;
      if (uVar24 >> 0x3c != 0) {
                    /* try { // try from 0163998c to 01639993 has its CatchHandler @ 016399fc */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar14 = (long)param_1[2] - (long)puVar23;
      uVar19 = lVar14 >> 3;
      if (uVar24 <= uVar19) {
        uVar24 = uVar19;
      }
      if (0x7fffffffffffffe < (ulong)(lVar14 >> 4)) {
        uVar24 = 0xfffffffffffffff;
      }
      if (uVar24 == 0) {
        lVar14 = 0;
      }
      else {
        if (uVar24 >> 0x3c != 0) {
                    /* try { // try from 016399a0 to 016399ab has its CatchHandler @ 016399fc */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 016398ec to 016398ef has its CatchHandler @ 016399ec */
        lVar14 = FUN_0068b3fc(uVar24 << 4);
      }
      puVar6 = (undefined8 *)(lVar14 + lVar8 * 0x10);
      puVar9 = puVar6 + 2;
      puVar6[1] = 0x7ff8000000000000;
      *puVar6 = 0x7ff8000000000000;
      if (puVar20 != puVar23) {
        do {
          puVar3 = puVar20 + -1;
          uVar26 = puVar20[-2];
          puVar20 = puVar20 + -2;
          puVar6[-1] = *puVar3;
          puVar6[-2] = uVar26;
          puVar6 = puVar6 + -2;
        } while (puVar23 != puVar20);
        puVar20 = (undefined8 *)*param_1;
      }
      *param_1 = puVar6;
      param_1[1] = puVar9;
      param_1[2] = lVar14 + uVar24 * 0x10;
      if (puVar20 != (undefined8 *)0x0) {
        free(puVar20);
      }
    }
    uVar21 = uVar21 + 1;
  } while (uVar21 != uVar7);
  return;
}


// ==== 01639a1c  FUN_01639a1c  size=112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01639a1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *__ptr;
  
  __ptr = (undefined8 *)FUN_0068b3fc(0x28);
  uVar4 = DAT_004c6c40;
  uVar3 = _UNK_004c6c38;
  uVar2 = _DAT_004c6c30;
  uVar1 = _DAT_004c6c20;
  __ptr[1] = _UNK_004c6c28;
  *__ptr = uVar1;
  __ptr[3] = uVar3;
  __ptr[2] = uVar2;
  __ptr[4] = uVar4;
                    /* try { // try from 01639a5c to 01639a77 has its CatchHandler @ 01639a8c */
  FUN_01639aa0(param_1,param_2,param_3,5,__ptr,param_4);
  free(__ptr);
  return;
}


// ==== 01639aa0  FUN_01639aa0  size=268

void FUN_01639aa0(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  double *pdVar1;
  double *pdVar2;
  ulong uVar3;
  long lVar4;
  double local_60;
  double *local_58;
  double *local_50;
  
  uVar3 = param_3 - param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar3 != 0) {
    if ((long)uVar3 < 0) {
                    /* try { // try from 01639ba0 to 01639bab has its CatchHandler @ 01639bb0 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01639ae4 to 01639ae7 has its CatchHandler @ 01639bb0 */
    lVar4 = FUN_0068b3fc(uVar3 >> 1);
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = lVar4 + ((long)uVar3 >> 4) * 8;
  }
                    /* try { // try from 01639af8 to 01639b13 has its CatchHandler @ 01639bac */
  FUN_016393f8(&local_58,param_2,param_3,param_4,param_5,param_6);
  for (pdVar1 = local_58; pdVar1 != local_50; pdVar1 = pdVar1 + 2) {
    local_60 = SQRT(*pdVar1 * *pdVar1 + pdVar1[1] * pdVar1[1]);
    if (!NAN(local_60)) {
      pdVar2 = (double *)param_1[1];
      if (pdVar2 < (double *)param_1[2]) {
        *pdVar2 = local_60;
        param_1[1] = (long)(pdVar2 + 1);
      }
      else {
                    /* try { // try from 01639b84 to 01639b8f has its CatchHandler @ 01639bc0 */
        FUN_0075197c(param_1,&local_60);
      }
    }
  }
  if (local_58 != (double *)0x0) {
    free(local_58);
  }
  return;
}


// ==== 01641620  FUN_01641620  size=476

void FUN_01641620(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  double *pdVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  undefined1 (*pauVar9) [12];
  undefined1 (*pauVar10) [12];
  double *pdVar11;
  double *pdVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  double *pdVar16;
  double *pdVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 (*pauVar23) [12];
  undefined8 *puVar24;
  ulong uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined8 uVar35;
  void *local_38;
  void *local_30;
  
  FUN_01687b3c(&local_38,param_2);
                    /* try { // try from 01641640 to 0164164f has its CatchHandler @ 016417fc */
  FUN_016413ac(param_1,&local_38,0);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
                    /* try { // try from 01641660 to 01641673 has its CatchHandler @ 01641814 */
  pdVar12 = (double *)FUN_01682048(param_2);
  lVar13 = FUN_01682048(param_2);
  lVar3 = *(long *)(param_1 + 8);
  uVar19 = *(long *)(param_1 + 0x10) - lVar3;
  if (uVar19 == 0) {
    uVar19 = 1;
    pdVar2 = (double *)(lVar13 + 8);
    goto joined_r0x016416c4;
  }
  uVar20 = uVar19;
  if ((long)uVar19 < 0) {
    uVar20 = 0xffffffffffffffff;
  }
  uVar18 = lVar3 - *(long *)(param_1 + 0x10);
  if (0 < (long)uVar20) {
    uVar20 = 1;
  }
  uVar22 = uVar18;
  if ((long)uVar18 <= (long)uVar19) {
    uVar22 = uVar19;
  }
  uVar22 = uVar20 * (uVar22 >> 2);
  if (uVar22 < 8) {
    uVar21 = 0;
    uVar27 = 1;
LAB_01641714:
    if ((long)uVar18 <= (long)uVar19) {
      uVar18 = uVar19;
    }
    lVar15 = uVar20 * (uVar18 >> 2) - uVar21;
    piVar14 = (int *)(lVar3 + uVar21 * 4);
    do {
      lVar15 = lVar15 + -1;
      uVar27 = *piVar14 * uVar27;
      piVar14 = piVar14 + 1;
    } while (lVar15 != 0);
  }
  else {
    uVar21 = uVar22 & 0xfffffffffffffff8;
    puVar24 = (undefined8 *)(lVar3 + 0x10);
    iVar26 = 1;
    iVar28 = 1;
    iVar29 = 1;
    iVar30 = 1;
    iVar31 = 1;
    iVar32 = 1;
    iVar33 = 1;
    iVar34 = 1;
    uVar25 = uVar21;
    do {
      puVar1 = puVar24 + -2;
      puVar4 = puVar24 + -1;
      puVar5 = puVar24 + 1;
      uVar35 = *puVar24;
      uVar25 = uVar25 - 8;
      puVar24 = puVar24 + 4;
      iVar26 = (int)*puVar1 * iVar26;
      iVar28 = (int)((ulong)*puVar1 >> 0x20) * iVar28;
      iVar29 = (int)*puVar4 * iVar29;
      iVar30 = (int)((ulong)*puVar4 >> 0x20) * iVar30;
      iVar31 = (int)uVar35 * iVar31;
      iVar32 = (int)((ulong)uVar35 >> 0x20) * iVar32;
      iVar33 = (int)*puVar5 * iVar33;
      iVar34 = (int)((ulong)*puVar5 >> 0x20) * iVar34;
    } while (uVar25 != 0);
    uVar27 = iVar31 * iVar26 * iVar33 * iVar29 * iVar32 * iVar28 * iVar34 * iVar30;
    if (uVar22 - uVar21 != 0) goto LAB_01641714;
  }
  uVar19 = (ulong)uVar27;
  pdVar2 = (double *)(lVar13 + uVar19 * 8);
joined_r0x016416c4:
  if (pdVar12 != pdVar2) {
    pdVar16 = *(double **)(param_1 + 0x20);
    uVar20 = (long)pdVar2 + (-8 - (long)pdVar12);
    if ((0x17 < uVar20) &&
       ((lVar3 = (((lVar13 + uVar19 * 8) - (long)pdVar12) - 8 >> 3) + 1, pdVar12 + lVar3 <= pdVar16
        || ((double *)((long)pdVar16 + lVar3 * 4) <= pdVar12)))) {
      uVar19 = (uVar20 >> 3) + 1;
      uVar18 = uVar19 & 0x3ffffffffffffffc;
      pauVar23 = (undefined1 (*) [12])(pdVar12 + 2);
      pdVar17 = pdVar16 + 1;
      uVar20 = uVar18;
      do {
        pauVar9 = pauVar23 + -2;
        pauVar10 = pauVar23 + -1;
        pdVar11 = (double *)*pauVar23;
        auVar8 = *pauVar23;
        pauVar23 = (undefined1 (*) [12])((long)pauVar23[2] + 8);
        uVar20 = uVar20 - 4;
        auVar6._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar10 + 4) >> 0x20);
        auVar6._0_12_ = *(undefined1 (*) [12])((long)*pauVar9 + 8);
        auVar7._12_4_ = (int)((ulong)pdVar11[1] >> 0x20);
        auVar7._0_12_ = auVar8;
        pdVar17[-1] = (double)CONCAT44((float)auVar6._8_8_,
                                       (float)SUB128(*(undefined1 (*) [12])((long)*pauVar9 + 8),0));
        *pdVar17 = (double)CONCAT44((float)auVar7._8_8_,(float)auVar8._0_8_);
        pdVar17 = pdVar17 + 2;
      } while (uVar20 != 0);
      pdVar16 = (double *)((long)pdVar16 + uVar18 * 4);
      pdVar12 = pdVar12 + uVar18;
      if (uVar19 == uVar18) {
        return;
      }
    }
    do {
      pdVar17 = pdVar12 + 1;
      *(float *)pdVar16 = (float)*pdVar12;
      pdVar16 = (double *)((long)pdVar16 + 4);
      pdVar12 = pdVar17;
    } while (pdVar2 != pdVar17);
  }
  return;
}


// ==== 01654e18  FUN_01654e18  size=892

void FUN_01654e18(long *param_1,undefined8 param_2,undefined8 param_3,uint param_4,int param_5,
                 int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,uint param_12,long *param_13)

{
  uint uVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  undefined1 auStack_190 [24];
  long alStack_178 [3];
  undefined1 auStack_160 [24];
  long *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *param_1 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar11 = param_1 + 2;
  *plVar11 = 0;
  param_1[1] = (long)plVar11;
  param_1[3] = 0;
  plVar9 = (long *)*param_13;
  while (plVar9 != param_13 + 1) {
                    /* try { // try from 01654f9c to 01654fab has its CatchHandler @ 01655348 */
    FUN_00d112c8(param_1 + 1,plVar11,plVar9 + 4,plVar9 + 4);
    plVar8 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar8 = plVar9 + 2;
      bVar5 = (long *)*(long *)*plVar8 != plVar9;
      plVar9 = (long *)*plVar8;
      if (bVar5) {
        do {
          lVar10 = *plVar8;
          plVar8 = (long *)(lVar10 + 0x10);
          plVar9 = (long *)*plVar8;
        } while (*plVar9 != lVar10);
      }
    }
    else {
      do {
        plVar9 = plVar8;
        plVar8 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  *param_1 = (long)(PTR_DAT_019a7388 + 0x10);
                    /* try { // try from 01654ea4 to 01654eaf has its CatchHandler @ 01655268 */
  FUN_01681964(param_1 + 4,param_2);
                    /* try { // try from 01654eb4 to 01654ebf has its CatchHandler @ 01655260 */
  FUN_01681964(param_1 + 0xf,param_3);
                    /* try { // try from 01654ec4 to 01654ecb has its CatchHandler @ 01655258 */
  FUN_01641620(param_1 + 0x1a,param_2);
                    /* try { // try from 01654ed0 to 01654ed7 has its CatchHandler @ 01655250 */
  FUN_01641620(param_1 + 0x20,param_3);
  *(undefined4 *)(param_1 + 0x28) = param_8;
  *(uint *)(param_1 + 0x26) = param_4;
  *(int *)((long)param_1 + 0x134) = param_5;
  *(int *)(param_1 + 0x27) = param_6;
  *(int *)((long)param_1 + 0x13c) = param_7;
  *(undefined4 *)((long)param_1 + 0x144) = param_9;
  *(undefined4 *)(param_1 + 0x29) = param_10;
  *(undefined4 *)((long)param_1 + 0x14c) = param_11;
  *(uint *)(param_1 + 0x2a) = param_12;
  if (*(long *)param_1[0x11] == (long)param_5) {
    plVar9 = (long *)param_1[6];
    if (*plVar9 == *(long *)param_1[0x11]) {
      uVar1 = 0;
      if (param_12 != 0) {
        uVar1 = param_4 / param_12;
      }
      if (((plVar9[1] == (ulong)uVar1) && (plVar9[2] == (long)param_7)) &&
         (plVar9[3] == (long)param_6)) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
    uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 01655000 to 0165500f has its CatchHandler @ 01655270 */
    FUN_00e4f018(auStack_130,
                 "Weights size %s should match nInputPlanes (%d) x nOutputPlanes (%d) x kh (%d) x kw (%d)."
                );
                    /* try { // try from 01655010 to 0165501b has its CatchHandler @ 01655238 */
    FUN_01687b3c(auStack_190,param_1 + 4);
                    /* try { // try from 0165501c to 0165502b has its CatchHandler @ 0165520c */
    FUN_016407d4(alStack_178,auStack_190);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01655044 to 016550b3 has its CatchHandler @ 016551e8 */
    local_148 = alStack_178;
    uVar7 = FUN_00e5557c(auStack_130,&local_148);
    puVar4 = PTR_FUN_019a1ff0;
    puVar3 = PTR_FUN_019a1fe8;
    local_148 = param_1 + 0x26;
    puStack_140 = PTR_FUN_019a1fe8;
    local_138 = PTR_FUN_019a1ff0;
    uVar7 = FUN_00e5557c(uVar7,&local_148);
    puStack_140 = puVar3;
    local_138 = puVar4;
    local_148 = (long *)((long)param_1 + 0x134);
    uVar7 = FUN_00e5557c(uVar7,&local_148);
    local_148 = (long *)((long)param_1 + 0x13c);
    puStack_140 = puVar3;
    local_138 = puVar4;
    uVar7 = FUN_00e5557c(uVar7,&local_148);
    local_148 = param_1 + 0x27;
    puStack_140 = puVar3;
    local_138 = puVar4;
    FUN_00e5557c(uVar7,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 016550b8 to 016550df has its CatchHandler @ 01655198 */
    FUN_01911438(uVar6,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar6 = FUN_01920e78(0x10);
                    /* try { // try from 016550f0 to 016550ff has its CatchHandler @ 01655234 */
  FUN_00e4f018(auStack_130,"Bias size %s should match number of output planes %s.");
                    /* try { // try from 01655100 to 0165510b has its CatchHandler @ 016551e4 */
  FUN_01687b3c(auStack_190,param_1 + 0xf);
                    /* try { // try from 0165510c to 0165511b has its CatchHandler @ 016551e0 */
  FUN_016407d4(alStack_178,auStack_190);
  puStack_140 = PTR_FUN_019a1fd8;
  local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01655134 to 01655167 has its CatchHandler @ 016551dc */
  local_148 = alStack_178;
  uVar7 = FUN_00e5557c(auStack_130,&local_148);
  puStack_140 = PTR_FUN_019a1fe8;
  local_138 = PTR_FUN_019a1ff0;
  local_148 = (long *)((long)param_1 + 0x134);
  FUN_00e5557c(uVar7,&local_148);
  FUN_00e4f280(auStack_160);
                    /* try { // try from 0165516c to 01655193 has its CatchHandler @ 0165519c */
  FUN_01911438(uVar6,auStack_160);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar6,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 016560d0  FUN_016560d0  size=848

void FUN_016560d0(long param_1,long param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  void *local_180;
  void *local_178;
  undefined1 auStack_168 [24];
  uint auStack_150 [6];
  long local_138 [3];
  uint local_11c;
  uint *local_118;
  undefined *puStack_110;
  undefined *local_108;
  long *local_100;
  long *local_f8;
  long *local_f0;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_11c = param_3;
  if (*(long *)(param_2 + 8) != 1) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 016562d8 to 016562e7 has its CatchHandler @ 016564ec */
    FUN_00e4f018(&local_100,"Expected SpatialSubSampling weights to be a 1D vector; got %s.");
                    /* try { // try from 016562e8 to 016562f3 has its CatchHandler @ 016564c4 */
    FUN_01687b3c(auStack_168,param_2);
                    /* try { // try from 016562f4 to 01656303 has its CatchHandler @ 01656498 */
    FUN_016407d4(auStack_150,auStack_168);
    puStack_110 = PTR_FUN_019a1fd8;
    local_108 = PTR_FUN_019a1fe0;
                    /* try { // try from 0165631c to 0165632f has its CatchHandler @ 01656470 */
    local_118 = auStack_150;
    FUN_00e5557c(&local_100,&local_118);
    FUN_00e4f280(local_138);
                    /* try { // try from 01656334 to 0165635b has its CatchHandler @ 01656428 */
    FUN_01911438(uVar5,local_138);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (**(long **)(param_2 + 0x10) != (long)(int)param_3) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 01656370 to 0165637f has its CatchHandler @ 016564e8 */
    FUN_00e4f018(&local_100,
                 "Expected SpatialSubSampling weights size to match nInputPlanes; expected %d but got %s."
                );
    local_118 = &local_11c;
    puStack_110 = PTR_FUN_019a7310;
    local_108 = PTR_FUN_019a7318;
                    /* try { // try from 0165639c to 016563a7 has its CatchHandler @ 016564c0 */
    uVar6 = FUN_00e5557c(&local_100,&local_118);
                    /* try { // try from 016563ac to 016563b7 has its CatchHandler @ 01656494 */
    FUN_01687b3c(auStack_168,param_2);
                    /* try { // try from 016563b8 to 016563c7 has its CatchHandler @ 0165646c */
    FUN_016407d4(auStack_150,auStack_168);
    puStack_110 = PTR_FUN_019a1fd8;
    local_108 = PTR_FUN_019a1fe0;
                    /* try { // try from 016563e0 to 016563f3 has its CatchHandler @ 01656468 */
    local_118 = auStack_150;
    FUN_00e5557c(uVar6,&local_118);
    FUN_00e4f280(local_138);
                    /* try { // try from 016563f8 to 0165641f has its CatchHandler @ 01656424 */
    FUN_01911438(uVar5,local_138);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  FUN_016820b4(&local_118);
  local_138[0] = (long)(int)local_11c;
  local_100 = (long *)0x0;
  local_f8 = (long *)0x0;
  local_f0 = (long *)0x0;
                    /* try { // try from 01656130 to 0165613b has its CatchHandler @ 01656560 */
  FUN_0069c6e4(&local_100,local_138);
  local_138[0] = (long)(int)local_11c;
  if (local_f8 < local_f0) {
    *local_f8 = local_138[0];
    local_f8 = local_f8 + 1;
  }
  else {
                    /* try { // try from 0165615c to 01656167 has its CatchHandler @ 016564e4 */
    FUN_0069c6e4(&local_100,local_138);
  }
  local_138[0] = (long)(int)param_5;
  if (local_f8 < local_f0) {
    *local_f8 = local_138[0];
    local_f8 = local_f8 + 1;
  }
  else {
                    /* try { // try from 0165618c to 01656197 has its CatchHandler @ 016564e0 */
    FUN_0069c6e4(&local_100,local_138);
  }
  local_138[0] = (long)(int)param_4;
  if (local_f8 < local_f0) {
    *local_f8 = local_138[0];
    local_f8 = local_f8 + 1;
  }
  else {
                    /* try { // try from 016561bc to 016561c7 has its CatchHandler @ 016564dc */
    FUN_0069c6e4(&local_100,local_138);
  }
                    /* try { // try from 016561c8 to 016561d3 has its CatchHandler @ 0165655c */
  FUN_01086f48(&local_180,&local_100);
                    /* try { // try from 016561d4 to 016561df has its CatchHandler @ 01656518 */
  FUN_01681ae4(param_1,&local_180);
  if (local_180 != (void *)0x0) {
    local_178 = local_180;
    free(local_180);
  }
                    /* try { // try from 016561f0 to 016561f7 has its CatchHandler @ 01656500 */
  lVar4 = FUN_0167fc5c(param_1);
  if ((0 < (int)local_11c) && (0 < (int)param_5)) {
    uVar7 = 0;
    uVar1 = local_11c;
    if ((int)local_11c < 2) {
      uVar1 = 1;
    }
    do {
      if (0 < (int)param_4) {
        uVar8 = 0;
        do {
          uVar9 = 0;
          do {
            plVar10 = *(long **)(param_1 + 0x28);
            lVar2 = plVar10[3] * uVar9;
            uVar9 = uVar9 + 1;
            *(undefined8 *)
             (lVar4 + (plVar10[2] * uVar8 + (plVar10[1] + *plVar10) * uVar7 + lVar2) * 8) =
                 *(undefined8 *)(local_118 + uVar7 * 2);
          } while (param_4 != uVar9);
          uVar8 = uVar8 + 1;
        } while (uVar8 != param_5);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar1);
  }
  if (local_100 != (long *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (local_118 != (uint *)0x0) {
    free(*(void **)(local_118 + -2));
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01656704  FUN_01656704  size=896

void FUN_01656704(long *param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5,
                 int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13,long *param_14)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined1 auStack_190 [24];
  long alStack_178 [3];
  undefined1 auStack_160 [24];
  long *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 auStack_130 [200];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_1 = (long)(PTR_DAT_019a7298 + 0x10);
  plVar10 = param_1 + 2;
  *plVar10 = 0;
  param_1[1] = (long)plVar10;
  param_1[3] = 0;
  plVar7 = (long *)*param_14;
  while (plVar7 != param_14 + 1) {
                    /* try { // try from 0165688c to 0165689b has its CatchHandler @ 01656c38 */
    FUN_00d112c8(param_1 + 1,plVar10,plVar7 + 4,plVar7 + 4);
    plVar8 = (long *)plVar7[1];
    if ((long *)plVar7[1] == (long *)0x0) {
      plVar8 = plVar7 + 2;
      bVar4 = (long *)*(long *)*plVar8 != plVar7;
      plVar7 = (long *)*plVar8;
      if (bVar4) {
        do {
          lVar9 = *plVar8;
          plVar8 = (long *)(lVar9 + 0x10);
          plVar7 = (long *)*plVar8;
        } while (*plVar7 != lVar9);
      }
    }
    else {
      do {
        plVar7 = plVar8;
        plVar8 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
    }
  }
  *param_1 = (long)(PTR_DAT_019a73a0 + 0x10);
                    /* try { // try from 01656790 to 0165679b has its CatchHandler @ 01656b58 */
  FUN_01681964(param_1 + 4,param_2);
                    /* try { // try from 016567a0 to 016567ab has its CatchHandler @ 01656b50 */
  FUN_01681964(param_1 + 0xf,param_3);
                    /* try { // try from 016567b0 to 016567b7 has its CatchHandler @ 01656b48 */
  FUN_01641620(param_1 + 0x1a,param_2);
                    /* try { // try from 016567bc to 016567c3 has its CatchHandler @ 01656b40 */
  FUN_01641620(param_1 + 0x20,param_3);
  *(undefined4 *)(param_1 + 0x28) = param_8;
  *(int *)(param_1 + 0x26) = param_4;
  *(int *)((long)param_1 + 0x134) = param_5;
  *(int *)(param_1 + 0x27) = param_6;
  *(int *)((long)param_1 + 0x13c) = param_7;
  *(undefined4 *)((long)param_1 + 0x144) = param_9;
  *(undefined4 *)(param_1 + 0x29) = param_10;
  *(undefined4 *)((long)param_1 + 0x14c) = param_11;
  *(undefined4 *)(param_1 + 0x2a) = param_12;
  *(undefined4 *)((long)param_1 + 0x154) = param_13;
  if (*(long *)param_1[0x11] == (long)param_5) {
    plVar7 = (long *)param_1[6];
    if ((((*plVar7 == (long)param_4) && (plVar7[1] == *(long *)param_1[0x11])) &&
        (plVar7[2] == (long)param_7)) && (plVar7[3] == (long)param_6)) {
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 016568f0 to 016568ff has its CatchHandler @ 01656b60 */
    FUN_00e4f018(auStack_130,
                 "Weights size %s should match nInputPlanes (%d) x nOutputPlanes (%d) x kh (%d) x kw (%d)."
                );
                    /* try { // try from 01656900 to 0165690b has its CatchHandler @ 01656b28 */
    FUN_01687b3c(auStack_190,param_1 + 4);
                    /* try { // try from 0165690c to 0165691b has its CatchHandler @ 01656afc */
    FUN_016407d4(alStack_178,auStack_190);
    puStack_140 = PTR_FUN_019a1fd8;
    local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01656934 to 016569a3 has its CatchHandler @ 01656ad8 */
    local_148 = alStack_178;
    uVar6 = FUN_00e5557c(auStack_130,&local_148);
    puVar3 = PTR_FUN_019a1ff0;
    puVar2 = PTR_FUN_019a1fe8;
    local_148 = param_1 + 0x26;
    puStack_140 = PTR_FUN_019a1fe8;
    local_138 = PTR_FUN_019a1ff0;
    uVar6 = FUN_00e5557c(uVar6,&local_148);
    puStack_140 = puVar2;
    local_138 = puVar3;
    local_148 = (long *)((long)param_1 + 0x134);
    uVar6 = FUN_00e5557c(uVar6,&local_148);
    local_148 = (long *)((long)param_1 + 0x13c);
    puStack_140 = puVar2;
    local_138 = puVar3;
    uVar6 = FUN_00e5557c(uVar6,&local_148);
    local_148 = param_1 + 0x27;
    puStack_140 = puVar2;
    local_138 = puVar3;
    FUN_00e5557c(uVar6,&local_148);
    FUN_00e4f280(auStack_160);
                    /* try { // try from 016569a8 to 016569cf has its CatchHandler @ 01656a88 */
    FUN_01911438(uVar5,auStack_160);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 016569e0 to 016569ef has its CatchHandler @ 01656b24 */
  FUN_00e4f018(auStack_130,"Bias size %s should match number of output planes %s.");
                    /* try { // try from 016569f0 to 016569fb has its CatchHandler @ 01656ad4 */
  FUN_01687b3c(auStack_190,param_1 + 0xf);
                    /* try { // try from 016569fc to 01656a0b has its CatchHandler @ 01656ad0 */
  FUN_016407d4(alStack_178,auStack_190);
  puStack_140 = PTR_FUN_019a1fd8;
  local_138 = PTR_FUN_019a1fe0;
                    /* try { // try from 01656a24 to 01656a57 has its CatchHandler @ 01656acc */
  local_148 = alStack_178;
  uVar6 = FUN_00e5557c(auStack_130,&local_148);
  puStack_140 = PTR_FUN_019a1fe8;
  local_138 = PTR_FUN_019a1ff0;
  local_148 = (long *)((long)param_1 + 0x134);
  FUN_00e5557c(uVar6,&local_148);
  FUN_00e4f280(auStack_160);
                    /* try { // try from 01656a5c to 01656a83 has its CatchHandler @ 01656a8c */
  FUN_01911438(uVar5,auStack_160);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0165a26c  FUN_0165a26c  size=988

/* WARNING: Type propagation algorithm not settling */

void FUN_0165a26c(long *param_1,ulong *param_2)

{
  long lVar1;
  byte *pbVar2;
  ulong uVar3;
  undefined8 *******__dest;
  undefined4 *__s;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined1 auStack_188 [24];
  ulong local_170;
  byte *local_168;
  byte *local_160;
  undefined8 local_158;
  ulong *local_150;
  undefined *puStack_148;
  undefined *local_140;
  undefined1 auStack_138 [200];
  undefined8 *******local_70 [2];
  ulong local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_168 = (byte *)0x0;
  local_160 = (byte *)0x0;
  local_158 = 0;
                    /* try { // try from 0165a2a0 to 0165a2d7 has its CatchHandler @ 0165a6d4 */
  uVar3 = __strlen_chk(&DAT_00371fc8,3);
  local_70[0] = (undefined8 *******)0x0;
  local_60 = uVar3;
  if (uVar3 < 0x11) {
    __dest = local_70;
    if (uVar3 == 0) goto LAB_0165a2f4;
  }
  else {
    __dest = (undefined8 *******)thunk_FUN_0068b3fc(uVar3);
    local_70[0] = __dest;
  }
  memcpy(__dest,&DAT_00371fc8,uVar3);
LAB_0165a2f4:
                    /* try { // try from 0165a2fc to 0165a307 has its CatchHandler @ 0165a6d4 */
  FUN_018f29b8(__dest,(long)__dest + local_60,auStack_138);
                    /* try { // try from 0165a308 to 0165a31b has its CatchHandler @ 0165a668 */
  FUN_0165a76c(&local_168,param_2,local_70,0);
  if ((0x10 < local_60) && (local_70[0] != (undefined8 *******)0x0)) {
    free(local_70[0]);
  }
  pbVar7 = local_160;
  pbVar9 = local_168;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((long)local_160 - (long)local_168 == 0) {
    __s = (undefined4 *)0x0;
    puVar10 = (undefined4 *)0x0;
  }
  else {
    lVar6 = (long)local_160 - (long)local_168 >> 3;
    if ((ulong)(lVar6 * -0x5555555555555555) >> 0x3e != 0) {
                    /* try { // try from 0165a644 to 0165a64b has its CatchHandler @ 0165a6bc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0165a364 to 0165a36b has its CatchHandler @ 0165a6bc */
    __s = (undefined4 *)FUN_0068b3fc(lVar6 * -0x5555555555555554);
    *param_1 = (long)__s;
    param_1[2] = (long)(__s + lVar6 * -0x1555555555555555);
    puVar10 = __s + lVar6 * -0x1555555555555555;
    memset(__s,0,lVar6 * -0x5555555555555554);
    param_1[1] = (long)puVar10;
  }
  local_170 = 0;
  local_150 = param_2;
  if (pbVar7 != pbVar9) {
    local_170 = 0;
    lVar8 = 0;
    lVar6 = 0;
    uVar3 = 1;
    do {
      uVar11 = uVar3;
      if ((pbVar9[lVar8] & 1) == 0) {
        pbVar7 = pbVar9 + lVar8 + 1;
        uVar3 = (ulong)(pbVar9[lVar8] >> 1);
      }
      else {
        uVar3 = *(ulong *)(pbVar9 + lVar8 + 8);
        pbVar7 = *(byte **)(pbVar9 + lVar8 + 0x10);
      }
      uVar3 = FUN_016e2488(pbVar7,uVar3,*param_1 + lVar6);
      if ((uVar3 & 1) == 0) {
        uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 0165a4c8 to 0165a4d7 has its CatchHandler @ 0165a6fc */
        FUN_00e4f018(auStack_138,"Failed to parse dim %s of %s");
        local_150 = &local_170;
        puStack_148 = PTR_FUN_019a72c8;
        local_140 = PTR_FUN_019a72d0;
                    /* try { // try from 0165a4f4 to 0165a527 has its CatchHandler @ 0165a6dc */
        uVar4 = FUN_00e5557c(auStack_138,&local_150);
        puStack_148 = PTR_FUN_019a1fd8;
        local_140 = PTR_FUN_019a1fe0;
        local_150 = param_2;
        FUN_00e5557c(uVar4,&local_150);
        FUN_00e4f280(auStack_188);
                    /* try { // try from 0165a52c to 0165a553 has its CatchHandler @ 0165a688 */
        FUN_01911438(uVar5,auStack_188);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      lVar6 = lVar6 + 4;
      lVar8 = lVar8 + 0x18;
      pbVar9 = local_168;
      uVar3 = uVar11 + 1;
      local_170 = uVar11;
    } while (uVar11 < (ulong)(((long)local_160 - (long)local_168 >> 3) * -0x5555555555555555));
    __s = (undefined4 *)*param_1;
    puVar10 = (undefined4 *)param_1[1];
  }
  pbVar9 = local_168;
  lVar6 = (long)puVar10 - (long)__s >> 2;
  if (lVar6 == 0) {
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 0165a564 to 0165a573 has its CatchHandler @ 0165a664 */
    FUN_00e4f018(auStack_138,"Got empty dimensions %s");
    puStack_148 = PTR_FUN_019a1fd8;
    local_140 = PTR_FUN_019a1fe0;
                    /* try { // try from 0165a58c to 0165a59f has its CatchHandler @ 0165a65c */
    FUN_00e5557c(auStack_138,&local_150);
    FUN_00e4f280(auStack_188);
                    /* try { // try from 0165a5a4 to 0165a5cb has its CatchHandler @ 0165a654 */
    FUN_01911438(uVar5,auStack_188);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if (lVar6 != 1) {
    *__s = 1;
    pbVar7 = local_160;
    if (local_168 != (byte *)0x0) {
      while (pbVar2 = pbVar7, pbVar2 != pbVar9) {
        pbVar7 = pbVar2 + -0x18;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
      }
      local_160 = pbVar9;
      free(local_168);
    }
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 0165a5dc to 0165a5eb has its CatchHandler @ 0165a660 */
  FUN_00e4f018(auStack_138,"Expected batch size in %s");
  puStack_148 = PTR_FUN_019a1fd8;
  local_140 = PTR_FUN_019a1fe0;
                    /* try { // try from 0165a604 to 0165a617 has its CatchHandler @ 0165a658 */
  FUN_00e5557c(auStack_138,&local_150);
  FUN_00e4f280(auStack_188);
                    /* try { // try from 0165a61c to 0165a643 has its CatchHandler @ 0165a650 */
  FUN_01911438(uVar5,auStack_188);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0165a76c  FUN_0165a76c  size=236

undefined8
FUN_0165a76c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4)

{
  long lVar1;
  undefined1 **__dest;
  undefined8 uVar2;
  ulong __n;
  undefined1 *local_80 [2];
  ulong local_70;
  void *local_68 [2];
  ulong local_58;
  long local_48;
  
  __dest = local_80;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __n = param_3[2];
  local_80[0] = (undefined1 *)0x0;
  local_70 = __n;
  if (0x10 < __n) {
    __dest = (undefined1 **)thunk_FUN_0068b3fc(__n);
    param_3 = (undefined8 *)*param_3;
    local_80[0] = (undefined1 *)__dest;
  }
  memcpy(__dest,param_3,__n);
                    /* try { // try from 0165a7d4 to 0165a7e3 has its CatchHandler @ 0165a878 */
  FUN_0166d794(local_68,local_80,param_4);
                    /* try { // try from 0165a7e4 to 0165a7f3 has its CatchHandler @ 0165a858 */
  uVar2 = FUN_0166d2c4(param_1,param_2,local_68);
  if ((0x10 < local_58) && (local_68[0] != (void *)0x0)) {
    free(local_68[0]);
  }
  if ((0x10 < local_70) && (local_80[0] != (undefined1 *)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


// ==== 0165a89c  FUN_0165a89c  size=1200

void FUN_0165a89c(undefined8 *param_1,char *param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined *puVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 *puVar10;
  long *plVar11;
  uint uVar12;
  long *plVar13;
  uint local_158;
  undefined4 uStack_154;
  long *plStack_150;
  undefined8 *local_148;
  undefined8 *puStack_140;
  undefined8 local_b0;
  long *local_a8;
  ulong local_a0;
  long *plStack_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  long *local_78;
  char *local_68;
  
  if (*param_2 == '\0') {
    uVar8 = FUN_01920e78(0x38);
                    /* try { // try from 0165ad30 to 0165ad33 has its CatchHandler @ 0165ad4c */
    FUN_00e8ce0c(uVar8,param_2 + 8);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
  puVar10 = *(undefined8 **)(param_2 + 0x30);
  if ((puVar10 != (undefined8 *)0x0) && (pcVar9 = *(char **)*puVar10, *pcVar9 != '\0')) {
    if (*(int *)(pcVar9 + 0x10) == 2) {
      local_68 = param_2;
      FUN_00e8f198(&local_a0,&local_68);
                    /* try { // try from 0165a8fc to 0165a907 has its CatchHandler @ 0165ad88 */
      FUN_0165a26c(&local_158,&local_a0);
                    /* try { // try from 0165a908 to 0165a90f has its CatchHandler @ 0165ad70 */
      plVar5 = (long *)FUN_0068b3fc(0x38);
      plVar5[2] = 0;
      puVar1 = PTR_DAT_019a7270 + 0x10;
      *plVar5 = (long)(PTR_DAT_019a71e8 + 0x10);
      plVar5[1] = 0;
      plVar5[3] = (long)puVar1;
                    /* try { // try from 0165a93c to 0165a943 has its CatchHandler @ 0165ad58 */
      FUN_00854be8(plVar5 + 4,&local_158);
      *param_1 = plVar5 + 3;
      param_1[1] = plVar5;
      if ((void *)CONCAT44(uStack_154,local_158) != (void *)0x0) {
        free((void *)CONCAT44(uStack_154,local_158));
      }
      if (((byte)local_a0 & 1) != 0) {
        free(local_90);
      }
    }
    else {
      if (*(int *)(pcVar9 + 0x10) != 3) goto LAB_0165acf0;
      plVar6 = (long *)FUN_0068b3fc(0x38);
      plVar6[2] = 0;
      puVar3 = PTR_DAT_019a71f8;
      puVar1 = PTR_DAT_019a71f0 + 0x10;
      plVar6[1] = 0;
      *plVar6 = (long)puVar1;
      plVar6[3] = (long)(puVar3 + 0x10);
      plVar6[4] = 0;
      plVar6[5] = 0;
      plVar6[6] = 0;
                    /* try { // try from 0165a9c8 to 0165a9cf has its CatchHandler @ 0165ad50 */
      FUN_01868870(&local_158,*(undefined8 *)*puVar10);
      local_80 = *(undefined8 *)(param_2 + 0x20);
      plVar5 = *(long **)(param_2 + 0x28);
      if (plVar5 == (long *)0x0) {
        local_a0 = (ulong)local_158;
        plStack_98 = plStack_150;
        puStack_88 = puStack_140;
        local_90 = local_148;
        local_78 = (long *)0x0;
      }
      else {
        plVar13 = plVar5 + 1;
        FUN_0192a820(1,plVar13);
        local_a0 = (ulong)local_158;
        plStack_98 = plStack_150;
        puStack_88 = puStack_140;
        local_90 = local_148;
        local_78 = plVar5;
        FUN_0192a820(1,plVar13);
        lVar7 = FUN_0192a880(0xffffffffffffffff,plVar13);
        if (lVar7 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
LAB_0165aa50:
      uVar12 = 0;
      plVar5 = (long *)0x0;
      plVar13 = plVar5;
      if (*param_2 == '\0') {
        puVar10 = (undefined8 *)0x0;
        plVar11 = (long *)0x0;
        if ((uint)local_a0 != 0) goto LAB_0165ab00;
        goto LAB_0165aac8;
      }
      puVar10 = (undefined8 *)0x0;
      plVar5 = (long *)0x0;
      if (*(undefined8 **)(param_2 + 0x30) == (undefined8 *)0x0) {
LAB_0165aabc:
        plVar11 = plVar5;
        if ((uint)local_a0 == uVar12) goto LAB_0165aac8;
LAB_0165ab00:
        bVar4 = false;
        plVar5 = plVar11;
      }
      else {
                    /* try { // try from 0165aa78 to 0165aa7f has its CatchHandler @ 0165adec */
        FUN_0186891c(&local_158,*(undefined8 *)**(undefined8 **)(param_2 + 0x30));
        plVar5 = *(long **)(param_2 + 0x28);
        plVar11 = plVar5;
        if (plVar5 == (long *)0x0) {
          plVar13 = plStack_150;
          puVar10 = local_148;
          uVar12 = local_158;
          if ((uint)local_a0 != local_158) goto LAB_0165ab00;
        }
        else {
          plVar2 = plVar5 + 1;
          FUN_0192a820(1,plVar2);
          puVar10 = local_148;
          plVar13 = plStack_150;
          uVar12 = local_158;
          FUN_0192a820(1,plVar2);
          lVar7 = FUN_0192a880(0xffffffffffffffff,plVar2);
          if (lVar7 != 0) goto LAB_0165aabc;
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
          if ((uint)local_a0 != uVar12) goto LAB_0165ab00;
        }
LAB_0165aac8:
        if (uVar12 == 2) {
          bVar4 = local_90 == puVar10;
        }
        else if (uVar12 == 1) {
          bVar4 = plStack_98 == plVar13;
        }
        else {
          bVar4 = true;
        }
      }
      if ((plVar5 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar7 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      plVar5 = local_78;
      if (!bVar4) {
                    /* try { // try from 0165ab6c to 0165ab77 has its CatchHandler @ 0165ae00 */
        FUN_0165ae64(&local_158,&local_a0);
                    /* try { // try from 0165ab78 to 0165ab83 has its CatchHandler @ 0165adf0 */
        FUN_0165a89c(&local_b0,&local_158);
        puVar10 = (undefined8 *)plVar6[5];
        if (puVar10 == (undefined8 *)plVar6[6]) {
                    /* try { // try from 0165abbc to 0165abc7 has its CatchHandler @ 0165adb4 */
          FUN_0079533c(plVar6 + 4,&local_b0);
        }
        else {
          *puVar10 = local_b0;
          puVar10[1] = local_a8;
          if (local_a8 != (long *)0x0) {
            FUN_0192a820(1,local_a8 + 1);
          }
          plVar6[5] = (long)(puVar10 + 2);
        }
        plVar5 = local_a8;
        if ((local_a8 != (long *)0x0) &&
           (lVar7 = FUN_0192a880(0xffffffffffffffff,local_a8 + 1), lVar7 == 0)) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
        FUN_0165b210(&local_158);
        if ((uint)local_a0 == 2) {
          puVar10 = local_90 + 2;
          local_90 = puVar10;
          while ((puStack_88 != puVar10 &&
                 ((*(char *)**(undefined8 **)*puVar10 == '\0' ||
                  (local_90 = puVar10, *(char *)**(undefined8 **)puVar10[1] == '\0'))))) {
            puVar10 = puVar10 + 2;
            local_90 = puStack_88;
          }
        }
        else if ((uint)local_a0 == 1) {
          plStack_98 = plStack_98 + 1;
        }
        goto LAB_0165aa50;
      }
      if ((local_78 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar7 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      *param_1 = plVar6 + 3;
      param_1[1] = plVar6;
    }
    return;
  }
LAB_0165acf0:
  uVar8 = FUN_01920e78(0x10);
                    /* try { // try from 0165acfc to 0165ad07 has its CatchHandler @ 0165ada4 */
  FUN_019114c0(uVar8,"Error reading network.yml: Found invalid dimensions");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0165ae64  FUN_0165ae64  size=624

void FUN_0165ae64(undefined8 *param_1,int *param_2)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined1 local_b0 [8];
  ulong local_a8;
  undefined8 uStack_a0;
  void *local_98;
  undefined8 uStack_90;
  long *local_88;
  long local_80;
  undefined1 local_78 [8];
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  undefined8 uStack_58;
  long *local_50;
  long local_48;
  
  if (*param_2 == 2) {
    lVar5 = **(long **)(param_2 + 4);
    if ((lVar5 != 0) && (lVar6 = (*(long **)(param_2 + 4))[1], lVar6 != 0)) {
      uVar1 = *(undefined8 *)(param_2 + 8);
      plVar4 = *(long **)(param_2 + 10);
      if (plVar4 != (long *)0x0) {
        FUN_0192a820(1,plVar4 + 1);
      }
      local_70 = 0;
      uStack_68 = 0;
      local_60 = (void *)0x0;
      local_78[0] = 1;
      uStack_58 = uVar1;
      local_50 = plVar4;
      if (plVar4 != (long *)0x0) {
        FUN_0192a820(1,plVar4 + 1);
      }
      uVar1 = *(undefined8 *)(param_2 + 8);
      plVar2 = *(long **)(param_2 + 10);
      local_48 = lVar5;
      if (plVar2 != (long *)0x0) {
        FUN_0192a820(1,plVar2 + 1);
      }
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = (void *)0x0;
      local_b0[0] = 1;
      uStack_90 = uVar1;
      local_88 = plVar2;
      if (plVar2 != (long *)0x0) {
        FUN_0192a820(1,plVar2 + 1);
      }
      *(undefined1 *)param_1 = 0;
      param_1[2] = 0;
      param_1[1] = 0;
      param_1[4] = 0;
      param_1[3] = 0;
      param_1[6] = 0;
      param_1[5] = 0;
                    /* try { // try from 0165af94 to 0165af9f has its CatchHandler @ 0165b0d4 */
      local_80 = lVar6;
      FUN_0166e92c(param_1 + 7,local_78,local_b0);
      plVar3 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar5 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      if ((local_a8 & 1) != 0) {
        free(local_98);
      }
      if ((plVar2 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      goto LAB_0165b00c;
    }
  }
  else if ((*param_2 == 1) && (lVar5 = **(long **)(param_2 + 2), lVar5 != 0)) {
    uVar1 = *(undefined8 *)(param_2 + 8);
    plVar4 = *(long **)(param_2 + 10);
    if (plVar4 != (long *)0x0) {
      FUN_0192a820(1,plVar4 + 1);
    }
    local_70 = 0;
    uStack_68 = 0;
    local_60 = (void *)0x0;
    local_78[0] = 1;
    uStack_58 = uVar1;
    local_50 = plVar4;
    if (plVar4 != (long *)0x0) {
      FUN_0192a820(1,plVar4 + 1);
    }
                    /* try { // try from 0165aedc to 0165aee7 has its CatchHandler @ 0165b198 */
    local_48 = lVar5;
    FUN_0166e644(param_1,local_78);
LAB_0165b00c:
    plVar2 = local_50;
    if ((local_50 != (long *)0x0) &&
       (lVar5 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar5 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    if (plVar4 == (long *)0x0) {
      return;
    }
    lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1);
    if (lVar5 != 0) {
      return;
    }
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    return;
  }
  param_1[0xe] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined1 *)param_1 = 1;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  *(undefined1 *)(param_1 + 0xe) = 1;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  return;
}


// ==== 0165b210  FUN_0165b210  size=256

void FUN_0165b210(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x98);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 0x78);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    bVar1 = *(byte *)(param_1 + 0x78);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x88));
  }
  plVar3 = *(long **)(param_1 + 0x60);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 0x40);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    bVar1 = *(byte *)(param_1 + 0x40);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x50));
  }
  plVar3 = *(long **)(param_1 + 0x28);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


