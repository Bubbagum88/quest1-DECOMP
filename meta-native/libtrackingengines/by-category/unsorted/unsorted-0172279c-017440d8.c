// unsorted part 24 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0172279c  FUN_0172279c  [none]
//   01722fa4  FUN_01722fa4  [none]
//   01723160  FUN_01723160  [none]
//   01723490  FUN_01723490  [none]
//   01725b78  FUN_01725b78  [none]
//   01725cb8  FUN_01725cb8  [none]
//   01725dbc  _INIT_1015  [symbol]
//   01725e3c  FUN_01725e3c  [none]
//   01725fc0  _INIT_1016  [symbol]
//   0172603c  FUN_0172603c  [none]
//   017261c0  _INIT_1017  [symbol]
//   01726c14  FUN_01726c14  [none]
//   01726ec0  FUN_01726ec0  [none]
//   01727bc0  FUN_01727bc0  [none]
//   01727d14  FUN_01727d14  [none]
//   01727e24  _INIT_1018  [symbol]
//   01727f1c  FUN_01727f1c  [none]
//   01728084  _INIT_1019  [symbol]
//   01728108  FUN_01728108  [none]
//   01728270  _INIT_1020  [symbol]
//   017282f0  FUN_017282f0  [none]
//   01728494  _INIT_1021  [symbol]
//   01728b70  FUN_01728b70  [none]
//   01729270  FUN_01729270  [none]
//   01729280  FUN_01729280  [none]
//   0172983c  FUN_0172983c  [none]
//   017298e0  FUN_017298e0  [none]
//   01729b6c  FUN_01729b6c  [none]
//   01729dfc  _INIT_1022  [symbol]
//   0172f978  _INIT_1028  [symbol]
//   0172f9b8  FUN_0172f9b8  [none]
//   0172fce0  FUN_0172fce0  [none]
//   0172fe08  FUN_0172fe08  [none]
//   0172feec  FUN_0172feec  [none]
//   0172ffd8  FUN_0172ffd8  [none]
//   017303ac  FUN_017303ac  [none]
//   0173045c  FUN_0173045c  [none]
//   017306a8  FUN_017306a8  [none]
//   0173083c  FUN_0173083c  [none]
//   017309c0  FUN_017309c0  [none]
//   01730aa0  FUN_01730aa0  [none]
//   01730c48  FUN_01730c48  [none]
//   01730cb0  FUN_01730cb0  [none]
//   01730d48  FUN_01730d48  [none]
//   01730d9c  FUN_01730d9c  [none]
//   017357c4  FUN_017357c4  [none]
//   017357d4  FUN_017357d4  [none]
//   01735864  FUN_01735864  [none]
//   01735f54  FUN_01735f54  [none]
//   0173b9f4  _INIT_1037  [symbol]
//   0173ba50  FUN_0173ba50  [none]
//   0173bd44  FUN_0173bd44  [none]
//   0173c1f4  FUN_0173c1f4  [none]
//   0173c884  FUN_0173c884  [none]
//   0173fa60  FUN_0173fa60  [none]
//   0173fbd8  FUN_0173fbd8  [none]
//   0173fc00  FUN_0173fc00  [none]
//   0173fc18  FUN_0173fc18  [none]
//   0173fca4  FUN_0173fca4  [none]
//   0173fcec  FUN_0173fcec  [none]
//   01743100  FUN_01743100  [none]
//   01743204  FUN_01743204  [none]
//   01743d98  FUN_01743d98  [none]
//   01743e90  FUN_01743e90  [none]
//   01743fb0  FUN_01743fb0  [none]
//   017440d0  FUN_017440d0  [none]
//   017440d8  _INIT_1039  [symbol]

// ==== 0172279c  FUN_0172279c  size=2056

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0172279c(float *param_1,undefined4 *param_2,float *param_3,int *param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  float *pfVar8;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  float *pfVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  float *pfVar21;
  long lVar22;
  byte bVar23;
  long lVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float *local_168;
  ulong local_160;
  float *local_150;
  ulong uStack_148;
  ulong local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [8];
  float **local_128;
  float **local_120;
  undefined1 *local_118;
  float **local_110;
  float *apfStack_108 [2];
  float *local_f8;
  ulong uStack_f0;
  ulong local_e8;
  float *pfStack_e0;
  ulong local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  float *local_c0;
  ulong uStack_b8;
  float *local_a8;
  undefined8 uStack_a0;
  undefined8 local_90;
  float *pfStack_88;
  float *local_78;
  ulong local_68;
  float *pfVar9;
  
  uVar5 = _UNK_0040fbe8;
  uVar4 = _DAT_0040fbe0;
  bVar23 = 0;
  bVar6 = true;
  uVar13 = 0;
  do {
    lVar24 = uVar13 * 4;
    if (uVar13 == 2) {
      param_2[2] = 2;
    }
    else {
      lVar18 = 1;
      fVar25 = ABS(param_1[uVar13 * 4]);
      lVar22 = 0;
      pfVar11 = param_1 + uVar13 * 4 + 4;
      do {
        fVar27 = ABS(*pfVar11);
        lVar2 = lVar18;
        if (fVar27 <= fVar25) {
          lVar2 = lVar22;
        }
        lVar18 = lVar18 + 1;
        if (fVar27 <= fVar25) {
          fVar27 = fVar25;
        }
        fVar25 = fVar27;
        lVar22 = lVar2;
        pfVar11 = pfVar11 + 4;
      } while (uVar13 + lVar18 != 3);
      lVar18 = lVar2 + uVar13;
      param_2[uVar13] = (int)lVar18;
      if (lVar2 != 0) {
        uVar14 = 2 - lVar18;
        if (uVar13 != 0) {
          pfVar11 = param_1 + uVar13 + lVar2;
          pfVar15 = param_1 + uVar13;
          uVar12 = uVar13;
          do {
            fVar25 = *pfVar15;
            uVar12 = uVar12 - 1;
            *pfVar15 = *pfVar11;
            *pfVar11 = fVar25;
            pfVar11 = pfVar11 + 3;
            pfVar15 = pfVar15 + 3;
          } while (uVar12 != 0);
        }
        uVar12 = (ulong)-((int)param_1 + (int)uVar13 * 0xc + (int)lVar18 * 4 + 4U >> 2) & 3;
        if ((long)uVar14 <= (long)uVar12) {
          uVar12 = uVar14;
        }
        uVar20 = uVar14 - uVar12;
        uVar16 = uVar20 + 3;
        if (-1 < (long)uVar20) {
          uVar16 = uVar20;
        }
        if (0 < (long)uVar12) {
          if ((uVar12 < 8) ||
             ((lVar22 = uVar13 + lVar2,
              param_1 + lVar2 + lVar24 + 1 < param_1 + uVar12 + lVar22 * 4 + 1 &&
              (param_1 + lVar22 * 4 + 1 < param_1 + lVar2 + uVar12 + lVar24 + 1)))) {
            uVar19 = 0;
          }
          else {
            uVar19 = uVar12 & 0xfffffffffffffff8;
            pfVar11 = param_1 + uVar13 * 4 + lVar2 + 5;
            pfVar15 = param_1 + lVar22 * 4 + 5;
            uVar10 = uVar19;
            do {
              uVar29 = *(undefined8 *)(pfVar11 + -2);
              uVar26 = *(undefined8 *)(pfVar11 + -4);
              uVar35 = *(undefined8 *)(pfVar11 + 2);
              uVar34 = *(undefined8 *)pfVar11;
              uVar31 = *(undefined8 *)(pfVar15 + -4);
              uVar33 = *(undefined8 *)(pfVar15 + 2);
              uVar32 = *(undefined8 *)pfVar15;
              uVar10 = uVar10 - 8;
              *(undefined8 *)(pfVar11 + -2) = *(undefined8 *)(pfVar15 + -2);
              *(undefined8 *)(pfVar11 + -4) = uVar31;
              *(undefined8 *)(pfVar11 + 2) = uVar33;
              *(undefined8 *)pfVar11 = uVar32;
              *(undefined8 *)(pfVar15 + -2) = uVar29;
              *(undefined8 *)(pfVar15 + -4) = uVar26;
              *(undefined8 *)(pfVar15 + 2) = uVar35;
              *(undefined8 *)pfVar15 = uVar34;
              pfVar11 = pfVar11 + 8;
              pfVar15 = pfVar15 + 8;
            } while (uVar10 != 0);
            if (uVar12 == uVar19) goto LAB_01722974;
          }
          lVar22 = uVar19 - uVar12;
          pfVar11 = param_1 + uVar19 + (uVar13 + lVar2) * 4 + 1;
          pfVar15 = param_1 + uVar19 + lVar24 + lVar2 + 1;
          do {
            fVar25 = *pfVar15;
            bVar7 = lVar22 != -1;
            lVar22 = lVar22 + 1;
            *pfVar15 = *pfVar11;
            *pfVar11 = fVar25;
            pfVar11 = pfVar11 + 1;
            pfVar15 = pfVar15 + 1;
          } while (bVar7);
        }
LAB_01722974:
        uVar16 = uVar16 & 0xfffffffffffffffc;
        lVar22 = uVar16 + uVar12;
        if (3 < (long)uVar20) {
          pfVar11 = param_1 + uVar13 * 4 + lVar2 + uVar12 + 1;
          pfVar15 = param_1 + uVar12 + (uVar13 + lVar2) * 4 + 1;
          uVar20 = uVar12;
          do {
            uVar26 = *(undefined8 *)pfVar11;
            uVar31 = *(undefined8 *)(pfVar15 + 2);
            uVar29 = *(undefined8 *)pfVar15;
            uVar20 = uVar20 + 4;
            *(undefined8 *)(pfVar15 + 2) = *(undefined8 *)(pfVar11 + 2);
            *(undefined8 *)pfVar15 = uVar26;
            *(undefined8 *)(pfVar11 + 2) = uVar31;
            *(undefined8 *)pfVar11 = uVar29;
            pfVar11 = pfVar11 + 4;
            pfVar15 = pfVar15 + 4;
          } while ((long)uVar20 < lVar22);
        }
        if (lVar22 < (long)uVar14) {
          lVar1 = uVar13 + lVar2;
          uVar14 = 2 - (lVar1 + uVar12 + uVar16);
          if ((7 < uVar14) &&
             ((param_1 + lVar1 * 3 + 3 <= param_1 + lVar2 + uVar12 + lVar24 + uVar16 + 1 ||
              (param_1 + uVar13 * 3 + 3 <= param_1 + uVar12 + uVar16 + lVar1 * 4 + 1)))) {
            uVar20 = uVar14 & 0xfffffffffffffff8;
            lVar22 = lVar22 + uVar20;
            pfVar11 = param_1 + lVar24 + uVar16 + lVar2 + uVar12 + 5;
            pfVar15 = param_1 + uVar16 + uVar12 + lVar1 * 4 + 5;
            uVar12 = uVar20;
            do {
              uVar29 = *(undefined8 *)(pfVar11 + -2);
              uVar26 = *(undefined8 *)(pfVar11 + -4);
              uVar35 = *(undefined8 *)(pfVar11 + 2);
              uVar34 = *(undefined8 *)pfVar11;
              uVar31 = *(undefined8 *)(pfVar15 + -4);
              uVar33 = *(undefined8 *)(pfVar15 + 2);
              uVar32 = *(undefined8 *)pfVar15;
              uVar12 = uVar12 - 8;
              *(undefined8 *)(pfVar11 + -2) = *(undefined8 *)(pfVar15 + -2);
              *(undefined8 *)(pfVar11 + -4) = uVar31;
              *(undefined8 *)(pfVar11 + 2) = uVar33;
              *(undefined8 *)pfVar11 = uVar32;
              *(undefined8 *)(pfVar15 + -2) = uVar29;
              *(undefined8 *)(pfVar15 + -4) = uVar26;
              *(undefined8 *)(pfVar15 + 2) = uVar35;
              *(undefined8 *)pfVar15 = uVar34;
              pfVar11 = pfVar11 + 8;
              pfVar15 = pfVar15 + 8;
            } while (uVar12 != 0);
            if (uVar14 == uVar20) goto LAB_01722aa4;
          }
          lVar17 = 2 - (lVar22 + lVar1);
          pfVar11 = param_1 + lVar22 + lVar1 * 4 + 1;
          pfVar15 = param_1 + lVar22 + lVar24 + lVar2 + 1;
          do {
            fVar25 = *pfVar15;
            lVar17 = lVar17 + -1;
            *pfVar15 = *pfVar11;
            *pfVar11 = fVar25;
            pfVar11 = pfVar11 + 1;
            pfVar15 = pfVar15 + 1;
          } while (lVar17 != 0);
        }
LAB_01722aa4:
        fVar25 = param_1[uVar13 * 4];
        lVar24 = uVar13 + 1;
        param_1[uVar13 * 4] = param_1[lVar18 * 4];
        param_1[lVar18 * 4] = fVar25;
        if (1 < lVar2) {
          pfVar11 = param_1 + uVar13 * 4 + lVar2 + 3;
          pfVar15 = param_1 + uVar13 * 4 + 1;
          do {
            fVar25 = *pfVar15;
            lVar24 = lVar24 + 1;
            *pfVar15 = *pfVar11;
            *pfVar11 = fVar25;
            pfVar11 = pfVar11 + 3;
            pfVar15 = pfVar15 + 1;
          } while (lVar24 < lVar18);
        }
      }
    }
    uVar14 = uVar13 + 1;
    local_f8 = param_1 + uVar14;
    local_160 = 2 - uVar13;
    local_168 = local_f8 + uVar13 * 3;
    uStack_138 = 3;
    if (uVar13 == 0) {
LAB_01722cc0:
      fVar25 = param_1[uVar13 * 4];
    }
    else {
      if (uVar13 < 9) {
        uVar12 = 0;
      }
      else {
        uVar12 = 0;
        if ((param_1 + uVar13 * 4 + -2 <= param_3 || param_3 + uVar13 <= param_1 + uVar13) &&
           (param_1 + uVar13 * 4 + -3 <= param_3 || param_3 + uVar13 <= param_1)) {
          uVar12 = 8;
          if ((uVar13 & 7) != 0) {
            uVar12 = uVar13 & 7;
          }
          uVar12 = uVar13 - uVar12;
          pfVar15 = param_3 + 4;
          pfVar11 = param_1 + 0x10;
          uVar16 = uVar12;
          pfVar21 = param_1 + uVar13;
          do {
            fVar25 = *pfVar11;
            fVar27 = pfVar11[4];
            fVar28 = pfVar11[8];
            fVar30 = pfVar11[0xc];
            fVar36 = pfVar11[-0x10];
            fVar37 = pfVar11[-0xc];
            pfVar8 = pfVar11 + -8;
            pfVar9 = pfVar11 + -4;
            fVar38 = *pfVar21;
            fVar39 = pfVar21[3];
            uVar16 = uVar16 - 8;
            pfVar11 = pfVar11 + 0x20;
            fVar40 = pfVar21[0xc];
            fVar41 = pfVar21[0xf];
            fVar42 = pfVar21[0x12];
            fVar43 = pfVar21[0x15];
            *(ulong *)(pfVar15 + -2) = CONCAT44(*pfVar9 * pfVar21[9],*pfVar8 * pfVar21[6]);
            *(ulong *)(pfVar15 + -4) = CONCAT44(fVar37 * fVar39,fVar36 * fVar38);
            *(ulong *)(pfVar15 + 2) = CONCAT44(fVar30 * fVar43,fVar28 * fVar42);
            *(ulong *)pfVar15 = CONCAT44(fVar27 * fVar41,fVar25 * fVar40);
            pfVar15 = pfVar15 + 8;
            pfVar21 = pfVar21 + 0x18;
          } while (uVar16 != 0);
        }
      }
      lVar18 = uVar12 << 2;
      lVar24 = uVar12 * 0xc + uVar13 * 4;
      do {
        pfVar11 = (float *)((long)param_1 + lVar24);
        uVar12 = uVar12 + 1;
        lVar24 = lVar24 + 0xc;
        *(float *)((long)param_3 + lVar18) = param_1[lVar18] * *pfVar11;
        lVar18 = lVar18 + 4;
      } while (uVar13 != uVar12);
      fVar25 = param_1[uVar13] * *param_3;
      if (uVar13 < 2) {
        param_1[uVar13 * 4] = param_1[uVar13 * 4] - fVar25;
LAB_01722c6c:
        local_90 = 3;
        local_128 = apfStack_108;
        local_120 = &local_f8;
        local_118 = auStack_130;
        local_110 = &local_168;
        uStack_c8 = uVar5;
        local_d0 = uVar4;
        uStack_a0 = 0;
        local_150 = param_1;
        uStack_148 = uVar14;
        local_140 = uVar13;
        apfStack_108[0] = local_168;
        uStack_f0 = local_160;
        local_e8 = uVar13;
        pfStack_e0 = param_1;
        local_d8 = uVar14;
        local_c0 = param_3;
        uStack_b8 = uVar13;
        local_a8 = param_3;
        pfStack_88 = local_f8;
        local_78 = param_3;
        local_68 = uVar13;
        FUN_01722fa4(&local_128);
        goto LAB_01722cc0;
      }
      uVar12 = 1;
      pfVar11 = param_1 + uVar13 + 3;
      do {
        pfVar15 = param_3 + uVar12;
        uVar12 = uVar12 + 1;
        fVar25 = *pfVar11 + *pfVar15 * fVar25;
        pfVar11 = pfVar11 + 3;
      } while (uVar13 != uVar12);
      fVar25 = param_1[uVar13 * 4] - fVar25;
      param_1[uVar13 * 4] = fVar25;
      if (uVar13 < 2) goto LAB_01722c6c;
    }
    if (((0.0 <= fVar25) && (fVar25 <= 0.0)) && (uVar13 == 0)) {
      *param_4 = 2;
      *param_2 = 0;
      if (((bVar6 != false) && (param_1[1] == 0.0)) && (param_1[2] == 0.0)) {
        param_2[1] = 1;
        fVar25 = param_1[5];
        param_2[2] = 2;
        if (fVar25 == 0.0) {
          return true;
        }
        return false;
      }
      *(undefined8 *)(param_2 + 1) = DAT_00417f90;
      return false;
    }
    if (((1 < uVar13) || (fVar25 == 0.0)) || (NAN(fVar25))) {
      if ((uVar13 < 2 & bVar6) == 1) {
        if ((long)local_160 < 1) {
          bVar6 = true;
        }
        else {
          do {
            local_160 = local_160 - 1;
            bVar6 = *local_168 == 0.0;
            if (!bVar6) break;
            local_168 = local_168 + 1;
          } while (local_160 != 0);
        }
      }
      else {
        bVar6 = (bool)(bVar6 & 1 < uVar13);
      }
    }
    else {
      uVar13 = local_160;
      if ((((ulong)local_168 & 3) == 0) &&
         (uVar13 = (ulong)-((uint)local_168 >> 2) & 3, (long)local_160 <= (long)uVar13)) {
        uVar13 = local_160;
      }
      uVar16 = local_160 - uVar13;
      uVar12 = uVar16 + 3;
      if (-1 < (long)uVar16) {
        uVar12 = uVar16;
      }
      if (0 < (long)uVar13) {
        if (uVar13 < 8) {
          uVar19 = 0;
        }
        else {
          uVar19 = uVar13 & 0xfffffffffffffff8;
          pfVar11 = local_168 + 4;
          uVar20 = uVar19;
          do {
            uVar20 = uVar20 - 8;
            *(ulong *)(pfVar11 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -2) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + -2) / fVar25);
            *(ulong *)(pfVar11 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -4) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + -4) / fVar25);
            *(ulong *)(pfVar11 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + 2) / fVar25);
            *(ulong *)pfVar11 =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar11 >> 0x20) / fVar25,
                          (float)*(undefined8 *)pfVar11 / fVar25);
            pfVar11 = pfVar11 + 8;
          } while (uVar20 != 0);
          if (uVar13 == uVar19) goto LAB_01722dd4;
        }
        lVar24 = uVar13 - uVar19;
        pfVar11 = local_168 + uVar19;
        do {
          lVar24 = lVar24 + -1;
          *pfVar11 = *pfVar11 / fVar25;
          pfVar11 = pfVar11 + 1;
        } while (lVar24 != 0);
      }
LAB_01722dd4:
      lVar24 = (uVar12 & 0xfffffffffffffffc) + uVar13;
      if (3 < (long)uVar16) {
        pfVar11 = local_168 + uVar13;
        uVar20 = uVar13;
        do {
          uVar20 = uVar20 + 4;
          *(ulong *)(pfVar11 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) / fVar25,
                        (float)*(undefined8 *)(pfVar11 + 2) / fVar25);
          *(ulong *)pfVar11 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar11 >> 0x20) / fVar25,
                        (float)*(undefined8 *)pfVar11 / fVar25);
          pfVar11 = pfVar11 + 4;
        } while ((long)uVar20 < lVar24);
      }
      if (lVar24 < (long)local_160) {
        uVar16 = (long)uVar16 % 4;
        if (7 < uVar16) {
          uVar20 = uVar16 & 0xfffffffffffffff8;
          lVar24 = lVar24 + uVar20;
          pfVar11 = local_168 + uVar13 + (uVar12 & 0xfffffffffffffffc) + 4;
          uVar13 = uVar20;
          do {
            uVar13 = uVar13 - 8;
            *(ulong *)(pfVar11 + -2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -2) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + -2) / fVar25);
            *(ulong *)(pfVar11 + -4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -4) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + -4) / fVar25);
            *(ulong *)(pfVar11 + 2) =
                 CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) / fVar25,
                          (float)*(undefined8 *)(pfVar11 + 2) / fVar25);
            *(ulong *)pfVar11 =
                 CONCAT44((float)((ulong)*(undefined8 *)pfVar11 >> 0x20) / fVar25,
                          (float)*(undefined8 *)pfVar11 / fVar25);
            pfVar11 = pfVar11 + 8;
          } while (uVar13 != 0);
          if (uVar16 == uVar20) goto LAB_01722e80;
        }
        lVar18 = local_160 - lVar24;
        pfVar11 = local_168 + lVar24;
        do {
          lVar18 = lVar18 + -1;
          *pfVar11 = *pfVar11 / fVar25;
          pfVar11 = pfVar11 + 1;
        } while (lVar18 != 0);
      }
    }
LAB_01722e80:
    iVar3 = *param_4;
    if (iVar3 == 2) {
      if (0.0 < fVar25) {
        *param_4 = 0;
      }
      else if (fVar25 < 0.0) {
        *param_4 = 1;
      }
    }
    else if (iVar3 == 1) {
      if (0.0 < fVar25) goto LAB_01722ed0;
    }
    else if ((iVar3 == 0) && (fVar25 < 0.0)) {
LAB_01722ed0:
      *param_4 = 3;
    }
    bVar6 = (bool)(bVar6 & (bVar23 ^ 1 | fVar25 == 0.0));
    bVar23 = bVar23 | fVar25 == 0.0;
    uVar13 = uVar14;
    if (uVar14 == 3) {
      return bVar6;
    }
  } while( true );
}


// ==== 01722fa4  FUN_01722fa4  size=444

void FUN_01722fa4(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  float fVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  float *pfVar10;
  long lVar11;
  float *pfVar12;
  undefined8 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar1 = *(ulong *)param_1[3];
  uVar2 = ((ulong *)param_1[3])[1];
  uVar5 = uVar2;
  if (((uVar1 & 3) == 0) && (uVar5 = (ulong)-((uint)uVar1 >> 2) & 3, (long)uVar2 <= (long)uVar5)) {
    uVar5 = uVar2;
  }
  uVar6 = uVar2 - uVar5;
  uVar1 = uVar6 + 3;
  if (-1 < (long)uVar6) {
    uVar1 = uVar6;
  }
  if (0 < (long)uVar5) {
    uVar7 = 0;
    lVar9 = 3;
    do {
      plVar3 = (long *)param_1[1];
      lVar11 = plVar3[8];
      if (lVar11 == 0) {
        fVar14 = 0.0;
      }
      else {
        pfVar12 = (float *)plVar3[7];
        fVar14 = *(float *)(*plVar3 + uVar7 * 4) * *pfVar12;
        if (1 < lVar11) {
          lVar11 = lVar11 + -1;
          pfVar10 = (float *)(*plVar3 + lVar9 * 4);
          do {
            pfVar12 = pfVar12 + 1;
            lVar11 = lVar11 + -1;
            fVar14 = *pfVar10 + *pfVar12 * fVar14;
            pfVar10 = pfVar10 + 3;
          } while (lVar11 != 0);
        }
      }
      lVar11 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 1;
      *(float *)(*(long *)*param_1 + lVar11) = *(float *)(*(long *)*param_1 + lVar11) - fVar14;
    } while (uVar7 != uVar5);
  }
  uVar7 = (uVar1 & 0xfffffffffffffffc) + uVar5;
  uVar8 = uVar5;
  if (3 < (long)uVar6) {
    do {
      lVar9 = param_1[1];
      lVar11 = *(long *)(lVar9 + 0x90);
      if (lVar11 < 1) {
        fVar14 = 0.0;
        fVar15 = 0.0;
        fVar16 = 0.0;
        fVar17 = 0.0;
      }
      else {
        pfVar12 = *(float **)(lVar9 + 0x80);
        fVar14 = 0.0;
        fVar15 = 0.0;
        fVar16 = 0.0;
        fVar17 = 0.0;
        puVar13 = (undefined8 *)(*(long *)(lVar9 + 0x70) + uVar8 * 4);
        do {
          fVar4 = *pfVar12;
          pfVar12 = pfVar12 + 1;
          lVar11 = lVar11 + -1;
          fVar14 = fVar14 + fVar4 * (float)*puVar13;
          fVar15 = fVar15 + fVar4 * (float)((ulong)*puVar13 >> 0x20);
          fVar16 = fVar16 + fVar4 * (float)puVar13[1];
          fVar17 = fVar17 + fVar4 * (float)((ulong)puVar13[1] >> 0x20);
          puVar13 = (undefined8 *)((long)puVar13 + 0xc);
        } while (lVar11 != 0);
      }
      puVar13 = (undefined8 *)(*(long *)*param_1 + uVar8 * 4);
      uVar19 = puVar13[1];
      uVar18 = *puVar13;
      uVar6 = uVar8 + 4;
      puVar13 = (undefined8 *)(*(long *)*param_1 + uVar8 * 4);
      puVar13[1] = CONCAT44((float)((ulong)uVar19 >> 0x20) - fVar17,(float)uVar19 - fVar16);
      *puVar13 = CONCAT44((float)((ulong)uVar18 >> 0x20) - fVar15,(float)uVar18 - fVar14);
      uVar8 = uVar6;
    } while ((long)uVar6 < (long)uVar7);
  }
  if ((long)uVar7 < (long)uVar2) {
    lVar9 = uVar5 + (uVar1 & 0xfffffffffffffffc) + 3;
    do {
      plVar3 = (long *)param_1[1];
      lVar11 = plVar3[8];
      if (lVar11 == 0) {
        fVar14 = 0.0;
      }
      else {
        pfVar12 = (float *)plVar3[7];
        fVar14 = *(float *)(*plVar3 + uVar7 * 4) * *pfVar12;
        if (1 < lVar11) {
          lVar11 = lVar11 + -1;
          pfVar10 = (float *)(*plVar3 + lVar9 * 4);
          do {
            pfVar12 = pfVar12 + 1;
            lVar11 = lVar11 + -1;
            fVar14 = *pfVar10 + *pfVar12 * fVar14;
            pfVar10 = pfVar10 + 3;
          } while (lVar11 != 0);
        }
      }
      lVar11 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 1;
      *(float *)(*(long *)*param_1 + lVar11) = *(float *)(*(long *)*param_1 + lVar11) - fVar14;
    } while (uVar7 != uVar2);
  }
  return;
}


// ==== 01723160  FUN_01723160  size=816

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01723160(float *param_1,undefined8 param_2,float *param_3)

{
  float *pfVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  undefined1 *local_c0;
  undefined1 *puStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [56];
  long local_28;
  
  uVar4 = _UNK_004137b8;
  uVar3 = _DAT_004137b0;
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)(param_3 + 2) = _UNK_004137b8;
  *(undefined8 *)param_3 = uVar3;
  *(undefined8 *)(param_3 + 6) = uVar4;
  *(undefined8 *)(param_3 + 4) = uVar3;
  param_3[8] = 1.0;
  if (param_1[10] != 0.0) {
    pfVar1 = param_3 + (int)param_1[10];
    *param_3 = *pfVar1;
    *pfVar1 = 1.0;
    fVar5 = param_3[3];
    param_3[3] = pfVar1[3];
    pfVar1[3] = fVar5;
    fVar5 = param_3[6];
    param_3[6] = pfVar1[6];
    pfVar1[6] = fVar5;
  }
  if (param_1[0xb] != 1.4013e-45) {
    pfVar1 = param_3 + (int)param_1[0xb];
    fVar5 = param_3[1];
    param_3[1] = *pfVar1;
    *pfVar1 = fVar5;
    fVar5 = param_3[4];
    param_3[4] = pfVar1[3];
    pfVar1[3] = fVar5;
    fVar5 = param_3[7];
    param_3[7] = pfVar1[6];
    pfVar1[6] = fVar5;
  }
  if (param_1[0xc] != 2.8026e-45) {
    pfVar1 = param_3 + (int)param_1[0xc];
    fVar5 = param_3[2];
    param_3[2] = *pfVar1;
    *pfVar1 = fVar5;
    fVar5 = param_3[5];
    param_3[5] = pfVar1[3];
    pfVar1[3] = fVar5;
    fVar5 = param_3[8];
    param_3[8] = pfVar1[6];
    pfVar1[6] = fVar5;
  }
  local_a0 = 3;
  local_c0 = auStack_90;
  puStack_b8 = auStack_60;
  uStack_a8 = 3;
  local_b0 = 3;
  FUN_00f90670(3,3,param_1,3,param_3,3,&local_c0);
  fVar5 = *param_1;
  if (ABS(fVar5) <= 1.1754944e-38) {
    *param_3 = 0.0;
    param_3[3] = 0.0;
    param_3[6] = 0.0;
  }
  else {
    *param_3 = *param_3 / fVar5;
    param_3[3] = param_3[3] / fVar5;
    param_3[6] = param_3[6] / fVar5;
  }
  fVar5 = param_1[4];
  if (ABS(fVar5) <= 1.1754944e-38) {
    param_3[1] = 0.0;
    param_3[4] = 0.0;
    param_3[7] = 0.0;
  }
  else {
    param_3[1] = param_3[1] / fVar5;
    param_3[4] = param_3[4] / fVar5;
    param_3[7] = param_3[7] / fVar5;
  }
  fVar5 = param_1[8];
  if (ABS(fVar5) <= 1.1754944e-38) {
    param_3[2] = 0.0;
    param_3[5] = 0.0;
    param_3[8] = 0.0;
  }
  else {
    param_3[2] = param_3[2] / fVar5;
    param_3[5] = param_3[5] / fVar5;
    param_3[8] = param_3[8] / fVar5;
  }
  local_a0 = 3;
  local_c0 = auStack_90;
  puStack_b8 = auStack_60;
  uStack_a8 = 3;
  local_b0 = 3;
  FUN_01723490(3,3,param_1,3,param_3,3,&local_c0);
  if (param_1[0xc] != 2.8026e-45) {
    pfVar1 = param_3 + (int)param_1[0xc];
    fVar5 = param_3[2];
    param_3[2] = *pfVar1;
    *pfVar1 = fVar5;
    fVar5 = param_3[5];
    param_3[5] = pfVar1[3];
    pfVar1[3] = fVar5;
    fVar5 = param_3[8];
    param_3[8] = pfVar1[6];
    pfVar1[6] = fVar5;
  }
  if (param_1[0xb] != 1.4013e-45) {
    pfVar1 = param_3 + (int)param_1[0xb];
    fVar5 = param_3[1];
    param_3[1] = *pfVar1;
    *pfVar1 = fVar5;
    fVar5 = param_3[4];
    param_3[4] = pfVar1[3];
    pfVar1[3] = fVar5;
    fVar5 = param_3[7];
    param_3[7] = pfVar1[6];
    pfVar1[6] = fVar5;
  }
  if (param_1[10] != 0.0) {
    pfVar1 = param_3 + (int)param_1[10];
    fVar5 = *param_3;
    *param_3 = *pfVar1;
    *pfVar1 = fVar5;
    fVar5 = param_3[3];
    param_3[3] = pfVar1[3];
    pfVar1[3] = fVar5;
    fVar5 = param_3[6];
    param_3[6] = pfVar1[6];
    pfVar1[6] = fVar5;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01723490  FUN_01723490  size=1920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01723490(ulong param_1,long param_2,long param_3,ulong param_4,long param_5,ulong param_6,
                 ulong *param_7)

{
  undefined1 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined *puVar6;
  int iVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined1 *puVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  float fVar27;
  long local_1c0;
  undefined1 *local_1b8;
  ulong local_1b0;
  undefined1 *local_1a8;
  ulong local_1a0;
  long local_198;
  long local_190;
  long local_188;
  ulong local_180;
  long local_178;
  long local_170;
  ulong local_168;
  long local_160;
  long local_158;
  long local_150;
  ulong local_148;
  ulong local_140;
  ulong local_138;
  long local_130;
  long local_128;
  undefined1 *local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  undefined1 *local_f0;
  ulong local_e8;
  long local_e0;
  ulong local_d8;
  long local_d0;
  undefined1 *local_c8;
  ulong local_c0;
  long local_b8;
  ulong local_b0;
  long local_a8;
  ulong local_a0;
  long local_98;
  ulong local_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  uVar21 = param_7[4];
  uVar23 = param_7[2];
  if ((long)param_1 <= (long)param_7[2]) {
    uVar23 = param_1;
  }
  uVar20 = uVar23 * uVar21;
  local_108 = param_3;
  local_e8 = param_4;
  if (uVar20 >> 0x3e != 0) goto LAB_01723b50;
  puVar12 = (undefined1 *)*param_7;
  plVar14 = &local_1c0;
  local_f0 = puVar12;
  local_148 = uVar23;
  if (puVar12 == (undefined1 *)0x0) {
    if (uVar20 < 0x8001) {
      local_f0 = (undefined1 *)((long)&local_1c0 - (uVar20 * 4 + 0x1e & 0xfffffffffffffff0));
      puVar12 = (undefined1 *)0x0;
      plVar14 = (long *)local_f0;
    }
    else {
      pvVar8 = malloc(uVar20 * 4 + 0x10);
      if (pvVar8 == (void *)0x0) {
LAB_01723b50:
        uVar9 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar9,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_f0 = (undefined1 *)((long)pvVar8 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_f0 + -8) = pvVar8;
      if (local_f0 == (undefined1 *)0x0) goto LAB_01723b50;
      puVar12 = (undefined1 *)*param_7;
      plVar14 = &local_1c0;
    }
  }
  uVar23 = uVar21 * param_2;
  puVar1 = local_f0;
  if (puVar12 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  if (uVar23 >> 0x3e != 0) {
    uVar9 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 01723b88 to 01723b9f has its CatchHandler @ 01723c18 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar9,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar12 = (undefined1 *)param_7[1];
  local_120 = puVar12;
  if (puVar12 == (undefined1 *)0x0) {
    if (0x8000 < uVar23) {
      pvVar8 = malloc(uVar23 * 4 + 0x10);
      if (pvVar8 != (void *)0x0) {
        local_120 = (undefined1 *)((long)pvVar8 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_120 + -8) = pvVar8;
        if (local_120 != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)param_7[1];
          goto LAB_017235cc;
        }
      }
      uVar9 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 01723bf4 to 01723c0b has its CatchHandler @ 01723c10 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar9,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar14 = (long *)((long)plVar14 + -(uVar23 * 4 + 0x1e & 0xfffffffffffffff0));
    puVar12 = (undefined1 *)0x0;
    local_120 = (undefined1 *)plVar14;
  }
LAB_017235cc:
  local_1b8 = local_120;
  if (puVar12 != (undefined1 *)0x0) {
    local_1b8 = (undefined1 *)0x0;
  }
  if (((*PTR_DAT_01998398 & 1) == 0) &&
     (iVar7 = FUN_0192134c(PTR_DAT_01998398), puVar6 = PTR_DAT_019983a0, uVar9 = _DAT_00411d40,
     iVar7 != 0)) {
    *(undefined8 *)(PTR_DAT_019983a0 + 8) = _UNK_00411d48;
    *(undefined8 *)puVar6 = uVar9;
    *(undefined8 *)(puVar6 + 0x10) = 0x80000;
    FUN_01921464(PTR_DAT_01998398);
  }
  if (param_2 < 1) {
    local_140 = 4;
  }
  else {
    uVar19 = param_1;
    if ((long)param_1 <= (long)param_6) {
      uVar19 = param_6;
    }
    uVar4 = 0;
    if (uVar19 << 4 != 0) {
      uVar4 = *(ulong *)(PTR_DAT_019983a0 + 8) / (uVar19 << 4);
    }
    local_140 = uVar4 + 3;
    if (-1 < (long)uVar4) {
      local_140 = uVar4;
    }
    local_140 = local_140 & 0xfffffffffffffffc;
    if ((long)local_140 < 5) {
      local_140 = 4;
    }
  }
  local_1c0 = lVar5;
  local_1b0 = uVar23;
  local_1a8 = puVar1;
  local_1a0 = uVar20;
  if (0 < (long)param_1) {
    local_168 = param_1 - uVar21;
    local_150 = local_140 * param_6 * 4;
    local_128 = local_148 << 2;
    local_158 = local_108 + (param_1 + local_e8 * (param_1 - 1)) * 4;
    local_178 = param_5 + param_1 * 4;
    local_130 = local_e8 * local_148 * 4;
    local_198 = uVar21 * ~local_e8 * 4;
    local_188 = uVar21 * 4;
    local_170 = local_108 + param_1 * 4 + uVar21 * -4;
    local_190 = uVar21 * -4;
    local_e0 = local_e8 * -0x30 + -0x30;
    lVar5 = local_e8 * -4;
    local_180 = uVar21;
    local_118 = param_2;
    do {
      local_138 = param_1 - local_180;
      uVar23 = local_180;
      if (local_138 == 0 || (long)param_1 < (long)local_180) {
        uVar23 = param_1;
      }
      local_c0 = uVar23;
      if (0 < local_118) {
        local_160 = param_1 - uVar23;
        lVar24 = 0;
        local_100 = local_160 * local_e8;
        local_110 = local_178;
        local_d8 = param_1;
        do {
          local_a0 = local_140;
          if (local_118 - lVar24 <= (long)local_140) {
            local_a0 = local_118 - lVar24;
          }
          if (0 < (long)uVar23) {
            local_d0 = lVar24 * param_6;
            lVar25 = local_a0 + lVar24;
            local_c8 = local_120 + lVar24 * uVar23 * 4;
            lVar15 = 0;
            local_f8 = param_5 + (local_d0 + local_160) * 4;
            lVar11 = local_158;
            local_b0 = uVar23;
            lVar22 = local_110;
            do {
              uVar21 = local_b0 - 0xc;
              lVar13 = uVar23 - lVar15;
              if (0xb < (long)local_b0) {
                local_b0 = 0xc;
              }
              lVar2 = lVar13;
              if (0xb < lVar13) {
                lVar2 = 0xc;
              }
              if ((0 < lVar13) && (0 < (long)local_a0)) {
                uVar20 = 0;
                lVar26 = lVar11;
                lVar16 = lVar22;
                do {
                  if (uVar20 != 0) {
                    lVar17 = lVar16;
                    lVar18 = lVar24;
                    do {
                      uVar19 = 0;
                      fVar27 = 0.0;
                      do {
                        lVar10 = uVar19 * 4;
                        uVar19 = uVar19 + 1;
                        fVar27 = *(float *)(lVar26 + lVar10) + *(float *)(lVar17 + lVar10) * fVar27;
                      } while (uVar20 != uVar19);
                      lVar10 = (lVar18 * param_6 + ~uVar20 + (param_1 - lVar15)) * 4;
                      lVar18 = lVar18 + 1;
                      lVar17 = lVar17 + param_6 * 4;
                      *(float *)(param_5 + lVar10) = *(float *)(param_5 + lVar10) - fVar27;
                    } while (lVar18 < lVar25);
                  }
                  uVar20 = uVar20 + 1;
                  lVar16 = lVar16 + -4;
                  lVar26 = lVar26 + lVar5 + -4;
                } while ((long)uVar20 < (long)local_b0);
              }
              lVar13 = lVar13 - lVar2;
              lVar26 = (param_1 - lVar15) - lVar2;
              local_98 = param_5 + (lVar26 + local_d0) * 4;
                    /* try { // try from 01723958 to 0172396f has its CatchHandler @ 01723c30 */
              local_b8 = lVar15;
              local_b0 = uVar21;
              local_a8 = lVar11;
              local_90 = param_6;
              FUN_00bfb9d4(auStack_88,local_c8,&local_98,lVar2,local_a0,uVar23,lVar13);
              puVar12 = local_f0;
              if (0 < lVar13) {
                local_98 = local_108 + (lVar26 + local_100) * 4;
                local_90 = local_e8;
                    /* try { // try from 0172398c to 017239ab has its CatchHandler @ 01723c2c */
                FUN_009a46a4(auStack_80,local_f0,&local_98,lVar2,lVar13,0,0);
                uVar21 = local_a0;
                uVar23 = local_c0;
                puVar1 = local_c8;
                local_98 = local_f8;
                    /* try { // try from 017239b4 to 017239eb has its CatchHandler @ 01723c28 */
                local_90 = param_6;
                *(undefined8 *)((long)plVar14 + -0x18) = 0;
                *(long *)((long)plVar14 + -0x10) = lVar13;
                *(ulong *)((long)plVar14 + -0x20) = uVar23;
                FUN_009a4918(0xbf800000,auStack_78,&local_98,puVar12,puVar1,lVar13,lVar2,uVar21,
                             lVar2);
              }
              lVar22 = lVar22 + -0x30;
              lVar15 = local_b8 + 0xc;
              lVar11 = local_a8 + local_e0;
              uVar23 = local_c0;
              param_1 = local_d8;
            } while (lVar15 < (long)local_c0);
          }
          lVar24 = lVar24 + local_140;
          local_110 = local_110 + local_150;
        } while (lVar24 < local_118);
      }
      if ((long)local_138 < 1) break;
      lVar24 = 0;
      local_d8 = local_138;
      uVar21 = local_168;
      uVar20 = local_148;
      uVar19 = local_138;
      lVar25 = local_170;
      lVar15 = param_5;
      do {
        puVar12 = local_f0;
        uVar3 = uVar21 - uVar20;
        uVar4 = uVar21;
        if ((long)uVar20 <= (long)uVar21) {
          uVar4 = uVar20;
        }
        uVar21 = uVar3;
        if (0 < (long)uVar4) {
          local_90 = local_e8;
                    /* try { // try from 01723a5c to 01723a7f has its CatchHandler @ 01723c20 */
          local_a0 = uVar3;
          local_98 = lVar25;
          FUN_009a46a4(auStack_80,local_f0,&local_98,uVar23,uVar4,0,0);
          lVar11 = local_118;
          puVar1 = local_120;
                    /* try { // try from 01723a84 to 01723abb has its CatchHandler @ 01723c24 */
          local_98 = lVar15;
          local_90 = param_6;
          *(undefined8 *)((long)plVar14 + -0x18) = 0;
          *(undefined8 *)((long)plVar14 + -0x10) = 0;
          *(undefined8 *)((long)plVar14 + -0x20) = 0xffffffffffffffff;
          FUN_009a4918(0xbf800000,auStack_78,&local_98,puVar12,puVar1,uVar4,uVar23,lVar11,
                       0xffffffffffffffff);
          uVar23 = local_c0;
          uVar20 = local_148;
          uVar19 = local_138;
          uVar21 = local_a0;
        }
        lVar24 = lVar24 + uVar20;
        lVar15 = lVar15 + local_128;
        lVar25 = lVar25 + local_130;
      } while (lVar24 < (long)uVar19);
      local_178 = local_178 + local_190;
      local_158 = local_158 + local_198;
      local_168 = local_168 - local_180;
      local_170 = local_170 - local_188;
      param_1 = local_d8;
    } while (0 < (long)uVar19);
  }
  if ((0x8000 < local_1b0) && (local_1b8 != (undefined1 *)0x0)) {
    free(*(void **)(local_1b8 + -8));
  }
  lVar5 = local_1c0;
  if ((0x8000 < local_1a0) && (local_1a8 != (undefined1 *)0x0)) {
    free(*(void **)(local_1a8 + -8));
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01725b78  FUN_01725b78  size=248

void FUN_01725b78(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte local_60 [16];
  void *local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_019a8240 + 0x10);
  puVar3 = PTR_FUN_019a8258;
  puVar2 = PTR_DAT_019a8250;
  puVar1 = PTR_DAT_019a8248;
  if (param_2[1] != 0) {
    lVar5 = *param_2;
    lVar6 = param_2[1] * 0x18;
    do {
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(puVar1), iVar4 != 0)) {
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined **)puVar2 = puVar2 + 8;
        __cxa_atexit(puVar3,puVar2,&PTR_LOOP_0192cc20);
        FUN_01921464(puVar1);
      }
      FUN_01911874(local_60,lVar5);
      local_48 = param_1;
                    /* try { // try from 01725bfc to 01725c0b has its CatchHandler @ 01725c70 */
      FUN_01725cb8(puVar2,local_60,local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
      lVar6 = lVar6 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 01725cb8  FUN_01725cb8  size=172

undefined1  [16] FUN_01725cb8(long *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 01725cfc to 01725d03 has its CatchHandler @ 01725d64 */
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


// ==== 01725dbc  _INIT_1015  size=100

void _INIT_1015(void)

{
  byte local_38;
  char local_37 [8];
  undefined2 local_2f;
  undefined1 local_2d;
  void *local_28;
  byte *local_20;
  undefined8 uStack_18;
  
  local_20 = &local_38;
  local_2d = 0;
  local_38 = 0x14;
  local_2f = 0x3631;
  local_37 = (char  [8])s_udeep_16x16_003b4afe._1_8_;
  uStack_18 = 1;
                    /* try { // try from 01725df4 to 01725e03 has its CatchHandler @ 01725e20 */
  FUN_01725b78(&DAT_01a4a908,&local_20);
  if ((local_38 & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 01725e3c  FUN_01725e3c  size=248

void FUN_01725e3c(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte local_60 [16];
  void *local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_019a8268 + 0x10);
  puVar3 = PTR_FUN_019a8258;
  puVar2 = PTR_DAT_019a8250;
  puVar1 = PTR_DAT_019a8248;
  if (param_2[1] != 0) {
    lVar5 = *param_2;
    lVar6 = param_2[1] * 0x18;
    do {
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(puVar1), iVar4 != 0)) {
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined **)puVar2 = puVar2 + 8;
        __cxa_atexit(puVar3,puVar2,&PTR_LOOP_0192cc20);
        FUN_01921464(puVar1);
      }
      FUN_01911874(local_60,lVar5);
      local_48 = param_1;
                    /* try { // try from 01725ec0 to 01725ecf has its CatchHandler @ 01725f34 */
      FUN_01725cb8(puVar2,local_60,local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
      lVar6 = lVar6 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 01725fc0  _INIT_1016  size=96

void _INIT_1016(void)

{
  byte local_38;
  char local_37 [8];
  undefined2 local_2f;
  void *local_28;
  byte *local_20;
  undefined8 uStack_18;
  
  local_20 = &local_38;
  local_38 = 0x12;
  local_2f = 0x36;
  local_37 = (char  [8])s_orb_16x16_003b4b0a._0_8_;
  uStack_18 = 1;
                    /* try { // try from 01725ff4 to 01726003 has its CatchHandler @ 01726020 */
  FUN_01725e3c(&DAT_01a4a918,&local_20);
  if ((local_38 & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 0172603c  FUN_0172603c  size=248

void FUN_0172603c(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte local_60 [16];
  void *local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_019a8278 + 0x10);
  puVar3 = PTR_FUN_019a8258;
  puVar2 = PTR_DAT_019a8250;
  puVar1 = PTR_DAT_019a8248;
  if (param_2[1] != 0) {
    lVar5 = *param_2;
    lVar6 = param_2[1] * 0x18;
    do {
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(puVar1), iVar4 != 0)) {
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined **)puVar2 = puVar2 + 8;
        __cxa_atexit(puVar3,puVar2,&PTR_LOOP_0192cc20);
        FUN_01921464(puVar1);
      }
      FUN_01911874(local_60,lVar5);
      local_48 = param_1;
                    /* try { // try from 017260c0 to 017260cf has its CatchHandler @ 01726134 */
      FUN_01725cb8(puVar2,local_60,local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
      lVar6 = lVar6 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 017261c0  _INIT_1017  size=104

void _INIT_1017(void)

{
  byte local_38;
  undefined7 local_37;
  char cStack_30;
  undefined3 uStack_2f;
  undefined1 local_2c;
  void *local_28;
  byte *local_20;
  undefined8 uStack_18;
  
  local_20 = &local_38;
  local_2c = 0;
  local_38 = 0x16;
  local_37 = (undefined7)s_udeep_16x16_003b4afe._0_8_;
  _cStack_30 = CONCAT31(0x363178,SUB81(s_udeep_16x16_003b4afe._0_8_,7));
  uStack_18 = 1;
                    /* try { // try from 017261fc to 0172620b has its CatchHandler @ 01726228 */
  FUN_0172603c(&DAT_01a4a928,&local_20);
  if ((local_38 & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 01726c14  FUN_01726c14  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01726c14(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined1 *local_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  undefined8 **local_60;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  local_160 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
  local_158 = auStack_140;
                    /* try { // try from 01726c64 to 01726c67 has its CatchHandler @ 01726e9c */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 01726cac to 01726cb3 has its CatchHandler @ 01726e98 */
      (*(code *)*local_160)(&local_160);
    }
    uVar10 = uStack_148 - local_150;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_158 + local_150;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_158 + local_150 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_158 + local_150 + 0x10);
          puVar13 = (undefined8 *)(puVar7 + 0x10);
          uVar14 = uVar15;
          do {
            puVar4 = puVar13 + -1;
            uVar19 = puVar13[-2];
            uVar23 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar11[-1] = *puVar4;
            puVar11[-2] = uVar19;
            puVar11[1] = uVar23;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar3 == uVar15) goto LAB_01726c7c;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_01726da4;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_158 + local_150 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_01726c7c;
      }
LAB_01726da4:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_01726c7c:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_78 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 01726dd8 to 01726e97 has its CatchHandler @ 01726e9c */
      local_c0 = puVar2;
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_a0 = &local_160;
      local_80 = param_1;
      FUN_0068fde8(&local_c0,"Check \'{}\' failed: ",0x13,0xc,&local_80,0);
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_c0 = puVar2;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,param_3,param_4,0,&local_80,0);
      local_b0 = (ulong)&local_180 | 8;
      local_90 = &uStack_168;
      puStack_a8 = PTR_FUN_0199dfb0;
      puStack_88 = PTR_FUN_0199dfb0;
      local_80 = puVar6 + 0x10;
      local_60 = &local_160;
      local_70 = local_150;
      lStack_68 = local_150;
      uStack_b8 = 0;
      uStack_98 = 0;
      local_180 = puVar18;
      uStack_178 = uVar8;
      local_170 = uVar20;
      uStack_168 = uVar22;
      local_c0 = puVar18;
      local_a0 = (undefined8 **)uVar20;
      FUN_0068fde8(&local_80,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_c0,0);
      uVar8 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 01726cac with catch @ 01726e98 */
                    /* catch() { ... } // from try @ 01726c64 with catch @ 01726e9c
                       catch() { ... } // from try @ 01726dd8 with catch @ 01726e9c */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 01726ec0  FUN_01726ec0  size=768

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01726ec0(long param_1,long *param_2,undefined8 param_3,code *param_4,undefined8 param_5)

{
  ushort *puVar1;
  uint6 *puVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  short *psVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char *pcVar18;
  int iVar19;
  uint extraout_w8;
  uint uVar20;
  uint extraout_w9;
  int iVar21;
  uint uVar22;
  uint extraout_w10;
  uint extraout_w11;
  uint uVar23;
  uint uVar24;
  long lVar25;
  char *local_80;
  undefined8 local_78;
  char *local_70;
  uint local_68;
  
  uVar17 = _UNK_004139f8;
  uVar16 = _DAT_004139f0;
  if (param_1 != 0) {
    plVar5 = param_2 + param_1;
    do {
      lVar25 = *param_2;
      if ((lVar25 != 0) && (1 < *(int *)(lVar25 + 0x90) - 1U)) {
        uVar8 = *(ushort *)(lVar25 + 0x82);
        uVar24 = (uint)uVar8;
        if (uVar8 != 0) {
          uVar9 = *(ushort *)(lVar25 + 0x80);
          uVar20 = (uint)uVar9;
          if (uVar9 != 0) {
            lVar6 = lVar25 + (long)*(int *)(lVar25 + 0x78) * 0x10;
            uVar11 = *(ushort *)(lVar6 + 0x10);
            uVar22 = (uint)uVar11;
            uVar10 = *(ushort *)(lVar6 + 0x12);
            uVar23 = (uint)uVar10;
            if (uVar9 != uVar11) goto LAB_0172718c;
            if (uVar8 != uVar10) goto LAB_0172718c;
            *(undefined4 *)(lVar25 + 0x90) = 0;
            if (*(int *)(lVar25 + 0xa0) == 0) {
              thunk_FUN_0077eae8(lVar25 + 0x80);
            }
            else {
              FUN_0173ba50();
            }
            *(undefined1 *)(lVar25 + 0x94) = 1;
            *(undefined8 *)(lVar25 + 0x88) = uVar17;
            *(undefined8 *)(lVar25 + 0x80) = uVar16;
          }
        }
        iVar19 = *(int *)(lVar25 + 0x78);
        if (1 < *(int *)(lVar25 + 0x70) - iVar19) {
          lVar6 = lVar25 + 0x10;
          psVar7 = (short *)(lVar6 + (long)iVar19 * 0x10);
          sVar12 = *psVar7;
          sVar13 = psVar7[1];
          iVar3 = sVar12 + 1;
          iVar4 = sVar13 + 1;
          if (*(int *)(lVar25 + 0xa0) == 0) {
            uVar24 = 1;
            iVar21 = 2;
            do {
              uVar20 = 0;
              if (iVar21 != 0) {
                uVar20 = (int)sVar12 / iVar21;
              }
              uVar22 = 0;
              if (iVar21 != 0) {
                uVar22 = (int)sVar13 / iVar21;
              }
              while( true ) {
                puVar1 = (ushort *)(lVar6 + (long)(int)(iVar19 + uVar24) * 0x10);
                uVar8 = *puVar1;
                local_68 = (uint)uVar8;
                uVar9 = puVar1[1];
                uVar23 = (uint)uVar9;
                if (((uint)uVar8 != (uVar20 & 0xffff)) || ((uint)uVar9 != (uVar22 & 0xffff)))
                goto LAB_01727148;
                puVar2 = (uint6 *)(lVar6 + (long)(int)(iVar19 + uVar24 + -1) * 0x10);
                local_78 = *(undefined8 *)(puVar2 + 1);
                local_80 = (char *)((ulong)*puVar2 | 0x101000000000000);
                FUN_0173c1f4(&local_80,lVar6 + (long)(int)(iVar19 + uVar24) * 0x10);
                iVar19 = *(int *)(lVar25 + 0x78);
                uVar24 = uVar24 + 1;
                if (*(int *)(lVar25 + 0x70) - iVar19 <= (int)uVar24) goto LAB_01726f0c;
                iVar21 = 1 << (ulong)(uVar24 & 0x1f);
                if (*(int *)(lVar25 + 0xa0) == 0) break;
                iVar14 = 0;
                if (iVar21 != 0) {
                  iVar14 = iVar3 / iVar21;
                }
                iVar15 = 0;
                if (iVar21 != 0) {
                  iVar15 = iVar4 / iVar21;
                }
                uVar20 = iVar14 + 0xffff;
                uVar22 = iVar15 + 0xffff;
              }
            } while( true );
          }
          uVar24 = 1;
          iVar21 = 2;
          do {
            iVar14 = 0;
            if (iVar21 != 0) {
              iVar14 = iVar3 / iVar21;
            }
            iVar15 = 0;
            if (iVar21 != 0) {
              iVar15 = iVar4 / iVar21;
            }
            uVar20 = iVar14 + 0xffff;
            uVar22 = iVar15 + 0xffff;
LAB_01726ff0:
            puVar1 = (ushort *)(lVar6 + (long)(int)(iVar19 + uVar24) * 0x10);
            uVar8 = *puVar1;
            local_68 = (uint)uVar8;
            uVar9 = puVar1[1];
            uVar23 = (uint)uVar9;
            if (((uint)uVar8 != (uVar20 & 0xffff)) || ((uint)uVar9 != (uVar22 & 0xffff))) {
LAB_01727148:
              local_68 = local_68 | uVar23 << 0x10;
              local_80 = "levelSize";
              local_78 = CONCAT44(local_78._4_4_,uVar20 & 0xffff | uVar22 << 0x10);
              local_70 = "pyramid->size(i)";
              pcVar18 = "levelSize == pyramid->size(i)";
              do {
                FUN_01726c14(pcVar18,&local_80,&DAT_0040e0d9,0);
                uVar20 = extraout_w8;
                uVar24 = extraout_w9;
                uVar22 = extraout_w10;
                uVar23 = extraout_w11;
LAB_0172718c:
                local_68 = uVar22 & 0xffff | uVar23 << 0x10;
                pcVar18 = "image.size() == levels_.at(0).size()";
                local_80 = "image.size()";
                local_78 = CONCAT44(local_78._4_4_,uVar20 & 0xffff | uVar24 << 0x10);
                local_70 = "levels_.at(0).size()";
              } while( true );
            }
            puVar2 = (uint6 *)(lVar6 + (long)(int)(iVar19 + uVar24 + -1) * 0x10);
            local_78 = *(undefined8 *)(puVar2 + 1);
            local_80 = (char *)((ulong)*puVar2 | 0x101000000000000);
            FUN_0173bd44(&local_80,lVar6 + (long)(int)(iVar19 + uVar24) * 0x10);
            iVar19 = *(int *)(lVar25 + 0x78);
            uVar24 = uVar24 + 1;
            if (*(int *)(lVar25 + 0x70) - iVar19 <= (int)uVar24) goto LAB_01726f0c;
            iVar21 = 1 << (ulong)(uVar24 & 0x1f);
          } while (*(int *)(lVar25 + 0xa0) != 0);
          uVar20 = 0;
          if (iVar21 != 0) {
            uVar20 = (int)sVar12 / iVar21;
          }
          uVar22 = 0;
          if (iVar21 != 0) {
            uVar22 = (int)sVar13 / iVar21;
          }
          goto LAB_01726ff0;
        }
      }
LAB_01726f0c:
      param_2 = param_2 + 1;
    } while (param_2 != plVar5);
  }
  if (param_4 != (code *)0x0) {
    (*param_4)(1,param_5);
  }
  return;
}


// ==== 01727bc0  FUN_01727bc0  size=248

void FUN_01727bc0(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte local_60 [16];
  void *local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_019a8288 + 0x10);
  puVar3 = PTR_FUN_019a82a0;
  puVar2 = PTR_DAT_019a8298;
  puVar1 = PTR_DAT_019a8290;
  if (param_2[1] != 0) {
    lVar5 = *param_2;
    lVar6 = param_2[1] * 0x18;
    do {
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(puVar1), iVar4 != 0)) {
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined **)puVar2 = puVar2 + 8;
        __cxa_atexit(puVar3,puVar2,&PTR_LOOP_0192cc20);
        FUN_01921464(puVar1);
      }
      FUN_01911874(local_60,lVar5);
      local_48 = param_1;
                    /* try { // try from 01727c44 to 01727c53 has its CatchHandler @ 01727cb8 */
      FUN_01727d14(puVar2,local_60,local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
      lVar6 = lVar6 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 01727d14  FUN_01727d14  size=172

undefined1  [16] FUN_01727d14(long *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 01727d58 to 01727d5f has its CatchHandler @ 01727dc0 */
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


// ==== 01727e24  _INIT_1018  size=192

void _INIT_1018(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_38 [16];
  void *local_28;
  byte *local_20;
  undefined8 uStack_18;
  
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019976d8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019976d8), puVar1 = PTR_DAT_019976e0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019976e0 = 0x7d06c2db9992e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 01727ecc to 01727ed3 has its CatchHandler @ 01727ee4 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019976d8);
  }
  local_20 = local_38;
  local_38[9] = 0;
  local_38[0] = 0x10;
  local_38[1] = 100;
  local_38[2] = 0x65;
  local_38[3] = 0x65;
  local_38[4] = 0x70;
  local_38[5] = 0x5f;
  local_38[6] = 0x32;
  local_38[7] = 0x35;
  local_38[8] = 0x36;
  uStack_18 = 1;
                    /* try { // try from 01727e6c to 01727e7b has its CatchHandler @ 01727ef8 */
  FUN_01727bc0(&DAT_01a4a958,&local_20);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 01727f1c  FUN_01727f1c  size=248

void FUN_01727f1c(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte local_60 [16];
  void *local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_019a82b0 + 0x10);
  puVar3 = PTR_FUN_019a82a0;
  puVar2 = PTR_DAT_019a8298;
  puVar1 = PTR_DAT_019a8290;
  if (param_2[1] != 0) {
    lVar5 = *param_2;
    lVar6 = param_2[1] * 0x18;
    do {
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(puVar1), iVar4 != 0)) {
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined **)puVar2 = puVar2 + 8;
        __cxa_atexit(puVar3,puVar2,&PTR_LOOP_0192cc20);
        FUN_01921464(puVar1);
      }
      FUN_01911874(local_60,lVar5);
      local_48 = param_1;
                    /* try { // try from 01727fa0 to 01727faf has its CatchHandler @ 01728014 */
      FUN_01727d14(puVar2,local_60,local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
      lVar6 = lVar6 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 01728084  _INIT_1019  size=104

void _INIT_1019(void)

{
  byte local_38;
  undefined7 local_37;
  char cStack_30;
  undefined3 uStack_2f;
  undefined1 local_2c;
  void *local_28;
  byte *local_20;
  undefined8 uStack_18;
  
  local_20 = &local_38;
  local_2c = 0;
  local_38 = 0x16;
  local_37 = (undefined7)s_freak32_256_003b4aa0._0_8_;
  _cStack_30 = CONCAT31(0x363532,SUB81(s_freak32_256_003b4aa0._0_8_,7));
  uStack_18 = 1;
                    /* try { // try from 017280c0 to 017280cf has its CatchHandler @ 017280ec */
  FUN_01727f1c(&DAT_01a4a968,&local_20);
  if ((local_38 & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 01728108  FUN_01728108  size=248

void FUN_01728108(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte local_60 [16];
  void *local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_019a82c0 + 0x10);
  puVar3 = PTR_FUN_019a82a0;
  puVar2 = PTR_DAT_019a8298;
  puVar1 = PTR_DAT_019a8290;
  if (param_2[1] != 0) {
    lVar5 = *param_2;
    lVar6 = param_2[1] * 0x18;
    do {
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(puVar1), iVar4 != 0)) {
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined **)puVar2 = puVar2 + 8;
        __cxa_atexit(puVar3,puVar2,&PTR_LOOP_0192cc20);
        FUN_01921464(puVar1);
      }
      FUN_01911874(local_60,lVar5);
      local_48 = param_1;
                    /* try { // try from 0172818c to 0172819b has its CatchHandler @ 01728200 */
      FUN_01727d14(puVar2,local_60,local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
      lVar6 = lVar6 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 01728270  _INIT_1020  size=100

void _INIT_1020(void)

{
  byte local_38 [16];
  void *local_28;
  byte *local_20;
  undefined8 uStack_18;
  
  local_20 = local_38;
  local_38[8] = 0;
  local_38[0] = 0xe;
  local_38[1] = 0x6f;
  local_38[2] = 0x72;
  local_38[3] = 0x62;
  local_38[4] = 0x5f;
  local_38[5] = 0x32;
  local_38[6] = 0x35;
  local_38[7] = 0x36;
  uStack_18 = 1;
                    /* try { // try from 017282a8 to 017282b7 has its CatchHandler @ 017282d4 */
  FUN_01728108(&DAT_01a4a978,&local_20);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 017282f0  FUN_017282f0  size=248

void FUN_017282f0(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte local_60 [16];
  void *local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_019a82d0 + 0x10);
  puVar3 = PTR_FUN_019a82a0;
  puVar2 = PTR_DAT_019a8298;
  puVar1 = PTR_DAT_019a8290;
  if (param_2[1] != 0) {
    lVar5 = *param_2;
    lVar6 = param_2[1] * 0x18;
    do {
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(puVar1), iVar4 != 0)) {
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined **)puVar2 = puVar2 + 8;
        __cxa_atexit(puVar3,puVar2,&PTR_LOOP_0192cc20);
        FUN_01921464(puVar1);
      }
      FUN_01911874(local_60,lVar5);
      local_48 = param_1;
                    /* try { // try from 01728374 to 01728383 has its CatchHandler @ 017283e8 */
      FUN_01727d14(puVar2,local_60,local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
      lVar6 = lVar6 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 01728494  _INIT_1021  size=192

void _INIT_1021(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte local_38;
  char local_37 [8];
  undefined2 local_2f;
  void *local_28;
  byte *local_20;
  undefined8 uStack_18;
  
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019976d8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019976d8), puVar1 = PTR_DAT_019976e0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019976e0 = 0x7d06c2db9992e;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 0172853c to 01728543 has its CatchHandler @ 01728554 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019976d8);
  }
  local_20 = &local_38;
  local_38 = 0x12;
  local_2f = 0x36;
  local_37[0] = s_udeep_256_003b4a96[0];
  local_37[1] = s_udeep_256_003b4a96[1];
  local_37[2] = s_udeep_256_003b4a96[2];
  local_37[3] = s_udeep_256_003b4a96[3];
  local_37[4] = s_udeep_256_003b4a96[4];
  local_37[5] = s_udeep_256_003b4a96[5];
  local_37[6] = s_udeep_256_003b4a96[6];
  local_37[7] = s_udeep_256_003b4a96[7];
  uStack_18 = 1;
                    /* try { // try from 017284dc to 017284eb has its CatchHandler @ 01728568 */
  FUN_017282f0(&DAT_01a4a988,&local_20);
  if ((local_38 & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 01728b70  FUN_01728b70  size=148

void FUN_01728b70(long param_1)

{
  long *plVar1;
  code *pcVar2;
  long *plVar3;
  long *plVar4;
  
  plVar3 = *(long **)(param_1 + 0x20);
  if (plVar3 != (long *)0x0) {
    plVar4 = *(long **)(param_1 + 0x28);
    plVar1 = plVar3;
    if (plVar4 != plVar3) {
      do {
        plVar1 = (long *)plVar4[-2];
        plVar4 = plVar4 + -6;
        if (plVar4 == plVar1) {
          pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_01728ba0:
          (*pcVar2)();
        }
        else if (plVar1 != (long *)0x0) {
          pcVar2 = *(code **)(*plVar1 + 0x28);
          goto LAB_01728ba0;
        }
      } while (plVar3 != plVar4);
      plVar1 = *(long **)(param_1 + 0x20);
    }
    *(long **)(param_1 + 0x28) = plVar3;
    free(plVar1);
  }
  plVar3 = *(long **)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  if (plVar3 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x01728bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 8))();
  return;
}


// ==== 01729270  FUN_01729270  size=16

undefined1  [16] FUN_01729270(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0x19affa0;
  auVar1._0_8_ = 4;
  return auVar1;
}


// ==== 01729280  FUN_01729280  size=96

void FUN_01729280(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  __ptr = (undefined8 *)param_1[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)__ptr[3];
    pvVar2 = (void *)*__ptr;
    if (pvVar1 != (void *)0x0) {
      __ptr[4] = pvVar1;
      free(pvVar1);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar2;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


// ==== 0172983c  FUN_0172983c  size=132

void FUN_0172983c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 017298b8 to 017298bf has its CatchHandler @ 017298c0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 01729868 to 0172986f has its CatchHandler @ 017298c0 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 2) * 4);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 017298e0  FUN_017298e0  size=608

long * FUN_017298e0(long *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x25;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  uVar1 = *param_2;
  uVar8 = (ulong)uVar1;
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
      unaff_x25 = (ulong)((int)uVar7 - 1U & uVar1);
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
LAB_01729960:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x25))))) {
          if (*(uint *)(plVar6 + 2) == uVar1) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar8 / uVar7;
        }
        unaff_x25 = uVar8 - uVar2 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_01729960;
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
            if (uVar5 != unaff_x25) break;
          }
          if (*(uint *)(plVar6 + 2) == uVar1) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x30);
  *(undefined4 *)(plVar6 + 2) = *param_3;
                    /* try { // try from 017299ac to 017299b7 has its CatchHandler @ 01729b58 */
  FUN_01911874(plVar6 + 3,param_3 + 2);
  *plVar6 = 0;
  plVar6[1] = uVar8;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 01729a60 to 01729a67 has its CatchHandler @ 01729b40 */
    FUN_0076c588(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar7 - 1U & uVar1);
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x01729ad4;
    }
    if (uVar8 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar8 * 8);
      unaff_x25 = uVar8;
      goto joined_r0x01729ad4;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x25 = uVar8 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar3 != (long *)0x0) goto LAB_017299ec;
LAB_01729a8c:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_01729b18;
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
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x01729ad4:
    if (plVar3 == (long *)0x0) goto LAB_01729a8c;
LAB_017299ec:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_01729b18:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 01729b6c  FUN_01729b6c  size=608

long * FUN_01729b6c(long *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x25;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  uVar1 = *param_2;
  uVar8 = (ulong)uVar1;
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
      unaff_x25 = (ulong)((int)uVar7 - 1U & uVar1);
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
LAB_01729bec:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x25))))) {
          if (*(uint *)(plVar6 + 2) == uVar1) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar8 / uVar7;
        }
        unaff_x25 = uVar8 - uVar2 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_01729bec;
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
            if (uVar5 != unaff_x25) break;
          }
          if (*(uint *)(plVar6 + 2) == uVar1) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x30);
  *(undefined4 *)(plVar6 + 2) = *param_3;
                    /* try { // try from 01729c38 to 01729c43 has its CatchHandler @ 01729de8 */
  FUN_0172983c(plVar6 + 3,param_3 + 2);
  *plVar6 = 0;
  plVar6[1] = uVar8;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 01729cec to 01729cf3 has its CatchHandler @ 01729dcc */
    FUN_0076c588(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar7 - 1U & uVar1);
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x01729d60;
    }
    if (uVar8 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar8 * 8);
      unaff_x25 = uVar8;
      goto joined_r0x01729d60;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x25 = uVar8 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar3 != (long *)0x0) goto LAB_01729c78;
LAB_01729d18:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_01729da4;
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
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x01729d60:
    if (plVar3 == (long *)0x0) goto LAB_01729d18;
LAB_01729c78:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_01729da4:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 01729dfc  _INIT_1022  size=884

/* WARNING: Type propagation algorithm not settling */

void _INIT_1022(void)

{
  void *pvVar1;
  undefined4 *local_110;
  undefined4 *local_108;
  undefined4 *puStack_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 *puStack_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *puStack_d0;
  undefined4 *local_c8;
  undefined4 *local_c0;
  undefined4 *puStack_b8;
  undefined4 local_b0 [2];
  byte local_a8;
  undefined4 uStack_a7;
  undefined1 uStack_a3;
  undefined2 uStack_a2;
  void *local_a0;
  void *local_98;
  undefined4 local_90 [2];
  uint local_88;
  undefined4 uStack_84;
  void *local_80;
  void *local_78;
  undefined4 local_70 [2];
  uint local_68;
  undefined4 uStack_64;
  void *local_60;
  void *local_58;
  undefined4 local_50 [2];
  uint local_48;
  undefined4 uStack_44;
  void *local_40;
  void *local_38;
  
  local_a8 = 8;
  local_90[0] = 1;
  uStack_a7 = 0x454c4449;
  local_b0[0] = 0;
  uStack_a3 = 0;
  local_88 = 0x4552430e;
  uStack_84 = 0x44455441;
  local_70[0] = 2;
  local_80 = (void *)((ulong)local_80 & 0xffffffffffffff00);
  local_68 = 0x4154530e;
  uStack_64 = 0x5942444e;
  local_50[0] = 3;
  local_60 = (void *)((ulong)local_60 & 0xffffffffffffff00);
  local_48 = 0x4e55520e;
  uStack_44 = 0x474e494e;
  local_40 = (void *)((ulong)local_40 & 0xffffffffffffff00);
  DAT_01a4aa30 = 0;
  DAT_01a4aa28 = 0;
  uRam0000000001a4aa40 = 0;
  DAT_01a4aa38 = 0;
  DAT_01a4aa48 = 0x3f800000;
                    /* try { // try from 01729ec0 to 01729f0f has its CatchHandler @ 0172a344 */
  FUN_017298e0(&DAT_01a4aa28,local_b0,local_b0);
  FUN_017298e0(&DAT_01a4aa28,local_90,local_90);
  FUN_017298e0(&DAT_01a4aa28,local_70,local_70);
  FUN_017298e0(&DAT_01a4aa28,local_50,local_50);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  __cxa_atexit(FUN_008e0c20,&DAT_01a4aa28,&PTR_LOOP_0192cc20);
  local_c8 = (undefined4 *)FUN_0068b3fc(4);
  local_c0 = local_c8 + 1;
  *local_c8 = 1;
  local_b0[0] = 0;
                    /* try { // try from 01729f7c to 01729f83 has its CatchHandler @ 0172a1e0 */
  puStack_b8 = local_c0;
  FUN_0172983c(&local_a8,&local_c8);
                    /* try { // try from 01729f84 to 01729f8b has its CatchHandler @ 0172a1c8 */
  local_e0 = (undefined8 *)FUN_0068b3fc(8);
  local_d8 = local_e0 + 1;
  *local_e0 = 2;
  local_90[0] = 1;
                    /* try { // try from 01729fb0 to 01729fb7 has its CatchHandler @ 0172a1b0 */
  puStack_d0 = local_d8;
  FUN_0172983c(&local_88,&local_e0);
                    /* try { // try from 01729fb8 to 01729fbf has its CatchHandler @ 0172a198 */
  local_f8 = (undefined8 *)FUN_0068b3fc(8);
  local_f0 = local_f8 + 1;
  *local_f8 = 0x100000003;
  local_70[0] = 2;
                    /* try { // try from 01729fe8 to 01729fef has its CatchHandler @ 0172a188 */
  puStack_e8 = local_f0;
  FUN_0172983c(&local_68,&local_f8);
                    /* try { // try from 01729ff0 to 01729ff7 has its CatchHandler @ 0172a17c */
  local_110 = (undefined4 *)FUN_0068b3fc(4);
  local_108 = local_110 + 1;
  *local_110 = 2;
  local_50[0] = 3;
  puStack_100 = local_108;
                    /* try { // try from 0172a01c to 0172a023 has its CatchHandler @ 0172a170 */
  FUN_0172983c(&local_48,&local_110);
  DAT_01a4aa58 = 0;
  DAT_01a4aa50 = 0;
  uRam0000000001a4aa68 = 0;
  DAT_01a4aa60 = 0;
  DAT_01a4aa70 = 0x3f800000;
                    /* try { // try from 0172a03c to 0172a08b has its CatchHandler @ 0172a1f8 */
  FUN_01729b6c(&DAT_01a4aa50,local_b0,local_b0);
  FUN_01729b6c(&DAT_01a4aa50,local_90,local_90);
  FUN_01729b6c(&DAT_01a4aa50,local_70,local_70);
  FUN_01729b6c(&DAT_01a4aa50,local_50,local_50);
  pvVar1 = (void *)CONCAT44(uStack_44,local_48);
  if (pvVar1 != (void *)0x0) {
    local_40 = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)CONCAT44(uStack_64,local_68);
  if (pvVar1 != (void *)0x0) {
    local_60 = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)CONCAT44(uStack_84,local_88);
  if (pvVar1 != (void *)0x0) {
    local_80 = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)CONCAT26(uStack_a2,CONCAT15(uStack_a3,CONCAT41(uStack_a7,local_a8)));
  if (pvVar1 != (void *)0x0) {
    local_a0 = pvVar1;
    free(pvVar1);
  }
  if (local_110 != (undefined4 *)0x0) {
    local_108 = local_110;
    free(local_110);
  }
  if (local_f8 != (undefined8 *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  if (local_e0 != (undefined8 *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_c8 != (undefined4 *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  __cxa_atexit(FUN_01729280,&DAT_01a4aa50,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0172f978  _INIT_1028  size=64

void _INIT_1028(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a86d8;
  if ((*PTR_DAT_019a86d8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a86e0);
    puVar2 = PTR_DAT_019a86e8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0172f9b8  FUN_0172f9b8  size=628

/* WARNING: Type propagation algorithm not settling */

void FUN_0172f9b8(long param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  void *pvVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  byte local_1b0 [8];
  ulong local_1a8;
  void *local_1a0;
  undefined1 local_198 [8];
  undefined8 local_190;
  undefined1 auStack_188 [8];
  ulong local_180 [4];
  uint auStack_160 [36];
  undefined1 auStack_d0 [152];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_198[0] = 0;
  local_190 = 0;
  plVar10 = *(long **)(param_1 + 0x10);
  if (plVar10 != (long *)0x0) {
    do {
      local_180[0] = local_180[0] & 0xffffffffffffff00;
      local_180[1] = 0;
                    /* try { // try from 0172f9fc to 0172fa03 has its CatchHandler @ 0172fcc4 */
      FUN_017309c0(local_180,plVar10[5]);
                    /* try { // try from 0172fa04 to 0172fa0f has its CatchHandler @ 0172fcb0 */
      FUN_00e6823c(local_198,local_180);
      FUN_006df418(local_180 + 1,local_180[0] & 0xff);
      plVar10 = (long *)*plVar10;
    } while (plVar10 != (long *)0x0);
  }
                    /* try { // try from 0172fa24 to 0172fa37 has its CatchHandler @ 0172fc40 */
  FUN_008f5b40(local_180,param_2,0x11);
  if (*(int *)((long)auStack_160 + *(long *)(local_180[0] - 0x18)) == 0) {
                    /* try { // try from 0172fae0 to 0172faff has its CatchHandler @ 0172fc2c */
    FUN_006d6c10(local_1b0,local_198,0xffffffff,0x20,0,0);
    uVar1 = (ulong)(local_1b0[0] >> 1);
    pvVar4 = (void *)((ulong)local_1b0 | 1);
    if ((local_1b0[0] & 1) != 0) {
      uVar1 = local_1a8;
      pvVar4 = local_1a0;
    }
                    /* try { // try from 0172fb1c to 0172fb3b has its CatchHandler @ 0172fc54 */
    plVar10 = (long *)FUN_01910e40(local_180,pvVar4,uVar1);
    FUN_018f668c(auStack_188,(long)plVar10 + *(long *)(*plVar10 + -0x18));
                    /* try { // try from 0172fb3c to 0172fb5b has its CatchHandler @ 0172fc30 */
    plVar8 = (long *)FUN_0190cdc8(auStack_188,PTR_DAT_01997f70);
    uVar6 = (**(code **)(*plVar8 + 0x38))(plVar8,10);
    FUN_0190cce0(auStack_188);
                    /* try { // try from 0172fb68 to 0172fb7b has its CatchHandler @ 0172fc54 */
    FUN_018f9c4c(plVar10,uVar6);
    FUN_018f7564(plVar10);
    if ((local_1b0[0] & 1) != 0) {
      free(local_1a0);
    }
                    /* try { // try from 0172fb94 to 0172fbb7 has its CatchHandler @ 0172fc6c */
    lVar9 = FUN_018faa2c(local_180 + 1);
    if (lVar9 == 0) {
      FUN_018f6838((long)local_180 + *(long *)(local_180[0] - 0x18),
                   *(uint *)((long)auStack_160 + *(long *)(local_180[0] - 0x18)) | 4);
    }
  }
  else {
                    /* try { // try from 0172fa4c to 0172fa97 has its CatchHandler @ 0172fc6c */
    uVar7 = FUN_01910e40(PTR_DAT_01999eb0,"Could not log timer statistics to ",0x22);
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar2 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    plVar10 = (long *)FUN_01910e40(uVar7,pbVar2,uVar1);
    FUN_018f668c(local_1b0,(long)plVar10 + *(long *)(*plVar10 + -0x18));
                    /* try { // try from 0172fa98 to 0172fab7 has its CatchHandler @ 0172fc44 */
    plVar8 = (long *)FUN_0190cdc8(local_1b0,PTR_DAT_01997f70);
    uVar6 = (**(code **)(*plVar8 + 0x38))(plVar8,10);
    FUN_0190cce0(local_1b0);
                    /* try { // try from 0172fac4 to 0172fad7 has its CatchHandler @ 0172fc6c */
    FUN_018f9c4c(plVar10,uVar6);
    FUN_018f7564(plVar10);
  }
  puVar5 = PTR_PTR_01998ff8;
  local_180[0] = *(ulong *)PTR_PTR_01998ff8;
  *(undefined8 *)((long)local_180 + *(long *)(local_180[0] - 0x18)) =
       *(undefined8 *)(PTR_PTR_01998ff8 + 0x18);
  FUN_018fa9bc(local_180 + 1);
  FUN_0068f824(local_180,puVar5 + 8);
  thunk_FUN_018f67a0(auStack_d0);
  FUN_006df418(&local_190,local_198[0]);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0172fce0  FUN_0172fce0  size=276

void FUN_0172fce0(byte *param_1,long *param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined1 auStack_28 [8];
  
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  uVar5 = FUN_01910e40(param_2,pbVar2,uVar1);
  uVar5 = FUN_01910e40(uVar5,&DAT_003b0482,1);
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
  uVar5 = FUN_01910e40(uVar5,pbVar2,uVar1);
  FUN_01910e40(uVar5,&DAT_0040a690,3);
  puVar3 = *(undefined8 **)(param_1 + 0x28);
  for (puVar7 = *(undefined8 **)(param_1 + 0x20); puVar7 != puVar3; puVar7 = puVar7 + 1) {
    (**(code **)(*(long *)*puVar7 + 0x18))((long *)*puVar7,param_2);
    FUN_01910e40(param_2,", ",2);
  }
  FUN_018f668c(auStack_28,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 0172fda4 to 0172fdc3 has its CatchHandler @ 0172fdf4 */
  plVar6 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_01997f70);
  uVar4 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
  FUN_0190cce0(auStack_28);
  FUN_018f9c4c(param_2,uVar4);
  FUN_018f7564(param_2);
  return;
}


// ==== 0172fe08  FUN_0172fe08  size=188

void FUN_0172fe08(byte *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auStack_18 [8];
  
  FUN_01910b30(PTR_DAT_01997ea8);
                    /* try { // try from 0172fe20 to 0172fe6b has its CatchHandler @ 0172fed4 */
  uVar4 = FUN_01910e40(PTR_DAT_0199b508,"[INFO] ",7);
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
  plVar5 = (long *)FUN_01910e40(uVar4,pbVar2,uVar1);
  FUN_018f668c(auStack_18,(long)plVar5 + *(long *)(*plVar5 + -0x18));
                    /* try { // try from 0172fe6c to 0172fe8b has its CatchHandler @ 0172fec4 */
  plVar6 = (long *)FUN_0190cdc8(auStack_18,PTR_DAT_01997f70);
  uVar3 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
  FUN_0190cce0(auStack_18);
                    /* try { // try from 0172fe98 to 0172feab has its CatchHandler @ 0172fed4 */
  FUN_018f9c4c(plVar5,uVar3);
  FUN_018f7564(plVar5);
  FUN_01910b6c(PTR_DAT_01997ea8);
  return;
}


// ==== 0172feec  FUN_0172feec  size=188

void FUN_0172feec(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 local_48 [8];
  undefined8 local_40;
  byte local_38 [16];
  void *local_28;
  
  if ((*(long *)(param_1 + 0x40) != 0) && (*(long *)(param_1 + 0x48) == 0)) {
    *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x40);
    local_48[0] = 0;
    local_40 = 0;
    FUN_017309c0(local_48,param_1);
                    /* try { // try from 0172ff2c to 0172ff47 has its CatchHandler @ 0172ffc0 */
    FUN_006d6c10(local_38,local_48,0xffffffff,0x20,0,0);
                    /* try { // try from 0172ff48 to 0172ff4f has its CatchHandler @ 0172ffa8 */
    FUN_0172fe08(local_38);
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
    FUN_006df418(&local_40,local_48[0]);
    puVar2 = *(undefined8 **)(param_1 + 0x20);
    puVar1 = *(undefined8 **)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x18) = 0xbff0000000000000;
    for (; puVar2 != puVar1; puVar2 = puVar2 + 1) {
      (**(code **)(*(long *)*puVar2 + 0x10))();
    }
  }
  return;
}


// ==== 0172ffd8  FUN_0172ffd8  size=924

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0172ffd8(undefined8 param_1,char *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  ulong *puVar7;
  long *plVar8;
  undefined8 uVar9;
  byte *__ptr;
  long *plVar10;
  long lVar11;
  void *__dest;
  long *plVar12;
  undefined1 *__dest_00;
  ulong uVar13;
  long *local_68;
  size_t local_60;
  void *local_58;
  undefined1 auStack_50 [8];
  long **local_48;
  
  sVar5 = strlen(param_2);
  if (0xffffffffffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (sVar5 < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = (long *)CONCAT71(local_68._1_7_,(char)((int)sVar5 << 1));
    if (sVar5 != 0) goto LAB_0173004c;
  }
  else {
    uVar13 = sVar5 + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar13);
    local_68 = (long *)(uVar13 | 1);
    local_60 = sVar5;
    local_58 = __dest;
LAB_0173004c:
    memcpy(__dest,param_2,sVar5);
  }
  local_48 = &local_68;
  *(undefined1 *)((long)__dest + sVar5) = 0;
                    /* try { // try from 01730068 to 01730083 has its CatchHandler @ 01730384 */
  lVar6 = FUN_01731240(param_1,&local_68,&DAT_004e6050,&local_48,auStack_50);
  if (((ulong)local_68 & 1) != 0) {
    free(local_58);
  }
  puVar7 = (ulong *)FUN_0068b3fc(0x50);
  sVar5 = strlen(param_2);
  if (0xffffffffffffffef < sVar5) {
                    /* try { // try from 01730310 to 01730317 has its CatchHandler @ 01730398 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(puVar7);
  }
  if (sVar5 < 0x17) {
    __dest_00 = (undefined1 *)((long)puVar7 + 1);
    *(char *)puVar7 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto LAB_01730104;
  }
  else {
    uVar13 = sVar5 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 017300dc to 017300e3 has its CatchHandler @ 01730398 */
    __dest_00 = (undefined1 *)FUN_0068b3fc(uVar13);
    puVar7[1] = sVar5;
    puVar7[2] = (ulong)__dest_00;
    *puVar7 = uVar13 | 1;
  }
  memcpy(__dest_00,param_2,sVar5);
LAB_01730104:
  __dest_00[sVar5] = 0;
  puVar7[7] = 0;
  puVar7[6] = 0;
  puVar7[9] = 0;
  puVar7[8] = 0;
  puVar7[5] = 0;
  puVar7[4] = 0;
  __ptr = *(byte **)(lVar6 + 0x28);
  *(ulong **)(lVar6 + 0x28) = puVar7;
  if (__ptr != (byte *)0x0) {
    plVar10 = *(long **)(__ptr + 0x20);
    if (plVar10 != (long *)0x0) {
      plVar12 = *(long **)(__ptr + 0x28);
      plVar8 = plVar10;
      if (plVar12 != plVar10) {
        do {
          plVar12 = plVar12 + -1;
          plVar8 = (long *)*plVar12;
          *plVar12 = 0;
          if (plVar8 != (long *)0x0) {
            (**(code **)(*plVar8 + 0x28))();
          }
        } while (plVar10 != plVar12);
        plVar8 = *(long **)(__ptr + 0x20);
      }
      *(long **)(__ptr + 0x28) = plVar10;
      free(plVar8);
    }
    if ((*__ptr & 1) != 0) {
      free(*(void **)(__ptr + 0x10));
    }
    free(__ptr);
  }
  puVar3 = PTR_DAT_019a86f8;
  if (param_3 != 0) {
    lVar11 = *(long *)(lVar6 + 0x28);
    if (((*PTR_DAT_019a86f0 & 1) == 0) &&
       (iVar4 = FUN_0192134c(PTR_DAT_019a86f0), uVar2 = _UNK_00416c98, uVar9 = _DAT_00416c90,
       iVar4 != 0)) {
      *(undefined8 *)(puVar3 + 8) = 0;
      *(undefined8 *)puVar3 = 0;
      *(undefined8 *)(puVar3 + 0x18) = 0;
      *(undefined8 *)(puVar3 + 0x10) = 0;
      *(undefined4 *)(puVar3 + 0x20) = 0x3f800000;
      *(undefined8 *)(puVar3 + 0x30) = uVar2;
      *(undefined8 *)(puVar3 + 0x28) = uVar9;
      puVar3[0x38] = 1;
      __cxa_atexit(PTR_FUN_019a8718,puVar3,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_019a86f0);
    }
    uVar9 = *(undefined8 *)(puVar3 + 0x28);
    *(long *)(lVar11 + 0x48) = param_3;
    *(undefined8 *)(lVar11 + 0x38) = uVar9;
    *(long *)(lVar11 + 0x40) = param_3;
  }
  lVar11 = *(long *)(lVar6 + 0x28);
  plVar10 = (long *)FUN_0068b3fc(0x30);
  puVar3 = PTR_DAT_019a8700;
  plVar10[1] = 0;
  *plVar10 = 0;
  plVar10[3] = 0;
  plVar10[2] = 0;
  plVar10[5] = 0;
  plVar10[4] = 0;
  *plVar10 = (long)(puVar3 + 0x10);
                    /* try { // try from 017301dc to 017301df has its CatchHandler @ 01730378 */
  FUN_0175b164(plVar10 + 1);
  puVar1 = *(undefined8 **)(lVar11 + 0x28);
  local_68 = plVar10;
  if (puVar1 < *(undefined8 **)(lVar11 + 0x30)) {
    *puVar1 = plVar10;
    *(undefined8 **)(lVar11 + 0x28) = puVar1 + 1;
  }
  else {
    FUN_017315e0(lVar11 + 0x20,&local_68);
  }
  lVar11 = *(long *)(lVar6 + 0x28);
  local_68 = (long *)FUN_0068b3fc(0x10);
  *local_68 = (long)(PTR_DAT_019a8708 + 0x10);
  local_68[1] = 0x10000000000000;
  puVar1 = *(undefined8 **)(lVar11 + 0x28);
  if (puVar1 < *(undefined8 **)(lVar11 + 0x30)) {
    *puVar1 = local_68;
    *(undefined8 **)(lVar11 + 0x28) = puVar1 + 1;
  }
  else {
    FUN_017315e0(lVar11 + 0x20,&local_68);
  }
  lVar11 = *(long *)(lVar6 + 0x28);
  local_68 = (long *)FUN_0068b3fc(0x20);
  puVar3 = PTR_DAT_019a8710;
  local_68[2] = 0;
  local_68[3] = 0;
  *local_68 = (long)(puVar3 + 0x10);
  local_68[1] = 0;
  puVar1 = *(undefined8 **)(lVar11 + 0x28);
  if (puVar1 < *(undefined8 **)(lVar11 + 0x30)) {
    *puVar1 = local_68;
    *(undefined8 **)(lVar11 + 0x28) = puVar1 + 1;
  }
  else {
    FUN_017315e0(lVar11 + 0x20,&local_68);
  }
  lVar11 = *(long *)(lVar6 + 0x28);
  plVar10 = (long *)FUN_0068b3fc(0x50);
                    /* try { // try from 017302a8 to 017302c3 has its CatchHandler @ 01730374 */
  FUN_017303ac(0x401c000000000000,0x402e000000000000,0x408f400000000000,plVar10,4);
  puVar1 = *(undefined8 **)(lVar11 + 0x28);
  if (puVar1 < *(undefined8 **)(lVar11 + 0x30)) {
    *puVar1 = plVar10;
    *(undefined8 **)(lVar11 + 0x28) = puVar1 + 1;
  }
  else {
    local_68 = plVar10;
    FUN_017315e0(lVar11 + 0x20,&local_68);
  }
  return *(undefined8 *)(lVar6 + 0x28);
}


// ==== 017303ac  FUN_017303ac  size=104

void FUN_017303ac(long *param_1)

{
  void *local_38;
  void *local_30;
  
  *param_1 = (long)(PTR_DAT_019a8720 + 0x10);
  FUN_01731e20(&local_38);
                    /* try { // try from 017303dc to 017303e7 has its CatchHandler @ 0173043c */
  FUN_0175aee0(param_1 + 1,&local_38);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
                    /* try { // try from 017303fc to 01730403 has its CatchHandler @ 01730414 */
  FUN_0175b024(param_1 + 7,param_1 + 1);
  return;
}


// ==== 0173045c  FUN_0173045c  size=528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0173045c(undefined8 param_1,char *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  int iVar6;
  size_t __n;
  long lVar7;
  long lVar8;
  long *plVar9;
  void *__dest;
  ulong uVar10;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  FUN_01910b30(PTR_DAT_01997ea8);
  if (((*PTR_DAT_019a86f0 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_019a86f0), puVar5 = PTR_DAT_019a86f8, uVar4 = _UNK_00416c98,
     uVar3 = _DAT_00416c90, iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_019a86f8 + 8) = 0;
    *(undefined8 *)puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined4 *)(puVar5 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar5 + 0x30) = uVar4;
    *(undefined8 *)(puVar5 + 0x28) = uVar3;
    puVar5[0x38] = 1;
    __cxa_atexit(PTR_FUN_019a8718,puVar5,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a86f0);
  }
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 01730664 to 0173066b has its CatchHandler @ 01730688 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_017304e8;
  }
  else {
    uVar10 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 017304d0 to 017304d7 has its CatchHandler @ 01730688 */
    __dest = (void *)FUN_0068b3fc(uVar10);
    local_48 = uVar10 | 1;
    local_40 = __n;
    local_38 = __dest;
LAB_017304e8:
    memcpy(__dest,param_2,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 017304fc to 0173050b has its CatchHandler @ 01730670 */
  lVar7 = FUN_017324b0(PTR_DAT_019a86f8,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if (lVar7 == 0) {
                    /* try { // try from 01730570 to 017305a3 has its CatchHandler @ 0173066c */
    lVar7 = FUN_0172ffd8(PTR_DAT_019a86f8,param_2,0);
    plVar9 = (long *)(lVar7 + 0x38);
    lVar8 = *plVar9;
    if (lVar8 != 0) goto LAB_017305d8;
    FUN_0172feec(lVar7);
    puVar2 = *(undefined8 **)(lVar7 + 0x28);
    for (puVar1 = *(undefined8 **)(lVar7 + 0x20); puVar1 != puVar2; puVar1 = puVar1 + 1) {
      *(undefined8 *)(lVar7 + 0x18) = param_1;
                    /* try { // try from 017305c0 to 017305c7 has its CatchHandler @ 0173068c */
      (*(code *)**(undefined8 **)*puVar1)(param_1);
    }
  }
  else {
    lVar7 = *(long *)(lVar7 + 0x28);
    plVar9 = (long *)(lVar7 + 0x38);
    lVar8 = *plVar9;
    if (lVar8 != 0) goto LAB_017305d8;
                    /* try { // try from 01730534 to 0173053b has its CatchHandler @ 0173066c */
    FUN_0172feec(lVar7);
    puVar2 = *(undefined8 **)(lVar7 + 0x28);
    for (puVar1 = *(undefined8 **)(lVar7 + 0x20); puVar1 != puVar2; puVar1 = puVar1 + 1) {
      *(undefined8 *)(lVar7 + 0x18) = param_1;
                    /* try { // try from 01730558 to 0173055f has its CatchHandler @ 01730690 */
      (*(code *)**(undefined8 **)*puVar1)(param_1);
    }
  }
  plVar9 = (long *)(lVar7 + 0x48);
  lVar8 = *plVar9;
LAB_017305d8:
  *plVar9 = lVar8 + -1;
  FUN_01910b6c(PTR_DAT_01997ea8);
  return;
}


// ==== 017306a8  FUN_017306a8  size=356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_017306a8(char *param_1)

{
  undefined *puVar1;
  int iVar2;
  size_t __n;
  long lVar3;
  void *__dest;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  FUN_01910b30(PTR_DAT_01997ea8);
  if (((*PTR_DAT_019a86f0 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019a86f0), puVar1 = PTR_DAT_019a86f8, uVar7 = _UNK_00416c98,
     uVar6 = _DAT_00416c90, iVar2 != 0)) {
    *(undefined8 *)(PTR_DAT_019a86f8 + 8) = 0;
    *(undefined8 *)puVar1 = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar1 + 0x30) = uVar7;
    *(undefined8 *)(puVar1 + 0x28) = uVar6;
    puVar1[0x38] = 1;
    __cxa_atexit(PTR_FUN_019a8718,puVar1,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a86f0);
  }
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 01730804 to 0173080b has its CatchHandler @ 01730824 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_01730740;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 01730718 to 0173071f has its CatchHandler @ 01730824 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    local_48 = uVar4 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,param_1,__n);
LAB_01730740:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 01730744 to 01730753 has its CatchHandler @ 0173080c */
  lVar3 = FUN_017324b0(PTR_DAT_019a86f8,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if (lVar3 == 0) {
    uVar6 = 0xbff0000000000000;
  }
  else {
    uVar6 = *(undefined8 *)(*(long *)(lVar3 + 0x28) + 0x18);
  }
  uVar7 = 0;
  FUN_01910b6c(PTR_DAT_01997ea8);
  auVar5._8_8_ = uVar7;
  auVar5._0_8_ = uVar6;
  return auVar5;
}


// ==== 0173083c  FUN_0173083c  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0173083c(char *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  size_t __n;
  long lVar5;
  void *__dest;
  ulong uVar6;
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  FUN_01910b30(PTR_DAT_01997ea8);
  if (((*PTR_DAT_019a86f0 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_019a86f0), puVar3 = PTR_DAT_019a86f8, uVar2 = _UNK_00416c98,
     uVar1 = _DAT_00416c90, iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_019a86f8 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x20) = 0x3f800000;
    *(undefined8 *)(puVar3 + 0x30) = uVar2;
    *(undefined8 *)(puVar3 + 0x28) = uVar1;
    puVar3[0x38] = 1;
    __cxa_atexit(PTR_FUN_019a8718,puVar3,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a86f0);
  }
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 01730988 to 0173098f has its CatchHandler @ 017309a8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_017308d0;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 017308a8 to 017308af has its CatchHandler @ 017309a8 */
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_48 = uVar6 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,param_1,__n);
LAB_017308d0:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 017308d4 to 017308e3 has its CatchHandler @ 01730990 */
  lVar5 = FUN_017324b0(PTR_DAT_019a86f8,&local_48);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if (lVar5 != 0) {
    *(undefined8 *)(*(long *)(lVar5 + 0x28) + 0x18) = 0xbff0000000000000;
  }
  FUN_01910b6c(PTR_DAT_01997ea8);
  return;
}


// ==== 017309c0  FUN_017309c0  size=180

void FUN_017309c0(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 local_38;
  
  local_38 = 0;
  uVar2 = FUN_0068b3fc(0x18);
                    /* try { // try from 017309ec to 017309f3 has its CatchHandler @ 01730a8c */
  FUN_01911874(uVar2,param_2);
  local_38 = uVar2;
                    /* try { // try from 01730a00 to 01730a0f has its CatchHandler @ 01730a74 */
  puVar3 = (undefined1 *)FUN_006dbfc4(param_1,"name");
  *puVar3 = 3;
  uVar2 = *(undefined8 *)(puVar3 + 8);
  *(undefined8 *)(puVar3 + 8) = local_38;
  local_38 = uVar2;
  FUN_006df418(&local_38);
  puVar1 = *(undefined8 **)(param_2 + 0x28);
  for (puVar4 = *(undefined8 **)(param_2 + 0x20); puVar4 != puVar1; puVar4 = puVar4 + 1) {
    (**(code **)(*(long *)*puVar4 + 8))((long *)*puVar4,param_1);
  }
  return;
}


// ==== 01730aa0  FUN_01730aa0  size=376

void FUN_01730aa0(undefined8 *param_1)

{
  undefined8 *__ptr;
  undefined *puVar1;
  char *__s;
  size_t __n;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  ulong uVar5;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  if (*(char *)(param_1 + 7) == '\0') goto LAB_01730bbc;
  __s = getenv("TIMER_LOG_FILE");
  if (__s != (char *)0x0) {
    __n = strlen(__s);
    if (0xffffffffffffffef < __n) {
                    /* try { // try from 01730c10 to 01730c17 has its CatchHandler @ 01730c1c */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_58);
    }
    if (__n < 0x17) {
      pvVar4 = (void *)((ulong)&local_58 | 1);
      local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_01730b24;
    }
    else {
      uVar5 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 01730b0c to 01730b13 has its CatchHandler @ 01730c1c */
      pvVar4 = (void *)FUN_0068b3fc(uVar5);
      local_58 = uVar5 | 1;
      local_50 = __n;
      local_48 = pvVar4;
LAB_01730b24:
      memcpy(pvVar4,__s,__n);
    }
    *(undefined1 *)((long)pvVar4 + __n) = 0;
                    /* try { // try from 01730b38 to 01730b43 has its CatchHandler @ 01730c18 */
    FUN_0172f9b8(param_1,&local_58);
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
  }
  puVar1 = PTR_DAT_0199b508;
  plVar3 = (long *)param_1[2];
  if (plVar3 != (long *)0x0) {
    do {
      lVar2 = plVar3[5];
      local_58 = CONCAT71(local_58._1_7_,0xc);
      *(undefined2 *)((undefined4 *)((ulong)&local_58 | 1) + 1) = 0x5d65;
      *(undefined4 *)((ulong)&local_58 | 1) = 0x6d69545b;
      local_58 = local_58 & 0xffffffffffffff;
                    /* try { // try from 01730b9c to 01730ba7 has its CatchHandler @ 01730c24 */
      FUN_0172fce0(lVar2,puVar1,&local_58);
      if ((local_58 & 1) != 0) {
        free(local_48);
      }
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
LAB_01730bbc:
  __ptr = (undefined8 *)param_1[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar4 = (void *)*__ptr;
    FUN_01731194(param_1 + 2,__ptr + 2);
    free(__ptr);
    __ptr = (undefined8 *)pvVar4;
  }
  pvVar4 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  return;
}


// ==== 01730c48  FUN_01730c48  size=104

void FUN_01730c48(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined8 *)param_1[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    FUN_01731194(param_1 + 2,__ptr + 2);
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


// ==== 01730cb0  FUN_01730cb0  size=152

void FUN_01730cb0(undefined8 *param_1,undefined8 param_2,byte param_3)

{
  long lVar1;
  size_t sVar2;
  char *__s;
  
  *param_1 = param_2;
  param_1[3] = 0;
  *(byte *)(param_1 + 2) = param_3 & 1;
  *(undefined1 *)(param_1 + 4) = 0;
  lVar1 = FUN_017653d8();
  param_1[1] = (double)lVar1 / 1000000000.0;
  if ((*(char *)(param_1 + 2) != '\0') && (2 < (*(uint *)(PTR_PTR_019a86e0 + 0x10) & 0xf))) {
    __s = (char *)*param_1;
    sVar2 = strlen(__s);
    FUN_0069cf20(PTR_PTR_019a86e0,3,"{} started.",0xb,__s,sVar2);
    return;
  }
  return;
}


// ==== 01730d48  FUN_01730d48  size=84

undefined1  [16] FUN_01730d48(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    auVar2._0_8_ = *(ulong *)(param_1 + 0x18);
    auVar2._8_8_ = 0;
    return auVar2;
  }
  lVar1 = FUN_017653d8();
  auVar3._0_8_ = ((double)lVar1 / 1000000000.0 - *(double *)(param_1 + 8)) * 1000.0;
  auVar3._8_8_ = 0;
  return auVar3;
}


// ==== 01730d9c  FUN_01730d9c  size=264

void FUN_01730d9c(undefined8 *param_1)

{
  char cVar1;
  undefined *puVar2;
  size_t sVar3;
  long lVar4;
  char *pcVar5;
  
  puVar2 = PTR_PTR_019a86e0;
  if (*(char *)(param_1 + 4) == '\0') {
                    /* try { // try from 01730e08 to 01730e43 has its CatchHandler @ 01730eac */
    lVar4 = FUN_017653d8();
    param_1[3] = ((double)lVar4 / 1000000000.0 - (double)param_1[1]) * 1000.0;
    FUN_0173045c(*param_1);
    *(undefined1 *)(param_1 + 4) = 1;
    cVar1 = *(char *)(param_1 + 2);
  }
  else {
    if ((*(char *)(param_1 + 2) != '\0') && ((PTR_PTR_019a86e0[0x10] & 0xe) != 0)) {
      pcVar5 = (char *)*param_1;
      sVar3 = strlen(pcVar5);
                    /* try { // try from 01730ddc to 01730dfb has its CatchHandler @ 01730ea4 */
      FUN_0069cf20(PTR_PTR_019a86e0,2,"Timer, {}, is already stopped",0x1d,pcVar5,sVar3);
    }
    cVar1 = *(char *)(param_1 + 2);
  }
  if ((cVar1 != '\0') && (2 < (*(uint *)(puVar2 + 0x10) & 0xf))) {
    pcVar5 = (char *)*param_1;
    sVar3 = strlen(pcVar5);
                    /* try { // try from 01730e78 to 01730e97 has its CatchHandler @ 01730ea8 */
    FUN_00784774(param_1[3],PTR_PTR_019a86e0,3,"{} ended in {:.3f} ms",0x15,pcVar5,sVar3);
  }
  return;
}


// ==== 017357c4  FUN_017357c4  size=16

undefined1  [16] FUN_017357c4(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0x19b04a0;
  auVar1._0_8_ = 0xc;
  return auVar1;
}


// ==== 017357d4  FUN_017357d4  size=144

void FUN_017357d4(code *param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  
  if (param_1 != (code *)0x0) {
    lVar1 = FUN_017653d8();
    (*param_1)(param_3 & 1,param_2);
    lVar2 = FUN_017653d8();
    if ((1000000 < lVar1 - lVar2) && ((PTR_PTR_0199a4e0[0x10] & 0xe) != 0)) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199a4e0,*(undefined8 *)(PTR_PTR_0199a4e0 + 8),
                         "Pyramid Init callback exceeds 1 ms",0x22);
      return;
    }
  }
  return;
}


// ==== 01735864  FUN_01735864  size=88

void FUN_01735864(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0x20);
  if (lVar1 != 0) {
    if (param_2 == lVar1) {
      *(long *)(param_1 + 0x20) = param_1;
                    /* try { // try from 017358b0 to 017358b7 has its CatchHandler @ 017358bc */
      (**(code **)(**(long **)(param_2 + 0x20) + 0x18))(*(long **)(param_2 + 0x20),param_1);
    }
    else {
      *(long *)(param_1 + 0x20) = lVar1;
      *(undefined8 *)(param_2 + 0x20) = 0;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    return;
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


// ==== 01735f54  FUN_01735f54  size=24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01735f54(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_00411d58;
  uVar1 = _DAT_00411d50;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined8 *)(param_1 + 4) = uVar2;
  *(undefined8 *)(param_1 + 2) = uVar1;
  return;
}


// ==== 0173b9f4  _INIT_1037  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1037(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  char *pcVar9;
  
  pcVar9 = (char *)FUN_0068b3fc(0x50);
  uRam0000000001a4bff8 = _UNK_00413d28;
  _DAT_01a4bff0 = _DAT_00413d20;
  pcVar9[0x40] = '\0';
  puVar8 = PTR_FUN_019972b0;
  uVar7 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._56_8_;
  uVar6 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._48_8_;
  uVar5 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._32_8_;
  uVar4 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._24_8_;
  uVar3 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._16_8_;
  uVar2 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._8_8_;
  uVar1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._0_8_;
  DAT_01a4c000 = pcVar9;
  *(undefined8 *)(pcVar9 + 0x28) = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_003bbf26._40_8_;
  *(undefined8 *)(pcVar9 + 0x20) = uVar5;
  *(undefined8 *)(pcVar9 + 0x38) = uVar7;
  *(undefined8 *)(pcVar9 + 0x30) = uVar6;
  *(undefined8 *)(pcVar9 + 8) = uVar2;
  *(undefined8 *)pcVar9 = uVar1;
  *(undefined8 *)(pcVar9 + 0x18) = uVar4;
  *(undefined8 *)(pcVar9 + 0x10) = uVar3;
  __cxa_atexit(puVar8,&DAT_01a4bff0,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0173ba50  FUN_0173ba50  size=756

void FUN_0173ba50(short *param_1,short *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint3 uVar21;
  uint3 uVar22;
  bool bVar23;
  char *pcVar24;
  int iVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  int iVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  undefined2 uVar35;
  undefined2 uVar36;
  ushort uVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  undefined2 uVar45;
  undefined2 uVar46;
  ushort uVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  byte bVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  byte bVar54;
  undefined1 auVar55 [16];
  byte bVar56;
  char *local_60;
  long lStack_58;
  char *local_50;
  long lStack_48;
  
  sVar11 = *param_2;
  sVar12 = *param_1;
  if (sVar11 == sVar12) {
    sVar13 = param_2[1];
    sVar12 = param_1[1];
    if (sVar13 == sVar12) {
      if (0 < sVar13) {
        iVar25 = 0;
        do {
          lVar28 = *(long *)(param_1 + 4);
          lVar29 = (long)param_1[2];
          lVar30 = (long)iVar25;
          lVar27 = lVar28 + lVar30 * lVar29;
          lVar32 = lVar27;
          if (iVar25 != 0) {
            lVar32 = lVar28 + (lVar30 + -1) * lVar29;
          }
          lVar33 = lVar27;
          if (iVar25 != sVar13 + -1) {
            lVar33 = lVar28 + (lVar30 + 1) * lVar29;
          }
          if (sVar11 < 0x10) {
            lVar26 = 0;
            lVar29 = *(long *)(param_2 + 4) + lVar30 * param_2[2];
            if (0 < sVar11) goto LAB_0173bc38;
          }
          else {
            lVar28 = lVar28 + iVar25 * param_1[2];
            lVar29 = *(long *)(param_2 + 4) + (long)(iVar25 * param_2[2]);
            lVar27 = 0;
            do {
              pbVar1 = (byte *)(lVar32 + lVar27);
              pbVar2 = (byte *)(lVar28 + lVar27);
              pbVar3 = (byte *)(lVar33 + lVar27);
              lVar26 = lVar27 + 0x10;
              uVar16 = *(undefined8 *)(pbVar1 + 8);
              uVar35 = (undefined2)((ulong)uVar16 >> 0x10);
              uVar36 = (undefined2)((ulong)uVar16 >> 0x20);
              uVar37 = (ushort)((ulong)uVar16 >> 0x30);
              uVar15 = *(undefined8 *)pbVar1;
              iVar25 = (int)lVar26;
              iVar31 = (int)sVar11;
              pbVar7 = pbVar1 + 0x10;
              if (iVar31 <= iVar25) {
                pbVar7 = pbVar1 + 0xf;
              }
              pbVar8 = pbVar2 + 0x10;
              if (iVar31 <= iVar25) {
                pbVar8 = pbVar2 + 0xf;
              }
              pbVar9 = pbVar3 + 0x10;
              if (iVar31 <= iVar25) {
                pbVar9 = pbVar3 + 0xf;
              }
              uVar18 = *(undefined8 *)(pbVar2 + 8);
              bVar38 = (byte)((ulong)uVar18 >> 8);
              bVar39 = (byte)((ulong)uVar18 >> 0x10);
              bVar40 = (byte)((ulong)uVar18 >> 0x18);
              bVar41 = (byte)((ulong)uVar18 >> 0x20);
              bVar42 = (byte)((ulong)uVar18 >> 0x28);
              bVar43 = (byte)((ulong)uVar18 >> 0x30);
              bVar44 = (byte)((ulong)uVar18 >> 0x38);
              uVar17 = *(undefined8 *)pbVar2;
              uVar20 = *(undefined8 *)(pbVar3 + 8);
              uVar45 = (undefined2)((ulong)uVar20 >> 0x10);
              uVar46 = (undefined2)((ulong)uVar20 >> 0x20);
              uVar47 = (ushort)((ulong)uVar20 >> 0x30);
              uVar19 = *(undefined8 *)pbVar3;
              bVar23 = (int)lVar27 != 0;
              auVar49._10_2_ = uVar35;
              auVar49._0_10_ = *(unkbyte10 *)pbVar1;
              auVar49._12_2_ = uVar36;
              auVar49._14_2_ = uVar37;
              auVar49 = NEON_ext(ZEXT816(0xb0b0b0b0b0b0b0b0),auVar49,0xf,1);
              pbVar10 = pbVar1;
              if (bVar23) {
                pbVar10 = pbVar1 + -1;
              }
              bVar56 = *pbVar10;
              auVar50[9] = bVar38;
              auVar50._0_9_ = *(unkbyte9 *)pbVar2;
              auVar50[10] = bVar39;
              auVar50[0xb] = bVar40;
              auVar50[0xc] = bVar41;
              auVar50[0xd] = bVar42;
              auVar50[0xe] = bVar43;
              auVar50[0xf] = bVar44;
              auVar50 = NEON_ext(auVar50,ZEXT816(0xb0b0b0b0b0b0b0b0),1,1);
              uVar21 = CONCAT12((char)((ulong)uVar19 >> 8),(short)uVar19) & 0xff00ff;
              auVar48._10_2_ = uVar35;
              auVar48._0_10_ = *(unkbyte10 *)pbVar1;
              auVar48._12_2_ = uVar36;
              auVar48._14_2_ = uVar37;
              auVar48 = NEON_ext(auVar48,ZEXT816(0xb0b0b0b0b0b0b0b0),1,1);
              auVar53._10_2_ = uVar45;
              auVar53._0_10_ = *(unkbyte10 *)pbVar3;
              auVar53._12_2_ = uVar46;
              auVar53._14_2_ = uVar47;
              auVar53 = NEON_ext(auVar53,ZEXT816(0xb0b0b0b0b0b0b0b0),1,1);
              auVar55._10_2_ = uVar45;
              auVar55._0_10_ = *(unkbyte10 *)pbVar3;
              auVar55._12_2_ = uVar46;
              auVar55._14_2_ = uVar47;
              auVar55 = NEON_ext(ZEXT816(0xb0b0b0b0b0b0b0b0),auVar55,0xf,1);
              auVar52[9] = bVar38;
              auVar52._0_9_ = *(unkbyte9 *)pbVar2;
              auVar52[10] = bVar39;
              auVar52[0xb] = bVar40;
              auVar52[0xc] = bVar41;
              auVar52[0xd] = bVar42;
              auVar52[0xe] = bVar43;
              auVar52[0xf] = bVar44;
              auVar52 = NEON_ext(ZEXT816(0xb0b0b0b0b0b0b0b0),auVar52,0xf,1);
              if (bVar23) {
                pbVar2 = pbVar2 + -1;
              }
              bVar51 = *pbVar2;
              if (bVar23) {
                pbVar3 = pbVar3 + -1;
              }
              bVar54 = *pbVar3;
              uVar22 = CONCAT12((char)((ulong)uVar17 >> 8),(short)uVar17) & 0xff00ff;
              puVar14 = (undefined8 *)(lVar29 + lVar27);
              puVar14[1] = CONCAT17((char)((ushort)(((uVar47 >> 8) + (uVar37 >> 8) + (ushort)*pbVar8
                                                    + (ushort)auVar52[0xf]) * 0x12 +
                                                    (ushort)bVar44 * 0xb0 +
                                                   ((ushort)auVar49[0xf] + (ushort)*pbVar7 +
                                                    (ushort)*pbVar9 + (ushort)auVar55[0xf]) * 2) >>
                                          8),CONCAT16((char)((ushort)(((uVar47 & 0xff) +
                                                                       (uVar37 & 0xff) +
                                                                       (ushort)auVar50[0xe] +
                                                                      (ushort)auVar52[0xe]) * 0x12 +
                                                                      (ushort)bVar43 * 0xb0 +
                                                                     ((ushort)auVar49[0xe] +
                                                                      (ushort)auVar48[0xe] +
                                                                      (ushort)auVar53[0xe] +
                                                                     (ushort)auVar55[0xe]) * 2) >> 8
                                                            ),CONCAT15((char)((ushort)(((ushort)(
                                                  byte)((ulong)uVar20 >> 0x28) +
                                                  (ushort)(byte)((ulong)uVar16 >> 0x28) +
                                                  (ushort)auVar50[0xd] + (ushort)auVar52[0xd]) *
                                                  0x12 + (ushort)bVar42 * 0xb0 +
                                                  ((ushort)auVar49[0xd] + (ushort)auVar48[0xd] +
                                                   (ushort)auVar53[0xd] + (ushort)auVar55[0xd]) * 2)
                                                  >> 8),CONCAT14((char)((ushort)(((ushort)(byte)((
                                                  ulong)uVar20 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar16 >> 0x20) +
                                                  (ushort)auVar50[0xc] + (ushort)auVar52[0xc]) *
                                                  0x12 + (ushort)bVar41 * 0xb0 +
                                                  ((ushort)auVar49[0xc] + (ushort)auVar48[0xc] +
                                                   (ushort)auVar53[0xc] + (ushort)auVar55[0xc]) * 2)
                                                  >> 8),CONCAT13((char)((ushort)(((ushort)(byte)((
                                                  ulong)uVar20 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar16 >> 0x18) +
                                                  (ushort)auVar50[0xb] + (ushort)auVar52[0xb]) *
                                                  0x12 + (ushort)bVar40 * 0xb0 +
                                                  ((ushort)auVar49[0xb] + (ushort)auVar48[0xb] +
                                                   (ushort)auVar53[0xb] + (ushort)auVar55[0xb]) * 2)
                                                  >> 8),CONCAT12((char)((ushort)(((ushort)(byte)((
                                                  ulong)uVar20 >> 0x10) +
                                                  (ushort)(byte)((ulong)uVar16 >> 0x10) +
                                                  (ushort)auVar50[10] + (ushort)auVar52[10]) * 0x12
                                                  + (ushort)bVar39 * 0xb0 +
                                                  ((ushort)auVar49[10] + (ushort)auVar48[10] +
                                                   (ushort)auVar53[10] + (ushort)auVar55[10]) * 2)
                                                  >> 8),CONCAT11((char)((ushort)(((ushort)(byte)((
                                                  ulong)uVar20 >> 8) +
                                                  (ushort)(byte)((ulong)uVar16 >> 8) +
                                                  (ushort)auVar50[9] + (ushort)auVar52[9]) * 0x12 +
                                                  (ushort)bVar38 * 0xb0 +
                                                  ((ushort)auVar49[9] + (ushort)auVar48[9] +
                                                   (ushort)auVar53[9] + (ushort)auVar55[9]) * 2) >>
                                                  8),(char)((ushort)(((ushort)(byte)uVar20 +
                                                                      (ushort)(byte)uVar16 +
                                                                      (ushort)auVar50[8] +
                                                                     (ushort)auVar52[8]) * 0x12 +
                                                                     (ushort)(byte)uVar18 * 0xb0 +
                                                                    ((ushort)auVar49[8] +
                                                                     (ushort)auVar48[8] +
                                                                     (ushort)auVar53[8] +
                                                                    (ushort)auVar55[8]) * 2) >> 8)))
                                                  )))));
              *puVar14 = CONCAT17((char)((ushort)(((ushort)(byte)((ulong)uVar19 >> 0x38) +
                                                   (ushort)(byte)((ulong)uVar15 >> 0x38) +
                                                   (ushort)auVar50[7] + (ushort)auVar52[7]) * 0x12 +
                                                  (ushort)(byte)((ulong)uVar17 >> 0x38) * 0xb0 +
                                                 ((ushort)auVar49[7] + (ushort)auVar48[7] +
                                                  (ushort)auVar53[7] + (ushort)auVar55[7]) * 2) >> 8
                                        ),CONCAT16((char)((ushort)(((ushort)(byte)((ulong)uVar19 >>
                                                                                  0x30) +
                                                                    (ushort)(byte)((ulong)uVar15 >>
                                                                                  0x30) +
                                                                    (ushort)auVar50[6] +
                                                                   (ushort)auVar52[6]) * 0x12 +
                                                                   (ushort)(byte)((ulong)uVar17 >>
                                                                                 0x30) * 0xb0 +
                                                                  ((ushort)auVar49[6] +
                                                                   (ushort)auVar48[6] +
                                                                   (ushort)auVar53[6] +
                                                                  (ushort)auVar55[6]) * 2) >> 8),
                                                   CONCAT15((char)((ushort)(((ushort)(byte)((ulong)
                                                  uVar19 >> 0x28) +
                                                  (ushort)(byte)((ulong)uVar15 >> 0x28) +
                                                  (ushort)auVar50[5] + (ushort)auVar52[5]) * 0x12 +
                                                  (ushort)(byte)((ulong)uVar17 >> 0x28) * 0xb0 +
                                                  ((ushort)auVar49[5] + (ushort)auVar48[5] +
                                                   (ushort)auVar53[5] + (ushort)auVar55[5]) * 2) >>
                                                  8),CONCAT14((char)((ushort)(((ushort)(byte)((ulong
                                                  )uVar19 >> 0x20) +
                                                  (ushort)(byte)((ulong)uVar15 >> 0x20) +
                                                  (ushort)auVar50[4] + (ushort)auVar52[4]) * 0x12 +
                                                  (ushort)(byte)((ulong)uVar17 >> 0x20) * 0xb0 +
                                                  ((ushort)auVar49[4] + (ushort)auVar48[4] +
                                                   (ushort)auVar53[4] + (ushort)auVar55[4]) * 2) >>
                                                  8),CONCAT13((char)((ushort)(((ushort)(byte)((ulong
                                                  )uVar19 >> 0x18) +
                                                  (ushort)(byte)((ulong)uVar15 >> 0x18) +
                                                  (ushort)auVar50[3] + (ushort)auVar52[3]) * 0x12 +
                                                  (ushort)(byte)((ulong)uVar17 >> 0x18) * 0xb0 +
                                                  ((ushort)auVar49[3] + (ushort)auVar48[3] +
                                                   (ushort)auVar53[3] + (ushort)auVar55[3]) * 2) >>
                                                  8),CONCAT12((char)((ushort)(((ushort)(byte)((ulong
                                                  )uVar19 >> 0x10) +
                                                  (ushort)(byte)((ulong)uVar15 >> 0x10) +
                                                  (ushort)auVar50[2] + (ushort)auVar52[2]) * 0x12 +
                                                  (ushort)(byte)((ulong)uVar17 >> 0x10) * 0xb0 +
                                                  ((ushort)auVar49[2] + (ushort)auVar48[2] +
                                                   (ushort)auVar53[2] + (ushort)auVar55[2]) * 2) >>
                                                  8),CONCAT11((char)((ushort)(((ushort)(byte)(uVar21
                                                                                             >> 0x10
                                                  ) + (ushort)(byte)((ulong)uVar15 >> 8) +
                                                  (ushort)auVar50[1] + (ushort)auVar52[1]) * 0x12 +
                                                  (ushort)(byte)(uVar22 >> 0x10) * 0xb0 +
                                                  ((ushort)auVar49[1] + (ushort)auVar48[1] +
                                                   (ushort)auVar53[1] + (ushort)auVar55[1]) * 2) >>
                                                  8),(char)((ushort)(((short)uVar21 +
                                                                      (ushort)(byte)uVar15 +
                                                                      (ushort)auVar50[0] +
                                                                     (ushort)bVar51) * 0x12 +
                                                                     (short)uVar22 * 0xb0 +
                                                                    ((ushort)bVar56 +
                                                                     (ushort)auVar48[0] +
                                                                     (ushort)auVar53[0] +
                                                                    (ushort)bVar54) * 2) >> 8)))))))
                                 );
              lVar27 = lVar26;
            } while (iVar25 < sVar11 + -0xf);
            lVar27 = lVar28 + lVar26;
            lVar32 = lVar32 + lVar26;
            lVar33 = lVar33 + lVar26;
            lVar29 = lVar29 + lVar26;
            if (iVar25 < iVar31) {
LAB_0173bc38:
              lVar28 = 0;
              iVar25 = (int)lVar26 - (int)sVar11;
              do {
                uVar34 = (ulong)(-(int)lVar26 != (int)lVar28);
                bVar23 = iVar25 + (int)lVar28 != -1;
                lVar4 = lVar32;
                if (bVar23) {
                  lVar4 = lVar32 + 1;
                }
                lVar5 = lVar27;
                if (bVar23) {
                  lVar5 = lVar27 + 1;
                }
                lVar6 = lVar33;
                if (bVar23) {
                  lVar6 = lVar33 + 1;
                }
                *(char *)(lVar29 + lVar28) =
                     (char)(((uint)*(byte *)((lVar27 - uVar34) + lVar28) +
                             (uint)*(byte *)(lVar32 + lVar28) + (uint)*(byte *)(lVar5 + lVar28) +
                            (uint)*(byte *)(lVar33 + lVar28)) * 0x12 +
                            ((uint)*(byte *)(lVar4 + lVar28) +
                             (uint)*(byte *)((lVar32 - uVar34) + lVar28) +
                             (uint)*(byte *)((lVar33 - uVar34) + lVar28) +
                            (uint)*(byte *)(lVar6 + lVar28)) * 2 +
                            (uint)*(byte *)(lVar27 + lVar28) * 0xb0 >> 8);
                lVar28 = lVar28 + 1;
              } while (iVar25 + (int)lVar28 != 0);
            }
          }
          iVar25 = (int)(lVar30 + 1);
        } while (iVar25 != sVar13);
      }
      return;
    }
    local_60 = "outputImage.height()";
    local_50 = "inputImage.height()";
    pcVar24 = "outputImage.height() == inputImage.height()";
    sVar11 = sVar13;
  }
  else {
    pcVar24 = "outputImage.width() == inputImage.width()";
    local_60 = "outputImage.width()";
    local_50 = "inputImage.width()";
  }
  lStack_48 = (long)sVar12;
  lStack_58 = (long)sVar11;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar24,&local_60,&DAT_0040e0d9,0);
}


// ==== 0173bd44  FUN_0173bd44  size=1196

void FUN_0173bd44(short *param_1,short *param_2)

{
  int iVar1;
  ulong uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  byte *pbVar12;
  byte *pbVar20;
  byte *pbVar36;
  byte *pbVar44;
  byte *pbVar61;
  byte *pbVar69;
  int iVar86;
  int iVar87;
  long lVar88;
  char *pcVar89;
  byte *pbVar90;
  byte *pbVar91;
  byte *pbVar92;
  byte *pbVar93;
  int iVar94;
  uint uVar95;
  long lVar96;
  byte *pbVar97;
  byte *pbVar98;
  long lVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  byte bVar136;
  byte bVar137;
  byte bVar138;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  byte bVar142;
  byte bVar143;
  byte bVar144;
  byte bVar145;
  byte bVar146;
  byte bVar147;
  undefined1 auVar148 [16];
  byte bVar149;
  byte bVar151;
  byte bVar152;
  byte bVar153;
  byte bVar154;
  byte bVar155;
  byte bVar156;
  byte bVar157;
  undefined1 auVar150 [16];
  undefined1 auVar158 [16];
  byte bVar159;
  byte bVar160;
  byte bVar161;
  byte bVar162;
  byte bVar163;
  byte bVar164;
  byte bVar165;
  byte bVar166;
  byte bVar167;
  byte bVar168;
  byte bVar169;
  byte bVar170;
  byte bVar171;
  byte bVar172;
  byte bVar173;
  byte bVar174;
  char *local_60;
  long lStack_58;
  char *local_50;
  long lStack_48;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte *pbVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte *pbVar49;
  byte *pbVar50;
  byte *pbVar51;
  byte *pbVar52;
  byte *pbVar53;
  byte *pbVar54;
  byte *pbVar55;
  byte *pbVar56;
  byte *pbVar57;
  byte *pbVar58;
  byte *pbVar59;
  byte *pbVar60;
  byte *pbVar62;
  byte *pbVar63;
  byte *pbVar64;
  byte *pbVar65;
  byte *pbVar66;
  byte *pbVar67;
  byte *pbVar68;
  byte *pbVar70;
  byte *pbVar71;
  byte *pbVar72;
  byte *pbVar73;
  byte *pbVar74;
  byte *pbVar75;
  byte *pbVar76;
  byte *pbVar77;
  byte *pbVar78;
  byte *pbVar79;
  byte *pbVar80;
  byte *pbVar81;
  byte *pbVar82;
  byte *pbVar83;
  byte *pbVar84;
  byte *pbVar85;
  
  sVar3 = *param_1;
  sVar4 = param_1[1];
  iVar5 = sVar3 + -1;
  iVar6 = sVar4 + -1;
  iVar1 = (int)sVar3;
  if (-1 < iVar5) {
    iVar1 = iVar5;
  }
  iVar1 = iVar1 >> 1;
  iVar94 = (int)sVar4;
  if (-1 < iVar6) {
    iVar94 = iVar6;
  }
  iVar86 = (int)*param_2;
  if (iVar1 == iVar86) {
    iVar1 = iVar94 >> 1;
    iVar86 = (int)param_2[1];
    if (iVar1 == iVar86) {
      if (2 < sVar4) {
        pbVar90 = *(byte **)(param_1 + 4);
        iVar94 = (int)sVar3;
        pbVar60 = pbVar90 + (int)param_1[2];
        lVar96 = (long)(int)param_1[2] * 2;
        uVar95 = 1;
        iVar1 = (iVar94 - 0x21U & 0xffffffe0) + 0x21;
        pbVar85 = pbVar90 + lVar96;
        do {
          pbVar97 = (byte *)(*(long *)(param_2 + 4) + (ulong)(uVar95 >> 1) * (long)param_2[2]);
          if (iVar94 < 0x21) {
            iVar86 = 1;
            pbVar92 = pbVar60;
            pbVar93 = pbVar85;
            iVar87 = 1;
            if (1 < iVar5) goto LAB_0173bedc;
          }
          else {
            lVar88 = 0;
            pbVar92 = pbVar97;
            do {
              pbVar93 = pbVar90 + lVar88;
              pbVar98 = pbVar60 + lVar88;
              pbVar91 = pbVar85 + lVar88;
              bVar116 = *pbVar93;
              bVar124 = pbVar93[1];
              bVar117 = pbVar93[2];
              bVar125 = pbVar93[3];
              bVar118 = pbVar93[4];
              bVar126 = pbVar93[5];
              bVar119 = pbVar93[6];
              bVar127 = pbVar93[7];
              bVar120 = pbVar93[8];
              bVar128 = pbVar93[9];
              bVar121 = pbVar93[10];
              bVar129 = pbVar93[0xb];
              bVar122 = pbVar93[0xc];
              bVar130 = pbVar93[0xd];
              bVar123 = pbVar93[0xe];
              bVar131 = pbVar93[0xf];
              bVar100 = *pbVar98;
              bVar108 = pbVar98[1];
              bVar101 = pbVar98[2];
              bVar109 = pbVar98[3];
              bVar102 = pbVar98[4];
              bVar110 = pbVar98[5];
              bVar103 = pbVar98[6];
              bVar111 = pbVar98[7];
              bVar104 = pbVar98[8];
              bVar112 = pbVar98[9];
              bVar105 = pbVar98[10];
              bVar113 = pbVar98[0xb];
              bVar106 = pbVar98[0xc];
              bVar114 = pbVar98[0xd];
              bVar107 = pbVar98[0xe];
              bVar115 = pbVar98[0xf];
              bVar132 = *pbVar91;
              bVar140 = pbVar91[1];
              bVar133 = pbVar91[2];
              bVar141 = pbVar91[3];
              bVar134 = pbVar91[4];
              bVar142 = pbVar91[5];
              bVar135 = pbVar91[6];
              bVar143 = pbVar91[7];
              bVar136 = pbVar91[8];
              bVar144 = pbVar91[9];
              bVar137 = pbVar91[10];
              bVar145 = pbVar91[0xb];
              bVar138 = pbVar91[0xc];
              bVar146 = pbVar91[0xd];
              bVar139 = pbVar91[0xe];
              bVar147 = pbVar91[0xf];
              lVar88 = lVar88 + 0x20;
              auVar148[1] = bVar117;
              auVar148[0] = bVar116;
              auVar148[2] = bVar118;
              auVar148[3] = bVar119;
              auVar148[4] = bVar120;
              auVar148[5] = bVar121;
              auVar148[6] = bVar122;
              auVar148[7] = bVar123;
              auVar148[8] = pbVar93[0x10];
              auVar148[9] = pbVar93[0x12];
              auVar148[10] = pbVar93[0x14];
              auVar148[0xb] = pbVar93[0x16];
              auVar148[0xc] = pbVar93[0x18];
              auVar148[0xd] = pbVar93[0x1a];
              auVar148[0xe] = pbVar93[0x1c];
              auVar148[0xf] = pbVar93[0x1e];
              auVar148 = NEON_ext(auVar148,ZEXT816(0x4040404040404040),1,1);
              auVar150[1] = bVar101;
              auVar150[0] = bVar100;
              auVar150[2] = bVar102;
              auVar150[3] = bVar103;
              auVar150[4] = bVar104;
              auVar150[5] = bVar105;
              auVar150[6] = bVar106;
              auVar150[7] = bVar107;
              auVar150[8] = pbVar98[0x10];
              auVar150[9] = pbVar98[0x12];
              auVar150[10] = pbVar98[0x14];
              auVar150[0xb] = pbVar98[0x16];
              auVar150[0xc] = pbVar98[0x18];
              auVar150[0xd] = pbVar98[0x1a];
              auVar150[0xe] = pbVar98[0x1c];
              auVar150[0xf] = pbVar98[0x1e];
              auVar150 = NEON_ext(auVar150,ZEXT816(0x4040404040404040),1,1);
              auVar158[1] = bVar133;
              auVar158[0] = bVar132;
              auVar158[2] = bVar134;
              auVar158[3] = bVar135;
              auVar158[4] = bVar136;
              auVar158[5] = bVar137;
              auVar158[6] = bVar138;
              auVar158[7] = bVar139;
              auVar158[8] = pbVar91[0x10];
              auVar158[9] = pbVar91[0x12];
              auVar158[10] = pbVar91[0x14];
              auVar158[0xb] = pbVar91[0x16];
              auVar158[0xc] = pbVar91[0x18];
              auVar158[0xd] = pbVar91[0x1a];
              auVar158[0xe] = pbVar91[0x1c];
              auVar158[0xf] = pbVar91[0x1e];
              auVar158 = NEON_ext(auVar158,ZEXT816(0x4040404040404040),1,1);
              pbVar97 = pbVar92 + 0x10;
              *(ulong *)(pbVar92 + 8) =
                   CONCAT17((char)((ushort)(((ushort)pbVar98[0x1e] + (ushort)pbVar93[0x1f] +
                                             (ushort)pbVar91[0x1f] + (ushort)pbVar98[0x20]) * 0x20 +
                                            (ushort)pbVar98[0x1f] * 0x40 +
                                           ((ushort)pbVar91[0x1e] + (ushort)pbVar93[0x1e] +
                                            (ushort)pbVar93[0x20] + (ushort)pbVar91[0x20]) * 0x10)
                                  >> 8),
                            CONCAT16((char)((ushort)(((ushort)pbVar98[0x1c] + (ushort)pbVar93[0x1d]
                                                      + (ushort)pbVar91[0x1d] +
                                                     (ushort)auVar150[0xe]) * 0x20 +
                                                     (ushort)pbVar98[0x1d] * 0x40 +
                                                    ((ushort)pbVar91[0x1c] + (ushort)pbVar93[0x1c] +
                                                     (ushort)auVar148[0xe] + (ushort)auVar158[0xe])
                                                    * 0x10) >> 8),
                                     CONCAT15((char)((ushort)(((ushort)pbVar98[0x1a] +
                                                               (ushort)pbVar93[0x1b] +
                                                               (ushort)pbVar91[0x1b] +
                                                              (ushort)auVar150[0xd]) * 0x20 +
                                                              (ushort)pbVar98[0x1b] * 0x40 +
                                                             ((ushort)pbVar91[0x1a] +
                                                              (ushort)pbVar93[0x1a] +
                                                              (ushort)auVar148[0xd] +
                                                             (ushort)auVar158[0xd]) * 0x10) >> 8),
                                              CONCAT14((char)((ushort)(((ushort)pbVar98[0x18] +
                                                                        (ushort)pbVar93[0x19] +
                                                                        (ushort)pbVar91[0x19] +
                                                                       (ushort)auVar150[0xc]) * 0x20
                                                                       + (ushort)pbVar98[0x19] *
                                                                         0x40 + ((ushort)pbVar91[
                                                  0x18] + (ushort)pbVar93[0x18] +
                                                  (ushort)auVar148[0xc] + (ushort)auVar158[0xc]) *
                                                  0x10) >> 8),
                                                  CONCAT13((char)((ushort)(((ushort)pbVar98[0x16] +
                                                                            (ushort)pbVar93[0x17] +
                                                                            (ushort)pbVar91[0x17] +
                                                                           (ushort)auVar150[0xb]) *
                                                                           0x20 + (ushort)pbVar98[
                                                  0x17] * 0x40 +
                                                  ((ushort)pbVar91[0x16] + (ushort)pbVar93[0x16] +
                                                   (ushort)auVar148[0xb] + (ushort)auVar158[0xb]) *
                                                  0x10) >> 8),
                                                  CONCAT12((char)((ushort)(((ushort)pbVar98[0x14] +
                                                                            (ushort)pbVar93[0x15] +
                                                                            (ushort)pbVar91[0x15] +
                                                                           (ushort)auVar150[10]) *
                                                                           0x20 + (ushort)pbVar98[
                                                  0x15] * 0x40 +
                                                  ((ushort)pbVar91[0x14] + (ushort)pbVar93[0x14] +
                                                   (ushort)auVar148[10] + (ushort)auVar158[10]) *
                                                  0x10) >> 8),
                                                  CONCAT11((char)((ushort)(((ushort)pbVar98[0x12] +
                                                                            (ushort)pbVar93[0x13] +
                                                                            (ushort)pbVar91[0x13] +
                                                                           (ushort)auVar150[9]) *
                                                                           0x20 + (ushort)pbVar98[
                                                  0x13] * 0x40 +
                                                  ((ushort)pbVar91[0x12] + (ushort)pbVar93[0x12] +
                                                   (ushort)auVar148[9] + (ushort)auVar158[9]) * 0x10
                                                  ) >> 8),(char)((ushort)(((ushort)pbVar98[0x10] +
                                                                           (ushort)pbVar93[0x11] +
                                                                           (ushort)pbVar91[0x11] +
                                                                          (ushort)auVar150[8]) *
                                                                          0x20 + (ushort)pbVar98[
                                                  0x11] * 0x40 +
                                                  ((ushort)pbVar91[0x10] + (ushort)pbVar93[0x10] +
                                                   (ushort)auVar148[8] + (ushort)auVar158[8]) * 0x10
                                                  ) >> 8))))))));
              *(ulong *)pbVar92 =
                   CONCAT17((char)((ushort)(((ushort)bVar107 + (ushort)bVar131 + (ushort)bVar147 +
                                            (ushort)auVar150[7]) * 0x20 + (ushort)bVar115 * 0x40 +
                                           ((ushort)bVar139 + (ushort)bVar123 + (ushort)auVar148[7]
                                           + (ushort)auVar158[7]) * 0x10) >> 8),
                            CONCAT16((char)((ushort)(((ushort)bVar106 + (ushort)bVar130 +
                                                      (ushort)bVar146 + (ushort)auVar150[6]) * 0x20
                                                     + (ushort)bVar114 * 0x40 +
                                                    ((ushort)bVar138 + (ushort)bVar122 +
                                                     (ushort)auVar148[6] + (ushort)auVar158[6]) *
                                                    0x10) >> 8),
                                     CONCAT15((char)((ushort)(((ushort)bVar105 + (ushort)bVar129 +
                                                               (ushort)bVar145 + (ushort)auVar150[5]
                                                              ) * 0x20 + (ushort)bVar113 * 0x40 +
                                                             ((ushort)bVar137 + (ushort)bVar121 +
                                                              (ushort)auVar148[5] +
                                                             (ushort)auVar158[5]) * 0x10) >> 8),
                                              CONCAT14((char)((ushort)(((ushort)bVar104 +
                                                                        (ushort)bVar128 +
                                                                        (ushort)bVar144 +
                                                                       (ushort)auVar150[4]) * 0x20 +
                                                                       (ushort)bVar112 * 0x40 +
                                                                      ((ushort)bVar136 +
                                                                       (ushort)bVar120 +
                                                                       (ushort)auVar148[4] +
                                                                      (ushort)auVar158[4]) * 0x10)
                                                             >> 8),
                                                       CONCAT13((char)((ushort)(((ushort)bVar103 +
                                                                                 (ushort)bVar127 +
                                                                                 (ushort)bVar143 +
                                                                                (ushort)auVar150[3])
                                                                                * 0x20 + (ushort)
                                                  bVar111 * 0x40 +
                                                  ((ushort)bVar135 + (ushort)bVar119 +
                                                   (ushort)auVar148[3] + (ushort)auVar158[3]) * 0x10
                                                  ) >> 8),CONCAT12((char)((ushort)(((ushort)bVar102
                                                                                    + (ushort)
                                                  bVar126 + (ushort)bVar142 + (ushort)auVar150[2]) *
                                                  0x20 + (ushort)bVar110 * 0x40 +
                                                  ((ushort)bVar134 + (ushort)bVar118 +
                                                   (ushort)auVar148[2] + (ushort)auVar158[2]) * 0x10
                                                  ) >> 8),CONCAT11((char)((ushort)(((ushort)bVar101
                                                                                    + (ushort)
                                                  bVar125 + (ushort)bVar141 + (ushort)auVar150[1]) *
                                                  0x20 + (ushort)bVar109 * 0x40 +
                                                  ((ushort)bVar133 + (ushort)bVar117 +
                                                   (ushort)auVar148[1] + (ushort)auVar158[1]) * 0x10
                                                  ) >> 8),(char)((ushort)(((ushort)bVar100 +
                                                                           (ushort)bVar124 +
                                                                           (ushort)bVar140 +
                                                                          (ushort)auVar150[0]) *
                                                                          0x20 + (ushort)bVar108 *
                                                                                 0x40 +
                                                                         ((ushort)bVar132 +
                                                                          (ushort)bVar116 +
                                                                          (ushort)auVar148[0] +
                                                                         (ushort)auVar158[0]) * 0x10
                                                                         ) >> 8))))))));
              pbVar92 = pbVar97;
            } while ((int)lVar88 + 1 < iVar94 + -0x1f);
            pbVar90 = pbVar90 + lVar88;
            pbVar60 = pbVar60 + lVar88;
            pbVar85 = pbVar85 + lVar88;
            pbVar92 = pbVar60;
            pbVar93 = pbVar85;
            iVar86 = iVar1;
            iVar87 = iVar1;
            if (iVar1 < iVar5) {
LAB_0173bedc:
              uVar7 = (iVar94 + -2) - iVar87;
              pbVar91 = pbVar90;
              pbVar98 = pbVar97;
              if (0x1f < uVar7) {
                uVar7 = uVar7 >> 1;
                lVar88 = (ulong)uVar7 * 2;
                pbVar60 = pbVar97 + (ulong)uVar7 + 1;
                if (((pbVar92 + lVar88 + 3 <= pbVar97 || pbVar60 <= pbVar92) &&
                    (pbVar93 + lVar88 + 3 <= pbVar97 || pbVar60 <= pbVar93)) &&
                   (pbVar90 + lVar88 + 3 <= pbVar97 || pbVar60 <= pbVar90)) {
                  uVar7 = uVar7 + 1;
                  uVar2 = 0x10;
                  if ((uVar7 & 0xf) != 0) {
                    uVar2 = (ulong)uVar7 & 0xf;
                  }
                  lVar88 = uVar7 - uVar2;
                  lVar99 = lVar88 * 2;
                  pbVar60 = pbVar93 + 1;
                  pbVar85 = pbVar92 + 1;
                  pbVar98 = pbVar97 + lVar88;
                  iVar87 = iVar87 + (int)lVar88 * 2;
                  pbVar91 = pbVar90 + lVar99;
                  pbVar92 = pbVar92 + lVar99;
                  pbVar93 = pbVar93 + lVar99;
                  pbVar90 = pbVar90 + 1;
                  do {
                    bVar100 = pbVar90[-1];
                    bVar101 = pbVar90[1];
                    bVar102 = pbVar90[3];
                    bVar103 = pbVar90[5];
                    bVar104 = pbVar90[7];
                    bVar105 = pbVar90[9];
                    bVar106 = pbVar90[0xb];
                    bVar107 = pbVar90[0xd];
                    pbVar12 = pbVar90 + 0xf;
                    pbVar13 = pbVar90 + 0x11;
                    pbVar14 = pbVar90 + 0x13;
                    pbVar15 = pbVar90 + 0x15;
                    pbVar16 = pbVar90 + 0x17;
                    pbVar17 = pbVar90 + 0x19;
                    pbVar18 = pbVar90 + 0x1b;
                    pbVar19 = pbVar90 + 0x1d;
                    bVar108 = *pbVar90;
                    bVar116 = pbVar90[1];
                    bVar109 = pbVar90[2];
                    bVar117 = pbVar90[3];
                    bVar110 = pbVar90[4];
                    bVar118 = pbVar90[5];
                    bVar111 = pbVar90[6];
                    bVar119 = pbVar90[7];
                    bVar112 = pbVar90[8];
                    bVar120 = pbVar90[9];
                    bVar113 = pbVar90[10];
                    bVar121 = pbVar90[0xb];
                    bVar114 = pbVar90[0xc];
                    bVar122 = pbVar90[0xd];
                    bVar115 = pbVar90[0xe];
                    bVar123 = pbVar90[0xf];
                    pbVar20 = pbVar90 + 0x10;
                    pbVar21 = pbVar90 + 0x11;
                    pbVar22 = pbVar90 + 0x12;
                    pbVar23 = pbVar90 + 0x13;
                    pbVar24 = pbVar90 + 0x14;
                    pbVar25 = pbVar90 + 0x15;
                    pbVar26 = pbVar90 + 0x16;
                    pbVar27 = pbVar90 + 0x17;
                    pbVar28 = pbVar90 + 0x18;
                    pbVar29 = pbVar90 + 0x19;
                    pbVar30 = pbVar90 + 0x1a;
                    pbVar31 = pbVar90 + 0x1b;
                    pbVar32 = pbVar90 + 0x1c;
                    pbVar33 = pbVar90 + 0x1d;
                    pbVar34 = pbVar90 + 0x1e;
                    pbVar35 = pbVar90 + 0x1f;
                    pbVar90 = pbVar90 + 0x20;
                    bVar124 = pbVar60[-1];
                    bVar125 = pbVar60[1];
                    bVar126 = pbVar60[3];
                    bVar127 = pbVar60[5];
                    bVar128 = pbVar60[7];
                    bVar129 = pbVar60[9];
                    bVar130 = pbVar60[0xb];
                    bVar131 = pbVar60[0xd];
                    pbVar36 = pbVar60 + 0xf;
                    pbVar37 = pbVar60 + 0x11;
                    pbVar38 = pbVar60 + 0x13;
                    pbVar39 = pbVar60 + 0x15;
                    pbVar40 = pbVar60 + 0x17;
                    pbVar41 = pbVar60 + 0x19;
                    pbVar42 = pbVar60 + 0x1b;
                    pbVar43 = pbVar60 + 0x1d;
                    bVar132 = *pbVar60;
                    bVar140 = pbVar60[1];
                    bVar133 = pbVar60[2];
                    bVar141 = pbVar60[3];
                    bVar134 = pbVar60[4];
                    bVar142 = pbVar60[5];
                    bVar135 = pbVar60[6];
                    bVar143 = pbVar60[7];
                    bVar136 = pbVar60[8];
                    bVar144 = pbVar60[9];
                    bVar137 = pbVar60[10];
                    bVar145 = pbVar60[0xb];
                    bVar138 = pbVar60[0xc];
                    bVar146 = pbVar60[0xd];
                    bVar139 = pbVar60[0xe];
                    bVar147 = pbVar60[0xf];
                    pbVar44 = pbVar60 + 0x10;
                    pbVar45 = pbVar60 + 0x11;
                    pbVar46 = pbVar60 + 0x12;
                    pbVar47 = pbVar60 + 0x13;
                    pbVar48 = pbVar60 + 0x14;
                    pbVar49 = pbVar60 + 0x15;
                    pbVar50 = pbVar60 + 0x16;
                    pbVar51 = pbVar60 + 0x17;
                    pbVar52 = pbVar60 + 0x18;
                    pbVar53 = pbVar60 + 0x19;
                    pbVar54 = pbVar60 + 0x1a;
                    pbVar55 = pbVar60 + 0x1b;
                    pbVar56 = pbVar60 + 0x1c;
                    pbVar57 = pbVar60 + 0x1d;
                    pbVar58 = pbVar60 + 0x1e;
                    pbVar59 = pbVar60 + 0x1f;
                    pbVar60 = pbVar60 + 0x20;
                    bVar149 = pbVar85[-1];
                    bVar151 = pbVar85[1];
                    bVar152 = pbVar85[3];
                    bVar153 = pbVar85[5];
                    bVar154 = pbVar85[7];
                    bVar155 = pbVar85[9];
                    bVar156 = pbVar85[0xb];
                    bVar157 = pbVar85[0xd];
                    pbVar61 = pbVar85 + 0xf;
                    pbVar62 = pbVar85 + 0x11;
                    pbVar63 = pbVar85 + 0x13;
                    pbVar64 = pbVar85 + 0x15;
                    pbVar65 = pbVar85 + 0x17;
                    pbVar66 = pbVar85 + 0x19;
                    pbVar67 = pbVar85 + 0x1b;
                    pbVar68 = pbVar85 + 0x1d;
                    bVar159 = *pbVar85;
                    bVar167 = pbVar85[1];
                    bVar160 = pbVar85[2];
                    bVar168 = pbVar85[3];
                    bVar161 = pbVar85[4];
                    bVar169 = pbVar85[5];
                    bVar162 = pbVar85[6];
                    bVar170 = pbVar85[7];
                    pbVar69 = pbVar85 + 8;
                    bVar171 = pbVar85[9];
                    pbVar70 = pbVar85 + 10;
                    bVar172 = pbVar85[0xb];
                    pbVar71 = pbVar85 + 0xc;
                    bVar173 = pbVar85[0xd];
                    pbVar72 = pbVar85 + 0xe;
                    bVar174 = pbVar85[0xf];
                    bVar163 = pbVar85[0x10];
                    pbVar73 = pbVar85 + 0x11;
                    bVar164 = pbVar85[0x12];
                    pbVar74 = pbVar85 + 0x13;
                    bVar165 = pbVar85[0x14];
                    pbVar75 = pbVar85 + 0x15;
                    bVar166 = pbVar85[0x16];
                    pbVar76 = pbVar85 + 0x17;
                    pbVar77 = pbVar85 + 0x18;
                    pbVar78 = pbVar85 + 0x19;
                    pbVar79 = pbVar85 + 0x1a;
                    pbVar80 = pbVar85 + 0x1b;
                    pbVar81 = pbVar85 + 0x1c;
                    pbVar82 = pbVar85 + 0x1d;
                    pbVar83 = pbVar85 + 0x1e;
                    pbVar84 = pbVar85 + 0x1f;
                    pbVar85 = pbVar85 + 0x20;
                    auVar8[1] = 0;
                    auVar8[0] = bVar159;
                    auVar8[2] = bVar160;
                    auVar8[3] = 0;
                    auVar8[4] = bVar161;
                    auVar8[5] = 0;
                    auVar8[6] = bVar162;
                    auVar8[7] = 0;
                    auVar8[8] = *pbVar69;
                    auVar8[9] = 0;
                    auVar8[10] = *pbVar70;
                    auVar8[0xb] = 0;
                    auVar8[0xc] = *pbVar71;
                    auVar8[0xd] = 0;
                    auVar8[0xe] = *pbVar72;
                    auVar8[0xf] = 0;
                    auVar9[1] = 0;
                    auVar9[0] = bVar159;
                    auVar9[2] = bVar160;
                    auVar9[3] = 0;
                    auVar9[4] = bVar161;
                    auVar9[5] = 0;
                    auVar9[6] = bVar162;
                    auVar9[7] = 0;
                    auVar9[8] = *pbVar69;
                    auVar9[9] = 0;
                    auVar9[10] = *pbVar70;
                    auVar9[0xb] = 0;
                    auVar9[0xc] = *pbVar71;
                    auVar9[0xd] = 0;
                    auVar9[0xe] = *pbVar72;
                    auVar9[0xf] = 0;
                    auVar148 = NEON_ext(auVar8,auVar9,8,1);
                    auVar10[1] = 0;
                    auVar10[0] = bVar163;
                    auVar10[2] = bVar164;
                    auVar10[3] = 0;
                    auVar10[4] = bVar165;
                    auVar10[5] = 0;
                    auVar10[6] = bVar166;
                    auVar10[7] = 0;
                    auVar10[8] = *pbVar77;
                    auVar10[9] = 0;
                    auVar10[10] = *pbVar79;
                    auVar10[0xb] = 0;
                    auVar10[0xc] = *pbVar81;
                    auVar10[0xd] = 0;
                    auVar10[0xe] = *pbVar83;
                    auVar10[0xf] = 0;
                    auVar11[1] = 0;
                    auVar11[0] = bVar163;
                    auVar11[2] = bVar164;
                    auVar11[3] = 0;
                    auVar11[4] = bVar165;
                    auVar11[5] = 0;
                    auVar11[6] = bVar166;
                    auVar11[7] = 0;
                    auVar11[8] = *pbVar77;
                    auVar11[9] = 0;
                    auVar11[10] = *pbVar79;
                    auVar11[0xb] = 0;
                    auVar11[0xc] = *pbVar81;
                    auVar11[0xd] = 0;
                    auVar11[0xe] = *pbVar83;
                    auVar11[0xf] = 0;
                    auVar150 = NEON_ext(auVar10,auVar11,8,1);
                    lVar88 = lVar88 + -0x10;
                    *(ulong *)(pbVar97 + 8) =
                         CONCAT17((char)((ushort)(((ushort)*pbVar68 + (ushort)*pbVar34 +
                                                   (ushort)*pbVar84 + (ushort)*pbVar58) * 0x20 +
                                                  ((ushort)*pbVar35 + (ushort)*pbVar19 +
                                                   (ushort)*pbVar43 + (ushort)*pbVar59) * 0x10 +
                                                 auVar150._6_2_ * 0x40) >> 8),
                                  CONCAT16((char)((ushort)(((ushort)*pbVar67 + (ushort)*pbVar32 +
                                                            (ushort)*pbVar82 + (ushort)*pbVar56) *
                                                           0x20 + ((ushort)*pbVar33 +
                                                                   (ushort)*pbVar18 +
                                                                   (ushort)*pbVar42 +
                                                                  (ushort)*pbVar57) * 0x10 +
                                                          auVar150._4_2_ * 0x40) >> 8),
                                           CONCAT15((char)(((uint)*pbVar66 + (uint)*pbVar30 +
                                                            (uint)*pbVar80 + (uint)*pbVar54) * 0x20
                                                           + ((uint)*pbVar31 + (uint)*pbVar17 +
                                                              (uint)*pbVar41 + (uint)*pbVar55) *
                                                             0x10 + (uint)(ushort)(auVar150._2_2_ <<
                                                                                  6) >> 8),
                                                    CONCAT14((char)((uint3)(((uint3)*pbVar65 +
                                                                             (uint3)*pbVar28 +
                                                                             (uint3)*pbVar78 +
                                                                            (uint3)*pbVar52) * 0x20
                                                                            + ((uint3)*pbVar29 +
                                                                               (uint3)*pbVar16 +
                                                                               (uint3)*pbVar40 +
                                                                              (uint3)*pbVar53) *
                                                                              0x10 + (uint3)(ushort)
                                                  (auVar150._0_2_ << 6)) >> 8),
                                                  CONCAT13((char)((((uint)*pbVar64 + (uint)*pbVar26
                                                                    + (uint)*pbVar76 +
                                                                   (uint)*pbVar50) * 0x20 +
                                                                   ((uint)*pbVar27 + (uint)*pbVar15
                                                                    + (uint)*pbVar39 +
                                                                   (uint)*pbVar51) * 0x10 & 0xffff)
                                                                  + (uint)bVar166 * 0x40 >> 8),
                                                           CONCAT12((char)((uint3)((((uint3)*pbVar63
                                                                                     + (uint3)*
                                                  pbVar24 + (uint3)*pbVar75 + (uint3)*pbVar48) *
                                                  0x20 + ((uint3)*pbVar25 + (uint3)*pbVar14 +
                                                          (uint3)*pbVar38 + (uint3)*pbVar49) * 0x10
                                                  & 0xffff) + (uint3)bVar165 * 0x40) >> 8),
                                                  CONCAT11((char)((((uint)*pbVar62 +
                                                                    ((CONCAT12(*pbVar24,CONCAT11(*
                                                  pbVar22,*pbVar20)) & 0xff00) >> 8) +
                                                  (uint)*pbVar74 + (uint)*pbVar46) * 0x20 +
                                                  ((uint)*pbVar23 +
                                                   ((CONCAT12(*pbVar14,CONCAT11(*pbVar13,*pbVar12))
                                                    & 0xff00) >> 8) +
                                                   ((CONCAT12(*pbVar38,CONCAT11(*pbVar37,*pbVar36))
                                                    & 0xff00) >> 8) +
                                                  ((CONCAT12(*pbVar49,CONCAT11(*pbVar47,*pbVar45)) &
                                                   0xff00) >> 8)) * 0x10 & 0xffff) +
                                                  (uint)bVar164 * 0x40 >> 8),
                                                  (char)((uint3)((((uint3)*pbVar61 +
                                                                   (CONCAT11(*pbVar22,*pbVar20) &
                                                                   0xff) + (uint3)*pbVar73 +
                                                                  (uint3)*pbVar44) * 0x20 +
                                                                  ((uint3)*pbVar21 +
                                                                   (CONCAT11(*pbVar13,*pbVar12) &
                                                                   0xff) + (CONCAT11(*pbVar37,*
                                                  pbVar36) & 0xff) +
                                                  (CONCAT11(*pbVar47,*pbVar45) & 0xff)) * 0x10 &
                                                  0xffff) + (CONCAT11(bVar164,bVar163) & 0xff) *
                                                            0x40) >> 8))))))));
                    *(ulong *)pbVar97 =
                         CONCAT17((char)((((uint)bVar157 + (uint)bVar115 + (uint)bVar174 +
                                          (uint)bVar139) * 0x20 +
                                          ((uint)bVar123 + (uint)bVar107 + (uint)bVar131 +
                                          (uint)bVar147) * 0x10 & 0xffff) +
                                         (uint)(ushort)(auVar148._6_2_ << 6) >> 8),
                                  CONCAT16((char)((((uint)bVar156 + (uint)bVar114 + (uint)bVar173 +
                                                   (uint)bVar138) * 0x20 +
                                                   ((uint)bVar122 + (uint)bVar106 + (uint)bVar130 +
                                                   (uint)bVar146) * 0x10 & 0xffff) +
                                                  (uint)(ushort)(auVar148._4_2_ << 6) >> 8),
                                           CONCAT15((char)((((uint)bVar155 + (uint)bVar113 +
                                                             (uint)bVar172 + (uint)bVar137) * 0x20 +
                                                            ((uint)bVar121 + (uint)bVar105 +
                                                             (uint)bVar129 + (uint)bVar145) * 0x10 &
                                                           0xffff) + (uint)(ushort)(auVar148._2_2_
                                                                                   << 6) >> 8),
                                                    CONCAT14((char)((uint3)((((uint3)bVar154 +
                                                                              (uint3)bVar112 +
                                                                              (uint3)bVar171 +
                                                                             (uint3)bVar136) * 0x20
                                                                             + ((uint3)bVar120 +
                                                                                (uint3)bVar104 +
                                                                                (uint3)bVar128 +
                                                                               (uint3)bVar144) *
                                                                               0x10 & 0xffff) +
                                                                           (uint3)(ushort)(auVar148.
                                                  _0_2_ << 6)) >> 8),
                                                  CONCAT13((char)((ushort)(((ushort)bVar153 +
                                                                            (ushort)bVar111 +
                                                                            (ushort)bVar170 +
                                                                           (ushort)bVar135) * 0x20 +
                                                                           ((ushort)bVar119 +
                                                                            (ushort)bVar103 +
                                                                            (ushort)bVar127 +
                                                                           (ushort)bVar143) * 0x10 +
                                                                          (ushort)bVar162 * 0x40) >>
                                                                 8),CONCAT12((char)((ushort)(((
                                                  ushort)bVar152 + (ushort)bVar110 + (ushort)bVar169
                                                  + (ushort)bVar134) * 0x20 +
                                                  ((ushort)bVar118 + (ushort)bVar102 +
                                                   (ushort)bVar126 + (ushort)bVar142) * 0x10 +
                                                  (ushort)bVar161 * 0x40) >> 8),
                                                  CONCAT11((char)(((((CONCAT12(bVar152,CONCAT11(
                                                  bVar151,bVar149)) & 0xff00) >> 8) +
                                                  ((CONCAT12(bVar110,CONCAT11(bVar109,bVar108)) &
                                                   0xff00) >> 8) +
                                                  ((CONCAT12(bVar169,CONCAT11(bVar168,bVar167)) &
                                                   0xff00) >> 8) +
                                                  ((CONCAT12(bVar134,CONCAT11(bVar133,bVar132)) &
                                                   0xff00) >> 8)) * 0x20 +
                                                  (((CONCAT12(bVar118,CONCAT11(bVar117,bVar116)) &
                                                    0xff00) >> 8) + (uint)bVar101 +
                                                   ((CONCAT12(bVar126,CONCAT11(bVar125,bVar124)) &
                                                    0xff00) >> 8) + (uint)bVar141) * 0x10 & 0xffff)
                                                  + (uint)bVar160 * 0x40 >> 8),
                                                  (char)((uint3)((((CONCAT11(bVar151,bVar149) & 0xff
                                                                   ) + (CONCAT11(bVar109,bVar108) &
                                                                       0xff) +
                                                                   (CONCAT11(bVar168,bVar167) & 0xff
                                                                   ) + (CONCAT11(bVar133,bVar132) &
                                                                       0xff)) * 0x20 +
                                                                  ((CONCAT11(bVar117,bVar116) & 0xff
                                                                   ) + (uint3)bVar100 +
                                                                   (CONCAT11(bVar125,bVar124) & 0xff
                                                                   ) + (uint3)bVar140) * 0x10 &
                                                                 0xffff) +
                                                                (CONCAT11(bVar160,bVar159) & 0xff) *
                                                                0x40) >> 8))))))));
                    pbVar97 = pbVar97 + 0x10;
                  } while (lVar88 != 0);
                }
              }
              do {
                pbVar90 = pbVar91 + 2;
                pbVar85 = pbVar93 + 2;
                pbVar60 = pbVar92 + 2;
                iVar86 = iVar87 + 2;
                *pbVar98 = (byte)(((uint)*pbVar92 + (uint)pbVar91[1] + (uint)*pbVar60 +
                                  (uint)pbVar93[1]) * 0x20 +
                                  ((uint)*pbVar90 + (uint)*pbVar91 + (uint)*pbVar93 + (uint)*pbVar85
                                  ) * 0x10 + (uint)pbVar92[1] * 0x40 >> 8);
                pbVar91 = pbVar90;
                pbVar92 = pbVar60;
                pbVar93 = pbVar85;
                pbVar98 = pbVar98 + 1;
                iVar87 = iVar86;
              } while (iVar86 < iVar5);
            }
          }
          iVar86 = ((uint)lVar96 | 1) - iVar86;
          uVar95 = uVar95 + 2;
          pbVar90 = pbVar90 + iVar86;
          pbVar60 = pbVar60 + iVar86;
          pbVar85 = pbVar85 + iVar86;
        } while ((int)uVar95 < iVar6);
      }
      return;
    }
    local_60 = "outputImage.height()";
    local_50 = "hHalf";
    pcVar89 = "outputImage.height() == hHalf";
  }
  else {
    pcVar89 = "outputImage.width() == wHalf";
    local_60 = "outputImage.width()";
    local_50 = "wHalf";
  }
  lStack_48 = (long)iVar1;
  lStack_58 = (long)iVar86;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780(pcVar89,&local_60,&DAT_0040e0d9,0);
}


// ==== 0173c1f4  FUN_0173c1f4  size=960
/* decompile failed: 
Recoverable Error: Unable to find unique hash for varnode */

// ==== 0173c884  FUN_0173c884  size=308

void FUN_0173c884(long param_1,undefined8 param_2,long param_3,int param_4,int param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  char *local_30;
  long lStack_28;
  char *local_20;
  long lStack_18;
  
  iVar5 = (int)(short)param_2;
  if (iVar5 < param_4) {
    lStack_28 = (long)param_4;
    lStack_18 = (long)(short)param_2;
    local_30 = "horizontalSampleRatio";
    local_20 = "width";
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("horizontalSampleRatio <= width",&local_30,
                 "Horizontal sample ratio is too high for the given image height",0x3e);
  }
  iVar2 = (int)param_2 >> 0x10;
  if (iVar2 < param_5) {
    lStack_28 = (long)param_5;
    lStack_18 = (long)iVar2;
    local_30 = "verticalSampleRatio";
    local_20 = "height";
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("verticalSampleRatio <= height",&local_30,
                 "Vertical sample ratio is too high for the given image",0x35);
  }
  iVar4 = param_4;
  if (param_4 < 0) {
    iVar4 = param_4 + 1;
  }
  iVar6 = param_5;
  if (param_5 < 0) {
    iVar6 = param_5 + 1;
  }
  iVar6 = iVar6 >> 1;
  if ((iVar6 < iVar2) && (iVar4 = iVar4 >> 1, iVar4 < iVar5)) {
    iVar3 = (int)((ulong)param_2 >> 0x10) >> 0x10;
    param_3 = param_3 + (long)iVar3 * (long)iVar6;
    lVar7 = (long)iVar4;
    do {
      do {
        lVar1 = lVar7 + param_4;
        lVar7 = (ulong)*(byte *)(param_3 + lVar7) * 4;
        *(int *)(param_1 + lVar7) = *(int *)(param_1 + lVar7) + 1;
        lVar7 = lVar1;
      } while ((int)lVar1 < iVar5);
      iVar6 = iVar6 + param_5;
      param_3 = param_3 + (long)iVar3 * (long)param_5;
      lVar7 = (long)iVar4;
    } while (iVar6 < iVar2);
  }
  iVar4 = 0;
  if (param_5 != 0) {
    iVar4 = iVar2 / param_5;
  }
  iVar2 = 0;
  if (param_4 != 0) {
    iVar2 = iVar5 / param_4;
  }
  *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + iVar2 * iVar4;
  return;
}


// ==== 0173fa60  FUN_0173fa60  size=368

void FUN_0173fa60(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_50 [5];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 0173fb4c to 0173fb53 has its CatchHandler @ 0173fbd0 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 0173fb74 to 0173fb7b has its CatchHandler @ 0173fbd0 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 0173fb9c to 0173fba7 has its CatchHandler @ 0173fbd0 */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 0173fad0 to 0173fad7 has its CatchHandler @ 0173fbd4 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0173fab8;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_0173fab8;
    }
                    /* try { // try from 0173fafc to 0173fb07 has its CatchHandler @ 0173fbd4 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_0173fab8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0173fbd8  FUN_0173fbd8  size=40

void FUN_0173fbd8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_0198c388;
  puVar1[1] = uVar2;
  return;
}


// ==== 0173fc00  FUN_0173fc00  size=24

void FUN_0173fc00(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0198c388;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0173fc18  FUN_0173fc18  size=140

void FUN_0173fc18(long param_1,undefined1 *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 local_24;
  
  lVar5 = *(long *)(param_1 + 8);
  iVar1 = *(int *)(lVar5 + 0x798);
  if (iVar1 != 0) {
    uVar3 = *(undefined8 *)(lVar5 + 0x148);
    if (*(char *)(lVar5 + 0x79c) == '\0') {
      FUN_0173fcf8(uVar3,iVar1,lVar5 + 0x158,0);
    }
    else {
      uVar4 = *(undefined8 *)(lVar5 + 0x7b0);
      local_24 = *(undefined4 *)(lVar5 + 0x7a4);
      uVar2 = FUN_01805e14(iVar1,uVar4,&local_24);
      if ((uVar2 & 1) != 0) {
        FUN_0173ff38(uVar3,lVar5 + 0x158,uVar4,local_24);
      }
    }
  }
  *(undefined1 *)(lVar5 + 0x831) = *param_2;
  return;
}


// ==== 0173fca4  FUN_0173fca4  size=72

long FUN_0173fca4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN8location11runtime_ipc24LocationRuntimeIPCClient4Impl10initClientEP7_JavaVMP7_JNIEnvP8_jobjectPKcSA_SA_EUlRKNS0_16WifiAvailabilityEE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN8location11runtime_ipc24LocationRuntimeIPCClient4Impl10initClientEP7_JavaVMP7_JNIEnvP8_jobjectPKcSA_SA_EUlRKNS0_16WifiAvailabilityEE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0173fcec  FUN_0173fcec  size=12

undefined ** FUN_0173fcec(void)

{
  return &PTR_PTR_0198c3f8;
}


// ==== 01743100  FUN_01743100  size=260

void FUN_01743100(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  
  plVar3 = (long *)param_1[0x105];
  *param_1 = &PTR_FUN_0198c4f8;
  if ((plVar3 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 != 0))
  {
    plVar3 = (long *)param_1[0x103];
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    plVar3 = (long *)param_1[0x103];
  }
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  plVar3 = (long *)param_1[0x101];
  if ((plVar3 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 != 0))
  {
    pvVar2 = (void *)param_1[0xff];
    param_1[0xff] = 0;
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    pvVar2 = (void *)param_1[0xff];
    param_1[0xff] = 0;
  }
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0xf6];
  param_1[0xf6] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[0x28];
  param_1[0x28] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  FUN_017436a0(param_1);
  return;
}


// ==== 01743204  FUN_01743204  size=24

void FUN_01743204(void *param_1)

{
  FUN_01743100();
  free(param_1);
  return;
}


// ==== 01743d98  FUN_01743d98  size=72

long FUN_01743d98(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN8location11runtime_ipc16UserAvailabilityEEEE27__shared_ptr_default_deleteIS6_S6_EE"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN8location11runtime_ipc16UserAvailabilityEEEE27__shared_ptr_default_deleteIS6_S6_EE"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 01743e90  FUN_01743e90  size=220

void FUN_01743e90(long param_1)

{
  long *plVar1;
  void *pvVar2;
  
  if (*(long *)(param_1 + 0x68) != 0) {
    *(undefined4 *)(param_1 + 200) = 1;
                    /* try { // try from 01743eb4 to 01743ef3 has its CatchHandler @ 01743f6c */
    FUN_01910b30(param_1 + 0xa0);
    FUN_018f5468(param_1 + 0x70);
    FUN_01910b6c(param_1 + 0xa0);
    FUN_019144b4(*(undefined8 *)(param_1 + 0x68));
    pvVar2 = *(void **)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x68) = 0;
    if (pvVar2 != (void *)0x0) {
      FUN_0191449c(pvVar2);
      free(pvVar2);
    }
  }
  FUN_01743fb0();
  FUN_01910d74(param_1 + 0xa0);
  FUN_018f5564(param_1 + 0x70);
  pvVar2 = *(void **)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_0191449c(pvVar2);
    free(pvVar2);
  }
  FUN_006c3928(param_1 + 0x40,*(undefined8 *)(param_1 + 0x48));
  plVar1 = *(long **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = *(long **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  FUN_01910d74(param_1);
  return;
}


// ==== 01743fb0  FUN_01743fb0  size=232

void FUN_01743fb0(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar1 = PTR_DAT_019a8ab0;
  if (((*PTR_DAT_019a8aa8 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a8aa8), iVar2 != 0)) {
                    /* try { // try from 01744034 to 0174403b has its CatchHandler @ 017440b8 */
    puVar4 = (undefined8 *)FUN_0068b3fc(0x28);
    puVar4[4] = 0;
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    *(undefined8 **)puVar1 = puVar4;
    FUN_01921464(PTR_DAT_019a8aa8);
  }
  uVar3 = *(undefined8 *)puVar1;
  FUN_01910b30(uVar3);
  puVar1 = PTR_DAT_019a8ac0;
  if (((*PTR_DAT_019a8ab8 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019a8ab8), iVar2 != 0)) {
                    /* try { // try from 0174406c to 01744073 has its CatchHandler @ 01744098 */
    puVar4 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4 + 1;
    *(undefined8 **)puVar1 = puVar4;
    FUN_01921464(PTR_DAT_019a8ab8);
  }
  puVar4 = *(undefined8 **)puVar1;
  puVar5 = puVar4 + 1;
  FUN_0068cfac(puVar4,*puVar5);
  *puVar4 = puVar5;
  puVar4[2] = 0;
  *puVar5 = 0;
  FUN_01910b6c(uVar3);
  return;
}


// ==== 017440d0  FUN_017440d0  size=8

void FUN_017440d0(long param_1)

{
  FUN_006c3928(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 017440d8  _INIT_1039  size=228

void _INIT_1039(void)

{
  ulong uVar1;
  long lVar2;
  byte local_28;
  char local_27 [8];
  undefined4 local_1f;
  undefined1 local_1b;
  void *local_18;
  
  local_28 = 0x18;
  local_1f = 0x6d6f646e;
  local_27 = (char  [8])s_Unable_to_read_from__dev_urandom_00392667._20_8_;
  local_1b = 0;
                    /* try { // try from 01744108 to 01744117 has its CatchHandler @ 017441bc */
  FUN_01910f98(&DAT_01a4d698,&local_28);
  if ((local_28 & 1) != 0) {
    free(local_18);
  }
  __cxa_atexit(PTR_FUN_019a8ac8,&DAT_01a4d698,&PTR_LOOP_0192cc20);
  uVar1 = FUN_0191104c(&DAT_01a4d698);
  uVar1 = uVar1 & 0xffffffff;
  lVar2 = 1;
  DAT_01a4c310 = uVar1;
  do {
    uVar1 = (ulong)((int)lVar2 + ((uint)(uVar1 >> 0x1e) ^ (uint)uVar1) * 0x6c078965);
    (&DAT_01a4c310)[lVar2] = uVar1;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x270);
  DAT_01a4d690 = 0;
  DAT_01a4d6a0 = DAT_004183b0;
  DAT_01a4d6a8 = DAT_00418318;
  return;
}


