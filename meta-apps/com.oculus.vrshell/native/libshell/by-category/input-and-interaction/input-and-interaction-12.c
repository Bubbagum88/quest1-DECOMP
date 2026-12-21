// input-and-interaction part 12 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001d0054  FUN_001d0054  [none]
//   001d09f2  FUN_001d09f2  [none]
//   001d0cd8  FUN_001d0cd8  [none]
//   001d0f0e  FUN_001d0f0e  [none]
//   001d11dc  FUN_001d11dc  [none]
//   001d14ba  FUN_001d14ba  [none]
//   001d1900  FUN_001d1900  [none]
//   001d1958  FUN_001d1958  [none]
//   001d1a70  FUN_001d1a70  [none]
//   001d1d64  FUN_001d1d64  [none]
//   001d1d98  FUN_001d1d98  [none]
//   001d1e58  FUN_001d1e58  [none]
//   001d2660  FUN_001d2660  [none]
//   001d2754  FUN_001d2754  [none]
//   001d2790  FUN_001d2790  [none]
//   001d2bd0  FUN_001d2bd0  [none]
//   001d2ef4  FUN_001d2ef4  [none]
//   001d34a0  FUN_001d34a0  [none]
//   001d35c0  FUN_001d35c0  [none]
//   001d35c6  FUN_001d35c6  [none]
//   001d35d0  FUN_001d35d0  [none]
//   001d3790  FUN_001d3790  [none]
//   001d3860  FUN_001d3860  [none]
//   001d39c8  FUN_001d39c8  [none]
//   001d39d0  FUN_001d39d0  [none]
//   001d3fbc  FUN_001d3fbc  [none]
//   001d5f20  FUN_001d5f20  [none]
//   001d611c  FUN_001d611c  [none]
//   001d6362  FUN_001d6362  [none]
//   001d6538  FUN_001d6538  [none]
//   001d6664  FUN_001d6664  [none]
//   001d67c4  FUN_001d67c4  [none]
//   001d6890  FUN_001d6890  [none]
//   001def80  FUN_001def80  [none]
//   001df88c  FUN_001df88c  [none]
//   001dfe34  FUN_001dfe34  [none]
//   001e0234  FUN_001e0234  [none]
//   001e02d0  FUN_001e02d0  [none]
//   001e0524  FUN_001e0524  [none]
//   001e05ac  FUN_001e05ac  [none]
//   001e05d8  FUN_001e05d8  [none]
//   001e060c  FUN_001e060c  [none]
//   001e0618  FUN_001e0618  [none]
//   001e065c  FUN_001e065c  [none]
//   001e0698  FUN_001e0698  [none]
//   001e082c  FUN_001e082c  [none]
//   001e08f4  FUN_001e08f4  [none]
//   001e0918  FUN_001e0918  [none]
//   001e09bc  FUN_001e09bc  [none]
//   001e09c0  FUN_001e09c0  [none]
//   001e0a9e  FUN_001e0a9e  [none]
//   001e0ad0  FUN_001e0ad0  [none]
//   001e0bac  FUN_001e0bac  [none]
//   001e0bcc  FUN_001e0bcc  [none]
//   001e0c3c  FUN_001e0c3c  [none]
//   001e0d1c  FUN_001e0d1c  [none]
//   001e0de0  FUN_001e0de0  [none]
//   001e0ea0  FUN_001e0ea0  [none]
//   001e0fd4  FUN_001e0fd4  [none]
//   001e11b8  FUN_001e11b8  [none]
//   001e11e0  FUN_001e11e0  [none]
//   001e1214  FUN_001e1214  [none]
//   001e126c  FUN_001e126c  [none]
//   001e1272  FUN_001e1272  [none]
//   001e14be  FUN_001e14be  [none]
//   001e16ee  FUN_001e16ee  [none]
//   001e18bc  FUN_001e18bc  [none]
//   001e215c  FUN_001e215c  [none]
//   001e22ec  FUN_001e22ec  [none]
//   001e22f4  FUN_001e22f4  [none]
//   001eba30  FUN_001eba30  [none]
//   001ebc00  FUN_001ebc00  [none]
//   0020422c  FUN_0020422c  [none]

// ==== 001d0054  FUN_001d0054  size=2182

void FUN_001d0054(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
LAB_001d0066:
  puVar6 = param_2 + -1;
  puVar10 = param_1;
joined_r0x001d007e:
  param_1 = puVar10;
  iVar2 = (int)param_2 - (int)param_1;
  uVar1 = iVar2 >> 2;
  if (uVar1 < 6) {
                    /* WARNING: Could not recover jumptable at 0x001d0742. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_001d0746 + (uint)(byte)(&DAT_001d0746)[uVar1] * 2))();
    return;
  }
  if (0x7b < iVar2) {
    puVar10 = (undefined4 *)((int)param_1 + ((uVar1 - (iVar2 >> 0x1f)) * 2 & 0xfffffffd));
    if (iVar2 < 0xf9d) {
      iVar2 = FUN_001d09f2(param_1,puVar10,puVar6,param_3);
    }
    else {
      uVar1 = uVar1 + (uVar1 >> 0x1e) & 0xfffffffc;
      iVar2 = FUN_001d0f0e(param_1,(int)param_1 + uVar1,puVar10,(int)puVar10 + uVar1,puVar6,param_3)
      ;
    }
    pfVar7 = (float *)*param_3;
    piVar5 = (int *)*puVar10;
    iVar3 = (**(code **)(*(int *)*param_1 + 0x24))();
    fVar15 = *(float *)(iVar3 + 0xc);
    fVar19 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
    fVar16 = *(float *)(iVar3 + 0x2c);
    fVar17 = *pfVar7;
    fVar18 = pfVar7[2];
    pfVar7 = (float *)*param_3;
    iVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
    fVar17 = fVar17 - fVar15;
    fVar15 = *pfVar7 - *(float *)(iVar3 + 0xc);
    fVar18 = fVar18 - fVar16;
    fVar16 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
    fVar14 = pfVar7[2] - *(float *)(iVar3 + 0x2c);
    puVar12 = puVar6;
    puVar8 = param_2 + -2;
    if (-1 < (int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                         fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f))
    goto LAB_001d0166;
    goto LAB_001d04ce;
  }
  FUN_001d09f2(param_1,param_1 + 1,param_1 + 2,param_3);
  if (param_1 + 3 == param_2) {
    return;
  }
  iVar2 = 0;
  puVar10 = param_1 + 3;
  puVar6 = param_1 + 2;
LAB_001d08a8:
  puVar12 = puVar10;
  pfVar7 = (float *)*param_3;
  piVar5 = (int *)*puVar6;
  iVar3 = (**(code **)(*(int *)*puVar12 + 0x24))();
  fVar15 = *(float *)(iVar3 + 0xc);
  fVar19 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
  fVar16 = *(float *)(iVar3 + 0x2c);
  fVar17 = *pfVar7;
  fVar18 = pfVar7[2];
  pfVar7 = (float *)*param_3;
  iVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
  fVar17 = fVar17 - fVar15;
  fVar15 = *pfVar7 - *(float *)(iVar3 + 0xc);
  fVar18 = fVar18 - fVar16;
  fVar16 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
  fVar14 = pfVar7[2] - *(float *)(iVar3 + 0x2c);
  if ((int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                  fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f) < 0) {
    piVar5 = (int *)*puVar12;
    iVar3 = iVar2;
    do {
      iVar9 = iVar3;
      *(undefined4 *)((int)param_1 + iVar9 + 0xc) = *(undefined4 *)((int)param_1 + iVar9 + 8);
      puVar10 = param_1;
      if (iVar9 == -8) goto LAB_001d0892;
      piVar11 = *(int **)((int)param_1 + iVar9 + 4);
      pfVar7 = (float *)*param_3;
      iVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
      fVar16 = *(float *)(iVar3 + 0xc);
      fVar14 = *(float *)(iVar3 + 0x1c);
      fVar17 = *(float *)(iVar3 + 0x2c);
      fVar18 = *pfVar7;
      fVar15 = pfVar7[1];
      fVar19 = pfVar7[2];
      pfVar7 = (float *)*param_3;
      iVar3 = (**(code **)(*piVar11 + 0x24))(piVar11);
      fVar15 = fVar15 - fVar14;
      fVar18 = fVar18 - fVar16;
      fVar16 = *pfVar7 - *(float *)(iVar3 + 0xc);
      fVar19 = fVar19 - fVar17;
      fVar14 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
      fVar17 = pfVar7[2] - *(float *)(iVar3 + 0x2c);
      iVar3 = iVar9 + -4;
    } while ((int)((uint)(fVar18 * fVar18 + fVar15 * fVar15 + fVar19 * fVar19 <
                         fVar16 * fVar16 + fVar14 * fVar14 + fVar17 * fVar17) << 0x1f) < 0);
    puVar10 = (undefined4 *)((int)param_1 + iVar9 + 8);
LAB_001d0892:
    *puVar10 = piVar5;
  }
  iVar2 = iVar2 + 4;
  puVar10 = puVar12 + 1;
  puVar6 = puVar12;
  if (puVar12 + 1 == param_2) {
    return;
  }
  goto LAB_001d08a8;
LAB_001d0166:
  while (puVar12 = puVar8, param_1 != puVar12) {
    pfVar7 = (float *)*param_3;
    piVar5 = (int *)*puVar10;
    iVar3 = (**(code **)(*(int *)*puVar12 + 0x24))();
    fVar15 = *(float *)(iVar3 + 0xc);
    fVar19 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
    fVar16 = *(float *)(iVar3 + 0x2c);
    fVar17 = *pfVar7;
    fVar18 = pfVar7[2];
    pfVar7 = (float *)*param_3;
    iVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
    fVar17 = fVar17 - fVar15;
    fVar15 = *pfVar7 - *(float *)(iVar3 + 0xc);
    fVar18 = fVar18 - fVar16;
    fVar16 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
    fVar14 = pfVar7[2] - *(float *)(iVar3 + 0x2c);
    puVar8 = puVar12 + -1;
    if ((int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                    fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f) < 0)
    goto LAB_001d04bc;
  }
  puVar12 = param_1 + 1;
  pfVar7 = (float *)*param_3;
  piVar5 = (int *)*puVar6;
  iVar2 = (**(code **)(*(int *)*param_1 + 0x24))();
  fVar15 = *(float *)(iVar2 + 0xc);
  fVar19 = pfVar7[1] - *(float *)(iVar2 + 0x1c);
  fVar16 = *(float *)(iVar2 + 0x2c);
  fVar17 = *pfVar7;
  fVar18 = pfVar7[2];
  pfVar7 = (float *)*param_3;
  iVar2 = (**(code **)(*piVar5 + 0x24))(piVar5);
  fVar17 = fVar17 - fVar15;
  fVar15 = *pfVar7 - *(float *)(iVar2 + 0xc);
  fVar18 = fVar18 - fVar16;
  fVar16 = pfVar7[1] - *(float *)(iVar2 + 0x1c);
  fVar14 = pfVar7[2] - *(float *)(iVar2 + 0x2c);
  if (-1 < (int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                       fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f)) {
    if (puVar12 == puVar6) {
      return;
    }
    puVar12 = param_1 + 2;
    while( true ) {
      pfVar7 = (float *)*param_3;
      piVar5 = (int *)puVar12[-1];
      iVar2 = (**(code **)(*(int *)*param_1 + 0x24))();
      fVar15 = *(float *)(iVar2 + 0xc);
      fVar19 = pfVar7[1] - *(float *)(iVar2 + 0x1c);
      fVar16 = *(float *)(iVar2 + 0x2c);
      fVar17 = *pfVar7;
      fVar18 = pfVar7[2];
      pfVar7 = (float *)*param_3;
      iVar2 = (**(code **)(*piVar5 + 0x24))(piVar5);
      fVar17 = fVar17 - fVar15;
      fVar15 = *pfVar7 - *(float *)(iVar2 + 0xc);
      fVar18 = fVar18 - fVar16;
      fVar16 = pfVar7[1] - *(float *)(iVar2 + 0x1c);
      fVar14 = pfVar7[2] - *(float *)(iVar2 + 0x2c);
      if ((int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                      fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f) < 0) break;
      puVar12 = puVar12 + 1;
      if (param_2 == puVar12) {
        return;
      }
    }
    uVar4 = puVar12[-1];
    puVar12[-1] = *puVar6;
    *puVar6 = uVar4;
  }
  puVar8 = puVar6;
  if (puVar12 == puVar6) {
    return;
  }
  while( true ) {
    puVar10 = puVar12 + -1;
    do {
      puVar12 = puVar10;
      pfVar7 = (float *)*param_3;
      puVar10 = puVar12 + 1;
      piVar5 = (int *)*puVar10;
      iVar2 = (**(code **)(*(int *)*param_1 + 0x24))();
      fVar15 = *(float *)(iVar2 + 0xc);
      fVar19 = pfVar7[1] - *(float *)(iVar2 + 0x1c);
      fVar16 = *(float *)(iVar2 + 0x2c);
      fVar17 = *pfVar7;
      fVar18 = pfVar7[2];
      pfVar7 = (float *)*param_3;
      iVar2 = (**(code **)(*piVar5 + 0x24))(piVar5);
      fVar17 = fVar17 - fVar15;
      fVar15 = *pfVar7 - *(float *)(iVar2 + 0xc);
      fVar18 = fVar18 - fVar16;
      fVar16 = pfVar7[1] - *(float *)(iVar2 + 0x1c);
      fVar14 = pfVar7[2] - *(float *)(iVar2 + 0x2c);
    } while (-1 < (int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                              fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f));
    puVar12 = puVar12 + 2;
    do {
      pfVar7 = (float *)*param_3;
      puVar8 = puVar8 + -1;
      piVar5 = (int *)*puVar8;
      iVar2 = (**(code **)(*(int *)*param_1 + 0x24))();
      fVar15 = *(float *)(iVar2 + 0xc);
      fVar19 = pfVar7[1] - *(float *)(iVar2 + 0x1c);
      fVar16 = *(float *)(iVar2 + 0x2c);
      fVar17 = *pfVar7;
      fVar18 = pfVar7[2];
      pfVar7 = (float *)*param_3;
      iVar2 = (**(code **)(*piVar5 + 0x24))(piVar5);
      fVar17 = fVar17 - fVar15;
      fVar15 = *pfVar7 - *(float *)(iVar2 + 0xc);
      fVar18 = fVar18 - fVar16;
      fVar16 = pfVar7[1] - *(float *)(iVar2 + 0x1c);
      fVar14 = pfVar7[2] - *(float *)(iVar2 + 0x2c);
    } while ((int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                         fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f) < 0);
    if (puVar8 <= puVar10) break;
    uVar4 = *puVar10;
    *puVar10 = *puVar8;
    *puVar8 = uVar4;
  }
  goto joined_r0x001d007e;
LAB_001d04bc:
  iVar2 = iVar2 + 1;
  uVar4 = *param_1;
  *param_1 = *puVar12;
  *puVar12 = uVar4;
LAB_001d04ce:
  puVar8 = param_1 + 1;
  if (puVar8 < puVar12) {
    while( true ) {
      puVar8 = puVar8 + -1;
      do {
        puVar13 = puVar8;
        puVar8 = puVar13 + 1;
        pfVar7 = (float *)*param_3;
        piVar5 = (int *)*puVar10;
        iVar3 = (**(code **)(*(int *)*puVar8 + 0x24))();
        fVar15 = *(float *)(iVar3 + 0xc);
        fVar19 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
        fVar16 = *(float *)(iVar3 + 0x2c);
        fVar17 = *pfVar7;
        fVar18 = pfVar7[2];
        pfVar7 = (float *)*param_3;
        iVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
        fVar17 = fVar17 - fVar15;
        fVar15 = *pfVar7 - *(float *)(iVar3 + 0xc);
        fVar18 = fVar18 - fVar16;
        fVar16 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
        fVar14 = pfVar7[2] - *(float *)(iVar3 + 0x2c);
      } while ((int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                           fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f) < 0);
      do {
        puVar12 = puVar12 + -1;
        pfVar7 = (float *)*param_3;
        piVar5 = (int *)*puVar10;
        iVar3 = (**(code **)(*(int *)*puVar12 + 0x24))();
        fVar15 = *(float *)(iVar3 + 0xc);
        fVar19 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
        fVar16 = *(float *)(iVar3 + 0x2c);
        fVar17 = *pfVar7;
        fVar18 = pfVar7[2];
        pfVar7 = (float *)*param_3;
        iVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
        fVar17 = fVar17 - fVar15;
        fVar15 = *pfVar7 - *(float *)(iVar3 + 0xc);
        fVar18 = fVar18 - fVar16;
        fVar16 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
        fVar14 = pfVar7[2] - *(float *)(iVar3 + 0x2c);
      } while (-1 < (int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                                fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f));
      if (puVar12 < puVar8) break;
      uVar4 = *puVar8;
      *puVar8 = *puVar12;
      *puVar12 = uVar4;
      if (puVar10 == puVar8) {
        puVar10 = puVar12;
      }
      iVar2 = iVar2 + 1;
      puVar8 = puVar13 + 2;
    }
  }
  if (puVar8 != puVar10) {
    pfVar7 = (float *)*param_3;
    piVar5 = (int *)*puVar8;
    iVar3 = (**(code **)(*(int *)*puVar10 + 0x24))();
    fVar15 = *(float *)(iVar3 + 0xc);
    fVar19 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
    fVar16 = *(float *)(iVar3 + 0x2c);
    fVar17 = *pfVar7;
    fVar18 = pfVar7[2];
    pfVar7 = (float *)*param_3;
    iVar3 = (**(code **)(*piVar5 + 0x24))(piVar5);
    fVar17 = fVar17 - fVar15;
    fVar15 = *pfVar7 - *(float *)(iVar3 + 0xc);
    fVar18 = fVar18 - fVar16;
    fVar16 = pfVar7[1] - *(float *)(iVar3 + 0x1c);
    fVar14 = pfVar7[2] - *(float *)(iVar3 + 0x2c);
    if ((int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                    fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f) < 0) {
      uVar4 = *puVar8;
      iVar2 = iVar2 + 1;
      *puVar8 = *puVar10;
      *puVar10 = uVar4;
    }
  }
  if (iVar2 == 0) {
    iVar2 = FUN_001d11dc(param_1,puVar8,param_3);
    iVar3 = FUN_001d11dc(puVar8 + 1,param_2,param_3);
    if (iVar3 != 0) goto LAB_001d0736;
    puVar10 = puVar8 + 1;
    if (iVar2 != 0) goto joined_r0x001d007e;
  }
  if ((int)param_2 - (int)puVar8 <= (int)puVar8 - (int)param_1) {
    FUN_001d0054(puVar8 + 1,param_2,param_3);
    param_2 = puVar8;
    goto LAB_001d0066;
  }
  FUN_001d0054(param_1,puVar8,param_3);
  puVar10 = puVar8 + 1;
  goto joined_r0x001d007e;
LAB_001d0736:
  param_2 = puVar8;
  if (iVar2 != 0) {
    return;
  }
  goto LAB_001d0066;
}


// ==== 001d09f2  FUN_001d09f2  size=742

undefined4 FUN_001d09f2(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  float fVar5;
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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  pfVar4 = (float *)*param_4;
  piVar3 = (int *)*param_1;
  iVar1 = (**(code **)(*(int *)*param_2 + 0x24))();
  fVar5 = *(float *)(iVar1 + 0x2c);
  fVar6 = *(float *)(iVar1 + 0xc);
  fVar8 = *(float *)(iVar1 + 0x1c);
  fVar11 = *pfVar4;
  fVar14 = pfVar4[1];
  fVar16 = pfVar4[2];
  pfVar4 = (float *)*param_4;
  iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3);
  fVar17 = *(float *)(iVar1 + 0xc);
  fVar19 = *(float *)(iVar1 + 0x1c);
  fVar7 = *(float *)(iVar1 + 0x2c);
  fVar9 = *pfVar4;
  fVar10 = pfVar4[1];
  fVar13 = pfVar4[2];
  pfVar4 = (float *)*param_4;
  piVar3 = (int *)*param_2;
  iVar1 = (**(code **)(*(int *)*param_3 + 0x24))((int *)*param_3);
  fVar15 = *(float *)(iVar1 + 0xc);
  fVar11 = fVar11 - fVar6;
  fVar6 = *(float *)(iVar1 + 0x1c);
  fVar14 = fVar14 - fVar8;
  fVar18 = *(float *)(iVar1 + 0x2c);
  fVar9 = fVar9 - fVar17;
  fVar10 = fVar10 - fVar19;
  fVar12 = *pfVar4;
  fVar19 = pfVar4[1];
  fVar17 = pfVar4[2];
  pfVar4 = (float *)*param_4;
  iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3);
  fVar19 = fVar19 - fVar6;
  fVar12 = fVar12 - fVar15;
  fVar6 = *pfVar4 - *(float *)(iVar1 + 0xc);
  fVar13 = fVar13 - fVar7;
  fVar7 = pfVar4[1] - *(float *)(iVar1 + 0x1c);
  fVar16 = fVar16 - fVar5;
  fVar8 = pfVar4[2] - *(float *)(iVar1 + 0x2c);
  fVar17 = fVar17 - fVar18;
  fVar5 = fVar12 * fVar12 + fVar19 * fVar19 + fVar17 * fVar17;
  fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
  if ((int)((uint)(fVar11 * fVar11 + fVar14 * fVar14 + fVar16 * fVar16 <
                  fVar9 * fVar9 + fVar10 * fVar10 + fVar13 * fVar13) << 0x1f) < 0) {
    piVar3 = (int *)*param_1;
    if ((int)((uint)(fVar5 < fVar6) << 0x1f) < 0) {
      *param_1 = *param_3;
      *param_3 = piVar3;
      return 1;
    }
    *param_1 = *param_2;
    *param_2 = piVar3;
    pfVar4 = (float *)*param_4;
    iVar1 = (**(code **)(*(int *)*param_3 + 0x24))();
    fVar5 = *(float *)(iVar1 + 0xc);
    fVar16 = pfVar4[1] - *(float *)(iVar1 + 0x1c);
    fVar6 = *(float *)(iVar1 + 0x2c);
    fVar13 = *pfVar4;
    fVar8 = pfVar4[2];
    pfVar4 = (float *)*param_4;
    iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3);
    fVar13 = fVar13 - fVar5;
    fVar5 = *pfVar4 - *(float *)(iVar1 + 0xc);
    fVar8 = fVar8 - fVar6;
    fVar6 = pfVar4[1] - *(float *)(iVar1 + 0x1c);
    fVar7 = pfVar4[2] - *(float *)(iVar1 + 0x2c);
    if (-1 < (int)((uint)(fVar13 * fVar13 + fVar16 * fVar16 + fVar8 * fVar8 <
                         fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7) << 0x1f)) {
      return 1;
    }
    uVar2 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar2;
  }
  else {
    if (-1 < (int)((uint)(fVar5 < fVar6) << 0x1f)) {
      return 0;
    }
    uVar2 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar2;
    pfVar4 = (float *)*param_4;
    piVar3 = (int *)*param_1;
    iVar1 = (**(code **)(*(int *)*param_2 + 0x24))();
    fVar5 = *(float *)(iVar1 + 0xc);
    fVar16 = pfVar4[1] - *(float *)(iVar1 + 0x1c);
    fVar6 = *(float *)(iVar1 + 0x2c);
    fVar13 = *pfVar4;
    fVar8 = pfVar4[2];
    pfVar4 = (float *)*param_4;
    iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3);
    fVar13 = fVar13 - fVar5;
    fVar5 = *pfVar4 - *(float *)(iVar1 + 0xc);
    fVar8 = fVar8 - fVar6;
    fVar6 = pfVar4[1] - *(float *)(iVar1 + 0x1c);
    fVar7 = pfVar4[2] - *(float *)(iVar1 + 0x2c);
    if (-1 < (int)((uint)(fVar13 * fVar13 + fVar16 * fVar16 + fVar8 * fVar8 <
                         fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7) << 0x1f)) {
      return 1;
    }
    uVar2 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar2;
  }
  return 2;
}


// ==== 001d0cd8  FUN_001d0cd8  size=566

int FUN_001d0cd8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar1 = FUN_001d09f2();
  piVar5 = (int *)*param_3;
  pfVar4 = (float *)*param_5;
  iVar2 = (**(code **)(*(int *)*param_4 + 0x24))();
  fVar7 = *(float *)(iVar2 + 0xc);
  fVar11 = pfVar4[1] - *(float *)(iVar2 + 0x1c);
  fVar8 = *(float *)(iVar2 + 0x2c);
  fVar9 = *pfVar4;
  fVar10 = pfVar4[2];
  pfVar4 = (float *)*param_5;
  iVar2 = (**(code **)(*piVar5 + 0x24))(piVar5);
  fVar9 = fVar9 - fVar7;
  fVar7 = *pfVar4 - *(float *)(iVar2 + 0xc);
  fVar10 = fVar10 - fVar8;
  fVar8 = pfVar4[1] - *(float *)(iVar2 + 0x1c);
  fVar6 = pfVar4[2] - *(float *)(iVar2 + 0x2c);
  if ((int)((uint)(fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10 <
                  fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6) << 0x1f) < 0) {
    uVar3 = *param_3;
    *param_3 = *param_4;
    *param_4 = uVar3;
    pfVar4 = (float *)*param_5;
    piVar5 = (int *)*param_2;
    iVar2 = (**(code **)(*(int *)*param_3 + 0x24))();
    fVar7 = *(float *)(iVar2 + 0xc);
    fVar11 = pfVar4[1] - *(float *)(iVar2 + 0x1c);
    fVar8 = *(float *)(iVar2 + 0x2c);
    fVar9 = *pfVar4;
    fVar10 = pfVar4[2];
    pfVar4 = (float *)*param_5;
    iVar2 = (**(code **)(*piVar5 + 0x24))(piVar5);
    fVar9 = fVar9 - fVar7;
    fVar7 = *pfVar4 - *(float *)(iVar2 + 0xc);
    fVar10 = fVar10 - fVar8;
    fVar8 = pfVar4[1] - *(float *)(iVar2 + 0x1c);
    fVar6 = pfVar4[2] - *(float *)(iVar2 + 0x2c);
    if (-1 < (int)((uint)(fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10 <
                         fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6) << 0x1f)) {
      return iVar1 + 1;
    }
    uVar3 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar3;
    pfVar4 = (float *)*param_5;
    piVar5 = (int *)*param_1;
    iVar2 = (**(code **)(*(int *)*param_2 + 0x24))();
    fVar7 = *(float *)(iVar2 + 0xc);
    fVar11 = pfVar4[1] - *(float *)(iVar2 + 0x1c);
    fVar8 = *(float *)(iVar2 + 0x2c);
    fVar9 = *pfVar4;
    fVar10 = pfVar4[2];
    pfVar4 = (float *)*param_5;
    iVar2 = (**(code **)(*piVar5 + 0x24))(piVar5);
    fVar9 = fVar9 - fVar7;
    fVar7 = *pfVar4 - *(float *)(iVar2 + 0xc);
    fVar10 = fVar10 - fVar8;
    fVar8 = pfVar4[1] - *(float *)(iVar2 + 0x1c);
    fVar6 = pfVar4[2] - *(float *)(iVar2 + 0x2c);
    if (-1 < (int)((uint)(fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10 <
                         fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6) << 0x1f)) {
      return iVar1 + 2;
    }
    iVar1 = iVar1 + 3;
    uVar3 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar3;
  }
  return iVar1;
}


// ==== 001d0f0e  FUN_001d0f0e  size=716

int FUN_001d0f0e(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar1 = FUN_001d0cd8();
  pfVar5 = (float *)*param_6;
  piVar4 = (int *)*param_4;
  iVar2 = (**(code **)(*(int *)*param_5 + 0x24))();
  fVar7 = *(float *)(iVar2 + 0xc);
  fVar11 = pfVar5[1] - *(float *)(iVar2 + 0x1c);
  fVar8 = *(float *)(iVar2 + 0x2c);
  fVar9 = *pfVar5;
  fVar10 = pfVar5[2];
  pfVar5 = (float *)*param_6;
  iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4);
  fVar9 = fVar9 - fVar7;
  fVar7 = *pfVar5 - *(float *)(iVar2 + 0xc);
  fVar10 = fVar10 - fVar8;
  fVar8 = pfVar5[1] - *(float *)(iVar2 + 0x1c);
  fVar6 = pfVar5[2] - *(float *)(iVar2 + 0x2c);
  if ((int)((uint)(fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10 <
                  fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6) << 0x1f) < 0) {
    uVar3 = *param_4;
    *param_4 = *param_5;
    *param_5 = uVar3;
    pfVar5 = (float *)*param_6;
    piVar4 = (int *)*param_3;
    iVar2 = (**(code **)(*(int *)*param_4 + 0x24))();
    fVar7 = *(float *)(iVar2 + 0xc);
    fVar11 = pfVar5[1] - *(float *)(iVar2 + 0x1c);
    fVar8 = *(float *)(iVar2 + 0x2c);
    fVar9 = *pfVar5;
    fVar10 = pfVar5[2];
    pfVar5 = (float *)*param_6;
    iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4);
    fVar9 = fVar9 - fVar7;
    fVar7 = *pfVar5 - *(float *)(iVar2 + 0xc);
    fVar10 = fVar10 - fVar8;
    fVar8 = pfVar5[1] - *(float *)(iVar2 + 0x1c);
    fVar6 = pfVar5[2] - *(float *)(iVar2 + 0x2c);
    if ((int)((uint)(fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10 <
                    fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6) << 0x1f) < 0) {
      uVar3 = *param_3;
      *param_3 = *param_4;
      *param_4 = uVar3;
      pfVar5 = (float *)*param_6;
      piVar4 = (int *)*param_2;
      iVar2 = (**(code **)(*(int *)*param_3 + 0x24))();
      fVar7 = *(float *)(iVar2 + 0xc);
      fVar11 = pfVar5[1] - *(float *)(iVar2 + 0x1c);
      fVar8 = *(float *)(iVar2 + 0x2c);
      fVar9 = *pfVar5;
      fVar10 = pfVar5[2];
      pfVar5 = (float *)*param_6;
      iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4);
      fVar9 = fVar9 - fVar7;
      fVar7 = *pfVar5 - *(float *)(iVar2 + 0xc);
      fVar10 = fVar10 - fVar8;
      fVar8 = pfVar5[1] - *(float *)(iVar2 + 0x1c);
      fVar6 = pfVar5[2] - *(float *)(iVar2 + 0x2c);
      if ((int)((uint)(fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10 <
                      fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6) << 0x1f) < 0) {
        uVar3 = *param_2;
        *param_2 = *param_3;
        *param_3 = uVar3;
        pfVar5 = (float *)*param_6;
        piVar4 = (int *)*param_1;
        iVar2 = (**(code **)(*(int *)*param_2 + 0x24))();
        fVar7 = *(float *)(iVar2 + 0xc);
        fVar11 = pfVar5[1] - *(float *)(iVar2 + 0x1c);
        fVar8 = *(float *)(iVar2 + 0x2c);
        fVar9 = *pfVar5;
        fVar10 = pfVar5[2];
        pfVar5 = (float *)*param_6;
        iVar2 = (**(code **)(*piVar4 + 0x24))(piVar4);
        fVar9 = fVar9 - fVar7;
        fVar7 = *pfVar5 - *(float *)(iVar2 + 0xc);
        fVar10 = fVar10 - fVar8;
        fVar8 = pfVar5[1] - *(float *)(iVar2 + 0x1c);
        fVar6 = pfVar5[2] - *(float *)(iVar2 + 0x2c);
        if ((int)((uint)(fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10 <
                        fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6) << 0x1f) < 0) {
          iVar1 = iVar1 + 4;
          uVar3 = *param_1;
          *param_1 = *param_2;
          *param_2 = uVar3;
        }
        else {
          iVar1 = iVar1 + 3;
        }
      }
      else {
        iVar1 = iVar1 + 2;
      }
    }
    else {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}


// ==== 001d11dc  FUN_001d11dc  size=722

uint FUN_001d11dc(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  
  uVar5 = 1;
  switch((int)param_2 - (int)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    pfVar7 = (float *)*param_3;
    piVar10 = (int *)*param_1;
    iVar11 = (**(code **)(*(int *)param_2[-1] + 0x24))();
    fVar15 = *(float *)(iVar11 + 0xc);
    fVar19 = pfVar7[1] - *(float *)(iVar11 + 0x1c);
    fVar16 = *(float *)(iVar11 + 0x2c);
    fVar17 = *pfVar7;
    fVar18 = pfVar7[2];
    pfVar7 = (float *)*param_3;
    iVar11 = (**(code **)(*piVar10 + 0x24))(piVar10);
    fVar17 = fVar17 - fVar15;
    fVar15 = *pfVar7 - *(float *)(iVar11 + 0xc);
    fVar18 = fVar18 - fVar16;
    fVar16 = pfVar7[1] - *(float *)(iVar11 + 0x1c);
    fVar14 = pfVar7[2] - *(float *)(iVar11 + 0x2c);
    if ((int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                    fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f) < 0) {
      uVar1 = *param_1;
      *param_1 = param_2[-1];
      param_2[-1] = uVar1;
      uVar5 = 1;
    }
    else {
      uVar5 = 1;
    }
    break;
  case 3:
    FUN_001d09f2(param_1,param_1 + 1,param_2 + -1,param_3);
    uVar5 = 1;
    break;
  case 4:
    FUN_001d0cd8(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    uVar5 = 1;
    break;
  case 5:
    FUN_001d0f0e(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    uVar5 = 1;
    break;
  default:
    FUN_001d09f2(param_1,param_1 + 1,param_1 + 2,param_3);
    uVar6 = extraout_r1;
    if (param_1 + 3 != param_2) {
      iVar11 = 0;
      iVar13 = 0;
      puVar2 = param_1 + 3;
      puVar9 = param_1 + 2;
      do {
        puVar3 = puVar2;
        pfVar7 = (float *)*param_3;
        piVar10 = (int *)*puVar9;
        iVar4 = (**(code **)(*(int *)*puVar3 + 0x24))();
        fVar15 = *(float *)(iVar4 + 0xc);
        fVar19 = pfVar7[1] - *(float *)(iVar4 + 0x1c);
        fVar16 = *(float *)(iVar4 + 0x2c);
        fVar17 = *pfVar7;
        fVar18 = pfVar7[2];
        pfVar7 = (float *)*param_3;
        uVar20 = (**(code **)(*piVar10 + 0x24))(piVar10);
        uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
        iVar4 = (int)uVar20;
        fVar17 = fVar17 - fVar15;
        fVar15 = *pfVar7 - *(float *)(iVar4 + 0xc);
        fVar18 = fVar18 - fVar16;
        fVar16 = pfVar7[1] - *(float *)(iVar4 + 0x1c);
        fVar14 = pfVar7[2] - *(float *)(iVar4 + 0x2c);
        if ((int)((uint)(fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18 <
                        fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14) << 0x1f) < 0) {
          piVar10 = (int *)*puVar3;
          iVar4 = iVar11;
          do {
            iVar12 = iVar4;
            *(undefined4 *)((int)param_1 + iVar12 + 0xc) =
                 *(undefined4 *)((int)param_1 + iVar12 + 8);
            if (iVar12 == -8) {
              uVar6 = 0;
              puVar2 = param_1;
              goto LAB_001d12de;
            }
            piVar8 = *(int **)((int)param_1 + iVar12 + 4);
            pfVar7 = (float *)*param_3;
            iVar4 = (**(code **)(*piVar10 + 0x24))(piVar10);
            fVar16 = *(float *)(iVar4 + 0xc);
            fVar14 = *(float *)(iVar4 + 0x1c);
            fVar17 = *(float *)(iVar4 + 0x2c);
            fVar18 = *pfVar7;
            fVar15 = pfVar7[1];
            fVar19 = pfVar7[2];
            pfVar7 = (float *)*param_3;
            uVar20 = (**(code **)(*piVar8 + 0x24))(piVar8);
            uVar6 = (uint)((ulonglong)uVar20 >> 0x20);
            iVar4 = (int)uVar20;
            fVar15 = fVar15 - fVar14;
            fVar18 = fVar18 - fVar16;
            fVar16 = *pfVar7 - *(float *)(iVar4 + 0xc);
            fVar19 = fVar19 - fVar17;
            fVar14 = pfVar7[1] - *(float *)(iVar4 + 0x1c);
            fVar17 = pfVar7[2] - *(float *)(iVar4 + 0x2c);
            iVar4 = iVar12 + -4;
          } while ((int)((uint)(fVar18 * fVar18 + fVar15 * fVar15 + fVar19 * fVar19 <
                               fVar16 * fVar16 + fVar14 * fVar14 + fVar17 * fVar17) << 0x1f) < 0);
          puVar2 = (undefined4 *)((int)param_1 + iVar12 + 8);
LAB_001d12de:
          iVar13 = iVar13 + 1;
          *puVar2 = piVar10;
          if (iVar13 == 8) {
            uVar6 = (uint)((int)puVar3 - (int)param_2 == -4);
            uVar5 = 0;
            goto LAB_001d14a8;
          }
        }
        iVar11 = iVar11 + 4;
        puVar2 = puVar3 + 1;
        puVar9 = puVar3;
      } while (puVar3 + 1 != param_2);
    }
    uVar5 = 1;
LAB_001d14a8:
    uVar5 = uVar5 | uVar6;
  }
  return uVar5 & 1;
}


// ==== 001d14ba  FUN_001d14ba  size=730

void FUN_001d14ba(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  size_t __n;
  int *piVar2;
  size_t sVar3;
  float extraout_r0;
  int *piVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *__s2;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  uint local_28;
  
  uVar7 = *(uint *)(param_3 + 4);
  pbVar9 = *(byte **)(param_3 + 8);
  uVar5 = uVar7;
  __n = uVar7;
  __s2 = pbVar9;
  if ((*param_3 & 1) == 0) {
    uVar7 = (uint)(*param_3 >> 1);
    pbVar9 = param_3 + 1;
    uVar5 = uVar7;
    __n = uVar7;
    __s2 = pbVar9;
  }
  for (; 3 < uVar7; uVar7 = uVar7 - 4) {
    iVar8 = *(int *)pbVar9;
    pbVar9 = pbVar9 + 4;
    uVar5 = uVar5 * 0x5bd1e995 ^
            (iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar7 == 1) {
LAB_001d1520:
    uVar5 = (uVar5 ^ *pbVar9) * 0x5bd1e995;
  }
  else {
    if (uVar7 == 2) {
LAB_001d151a:
      uVar5 = uVar5 ^ (uint)pbVar9[1] << 8;
      goto LAB_001d1520;
    }
    if (uVar7 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar9[2] << 0x10;
      goto LAB_001d151a;
    }
  }
  uVar6 = param_2[1];
  uVar7 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar7 = uVar7 ^ uVar7 >> 0xf;
  if (uVar6 != 0) {
    uVar5 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      local_28 = uVar7 & uVar6 - 1;
    }
    else {
      local_28 = uVar7;
      if (uVar6 <= uVar7) {
        FUN_0057a3fc(uVar7,uVar6);
        local_28 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + local_28 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if (uVar5 < 2) {
        do {
          uVar5 = piVar2[1];
          bVar10 = uVar5 != uVar7;
          if (bVar10) {
            uVar5 = uVar5 & uVar6 - 1;
          }
          if (bVar10 && uVar5 != local_28) break;
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) {
LAB_001d1754:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = piVar2;
                return;
              }
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_001d1754;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0))
            goto LAB_001d1754;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar2[1];
          if (uVar5 != uVar7) {
            if (uVar6 <= uVar5) {
              FUN_0057a3fc(uVar5,uVar6);
              uVar5 = extraout_r1_01;
            }
            if (uVar5 != local_28) break;
          }
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_001d1754;
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_001d1754;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0))
            goto LAB_001d1754;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  piVar2 = (int *)__wrap__Znwj(0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(piVar2 + 2));
  iVar8 = param_2[3];
  fVar11 = (float)param_2[4];
  piVar2[5] = 0;
  fVar12 = (float)VectorUnsignedToFloat(iVar8 + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar2 = 0;
  piVar2[1] = uVar7;
  if ((uVar6 == 0) ||
     (fVar13 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar11 * fVar13 < fVar12) << 0x1f) < 0)) {
    if (uVar6 < 3) {
      uVar5 = 1;
    }
    else {
      uVar5 = (uint)((uVar6 & uVar6 - 1) != 0);
    }
    ceilf(fVar12 / fVar11);
    uVar5 = uVar5 | uVar6 << 1;
    uVar6 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar5 < uVar6) {
      uVar5 = uVar6;
    }
    FUN_00195820(param_2,uVar5);
    uVar6 = param_2[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      local_28 = uVar7 & uVar6 - 1;
    }
    else {
      local_28 = uVar7;
      if (uVar6 <= uVar7) {
        FUN_0057a3fc(uVar7,uVar6);
        local_28 = extraout_r1_00;
      }
    }
  }
  iVar8 = *param_2;
  piVar4 = *(int **)(iVar8 + local_28 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *piVar2 = *piVar4;
    *piVar4 = (int)piVar2;
    *(int **)(iVar8 + local_28 * 4) = piVar4;
    if (*piVar2 == 0) goto LAB_001d177a;
    uVar7 = *(uint *)(*piVar2 + 4);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar7 = uVar7 & uVar6 - 1;
    }
    else if (uVar6 <= uVar7) {
      FUN_0057a3fc(uVar7,uVar6);
      uVar7 = extraout_r1_02;
    }
    piVar4 = (int *)(*param_2 + uVar7 * 4);
  }
  else {
    *piVar2 = *piVar4;
  }
  *piVar4 = (int)piVar2;
LAB_001d177a:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = piVar2;
  return;
}


// ==== 001d1900  FUN_001d1900  size=80

void FUN_001d1900(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)__wrap__Znwj(0x10);
  if (param_2 == 0) {
    builtin_strncpy(pcVar1,"tracked-remote",0xe);
    iVar2 = 0xe;
  }
  else {
    builtin_strncpy(pcVar1,"tracked-hand",0xc);
    iVar2 = 0xc;
  }
  param_1[2] = pcVar1;
  pcVar1[iVar2] = '\0';
  *param_1 = 0x11;
  param_1[1] = iVar2;
  return;
}


// ==== 001d1958  FUN_001d1958  size=12

undefined4 FUN_001d1958(char param_1)

{
  return *(undefined4 *)(&DAT_0057f01c + param_1 * 4);
}


// ==== 001d1a70  FUN_001d1a70  size=518

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_001d1a70(uint *param_1,uint param_2,undefined1 param_3,undefined8 *param_4,
                   undefined1 param_5)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar3 = 0;
  uVar4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[4] = uVar4;
  param_1[5] = uVar5;
  param_1[6] = uVar6;
  param_1[0x17] = 0;
  param_1[0x18] = uVar4;
  param_1[0x19] = uVar5;
  param_1[0x1a] = uVar6;
  param_1[0x12] = 0;
  param_1[0x13] = uVar4;
  param_1[0x14] = uVar5;
  param_1[0x15] = uVar6;
  param_1[0xd] = 0;
  param_1[0xe] = uVar4;
  param_1[0xf] = uVar5;
  param_1[0x10] = uVar6;
  param_1[0x27] = 0;
  param_1[0x28] = uVar4;
  param_1[0x29] = uVar5;
  param_1[0x2a] = uVar6;
  param_1[0x22] = 0;
  param_1[0x23] = uVar4;
  param_1[0x24] = uVar5;
  param_1[0x25] = uVar6;
  param_1[0x1d] = 0;
  param_1[0x1e] = uVar4;
  param_1[0x1f] = uVar5;
  param_1[0x20] = uVar6;
  param_1[0x37] = 0;
  param_1[0x38] = uVar4;
  param_1[0x39] = uVar5;
  param_1[0x3a] = uVar6;
  param_1[0x32] = 0;
  param_1[0x33] = uVar4;
  param_1[0x34] = uVar5;
  param_1[0x35] = uVar6;
  param_1[0x2d] = 0;
  param_1[0x2e] = uVar4;
  param_1[0x2f] = uVar5;
  param_1[0x30] = uVar6;
  param_1[0x47] = 0x1403;
  param_1[0x3f] = DAT_00687e04;
  param_1[0x52] = 0;
  param_1[0x53] = uVar4;
  param_1[0x54] = uVar5;
  param_1[0x55] = uVar6;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  uVar7 = _DAT_00687dfc;
  param_1[0x44] = 4;
  param_1[0x56] = 0;
  param_1[0x57] = uVar4;
  param_1[0x58] = uVar5;
  param_1[0x59] = uVar6;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x2b] = 0x3f800000;
  param_1[0xc] = 0x3f800000;
  param_1[0x26] = 0x3f800000;
  param_1[0x21] = 0x3f800000;
  param_1[0x3b] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x3f800000;
  param_1[0x31] = 0x3f800000;
  param_1[0x36] = 0x3f800000;
  param_1[0x3c] = 0;
  param_1[0x2c] = 0x3f800000;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x40) = param_3;
  *(undefined8 *)(param_1 + 0x3d) = uVar7;
  param_1[0x4e] = 0;
  param_1[0x4f] = uVar4;
  param_1[0x50] = uVar5;
  param_1[0x51] = uVar6;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0x3e4ccccd;
  param_1[0x5c] = 0x3f800000;
  param_1[0x5d] = 0;
  param_1[0x48] = 0x7f7fffff;
  param_1[0x49] = 0x7f7fffff;
  param_1[0x4a] = 0x7f7fffff;
  param_1[0x4b] = 0xff7fffff;
  param_1[0x4c] = 0xff7fffff;
  param_1[0x4d] = 0xff7fffff;
  uVar1 = *(uint *)(param_4 + 1);
  uVar7 = *param_4;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = uVar4;
  param_1[99] = uVar5;
  param_1[100] = uVar6;
  param_1[0x67] = 4;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0x1403;
  param_1[0x60] = uVar1;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x6b] = 0x7f7fffff;
  param_1[0x6c] = 0x7f7fffff;
  param_1[0x6d] = 0x7f7fffff;
  param_1[0x6e] = 0xff7fffff;
  param_1[0x6f] = 0xff7fffff;
  param_1[0x70] = 0xff7fffff;
  *(undefined4 *)((int)param_1 + 0x1cd) = 0;
  *(undefined4 *)((int)param_1 + 0x1c9) = 0;
  *(undefined8 *)(param_1 + 0x5e) = uVar7;
  FUN_001d35d0(param_1 + 0x75);
  *(undefined1 *)(param_1 + 0x209) = param_5;
  param_1[0x1ff] = uVar3;
  param_1[0x200] = uVar4;
  param_1[0x201] = uVar5;
  param_1[0x202] = uVar6;
  param_1[0x1fa] = uVar3;
  param_1[0x1fb] = uVar4;
  param_1[0x1fc] = uVar5;
  param_1[0x1fd] = uVar6;
  param_1[0x203] = 0x3f800000;
  param_1[0x1fe] = 0x3f800000;
  param_1[0x1f9] = 0x3f800000;
  param_1[500] = 0x3f800000;
  param_1[0x206] = 0x3f800000;
  param_1[0x1f5] = uVar3;
  param_1[0x1f6] = uVar4;
  param_1[0x1f7] = uVar5;
  param_1[0x1f8] = uVar6;
  *param_1 = DAT_00594980;
  param_1[1] = DAT_00594984;
  bVar2 = 0xfffffffe < DAT_00594980;
  DAT_00594980 = DAT_00594980 + 1;
  param_1[0x1f2] = 0;
  DAT_00594984 = DAT_00594984 + bVar2;
  param_1[499] = 0;
  param_1[0x204] = 0;
  param_1[0x205] = 0;
  param_1[0x208] = 0;
  *(undefined1 *)(param_1 + 0x207) = 0;
  param_1[0x27] = (uint)((float)param_1[0x60] * 0.004);
  param_1[0x23] = (uint)((float)param_1[0x5f] * 0.0);
  param_1[0x1f] = (uint)((float)param_1[0x5e] * 0.0);
  return param_1;
}


// ==== 001d1d64  FUN_001d1d64  size=32

byte * FUN_001d1d64(byte *param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x40);
    __wrap__ZdlPv();
  }
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  return param_1;
}


// ==== 001d1d98  FUN_001d1d98  size=126

void FUN_001d1d98(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_00688074 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_00688074), iVar1 != 0))
  {
    FUN_00365310(&DAT_00687f2c,0,
                 "\n  precision highp float;\n\n  in vec4 Position;\n\n  out vec4 oColor;\n\n  uniform vec4 UniformColor;\n  uniform float Length;\n  uniform vec3 StartOffset;\n\n  const float FadeDistanceScale = 4.0f;\n\n  void main()\n  {\n    gl_Position = TransformVertex( Position );\n    oColor = UniformColor;\n    oColor.w *= 1.0 - ( Position.z - StartOffset.z ) / -( Length + StartOffset.z );\n\n    // fade laser if it is too close to the camera\n    float fade  = ( sm.ViewMatrix[0] * ( ModelMatrix * Position ) ).z;\n    fade *= FadeDistanceScale;\n    fade *= fade;\n    fade = clamp( fade, 0.0f, 1.0f );\n    oColor.w *= fade;\n  }\n"
                 ,0,
                 "\n  precision mediump float;\n\n  in vec4 oColor;\n\n  uniform float AlphaFade;\n\n  void main()\n  {\n    fragColor = oColor;\n    fragColor.a *= AlphaFade;\n  }\n"
                 ,&DAT_0057f02c,4,0x136,1,0,1);
    __cxa_atexit(0x19220f,&DAT_00687f2c,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00688074);
  }
  FUN_003654bc(param_1,&DAT_00687f2c);
  return;
}


// ==== 001d1e58  FUN_001d1e58  size=126

void FUN_001d1e58(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006881c0 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006881c0), iVar1 != 0))
  {
    FUN_00365310(&DAT_00688078,0,
                 "\n  precision highp float;\n  precision highp sampler2D;\n\n  in vec4 Position;\n\n  uniform float MeshAlpha;\n  uniform int MorphVertexCount;\n  uniform vec2 MorphTargetWeights;\n  uniform sampler2D MorphTargetPositions;\n  uniform vec3 LaserScale;\n\n  void main()\n  {\n      vec4 morphedPosition = Position * vec4(LaserScale, 1.0);\n      float weightA = MorphTargetWeights.x;\n      vec3 morphA = vec3(weightA * texelFetch(MorphTargetPositions, ivec2((MorphVertexCount * 0) + gl_VertexID, 0), 0).xyz);\n      morphedPosition += vec4(morphA.x, morphA.y, morphA.z, 0.0) * vec4(LaserScale, 1.0);\n\n      float weightB = MorphTargetWeights.y;\n      vec3 morphB = vec3(weightB * texelFetch(MorphTargetPositions, ivec2((MorphVertexCount * 1) + gl_VertexID, 0), 0).xyz);\n      morphedPosition += vec4(morphB.x, morphB.y, morphB.z, 0.0) * vec4(LaserScale, 1.0);\n      gl_Position = TransformVertex( morphedPosition );\n  }\n"
                 ,0,
                 "\n  precision mediump float;\n\n  uniform float MeshAlpha;\n  uniform float AlphaFade;\n\n  void main()\n  {\n      fragColor = vec4(1.0, 1.0, 1.0, MeshAlpha * AlphaFade);\n  }\n"
                 ,&DAT_0057f04c,6,0x136,1,0,1);
    __cxa_atexit(0x19220f,&DAT_00688078,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_006881c0);
  }
  FUN_003654bc(param_1,&DAT_00688078);
  return;
}


// ==== 001d2660  FUN_001d2660  size=190

int FUN_001d2660(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  FUN_004c8250(param_1 + 0x104);
  if (*(int *)(param_1 + 0x1c4) != 0) {
    *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c4);
    __wrap__ZdlPv();
  }
  if ((*(byte *)(param_1 + 0x184) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x18c));
  }
  if (*(int *)(param_1 + 0x160) != 0) {
    *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x160);
    __wrap__ZdlPv();
  }
  piVar4 = *(int **)(param_1 + 0x15c);
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (*(int *)(param_1 + 0x14c) != 0) {
    *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x14c);
    __wrap__ZdlPv();
  }
  piVar4 = *(int **)(param_1 + 0x148);
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if (*(int *)(param_1 + 0x138) != 0) {
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x138);
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 001d2754  FUN_001d2754  size=58

void FUN_001d2754(int param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = param_2[1];
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *(undefined8 *)(param_1 + 0x30) = *param_2;
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  *(undefined8 *)(param_1 + 0x60) = uVar2;
  *(undefined8 *)(param_1 + 0x68) = uVar3;
  *(undefined8 *)(param_1 + 0x50) = uVar6;
  *(undefined8 *)(param_1 + 0x58) = uVar7;
  *(undefined8 *)(param_1 + 0x40) = uVar4;
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  return;
}


// ==== 001d2790  FUN_001d2790  size=1054

void FUN_001d2790(int param_1,undefined4 param_2,float *param_3,undefined8 *param_4,float *param_5,
                 int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11)

{
  int iVar1;
  undefined8 *puVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  uVar15 = *param_4;
  uVar16 = param_4[1];
  puVar2 = (undefined8 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x16c) = param_8;
  *(undefined1 *)(param_1 + 0x81c) = 1;
  *(undefined4 *)(param_1 + 0x174) = param_9;
  *(undefined8 *)(param_1 + 0xc) = uVar15;
  *(undefined8 *)(param_1 + 0x14) = uVar16;
  *(char *)(param_1 + 0x1c) = (char)param_7;
  fVar5 = *param_5;
  fVar8 = param_5[4];
  fVar6 = param_5[3];
  fVar3 = param_5[1];
  fVar10 = param_5[5];
  fVar12 = param_5[6];
  fVar7 = param_5[2];
  local_b8 = 0;
  uStack_b4 = 0;
  local_b0 = 0;
  local_ac = 0x3f800000;
  fVar11 = ((fVar5 * -0.0 - fVar6 * fVar8) + fVar3 * fVar12) - fVar7 * fVar10;
  fVar13 = ((fVar6 * 0.0 - fVar5 * fVar8) - fVar3 * fVar10) - fVar7 * fVar12;
  fVar9 = fVar7 * fVar8 + (-(fVar10 * fVar6) - fVar5 * fVar12) + fVar3 * -0.0;
  fVar14 = fVar6 * fVar6 - fVar5 * fVar5;
  local_c4 = fVar3 * fVar7 + -(fVar5 * fVar6);
  local_d0 = fVar3 * fVar7 - -(fVar5 * fVar6);
  fVar8 = ((fVar5 * fVar10 - fVar6 * fVar12) - fVar3 * fVar8) + fVar7 * -0.0;
  fVar10 = fVar3 * fVar3;
  local_d8 = fVar5 * fVar3 + -(fVar7 * fVar6);
  local_c8 = fVar5 * fVar7 - -(fVar3 * fVar6);
  local_e4 = fVar5 * fVar3 - -(fVar7 * fVar6);
  local_e0 = fVar5 * fVar7 + -(fVar3 * fVar6);
  local_d8 = local_d8 + local_d8;
  local_e8 = fVar7 * fVar7;
  local_e4 = local_e4 + local_e4;
  local_c4 = local_c4 + local_c4;
  local_c8 = local_c8 + local_c8;
  local_d0 = local_d0 + local_d0;
  local_e0 = local_e0 + local_e0;
  local_c0 = local_e8 + (fVar14 - fVar10);
  local_d4 = (fVar10 + fVar14) - local_e8;
  local_e8 = ((fVar5 * fVar5 + fVar6 * fVar6) - fVar10) - local_e8;
  local_bc = fVar6 * fVar8 + ((fVar7 * fVar13 + fVar3 * fVar11) - fVar5 * fVar9);
  local_cc = fVar5 * fVar8 + fVar6 * fVar9 + (fVar3 * fVar13 - fVar7 * fVar11);
  local_dc = (fVar5 * fVar13 + fVar6 * fVar11 + fVar7 * fVar9) - fVar3 * fVar8;
  FUN_001a6c6c(&local_a8,puVar2,&local_e8);
  *(ulonglong *)(param_1 + 0x40) = CONCAT44(uStack_94,local_98);
  *(ulonglong *)(param_1 + 0x48) = CONCAT44(uStack_8c,uStack_90);
  *(undefined8 *)(param_1 + 0x50) = local_88;
  *(undefined8 *)(param_1 + 0x58) = uStack_80;
  *(undefined8 *)(param_1 + 0x60) = local_78;
  *(undefined8 *)(param_1 + 0x68) = uStack_70;
  *puVar2 = local_a8;
  *(undefined8 *)(param_1 + 0x38) = uStack_a0;
  FUN_001a6c6c(&local_a8,puVar2,param_1 + 0x70);
  *(undefined8 *)(param_1 + 0xb0) = local_a8;
  *(undefined8 *)(param_1 + 0xb8) = uStack_a0;
  *(ulonglong *)(param_1 + 0xc0) = CONCAT44(uStack_94,local_98);
  *(ulonglong *)(param_1 + 200) = CONCAT44(uStack_8c,uStack_90);
  *(undefined8 *)(param_1 + 0xd0) = local_88;
  *(undefined8 *)(param_1 + 0xd8) = uStack_80;
  *(undefined8 *)(param_1 + 0xe0) = local_78;
  *(undefined8 *)(param_1 + 0xe8) = uStack_70;
  if (*(char *)(param_1 + 0x100) == '\0') {
    *(undefined4 *)(param_1 + 0x2c) = 0x3eb33333;
    fVar3 = *param_3;
    if ((fVar3 != 0.0 || (fVar3 != 0.0 || param_3[1] != 0.0)) || (param_3[2] != 0.0)) {
      fVar6 = 1.0 / (*(float *)(param_1 + 0x6c) +
                    *(float *)(param_1 + 0x60) * 0.0 + *(float *)(param_1 + 100) * 0.0 +
                    *(float *)(param_1 + 0x68) * 0.0);
      fVar3 = fVar3 - fVar6 * (*(float *)(param_1 + 0x3c) +
                              *(float *)(param_1 + 0x30) * 0.0 + *(float *)(param_1 + 0x34) * 0.0 +
                              *(float *)(param_1 + 0x38) * 0.0);
      fVar5 = param_3[1] -
              fVar6 * (*(float *)(param_1 + 0x4c) +
                      *(float *)(param_1 + 0x40) * 0.0 + *(float *)(param_1 + 0x44) * 0.0 +
                      *(float *)(param_1 + 0x48) * 0.0);
      fVar6 = param_3[2] -
              fVar6 * (*(float *)(param_1 + 0x5c) +
                      *(float *)(param_1 + 0x50) * 0.0 + *(float *)(param_1 + 0x54) * 0.0 +
                      *(float *)(param_1 + 0x58) * 0.0);
      fVar3 = SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar6 * fVar6);
      if (0.35 < fVar3) {
        fVar3 = 0.35;
      }
      *(float *)(param_1 + 0x2c) = fVar3;
    }
    uVar4 = 0xbdb851ec;
    if (param_6 != 0) {
      uVar4 = 0;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = uVar4;
  }
  else {
    FUN_001c4184(&local_a8,puVar2);
    uVar15 = FloatVectorSub(CONCAT44(uStack_90,uStack_94),*(undefined8 *)(param_3 + 1),2,0x20);
    uVar15 = FloatVectorMult(uVar15,uVar15,2,0x20);
    if ((int)((uint)(SQRT((local_98 - *param_3) * (local_98 - *param_3) + (float)uVar15 +
                          (float)((ulonglong)uVar15 >> 0x20)) < 0.15) << 0x1f) < 0) {
      *(undefined1 *)(param_1 + 0x81c) = 0;
    }
    iVar1 = 0x14c;
    if (param_7 != 0) {
      iVar1 = 0x160;
    }
    *(int *)(param_1 + 0x820) = param_1 + iVar1;
  }
  FUN_001d2bd0(param_1,param_2,param_10,param_11);
  return;
}


// ==== 001d2bd0  FUN_001d2bd0  size=770

void FUN_001d2bd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_80;
  undefined8 local_78;
  float local_70;
  float fStack_6c;
  undefined1 auStack_64 [64];
  
  if (*(char *)(param_1 + 0x207) != '\0') {
    if (param_4 != 0) {
      puVar7 = *(undefined4 **)(param_4 + 0xfc);
      if (puVar7 < *(undefined4 **)(param_4 + 0x100)) {
        FUN_0057a3f4(puVar7,0x90);
        *puVar7 = 0xffffffff;
        puVar7[1] = 0xffffffff;
        puVar7[2] = 0xffffffff;
        puVar7[3] = 0xffffffff;
        puVar7[4] = 0;
        FUN_003dd968(puVar7 + 5);
        puVar7[0x1d] = 0;
        puVar7[0x1e] = 0;
        puVar7[0x15] = 0x3f800000;
        puVar7 = puVar7 + 0x24;
        *(undefined4 **)(param_4 + 0xfc) = puVar7;
      }
      else {
        FUN_001d3860(param_4 + 0xf8);
        puVar7 = *(undefined4 **)(param_4 + 0xfc);
      }
      uVar4 = param_1[1];
      puVar7[-0x24] = *param_1;
      puVar7[-0x23] = uVar4;
      puVar7[-0x22] = param_1[2];
      puVar7[-0x21] = 0;
      uVar3 = (uint)*(byte *)(param_1 + 0x40);
      puVar7[-0x20] = uVar3 << 1;
      uVar5 = uVar3 << 1 | 4;
      if (*(char *)(param_1 + 7) == '\0') {
        uVar5 = uVar3 << 1;
      }
      puVar7[-0x20] = uVar5;
      if (*(char *)(param_1 + 0x209) == '\0') {
        uVar5 = uVar5 | 8;
      }
      puVar7[-0x20] = uVar5;
      iVar8 = 0xb0;
      if (*(char *)(param_1 + 0x40) == '\0') {
        iVar8 = 0x30;
      }
      puVar6 = (undefined8 *)((int)param_1 + iVar8);
      uVar10 = puVar6[1];
      uVar11 = puVar6[4];
      uVar12 = puVar6[5];
      uVar13 = puVar6[2];
      uVar14 = puVar6[3];
      uVar15 = puVar6[6];
      uVar16 = puVar6[7];
      *(undefined8 *)(puVar7 + -0x1f) = *puVar6;
      *(undefined8 *)(puVar7 + -0x1d) = uVar10;
      *(undefined8 *)(puVar7 + -0x13) = uVar15;
      *(undefined8 *)(puVar7 + -0x11) = uVar16;
      *(undefined8 *)(puVar7 + -0x17) = uVar11;
      *(undefined8 *)(puVar7 + -0x15) = uVar12;
      *(undefined8 *)(puVar7 + -0x1b) = uVar13;
      *(undefined8 *)(puVar7 + -0x19) = uVar14;
      puVar7[-0xf] = param_1[0x206];
      uVar10 = *(undefined8 *)(param_1 + 5);
      *(undefined8 *)(puVar7 + -0xe) = *(undefined8 *)(param_1 + 3);
      *(undefined8 *)(puVar7 + -0xc) = uVar10;
      if (*(char *)(param_1 + 0x40) != '\0') {
        puVar7[-0xb] = param_1[0x5b];
      }
      uVar10 = *(undefined8 *)(param_1 + 8);
      puVar7[-8] = param_1[10];
      *(undefined8 *)(puVar7 + -10) = uVar10;
      puVar7[-7] = param_1[0xb];
      puVar7[-6] = 0x3b03126f;
      uVar4 = param_1[0x5d];
      puVar7[-5] = param_1[0x5c];
      puVar7[-4] = uVar4;
      uVar10 = *(undefined8 *)(param_1 + 0x5e);
      puVar7[-1] = param_1[0x60];
      *(undefined8 *)(puVar7 + -3) = uVar10;
      return;
    }
    if (*(char *)(param_1 + 0x40) == '\0') {
      FUN_001a6c6c(auStack_64,param_2,param_1 + 0xc);
      local_80 = 0xbb03126fbb03126f;
      local_78 = 0x3b03126fbeb33333;
      local_70 = 0.002;
      fStack_6c = 0.0;
      iVar8 = FUN_001d2ef4(&local_80,auStack_64);
      if (iVar8 != 0) {
        *(undefined8 *)(param_1 + 0x48) = local_80;
        *(undefined8 *)(param_1 + 0x4a) = local_78;
        *(undefined8 *)(param_1 + 500) = *(undefined8 *)(param_1 + 0xc);
        *(undefined8 *)(param_1 + 0x1f6) = *(undefined8 *)(param_1 + 0xe);
        *(undefined8 *)(param_1 + 0x200) = *(undefined8 *)(param_1 + 0x18);
        *(undefined8 *)(param_1 + 0x202) = *(undefined8 *)(param_1 + 0x1a);
        *(undefined8 *)(param_1 + 0x1fc) = *(undefined8 *)(param_1 + 0x14);
        *(undefined8 *)(param_1 + 0x1fe) = *(undefined8 *)(param_1 + 0x16);
        *(undefined8 *)(param_1 + 0x1f8) = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 0x1fa) = *(undefined8 *)(param_1 + 0x12);
        *(ulonglong *)(param_1 + 0x4c) = CONCAT44(fStack_6c,local_70);
        FUN_001d34a0(param_1,*(undefined4 *)(param_1[0x204] + 0xc),param_1 + 8,param_1[0xb]);
        FUN_00366f40(param_3,param_1 + 499);
        return;
      }
    }
    else {
      iVar8 = *(int *)param_1[0x208];
      iVar1 = ((int *)param_1[0x208])[1];
      if (iVar8 != iVar1) {
        uVar3 = 0;
        do {
          FUN_001a6c6c(auStack_64,param_2,param_1 + 0x2c);
          iVar2 = *(int *)(iVar8 + 0x44);
          local_70 = (float)param_1[0x5f] * *(float *)(iVar2 + 0x38);
          fStack_6c = (float)param_1[0x60] * *(float *)(iVar2 + 0x3c);
          local_80 = CONCAT44(*(float *)(iVar2 + 0x2c) * (float)param_1[0x5f],
                              *(float *)(iVar2 + 0x28) * (float)param_1[0x5e]);
          local_78 = CONCAT44((float)param_1[0x5e] * *(float *)(iVar2 + 0x34),
                              *(float *)(iVar2 + 0x30) * (float)param_1[0x60]);
          uVar5 = FUN_001d2ef4(&local_80,auStack_64);
          uVar3 = uVar3 | uVar5;
          if (uVar5 != 0) break;
          bVar9 = iVar1 + -0x4c != iVar8;
          iVar8 = iVar8 + 0x4c;
        } while (bVar9);
        if ((uVar3 & 1) != 0) {
          iVar1 = ((int *)param_1[0x208])[1];
          for (iVar8 = *(int *)param_1[0x208]; iVar8 != iVar1; iVar8 = iVar8 + 0x4c) {
            uVar10 = *(undefined8 *)(param_1 + 0x2e);
            uVar11 = *(undefined8 *)(param_1 + 0x38);
            uVar12 = *(undefined8 *)(param_1 + 0x3a);
            uVar13 = *(undefined8 *)(param_1 + 0x30);
            uVar14 = *(undefined8 *)(param_1 + 0x32);
            uVar15 = *(undefined8 *)(param_1 + 0x34);
            uVar16 = *(undefined8 *)(param_1 + 0x36);
            *(undefined8 *)(iVar8 + 4) = *(undefined8 *)(param_1 + 0x2c);
            *(undefined8 *)(iVar8 + 0xc) = uVar10;
            *(undefined8 *)(iVar8 + 0x34) = uVar11;
            *(undefined8 *)(iVar8 + 0x3c) = uVar12;
            *(undefined8 *)(iVar8 + 0x24) = uVar15;
            *(undefined8 *)(iVar8 + 0x2c) = uVar16;
            *(undefined8 *)(iVar8 + 0x14) = uVar13;
            *(undefined8 *)(iVar8 + 0x1c) = uVar14;
            FUN_00366f40(param_3,iVar8);
          }
        }
      }
    }
  }
  return;
}


// ==== 001d2ef4  FUN_001d2ef4  size=1450

bool FUN_001d2ef4(float *param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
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
  
  fVar4 = *param_1;
  fVar7 = param_1[3];
  if (fVar7 == fVar4) {
    fVar6 = param_1[1];
    fVar9 = param_1[4];
    if (fVar9 == fVar6) {
      return false;
    }
  }
  else {
    fVar6 = param_1[1];
    fVar9 = param_1[4];
  }
  fVar11 = param_2[9];
  fVar32 = param_1[3];
  fVar12 = param_2[8];
  fVar18 = *param_2;
  fVar38 = param_1[4];
  fVar13 = param_2[5];
  fVar21 = param_2[1];
  fVar35 = param_1[5];
  fVar14 = param_2[0xb];
  fVar8 = fVar35 * param_2[2];
  fVar29 = *param_1;
  fVar5 = param_2[3];
  fVar26 = param_1[1];
  fVar20 = param_1[2];
  fVar25 = param_2[0xd];
  fVar27 = param_2[0xc];
  fVar33 = param_2[0xf];
  fVar24 = param_2[4];
  fVar41 = param_2[7];
  fVar15 = fVar5 + fVar32 * fVar18 + fVar38 * fVar21 + fVar8;
  fVar17 = fVar5 + fVar29 * fVar18 + fVar38 * fVar21 + fVar8;
  fVar10 = fVar20 * param_2[2];
  fVar40 = fVar5 + fVar32 * fVar18 + fVar26 * fVar21 + fVar8;
  fVar8 = fVar5 + fVar29 * fVar18 + fVar26 * fVar21 + fVar8;
  fVar16 = fVar5 + fVar7 * fVar18 + fVar9 * fVar21 + fVar10;
  fVar42 = fVar5 + fVar4 * fVar18 + fVar9 * fVar21 + fVar10;
  fVar22 = fVar5 + fVar7 * fVar18 + fVar6 * fVar21 + fVar10;
  fVar5 = fVar5 + fVar4 * fVar18 + fVar6 * fVar21 + fVar10;
  fVar10 = fVar20 * param_2[0xe];
  fVar43 = fVar33 + fVar7 * fVar27 + fVar6 * fVar25 + fVar10;
  fVar23 = fVar33 + fVar4 * fVar27 + fVar6 * fVar25 + fVar10;
  fVar30 = fVar35 * param_2[0xe];
  fVar21 = fVar33 + fVar4 * fVar27 + fVar9 * fVar25 + fVar10;
  fVar10 = fVar33 + fVar7 * fVar27 + fVar9 * fVar25 + fVar10;
  fVar18 = fVar33 + fVar29 * fVar27 + fVar26 * fVar25 + fVar30;
  fVar19 = fVar33 + fVar32 * fVar27 + fVar26 * fVar25 + fVar30;
  fVar39 = -fVar23;
  fVar28 = -fVar18;
  fVar31 = -fVar10;
  bVar1 = fVar5 < fVar39;
  bVar2 = fVar5 == fVar39;
  bVar3 = NAN(fVar5) || NAN(fVar39);
  fVar36 = fVar33 + fVar29 * fVar27 + fVar38 * fVar25 + fVar30;
  fVar33 = fVar33 + fVar32 * fVar27 + fVar38 * fVar25 + fVar30;
  fVar25 = -fVar33;
  fVar27 = -fVar36;
  fVar37 = -fVar43;
  fVar30 = -fVar19;
  if (fVar5 <= fVar39) {
    bVar1 = fVar22 < fVar37;
    bVar2 = fVar22 == fVar37;
    bVar3 = NAN(fVar22) || NAN(fVar37);
  }
  fVar34 = -fVar21;
  if (bVar2 || bVar1 != bVar3) {
    bVar1 = fVar42 < fVar34;
    bVar2 = fVar42 == fVar34;
    bVar3 = NAN(fVar42) || NAN(fVar34);
    if (fVar42 <= fVar34) {
      bVar1 = fVar16 < fVar31;
      bVar2 = fVar16 == fVar31;
      bVar3 = NAN(fVar16) || NAN(fVar31);
    }
    if (bVar2 || bVar1 != bVar3) {
      bVar1 = fVar8 < fVar28;
      bVar2 = fVar8 == fVar28;
      bVar3 = NAN(fVar8) || NAN(fVar28);
      if (fVar8 <= fVar28) {
        bVar1 = fVar40 < fVar30;
        bVar2 = fVar40 == fVar30;
        bVar3 = NAN(fVar40) || NAN(fVar30);
      }
      if (bVar2 || bVar1 != bVar3) {
        bVar1 = fVar17 < fVar27;
        bVar2 = fVar17 == fVar27;
        bVar3 = NAN(fVar17) || NAN(fVar27);
        if (fVar17 <= fVar27) {
          bVar1 = fVar15 < fVar25;
          bVar2 = fVar15 == fVar25;
          bVar3 = NAN(fVar15) || NAN(fVar25);
        }
        if (bVar2 || bVar1 != bVar3) {
          return false;
        }
      }
    }
  }
  if ((fVar23 <= fVar5 && (fVar23 <= fVar5 && fVar43 <= fVar22)) &&
     (fVar21 <= fVar42 && (fVar21 <= fVar42 && fVar10 <= fVar16))) {
    bVar1 = fVar18 <= fVar8;
    if (bVar1) {
      fVar8 = fVar19;
    }
    if (bVar1 && (bVar1 && fVar8 <= fVar40)) {
      bVar1 = fVar36 <= fVar17;
      fVar8 = fVar36;
      if (bVar1) {
        fVar8 = fVar33;
      }
      if (bVar1 && (bVar1 && fVar8 <= fVar15)) {
        return false;
      }
    }
  }
  fVar8 = fVar35 * param_2[6];
  fVar42 = fVar20 * param_2[6];
  fVar40 = fVar41 + fVar32 * fVar24 + fVar38 * fVar13 + fVar8;
  fVar16 = fVar41 + fVar29 * fVar24 + fVar38 * fVar13 + fVar8;
  fVar17 = fVar41 + fVar32 * fVar24 + fVar26 * fVar13 + fVar8;
  fVar5 = fVar41 + fVar29 * fVar24 + fVar26 * fVar13 + fVar8;
  fVar15 = fVar41 + fVar7 * fVar24 + fVar9 * fVar13 + fVar42;
  fVar8 = fVar4 * fVar24 + fVar6 * fVar13 + fVar42;
  fVar22 = fVar41 + fVar7 * fVar24 + fVar6 * fVar13 + fVar42;
  fVar13 = fVar41 + fVar4 * fVar24 + fVar9 * fVar13 + fVar42;
  fVar41 = fVar41 + fVar8;
  bVar1 = fVar41 < fVar39;
  bVar2 = fVar41 == fVar39;
  bVar3 = NAN(fVar41) || NAN(fVar39);
  if (fVar41 <= fVar39) {
    bVar1 = fVar22 < fVar37;
    bVar2 = fVar22 == fVar37;
    bVar3 = NAN(fVar22) || NAN(fVar37);
  }
  if (bVar2 || bVar1 != bVar3) {
    bVar1 = fVar13 < fVar34;
    bVar2 = fVar13 == fVar34;
    bVar3 = NAN(fVar13) || NAN(fVar34);
    if (fVar13 <= fVar34) {
      bVar1 = fVar15 < fVar31;
      bVar2 = fVar15 == fVar31;
      bVar3 = NAN(fVar15) || NAN(fVar31);
    }
    if (bVar2 || bVar1 != bVar3) {
      bVar1 = fVar5 < fVar28;
      bVar2 = fVar5 == fVar28;
      bVar3 = NAN(fVar5) || NAN(fVar28);
      if (fVar5 <= fVar28) {
        bVar1 = fVar17 < fVar30;
        bVar2 = fVar17 == fVar30;
        bVar3 = NAN(fVar17) || NAN(fVar30);
      }
      if (bVar2 || bVar1 != bVar3) {
        bVar1 = fVar16 < fVar27;
        bVar2 = fVar16 == fVar27;
        bVar3 = NAN(fVar16) || NAN(fVar27);
        fVar8 = fVar27;
        if (fVar16 <= fVar27) {
          bVar1 = fVar40 < fVar25;
          bVar2 = fVar40 == fVar25;
          bVar3 = NAN(fVar40) || NAN(fVar25);
          fVar8 = fVar25;
        }
        if (bVar2 || bVar1 != bVar3) {
          return false;
        }
      }
    }
  }
  if ((fVar23 <= fVar41 && (fVar23 <= fVar41 && fVar43 <= fVar22)) &&
     (fVar21 <= fVar13 && (fVar21 <= fVar13 && fVar10 <= fVar15))) {
    bVar1 = fVar18 <= fVar5;
    if (bVar1) {
      fVar8 = fVar19;
    }
    if (bVar1 && (bVar1 && fVar8 <= fVar17)) {
      bVar1 = fVar36 <= fVar16;
      fVar8 = fVar36;
      if (bVar1) {
        fVar8 = fVar33;
      }
      if (bVar1 && (bVar1 && fVar8 <= fVar40)) {
        return false;
      }
    }
  }
  fVar35 = fVar35 * param_2[10];
  fVar20 = fVar20 * param_2[10];
  fVar13 = fVar14 + fVar32 * fVar12 + fVar38 * fVar11 + fVar35;
  fVar15 = fVar14 + fVar29 * fVar12 + fVar38 * fVar11 + fVar35;
  fVar16 = fVar14 + fVar32 * fVar12 + fVar26 * fVar11 + fVar35;
  fVar8 = fVar14 + fVar29 * fVar12 + fVar26 * fVar11 + fVar35;
  fVar5 = fVar14 + fVar7 * fVar12 + fVar9 * fVar11 + fVar20;
  fVar9 = fVar14 + fVar4 * fVar12 + fVar9 * fVar11 + fVar20;
  fVar7 = fVar14 + fVar7 * fVar12 + fVar6 * fVar11 + fVar20;
  fVar14 = fVar14 + fVar4 * fVar12 + fVar6 * fVar11 + fVar20;
  if (fVar14 <= fVar39) {
    bVar1 = fVar7 < fVar37;
    bVar2 = fVar7 == fVar37;
    bVar3 = NAN(fVar7) || NAN(fVar37);
    if (fVar7 <= fVar37) {
      bVar1 = fVar9 < fVar34;
      bVar2 = fVar9 == fVar34;
      bVar3 = NAN(fVar9) || NAN(fVar34);
    }
    if (bVar2 || bVar1 != bVar3) {
      bVar1 = fVar5 < fVar31;
      bVar2 = fVar5 == fVar31;
      bVar3 = NAN(fVar5) || NAN(fVar31);
      if (fVar5 <= fVar31) {
        bVar1 = fVar8 < fVar28;
        bVar2 = fVar8 == fVar28;
        bVar3 = NAN(fVar8) || NAN(fVar28);
      }
      if (bVar2 || bVar1 != bVar3) {
        bVar1 = fVar16 < fVar30;
        bVar2 = fVar16 == fVar30;
        bVar3 = NAN(fVar16) || NAN(fVar30);
        if (fVar16 <= fVar30) {
          bVar1 = fVar15 < fVar27;
          bVar2 = fVar15 == fVar27;
          bVar3 = NAN(fVar15) || NAN(fVar27);
        }
        if ((bVar2 || bVar1 != bVar3) && (fVar13 <= fVar25)) {
          return false;
        }
      }
    }
  }
  return (int)((uint)(fVar13 < fVar33) << 0x1f) < 0 ||
         (((((((int)((uint)(fVar7 < fVar43) << 0x1f) < 0 ||
              (int)((uint)(fVar14 < fVar23) << 0x1f) < 0) ||
             (int)((uint)(fVar9 < fVar21) << 0x1f) < 0) || (int)((uint)(fVar5 < fVar10) << 0x1f) < 0
            ) || (int)((uint)(fVar8 < fVar18) << 0x1f) < 0) ||
          (int)((uint)(fVar16 < fVar19) << 0x1f) < 0) || (int)((uint)(fVar15 < fVar36) << 0x1f) < 0)
  ;
}


// ==== 001d34a0  FUN_001d34a0  size=276

void FUN_001d34a0(int param_1,undefined4 param_2,float *param_3,float param_4)

{
  undefined8 uVar1;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  
  if ((((*(float *)(param_1 + 0xf4) != *param_3) || (*(float *)(param_1 + 0xf8) != param_3[1])) ||
      (*(float *)(param_1 + 0xfc) != param_3[2])) || (*(float *)(param_1 + 0xf0) != param_4)) {
    uVar1 = *(undefined8 *)param_3;
    *(float *)(param_1 + 0xfc) = param_3[2];
    *(undefined8 *)(param_1 + 0xf4) = uVar1;
    local_64 = *(float *)(param_1 + 0xf8) + -0.002;
    local_60 = *(float *)(param_1 + 0xfc) + 0.0;
    local_4c = *(float *)(param_1 + 0xf8) + 0.002;
    *(float *)(param_1 + 0xf0) = param_4;
    local_30 = -param_4;
    local_68 = *(float *)(param_1 + 0xf4) + -0.002;
    local_5c = *(float *)(param_1 + 0xf4) + 0.002;
    local_14 = 0xbb03126f;
    local_28 = 0xbb03126f;
    local_34 = 0xbb03126f;
    local_38 = 0xbb03126f;
    local_10 = 0x3b03126f;
    local_20 = 0x3b03126f;
    uStack_1c = 0x3b03126f;
    local_2c = 0x3b03126f;
    local_58 = local_64;
    local_54 = local_60;
    local_50 = local_5c;
    local_48 = local_60;
    local_44 = local_68;
    local_40 = local_4c;
    local_3c = local_60;
    local_24 = local_30;
    local_18 = local_30;
    local_c = local_30;
    glBindBuffer(0x8892);
    glBufferSubData(0x8892,0,0x60,&local_68);
    glBindBuffer(0x8892,0);
  }
  return;
}


// ==== 001d35c0  FUN_001d35c0  size=6

void FUN_001d35c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x170) = param_2;
  return;
}


// ==== 001d35c6  FUN_001d35c6  size=6

void FUN_001d35c6(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x818) = param_2;
  return;
}


// ==== 001d35d0  FUN_001d35d0  size=422

int FUN_001d35d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_001d3790();
  FUN_004c87a0(iVar1 + 0x124);
  *(undefined8 *)(param_1 + 0x390) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x398) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x36c) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x374) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x348) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x350) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x324) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x32c) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x300) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x308) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x2dc) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x2e4) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x2b8) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x2c0) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x294) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x29c) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x270) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x278) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x24c) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x254) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x228) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x230) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x204) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x20c) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x1e0) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x1e8) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x1bc) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x1c4) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x198) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x1a0) = 0x290100002901;
  *(undefined8 *)(param_1 + 0x174) = 0x260100002601;
  *(undefined8 *)(param_1 + 0x17c) = 0x290100002901;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x380) = 1;
  *(undefined4 *)(param_1 + 900) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x358) = 0;
  *(undefined4 *)(param_1 + 0x35c) = 1;
  *(undefined4 *)(param_1 + 0x360) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x338) = 1;
  *(undefined4 *)(param_1 + 0x33c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined4 *)(param_1 + 0x314) = 1;
  *(undefined4 *)(param_1 + 0x318) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 1;
  *(undefined4 *)(param_1 + 0x2f4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 1;
  *(undefined4 *)(param_1 + 0x2d0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 1;
  *(undefined4 *)(param_1 + 0x2ac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 1;
  *(undefined4 *)(param_1 + 0x288) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x260) = 1;
  *(undefined4 *)(param_1 + 0x264) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 1;
  *(undefined4 *)(param_1 + 0x240) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x218) = 1;
  *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 500) = 1;
  *(undefined4 *)(param_1 + 0x1f8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 1;
  *(undefined4 *)(param_1 + 0x1d4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 1;
  *(undefined4 *)(param_1 + 0x1b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 1;
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x364) = 0;
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(undefined4 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 1;
  *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined1 *)(param_1 + 0x38c) = 1;
  *(undefined1 *)(param_1 + 0x368) = 1;
  *(undefined1 *)(param_1 + 0x344) = 1;
  *(undefined1 *)(param_1 + 800) = 1;
  *(undefined1 *)(param_1 + 0x2fc) = 1;
  *(undefined1 *)(param_1 + 0x2d8) = 1;
  *(undefined1 *)(param_1 + 0x2b4) = 1;
  *(undefined1 *)(param_1 + 0x290) = 1;
  *(undefined1 *)(param_1 + 0x26c) = 1;
  *(undefined1 *)(param_1 + 0x248) = 1;
  *(undefined1 *)(param_1 + 0x224) = 1;
  *(undefined1 *)(param_1 + 0x200) = 1;
  *(undefined1 *)(param_1 + 0x1dc) = 1;
  *(undefined1 *)(param_1 + 0x1b8) = 1;
  *(undefined1 *)(param_1 + 0x194) = 1;
  *(undefined1 *)(param_1 + 0x170) = 1;
  FUN_0057a3f4(param_1 + 0x4e4,0x104,0xffffffff,param_1 + 0x16c);
  FUN_003c69fa(param_1 + 0x5e8);
  FUN_0057a3e8(param_1 + 0x3a4,0x40,0xff);
  return param_1;
}


// ==== 001d3790  FUN_001d3790  size=192

undefined8 * FUN_001d3790(undefined8 *param_1)

{
  *(undefined1 *)((int)param_1 + 0xec) = 0xc;
  *(undefined1 *)(param_1 + 0x1c) = 0xc;
  *(undefined1 *)((int)param_1 + 0xd4) = 0xc;
  *(undefined1 *)(param_1 + 0x19) = 0xc;
  *(undefined1 *)((int)param_1 + 0xbc) = 0xc;
  *(undefined1 *)(param_1 + 0x16) = 0xc;
  *(undefined1 *)((int)param_1 + 0xa4) = 0xc;
  *(undefined1 *)(param_1 + 0x13) = 0xc;
  *(undefined1 *)((int)param_1 + 0x8c) = 0xc;
  *(undefined1 *)(param_1 + 0x10) = 0xc;
  *(undefined1 *)((int)param_1 + 0x74) = 0xc;
  *(undefined1 *)(param_1 + 0xd) = 0xc;
  *(undefined1 *)((int)param_1 + 0x5c) = 0xc;
  *(undefined1 *)(param_1 + 10) = 0xc;
  *(undefined1 *)((int)param_1 + 0x44) = 0xc;
  *(undefined1 *)(param_1 + 7) = 0xc;
  *(undefined1 *)((int)param_1 + 0x2c) = 0xc;
  *(undefined1 *)(param_1 + 4) = 0xc;
  *(undefined1 *)((int)param_1 + 0x14) = 0xc;
  *param_1 = 0;
  param_1[1] = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xe4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1d) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1b) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xdc) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xcc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1a) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xc4) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xb4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x17) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x15) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xac) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x12) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x94) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 100) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb) = 0xffffffff;
  *(undefined4 *)(param_1 + 9) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 5) = 0xffffffff;
  *(undefined4 *)(param_1 + 3) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x1c) = 0xffffffff;
  FUN_0057a3e8((int)param_1 + 0xfc,0x28,0xff);
  return param_1;
}


// ==== 001d3860  FUN_001d3860  size=276

void FUN_001d3860(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *__src;
  size_t __n;
  uint uVar6;
  int iVar7;
  
  iVar4 = param_1[1] - *param_1 >> 4;
  uVar6 = iVar4 * 0x38e38e39 + 1;
  if (0x1c71c71 < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar5 = param_1[2] - *param_1 >> 4;
  if (uVar6 <= (uint)(iVar5 * 0x71c71c72)) {
    uVar6 = iVar5 * 0x71c71c72;
  }
  if (0xe38e37 < (uint)(iVar5 * 0x38e38e39)) {
    uVar6 = 0x1c71c71;
  }
  if (uVar6 == 0) {
    iVar5 = 0;
  }
  else {
    if (0x1c71c71 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar5 = __wrap__Znwj(uVar6 * 0x90);
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar7 = iVar5 + iVar4 * 0x10;
  *(undefined4 *)(iVar5 + iVar4 * 0x10) = 0xffffffff;
  *(undefined4 *)(iVar7 + 0x10) = 0;
  *(undefined4 *)(iVar7 + 0x14) = uVar1;
  *(undefined4 *)(iVar7 + 0x18) = uVar2;
  *(undefined4 *)(iVar7 + 0x1c) = uVar3;
  *(undefined4 *)(iVar7 + 0x80) = 0;
  *(undefined4 *)(iVar7 + 0x84) = uVar1;
  *(undefined4 *)(iVar7 + 0x88) = uVar2;
  *(undefined4 *)(iVar7 + 0x8c) = uVar3;
  *(undefined4 *)(iVar7 + 0x70) = 0;
  *(undefined4 *)(iVar7 + 0x74) = uVar1;
  *(undefined4 *)(iVar7 + 0x78) = uVar2;
  *(undefined4 *)(iVar7 + 0x7c) = uVar3;
  *(undefined4 *)(iVar7 + 0x60) = 0;
  *(undefined4 *)(iVar7 + 100) = uVar1;
  *(undefined4 *)(iVar7 + 0x68) = uVar2;
  *(undefined4 *)(iVar7 + 0x6c) = uVar3;
  *(undefined4 *)(iVar7 + 0x50) = 0;
  *(undefined4 *)(iVar7 + 0x54) = uVar1;
  *(undefined4 *)(iVar7 + 0x58) = uVar2;
  *(undefined4 *)(iVar7 + 0x5c) = uVar3;
  *(undefined4 *)(iVar7 + 0x40) = 0;
  *(undefined4 *)(iVar7 + 0x44) = uVar1;
  *(undefined4 *)(iVar7 + 0x48) = uVar2;
  *(undefined4 *)(iVar7 + 0x4c) = uVar3;
  *(undefined4 *)(iVar7 + 0x30) = 0;
  *(undefined4 *)(iVar7 + 0x34) = uVar1;
  *(undefined4 *)(iVar7 + 0x38) = uVar2;
  *(undefined4 *)(iVar7 + 0x3c) = uVar3;
  *(undefined4 *)(iVar7 + 0x20) = 0;
  *(undefined4 *)(iVar7 + 0x24) = uVar1;
  *(undefined4 *)(iVar7 + 0x28) = uVar2;
  *(undefined4 *)(iVar7 + 0x2c) = uVar3;
  *(undefined4 *)(iVar7 + 4) = 0xffffffff;
  *(undefined4 *)(iVar7 + 8) = 0xffffffff;
  *(undefined4 *)(iVar7 + 0xc) = 0xffffffff;
  *(undefined4 *)(iVar7 + 0x10) = 0;
  FUN_003dd968(iVar7 + 0x14);
  *(undefined4 *)(iVar7 + 0x74) = 0;
  *(undefined4 *)(iVar7 + 0x78) = 0;
  __src = (void *)*param_1;
  iVar4 = param_1[1];
  *(undefined4 *)(iVar7 + 0x54) = 0x3f800000;
  __n = iVar4 - (int)__src;
  if (0 < (int)__n) {
    memcpy((void *)(iVar7 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)(iVar7 - __n);
  param_1[1] = iVar7 + 0x90;
  param_1[2] = iVar5 + uVar6 * 0x90;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001d39c8  FUN_001d39c8  size=6

void FUN_001d39c8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}


// ==== 001d39d0  FUN_001d39d0  size=680

float FUN_001d39d0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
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
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar2 = *param_2;
  fVar9 = *(float *)(param_1 + 0x10);
  fVar6 = param_2[3];
  fVar4 = param_2[4];
  fVar13 = *(float *)(param_1 + 0x18);
  fVar3 = param_2[1];
  fVar11 = *(float *)(param_1 + 0x14);
  fVar15 = param_2[6];
  fVar16 = param_2[5];
  fVar7 = param_2[2];
  fVar1 = ((fVar2 * -0.0 - fVar6 * fVar4) + fVar3 * fVar15) - fVar7 * fVar16;
  fVar14 = fVar6 * 0.0 + fVar2 * fVar9 + fVar3 * fVar11 + fVar7 * fVar13;
  fVar12 = fVar7 * fVar11 + ((fVar6 * fVar9 + fVar2 * -0.0) - fVar3 * fVar13);
  fVar8 = ((fVar6 * 0.0 - fVar2 * fVar4) - fVar3 * fVar16) - fVar7 * fVar15;
  fVar10 = ((fVar6 * fVar11 + fVar2 * fVar13) - fVar3 * 0.0) - fVar7 * fVar9;
  fVar5 = fVar7 * fVar4 + ((-(fVar16 * fVar6) - fVar2 * fVar15) - fVar3 * 0.0);
  fVar11 = (fVar3 * fVar9 + (fVar6 * fVar13 - fVar2 * fVar11)) - fVar7 * 0.0;
  fVar4 = ((fVar2 * fVar16 - fVar6 * fVar15) - fVar3 * fVar4) - fVar7 * 0.0;
  fVar13 = ((fVar2 * fVar8 + fVar6 * fVar1 + fVar7 * fVar5) - fVar3 * fVar4) +
           ((fVar2 * fVar14 + fVar6 * fVar12 + fVar7 * fVar10) - fVar3 * fVar11);
  fVar9 = (param_3[1] + param_3[4]) * 0.5;
  fVar16 = (*param_3 + param_3[3]) * 0.5;
  fVar15 = fVar6 * fVar4 + ((fVar7 * fVar8 + fVar3 * fVar1) - fVar2 * fVar5) +
           fVar6 * fVar11 + ((fVar7 * fVar14 + fVar3 * fVar12) - fVar2 * fVar10) + -0.025;
  fVar4 = fVar2 * fVar4 + fVar6 * fVar5 + (fVar3 * fVar8 - fVar7 * fVar1) +
          fVar2 * fVar11 + fVar6 * fVar10 + (fVar3 * fVar14 - fVar7 * fVar12);
  fVar2 = (param_3[2] + param_3[5]) * 0.5;
  fVar3 = (param_3[3] - *param_3) * 0.5;
  fVar1 = fVar16 - fVar13;
  if (fVar16 < fVar13) {
    fVar1 = fVar13 - fVar16;
  }
  fVar6 = (param_3[5] - param_3[2]) * 0.5;
  fVar7 = (param_3[4] - param_3[1]) * 0.5 + 0.01;
  fVar5 = fVar9 - fVar4;
  if (fVar9 < fVar4) {
    fVar5 = fVar4 - fVar9;
  }
  fVar4 = fVar2 - fVar15;
  if (fVar2 < fVar15) {
    fVar4 = fVar15 - fVar2;
  }
  if ((fVar3 <= fVar1 || (fVar3 <= fVar1 || fVar7 <= fVar5)) ||
     (fVar2 = 0.0, -1 < (int)((uint)(fVar4 < fVar6) << 0x1f))) {
    fVar4 = fVar4 - fVar6;
    fVar5 = fVar5 - fVar7;
    if ((int)((uint)(fVar5 < fVar4) << 0x1f) < 0) {
      fVar5 = fVar4;
    }
    fVar2 = fVar1 - fVar3;
    if ((int)((uint)(fVar1 - fVar3 < fVar5) << 0x1f) < 0) {
      fVar2 = fVar5;
    }
  }
  return fVar2;
}


// ==== 001d3fbc  FUN_001d3fbc  size=282

void FUN_001d3fbc(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 *puVar6;
  int local_44;
  undefined **local_40;
  undefined4 *local_3c;
  undefined4 uStack_38;
  undefined ***local_30;
  int local_24;
  
  local_24 = (int)__stack_chk_guard;
  *param_1 = &PTR_FUN_001d611c_1_0057f0ac;
  FUN_0057a3f4(param_1 + 1,0x168);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar6 = param_1 + 0x7e;
  param_1[0x60] = 0;
  param_1[0x61] = uVar1;
  param_1[0x62] = uVar2;
  param_1[99] = uVar3;
  param_1[0x5c] = 0;
  param_1[0x5d] = uVar1;
  param_1[0x5e] = uVar2;
  param_1[0x5f] = uVar3;
  param_1[0x6f] = 0;
  param_1[0x70] = uVar1;
  param_1[0x71] = uVar2;
  param_1[0x72] = uVar3;
  param_1[0x6a] = 0;
  param_1[0x6b] = uVar1;
  param_1[0x6c] = uVar2;
  param_1[0x6d] = uVar3;
  param_1[0x65] = 0;
  param_1[0x66] = uVar1;
  param_1[0x67] = uVar2;
  param_1[0x68] = uVar3;
  *puVar6 = 0;
  param_1[0x7f] = uVar1;
  param_1[0x80] = uVar2;
  param_1[0x81] = uVar3;
  param_1[0x6e] = 0x3f800000;
  param_1[0x69] = 0x3f800000;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  *(undefined2 *)(param_1 + 0x7a) = 0;
  param_1[0x73] = 0x3f800000;
  param_1[0x74] = 8;
  param_1[0x75] = 0x3e000000;
  param_1[0x76] = 0;
  param_1[100] = 0x3f800000;
  param_1[0x7b] = 0;
  param_1[0x7c] = param_2;
  if (puVar6 != param_3) {
    FUN_001d6362(puVar6,*param_3,param_3[1]);
  }
  *(undefined1 *)(param_1 + 0x7d) = param_4;
  uStack_38 = param_5;
  local_40 = &PTR_FUN_0019220e_1_0057f0e0;
  local_3c = param_1;
  local_30 = &local_40;
  FUN_001b49d4(&local_44,param_5,&local_40);
  iVar4 = param_1[0x81];
  param_1[0x81] = local_44;
  local_44 = 0;
  if (iVar4 == 0) {
    local_44 = 0;
    if (&local_40 != local_30) goto LAB_001d40aa;
LAB_001d40ba:
    pcVar5 = (code *)(*local_30)[4];
  }
  else {
    FUN_001b53f0();
    __wrap__ZdlPv();
    iVar4 = local_44;
    local_44 = 0;
    if (iVar4 != 0) {
      FUN_001b53f0();
      __wrap__ZdlPv();
    }
    if (&local_40 == local_30) goto LAB_001d40ba;
LAB_001d40aa:
    if (local_30 == (undefined ***)0x0) goto LAB_001d40c0;
    pcVar5 = (code *)(*local_30)[5];
  }
  (*pcVar5)();
LAB_001d40c0:
  if ((int)__stack_chk_guard != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_24);
  }
  return;
}


// ==== 001d5f20  FUN_001d5f20  size=490

void FUN_001d5f20(float *param_1,float *param_2,float *param_3,float param_4)

{
  float extraout_r0;
  float fVar1;
  float fVar2;
  float fVar3;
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
  float fVar14;
  float fVar15;
  float local_50;
  float local_4c;
  
  fVar4 = *param_3;
  fVar7 = param_2[1];
  fVar5 = param_3[3];
  fVar11 = param_2[2];
  fVar8 = *param_2;
  fVar10 = param_2[3];
  fVar3 = param_3[1];
  fVar1 = param_3[2];
  fVar12 = 0.0;
  fVar2 = -(fVar7 * fVar4) - fVar11 * fVar5;
  fVar14 = (fVar10 * fVar3 + (fVar11 * fVar4 - fVar7 * fVar5)) - fVar8 * fVar1;
  fVar13 = ((fVar10 * fVar4 - fVar8 * fVar5) - fVar11 * fVar3) + fVar7 * fVar1;
  fVar15 = fVar10 * fVar1 + fVar2 + fVar8 * fVar3;
  fVar9 = SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar14 * fVar14);
  fVar6 = fVar12;
  if (0.0 < fVar9) {
    atan2f(fVar11 * fVar1,fVar2);
    fVar6 = extraout_r0;
    if ((int)((uint)(fVar10 * fVar5 + fVar8 * fVar4 + fVar7 * fVar3 + fVar11 * fVar1 < 0.0) << 0x1f)
        < 0) {
      fVar6 = extraout_r0 + -3.1415927;
    }
    fVar6 = (fVar6 + fVar6) / fVar9;
  }
  fVar2 = fVar14 * fVar6 * param_4;
  fVar1 = fVar13 * fVar6 * param_4;
  param_4 = fVar15 * fVar6 * param_4;
  fVar6 = param_4 * param_4 + fVar1 * fVar1 + fVar2 * fVar2;
  if (fVar6 <= 0.0) {
    local_50 = 1.0;
  }
  else {
    fVar6 = SQRT(fVar6);
    fVar3 = fVar6 * 0.5;
    sincosf(fVar3,(float *)fVar3,&local_4c);
    fVar12 = local_4c / fVar6;
  }
  fVar1 = fVar1 * fVar12;
  fVar2 = fVar2 * fVar12;
  param_4 = param_4 * fVar12;
  param_1[3] = ((fVar10 * local_50 - fVar8 * fVar1) - fVar7 * fVar2) - fVar11 * param_4;
  param_1[2] = fVar10 * param_4 + ((fVar11 * local_50 + fVar7 * fVar1) - fVar8 * fVar2);
  param_1[1] = fVar8 * param_4 + fVar10 * fVar2 + (fVar7 * local_50 - fVar11 * fVar1);
  *param_1 = (fVar11 * fVar2 + fVar8 * local_50 + fVar10 * fVar1) - fVar7 * param_4;
  return;
}


// ==== 001d611c  FUN_001d611c  size=564

undefined4 * FUN_001d611c(undefined4 *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  iVar1 = param_1[0x81];
  param_1[0x81] = 0;
  *param_1 = &PTR_FUN_001d611c_1_0057f0ac;
  if (iVar1 != 0) {
    FUN_001b53f0();
    __wrap__ZdlPv();
  }
  pbVar4 = (byte *)param_1[0x7e];
  if (pbVar4 != (byte *)0x0) {
    pbVar2 = (byte *)param_1[0x7f];
    pbVar3 = pbVar4;
    if (pbVar2 != pbVar4) {
      do {
        pbVar3 = pbVar2 + -0x10;
        if ((*pbVar3 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -8));
        }
        pbVar2 = pbVar3;
      } while (pbVar4 != pbVar3);
      pbVar3 = (byte *)param_1[0x7e];
    }
    param_1[0x7f] = pbVar4;
    __wrap__ZdlPv(pbVar3);
  }
  if (param_1[0x61] != 0) {
    param_1[0x62] = param_1[0x61];
    __wrap__ZdlPv();
  }
  if (param_1[0x5e] != 0) {
    param_1[0x5f] = param_1[0x5e];
    __wrap__ZdlPv();
  }
  if (param_1[0x58] != 0) {
    param_1[0x59] = param_1[0x58];
    __wrap__ZdlPv();
  }
  if (param_1[0x55] != 0) {
    param_1[0x56] = param_1[0x55];
    __wrap__ZdlPv();
  }
  if (param_1[0x52] != 0) {
    param_1[0x53] = param_1[0x52];
    __wrap__ZdlPv();
  }
  if (param_1[0x4f] != 0) {
    param_1[0x50] = param_1[0x4f];
    __wrap__ZdlPv();
  }
  if (param_1[0x4c] != 0) {
    param_1[0x4d] = param_1[0x4c];
    __wrap__ZdlPv();
  }
  if (param_1[0x49] != 0) {
    param_1[0x4a] = param_1[0x49];
    __wrap__ZdlPv();
  }
  if (param_1[0x46] != 0) {
    param_1[0x47] = param_1[0x46];
    __wrap__ZdlPv();
  }
  if (param_1[0x43] != 0) {
    param_1[0x44] = param_1[0x43];
    __wrap__ZdlPv();
  }
  if (param_1[0x40] != 0) {
    param_1[0x41] = param_1[0x40];
    __wrap__ZdlPv();
  }
  if (param_1[0x3d] != 0) {
    param_1[0x3e] = param_1[0x3d];
    __wrap__ZdlPv();
  }
  if (param_1[0x3a] != 0) {
    param_1[0x3b] = param_1[0x3a];
    __wrap__ZdlPv();
  }
  if (param_1[0x37] != 0) {
    param_1[0x38] = param_1[0x37];
    __wrap__ZdlPv();
  }
  if (param_1[0x34] != 0) {
    param_1[0x35] = param_1[0x34];
    __wrap__ZdlPv();
  }
  if (param_1[0x31] != 0) {
    param_1[0x32] = param_1[0x31];
    __wrap__ZdlPv();
  }
  if (param_1[0x2e] != 0) {
    param_1[0x2f] = param_1[0x2e];
    __wrap__ZdlPv();
  }
  if (param_1[0x2b] != 0) {
    param_1[0x2c] = param_1[0x2b];
    __wrap__ZdlPv();
  }
  if (param_1[0x28] != 0) {
    param_1[0x29] = param_1[0x28];
    __wrap__ZdlPv();
  }
  if (param_1[0x25] != 0) {
    param_1[0x26] = param_1[0x25];
    __wrap__ZdlPv();
  }
  if (param_1[0x22] != 0) {
    param_1[0x23] = param_1[0x22];
    __wrap__ZdlPv();
  }
  if (param_1[0x1f] != 0) {
    param_1[0x20] = param_1[0x1f];
    __wrap__ZdlPv();
  }
  if (param_1[0x1c] != 0) {
    param_1[0x1d] = param_1[0x1c];
    __wrap__ZdlPv();
  }
  if (param_1[0x19] != 0) {
    param_1[0x1a] = param_1[0x19];
    __wrap__ZdlPv();
  }
  if (param_1[0x16] != 0) {
    param_1[0x17] = param_1[0x16];
    __wrap__ZdlPv();
  }
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
    __wrap__ZdlPv();
  }
  if (param_1[0x10] != 0) {
    param_1[0x11] = param_1[0x10];
    __wrap__ZdlPv();
  }
  if (param_1[0xd] != 0) {
    param_1[0xe] = param_1[0xd];
    __wrap__ZdlPv();
  }
  if (param_1[10] != 0) {
    param_1[0xb] = param_1[10];
    __wrap__ZdlPv();
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
    __wrap__ZdlPv();
  }
  if (param_1[4] != 0) {
    param_1[5] = param_1[4];
    __wrap__ZdlPv();
  }
  if (param_1[1] != 0) {
    param_1[2] = param_1[1];
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 001d6362  FUN_001d6362  size=316

void FUN_001d6362(undefined4 *param_1,basic_string *param_2,basic_string *param_3)

{
  uint uVar1;
  int iVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  basic_string *pbVar4;
  basic_string *pbVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  uint uVar7;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_1;
  iVar2 = param_1[2];
  uVar7 = (int)param_3 - (int)param_2 >> 4;
  if (uVar7 <= (uint)(iVar2 - (int)this >> 4)) {
    pbVar4 = param_2 + (param_1[1] - (int)this);
    uVar1 = param_1[1] - (int)this >> 4;
    pbVar5 = param_3;
    if (uVar1 < uVar7) {
      pbVar5 = pbVar4;
    }
    for (; pbVar5 != param_2; param_2 = param_2 + 0x10) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(this,param_2);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_2 + 0xc);
      this = this + 0x10;
    }
    pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             param_1[1];
    if (uVar7 <= uVar1) {
      while (pbVar3 = pbVar6, pbVar3 != this) {
        pbVar6 = pbVar3 + -0x10;
        if (((byte)*pbVar6 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -8));
        }
      }
      param_1[1] = this;
      return;
    }
    while (pbVar5 != param_3) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar6);
      *(undefined4 *)(pbVar6 + 0xc) = *(undefined4 *)(pbVar4 + 0xc);
      pbVar6 = pbVar6 + 0x10;
      pbVar4 = pbVar4 + 0x10;
      pbVar5 = pbVar4;
    }
    param_1[1] = pbVar6;
    return;
  }
  if (this != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0)
  {
    pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             param_1[1];
    pbVar6 = this;
    if (pbVar3 != this) {
      do {
        pbVar6 = pbVar3 + -0x10;
        if (((byte)*pbVar6 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -8));
        }
        pbVar3 = pbVar6;
      } while (this != pbVar6);
      pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               *param_1;
    }
    param_1[1] = this;
    __wrap__ZdlPv(pbVar6);
    iVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (int)param_3 - (int)param_2) {
    if (uVar7 <= (uint)(iVar2 >> 3)) {
      uVar7 = iVar2 >> 3;
    }
    if (0x7fffffe < (uint)(iVar2 >> 4)) {
      uVar7 = 0xfffffff;
    }
    if (uVar7 < 0x10000000) {
      pbVar4 = (basic_string *)__wrap__Znwj(uVar7 << 4);
      *param_1 = pbVar4;
      param_1[1] = pbVar4;
      param_1[2] = pbVar4 + uVar7 * 0x10;
      for (; param_2 != param_3; param_2 = param_2 + 0x10) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar4);
        *(undefined4 *)(pbVar4 + 0xc) = *(undefined4 *)(param_2 + 0xc);
        pbVar4 = pbVar4 + 0x10;
      }
      param_1[1] = pbVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 001d6538  FUN_001d6538  size=296

void FUN_001d6538(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  void *__src;
  size_t __n;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar2 >> 3) * -0x33333333)) {
    puVar5 = puVar2;
    if (param_2 != 0) {
      puVar5 = puVar2 + param_2 * 10;
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0x3f800000;
        puVar2[8] = 0;
        puVar2[9] = 0;
        puVar3 = puVar2 + 10;
        puVar2[4] = 0;
        puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2 = puVar3;
      } while (puVar3 != puVar5);
    }
    param_1[1] = (int)puVar5;
    return;
  }
  iVar1 = (int)puVar2 - *param_1 >> 3;
  uVar6 = iVar1 * -0x33333333 + param_2;
  if (0x6666666 < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar4 = param_1[2] - *param_1 >> 3;
  if (uVar6 <= (uint)(iVar4 * -0x66666666)) {
    uVar6 = iVar4 * -0x66666666;
  }
  if (0x3333332 < (uint)(iVar4 * -0x33333333)) {
    uVar6 = 0x6666666;
  }
  if (uVar6 == 0) {
    iVar4 = 0;
  }
  else {
    if (0x6666666 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar4 = __wrap__Znwj(uVar6 * 0x28);
  }
  puVar5 = (undefined4 *)(iVar4 + iVar1 * 8);
  puVar2 = puVar5;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0x3f800000;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar3 = puVar2 + 10;
    puVar2[4] = 0;
    puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2 = puVar3;
  } while (puVar3 != puVar5 + param_2 * 10);
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar5 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)((int)puVar5 - __n);
  param_1[1] = (int)(puVar5 + param_2 * 10);
  param_1[2] = iVar4 + uVar6 * 0x28;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001d6664  FUN_001d6664  size=294

void FUN_001d6664(int *param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  void *__src;
  size_t __n;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar5 = (undefined8 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar5 >> 2) * -0x49249249)) {
    puVar3 = puVar5;
    if (param_2 != 0) {
      puVar3 = (undefined8 *)((int)puVar5 + param_2 * 0x1c);
      iVar2 = param_2 * 0x1c;
      do {
        uVar7 = *param_3;
        uVar8 = param_3[1];
        iVar2 = iVar2 + -0x1c;
        uVar9 = *(undefined8 *)((int)param_3 + 0x14);
        *(undefined8 *)((int)puVar5 + 0xc) = *(undefined8 *)((int)param_3 + 0xc);
        *(undefined8 *)((int)puVar5 + 0x14) = uVar9;
        *puVar5 = uVar7;
        puVar5[1] = uVar8;
        puVar5 = (undefined8 *)((int)puVar5 + 0x1c);
      } while (iVar2 != 0);
    }
    param_1[1] = (int)puVar3;
    return;
  }
  iVar2 = (int)puVar5 - *param_1 >> 2;
  uVar4 = iVar2 * -0x49249249 + param_2;
  if (0x9249249 < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar1 = param_1[2] - *param_1 >> 2;
  if (uVar4 <= (uint)(iVar1 * 0x6db6db6e)) {
    uVar4 = iVar1 * 0x6db6db6e;
  }
  if (0x4924923 < (uint)(iVar1 * -0x49249249)) {
    uVar4 = 0x9249249;
  }
  if (uVar4 == 0) {
    iVar1 = 0;
  }
  else {
    if (0x9249249 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar1 = __wrap__Znwj(uVar4 * 0x1c);
  }
  puVar6 = (undefined8 *)(iVar1 + iVar2 * 4);
  iVar2 = param_2 * 0x1c;
  puVar3 = puVar6;
  do {
    iVar2 = iVar2 + -0x1c;
    uVar7 = *param_3;
    uVar8 = param_3[1];
    uVar9 = *(undefined8 *)((int)param_3 + 0x14);
    *(undefined8 *)((int)puVar3 + 0xc) = *(undefined8 *)((int)param_3 + 0xc);
    *(undefined8 *)((int)puVar3 + 0x14) = uVar9;
    *puVar3 = uVar7;
    puVar3[1] = uVar8;
    puVar3 = (undefined8 *)((int)puVar3 + 0x1c);
  } while (iVar2 != 0);
  __src = (void *)*param_1;
  __n = (int)puVar5 - (int)__src;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar6 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)((int)puVar6 - __n);
  param_1[1] = (int)puVar6 + param_2 * 0x1c;
  param_1[2] = iVar1 + uVar4 * 0x1c;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001d67c4  FUN_001d67c4  size=200

void FUN_001d67c4(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  if ((int)((uint)(fVar1 * fVar1 + fVar2 * fVar2 < 2.5e-05) << 0x1f) < 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  if (fVar1 < 0.0) {
    if (-1 < (int)((uint)(fVar2 < 0.0) << 0x1f)) {
      if (-1 < (int)((uint)(fVar2 < -fVar1) << 0x1f)) {
        *param_1 = 8;
        param_1[1] = 1;
        return;
      }
      *param_1 = 7;
      param_1[1] = 8;
      return;
    }
    if (fVar1 <= fVar2) {
      *param_1 = 6;
      param_1[1] = 7;
      return;
    }
    *param_1 = 5;
    param_1[1] = 6;
    return;
  }
  if (0.0 <= fVar2) {
    if (fVar2 <= fVar1) {
      *param_1 = 2;
      param_1[1] = 3;
      return;
    }
    *param_1 = 1;
    param_1[1] = 2;
    return;
  }
  if (fVar1 <= -fVar2) {
    *param_1 = 4;
    param_1[1] = 5;
    return;
  }
  *param_1 = 3;
  param_1[1] = 4;
  return;
}


// ==== 001d6890  FUN_001d6890  size=316

void FUN_001d6890(float *param_1,float *param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006881e0 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(), iVar1 != 0)) {
    DAT_00688230 = 0xbf800000;
    DAT_00688234 = 0x3f800000;
    DAT_00688220 = 0xbf800000bf800000;
    DAT_00688228 = 0xbf800000;
    DAT_00688210 = 0xbf8000003f800000;
    DAT_00688218 = 0xbf80000000000000;
    DAT_00688200 = 0x3f8000003f800000;
    DAT_00688208 = 0x3f800000;
    DAT_006881f0 = 0;
    DAT_006881f8 = 0x3f80000000000000;
    __wrap___cxa_guard_release();
  }
  fVar2 = 0.0;
  if (param_3 != 0) {
    fVar3 = fVar2;
    if (param_4 != 0) {
      fVar2 = *(float *)(&DAT_006881f0 + param_4);
      fVar4 = *(float *)(&DAT_006881f0 + param_3);
      fVar3 = *(float *)((int)&DAT_006881f0 + param_4 * 8 + 4);
      fVar5 = *(float *)((int)&DAT_006881f0 + param_3 * 8 + 4);
      fVar6 = fVar2 * fVar2 + fVar3 * fVar3;
      fVar7 = fVar4 * fVar4 + fVar5 * fVar5;
      fVar8 = fVar4 * fVar2 + fVar5 * fVar3;
      fVar5 = fVar4 * *param_2 + fVar5 * param_2[1];
      fVar4 = fVar2 * *param_2 + fVar3 * param_2[1];
      fVar2 = 1.0 / (fVar7 * fVar6 - fVar8 * fVar8);
      fVar3 = fVar2 * (fVar7 * fVar4 - fVar8 * fVar5);
      fVar2 = fVar2 * (fVar6 * fVar5 - fVar8 * fVar4);
    }
    *param_1 = fVar2;
    param_1[1] = fVar3;
    return;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  return;
}


// ==== 001def80  FUN_001def80  size=52

void FUN_001def80(undefined8 *param_1,int param_2,short *param_3)

{
  if (*param_3 == 3) {
    FUN_001d5ad0(param_1,*(int *)(param_3 + 10),*(int *)(param_3 + 10) + param_2 * 0x1c + 0x1c);
    return;
  }
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = 0;
  param_1[1] = 0x3f80000000000000;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  return;
}


// ==== 001df88c  FUN_001df88c  size=1364

void FUN_001df88c(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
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
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined8 local_e4;
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined8 local_c4;
  undefined8 uStack_bc;
  ushort local_b4 [4];
  undefined4 local_ac;
  undefined4 *local_a8;
  int *piStack_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float fStack_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  float fStack_84;
  float local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  
  cVar1 = *(char *)(param_3 + 0x40);
  puVar9 = (undefined4 *)(param_1 + 0x70);
  if (cVar1 == '\0') {
    puVar9 = (undefined4 *)(param_1 + 0x68);
  }
  iVar3 = *(int *)*puVar9;
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)__wrap__Znwj(0x70);
    uVar6 = 0;
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[4] = 0;
    puVar4[5] = uVar10;
    puVar4[6] = uVar11;
    puVar4[7] = uVar12;
    puVar4[8] = 0;
    puVar4[9] = uVar10;
    puVar4[10] = uVar11;
    puVar4[0xb] = uVar12;
    puVar4[0xc] = 0;
    puVar4[0xd] = uVar10;
    puVar4[0xe] = uVar11;
    puVar4[0xf] = uVar12;
    puVar4[0x10] = 0;
    puVar4[0x11] = uVar10;
    puVar4[0x12] = uVar11;
    puVar4[0x13] = uVar12;
    puVar4[0x14] = 0;
    puVar4[0x15] = uVar10;
    puVar4[0x16] = uVar11;
    puVar4[0x17] = uVar12;
    *puVar4 = 0;
    puVar4[1] = uVar10;
    puVar4[2] = uVar11;
    puVar4[3] = uVar12;
    puVar4[0x18] = 0;
    puVar4[0x19] = uVar10;
    puVar4[0x1a] = uVar11;
    puVar4[0x1b] = uVar12;
    FUN_00254ae8(puVar4);
    uVar13 = puVar4[3];
    iVar3 = puVar4[4];
    puVar4[6] = 3;
    puVar4[7] = 0xffffffff;
    *(undefined1 *)(puVar4 + 0x1b) = 1;
    puVar4[8] = 0x3f800000;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0x3f800000;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0x3f800000;
    puVar4[0x12] = 0;
    puVar4[0x17] = 0;
    puVar4[0x18] = 0x3f800000;
    puVar4[0x13] = 0;
    puVar4[0x14] = 0;
    puVar4[9] = uVar6;
    puVar4[10] = uVar10;
    puVar4[0xb] = uVar11;
    puVar4[0xc] = uVar12;
    puVar4[0x19] = 0;
    puVar4[0x1a] = 0;
    *puVar4 = &PTR_FUN_00254b38_1_0057f2f8;
    if (iVar3 != 0) {
      piVar8 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar8);
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = *piVar8 + 1;
    }
    piVar8 = (int *)puVar9[1];
    *puVar9 = uVar13;
    puVar9[1] = iVar3;
    if (piVar8 != (int *)0x0) {
      piVar5 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_b4[0] = 0;
    FUN_0025c990(&local_a8,param_2,local_b4,0);
    if ((local_b4[0] & 1) != 0) {
      __wrap__ZdlPv(local_ac);
    }
    FUN_00255cb6(*local_a8,*(undefined4 *)*puVar9);
    if (cVar1 == '\0') {
      FUN_00255a00(*local_a8,**(undefined4 **)(param_1 + 0x58),0,0xffffffff);
    }
    else {
      FUN_00255a00(*local_a8,**(undefined4 **)(param_1 + 0x60),0,0xffffffff);
    }
    *(uint *)(*(int *)*puVar9 + 0x18) = (uint)(cVar1 != '\0');
    if (piStack_a4 != (int *)0x0) {
      piVar8 = piStack_a4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar3 = *piVar8;
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piStack_a4 + 8))(piStack_a4);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar3 = *(int *)*puVar9;
  }
  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_3 + 0x3c);
  uVar6 = *(undefined4 *)(*(int *)*puVar9 + 8);
  iVar3 = **(int **)(param_1 + 0x50);
  if (*(char *)(iVar3 + 0x70) != '\0') {
    FUN_002569c0(iVar3);
  }
  fVar25 = *(float *)(iVar3 + 0xf4);
  uVar10 = *(undefined4 *)(iVar3 + 0x104);
  uVar11 = *(undefined4 *)(iVar3 + 0x108);
  uVar12 = *(undefined4 *)(iVar3 + 0x10c);
  fVar27 = *(float *)(iVar3 + 0xf8);
  fVar28 = *(float *)(iVar3 + 0xfc);
  fVar29 = *(float *)(iVar3 + 0x100);
  fVar24 = *(float *)(iVar3 + 0x110);
  fVar30 = *(float *)(iVar3 + 0x114);
  fVar23 = *(float *)(iVar3 + 0x118);
  FUN_0021bd5a(&local_15c,param_3 + 8);
  fVar14 = fVar28 * fVar28;
  fVar15 = fVar27 * fVar27;
  fVar17 = fVar29 * fVar29;
  fVar19 = fVar25 * fVar25;
  local_104 = local_14c;
  local_f8 = 0x3f800000;
  local_6c = 0x3f800000;
  local_7c = 0;
  local_128 = 0;
  fVar31 = local_154 * local_154;
  local_118 = 0;
  local_108 = 0;
  fVar22 = fVar25 * fVar27 + fVar28 * fVar29;
  local_8c = 0;
  fVar20 = fVar28 * fVar29 - fVar25 * fVar27;
  local_9c = 0;
  fVar26 = fVar27 * fVar29 - fVar25 * fVar28;
  local_100 = uStack_148;
  uStack_fc = uStack_144;
  fVar21 = 1.0 / (fVar19 + fVar15 + fVar14 + fVar17);
  fVar16 = fVar27 * fVar28 - fVar25 * fVar29;
  fVar18 = fVar27 * fVar28 + fVar25 * fVar29;
  fVar25 = fVar25 * fVar28 + fVar27 * fVar29;
  fVar28 = local_158 * local_158;
  local_90 = fVar30 * (fVar22 + fVar22) * fVar21;
  local_98 = fVar30 * (fVar16 + fVar16) * fVar21;
  local_a0 = fVar24 * (fVar26 + fVar26) * fVar21;
  fVar22 = local_150 * local_150;
  fStack_94 = fVar30 * (fVar19 + ((fVar14 - fVar15) - fVar17)) * fVar21;
  fVar30 = local_15c * local_15c;
  piStack_a4 = (int *)(fVar24 * (fVar18 + fVar18) * fVar21);
  local_a8 = (undefined4 *)(fVar24 * (fVar19 + ((fVar15 - fVar14) - fVar17)) * fVar21);
  fVar24 = local_15c * local_158 + local_154 * local_150;
  fVar15 = local_154 * local_150 - local_15c * local_158;
  local_88 = fVar23 * (fVar25 + fVar25) * fVar21;
  fVar16 = 1.0 / (fVar30 + fVar28 + fVar31 + fVar22);
  fVar29 = local_158 * local_154 + local_15c * local_150;
  fVar25 = local_158 * local_154 - local_15c * local_150;
  fVar26 = local_15c * local_154 + local_158 * local_150;
  fVar18 = local_158 * local_150 - local_15c * local_154;
  local_120 = (fVar30 + ((fVar31 - fVar28) - fVar22)) * fVar16 * local_13c;
  local_11c = (fVar24 + fVar24) * fVar16 * local_13c;
  local_134 = local_140 * (fVar30 + ((fVar28 - fVar31) - fVar22)) * fVar16;
  local_130 = local_140 * (fVar29 + fVar29) * fVar16;
  local_114 = (fVar26 + fVar26) * fVar16 * local_138;
  local_12c = local_140 * (fVar18 + fVar18) * fVar16;
  local_110 = (fVar15 + fVar15) * fVar16 * local_138;
  fStack_84 = fVar23 * (fVar20 + fVar20) * fVar21;
  local_80 = fVar23 * (fVar19 + (-(fVar27 * fVar27) - fVar14) + fVar17) * fVar21;
  local_124 = (fVar25 + fVar25) * fVar16 * local_13c;
  local_10c = (fVar30 + (-(local_158 * local_158) - fVar31) + fVar22) * fVar16 * local_138;
  uStack_78 = uVar10;
  uStack_74 = uVar11;
  uStack_70 = uVar12;
  puVar7 = (undefined8 *)FUN_001e16ee(&local_a8,&local_134);
  local_f4 = *puVar7;
  uStack_ec = puVar7[1];
  local_e4 = puVar7[2];
  uStack_dc = puVar7[3];
  local_c4 = puVar7[6];
  uStack_bc = puVar7[7];
  local_d4 = puVar7[4];
  uStack_cc = puVar7[5];
  FUN_001e02d0(&local_a8);
  FUN_00255ed2(uVar6,&local_a8);
  (**(code **)(**(int **)(param_1 + 0x5ac) + 8))
            (&local_f4,*(int **)(param_1 + 0x5ac),0,*(undefined1 *)(param_3 + 0x40));
  FUN_0021bd5a(&local_a8,&local_f4);
  iVar3 = *(int *)*puVar9;
  *(ulonglong *)(iVar3 + 0x20) = CONCAT44(piStack_a4,local_a8);
  *(ulonglong *)(iVar3 + 0x28) = CONCAT44(local_9c,local_a0);
  *(ulonglong *)(iVar3 + 0x30) = CONCAT44(fStack_94,local_98);
  *(ulonglong *)(iVar3 + 0x38) = CONCAT44(local_8c,local_90);
  *(ulonglong *)(iVar3 + 0x40) = CONCAT44(fStack_84,local_88);
  *(undefined1 *)(*(int *)*puVar9 + 0x48) = *(undefined1 *)(param_3 + 0xee);
  *(undefined1 *)(*(int *)*puVar9 + 0x49) = *(undefined1 *)(param_3 + 0xef);
  *(undefined1 *)(*(int *)*puVar9 + 0x4a) = *(undefined1 *)(param_3 + 0xf0);
  *(undefined1 *)(*(int *)*puVar9 + 0x4b) = *(undefined1 *)(param_3 + 0xec);
  *(undefined4 *)(*(int *)*puVar9 + 0x4c) = *(undefined4 *)(param_3 + 0xe0);
  *(undefined4 *)(*(int *)*puVar9 + 0x50) = *(undefined4 *)(param_3 + 0xe8);
  uVar6 = *(undefined4 *)(param_3 + 0x150);
  iVar3 = *(int *)*puVar9;
  *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(param_3 + 0x14c);
  *(undefined4 *)(iVar3 + 0x58) = uVar6;
  *(undefined1 *)(*(int *)*puVar9 + 0x5c) = *(undefined1 *)(param_3 + 0xf2);
  *(undefined1 *)(*(int *)*puVar9 + 0x5d) = *(undefined1 *)(param_3 + 0xf3);
  *(undefined1 *)(*(int *)*puVar9 + 0x5e) = *(undefined1 *)(param_3 + 0xf4);
  *(undefined1 *)(*(int *)*puVar9 + 0x5f) = *(undefined1 *)(param_3 + 0x100);
  *(undefined4 *)(*(int *)*puVar9 + 0x60) = *(undefined4 *)(param_3 + 0xf8);
  *(undefined4 *)(*(int *)*puVar9 + 100) = *(undefined4 *)(param_3 + 0xfc);
  *(undefined4 *)(*(int *)*puVar9 + 0x68) = *(undefined4 *)(param_3 + 0xd8);
  return;
}


// ==== 001dfe34  FUN_001dfe34  size=944

void FUN_001dfe34(int param_1,undefined4 param_2,int param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  undefined4 *local_58;
  int *piStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  ushort local_30 [4];
  undefined4 local_28;
  
  cVar2 = *(char *)(param_3 + 0x40);
  puVar12 = (undefined4 *)(param_1 + 0x80);
  if (cVar2 == '\0') {
    puVar12 = (undefined4 *)(param_1 + 0x78);
  }
  iVar3 = *(int *)*puVar12;
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)__wrap__Znwj(0x90);
    FUN_0057a3f4(puVar4,0x90);
    FUN_00254ae8(puVar4);
    puVar4[6] = 3;
    puVar4[7] = 0xffffffff;
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x3f8000003f800000;
    auVar1 = auVar1 << 0x40 | auVar1;
    puVar4[0xc] = 0;
    puVar4[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar4[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[0x16] = 0;
    puVar4[0x17] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar4[0x18] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[0x19] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[0x12] = *(undefined4 *)auVar1;
    puVar4[0x13] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    puVar4[0x14] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    puVar4[0x15] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    *puVar4 = &PTR_FUN_001bcc28_1_0057e724;
    uVar6 = puVar4[3];
    iVar3 = puVar4[4];
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0x3f800000;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x8f) = 0;
    *(undefined2 *)((int)puVar4 + 0x8d) = 0;
    puVar4[0x22] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1c] = 0x3f800000;
    puVar4[0x1d] = 0x3f800000;
    puVar4[0x1e] = 0x3f800000;
    if (iVar3 != 0) {
      piVar7 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar7);
        bVar18 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar18);
      *piVar7 = *piVar7 + 1;
    }
    piVar7 = (int *)puVar12[1];
    *puVar12 = uVar6;
    puVar12[1] = iVar3;
    if (piVar7 != (int *)0x0) {
      piVar5 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar18 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar18);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_30[0] = 0;
    FUN_0025c990(&local_58,param_2,local_30,0);
    if ((local_30[0] & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    FUN_00255cb6(*local_58,*(undefined4 *)*puVar12);
    if (cVar2 == '\0') {
      FUN_00255a00(*local_58,**(undefined4 **)(param_1 + 0x58),0,0xffffffff);
    }
    else {
      FUN_00255a00(*local_58,**(undefined4 **)(param_1 + 0x60),0,0xffffffff);
    }
    *(uint *)(*(int *)*puVar12 + 0x18) = (uint)(cVar2 != '\0');
    *(undefined1 *)(*(int *)*puVar12 + 0x8d) = *(undefined1 *)(param_3 + 0xca);
    if (piStack_54 != (int *)0x0) {
      piVar7 = piStack_54 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        bVar18 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar18);
      *piVar7 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piStack_54 + 8))(piStack_54);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar3 = *(int *)*puVar12;
  }
  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_3 + 0x3c);
  uVar6 = *(undefined4 *)(*(int *)*puVar12 + 8);
  FUN_0021bd5a(&local_58,param_3 + 8);
  FUN_002561d4(uVar6,&local_58);
  iVar3 = *(int *)*puVar12;
  iVar9 = *(int *)(param_3 + 0x9c) - *(int *)(param_3 + 0x98) >> 2;
  iVar8 = *(int *)(iVar3 + 0x20);
  uVar10 = iVar9 * -0x49249249;
  iVar14 = *(int *)(iVar3 + 0x24) - iVar8 >> 3;
  bVar18 = uVar10 < (uint)(iVar14 * -0x33333333);
  if (bVar18 || uVar10 + iVar14 * 0x33333333 == 0) {
    if (bVar18) {
      *(int *)(iVar3 + 0x24) = iVar8 + iVar9 * -0x6db6db68;
    }
    iVar3 = *(int *)(param_3 + 0x98);
    if (*(int *)(param_3 + 0x9c) == iVar3) goto LAB_001e009c;
  }
  else {
    FUN_001e18bc((int *)(iVar3 + 0x20),uVar10 + iVar14 * 0x33333333,iVar8,uVar10,
                 (int *)(param_3 + 0x98));
    iVar3 = *(int *)(param_3 + 0x98);
    if (*(int *)(param_3 + 0x9c) == iVar3) {
LAB_001e009c:
      uVar10 = 0;
      cVar2 = *(char *)(param_3 + 0xc9);
      goto joined_r0x001e0082;
    }
  }
  iVar8 = 0;
  iVar9 = 0;
  uVar16 = 0;
  do {
    FUN_0021bd5a(&local_58,iVar3 + iVar9);
    iVar9 = iVar9 + 0x1c;
    uVar16 = uVar16 + 1;
    iVar3 = *(int *)(*(int *)*puVar12 + 0x20);
    *(undefined4 **)(iVar3 + iVar8) = local_58;
    iVar3 = iVar3 + iVar8;
    iVar8 = iVar8 + 0x28;
    *(int **)(iVar3 + 4) = piStack_54;
    *(undefined4 *)(iVar3 + 8) = local_50;
    *(undefined4 *)(iVar3 + 0xc) = local_4c;
    *(undefined4 *)(iVar3 + 0x10) = local_48;
    *(float *)(iVar3 + 0x14) = fStack_44;
    *(undefined4 *)(iVar3 + 0x18) = uStack_40;
    *(undefined4 *)(iVar3 + 0x1c) = uStack_3c;
    *(undefined4 *)(iVar3 + 0x20) = local_38;
    *(undefined4 *)(iVar3 + 0x24) = uStack_34;
    iVar3 = *(int *)(param_3 + 0x98);
    uVar10 = (*(int *)(param_3 + 0x9c) - iVar3 >> 2) * -0x49249249;
  } while (uVar16 < uVar10);
  cVar2 = *(char *)(param_3 + 0xc9);
joined_r0x001e0082:
  if (cVar2 != '\0') {
    if (uVar10 < 0xb) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
    }
    FUN_0021bd5a(&local_58,iVar3 + 0x118);
    iVar3 = *(int *)*puVar12;
    *(ulonglong *)(iVar3 + 0x74) = CONCAT44(uStack_34,local_38);
    *(undefined4 **)(iVar3 + 0x54) = local_58;
    *(int **)(iVar3 + 0x58) = piStack_54;
    *(undefined4 *)(iVar3 + 0x5c) = local_50;
    *(undefined4 *)(iVar3 + 0x60) = local_4c;
    *(ulonglong *)(iVar3 + 100) = CONCAT44(fStack_44,local_48);
    *(ulonglong *)(iVar3 + 0x6c) = CONCAT44(uStack_3c,uStack_40);
  }
  bVar18 = *(char *)(param_3 + 200) != '\0';
  cVar2 = '\0';
  if (bVar18) {
    cVar2 = *(char *)(param_3 + 0x78);
  }
  if (bVar18 && cVar2 != '\0') {
    if (*(char *)(param_1 + 0xf8) == '\0') {
      FUN_0021bd5a(&local_58,param_3 + 0x7c);
      fStack_44 = *(float *)(param_1 + 0xf4) + fStack_44;
      iVar3 = *(int *)*puVar12;
      *(ulonglong *)(iVar3 + 0x4c) = CONCAT44(uStack_34,local_38);
      *(undefined4 **)(iVar3 + 0x2c) = local_58;
      *(int **)(iVar3 + 0x30) = piStack_54;
      *(undefined4 *)(iVar3 + 0x34) = local_50;
      *(undefined4 *)(iVar3 + 0x38) = local_4c;
      *(ulonglong *)(iVar3 + 0x3c) = CONCAT44(fStack_44,local_48);
      *(ulonglong *)(iVar3 + 0x44) = CONCAT44(uStack_3c,uStack_40);
    }
    else {
      fVar19 = *(float *)(param_1 + 0xf4);
      fVar20 = *(float *)(param_3 + 0xc0);
      uVar17 = *(undefined4 *)(param_1 + 0xfc);
      uVar6 = *(undefined4 *)(param_1 + 0x100);
      uVar11 = *(undefined4 *)(param_1 + 0x104);
      uVar15 = *(undefined4 *)(param_1 + 0x108);
      iVar3 = *(int *)*puVar12;
      uVar13 = *(undefined4 *)(param_3 + 0xbc);
      *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(param_3 + 0xc4);
      *(undefined4 *)(iVar3 + 0x48) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x4c) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x50) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x2c) = uVar15;
      *(undefined4 *)(iVar3 + 0x30) = uVar17;
      *(undefined4 *)(iVar3 + 0x34) = uVar6;
      *(undefined4 *)(iVar3 + 0x38) = uVar11;
      *(undefined4 *)(iVar3 + 0x3c) = uVar13;
      *(float *)(iVar3 + 0x40) = fVar20 + fVar19;
    }
  }
  *(undefined1 *)(*(int *)*puVar12 + 0x8f) = *(undefined1 *)(param_3 + 0x78);
  FUN_0021bd10(&local_58,param_3 + 0xbc);
  iVar3 = *(int *)*puVar12;
  *(undefined4 *)(iVar3 + 0x84) = local_50;
  *(ulonglong *)(iVar3 + 0x7c) = CONCAT44(piStack_54,local_58);
  *(float *)(*(int *)*puVar12 + 0x80) =
       *(float *)(param_1 + 0xf4) + *(float *)(*(int *)*puVar12 + 0x80);
  *(undefined4 *)(*(int *)*puVar12 + 0x88) = *(undefined4 *)(param_3 + 0x74);
  *(byte *)(*(int *)*puVar12 + 0x8c) = (byte)(((uint)*(byte *)(param_3 + 0x6c) << 0x1d) >> 0x1f);
  *(undefined1 *)(*(int *)*puVar12 + 0x8e) = *(undefined1 *)(param_3 + 0x79);
  return;
}


// ==== 001e0234  FUN_001e0234  size=106

void FUN_001e0234(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  for (puVar5 = *(undefined4 **)(param_2 + 8); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)*puVar5) {
    piVar6 = (int *)puVar5[2];
    piVar4 = (int *)puVar5[3];
    if (piVar4 != (int *)0x0) {
      piVar2 = piVar4 + 1;
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    if ((*(char *)(puVar5 + 4) == '\0') && (iVar3 = *piVar6, iVar3 != 0)) {
      FUN_00255bc2(*(undefined4 *)(iVar3 + 8),0);
      FUN_00255bae(*(undefined4 *)(*piVar6 + 8));
    }
    if (piVar4 != (int *)0x0) {
      piVar6 = piVar4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar3 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  return;
}


// ==== 001e02d0  FUN_001e02d0  size=574

void FUN_001e02d0(float *param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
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
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar10 = param_2[4];
  fVar15 = param_2[5];
  fVar13 = *param_2;
  fVar16 = param_2[1];
  fVar8 = param_2[6];
  fVar5 = param_2[2];
  fVar9 = param_2[8];
  fVar11 = param_2[9];
  fVar14 = param_2[10];
  fVar4 = SQRT(fVar10 * fVar10 + fVar15 * fVar15 + fVar8 * fVar8);
  fVar7 = SQRT(fVar13 * fVar13 + fVar16 * fVar16 + fVar5 * fVar5);
  fVar6 = SQRT(fVar9 * fVar9 + fVar11 * fVar11 + fVar14 * fVar14);
  fVar13 = fVar13 / fVar7;
  fVar15 = fVar15 / fVar4;
  fVar5 = fVar5 / fVar7;
  fVar10 = fVar10 / fVar4;
  fVar16 = fVar16 / fVar7;
  fVar8 = fVar8 / fVar4;
  fVar11 = fVar11 / fVar6;
  fVar9 = fVar9 / fVar6;
  fVar14 = fVar14 / fVar6;
  if ((int)((uint)((fVar13 * fVar15 - fVar16 * fVar10) * fVar14 +
                   (fVar16 * fVar8 - fVar5 * fVar15) * fVar9 +
                   (fVar5 * fVar10 - fVar13 * fVar8) * fVar11 < 0.0) << 0x1f) < 0) {
    fVar5 = -fVar5;
    fVar16 = -fVar16;
    fVar13 = -fVar13;
    fVar7 = -fVar7;
  }
  fVar12 = fVar14 + fVar15 + fVar13;
  if (fVar12 <= 0.0) {
    bVar1 = fVar13 < fVar15;
    bVar2 = fVar13 == fVar15;
    bVar3 = NAN(fVar13) || NAN(fVar15);
    if (!bVar2 && !bVar1) {
      bVar1 = fVar13 < fVar14;
      bVar2 = fVar13 == fVar14;
      bVar3 = NAN(fVar13) || NAN(fVar14);
    }
    if (bVar2 || bVar1 != bVar3) {
      if (fVar15 <= fVar14) {
        fVar12 = (1.0 / SQRT(((fVar14 + 1.0) - fVar13) - fVar15)) * 0.5;
        fVar13 = -0.25 / fVar12;
        fVar15 = -(fVar12 * (fVar8 + fVar11));
        fVar14 = -(fVar12 * (fVar9 + fVar5));
        fVar12 = (fVar10 - fVar16) * fVar12;
      }
      else {
        fVar12 = (1.0 / SQRT(((fVar15 + 1.0) - fVar13) - fVar14)) * 0.5;
        fVar15 = -0.25 / fVar12;
        fVar13 = -(fVar12 * (fVar8 + fVar11));
        fVar14 = -(fVar12 * (fVar10 + fVar16));
        fVar12 = (fVar5 - fVar9) * fVar12;
      }
    }
    else {
      fVar12 = (1.0 / SQRT(((fVar13 + 1.0) - fVar15) - fVar14)) * 0.5;
      fVar14 = -0.25 / fVar12;
      fVar13 = -(fVar12 * (fVar9 + fVar5));
      fVar15 = -(fVar12 * (fVar10 + fVar16));
      fVar12 = (fVar11 - fVar8) * fVar12;
    }
  }
  else {
    fVar14 = (1.0 / SQRT(fVar12 + 1.0)) * 0.5;
    fVar12 = 0.25 / fVar14;
    fVar13 = -(fVar14 * (fVar10 - fVar16));
    fVar15 = -(fVar14 * (fVar5 - fVar9));
    fVar14 = -(fVar14 * (fVar11 - fVar8));
  }
  fVar5 = param_2[0xc];
  fVar9 = param_2[0xd];
  fVar16 = param_2[0xe];
  param_1[7] = fVar7;
  param_1[8] = fVar4;
  param_1[9] = fVar6;
  *param_1 = fVar12;
  param_1[1] = fVar14;
  param_1[2] = fVar15;
  param_1[3] = fVar13;
  param_1[4] = fVar5;
  param_1[5] = fVar9;
  param_1[6] = fVar16;
  return;
}


// ==== 001e0524  FUN_001e0524  size=24

void FUN_001e0524(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_001e0510_1_0057f164;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001e05ac  FUN_001e05ac  size=38

void FUN_001e05ac(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_003d80b0_1_0058e334;
  if ((int *)(param_1 + 0x18) == piVar1) {
                    /* WARNING: Could not recover jumptable at 0x001e05d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001e05ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))();
  return;
}


// ==== 001e05d8  FUN_001e05d8  size=26

void FUN_001e05d8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0057f204;
  puVar1[1] = uVar2;
  return;
}


// ==== 001e060c  FUN_001e060c  size=12

void FUN_001e060c(undefined4 param_1,int param_2)

{
  FUN_0021bd10(param_1,*(int *)(param_2 + 4) + 4);
  return;
}


// ==== 001e0618  FUN_001e0618  size=32

int FUN_001e0618(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN15IsdkPokeHandlerC1EvEUlvE_") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN15IsdkPokeHandlerC1EvEUlvE_"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001e065c  FUN_001e065c  size=24

void FUN_001e065c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_001e0648_1_0057f24c;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001e0698  FUN_001e0698  size=242

void FUN_001e0698(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined4 local_c0;
  int *local_bc;
  int aiStack_b8 [4];
  int *local_a8;
  int aiStack_90 [4];
  int *local_80;
  int aiStack_68 [4];
  int *local_58;
  int aiStack_40 [4];
  int *local_30;
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  *param_1 = &PTR_LAB_001e08e0_1_0057f274;
  param_1[1] = 0;
  param_1[2] = 0;
  local_c0 = *param_2;
  local_bc = (int *)param_2[1];
  if (local_bc != (int *)0x0) {
    piVar3 = local_bc + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + 1;
  }
  cVar1 = *param_3;
  FUN_001e082c(aiStack_b8);
  FUN_003db290(param_1 + 4,&local_c0,cVar1 != '\0',aiStack_b8);
  if (aiStack_40 == local_30) {
    pcVar4 = *(code **)(*local_30 + 0x10);
LAB_001e0706:
    (*pcVar4)();
  }
  else if (local_30 != (int *)0x0) {
    pcVar4 = *(code **)(*local_30 + 0x14);
    goto LAB_001e0706;
  }
  if (aiStack_68 == local_58) {
    pcVar4 = *(code **)(*local_58 + 0x10);
LAB_001e071e:
    (*pcVar4)();
  }
  else if (local_58 != (int *)0x0) {
    pcVar4 = *(code **)(*local_58 + 0x14);
    goto LAB_001e071e;
  }
  if (aiStack_90 == local_80) {
    pcVar4 = *(code **)(*local_80 + 0x10);
LAB_001e0736:
    (*pcVar4)();
  }
  else if (local_80 != (int *)0x0) {
    pcVar4 = *(code **)(*local_80 + 0x14);
    goto LAB_001e0736;
  }
  if (aiStack_b8 == local_a8) {
    pcVar4 = *(code **)(*local_a8 + 0x10);
  }
  else {
    if (local_a8 == (int *)0x0) goto LAB_001e074c;
    pcVar4 = *(code **)(*local_a8 + 0x14);
  }
  (*pcVar4)();
LAB_001e074c:
  if (local_bc != (int *)0x0) {
    piVar3 = local_bc + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_bc + 8))(local_bc);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if ((int)__stack_chk_guard == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_18);
}


// ==== 001e082c  FUN_001e082c  size=102

int FUN_001e082c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_003dbd00();
  FUN_003d8114(param_1,0x3dcccccd,uVar1);
  uVar1 = FUN_003dbd00();
  FUN_003d8114(param_1 + 0x28,0x3dcccccd,uVar1);
  uVar1 = FUN_003dbd00();
  FUN_003d8114(param_1 + 0x50,0x3dcccccd,uVar1);
  uVar1 = FUN_003dbd00();
  FUN_003d8114(param_1 + 0x78,0x3dcccccd,uVar1);
  return param_1;
}


// ==== 001e08f4  FUN_001e08f4  size=24

void FUN_001e08f4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_001e08e0_1_0057f274;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001e0918  FUN_001e0918  size=154

undefined4 * FUN_001e0918(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[0x4a];
  *param_1 = &PTR_FUN_001e09bc_1_0058eb8c;
  if (param_1 + 0x46 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_001e093e:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_001e093e;
  }
  piVar1 = (int *)param_1[0x40];
  if (param_1 + 0x3c == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_001e0958:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_001e0958;
  }
  piVar1 = (int *)param_1[0x36];
  if (param_1 + 0x32 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_001e0972:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_001e0972;
  }
  piVar1 = (int *)param_1[0x2c];
  if (param_1 + 0x28 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_001e098e;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_001e098e:
  *param_1 = &PTR_FUN_001e09bc_1_0057f29c;
  if (param_1[4] != 0) {
    param_1[5] = param_1[4];
    __wrap__ZdlPv();
  }
  if (param_1[3] != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  return param_1;
}


// ==== 001e09bc  FUN_001e09bc  size=4

int FUN_001e09bc(int param_1)

{
  return param_1 + 0x10;
}


// ==== 001e09c0  FUN_001e09c0  size=172

undefined4 FUN_001e09c0(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if ((param_1[3] == 0) ||
     (piVar2 = (int *)std::__ndk1::__shared_weak_count::lock(), piVar2 == (int *)0x0)) {
    return 0xffffffff;
  }
  piVar3 = (int *)param_1[2];
  if (piVar3 == (int *)0x0) {
    uVar4 = 0xffffffff;
  }
  else if ((char)param_1[1] == '\0') {
    piVar3 = (int *)(**(code **)*piVar3)();
    if (param_1 + 4 != piVar3) {
      FUN_001b9a50(param_1 + 4,*piVar3,piVar3[1]);
      uVar6 = *(undefined8 *)(piVar3 + 5);
      *(undefined8 *)(param_1 + 7) = *(undefined8 *)(piVar3 + 3);
      *(undefined8 *)(param_1 + 9) = uVar6;
      uVar6 = *(undefined8 *)(piVar3 + 7);
      param_1[0xd] = piVar3[9];
      *(undefined8 *)(param_1 + 0xb) = uVar6;
    }
    param_1[0xe] = piVar3[10];
    uVar4 = 2;
  }
  else {
    if ((char)param_1[0xf] == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar3 + 4))();
    }
    uVar4 = (**(code **)(*param_1 + 0x14))(param_1,uVar4);
  }
  piVar3 = piVar2 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar5 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar5 == 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    std::__ndk1::__shared_weak_count::__release_weak();
    return uVar4;
  }
  return uVar4;
}


// ==== 001e0a9e  FUN_001e0a9e  size=4

undefined4 FUN_001e0a9e(void)

{
  return 3;
}


// ==== 001e0ad0  FUN_001e0ad0  size=150

undefined4 *
FUN_001e0ad0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_001e0b98_1_0057f2d0;
  param_1[1] = 0;
  local_18 = *param_2;
  local_14 = param_2[1];
  if (local_14 != 0) {
    piVar2 = (int *)(local_14 + 8);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  local_20 = *param_3;
  local_1c = param_3[1];
  if (local_1c != 0) {
    piVar2 = (int *)(local_1c + 8);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  local_28 = *param_4;
  local_24 = param_4[1];
  if (local_24 != 0) {
    piVar2 = (int *)(local_24 + 8);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  FUN_003cf9f0(param_1 + 3,&local_18,&local_20,&local_28);
  if (local_24 != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_1c != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_14 != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  return param_1;
}


// ==== 001e0bac  FUN_001e0bac  size=24

void FUN_001e0bac(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_001e0b98_1_0057f2d0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001e0bcc  FUN_001e0bcc  size=24

void FUN_001e0bcc(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0057f340;
  puVar1[1] = uVar2;
  return;
}


// ==== 001e0c3c  FUN_001e0c3c  size=222

void FUN_001e0c3c(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    return;
  }
  piVar4 = *(int **)(param_2 + 0x2c);
  if (piVar4 == (int *)0x0) {
LAB_001e0c64:
    piVar4 = *(int **)(param_2 + 0x24);
  }
  else {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 0) goto LAB_001e0c64;
    (**(code **)(*piVar4 + 8))(piVar4);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar4 = *(int **)(param_2 + 0x24);
  }
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar4 = *(int **)(param_2 + 0x1c);
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar4 = *(int **)(param_2 + 0x14);
      goto joined_r0x001e0cc6;
    }
  }
  piVar4 = *(int **)(param_2 + 0x14);
joined_r0x001e0cc6:
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 001e0d1c  FUN_001e0d1c  size=190

void FUN_001e0d1c(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *__dest;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  void *__src;
  
  iVar3 = param_1[1];
  if (param_2 <= (uint)(param_1[2] - iVar3 >> 3)) {
    if (param_2 != 0) {
      FUN_0057a3f4(iVar3,param_2 << 3);
      iVar3 = iVar3 + param_2 * 8;
    }
    param_1[1] = iVar3;
    return;
  }
  __src = (void *)*param_1;
  __n = iVar3 - (int)__src;
  uVar4 = param_2 + ((int)__n >> 3);
  if (0x1fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - (int)__src;
  uVar1 = iVar3 >> 2;
  if (uVar4 <= uVar1) {
    uVar4 = uVar1;
  }
  if (0xffffffe < (uint)(iVar3 >> 3)) {
    uVar4 = 0x1fffffff;
  }
  if (uVar4 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (0x1fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)__wrap__Znwj(uVar4 << 3);
  }
  pvVar2 = (void *)((int)__dest + ((int)__n >> 3) * 8);
  FUN_0057a3f4(pvVar2,param_2 << 3);
  if (0 < (int)__n) {
    memcpy(__dest,__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = __dest;
  param_1[1] = (void *)((int)pvVar2 + param_2 * 8);
  param_1[2] = (void *)((int)__dest + uVar4 * 8);
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001e0de0  FUN_001e0de0  size=188

void FUN_001e0de0(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *__dest;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  void *__src;
  
  iVar3 = param_1[1];
  if (param_2 <= (uint)(param_1[2] - iVar3 >> 1)) {
    if (param_2 != 0) {
      FUN_0057a3f4(iVar3,param_2 << 1);
      iVar3 = iVar3 + param_2 * 2;
    }
    param_1[1] = iVar3;
    return;
  }
  __src = (void *)*param_1;
  __n = iVar3 - (int)__src;
  uVar4 = param_2 + ((int)__n >> 1);
  if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  uVar1 = param_1[2] - (int)__src;
  if (uVar4 <= uVar1) {
    uVar4 = uVar1;
  }
  if (0x3ffffffe < (uint)((int)uVar1 >> 1)) {
    uVar4 = 0x7fffffff;
  }
  if (uVar4 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)__wrap__Znwj(uVar4 << 1);
  }
  pvVar2 = (void *)((int)__dest + ((int)__n >> 1) * 2);
  FUN_0057a3f4(pvVar2,param_2 << 1);
  if (0 < (int)__n) {
    memcpy(__dest,__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = __dest;
  param_1[1] = (void *)((int)pvVar2 + param_2 * 2);
  param_1[2] = (void *)((int)__dest + uVar4 * 2);
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001e0ea0  FUN_001e0ea0  size=284

void FUN_001e0ea0(int *param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  void *__src;
  size_t __n;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  
  puVar2 = (undefined8 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar2 >> 2) * -0x49249249)) {
    puVar4 = puVar2;
    if (param_2 != 0) {
      puVar4 = (undefined8 *)((int)puVar2 + param_2 * 0x1c);
      do {
        puVar7 = (undefined8 *)((int)puVar2 + 0x1c);
        *(undefined4 *)(puVar2 + 3) = 0;
        *(undefined4 *)(puVar2 + 2) = 0;
        *puVar2 = 0;
        puVar2[1] = 0x3f80000000000000;
        *(undefined4 *)((int)puVar2 + 0x14) = 0;
        puVar2 = puVar7;
      } while (puVar7 != puVar4);
    }
    param_1[1] = (int)puVar4;
    return;
  }
  iVar1 = (int)puVar2 - *param_1 >> 2;
  uVar6 = iVar1 * -0x49249249 + param_2;
  if (0x9249249 < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar6 <= (uint)(iVar3 * 0x6db6db6e)) {
    uVar6 = iVar3 * 0x6db6db6e;
  }
  if (0x4924923 < (uint)(iVar3 * -0x49249249)) {
    uVar6 = 0x9249249;
  }
  if (uVar6 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x9249249 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar6 * 0x1c);
  }
  puVar4 = (undefined8 *)(iVar3 + iVar1 * 4);
  puVar7 = (undefined8 *)((int)puVar4 + param_2 * 0x1c);
  puVar2 = puVar4;
  do {
    puVar5 = (undefined8 *)((int)puVar2 + 0x1c);
    *(undefined4 *)(puVar2 + 3) = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
    *puVar2 = 0;
    puVar2[1] = 0x3f80000000000000;
    *(undefined4 *)((int)puVar2 + 0x14) = 0;
    puVar2 = puVar5;
  } while (puVar5 != puVar7);
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar4 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)((int)puVar4 - __n);
  param_1[1] = (int)puVar7;
  param_1[2] = iVar3 + uVar6 * 0x1c;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001e0fd4  FUN_001e0fd4  size=484

void FUN_001e0fd4(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  puVar7 = (undefined4 *)*param_1;
  iVar3 = param_1[2];
  uVar11 = (int)param_3 - (int)param_2 >> 3;
  if ((uint)(iVar3 - (int)puVar7 >> 3) < uVar11) {
    if (puVar7 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)param_1[1];
      puVar9 = puVar7;
      if (puVar8 != puVar7) {
        do {
          piVar6 = (int *)puVar8[-1];
          if (piVar6 != (int *)0x0) {
            piVar4 = piVar6 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar4);
              iVar3 = *piVar4;
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 0) {
              (**(code **)(*piVar6 + 8))(piVar6);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          puVar8 = puVar8 + -2;
        } while (puVar8 != puVar7);
        puVar9 = (undefined4 *)*param_1;
      }
      param_1[1] = (int)puVar7;
      __wrap__ZdlPv(puVar9);
      iVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (int)param_3 - (int)param_2) {
      if (uVar11 <= (uint)(iVar3 >> 2)) {
        uVar11 = iVar3 >> 2;
      }
      if (0xffffffe < (uint)(iVar3 >> 3)) {
        uVar11 = 0x1fffffff;
      }
      if (uVar11 < 0x20000000) {
        puVar7 = (undefined4 *)__wrap__Znwj(uVar11 << 3);
        *param_1 = (int)puVar7;
        param_1[1] = (int)puVar7;
        param_1[2] = (int)(puVar7 + uVar11 * 2);
        for (; param_2 != param_3; param_2 = param_2 + 2) {
          iVar3 = param_2[1];
          *puVar7 = *param_2;
          puVar7[1] = iVar3;
          if (iVar3 != 0) {
            piVar6 = (int *)(iVar3 + 4);
            do {
              ExclusiveAccess(piVar6);
              bVar2 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar2);
            *piVar6 = *piVar6 + 1;
          }
          puVar7 = puVar7 + 2;
        }
        param_1[1] = (int)puVar7;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  puVar9 = (undefined4 *)((int)param_2 + (param_1[1] - (int)puVar7));
  uVar1 = param_1[1] - (int)puVar7 >> 3;
  puVar8 = param_3;
  if (uVar1 < uVar11) {
    puVar8 = puVar9;
  }
  for (; puVar8 != param_2; param_2 = param_2 + 2) {
    uVar5 = *param_2;
    iVar3 = param_2[1];
    if (iVar3 != 0) {
      piVar6 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
    }
    piVar6 = (int *)puVar7[1];
    *puVar7 = uVar5;
    puVar7[1] = iVar3;
    if (piVar6 != (int *)0x0) {
      piVar4 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    puVar7 = puVar7 + 2;
  }
  puVar10 = (undefined4 *)param_1[1];
  if (uVar11 <= uVar1) {
    for (; puVar10 != puVar7; puVar10 = puVar10 + -2) {
      piVar6 = (int *)puVar10[-1];
      if (piVar6 != (int *)0x0) {
        piVar4 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar6 + 8))(piVar6);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    param_1[1] = (int)puVar7;
    return;
  }
  while (puVar8 != param_3) {
    *puVar10 = *puVar9;
    iVar3 = puVar9[1];
    puVar10[1] = iVar3;
    if (iVar3 != 0) {
      piVar6 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
    }
    puVar10 = puVar10 + 2;
    puVar9 = puVar9 + 2;
    puVar8 = puVar9;
  }
  param_1[1] = (int)puVar10;
  return;
}


// ==== 001e11b8  FUN_001e11b8  size=34

int FUN_001e11b8(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "NSt6__ndk114default_deleteI22TrackedControllerStateEE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"NSt6__ndk114default_deleteI22TrackedControllerStateEE"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 001e11e0  FUN_001e11e0  size=34

int FUN_001e11e0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "NSt6__ndk114default_deleteI16TrackedHandStateEE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"NSt6__ndk114default_deleteI16TrackedHandStateEE"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 001e1214  FUN_001e1214  size=34

int FUN_001e1214(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrI19TrackedKeyboardDataE27__shared_ptr_default_deleteIS1_S1_EE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "NSt6__ndk110shared_ptrI19TrackedKeyboardDataE27__shared_ptr_default_deleteIS1_S1_EE"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 001e126c  FUN_001e126c  size=6

void FUN_001e126c(int param_1)

{
  FUN_001c6048(param_1 + 0x10);
  return;
}


// ==== 001e1272  FUN_001e1272  size=530

void FUN_001e1272(int *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float extraout_r0;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint unaff_r11;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  piVar5 = (int *)*param_3;
  uVar4 = param_2[1];
  uVar1 = ((uint)piVar5 ^ (uint)piVar5 >> 0x10) * -0x7a143595;
  uVar1 = (uVar1 ^ uVar1 >> 0xd) * -0x3d4d51cb;
  uVar1 = uVar1 ^ uVar1 >> 0x10;
  if (uVar4 != 0) {
    uVar2 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      unaff_r11 = uVar1 & uVar4 - 1;
    }
    else {
      unaff_r11 = uVar1;
      if (uVar4 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar4);
        unaff_r11 = extraout_r1;
      }
    }
    piVar6 = *(int **)(*param_2 + unaff_r11 * 4);
    if (piVar6 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001e133e;
          uVar2 = piVar6[1];
          bVar7 = uVar2 != uVar1;
          if (bVar7) {
            uVar2 = uVar2 & uVar4 - 1;
          }
          if (bVar7 && uVar2 != unaff_r11) goto LAB_001e133e;
        } while (*(int *)piVar6[2] != *piVar5);
      }
      else {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001e133e;
          uVar2 = piVar6[1];
          if (uVar2 != uVar1) {
            if (uVar4 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar4);
              uVar2 = extraout_r1_01;
            }
            if (uVar2 != unaff_r11) goto LAB_001e133e;
          }
        } while (*(int *)piVar6[2] != *piVar5);
      }
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = (int)piVar6;
      return;
    }
  }
LAB_001e133e:
  piVar5 = (int *)__wrap__Znwj(0x14);
  iVar3 = param_4[1];
  piVar5[2] = *param_4;
  piVar5[3] = iVar3;
  if (iVar3 != 0) {
    piVar6 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar6);
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = *piVar6 + 1;
  }
  iVar3 = param_2[3];
  fVar8 = (float)param_2[4];
  *piVar5 = 0;
  piVar5[1] = uVar1;
  *(char *)(piVar5 + 4) = (char)param_4[2];
  fVar9 = (float)VectorUnsignedToFloat(iVar3 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar2 = uVar2 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar2 < uVar4) {
      uVar2 = uVar4;
    }
    FUN_001c086c(param_2,uVar2);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r11 = uVar1 & uVar4 - 1;
    }
    else {
      unaff_r11 = uVar1;
      if (uVar4 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar4);
        unaff_r11 = extraout_r1_00;
      }
    }
  }
  iVar3 = *param_2;
  piVar6 = *(int **)(iVar3 + unaff_r11 * 4);
  if (piVar6 == (int *)0x0) {
    piVar6 = param_2 + 2;
    *piVar5 = *piVar6;
    *piVar6 = (int)piVar5;
    *(int **)(iVar3 + unaff_r11 * 4) = piVar6;
    if (*piVar5 == 0) goto LAB_001e146a;
    uVar1 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar1 = uVar1 & uVar4 - 1;
    }
    else if (uVar4 <= uVar1) {
      FUN_0057a3fc(uVar1,uVar4);
      uVar1 = extraout_r1_02;
    }
    piVar6 = (int *)(*param_2 + uVar1 * 4);
  }
  else {
    *piVar5 = *piVar6;
  }
  *piVar6 = (int)piVar5;
LAB_001e146a:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001e14be  FUN_001e14be  size=502

void FUN_001e14be(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float extraout_r0;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint unaff_r10;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  piVar5 = (int *)*param_3;
  uVar4 = param_2[1];
  uVar1 = ((uint)piVar5 ^ (uint)piVar5 >> 0x10) * -0x7a143595;
  uVar1 = (uVar1 ^ uVar1 >> 0xd) * -0x3d4d51cb;
  uVar1 = uVar1 ^ uVar1 >> 0x10;
  if (uVar4 != 0) {
    uVar2 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      unaff_r10 = uVar1 & uVar4 - 1;
    }
    else {
      unaff_r10 = uVar1;
      if (uVar4 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar4);
        unaff_r10 = extraout_r1;
      }
    }
    piVar6 = *(int **)(*param_2 + unaff_r10 * 4);
    if (piVar6 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001e15a0;
          uVar2 = piVar6[1];
          bVar7 = uVar2 != uVar1;
          if (bVar7) {
            uVar2 = uVar2 & uVar4 - 1;
          }
          if (bVar7 && uVar2 != unaff_r10) goto LAB_001e15a0;
        } while (*(int *)piVar6[2] != *piVar5);
      }
      else {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001e15a0;
          uVar2 = piVar6[1];
          if (uVar2 != uVar1) {
            if (uVar4 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar4);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != unaff_r10) goto LAB_001e15a0;
          }
        } while (*(int *)piVar6[2] != *piVar5);
      }
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = (int)piVar6;
      return;
    }
  }
LAB_001e15a0:
  piVar5 = (int *)__wrap__Znwj(0x14);
  piVar6 = (int *)*param_5;
  piVar5[2] = *piVar6;
  iVar3 = piVar6[1];
  piVar5[3] = iVar3;
  if (iVar3 != 0) {
    piVar6 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar6);
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = *piVar6 + 1;
  }
  iVar3 = param_2[3];
  fVar8 = (float)param_2[4];
  *(undefined1 *)(piVar5 + 4) = 0;
  fVar9 = (float)VectorUnsignedToFloat(iVar3 + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar5 = 0;
  piVar5[1] = uVar1;
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar2 = uVar2 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar2 < uVar4) {
      uVar2 = uVar4;
    }
    FUN_001c086c(param_2,uVar2);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r10 = uVar1 & uVar4 - 1;
    }
    else {
      unaff_r10 = uVar1;
      if (uVar4 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar4);
        unaff_r10 = extraout_r1_01;
      }
    }
  }
  iVar3 = *param_2;
  piVar6 = *(int **)(iVar3 + unaff_r10 * 4);
  if (piVar6 == (int *)0x0) {
    piVar6 = param_2 + 2;
    *piVar5 = *piVar6;
    *piVar6 = (int)piVar5;
    *(int **)(iVar3 + unaff_r10 * 4) = piVar6;
    if (*piVar5 == 0) goto LAB_001e169a;
    uVar1 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar1 = uVar1 & uVar4 - 1;
    }
    else if (uVar4 <= uVar1) {
      FUN_0057a3fc(uVar1,uVar4);
      uVar1 = extraout_r1_02;
    }
    piVar6 = (int *)(*param_2 + uVar1 * 4);
  }
  else {
    *piVar5 = *piVar6;
  }
  *piVar6 = (int)piVar5;
LAB_001e169a:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001e16ee  FUN_001e16ee  size=460

void FUN_001e16ee(undefined1 (*param_1) [12],float *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 (*pauVar15) [12];
  undefined1 (*pauVar16) [12];
  undefined1 (*pauVar17) [12];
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
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  
  fVar18 = (float)*(undefined8 *)*param_1;
  fVar19 = (float)((ulonglong)*(undefined8 *)*param_1 >> 0x20);
  auVar12 = *param_1;
  auVar8 = *param_1;
  fVar20 = (float)*(undefined8 *)(*param_1 + 8);
  fVar21 = (float)((ulonglong)*(undefined8 *)(*param_1 + 8) >> 0x20);
  pauVar15 = (undefined1 (*) [12])(param_1[1] + 4);
  pauVar17 = (undefined1 (*) [12])(param_1[2] + 8);
  fVar34 = *param_2;
  pauVar16 = param_1 + 4;
  fVar22 = (float)*(undefined8 *)*pauVar15;
  fVar23 = (float)((ulonglong)*(undefined8 *)*pauVar15 >> 0x20);
  auVar11 = *pauVar15;
  auVar7 = *pauVar15;
  fVar24 = (float)*(undefined8 *)param_1[2];
  fVar25 = (float)((ulonglong)*(undefined8 *)param_1[2] >> 0x20);
  fVar35 = param_2[1];
  fVar36 = param_2[2];
  fVar26 = (float)*(undefined8 *)*pauVar17;
  fVar27 = (float)((ulonglong)*(undefined8 *)*pauVar17 >> 0x20);
  auVar13 = *pauVar17;
  auVar9 = *pauVar17;
  fVar28 = (float)*(undefined8 *)(param_1[3] + 4);
  fVar29 = (float)((ulonglong)*(undefined8 *)(param_1[3] + 4) >> 0x20);
  fVar37 = param_2[3];
  fVar30 = (float)*(undefined8 *)*pauVar16;
  fVar31 = (float)((ulonglong)*(undefined8 *)*pauVar16 >> 0x20);
  auVar14 = *pauVar16;
  auVar10 = *pauVar16;
  fVar32 = (float)*(undefined8 *)(param_1[4] + 8);
  fVar33 = (float)((ulonglong)*(undefined8 *)(param_1[4] + 8) >> 0x20);
  *(float *)param_1[1] = fVar21 * fVar34 + fVar25 * fVar35 + fVar29 * fVar36 + fVar33 * fVar37;
  *(float *)(*param_1 + 8) = fVar20 * fVar34 + fVar24 * fVar35 + fVar28 * fVar36 + fVar32 * fVar37;
  *(float *)(*param_1 + 4) = fVar19 * fVar34 + fVar23 * fVar35 + fVar27 * fVar36 + fVar31 * fVar37;
  *(float *)*param_1 = fVar18 * fVar34 + fVar22 * fVar35 + fVar26 * fVar36 + fVar30 * fVar37;
  fVar34 = param_2[4];
  fVar35 = param_2[5];
  fVar36 = param_2[6];
  fVar37 = param_2[7];
  *(float *)(param_1[2] + 4) = fVar21 * fVar34 + fVar25 * fVar35 + fVar29 * fVar36 + fVar33 * fVar37
  ;
  *(float *)param_1[2] = fVar20 * fVar34 + fVar24 * fVar35 + fVar28 * fVar36 + fVar32 * fVar37;
  *(float *)(param_1[1] + 8) = fVar19 * fVar34 + fVar23 * fVar35 + fVar27 * fVar36 + fVar31 * fVar37
  ;
  *(float *)(param_1[1] + 4) = fVar18 * fVar34 + fVar22 * fVar35 + fVar26 * fVar36 + fVar30 * fVar37
  ;
  uVar1 = CONCAT44(param_2[9],param_2[9]);
  auVar38._8_8_ = uVar1;
  auVar38._0_8_ = uVar1;
  uVar1 = CONCAT44(param_2[8],param_2[8]);
  auVar41._8_8_ = uVar1;
  auVar41._0_8_ = uVar1;
  auVar47._12_4_ = fVar25;
  auVar47._0_12_ = auVar7;
  auVar39 = FloatVectorMult(auVar47,auVar38,2,0x20);
  auVar42._12_4_ = fVar21;
  auVar42._0_12_ = auVar8;
  auVar42 = FloatVectorMult(auVar42,auVar41,2,0x20);
  uVar1 = CONCAT44(param_2[10],param_2[10]);
  auVar46._8_8_ = uVar1;
  auVar46._0_8_ = uVar1;
  auVar3._12_4_ = fVar29;
  auVar3._0_12_ = auVar9;
  auVar47 = FloatVectorMult(auVar3,auVar46,2,0x20);
  auVar42 = FloatVectorAdd(auVar42,auVar39,2);
  uVar1 = CONCAT44(param_2[0xb],param_2[0xb]);
  auVar43._8_8_ = uVar1;
  auVar43._0_8_ = uVar1;
  auVar5._12_4_ = fVar33;
  auVar5._0_12_ = auVar10;
  auVar39 = FloatVectorMult(auVar5,auVar43,2,0x20);
  auVar42 = FloatVectorAdd(auVar42,auVar47,2);
  auVar42 = FloatVectorAdd(auVar42,auVar39,2);
  *(longlong *)*pauVar17 = auVar42._0_8_;
  *(longlong *)(param_1[3] + 4) = auVar42._8_8_;
  uVar1 = CONCAT44(param_2[0xd],param_2[0xd]);
  auVar40._8_8_ = uVar1;
  auVar40._0_8_ = uVar1;
  uVar1 = CONCAT44(param_2[0xc],param_2[0xc]);
  auVar44._8_8_ = uVar1;
  auVar44._0_8_ = uVar1;
  auVar2._12_4_ = fVar25;
  auVar2._0_12_ = auVar11;
  auVar42 = FloatVectorMult(auVar2,auVar40,2,0x20);
  auVar39._12_4_ = fVar21;
  auVar39._0_12_ = auVar12;
  auVar39 = FloatVectorMult(auVar39,auVar44,2,0x20);
  uVar1 = CONCAT44(param_2[0xe],param_2[0xe]);
  auVar48._8_8_ = uVar1;
  auVar48._0_8_ = uVar1;
  auVar4._12_4_ = fVar29;
  auVar4._0_12_ = auVar13;
  auVar47 = FloatVectorMult(auVar4,auVar48,2,0x20);
  auVar42 = FloatVectorAdd(auVar39,auVar42,2);
  uVar1 = CONCAT44(param_2[0xf],param_2[0xf]);
  auVar45._8_8_ = uVar1;
  auVar45._0_8_ = uVar1;
  auVar6._12_4_ = fVar33;
  auVar6._0_12_ = auVar14;
  auVar39 = FloatVectorMult(auVar6,auVar45,2,0x20);
  auVar42 = FloatVectorAdd(auVar42,auVar47,2);
  auVar42 = FloatVectorAdd(auVar42,auVar39,2);
  *(longlong *)*pauVar16 = auVar42._0_8_;
  *(longlong *)(param_1[4] + 8) = auVar42._8_8_;
  return;
}


// ==== 001e18bc  FUN_001e18bc  size=326

void FUN_001e18bc(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  puVar3 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar3 >> 3) * -0x33333333)) {
    puVar5 = puVar3;
    if (param_2 != 0) {
      puVar5 = puVar3 + param_2 * 10;
      do {
        *puVar3 = 0x3f800000;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0x3f800000;
        puVar3[8] = 0x3f800000;
        puVar3[9] = 0x3f800000;
        puVar4 = puVar3 + 10;
        puVar3[1] = 0;
        puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar3 = puVar4;
      } while (puVar4 != puVar5);
    }
    param_1[1] = (int)puVar5;
    return;
  }
  iVar1 = (int)puVar3 - *param_1 >> 3;
  uVar8 = iVar1 * -0x33333333 + param_2;
  if (0x6666666 < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar7 = param_1[2] - *param_1 >> 3;
  if (uVar8 <= (uint)(iVar7 * -0x66666666)) {
    uVar8 = iVar7 * -0x66666666;
  }
  if (0x3333332 < (uint)(iVar7 * -0x33333333)) {
    uVar8 = 0x6666666;
  }
  if (uVar8 == 0) {
    iVar7 = 0;
  }
  else {
    if (0x6666666 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar7 = __wrap__Znwj(uVar8 * 0x28);
  }
  puVar3 = (undefined4 *)(iVar7 + iVar1 * 8);
  puVar4 = puVar3 + param_2 * 10;
  puVar5 = puVar3;
  do {
    *puVar5 = 0x3f800000;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0x3f800000;
    puVar5[8] = 0x3f800000;
    puVar5[9] = 0x3f800000;
    puVar9 = puVar5 + 10;
    puVar5[1] = 0;
    puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar5[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar5 = puVar9;
  } while (puVar9 != puVar4);
  puVar6 = (undefined4 *)*param_1;
  puVar5 = puVar3;
  puVar9 = (undefined4 *)param_1[1];
  if ((undefined4 *)param_1[1] != puVar6) {
    do {
      puVar2 = puVar9 + -10;
      puVar3 = puVar5 + -10;
      *puVar3 = *puVar2;
      puVar5[-9] = puVar9[-9];
      puVar5[-8] = puVar9[-8];
      puVar5[-7] = puVar9[-7];
      puVar5[-6] = puVar9[-6];
      puVar5[-5] = puVar9[-5];
      puVar5[-4] = puVar9[-4];
      puVar5[-3] = puVar9[-3];
      puVar5[-2] = puVar9[-2];
      puVar5[-1] = puVar9[-1];
      puVar5 = puVar3;
      puVar9 = puVar2;
    } while (puVar6 != puVar2);
    puVar6 = (undefined4 *)*param_1;
  }
  *param_1 = (int)puVar3;
  param_1[1] = (int)puVar4;
  param_1[2] = iVar7 + uVar8 * 0x28;
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  __wrap__ZdlPv();
  return;
}


// ==== 001e215c  FUN_001e215c  size=10

void FUN_001e215c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined2 *)(param_1 + 2) = 1;
  return;
}


// ==== 001e22ec  FUN_001e22ec  size=6

void FUN_001e22ec(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}


// ==== 001e22f4  FUN_001e22f4  size=1122

void FUN_001e22f4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[1] = &PTR_FUN_001e6568_1_0057f44c;
  *param_1 = &PTR_LAB_001e6484_1_0057f428;
  param_1[2] = *param_2;
  param_1[3] = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = uVar1;
  param_1[0x39] = uVar2;
  param_1[0x3a] = uVar3;
  param_1[0x5f] = 0;
  param_1[0x60] = uVar1;
  param_1[0x61] = uVar2;
  param_1[0x62] = uVar3;
  param_1[100] = 0;
  param_1[0x65] = uVar1;
  param_1[0x66] = uVar2;
  param_1[0x67] = uVar3;
  param_1[0x69] = 0;
  param_1[0x6a] = uVar1;
  param_1[0x6b] = uVar2;
  param_1[0x6c] = uVar3;
  *(undefined4 *)((int)param_1 + 0x242) = 0;
  *(undefined4 *)((int)param_1 + 0x246) = uVar1;
  *(undefined4 *)((int)param_1 + 0x24a) = uVar2;
  *(undefined4 *)((int)param_1 + 0x24e) = uVar3;
  param_1[0x8e] = 0;
  param_1[0x8f] = uVar1;
  param_1[0x90] = uVar2;
  param_1[0x91] = uVar3;
  param_1[0x8a] = 0;
  param_1[0x8b] = uVar1;
  param_1[0x8c] = uVar2;
  param_1[0x8d] = uVar3;
  param_1[0x86] = 0;
  param_1[0x87] = uVar1;
  param_1[0x88] = uVar2;
  param_1[0x89] = uVar3;
  param_1[0x82] = 0;
  param_1[0x83] = uVar1;
  param_1[0x84] = uVar2;
  param_1[0x85] = uVar3;
  param_1[0x7e] = 0;
  param_1[0x7f] = uVar1;
  param_1[0x80] = uVar2;
  param_1[0x81] = uVar3;
  param_1[0x7a] = 0;
  param_1[0x7b] = uVar1;
  param_1[0x7c] = uVar2;
  param_1[0x7d] = uVar3;
  param_1[0x76] = 0;
  param_1[0x77] = uVar1;
  param_1[0x78] = uVar2;
  param_1[0x79] = uVar3;
  param_1[0x9e] = 0;
  param_1[0x9f] = uVar1;
  param_1[0xa0] = uVar2;
  param_1[0xa1] = uVar3;
  param_1[0x9b] = 0;
  param_1[0x9c] = uVar1;
  param_1[0x9d] = uVar2;
  param_1[0x9e] = uVar3;
  *(undefined4 *)((int)param_1 + 0x2aa) = 0;
  *(undefined4 *)((int)param_1 + 0x2ae) = uVar1;
  *(undefined4 *)((int)param_1 + 0x2b2) = uVar2;
  *(undefined4 *)((int)param_1 + 0x2b6) = uVar3;
  param_1[0xa8] = 0;
  param_1[0xa9] = uVar1;
  param_1[0xaa] = uVar2;
  param_1[0xab] = uVar3;
  param_1[0xb9] = 0;
  param_1[0xba] = uVar1;
  param_1[0xbb] = uVar2;
  param_1[0xbc] = uVar3;
  param_1[0xc6] = 0;
  param_1[199] = uVar1;
  param_1[200] = uVar2;
  param_1[0xc9] = uVar3;
  param_1[0xc2] = 0;
  param_1[0xc3] = uVar1;
  param_1[0xc4] = uVar2;
  param_1[0xc5] = uVar3;
  param_1[0xa3] = 0;
  param_1[0xa4] = uVar1;
  param_1[0xa5] = uVar2;
  param_1[0xa6] = uVar3;
  param_1[0xd5] = 0;
  param_1[0xd6] = uVar1;
  param_1[0xd7] = uVar2;
  param_1[0xd8] = uVar3;
  param_1[0xd0] = 0;
  param_1[0xd1] = uVar1;
  param_1[0xd2] = uVar2;
  param_1[0xd3] = uVar3;
  param_1[0xcb] = 0;
  param_1[0xcc] = uVar1;
  param_1[0xcd] = uVar2;
  param_1[0xce] = uVar3;
  *(undefined4 *)((int)param_1 + 0x3fa) = 0;
  *(undefined4 *)((int)param_1 + 0x3fe) = uVar1;
  *(undefined4 *)((int)param_1 + 0x402) = uVar2;
  *(undefined4 *)((int)param_1 + 0x406) = uVar3;
  param_1[0xfc] = 0;
  param_1[0xfd] = uVar1;
  param_1[0xfe] = uVar2;
  param_1[0xff] = uVar3;
  param_1[0xf8] = 0;
  param_1[0xf9] = uVar1;
  param_1[0xfa] = uVar2;
  param_1[0xfb] = uVar3;
  param_1[0xf4] = 0;
  param_1[0xf5] = uVar1;
  param_1[0xf6] = uVar2;
  param_1[0xf7] = uVar3;
  param_1[0xf0] = 0;
  param_1[0xf1] = uVar1;
  param_1[0xf2] = uVar2;
  param_1[0xf3] = uVar3;
  param_1[0xec] = 0;
  param_1[0xed] = uVar1;
  param_1[0xee] = uVar2;
  param_1[0xef] = uVar3;
  param_1[0xe8] = 0;
  param_1[0xe9] = uVar1;
  param_1[0xea] = uVar2;
  param_1[0xeb] = uVar3;
  param_1[0xe4] = 0;
  param_1[0xe5] = uVar1;
  param_1[0xe6] = uVar2;
  param_1[0xe7] = uVar3;
  param_1[0x10c] = 0;
  param_1[0x10d] = uVar1;
  param_1[0x10e] = uVar2;
  param_1[0x10f] = uVar3;
  param_1[0x109] = 0;
  param_1[0x10a] = uVar1;
  param_1[0x10b] = uVar2;
  param_1[0x10c] = uVar3;
  *(undefined4 *)((int)param_1 + 0x462) = 0;
  *(undefined4 *)((int)param_1 + 0x466) = uVar1;
  *(undefined4 *)((int)param_1 + 0x46a) = uVar2;
  *(undefined4 *)((int)param_1 + 0x46e) = uVar3;
  param_1[0x116] = 0;
  param_1[0x117] = uVar1;
  param_1[0x118] = uVar2;
  param_1[0x119] = uVar3;
  param_1[0x127] = 0;
  param_1[0x128] = uVar1;
  param_1[0x129] = uVar2;
  param_1[0x12a] = uVar3;
  param_1[0x134] = 0;
  param_1[0x135] = uVar1;
  param_1[0x136] = uVar2;
  param_1[0x137] = uVar3;
  param_1[0x130] = 0;
  param_1[0x131] = uVar1;
  param_1[0x132] = uVar2;
  param_1[0x133] = uVar3;
  param_1[0x111] = 0;
  param_1[0x112] = uVar1;
  param_1[0x113] = uVar2;
  param_1[0x114] = uVar3;
  param_1[0x143] = 0;
  param_1[0x144] = uVar1;
  param_1[0x145] = uVar2;
  param_1[0x146] = uVar3;
  param_1[0x13e] = 0;
  param_1[0x13f] = uVar1;
  param_1[0x140] = uVar2;
  param_1[0x141] = uVar3;
  param_1[0x139] = 0;
  param_1[0x13a] = uVar1;
  param_1[0x13b] = uVar2;
  param_1[0x13c] = uVar3;
  *(undefined4 *)((int)param_1 + 0x5aa) = 0;
  *(undefined4 *)((int)param_1 + 0x5ae) = uVar1;
  *(undefined4 *)((int)param_1 + 0x5b2) = uVar2;
  *(undefined4 *)((int)param_1 + 0x5b6) = uVar3;
  param_1[0x168] = 0;
  param_1[0x169] = uVar1;
  param_1[0x16a] = uVar2;
  param_1[0x16b] = uVar3;
  param_1[0x164] = 0;
  param_1[0x165] = uVar1;
  param_1[0x166] = uVar2;
  param_1[0x167] = uVar3;
  param_1[0x160] = 0;
  param_1[0x161] = uVar1;
  param_1[0x162] = uVar2;
  param_1[0x163] = uVar3;
  param_1[10] = 0;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  param_1[0x15c] = 0;
  param_1[0x15d] = uVar1;
  param_1[0x15e] = uVar2;
  param_1[0x15f] = uVar3;
  param_1[0xe] = 0;
  param_1[0xf] = uVar1;
  param_1[0x10] = uVar2;
  param_1[0x11] = uVar3;
  param_1[0x158] = 0;
  param_1[0x159] = uVar1;
  param_1[0x15a] = uVar2;
  param_1[0x15b] = uVar3;
  param_1[0x12] = 0;
  param_1[0x13] = uVar1;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar3;
  param_1[0x154] = 0;
  param_1[0x155] = uVar1;
  param_1[0x156] = uVar2;
  param_1[0x157] = uVar3;
  param_1[0x16] = 0;
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar2;
  param_1[0x19] = uVar3;
  param_1[0x150] = 0;
  param_1[0x151] = uVar1;
  param_1[0x152] = uVar2;
  param_1[0x153] = uVar3;
  param_1[0x1a] = 0;
  param_1[0x1b] = uVar1;
  param_1[0x1c] = uVar2;
  param_1[0x1d] = uVar3;
  param_1[0x178] = 0;
  param_1[0x179] = uVar1;
  param_1[0x17a] = uVar2;
  param_1[0x17b] = uVar3;
  param_1[0x1e] = 0;
  param_1[0x1f] = uVar1;
  param_1[0x20] = uVar2;
  param_1[0x21] = uVar3;
  param_1[0x175] = 0;
  param_1[0x176] = uVar1;
  param_1[0x177] = uVar2;
  param_1[0x178] = uVar3;
  param_1[0x22] = 0;
  param_1[0x23] = uVar1;
  param_1[0x24] = uVar2;
  param_1[0x25] = uVar3;
  *(undefined4 *)((int)param_1 + 0x612) = 0;
  *(undefined4 *)((int)param_1 + 0x616) = uVar1;
  *(undefined4 *)((int)param_1 + 0x61a) = uVar2;
  *(undefined4 *)((int)param_1 + 0x61e) = uVar3;
  *(undefined4 *)((int)param_1 + 0x92) = 0;
  *(undefined4 *)((int)param_1 + 0x96) = uVar1;
  *(undefined4 *)((int)param_1 + 0x9a) = uVar2;
  *(undefined4 *)((int)param_1 + 0x9e) = uVar3;
  param_1[0x182] = 0;
  param_1[0x183] = uVar1;
  param_1[0x184] = uVar2;
  param_1[0x185] = uVar3;
  param_1[0x32] = 0;
  param_1[0x33] = uVar1;
  param_1[0x34] = uVar2;
  param_1[0x35] = uVar3;
  param_1[0x193] = 0;
  param_1[0x194] = uVar1;
  param_1[0x195] = uVar2;
  param_1[0x196] = uVar3;
  param_1[0x2f] = 0;
  param_1[0x30] = uVar1;
  param_1[0x31] = uVar2;
  param_1[0x32] = uVar3;
  param_1[0x1a0] = 0;
  param_1[0x1a1] = uVar1;
  param_1[0x1a2] = uVar2;
  param_1[0x1a3] = uVar3;
  param_1[0x3c] = 0;
  param_1[0x3d] = uVar1;
  param_1[0x3e] = uVar2;
  param_1[0x3f] = uVar3;
  param_1[0x19c] = 0;
  param_1[0x19d] = uVar1;
  param_1[0x19e] = uVar2;
  param_1[0x19f] = uVar3;
  *(undefined4 *)((int)param_1 + 0xfa) = 0;
  *(undefined4 *)((int)param_1 + 0xfe) = uVar1;
  *(undefined4 *)((int)param_1 + 0x102) = uVar2;
  *(undefined4 *)((int)param_1 + 0x106) = uVar3;
  param_1[0x17d] = 0;
  param_1[0x17e] = uVar1;
  param_1[0x17f] = uVar2;
  param_1[0x180] = uVar3;
  param_1[0x4d] = 0;
  param_1[0x4e] = uVar1;
  param_1[0x4f] = uVar2;
  param_1[0x50] = uVar3;
  param_1[0x1af] = 0;
  param_1[0x1b0] = uVar1;
  param_1[0x1b1] = uVar2;
  param_1[0x1b2] = uVar3;
  param_1[0x56] = 0;
  param_1[0x57] = uVar1;
  param_1[0x58] = uVar2;
  param_1[0x59] = uVar3;
  param_1[0x1aa] = 0;
  param_1[0x1ab] = uVar1;
  param_1[0x1ac] = uVar2;
  param_1[0x1ad] = uVar3;
  param_1[0x5a] = 0;
  param_1[0x5b] = uVar1;
  param_1[0x5c] = uVar2;
  param_1[0x5d] = uVar3;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)((int)param_1 + 0x11f) = 0;
  *(undefined4 *)((int)param_1 + 0x1cd) = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0x121] = 0;
  param_1[0x14d] = 0;
  param_1[0x18d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x21) = 0;
  *(undefined4 *)((int)param_1 + 0x1d) = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  param_1[0x2e] = 0x7fffffff;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  param_1[0x43] = 0;
  param_1[0x36] = 0x3f800000;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  *(undefined4 *)((int)param_1 + 0x141) = 0;
  *(undefined4 *)((int)param_1 + 0x145) = 0;
  param_1[0x6d] = 0x3f800000;
  param_1[0x68] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  param_1[99] = 0x3f800000;
  param_1[0x70] = 0;
  param_1[0x71] = 0xffffffff;
  param_1[0x5e] = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x1d1) = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  *(undefined2 *)(param_1 + 0x97) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0x7fffffff;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  *(undefined1 *)(param_1 + 0xc1) = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  *(undefined2 *)(param_1 + 0xb0) = 0;
  param_1[0xaf] = 0;
  param_1[0xa2] = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x2cf) = 0;
  *(undefined4 *)((int)param_1 + 0x2f5) = 0;
  *(undefined4 *)((int)param_1 + 0x2f1) = 0;
  param_1[0xd9] = 0x3f800000;
  param_1[0xd4] = 0x3f800000;
  param_1[0xcf] = 0x3f800000;
  param_1[0x107] = 0;
  param_1[0x106] = 0;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0xda) = 0;
  param_1[0xca] = 0x3f800000;
  param_1[0xde] = 0;
  param_1[0xdf] = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x389) = 0;
  *(undefined4 *)((int)param_1 + 0x385) = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  *(undefined2 *)(param_1 + 0x105) = 0;
  param_1[0x108] = 0x7fffffff;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  *(undefined1 *)(param_1 + 0x12f) = 0;
  param_1[0x12d] = 0;
  param_1[0x12e] = 0;
  *(undefined1 *)(param_1 + 0x126) = 0;
  *(undefined2 *)(param_1 + 0x11e) = 0;
  param_1[0x11d] = 0;
  param_1[0x110] = 0x3f800000;
  param_1[0x120] = 0;
  *(undefined4 *)((int)param_1 + 0x487) = 0;
  *(undefined4 *)((int)param_1 + 0x4ad) = 0;
  *(undefined4 *)((int)param_1 + 0x4a9) = 0;
  param_1[0x147] = 0x3f800000;
  param_1[0x142] = 0x3f800000;
  param_1[0x13d] = 0x3f800000;
  param_1[0x173] = 0;
  param_1[0x172] = 0;
  *(undefined1 *)(param_1 + 0x148) = 0;
  param_1[0x138] = 0x3f800000;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0xffffffff;
  param_1[0x14c] = 0;
  *(undefined4 *)((int)param_1 + 0x539) = 0;
  *(undefined4 *)((int)param_1 + 0x535) = 0;
  param_1[0x16f] = 0;
  param_1[0x170] = 0;
  *(undefined2 *)(param_1 + 0x171) = 0;
  param_1[0x174] = 0x7fffffff;
  param_1[400] = 0;
  param_1[0x191] = 0;
  *(undefined1 *)(param_1 + 0x19b) = 0;
  param_1[0x199] = 0;
  param_1[0x19a] = 0;
  *(undefined1 *)(param_1 + 0x192) = 0;
  *(undefined2 *)(param_1 + 0x18a) = 0;
  param_1[0x189] = 0;
  param_1[0x17c] = 0x3f800000;
  param_1[0x18c] = 0;
  *(undefined4 *)((int)param_1 + 0x637) = 0;
  *(undefined4 *)((int)param_1 + 0x65d) = 0;
  *(undefined4 *)((int)param_1 + 0x659) = 0;
  param_1[0x1b3] = 0x3f800000;
  param_1[0x1ae] = 0x3f800000;
  param_1[0x1a9] = 0x3f800000;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = uVar1;
  param_1[0x1a7] = uVar2;
  param_1[0x1a8] = uVar3;
  *(undefined1 *)(param_1 + 0x1bc) = 0;
  param_1[0x1bb] = 0;
  *(undefined1 *)(param_1 + 0x1ba) = 0;
  param_1[0x1b9] = 0;
  *(undefined1 *)(param_1 + 0x1b8) = 0;
  *(undefined1 *)(param_1 + 0x1b6) = 0;
  *(undefined1 *)(param_1 + 0x1b4) = 0;
  param_1[0x1a4] = 0x3f800000;
  return;
}


// ==== 001eba30  FUN_001eba30  size=434

void FUN_001eba30(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r9;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar4 = param_2[1];
  uVar6 = *param_3;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r9 = uVar4 - 1 & uVar6;
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
LAB_001eba9c:
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_001ebae4;
          uVar1 = piVar5[1];
          bVar7 = uVar1 != uVar6;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r9) goto LAB_001ebae4;
        } while (piVar5[2] != uVar6);
LAB_001ebab4:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar5;
        return;
      }
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1;
      }
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_001ebae4;
            uVar1 = piVar5[1];
            if (uVar1 != uVar6) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_001ebae4;
            }
          } while (piVar5[2] != uVar6);
          goto LAB_001ebab4;
        }
        goto LAB_001eba9c;
      }
    }
  }
LAB_001ebae4:
  piVar5 = (int *)__wrap__Znwj(0x10);
  fVar8 = (float)param_2[4];
  iVar2 = *(int *)*param_5;
  fVar9 = (float)VectorUnsignedToFloat(param_2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar5 = 0;
  piVar5[1] = uVar6;
  piVar5[2] = iVar2;
  piVar5[3] = 0;
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r9 = uVar6 & uVar4 - 1;
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar5 = *piVar3;
    *piVar3 = (int)piVar5;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar3;
    if (*piVar5 == 0) goto LAB_001ebbca;
    uVar6 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar6 = uVar6 & uVar4 - 1;
    }
    else if (uVar4 <= uVar6) {
      FUN_0057a3fc(uVar6,uVar4);
      uVar6 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar6 * 4);
  }
  else {
    *piVar5 = *piVar3;
  }
  *piVar3 = (int)piVar5;
LAB_001ebbca:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001ebc00  FUN_001ebc00  size=238

undefined4 FUN_001ebc00(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_28 [2];
  char local_20;
  
  uVar6 = param_1[1];
  if (uVar6 != 0) {
    uVar5 = *param_2;
    uVar2 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar7 = uVar6 - 1 & uVar5;
    }
    else {
      uVar7 = uVar5;
      if (uVar6 <= uVar5) {
        FUN_0057a3fc(uVar5,uVar6);
        uVar7 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*param_1 + uVar7 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r4 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (unaff_r4[1] == uVar5) {
            if (unaff_r4[2] == uVar5) {
LAB_001ebcb8:
              FUN_001b55a4(local_28,param_1,unaff_r4);
              iVar1 = local_28[0];
              local_28[0] = 0;
              if (iVar1 != 0) {
                if ((local_20 != '\0') &&
                   (iVar4 = *(int *)(iVar1 + 0xc), *(undefined4 *)(iVar1 + 0xc) = 0, iVar4 != 0)) {
                  FUN_001ec078();
                  __wrap__ZdlPv();
                }
                __wrap__ZdlPv(iVar1);
              }
              return 1;
            }
          }
          else if ((unaff_r4[1] & uVar6 - 1) != uVar7) {
            return 0;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar2 = unaff_r4[1];
          if (uVar2 == uVar5) {
            if (unaff_r4[2] == uVar5) goto LAB_001ebcb8;
          }
          else {
            if (uVar6 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar6);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar7) {
              return 0;
            }
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  return 0;
}


// ==== 0020422c  FUN_0020422c  size=34

int FUN_0020422c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17TrackedControllerC1ERK22TrackedControllerStateR10ModelCacheiR12PoseProviderE3$_0") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN17TrackedControllerC1ERK22TrackedControllerStateR10ModelCacheiR12PoseProviderE3$_0"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


