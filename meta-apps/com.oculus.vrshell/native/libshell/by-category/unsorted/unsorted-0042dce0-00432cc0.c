// unsorted part 37 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0042dce0  FUN_0042dce0  [none]
//   0042e300  FUN_0042e300  [none]
//   0042e468  FUN_0042e468  [none]
//   0042e74c  FUN_0042e74c  [none]
//   0042e78c  FUN_0042e78c  [none]
//   0042e85c  FUN_0042e85c  [none]
//   0042e970  FUN_0042e970  [none]
//   0042ec40  FUN_0042ec40  [none]
//   0042f260  FUN_0042f260  [none]
//   0042f3c8  FUN_0042f3c8  [none]
//   0042f6ac  FUN_0042f6ac  [none]
//   0042f710  FUN_0042f710  [none]
//   0042f7d0  FUN_0042f7d0  [none]
//   0042f900  FUN_0042f900  [none]
//   0042fa60  FUN_0042fa60  [none]
//   00430068  FUN_00430068  [none]
//   004302f4  FUN_004302f4  [none]
//   00430360  FUN_00430360  [none]
//   004323bc  FUN_004323bc  [none]
//   00432610  FUN_00432610  [none]
//   00432b0c  FUN_00432b0c  [none]
//   00432cc0  FUN_00432cc0  [none]

// ==== 0042dce0  FUN_0042dce0  size=1152

void FUN_0042dce0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  bool bVar17;
  float fVar18;
  
LAB_0042dcec:
  puVar13 = param_2 + -2;
  puVar12 = param_1;
joined_r0x0042dcfc:
  param_1 = puVar12;
  iVar2 = (int)param_2 - (int)param_1;
  uVar1 = iVar2 >> 3;
  if (uVar1 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0042e068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_0042e06c + (uint)*(ushort *)(&DAT_0042e06c + uVar1 * 2) * 2))();
    return;
  }
  if (0xf7 < iVar2) {
    puVar12 = param_1 + ((int)uVar1 / 2) * 2;
    if (iVar2 < 0x1f39) {
      fVar18 = (float)puVar12[1];
      if ((int)((uint)(fVar18 < (float)param_1[1]) << 0x1f) < 0) {
        uVar7 = *param_1;
        fVar3 = (float)param_1[1];
        if ((int)((uint)((float)param_2[-1] < fVar18) << 0x1f) < 0) {
          uVar11 = param_2[-1];
          *param_1 = *puVar13;
          param_1[1] = uVar11;
          *puVar13 = uVar7;
          param_2[-1] = fVar3;
          iVar2 = 1;
        }
        else {
          uVar11 = puVar12[1];
          *param_1 = *puVar12;
          param_1[1] = uVar11;
          *puVar12 = uVar7;
          puVar12[1] = fVar3;
          if (-1 < (int)((uint)((float)param_2[-1] < fVar3) << 0x1f)) goto LAB_0042de8c;
          uVar11 = param_2[-1];
          *puVar12 = *puVar13;
          puVar12[1] = uVar11;
          *puVar13 = uVar7;
          param_2[-1] = fVar3;
LAB_0042de84:
          iVar2 = 2;
        }
      }
      else if ((int)((uint)((float)param_2[-1] < fVar18) << 0x1f) < 0) {
        uVar7 = *puVar12;
        uVar11 = puVar12[1];
        uVar15 = param_2[-1];
        *puVar12 = *puVar13;
        puVar12[1] = uVar15;
        *puVar13 = uVar7;
        param_2[-1] = uVar11;
        if ((int)((uint)((float)puVar12[1] < (float)param_1[1]) << 0x1f) < 0) {
          uVar7 = *param_1;
          uVar11 = param_1[1];
          uVar15 = puVar12[1];
          *param_1 = *puVar12;
          param_1[1] = uVar15;
          *puVar12 = uVar7;
          puVar12[1] = uVar11;
          goto LAB_0042de84;
        }
LAB_0042de8c:
        iVar2 = 1;
      }
      else {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = (int)(uVar1 + (uVar1 >> 0x1e)) >> 2;
      puVar8 = param_1 + iVar2 * 2;
      puVar4 = puVar12 + iVar2 * 2;
      iVar2 = FUN_0042e300(param_1,puVar8,puVar12,puVar4,param_3);
      if ((int)((uint)((float)param_2[-1] < (float)puVar4[1]) << 0x1f) < 0) {
        uVar7 = *puVar4;
        uVar11 = puVar4[1];
        uVar15 = param_2[-1];
        *puVar4 = *puVar13;
        puVar4[1] = uVar15;
        *puVar13 = uVar7;
        param_2[-1] = uVar11;
        if ((int)((uint)((float)puVar4[1] < (float)puVar12[1]) << 0x1f) < 0) {
          uVar11 = *puVar12;
          uVar15 = puVar12[1];
          uVar7 = puVar4[1];
          *puVar12 = *puVar4;
          puVar12[1] = uVar7;
          *puVar4 = uVar11;
          puVar4[1] = uVar15;
          if ((int)((uint)((float)puVar12[1] < (float)puVar8[1]) << 0x1f) < 0) {
            uVar7 = *puVar8;
            uVar11 = puVar8[1];
            uVar15 = puVar12[1];
            *puVar8 = *puVar12;
            puVar8[1] = uVar15;
            *puVar12 = uVar7;
            puVar12[1] = uVar11;
            if ((int)((uint)((float)puVar8[1] < (float)param_1[1]) << 0x1f) < 0) {
              uVar7 = *param_1;
              uVar11 = param_1[1];
              iVar2 = iVar2 + 4;
              uVar15 = puVar8[1];
              *param_1 = *puVar8;
              param_1[1] = uVar15;
              *puVar8 = uVar7;
              puVar8[1] = uVar11;
            }
            else {
              iVar2 = iVar2 + 3;
            }
          }
          else {
            iVar2 = iVar2 + 2;
          }
        }
        else {
          iVar2 = iVar2 + 1;
        }
      }
    }
    fVar18 = (float)param_1[1];
    if (-1 < (int)((uint)(fVar18 < (float)puVar12[1]) << 0x1f)) goto code_r0x0042dea8;
    puVar8 = param_1 + 2;
    puVar4 = puVar13;
    if (puVar13 <= puVar8) goto LAB_0042df82;
    goto LAB_0042dfae;
  }
  fVar3 = (float)param_1[3];
  fVar18 = (float)param_1[5];
  if ((int)((uint)(fVar3 < (float)param_1[1]) << 0x1f) < 0) {
    uVar7 = *param_1;
    fVar6 = (float)param_1[1];
    if ((int)((uint)(fVar18 < fVar3) << 0x1f) < 0) {
      uVar11 = param_1[4];
      uVar15 = param_1[5];
      param_1[4] = uVar7;
      param_1[5] = fVar6;
      *param_1 = uVar11;
      param_1[1] = uVar15;
    }
    else {
      *param_1 = param_1[2];
      param_1[1] = param_1[3];
      param_1[2] = uVar7;
      param_1[3] = fVar6;
      if ((int)((uint)(fVar18 < fVar6) << 0x1f) < 0) {
        param_1[2] = param_1[4];
        param_1[3] = param_1[5];
        param_1[4] = uVar7;
        param_1[5] = fVar6;
      }
    }
  }
  else if ((int)((uint)(fVar18 < fVar3) << 0x1f) < 0) {
    uVar7 = param_1[4];
    fVar18 = (float)param_1[5];
    uVar11 = param_1[2];
    uVar15 = param_1[3];
    param_1[2] = uVar7;
    param_1[3] = fVar18;
    param_1[4] = uVar11;
    param_1[5] = uVar15;
    if (fVar18 < (float)param_1[1]) {
      uVar11 = *param_1;
      uVar15 = param_1[1];
      *param_1 = uVar7;
      param_1[1] = fVar18;
      param_1[2] = uVar11;
      param_1[3] = uVar15;
    }
  }
  if (param_1 + 6 == param_2) {
    return;
  }
  iVar2 = 0;
  puVar12 = param_1 + 6;
  puVar13 = param_1 + 4;
LAB_0042e2ba:
  puVar4 = puVar12;
  fVar18 = (float)puVar4[1];
  if ((int)((uint)(fVar18 < (float)puVar13[1]) << 0x1f) < 0) {
    uVar7 = *puVar4;
    iVar5 = iVar2;
    do {
      iVar14 = iVar5;
      *(undefined4 *)((int)param_1 + iVar14 + 0x18) = *(undefined4 *)((int)param_1 + iVar14 + 0x10);
      *(undefined4 *)((int)param_1 + iVar14 + 0x1c) = *(undefined4 *)((int)param_1 + iVar14 + 0x14);
      puVar12 = param_1;
      if (iVar14 == -0x10) goto LAB_0042e2a8;
      iVar5 = iVar14 + -8;
    } while (fVar18 < *(float *)((int)param_1 + iVar14 + 0xc));
    puVar12 = (undefined4 *)((int)param_1 + iVar14 + 0x10);
LAB_0042e2a8:
    puVar12[1] = fVar18;
    *puVar12 = uVar7;
  }
  iVar2 = iVar2 + 8;
  puVar12 = puVar4 + 2;
  puVar13 = puVar4;
  if (puVar4 + 2 == param_2) {
    return;
  }
  goto LAB_0042e2ba;
code_r0x0042dea8:
  puVar4 = param_2;
  while (puVar8 = puVar4, param_1 + 4 != puVar8) {
    puVar4 = puVar8 + -2;
    if ((int)((uint)((float)puVar8[-3] < (float)puVar12[1]) << 0x1f) < 0) goto LAB_0042df66;
  }
  puVar4 = param_1 + 2;
  if (-1 < (int)((uint)(fVar18 < (float)param_2[-1]) << 0x1f)) {
    bVar17 = puVar4 == puVar13;
    puVar4 = param_1 + 4;
    if (bVar17) {
      return;
    }
    while (-1 < (int)((uint)(fVar18 < (float)puVar4[-1]) << 0x1f)) {
      puVar4 = puVar4 + 2;
      if (param_2 == puVar4) {
        return;
      }
    }
    uVar7 = puVar4[-2];
    uVar11 = puVar4[-1];
    uVar15 = param_2[-1];
    puVar4[-2] = *puVar13;
    puVar4[-1] = uVar15;
    *puVar13 = uVar7;
    param_2[-1] = uVar11;
  }
  puVar8 = puVar13;
  if (puVar4 == puVar13) {
    return;
  }
  while( true ) {
    puVar12 = puVar4 + -2;
    do {
      puVar16 = puVar12;
      puVar12 = puVar16 + 2;
    } while (-1 < (int)((uint)((float)param_1[1] < (float)puVar16[3]) << 0x1f));
    puVar4 = puVar16 + 4;
    do {
      puVar9 = puVar8;
      puVar8 = puVar9 + -2;
    } while ((int)((uint)((float)param_1[1] < (float)puVar9[-1]) << 0x1f) < 0);
    if (puVar8 <= puVar12) break;
    uVar7 = *puVar12;
    uVar15 = puVar16[3];
    uVar11 = puVar9[-1];
    *puVar12 = *puVar8;
    puVar16[3] = uVar11;
    *puVar8 = uVar7;
    puVar9[-1] = uVar15;
  }
  goto joined_r0x0042dcfc;
LAB_0042df66:
  puVar4 = puVar8 + -4;
  iVar2 = iVar2 + 1;
  uVar7 = *param_1;
  uVar15 = param_1[1];
  uVar11 = puVar8[-3];
  *param_1 = *puVar4;
  param_1[1] = uVar11;
  *puVar4 = uVar7;
  puVar8[-3] = uVar15;
  puVar8 = param_1 + 2;
  if (puVar8 < puVar4) {
LAB_0042dfae:
    while( true ) {
      puVar16 = puVar8 + -2;
      do {
        puVar9 = puVar16;
        puVar16 = puVar9 + 2;
      } while ((int)((uint)((float)puVar9[3] < (float)puVar12[1]) << 0x1f) < 0);
      puVar8 = puVar9 + 4;
      do {
        puVar10 = puVar4;
        puVar4 = puVar10 + -2;
      } while (-1 < (int)((uint)((float)puVar10[-1] < (float)puVar12[1]) << 0x1f));
      if (puVar4 < puVar16) break;
      uVar7 = *puVar16;
      uVar15 = puVar9[3];
      uVar11 = puVar10[-1];
      iVar2 = iVar2 + 1;
      *puVar16 = *puVar4;
      puVar9[3] = uVar11;
      *puVar4 = uVar7;
      puVar10[-1] = uVar15;
      if (puVar12 == puVar16) {
        puVar12 = puVar4;
      }
    }
    if (puVar16 == puVar12) goto LAB_0042e008;
  }
  else {
LAB_0042df82:
    puVar16 = param_1 + 2;
    if (puVar16 == puVar12) goto LAB_0042e008;
  }
  if ((int)((uint)((float)puVar12[1] < (float)puVar16[1]) << 0x1f) < 0) {
    iVar2 = iVar2 + 1;
    uVar7 = *puVar16;
    uVar11 = puVar16[1];
    uVar15 = puVar12[1];
    *puVar16 = *puVar12;
    puVar16[1] = uVar15;
    *puVar12 = uVar7;
    puVar12[1] = uVar11;
  }
LAB_0042e008:
  if (iVar2 == 0) {
    iVar2 = FUN_0042e468(param_1,puVar16,param_3);
    iVar5 = FUN_0042e468(puVar16 + 2,param_2,param_3);
    if (iVar5 != 0) goto LAB_0042e05c;
    puVar12 = puVar16 + 2;
    if (iVar2 != 0) goto joined_r0x0042dcfc;
  }
  if ((int)param_2 - (int)puVar16 <= (int)puVar16 - (int)param_1) {
    FUN_0042dce0(puVar16 + 2,param_2,param_3);
    param_2 = puVar16;
    goto LAB_0042dcec;
  }
  FUN_0042dce0(param_1,puVar16,param_3);
  puVar12 = puVar16 + 2;
  goto joined_r0x0042dcfc;
LAB_0042e05c:
  param_2 = puVar16;
  if (iVar2 != 0) {
    return;
  }
  goto LAB_0042dcec;
}


// ==== 0042e300  FUN_0042e300  size=358

int FUN_0042e300(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = (float)param_2[1];
  fVar7 = (float)param_3[1];
  if ((int)((uint)(fVar8 < (float)param_1[1]) << 0x1f) < 0) {
    uVar5 = *param_1;
    fVar3 = (float)param_1[1];
    if ((int)((uint)(fVar7 < fVar8) << 0x1f) < 0) {
      uVar2 = param_3[1];
      *param_1 = *param_3;
      param_1[1] = uVar2;
      *param_3 = uVar5;
      param_3[1] = fVar3;
      fVar7 = fVar3;
    }
    else {
      uVar2 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar2;
      *param_2 = uVar5;
      param_2[1] = fVar3;
      fVar7 = (float)param_3[1];
      if ((int)((uint)(fVar7 < fVar3) << 0x1f) < 0) {
        uVar2 = param_3[1];
        *param_2 = *param_3;
        param_2[1] = uVar2;
        *param_3 = uVar5;
        param_3[1] = fVar3;
        iVar4 = 2;
        bVar1 = (float)param_4[1] < fVar3;
        goto joined_r0x0042e3ca;
      }
    }
  }
  else {
    if (-1 < (int)((uint)(fVar7 < fVar8) << 0x1f)) {
      iVar4 = 0;
      bVar1 = (float)param_4[1] < fVar7;
      goto joined_r0x0042e3ca;
    }
    uVar2 = *param_2;
    fVar7 = (float)param_2[1];
    uVar5 = param_3[1];
    *param_2 = *param_3;
    param_2[1] = uVar5;
    *param_3 = uVar2;
    param_3[1] = fVar7;
    if ((int)((uint)((float)param_2[1] < (float)param_1[1]) << 0x1f) < 0) {
      uVar6 = *param_1;
      uVar2 = param_1[1];
      uVar5 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar5;
      *param_2 = uVar6;
      param_2[1] = uVar2;
      iVar4 = 2;
      bVar1 = (float)param_4[1] < (float)param_3[1];
      goto joined_r0x0042e3ca;
    }
  }
  iVar4 = 1;
  bVar1 = (float)param_4[1] < fVar7;
joined_r0x0042e3ca:
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return iVar4;
  }
  uVar5 = *param_3;
  uVar6 = param_3[1];
  uVar2 = param_4[1];
  *param_3 = *param_4;
  param_3[1] = uVar2;
  *param_4 = uVar5;
  param_4[1] = uVar6;
  if (-1 < (int)((uint)((float)param_3[1] < (float)param_2[1]) << 0x1f)) {
    return iVar4 + 1;
  }
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar2 = param_3[1];
  *param_2 = *param_3;
  param_2[1] = uVar2;
  *param_3 = uVar5;
  param_3[1] = uVar6;
  if (-1 < (int)((uint)((float)param_2[1] < (float)param_1[1]) << 0x1f)) {
    return iVar4 + 2;
  }
  uVar5 = *param_1;
  uVar2 = param_1[1];
  uVar6 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar6;
  *param_2 = uVar5;
  param_2[1] = uVar2;
  return iVar4 + 3;
}


// ==== 0042e468  FUN_0042e468  size=734

bool FUN_0042e468(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  
  switch((int)param_2 - (int)param_1 >> 3) {
  case 0:
  case 1:
    return true;
  case 2:
    if ((int)((uint)((float)param_2[-1] < (float)param_1[1]) << 0x1f) < 0) {
      uVar5 = *param_1;
      uVar7 = param_1[1];
      uVar8 = param_2[-1];
      *param_1 = param_2[-2];
      param_1[1] = uVar8;
      param_2[-2] = uVar5;
      param_2[-1] = uVar7;
      return true;
    }
    break;
  case 3:
    fVar12 = (float)param_1[3];
    if ((int)((uint)(fVar12 < (float)param_1[1]) << 0x1f) < 0) {
      uVar5 = *param_1;
      fVar13 = (float)param_1[1];
      if ((int)((uint)((float)param_2[-1] < fVar12) << 0x1f) < 0) {
        uVar7 = param_2[-1];
        *param_1 = param_2[-2];
        param_1[1] = uVar7;
      }
      else {
        *param_1 = param_1[2];
        param_1[1] = param_1[3];
        param_1[2] = uVar5;
        param_1[3] = fVar13;
        if (-1 < (int)((uint)((float)param_2[-1] < fVar13) << 0x1f)) {
          return true;
        }
        uVar7 = param_2[-1];
        param_1[2] = param_2[-2];
        param_1[3] = uVar7;
      }
      param_2[-2] = uVar5;
      param_2[-1] = fVar13;
      return true;
    }
    if ((int)((uint)((float)param_2[-1] < fVar12) << 0x1f) < 0) {
      uVar5 = param_1[2];
      uVar7 = param_1[3];
      uVar8 = param_2[-1];
      param_1[2] = param_2[-2];
      param_1[3] = uVar8;
      param_2[-2] = uVar5;
      param_2[-1] = uVar7;
      if ((int)((uint)((float)param_1[3] < (float)param_1[1]) << 0x1f) < 0) {
        uVar5 = param_1[2];
        uVar7 = param_1[3];
        param_1[2] = *param_1;
        param_1[3] = param_1[1];
        *param_1 = uVar5;
        param_1[1] = uVar7;
        return true;
      }
    }
    break;
  case 4:
    FUN_0042e300(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    return true;
  case 5:
    FUN_0042e300(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_3);
    if ((int)((uint)((float)param_2[-1] < (float)param_1[7]) << 0x1f) < 0) {
      uVar5 = param_1[6];
      uVar7 = param_1[7];
      uVar8 = param_2[-1];
      param_1[6] = param_2[-2];
      param_1[7] = uVar8;
      param_2[-2] = uVar5;
      param_2[-1] = uVar7;
      if ((int)((uint)((float)param_1[7] < (float)param_1[5]) << 0x1f) < 0) {
        uVar5 = param_1[6];
        fVar12 = (float)param_1[7];
        uVar7 = param_1[4];
        uVar8 = param_1[5];
        param_1[4] = uVar5;
        param_1[5] = fVar12;
        param_1[6] = uVar7;
        param_1[7] = uVar8;
        if (fVar12 < (float)param_1[3]) {
          uVar7 = param_1[2];
          uVar8 = param_1[3];
          param_1[2] = uVar5;
          param_1[3] = fVar12;
          param_1[4] = uVar7;
          param_1[5] = uVar8;
          if (fVar12 < (float)param_1[1]) {
            uVar7 = *param_1;
            uVar8 = param_1[1];
            *param_1 = uVar5;
            param_1[1] = fVar12;
            param_1[2] = uVar7;
            param_1[3] = uVar8;
          }
        }
      }
    }
    break;
  default:
    fVar13 = (float)param_1[3];
    fVar12 = (float)param_1[5];
    if ((int)((uint)(fVar13 < (float)param_1[1]) << 0x1f) < 0) {
      uVar5 = *param_1;
      fVar2 = (float)param_1[1];
      if ((int)((uint)(fVar12 < fVar13) << 0x1f) < 0) {
        uVar7 = param_1[4];
        uVar8 = param_1[5];
        param_1[4] = uVar5;
        param_1[5] = fVar2;
        *param_1 = uVar7;
        param_1[1] = uVar8;
      }
      else {
        *param_1 = param_1[2];
        param_1[1] = param_1[3];
        param_1[2] = uVar5;
        param_1[3] = fVar2;
        if ((int)((uint)(fVar12 < fVar2) << 0x1f) < 0) {
          param_1[2] = param_1[4];
          param_1[3] = param_1[5];
          param_1[4] = uVar5;
          param_1[5] = fVar2;
        }
      }
    }
    else if ((int)((uint)(fVar12 < fVar13) << 0x1f) < 0) {
      uVar5 = param_1[4];
      fVar12 = (float)param_1[5];
      uVar7 = param_1[2];
      uVar8 = param_1[3];
      param_1[2] = uVar5;
      param_1[3] = fVar12;
      param_1[4] = uVar7;
      param_1[5] = uVar8;
      if (fVar12 < (float)param_1[1]) {
        uVar7 = *param_1;
        uVar8 = param_1[1];
        *param_1 = uVar5;
        param_1[1] = fVar12;
        param_1[2] = uVar7;
        param_1[3] = uVar8;
      }
    }
    if (param_1 + 6 != param_2) {
      iVar11 = 0;
      iVar6 = 0;
      puVar3 = param_1 + 4;
      puVar10 = param_1 + 6;
      do {
        fVar12 = (float)puVar10[1];
        if ((int)((uint)(fVar12 < (float)puVar3[1]) << 0x1f) < 0) {
          uVar5 = *puVar10;
          iVar1 = iVar11;
          do {
            iVar4 = iVar1;
            *(undefined4 *)((int)param_1 + iVar4 + 0x18) =
                 *(undefined4 *)((int)param_1 + iVar4 + 0x10);
            *(undefined4 *)((int)param_1 + iVar4 + 0x1c) =
                 *(undefined4 *)((int)param_1 + iVar4 + 0x14);
            puVar3 = param_1;
            if (iVar4 == -0x10) goto LAB_0042e6ca;
            iVar1 = iVar4 + -8;
          } while (fVar12 < *(float *)((int)param_1 + iVar4 + 0xc));
          puVar3 = (undefined4 *)((int)param_1 + iVar4 + 0x10);
LAB_0042e6ca:
          iVar6 = iVar6 + 1;
          puVar3[1] = fVar12;
          *puVar3 = uVar5;
          if (iVar6 == 8) {
            return (int)puVar10 - (int)param_2 == -8;
          }
        }
        puVar9 = puVar10 + 2;
        iVar11 = iVar11 + 8;
        puVar3 = puVar10;
        puVar10 = puVar9;
      } while (puVar9 != param_2);
    }
    return true;
  }
  return true;
}


// ==== 0042e74c  FUN_0042e74c  size=64

int FUN_0042e74c(int param_1,uint *param_2,undefined1 (*param_3) [16])

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  uVar2 = *param_2;
  if ((uVar2 != 0) && (-1 < *(int *)(param_1 + 0x10) + -1)) {
    uVar1 = *(int *)(param_1 + 0x10) * 0x20 - 0x20;
    do {
      auVar4 = FloatVectorCompareGreaterThan(*(undefined1 (*) [16])(uVar2 + uVar1),*param_3,2);
      uVar3 = VectorPairwiseMax(auVar4._8_8_,auVar4._0_8_,4,1);
      uVar3 = VectorPairwiseMax(uVar3,uVar3,4,1);
      if ((int)uVar3 != 0) {
        return ((int)uVar1 >> 5) + 1;
      }
      uVar1 = uVar1 - 0x20;
    } while (!CARRY4(uVar2,uVar1));
  }
  return 0;
}


// ==== 0042e78c  FUN_0042e78c  size=204

void FUN_0042e78c(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar5 = *(int *)(param_2 + -4);
  piVar6 = *(int **)(*param_1 + *(int *)(param_2 + -8) * 4);
  iVar4 = piVar6[4];
  if (iVar4 == piVar6[5]) {
    iVar2 = iVar4 << 1;
    if (iVar4 == 0) {
      iVar2 = 8;
    }
    FUN_00408da0(piVar6 + 3,iVar2);
    iVar4 = piVar6[4];
  }
  *(int *)(piVar6[3] + iVar4 * 4) = iVar5;
  piVar6[4] = piVar6[4] + 1;
  iVar4 = *(int *)(*piVar6 + iVar5 * 8 + 4);
  uVar3 = param_1[3] - iVar4;
  uVar1 = iVar4 + param_1[4];
  param_1[3] = uVar3;
  param_1[4] = uVar1;
  if (uVar3 < uVar1) {
    iVar4 = param_1[1];
    if (iVar4 != 0) {
      iVar5 = 0;
      do {
        piVar6 = *(int **)(*param_1 + iVar5 * 4);
        if (piVar6 != (int *)0x0) {
          iVar2 = piVar6[4];
          if (iVar2 != 0) {
            iVar7 = 0;
            do {
              iVar8 = *piVar6;
              iVar9 = *(int *)(piVar6[3] + iVar7 * 4);
              (*SUB_006869a4)(*(undefined4 *)(iVar8 + iVar9 * 8));
              iVar7 = iVar7 + 1;
              *(undefined4 *)(iVar8 + iVar9 * 8) = 0;
              *(undefined4 *)(iVar8 + iVar9 * 8 + 4) = 0;
            } while (iVar2 != iVar7);
          }
          piVar6[4] = 0;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar4);
    }
    param_1[4] = 0;
    return;
  }
  return;
}


// ==== 0042e85c  FUN_0042e85c  size=276

void FUN_0042e85c(int *param_1,undefined1 (*param_2) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  
  param_1[3] = 0;
  param_1[1] = 0;
  if (param_1[0xd] != 0) {
    piVar7 = (int *)param_1[5];
    if (piVar7 != (int *)0x0) {
      iVar10 = param_1[0x11];
      piVar11 = piVar7 + param_1[6] * 2;
      piVar8 = piVar7;
      do {
        if (piVar7[1] != -1) {
          uVar4 = 0;
          do {
            iVar9 = piVar7[1];
            iVar6 = param_1[9];
            pauVar1 = (undefined1 (*) [16])(iVar10 + *(int *)(iVar6 + iVar9 * 0x10) * 0x50);
            uVar12 = *(undefined8 *)*pauVar1;
            uVar13 = *(undefined8 *)(*pauVar1 + 8);
            auVar15 = FloatVectorCompareGreaterThanOrEqual(*pauVar1,*param_2,2,0x20);
            uVar14 = VectorPairwiseMax(auVar15._8_8_,auVar15._0_8_,4,1);
            uVar14 = VectorPairwiseMax(uVar14,uVar14,4,1);
            if ((int)uVar14 != 0) {
              if (uVar4 == param_1[2]) {
                iVar2 = uVar4 << 1;
                if (uVar4 == 0) {
                  iVar2 = 8;
                }
                FUN_003ac7a4(param_1,iVar2);
                uVar4 = param_1[1];
              }
              uVar12 = FloatVectorAdd(uVar13,uVar12,2);
              iVar2 = *param_1;
              *(int *)(iVar2 + uVar4 * 8) = iVar6 + iVar9 * 0x10;
              uVar12 = FloatVectorPairwiseAdd(uVar12,uVar12,2);
              *(int *)(iVar2 + uVar4 * 8 + 4) = (int)uVar12;
              uVar4 = param_1[1] + 1;
              param_1[1] = uVar4;
            }
            do {
              piVar7 = (int *)*piVar7;
              while (piVar7 == (int *)0x0) {
                piVar8 = piVar8 + 2;
                piVar7 = piVar8;
                if (piVar8 == piVar11) goto LAB_0042e92a;
              }
            } while (piVar7[1] == -1);
          } while( true );
        }
        piVar7 = (int *)*piVar7;
      } while ((piVar7 != (int *)0x0) || (piVar7 = piVar8 + 2, piVar8 = piVar7, piVar7 != piVar11));
    }
    uVar4 = 0;
LAB_0042e92a:
    uVar3 = param_1[4];
    iVar10 = *param_1;
    uVar5 = uVar4;
    if (uVar4 > uVar3) {
      uVar5 = uVar3;
    }
    param_1[3] = uVar5;
    if (uVar4 <= uVar3) {
      FUN_0042ec40(iVar10,iVar10 + uVar4 * 8,auStack_40);
      return;
    }
    FUN_0042e970(iVar10,iVar10 + uVar3 * 8,iVar10 + uVar4 * 8,auStack_3c);
  }
  return;
}


// ==== 0042e970  FUN_0042e970  size=718

void FUN_0042e970(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  
  uVar3 = (int)param_2 - (int)param_1;
  bVar14 = SBORROW4(uVar3,9);
  iVar8 = uVar3 - 9;
  iVar11 = (int)uVar3 >> 3;
  if (8 < (int)uVar3) {
    bVar14 = SBORROW4(uVar3,0x10);
    iVar8 = uVar3 - 0x10;
  }
  if (iVar8 < 0 == bVar14) {
    iVar8 = (iVar11 + -2) / 2;
    iVar13 = iVar8;
    do {
      if (iVar13 <= iVar8) {
        iVar6 = iVar13 * 2 + 2;
        iVar12 = iVar13 * 2 + 1;
        puVar4 = param_1 + iVar12 * 2;
        if ((iVar6 < iVar11) && ((float)puVar4[3] < (float)puVar4[1])) {
          puVar4 = puVar4 + 2;
          iVar12 = iVar6;
        }
        puVar1 = param_1 + iVar13 * 2;
        fVar15 = (float)puVar1[1];
        if ((float)puVar4[1] <= fVar15) {
          uVar7 = *puVar1;
          do {
            puVar5 = puVar4;
            uVar9 = puVar5[1];
            *puVar1 = *puVar5;
            puVar1[1] = uVar9;
            if (iVar8 < iVar12) break;
            iVar6 = iVar12 * 2 + 2;
            iVar12 = iVar12 * 2 + 1;
            puVar4 = param_1 + iVar12 * 2;
            if ((iVar6 < iVar11) && ((float)puVar4[3] < (float)puVar4[1])) {
              puVar4 = puVar4 + 2;
              iVar12 = iVar6;
            }
            puVar1 = puVar5;
          } while ((float)puVar4[1] <= fVar15);
          puVar5[1] = fVar15;
          *puVar5 = uVar7;
        }
      }
      bVar14 = 0 < iVar13;
      iVar13 = iVar13 + -1;
    } while (bVar14);
  }
  if (param_2 != param_3) {
    if ((int)uVar3 < 0x10) {
      fVar15 = (float)param_1[1];
      puVar4 = param_2;
      do {
        if (fVar15 < (float)puVar4[1]) {
          uVar9 = *puVar4;
          fVar15 = (float)puVar4[1];
          uVar7 = param_1[1];
          *puVar4 = *param_1;
          puVar4[1] = uVar7;
          *param_1 = uVar9;
          param_1[1] = fVar15;
        }
        puVar4 = puVar4 + 2;
      } while (param_3 != puVar4);
    }
    else {
      puVar4 = param_2;
      do {
        if ((float)param_1[1] < (float)puVar4[1]) {
          uVar7 = *puVar4;
          fVar15 = (float)puVar4[1];
          uVar9 = param_1[1];
          *puVar4 = *param_1;
          puVar4[1] = uVar9;
          *param_1 = uVar7;
          param_1[1] = fVar15;
          puVar1 = param_1 + 2;
          if (uVar3 == 0x10) {
            iVar8 = 1;
          }
          else {
            iVar8 = 1;
            if ((float)param_1[5] < (float)param_1[3]) {
              puVar1 = param_1 + 4;
              iVar8 = 2;
            }
          }
          puVar5 = param_1;
          if ((float)puVar1[1] <= fVar15) {
            do {
              puVar2 = puVar1;
              uVar9 = puVar2[1];
              *puVar5 = *puVar2;
              puVar5[1] = uVar9;
              if ((iVar11 + -2) / 2 < iVar8) break;
              iVar13 = iVar8 * 2 + 2;
              iVar8 = iVar8 * 2 + 1;
              puVar1 = param_1 + iVar8 * 2;
              if ((iVar13 < iVar11) && ((float)puVar1[3] < (float)puVar1[1])) {
                puVar1 = puVar1 + 2;
                iVar8 = iVar13;
              }
              puVar5 = puVar2;
            } while ((float)puVar1[1] <= fVar15);
            *puVar2 = uVar7;
            puVar2[1] = fVar15;
          }
        }
        puVar4 = puVar4 + 2;
      } while (puVar4 != param_3);
    }
  }
  if (8 < (int)uVar3) {
    uVar3 = uVar3 >> 3;
    do {
      puVar4 = param_2 + -2;
      uVar7 = *param_1;
      uVar10 = param_1[1];
      uVar9 = param_2[-1];
      *param_1 = *puVar4;
      param_1[1] = uVar9;
      *puVar4 = uVar7;
      param_2[-1] = uVar10;
      if (uVar3 == 2) {
        return;
      }
      puVar1 = param_1 + 2;
      if ((int)uVar3 < 4) {
        iVar11 = 1;
      }
      else {
        iVar11 = 1;
        if ((float)param_1[5] < (float)param_1[3]) {
          puVar1 = param_1 + 4;
          iVar11 = 2;
        }
      }
      fVar15 = (float)param_1[1];
      if ((float)puVar1[1] <= fVar15) {
        uVar7 = *param_1;
        puVar5 = param_1;
        do {
          puVar2 = puVar1;
          uVar9 = puVar2[1];
          *puVar5 = *puVar2;
          puVar5[1] = uVar9;
          if ((int)(uVar3 - 3) / 2 < iVar11) break;
          iVar8 = iVar11 * 2 + 2;
          iVar11 = iVar11 * 2 + 1;
          puVar1 = param_1 + iVar11 * 2;
          if ((iVar8 < (int)(uVar3 - 1)) && ((float)puVar1[3] < (float)puVar1[1])) {
            puVar1 = puVar1 + 2;
            iVar11 = iVar8;
          }
          puVar5 = puVar2;
        } while ((float)puVar1[1] <= fVar15);
        puVar2[1] = fVar15;
        *puVar2 = uVar7;
      }
      bVar14 = 2 < (int)uVar3;
      param_2 = puVar4;
      uVar3 = uVar3 - 1;
    } while (bVar14);
  }
  return;
}


// ==== 0042ec40  FUN_0042ec40  size=1152

void FUN_0042ec40(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  bool bVar17;
  float fVar18;
  
LAB_0042ec4c:
  puVar13 = param_2 + -2;
  puVar12 = param_1;
joined_r0x0042ec5c:
  param_1 = puVar12;
  iVar2 = (int)param_2 - (int)param_1;
  uVar1 = iVar2 >> 3;
  if (uVar1 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0042efc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_0042efcc + (uint)*(ushort *)(&DAT_0042efcc + uVar1 * 2) * 2))();
    return;
  }
  if (0xf7 < iVar2) {
    puVar12 = param_1 + ((int)uVar1 / 2) * 2;
    if (iVar2 < 0x1f39) {
      fVar18 = (float)puVar12[1];
      if (fVar18 <= (float)param_1[1]) {
        if ((float)param_2[-1] <= fVar18) {
          iVar2 = 0;
        }
        else {
          uVar7 = *puVar12;
          uVar11 = puVar12[1];
          uVar15 = param_2[-1];
          *puVar12 = *puVar13;
          puVar12[1] = uVar15;
          *puVar13 = uVar7;
          param_2[-1] = uVar11;
          if ((float)param_1[1] < (float)puVar12[1]) {
            uVar7 = *param_1;
            uVar11 = param_1[1];
            uVar15 = puVar12[1];
            *param_1 = *puVar12;
            param_1[1] = uVar15;
            *puVar12 = uVar7;
            puVar12[1] = uVar11;
            goto LAB_0042ede4;
          }
LAB_0042edec:
          iVar2 = 1;
        }
      }
      else {
        uVar7 = *param_1;
        fVar3 = (float)param_1[1];
        if ((float)param_2[-1] <= fVar18) {
          uVar11 = puVar12[1];
          *param_1 = *puVar12;
          param_1[1] = uVar11;
          *puVar12 = uVar7;
          puVar12[1] = fVar3;
          if ((float)param_2[-1] <= fVar3) goto LAB_0042edec;
          uVar11 = param_2[-1];
          *puVar12 = *puVar13;
          puVar12[1] = uVar11;
          *puVar13 = uVar7;
          param_2[-1] = fVar3;
LAB_0042ede4:
          iVar2 = 2;
        }
        else {
          uVar11 = param_2[-1];
          *param_1 = *puVar13;
          param_1[1] = uVar11;
          *puVar13 = uVar7;
          param_2[-1] = fVar3;
          iVar2 = 1;
        }
      }
    }
    else {
      iVar2 = (int)(uVar1 + (uVar1 >> 0x1e)) >> 2;
      puVar8 = param_1 + iVar2 * 2;
      puVar4 = puVar12 + iVar2 * 2;
      iVar2 = FUN_0042f260(param_1,puVar8,puVar12,puVar4,param_3);
      if ((float)puVar4[1] < (float)param_2[-1]) {
        uVar7 = *puVar4;
        uVar11 = puVar4[1];
        uVar15 = param_2[-1];
        *puVar4 = *puVar13;
        puVar4[1] = uVar15;
        *puVar13 = uVar7;
        param_2[-1] = uVar11;
        if ((float)puVar4[1] <= (float)puVar12[1]) {
          iVar2 = iVar2 + 1;
        }
        else {
          uVar11 = *puVar12;
          uVar15 = puVar12[1];
          uVar7 = puVar4[1];
          *puVar12 = *puVar4;
          puVar12[1] = uVar7;
          *puVar4 = uVar11;
          puVar4[1] = uVar15;
          if ((float)puVar12[1] <= (float)puVar8[1]) {
            iVar2 = iVar2 + 2;
          }
          else {
            uVar7 = *puVar8;
            uVar11 = puVar8[1];
            uVar15 = puVar12[1];
            *puVar8 = *puVar12;
            puVar8[1] = uVar15;
            *puVar12 = uVar7;
            puVar12[1] = uVar11;
            if ((float)puVar8[1] <= (float)param_1[1]) {
              iVar2 = iVar2 + 3;
            }
            else {
              uVar7 = *param_1;
              uVar11 = param_1[1];
              iVar2 = iVar2 + 4;
              uVar15 = puVar8[1];
              *param_1 = *puVar8;
              param_1[1] = uVar15;
              *puVar8 = uVar7;
              puVar8[1] = uVar11;
            }
          }
        }
      }
    }
    fVar18 = (float)param_1[1];
    if (fVar18 <= (float)puVar12[1]) goto code_r0x0042ee08;
    puVar8 = param_1 + 2;
    puVar4 = puVar13;
    if (puVar13 <= puVar8) goto LAB_0042eee2;
    goto LAB_0042ef0e;
  }
  fVar3 = (float)param_1[3];
  fVar18 = (float)param_1[5];
  if (fVar3 <= (float)param_1[1]) {
    if (fVar3 < fVar18) {
      uVar7 = param_1[4];
      fVar18 = (float)param_1[5];
      uVar11 = param_1[2];
      uVar15 = param_1[3];
      param_1[2] = uVar7;
      param_1[3] = fVar18;
      param_1[4] = uVar11;
      param_1[5] = uVar15;
      if ((int)((uint)((float)param_1[1] < fVar18) << 0x1f) < 0) {
        uVar11 = *param_1;
        uVar15 = param_1[1];
        *param_1 = uVar7;
        param_1[1] = fVar18;
        param_1[2] = uVar11;
        param_1[3] = uVar15;
      }
    }
  }
  else {
    uVar7 = *param_1;
    fVar6 = (float)param_1[1];
    if (fVar18 <= fVar3) {
      *param_1 = param_1[2];
      param_1[1] = param_1[3];
      param_1[2] = uVar7;
      param_1[3] = fVar6;
      if (fVar6 < fVar18) {
        param_1[2] = param_1[4];
        param_1[3] = param_1[5];
        param_1[4] = uVar7;
        param_1[5] = fVar6;
      }
    }
    else {
      uVar11 = param_1[4];
      uVar15 = param_1[5];
      param_1[4] = uVar7;
      param_1[5] = fVar6;
      *param_1 = uVar11;
      param_1[1] = uVar15;
    }
  }
  if (param_1 + 6 == param_2) {
    return;
  }
  iVar2 = 0;
  puVar12 = param_1 + 6;
  puVar13 = param_1 + 4;
LAB_0042f21a:
  puVar4 = puVar12;
  fVar18 = (float)puVar4[1];
  if ((float)puVar13[1] < fVar18) {
    uVar7 = *puVar4;
    iVar5 = iVar2;
    do {
      iVar14 = iVar5;
      *(undefined4 *)((int)param_1 + iVar14 + 0x18) = *(undefined4 *)((int)param_1 + iVar14 + 0x10);
      *(undefined4 *)((int)param_1 + iVar14 + 0x1c) = *(undefined4 *)((int)param_1 + iVar14 + 0x14);
      puVar12 = param_1;
      if (iVar14 == -0x10) goto LAB_0042f208;
      iVar5 = iVar14 + -8;
    } while ((int)((uint)(*(float *)((int)param_1 + iVar14 + 0xc) < fVar18) << 0x1f) < 0);
    puVar12 = (undefined4 *)((int)param_1 + iVar14 + 0x10);
LAB_0042f208:
    puVar12[1] = fVar18;
    *puVar12 = uVar7;
  }
  iVar2 = iVar2 + 8;
  puVar12 = puVar4 + 2;
  puVar13 = puVar4;
  if (puVar4 + 2 == param_2) {
    return;
  }
  goto LAB_0042f21a;
code_r0x0042ee08:
  puVar4 = param_2;
  while (puVar8 = puVar4, param_1 + 4 != puVar8) {
    puVar4 = puVar8 + -2;
    if ((float)puVar12[1] < (float)puVar8[-3]) goto LAB_0042eec6;
  }
  puVar4 = param_1 + 2;
  if (fVar18 <= (float)param_2[-1]) {
    bVar17 = puVar4 == puVar13;
    puVar4 = param_1 + 4;
    if (bVar17) {
      return;
    }
    while (fVar18 <= (float)puVar4[-1]) {
      puVar4 = puVar4 + 2;
      if (param_2 == puVar4) {
        return;
      }
    }
    uVar7 = puVar4[-2];
    uVar11 = puVar4[-1];
    uVar15 = param_2[-1];
    puVar4[-2] = *puVar13;
    puVar4[-1] = uVar15;
    *puVar13 = uVar7;
    param_2[-1] = uVar11;
  }
  puVar8 = puVar13;
  if (puVar4 == puVar13) {
    return;
  }
  while( true ) {
    puVar12 = puVar4 + -2;
    do {
      puVar16 = puVar12;
      puVar12 = puVar16 + 2;
    } while ((float)param_1[1] <= (float)puVar16[3]);
    puVar4 = puVar16 + 4;
    do {
      puVar9 = puVar8;
      puVar8 = puVar9 + -2;
    } while ((float)puVar9[-1] < (float)param_1[1]);
    if (puVar8 <= puVar12) break;
    uVar7 = *puVar12;
    uVar15 = puVar16[3];
    uVar11 = puVar9[-1];
    *puVar12 = *puVar8;
    puVar16[3] = uVar11;
    *puVar8 = uVar7;
    puVar9[-1] = uVar15;
  }
  goto joined_r0x0042ec5c;
LAB_0042eec6:
  puVar4 = puVar8 + -4;
  iVar2 = iVar2 + 1;
  uVar7 = *param_1;
  uVar15 = param_1[1];
  uVar11 = puVar8[-3];
  *param_1 = *puVar4;
  param_1[1] = uVar11;
  *puVar4 = uVar7;
  puVar8[-3] = uVar15;
  puVar8 = param_1 + 2;
  if (puVar8 < puVar4) {
LAB_0042ef0e:
    while( true ) {
      puVar16 = puVar8 + -2;
      do {
        puVar9 = puVar16;
        puVar16 = puVar9 + 2;
      } while ((float)puVar12[1] < (float)puVar9[3]);
      puVar8 = puVar9 + 4;
      do {
        puVar10 = puVar4;
        puVar4 = puVar10 + -2;
      } while ((float)puVar10[-1] <= (float)puVar12[1]);
      if (puVar4 < puVar16) break;
      uVar7 = *puVar16;
      uVar15 = puVar9[3];
      uVar11 = puVar10[-1];
      iVar2 = iVar2 + 1;
      *puVar16 = *puVar4;
      puVar9[3] = uVar11;
      *puVar4 = uVar7;
      puVar10[-1] = uVar15;
      if (puVar12 == puVar16) {
        puVar12 = puVar4;
      }
    }
    if (puVar16 == puVar12) goto LAB_0042ef68;
  }
  else {
LAB_0042eee2:
    puVar16 = param_1 + 2;
    if (puVar16 == puVar12) goto LAB_0042ef68;
  }
  if ((float)puVar16[1] < (float)puVar12[1]) {
    iVar2 = iVar2 + 1;
    uVar7 = *puVar16;
    uVar11 = puVar16[1];
    uVar15 = puVar12[1];
    *puVar16 = *puVar12;
    puVar16[1] = uVar15;
    *puVar12 = uVar7;
    puVar12[1] = uVar11;
  }
LAB_0042ef68:
  if (iVar2 == 0) {
    iVar2 = FUN_0042f3c8(param_1,puVar16,param_3);
    iVar5 = FUN_0042f3c8(puVar16 + 2,param_2,param_3);
    if (iVar5 != 0) goto LAB_0042efbc;
    puVar12 = puVar16 + 2;
    if (iVar2 != 0) goto joined_r0x0042ec5c;
  }
  if ((int)param_2 - (int)puVar16 <= (int)puVar16 - (int)param_1) {
    FUN_0042ec40(puVar16 + 2,param_2,param_3);
    param_2 = puVar16;
    goto LAB_0042ec4c;
  }
  FUN_0042ec40(param_1,puVar16,param_3);
  puVar12 = puVar16 + 2;
  goto joined_r0x0042ec5c;
LAB_0042efbc:
  param_2 = puVar16;
  if (iVar2 != 0) {
    return;
  }
  goto LAB_0042ec4c;
}


// ==== 0042f260  FUN_0042f260  size=358

int FUN_0042f260(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = (float)param_2[1];
  fVar6 = (float)param_3[1];
  if (fVar7 <= (float)param_1[1]) {
    if (fVar6 <= fVar7) {
      iVar3 = 0;
      if ((float)param_4[1] <= fVar6) {
        return 0;
      }
      goto LAB_0042f35a;
    }
    uVar1 = *param_2;
    fVar6 = (float)param_2[1];
    uVar4 = param_3[1];
    *param_2 = *param_3;
    param_2[1] = uVar4;
    *param_3 = uVar1;
    param_3[1] = fVar6;
    if ((float)param_1[1] < (float)param_2[1]) {
      uVar5 = *param_1;
      uVar1 = param_1[1];
      uVar4 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar4;
      *param_2 = uVar5;
      param_2[1] = uVar1;
      iVar3 = 2;
      if ((float)param_4[1] <= (float)param_3[1]) {
        return 2;
      }
      goto LAB_0042f35a;
    }
  }
  else {
    uVar4 = *param_1;
    fVar2 = (float)param_1[1];
    if (fVar6 <= fVar7) {
      uVar1 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar1;
      *param_2 = uVar4;
      param_2[1] = fVar2;
      fVar6 = (float)param_3[1];
      if (fVar2 < fVar6) {
        uVar1 = param_3[1];
        *param_2 = *param_3;
        param_2[1] = uVar1;
        *param_3 = uVar4;
        param_3[1] = fVar2;
        iVar3 = 2;
        if ((float)param_4[1] <= fVar2) {
          return 2;
        }
        goto LAB_0042f35a;
      }
    }
    else {
      uVar1 = param_3[1];
      *param_1 = *param_3;
      param_1[1] = uVar1;
      *param_3 = uVar4;
      param_3[1] = fVar2;
      fVar6 = fVar2;
    }
  }
  iVar3 = 1;
  if ((float)param_4[1] <= fVar6) {
    return 1;
  }
LAB_0042f35a:
  uVar4 = *param_3;
  uVar5 = param_3[1];
  uVar1 = param_4[1];
  *param_3 = *param_4;
  param_3[1] = uVar1;
  *param_4 = uVar4;
  param_4[1] = uVar5;
  if ((float)param_3[1] <= (float)param_2[1]) {
    return iVar3 + 1;
  }
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar1 = param_3[1];
  *param_2 = *param_3;
  param_2[1] = uVar1;
  *param_3 = uVar4;
  param_3[1] = uVar5;
  if ((float)param_1[1] < (float)param_2[1]) {
    uVar4 = *param_1;
    uVar1 = param_1[1];
    uVar5 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar5;
    *param_2 = uVar4;
    param_2[1] = uVar1;
    return iVar3 + 3;
  }
  return iVar3 + 2;
}


// ==== 0042f3c8  FUN_0042f3c8  size=734

bool FUN_0042f3c8(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  
  switch((int)param_2 - (int)param_1 >> 3) {
  case 0:
  case 1:
    return true;
  case 2:
    if ((float)param_1[1] < (float)param_2[-1]) {
      uVar5 = *param_1;
      uVar7 = param_1[1];
      uVar8 = param_2[-1];
      *param_1 = param_2[-2];
      param_1[1] = uVar8;
      param_2[-2] = uVar5;
      param_2[-1] = uVar7;
      return true;
    }
    break;
  case 3:
    fVar12 = (float)param_1[3];
    if ((float)param_1[1] < fVar12) {
      uVar5 = *param_1;
      fVar13 = (float)param_1[1];
      if ((float)param_2[-1] <= fVar12) {
        *param_1 = param_1[2];
        param_1[1] = param_1[3];
        param_1[2] = uVar5;
        param_1[3] = fVar13;
        if ((float)param_2[-1] <= fVar13) {
          return true;
        }
        uVar7 = param_2[-1];
        param_1[2] = param_2[-2];
        param_1[3] = uVar7;
      }
      else {
        uVar7 = param_2[-1];
        *param_1 = param_2[-2];
        param_1[1] = uVar7;
      }
      param_2[-2] = uVar5;
      param_2[-1] = fVar13;
      return true;
    }
    if (fVar12 < (float)param_2[-1]) {
      uVar5 = param_1[2];
      uVar7 = param_1[3];
      uVar8 = param_2[-1];
      param_1[2] = param_2[-2];
      param_1[3] = uVar8;
      param_2[-2] = uVar5;
      param_2[-1] = uVar7;
      if ((float)param_1[1] < (float)param_1[3]) {
        uVar5 = param_1[2];
        uVar7 = param_1[3];
        param_1[2] = *param_1;
        param_1[3] = param_1[1];
        *param_1 = uVar5;
        param_1[1] = uVar7;
        return true;
      }
    }
    break;
  case 4:
    FUN_0042f260(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    return true;
  case 5:
    FUN_0042f260(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_3);
    if ((float)param_1[7] < (float)param_2[-1]) {
      uVar5 = param_1[6];
      uVar7 = param_1[7];
      uVar8 = param_2[-1];
      param_1[6] = param_2[-2];
      param_1[7] = uVar8;
      param_2[-2] = uVar5;
      param_2[-1] = uVar7;
      if ((float)param_1[5] < (float)param_1[7]) {
        uVar5 = param_1[6];
        fVar12 = (float)param_1[7];
        uVar7 = param_1[4];
        uVar8 = param_1[5];
        param_1[4] = uVar5;
        param_1[5] = fVar12;
        param_1[6] = uVar7;
        param_1[7] = uVar8;
        if ((int)((uint)((float)param_1[3] < fVar12) << 0x1f) < 0) {
          uVar7 = param_1[2];
          uVar8 = param_1[3];
          param_1[2] = uVar5;
          param_1[3] = fVar12;
          param_1[4] = uVar7;
          param_1[5] = uVar8;
          if ((int)((uint)((float)param_1[1] < fVar12) << 0x1f) < 0) {
            uVar7 = *param_1;
            uVar8 = param_1[1];
            *param_1 = uVar5;
            param_1[1] = fVar12;
            param_1[2] = uVar7;
            param_1[3] = uVar8;
          }
        }
      }
    }
    break;
  default:
    fVar13 = (float)param_1[3];
    fVar12 = (float)param_1[5];
    if (fVar13 <= (float)param_1[1]) {
      if (fVar13 < fVar12) {
        uVar5 = param_1[4];
        fVar12 = (float)param_1[5];
        uVar7 = param_1[2];
        uVar8 = param_1[3];
        param_1[2] = uVar5;
        param_1[3] = fVar12;
        param_1[4] = uVar7;
        param_1[5] = uVar8;
        if ((int)((uint)((float)param_1[1] < fVar12) << 0x1f) < 0) {
          uVar7 = *param_1;
          uVar8 = param_1[1];
          *param_1 = uVar5;
          param_1[1] = fVar12;
          param_1[2] = uVar7;
          param_1[3] = uVar8;
        }
      }
    }
    else {
      uVar5 = *param_1;
      fVar2 = (float)param_1[1];
      if (fVar12 <= fVar13) {
        *param_1 = param_1[2];
        param_1[1] = param_1[3];
        param_1[2] = uVar5;
        param_1[3] = fVar2;
        if (fVar2 < fVar12) {
          param_1[2] = param_1[4];
          param_1[3] = param_1[5];
          param_1[4] = uVar5;
          param_1[5] = fVar2;
        }
      }
      else {
        uVar7 = param_1[4];
        uVar8 = param_1[5];
        param_1[4] = uVar5;
        param_1[5] = fVar2;
        *param_1 = uVar7;
        param_1[1] = uVar8;
      }
    }
    if (param_1 + 6 != param_2) {
      iVar11 = 0;
      iVar6 = 0;
      puVar3 = param_1 + 4;
      puVar10 = param_1 + 6;
      do {
        fVar12 = (float)puVar10[1];
        if ((float)puVar3[1] < fVar12) {
          uVar5 = *puVar10;
          iVar1 = iVar11;
          do {
            iVar4 = iVar1;
            *(undefined4 *)((int)param_1 + iVar4 + 0x18) =
                 *(undefined4 *)((int)param_1 + iVar4 + 0x10);
            *(undefined4 *)((int)param_1 + iVar4 + 0x1c) =
                 *(undefined4 *)((int)param_1 + iVar4 + 0x14);
            puVar3 = param_1;
            if (iVar4 == -0x10) goto LAB_0042f62a;
            iVar1 = iVar4 + -8;
          } while ((int)((uint)(*(float *)((int)param_1 + iVar4 + 0xc) < fVar12) << 0x1f) < 0);
          puVar3 = (undefined4 *)((int)param_1 + iVar4 + 0x10);
LAB_0042f62a:
          iVar6 = iVar6 + 1;
          puVar3[1] = fVar12;
          *puVar3 = uVar5;
          if (iVar6 == 8) {
            return (int)puVar10 - (int)param_2 == -8;
          }
        }
        puVar9 = puVar10 + 2;
        iVar11 = iVar11 + 8;
        puVar3 = puVar10;
        puVar10 = puVar9;
      } while (puVar9 != param_2);
    }
    return true;
  }
  return true;
}


// ==== 0042f6ac  FUN_0042f6ac  size=92

void FUN_0042f6ac(int *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  if (param_2 <= (uint)param_1[2]) {
    return;
  }
  puVar2 = (undefined8 *)(*DAT_006869a0)(param_2 * 0xc);
  if (param_1[2] != 0) {
    puVar3 = (undefined8 *)*param_1;
    if (param_1[1] != 0) {
      iVar4 = param_1[1] * 0xc;
      puVar5 = puVar2;
      do {
        uVar6 = *puVar3;
        iVar4 = iVar4 + -0xc;
        puVar1 = puVar3 + 1;
        puVar3 = (undefined8 *)((int)puVar3 + 0xc);
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)puVar1;
        *puVar5 = uVar6;
        puVar5 = (undefined8 *)((int)puVar5 + 0xc);
      } while (iVar4 != 0);
      puVar3 = (undefined8 *)*param_1;
    }
    (*SUB_006869a4)(puVar3);
  }
  param_1[2] = param_2;
  *param_1 = (int)puVar2;
  return;
}


// ==== 0042f710  FUN_0042f710  size=186

int FUN_0042f710(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  uVar1 = param_1[1];
  uVar5 = 0x1f - LZCOUNT(param_2);
  if (uVar1 < uVar5) {
    iVar6 = LZCOUNT(param_2) + uVar1 + -0x1f;
    do {
      if (uVar1 == param_1[2]) {
        iVar4 = uVar1 << 1;
        if (uVar1 == 0) {
          iVar4 = 8;
        }
        FUN_003dc55c(param_1,iVar4);
        uVar1 = param_1[1];
      }
      bVar7 = iVar6 != -1;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(*param_1 + uVar1 * 4) = 0;
      uVar1 = param_1[1] + 1;
      param_1[1] = uVar1;
    } while (bVar7);
  }
  if ((uVar5 == uVar1) || (*(int *)(*param_1 + uVar5 * 4) == 0)) {
    puVar2 = (undefined4 *)(*DAT_006869a0)(0x18);
    *puVar2 = 0;
    puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[4] = 0;
    puVar2[5] = 0;
    if (uVar5 == param_1[1]) {
      uVar1 = uVar5;
      if (uVar5 == param_1[2]) {
        iVar6 = uVar5 * 2;
        if (uVar5 == 0) {
          iVar6 = 8;
        }
        FUN_003dc55c(param_1,iVar6);
        uVar1 = param_1[1];
      }
      *(undefined4 **)(*param_1 + uVar1 * 4) = puVar2;
      param_1[1] = param_1[1] + 1;
    }
    else {
      *(undefined4 **)(*param_1 + uVar5 * 4) = puVar2;
    }
  }
  piVar3 = (int *)FUN_0042f7d0(param_1,uVar5,param_2);
  return *piVar3 + 8;
}


// ==== 0042f7d0  FUN_0042f7d0  size=296

int FUN_0042f7d0(int *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  
  piVar9 = *(int **)(*param_1 + param_2 * 4);
  iVar4 = piVar9[4];
  if (iVar4 != 0) {
    iVar7 = *piVar9;
    iVar6 = 0;
    iVar2 = piVar9[3];
    do {
      iVar10 = *(int *)(iVar2 + iVar6 * 4);
      iVar8 = iVar7 + iVar10 * 8;
      if (*(int *)(iVar7 + iVar10 * 8) == 0) {
        puVar1 = (uint *)(iVar8 + 4);
        *puVar1 = param_3;
        piVar3 = (int *)(*DAT_006869a0)(param_3 + 8);
        *(int **)(iVar7 + iVar10 * 8) = piVar3;
        *piVar3 = param_2;
        piVar3[1] = piVar9[1];
        param_1[3] = *puVar1 + param_1[3];
        iVar4 = piVar9[4] + -1;
        piVar9[4] = iVar4;
        if (iVar4 != iVar6) {
          *(undefined4 *)(piVar9[3] + iVar6 * 4) = *(undefined4 *)(piVar9[3] + iVar4 * 4);
        }
        iVar4 = param_1[3];
        param_1[4] = param_1[4] - *puVar1;
        uVar5 = *puVar1;
LAB_0042f8ea:
        param_1[3] = iVar4 + uVar5;
        return iVar8;
      }
      puVar1 = (uint *)(iVar8 + 4);
      if (param_3 <= *puVar1) {
        iVar4 = iVar4 + -1;
        piVar9[4] = iVar4;
        if (iVar4 != iVar6) {
          *(undefined4 *)(iVar2 + iVar6 * 4) = *(undefined4 *)(iVar2 + iVar4 * 4);
        }
        iVar4 = param_1[3];
        param_1[4] = param_1[4] - *puVar1;
        uVar5 = *puVar1;
        goto LAB_0042f8ea;
      }
      iVar6 = iVar6 + 1;
    } while (iVar4 != iVar6);
  }
  piVar3 = (int *)(*DAT_006869a0)(param_3 + 8);
  *piVar3 = param_2;
  piVar3[1] = piVar9[1];
  param_1[3] = param_1[3] + param_3;
  iVar4 = piVar9[1];
  if (iVar4 == piVar9[2]) {
    iVar2 = iVar4 << 1;
    if (iVar4 == 0) {
      iVar2 = 8;
    }
    FUN_003ac7a4(piVar9,iVar2);
    iVar4 = piVar9[1];
  }
  iVar2 = *piVar9;
  *(int **)(iVar2 + iVar4 * 8) = piVar3;
  *(uint *)(iVar2 + iVar4 * 8 + 4) = param_3;
  iVar4 = piVar9[1];
  piVar9[1] = iVar4 + 1;
  return *piVar9 + iVar4 * 8;
}


// ==== 0042f900  FUN_0042f900  size=328

void FUN_0042f900(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (param_1 == param_2) goto LAB_0042f9ac;
  param_1[1] = param_2[1];
  puVar1 = (undefined8 *)*param_1;
  if (param_2[1] == 0) {
    param_1[2] = param_2[2];
    goto LAB_0042f9ac;
  }
  if (param_1[2] < param_2[1]) {
    if (puVar1 != (undefined8 *)0x0) {
      (*SUB_006869a4)();
    }
LAB_0042f940:
    uVar4 = param_2[2];
    param_1[2] = uVar4;
    puVar1 = (undefined8 *)(*DAT_006869a0)(uVar4 << 3);
    *param_1 = (uint)puVar1;
    puVar6 = (undefined8 *)param_2[1];
  }
  else {
    if (puVar1 == (undefined8 *)0x0) goto LAB_0042f940;
    param_1[2] = param_2[2];
    puVar6 = (undefined8 *)param_2[1];
  }
  if (puVar6 != (undefined8 *)0x0) {
    puVar8 = (undefined8 *)*param_2;
    uVar4 = (int)puVar6 * 8 - 8;
    puVar5 = puVar8 + (int)puVar6;
    if (uVar4 != 0) {
      if (puVar1 < puVar5) {
        puVar6 = puVar1 + (int)puVar6;
      }
      if (puVar1 >= puVar5 || puVar6 <= puVar8) {
        uVar10 = (uVar4 >> 3) + 1;
        uVar11 = uVar10 & 0xfffffffe;
        puVar7 = puVar8 + uVar11;
        puVar6 = puVar1 + uVar11;
        uVar4 = uVar11;
        do {
          uVar12 = *puVar8;
          uVar13 = puVar8[1];
          puVar8 = puVar8 + 2;
          uVar4 = uVar4 - 2;
          *puVar1 = uVar12;
          puVar1[1] = uVar13;
          puVar1 = puVar1 + 2;
        } while (uVar4 != 0);
        puVar1 = puVar6;
        puVar8 = puVar7;
        if (uVar10 == uVar11) goto LAB_0042f9ac;
      }
    }
    do {
      uVar2 = *(undefined4 *)puVar8;
      uVar9 = *(undefined4 *)((int)puVar8 + 4);
      puVar8 = puVar8 + 1;
      *(undefined4 *)puVar1 = uVar2;
      *(undefined4 *)((int)puVar1 + 4) = uVar9;
      puVar1 = puVar1 + 1;
    } while (puVar5 != puVar8);
  }
LAB_0042f9ac:
  param_1[0x16] = param_3;
  uVar4 = param_1[1] * param_4;
  param_1[0x14] = param_4;
  uVar10 = uVar4 * (param_3 + 1) * (param_3 + 1);
  if (param_1[5] < uVar4) {
    if (param_1[3] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[3] - 4));
    }
    iVar3 = (*DAT_006869a0)(uVar4 * 4 + 0x13);
    uVar11 = iVar3 + 0x13U & 0xfffffff0;
    *(int *)(uVar11 - 4) = iVar3;
    param_1[3] = uVar11;
    param_1[5] = uVar4;
    uVar11 = param_1[8];
    param_1[4] = uVar4;
  }
  else {
    uVar11 = param_1[8];
    param_1[4] = uVar4;
  }
  if (uVar10 <= uVar11) {
    param_1[7] = uVar10;
    return;
  }
  if (param_1[6] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[6] - 4));
  }
  iVar3 = (*DAT_006869a0)(uVar10 * 4 + 0x13);
  uVar4 = iVar3 + 0x13U & 0xfffffff0;
  *(int *)(uVar4 - 4) = iVar3;
  param_1[6] = uVar4;
  param_1[8] = uVar10;
  param_1[7] = uVar10;
  return;
}


// ==== 0042fa60  FUN_0042fa60  size=1544

void FUN_0042fa60(undefined4 *param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  int iVar6;
  undefined1 (*pauVar7) [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_198;
  float local_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  pauVar5 = (undefined1 (*) [16])*param_1;
  local_220 = *(undefined4 *)*pauVar5;
  uStack_21c = *(undefined4 *)(*pauVar5 + 4);
  local_80 = *(undefined8 *)*pauVar5;
  uStack_218 = *(undefined4 *)(*pauVar5 + 8);
  uStack_214 = *(undefined4 *)(*pauVar5 + 0xc);
  uStack_78 = *(undefined8 *)(*pauVar5 + 8);
  local_1f0 = *(undefined4 *)pauVar5[1];
  uStack_1ec = *(undefined4 *)(pauVar5[1] + 4);
  uStack_1e8 = *(undefined4 *)(pauVar5[1] + 8);
  uStack_1e4 = *(undefined4 *)(pauVar5[1] + 0xc);
  auVar10 = pauVar5[2];
  local_170 = auVar10._0_8_;
  uStack_168 = auVar10._8_8_;
  local_1d0 = *(undefined4 *)pauVar5[3];
  uStack_1cc = *(undefined4 *)(pauVar5[3] + 4);
  uStack_1c8 = *(undefined4 *)(pauVar5[3] + 8);
  uStack_1c4 = *(undefined4 *)(pauVar5[3] + 0xc);
  auVar9 = pauVar5[4];
  local_150 = auVar9._0_8_;
  uStack_148 = auVar9._8_8_;
  local_200 = *(undefined4 *)pauVar5[5];
  uStack_1fc = *(undefined4 *)(pauVar5[5] + 4);
  uStack_1f8 = *(undefined4 *)(pauVar5[5] + 8);
  uStack_1f4 = *(undefined4 *)(pauVar5[5] + 0xc);
  local_1e0 = *(undefined4 *)pauVar5[6];
  uStack_1dc = *(undefined4 *)(pauVar5[6] + 4);
  uStack_1d8 = *(undefined4 *)(pauVar5[6] + 8);
  uStack_1d4 = *(undefined4 *)(pauVar5[6] + 0xc);
  auVar24 = pauVar5[7];
  local_120 = auVar24._0_8_;
  uStack_118 = auVar24._8_8_;
  auVar8 = pauVar5[8];
  local_250 = auVar8._0_8_;
  uStack_248 = auVar8._8_8_;
  auVar22 = pauVar5[9];
  auVar23 = pauVar5[10];
  local_210 = *(undefined4 *)pauVar5[0xb];
  uStack_20c = *(undefined4 *)(pauVar5[0xb] + 4);
  uStack_208 = *(undefined4 *)(pauVar5[0xb] + 8);
  uStack_204 = *(undefined4 *)(pauVar5[0xb] + 0xc);
  auVar20 = pauVar5[0xc];
  local_1b0 = *(undefined4 *)pauVar5[0xd];
  uStack_1ac = *(undefined4 *)(pauVar5[0xd] + 4);
  uStack_1a8 = *(undefined4 *)(pauVar5[0xd] + 8);
  uStack_1a4 = *(undefined4 *)(pauVar5[0xd] + 0xc);
  local_1c0 = *(undefined4 *)pauVar5[0xe];
  uStack_1bc = *(undefined4 *)(pauVar5[0xe] + 4);
  uStack_1b8 = *(undefined4 *)(pauVar5[0xe] + 8);
  uStack_1b4 = *(undefined4 *)(pauVar5[0xe] + 0xc);
  auVar15 = pauVar5[0xf];
  local_230 = auVar15._0_8_;
  uStack_228 = auVar15._8_8_;
  auVar21 = pauVar5[0x10];
  local_90 = auVar21._0_8_;
  uStack_88 = auVar21._8_8_;
  local_160 = local_1d0;
  uStack_15c = uStack_1cc;
  uStack_158 = uStack_1c8;
  uStack_154 = uStack_1c4;
  local_140 = local_200;
  uStack_13c = uStack_1fc;
  uStack_138 = uStack_1f8;
  uStack_134 = uStack_1f4;
  local_130 = local_1e0;
  uStack_12c = uStack_1dc;
  uStack_128 = uStack_1d8;
  uStack_124 = uStack_1d4;
  if (1 < (uint)param_1[3]) {
    iVar6 = param_1[3] - 1;
    do {
      pauVar7 = pauVar5 + 0x11;
      iVar6 = iVar6 + -1;
      auVar21._4_4_ = uStack_21c;
      auVar21._0_4_ = local_220;
      auVar21._8_4_ = uStack_218;
      auVar21._12_4_ = uStack_214;
      auVar15 = FloatVectorAdd(auVar21,*pauVar7,2);
      local_80 = auVar15._0_8_;
      local_220 = auVar15._0_4_;
      uStack_21c = auVar15._4_4_;
      uStack_78 = auVar15._8_8_;
      uStack_218 = auVar15._8_4_;
      uStack_214 = auVar15._12_4_;
      auVar15 = *pauVar7;
      auVar21 = FloatVectorMult(auVar15,pauVar5[0x21],2,0x20);
      auVar12 = FloatVectorMult(auVar15,pauVar5[0x14],2,0x20);
      auVar4._8_8_ = uStack_88;
      auVar4._0_8_ = local_90;
      auVar21 = FloatVectorAdd(auVar21,auVar4,2);
      auVar13._4_4_ = uStack_1ec;
      auVar13._0_4_ = local_1f0;
      auVar13._8_4_ = uStack_1e8;
      auVar13._12_4_ = uStack_1e4;
      auVar16 = FloatVectorMult(auVar15,pauVar5[0x1b],2,0x20);
      auVar11._4_4_ = uStack_1dc;
      auVar11._0_4_ = local_1e0;
      auVar11._8_4_ = uStack_1d8;
      auVar11._12_4_ = uStack_1d4;
      auVar23 = FloatVectorAdd(auVar16,auVar23,2);
      auVar16._4_4_ = uStack_20c;
      auVar16._0_4_ = local_210;
      auVar16._8_4_ = uStack_208;
      auVar16._12_4_ = uStack_204;
      auVar17 = FloatVectorMult(auVar15,pauVar5[0x1a],2,0x20);
      auVar19._4_4_ = uStack_1fc;
      auVar19._0_4_ = local_200;
      auVar19._8_4_ = uStack_1f8;
      auVar19._12_4_ = uStack_1f4;
      auVar22 = FloatVectorAdd(auVar17,auVar22,2);
      auVar17 = FloatVectorMult(auVar15,pauVar5[0x19],2,0x20);
      auVar8 = FloatVectorAdd(auVar17,auVar8,2);
      auVar17 = FloatVectorMult(auVar15,pauVar5[0x18],2,0x20);
      auVar24 = FloatVectorAdd(auVar17,auVar24,2);
      auVar18 = FloatVectorMult(auVar15,pauVar5[0x17],2,0x20);
      auVar17._4_4_ = uStack_1cc;
      auVar17._0_4_ = local_1d0;
      auVar17._8_4_ = uStack_1c8;
      auVar17._12_4_ = uStack_1c4;
      auVar17 = FloatVectorAdd(auVar12,auVar17,2);
      local_120 = auVar24._0_8_;
      uStack_118 = auVar24._8_8_;
      auVar11 = FloatVectorAdd(auVar18,auVar11,2);
      auVar12 = FloatVectorMult(auVar15,pauVar5[0x16],2,0x20);
      uStack_12c = auVar11._4_4_;
      local_130 = auVar11._0_4_;
      uStack_124 = auVar11._12_4_;
      uStack_128 = auVar11._8_4_;
      auVar11 = FloatVectorAdd(auVar12,auVar19,2);
      auVar19 = FloatVectorMult(auVar15,pauVar5[0x15],2,0x20);
      uStack_13c = auVar11._4_4_;
      local_140 = auVar11._0_4_;
      uStack_134 = auVar11._12_4_;
      uStack_138 = auVar11._8_4_;
      auVar9 = FloatVectorAdd(auVar19,auVar9,2);
      auVar19 = FloatVectorMult(auVar15,pauVar5[0x12],2,0x20);
      auVar19 = FloatVectorAdd(auVar19,auVar13,2);
      auVar13 = FloatVectorMult(auVar15,pauVar5[0x13],2,0x20);
      auVar10 = FloatVectorAdd(auVar13,auVar10,2);
      auVar13 = FloatVectorMult(auVar15,pauVar5[0x1c],2,0x20);
      local_170 = auVar10._0_8_;
      uStack_168 = auVar10._8_8_;
      auVar13 = FloatVectorAdd(auVar13,auVar16,2);
      auVar16 = FloatVectorMult(auVar15,pauVar5[0x1d],2,0x20);
      auVar20 = FloatVectorAdd(auVar16,auVar20,2);
      auVar16 = FloatVectorMult(auVar15,pauVar5[0x1e],2,0x20);
      auVar18._4_4_ = uStack_1ac;
      auVar18._0_4_ = local_1b0;
      auVar18._8_4_ = uStack_1a8;
      auVar18._12_4_ = uStack_1a4;
      auVar16 = FloatVectorAdd(auVar16,auVar18,2);
      local_1b0 = auVar16._0_4_;
      uStack_1ac = auVar16._4_4_;
      uStack_1a8 = auVar16._8_4_;
      uStack_1a4 = auVar16._12_4_;
      auVar16 = FloatVectorMult(auVar15,pauVar5[0x1f],2,0x20);
      auVar12._4_4_ = uStack_1bc;
      auVar12._0_4_ = local_1c0;
      auVar12._8_4_ = uStack_1b8;
      auVar12._12_4_ = uStack_1b4;
      auVar16 = FloatVectorAdd(auVar16,auVar12,2);
      local_1c0 = auVar16._0_4_;
      uStack_1bc = auVar16._4_4_;
      uStack_1b8 = auVar16._8_4_;
      uStack_1b4 = auVar16._12_4_;
      auVar16 = FloatVectorMult(auVar15,pauVar5[0x20],2,0x20);
      auVar15._8_8_ = uStack_228;
      auVar15._0_8_ = local_230;
      auVar15 = FloatVectorAdd(auVar16,auVar15,2);
      local_90 = auVar21._0_8_;
      uStack_88 = auVar21._8_8_;
      local_230 = auVar15._0_8_;
      uStack_228 = auVar15._8_8_;
      uStack_dc = auVar13._4_4_;
      local_e0 = auVar13._0_4_;
      uStack_d4 = auVar13._12_4_;
      uStack_d8 = auVar13._8_4_;
      uStack_15c = auVar17._4_4_;
      local_160 = auVar17._0_4_;
      uStack_154 = auVar17._12_4_;
      uStack_158 = auVar17._8_4_;
      local_1f0 = auVar19._0_4_;
      uStack_1ec = auVar19._4_4_;
      uStack_1e8 = auVar19._8_4_;
      uStack_1e4 = auVar19._12_4_;
      local_150 = auVar9._0_8_;
      uStack_148 = auVar9._8_8_;
      local_250 = auVar8._0_8_;
      uStack_248 = auVar8._8_8_;
      pauVar5 = pauVar7;
      local_210 = local_e0;
      uStack_20c = uStack_dc;
      uStack_208 = uStack_d8;
      uStack_204 = uStack_d4;
      local_200 = local_140;
      uStack_1fc = uStack_13c;
      uStack_1f8 = uStack_138;
      uStack_1f4 = uStack_134;
      local_1e0 = local_130;
      uStack_1dc = uStack_12c;
      uStack_1d8 = uStack_128;
      uStack_1d4 = uStack_124;
      local_1d0 = local_160;
      uStack_1cc = uStack_15c;
      uStack_1c8 = uStack_158;
      uStack_1c4 = uStack_154;
    } while (iVar6 != 0);
  }
  auVar8._4_4_ = uStack_21c;
  auVar8._0_4_ = local_220;
  auVar8._8_4_ = uStack_218;
  auVar8._12_4_ = uStack_214;
  auVar16 = VectorReciprocalEstimate(auVar8,1);
  auVar19 = VectorReciprocalStep(auVar16,auVar8);
  auVar16 = FloatVectorMult(auVar16,auVar19,2,0x20);
  auVar8 = FloatVectorCompareEqual(auVar8,0,2);
  auVar14._8_8_ = ~auVar8._8_8_;
  auVar14._0_8_ = ~auVar8._0_8_;
  auVar19 = VectorBitwiseInsertIfFalse(auVar16,(undefined1  [16])0x0,auVar14);
  auVar1._4_4_ = uStack_20c;
  auVar1._0_4_ = local_210;
  auVar1._8_4_ = uStack_208;
  auVar1._12_4_ = uStack_204;
  FloatVectorMult(auVar10,auVar19,2,0x20);
  auVar3._4_4_ = uStack_1ac;
  auVar3._0_4_ = local_1b0;
  auVar3._8_4_ = uStack_1a8;
  auVar3._12_4_ = uStack_1a4;
  auVar13 = FloatVectorMult(auVar23,auVar19,2,0x20);
  auVar2._4_4_ = uStack_1bc;
  auVar2._0_4_ = local_1c0;
  auVar2._8_4_ = uStack_1b8;
  auVar2._12_4_ = uStack_1b4;
  auVar17 = FloatVectorMult(auVar20,auVar19,2,0x20);
  auVar16 = FloatVectorMult(auVar15,auVar19,2,0x20);
  auVar11 = FloatVectorMult(auVar1,auVar19,2,0x20);
  auVar15 = FloatVectorMult(auVar21,auVar19,2,0x20);
  auVar23._4_4_ = uStack_1ec;
  auVar23._0_4_ = local_1f0;
  auVar23._8_4_ = uStack_1e8;
  auVar23._12_4_ = uStack_1e4;
  auVar8 = FloatVectorMult(auVar23,auVar19,2,0x20);
  auVar20._4_4_ = uStack_15c;
  auVar20._0_4_ = local_160;
  auVar20._8_4_ = uStack_158;
  auVar20._12_4_ = uStack_154;
  auVar23 = FloatVectorMult(auVar3,auVar19,2,0x20);
  auVar21 = FloatVectorMult(auVar2,auVar19,2,0x20);
  auVar10 = FloatVectorMult(auVar22,auVar19,2,0x20);
  local_a0 = auVar16._0_8_;
  uStack_98 = auVar16._8_8_;
  local_90 = auVar15._0_8_;
  uStack_88 = auVar15._8_8_;
  local_180 = auVar8._0_8_;
  uStack_178 = auVar8._8_8_;
  FloatVectorMult(auVar20,auVar19,2,0x20);
  local_190 = 0;
  uStack_18c = 0;
  local_184 = 1;
  local_188 = 3;
  local_100 = auVar10._0_8_;
  uStack_f8 = auVar10._8_8_;
  FloatVectorMult(auVar9,auVar19,2,0x20);
  auVar9._4_4_ = uStack_13c;
  auVar9._0_4_ = local_140;
  auVar9._8_4_ = uStack_138;
  auVar9._12_4_ = uStack_134;
  local_b0 = auVar21._0_8_;
  uStack_a8 = auVar21._8_8_;
  FloatVectorMult(auVar9,auVar19,2,0x20);
  auVar22._4_4_ = uStack_12c;
  auVar22._0_4_ = local_130;
  auVar22._8_4_ = uStack_128;
  auVar22._12_4_ = uStack_124;
  auVar10._8_8_ = uStack_248;
  auVar10._0_8_ = local_250;
  auVar10 = FloatVectorMult(auVar10,auVar19,2,0x20);
  FloatVectorMult(auVar22,auVar19,2,0x20);
  FloatVectorMult(auVar24,auVar19,2,0x20);
  local_f0 = auVar13._0_8_;
  uStack_e8 = auVar13._8_8_;
  local_110 = auVar10._0_8_;
  uStack_108 = auVar10._8_8_;
  uStack_dc = auVar11._4_4_;
  local_e0 = auVar11._0_4_;
  uStack_d4 = auVar11._12_4_;
  uStack_d8 = auVar11._8_4_;
  local_d0 = auVar17._0_8_;
  uStack_c8 = auVar17._8_8_;
  local_194 = (float)param_1[10] + (float)param_1[6];
  local_c0 = auVar23._0_8_;
  uStack_b8 = auVar23._8_8_;
  local_198 = param_1[5];
  FUN_00430068(param_2,&local_198,&local_80);
  return;
}


// ==== 00430068  FUN_00430068  size=626

void FUN_00430068(int param_1,float *param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  iVar6 = *(int *)(param_1 + 0x28);
  if (iVar6 == *(int *)(param_1 + 0x2c)) {
    iVar3 = iVar6 << 1;
    if (iVar6 == 0) {
      iVar3 = 8;
    }
    FUN_004302f4(param_1 + 0x24,iVar3);
    iVar6 = *(int *)(param_1 + 0x28);
  }
  uVar16 = *(undefined8 *)(param_2 + 2);
  puVar4 = (undefined8 *)(*(int *)(param_1 + 0x24) + iVar6 * 0x18);
  uVar17 = *(undefined8 *)(param_2 + 4);
  *puVar4 = *(undefined8 *)param_2;
  puVar4[1] = uVar16;
  puVar4[2] = uVar17;
  iVar6 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x28) = iVar6 + 1;
  iVar6 = *(int *)(param_1 + 0x24) + iVar6 * 0x18;
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(param_1 + 0x4c);
  fVar15 = *param_2 * *(float *)(param_1 + 0x5c);
  uVar14 = *(uint *)(param_1 + 4);
  iVar6 = (int)param_2[4] + 1;
  uVar9 = *(int *)(param_1 + 0x48) + uVar14;
  uVar13 = iVar6 * uVar14 * iVar6;
  uVar1 = (uint)(0.0 < fVar15) * (int)fVar15 + 1;
  uVar8 = *(uint *)(param_1 + 0x54);
  if (*(uint *)(param_1 + 0x54) < uVar1) {
    uVar8 = uVar1;
  }
  *(uint *)(param_1 + 0x54) = uVar8;
  if (*(uint *)(param_1 + 0x34) < uVar9) {
    pvVar10 = *(void **)(param_1 + 0x30);
    uVar8 = uVar9 * 2;
    if (pvVar10 == (void *)0x0) {
      *(uint *)(param_1 + 0x34) = uVar8;
LAB_00430156:
      iVar6 = (*DAT_006869a0)(uVar9 * 8 + 0x13);
      uVar8 = iVar6 + 0x13U & 0xfffffff0;
      *(int *)(uVar8 - 4) = iVar6;
      *(uint *)(param_1 + 0x30) = uVar8;
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
    }
    else if (*(uint *)(param_1 + 0x38) < uVar8) {
      iVar6 = (*DAT_006869a0)(uVar9 * 8 + 0x13);
      pvVar5 = (void *)(iVar6 + 0x13U & 0xfffffff0);
      *(int *)((int)pvVar5 + -4) = iVar6;
      *(void **)(param_1 + 0x30) = pvVar5;
      uVar1 = *(uint *)(param_1 + 0x34);
      if (uVar8 < *(uint *)(param_1 + 0x34)) {
        uVar1 = uVar8;
      }
      memcpy(pvVar5,pvVar10,uVar1 << 2);
      (*SUB_006869a4)(*(undefined4 *)((int)pvVar10 + -4));
      *(uint *)(param_1 + 0x34) = uVar8;
      *(uint *)(param_1 + 0x38) = uVar8;
      if (*(int *)(param_1 + 0x30) == 0) goto LAB_00430156;
    }
    else {
      *(uint *)(param_1 + 0x34) = uVar8;
    }
  }
  uVar8 = *(int *)(param_1 + 0x4c) + uVar13;
  if (*(uint *)(param_1 + 0x40) < uVar8) {
    pvVar10 = *(void **)(param_1 + 0x3c);
    uVar1 = uVar8 * 2;
    if (pvVar10 == (void *)0x0) {
      *(uint *)(param_1 + 0x40) = uVar1;
LAB_004301e0:
      iVar6 = (*DAT_006869a0)(uVar8 * 8 + 0x13);
      uVar8 = iVar6 + 0x13U & 0xfffffff0;
      *(int *)(uVar8 - 4) = iVar6;
      *(uint *)(param_1 + 0x3c) = uVar8;
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
    }
    else if (*(uint *)(param_1 + 0x44) < uVar1) {
      iVar6 = (*DAT_006869a0)(uVar8 * 8 + 0x13);
      pvVar5 = (void *)(iVar6 + 0x13U & 0xfffffff0);
      *(int *)((int)pvVar5 + -4) = iVar6;
      *(void **)(param_1 + 0x3c) = pvVar5;
      uVar9 = *(uint *)(param_1 + 0x40);
      if (uVar1 < *(uint *)(param_1 + 0x40)) {
        uVar9 = uVar1;
      }
      memcpy(pvVar5,pvVar10,uVar9 << 2);
      (*SUB_006869a4)(*(undefined4 *)((int)pvVar10 + -4));
      *(uint *)(param_1 + 0x40) = uVar1;
      *(uint *)(param_1 + 0x44) = uVar1;
      if (*(int *)(param_1 + 0x3c) == 0) goto LAB_004301e0;
    }
    else {
      *(uint *)(param_1 + 0x40) = uVar1;
    }
  }
  if (uVar14 != 0) {
    iVar6 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x48);
    if ((uVar14 < 4) ||
       ((puVar4 = (undefined8 *)(iVar6 + iVar3 * 4),
        puVar4 < (undefined8 *)((int)param_3 + uVar14 * 4) &&
        (param_3 < (undefined8 *)(iVar6 + (uVar14 + iVar3) * 4))))) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar14 & 0xfffffffc;
      uVar1 = uVar8;
      puVar12 = param_3;
      do {
        uVar16 = *puVar12;
        uVar17 = puVar12[1];
        puVar12 = puVar12 + 2;
        uVar1 = uVar1 - 4;
        *puVar4 = uVar16;
        puVar4[1] = uVar17;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      if (uVar14 == uVar8) goto LAB_00430246;
    }
    iVar11 = uVar14 - uVar8;
    puVar2 = (undefined4 *)(iVar6 + (iVar3 + uVar8) * 4);
    puVar7 = (undefined4 *)((int)param_3 + uVar8 * 4);
    do {
      iVar11 = iVar11 + -1;
      *puVar2 = *puVar7;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar11 != 0);
  }
LAB_00430246:
  iVar6 = *(int *)(param_1 + 0x4c);
  if (uVar13 == 0) goto LAB_0043028c;
  iVar3 = *(int *)(param_1 + 0x3c);
  if ((uVar13 < 4) ||
     ((puVar4 = (undefined8 *)(iVar3 + iVar6 * 4),
      puVar4 < (undefined8 *)((int)param_4 + uVar13 * 4) &&
      (param_4 < (undefined8 *)(iVar3 + (iVar6 + uVar13) * 4))))) {
    uVar8 = 0;
LAB_00430270:
    iVar11 = uVar13 - uVar8;
    puVar2 = (undefined4 *)(iVar3 + (iVar6 + uVar8) * 4);
    puVar7 = (undefined4 *)((int)param_4 + uVar8 * 4);
    do {
      iVar11 = iVar11 + -1;
      *puVar2 = *puVar7;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar11 != 0);
  }
  else {
    uVar8 = uVar13 & 0xfffffffc;
    uVar1 = uVar8;
    puVar12 = param_4;
    do {
      uVar16 = *puVar12;
      uVar17 = puVar12[1];
      puVar12 = puVar12 + 2;
      uVar1 = uVar1 - 4;
      *puVar4 = uVar16;
      puVar4[1] = uVar17;
      puVar4 = puVar4 + 2;
    } while (uVar1 != 0);
    if (uVar13 - uVar8 != 0) goto LAB_00430270;
  }
  iVar6 = *(int *)(param_1 + 0x4c);
LAB_0043028c:
  *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + uVar14;
  *(uint *)(param_1 + 0x4c) = iVar6 + uVar13;
  return;
}


// ==== 004302f4  FUN_004302f4  size=90

void FUN_004302f4(int *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_2 <= (uint)param_1[2]) {
    return;
  }
  puVar2 = (undefined8 *)(*DAT_006869a0)(param_2 * 0x18);
  if (param_1[2] != 0) {
    puVar3 = (undefined8 *)*param_1;
    if (param_1[1] != 0) {
      iVar4 = param_1[1] * 0x18;
      puVar5 = puVar2;
      do {
        puVar1 = puVar3 + 2;
        iVar4 = iVar4 + -0x18;
        uVar6 = *puVar3;
        uVar7 = puVar3[1];
        puVar3 = puVar3 + 3;
        puVar5[2] = *puVar1;
        *puVar5 = uVar6;
        puVar5[1] = uVar7;
        puVar5 = puVar5 + 3;
      } while (iVar4 != 0);
      puVar3 = (undefined8 *)*param_1;
    }
    (*SUB_006869a4)(puVar3);
  }
  param_1[2] = param_2;
  *param_1 = (int)puVar2;
  return;
}


// ==== 00430360  FUN_00430360  size=8126

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00430360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 uint param_9,int param_10,undefined4 param_11,int param_12)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  byte bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [12];
  undefined1 auVar33 [12];
  undefined1 auVar34 [12];
  undefined1 auVar35 [12];
  undefined1 auVar36 [12];
  undefined1 auVar37 [12];
  undefined1 auVar38 [12];
  undefined1 auVar39 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  int *piVar55;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 uVar56;
  int iVar57;
  int *piVar58;
  int extraout_r1;
  int extraout_r1_00;
  undefined1 (*pauVar59) [16];
  byte *pbVar60;
  undefined1 (*pauVar61) [16];
  int iVar62;
  uint uVar63;
  undefined4 *puVar64;
  undefined4 *puVar65;
  byte *pbVar66;
  uint uVar67;
  char *pcVar68;
  int iVar69;
  int *piVar70;
  undefined8 *puVar71;
  int iVar72;
  int *piVar73;
  undefined8 *puVar74;
  byte *pbVar75;
  int iVar76;
  uint uVar77;
  int iVar78;
  undefined8 *puVar79;
  undefined8 *puVar80;
  int *piVar81;
  int iVar82;
  int iVar83;
  uint uVar84;
  int iVar85;
  int *piVar86;
  int *piVar87;
  char *pcVar88;
  char *pcVar89;
  undefined1 (*pauVar90) [16];
  int iVar91;
  int iVar92;
  undefined1 (*pauVar93) [12];
  undefined1 (*pauVar94) [16];
  undefined4 uVar95;
  bool bVar96;
  uint in_fpscr;
  float fVar97;
  float fVar137;
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar98 [12];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar99 [12];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  float fVar138;
  float fVar141;
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 in_q2 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 in_q3 [16];
  undefined1 auVar144 [16];
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 uVar145;
  undefined1 in_q5 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined4 unaff_s24;
  undefined4 unaff_s25;
  undefined4 uVar148;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  float fVar149;
  float fVar150;
  undefined4 uVar151;
  undefined8 uVar152;
  undefined8 uVar153;
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  float local_1dc;
  float local_1b0;
  int *local_130;
  int local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auVar117 [16];
  
  auVar165._4_4_ = param_6;
  auVar165._0_4_ = param_5;
  auVar165._8_4_ = param_7;
  auVar165._12_4_ = param_8;
  auVar154._4_4_ = param_3;
  auVar154._0_4_ = param_2;
  auVar154._8_4_ = param_4;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uVar67 = *(uint *)(param_9 + 0x19c);
  auVar156._4_12_ = auVar165._4_12_;
  thunk_FUN_00435dc8(param_9,param_10,param_10,*(undefined4 *)(param_9 + 0x640));
  auVar156._0_4_ = param_5;
  uVar153 = auVar156._0_8_;
  auVar154._12_4_ = 0;
  auVar159 = auVar154 << 0x20;
  uVar67 = uVar67 & 0x100;
  auVar127._0_4_ = *(int *)(param_10 + 0x244);
  piVar58 = (int *)(param_10 + 0x240);
  if (auVar127._0_4_ == 0) {
    auVar127._0_4_ = 0;
  }
  else {
    iVar76 = 0;
    iVar72 = *(int *)*piVar58;
    pcVar88 = (char *)(iVar72 + 0xf00);
    pcVar68 = (char *)(iVar72 + 0xf08);
    cVar18 = *(char *)(iVar72 + 0xf00);
    while (cVar18 == '\0') {
      while (pcVar88 = pcVar88 + 1, pcVar68 == pcVar88) {
        iVar76 = iVar76 + 1;
        if (iVar76 == auVar127._0_4_) goto LAB_004303be;
        iVar72 = ((int *)*piVar58)[iVar76];
        pcVar88 = (char *)(iVar72 + 0xf00);
        pcVar68 = (char *)(iVar72 + 0xf08);
        if (*(char *)(iVar72 + 0xf00) != '\0') {
          if (iVar72 == 0) goto LAB_004303be;
          goto LAB_00430474;
        }
      }
      iVar72 = iVar72 + 0x1e0;
      cVar18 = *pcVar88;
    }
LAB_00430474:
    do {
      auVar127._0_4_ = *(int *)(param_10 + 0x28c);
      if (auVar127._0_4_ != 0) {
        uVar84 = *(uint *)(iVar72 + 0x150);
        uVar77 = (uVar84 >> 2) * -0x7dc31149 ^ 0xfc459139;
        iVar69 = *(int *)(param_10 + 0x294);
        iVar91 = *(int *)(param_10 + 0x298);
        FUN_0057a3fc(uVar77,*(undefined4 *)(param_10 + 0x290));
        auVar169._12_4_ = 0;
        auVar169._0_12_ = auVar159._4_12_;
        auVar159 = auVar169 << 0x20;
        piVar55 = (int *)(auVar127._0_4_ + extraout_r1 * 8);
LAB_004304c8:
        auVar127._0_4_ = piVar55[1];
        if (((auVar127._0_4_ == -1) || (*(uint *)(iVar69 + auVar127._0_4_ * 4) != uVar77)) ||
           (*(uint *)(iVar91 + auVar127._0_4_ * 4) != uVar84)) goto LAB_004304c2;
        if (*(int *)(iVar72 + 0x144) != 0) {
          iVar69 = *(int *)(param_10 + 0x29c);
          uVar77 = 0;
          do {
            iVar92 = *(int *)(param_10 + 0x25c);
            iVar91 = *(int *)(iVar72 + 0x140);
            if (iVar92 == 0) {
              iVar92 = 0;
            }
            else {
              iVar78 = *(int *)(iVar91 + uVar77 * 0xc);
              iVar83 = *(int *)(param_10 + 0x264);
              iVar85 = *(int *)(param_10 + 0x268);
              FUN_0057a3fc(iVar78,*(undefined4 *)(param_10 + 0x260));
              auVar161._12_4_ = 0;
              auVar161._0_12_ = auVar159._4_12_;
              auVar159 = auVar161 << 0x20;
              piVar55 = (int *)(iVar92 + extraout_r1_00 * 8);
              do {
                iVar92 = piVar55[1];
                if (((iVar92 != -1) && (*(int *)(iVar83 + iVar92 * 4) == iVar78)) &&
                   (*(int *)(iVar85 + iVar92 * 4) == iVar78)) {
                  iVar92 = *(int *)(*(int *)(param_10 + 0x26c) + iVar92 * 4);
                  if (*(uint *)(iVar92 + 0x2e0) < *(uint *)(param_10 + 0x310)) {
                    iVar92 = 0;
                  }
                  goto LAB_00430500;
                }
                piVar55 = (int *)*piVar55;
              } while (piVar55 != (int *)0x0);
              iVar92 = 0;
            }
LAB_00430500:
            iVar78 = uVar77 * 0xc;
            uVar77 = uVar77 + 1;
            *(int *)(iVar91 + iVar78 + 4) = iVar92;
            uVar84 = *(uint *)(iVar72 + 0x144);
          } while (uVar77 < uVar84);
          if (uVar84 != 0) {
            if (uVar67 == 0) {
              uVar77 = 0;
              do {
                puVar79 = (undefined8 *)(*(int *)(iVar72 + 0x140) + uVar77 * 0xc);
                auVar127._0_4_ = *(int *)((int)puVar79 + 4);
                if (auVar127._0_4_ == 0) {
                  uVar84 = uVar84 - 1;
                  *(uint *)(iVar72 + 0x144) = uVar84;
                  if (uVar84 != uVar77) {
                    puVar80 = (undefined8 *)(*(int *)(iVar72 + 0x140) + uVar84 * 0xc);
                    uVar152 = *puVar80;
                    *(undefined4 *)(puVar79 + 1) = *(undefined4 *)(puVar80 + 1);
                    *puVar79 = uVar152;
                    uVar84 = *(uint *)(iVar72 + 0x144);
joined_r0x00430780:
                    if (uVar84 != uVar77) {
                      iVar91 = *(int *)(iVar72 + 0x140) + uVar77 * 0xc;
                      iVar69 = *(int *)(iVar91 + 4);
                      auVar127._0_4_ = 0;
                      if (iVar69 != 0) {
                        auVar127._0_4_ = *(int *)(iVar69 + 0x2e4) + *(int *)(iVar91 + 8) * 0xc;
                      }
                      if (iVar69 != 0) {
                        *(uint *)(auVar127._0_4_ + 8) = uVar77;
                      }
                    }
                  }
                }
                else if (uVar84 == 1) {
                  uVar77 = uVar77 + 1;
                }
                else {
                  iVar69 = *(int *)(puVar79 + 1);
                  iVar91 = *(int *)(auVar127._0_4_ + 0x2e8) + -1;
                  *(int *)(auVar127._0_4_ + 0x2e8) = iVar91;
                  if (iVar91 != iVar69) {
                    puVar79 = (undefined8 *)(*(int *)(auVar127._0_4_ + 0x2e4) + iVar91 * 0xc);
                    puVar80 = (undefined8 *)(*(int *)(auVar127._0_4_ + 0x2e4) + iVar69 * 0xc);
                    uVar152 = *puVar79;
                    *(undefined4 *)(puVar80 + 1) = *(undefined4 *)(puVar79 + 1);
                    *puVar80 = uVar152;
                    bVar96 = iVar69 != *(int *)(auVar127._0_4_ + 0x2e8);
                    if (bVar96) {
                      auVar127._0_4_ = *(int *)(auVar127._0_4_ + 0x2e4) + iVar69 * 0xc;
                    }
                    if (bVar96) {
                      *(int *)(auVar127._0_4_ + 8) = iVar69;
                    }
                  }
                  uVar84 = *(int *)(iVar72 + 0x144) - 1;
                  *(uint *)(iVar72 + 0x144) = uVar84;
                  if (uVar84 != uVar77) {
                    puVar80 = (undefined8 *)(*(int *)(iVar72 + 0x140) + uVar84 * 0xc);
                    puVar79 = (undefined8 *)(*(int *)(iVar72 + 0x140) + uVar77 * 0xc);
                    uVar152 = *puVar80;
                    *(undefined4 *)(puVar79 + 1) = *(undefined4 *)(puVar80 + 1);
                    *puVar79 = uVar152;
                    uVar84 = *(uint *)(iVar72 + 0x144);
                    goto joined_r0x00430780;
                  }
                }
                uVar84 = *(uint *)(iVar72 + 0x144);
              } while (uVar77 < uVar84);
            }
            else {
              uVar77 = 0;
              do {
                puVar79 = (undefined8 *)(*(int *)(iVar72 + 0x140) + uVar77 * 0xc);
                if (*(int *)((int)puVar79 + 4) == 0) {
                  uVar84 = uVar84 - 1;
                  *(uint *)(iVar72 + 0x144) = uVar84;
                  if (uVar84 != uVar77) {
                    puVar80 = (undefined8 *)(*(int *)(iVar72 + 0x140) + uVar84 * 0xc);
LAB_0043084c:
                    uVar152 = *puVar80;
                    *(undefined4 *)(puVar79 + 1) = *(undefined4 *)(puVar80 + 1);
                    *puVar79 = uVar152;
                    if (*(uint *)(iVar72 + 0x144) != uVar77) {
                      iVar78 = *(int *)(iVar72 + 0x140) + uVar77 * 0xc;
                      iVar92 = *(int *)(iVar78 + 4);
                      iVar91 = 0;
                      if (iVar92 != 0) {
                        iVar91 = *(int *)(iVar92 + 0x2e4) + *(int *)(iVar78 + 8) * 0xc;
                      }
                      if (iVar92 != 0) {
                        *(uint *)(iVar91 + 8) = uVar77;
                      }
                    }
                  }
                }
                else {
                  if (uVar84 != 1) {
                    iVar91 = FUN_004323bc(param_9,*(int *)((int)puVar79 + 4),
                                          auVar127._0_4_ * 0x2f0 + iVar69,iVar72);
                    auVar172._12_4_ = 0;
                    auVar172._0_12_ = auVar159._4_12_;
                    auVar159 = auVar172 << 0x20;
                    if (iVar91 != 0) {
                      iVar91 = *(int *)(iVar72 + 0x140) + uVar77 * 0xc;
                      iVar92 = *(int *)(iVar91 + 4);
                      iVar91 = *(int *)(iVar91 + 8);
                      iVar78 = *(int *)(iVar92 + 0x2e8) + -1;
                      *(int *)(iVar92 + 0x2e8) = iVar78;
                      if (iVar78 != iVar91) {
                        puVar80 = (undefined8 *)(*(int *)(iVar92 + 0x2e4) + iVar78 * 0xc);
                        puVar79 = (undefined8 *)(*(int *)(iVar92 + 0x2e4) + iVar91 * 0xc);
                        uVar152 = *puVar80;
                        *(undefined4 *)(puVar79 + 1) = *(undefined4 *)(puVar80 + 1);
                        *puVar79 = uVar152;
                        bVar96 = iVar91 != *(int *)(iVar92 + 0x2e8);
                        if (bVar96) {
                          iVar92 = *(int *)(iVar92 + 0x2e4) + iVar91 * 0xc;
                        }
                        if (bVar96) {
                          *(int *)(iVar92 + 8) = iVar91;
                        }
                      }
                      uVar84 = *(int *)(iVar72 + 0x144) - 1;
                      *(uint *)(iVar72 + 0x144) = uVar84;
                      if (uVar84 != uVar77) {
                        puVar80 = (undefined8 *)(*(int *)(iVar72 + 0x140) + uVar84 * 0xc);
                        puVar79 = (undefined8 *)(*(int *)(iVar72 + 0x140) + uVar77 * 0xc);
                        goto LAB_0043084c;
                      }
                      goto LAB_004307aa;
                    }
                  }
                  uVar77 = uVar77 + 1;
                }
LAB_004307aa:
                uVar84 = *(uint *)(iVar72 + 0x144);
              } while (uVar77 < uVar84);
            }
          }
        }
        goto LAB_0043058e;
      }
LAB_00430584:
      *(undefined4 *)(iVar72 + 0x14c) = 0;
      *(undefined4 *)(iVar72 + 0x150) = 0;
LAB_0043058e:
      DataMemoryBarrier(0x1b);
      if ((*(byte *)(iVar72 + 0x1d1) & 1) == 0) {
        bVar96 = *(int *)(iVar72 + 0x144) != 0;
        auVar127._0_4_ = 0;
        if (bVar96) {
          auVar127._0_4_ = *(int *)(iVar72 + 0x150);
        }
        if (!bVar96 || auVar127._0_4_ == 0) goto LAB_004305ae;
LAB_0043067e:
        auVar127._0_4_ = *(int *)(param_10 + 0x244);
        iVar72 = iVar72 + 0x1e0;
        pcVar89 = pcVar88 + 1;
        if (pcVar89 == pcVar68) goto LAB_004306a4;
        while (*pcVar89 == '\0') {
          pcVar89 = pcVar89 + 1;
          iVar72 = iVar72 + 0x1e0;
          if (pcVar68 == pcVar89) {
LAB_004306a4:
            do {
              iVar76 = iVar76 + 1;
              if (iVar76 == auVar127._0_4_) goto LAB_004303be;
              iVar72 = *(int *)(*(int *)(param_10 + 0x240) + iVar76 * 4);
              pcVar68 = (char *)(iVar72 + 0xf08);
              pcVar89 = (char *)(iVar72 + 0xf00);
            } while (pcVar89 == pcVar68);
          }
        }
      }
      else {
LAB_004305ae:
        if (param_12 == 0) {
          DataMemoryBarrier(0x1b);
          if ((*(byte *)(iVar72 + 0x1d1) & 1) == 0) {
            DataMemoryBarrier(0x1b);
            *(undefined1 *)(iVar72 + 0x1d1) = 1;
            DataMemoryBarrier(0x1b);
          }
          goto LAB_0043067e;
        }
        *(undefined1 *)(iVar72 + 0xf0) = 0;
        *(undefined4 *)(iVar72 + 0xec) = 0;
        *(undefined4 *)(iVar72 + 0xd8) = 0;
        *(undefined4 *)(iVar72 + 0xdc) = 0;
        *(undefined4 *)(iVar72 + 200) = 0;
        *(undefined4 *)(iVar72 + 0xcc) = 0;
        *(undefined4 *)(iVar72 + 0xd0) = 0;
        *(undefined4 *)(iVar72 + 0xc0) = 0;
        *(undefined4 *)(iVar72 + 0xb8) = 0;
        FUN_00432cc0(iVar72);
        FUN_004118c0(iVar72);
        *pcVar88 = '\0';
        auVar127._0_4_ = *(int *)(param_10 + 0x250);
        *(int *)(param_10 + 600) = *(int *)(param_10 + 600) + -1;
        if (auVar127._0_4_ == *(int *)(param_10 + 0x254)) {
          iVar69 = auVar127._0_4_ << 1;
          if (auVar127._0_4_ == 0) {
            iVar69 = 8;
          }
          FUN_00412f74(param_10 + 0x24c,iVar69);
          auVar127._0_4_ = *(int *)(param_10 + 0x250);
        }
        auVar163._12_4_ = 0;
        auVar163._0_12_ = auVar159._4_12_;
        auVar159 = auVar163 << 0x20;
        iVar72 = iVar72 + 0x1e0;
        pcVar89 = pcVar88 + 1;
        *(char **)(*(int *)(param_10 + 0x24c) + auVar127._0_4_ * 4) =
             pcVar88 + (iVar76 * 8 - (int)pcVar68) + 8;
        auVar127._0_4_ = *(int *)(param_10 + 0x244);
        *(int *)(param_10 + 0x250) = *(int *)(param_10 + 0x250) + 1;
        if (pcVar89 == pcVar68) goto LAB_0043064a;
        while (*pcVar89 == '\0') {
          pcVar89 = pcVar89 + 1;
          iVar72 = iVar72 + 0x1e0;
          if (pcVar68 == pcVar89) {
LAB_0043064a:
            do {
              iVar76 = iVar76 + 1;
              if (iVar76 == auVar127._0_4_) goto LAB_004303be;
              iVar72 = *(int *)(*(int *)(param_10 + 0x240) + iVar76 * 4);
              pcVar68 = (char *)(iVar72 + 0xf08);
              pcVar89 = (char *)(iVar72 + 0xf00);
            } while (pcVar89 == pcVar68);
          }
        }
      }
      pcVar88 = pcVar89;
    } while (iVar72 != 0);
  }
LAB_004303be:
  uVar77 = *(uint *)(param_9 + 8);
  if (uVar77 < 5) {
    if (auVar127._0_4_ != 0) {
      iVar76 = 0;
      iVar72 = *(int *)*piVar58;
      cVar18 = *(char *)(iVar72 + 0xf00);
      do {
        pcVar68 = (char *)(iVar72 + 0xf08);
        pcVar88 = (char *)(iVar72 + 0xf00);
joined_r0x004303e4:
        if (cVar18 != '\0') {
          auVar159._0_4_ = 1.0;
          auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar1._0_8_ = 0x80000000800000;
          auVar154 = ~*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
          auVar157._8_8_ = 0x7f7fffff7f7fffff;
          auVar157._0_8_ = 0x7f7fffff7f7fffff;
          do {
            auVar127._0_4_ = *(int *)(iVar72 + 0x144);
            auVar165 = auVar154;
            auVar169 = auVar157;
            if (auVar127._0_4_ == 0) {
              auVar161 = (undefined1  [16])0x0;
              auVar172 = (undefined1  [16])0x0;
              auVar163 = (undefined1  [16])0x0;
            }
            else {
              auVar163 = (undefined1  [16])0x0;
              auVar172 = (undefined1  [16])0x0;
              auVar161 = (undefined1  [16])0x0;
              puVar64 = (undefined4 *)(*(int *)(iVar72 + 0x140) + 4);
              iVar69 = auVar127._0_4_;
              do {
                pauVar59 = (undefined1 (*) [16])*puVar64;
                iVar69 = iVar69 + -1;
                auVar169 = FloatVectorMin(auVar169,*pauVar59,2,0x20);
                auVar161 = FloatVectorAdd(auVar161,pauVar59[0x2c],2);
                auVar165 = FloatVectorMax(auVar165,pauVar59[1],2,0x20);
                auVar156 = pauVar59[3];
                auVar163 = FloatVectorAdd(auVar163,auVar156,2);
                auVar172 = FloatVectorAdd(auVar172,pauVar59[2],2);
                puVar64 = puVar64 + 3;
              } while (iVar69 != 0);
            }
            uVar153 = auVar156._0_8_;
            fVar137 = (float)VectorUnsignedToFloat(auVar127._0_4_,(byte)(in_fpscr >> 0x16) & 3);
            *(longlong *)(iVar72 + 0x160) = auVar169._0_8_;
            *(longlong *)(iVar72 + 0x168) = auVar169._8_8_;
            *(longlong *)(iVar72 + 0x170) = auVar165._0_8_;
            *(longlong *)(iVar72 + 0x178) = auVar165._8_8_;
            auVar127._0_4_ = iVar72 + 0x1e0;
            pcVar88 = pcVar88 + 1;
            auVar159._8_4_ = auVar159._0_4_ / fVar137;
            uVar56 = VectorGetElement(in_q3._0_8_,0,4,0);
            auVar169 = VectorMultiply(auVar163,uVar56,4);
            uVar56 = VectorGetElement(CONCAT44(unaff_s25,unaff_s24),0,4,0);
            auVar172 = VectorMultiply(auVar172,uVar56,4);
            uVar56 = VectorGetElement(in_q2._0_8_,0,4,0);
            auVar165 = VectorMultiply(auVar161,uVar56,4);
            *(longlong *)(iVar72 + 400) = auVar169._0_8_;
            *(longlong *)(iVar72 + 0x198) = auVar169._8_8_;
            *(longlong *)(iVar72 + 0x180) = auVar172._0_8_;
            *(longlong *)(iVar72 + 0x188) = auVar172._8_8_;
            *(longlong *)(iVar72 + 0x1a0) = auVar165._0_8_;
            *(longlong *)(iVar72 + 0x1a8) = auVar165._8_8_;
            if (pcVar88 == pcVar68) goto LAB_004309a8;
            while (*pcVar88 == '\0') {
              pcVar88 = pcVar88 + 1;
              auVar127._0_4_ = auVar127._0_4_ + 0x1e0;
              if (pcVar68 == pcVar88) {
LAB_004309a8:
                do {
                  iVar76 = iVar76 + 1;
                  if (iVar76 == *(int *)(param_10 + 0x244)) goto LAB_00430b58;
                  auVar127._0_4_ = *(int *)(*(int *)(param_10 + 0x240) + iVar76 * 4);
                  pcVar68 = (char *)(auVar127._0_4_ + 0xf08);
                  pcVar88 = (char *)(auVar127._0_4_ + 0xf00);
                } while (pcVar88 == pcVar68);
              }
            }
            iVar72 = auVar127._0_4_;
          } while (auVar127._0_4_ != 0);
          break;
        }
        pcVar88 = pcVar88 + 1;
        if (pcVar68 != pcVar88) goto code_r0x0043089a;
        iVar76 = iVar76 + 1;
        if (iVar76 == auVar127._0_4_) break;
        iVar72 = ((int *)*piVar58)[iVar76];
        cVar18 = *(char *)(iVar72 + 0xf00);
      } while( true );
    }
  }
  else if (uVar77 < 9) {
    if (auVar127._0_4_ != 0) {
      iVar76 = 0;
      iVar72 = *(int *)*piVar58;
      cVar18 = *(char *)(iVar72 + 0xf00);
      do {
        pcVar68 = (char *)(iVar72 + 0xf08);
        pcVar88 = (char *)(iVar72 + 0xf00);
joined_r0x0043040c:
        if (cVar18 != '\0') {
          auVar159._0_4_ = 1.0;
          auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar2._0_8_ = 0x80000000800000;
          auVar154 = ~*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
          auVar158._8_8_ = 0x7f7fffff7f7fffff;
          auVar158._0_8_ = 0x7f7fffff7f7fffff;
          do {
            auVar127._0_4_ = *(int *)(iVar72 + 0x144);
            auVar165 = auVar154;
            auVar169 = auVar158;
            if (auVar127._0_4_ == 0) {
              auVar161 = (undefined1  [16])0x0;
              auVar172 = (undefined1  [16])0x0;
              auVar163 = (undefined1  [16])0x0;
              auVar170 = (undefined1  [16])0x0;
            }
            else {
              auVar170 = (undefined1  [16])0x0;
              auVar163 = (undefined1  [16])0x0;
              auVar172 = (undefined1  [16])0x0;
              auVar161 = (undefined1  [16])0x0;
              puVar64 = (undefined4 *)(*(int *)(iVar72 + 0x140) + 4);
              iVar69 = auVar127._0_4_;
              do {
                pauVar59 = (undefined1 (*) [16])*puVar64;
                iVar69 = iVar69 + -1;
                auVar169 = FloatVectorMin(auVar169,*pauVar59,2,0x20);
                auVar172 = FloatVectorAdd(auVar172,pauVar59[0x2d],2);
                auVar161 = FloatVectorAdd(auVar161,pauVar59[0x2c],2);
                auVar165 = FloatVectorMax(auVar165,pauVar59[1],2,0x20);
                auVar156 = pauVar59[3];
                auVar170 = FloatVectorAdd(auVar170,auVar156,2);
                in_q2 = pauVar59[2];
                auVar163 = FloatVectorAdd(auVar163,in_q2,2);
                puVar64 = puVar64 + 3;
              } while (iVar69 != 0);
            }
            uVar153 = auVar156._0_8_;
            fVar137 = (float)VectorUnsignedToFloat(auVar127._0_4_,(byte)(in_fpscr >> 0x16) & 3);
            *(longlong *)(iVar72 + 0x160) = auVar169._0_8_;
            *(longlong *)(iVar72 + 0x168) = auVar169._8_8_;
            *(longlong *)(iVar72 + 0x170) = auVar165._0_8_;
            *(longlong *)(iVar72 + 0x178) = auVar165._8_8_;
            pcVar88 = pcVar88 + 1;
            auVar159._8_4_ = auVar159._0_4_ / fVar137;
            uVar56 = VectorGetElement(in_q3._0_8_,0,4,0);
            auVar169 = VectorMultiply(auVar161,uVar56,4);
            uVar56 = VectorGetElement(in_q2._0_8_,0,4,0);
            auVar165 = VectorMultiply(auVar170,uVar56,4);
            uVar56 = VectorGetElement(CONCAT44(unaff_s29,unaff_s28),0,4,0);
            auVar163 = VectorMultiply(auVar163,uVar56,4);
            uVar56 = VectorGetElement(CONCAT44(unaff_s17,unaff_s16),0,4,0);
            auVar161 = VectorMultiply(auVar172,uVar56,4);
            *(longlong *)(iVar72 + 0x1a0) = auVar169._0_8_;
            *(longlong *)(iVar72 + 0x1a8) = auVar169._8_8_;
            auVar127._0_4_ = iVar72 + 0x1e0;
            *(longlong *)(iVar72 + 400) = auVar165._0_8_;
            *(longlong *)(iVar72 + 0x198) = auVar165._8_8_;
            *(longlong *)(iVar72 + 0x180) = auVar163._0_8_;
            *(longlong *)(iVar72 + 0x188) = auVar163._8_8_;
            *(longlong *)(iVar72 + 0x1b0) = auVar161._0_8_;
            *(longlong *)(iVar72 + 0x1b8) = auVar161._8_8_;
            if (pcVar88 == pcVar68) goto LAB_00430b0a;
            while (*pcVar88 == '\0') {
              pcVar88 = pcVar88 + 1;
              auVar127._0_4_ = auVar127._0_4_ + 0x1e0;
              if (pcVar68 == pcVar88) {
LAB_00430b0a:
                do {
                  iVar76 = iVar76 + 1;
                  if (iVar76 == *(int *)(param_10 + 0x244)) goto LAB_00430b58;
                  auVar127._0_4_ = *(int *)(*(int *)(param_10 + 0x240) + iVar76 * 4);
                  pcVar68 = (char *)(auVar127._0_4_ + 0xf08);
                  pcVar88 = (char *)(auVar127._0_4_ + 0xf00);
                } while (pcVar88 == pcVar68);
              }
            }
            iVar72 = auVar127._0_4_;
          } while (auVar127._0_4_ != 0);
          break;
        }
        pcVar88 = pcVar88 + 1;
        if (pcVar68 != pcVar88) goto code_r0x004309dc;
        iVar76 = iVar76 + 1;
        if (iVar76 == auVar127._0_4_) break;
        iVar72 = ((int *)*piVar58)[iVar76];
        cVar18 = *(char *)(iVar72 + 0xf00);
      } while( true );
    }
  }
  else if ((uVar77 < 0xd) && (auVar127._0_4_ != 0)) {
    iVar76 = 0;
    iVar72 = *(int *)*piVar58;
    cVar18 = *(char *)(iVar72 + 0xf00);
    do {
      pcVar68 = (char *)(iVar72 + 0xf08);
      pcVar88 = (char *)(iVar72 + 0xf00);
joined_r0x00430436:
      if (cVar18 != '\0') {
        auVar159._0_4_ = 1.0;
        auVar170._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar170._0_8_ = 0x80000000800000;
        auVar156 = ~*(undefined1 (*) [16])(auVar170 << 0x40 | auVar170);
        auVar173._8_8_ = 0x7f7fffff7f7fffff;
        auVar173._0_8_ = 0x7f7fffff7f7fffff;
        do {
          auVar127._0_4_ = *(int *)(iVar72 + 0x144);
          auVar154 = auVar156;
          auVar165 = auVar173;
          if (auVar127._0_4_ == 0) {
            auVar169 = (undefined1  [16])0x0;
            auVar161 = (undefined1  [16])0x0;
            auVar172 = (undefined1  [16])0x0;
            auVar163 = (undefined1  [16])0x0;
            auVar170 = (undefined1  [16])0x0;
          }
          else {
            auVar170 = (undefined1  [16])0x0;
            auVar163 = (undefined1  [16])0x0;
            auVar172 = (undefined1  [16])0x0;
            auVar161 = (undefined1  [16])0x0;
            auVar169 = (undefined1  [16])0x0;
            puVar64 = (undefined4 *)(*(int *)(iVar72 + 0x140) + 4);
            iVar69 = auVar127._0_4_;
            do {
              pauVar59 = (undefined1 (*) [16])*puVar64;
              iVar69 = iVar69 + -1;
              auVar172 = FloatVectorAdd(auVar172,pauVar59[0x2e],2);
              auVar165 = FloatVectorMin(auVar165,*pauVar59,2,0x20);
              auVar161 = FloatVectorAdd(auVar161,pauVar59[0x2d],2);
              auVar169 = FloatVectorAdd(auVar169,pauVar59[0x2c],2);
              auVar154 = FloatVectorMax(auVar154,pauVar59[1],2,0x20);
              in_q3 = pauVar59[3];
              auVar170 = FloatVectorAdd(auVar170,in_q3,2);
              in_q2 = pauVar59[2];
              auVar163 = FloatVectorAdd(auVar163,in_q2,2);
              puVar64 = puVar64 + 3;
            } while (iVar69 != 0);
          }
          fVar137 = (float)VectorUnsignedToFloat(auVar127._0_4_,(byte)(in_fpscr >> 0x16) & 3);
          *(longlong *)(iVar72 + 0x160) = auVar165._0_8_;
          *(longlong *)(iVar72 + 0x168) = auVar165._8_8_;
          *(longlong *)(iVar72 + 0x170) = auVar154._0_8_;
          *(longlong *)(iVar72 + 0x178) = auVar154._8_8_;
          pcVar88 = pcVar88 + 1;
          auVar159._8_4_ = auVar159._0_4_ / fVar137;
          uVar56 = VectorGetElement(in_q2._0_8_,0,4,0);
          auVar154 = VectorMultiply(auVar169,uVar56,4);
          uVar56 = VectorGetElement(CONCAT44(unaff_s17,unaff_s16),0,4,0);
          auVar169 = VectorMultiply(auVar161,uVar56,4);
          uVar56 = VectorGetElement(in_q3._0_8_,0,4,0);
          auVar165 = VectorMultiply(auVar170,uVar56,4);
          uVar56 = VectorGetElement(CONCAT44(unaff_s29,unaff_s28),0,4,0);
          auVar161 = VectorMultiply(auVar163,uVar56,4);
          *(longlong *)(iVar72 + 0x1a0) = auVar154._0_8_;
          *(longlong *)(iVar72 + 0x1a8) = auVar154._8_8_;
          uVar56 = VectorGetElement(auVar172._0_8_,0,4,0);
          auVar154 = VectorMultiply(auVar172,uVar56,4);
          *(longlong *)(iVar72 + 0x1b0) = auVar169._0_8_;
          *(longlong *)(iVar72 + 0x1b8) = auVar169._8_8_;
          auVar127._0_4_ = iVar72 + 0x1e0;
          *(longlong *)(iVar72 + 400) = auVar165._0_8_;
          *(longlong *)(iVar72 + 0x198) = auVar165._8_8_;
          *(longlong *)(iVar72 + 0x180) = auVar161._0_8_;
          *(longlong *)(iVar72 + 0x188) = auVar161._8_8_;
          uVar153 = auVar154._0_8_;
          *(undefined8 *)(iVar72 + 0x1c0) = uVar153;
          *(longlong *)(iVar72 + 0x1c8) = auVar154._8_8_;
          if (pcVar88 == pcVar68) goto LAB_00432318;
          while (*pcVar88 == '\0') {
            pcVar88 = pcVar88 + 1;
            auVar127._0_4_ = auVar127._0_4_ + 0x1e0;
            if (pcVar68 == pcVar88) {
LAB_00432318:
              do {
                iVar76 = iVar76 + 1;
                if (iVar76 == *(int *)(param_10 + 0x244)) goto LAB_00430b58;
                auVar127._0_4_ = *(int *)(*(int *)(param_10 + 0x240) + iVar76 * 4);
                pcVar68 = (char *)(auVar127._0_4_ + 0xf08);
                pcVar88 = (char *)(auVar127._0_4_ + 0xf00);
              } while (pcVar88 == pcVar68);
            }
          }
          iVar72 = auVar127._0_4_;
        } while (auVar127._0_4_ != 0);
        break;
      }
      pcVar88 = pcVar88 + 1;
      if (pcVar68 != pcVar88) goto code_r0x00430b40;
      iVar76 = iVar76 + 1;
      if (iVar76 == auVar127._0_4_) break;
      iVar72 = ((int *)*piVar58)[iVar76];
      cVar18 = *(char *)(iVar72 + 0xf00);
    } while( true );
  }
LAB_00430b58:
  piVar55 = *(int **)(param_10 + 0x28c);
  if (piVar55 != (int *)0x0) {
    piVar81 = piVar55 + *(int *)(param_10 + 0x290) * 2;
    local_130 = piVar55;
    do {
      if (piVar55[1] != -1) {
        auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar3._0_8_ = 0x80000000800000;
        auVar156 = ~*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3);
        do {
          piVar86 = *(int **)(param_10 + 0x25c);
          if (piVar86 != (int *)0x0) {
            auVar127._0_4_ = piVar55[1] * 0x2f0 + *(int *)(param_10 + 0x29c);
            piVar73 = piVar86 + *(int *)(param_10 + 0x260) * 2;
            iVar76 = *(int *)(auVar127._0_4_ + 0x2e4);
            iVar72 = *(int *)(iVar76 + 0x110);
            piVar87 = piVar86;
            do {
              if (piVar86[1] != -1) {
                do {
                  auVar105._4_12_ = auVar159._4_12_;
                  puVar64 = *(undefined4 **)(*(int *)(param_10 + 0x26c) + piVar86[1] * 4);
                  if (*(uint *)(param_10 + 0x310) <= (uint)puVar64[0xb8]) {
                    iVar69 = puVar64[0xba];
                    iVar91 = puVar64[0xbc];
                    if (iVar69 != 0) {
                      piVar70 = (int *)(puVar64[0xb9] + 4);
LAB_00430c9e:
                      if (*piVar70 != iVar72) goto code_r0x00430ca6;
                      if (uVar67 == 0) goto LAB_00431074;
                      iVar92 = piVar70[-1];
                      iVar69 = FUN_00432610(param_9,puVar64,auVar127._0_4_,param_10);
                      auVar46._12_4_ = 0;
                      auVar46._0_12_ = auVar105._4_12_;
                      auVar159 = auVar46 << 0x20;
                      if (iVar69 == 0) goto LAB_00431074;
                      iVar69 = piVar70[1];
                      iVar78 = *(int *)(iVar92 + 0x140) + iVar69 * 0xc;
                      iVar83 = *(int *)(iVar78 + 4);
                      iVar78 = *(int *)(iVar78 + 8);
                      iVar85 = *(int *)(iVar83 + 0x2e8) + -1;
                      *(int *)(iVar83 + 0x2e8) = iVar85;
                      if (iVar85 != iVar78) {
                        puVar79 = (undefined8 *)(*(int *)(iVar83 + 0x2e4) + iVar85 * 0xc);
                        uVar152 = *puVar79;
                        puVar80 = (undefined8 *)(*(int *)(iVar83 + 0x2e4) + iVar78 * 0xc);
                        *(undefined4 *)(puVar80 + 1) = *(undefined4 *)(puVar79 + 1);
                        *puVar80 = uVar152;
                        bVar96 = iVar78 != *(int *)(iVar83 + 0x2e8);
                        if (bVar96) {
                          iVar83 = *(int *)(iVar83 + 0x2e4) + iVar78 * 0xc;
                        }
                        if (bVar96) {
                          *(int *)(iVar83 + 8) = iVar78;
                        }
                      }
                      iVar83 = *(int *)(iVar92 + 0x144) + -1;
                      *(int *)(iVar92 + 0x144) = iVar83;
                      iVar78 = iVar69;
                      if (iVar83 != iVar69) {
                        puVar80 = (undefined8 *)(*(int *)(iVar92 + 0x140) + iVar83 * 0xc);
                        puVar79 = (undefined8 *)(*(int *)(iVar92 + 0x140) + iVar69 * 0xc);
                        uVar152 = *puVar80;
                        *(undefined4 *)(puVar79 + 1) = *(undefined4 *)(puVar80 + 1);
                        *puVar79 = uVar152;
                        iVar83 = *(int *)(iVar92 + 0x144);
                        if (iVar83 != iVar69) {
                          iVar78 = *(int *)(iVar92 + 0x140) + iVar69 * 0xc;
                          iVar57 = *(int *)(iVar78 + 4);
                          iVar85 = 0;
                          if (iVar57 != 0) {
                            iVar78 = *(int *)(iVar78 + 8);
                            iVar83 = iVar78 * 3;
                            iVar85 = *(int *)(iVar57 + 0x2e4) + iVar78 * 0xc;
                          }
                          iVar78 = iVar83;
                          if (iVar57 != 0) {
                            *(int *)(iVar85 + 8) = iVar69;
                            iVar78 = *(int *)(iVar92 + 0x144);
                          }
                        }
                      }
                      if (iVar78 == 0) {
                        if (param_12 == 0) goto LAB_004312e8;
                        uVar77 = *(uint *)(iVar92 + 0x1c8);
                        *(undefined1 *)(iVar92 + 0xf0) = 0;
                        *(undefined4 *)(iVar92 + 0xec) = 0;
                        *(undefined4 *)(iVar92 + 0xd8) = 0;
                        *(undefined4 *)(iVar92 + 0xdc) = 0;
                        *(undefined4 *)(iVar92 + 200) = 0;
                        *(undefined4 *)(iVar92 + 0xcc) = 0;
                        *(undefined4 *)(iVar92 + 0xd0) = 0;
                        *(undefined4 *)(iVar92 + 0xc0) = 0;
                        *(undefined4 *)(iVar92 + 0xb8) = 0;
                        FUN_00432cc0(iVar92);
                        iVar69 = *(int *)(*(int *)(param_10 + 0x240) + (uVar77 >> 1 & 0xfffffffc));
                        FUN_004118c0(iVar69 + (uVar77 & 7) * 0x1e0);
                        *(undefined1 *)(iVar69 + (uVar77 & 7) + 0xf00) = 0;
                        iVar69 = *(int *)(param_10 + 0x250);
                        if (iVar69 == *(int *)(param_10 + 0x254)) {
                          iVar92 = iVar69 << 1;
                          if (iVar69 == 0) {
                            iVar92 = 8;
                          }
                          FUN_00412f74(param_10 + 0x24c,iVar92);
                          iVar69 = *(int *)(param_10 + 0x250);
                        }
                        *(uint *)(*(int *)(param_10 + 0x24c) + iVar69 * 4) = uVar77;
                        *(int *)(param_10 + 0x250) = *(int *)(param_10 + 0x250) + 1;
                        *(int *)(param_10 + 600) = *(int *)(param_10 + 600) + -1;
                        goto LAB_004312e4;
                      }
                      puVar71 = (undefined8 *)(iVar92 + 0x160);
                      puVar80 = (undefined8 *)(iVar92 + 0x170);
                      puVar74 = (undefined8 *)(iVar92 + 0x180);
                      puVar79 = (undefined8 *)(iVar92 + 400);
                      uVar77 = *(uint *)(param_9 + 8);
                      uVar152 = in_q3._0_8_;
                      if (uVar77 < 5) {
                        auVar154 = (undefined1  [16])0x0;
                        auVar159 = (undefined1  [16])0x0;
                        auVar166._8_4_ = 0x7f7fffff;
                        auVar166._0_8_ = 0x7f7fffff7f7fffff;
                        auVar166._12_4_ = 0x7f7fffff;
                        auVar165 = (undefined1  [16])0x0;
                        puVar65 = (undefined4 *)(*(int *)(iVar92 + 0x140) + 4);
                        iVar69 = iVar78;
                        auVar169 = auVar156;
                        do {
                          pauVar59 = (undefined1 (*) [16])*puVar65;
                          iVar69 = iVar69 + -1;
                          auVar166 = FloatVectorMin(auVar166,*pauVar59,2,0x20);
                          auVar165 = FloatVectorAdd(auVar165,pauVar59[0x2c],2);
                          auVar169 = FloatVectorMax(auVar169,pauVar59[1],2,0x20);
                          auVar154 = FloatVectorAdd(auVar154,pauVar59[3],2);
                          auVar159 = FloatVectorAdd(auVar159,pauVar59[2],2);
                          puVar65 = puVar65 + 3;
                        } while (iVar69 != 0);
                        *puVar80 = auVar169._0_8_;
                        *(longlong *)(iVar92 + 0x178) = auVar169._8_8_;
                        fVar137 = (float)VectorUnsignedToFloat(iVar78,(byte)(in_fpscr >> 0x16) & 3);
                        *puVar71 = auVar166._0_8_;
                        *(longlong *)(iVar92 + 0x168) = auVar166._8_8_;
                        auVar105._0_4_ = 1.0 / fVar137;
                        uVar56 = VectorGetElement(auVar105._0_8_,0,4,0);
                        auVar154 = VectorMultiply(auVar154,uVar56,4);
                        uVar56 = VectorGetElement(in_q2._0_8_,0,4,0);
                        auVar169 = VectorMultiply(auVar159,uVar56,4);
                        uVar56 = VectorGetElement(uVar152,0,4,0);
                        auVar159 = VectorMultiply(auVar165,uVar56,4);
                        *puVar79 = auVar154._0_8_;
                        *(longlong *)(iVar92 + 0x198) = auVar154._8_8_;
                        *puVar74 = auVar169._0_8_;
                        *(longlong *)(iVar92 + 0x188) = auVar169._8_8_;
                        *(longlong *)(iVar92 + 0x1a0) = auVar159._0_8_;
                        *(longlong *)(iVar92 + 0x1a8) = auVar159._8_8_;
                        auVar159 = auVar105;
                      }
                      else if (uVar77 < 9) {
                        auVar154 = (undefined1  [16])0x0;
                        auVar165 = (undefined1  [16])0x0;
                        auVar167._8_4_ = 0x7f7fffff;
                        auVar167._0_8_ = 0x7f7fffff7f7fffff;
                        auVar167._12_4_ = 0x7f7fffff;
                        auVar169 = (undefined1  [16])0x0;
                        auVar161 = (undefined1  [16])0x0;
                        puVar65 = (undefined4 *)(*(int *)(iVar92 + 0x140) + 4);
                        iVar69 = iVar78;
                        auVar159 = auVar156;
                        do {
                          pauVar59 = (undefined1 (*) [16])*puVar65;
                          iVar69 = iVar69 + -1;
                          auVar167 = FloatVectorMin(auVar167,*pauVar59,2,0x20);
                          auVar169 = FloatVectorAdd(auVar169,pauVar59[0x2d],2);
                          auVar161 = FloatVectorAdd(auVar161,pauVar59[0x2c],2);
                          auVar159 = FloatVectorMax(auVar159,pauVar59[1],2,0x20);
                          auVar154 = FloatVectorAdd(auVar154,pauVar59[3],2);
                          auVar165 = FloatVectorAdd(auVar165,pauVar59[2],2);
                          puVar65 = puVar65 + 3;
                        } while (iVar69 != 0);
                        *puVar71 = auVar167._0_8_;
                        *(longlong *)(iVar92 + 0x168) = auVar167._8_8_;
                        fVar137 = (float)VectorUnsignedToFloat(iVar78,(byte)(in_fpscr >> 0x16) & 3);
                        *puVar80 = auVar159._0_8_;
                        *(longlong *)(iVar92 + 0x178) = auVar159._8_8_;
                        auVar159._0_4_ = 1.0 / fVar137;
                        auVar159._4_12_ = auVar105._4_12_;
                        uVar56 = VectorGetElement(auVar159._0_8_,0,4,0);
                        auVar154 = VectorMultiply(auVar154,uVar56,4);
                        uVar56 = VectorGetElement(uVar152,0,4,0);
                        auVar165 = VectorMultiply(auVar165,uVar56,4);
                        uVar56 = VectorGetElement(auVar156._0_8_,0,4,0);
                        auVar161 = VectorMultiply(auVar161,uVar56,4);
                        *puVar79 = auVar154._0_8_;
                        *(longlong *)(iVar92 + 0x198) = auVar154._8_8_;
                        uVar56 = VectorGetElement(in_q2._0_8_,0,4,0);
                        auVar154 = VectorMultiply(auVar169,uVar56,4);
                        *puVar74 = auVar165._0_8_;
                        *(longlong *)(iVar92 + 0x188) = auVar165._8_8_;
                        *(longlong *)(iVar92 + 0x1a0) = auVar161._0_8_;
                        *(longlong *)(iVar92 + 0x1a8) = auVar161._8_8_;
                        *(longlong *)(iVar92 + 0x1b0) = auVar154._0_8_;
                        *(longlong *)(iVar92 + 0x1b8) = auVar154._8_8_;
                      }
                      else {
                        if (0xc < uVar77) goto LAB_004312e8;
                        auVar154 = (undefined1  [16])0x0;
                        auVar155._8_8_ = 0x7f7fffff7f7fffff;
                        auVar155._0_8_ = 0x7f7fffff7f7fffff;
                        auVar159 = (undefined1  [16])0x0;
                        auVar165 = (undefined1  [16])0x0;
                        auVar169 = (undefined1  [16])0x0;
                        auVar161 = (undefined1  [16])0x0;
                        iVar69 = iVar78;
                        puVar65 = (undefined4 *)(*(int *)(iVar92 + 0x140) + 4);
                        auVar172 = auVar156;
                        do {
                          pauVar59 = (undefined1 (*) [16])*puVar65;
                          iVar69 = iVar69 + -1;
                          auVar165 = FloatVectorAdd(auVar165,pauVar59[0x2e],2);
                          auVar155 = FloatVectorMin(auVar155,*pauVar59,2,0x20);
                          auVar169 = FloatVectorAdd(auVar169,pauVar59[0x2d],2);
                          auVar161 = FloatVectorAdd(auVar161,pauVar59[0x2c],2);
                          auVar172 = FloatVectorMax(auVar172,pauVar59[1],2,0x20);
                          auVar154 = FloatVectorAdd(auVar154,pauVar59[3],2);
                          auVar159 = FloatVectorAdd(auVar159,pauVar59[2],2);
                          puVar65 = puVar65 + 3;
                        } while (iVar69 != 0);
                        auVar105._4_12_ = SUB1612(pauVar59[3],4);
                        VectorUnsignedToFloat(iVar78,(byte)(in_fpscr >> 0x16) & 3);
                        *puVar71 = auVar155._0_8_;
                        *(longlong *)(iVar92 + 0x168) = auVar155._8_8_;
                        *puVar80 = auVar172._0_8_;
                        *(longlong *)(iVar92 + 0x178) = auVar172._8_8_;
                        uVar56 = VectorGetElement(uVar153,0,4,0);
                        auVar172 = VectorMultiply(auVar154,uVar56,4);
                        uVar56 = VectorGetElement(uVar152,0,4,0);
                        auVar163 = VectorMultiply(auVar159,uVar56,4);
                        uVar56 = VectorGetElement(auVar156._0_8_,0,4,0);
                        auVar154 = VectorMultiply(auVar161,uVar56,4);
                        *puVar79 = auVar172._0_8_;
                        *(longlong *)(iVar92 + 0x198) = auVar172._8_8_;
                        uVar56 = VectorGetElement(CONCAT44(unaff_s17,0x3f800000),0,4,0);
                        auVar159 = VectorMultiply(auVar169,uVar56,4);
                        uVar56 = VectorGetElement(0x7f7fffff7f7fffff,0,4,0);
                        auVar165 = VectorMultiply(auVar165,uVar56,4);
                        *puVar74 = auVar163._0_8_;
                        *(longlong *)(iVar92 + 0x188) = auVar163._8_8_;
                        *(longlong *)(iVar92 + 0x1a0) = auVar154._0_8_;
                        *(longlong *)(iVar92 + 0x1a8) = auVar154._8_8_;
                        *(longlong *)(iVar92 + 0x1b0) = auVar159._0_8_;
                        *(longlong *)(iVar92 + 0x1b8) = auVar159._8_8_;
                        *(longlong *)(iVar92 + 0x1c0) = auVar165._0_8_;
                        *(longlong *)(iVar92 + 0x1c8) = auVar165._8_8_;
LAB_004312e4:
                        auVar47._12_4_ = 0;
                        auVar47._0_12_ = auVar105._4_12_;
                        auVar159 = auVar47 << 0x20;
                      }
LAB_004312e8:
                      iVar69 = local_80;
                      uVar56 = puVar64[0xba];
                      iVar92 = *(int *)(iVar91 + 0x110);
                      iVar91 = *(int *)(local_80 + 0x144);
                      if (iVar91 == *(int *)(local_80 + 0x148)) {
                        iVar78 = iVar91 << 1;
                        if (iVar91 == 0) {
                          iVar78 = 8;
                        }
                        FUN_0042f6ac(local_80 + 0x140,iVar78);
                        auVar48._12_4_ = 0;
                        auVar48._0_12_ = auVar159._4_12_;
                        auVar159 = auVar48 << 0x20;
                        iVar91 = *(int *)(iVar69 + 0x144);
                      }
                      iVar78 = *(int *)(iVar69 + 0x140);
                      *(undefined4 *)(iVar78 + iVar91 * 0xc) = *(undefined4 *)(iVar92 + 0xdc);
                      iVar78 = iVar78 + iVar91 * 0xc;
                      *(undefined4 **)(iVar78 + 4) = puVar64;
                      *(undefined4 *)(iVar78 + 8) = uVar56;
                      iVar92 = *(int *)(iVar69 + 0x144);
                      *(int *)(iVar69 + 0x144) = iVar92 + 1;
                      iVar91 = puVar64[0xba];
                      if (iVar91 == puVar64[0xbb]) {
                        iVar78 = iVar91 << 1;
                        if (iVar91 == 0) {
                          iVar78 = 8;
                        }
                        FUN_0042f6ac(puVar64 + 0xb9,iVar78);
                        auVar49._12_4_ = 0;
                        auVar49._0_12_ = auVar159._4_12_;
                        auVar159 = auVar49 << 0x20;
                        iVar91 = puVar64[0xba];
                      }
                      iVar78 = puVar64[0xb9];
                      *(int *)(iVar78 + iVar91 * 0xc) = iVar69;
                      iVar78 = iVar78 + iVar91 * 0xc;
                      *(int *)(iVar78 + 4) = iVar72;
                      *(int *)(iVar78 + 8) = iVar92;
                      puVar64[0xba] = puVar64[0xba] + 1;
                      goto LAB_00431074;
                    }
LAB_00430cae:
                    if ((uVar67 == 0) ||
                       (iVar92 = FUN_00432610(param_9,puVar64,auVar127._0_4_,param_10),
                       iVar69 = local_80, iVar92 == 0)) {
                      uVar77 = FUN_00432b0c(piVar58);
                      auVar100._0_8_ = auVar159._4_8_ << 0x20;
                      iVar92 = *(int *)(*piVar58 + (uVar77 >> 1 & 0xfffffffc));
                      iVar69 = iVar92 + (uVar77 & 7) * 0x1e0;
                      *(uint *)(iVar69 + 0x1c8) = uVar77;
                      uVar56 = 1;
                      if (-1 < *(int *)(iVar91 + 0x124) << 0x19) {
                        uVar56 = 2;
                      }
                      *(undefined4 *)(iVar92 + (uVar77 & 7) * 0x1e0) = uVar56;
                      *(int *)(iVar69 + 0x14c) = auVar127._0_4_;
                      *(int *)(iVar69 + 0x150) = iVar72;
                      *(undefined4 *)(iVar69 + 0x1bc) = 0;
                      auVar100._12_4_ = auVar159._12_4_;
                      auVar100._8_4_ = *(float *)(iVar91 + 0xc0);
                      auVar101._4_12_ = auVar100._4_12_;
                      auVar101._0_4_ = *(float *)(iVar76 + 0xc0);
                      in_fpscr = in_fpscr & 0xfffffff |
                                 (uint)(auVar101._0_4_ < auVar100._8_4_) << 0x1f |
                                 (uint)(auVar101._0_4_ == auVar100._8_4_) << 0x1e |
                                 (uint)(auVar100._8_4_ <= auVar101._0_4_) << 0x1d;
                      if ((int)in_fpscr < 0) {
                        auVar102._0_8_ = auVar101._0_8_;
                        auVar102._8_4_ = auVar101._0_4_;
                        auVar102._12_4_ = auVar100._12_4_;
                        auVar101._4_12_ = auVar102._4_12_;
                      }
                      *(int *)(iVar69 + 0x10) = param_10 + 700;
                      *(int *)(iVar69 + 0x134) = auVar101._8_4_;
                      *(int *)(iVar69 + 0x138) = auVar101._8_4_;
                      *(undefined4 *)(iVar69 + 0x20) = *(undefined4 *)(param_9 + 0x10);
                      uVar56 = *(undefined4 *)(param_9 + 0x18);
                      *(undefined4 *)(iVar69 + 0x14) = uVar56;
                      *(undefined4 *)(iVar69 + 0x24) = 0x3f800000;
                      fVar137 = (float)VectorUnsignedToFloat(uVar56,(byte)(in_fpscr >> 0x16) & 3);
                      auVar103._0_4_ = 1.0 / fVar137;
                      auVar103._4_12_ = auVar101._4_12_;
                      *(float *)(iVar69 + 0x1c) = auVar103._0_4_;
                      *(undefined4 *)(iVar69 + 0x28) = *(undefined4 *)(param_9 + 0x28);
                      *(int *)(iVar69 + 0x30) = param_10 + 700;
                      iVar92 = *(int *)(param_9 + 0x18);
                      iVar78 = *(int *)(param_9 + 0x1c);
                      auVar104._12_4_ = auVar101._12_4_;
                      auVar104._0_8_ = auVar103._0_8_;
                      auVar104._8_4_ = *(float *)(param_9 + 0x10);
                      *(undefined4 *)(iVar69 + 0x44) = 0x3f800000;
                      auVar159._4_12_ = auVar104._4_12_;
                      fVar137 = (float)VectorUnsignedToFloat
                                                 (iVar78 * iVar92,(byte)(in_fpscr >> 0x16) & 3);
                      auVar159._0_4_ = auVar104._8_4_ / fVar137;
                      *(float *)(iVar69 + 0x40) = auVar159._0_4_;
                      *(undefined4 *)(iVar69 + 0x3c) = *(undefined4 *)(param_9 + 0x28);
                      uVar56 = puVar64[1];
                      uVar95 = puVar64[2];
                      uVar8 = puVar64[3];
                      *(undefined4 *)(iVar69 + 0x160) = *puVar64;
                      *(undefined4 *)(iVar69 + 0x164) = uVar56;
                      *(undefined4 *)(iVar69 + 0x168) = uVar95;
                      *(undefined4 *)(iVar69 + 0x16c) = uVar8;
                      uVar56 = puVar64[5];
                      uVar95 = puVar64[6];
                      uVar8 = puVar64[7];
                      piVar70 = (int *)(iVar69 + 0x144);
                      *(undefined4 *)(iVar69 + 0x170) = puVar64[4];
                      *(undefined4 *)(iVar69 + 0x174) = uVar56;
                      *(undefined4 *)(iVar69 + 0x178) = uVar95;
                      *(undefined4 *)(iVar69 + 0x17c) = uVar8;
                      uVar56 = puVar64[9];
                      uVar95 = puVar64[10];
                      uVar8 = puVar64[0xb];
                      *(undefined4 *)(iVar69 + 0x180) = puVar64[8];
                      *(undefined4 *)(iVar69 + 0x184) = uVar56;
                      *(undefined4 *)(iVar69 + 0x188) = uVar95;
                      *(undefined4 *)(iVar69 + 0x18c) = uVar8;
                      auVar154 = *(undefined1 (*) [16])(puVar64 + 0xc);
                      *(longlong *)(iVar69 + 400) = auVar154._0_8_;
                      *(longlong *)(iVar69 + 0x198) = auVar154._8_8_;
                      *(undefined4 *)(iVar69 + 0x1a0) = puVar64[0xb0];
                      *(undefined4 *)(iVar69 + 0x1a4) = puVar64[0xb1];
                      *(undefined4 *)(iVar69 + 0x1a8) = puVar64[0xb2];
                      *(undefined4 *)(iVar69 + 0x1ac) = puVar64[0xb3];
                      iVar92 = *(int *)(iVar69 + 0x144);
                      *(byte *)(iVar69 + 0x1d0) =
                           (byte)(((uint)*(byte *)(iVar91 + 0x124) << 0x1b) >> 0x1f);
                      uVar56 = puVar64[0xba];
                      iVar91 = *(int *)(iVar91 + 0x110);
                      if (iVar92 == *(int *)(iVar69 + 0x148)) {
                        iVar78 = iVar92 << 1;
                        if (iVar92 == 0) {
                          iVar78 = 8;
                        }
                        FUN_0042f6ac((int *)(iVar69 + 0x140),iVar78);
                        auVar44._12_4_ = 0;
                        auVar44._0_12_ = auVar159._4_12_;
                        auVar159 = auVar44 << 0x20;
                        iVar92 = *piVar70;
                      }
                      iVar78 = *(int *)(iVar69 + 0x140);
                      *(undefined4 *)(iVar78 + iVar92 * 0xc) = *(undefined4 *)(iVar91 + 0xdc);
                      iVar78 = iVar78 + iVar92 * 0xc;
                      *(undefined4 **)(iVar78 + 4) = puVar64;
                      *(undefined4 *)(iVar78 + 8) = uVar56;
                      iVar92 = *piVar70;
                      *piVar70 = iVar92 + 1;
                      iVar91 = puVar64[0xba];
                      if (iVar91 == puVar64[0xbb]) {
                        iVar78 = iVar91 << 1;
                        if (iVar91 == 0) {
                          iVar78 = 8;
                        }
                        FUN_0042f6ac(puVar64 + 0xb9,iVar78);
                        auVar45._12_4_ = 0;
                        auVar45._0_12_ = auVar159._4_12_;
                        auVar159 = auVar45 << 0x20;
                        iVar91 = puVar64[0xba];
                      }
                      iVar78 = puVar64[0xb9];
                    }
                    else {
                      uVar56 = puVar64[0xba];
                      iVar92 = *(int *)(iVar91 + 0x110);
                      iVar91 = *(int *)(local_80 + 0x144);
                      if (iVar91 == *(int *)(local_80 + 0x148)) {
                        iVar78 = iVar91 << 1;
                        if (iVar91 == 0) {
                          iVar78 = 8;
                        }
                        FUN_0042f6ac(local_80 + 0x140,iVar78);
                        iVar91 = *(int *)(iVar69 + 0x144);
                      }
                      iVar78 = *(int *)(iVar69 + 0x140);
                      *(undefined4 *)(iVar78 + iVar91 * 0xc) = *(undefined4 *)(iVar92 + 0xdc);
                      iVar78 = iVar78 + iVar91 * 0xc;
                      *(undefined4 **)(iVar78 + 4) = puVar64;
                      *(undefined4 *)(iVar78 + 8) = uVar56;
                      iVar92 = *(int *)(iVar69 + 0x144);
                      *(int *)(iVar69 + 0x144) = iVar92 + 1;
                      iVar91 = puVar64[0xba];
                      if (iVar91 == puVar64[0xbb]) {
                        iVar78 = iVar91 << 1;
                        if (iVar91 == 0) {
                          iVar78 = 8;
                        }
                        FUN_0042f6ac(puVar64 + 0xb9,iVar78);
                        iVar91 = puVar64[0xba];
                      }
                      auVar54._12_4_ = 0;
                      auVar54._0_12_ = auVar105._4_12_;
                      auVar159 = auVar54 << 0x20;
                      iVar78 = puVar64[0xb9];
                    }
                    *(int *)(iVar78 + iVar91 * 0xc) = iVar69;
                    iVar78 = iVar78 + iVar91 * 0xc;
                    *(int *)(iVar78 + 4) = iVar72;
                    *(int *)(iVar78 + 8) = iVar92;
                    puVar64[0xba] = puVar64[0xba] + 1;
                  }
LAB_00431074:
                  do {
                    piVar86 = (int *)*piVar86;
                    while (piVar86 == (int *)0x0) {
                      piVar86 = piVar87 + 2;
                      piVar87 = piVar86;
                      if (piVar86 == piVar73) goto LAB_00430c3a;
                    }
                  } while (piVar86[1] == -1);
                } while( true );
              }
              piVar86 = (int *)*piVar86;
            } while ((piVar86 != (int *)0x0) ||
                    (piVar86 = piVar87 + 2, piVar87 = piVar86, piVar86 != piVar73));
          }
LAB_00430c3a:
          piVar55 = (int *)*piVar55;
          while( true ) {
            while (piVar55 == (int *)0x0) {
              piVar55 = (int *)((int)local_130 + 8);
              local_130 = piVar55;
              if (piVar55 == piVar81) goto LAB_00430b82;
            }
            if (piVar55[1] != -1) break;
            piVar55 = (int *)*piVar55;
          }
        } while( true );
      }
      piVar55 = (int *)*piVar55;
    } while ((piVar55 != (int *)0x0) ||
            (piVar55 = local_130 + 2, local_130 = piVar55, piVar55 != piVar81));
  }
LAB_00430b82:
  if (param_12 != 0) {
    uVar67 = 0;
    piVar55 = (int *)(param_10 + 0x330);
    *(undefined4 *)(param_10 + 0x334) = 0;
    if (*(int *)(param_10 + 0x244) != 0) {
      auVar127._0_4_ = 0;
      fVar137 = *(float *)(param_10 + 0x108);
      iVar76 = *(int *)*piVar58;
      pcVar88 = (char *)(iVar76 + 0xf00);
      pcVar68 = (char *)(iVar76 + 0xf08);
      cVar18 = *(char *)(iVar76 + 0xf00);
      while (cVar18 == '\0') {
LAB_00431390:
        pcVar88 = pcVar88 + 1;
        if (pcVar68 == pcVar88) {
          auVar127._0_4_ = auVar127._0_4_ + 1;
          if (auVar127._0_4_ != *(int *)(param_10 + 0x244)) goto LAB_00431378;
          goto LAB_00432344;
        }
        iVar76 = iVar76 + 0x1e0;
        cVar18 = *pcVar88;
      }
LAB_004313e4:
      do {
        DataMemoryBarrier(0x1b);
        if ((*(byte *)(iVar76 + 0x1d1) & 1) == 0) {
          iVar72 = *(int *)(iVar76 + 0x144);
          if (iVar72 == 0) {
            uVar67 = 0xffffffff;
          }
          else {
            uVar67 = 0xffffffff;
            piVar81 = (int *)(*(int *)(iVar76 + 0x140) + 4);
            do {
              iVar72 = iVar72 + -1;
              uVar67 = uVar67 & *(uint *)(*(int *)(*piVar81 + 0x2f0) + 0x124);
              piVar81 = piVar81 + 3;
            } while (iVar72 != 0);
          }
          auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar4._0_8_ = 0x3f0000003f000000;
          auVar156 = *(undefined1 (*) [16])(auVar4 << 0x40 | auVar4);
          uVar67 = uVar67 & 0x60;
          pauVar59 = *(undefined1 (**) [16])(iVar76 + 0x14c);
          auVar154 = FloatVectorAdd(*(undefined1 (*) [16])(iVar76 + 0x170),
                                    *(undefined1 (*) [16])(iVar76 + 0x160),2);
          if (uVar67 == 0) {
            uVar67 = 0x60;
          }
          auVar165 = FloatVectorAdd(pauVar59[1],*pauVar59,2);
          auVar154 = FloatVectorMult(auVar154,auVar156,2,0x20);
          auVar156 = FloatVectorMult(auVar165,auVar156,2,0x20);
          auVar156 = FloatVectorSub(auVar154,auVar156,2,0x20);
          auVar139 = FloatVectorAbsolute(auVar156,4);
          auVar106._4_12_ = auVar159._4_12_;
          fVar138 = auVar139._0_4_;
          fVar149 = auVar139._4_4_;
          auVar106._0_4_ = fVar138 + fVar149;
          auVar107._12_4_ = auVar159._12_4_;
          auVar107._0_8_ = auVar106._0_8_;
          auVar107._8_4_ = auVar139._8_4_ + auVar106._0_4_;
          auVar108._4_12_ = auVar107._4_12_;
          in_fpscr = in_fpscr & 0xfffffff;
          if (auVar107._8_4_ != 0.0) {
            auVar142 = FloatVectorSub(*(undefined1 (*) [16])(iVar76 + 0x170),
                                      *(undefined1 (*) [16])(iVar76 + 0x160),2,0x20);
            fVar97 = auVar142._4_4_;
            fVar150 = fVar97;
            if (fVar97 < auVar142._8_4_) {
              fVar150 = auVar142._8_4_;
            }
            if (auVar142._0_4_ < fVar97) {
              auVar142._0_4_ = fVar97;
            }
            auVar139._0_4_ = auVar142._0_4_ * auVar139._8_4_;
            auVar106._0_4_ =
                 (auVar139._0_4_ + fVar150 * fVar138 + auVar106._0_4_ * fVar149) / auVar107._8_4_;
          }
          auVar108._0_4_ = auVar106._0_4_;
          auVar156 = FloatVectorMult(auVar156,auVar156,2,0x20);
          uVar153 = FloatVectorAdd(auVar156._8_8_,auVar156._0_8_,2);
          auVar140._8_8_ = auVar139._8_8_;
          auVar140._0_8_ = FloatVectorPairwiseAdd(uVar153,uVar153,2);
          uVar153 = CONCAT44((int)auVar140._0_8_,(int)auVar140._0_8_);
          auVar5._8_8_ = uVar153;
          auVar5._0_8_ = uVar153;
          auVar156 = VectorReciprocalSquareRootEstimate(auVar5,1);
          auVar109._0_8_ = auVar108._0_8_;
          uVar56 = VectorGetElement(auVar109._0_8_,0,4,0);
          auVar154 = VectorMultiply(auVar156,uVar56,4);
          auVar154 = VectorReciprocalSquareRootStep(auVar154,auVar156);
          auVar156 = FloatVectorMult(auVar156,auVar154,2,0x20);
          auVar156 = FloatVectorMult(auVar140,auVar156,2,0x20);
          auVar109._8_8_ = auVar156._0_8_;
          auVar98 = auVar109._0_12_;
          auVar106._0_4_ = auVar156._0_4_;
          if ((int)(in_fpscr | (uint)(auVar106._0_4_ < 1.1920929e-07) << 0x1f |
                    (uint)(auVar106._0_4_ == 1.1920929e-07) << 0x1e |
                   (uint)(1.1920929e-07 <= auVar106._0_4_) << 0x1d) < 0) {
            auVar98._8_4_ = 0x34000000;
            auVar98._0_8_ = auVar109._0_8_;
          }
          uVar153 = CONCAT44(auVar98._8_4_,auVar98._8_4_);
          auVar6._8_8_ = uVar153;
          auVar6._0_8_ = uVar153;
          auVar159 = VectorReciprocalEstimate(auVar6,1);
          auVar154 = VectorReciprocalStep(auVar159,auVar6);
          FloatVectorMult(auVar159,auVar154,2,0x20);
          asinf(auVar98._0_4_);
          auVar165 = FloatVectorMax(pauVar59[2],*(undefined1 (*) [16])(iVar76 + 0x180),2,0x20);
          auVar159 = FloatVectorSub(*(undefined1 (*) [16])(iVar76 + 400),
                                    *(undefined1 (*) [16])(iVar76 + 0x180),2,0x20);
          auVar169 = FloatVectorMin(pauVar59[3],*(undefined1 (*) [16])(iVar76 + 400),2,0x20);
          auVar154 = FloatVectorSub(pauVar59[3],pauVar59[2],2,0x20);
          auVar165 = FloatVectorSub(auVar169,auVar165,2,0x20);
          auVar106._0_4_ = auVar159._8_4_ * auVar159._0_4_ * auVar159._4_4_;
          auVar110._4_12_ = auVar154._4_12_;
          auVar110._0_4_ = auVar154._8_4_ * auVar154._0_4_ * auVar154._4_4_;
          auVar111._12_4_ = auVar154._12_4_;
          auVar111._0_8_ = auVar110._0_8_;
          auVar111._8_4_ = auVar165._8_4_ * auVar165._0_4_ * auVar165._4_4_;
          in_fpscr = in_fpscr & 0xfffffff;
          if ((int)(in_fpscr | (uint)(auVar110._0_4_ < auVar106._0_4_) << 0x1f |
                    (uint)(auVar110._0_4_ == auVar106._0_4_) << 0x1e |
                   (uint)(auVar106._0_4_ <= auVar110._0_4_) << 0x1d) < 0) {
            auVar111._0_4_ = auVar106._0_4_;
          }
          auVar106._0_4_ = auVar111._8_4_;
          if ((int)(in_fpscr | (uint)(auVar106._0_4_ < 0.0) << 0x1f |
                    (uint)(auVar106._0_4_ == 0.0) << 0x1e | (uint)(0.0 <= auVar106._0_4_) << 0x1d) <
              0) {
            auVar111._8_4_ = 0.0;
          }
          auVar106._0_4_ = auVar111._0_4_;
          auVar112._12_4_ = auVar111._12_4_;
          auVar112._0_8_ = auVar111._0_8_;
          auVar112._8_4_ = (auVar111._8_4_ / auVar106._0_4_) * 8.0;
          uVar77 = in_fpscr | (uint)(auVar106._0_4_ < 0.0) << 0x1f |
                   (uint)(auVar106._0_4_ == 0.0) << 0x1e;
          uVar84 = uVar77 | (uint)NAN(auVar106._0_4_) << 0x1c;
          auVar113._4_12_ = auVar112._4_12_;
          auVar113._0_4_ = 0x3f000000;
          bVar19 = (byte)(uVar77 >> 0x18);
          auVar114._0_8_ = auVar113._0_8_;
          auVar114._8_4_ = auVar112._8_4_ + 0.5;
          auVar114._12_4_ = auVar112._12_4_;
          auVar115 = auVar114;
          if (!(bool)(bVar19 >> 6 & 1) && bVar19 >> 7 == ((byte)(uVar84 >> 0x1c) & 1)) {
            auVar115._4_12_ = auVar114._4_12_;
            auVar115._0_4_ = auVar114._8_4_;
          }
          floorf(auVar115._0_4_);
          auVar116._12_4_ = auVar115._12_4_;
          auVar116._4_4_ = auVar115._4_4_;
          floorf(auVar156._0_4_ / fVar137 + 0.5);
          auVar105._4_12_ = auVar156._4_12_;
          auVar106._0_4_ = extraout_r0 / 1.5707964;
          log10f(1.5707964);
          if (1.0 < auVar106._0_4_) {
            auVar106._0_4_ = 1.0;
          }
          auVar116._0_4_ = extraout_r0_01 * -20.0 + 30.0;
          auVar116._8_4_ = auVar106._0_4_ * 8.0 + 0.5;
          auVar32._4_8_ = auVar116._8_8_;
          auVar32._0_4_ = auVar116._4_4_;
          auVar117._0_8_ = auVar32._0_8_ << 0x20;
          auVar117._8_4_ = auVar116._8_4_;
          auVar117._12_4_ = auVar116._12_4_;
          auVar118._4_12_ = auVar117._4_12_;
          in_fpscr = uVar84 & 0xfffffff | (uint)(auVar116._0_4_ < 1.0) << 0x1f |
                     (uint)(auVar116._0_4_ == 1.0) << 0x1e | (uint)(1.0 <= auVar116._0_4_) << 0x1d;
          auVar106._0_4_ = 1.0;
          if ((int)in_fpscr < 0) {
            auVar106._0_4_ = auVar116._0_4_;
          }
          auVar146._4_12_ = auVar105._4_12_;
          auVar146._0_4_ = auVar106._0_4_;
          floorf(auVar116._0_4_);
          auVar106._0_4_ = auVar146._0_4_;
          iVar72 = *(int *)(param_10 + 0x334);
          if (iVar72 == *(int *)(param_10 + 0x338)) {
            iVar69 = iVar72 << 1;
            if (iVar72 == 0) {
              iVar69 = 8;
            }
            FUN_0042f6ac(piVar55,iVar69);
            auVar106._0_4_ = auVar146._0_4_;
            iVar72 = *(int *)(param_10 + 0x334);
          }
          auVar118._0_4_ = extraout_r0_00;
          iVar69 = *(int *)(param_10 + 0x330);
          auVar119._0_8_ = auVar118._0_8_;
          auVar119._8_4_ = extraout_r0_02;
          auVar119._12_4_ = auVar116._12_4_;
          auVar120._4_12_ = auVar119._4_12_;
          auVar120._0_4_ = extraout_r0_00 * 0.125;
          auVar121._0_8_ = auVar120._0_8_;
          auVar121._8_4_ = extraout_r0_02 * 0.125;
          auVar121._12_4_ = auVar116._12_4_;
          *(int *)(iVar69 + iVar72 * 0xc) = iVar76;
          iVar69 = iVar69 + iVar72 * 0xc;
          *(uint *)(iVar69 + 4) = uVar67;
          auVar122._4_12_ = auVar121._4_12_;
          auVar122._0_4_ = auVar120._0_4_ * 5.0;
          auVar123._0_8_ = auVar122._0_8_;
          auVar123._8_4_ = auVar121._8_4_ * 0.5;
          auVar123._12_4_ = auVar116._12_4_;
          auVar159._4_12_ = auVar123._4_12_;
          auVar159._0_4_ = auVar123._8_4_ + auVar106._0_4_ * 3.0 + auVar122._0_4_;
          *(float *)(iVar69 + 8) = auVar159._0_4_;
          *(int *)(param_10 + 0x334) = *(int *)(param_10 + 0x334) + 1;
        }
        iVar76 = iVar76 + 0x1e0;
        pcVar88 = pcVar88 + 1;
        if (pcVar88 == pcVar68) goto LAB_004316d6;
        while (*pcVar88 == '\0') {
          pcVar88 = pcVar88 + 1;
          iVar76 = iVar76 + 0x1e0;
          if (pcVar68 == pcVar88) {
LAB_004316d6:
            do {
              auVar127._0_4_ = auVar127._0_4_ + 1;
              if (auVar127._0_4_ == *(int *)(param_10 + 0x244)) goto LAB_004316f0;
              iVar76 = *(int *)(*(int *)(param_10 + 0x240) + auVar127._0_4_ * 4);
              pcVar68 = (char *)(iVar76 + 0xf08);
              pcVar88 = (char *)(iVar76 + 0xf00);
            } while (pcVar88 == pcVar68);
          }
        }
      } while (iVar76 != 0);
LAB_004316f0:
      uVar67 = *(uint *)(param_10 + 0x334);
    }
LAB_004316fa:
    auVar105._4_12_ = auVar159._4_12_;
    auVar127._0_4_ = *piVar55;
    if ((int)(uVar67 * 0xc) < 0x601) {
      iVar76 = 0;
    }
    else {
      uVar77 = 0xaaaaaaa;
      if ((int)uVar67 < 0xaaaaaaa) {
        uVar77 = uVar67;
      }
      do {
        auVar105._4_12_ = auVar159._4_12_;
        iVar76 = __wrap__ZnwjRKSt9nothrow_t(uVar77 * 0xc,&__wrap__ZSt7nothrow);
        auVar50._12_4_ = 0;
        auVar50._0_12_ = auVar105._4_12_;
        auVar159 = auVar50 << 0x20;
        if (iVar76 != 0) break;
        uVar84 = uVar77 >> 1;
        uVar77 = uVar77 >> 1;
      } while (uVar84 != 0);
    }
    FUN_00432fb0(auVar127._0_4_,auVar127._0_4_ + uVar67 * 0xc,&local_80,uVar67);
    if (iVar76 != 0) {
      __wrap__ZdlPv(iVar76);
    }
    auVar124._12_4_ = 0;
    auVar124._0_12_ = auVar105._4_12_;
    auVar124 = auVar124 << 0x20;
    uVar67 = *(uint *)(param_9 + 0x19c);
    if ((uVar67 & 0x10004) == 4) {
      if ((int)(uVar67 << 0x1c) < 0) {
        auVar125._0_4_ = *(undefined4 *)(param_9 + 0x3c);
        auVar125._4_12_ = auVar105._4_12_;
        auVar126._12_4_ = auVar105._12_4_;
        auVar126._0_8_ = auVar125._0_8_;
        auVar126._8_4_ = *(float *)(param_10 + 0x328);
        auVar127._4_12_ = auVar126._4_12_;
        fVar137 = (float)VectorUnsignedToFloat(auVar125._0_4_,(byte)(in_fpscr >> 0x16) & 3);
        auVar127._0_4_ = (uint)(0.0 < auVar126._8_4_ * fVar137) * (int)(auVar126._8_4_ * fVar137);
        auVar124 = auVar127;
      }
      else {
        auVar127._0_4_ = -1;
      }
    }
    else {
      auVar127._0_4_ = 0;
    }
    if ((int)(uVar67 << 0xb) < 0) {
      iVar76 = *(int *)(param_9 + 0x40);
    }
    else {
      iVar76 = 0;
    }
    auVar128._12_4_ = auVar124._12_4_;
    auVar128._0_8_ = auVar124._0_8_;
    auVar128._8_4_ = *(float *)(param_10 + 0x328);
    uVar67 = 1;
    iVar72 = *(int *)(param_10 + 0x334);
    auVar159._4_12_ = auVar128._4_12_;
    fVar137 = (float)VectorUnsignedToFloat
                               (*(int *)(param_9 + 0x48) - *(int *)(param_9 + 0x44),
                                (byte)(in_fpscr >> 0x16) & 3);
    auVar159._0_4_ =
         (float)((uint)(0.0 < auVar128._8_4_ * fVar137) * (int)(auVar128._8_4_ * fVar137));
    uVar77 = *(int *)(param_9 + 0x44) + (int)auVar159._0_4_;
    if (1 < uVar77 >> 2) {
      uVar67 = uVar77 >> 2;
    }
    if (*(uint *)(param_9 + 0x4c) <= uVar67) {
      uVar67 = *(uint *)(param_9 + 0x4c);
    }
    if (iVar72 != 0) {
      iVar69 = 0;
      do {
        piVar81 = *(int **)(*piVar55 + iVar69 * 0xc);
        if ((char)piVar81[0x74] == '\0') {
          if (auVar127._0_4_ == 0) {
            auVar127._0_4_ = 0;
            iVar91 = 2;
          }
          else {
            iVar91 = 1;
            uVar84 = *(uint *)(*piVar55 + iVar69 * 0xc + 4) & 0x40;
            if (uVar84 == 0) {
              iVar91 = 2;
            }
            auVar127._0_4_ = auVar127._0_4_ - (uVar84 >> 6);
          }
        }
        else {
          iVar91 = 1;
        }
        if (iVar76 != 0) {
          iVar91 = iVar91 + 4;
          iVar76 = iVar76 + -1;
        }
        if (*piVar81 != iVar91) {
          if (iVar91 << 0x1e < 0) {
            iVar92 = piVar81[2];
            if (iVar92 != 0) {
              iVar78 = 0;
              do {
                if (*(int *)(piVar81[1] + iVar78) != 0) {
                  FUN_0042e78c(piVar81[4],*(undefined4 *)(*(int *)(piVar81[1] + iVar78) + -4));
                  auVar52._12_4_ = 0;
                  auVar52._0_12_ = auVar159._4_12_;
                  auVar159 = auVar52 << 0x20;
                }
                iVar78 = iVar78 + 0xc;
                iVar92 = iVar92 + -1;
              } while (iVar92 != 0);
            }
            piVar81[9] = 0x3f800000;
            piVar81[6] = 0;
            piVar81[2] = 0;
          }
          else if (*piVar81 << 0x1e < 0) {
            thunk_FUN_00416040(param_9,piVar81);
            auVar51._12_4_ = 0;
            auVar51._0_12_ = auVar159._4_12_;
            auVar159 = auVar51 << 0x20;
          }
          *piVar81 = iVar91;
        }
        iVar69 = iVar69 + 1;
        uVar84 = uVar67;
        if (uVar77 < uVar67) {
          uVar84 = uVar77;
        }
        uVar63 = uVar77;
        if (uVar77 != 0) {
          uVar63 = uVar84;
        }
        piVar81[0x1a] = uVar63;
        if (uVar77 != 0) {
          uVar77 = uVar77 - uVar84;
        }
      } while (iVar69 != iVar72);
    }
  }
  iVar76 = 0;
  auVar127._0_4_ = *(int *)(param_10 + 0x2c);
  *(undefined4 *)(param_10 + 0x5c) = 0;
  *(undefined4 *)(param_10 + 0x38) = 0;
  *(undefined4 *)(param_10 + 0x14) = 0;
  if (auVar127._0_4_ != 0) {
    iVar76 = 0;
    do {
      iVar72 = *(int *)(param_10 + 0x28) + iVar76 * 0x140;
      *(undefined4 *)(iVar72 + 0x118) = 0;
      if (*(int *)(param_10 + 0x244) != 0) {
        iVar69 = 0;
        iVar91 = *(int *)(iVar72 + 0x110);
        pbVar75 = *(byte **)*piVar58;
        pbVar60 = pbVar75 + 0xf00;
        pbVar66 = pbVar75 + 0xf08;
        bVar19 = pbVar75[0xf00];
        while (bVar19 == 0) {
          while (pbVar60 = pbVar60 + 1, pbVar66 == pbVar60) {
            iVar69 = iVar69 + 1;
            if (iVar69 == *(int *)(param_10 + 0x244)) goto LAB_0043195a;
            pbVar75 = (byte *)((undefined4 *)*piVar58)[iVar69];
            pbVar60 = pbVar75 + 0xf00;
            pbVar66 = pbVar75 + 0xf08;
            if (pbVar75[0xf00] != 0) {
              if (pbVar75 == (byte *)0x0) goto LAB_0043195a;
              goto LAB_004319dc;
            }
          }
          pbVar75 = pbVar75 + 0x1e0;
          bVar19 = *pbVar60;
        }
LAB_004319dc:
        auVar53._12_4_ = 0;
        auVar53._0_12_ = auVar159._4_12_;
        auVar159 = auVar53 << 0x20;
        piVar55 = (int *)(iVar72 + 0x118);
        local_1dc = 0.0;
        do {
          auVar129._4_12_ = auVar159._4_12_;
          bVar96 = false;
          if (*(int *)(pbVar75 + 0x150) == iVar91) {
            DataMemoryBarrier(0x1b);
            bVar96 = (pbVar75[0x1d1] & 1) == 0;
          }
          if (bVar96) {
            iVar92 = *(int *)(param_10 + 0x5c);
            if (iVar92 == *(int *)(param_10 + 0x60)) {
              iVar78 = iVar92 << 1;
              if (iVar92 == 0) {
                iVar78 = 8;
              }
              FUN_003dc55c(param_10 + 0x58,iVar78);
              iVar92 = *(int *)(param_10 + 0x5c);
            }
            *(byte **)(*(int *)(param_10 + 0x58) + iVar92 * 4) = pbVar75;
            *(int *)(param_10 + 0x5c) = *(int *)(param_10 + 0x5c) + 1;
            if (param_12 == 0) {
              if (*(int *)(pbVar75 + 0x1bc) != 0) {
                *(undefined4 *)(pbVar75 + 0x1bc) = *(undefined4 *)(param_10 + 0x310);
              }
            }
            else {
              FUN_00456614(param_9,pbVar75,param_11);
              *(int *)(pbVar75 + 0x1c0) = *(int *)(pbVar75 + 0x1c0) + 1;
              uVar56 = *(undefined4 *)(param_10 + 0x310);
              pbVar75[0x1b4] = 0;
              pbVar75[0x1b5] = 0;
              pbVar75[0x1b6] = 0;
              pbVar75[0x1b7] = 0;
              *(undefined4 *)(pbVar75 + 0x1bc) = uVar56;
              FUN_004566c2(param_9,pbVar75,param_11);
            }
            auVar129._0_4_ = *(float *)(pbVar75 + 0x134);
            auVar130._12_4_ = auVar159._12_4_;
            auVar99._0_8_ = auVar129._0_8_;
            uVar67 = in_fpscr & 0xfffffff | (uint)(local_1dc < auVar129._0_4_) << 0x1f |
                     (uint)(local_1dc == auVar129._0_4_) << 0x1e |
                     (uint)(auVar129._0_4_ <= local_1dc) << 0x1d;
            if ((int)uVar67 < 0) {
              local_1dc = auVar129._0_4_;
            }
            auVar99._8_4_ = local_1dc;
            iVar92 = *(int *)(param_10 + 0x14);
            iVar78 = *(int *)(param_10 + 0x38);
            if (iVar92 == *(int *)(param_10 + 0x18)) {
              iVar83 = iVar92 << 1;
              if (iVar92 == 0) {
                iVar83 = 8;
              }
              FUN_00433924((int *)(param_10 + 0x10),iVar83);
              iVar92 = *(int *)(param_10 + 0x14);
            }
            puVar79 = (undefined8 *)(iVar92 * 0x130 + *(int *)(param_10 + 0x10));
            FUN_0057a3f4(puVar79 + 2,0x120);
            auVar133._0_8_ = auVar99._4_8_ << 0x20;
            auVar156 = (undefined1  [16])0x0;
            puVar79[0xe] = 0;
            puVar79[0xf] = 0;
            *(undefined4 *)(puVar79 + 0xc) = 0;
            *(undefined4 *)((int)puVar79 + 100) = 0;
            *(undefined4 *)(puVar79 + 0xd) = 0x3f800000;
            *(undefined4 *)((int)puVar79 + 0x6c) = 0;
            puVar79[8] = 0x3f800000;
            puVar79[9] = 0;
            puVar79[6] = 0;
            puVar79[7] = 0;
            *(undefined4 *)(puVar79 + 4) = 0;
            *(undefined4 *)((int)puVar79 + 0x24) = 0;
            *(undefined4 *)(puVar79 + 5) = 0x3f800000;
            *(undefined4 *)((int)puVar79 + 0x2c) = 0;
            *(undefined4 *)(puVar79 + 0x23) = 0;
            *(undefined4 *)((int)puVar79 + 0x11c) = 0;
            *puVar79 = 0x3f800000;
            puVar79[1] = 0;
            puVar79[2] = 0x3f80000000000000;
            puVar79[3] = 0;
            puVar79[10] = 0x3f80000000000000;
            puVar79[0xb] = 0;
            puVar79 = (undefined8 *)(*(int *)(param_10 + 0x14) * 0x130 + *(int *)(param_10 + 0x10));
            *(int *)(param_10 + 0x14) = *(int *)(param_10 + 0x14) + 1;
            puVar79[0x14] = 0;
            puVar79[0x15] = 0;
            *(undefined4 *)(puVar79 + 0x16) = 0;
            iVar92 = *(int *)(pbVar75 + 0x144);
            if (iVar92 == 0) {
              auVar133._8_4_ = 0x3f800000;
              auVar133._12_4_ = auVar130._12_4_;
              auVar105._4_12_ = auVar133._4_12_;
              fVar97 = 0.0;
              uVar77 = 0;
              uVar95 = 4;
              uVar56 = 0;
              local_1b0 = 1.0;
              fVar137 = fVar97;
              auVar106._0_4_ = fVar97;
              fVar138 = fVar97;
              fVar149 = fVar97;
              fVar150 = fVar97;
            }
            else {
              fVar97 = 0.0;
              auVar130._0_8_ = auVar99._4_8_ << 0x20;
              auVar130._8_4_ = 1.0;
              auVar156 = (undefined1  [16])0x0;
              iVar83 = 0;
              uVar77 = 0;
              local_1b0 = 1.0;
              fVar137 = fVar97;
              auVar106._0_4_ = fVar97;
              fVar138 = fVar97;
              fVar149 = fVar97;
              fVar150 = fVar97;
              do {
                auVar132._4_12_ = auVar130._4_12_;
                pauVar93 = *(undefined1 (**) [12])
                            (*(int *)(*(int *)(pbVar75 + 0x140) + iVar83 * 0xc + 4) + 0x2f0);
                pauVar59 = (undefined1 (*) [16])(pauVar93[1] + 4);
                pauVar94 = (undefined1 (*) [16])(pauVar93[2] + 8);
                iVar85 = *(int *)(pauVar93[0x11] + 4);
                pauVar90 = (undefined1 (*) [16])(pauVar93 + 4);
                if (iVar85 == 0) {
                  uVar153 = *(undefined8 *)*pauVar93;
                  uVar152 = *(undefined8 *)(*pauVar93 + 8);
                  if (iVar92 == 1) {
                    *puVar79 = uVar153;
                    puVar79[1] = uVar152;
                    uVar56 = *(undefined4 *)(pauVar93[1] + 8);
                    uVar95 = *(undefined4 *)pauVar93[2];
                    uVar8 = *(undefined4 *)(pauVar93[2] + 4);
                    *(undefined4 *)(puVar79 + 2) = *(undefined4 *)*pauVar59;
                    *(undefined4 *)((int)puVar79 + 0x14) = uVar56;
                    *(undefined4 *)(puVar79 + 3) = uVar95;
                    *(undefined4 *)((int)puVar79 + 0x1c) = uVar8;
                    uVar56 = *(undefined4 *)pauVar93[3];
                    uVar95 = *(undefined4 *)(pauVar93[3] + 4);
                    uVar8 = *(undefined4 *)(pauVar93[3] + 8);
                    *(undefined4 *)(puVar79 + 4) = *(undefined4 *)*pauVar94;
                    *(undefined4 *)((int)puVar79 + 0x24) = uVar56;
                    *(undefined4 *)(puVar79 + 5) = uVar95;
                    *(undefined4 *)((int)puVar79 + 0x2c) = uVar8;
                    uVar56 = *(undefined4 *)(pauVar93[4] + 4);
                    uVar95 = *(undefined4 *)(pauVar93[4] + 8);
                    uVar8 = *(undefined4 *)pauVar93[5];
                    *(undefined4 *)(puVar79 + 6) = *(undefined4 *)*pauVar90;
                    *(undefined4 *)((int)puVar79 + 0x34) = uVar56;
                    *(undefined4 *)(puVar79 + 7) = uVar95;
                    *(undefined4 *)((int)puVar79 + 0x3c) = uVar8;
                    uVar56 = *(undefined4 *)(pauVar93[5] + 8);
                    uVar95 = *(undefined4 *)pauVar93[6];
                    uVar8 = *(undefined4 *)(pauVar93[6] + 4);
                    *(undefined4 *)(puVar79 + 8) = *(undefined4 *)(pauVar93[5] + 4);
                    *(undefined4 *)((int)puVar79 + 0x44) = uVar56;
                    *(undefined4 *)(puVar79 + 9) = uVar95;
                    *(undefined4 *)((int)puVar79 + 0x4c) = uVar8;
                    uVar56 = *(undefined4 *)pauVar93[7];
                    uVar95 = *(undefined4 *)(pauVar93[7] + 4);
                    uVar8 = *(undefined4 *)(pauVar93[7] + 8);
                    *(undefined4 *)(puVar79 + 10) = *(undefined4 *)(pauVar93[6] + 8);
                    *(undefined4 *)((int)puVar79 + 0x54) = uVar56;
                    *(undefined4 *)(puVar79 + 0xb) = uVar95;
                    *(undefined4 *)((int)puVar79 + 0x5c) = uVar8;
                    uVar56 = *(undefined4 *)(pauVar93[8] + 4);
                    uVar95 = *(undefined4 *)(pauVar93[8] + 8);
                    uVar8 = *(undefined4 *)pauVar93[9];
                    *(undefined4 *)(puVar79 + 0xc) = *(undefined4 *)pauVar93[8];
                    *(undefined4 *)((int)puVar79 + 100) = uVar56;
                    *(undefined4 *)(puVar79 + 0xd) = uVar95;
                    *(undefined4 *)((int)puVar79 + 0x6c) = uVar8;
                    uVar56 = *(undefined4 *)(pauVar93[9] + 8);
                    uVar95 = *(undefined4 *)pauVar93[10];
                    uVar8 = *(undefined4 *)(pauVar93[10] + 4);
                    *(undefined4 *)(puVar79 + 0xe) = *(undefined4 *)(pauVar93[9] + 4);
                    *(undefined4 *)((int)puVar79 + 0x74) = uVar56;
                    *(undefined4 *)(puVar79 + 0xf) = uVar95;
                    *(undefined4 *)((int)puVar79 + 0x7c) = uVar8;
                    auVar154 = *(undefined1 (*) [16])(pauVar93[0xd] + 4);
                    puVar79[0x14] = auVar154._0_8_;
                    puVar79[0x15] = auVar154._8_8_;
                    *(undefined4 *)(puVar79 + 0x16) = *(undefined4 *)(pauVar93[0xe] + 8);
                    auVar132._0_4_ = *(float *)(pauVar93[0x10] + 8);
                    local_1b0 = auVar132._0_4_;
                  }
                  else {
                    fVar141 = *(float *)(pauVar93[0xe] + 8);
                    iVar85 = *(int *)(param_10 + 0x38);
                    uVar56 = *(undefined4 *)(pauVar93[0x10] + 8);
                    auVar154 = *pauVar90;
                    auVar159 = *pauVar94;
                    auVar165 = *pauVar59;
                    if (iVar85 == *(int *)(param_10 + 0x3c)) {
                      iVar57 = iVar85 << 1;
                      if (iVar85 == 0) {
                        iVar57 = 8;
                      }
                      FUN_00433ab0(param_10 + 0x34,iVar57);
                      iVar85 = *(int *)(param_10 + 0x38);
                    }
                    puVar80 = (undefined8 *)(*(int *)(param_10 + 0x34) + iVar85 * 0x70);
                    *(undefined4 *)(puVar80 + 9) = uVar56;
                    puVar80[6] = auVar154._0_8_;
                    puVar80[7] = auVar154._8_8_;
                    auVar132._0_4_ = fVar141 * fVar141 * 12.566371;
                    puVar80[4] = auVar159._0_8_;
                    puVar80[5] = auVar159._8_8_;
                    puVar80[2] = auVar165._0_8_;
                    puVar80[3] = auVar165._8_8_;
                    *(undefined1 (**) [16])(puVar80 + 8) = (undefined1 (*) [16])(pauVar93[0xd] + 4);
                    *(float *)((int)puVar80 + 0x4c) = auVar132._0_4_;
                    *puVar80 = uVar153;
                    puVar80[1] = uVar152;
                    *(undefined4 *)((int)puVar80 + 0x44) = 0x432d81;
                    *(int *)(param_10 + 0x38) = *(int *)(param_10 + 0x38) + 1;
                  }
                }
                else {
                  iVar82 = 0x60;
                  iVar57 = *(int *)(param_10 + 0x38);
                  do {
                    auVar35 = *pauVar93;
                    auVar34 = *pauVar93;
                    auVar99 = *pauVar93;
                    auVar98 = *pauVar93;
                    uVar145 = (undefined4)((ulonglong)*(undefined8 *)(*pauVar93 + 8) >> 0x20);
                    pauVar61 = (undefined1 (*) [16])(*(int *)pauVar93[0x12] + iVar82);
                    auVar33 = *(undefined1 (*) [12])*pauVar59;
                    auVar32 = *(undefined1 (*) [12])*pauVar59;
                    auVar101._4_12_ = *(undefined1 (*) [12])*pauVar59;
                    auVar105._4_12_ = *(undefined1 (*) [12])*pauVar59;
                    uVar148 = (undefined4)((ulonglong)*(undefined8 *)pauVar93[2] >> 0x20);
                    auVar154 = *pauVar61;
                    uVar56 = *(undefined4 *)pauVar61[-6];
                    auVar171._4_4_ = uVar56;
                    auVar171._0_4_ = uVar56;
                    uVar95 = *(undefined4 *)(pauVar61[-6] + 4);
                    auVar168._4_4_ = uVar95;
                    auVar168._0_4_ = uVar95;
                    uVar8 = *(undefined4 *)pauVar61[-5];
                    auVar162._4_4_ = uVar8;
                    auVar162._0_4_ = uVar8;
                    uVar9 = *(undefined4 *)(pauVar61[-3] + 4);
                    auVar160._4_4_ = uVar9;
                    auVar160._0_4_ = uVar9;
                    uVar10 = *(undefined4 *)(pauVar61[-5] + 4);
                    auVar164._4_4_ = uVar10;
                    auVar164._0_4_ = uVar10;
                    uVar11 = *(undefined4 *)(pauVar61[-3] + 8);
                    auVar143._4_4_ = uVar11;
                    auVar143._0_4_ = uVar11;
                    uVar12 = *(undefined4 *)(pauVar61[-4] + 4);
                    auVar40._12_4_ = uVar12;
                    auVar40._8_4_ = uVar12;
                    uVar13 = *(undefined4 *)(pauVar61[-4] + 8);
                    auVar144._4_4_ = uVar13;
                    auVar144._0_4_ = uVar13;
                    uVar14 = *(undefined4 *)(pauVar61[-5] + 8);
                    auVar42._12_4_ = uVar14;
                    auVar42._8_4_ = uVar14;
                    uVar15 = *(undefined4 *)pauVar61[-4];
                    auVar174._4_4_ = uVar15;
                    auVar174._0_4_ = uVar15;
                    uVar16 = *(undefined4 *)pauVar61[-3];
                    auVar147._4_4_ = uVar16;
                    auVar147._0_4_ = uVar16;
                    uVar17 = *(undefined4 *)(pauVar61[-6] + 8);
                    auVar41._12_4_ = uVar17;
                    auVar41._8_4_ = uVar17;
                    auVar39 = *(undefined1 (*) [12])*pauVar94;
                    auVar38 = *(undefined1 (*) [12])*pauVar94;
                    auVar37 = *(undefined1 (*) [12])*pauVar94;
                    auVar36 = *(undefined1 (*) [12])*pauVar94;
                    uVar151 = (undefined4)((ulonglong)*(undefined8 *)(pauVar93[3] + 4) >> 0x20);
                    auVar159 = *pauVar90;
                    auVar132 = pauVar61[-1];
                    local_80 = *(int *)pauVar61[-2];
                    uStack_7c = *(undefined4 *)(pauVar61[-2] + 4);
                    uStack_78 = *(undefined4 *)(pauVar61[-2] + 8);
                    uStack_74 = *(undefined4 *)(pauVar61[-2] + 0xc);
                    if (iVar57 == *(int *)(param_10 + 0x3c)) {
                      iVar62 = iVar57 << 1;
                      if (iVar57 == 0) {
                        iVar62 = 8;
                      }
                      FUN_00433ab0(param_10 + 0x34,iVar62);
                      iVar57 = *(int *)(param_10 + 0x38);
                    }
                    auVar174._12_4_ = uVar15;
                    auVar174._8_4_ = uVar15;
                    auVar171._12_4_ = uVar56;
                    auVar171._8_4_ = uVar56;
                    auVar168._12_4_ = uVar95;
                    auVar168._8_4_ = uVar95;
                    auVar164._12_4_ = uVar10;
                    auVar164._8_4_ = uVar10;
                    auVar162._12_4_ = uVar8;
                    auVar162._8_4_ = uVar8;
                    auVar160._12_4_ = uVar9;
                    auVar160._8_4_ = uVar9;
                    auVar147._12_4_ = uVar16;
                    auVar147._8_4_ = uVar16;
                    auVar144._12_4_ = uVar13;
                    auVar144._8_4_ = uVar13;
                    auVar143._12_4_ = uVar11;
                    auVar143._8_4_ = uVar11;
                    auVar24._12_4_ = uVar148;
                    auVar24._0_12_ = auVar105._4_12_;
                    auVar165 = FloatVectorMult(auVar24,auVar160,2,0x20);
                    auVar25._12_4_ = uVar148;
                    auVar25._0_12_ = auVar101._4_12_;
                    auVar169 = FloatVectorMult(auVar25,auVar164,2,0x20);
                    auVar40._4_4_ = uVar12;
                    auVar40._0_4_ = uVar12;
                    auVar20._12_4_ = uVar145;
                    auVar20._0_12_ = auVar98;
                    auVar161 = FloatVectorMult(auVar20,auVar162,2,0x20);
                    auVar26._12_4_ = uVar148;
                    auVar26._0_12_ = auVar32;
                    auVar163 = FloatVectorMult(auVar26,auVar168,2,0x20);
                    auVar21._12_4_ = uVar145;
                    auVar21._0_12_ = auVar99;
                    auVar170 = FloatVectorMult(auVar21,auVar171,2,0x20);
                    auVar27._12_4_ = uVar148;
                    auVar27._0_12_ = auVar33;
                    auVar172 = FloatVectorMult(auVar27,auVar40,2,0x20);
                    iVar82 = iVar82 + 0x70;
                    auVar22._12_4_ = uVar145;
                    auVar22._0_12_ = auVar34;
                    auVar173 = FloatVectorMult(auVar22,auVar174,2,0x20);
                    iVar85 = iVar85 + -1;
                    auVar169 = FloatVectorAdd(auVar161,auVar169,2);
                    auVar23._12_4_ = uVar145;
                    auVar23._0_12_ = auVar35;
                    auVar161 = FloatVectorMult(auVar23,auVar147,2,0x20);
                    auVar163 = FloatVectorAdd(auVar170,auVar163,2);
                    auVar28._12_4_ = uVar151;
                    auVar28._0_12_ = auVar36;
                    auVar170 = FloatVectorMult(auVar28,auVar143,2,0x20);
                    auVar172 = FloatVectorAdd(auVar173,auVar172,2);
                    auVar42._4_4_ = uVar14;
                    auVar42._0_4_ = uVar14;
                    auVar165 = FloatVectorAdd(auVar161,auVar165,2);
                    auVar29._12_4_ = uVar151;
                    auVar29._0_12_ = auVar37;
                    auVar161 = FloatVectorMult(auVar29,auVar144,2,0x20);
                    auVar30._12_4_ = uVar151;
                    auVar30._0_12_ = auVar38;
                    auVar173 = FloatVectorMult(auVar30,auVar42,2,0x20);
                    auVar165 = FloatVectorAdd(auVar165,auVar170,2);
                    auVar41._4_4_ = uVar17;
                    auVar41._0_4_ = uVar17;
                    auVar31._12_4_ = uVar151;
                    auVar31._0_12_ = auVar39;
                    auVar170 = FloatVectorMult(auVar31,auVar41,2,0x20);
                    auVar161 = FloatVectorAdd(auVar172,auVar161,2);
                    puVar80 = (undefined8 *)(*(int *)(param_10 + 0x34) + iVar57 * 0x70);
                    auVar159 = FloatVectorAdd(auVar159,auVar165,2);
                    auVar165 = FloatVectorAdd(auVar169,auVar173,2);
                    auVar169 = FloatVectorAdd(auVar163,auVar170,2);
                    auVar43._8_4_ = uStack_78;
                    auVar43._0_8_ = CONCAT44(uStack_7c,local_80);
                    auVar43._12_4_ = uStack_74;
                    puVar80[6] = auVar159._0_8_;
                    puVar80[7] = auVar159._8_8_;
                    puVar80[4] = auVar161._0_8_;
                    puVar80[5] = auVar161._8_8_;
                    puVar80[2] = auVar165._0_8_;
                    puVar80[3] = auVar165._8_8_;
                    puVar80[8] = CONCAT44(uStack_7c,local_80);
                    puVar80[9] = auVar43._8_8_;
                    *puVar80 = auVar169._0_8_;
                    puVar80[1] = auVar169._8_8_;
                    puVar80[0xc] = auVar154._0_8_;
                    puVar80[0xd] = auVar154._8_8_;
                    puVar80[10] = auVar132._0_8_;
                    puVar80[0xb] = auVar132._8_8_;
                    iVar57 = *(int *)(param_10 + 0x38) + 1;
                    *(int *)(param_10 + 0x38) = iVar57;
                  } while (iVar85 != 0);
                }
                auVar131._4_12_ = auVar132._4_12_;
                auVar131._0_4_ = *(float *)pauVar93[0x17];
                auVar130._12_4_ = auVar132._12_4_;
                auVar130._0_8_ = auVar131._0_8_;
                auVar130._8_4_ = *(float *)(pauVar93[0x17] + 4);
                auVar105._4_12_ = auVar130._4_12_;
                iVar83 = iVar83 + 1;
                auVar106._0_4_ = auVar106._0_4_ + auVar131._0_4_;
                fVar97 = fVar97 + auVar130._8_4_;
                fVar137 = fVar137 + *(float *)(pauVar93[0x17] + 8);
                fVar149 = fVar149 + *(float *)(pauVar93[0x10] + 4);
                fVar150 = fVar150 + *(float *)pauVar93[0x11];
                fVar141 = *(float *)pauVar93[0x10];
                auVar156 = FloatVectorAdd(auVar156,*(undefined1 (*) [16])(pauVar93[10] + 8),2);
                uVar67 = uVar67 & 0xfffffff | (uint)(fVar138 < fVar141) << 0x1f |
                         (uint)(fVar138 == fVar141) << 0x1e | (uint)(fVar141 <= fVar138) << 0x1d;
                if ((int)uVar67 < 0) {
                  fVar138 = fVar141;
                }
                uVar77 = uVar77 | *(uint *)(pauVar93[0x18] + 4);
              } while (iVar83 != iVar92);
              uVar56 = *(undefined4 *)(pauVar93[0x12] + 4);
              uVar95 = *(undefined4 *)pauVar93[0x18];
            }
            if ((int)((uint)*pbVar75 << 0x1e) < 0) {
              uVar63 = (uint)pbVar75[0x1d2];
              uVar84 = uVar63;
              if (uVar63 == 0) {
                uVar84 = param_9;
              }
              if (uVar63 == 0) {
                fVar149 = fVar149 * *(float *)(uVar84 + 0x154);
              }
            }
            pbVar75[0x1d2] = 0;
            auVar134._0_4_ = (float)VectorUnsignedToFloat(iVar92,(byte)(uVar67 >> 0x16) & 3);
            auVar134._4_12_ = auVar105._4_12_;
            uVar153 = CONCAT44(auVar134._0_4_,auVar134._0_4_);
            auVar7._8_8_ = uVar153;
            auVar7._0_8_ = uVar153;
            auVar165 = VectorReciprocalEstimate(auVar7,1);
            auVar135._12_4_ = auVar105._12_4_;
            auVar135._0_8_ = auVar134._0_8_;
            auVar135._8_4_ = fVar149 / auVar134._0_4_;
            auVar154 = VectorReciprocalStep(auVar7,auVar165);
            auVar159._4_12_ = auVar135._4_12_;
            auVar159._0_4_ = fVar150 / auVar134._0_4_;
            auVar154 = FloatVectorMult(auVar165,auVar154,2,0x20);
            auVar156 = FloatVectorMult(auVar156,auVar154,2,0x20);
            puVar79[0x10] = auVar156._0_8_;
            puVar79[0x11] = auVar156._8_8_;
            fVar149 = *(float *)(pbVar75 + 0x134);
            in_fpscr = uVar67 & 0xfffffff | (uint)(auVar135._8_4_ == 0.0) << 0x1e;
            if ((int)(uVar67 & 0xfffffff | (uint)(fVar149 < fVar138) << 0x1f |
                      (uint)(fVar149 == fVar138) << 0x1e | (uint)(fVar138 <= fVar149) << 0x1d) < 0)
            {
              fVar138 = fVar149;
            }
            if ((byte)(in_fpscr >> 0x1e) == 0) {
              local_1b0 = local_1b0 / auVar135._8_4_;
            }
            *(int *)((int)puVar79 + 0xd4) = iVar78;
            *(float *)(puVar79 + 0x18) = fVar138;
            *(float *)((int)puVar79 + 0xc4) = auVar135._8_4_;
            *(float *)(puVar79 + 0x19) = local_1b0;
            *(float *)((int)puVar79 + 0xcc) = auVar159._0_4_;
            iVar92 = *(int *)(param_10 + 0x38);
            *(undefined4 *)((int)puVar79 + 0xdc) = uVar56;
            *(int *)(puVar79 + 0x1a) = iVar92 - iVar78;
            *(float *)(pbVar75 + 0x13c) = auVar106._0_4_;
            *(undefined4 *)(puVar79 + 0x24) = uVar95;
            *(uint *)((int)puVar79 + 0x124) = uVar77;
            *(float *)((int)puVar79 + 0x114) = auVar106._0_4_;
            *(float *)(puVar79 + 0x23) = fVar97;
            *(float *)((int)puVar79 + 0x11c) = fVar137;
            *piVar55 = *piVar55 + 1;
          }
          pbVar75 = pbVar75 + 0x1e0;
          pbVar60 = pbVar60 + 1;
          if (pbVar60 == pbVar66) goto LAB_00431a30;
          while (*pbVar60 == 0) {
            pbVar60 = pbVar60 + 1;
            pbVar75 = pbVar75 + 0x1e0;
            if (pbVar66 == pbVar60) {
LAB_00431a30:
              do {
                iVar69 = iVar69 + 1;
                if (iVar69 == *(int *)(param_10 + 0x244)) goto LAB_00432168;
                pbVar75 = *(byte **)(*(int *)(param_10 + 0x240) + iVar69 * 4);
                pbVar66 = pbVar75 + 0xf08;
                pbVar60 = pbVar75 + 0xf00;
              } while (pbVar60 == pbVar66);
            }
          }
        } while (pbVar75 != (byte *)0x0);
LAB_00432168:
        if (*piVar55 != 0) {
          auVar136._4_12_ = auVar159._4_12_;
          auVar136._0_4_ = *(float *)(iVar91 + 0x78);
          auVar159._0_8_ = auVar136._0_8_;
          auVar159._8_4_ = local_1dc;
          in_fpscr = in_fpscr & 0xfffffff | (uint)(local_1dc < auVar136._0_4_) << 0x1f |
                     (uint)(local_1dc == auVar136._0_4_) << 0x1e |
                     (uint)(auVar136._0_4_ <= local_1dc) << 0x1d;
          if ((int)in_fpscr < 0) {
            auVar159._0_4_ = local_1dc;
          }
          *(int *)(iVar72 + 0xc0) = auVar159._0_4_;
        }
      }
LAB_0043195a:
      iVar76 = iVar76 + 1;
    } while (iVar76 != auVar127._0_4_);
    iVar76 = *(int *)(param_10 + 0x14);
    if (iVar76 == 0) {
      iVar76 = 0;
    }
    else {
      iVar72 = *(int *)(param_10 + 0x34);
      iVar69 = 0;
      auVar127._0_4_ = iVar76;
      do {
        auVar127._0_4_ = auVar127._0_4_ + -1;
        iVar91 = *(int *)(param_10 + 0x10) + iVar69;
        iVar69 = iVar69 + 0x130;
        *(int *)(iVar91 + 0xd8) = iVar72 + *(int *)(iVar91 + 0xd4) * 0x70;
      } while (auVar127._0_4_ != 0);
    }
  }
  pbVar60 = *(byte **)(param_10 + 0x2d8);
  bVar96 = pbVar60 == (byte *)0x0;
  if (!bVar96) {
    bVar96 = (*pbVar60 & 1) == 0;
  }
  if (!bVar96) {
    *(int *)(pbVar60 + 0x2c) = iVar76;
  }
  return;
LAB_004304c2:
  piVar55 = (int *)*piVar55;
  if (piVar55 == (int *)0x0) goto LAB_00430584;
  goto LAB_004304c8;
code_r0x00430b40:
  cVar18 = *pcVar88;
  iVar72 = iVar72 + 0x1e0;
  goto joined_r0x00430436;
code_r0x004309dc:
  cVar18 = *pcVar88;
  iVar72 = iVar72 + 0x1e0;
  goto joined_r0x0043040c;
code_r0x0043089a:
  cVar18 = *pcVar88;
  iVar72 = iVar72 + 0x1e0;
  goto joined_r0x004303e4;
code_r0x00430ca6:
  iVar69 = iVar69 + -1;
  piVar70 = piVar70 + 3;
  if (iVar69 == 0) goto LAB_00430cae;
  goto LAB_00430c9e;
LAB_00431378:
  iVar76 = ((int *)*piVar58)[auVar127._0_4_];
  pcVar88 = (char *)(iVar76 + 0xf00);
  pcVar68 = (char *)(iVar76 + 0xf08);
  if (*(char *)(iVar76 + 0xf00) != '\0') {
    if (iVar76 != 0) goto LAB_004313e4;
LAB_00432344:
    uVar67 = 0;
    goto LAB_004316fa;
  }
  goto LAB_00431390;
}


// ==== 004323bc  FUN_004323bc  size=584

/* WARNING: Restarted to delay deadcode elimination for space: register */

bool FUN_004323bc(int param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],int param_4)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  float fVar4;
  float extraout_r0;
  uint in_fpscr;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  float fVar9;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar12;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar13 [16];
  float fVar15;
  undefined1 auVar14 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined8 unaff_d14;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  fVar16 = *(float *)(param_1 + 0xa0) * 0.017453292;
  if ((*(byte *)(param_1 + 0x19c) & 1) == 0) {
    fVar16 = fVar16 * *(float *)(param_1 + 0xa4);
  }
  auVar18 = *(undefined1 (*) [16])(param_4 + 400);
  auVar20 = FloatVectorMin(param_2[3],auVar18,2,0x20);
  auVar19 = *(undefined1 (*) [16])(param_4 + 0x180);
  auVar21 = FloatVectorMax(param_2[2],auVar19,2,0x20);
  auVar24 = FloatVectorCompareGreaterThan(auVar21,auVar20,2);
  uVar23 = VectorPairwiseMax(auVar24._8_8_,auVar24._0_8_,4,1);
  uVar23 = VectorPairwiseMax(uVar23,uVar23,4,1);
  if ((int)uVar23 != 0) {
    return true;
  }
  auVar13 = FloatVectorSub(auVar18,auVar19,2,0x20);
  auVar24 = FloatVectorSub(param_2[3],param_2[2],2,0x20);
  auVar17 = FloatVectorSub(auVar20,auVar21,2,0x20);
  fVar12 = auVar13._8_4_ * auVar13._0_4_ * auVar13._4_4_;
  auVar20._12_4_ = auVar24._12_4_;
  auVar20._0_8_ = auVar24._0_8_;
  auVar20._8_4_ = auVar24._8_4_ * auVar24._0_4_ * auVar24._4_4_;
  auVar21._4_12_ = auVar20._4_12_;
  auVar21._0_4_ = auVar17._8_4_ * auVar17._0_4_ * auVar17._4_4_;
  uVar1 = in_fpscr & 0xfffffff;
  if (auVar20._8_4_ < fVar12) {
    auVar21._8_4_ = fVar12;
    auVar21._12_4_ = auVar20._12_4_;
  }
  auVar24._4_12_ = auVar21._4_12_;
  auVar24._0_4_ = 0x3f800000;
  auVar13._12_4_ = auVar21._12_4_;
  auVar5._0_8_ = auVar24._0_8_;
  auVar5._8_4_ = 0x3f800000;
  if (0.0 < auVar21._8_4_) {
    auVar5._8_4_ = auVar21._0_4_ / auVar21._8_4_;
  }
  auVar17._0_4_ = auVar5._0_4_;
  if (*(float *)(param_1 + 0x98) <= auVar5._8_4_) {
    auVar22._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar22._0_8_ = 0x3f0000003f000000;
    auVar20 = FloatVectorAdd(param_3[1],*param_3,2);
    auVar20 = FloatVectorMult(auVar20,*(undefined1 (*) [16])(auVar22 << 0x40 | auVar22),2,0x20);
    auVar24 = FloatVectorMax(param_2[1],*(undefined1 (*) [16])(param_4 + 0x170),2,0x20);
    auVar22 = FloatVectorMin(*param_2,*(undefined1 (*) [16])(param_4 + 0x160),2,0x20);
    auVar25._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar25._0_8_ = 0x3f0000003f000000;
    auVar21 = FloatVectorAdd(auVar22,auVar24,2);
    auVar21 = FloatVectorMult(auVar21,*(undefined1 (*) [16])(auVar25 << 0x40 | auVar25),2,0x20);
    auVar25 = FloatVectorSub(auVar21,auVar20,2,0x20);
    auVar21 = FloatVectorMult(auVar25,auVar25,2,0x20);
    uVar23 = FloatVectorAdd(auVar21._8_8_,auVar21._0_8_,2);
    auVar10._8_8_ = auVar20._8_8_;
    auVar10._0_8_ = FloatVectorPairwiseAdd(uVar23,uVar23,2);
    uVar23 = CONCAT44((int)auVar10._0_8_,(int)auVar10._0_8_);
    auVar26._8_8_ = uVar23;
    auVar26._0_8_ = uVar23;
    auVar26 = VectorReciprocalSquareRootEstimate(auVar26,1);
    uVar3 = VectorGetElement(unaff_d14,0,4,0);
    auVar20 = VectorMultiply(auVar26,uVar3,4);
    auVar21 = VectorReciprocalSquareRootStep(auVar20,auVar26);
    auVar20 = FloatVectorAbsolute(auVar25,4);
    auVar13._0_8_ = auVar5._0_8_;
    auVar21 = FloatVectorMult(auVar26,auVar21,2,0x20);
    auVar13._8_4_ = auVar20._8_4_ + auVar20._0_4_ + auVar20._4_4_;
    auVar11 = FloatVectorMult(auVar10,auVar21,2,0x20);
    if (auVar13._8_4_ == 0.0) {
      auVar8._8_4_ = 1.7014117e+38;
      auVar8._0_8_ = auVar13._0_8_;
      auVar8._12_4_ = (float)auVar13._12_4_;
    }
    else {
      auVar14 = FloatVectorSub(auVar24,auVar22,2,0x20);
      fVar12 = auVar14._0_4_;
      fVar15 = auVar14._8_4_;
      auVar17._8_8_ = auVar13._8_8_;
      auVar17._4_4_ = fVar12;
      auVar5 = auVar17._0_12_;
      fVar9 = auVar14._4_4_;
      if (fVar12 < fVar15) {
        auVar7._4_4_ = fVar15;
        auVar7._0_4_ = auVar17._0_4_;
        auVar7._8_8_ = auVar17._8_8_;
        auVar5 = auVar7._0_12_;
      }
      fVar4 = fVar9;
      if (fVar9 < fVar15) {
        fVar4 = fVar15;
      }
      auVar8._0_4_ = auVar5._0_4_;
      auVar8._4_4_ = auVar5._4_4_ * auVar20._4_4_;
      auVar8._12_4_ = fVar4 * auVar20._0_4_;
      if (fVar12 < fVar9) {
        auVar14._0_4_ = fVar9;
      }
      auVar8._8_4_ = ((auVar14._0_4_ * auVar20._8_4_ + auVar8._12_4_ + auVar8._4_4_) / auVar5._8_4_)
                     * 0.5;
    }
    auVar19 = FloatVectorMax(param_3[2],auVar19,2,0x20);
    fVar12 = auVar11._0_4_;
    if ((int)(uVar1 | (uint)(fVar12 < 1.1920929e-07) << 0x1f |
              (uint)(fVar12 == 1.1920929e-07) << 0x1e | (uint)(1.1920929e-07 <= fVar12) << 0x1d) < 0
       ) {
      auVar11._0_4_ = 0x34000000;
    }
    uVar23 = CONCAT44(auVar11._0_4_,auVar11._0_4_);
    auVar2._8_8_ = uVar23;
    auVar2._0_8_ = uVar23;
    auVar18 = FloatVectorMin(param_3[3],auVar18,2,0x20);
    auVar20 = VectorReciprocalEstimate(auVar2,1);
    auVar18 = FloatVectorCompareGreaterThanOrEqual(auVar18,auVar19,2,0x20);
    auVar19 = VectorReciprocalStep(auVar20,auVar2);
    uVar23 = VectorPairwiseMin(auVar18._8_8_,auVar18._0_8_,4,1);
    uVar23 = VectorPairwiseMin(uVar23,uVar23,4,1);
    auVar19 = FloatVectorMult(auVar20,auVar19,2,0x20);
    auVar18._12_4_ = auVar8._12_4_;
    auVar6._0_8_ = auVar8._0_8_;
    auVar6._8_4_ = auVar8._8_4_ * auVar19._0_4_;
    if ((int)(uVar1 | (uint)(auVar6._8_4_ < -1.0) << 0x1f | (uint)(auVar6._8_4_ == -1.0) << 0x1e |
             (uint)(-1.0 <= auVar6._8_4_) << 0x1d) < 0) {
      auVar6._8_4_ = -1.0;
    }
    auVar18._0_12_ = auVar6;
    fVar12 = auVar6._0_4_;
    fVar9 = auVar6._8_4_;
    if ((char)((byte)(uVar1 >> 0x18) | (byte)(((uint)(fVar9 < fVar12) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar9 == fVar12) << 0x1e) >> 0x18) |
              (byte)(((uint)(fVar12 <= fVar9) << 0x1d) >> 0x18)) < '\0') {
      auVar18._0_4_ = fVar9;
    }
    asinf(auVar18._0_4_);
    return fVar16 < extraout_r0 && (int)uVar23 != 0;
  }
  return true;
}


// ==== 00432610  FUN_00432610  size=1232

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_00432610(int param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],int param_4,
            int param_5,int *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 (*pauVar9) [16];
  bool bVar10;
  uint in_fpscr;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  undefined8 uVar27;
  float fVar32;
  float fVar33;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  
  if (-1 < (int)((uint)*(byte *)(*(int *)param_2[0x2f] + 0x124) << 0x1b)) {
    fVar15 = *(float *)(param_1 + 0x9c) * 0.017453292;
    if ((*(byte *)(param_1 + 0x19c) & 1) == 0) {
      fVar15 = fVar15 * *(float *)(param_1 + 0xa4);
    }
    uVar17 = (uint)(fVar15 * 0.5 * 0.31830987);
    fVar18 = (float)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
    fVar18 = fVar15 * 0.5 + fVar18 * -3.1415927;
    fVar15 = fVar18 * fVar18;
    fVar20 = fVar15 * (fVar15 * (fVar15 * (fVar15 * (fVar15 * -2.0532989e-08 + 2.7040521e-06) +
                                          -0.00019812577) + 0.008332558) + -0.16666578) + 0.9999997;
    fVar15 = -(fVar18 * fVar20);
    if ((uVar17 & 1) == 0) {
      fVar15 = fVar18 * fVar20;
    }
    if (*(int *)(param_4 + 0x244) != 0) {
      auVar35 = param_2[2];
      iVar5 = **(int **)(param_4 + 0x240);
      pcVar8 = (char *)(iVar5 + 0xf00);
      pcVar7 = (char *)(iVar5 + 0xf08);
      fVar18 = *(float *)(param_1 + 0x94);
      auVar36 = param_2[3];
      if (*(char *)(iVar5 + 0xf00) == '\0') {
        iVar6 = 0;
        do {
          while (pcVar8 = pcVar8 + 1, pcVar7 != pcVar8) {
            iVar5 = iVar5 + 0x1e0;
            if (*pcVar8 != '\0') goto LAB_0043277e;
          }
          iVar6 = iVar6 + 1;
          if (iVar6 == *(int *)(param_4 + 0x244)) {
            return 0;
          }
          iVar5 = (*(int **)(param_4 + 0x240))[iVar6];
          pcVar8 = (char *)(iVar5 + 0xf00);
          pcVar7 = (char *)(iVar5 + 0xf08);
        } while (*(char *)(iVar5 + 0xf00) == '\0');
        if (iVar5 == 0) {
          return 0;
        }
      }
      else {
        iVar6 = 0;
      }
LAB_0043277e:
      auVar37 = FloatVectorAdd(param_3[1],*param_3,2);
      auVar21._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar21._0_8_ = 0x3f0000003f000000;
      auVar37 = FloatVectorMult(auVar37,*(undefined1 (*) [16])(auVar21 << 0x40 | auVar21),2,0x20);
      auVar21 = FloatVectorSub(auVar36,auVar35,2,0x20);
      fVar20 = auVar21._8_4_ * auVar21._0_4_ * auVar21._4_4_;
      do {
        if ((iVar5 != param_5) &&
           (*(int *)(iVar5 + 0x150) == *(int *)(*(int *)(param_3[0x2e] + 4) + 0x110))) {
          bVar3 = *(byte *)(iVar5 + 0x1d0);
          bVar10 = bVar3 == 0;
          if (bVar10) {
            bVar3 = *(byte *)(iVar5 + 0x1d1);
            DataMemoryBarrier(0x1b);
          }
          if (bVar10 && (bVar3 & 1) == 0) {
            pauVar4 = (undefined1 (*) [16])(iVar5 + 0x180);
            pauVar9 = (undefined1 (*) [16])(iVar5 + 400);
            uVar34 = *(undefined8 *)*pauVar9;
            auVar38 = FloatVectorMin(auVar36,*pauVar9,2,0x20);
            auVar21 = FloatVectorMax(auVar35,*pauVar4,2,0x20);
            auVar28 = FloatVectorCompareGreaterThan(auVar21,auVar38,2);
            uVar27 = VectorPairwiseMax(auVar28._8_8_,auVar28._0_8_,4,1);
            uVar27 = VectorPairwiseMax(uVar27,uVar27,4,1);
            if ((int)uVar27 == 0) {
              auVar28 = FloatVectorSub(*pauVar9,*pauVar4,2,0x20);
              auVar21 = FloatVectorSub(auVar38,auVar21,2,0x20);
              auVar38._4_12_ = auVar28._4_12_;
              auVar38._0_4_ = auVar28._8_4_ * auVar28._0_4_ * auVar28._4_4_;
              uVar17 = in_fpscr & 0xfffffff;
              fVar19 = fVar20;
              if ((int)(uVar17 | (uint)(fVar20 < auVar38._0_4_) << 0x1f |
                        (uint)(fVar20 == auVar38._0_4_) << 0x1e |
                       (uint)(auVar38._0_4_ <= fVar20) << 0x1d) < 0) {
                fVar19 = auVar38._0_4_;
              }
              fVar14 = 1.0;
              if (0.0 < fVar19) {
                fVar14 = (auVar21._8_4_ * auVar21._0_4_ * auVar21._4_4_) / fVar19;
              }
              in_fpscr = uVar17 | (uint)(fVar14 < fVar18) << 0x1f | (uint)(fVar14 == fVar18) << 0x1e
                         | (uint)(fVar18 <= fVar14) << 0x1d;
              if (-1 < (int)in_fpscr) {
                auVar29._12_4_ = auVar28._12_4_;
                auVar29._0_8_ = auVar38._0_8_;
                auVar29._8_4_ = 0x7effffff;
                auVar38 = FloatVectorMin(*param_2,*(undefined1 (*) [16])(iVar5 + 0x160),2,0x20);
                auVar21 = FloatVectorMax(param_2[1],*(undefined1 (*) [16])(iVar5 + 0x170),2,0x20);
                auVar28._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                auVar28._0_8_ = 0x3f0000003f000000;
                auVar39 = FloatVectorAdd(auVar38,auVar21,2);
                auVar28 = FloatVectorMult(auVar39,*(undefined1 (*) [16])(auVar28 << 0x40 | auVar28),
                                          2,0x20);
                auVar28 = FloatVectorSub(auVar28,auVar37,2,0x20);
                auVar39 = FloatVectorAbsolute(auVar28,4);
                auVar30._4_12_ = auVar29._4_12_;
                auVar30._0_4_ = auVar39._0_4_ + auVar39._4_4_;
                fVar19 = auVar39._8_4_ + auVar30._0_4_;
                uVar11 = uVar17 | (uint)(fVar19 == 0.0) << 0x1e;
                if ((byte)(uVar11 >> 0x1e) == 0) {
                  auVar31 = FloatVectorSub(auVar21,auVar38,2,0x20);
                  fVar26 = auVar31._0_4_;
                  fVar33 = auVar31._8_4_;
                  fVar32 = auVar31._4_4_;
                  fVar14 = fVar26;
                  if ((int)(uVar17 | (uint)(fVar26 < fVar33) << 0x1f |
                            (uint)(fVar26 == fVar33) << 0x1e | (uint)(fVar33 <= fVar26) << 0x1d) < 0
                     ) {
                    fVar14 = fVar33;
                  }
                  fVar16 = fVar32;
                  if ((int)(uVar17 | (uint)(fVar32 < fVar33) << 0x1f |
                            (uint)(fVar32 == fVar33) << 0x1e | (uint)(fVar33 <= fVar32) << 0x1d) < 0
                     ) {
                    fVar16 = fVar33;
                  }
                  uVar11 = uVar17 | (uint)(fVar26 < fVar32) << 0x1f |
                           (uint)(fVar26 == fVar32) << 0x1e | (uint)(fVar32 <= fVar26) << 0x1d;
                  if ((int)uVar11 < 0) {
                    auVar31._0_4_ = fVar32;
                  }
                  auVar22._4_12_ = auVar39._4_12_;
                  auVar22._0_4_ = auVar31._0_4_ * auVar39._8_4_;
                  auVar23._12_4_ = auVar39._12_4_;
                  auVar23._0_8_ = auVar22._0_8_;
                  auVar23._8_4_ = fVar16 * auVar39._0_4_ + fVar14 * auVar39._4_4_;
                  auVar39._4_12_ = auVar23._4_12_;
                  auVar39._0_4_ = (auVar22._0_4_ + auVar23._8_4_) / fVar19;
                  auVar30._12_4_ = auVar31._12_4_;
                  auVar30._0_8_ = auVar31._0_8_;
                  auVar30._8_4_ = auVar39._0_4_ * 0.5;
                }
                auVar28 = FloatVectorMult(auVar28,auVar28,2,0x20);
                uVar27 = FloatVectorAdd(auVar28._8_8_,auVar28._0_8_,2);
                auVar24._8_8_ = auVar39._8_8_;
                auVar24._0_8_ = FloatVectorPairwiseAdd(uVar27,uVar27,2);
                uVar27 = CONCAT44((int)auVar24._0_8_,(int)auVar24._0_8_);
                auVar1._8_8_ = uVar27;
                auVar1._0_8_ = uVar27;
                auVar39 = VectorReciprocalSquareRootEstimate(auVar1,1);
                uVar12 = VectorGetElement(auVar21._0_8_,0,4,0);
                auVar28 = VectorMultiply(auVar39,uVar12,4);
                auVar28 = VectorReciprocalSquareRootStep(auVar28,auVar39);
                auVar28 = FloatVectorMult(auVar39,auVar28,2,0x20);
                auVar25 = FloatVectorMult(auVar24,auVar28,2,0x20);
                fVar19 = auVar25._0_4_;
                if ((int)(uVar11 & 0xfffffff | (uint)(fVar19 < 1.1920929e-07) << 0x1f |
                          (uint)(fVar19 == 1.1920929e-07) << 0x1e |
                         (uint)(1.1920929e-07 <= fVar19) << 0x1d) < 0) {
                  auVar25._0_4_ = 0x34000000;
                }
                uVar27 = CONCAT44(auVar25._0_4_,auVar25._0_4_);
                auVar2._8_8_ = uVar27;
                auVar2._0_8_ = uVar27;
                auVar39 = VectorReciprocalEstimate(auVar2,1);
                auVar28 = VectorReciprocalStep(auVar39,auVar2);
                auVar28 = FloatVectorMult(auVar39,auVar28,2,0x20);
                fVar19 = auVar30._8_4_ * auVar28._0_4_;
                in_fpscr = uVar11 & 0xfffffff | (uint)(fVar19 < fVar15) << 0x1f |
                           (uint)(fVar19 == fVar15) << 0x1e | (uint)(fVar15 <= fVar19) << 0x1d;
                if ((int)in_fpscr < 0) {
LAB_004329de:
                  *param_6 = iVar5;
                  iVar6 = *(int *)(iVar5 + 0x144);
                  auVar28 = *pauVar9;
                  *(longlong *)*(undefined1 (*) [16])(iVar5 + 0x170) = auVar21._0_8_;
                  *(longlong *)(iVar5 + 0x178) = auVar21._8_8_;
                  uVar12 = VectorUnsignedToFloat(iVar6 + 1,(byte)(in_fpscr >> 0x16) & 3);
                  auVar37._8_8_ = CONCAT44(uVar12,uVar12);
                  auVar37._0_8_ = CONCAT44(uVar12,uVar12);
                  auVar39 = VectorReciprocalEstimate(auVar37,1);
                  uVar13 = VectorUnsignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
                  *(longlong *)*(undefined1 (*) [16])(iVar5 + 0x160) = auVar38._0_8_;
                  *(longlong *)(iVar5 + 0x168) = auVar38._8_8_;
                  auVar21 = VectorReciprocalStep(auVar37,auVar39);
                  uVar12 = VectorGetElement(uVar34,0,4,0);
                  auVar28 = VectorMultiply(auVar28,uVar12,4);
                  uVar12 = VectorGetElement(uVar34,0,4,0);
                  auVar37 = VectorMultiply(*pauVar4,uVar12,4);
                  auVar28 = FloatVectorAdd(auVar36,auVar28,2);
                  auVar36 = FloatVectorMult(auVar39,auVar21,2,0x20);
                  auVar21 = FloatVectorAdd(auVar35,auVar37,2);
                  auVar35._8_8_ = CONCAT44(uVar13,uVar13);
                  auVar35._0_8_ = CONCAT44(uVar13,uVar13);
                  auVar37 = FloatVectorMult(auVar36,auVar28,2,0x20);
                  auVar21 = FloatVectorMult(auVar21,auVar36,2,0x20);
                  *(longlong *)*pauVar9 = auVar37._0_8_;
                  *(longlong *)(iVar5 + 0x198) = auVar37._8_8_;
                  *(longlong *)*pauVar4 = auVar21._0_8_;
                  *(longlong *)(iVar5 + 0x188) = auVar21._8_8_;
                  uVar17 = *(uint *)(param_1 + 8);
                  if (uVar17 < 5) {
                    pauVar4 = (undefined1 (*) [16])(iVar5 + 0x1a0);
                    auVar35 = FloatVectorMult(*pauVar4,auVar35,2,0x20);
                    auVar35 = FloatVectorAdd(param_2[0x2c],auVar35,2);
                    auVar35 = FloatVectorMult(auVar36,auVar35,2,0x20);
                  }
                  else {
                    pauVar9 = (undefined1 (*) [16])(iVar5 + 0x1a0);
                    pauVar4 = (undefined1 (*) [16])(iVar5 + 0x1b0);
                    if (uVar17 < 9) {
                      auVar21 = FloatVectorMult(*pauVar9,auVar35,2,0x20);
                      auVar35 = FloatVectorMult(*pauVar4,auVar35,2,0x20);
                      auVar21 = FloatVectorAdd(param_2[0x2c],auVar21,2);
                      auVar35 = FloatVectorAdd(param_2[0x2d],auVar35,2);
                      auVar21 = FloatVectorMult(auVar21,auVar36,2,0x20);
                      auVar35 = FloatVectorMult(auVar35,auVar36,2,0x20);
                      *(longlong *)*pauVar9 = auVar21._0_8_;
                      *(longlong *)(iVar5 + 0x1a8) = auVar21._8_8_;
                    }
                    else {
                      if (0xc < uVar17) {
                        return 1;
                      }
                      auVar37 = FloatVectorMult(*pauVar9,auVar35,2,0x20);
                      auVar21 = FloatVectorMult(*pauVar4,auVar35,2,0x20);
                      auVar35 = FloatVectorMult(*(undefined1 (*) [16])(iVar5 + 0x1c0),auVar35,2,0x20
                                               );
                      auVar37 = FloatVectorAdd(param_2[0x2c],auVar37,2);
                      auVar21 = FloatVectorAdd(param_2[0x2d],auVar21,2);
                      auVar35 = FloatVectorAdd(param_2[0x2e],auVar35,2);
                      auVar37 = FloatVectorMult(auVar37,auVar36,2,0x20);
                      auVar21 = FloatVectorMult(auVar21,auVar36,2,0x20);
                      auVar35 = FloatVectorMult(auVar35,auVar36,2,0x20);
                      *(longlong *)*pauVar9 = auVar37._0_8_;
                      *(longlong *)(iVar5 + 0x1a8) = auVar37._8_8_;
                      *(longlong *)*pauVar4 = auVar21._0_8_;
                      *(longlong *)(iVar5 + 0x1b8) = auVar21._8_8_;
                      pauVar4 = (undefined1 (*) [16])(iVar5 + 0x1c0);
                    }
                  }
                  *(longlong *)*pauVar4 = auVar35._0_8_;
                  *(longlong *)(*pauVar4 + 8) = auVar35._8_8_;
                  return 1;
                }
                auVar28 = FloatVectorMin(param_3[3],*pauVar9,2,0x20);
                auVar39 = FloatVectorMax(param_3[2],*pauVar4,2,0x20);
                auVar28 = FloatVectorCompareGreaterThan(auVar39,auVar28,2);
                uVar27 = VectorPairwiseMax(auVar28._8_8_,auVar28._0_8_,4,1);
                uVar27 = VectorPairwiseMax(uVar27,uVar27,4,1);
                if ((int)uVar27 != 0) goto LAB_004329de;
              }
            }
          }
        }
        iVar5 = iVar5 + 0x1e0;
        pcVar8 = pcVar8 + 1;
        if (pcVar8 == pcVar7) goto LAB_004327f0;
        while (*pcVar8 == '\0') {
          pcVar8 = pcVar8 + 1;
          iVar5 = iVar5 + 0x1e0;
          if (pcVar7 == pcVar8) {
LAB_004327f0:
            do {
              iVar6 = iVar6 + 1;
              if (iVar6 == *(int *)(param_4 + 0x244)) {
                return 0;
              }
              iVar5 = *(int *)(*(int *)(param_4 + 0x240) + iVar6 * 4);
              pcVar7 = (char *)(iVar5 + 0xf08);
              pcVar8 = (char *)(iVar5 + 0xf00);
            } while (pcVar8 == pcVar7);
          }
        }
      } while (iVar5 != 0);
    }
  }
  return 0;
}


// ==== 00432b0c  FUN_00432b0c  size=432

uint FUN_00432b0c(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  iVar4 = param_1[4];
  if (iVar4 == 0) {
    uVar8 = param_1[6];
    param_1[6] = uVar8 + 1;
    uVar5 = uVar8 & 7;
    if (uVar5 == 0) {
      iVar4 = (*DAT_006869a0)(0xf1b);
      puVar7 = (undefined4 *)(iVar4 + 0x13U & 0xfffffff0);
      puVar7[0x3c0] = 0;
      puVar7[0x3c1] = 0;
      puVar7[-1] = iVar4;
      iVar4 = param_1[1];
      if (iVar4 == param_1[2]) {
        iVar6 = iVar4 << 1;
        if (iVar4 == 0) {
          iVar6 = 8;
        }
        FUN_00412d90(param_1,iVar6);
        iVar4 = param_1[1];
      }
      *(undefined4 **)(*param_1 + iVar4 * 4) = puVar7;
      param_1[1] = param_1[1] + 1;
      *(undefined1 *)(puVar7 + 0x3c0) = 1;
    }
    else {
      iVar4 = *(int *)(*param_1 + param_1[1] * 4 + -4);
      puVar7 = (undefined4 *)(iVar4 + uVar5 * 0x1e0);
      *(undefined1 *)(iVar4 + uVar5 + 0xf00) = 1;
    }
  }
  else {
    uVar8 = *(uint *)(param_1[3] + iVar4 * 4 + -4);
    param_1[4] = iVar4 + -1;
    iVar4 = *(int *)(*param_1 + (uVar8 >> 1 & 0xfffffffc));
    *(undefined1 *)(iVar4 + (uVar8 & 7) + 0xf00) = 1;
    puVar7 = (undefined4 *)(iVar4 + (uVar8 & 7) * 0x1e0);
    param_1[6] = param_1[6] + 1;
  }
  FUN_0057a3f4(puVar7,0x1e0);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7[5] = 0;
  puVar7[6] = uVar1;
  puVar7[7] = uVar2;
  puVar7[8] = uVar3;
  puVar7[10] = 0;
  puVar7[0xb] = uVar1;
  puVar7[0xc] = uVar2;
  puVar7[0xd] = uVar3;
  puVar7[0xd] = 0;
  puVar7[0xe] = uVar1;
  puVar7[0xf] = uVar2;
  puVar7[0x10] = uVar3;
  puVar7[0x1f] = 0;
  puVar7[0x20] = uVar1;
  puVar7[0x21] = uVar2;
  puVar7[0x22] = uVar3;
  puVar7[0x1b] = 0;
  puVar7[0x1c] = uVar1;
  puVar7[0x1d] = uVar2;
  puVar7[0x1e] = uVar3;
  puVar7[0x31] = 0;
  puVar7[0x32] = uVar1;
  puVar7[0x33] = uVar2;
  puVar7[0x34] = uVar3;
  puVar7[0x2e] = 0;
  puVar7[0x2f] = uVar1;
  puVar7[0x30] = uVar2;
  puVar7[0x31] = uVar3;
  puVar7[0x2a] = 0;
  puVar7[0x2b] = uVar1;
  puVar7[0x2c] = uVar2;
  puVar7[0x2d] = uVar3;
  puVar7[1] = 0;
  puVar7[2] = uVar1;
  puVar7[3] = uVar2;
  puVar7[4] = uVar3;
  puVar7[0x26] = 0;
  puVar7[0x27] = uVar1;
  puVar7[0x28] = uVar2;
  puVar7[0x29] = uVar3;
  puVar7[9] = 0x3f800000;
  puVar7[0x25] = 0x3f400000;
  puVar7[0x16] = 0;
  puVar7[0x17] = uVar1;
  puVar7[0x18] = uVar2;
  puVar7[0x19] = uVar3;
  puVar7[0x1a] = 2;
  *puVar7 = 2;
  puVar7[0x36] = 0;
  puVar7[0x37] = uVar1;
  puVar7[0x38] = uVar2;
  puVar7[0x39] = uVar3;
  puVar7[0x46] = 0;
  puVar7[0x47] = uVar1;
  puVar7[0x48] = uVar2;
  puVar7[0x49] = uVar3;
  *(undefined4 *)((int)puVar7 + 0x121) = 0;
  *(undefined4 *)((int)puVar7 + 0x125) = uVar1;
  *(undefined4 *)((int)puVar7 + 0x129) = uVar2;
  *(undefined4 *)((int)puVar7 + 0x12d) = uVar3;
  *(undefined4 *)((int)puVar7 + 0xe1) = 0;
  *(undefined4 *)((int)puVar7 + 0xe5) = uVar1;
  *(undefined4 *)((int)puVar7 + 0xe9) = uVar2;
  *(undefined4 *)((int)puVar7 + 0xed) = uVar3;
  puVar7[0x4d] = 0;
  puVar7[0x4e] = uVar1;
  puVar7[0x4f] = uVar2;
  puVar7[0x50] = uVar3;
  puVar7[0x41] = 0;
  puVar7[0x42] = uVar1;
  puVar7[0x43] = uVar2;
  puVar7[0x44] = uVar3;
  puVar7[0x51] = 0;
  puVar7[0x52] = uVar1;
  puVar7[0x53] = uVar2;
  puVar7[0x54] = uVar3;
  puVar7[0x3d] = 0;
  puVar7[0x3e] = uVar1;
  puVar7[0x3f] = uVar2;
  puVar7[0x40] = uVar3;
  puVar7[0x6c] = 0;
  puVar7[0x6d] = uVar1;
  puVar7[0x6e] = uVar2;
  puVar7[0x6f] = uVar3;
  puVar7[0x45] = 0x3f800000;
  *(undefined1 *)(puVar7 + 0x15) = 1;
  puVar7[0x14] = 0;
  puVar7[0x12] = 0;
  puVar7[0x13] = 0;
  puVar7[0x11] = 0x3f800000;
  puVar7[0x23] = 0;
  puVar7[0x24] = 0;
  puVar7[0x35] = 0x3f800000;
  puVar7[0x70] = 0;
  puVar7[0x71] = 0xffffffff;
  puVar7[0x72] = 0xffffffff;
  puVar7[0x73] = 0xffffffff;
  *(undefined2 *)(puVar7 + 0x74) = 0;
  *(undefined1 *)((int)puVar7 + 0x1d2) = 1;
  return uVar8;
}


// ==== 00432cc0  FUN_00432cc0  size=188

void FUN_00432cc0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 != 0) {
    iVar8 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar8);
      if (iVar1 != 0) {
        FUN_0042e78c(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(iVar1 + -4));
      }
      iVar8 = iVar8 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0042e78c(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(*(int *)(param_1 + 0x2c) + -4));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  piVar6 = *(int **)(param_1 + 0x6c);
  iVar5 = *(int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (iVar5 != 0) {
    piVar7 = piVar6;
    do {
      piVar2 = (int *)*piVar7;
      while (piVar2 != (int *)0x0) {
        piVar2 = (int *)*piVar2;
        (*SUB_006869a4)();
      }
      piVar2 = piVar7 + 2;
      *piVar7 = 0;
      piVar7[1] = -1;
      piVar7 = piVar2;
    } while (piVar2 != piVar6 + iVar5 * 2);
  }
  uVar3 = *(uint *)(param_1 + 0x98);
  if (uVar3 != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x74) + uVar4 * 4) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x74) + uVar4 * 4) = 0;
        uVar3 = *(uint *)(param_1 + 0x98);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x54) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}


