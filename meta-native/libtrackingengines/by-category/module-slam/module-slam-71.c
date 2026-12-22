// module-slam part 71 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a2c564  FUN_00a2c564  [none]
//   00a2c6f0  FUN_00a2c6f0  [none]
//   00a2c878  FUN_00a2c878  [none]
//   00a2cad8  FUN_00a2cad8  [none]
//   00a2cc38  FUN_00a2cc38  [none]
//   00a2ce98  FUN_00a2ce98  [none]
//   00a2cff8  FUN_00a2cff8  [none]
//   00a2d024  FUN_00a2d024  [none]
//   00a2d040  FUN_00a2d040  [none]
//   00a2d088  FUN_00a2d088  [none]
//   00a2d094  FUN_00a2d094  [none]
//   00a2d42c  FUN_00a2d42c  [none]
//   00a2d6e0  FUN_00a2d6e0  [none]
//   00a2d918  FUN_00a2d918  [none]
//   00a2da64  FUN_00a2da64  [none]
//   00a2dba0  FUN_00a2dba0  [none]
//   00a2dd70  FUN_00a2dd70  [none]
//   00a2de18  FUN_00a2de18  [none]
//   00a2dfa4  FUN_00a2dfa4  [none]
//   00a2e12c  FUN_00a2e12c  [none]
//   00a2e2a8  FUN_00a2e2a8  [none]
//   00a2e424  FUN_00a2e424  [none]
//   00a2e450  FUN_00a2e450  [none]
//   00a2e46c  FUN_00a2e46c  [none]
//   00a2e504  FUN_00a2e504  [none]
//   00a2e54c  FUN_00a2e54c  [none]
//   00a2e558  FUN_00a2e558  [none]
//   00a2e82c  FUN_00a2e82c  [none]
//   00a2e9bc  FUN_00a2e9bc  [none]
//   00a2eb84  FUN_00a2eb84  [none]
//   00a2ed5c  FUN_00a2ed5c  [none]
//   00a2ee54  FUN_00a2ee54  [none]
//   00a2ef70  FUN_00a2ef70  [none]
//   00a2f004  FUN_00a2f004  [none]
//   00a2f0e8  FUN_00a2f0e8  [none]
//   00a2f1e0  FUN_00a2f1e0  [none]
//   00a2f2fc  FUN_00a2f2fc  [none]
//   00a2f3d0  FUN_00a2f3d0  [none]
//   00a2f4c0  FUN_00a2f4c0  [none]
//   00a2f594  FUN_00a2f594  [none]
//   00a2f684  FUN_00a2f684  [none]
//   00a2f7a4  FUN_00a2f7a4  [none]
//   00a2fc24  FUN_00a2fc24  [none]
//   00a2fcdc  FUN_00a2fcdc  [none]
//   00a2fe58  FUN_00a2fe58  [none]
//   00a300f0  FUN_00a300f0  [none]
//   00a30340  FUN_00a30340  [none]
//   00a30594  FUN_00a30594  [none]
//   00a3086c  FUN_00a3086c  [none]
//   00a30c60  FUN_00a30c60  [none]
//   00a30d4c  FUN_00a30d4c  [none]
//   00a30ee0  FUN_00a30ee0  [none]
//   00a31170  FUN_00a31170  [none]
//   00a313ac  FUN_00a313ac  [none]
//   00a31440  FUN_00a31440  [none]
//   00a315a4  FUN_00a315a4  [none]
//   00a316c4  FUN_00a316c4  [none]
//   00a31928  FUN_00a31928  [none]
//   00a31a5c  FUN_00a31a5c  [none]
//   00a31bf8  FUN_00a31bf8  [none]
//   00a31c9c  FUN_00a31c9c  [none]
//   00a31dbc  FUN_00a31dbc  [none]
//   00a31f24  FUN_00a31f24  [none]
//   00a32038  FUN_00a32038  [none]
//   00a32274  FUN_00a32274  [none]
//   00a32318  FUN_00a32318  [none]
//   00a325c0  FUN_00a325c0  [none]
//   00a325f0  FUN_00a325f0  [none]
//   00a3260c  FUN_00a3260c  [none]
//   00a32654  FUN_00a32654  [none]
//   00a32660  FUN_00a32660  [none]
//   00a32c54  FUN_00a32c54  [none]
//   00a32ecc  FUN_00a32ecc  [none]
//   00a331f4  FUN_00a331f4  [none]
//   00a33444  FUN_00a33444  [none]
//   00a33558  FUN_00a33558  [none]
//   00a33694  FUN_00a33694  [none]
//   00a337d4  FUN_00a337d4  [none]
//   00a338f4  FUN_00a338f4  [none]
//   00a33a2c  FUN_00a33a2c  [none]
//   00a33b44  FUN_00a33b44  [none]
//   00a33c5c  FUN_00a33c5c  [none]
//   00a33dd0  FUN_00a33dd0  [none]
//   00a33ec8  FUN_00a33ec8  [none]
//   00a340fc  FUN_00a340fc  [none]
//   00a34200  FUN_00a34200  [none]
//   00a34360  FUN_00a34360  [none]
//   00a344c0  FUN_00a344c0  [none]
//   00a345c4  FUN_00a345c4  [none]
//   00a34724  FUN_00a34724  [none]
//   00a34898  FUN_00a34898  [none]
//   00a34948  FUN_00a34948  [none]
//   00a349ec  FUN_00a349ec  [none]
//   00a34a94  FUN_00a34a94  [none]
//   00a34b4c  FUN_00a34b4c  [none]
//   00a34bf8  FUN_00a34bf8  [none]

// ==== 00a2c564  FUN_00a2c564  size=396

void FUN_00a2c564(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b9f0 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a2c628;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a2c628:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a2c698;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a2c694;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a2c694:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a2c698:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


// ==== 00a2c6f0  FUN_00a2c6f0  size=392

void FUN_00a2c6f0(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b9f0 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
LAB_00a2c738:
    free(param_1);
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) goto LAB_00a2c738;
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a2c7b0;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a2c7b0:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a2c820;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a2c81c;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a2c81c:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a2c820:
  *(undefined8 *)(lVar1 + 8) = 0;
  free(param_1);
  return;
}


// ==== 00a2c878  FUN_00a2c878  size=608

void FUN_00a2c878(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  uint *puVar8;
  long *plVar9;
  undefined4 *puVar10;
  
  plVar9 = *(long **)(param_1 + 0x20);
  lVar5 = *plVar9;
  if (0 < (int)((ulong)(plVar9[1] - lVar5) >> 5)) {
    uVar7 = 0;
    do {
      plVar1 = (long *)(lVar5 + uVar7 * 0x20);
      puVar8 = (uint *)*plVar1;
      puVar2 = (uint *)plVar1[1];
      if (puVar8 != puVar2) {
        do {
          uVar3 = *puVar8;
          puVar10 = *(undefined4 **)(puVar8 + 2);
          lVar5 = param_2[3];
          puVar4 = (undefined4 *)
                   (*param_2 + (long)(int)(uVar3 * 3 + param_4) * 4 +
                   lVar5 * (param_3 + (int)uVar7 * 6) * 4);
          *puVar4 = *puVar10;
          puVar6 = puVar4 + lVar5;
          puVar4[1] = puVar10[1];
          puVar4[2] = puVar10[2];
          *puVar6 = puVar10[3];
          puVar6[1] = puVar10[4];
          puVar6[2] = puVar10[5];
          puVar4[lVar5 * 2] = puVar10[6];
          *(undefined4 *)((long)puVar4 + (lVar5 << 3 | 4U)) = puVar10[7];
          (puVar4 + lVar5 * 2)[2] = puVar10[8];
          puVar6 = puVar4 + lVar5 * 3;
          *puVar6 = puVar10[9];
          puVar6[1] = puVar10[10];
          puVar6[2] = puVar10[0xb];
          puVar4[lVar5 * 4] = puVar10[0xc];
          *(undefined4 *)((long)puVar4 + (lVar5 << 4 | 4U)) = puVar10[0xd];
          *(undefined4 *)((long)puVar4 + (lVar5 << 4 | 8U)) = puVar10[0xe];
          puVar4 = puVar4 + lVar5 * 5;
          *puVar4 = puVar10[0xf];
          puVar4[1] = puVar10[0x10];
          puVar4[2] = puVar10[0x11];
          if (uVar7 != uVar3) {
            puVar10 = *(undefined4 **)(puVar8 + 2);
            lVar5 = param_2[3];
            puVar4 = (undefined4 *)
                     (*param_2 + (long)((int)uVar7 * 3 + param_4) * 4 +
                     lVar5 * (int)(param_3 + uVar3 * 6) * 4);
            *puVar4 = *puVar10;
            puVar6 = puVar4 + lVar5;
            puVar4[1] = puVar10[6];
            puVar4[2] = puVar10[0xc];
            *puVar6 = puVar10[1];
            puVar6[1] = puVar10[7];
            puVar6[2] = puVar10[0xd];
            puVar4[lVar5 * 2] = puVar10[2];
            *(undefined4 *)((long)puVar4 + (lVar5 << 3 | 4U)) = puVar10[8];
            (puVar4 + lVar5 * 2)[2] = puVar10[0xe];
            puVar6 = puVar4 + lVar5 * 3;
            *puVar6 = puVar10[3];
            puVar6[1] = puVar10[9];
            puVar6[2] = puVar10[0xf];
            puVar4[lVar5 * 4] = puVar10[4];
            *(undefined4 *)((long)puVar4 + (lVar5 << 4 | 4U)) = puVar10[10];
            *(undefined4 *)((long)puVar4 + (lVar5 << 4 | 8U)) = puVar10[0x10];
            puVar4 = puVar4 + lVar5 * 5;
            *puVar4 = puVar10[5];
            puVar4[1] = puVar10[0xb];
            puVar4[2] = puVar10[0x11];
          }
          puVar8 = puVar8 + 4;
        } while (puVar2 != puVar8);
        plVar9 = *(long **)(param_1 + 0x20);
      }
      lVar5 = *plVar9;
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)(int)((ulong)(plVar9[1] - lVar5) >> 5));
  }
  return;
}


// ==== 00a2cad8  FUN_00a2cad8  size=352

void FUN_00a2cad8(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  plVar6 = *(long **)(param_1 + 0x20);
  lVar3 = *plVar6;
  if (0 < (int)((ulong)(plVar6[1] - lVar3) >> 5)) {
    lVar4 = 0;
    do {
      plVar1 = (long *)(lVar3 + lVar4 * 0x20);
      piVar5 = (int *)*plVar1;
      piVar2 = (int *)plVar1[1];
      if (piVar5 != piVar2) {
        do {
          puVar8 = *(undefined4 **)(piVar5 + 2);
          lVar3 = param_2[3];
          puVar7 = (undefined4 *)
                   (*param_2 + (long)(*piVar5 * 3 + param_4) * 4 +
                   lVar3 * (param_3 + (int)lVar4 * 6) * 4);
          *puVar7 = *puVar8;
          puVar9 = puVar7 + lVar3;
          puVar7[1] = puVar8[1];
          piVar5 = piVar5 + 4;
          puVar7[2] = puVar8[2];
          *puVar9 = puVar8[3];
          puVar9[1] = puVar8[4];
          puVar9[2] = puVar8[5];
          puVar7[lVar3 * 2] = puVar8[6];
          *(undefined4 *)((long)puVar7 + (lVar3 << 3 | 4U)) = puVar8[7];
          (puVar7 + lVar3 * 2)[2] = puVar8[8];
          puVar9 = puVar7 + lVar3 * 3;
          *puVar9 = puVar8[9];
          puVar9[1] = puVar8[10];
          puVar9[2] = puVar8[0xb];
          puVar7[lVar3 * 4] = puVar8[0xc];
          *(undefined4 *)((long)puVar7 + (lVar3 << 4 | 4U)) = puVar8[0xd];
          *(undefined4 *)((long)puVar7 + (lVar3 << 4 | 8U)) = puVar8[0xe];
          puVar7 = puVar7 + lVar3 * 5;
          *puVar7 = puVar8[0xf];
          puVar7[1] = puVar8[0x10];
          puVar7[2] = puVar8[0x11];
        } while (piVar5 != piVar2);
        plVar6 = *(long **)(param_1 + 0x20);
      }
      lVar3 = *plVar6;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(plVar6[1] - lVar3) >> 5));
  }
  return;
}


// ==== 00a2cc38  FUN_00a2cc38  size=608

void FUN_00a2cc38(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  uint *puVar8;
  long *plVar9;
  undefined4 *puVar10;
  
  plVar9 = *(long **)(param_1 + 0x20);
  lVar5 = *plVar9;
  if (0 < (int)((ulong)(plVar9[1] - lVar5) >> 5)) {
    uVar7 = 0;
    do {
      plVar1 = (long *)(lVar5 + uVar7 * 0x20);
      puVar8 = (uint *)*plVar1;
      puVar2 = (uint *)plVar1[1];
      if (puVar8 != puVar2) {
        do {
          uVar3 = *puVar8;
          puVar10 = *(undefined4 **)(puVar8 + 2);
          lVar5 = param_2[3];
          puVar4 = (undefined4 *)
                   (*param_2 + (long)(int)(uVar3 * 3 + param_4) * 4 +
                   lVar5 * (param_3 + (int)uVar7 * 6) * 4);
          *puVar4 = *puVar10;
          puVar6 = puVar4 + lVar5;
          puVar4[1] = puVar10[6];
          puVar4[2] = puVar10[0xc];
          *puVar6 = puVar10[1];
          puVar6[1] = puVar10[7];
          puVar6[2] = puVar10[0xd];
          puVar4[lVar5 * 2] = puVar10[2];
          *(undefined4 *)((long)puVar4 + (lVar5 << 3 | 4U)) = puVar10[8];
          (puVar4 + lVar5 * 2)[2] = puVar10[0xe];
          puVar6 = puVar4 + lVar5 * 3;
          *puVar6 = puVar10[3];
          puVar6[1] = puVar10[9];
          puVar6[2] = puVar10[0xf];
          puVar4[lVar5 * 4] = puVar10[4];
          *(undefined4 *)((long)puVar4 + (lVar5 << 4 | 4U)) = puVar10[10];
          *(undefined4 *)((long)puVar4 + (lVar5 << 4 | 8U)) = puVar10[0x10];
          puVar4 = puVar4 + lVar5 * 5;
          *puVar4 = puVar10[5];
          puVar4[1] = puVar10[0xb];
          puVar4[2] = puVar10[0x11];
          if (uVar7 != uVar3) {
            puVar10 = *(undefined4 **)(puVar8 + 2);
            lVar5 = param_2[3];
            puVar4 = (undefined4 *)
                     (*param_2 + (long)((int)uVar7 * 3 + param_4) * 4 +
                     lVar5 * (int)(param_3 + uVar3 * 6) * 4);
            *puVar4 = *puVar10;
            puVar6 = puVar4 + lVar5;
            puVar4[1] = puVar10[1];
            puVar4[2] = puVar10[2];
            *puVar6 = puVar10[3];
            puVar6[1] = puVar10[4];
            puVar6[2] = puVar10[5];
            puVar4[lVar5 * 2] = puVar10[6];
            *(undefined4 *)((long)puVar4 + (lVar5 << 3 | 4U)) = puVar10[7];
            (puVar4 + lVar5 * 2)[2] = puVar10[8];
            puVar6 = puVar4 + lVar5 * 3;
            *puVar6 = puVar10[9];
            puVar6[1] = puVar10[10];
            puVar6[2] = puVar10[0xb];
            puVar4[lVar5 * 4] = puVar10[0xc];
            *(undefined4 *)((long)puVar4 + (lVar5 << 4 | 4U)) = puVar10[0xd];
            *(undefined4 *)((long)puVar4 + (lVar5 << 4 | 8U)) = puVar10[0xe];
            puVar4 = puVar4 + lVar5 * 5;
            *puVar4 = puVar10[0xf];
            puVar4[1] = puVar10[0x10];
            puVar4[2] = puVar10[0x11];
          }
          puVar8 = puVar8 + 4;
        } while (puVar2 != puVar8);
        plVar9 = *(long **)(param_1 + 0x20);
      }
      lVar5 = *plVar9;
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)(int)((ulong)(plVar9[1] - lVar5) >> 5));
  }
  return;
}


// ==== 00a2ce98  FUN_00a2ce98  size=352

void FUN_00a2ce98(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  plVar6 = *(long **)(param_1 + 0x20);
  lVar3 = *plVar6;
  if (0 < (int)((ulong)(plVar6[1] - lVar3) >> 5)) {
    lVar4 = 0;
    do {
      plVar1 = (long *)(lVar3 + lVar4 * 0x20);
      piVar5 = (int *)*plVar1;
      piVar2 = (int *)plVar1[1];
      if (piVar5 != piVar2) {
        do {
          puVar8 = *(undefined4 **)(piVar5 + 2);
          lVar3 = param_2[3];
          puVar7 = (undefined4 *)
                   (*param_2 + (long)(*piVar5 * 3 + param_4) * 4 +
                   lVar3 * (param_3 + (int)lVar4 * 6) * 4);
          *puVar7 = *puVar8;
          puVar9 = puVar7 + lVar3;
          puVar7[1] = puVar8[6];
          piVar5 = piVar5 + 4;
          puVar7[2] = puVar8[0xc];
          *puVar9 = puVar8[1];
          puVar9[1] = puVar8[7];
          puVar9[2] = puVar8[0xd];
          puVar7[lVar3 * 2] = puVar8[2];
          *(undefined4 *)((long)puVar7 + (lVar3 << 3 | 4U)) = puVar8[8];
          (puVar7 + lVar3 * 2)[2] = puVar8[0xe];
          puVar9 = puVar7 + lVar3 * 3;
          *puVar9 = puVar8[3];
          puVar9[1] = puVar8[9];
          puVar9[2] = puVar8[0xf];
          puVar7[lVar3 * 4] = puVar8[4];
          *(undefined4 *)((long)puVar7 + (lVar3 << 4 | 4U)) = puVar8[10];
          *(undefined4 *)((long)puVar7 + (lVar3 << 4 | 8U)) = puVar8[0x10];
          puVar7 = puVar7 + lVar3 * 5;
          *puVar7 = puVar8[5];
          puVar7[1] = puVar8[0xb];
          puVar7[2] = puVar8[0x11];
        } while (piVar5 != piVar2);
        plVar6 = *(long **)(param_1 + 0x20);
      }
      lVar3 = *plVar6;
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)((ulong)(plVar6[1] - lVar3) >> 5));
  }
  return;
}


// ==== 00a2cff8  FUN_00a2cff8  size=44

void FUN_00a2cff8(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199bad8 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a2d024  FUN_00a2d024  size=28

void FUN_00a2d024(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199bad8 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00a2d040  FUN_00a2d040  size=72

long FUN_00a2d040(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11BlockMatrixIfNS_9a_0199bae0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11BlockMatrixIfNS_9a_0199bae0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a2d088  FUN_00a2d088  size=12

undefined * FUN_00a2d088(void)

{
  return PTR_PTR_0199bae8;
}


// ==== 00a2d094  FUN_00a2d094  size=508

void FUN_00a2d094(long *param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  puVar1 = PTR_DAT_0199b9f8 + 0x10;
  param_1[1] = param_2;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = (long)puVar1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = param_2;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = param_2;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = param_2;
  *(undefined1 *)(param_1 + 0x17) = 0;
                    /* try { // try from 00a2d0f8 to 00a2d11b has its CatchHandler @ 00a2d290 */
  lVar2 = FUN_009b1504(param_2,0x58,8);
  FUN_00a2d42c(lVar2,param_2,param_3,param_4);
  if ((char)param_1[3] != '\0') {
    param_1[2] = lVar2;
    goto LAB_00a2d218;
  }
  lVar3 = param_1[2];
  param_1[2] = lVar2;
  if (lVar3 == 0) goto LAB_00a2d218;
  plVar4 = *(long **)(lVar3 + 0x38);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x40);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a2d1a0;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a2d1a0:
    *(long **)(lVar3 + 0x40) = plVar4;
  }
  plVar4 = *(long **)(lVar3 + 0x18);
  if (plVar4 != (long *)0x0) {
    plVar7 = *(long **)(lVar3 + 0x20);
    if ((long)plVar7 - (long)plVar4 != 0) {
      uVar5 = ((long)plVar7 - (long)plVar4) - 0x20U >> 5;
      if (uVar5 != 0) {
        uVar5 = uVar5 + 1;
        uVar6 = uVar5 & 0xffffffffffffffe;
        plVar8 = plVar7 + -4;
        uVar9 = uVar6;
        do {
          if (*plVar8 != 0) {
            plVar8[1] = *plVar8;
          }
          if (plVar8[-4] != 0) {
            plVar8[-3] = plVar8[-4];
          }
          uVar9 = uVar9 - 2;
          plVar8 = plVar8 + -8;
        } while (uVar9 != 0);
        plVar7 = plVar7 + uVar6 * -4;
        if (uVar5 == uVar6) goto LAB_00a2d20c;
      }
      do {
        plVar8 = plVar7 + -4;
        if (*plVar8 != 0) {
          plVar7[-3] = *plVar8;
        }
        plVar7 = plVar8;
      } while (plVar4 != plVar8);
    }
LAB_00a2d20c:
    *(long **)(lVar3 + 0x20) = plVar4;
  }
  *(undefined8 *)(lVar3 + 8) = 0;
  lVar2 = param_1[2];
LAB_00a2d218:
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = lVar2 + 0x18;
  param_1[5] = lVar2 + 0x38;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}


// ==== 00a2d42c  FUN_00a2d42c  size=244

void FUN_00a2d42c(undefined1 *param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  param_1[2] = 1;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = param_2;
  param_1[1] = param_3 == param_4;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = param_2;
  if (param_3 != 0) {
    if (param_3 < 0) {
                    /* try { // try from 00a2d510 to 00a2d517 has its CatchHandler @ 00a2d644 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x18);
    }
                    /* try { // try from 00a2d480 to 00a2d48b has its CatchHandler @ 00a2d644 */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_3 << 5,8);
    puVar1 = puVar2 + (long)param_3 * 4;
    *(undefined8 **)(param_1 + 0x18) = puVar2;
    *(undefined8 **)(param_1 + 0x20) = puVar2;
    *(undefined8 **)(param_1 + 0x28) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x20) = puVar1;
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = param_2;
  if (param_4 != 0) {
    if (param_4 < 0) {
                    /* try { // try from 00a2d518 to 00a2d51f has its CatchHandler @ 00a2d520 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x38);
    }
                    /* try { // try from 00a2d4d0 to 00a2d4db has its CatchHandler @ 00a2d520 */
    puVar2 = (undefined8 *)FUN_009b1504(param_2,(long)param_4 << 5,8);
    puVar1 = puVar2 + (long)param_4 * 4;
    *(undefined8 **)(param_1 + 0x38) = puVar2;
    *(undefined8 **)(param_1 + 0x40) = puVar2;
    *(undefined8 **)(param_1 + 0x48) = puVar1;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = param_2;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    *(undefined8 **)(param_1 + 0x40) = puVar1;
  }
  return;
}


// ==== 00a2d6e0  FUN_00a2d6e0  size=568

void FUN_00a2d6e0(long param_1,long *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  long *plVar2;
  int *piVar3;
  undefined4 *puVar4;
  long *plVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  
  plVar5 = *(long **)(param_1 + 0x20);
  lVar7 = *plVar5;
  lVar9 = plVar5[1];
  if (lVar7 != lVar9) {
    if (*(int *)(param_1 + 0x30) == 0) {
      if (**(char **)(param_1 + 0x10) != '\0') {
        lStack_38 = param_2[1];
        local_40 = *param_2;
        local_30 = param_2[2];
        lStack_28 = param_2[3];
        FUN_00a2e12c(param_1,&local_40);
        return;
      }
      if (0 < (int)((ulong)(lVar9 - lVar7) >> 5)) {
        lVar10 = param_2[3];
        lVar11 = *param_2;
        lVar9 = 0;
        do {
          plVar2 = (long *)(lVar7 + lVar9 * 0x20);
          piVar8 = (int *)*plVar2;
          piVar3 = (int *)plVar2[1];
          if (piVar8 != piVar3) {
            do {
              puVar4 = *(undefined4 **)(piVar8 + 2);
              piVar6 = piVar8 + 4;
              puVar1 = (undefined4 *)
                       (lVar11 + lVar10 * ((int)lVar9 * 3 + param_3) * 4 +
                       (long)(*piVar8 * 3 + param_4) * 4);
              *puVar1 = *puVar4;
              puVar1[1] = puVar4[1];
              puVar1[2] = puVar4[2];
              puVar1[lVar10] = puVar4[3];
              puVar1[lVar10 + 1] = puVar4[4];
              puVar1[lVar10 + 2] = puVar4[5];
              puVar1[lVar10 * 2] = puVar4[6];
              puVar1[lVar10 << 1 | 1] = puVar4[7];
              puVar1[lVar10 * 2 + 2] = puVar4[8];
              piVar8 = piVar6;
            } while (piVar6 != piVar3);
            plVar5 = *(long **)(param_1 + 0x20);
          }
          lVar7 = *plVar5;
          lVar9 = lVar9 + 1;
        } while (lVar9 < (int)((ulong)(plVar5[1] - lVar7) >> 5));
      }
    }
    else if (**(char **)(param_1 + 0x10) == '\0') {
      if (0 < (int)((ulong)(lVar9 - lVar7) >> 5)) {
        lVar10 = param_2[3];
        lVar11 = *param_2;
        lVar9 = 0;
        do {
          plVar2 = (long *)(lVar7 + lVar9 * 0x20);
          piVar8 = (int *)*plVar2;
          piVar3 = (int *)plVar2[1];
          if (piVar8 != piVar3) {
            do {
              puVar4 = *(undefined4 **)(piVar8 + 2);
              piVar6 = piVar8 + 4;
              puVar1 = (undefined4 *)
                       (lVar11 + lVar10 * ((int)lVar9 * 3 + param_3) * 4 +
                       (long)(*piVar8 * 3 + param_4) * 4);
              *puVar1 = *puVar4;
              puVar1[1] = puVar4[3];
              puVar1[2] = puVar4[6];
              puVar1[lVar10] = puVar4[1];
              puVar1[lVar10 + 1] = puVar4[4];
              puVar1[lVar10 + 2] = puVar4[7];
              puVar1[lVar10 * 2] = puVar4[2];
              puVar1[lVar10 << 1 | 1] = puVar4[5];
              puVar1[lVar10 * 2 + 2] = puVar4[8];
              piVar8 = piVar6;
            } while (piVar6 != piVar3);
            plVar5 = *(long **)(param_1 + 0x20);
          }
          lVar7 = *plVar5;
          lVar9 = lVar9 + 1;
        } while (lVar9 < (int)((ulong)(plVar5[1] - lVar7) >> 5));
      }
    }
    else {
      lStack_68 = param_2[1];
      local_70 = *param_2;
      local_60 = param_2[2];
      lStack_58 = param_2[3];
      FUN_00a2e2a8(param_1,&local_70);
    }
  }
  return;
}


// ==== 00a2d918  FUN_00a2d918  size=332

void FUN_00a2d918(float param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  float *pfVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a2d96c;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a2da18:
        pfVar5 = *(float **)(puVar3 + 2);
        if (pfVar5 == (float *)0x0) goto LAB_00a2d96c;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a2da18;
LAB_00a2d96c:
        pfVar5 = (float *)FUN_00a2e558(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,
                                       uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pfVar5 = *pfVar5 + param_1 * 1.1920929e-07;
      pfVar5[4] = pfVar5[4] + param_1 * 1.1920929e-07;
      pfVar5[8] = pfVar5[8] + param_1 * 1.1920929e-07;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a2da64  FUN_00a2da64  size=316

void FUN_00a2da64(float param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  float *pfVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar2 = (uint)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5);
  uVar6 = (uint)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5);
  if ((int)uVar2 <= (int)uVar6) {
    uVar6 = uVar2;
  }
  if (0 < (int)uVar6) {
    uVar10 = 0;
    do {
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar10 * 0x20);
      lVar1 = **(long **)(param_2 + 0x20) + uVar10 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar1 + 8)) goto LAB_00a2dab0;
          puVar7 = puVar3 + 4;
        } while (uVar10 != *puVar3);
LAB_00a2db58:
        pfVar5 = *(float **)(puVar3 + 2);
        if (pfVar5 == (float *)0x0) goto LAB_00a2dab0;
      }
      else {
        puVar7 = *(uint **)(lVar1 + 8);
        lVar1 = (long)puVar7 - (long)puVar3;
        if (lVar1 != 0) {
          uVar8 = lVar1 >> 4;
          puVar4 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar4 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar10 <= (long)(int)puVar4[uVar9 * 4]) {
              puVar3 = puVar4;
              uVar8 = uVar9;
            }
            puVar4 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar10 == *puVar3)) goto LAB_00a2db58;
LAB_00a2dab0:
        pfVar5 = (float *)FUN_00a2e558(*(long *)(param_2 + 0x10),uVar10 & 0xffffffff,
                                       uVar10 & 0xffffffff);
      }
      uVar10 = uVar10 + 1;
      *pfVar5 = *pfVar5 + param_1;
      pfVar5[4] = pfVar5[4] + param_1;
      pfVar5[8] = pfVar5[8] + param_1;
    } while (uVar10 != uVar6);
  }
  return;
}


// ==== 00a2dba0  FUN_00a2dba0  size=460

void FUN_00a2dba0(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  undefined *local_80;
  long lStack_78;
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar5 = *(long **)(param_1 + 0x20);
  lVar11 = *plVar5;
  piVar10 = (int *)**(undefined8 **)(param_1 + 8);
  iVar8 = (int)((ulong)(plVar5[1] - lVar11) >> 5);
  if ((piVar10 == (int *)0x0) ||
     ((long)(int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5) *
      (long)iVar8 < 0x65)) {
    if (0 < iVar8) {
      lVar9 = 0;
      do {
        plVar4 = (long *)(lVar11 + lVar9 * 0x20);
        lVar11 = *plVar4;
        lVar2 = plVar4[1];
        if (lVar11 != lVar2) {
          do {
            puVar7 = *(undefined8 **)(lVar11 + 8);
            lVar11 = lVar11 + 0x10;
            *(undefined4 *)(puVar7 + 4) = 0;
            puVar7[1] = 0;
            *puVar7 = 0;
            puVar7[3] = 0;
            puVar7[2] = 0;
          } while (lVar2 != lVar11);
          plVar5 = *(long **)(param_1 + 0x20);
        }
        lVar11 = *plVar5;
        lVar9 = lVar9 + 1;
      } while (lVar9 < (int)((ulong)(plVar5[1] - lVar11) >> 5));
    }
  }
  else {
    if (0 < *piVar10) {
      lVar11 = 0;
      plVar5 = (long *)(piVar10 + 0x10);
      puVar1 = PTR_DAT_0199baf0 + 0x10;
      do {
        plVar4 = (long *)plVar5[4];
        plVar5[4] = 0;
        local_80 = puVar1;
        lStack_78 = param_1;
        if (plVar5 == plVar4) {
          pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_00a2dc74:
          local_60 = (long *)&local_80;
          (*pcVar6)();
        }
        else {
          local_60 = (long *)&local_80;
          if (plVar4 != (long *)0x0) {
            pcVar6 = *(code **)(*plVar4 + 0x28);
            goto LAB_00a2dc74;
          }
        }
        if (local_60 == (long *)0x0) {
          plVar5[4] = 0;
        }
        else if (&local_80 == (undefined **)local_60) {
          plVar5[4] = (long)plVar5;
                    /* try { // try from 00a2dcac to 00a2dcb3 has its CatchHandler @ 00a2dd6c */
          (**(code **)(*local_60 + 0x18))(local_60,plVar5);
        }
        else {
          plVar5[4] = (long)local_60;
          local_60 = (long *)0x0;
        }
        piVar10[2] = piVar10[2] + 1;
        if (&local_80 == (undefined **)local_60) {
          pcVar6 = *(code **)(*local_60 + 0x20);
LAB_00a2dc2c:
          (*pcVar6)();
        }
        else if (local_60 != (long *)0x0) {
          pcVar6 = *(code **)(*local_60 + 0x28);
          goto LAB_00a2dc2c;
        }
        lVar11 = lVar11 + 1;
        plVar5 = plVar5 + 6;
      } while (lVar11 < *piVar10);
    }
    FUN_009b4958(piVar10);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a2dd70  FUN_00a2dd70  size=168

long FUN_00a2dd70(long param_1,uint param_2,int param_3)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  
  piVar2 = *(int **)(**(long **)(param_1 + 0x20) +
                    (-(ulong)(param_2 >> 0x1f) & 0xffffffe000000000 | (ulong)param_2 << 5));
  lVar1 = **(long **)(param_1 + 0x20) + (long)(int)param_2 * 0x20;
  if (*(char *)(*(long *)(param_1 + 0x10) + 2) == '\0') {
    piVar4 = piVar2;
    do {
      piVar2 = piVar4;
      if (piVar2 == *(int **)(lVar1 + 8)) goto LAB_00a2de14;
      piVar4 = piVar2 + 4;
    } while (*piVar2 != param_3);
  }
  else {
    piVar4 = *(int **)(lVar1 + 8);
    lVar1 = (long)piVar4 - (long)piVar2;
    if (lVar1 != 0) {
      uVar5 = lVar1 >> 4;
      piVar3 = piVar2;
      do {
        uVar6 = uVar5 >> 1;
        piVar2 = piVar3 + uVar6 * 4 + 4;
        uVar5 = uVar5 + ~uVar6;
        if (param_3 <= piVar3[uVar6 * 4]) {
          piVar2 = piVar3;
          uVar5 = uVar6;
        }
        piVar3 = piVar2;
      } while (uVar5 != 0);
    }
    if ((piVar2 == piVar4) || (*piVar2 != param_3)) goto LAB_00a2de14;
  }
  if (*(long *)(piVar2 + 2) != 0) {
    return *(long *)(piVar2 + 2);
  }
LAB_00a2de14:
  lVar1 = FUN_00a2e558();
  return lVar1;
}


// ==== 00a2de18  FUN_00a2de18  size=396

void FUN_00a2de18(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b9f8 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
    param_1[2] = 0;
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) {
    return;
  }
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a2dedc;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a2dedc:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a2df4c;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a2df48;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a2df48:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a2df4c:
  *(undefined8 *)(lVar1 + 8) = 0;
  return;
}


// ==== 00a2dfa4  FUN_00a2dfa4  size=392

void FUN_00a2dfa4(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = (long)(PTR_DAT_0199b9f8 + 0x10);
  if (param_1[0x13] != 0) {
    param_1[0x14] = param_1[0x13];
  }
  if (param_1[0xf] != 0) {
    param_1[0x10] = param_1[0xf];
  }
  if (param_1[0xb] != 0) {
    param_1[0xc] = param_1[0xb];
  }
  if (param_1[7] != 0) {
    param_1[8] = param_1[7];
  }
  if ((char)param_1[3] != '\0') {
LAB_00a2dfec:
    free(param_1);
    return;
  }
  lVar1 = param_1[2];
  param_1[2] = 0;
  if (lVar1 == 0) goto LAB_00a2dfec;
  plVar2 = *(long **)(lVar1 + 0x38);
  if (plVar2 != (long *)0x0) {
    plVar5 = *(long **)(lVar1 + 0x40);
    if ((long)plVar5 - (long)plVar2 != 0) {
      uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
      if (uVar3 != 0) {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        plVar6 = plVar5 + -4;
        uVar7 = uVar4;
        do {
          if (*plVar6 != 0) {
            plVar6[1] = *plVar6;
          }
          if (plVar6[-4] != 0) {
            plVar6[-3] = plVar6[-4];
          }
          uVar7 = uVar7 - 2;
          plVar6 = plVar6 + -8;
        } while (uVar7 != 0);
        plVar5 = plVar5 + uVar4 * -4;
        if (uVar3 == uVar4) goto LAB_00a2e064;
      }
      do {
        plVar6 = plVar5 + -4;
        if (*plVar6 != 0) {
          plVar5[-3] = *plVar6;
        }
        plVar5 = plVar6;
      } while (plVar2 != plVar6);
    }
LAB_00a2e064:
    *(long **)(lVar1 + 0x40) = plVar2;
  }
  plVar2 = *(long **)(lVar1 + 0x18);
  if (plVar2 == (long *)0x0) goto LAB_00a2e0d4;
  plVar5 = *(long **)(lVar1 + 0x20);
  if ((long)plVar5 - (long)plVar2 != 0) {
    uVar3 = ((long)plVar5 - (long)plVar2) - 0x20U >> 5;
    if (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      uVar4 = uVar3 & 0xffffffffffffffe;
      plVar6 = plVar5 + -4;
      uVar7 = uVar4;
      do {
        if (*plVar6 != 0) {
          plVar6[1] = *plVar6;
        }
        if (plVar6[-4] != 0) {
          plVar6[-3] = plVar6[-4];
        }
        uVar7 = uVar7 - 2;
        plVar6 = plVar6 + -8;
      } while (uVar7 != 0);
      plVar5 = plVar5 + uVar4 * -4;
      if (uVar3 == uVar4) goto LAB_00a2e0d0;
    }
    do {
      plVar6 = plVar5 + -4;
      if (*plVar6 != 0) {
        plVar5[-3] = *plVar6;
      }
      plVar5 = plVar6;
    } while (plVar2 != plVar6);
  }
LAB_00a2e0d0:
  *(long **)(lVar1 + 0x20) = plVar2;
LAB_00a2e0d4:
  *(undefined8 *)(lVar1 + 8) = 0;
  free(param_1);
  return;
}


// ==== 00a2e12c  FUN_00a2e12c  size=380

void FUN_00a2e12c(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  long *plVar10;
  undefined4 *puVar11;
  long lVar12;
  
  plVar10 = *(long **)(param_1 + 0x20);
  lVar12 = *plVar10;
  if (0 < (int)((ulong)(plVar10[1] - lVar12) >> 5)) {
    uVar8 = 0;
    do {
      plVar1 = (long *)(lVar12 + uVar8 * 0x20);
      puVar9 = (uint *)*plVar1;
      puVar4 = (uint *)plVar1[1];
      if (puVar9 != puVar4) {
        iVar6 = (int)uVar8 * 3;
        do {
          uVar5 = *puVar9;
          puVar11 = *(undefined4 **)(puVar9 + 2);
          lVar12 = param_2[3];
          iVar7 = uVar5 * 3;
          puVar2 = (undefined4 *)
                   (*param_2 + (long)(iVar7 + param_4) * 4 + lVar12 * (iVar6 + param_3) * 4);
          *puVar2 = *puVar11;
          puVar3 = puVar2 + lVar12;
          puVar2[1] = puVar11[1];
          puVar2[2] = puVar11[2];
          *puVar3 = puVar11[3];
          puVar3[1] = puVar11[4];
          puVar3[2] = puVar11[5];
          puVar2[lVar12 * 2] = puVar11[6];
          *(undefined4 *)((long)puVar2 + (lVar12 << 3 | 4U)) = puVar11[7];
          (puVar2 + lVar12 * 2)[2] = puVar11[8];
          if (uVar8 != uVar5) {
            puVar11 = *(undefined4 **)(puVar9 + 2);
            lVar12 = param_2[3];
            puVar2 = (undefined4 *)
                     (*param_2 + (long)(iVar6 + param_4) * 4 + lVar12 * (iVar7 + param_3) * 4);
            *puVar2 = *puVar11;
            puVar3 = puVar2 + lVar12;
            puVar2[1] = puVar11[3];
            puVar2[2] = puVar11[6];
            *puVar3 = puVar11[1];
            puVar3[1] = puVar11[4];
            puVar3[2] = puVar11[7];
            puVar2[lVar12 * 2] = puVar11[2];
            *(undefined4 *)((long)puVar2 + (lVar12 << 3 | 4U)) = puVar11[5];
            (puVar2 + lVar12 * 2)[2] = puVar11[8];
          }
          puVar9 = puVar9 + 4;
        } while (puVar4 != puVar9);
        plVar10 = *(long **)(param_1 + 0x20);
      }
      lVar12 = *plVar10;
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)(int)((ulong)(plVar10[1] - lVar12) >> 5));
  }
  return;
}


// ==== 00a2e2a8  FUN_00a2e2a8  size=380

void FUN_00a2e2a8(long param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  long *plVar10;
  undefined4 *puVar11;
  long lVar12;
  
  plVar10 = *(long **)(param_1 + 0x20);
  lVar12 = *plVar10;
  if (0 < (int)((ulong)(plVar10[1] - lVar12) >> 5)) {
    uVar8 = 0;
    do {
      plVar1 = (long *)(lVar12 + uVar8 * 0x20);
      puVar9 = (uint *)*plVar1;
      puVar4 = (uint *)plVar1[1];
      if (puVar9 != puVar4) {
        iVar6 = (int)uVar8 * 3;
        do {
          uVar5 = *puVar9;
          puVar11 = *(undefined4 **)(puVar9 + 2);
          lVar12 = param_2[3];
          iVar7 = uVar5 * 3;
          puVar2 = (undefined4 *)
                   (*param_2 + (long)(iVar7 + param_4) * 4 + lVar12 * (iVar6 + param_3) * 4);
          *puVar2 = *puVar11;
          puVar3 = puVar2 + lVar12;
          puVar2[1] = puVar11[3];
          puVar2[2] = puVar11[6];
          *puVar3 = puVar11[1];
          puVar3[1] = puVar11[4];
          puVar3[2] = puVar11[7];
          puVar2[lVar12 * 2] = puVar11[2];
          *(undefined4 *)((long)puVar2 + (lVar12 << 3 | 4U)) = puVar11[5];
          (puVar2 + lVar12 * 2)[2] = puVar11[8];
          if (uVar8 != uVar5) {
            puVar11 = *(undefined4 **)(puVar9 + 2);
            lVar12 = param_2[3];
            puVar2 = (undefined4 *)
                     (*param_2 + (long)(iVar6 + param_4) * 4 + lVar12 * (iVar7 + param_3) * 4);
            *puVar2 = *puVar11;
            puVar3 = puVar2 + lVar12;
            puVar2[1] = puVar11[1];
            puVar2[2] = puVar11[2];
            *puVar3 = puVar11[3];
            puVar3[1] = puVar11[4];
            puVar3[2] = puVar11[5];
            puVar2[lVar12 * 2] = puVar11[6];
            *(undefined4 *)((long)puVar2 + (lVar12 << 3 | 4U)) = puVar11[7];
            (puVar2 + lVar12 * 2)[2] = puVar11[8];
          }
          puVar9 = puVar9 + 4;
        } while (puVar4 != puVar9);
        plVar10 = *(long **)(param_1 + 0x20);
      }
      lVar12 = *plVar10;
      uVar8 = uVar8 + 1;
    } while ((long)uVar8 < (long)(int)((ulong)(plVar10[1] - lVar12) >> 5));
  }
  return;
}


// ==== 00a2e424  FUN_00a2e424  size=44

void FUN_00a2e424(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_0199baf0 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a2e450  FUN_00a2e450  size=28

void FUN_00a2e450(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_0199baf0 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 00a2e46c  FUN_00a2e46c  size=152

void FUN_00a2e46c(long param_1,int *param_2,int *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  
  lVar6 = *(long *)(param_1 + 8);
  plVar9 = *(long **)(lVar6 + 0x20);
  lVar11 = *plVar9;
  if (0 < (int)((ulong)(plVar9[1] - lVar11) >> 5)) {
    iVar3 = *param_2;
    iVar4 = *param_3;
    lVar7 = 0;
    iVar8 = 0;
    do {
      plVar1 = (long *)(lVar11 + lVar7 * 0x20);
      lVar11 = *plVar1;
      lVar2 = plVar1[1];
      if (lVar11 != lVar2) {
        do {
          iVar5 = 0;
          if (iVar4 != 0) {
            iVar5 = iVar8 / iVar4;
          }
          if (iVar8 - iVar5 * iVar4 == iVar3) {
            puVar10 = *(undefined8 **)(lVar11 + 8);
            *(undefined4 *)(puVar10 + 4) = 0;
            puVar10[1] = 0;
            *puVar10 = 0;
            puVar10[3] = 0;
            puVar10[2] = 0;
          }
          lVar11 = lVar11 + 0x10;
          iVar8 = iVar8 + 1;
        } while (lVar2 != lVar11);
        plVar9 = *(long **)(lVar6 + 0x20);
      }
      lVar11 = *plVar9;
      lVar7 = lVar7 + 1;
    } while (lVar7 < (int)((ulong)(plVar9[1] - lVar11) >> 5));
  }
  return;
}


// ==== 00a2e504  FUN_00a2e504  size=72

long FUN_00a2e504(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11BlockMatrixIfNS_9a_0199baf8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11BlockMatrixIfNS_9a_0199baf8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a2e54c  FUN_00a2e54c  size=12

undefined * FUN_00a2e54c(void)

{
  return PTR_PTR_0199bb00;
}


// ==== 00a2e558  FUN_00a2e558  size=724

long FUN_00a2e558(long param_1,int param_2,int param_3)

{
  ulong uVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  size_t sVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  
  puVar3 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x10),0x30,8);
  *(undefined4 *)(puVar3 + 5) = 0;
  puVar14 = puVar3 + 1;
  puVar3[2] = 0;
  *puVar14 = 0;
  puVar3[4] = 0;
  puVar3[3] = 0;
  lVar8 = (long)param_2;
  *puVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar3;
  plVar13 = (long *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20);
  plVar16 = plVar13 + 1;
  piVar11 = (int *)*plVar16;
  piVar9 = (int *)plVar13[2];
  if (piVar11 < piVar9) {
    *piVar11 = param_3;
    *(undefined8 **)(piVar11 + 2) = puVar14;
    *plVar16 = (long)(piVar11 + 4);
  }
  else {
    pvVar5 = (void *)*plVar13;
    sVar6 = (long)piVar11 - (long)pvVar5;
    lVar18 = (long)sVar6 >> 4;
    uVar1 = lVar18 + 1;
    if (uVar1 >> 0x3c != 0) goto LAB_00a2e824;
    lVar17 = (long)piVar9 - (long)pvVar5;
    uVar12 = lVar17 >> 3;
    if (uVar1 <= uVar12) {
      uVar1 = uVar12;
    }
    if (0x7fffffffffffffe < (ulong)(lVar17 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar15 = 0;
      lVar17 = lVar18;
    }
    else {
      lVar15 = FUN_009b1504(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20 + 0x18),
                            uVar1 << 4,8);
      pvVar5 = (void *)*plVar13;
      sVar6 = *plVar16 - (long)pvVar5;
      lVar17 = (long)sVar6 >> 4;
    }
    piVar9 = (int *)(lVar15 + lVar18 * 0x10);
    *(undefined8 **)(piVar9 + 2) = puVar14;
    *piVar9 = param_3;
    if (0 < (long)sVar6) {
      memcpy(piVar9 + lVar17 * -4,pvVar5,sVar6);
    }
    *plVar13 = (long)(piVar9 + lVar17 * -4);
    *plVar16 = (long)(piVar9 + 4);
    plVar13[2] = lVar15 + uVar1 * 0x10;
  }
  lVar17 = (long)param_3;
  plVar13 = (long *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20);
  plVar16 = plVar13 + 1;
  piVar11 = (int *)*plVar16;
  piVar9 = (int *)plVar13[2];
  lVar18 = *(long *)(param_1 + 8) + 8;
  if (piVar11 < piVar9) {
    *piVar11 = param_2;
    *(long *)(piVar11 + 2) = lVar18;
    *plVar16 = (long)(piVar11 + 4);
    cVar2 = *(char *)(param_1 + 2);
  }
  else {
    pvVar5 = (void *)*plVar13;
    sVar6 = (long)piVar11 - (long)pvVar5;
    lVar15 = (long)sVar6 >> 4;
    uVar1 = lVar15 + 1;
    if (uVar1 >> 0x3c != 0) {
LAB_00a2e824:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar13);
    }
    lVar10 = (long)piVar9 - (long)pvVar5;
    uVar12 = lVar10 >> 3;
    if (uVar1 <= uVar12) {
      uVar1 = uVar12;
    }
    if (0x7fffffffffffffe < (ulong)(lVar10 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
      lVar10 = lVar15;
    }
    else {
      lVar4 = FUN_009b1504(*(undefined8 *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20 + 0x18),
                           uVar1 << 4,8);
      pvVar5 = (void *)*plVar13;
      sVar6 = *plVar16 - (long)pvVar5;
      lVar10 = (long)sVar6 >> 4;
    }
    piVar9 = (int *)(lVar4 + lVar15 * 0x10);
    *(long *)(piVar9 + 2) = lVar18;
    *piVar9 = param_2;
    if (0 < (long)sVar6) {
      memcpy(piVar9 + lVar10 * -4,pvVar5,sVar6);
    }
    *plVar13 = (long)(piVar9 + lVar10 * -4);
    *plVar16 = (long)(piVar9 + 4);
    plVar13[2] = lVar4 + uVar1 * 0x10;
    cVar2 = *(char *)(param_1 + 2);
  }
  if (cVar2 != '\0') {
    plVar13 = (long *)(*(long *)(param_1 + 0x18) + lVar8 * 0x20);
    lVar8 = *plVar13;
    plVar16 = (long *)(*(long *)(param_1 + 0x38) + lVar17 * 0x20);
    lVar18 = *plVar16;
    iVar7 = (int)(plVar13[1] - lVar8 >> 4);
    if (((1 < iVar7) && (param_3 < *(int *)(lVar8 + (ulong)(iVar7 - 2) * 0x10))) ||
       ((iVar7 = (int)(plVar16[1] - lVar18 >> 4), 1 < iVar7 &&
        (param_2 < *(int *)(lVar18 + (ulong)(iVar7 - 2) * 0x10))))) {
      *(undefined1 *)(param_1 + 2) = 0;
    }
  }
  if (param_2 != param_3) {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return *(long *)(param_1 + 8) + 8;
}


// ==== 00a2e82c  FUN_00a2e82c  size=380

void FUN_00a2e82c(undefined1 *param_1,char *param_2,undefined8 param_3)

{
  FUN_00a2eb84(param_1,param_3,param_2 + 0xd0,param_2 + 0xe4);
                    /* try { // try from 00a2e85c to 00a2e98b has its CatchHandler @ 00a2e9a8 */
  (**(code **)**(undefined8 **)(param_1 + 8))
            (*(undefined8 **)(param_1 + 8),*(undefined8 *)(param_2 + 8));
  (**(code **)**(undefined8 **)(param_1 + 0x10))
            (*(undefined8 **)(param_1 + 0x10),*(undefined8 *)(param_2 + 0x10));
  (**(code **)**(undefined8 **)(param_1 + 0x18))
            (*(undefined8 **)(param_1 + 0x18),*(undefined8 *)(param_2 + 0x18));
  (**(code **)**(undefined8 **)(param_1 + 0x20))
            (*(undefined8 **)(param_1 + 0x20),*(undefined8 *)(param_2 + 0x20));
  (**(code **)**(undefined8 **)(param_1 + 0x28))
            (*(undefined8 **)(param_1 + 0x28),*(undefined8 *)(param_2 + 0x30));
  (**(code **)**(undefined8 **)(param_1 + 0x30))
            (*(undefined8 **)(param_1 + 0x30),*(undefined8 *)(param_2 + 0x38));
  (**(code **)**(undefined8 **)(param_1 + 0x38))
            (*(undefined8 **)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x40));
  (**(code **)**(undefined8 **)(param_1 + 0x40))
            (*(undefined8 **)(param_1 + 0x40),*(undefined8 *)(param_2 + 0x48));
  (**(code **)**(undefined8 **)(param_1 + 0x48))
            (*(undefined8 **)(param_1 + 0x48),*(undefined8 *)(param_2 + 0x58));
  (**(code **)**(undefined8 **)(param_1 + 0x50))
            (*(undefined8 **)(param_1 + 0x50),*(undefined8 *)(param_2 + 0x60));
  (**(code **)**(undefined8 **)(param_1 + 0x58))
            (*(undefined8 **)(param_1 + 0x58),*(undefined8 *)(param_2 + 0x68));
  (**(code **)**(undefined8 **)(param_1 + 0x60))
            (*(undefined8 **)(param_1 + 0x60),*(undefined8 *)(param_2 + 0x70));
  (**(code **)**(undefined8 **)(param_1 + 0x68))
            (*(undefined8 **)(param_1 + 0x68),*(undefined8 *)(param_2 + 0x80));
  (**(code **)**(undefined8 **)(param_1 + 0x70))
            (*(undefined8 **)(param_1 + 0x70),*(undefined8 *)(param_2 + 0x88));
  (**(code **)**(undefined8 **)(param_1 + 0x78))
            (*(undefined8 **)(param_1 + 0x78),*(undefined8 *)(param_2 + 0x90));
  (**(code **)**(undefined8 **)(param_1 + 0x80))
            (*(undefined8 **)(param_1 + 0x80),*(undefined8 *)(param_2 + 0x98));
  if (*param_2 != '\0') {
    *param_1 = 1;
  }
  return;
}


// ==== 00a2e9bc  FUN_00a2e9bc  size=176

void FUN_00a2e9bc(undefined1 *param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auStack_28 [8];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  uVar1 = *(undefined8 *)(param_2 + 0xd0);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0xd8);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0xf4);
                    /* try { // try from 00a2e9fc to 00a2ea0b has its CatchHandler @ 00a2ea6c */
  FUN_00a2f4c0(auStack_28,param_3,param_1 + 8,param_1 + 0x28,param_1 + 0x38,0);
                    /* try { // try from 00a2ea1c to 00a2ea5b has its CatchHandler @ 00a2eaf0 */
  (**(code **)**(undefined8 **)(param_1 + 8))
            (*(undefined8 **)(param_1 + 8),*(undefined8 *)(param_2 + 0x28));
  (**(code **)**(undefined8 **)(param_1 + 0x10))
            (*(undefined8 **)(param_1 + 0x10),*(undefined8 *)(param_2 + 0x50));
  (**(code **)**(undefined8 **)(param_1 + 0x18))
            (*(undefined8 **)(param_1 + 0x18),*(undefined8 *)(param_2 + 0x78));
  (**(code **)**(undefined8 **)(param_1 + 0x20))
            (*(undefined8 **)(param_1 + 0x20),*(undefined8 *)(param_2 + 0xa0));
  return;
}


// ==== 00a2eb84  FUN_00a2eb84  size=452

void FUN_00a2eb84(undefined1 *param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined1 auStack_38 [8];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x88) = *param_3;
  *(undefined4 *)(param_1 + 0x8c) = param_3[1];
  *(undefined4 *)(param_1 + 0x90) = param_3[2];
  *(undefined4 *)(param_1 + 0x94) = param_3[3];
  *(undefined4 *)(param_1 + 0x98) = *param_4;
  *(undefined4 *)(param_1 + 0x9c) = param_4[1];
  *(undefined4 *)(param_1 + 0xa0) = param_4[2];
  *(undefined4 *)(param_1 + 0xa4) = param_4[3];
                    /* try { // try from 00a2ec10 to 00a2ec4f has its CatchHandler @ 00a2ed48 */
  FUN_00a2ed5c(auStack_38,param_2,param_1 + 8,param_1 + 0x88,param_1 + 0x98,0);
  uVar1 = *(undefined4 *)(param_1 + 0x88);
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2acec(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_1 + 0x8c);
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
                    /* try { // try from 00a2ec70 to 00a2ec93 has its CatchHandler @ 00a2ed48 */
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2bcb0(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_1 + 0x90);
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
                    /* try { // try from 00a2ecb4 to 00a2ecd7 has its CatchHandler @ 00a2ed48 */
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_1 + 0x94);
  uVar2 = *(undefined4 *)(param_1 + 0xa4);
                    /* try { // try from 00a2ecf8 to 00a2ed1b has its CatchHandler @ 00a2ed48 */
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  return;
}


// ==== 00a2ed5c  FUN_00a2ed5c  size=248

void FUN_00a2ed5c(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a2ee54();
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *(undefined4 *)(param_5 + 8);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x50);
  *(undefined8 *)(param_3 + 0x50) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(**(long **)(param_3 + 0x50) + 0x20))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *(undefined4 *)(param_5 + 8);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x70);
  *(undefined8 *)(param_3 + 0x70) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a2ee38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a2ee54  FUN_00a2ee54  size=284

void FUN_00a2ee54(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a2ef70();
  if ((param_6 & 1) == 0) {
    uVar1 = *(undefined4 *)(param_4 + 4);
    uVar2 = *(undefined4 *)(param_5 + 8);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a2bcb0(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 0x30);
    *(undefined8 *)(param_3 + 0x30) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199b9f0;
    lVar7 = *(long *)(param_3 + 0x48);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 0x30);
    *(long **)(param_3 + 0x30) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a2ef24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a2ef70  FUN_00a2ef70  size=148

void FUN_00a2ef70(undefined8 param_1,undefined8 param_2,long param_3,undefined4 *param_4,
                 long param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a2f0e8();
  uVar1 = param_4[3];
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2986c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x68);
  *(undefined8 *)(param_3 + 0x68) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    FUN_009b1504(param_2,0xc0,8);
    FUN_0192a944();
    return;
  }
  uVar1 = *param_4;
  uVar2 = *(undefined4 *)(param_5 + 8);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2acec(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 0x10) = uVar3;
  if (plVar4 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00a2f094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0xc0))();
  return;
}


// ==== 00a2f004  FUN_00a2f004  size=172

void FUN_00a2f004(long *param_1)

{
  long *plVar1;
  long in_x9;
  long in_x10;
  long lVar2;
  long unaff_x19;
  long unaff_x20;
  
  param_1[1] = unaff_x20;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = unaff_x20;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = unaff_x20;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = unaff_x20;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = unaff_x20;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *param_1 = in_x10 + 0x10;
  lVar2 = *(long *)(in_x9 + 0x10);
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[2] = lVar2;
  param_1[4] = *(long *)(in_x9 + 0x28);
  param_1[5] = *(long *)(in_x9 + 0x20);
  *(uint *)(param_1 + 6) = (uint)(*(int *)(in_x9 + 0x30) == 0);
  plVar1 = *(long **)(unaff_x19 + 0x10);
  *(long **)(unaff_x19 + 0x10) = param_1;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a2f094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a2f0e8  FUN_00a2f0e8  size=248

void FUN_00a2f0e8(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a2f1e0();
  uVar1 = *(undefined4 *)(param_4 + 4);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a27e4c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x28);
  *(undefined8 *)(param_3 + 0x28) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(**(long **)(param_3 + 0x28) + 0x20))();
  }
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *(undefined4 *)(param_5 + 4);
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2986c(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x48);
  *(undefined8 *)(param_3 + 0x48) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a2f1c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a2f1e0  FUN_00a2f1e0  size=284

void FUN_00a2f1e0(undefined8 param_1,long param_2,long param_3,undefined4 *param_4,long param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_00a2f2fc();
  if ((param_6 & 1) == 0) {
    uVar1 = *param_4;
    uVar2 = *(undefined4 *)(param_5 + 4);
    uVar6 = FUN_009b1504(param_2,0xc0,8);
    FUN_00a26df4(uVar6,param_2,uVar1,uVar2);
    plVar5 = *(long **)(param_3 + 8);
    *(undefined8 *)(param_3 + 8) = uVar6;
  }
  else {
    plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
    puVar3 = PTR_DAT_0199ba00;
    lVar7 = *(long *)(param_3 + 0x20);
    plVar4[1] = param_2;
    plVar4[2] = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = param_2;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = param_2;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    plVar4[0x11] = 0;
    plVar4[0x12] = param_2;
    plVar4[0x13] = 0;
    plVar4[0x14] = 0;
    plVar4[0x15] = 0;
    plVar4[0x16] = param_2;
    *(undefined1 *)(plVar4 + 0x17) = 0;
    *plVar4 = (long)(puVar3 + 0x10);
    lVar8 = *(long *)(lVar7 + 0x10);
    *(undefined1 *)(plVar4 + 3) = 1;
    plVar4[2] = lVar8;
    plVar4[4] = *(long *)(lVar7 + 0x28);
    plVar4[5] = *(long *)(lVar7 + 0x20);
    *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar7 + 0x30) == 0);
    plVar5 = *(long **)(param_3 + 8);
    *(long **)(param_3 + 8) = plVar4;
  }
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a2f2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a2f2fc  FUN_00a2f2fc  size=212

void FUN_00a2f2fc(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a2f3d0();
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a25734(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x40);
  *(undefined8 *)(param_3 + 0x40) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a25734(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x60);
  *(undefined8 *)(param_3 + 0x60) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a2f3b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a2f3d0  FUN_00a2f3d0  size=240

void FUN_00a2f3d0(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *param_4;
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2264c(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)*param_3;
  *param_3 = lVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(*(long *)*param_3 + 0x20))();
  }
  uVar1 = param_4[1];
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a24240(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)param_3[4];
  param_3[4] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a2f4a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a2f4c0  FUN_00a2f4c0  size=212

void FUN_00a2f4c0(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_00a2f594();
  uVar1 = *(undefined4 *)(param_4 + 8);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 0x10) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  uVar1 = *(undefined4 *)(param_4 + 0xc);
  uVar2 = *param_5;
  uVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(uVar3,param_2,uVar1,uVar2);
  plVar4 = *(long **)(param_3 + 0x18);
  *(undefined8 *)(param_3 + 0x18) = uVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a2f57c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a2f594  FUN_00a2f594  size=240

void FUN_00a2f594(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *param_4;
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2acec(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)*param_3;
  *param_3 = lVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(*(long *)*param_3 + 0x20))();
  }
  uVar1 = param_4[1];
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2bcb0(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)param_3[1];
  param_3[1] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a2f668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a2f684  FUN_00a2f684  size=288

void FUN_00a2f684(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  if (param_3 == (undefined8 *)0x0) {
    FUN_00a2f7a4(param_1 + 0x3f8,param_2,0,param_1 + 0x58);
    return;
  }
  if (param_3[3] == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  FUN_00a2f7a4(param_1 + 0x3f8,param_2,param_3,param_1 + 0x58);
  plVar4 = (long *)(param_1 + 0x3d8);
  plVar5 = *(long **)(param_1 + 0x3d8);
  plVar6 = plVar4;
  while (plVar5 != (long *)0x0) {
    while (plVar6 = plVar5, param_3 < (undefined8 *)plVar6[4]) {
      plVar4 = plVar6;
      plVar5 = (long *)*plVar6;
      if ((long *)*plVar6 == (long *)0x0) {
        lVar3 = *plVar6;
        goto joined_r0x00a2f724;
      }
    }
    if (param_3 <= (undefined8 *)plVar6[4]) break;
    plVar4 = plVar6 + 1;
    plVar5 = (long *)*plVar4;
  }
  lVar3 = *plVar4;
joined_r0x00a2f724:
  if (lVar3 != 0) {
    return;
  }
  puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
  puVar1[4] = param_3;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = plVar6;
  *plVar4 = (long)puVar1;
  if (**(long **)(param_1 + 0x3d0) != 0) {
    *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
    puVar1 = (undefined8 *)*plVar4;
  }
  FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
  *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
  return;
}


// ==== 00a2f7a4  FUN_00a2f7a4  size=1152

/* WARNING: Type propagation algorithm not settling */

void FUN_00a2f7a4(long param_1,long *param_2,ulong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  ulong local_38;
  long *local_28;
  
  plVar5 = *(long **)(param_1 + 0x150);
  local_38 = param_3;
  local_28 = param_2;
  if (plVar5 < *(long **)(param_1 + 0x158)) {
    *plVar5 = (long)param_2;
    plVar5[1] = param_3;
    *(undefined4 *)(plVar5 + 2) = 0;
    plVar5[3] = (long)param_2;
    lVar2 = *param_2;
    plVar5[5] = 0;
    *(undefined4 *)(plVar5 + 6) = 0;
    plVar5[7] = (long)param_2;
    plVar5[4] = lVar2;
    lVar2 = param_2[1];
    plVar5[9] = 0;
    *(undefined4 *)(plVar5 + 10) = 0;
    plVar5[0xb] = (long)param_2;
    plVar5[8] = lVar2;
    lVar2 = param_2[2];
    plVar5[0xd] = 0;
    *(undefined4 *)(plVar5 + 0xe) = 0;
    plVar5[0xf] = (long)param_2;
    plVar5[0xc] = lVar2;
    lVar2 = param_2[3];
    plVar5[0x11] = 0;
    *(undefined4 *)(plVar5 + 0x12) = 0;
    plVar5[0x13] = (long)param_2;
    plVar5[0x14] = 0;
    plVar5[0x1a] = 0;
    plVar5[0x1f] = 0;
    plVar5[0x23] = 0;
    plVar5[0x10] = lVar2;
    *(long **)(param_1 + 0x150) = plVar5 + 0x27;
  }
  else {
    FUN_00a2fcdc(param_1 + 0x148,&local_28,param_4,&local_38);
  }
  FUN_00a2fc24(local_28,param_4);
  if (local_38 != 0) {
    plVar5 = (long *)(param_1 + 0x170);
    plVar4 = *(long **)(param_1 + 0x170);
    plVar3 = plVar5;
    while (plVar4 != (long *)0x0) {
      while (plVar3 = plVar4, local_38 < (ulong)plVar3[4]) {
        plVar5 = plVar3;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar3 == (long *)0x0) {
          lVar2 = *plVar3;
          goto joined_r0x00a2f908;
        }
      }
      if (local_38 <= (ulong)plVar3[4]) break;
      plVar5 = plVar3 + 1;
      plVar4 = (long *)*plVar5;
    }
    lVar2 = *plVar5;
joined_r0x00a2f908:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x178),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar3;
      puVar1[4] = local_38;
      *plVar5 = (long)puVar1;
      if (**(long **)(param_1 + 0x168) != 0) {
        *(long *)(param_1 + 0x168) = **(long **)(param_1 + 0x168);
        puVar1 = (undefined8 *)*plVar5;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x170),puVar1);
      *(long *)(param_1 + 0x180) = *(long *)(param_1 + 0x180) + 1;
    }
  }
  if (param_3 == 0) {
    return;
  }
  plVar5 = (long *)(param_1 + 0x120);
  plVar4 = *(long **)(param_1 + 0x120);
  plVar3 = plVar5;
  while (plVar4 != (long *)0x0) {
    while (plVar3 = plVar4, param_3 < (ulong)plVar3[4]) {
      plVar5 = plVar3;
      plVar4 = (long *)*plVar3;
      if ((long *)*plVar3 == (long *)0x0) {
        lVar2 = *plVar3;
        goto joined_r0x00a2f978;
      }
    }
    if (param_3 <= (ulong)plVar3[4]) break;
    plVar5 = plVar3 + 1;
    plVar4 = (long *)*plVar5;
  }
  lVar2 = *plVar5;
joined_r0x00a2f978:
  if (lVar2 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x128),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar3;
    *plVar5 = (long)puVar1;
    if (**(long **)(param_1 + 0x118) != 0) {
      *(long *)(param_1 + 0x118) = **(long **)(param_1 + 0x118);
      puVar1 = (undefined8 *)*plVar5;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x120),puVar1);
    *(long *)(param_1 + 0x130) = *(long *)(param_1 + 0x130) + 1;
    plVar5 = *(long **)(param_1 + 0xd0);
  }
  else {
    plVar5 = *(long **)(param_1 + 0xd0);
  }
  if (plVar5 == (long *)0x0) {
    plVar3 = (long *)(param_1 + 0xd0);
    lVar2 = *plVar3;
    plVar4 = plVar3;
  }
  else {
    plVar3 = (long *)(param_1 + 0xd0);
    do {
      while (plVar4 = plVar5, (ulong)plVar4[4] <= param_3) {
        if (param_3 <= (ulong)plVar4[4]) goto LAB_00a2fa0c;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
        if ((long *)*plVar3 == (long *)0x0) goto LAB_00a2fa0c;
      }
      plVar3 = plVar4;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
LAB_00a2fa0c:
    lVar2 = *plVar3;
  }
  if (lVar2 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0xd8),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar4;
    *plVar3 = (long)puVar1;
    if (**(long **)(param_1 + 200) != 0) {
      *(long *)(param_1 + 200) = **(long **)(param_1 + 200);
      puVar1 = (undefined8 *)*plVar3;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0xd0),puVar1);
    *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
    plVar5 = *(long **)(param_1 + 0x80);
  }
  else {
    plVar5 = *(long **)(param_1 + 0x80);
  }
  if (plVar5 == (long *)0x0) {
    plVar3 = (long *)(param_1 + 0x80);
    lVar2 = *plVar3;
    plVar4 = plVar3;
  }
  else {
    plVar3 = (long *)(param_1 + 0x80);
    do {
      while (plVar4 = plVar5, (ulong)plVar4[4] <= param_3) {
        if (param_3 <= (ulong)plVar4[4]) goto LAB_00a2fa60;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
        if ((long *)*plVar3 == (long *)0x0) goto LAB_00a2fa60;
      }
      plVar3 = plVar4;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
LAB_00a2fa60:
    lVar2 = *plVar3;
  }
  if (lVar2 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x88),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar4;
    *plVar3 = (long)puVar1;
    if (**(long **)(param_1 + 0x78) != 0) {
      *(long *)(param_1 + 0x78) = **(long **)(param_1 + 0x78);
      puVar1 = (undefined8 *)*plVar3;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x80),puVar1);
    *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
    plVar5 = *(long **)(param_1 + 0x30);
  }
  else {
    plVar5 = *(long **)(param_1 + 0x30);
  }
  if (plVar5 == (long *)0x0) {
    plVar3 = (long *)(param_1 + 0x30);
    lVar2 = *plVar3;
    plVar4 = plVar3;
  }
  else {
    plVar3 = (long *)(param_1 + 0x30);
    do {
      while (plVar4 = plVar5, (ulong)plVar4[4] <= param_3) {
        if (param_3 <= (ulong)plVar4[4]) goto LAB_00a2fab4;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
        if ((long *)*plVar3 == (long *)0x0) goto LAB_00a2fab4;
      }
      plVar3 = plVar4;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
LAB_00a2fab4:
    lVar2 = *plVar3;
  }
  if (lVar2 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar4;
    *plVar3 = (long)puVar1;
    if (**(long **)(param_1 + 0x28) != 0) {
      *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
      puVar1 = (undefined8 *)*plVar3;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar1);
    *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
  }
  return;
}


// ==== 00a2fc24  FUN_00a2fc24  size=184

void FUN_00a2fc24(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_18;
  
  local_18 = param_1[3];
  lVar1 = FUN_0075212c(param_2 + 0x68,&local_18);
  if (lVar1 == 0) {
    FUN_00a2fe58(param_2,local_18);
  }
  local_18 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x110,&local_18);
  if (lVar1 == 0) {
    FUN_00a300f0(param_2,local_18);
  }
  local_18 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x1b8,&local_18);
  if (lVar1 == 0) {
    FUN_00a30340(param_2,local_18);
  }
  local_18 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_18);
  if (lVar1 != 0) {
    return;
  }
  FUN_00a30594(param_2,local_18);
  return;
}


// ==== 00a2fcdc  FUN_00a2fcdc  size=380

void FUN_00a2fcdc(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  lVar2 = (long)__n >> 3;
  uVar1 = lVar2 * 0x6f96f96f96f96f97 + 1;
  if (uVar1 < 0xd20d20d20d20d3) {
    lVar4 = param_1[2] - (long)__src >> 3;
    uVar5 = lVar4 * -0x20d20d20d20d20d2;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x69069069069068 < (ulong)(lVar4 * 0x6f96f96f96f96f97)) {
      uVar1 = 0xd20d20d20d20d2;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_009b1504(param_1[3],uVar1 * 0x138,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    param_2 = (undefined8 *)*param_2;
    uVar3 = *param_4;
    puVar6 = (undefined8 *)(lVar4 + lVar2 * 8);
    *(undefined4 *)(puVar6 + 2) = 0;
    *puVar6 = param_2;
    puVar6[1] = uVar3;
    puVar6[3] = param_2;
    uVar3 = *param_2;
    puVar6[5] = 0;
    *(undefined4 *)(puVar6 + 6) = 0;
    puVar6[7] = param_2;
    puVar6[4] = uVar3;
    uVar3 = param_2[1];
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    puVar6[0xb] = param_2;
    puVar6[8] = uVar3;
    uVar3 = param_2[2];
    puVar6[0xd] = 0;
    *(undefined4 *)(puVar6 + 0xe) = 0;
    puVar6[0xf] = param_2;
    puVar6[0xc] = uVar3;
    uVar3 = param_2[3];
    puVar6[0x11] = 0;
    *(undefined4 *)(puVar6 + 0x12) = 0;
    puVar6[0x13] = param_2;
    puVar6[0x14] = 0;
    puVar6[0x1a] = 0;
    puVar6[0x1f] = 0;
    puVar6[0x23] = 0;
    puVar6[0x10] = uVar3;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar6 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar6 - __n);
    param_1[1] = (long)(puVar6 + 0x27);
    param_1[2] = lVar4 + uVar1 * 0x138;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00a2fe58  FUN_00a2fe58  size=664

void FUN_00a2fe58(long param_1,char *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *__src;
  size_t __n;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  char *local_80;
  undefined1 auStack_78 [8];
  undefined1 *local_70;
  ulong local_68;
  ulong uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  local_80 = param_2;
  if (puVar1 < *(undefined8 **)(param_1 + 0x18)) {
    *puVar1 = param_2;
    *(undefined8 **)(param_1 + 0x10) = puVar1 + 1;
    if (*param_2 == '\0') goto LAB_00a2ff50;
LAB_00a2fea8:
    uVar12 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 8);
    __n = (long)puVar1 - (long)__src;
    lVar3 = (long)__n >> 3;
    uVar12 = lVar3 + 1;
    if (uVar12 >> 0x3d != 0) goto LAB_00a300e8;
    lVar9 = (long)*(undefined8 **)(param_1 + 0x18) - (long)__src;
    uVar8 = lVar9 >> 2;
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    if (0xffffffffffffffe < (ulong)(lVar9 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      lVar10 = 0;
      lVar9 = lVar3;
    }
    else {
      lVar10 = FUN_009b1504(*(undefined8 *)(param_1 + 0x20),uVar12 << 3,8);
      __src = *(void **)(param_1 + 8);
      __n = *(long *)(param_1 + 0x10) - (long)__src;
      lVar9 = (long)__n >> 3;
    }
    puVar1 = (undefined8 *)(lVar10 + lVar3 * 8);
    *puVar1 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar1 + -lVar9,__src,__n);
    }
    *(undefined8 **)(param_1 + 8) = puVar1 + -lVar9;
    *(undefined8 **)(param_1 + 0x10) = puVar1 + 1;
    *(ulong *)(param_1 + 0x18) = lVar10 + uVar12 * 8;
    if (*param_2 != '\0') goto LAB_00a2fea8;
LAB_00a2ff50:
    uVar12 = (ulong)*(uint *)(param_1 + 0xa0) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) + 1;
  }
  uStack_60 = *(ulong *)(param_2 + 0x18);
  local_68 = *(ulong *)(param_2 + 0x10);
  puVar4 = *(ulong **)(param_1 + 0x30);
  uVar14 = *(undefined4 *)(param_2 + 0x20);
  if (puVar4 < *(ulong **)(param_1 + 0x38)) {
    *puVar4 = uVar12;
    *(undefined4 *)(puVar4 + 4) = uVar14;
    puVar4[3] = uStack_60;
    puVar4[2] = local_68;
    *(ulong **)(param_1 + 0x30) = puVar4 + 6;
  }
  else {
    puVar6 = *(ulong **)(param_1 + 0x28);
    lVar3 = (long)puVar4 - (long)puVar6 >> 4;
    uVar8 = lVar3 * -0x5555555555555555 + 1;
    if (0x555555555555555 < uVar8) {
LAB_00a300e8:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar9 = (long)*(ulong **)(param_1 + 0x38) - (long)puVar6 >> 4;
    uVar11 = lVar9 * 0x5555555555555556;
    if (uVar8 <= uVar11) {
      uVar8 = uVar11;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar9 * -0x5555555555555555)) {
      uVar8 = 0x555555555555555;
    }
    if (uVar8 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x40),uVar8 * 0x30,0x10);
      puVar6 = *(ulong **)(param_1 + 0x28);
      puVar4 = *(ulong **)(param_1 + 0x30);
    }
    puVar7 = (ulong *)(lVar9 + lVar3 * 0x10);
    *puVar7 = uVar12;
    *(undefined4 *)(puVar7 + 4) = uVar14;
    puVar7[3] = uStack_60;
    puVar7[2] = local_68;
    puVar5 = puVar7;
    if (puVar4 != puVar6) {
      lVar3 = 0;
      do {
        lVar10 = lVar3 + -0x30;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x30) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x30);
        uVar13 = *(undefined8 *)((long)puVar4 + lVar3 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x18) =
             *(undefined8 *)((long)puVar4 + lVar3 + -0x18);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x20) = uVar13;
        *(undefined4 *)((long)puVar7 + lVar3 + -0x10) =
             *(undefined4 *)((long)puVar4 + lVar3 + -0x10);
        lVar3 = lVar10;
      } while ((long)puVar6 - (long)puVar4 != lVar10);
      puVar5 = (ulong *)((long)puVar7 + lVar10);
    }
    *(ulong **)(param_1 + 0x28) = puVar5;
    *(ulong **)(param_1 + 0x30) = puVar7 + 6;
    *(ulong *)(param_1 + 0x38) = lVar9 + uVar8 * 0x30;
  }
  local_70 = (undefined1 *)&local_80;
  lVar3 = FUN_009bbd04(param_1 + 0x68,&local_80,&DAT_0043db06,&local_70,auStack_78);
  *(undefined4 *)(lVar3 + 0x18) = 0xfffffffe;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a300f0  FUN_00a300f0  size=592

void FUN_00a300f0(long param_1,char *param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  void *__src;
  size_t __n;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  char **local_58;
  undefined4 local_50;
  char *local_48;
  undefined1 auStack_38 [8];
  
  puVar1 = *(undefined8 **)(param_1 + 0xb8);
  local_48 = param_2;
  if (puVar1 < *(undefined8 **)(param_1 + 0xc0)) {
    *puVar1 = param_2;
    *(undefined8 **)(param_1 + 0xb8) = puVar1 + 1;
    if (*param_2 == '\0') goto LAB_00a301d4;
LAB_00a3012c:
    uVar12 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0xb0);
    __n = (long)puVar1 - (long)__src;
    lVar4 = (long)__n >> 3;
    uVar12 = lVar4 + 1;
    if (uVar12 >> 0x3d != 0) goto LAB_00a3033c;
    lVar9 = (long)*(undefined8 **)(param_1 + 0xc0) - (long)__src;
    uVar8 = lVar9 >> 2;
    if (uVar12 <= uVar8) {
      uVar12 = uVar8;
    }
    if (0xffffffffffffffe < (ulong)(lVar9 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      lVar3 = 0;
      lVar9 = lVar4;
    }
    else {
      lVar3 = FUN_009b1504(*(undefined8 *)(param_1 + 200),uVar12 << 3,8);
      __src = *(void **)(param_1 + 0xb0);
      __n = *(long *)(param_1 + 0xb8) - (long)__src;
      lVar9 = (long)__n >> 3;
    }
    puVar1 = (undefined8 *)(lVar3 + lVar4 * 8);
    *puVar1 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar1 + -lVar9,__src,__n);
    }
    *(undefined8 **)(param_1 + 0xb0) = puVar1 + -lVar9;
    *(undefined8 **)(param_1 + 0xb8) = puVar1 + 1;
    *(ulong *)(param_1 + 0xc0) = lVar3 + uVar12 * 8;
    if (*param_2 != '\0') goto LAB_00a3012c;
LAB_00a301d4:
    uVar12 = (ulong)*(uint *)(param_1 + 0x148) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) + 1;
  }
  local_50 = *(undefined4 *)(param_2 + 0xc);
  local_58 = *(char ***)(param_2 + 4);
  puVar5 = *(ulong **)(param_1 + 0xd8);
  if (puVar5 < *(ulong **)(param_1 + 0xe0)) {
    *puVar5 = uVar12;
    *(undefined4 *)(puVar5 + 2) = local_50;
    puVar5[1] = (ulong)local_58;
    *(long *)(param_1 + 0xd8) = (long)puVar5 + 0x14;
  }
  else {
    puVar6 = *(ulong **)(param_1 + 0xd0);
    lVar4 = (long)puVar5 - (long)puVar6 >> 2;
    uVar8 = lVar4 * -0x3333333333333333 + 1;
    if (0xccccccccccccccc < uVar8) {
LAB_00a3033c:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar9 = (long)*(ulong **)(param_1 + 0xe0) - (long)puVar6 >> 2;
    uVar10 = lVar9 * -0x6666666666666666;
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    if (0x666666666666665 < (ulong)(lVar9 * -0x3333333333333333)) {
      uVar8 = 0xccccccccccccccc;
    }
    if (uVar8 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0xe8),uVar8 * 0x14,4);
      puVar6 = *(ulong **)(param_1 + 0xd0);
      puVar5 = *(ulong **)(param_1 + 0xd8);
    }
    puVar7 = (ulong *)(lVar9 + lVar4 * 4);
    *(undefined4 *)(puVar7 + 2) = local_50;
    *puVar7 = uVar12;
    puVar7[1] = (ulong)local_58;
    puVar2 = puVar7;
    while (puVar5 != puVar6) {
      *(ulong *)((long)puVar2 + -0x14) = *(ulong *)((long)puVar5 + -0x14);
      uVar11 = *(undefined8 *)((long)puVar5 + -0xc);
      *(undefined4 *)((long)puVar2 + -4) = *(undefined4 *)((long)puVar5 + -4);
      *(undefined8 *)((long)puVar2 + -0xc) = uVar11;
      puVar2 = (ulong *)((long)puVar2 + -0x14);
      puVar5 = (ulong *)((long)puVar5 + -0x14);
    }
    *(ulong **)(param_1 + 0xd0) = puVar2;
    *(long *)(param_1 + 0xd8) = (long)puVar7 + 0x14;
    *(ulong *)(param_1 + 0xe0) = lVar9 + uVar8 * 0x14;
  }
  local_58 = &local_48;
  lVar4 = FUN_009bbd04(param_1 + 0x110,&local_48,&DAT_0043db06,&local_58,auStack_38);
  *(undefined4 *)(lVar4 + 0x18) = 0xfffffffe;
  return;
}


// ==== 00a30340  FUN_00a30340  size=596

void FUN_00a30340(long param_1,char *param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  void *__src;
  size_t __n;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  char *local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_60;
  ulong local_58;
  ulong uStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  puVar2 = *(undefined8 **)(param_1 + 0x160);
  local_70 = param_2;
  if (puVar2 < *(undefined8 **)(param_1 + 0x168)) {
    *puVar2 = param_2;
    *(undefined8 **)(param_1 + 0x160) = puVar2 + 1;
    if (*param_2 == '\0') goto LAB_00a30434;
LAB_00a3038c:
    uVar12 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0x158);
    __n = (long)puVar2 - (long)__src;
    lVar4 = (long)__n >> 3;
    uVar12 = lVar4 + 1;
    if (uVar12 >> 0x3d != 0) goto LAB_00a3058c;
    lVar8 = (long)*(undefined8 **)(param_1 + 0x168) - (long)__src;
    uVar9 = lVar8 >> 2;
    if (uVar12 <= uVar9) {
      uVar12 = uVar9;
    }
    if (0xffffffffffffffe < (ulong)(lVar8 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      lVar10 = 0;
      lVar8 = lVar4;
    }
    else {
      lVar10 = FUN_009b1504(*(undefined8 *)(param_1 + 0x170),uVar12 << 3,8);
      __src = *(void **)(param_1 + 0x158);
      __n = *(long *)(param_1 + 0x160) - (long)__src;
      lVar8 = (long)__n >> 3;
    }
    puVar2 = (undefined8 *)(lVar10 + lVar4 * 8);
    *puVar2 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar2 + -lVar8,__src,__n);
    }
    *(undefined8 **)(param_1 + 0x158) = puVar2 + -lVar8;
    *(undefined8 **)(param_1 + 0x160) = puVar2 + 1;
    *(ulong *)(param_1 + 0x168) = lVar10 + uVar12 * 8;
    if (*param_2 != '\0') goto LAB_00a3038c;
LAB_00a30434:
    uVar12 = (ulong)*(uint *)(param_1 + 0x1f0) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0x1f0) = *(uint *)(param_1 + 0x1f0) + 1;
  }
  uStack_50 = *(ulong *)(param_2 + 0x18);
  local_58 = *(ulong *)(param_2 + 0x10);
  puVar5 = *(ulong **)(param_1 + 0x180);
  if (puVar5 < *(ulong **)(param_1 + 0x188)) {
    *puVar5 = uVar12;
    puVar5[3] = uStack_50;
    puVar5[2] = local_58;
    *(ulong **)(param_1 + 0x180) = puVar5 + 4;
  }
  else {
    puVar7 = *(ulong **)(param_1 + 0x178);
    lVar4 = (long)puVar5 - (long)puVar7 >> 5;
    uVar9 = lVar4 + 1;
    if (uVar9 >> 0x3b != 0) {
LAB_00a3058c:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar8 = (long)*(ulong **)(param_1 + 0x188) - (long)puVar7;
    uVar11 = lVar8 >> 4;
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
    if (0x3fffffffffffffe < (ulong)(lVar8 >> 5)) {
      uVar9 = 0x7ffffffffffffff;
    }
    if (uVar9 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = FUN_009b1504(*(undefined8 *)(param_1 + 400),uVar9 << 5,0x10);
      puVar7 = *(ulong **)(param_1 + 0x178);
      puVar5 = *(ulong **)(param_1 + 0x180);
    }
    puVar1 = (ulong *)(lVar8 + lVar4 * 0x20);
    *puVar1 = uVar12;
    puVar1[3] = uStack_50;
    puVar1[2] = local_58;
    puVar6 = puVar1;
    if (puVar5 != puVar7) {
      lVar4 = 0;
      do {
        lVar10 = lVar4 + -0x20;
        *(undefined8 *)((long)puVar1 + lVar4 + -0x20) =
             *(undefined8 *)((long)puVar5 + lVar4 + -0x20);
        uVar13 = *(undefined8 *)((long)puVar5 + lVar4 + -0x10);
        *(undefined8 *)((long)puVar1 + lVar4 + -8) = *(undefined8 *)((long)puVar5 + lVar4 + -8);
        *(undefined8 *)((long)puVar1 + lVar4 + -0x10) = uVar13;
        lVar4 = lVar10;
      } while ((long)puVar7 - (long)puVar5 != lVar10);
      puVar6 = (ulong *)((long)puVar1 + lVar10);
    }
    *(ulong **)(param_1 + 0x178) = puVar6;
    *(ulong **)(param_1 + 0x180) = puVar1 + 4;
    *(ulong *)(param_1 + 0x188) = lVar8 + uVar9 * 0x20;
  }
  local_60 = (undefined1 *)&local_70;
  lVar4 = FUN_009bbd04(param_1 + 0x1b8,&local_70,&DAT_0043db06,&local_60,auStack_68);
  *(undefined4 *)(lVar4 + 0x18) = 0xfffffffe;
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a30594  FUN_00a30594  size=728

void FUN_00a30594(long param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  void *__src;
  size_t __n;
  ulong *puVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong local_80;
  undefined4 local_78;
  char *local_68;
  char **local_60;
  ulong local_58;
  ulong uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar5 = *(undefined8 **)(param_1 + 0x208);
  local_68 = param_2;
  if (puVar5 < *(undefined8 **)(param_1 + 0x210)) {
    *puVar5 = param_2;
    *(undefined8 **)(param_1 + 0x208) = puVar5 + 1;
    if (*param_2 == '\0') goto LAB_00a30694;
LAB_00a305e4:
    uVar13 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0x200);
    __n = (long)puVar5 - (long)__src;
    lVar2 = (long)__n >> 3;
    uVar13 = lVar2 + 1;
    if (uVar13 >> 0x3d != 0) goto LAB_00a30864;
    lVar9 = (long)*(undefined8 **)(param_1 + 0x210) - (long)__src;
    uVar8 = lVar9 >> 2;
    if (uVar13 <= uVar8) {
      uVar13 = uVar8;
    }
    if (0xffffffffffffffe < (ulong)(lVar9 >> 3)) {
      uVar13 = 0x1fffffffffffffff;
    }
    if (uVar13 == 0) {
      lVar10 = 0;
      lVar9 = lVar2;
    }
    else {
      lVar10 = FUN_009b1504(*(undefined8 *)(param_1 + 0x218),uVar13 << 3,8);
      __src = *(void **)(param_1 + 0x200);
      __n = *(long *)(param_1 + 0x208) - (long)__src;
      lVar9 = (long)__n >> 3;
    }
    puVar5 = (undefined8 *)(lVar10 + lVar2 * 8);
    *puVar5 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar5 + -lVar9,__src,__n);
    }
    *(undefined8 **)(param_1 + 0x200) = puVar5 + -lVar9;
    *(undefined8 **)(param_1 + 0x208) = puVar5 + 1;
    *(ulong *)(param_1 + 0x210) = lVar10 + uVar13 * 8;
    if (*param_2 != '\0') goto LAB_00a305e4;
LAB_00a30694:
    uVar13 = (ulong)*(uint *)(param_1 + 0x298) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0x298) = *(uint *)(param_1 + 0x298) + 1;
  }
  uStack_50 = *(ulong *)(param_2 + 0x18);
  local_58 = *(ulong *)(param_2 + 0x10);
  local_78 = *(undefined4 *)(param_2 + 0x28);
  local_80 = *(ulong *)(param_2 + 0x20);
  puVar3 = *(ulong **)(param_1 + 0x228);
  if (puVar3 < *(ulong **)(param_1 + 0x230)) {
    *puVar3 = uVar13;
    puVar3[3] = uStack_50;
    puVar3[2] = local_58;
    *(undefined4 *)(puVar3 + 5) = local_78;
    puVar3[4] = local_80;
    *(ulong **)(param_1 + 0x228) = puVar3 + 6;
  }
  else {
    puVar6 = *(ulong **)(param_1 + 0x220);
    lVar2 = (long)puVar3 - (long)puVar6 >> 4;
    uVar8 = lVar2 * -0x5555555555555555 + 1;
    if (0x555555555555555 < uVar8) {
LAB_00a30864:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar9 = (long)*(ulong **)(param_1 + 0x230) - (long)puVar6 >> 4;
    uVar11 = lVar9 * 0x5555555555555556;
    if (uVar8 <= uVar11) {
      uVar8 = uVar11;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar9 * -0x5555555555555555)) {
      uVar8 = 0x555555555555555;
    }
    if (uVar8 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x238),uVar8 * 0x30,0x10);
      puVar6 = *(ulong **)(param_1 + 0x220);
      puVar3 = *(ulong **)(param_1 + 0x228);
    }
    puVar7 = (ulong *)(lVar9 + lVar2 * 0x10);
    *puVar7 = uVar13;
    puVar7[3] = uStack_50;
    puVar7[2] = local_58;
    *(undefined4 *)(puVar7 + 5) = local_78;
    puVar7[4] = local_80;
    puVar4 = puVar7;
    if (puVar3 != puVar6) {
      lVar2 = 0;
      do {
        lVar10 = lVar2 + -0x30;
        *(undefined8 *)((long)puVar7 + lVar2 + -0x30) =
             *(undefined8 *)((long)puVar3 + lVar2 + -0x30);
        uVar12 = *(undefined8 *)((long)puVar3 + lVar2 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar2 + -0x18) =
             *(undefined8 *)((long)puVar3 + lVar2 + -0x18);
        *(undefined8 *)((long)puVar7 + lVar2 + -0x20) = uVar12;
        uVar12 = *(undefined8 *)((long)puVar3 + lVar2 + -0x10);
        *(undefined4 *)((long)puVar7 + lVar2 + -8) = *(undefined4 *)((long)puVar3 + lVar2 + -8);
        *(undefined8 *)((long)puVar7 + lVar2 + -0x10) = uVar12;
        lVar2 = lVar10;
      } while ((long)puVar6 - (long)puVar3 != lVar10);
      puVar4 = (ulong *)((long)puVar7 + lVar10);
    }
    *(ulong **)(param_1 + 0x220) = puVar4;
    *(ulong **)(param_1 + 0x228) = puVar7 + 6;
    *(ulong *)(param_1 + 0x230) = lVar9 + uVar8 * 0x30;
  }
  local_60 = &local_68;
  lVar2 = FUN_009bbd04(param_1 + 0x260,&local_68,&DAT_0043db06,&local_60,&local_80);
  *(undefined4 *)(lVar2 + 0x18) = 0xfffffffe;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a3086c  FUN_00a3086c  size=1012

/* WARNING: Type propagation algorithm not settling */

void FUN_00a3086c(long param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *local_38;
  long *local_28;
  
  if ((param_3 != (undefined8 *)0x0) && (param_3[3] == 0)) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  plVar3 = *(long **)(param_1 + 0x4a8);
  local_38 = param_3;
  local_28 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x4b0)) {
    *plVar3 = (long)param_2;
    plVar3[1] = (long)param_3;
    *(undefined4 *)(plVar3 + 2) = 0;
    plVar3[3] = (long)param_2;
    lVar4 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar4;
    lVar4 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[8] = lVar4;
    lVar4 = param_2[2];
    plVar3[0xd] = 0;
    *(undefined4 *)(plVar3 + 0xe) = 0;
    plVar3[0xf] = (long)param_2;
    plVar3[0xc] = lVar4;
    lVar4 = param_2[3];
    plVar3[0x11] = 0;
    *(undefined4 *)(plVar3 + 0x12) = 0;
    plVar3[0x13] = (long)param_2;
    plVar3[0x10] = lVar4;
    lVar4 = param_2[4];
    plVar3[0x15] = 0;
    *(undefined4 *)(plVar3 + 0x16) = 0;
    plVar3[0x17] = (long)param_2;
    plVar3[0x18] = 0;
    plVar3[0x1f] = 0;
    plVar3[0x25] = 0;
    plVar3[0x2a] = 0;
    plVar3[0x2e] = 0;
    plVar3[0x14] = lVar4;
    *(long **)(param_1 + 0x4a8) = plVar3 + 0x32;
  }
  else {
    FUN_00a30d4c(param_1 + 0x4a0,&local_28,param_1 + 0x58,&local_38);
  }
  FUN_00a30c60(local_28,param_1 + 0x58);
  if (local_38 != (undefined8 *)0x0) {
    plVar3 = (long *)(param_1 + 0x4c8);
    plVar6 = *(long **)(param_1 + 0x4c8);
    plVar5 = plVar3;
    while (plVar6 != (long *)0x0) {
      while (plVar5 = plVar6, local_38 < (undefined8 *)plVar5[4]) {
        plVar3 = plVar5;
        plVar6 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) {
          lVar4 = *plVar5;
          goto joined_r0x00a30a08;
        }
      }
      if (local_38 <= (undefined8 *)plVar5[4]) break;
      plVar3 = plVar5 + 1;
      plVar6 = (long *)*plVar3;
    }
    lVar4 = *plVar3;
joined_r0x00a30a08:
    if (lVar4 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x4d0),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar5;
      puVar1[4] = local_38;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x4c0) != 0) {
        *(long *)(param_1 + 0x4c0) = **(long **)(param_1 + 0x4c0);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x4c8),puVar1);
      *(long *)(param_1 + 0x4d8) = *(long *)(param_1 + 0x4d8) + 1;
    }
  }
  if (param_3 == (undefined8 *)0x0) {
    return;
  }
  plVar3 = (long *)(param_1 + 0x478);
  plVar6 = *(long **)(param_1 + 0x478);
  plVar5 = plVar3;
  while (plVar6 != (long *)0x0) {
    while (plVar5 = plVar6, param_3 < (undefined8 *)plVar5[4]) {
      plVar3 = plVar5;
      plVar6 = (long *)*plVar5;
      if ((long *)*plVar5 == (long *)0x0) {
        lVar4 = *plVar5;
        goto joined_r0x00a30a78;
      }
    }
    if (param_3 <= (undefined8 *)plVar5[4]) break;
    plVar3 = plVar5 + 1;
    plVar6 = (long *)*plVar3;
  }
  lVar4 = *plVar3;
joined_r0x00a30a78:
  if (lVar4 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x480),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar5;
    *plVar3 = (long)puVar1;
    if (**(long **)(param_1 + 0x470) != 0) {
      *(long *)(param_1 + 0x470) = **(long **)(param_1 + 0x470);
      puVar1 = (undefined8 *)*plVar3;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x478),puVar1);
    *(long *)(param_1 + 0x488) = *(long *)(param_1 + 0x488) + 1;
    plVar3 = *(long **)(param_1 + 0x428);
  }
  else {
    plVar3 = *(long **)(param_1 + 0x428);
  }
  plVar5 = (long *)(param_1 + 0x428);
  if (plVar3 == (long *)0x0) {
    plVar5 = (long *)(param_1 + 0x428);
    lVar4 = *plVar5;
    plVar6 = plVar5;
  }
  else {
    do {
      while (plVar6 = plVar3, (undefined8 *)plVar6[4] <= param_3) {
        if (param_3 <= (undefined8 *)plVar6[4]) goto LAB_00a30b08;
        plVar5 = plVar6 + 1;
        plVar3 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_00a30b08;
      }
      plVar5 = plVar6;
      plVar3 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
LAB_00a30b08:
    lVar4 = *plVar5;
  }
  if (lVar4 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x430),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar6;
    *plVar5 = (long)puVar1;
    if (**(long **)(param_1 + 0x420) != 0) {
      *(long *)(param_1 + 0x420) = **(long **)(param_1 + 0x420);
      puVar1 = (undefined8 *)*plVar5;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x428),puVar1);
    *(long *)(param_1 + 0x438) = *(long *)(param_1 + 0x438) + 1;
    plVar3 = *(long **)(param_1 + 0x3d8);
  }
  else {
    plVar3 = *(long **)(param_1 + 0x3d8);
  }
  plVar5 = (long *)(param_1 + 0x3d8);
  if (plVar3 == (long *)0x0) {
    plVar5 = (long *)(param_1 + 0x3d8);
    lVar4 = *plVar5;
    plVar6 = plVar5;
  }
  else {
    do {
      while (plVar6 = plVar3, (undefined8 *)plVar6[4] <= param_3) {
        if (param_3 <= (undefined8 *)plVar6[4]) goto LAB_00a30b58;
        plVar5 = plVar6 + 1;
        plVar3 = (long *)*plVar5;
        if ((long *)*plVar5 == (long *)0x0) goto LAB_00a30b58;
      }
      plVar5 = plVar6;
      plVar3 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
LAB_00a30b58:
    lVar4 = *plVar5;
  }
  if (lVar4 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar6;
    *plVar5 = (long)puVar1;
    if (**(long **)(param_1 + 0x3d0) != 0) {
      *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
      puVar1 = (undefined8 *)*plVar5;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
    *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
  }
  return;
}


// ==== 00a30c60  FUN_00a30c60  size=236

void FUN_00a30c60(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_28;
  
  local_28 = param_1[4];
  lVar1 = FUN_0075212c(param_2 + 0x68,&local_28);
  if (lVar1 == 0) {
    FUN_00a2fe58(param_2,local_28);
  }
  local_28 = param_1[3];
  lVar1 = FUN_0075212c(param_2 + 0x110,&local_28);
  if (lVar1 == 0) {
    FUN_00a300f0(param_2,local_28);
  }
  local_28 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x1b8,&local_28);
  if (lVar1 == 0) {
    FUN_00a30340(param_2,local_28);
  }
  local_28 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 == 0) {
    FUN_00a30594(param_2,local_28);
  }
  local_28 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 != 0) {
    return;
  }
  FUN_00a30594(param_2,local_28);
  return;
}


// ==== 00a30d4c  FUN_00a30d4c  size=404

void FUN_00a30d4c(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  lVar2 = (long)__n >> 4;
  uVar1 = lVar2 * -0x70a3d70a3d70a3d7 + 1;
  if (uVar1 < 0xa3d70a3d70a3d8) {
    lVar4 = param_1[2] - (long)__src >> 4;
    uVar5 = lVar4 * 0x1eb851eb851eb852;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x51eb851eb851ea < (ulong)(lVar4 * -0x70a3d70a3d70a3d7)) {
      uVar1 = 0xa3d70a3d70a3d7;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_009b1504(param_1[3],uVar1 * 400,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    param_2 = (undefined8 *)*param_2;
    uVar3 = *param_4;
    puVar6 = (undefined8 *)(lVar4 + lVar2 * 0x10);
    *(undefined4 *)(puVar6 + 2) = 0;
    *puVar6 = param_2;
    puVar6[1] = uVar3;
    puVar6[3] = param_2;
    uVar3 = *param_2;
    puVar6[5] = 0;
    *(undefined4 *)(puVar6 + 6) = 0;
    puVar6[7] = param_2;
    puVar6[4] = uVar3;
    uVar3 = param_2[1];
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    puVar6[0xb] = param_2;
    puVar6[8] = uVar3;
    uVar3 = param_2[2];
    puVar6[0xd] = 0;
    *(undefined4 *)(puVar6 + 0xe) = 0;
    puVar6[0xf] = param_2;
    puVar6[0xc] = uVar3;
    uVar3 = param_2[3];
    puVar6[0x11] = 0;
    *(undefined4 *)(puVar6 + 0x12) = 0;
    puVar6[0x13] = param_2;
    puVar6[0x10] = uVar3;
    uVar3 = param_2[4];
    puVar6[0x15] = 0;
    *(undefined4 *)(puVar6 + 0x16) = 0;
    puVar6[0x17] = param_2;
    puVar6[0x18] = 0;
    puVar6[0x1f] = 0;
    puVar6[0x25] = 0;
    puVar6[0x2a] = 0;
    puVar6[0x2e] = 0;
    puVar6[0x14] = uVar3;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar6 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar6 - __n);
    param_1[1] = (long)(puVar6 + 0x32);
    param_1[2] = lVar4 + uVar1 * 400;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00a30ee0  FUN_00a30ee0  size=656

void FUN_00a30ee0(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  if (param_3 == (undefined8 *)0x0) {
    FUN_00a31170(param_1 + 0x498,param_2,0,param_1 + 0x58);
    return;
  }
  if (param_3[3] == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  FUN_00a31170(param_1 + 0x498,param_2,param_3,param_1 + 0x58);
  plVar6 = (long *)(param_1 + 0x478);
  plVar5 = *(long **)(param_1 + 0x478);
  plVar4 = plVar6;
  while (plVar5 != (long *)0x0) {
    while (plVar4 = plVar5, param_3 < (undefined8 *)plVar4[4]) {
      plVar6 = plVar4;
      plVar5 = (long *)*plVar4;
      if ((long *)*plVar4 == (long *)0x0) {
        lVar3 = *plVar4;
        goto joined_r0x00a30f80;
      }
    }
    if (param_3 <= (undefined8 *)plVar4[4]) break;
    plVar6 = plVar4 + 1;
    plVar5 = (long *)*plVar6;
  }
  lVar3 = *plVar6;
joined_r0x00a30f80:
  if (lVar3 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x480),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar4;
    *plVar6 = (long)puVar1;
    if (**(long **)(param_1 + 0x470) != 0) {
      *(long *)(param_1 + 0x470) = **(long **)(param_1 + 0x470);
      puVar1 = (undefined8 *)*plVar6;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x478),puVar1);
    *(long *)(param_1 + 0x488) = *(long *)(param_1 + 0x488) + 1;
    plVar6 = *(long **)(param_1 + 0x428);
  }
  else {
    plVar6 = *(long **)(param_1 + 0x428);
  }
  plVar4 = (long *)(param_1 + 0x428);
  if (plVar6 == (long *)0x0) {
    plVar4 = (long *)(param_1 + 0x428);
    lVar3 = *plVar4;
    plVar5 = plVar4;
  }
  else {
    do {
      while (plVar5 = plVar6, (undefined8 *)plVar5[4] <= param_3) {
        if (param_3 <= (undefined8 *)plVar5[4]) goto LAB_00a31010;
        plVar4 = plVar5 + 1;
        plVar6 = (long *)*plVar4;
        if ((long *)*plVar4 == (long *)0x0) goto LAB_00a31010;
      }
      plVar4 = plVar5;
      plVar6 = (long *)*plVar5;
    } while ((long *)*plVar5 != (long *)0x0);
LAB_00a31010:
    lVar3 = *plVar4;
  }
  if (lVar3 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x430),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar5;
    *plVar4 = (long)puVar1;
    if (**(long **)(param_1 + 0x420) != 0) {
      *(long *)(param_1 + 0x420) = **(long **)(param_1 + 0x420);
      puVar1 = (undefined8 *)*plVar4;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x428),puVar1);
    *(long *)(param_1 + 0x438) = *(long *)(param_1 + 0x438) + 1;
    plVar6 = *(long **)(param_1 + 0x3d8);
  }
  else {
    plVar6 = *(long **)(param_1 + 0x3d8);
  }
  plVar4 = (long *)(param_1 + 0x3d8);
  if (plVar6 == (long *)0x0) {
    plVar4 = (long *)(param_1 + 0x3d8);
    lVar3 = *plVar4;
    plVar5 = plVar4;
  }
  else {
    do {
      while (plVar5 = plVar6, (undefined8 *)plVar5[4] <= param_3) {
        if (param_3 <= (undefined8 *)plVar5[4]) goto LAB_00a31060;
        plVar4 = plVar5 + 1;
        plVar6 = (long *)*plVar4;
        if ((long *)*plVar4 == (long *)0x0) goto LAB_00a31060;
      }
      plVar4 = plVar5;
      plVar6 = (long *)*plVar5;
    } while ((long *)*plVar5 != (long *)0x0);
LAB_00a31060:
    lVar3 = *plVar4;
  }
  if (lVar3 == 0) {
    puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
    puVar1[4] = param_3;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar5;
    *plVar4 = (long)puVar1;
    if (**(long **)(param_1 + 0x3d0) != 0) {
      *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
      puVar1 = (undefined8 *)*plVar4;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
    *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
    return;
  }
  return;
}


// ==== 00a31170  FUN_00a31170  size=572

void FUN_00a31170(long param_1,long *param_2,ulong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong local_38;
  long *local_28;
  
  plVar3 = *(long **)(param_1 + 0x60);
  local_38 = param_3;
  local_28 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x68)) {
    *plVar3 = (long)param_2;
    plVar3[1] = param_3;
    *(undefined4 *)(plVar3 + 2) = 0;
    plVar3[3] = (long)param_2;
    lVar2 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar2;
    lVar2 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[8] = lVar2;
    lVar2 = param_2[2];
    plVar3[0xd] = 0;
    *(undefined4 *)(plVar3 + 0xe) = 0;
    plVar3[0xf] = (long)param_2;
    plVar3[0x10] = 0;
    plVar3[0x15] = 0;
    plVar3[0x19] = 0;
    plVar3[0xc] = lVar2;
    *(long **)(param_1 + 0x60) = plVar3 + 0x1d;
  }
  else {
    FUN_00a31440(param_1 + 0x58,&local_28,param_4,&local_38);
  }
  FUN_00a313ac(local_28,param_4);
  if (local_38 != 0) {
    plVar3 = (long *)(param_1 + 0x80);
    plVar5 = (long *)*plVar3;
    plVar4 = plVar3;
    if (plVar5 != (long *)0x0) {
      plVar3 = (long *)(param_1 + 0x80);
      do {
        while (plVar4 = plVar5, local_38 < (ulong)plVar4[4]) {
          plVar3 = plVar4;
          plVar5 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            lVar2 = *plVar4;
            goto joined_r0x00a312c0;
          }
        }
        if (local_38 <= (ulong)plVar4[4]) break;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
    lVar2 = *plVar3;
joined_r0x00a312c0:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x88),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar4;
      puVar1[4] = local_38;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x78) != 0) {
        *(long *)(param_1 + 0x78) = **(long **)(param_1 + 0x78);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x80),puVar1);
      *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
    }
  }
  if (param_3 != 0) {
    plVar4 = (long *)(param_1 + 0x30);
    plVar5 = (long *)*plVar4;
    plVar3 = plVar4;
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)(param_1 + 0x30);
      do {
        while (plVar6 = plVar5, plVar3 = plVar6, param_3 < (ulong)plVar6[4]) {
          plVar4 = plVar6;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar6 == (long *)0x0) {
            lVar2 = *plVar6;
            goto joined_r0x00a31334;
          }
        }
        if (param_3 <= (ulong)plVar6[4]) break;
        plVar4 = plVar6 + 1;
        plVar5 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    lVar2 = *plVar4;
    plVar6 = plVar4;
joined_r0x00a31334:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
      puVar1[4] = param_3;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar3;
      *plVar6 = (long)puVar1;
      if (**(long **)(param_1 + 0x28) != 0) {
        *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
        puVar1 = (undefined8 *)*plVar6;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar1);
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
    }
  }
  return;
}


// ==== 00a313ac  FUN_00a313ac  size=148

void FUN_00a313ac(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_18;
  
  local_18 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x68,&local_18);
  if (lVar1 == 0) {
    FUN_00a2fe58(param_2,local_18);
  }
  local_18 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x110,&local_18);
  if (lVar1 == 0) {
    FUN_00a300f0(param_2,local_18);
  }
  local_18 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x1b8,&local_18);
  if (lVar1 != 0) {
    return;
  }
  FUN_00a30340(param_2,local_18);
  return;
}


// ==== 00a31440  FUN_00a31440  size=356

void FUN_00a31440(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  lVar2 = (long)__n >> 3;
  uVar1 = lVar2 * 0x34f72c234f72c235 + 1;
  if (uVar1 < 0x11a7b9611a7b962) {
    lVar4 = param_1[2] - (long)__src >> 3;
    uVar5 = lVar4 * 0x69ee58469ee5846a;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x8d3dcb08d3dcaf < (ulong)(lVar4 * 0x34f72c234f72c235)) {
      uVar1 = 0x11a7b9611a7b961;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_009b1504(param_1[3],uVar1 * 0xe8,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    param_2 = (undefined8 *)*param_2;
    uVar3 = *param_4;
    puVar6 = (undefined8 *)(lVar4 + lVar2 * 8);
    *(undefined4 *)(puVar6 + 2) = 0;
    *puVar6 = param_2;
    puVar6[1] = uVar3;
    puVar6[3] = param_2;
    uVar3 = *param_2;
    puVar6[5] = 0;
    *(undefined4 *)(puVar6 + 6) = 0;
    puVar6[7] = param_2;
    puVar6[4] = uVar3;
    uVar3 = param_2[1];
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    puVar6[0xb] = param_2;
    puVar6[8] = uVar3;
    uVar3 = param_2[2];
    puVar6[0xd] = 0;
    *(undefined4 *)(puVar6 + 0xe) = 0;
    puVar6[0xf] = param_2;
    puVar6[0x10] = 0;
    puVar6[0x15] = 0;
    puVar6[0x19] = 0;
    puVar6[0xc] = uVar3;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar6 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar6 - __n);
    param_1[1] = (long)(puVar6 + 0x1d);
    param_1[2] = lVar4 + uVar1 * 0xe8;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00a315a4  FUN_00a315a4  size=288

void FUN_00a315a4(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  if (param_3 == (undefined8 *)0x0) {
    FUN_00a316c4(param_1 + 0x3f8,param_2,0,param_1 + 0x58);
    return;
  }
  if (param_3[3] == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  FUN_00a316c4(param_1 + 0x3f8,param_2,param_3,param_1 + 0x58);
  plVar4 = (long *)(param_1 + 0x3d8);
  plVar5 = *(long **)(param_1 + 0x3d8);
  plVar6 = plVar4;
  while (plVar5 != (long *)0x0) {
    while (plVar6 = plVar5, param_3 < (undefined8 *)plVar6[4]) {
      plVar4 = plVar6;
      plVar5 = (long *)*plVar6;
      if ((long *)*plVar6 == (long *)0x0) {
        lVar3 = *plVar6;
        goto joined_r0x00a31644;
      }
    }
    if (param_3 <= (undefined8 *)plVar6[4]) break;
    plVar4 = plVar6 + 1;
    plVar5 = (long *)*plVar4;
  }
  lVar3 = *plVar4;
joined_r0x00a31644:
  if (lVar3 != 0) {
    return;
  }
  puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
  puVar1[4] = param_3;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = plVar6;
  *plVar4 = (long)puVar1;
  if (**(long **)(param_1 + 0x3d0) != 0) {
    *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
    puVar1 = (undefined8 *)*plVar4;
  }
  FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
  *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
  return;
}


// ==== 00a316c4  FUN_00a316c4  size=612

void FUN_00a316c4(long param_1,long *param_2,ulong param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong local_40;
  long *local_38;
  long local_28;
  
  plVar3 = *(long **)(param_1 + 0x60);
  local_40 = param_3;
  local_38 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x68)) {
    *plVar3 = (long)param_2;
    plVar3[1] = param_3;
    *(undefined4 *)(plVar3 + 2) = 0;
    plVar3[3] = (long)param_2;
    lVar2 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar2;
    lVar2 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[0xc] = 0;
    plVar3[0x10] = 0;
    plVar3[8] = lVar2;
    *(long **)(param_1 + 0x60) = plVar3 + 0x14;
  }
  else {
    FUN_00a31928(param_1 + 0x58,&local_38,param_4,&local_40);
  }
  plVar3 = local_38;
  local_28 = local_38[1];
  lVar2 = FUN_0075212c(param_4 + 0x68,&local_28);
  if (lVar2 == 0) {
    FUN_00a2fe58(param_4,local_28);
  }
  local_28 = *plVar3;
  lVar2 = FUN_0075212c(param_4 + 0x260,&local_28);
  if (lVar2 == 0) {
    FUN_00a30594(param_4,local_28);
  }
  if (local_40 != 0) {
    plVar3 = (long *)(param_1 + 0x80);
    plVar5 = (long *)*plVar3;
    plVar4 = plVar3;
    if (plVar5 != (long *)0x0) {
      plVar3 = (long *)(param_1 + 0x80);
      do {
        while (plVar4 = plVar5, local_40 < (ulong)plVar4[4]) {
          plVar3 = plVar4;
          plVar5 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            lVar2 = *plVar4;
            goto joined_r0x00a3183c;
          }
        }
        if (local_40 <= (ulong)plVar4[4]) break;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
    lVar2 = *plVar3;
joined_r0x00a3183c:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x88),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar4;
      puVar1[4] = local_40;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x78) != 0) {
        *(long *)(param_1 + 0x78) = **(long **)(param_1 + 0x78);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x80),puVar1);
      *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
    }
  }
  if (param_3 != 0) {
    plVar4 = (long *)(param_1 + 0x30);
    plVar5 = (long *)*plVar4;
    plVar3 = plVar4;
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)(param_1 + 0x30);
      do {
        while (plVar6 = plVar5, plVar3 = plVar6, param_3 < (ulong)plVar6[4]) {
          plVar4 = plVar6;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar6 == (long *)0x0) {
            lVar2 = *plVar6;
            goto joined_r0x00a318b0;
          }
        }
        if (param_3 <= (ulong)plVar6[4]) break;
        plVar4 = plVar6 + 1;
        plVar5 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    lVar2 = *plVar4;
    plVar6 = plVar4;
joined_r0x00a318b0:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
      puVar1[4] = param_3;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar3;
      *plVar6 = (long)puVar1;
      if (**(long **)(param_1 + 0x28) != 0) {
        *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
        puVar1 = (undefined8 *)*plVar6;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar1);
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
    }
  }
  return;
}


// ==== 00a31928  FUN_00a31928  size=308

void FUN_00a31928(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  lVar2 = (long)__n >> 5;
  uVar1 = lVar2 * -0x3333333333333333 + 1;
  if (uVar1 < 0x19999999999999a) {
    lVar4 = param_1[2] - (long)__src >> 5;
    uVar5 = lVar4 * -0x6666666666666666;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xcccccccccccccb < (ulong)(lVar4 * -0x3333333333333333)) {
      uVar1 = 0x199999999999999;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_009b1504(param_1[3],uVar1 * 0xa0,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    param_2 = (undefined8 *)*param_2;
    uVar3 = *param_4;
    puVar6 = (undefined8 *)(lVar4 + lVar2 * 0x20);
    *(undefined4 *)(puVar6 + 2) = 0;
    *puVar6 = param_2;
    puVar6[1] = uVar3;
    puVar6[3] = param_2;
    uVar3 = *param_2;
    puVar6[5] = 0;
    *(undefined4 *)(puVar6 + 6) = 0;
    puVar6[7] = param_2;
    puVar6[4] = uVar3;
    uVar3 = param_2[1];
    puVar6[9] = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    puVar6[0xb] = param_2;
    puVar6[0xc] = 0;
    puVar6[0x10] = 0;
    puVar6[8] = uVar3;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar6 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar6 - __n);
    param_1[1] = (long)(puVar6 + 0x14);
    param_1[2] = lVar4 + uVar1 * 0xa0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00a31a5c  FUN_00a31a5c  size=412

void FUN_00a31a5c(long param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *local_30;
  long *local_28;
  
  if ((param_3 != (undefined8 *)0x0) && (param_3[3] == 0)) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  plVar3 = *(long **)(param_1 + 0x3b8);
  local_30 = param_3;
  local_28 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x3c0)) {
    *plVar3 = (long)param_2;
    plVar3[1] = (long)param_3;
    *(undefined4 *)(plVar3 + 2) = 0;
    plVar3[3] = (long)param_2;
    lVar4 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar4;
    lVar4 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[8] = lVar4;
    lVar4 = param_2[2];
    plVar3[0xd] = 0;
    *(undefined4 *)(plVar3 + 0xe) = 0;
    plVar3[0xf] = (long)param_2;
    plVar3[0x10] = 0;
    plVar3[0x15] = 0;
    plVar3[0x19] = 0;
    plVar3[0xc] = lVar4;
    *(long **)(param_1 + 0x3b8) = plVar3 + 0x1d;
  }
  else {
    FUN_00a31440(param_1 + 0x3b0,&local_28,param_1 + 0x58,&local_30);
  }
  FUN_00a31bf8(local_28,param_1 + 0x58);
  if (local_30 != (undefined8 *)0x0) {
    plVar3 = (long *)(param_1 + 0x3d8);
    plVar5 = *(long **)(param_1 + 0x3d8);
    plVar6 = plVar3;
    while (plVar5 != (long *)0x0) {
      while (plVar6 = plVar5, local_30 < (undefined8 *)plVar6[4]) {
        plVar3 = plVar6;
        plVar5 = (long *)*plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          lVar4 = *plVar6;
          goto joined_r0x00a31b74;
        }
      }
      if (local_30 <= (undefined8 *)plVar6[4]) break;
      plVar3 = plVar6 + 1;
      plVar5 = (long *)*plVar3;
    }
    lVar4 = *plVar3;
joined_r0x00a31b74:
    if (lVar4 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar6;
      puVar1[4] = local_30;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x3d0) != 0) {
        *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
      *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
      return;
    }
  }
  return;
}


// ==== 00a31bf8  FUN_00a31bf8  size=164

void FUN_00a31bf8(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_28;
  
  local_28 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x68,&local_28);
  if (lVar1 == 0) {
    FUN_00a2fe58(param_2,local_28);
  }
  local_28 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 == 0) {
    FUN_00a30594(param_2,local_28);
  }
  local_28 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 != 0) {
    return;
  }
  FUN_00a30594(param_2,local_28);
  return;
}


// ==== 00a31c9c  FUN_00a31c9c  size=288

void FUN_00a31c9c(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  if (param_3 == (undefined8 *)0x0) {
    FUN_00a31dbc(param_1 + 0x3f8,param_2,0,param_1 + 0x58);
    return;
  }
  if (param_3[3] == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = uVar2;
  }
  FUN_00a31dbc(param_1 + 0x3f8,param_2,param_3,param_1 + 0x58);
  plVar4 = (long *)(param_1 + 0x3d8);
  plVar5 = *(long **)(param_1 + 0x3d8);
  plVar6 = plVar4;
  while (plVar5 != (long *)0x0) {
    while (plVar6 = plVar5, param_3 < (undefined8 *)plVar6[4]) {
      plVar4 = plVar6;
      plVar5 = (long *)*plVar6;
      if ((long *)*plVar6 == (long *)0x0) {
        lVar3 = *plVar6;
        goto joined_r0x00a31d3c;
      }
    }
    if (param_3 <= (undefined8 *)plVar6[4]) break;
    plVar4 = plVar6 + 1;
    plVar5 = (long *)*plVar4;
  }
  lVar3 = *plVar4;
joined_r0x00a31d3c:
  if (lVar3 != 0) {
    return;
  }
  puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x3e0),0x28,8);
  puVar1[4] = param_3;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = plVar6;
  *plVar4 = (long)puVar1;
  if (**(long **)(param_1 + 0x3d0) != 0) {
    *(long *)(param_1 + 0x3d0) = **(long **)(param_1 + 0x3d0);
    puVar1 = (undefined8 *)*plVar4;
  }
  FUN_0068b434(*(undefined8 *)(param_1 + 0x3d8),puVar1);
  *(long *)(param_1 + 1000) = *(long *)(param_1 + 1000) + 1;
  return;
}


// ==== 00a31dbc  FUN_00a31dbc  size=360

void FUN_00a31dbc(long param_1,undefined8 *param_2,ulong param_3,long param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong local_38;
  undefined8 *local_30;
  undefined8 local_28;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  local_38 = param_3;
  local_30 = param_2;
  if (puVar2 < *(undefined8 **)(param_1 + 0x18)) {
    *puVar2 = param_2;
    puVar2[1] = param_3;
    *(undefined4 *)(puVar2 + 2) = 0;
    puVar2[3] = param_2;
    uVar3 = *param_2;
    *(undefined4 *)(puVar2 + 6) = 0;
    puVar2[7] = param_2;
    puVar2[8] = 0;
    puVar2[4] = uVar3;
    puVar2[5] = 0;
    *(undefined8 **)(param_1 + 0x10) = puVar2 + 0xc;
  }
  else {
    FUN_00a31f24(param_1 + 8,&local_30,param_4,&local_38);
  }
  local_28 = *local_30;
  lVar1 = FUN_0075212c(param_4 + 0x68,&local_28);
  if (lVar1 == 0) {
    FUN_00a2fe58(param_4,local_28);
  }
  if (local_38 != 0) {
    plVar4 = (long *)(param_1 + 0x30);
    plVar5 = (long *)*plVar4;
    plVar7 = plVar4;
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)(param_1 + 0x30);
      do {
        while (plVar6 = plVar5, plVar7 = plVar6, local_38 < (ulong)plVar6[4]) {
          plVar4 = plVar6;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar6 == (long *)0x0) {
            lVar1 = *plVar6;
            goto joined_r0x00a31ea0;
          }
        }
        if (local_38 <= (ulong)plVar6[4]) break;
        plVar4 = plVar6 + 1;
        plVar5 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    lVar1 = *plVar4;
    plVar6 = plVar4;
joined_r0x00a31ea0:
    if (lVar1 == 0) {
      puVar2 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = plVar7;
      puVar2[4] = local_38;
      *plVar6 = (long)puVar2;
      if (**(long **)(param_1 + 0x28) != 0) {
        *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
        puVar2 = (undefined8 *)*plVar6;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar2);
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
      return;
    }
  }
  return;
}


// ==== 00a31f24  FUN_00a31f24  size=276

void FUN_00a31f24(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  lVar2 = (long)__n >> 5;
  uVar1 = lVar2 * -0x5555555555555555 + 1;
  if (uVar1 < 0x2aaaaaaaaaaaaab) {
    lVar4 = param_1[2] - (long)__src >> 5;
    uVar5 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x155555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar1 = 0x2aaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = FUN_009b1504(param_1[3],uVar1 * 0x60,8);
      __src = (void *)*param_1;
      __n = param_1[1] - (long)__src;
    }
    param_2 = (undefined8 *)*param_2;
    uVar3 = *param_4;
    puVar6 = (undefined8 *)(lVar4 + lVar2 * 0x20);
    *(undefined4 *)(puVar6 + 2) = 0;
    *puVar6 = param_2;
    puVar6[1] = uVar3;
    puVar6[3] = param_2;
    uVar3 = *param_2;
    *(undefined4 *)(puVar6 + 6) = 0;
    puVar6[4] = uVar3;
    puVar6[5] = 0;
    puVar6[7] = param_2;
    puVar6[8] = 0;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar6 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar6 - __n);
    param_1[1] = (long)(puVar6 + 0xc);
    param_1[2] = lVar4 + uVar1 * 0x60;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00a32038  FUN_00a32038  size=572

void FUN_00a32038(long param_1,long *param_2,ulong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong local_38;
  long *local_28;
  
  plVar3 = *(long **)(param_1 + 0x60);
  local_38 = param_3;
  local_28 = param_2;
  if (plVar3 < *(long **)(param_1 + 0x68)) {
    *plVar3 = (long)param_2;
    plVar3[1] = param_3;
    *(undefined4 *)(plVar3 + 2) = 0;
    plVar3[3] = (long)param_2;
    lVar2 = *param_2;
    plVar3[5] = 0;
    *(undefined4 *)(plVar3 + 6) = 0;
    plVar3[7] = (long)param_2;
    plVar3[4] = lVar2;
    lVar2 = param_2[1];
    plVar3[9] = 0;
    *(undefined4 *)(plVar3 + 10) = 0;
    plVar3[0xb] = (long)param_2;
    plVar3[8] = lVar2;
    lVar2 = param_2[2];
    plVar3[0xd] = 0;
    *(undefined4 *)(plVar3 + 0xe) = 0;
    plVar3[0xf] = (long)param_2;
    plVar3[0x10] = 0;
    plVar3[0x15] = 0;
    plVar3[0x19] = 0;
    plVar3[0xc] = lVar2;
    *(long **)(param_1 + 0x60) = plVar3 + 0x1d;
  }
  else {
    FUN_00a31440(param_1 + 0x58,&local_28,param_4,&local_38);
  }
  FUN_00a32274(local_28,param_4);
  if (local_38 != 0) {
    plVar3 = (long *)(param_1 + 0x80);
    plVar5 = (long *)*plVar3;
    plVar4 = plVar3;
    if (plVar5 != (long *)0x0) {
      plVar3 = (long *)(param_1 + 0x80);
      do {
        while (plVar4 = plVar5, local_38 < (ulong)plVar4[4]) {
          plVar3 = plVar4;
          plVar5 = (long *)*plVar4;
          if ((long *)*plVar4 == (long *)0x0) {
            lVar2 = *plVar4;
            goto joined_r0x00a32188;
          }
        }
        if (local_38 <= (ulong)plVar4[4]) break;
        plVar3 = plVar4 + 1;
        plVar5 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
    lVar2 = *plVar3;
joined_r0x00a32188:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x88),0x28,8);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar4;
      puVar1[4] = local_38;
      *plVar3 = (long)puVar1;
      if (**(long **)(param_1 + 0x78) != 0) {
        *(long *)(param_1 + 0x78) = **(long **)(param_1 + 0x78);
        puVar1 = (undefined8 *)*plVar3;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x80),puVar1);
      *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + 1;
    }
  }
  if (param_3 != 0) {
    plVar4 = (long *)(param_1 + 0x30);
    plVar5 = (long *)*plVar4;
    plVar3 = plVar4;
    if (plVar5 != (long *)0x0) {
      plVar4 = (long *)(param_1 + 0x30);
      do {
        while (plVar6 = plVar5, plVar3 = plVar6, param_3 < (ulong)plVar6[4]) {
          plVar4 = plVar6;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar6 == (long *)0x0) {
            lVar2 = *plVar6;
            goto joined_r0x00a321fc;
          }
        }
        if (param_3 <= (ulong)plVar6[4]) break;
        plVar4 = plVar6 + 1;
        plVar5 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    lVar2 = *plVar4;
    plVar6 = plVar4;
joined_r0x00a321fc:
    if (lVar2 == 0) {
      puVar1 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x38),0x28,8);
      puVar1[4] = param_3;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = plVar3;
      *plVar6 = (long)puVar1;
      if (**(long **)(param_1 + 0x28) != 0) {
        *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
        puVar1 = (undefined8 *)*plVar6;
      }
      FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar1);
      *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
    }
  }
  return;
}


// ==== 00a32274  FUN_00a32274  size=164

void FUN_00a32274(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 local_28;
  
  local_28 = param_1[2];
  lVar1 = FUN_0075212c(param_2 + 0x308,&local_28);
  if (lVar1 == 0) {
    FUN_00a32318(param_2,local_28);
  }
  local_28 = param_1[1];
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 == 0) {
    FUN_00a30594(param_2,local_28);
  }
  local_28 = *param_1;
  lVar1 = FUN_0075212c(param_2 + 0x260,&local_28);
  if (lVar1 != 0) {
    return;
  }
  FUN_00a30594(param_2,local_28);
  return;
}


// ==== 00a32318  FUN_00a32318  size=680

void FUN_00a32318(long param_1,char *param_2)

{
  long lVar1;
  void *__src;
  size_t __n;
  ulong *puVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined4 uVar13;
  char **local_60;
  undefined4 local_58;
  char *local_50;
  undefined1 auStack_48 [8];
  
  puVar4 = *(undefined8 **)(param_1 + 0x2b0);
  local_50 = param_2;
  if (puVar4 < *(undefined8 **)(param_1 + 0x2b8)) {
    *puVar4 = param_2;
    *(undefined8 **)(param_1 + 0x2b0) = puVar4 + 1;
    if (*param_2 == '\0') goto LAB_00a32410;
LAB_00a32360:
    uVar12 = 0xffffffffffffffff;
  }
  else {
    __src = *(void **)(param_1 + 0x2a8);
    __n = (long)puVar4 - (long)__src;
    lVar1 = (long)__n >> 3;
    uVar12 = lVar1 + 1;
    if (uVar12 >> 0x3d != 0) goto LAB_00a325bc;
    lVar8 = (long)*(undefined8 **)(param_1 + 0x2b8) - (long)__src;
    uVar7 = lVar8 >> 2;
    if (uVar12 <= uVar7) {
      uVar12 = uVar7;
    }
    if (0xffffffffffffffe < (ulong)(lVar8 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      lVar9 = 0;
      lVar8 = lVar1;
    }
    else {
      lVar9 = FUN_009b1504(*(undefined8 *)(param_1 + 0x2c0),uVar12 << 3,8);
      __src = *(void **)(param_1 + 0x2a8);
      __n = *(long *)(param_1 + 0x2b0) - (long)__src;
      lVar8 = (long)__n >> 3;
    }
    puVar4 = (undefined8 *)(lVar9 + lVar1 * 8);
    *puVar4 = param_2;
    if (0 < (long)__n) {
      memcpy(puVar4 + -lVar8,__src,__n);
    }
    *(undefined8 **)(param_1 + 0x2a8) = puVar4 + -lVar8;
    *(undefined8 **)(param_1 + 0x2b0) = puVar4 + 1;
    *(ulong *)(param_1 + 0x2b8) = lVar9 + uVar12 * 8;
    if (*param_2 != '\0') goto LAB_00a32360;
LAB_00a32410:
    uVar12 = (ulong)*(uint *)(param_1 + 0x340) << 0x20 | 0xffffffff;
    *(uint *)(param_1 + 0x340) = *(uint *)(param_1 + 0x340) + 1;
  }
  local_58 = *(undefined4 *)(param_2 + 0xc);
  local_60 = *(char ***)(param_2 + 4);
  puVar2 = *(ulong **)(param_1 + 0x2d0);
  uVar13 = *(undefined4 *)(param_2 + 0x10);
  if (puVar2 < *(ulong **)(param_1 + 0x2d8)) {
    *puVar2 = uVar12;
    *(undefined4 *)((long)puVar2 + 0x14) = uVar13;
    *(undefined4 *)(puVar2 + 2) = local_58;
    puVar2[1] = (ulong)local_60;
    *(ulong **)(param_1 + 0x2d0) = puVar2 + 3;
  }
  else {
    puVar5 = *(ulong **)(param_1 + 0x2c8);
    lVar1 = (long)puVar2 - (long)puVar5 >> 3;
    uVar7 = lVar1 * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar7) {
LAB_00a325bc:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8();
    }
    lVar8 = (long)*(ulong **)(param_1 + 0x2d8) - (long)puVar5 >> 3;
    uVar10 = lVar8 * 0x5555555555555556;
    if (uVar7 <= uVar10) {
      uVar7 = uVar10;
    }
    if (0x555555555555554 < (ulong)(lVar8 * -0x5555555555555555)) {
      uVar7 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar7 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = FUN_009b1504(*(undefined8 *)(param_1 + 0x2e0),uVar7 * 0x18,4);
      puVar5 = *(ulong **)(param_1 + 0x2c8);
      puVar2 = *(ulong **)(param_1 + 0x2d0);
    }
    puVar6 = (ulong *)(lVar8 + lVar1 * 8);
    *(undefined4 *)(puVar6 + 2) = local_58;
    *puVar6 = uVar12;
    puVar6[1] = (ulong)local_60;
    *(undefined4 *)((long)puVar6 + 0x14) = uVar13;
    puVar3 = puVar6;
    if (puVar2 != puVar5) {
      lVar1 = 0;
      do {
        lVar9 = lVar1 + -0x18;
        *(undefined8 *)((long)puVar6 + lVar1 + -0x18) =
             *(undefined8 *)((long)puVar2 + lVar1 + -0x18);
        uVar11 = *(undefined8 *)((long)puVar2 + lVar1 + -0x10);
        *(undefined4 *)((long)puVar6 + lVar1 + -8) = *(undefined4 *)((long)puVar2 + lVar1 + -8);
        *(undefined8 *)((long)puVar6 + lVar1 + -0x10) = uVar11;
        *(undefined4 *)((long)puVar6 + lVar1 + -4) = *(undefined4 *)((long)puVar2 + lVar1 + -4);
        lVar1 = lVar9;
      } while ((long)puVar5 - (long)puVar2 != lVar9);
      puVar3 = (ulong *)((long)puVar6 + lVar9);
    }
    *(ulong **)(param_1 + 0x2c8) = puVar3;
    *(ulong **)(param_1 + 0x2d0) = puVar6 + 3;
    *(ulong *)(param_1 + 0x2d8) = lVar8 + uVar7 * 0x18;
  }
  local_60 = &local_50;
  lVar1 = FUN_009bbd04(param_1 + 0x308,&local_50,&DAT_0043db06,&local_60,auStack_48);
  *(undefined4 *)(lVar1 + 0x18) = 0xfffffffe;
  return;
}


// ==== 00a325c0  FUN_00a325c0  size=48

void FUN_00a325c0(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b7e0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a325f0  FUN_00a325f0  size=28

void FUN_00a325f0(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b7e0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a3260c  FUN_00a3260c  size=72

long FUN_00a3260c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN10perception6mapper21optimizeB_0199bb08) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN10perception6mapper21optimizeB_0199bb08),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a32654  FUN_00a32654  size=12

undefined * FUN_00a32654(void)

{
  return PTR_PTR_0199bb10;
}


// ==== 00a32660  FUN_00a32660  size=1272

void FUN_00a32660(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  void *__s;
  long lVar12;
  ulong __n;
  void *__s_00;
  undefined1 auStack_b8 [8];
  char *local_b0;
  long local_a8;
  double local_a0;
  char local_98;
  double local_90;
  long local_88;
  long local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  int local_64;
  
  local_64 = 0;
  FUN_00a33558(param_1 + 0x58,&local_64,0);
  if (0 < local_64) {
    local_78 = *(undefined4 *)(param_1 + 0x398);
    uStack_74 = *(undefined4 *)(param_1 + 0x2f0);
    local_70 = *(undefined4 *)(param_1 + 0x248);
    uStack_6c = *(undefined4 *)(param_1 + 0x1a0);
    local_68 = *(undefined4 *)(param_1 + 0xf8);
    uVar7 = (ulong)(*(int *)(param_1 + 0x2f0) * 6 + *(int *)(param_1 + 0x398) * 2 +
                   (*(int *)(param_1 + 0x1a0) + *(int *)(param_1 + 0x248) + *(int *)(param_1 + 0xf8)
                   ) * 3);
    uVar8 = *(long *)(param_1 + 0x5e8) - *(long *)(param_1 + 0x5e0) >> 2;
    if (uVar8 < uVar7) {
      FUN_00a33b44(param_1 + 0x5e0,uVar7 - uVar8);
    }
    else if (uVar7 < uVar8) {
      *(ulong *)(param_1 + 0x5e8) = *(long *)(param_1 + 0x5e0) + uVar7 * 4;
    }
    lVar1 = param_1 + 0x600;
    FUN_00a0f8c0(lVar1,&local_78,&local_78);
    local_a8 = *(long *)(param_1 + 0xbd0);
    local_88 = *(long *)(param_1 + 0x50);
    local_a0 = 1.0;
    local_b0 = "computing indices";
    local_98 = '\0';
    if (local_a8 == 0) {
      local_90 = 0.0;
      local_80 = 0;
    }
    else {
      lVar3 = FUN_018f5418();
      local_90 = (double)lVar3 / 1000000000.0;
      if (local_88 == 0) {
        local_80 = 0;
      }
      else {
        local_80 = *(long *)(local_88 + 0x10);
        if (local_80 != 0) {
          local_80 = (*(long *)(local_88 + 0x30) - *(long *)(local_88 + 0x18)) +
                     *(long *)(local_88 + 0x20);
        }
      }
    }
                    /* try { // try from 00a327b8 to 00a327c3 has its CatchHandler @ 00a32bb4 */
    FUN_00a0fa48(param_1 + 0x3a8,param_1 + 0x58);
    if ((local_98 == '\0') && (local_a8 != 0)) {
      lVar3 = FUN_018f5418();
                    /* try { // try from 00a327fc to 00a32803 has its CatchHandler @ 00a32bac */
      FUN_009c5bf8(((double)lVar3 / 1000000000.0 - local_90) / local_a0,&local_b0);
    }
    local_a8 = *(long *)(param_1 + 0xbd0);
    lVar3 = *(long *)(param_1 + 0x50);
    local_a0 = 1.0;
    local_b0 = "binding storage";
    local_98 = '\0';
    if (local_a8 == 0) {
      local_90 = 0.0;
      local_80 = 0;
    }
    else {
      lVar4 = FUN_018f5418();
      local_90 = (double)lVar4 / 1000000000.0;
      if (lVar3 == 0) {
        local_80 = 0;
      }
      else {
        local_80 = *(long *)(lVar3 + 0x10);
        if (local_80 != 0) {
          local_80 = (*(long *)(lVar3 + 0x30) - *(long *)(lVar3 + 0x18)) + *(long *)(lVar3 + 0x20);
        }
      }
    }
    lVar12 = *(long *)(param_1 + 0x3b8);
    lVar10 = *(long *)(param_1 + 0x5e0);
    local_88 = lVar3;
    for (lVar4 = *(long *)(param_1 + 0x3b0); lVar4 != lVar12; lVar4 = lVar4 + 0xe8) {
                    /* try { // try from 00a32890 to 00a3289f has its CatchHandler @ 00a32c04 */
      FUN_00a33c5c(lVar4 + 0x18,lVar1,lVar10,auStack_b8);
    }
    lVar4 = *(long *)(param_1 + 0x408);
    for (lVar3 = *(long *)(param_1 + 0x400); lVar3 != lVar4; lVar3 = lVar3 + 0x60) {
      if (**(char **)(lVar3 + 0x20) == '\0') {
                    /* try { // try from 00a329bc to 00a329c3 has its CatchHandler @ 00a32c00 */
        uVar5 = (**(code **)(**(long **)(param_1 + 0x6c8) + 0xb0))
                          (*(long **)(param_1 + 0x6c8),*(undefined4 *)(lVar3 + 0x28),
                           *(undefined4 *)(lVar3 + 0x28));
        *(undefined8 *)(lVar3 + 0x48) = uVar5;
        *(long *)(lVar3 + 0x50) = lVar10 + (long)*(int *)(lVar3 + 0x30) * 4;
      }
    }
                    /* try { // try from 00a328c0 to 00a328cf has its CatchHandler @ 00a32bb0 */
    FUN_00a33dd0(param_1 + 0x448,lVar1,lVar10,auStack_b8);
    if ((local_98 == '\0') && (local_a8 != 0)) {
      lVar3 = FUN_018f5418();
                    /* try { // try from 00a32908 to 00a3290f has its CatchHandler @ 00a32ba8 */
      FUN_009c5bf8(((double)lVar3 / 1000000000.0 - local_90) / local_a0,&local_b0);
    }
    if ((*(int **)(param_1 + 0xb60) != (int *)0x0) && (1 < **(int **)(param_1 + 0xb60))) {
      local_a8 = *(long *)(param_1 + 0xbd0);
      lVar3 = *(long *)(param_1 + 0x50);
      local_a0 = 1.0;
      local_b0 = "Creating and binding locks";
      local_98 = '\0';
      if (local_a8 == 0) {
        local_90 = 0.0;
        local_80 = 0;
      }
      else {
        lVar4 = FUN_018f5418();
        local_90 = (double)lVar4 / 1000000000.0;
        if (lVar3 == 0) {
          local_80 = 0;
        }
        else {
          local_80 = *(long *)(lVar3 + 0x10);
          if (local_80 != 0) {
            local_80 = (*(long *)(lVar3 + 0x30) - *(long *)(lVar3 + 0x18)) + *(long *)(lVar3 + 0x20)
            ;
          }
        }
      }
      __s = *(void **)(param_1 + 0x908);
      pvVar11 = *(void **)(param_1 + 0x900);
      uVar8 = (ulong)local_64;
      uVar7 = (long)__s - (long)pvVar11;
      local_88 = lVar3;
      if (uVar7 < uVar8) {
        __n = uVar8 - uVar7;
        if ((ulong)(*(long *)(param_1 + 0x910) - (long)__s) < __n) {
          if (local_64 < 0) {
                    /* try { // try from 00a32b50 to 00a32b57 has its CatchHandler @ 00a32b5c */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_1 + 0x900);
          }
          uVar6 = *(long *)(param_1 + 0x910) - (long)pvVar11;
          uVar9 = uVar6 * 2;
          uVar2 = uVar8;
          if (uVar8 <= uVar9) {
            uVar2 = uVar9;
          }
          if (0x3ffffffffffffffe < uVar6) {
            uVar2 = 0x7fffffffffffffff;
          }
          if (uVar2 == 0) {
            lVar3 = 0;
          }
          else {
                    /* try { // try from 00a32a38 to 00a32a43 has its CatchHandler @ 00a32b5c */
            lVar3 = FUN_009b1504(*(undefined8 *)(param_1 + 0x918),uVar2,1);
            pvVar11 = *(void **)(param_1 + 0x900);
            __s = *(void **)(param_1 + 0x908);
          }
          __s_00 = (void *)(lVar3 + uVar7);
          memset(__s_00,0,__n);
          if (__s != pvVar11) {
            __s_00 = (void *)((long)pvVar11 + lVar3 + (uVar7 - (long)__s));
            memset(__s_00,0,(long)__s - (long)pvVar11);
          }
          *(void **)(param_1 + 0x900) = __s_00;
          *(ulong *)(param_1 + 0x908) = lVar3 + uVar8;
          *(ulong *)(param_1 + 0x910) = lVar3 + uVar2;
        }
        else {
          pvVar11 = __s;
          if (__n != 0) {
            pvVar11 = (void *)((long)__s + __n);
            memset(__s,0,__n);
          }
          *(void **)(param_1 + 0x908) = pvVar11;
        }
      }
      else if (uVar8 < uVar7) {
        *(ulong *)(param_1 + 0x908) = (long)pvVar11 + uVar8;
      }
                    /* try { // try from 00a32adc to 00a32ae7 has its CatchHandler @ 00a32b5c */
      FUN_00a0fb74(param_1 + 0x3a8,param_1 + 0x900);
      if ((local_98 == '\0') && (local_a8 != 0)) {
        lVar3 = FUN_018f5418();
                    /* try { // try from 00a32b20 to 00a32b27 has its CatchHandler @ 00a32b58 */
        FUN_009c5bf8(((double)lVar3 / 1000000000.0 - local_90) / local_a0,&local_b0);
      }
    }
    FUN_00a0fce8(lVar1);
  }
  return;
}


// ==== 00a32c54  FUN_00a32c54  size=632

float FUN_00a32c54(long param_1)

{
  long *plVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  
  (**(code **)(**(long **)(param_1 + 0x608) + 0x70))();
  if ((((*(char *)(param_1 + 0x600) == '\0') &&
       ((**(code **)(**(long **)(param_1 + 0x610) + 0x70))(), *(char *)(param_1 + 0x600) == '\0'))
      && ((**(code **)(**(long **)(param_1 + 0x618) + 0x70))(), *(char *)(param_1 + 0x600) == '\0'))
     && ((**(code **)(**(long **)(param_1 + 0x620) + 0x70))(), *(char *)(param_1 + 0x600) == '\0'))
  {
    (**(code **)(**(long **)(param_1 + 0x628) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x630) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x638) + 0x70))();
  if (((*(char *)(param_1 + 0x600) == '\0') &&
      ((**(code **)(**(long **)(param_1 + 0x640) + 0x70))(), *(char *)(param_1 + 0x600) == '\0')) &&
     ((**(code **)(**(long **)(param_1 + 0x648) + 0x70))(), *(char *)(param_1 + 0x600) == '\0')) {
    (**(code **)(**(long **)(param_1 + 0x650) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x658) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x660) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x668) + 0x70))();
  if ((*(char *)(param_1 + 0x600) == '\0') &&
     ((**(code **)(**(long **)(param_1 + 0x670) + 0x70))(), *(char *)(param_1 + 0x600) == '\0')) {
    (**(code **)(**(long **)(param_1 + 0x678) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x680) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x688) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x690) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x698) + 0x70))();
  if (*(char *)(param_1 + 0x600) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x6a0) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x6a8) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x6b0) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x6b8) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x6c0) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x6c8) + 0x70))();
  uVar2 = *(long *)(param_1 + 0x5e8) - (long)*(void **)(param_1 + 0x5e0);
  if (0 < (long)uVar2) {
    uVar2 = uVar2 >> 2;
    memset(*(void **)(param_1 + 0x5e0),0,(uVar2 - (uVar2 != 0)) * 4 + 4);
  }
  *(undefined8 *)(param_1 + 0x3a8) = *(undefined8 *)(param_1 + 0xbd0);
  FUN_00a39490(param_1 + 0x3a8);
  fVar3 = (float)FUN_00a39830(param_1 + 0x3a8);
  plVar1 = *(long **)(param_1 + 0xb38);
  if (plVar1 != (long *)0x0) {
    fVar4 = (float)(**(code **)(*plVar1 + 0x10))(plVar1,1);
    fVar3 = fVar3 + fVar4;
  }
  return fVar3 + 0.0;
}


// ==== 00a32ecc  FUN_00a32ecc  size=808

void FUN_00a32ecc(long param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  
  uVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x48))();
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x40) + 0x48))(*(long **)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x60) + 0x48))(*(long **)(param_1 + 0x60));
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x80) + 0x48))(*(long **)(param_1 + 0x80));
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x50))(*(long **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x28) + 0x50))(*(long **)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x30) + 0x50))(*(long **)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x38) + 0x50))(*(long **)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 200) + 0x48))(*(long **)(param_1 + 200));
  *(undefined4 *)(param_1 + 0xe8) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0xd0) + 0x48))(*(long **)(param_1 + 0xd0));
  *(undefined4 *)(param_1 + 0xec) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x48))(*(long **)(param_1 + 0xd8));
  *(undefined4 *)(param_1 + 0xf0) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0xe0) + 0x48))(*(long **)(param_1 + 0xe0));
  *(undefined4 *)(param_1 + 0xf4) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 200) + 0x50))(*(long **)(param_1 + 200));
  *(undefined4 *)(param_1 + 0xf8) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x108) + 0x48))(*(long **)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  uVar1 = (**(code **)(**(long **)(param_1 + 0x108) + 0x50))(*(long **)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x114) = uVar1;
  *(undefined1 *)(param_1 + 0x118) = 0;
  plVar4 = *(long **)(*(long *)(param_1 + 0x108) + 0x20);
  iVar3 = *(int *)(param_1 + 0xa4) * 6 + *(int *)(param_1 + 0xa0) * 2 +
          (*(int *)(param_1 + 0xac) + *(int *)(param_1 + 0xa8)) * 3;
  iVar5 = (int)((ulong)(plVar4[1] - *plVar4) >> 5);
  *(bool *)(param_1 + 0x1d8) = 0 < iVar5;
  *(int *)(param_1 + 0x120) = iVar3;
  *(int *)(param_1 + 0x11c) = iVar5;
  *(bool *)(param_1 + 0x1d9) = 0 < iVar3;
  if ((iVar5 < 1) || (iVar3 < 1)) {
    if (iVar5 < 1) {
      if (iVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Empty problem",0xd);
      }
      uVar2 = (ulong)(uint)(iVar3 * iVar3);
      uVar7 = *(long *)(param_1 + 0x180) - *(long *)(param_1 + 0x178) >> 2;
      if (uVar7 < uVar2) {
        FUN_00a33b44(param_1 + 0x178,uVar2 - uVar7);
        return;
      }
      if (uVar2 < uVar7) {
        *(ulong *)(param_1 + 0x180) = *(long *)(param_1 + 0x178) + uVar2 * 4;
        return;
      }
    }
  }
  else {
    FUN_00a18614(param_1 + 0x18,param_1 + 0x128,0);
    uVar2 = (ulong)*(int *)(param_1 + 0x11c);
    lVar6 = *(long *)(param_1 + 0x148) - *(long *)(param_1 + 0x140) >> 2;
    uVar7 = lVar6 * -0x71c71c71c71c71c7;
    if (uVar2 <= uVar7) {
      if (uVar2 <= uVar7 && uVar7 - uVar2 != 0) {
        *(ulong *)(param_1 + 0x148) = *(long *)(param_1 + 0x140) + uVar2 * 0x24;
      }
    }
    else {
      FUN_00a21280(param_1 + 0x140,uVar2 + lVar6 * 0x71c71c71c71c71c7);
      uVar2 = (ulong)*(int *)(param_1 + 0x11c);
    }
    FUN_00865250(param_1 + 0x160,uVar2,0);
    iVar3 = *(int *)(param_1 + 0x120);
    uVar2 = (ulong)(uint)(iVar3 * iVar3);
    uVar7 = *(long *)(param_1 + 0x180) - *(long *)(param_1 + 0x178) >> 2;
    if (uVar7 < uVar2) {
      FUN_00a33b44(param_1 + 0x178,uVar2 - uVar7);
      iVar3 = *(int *)(param_1 + 0x120);
    }
    else if (uVar2 < uVar7) {
      *(ulong *)(param_1 + 0x180) = *(long *)(param_1 + 0x178) + uVar2 * 4;
    }
    uVar2 = (ulong)iVar3;
    uVar7 = *(long *)(param_1 + 0x1a0) - *(long *)(param_1 + 0x198) >> 2;
    if (uVar7 < uVar2) {
      FUN_00a33b44(param_1 + 0x198,uVar2 - uVar7);
      return;
    }
    if (uVar2 < uVar7) {
      *(ulong *)(param_1 + 0x1a0) = *(long *)(param_1 + 0x198) + uVar2 * 4;
      return;
    }
  }
  return;
}


// ==== 00a331f4  FUN_00a331f4  size=592

void FUN_00a331f4(undefined8 *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  char *pcVar14;
  undefined8 uVar15;
  
  lVar2 = param_1[3];
  if ((*(double *)param_1[1] <= *(double *)*param_1) ||
     (*(double *)param_1[2] <= *(double *)*param_1)) {
    lVar11 = *(long *)(lVar2 + 0x308);
    lVar12 = *(long *)(lVar2 + 0x300);
    if (*(double *)param_1[2] < *(double *)param_1[1]) {
      if (lVar11 != lVar12) {
        lVar4 = 0;
        uVar7 = 0;
        do {
          pcVar14 = *(char **)(lVar12 + uVar7 * 8);
          if (*pcVar14 == '\0') {
            lVar11 = *(long *)(lVar2 + 800) + lVar4;
            *(undefined4 *)(lVar11 + 8) = *(undefined4 *)(pcVar14 + 4);
            *(undefined4 *)(lVar11 + 0xc) = *(undefined4 *)(pcVar14 + 8);
            *(undefined4 *)(lVar11 + 0x10) = *(undefined4 *)(pcVar14 + 0xc);
            *(undefined4 *)(lVar11 + 0x14) = *(undefined4 *)(pcVar14 + 0x10);
            lVar11 = *(long *)(lVar2 + 0x308);
            lVar12 = *(long *)(lVar2 + 0x300);
          }
          uVar7 = uVar7 + 1;
          lVar4 = lVar4 + 0x18;
        } while (uVar7 < (ulong)(lVar11 - lVar12 >> 3));
      }
      FUN_00a40dc0(lVar2 + 0x58);
      uVar6 = 0;
      puVar5 = param_1 + 4;
      puVar10 = param_1 + 8;
      uVar3 = 1;
      *(undefined8 *)param_1[1] = *(undefined8 *)param_1[2];
      goto LAB_00a3341c;
    }
    if (lVar11 != lVar12) {
      lVar4 = 0;
      uVar7 = 0;
      do {
        pcVar14 = *(char **)(lVar12 + uVar7 * 8);
        if (*pcVar14 == '\0') {
          lVar11 = *(long *)(lVar2 + 800) + lVar4;
          *(undefined4 *)(pcVar14 + 4) = *(undefined4 *)(lVar11 + 8);
          *(undefined4 *)(pcVar14 + 8) = *(undefined4 *)(lVar11 + 0xc);
          *(undefined4 *)(pcVar14 + 0xc) = *(undefined4 *)(lVar11 + 0x10);
          *(undefined4 *)(pcVar14 + 0x10) = *(undefined4 *)(lVar11 + 0x14);
          lVar11 = *(long *)(lVar2 + 0x308);
          lVar12 = *(long *)(lVar2 + 0x300);
        }
        uVar7 = uVar7 + 1;
        lVar4 = lVar4 + 0x18;
      } while (uVar7 < (ulong)(lVar11 - lVar12 >> 3));
    }
    FUN_00a496c8(lVar2 + 0x58);
    puVar8 = (undefined8 *)param_1[2];
    uVar3 = 0;
    uVar15 = *(undefined8 *)param_1[1];
    puVar5 = param_1 + 8;
  }
  else {
    lVar11 = *(long *)(lVar2 + 0x308);
    lVar12 = *(long *)(lVar2 + 0x300);
    if (lVar11 != lVar12) {
      lVar4 = 0;
      uVar7 = 0;
      uVar9 = 0;
      do {
        pcVar14 = *(char **)(lVar12 + uVar7 * 8);
        if (*pcVar14 == '\0') {
          uVar13 = -(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4;
          uVar9 = (ulong)((int)uVar9 + 1);
          puVar1 = (undefined4 *)(*(long *)(lVar2 + 0x340) + uVar13);
          *(undefined4 *)(pcVar14 + 4) = *puVar1;
          *(undefined4 *)(pcVar14 + 8) = puVar1[1];
          *(undefined4 *)(pcVar14 + 0xc) = puVar1[2];
          *(undefined4 *)(pcVar14 + 0x10) = puVar1[3];
          puVar1 = (undefined4 *)(*(long *)(lVar2 + 0x340) + uVar13);
          lVar11 = *(long *)(lVar2 + 800) + lVar4;
          *(undefined4 *)(lVar11 + 8) = *puVar1;
          *(undefined4 *)(lVar11 + 0xc) = puVar1[1];
          *(undefined4 *)(lVar11 + 0x10) = puVar1[2];
          *(undefined4 *)(lVar11 + 0x14) = puVar1[3];
          lVar11 = *(long *)(lVar2 + 0x308);
          lVar12 = *(long *)(lVar2 + 0x300);
        }
        uVar7 = uVar7 + 1;
        lVar4 = lVar4 + 0x18;
      } while (uVar7 < (ulong)(lVar11 - lVar12 >> 3));
    }
    FUN_00a49840(lVar2 + 0x58);
    puVar8 = (undefined8 *)param_1[2];
    puVar5 = param_1 + 5;
    uVar15 = *(undefined8 *)*param_1;
    uVar3 = 1;
  }
  puVar10 = param_1 + 4;
  *puVar8 = uVar15;
  uVar6 = 1;
LAB_00a3341c:
  *(undefined8 *)*puVar10 = *(undefined8 *)*puVar5;
  *(undefined1 *)param_1[6] = uVar3;
  *(undefined1 *)param_1[7] = uVar6;
  return;
}


// ==== 00a33444  FUN_00a33444  size=216

void FUN_00a33444(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  long local_30;
  undefined8 uStack_28;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x40);
  local_30 = 0;
  uStack_28 = 0;
  iVar1 = *(int *)(lVar2 + 0xd4) * 6 + *(int *)(lVar2 + 0xd0) * 2 +
          (*(int *)(lVar2 + 0xdc) + *(int *)(lVar2 + 0xd8) + *(int *)(lVar2 + 0xe0)) * 3;
                    /* try { // try from 00a3348c to 00a3349b has its CatchHandler @ 00a3353c */
  FUN_00a45950(&local_30,(long)iVar1,1);
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      lVar3 = lVar2 * 4;
      lVar2 = lVar2 + 1;
      *(float *)(local_30 + lVar3) = 1.0 / *(float *)(lVar4 + lVar3);
    } while (iVar1 != lVar2);
  }
  local_40 = 0;
  uStack_38 = 0;
  local_58 = local_30;
  uStack_50 = uStack_28;
                    /* try { // try from 00a334e4 to 00a334eb has its CatchHandler @ 00a3351c */
  FUN_00a40b9c(*(undefined8 *)(param_1 + 8),param_1 + 0x10,param_1 + 0x28,&local_58);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
  if (local_30 != 0) {
    free(*(void **)(local_30 + -8));
  }
  return;
}


// ==== 00a33558  FUN_00a33558  size=316

void FUN_00a33558(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x2c8);
  *(int *)(param_1 + 0x348) = *param_2;
  *(int *)(param_1 + 0x344) = param_3;
  if (*(long *)(param_1 + 0x2d0) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 0x2a8) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x308,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x308,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x2c8);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x18;
      uVar3 = (*(long *)(param_1 + 0x2d0) - lVar2 >> 3) * -0x5555555555555555;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
    param_3 = *(int *)(param_1 + 0x344);
  }
  FUN_00a33694(param_1,param_2,param_3 + *(int *)(param_1 + 0x340) * 2);
  return;
}


// ==== 00a33694  FUN_00a33694  size=320

void FUN_00a33694(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x220);
  *(int *)(param_1 + 0x2a0) = *param_2;
  *(int *)(param_1 + 0x29c) = param_3;
  if (*(long *)(param_1 + 0x228) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 0x200) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x260,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x260,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x220);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x30;
      uVar3 = (*(long *)(param_1 + 0x228) - lVar2 >> 4) * -0x5555555555555555;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
    param_3 = *(int *)(param_1 + 0x29c);
  }
  FUN_00a337d4(param_1,param_2,param_3 + *(int *)(param_1 + 0x298) * 6);
  return;
}


// ==== 00a337d4  FUN_00a337d4  size=288

void FUN_00a337d4(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  undefined8 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x178);
  *(int *)(param_1 + 0x1f8) = *param_2;
  *(int *)(param_1 + 500) = param_3;
  if (*(long *)(param_1 + 0x180) != lVar2) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      local_68 = *(undefined8 *)(*(long *)(param_1 + 0x158) + uVar4 * 8);
      local_58 = &local_68;
      if (*(int *)(lVar2 + lVar3 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar3) = 0xffffffff;
        lVar2 = FUN_009bbd04(param_1 + 0x1b8,&local_68,&DAT_0043db06,&local_58,auStack_60);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar3) = *param_2;
        iVar1 = *param_2;
        lVar2 = FUN_009bbd04(param_1 + 0x1b8,&local_68,&DAT_0043db06,&local_58,auStack_60);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x178);
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x20;
    } while (uVar4 < (ulong)(*(long *)(param_1 + 0x180) - lVar2 >> 5));
    param_3 = *(int *)(param_1 + 500);
  }
  FUN_00a338f4(param_1,param_2,*(int *)(param_1 + 0x1f0) * 3 + param_3);
  return;
}


// ==== 00a338f4  FUN_00a338f4  size=312

void FUN_00a338f4(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0xd0);
  *(int *)(param_1 + 0x150) = *param_2;
  *(int *)(param_1 + 0x14c) = param_3;
  if (*(long *)(param_1 + 0xd8) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 0xb0) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x110,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0xd0);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x14;
      uVar3 = (*(long *)(param_1 + 0xd8) - lVar2 >> 2) * -0x3333333333333333;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
    param_3 = *(int *)(param_1 + 0x14c);
  }
  FUN_00a33a2c(param_1,param_2,*(int *)(param_1 + 0x148) * 3 + param_3);
  return;
}


// ==== 00a33a2c  FUN_00a33a2c  size=280

void FUN_00a33a2c(long param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  lVar2 = *(long *)(param_1 + 0x28);
  iVar1 = *param_2;
  *(undefined4 *)(param_1 + 0xa4) = param_3;
  *(int *)(param_1 + 0xa8) = iVar1;
  if (*(long *)(param_1 + 0x30) != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_70 = *(undefined8 *)(*(long *)(param_1 + 8) + uVar5 * 8);
      if (*(int *)(lVar2 + lVar4 + 4) < 0) {
        *(undefined4 *)(lVar2 + lVar4) = 0xffffffff;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
      }
      else {
        *(int *)(lVar2 + lVar4) = *param_2;
        iVar1 = *param_2;
        local_58 = (undefined1 *)&local_70;
        lVar2 = FUN_009bbd04(param_1 + 0x68,&local_70,&DAT_0043db06,&local_58,auStack_68);
        *(int *)(lVar2 + 0x18) = iVar1;
        *param_2 = *param_2 + 1;
      }
      lVar2 = *(long *)(param_1 + 0x28);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x30;
      uVar3 = (*(long *)(param_1 + 0x30) - lVar2 >> 4) * -0x5555555555555555;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
  }
  return;
}


// ==== 00a33b44  FUN_00a33b44  size=280

void FUN_00a33b44(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  size_t __n;
  long lVar7;
  void *__dest;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 2) < param_2) {
    pvVar6 = (void *)*param_1;
    __n = (long)pvVar2 - (long)pvVar6;
    lVar7 = (long)__n >> 2;
    uVar1 = lVar7 + param_2;
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = param_1[2] - (long)pvVar6;
    uVar5 = lVar4 >> 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x1ffffffffffffffe < (ulong)(lVar4 >> 2)) {
      uVar1 = 0x3fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
      lVar4 = lVar7;
    }
    else {
      lVar3 = FUN_009b1504(param_1[3],uVar1 << 2,4);
      pvVar6 = (void *)*param_1;
      __n = param_1[1] - (long)pvVar6;
      lVar4 = (long)__n >> 2;
    }
    pvVar2 = (void *)(lVar3 + lVar7 * 4);
    memset(pvVar2,0,param_2 * 4);
    __dest = (void *)((long)pvVar2 + lVar4 * -4);
    if (0 < (long)__n) {
      memcpy(__dest,pvVar6,__n);
    }
    *param_1 = (long)__dest;
    param_1[1] = (long)(param_2 * 4 + (long)pvVar2);
    param_1[2] = lVar3 + uVar1 * 4;
  }
  else {
    pvVar6 = pvVar2;
    if (param_2 != 0) {
      pvVar6 = (void *)(param_2 * 4 + (long)pvVar2);
      memset(pvVar2,0,param_2 * 4);
    }
    param_1[1] = (long)pvVar6;
  }
  return;
}


// ==== 00a33c5c  FUN_00a33c5c  size=372

void FUN_00a33c5c(long param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                      (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    *(long *)(param_1 + 0xc0) = param_3 + (long)*(int *)(param_1 + 0x18) * 4;
    if (**(char **)(param_1 + 0x28) == '\0') {
      iVar4 = *(int *)(param_1 + 0x30);
      iVar5 = iVar1;
      if (iVar4 < iVar1) {
        iVar5 = iVar4;
        iVar4 = iVar1;
      }
      uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                        (*(long **)(param_2 + 0x38),iVar4,iVar5);
      *(undefined8 *)(param_1 + 0xa8) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                        (*(long **)(param_2 + 0xb0),*(undefined4 *)(param_1 + 0x50),iVar1);
      *(undefined8 *)(param_1 + 0x80) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a33d7c;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x00a33d7c:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                      (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    *(long *)(param_1 + 0xa0) = param_3 + (long)*(int *)(param_1 + 0x38) * 4;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                        (*(long **)(param_2 + 0xb0),*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x88) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 200) + 0xb0))
                      (*(long **)(param_2 + 200),*(undefined4 *)(param_1 + 0x50),
                       *(undefined4 *)(param_1 + 0x50));
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 4;
    return;
  }
  return;
}


// ==== 00a33dd0  FUN_00a33dd0  size=248

void FUN_00a33dd0(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  do {
    if (lVar1 == lVar2) {
      FUN_00a33ec8(param_1 + 0x50,param_2,param_3,param_4);
      return;
    }
    if (**(char **)(lVar1 + 0x20) == '\0') {
      uVar4 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                        (*(long **)(param_2 + 0x38),*(undefined4 *)(lVar1 + 0x28),
                         *(undefined4 *)(lVar1 + 0x28));
      *(undefined8 *)(lVar1 + 0x88) = uVar4;
      *(long *)(lVar1 + 0x90) = param_3 + (long)*(int *)(lVar1 + 0x30) * 4;
      if (**(char **)(lVar1 + 0x40) != '\0') goto LAB_00a33e68;
      uVar4 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                        (*(long **)(param_2 + 0xb0),*(undefined4 *)(lVar1 + 0x48),
                         *(undefined4 *)(lVar1 + 0x28));
      *(undefined8 *)(lVar1 + 0x78) = uVar4;
      cVar3 = **(char **)(lVar1 + 0x40);
    }
    else {
LAB_00a33e68:
      cVar3 = **(char **)(lVar1 + 0x40);
    }
    if (cVar3 == '\0') {
      uVar4 = (**(code **)(**(long **)(param_2 + 200) + 0xb0))
                        (*(long **)(param_2 + 200),*(undefined4 *)(lVar1 + 0x48),
                         *(undefined4 *)(lVar1 + 0x48));
      *(undefined8 *)(lVar1 + 0x68) = uVar4;
      *(long *)(lVar1 + 0x70) = param_3 + (long)*(int *)(lVar1 + 0x50) * 4;
    }
    lVar1 = lVar1 + 0xa0;
  } while( true );
}


// ==== 00a33ec8  FUN_00a33ec8  size=564

void FUN_00a33ec8(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar2 != lVar3) {
    lVar9 = 0;
    do {
      lVar1 = lVar2 + lVar9;
      if (**(char **)(lVar1 + 0x20) == '\0') {
        uVar6 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                          (*(long **)(param_2 + 0x38),*(undefined4 *)(lVar1 + 0x28),
                           *(undefined4 *)(lVar1 + 0x28));
        iVar4 = *(int *)(lVar1 + 0x28);
        *(undefined8 *)(lVar1 + 0x178) = uVar6;
        *(long *)(lVar1 + 0x180) = param_3 + (long)*(int *)(lVar1 + 0x30) * 4;
        if (**(char **)(lVar1 + 0x40) == '\0') {
          iVar7 = *(int *)(lVar2 + lVar9 + 0x48);
          iVar8 = iVar4;
          if (iVar7 < iVar4) {
            iVar8 = iVar7;
            iVar7 = iVar4;
          }
          uVar6 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                            (*(long **)(param_2 + 0x38),iVar7,iVar8);
          *(undefined8 *)(lVar2 + lVar9 + 0x168) = uVar6;
          if (**(char **)(lVar2 + lVar9 + 0x60) != '\0') goto LAB_00a33f7c;
LAB_00a33fe4:
          lVar10 = lVar2 + lVar9;
          uVar6 = (**(code **)(**(long **)(param_2 + 0x60) + 0xb0))
                            (*(long **)(param_2 + 0x60),*(undefined4 *)(lVar10 + 0x68),iVar4);
          *(undefined8 *)(lVar10 + 0x140) = uVar6;
          if (**(char **)(lVar10 + 0x80) != '\0') goto LAB_00a33f88;
LAB_00a3400c:
          uVar6 = (**(code **)(**(long **)(param_2 + 0x88) + 0xb0))
                            (*(long **)(param_2 + 0x88),*(undefined4 *)(lVar2 + lVar9 + 0x88),iVar4)
          ;
          *(undefined8 *)(lVar2 + lVar9 + 0x110) = uVar6;
          cVar5 = **(char **)(lVar2 + lVar9 + 0xa0);
        }
        else {
          if (**(char **)(lVar2 + lVar9 + 0x60) == '\0') goto LAB_00a33fe4;
LAB_00a33f7c:
          if (**(char **)(lVar2 + lVar9 + 0x80) == '\0') goto LAB_00a3400c;
LAB_00a33f88:
          cVar5 = **(char **)(lVar2 + lVar9 + 0xa0);
        }
        if (cVar5 == '\0') {
          uVar6 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                            (*(long **)(param_2 + 0xb0),*(undefined4 *)(lVar2 + lVar9 + 0xa8),iVar4)
          ;
          *(undefined8 *)(lVar2 + lVar9 + 0xd8) = uVar6;
        }
      }
      FUN_00a340fc(lVar1 + 0x38,param_2,param_3,param_4);
      lVar9 = lVar9 + 400;
    } while (lVar3 - lVar2 != lVar9);
  }
  lVar3 = *(long *)(param_1 + 0x60);
  for (lVar2 = *(long *)(param_1 + 0x58); lVar2 != lVar3; lVar2 = lVar2 + 0xe8) {
    FUN_00a34360(lVar2 + 0x18,param_2,param_3,param_4);
  }
  lVar3 = *(long *)(param_1 + 0xb0);
  for (lVar2 = *(long *)(param_1 + 0xa8); lVar2 != lVar3; lVar2 = lVar2 + 0x138) {
    FUN_00a344c0(lVar2 + 0x18,param_2,param_3,param_4);
  }
  lVar3 = *(long *)(param_1 + 0x100);
  for (lVar2 = *(long *)(param_1 + 0xf8); lVar2 != lVar3; lVar2 = lVar2 + 0xe8) {
    FUN_00a34724(lVar2 + 0x18,param_2,param_3,param_4);
  }
  return;
}


// ==== 00a340fc  FUN_00a340fc  size=260

void FUN_00a340fc(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (**(char **)(param_1 + 8) != '\0') goto LAB_00a34170;
  uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                    (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0x10));
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x120) = uVar3;
  *(long *)(param_1 + 0x128) = param_3 + (long)*(int *)(param_1 + 0x18) * 4;
  if (**(char **)(param_1 + 0x28) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x60) + 0xb0))
                      (*(long **)(param_2 + 0x60),*(undefined4 *)(param_1 + 0x30),uVar1);
    *(undefined8 *)(param_1 + 0x110) = uVar3;
    if (**(char **)(param_1 + 0x48) != '\0') goto LAB_00a34164;
LAB_00a341b8:
    uVar3 = (**(code **)(**(long **)(param_2 + 0x88) + 0xb0))
                      (*(long **)(param_2 + 0x88),*(undefined4 *)(param_1 + 0x50),uVar1);
    *(undefined8 *)(param_1 + 0xe0) = uVar3;
    cVar2 = **(char **)(param_1 + 0x68);
  }
  else {
    if (**(char **)(param_1 + 0x48) == '\0') goto LAB_00a341b8;
LAB_00a34164:
    cVar2 = **(char **)(param_1 + 0x68);
  }
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                      (*(long **)(param_2 + 0xb0),*(undefined4 *)(param_1 + 0x70),uVar1);
    *(undefined8 *)(param_1 + 0xa8) = uVar3;
  }
LAB_00a34170:
  FUN_00a34200(param_1 + 0x20,param_2,param_3,param_4);
  return;
}


// ==== 00a34200  FUN_00a34200  size=352

void FUN_00a34200(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x68) + 0xb0))
                      (*(long **)(param_2 + 0x68),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0xd8) = uVar3;
    *(long *)(param_1 + 0xe0) = param_3 + (long)*(int *)(param_1 + 0x18) * 4;
    if (**(char **)(param_1 + 0x28) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x90) + 0xb0))
                        (*(long **)(param_2 + 0x90),*(undefined4 *)(param_1 + 0x30),uVar1);
      *(undefined8 *)(param_1 + 200) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xb8) + 0xb0))
                        (*(long **)(param_2 + 0xb8),*(undefined4 *)(param_1 + 0x50),uVar1);
      *(undefined8 *)(param_1 + 0x90) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a3430c;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x00a3430c:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x98) + 0xb0))
                      (*(long **)(param_2 + 0x98),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0xa8) = uVar3;
    *(long *)(param_1 + 0xb0) = param_3 + (long)*(int *)(param_1 + 0x38) * 4;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xc0) + 0xb0))
                        (*(long **)(param_2 + 0xc0),*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x98) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) != '\0') {
    return;
  }
  uVar3 = (**(code **)(**(long **)(param_2 + 200) + 0xb0))
                    (*(long **)(param_2 + 200),*(undefined4 *)(param_1 + 0x50),
                     *(undefined4 *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x70) = uVar3;
  *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 4;
  return;
}


// ==== 00a34360  FUN_00a34360  size=352

void FUN_00a34360(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x68) + 0xb0))
                      (*(long **)(param_2 + 0x68),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    *(long *)(param_1 + 0xc0) = param_3 + (long)*(int *)(param_1 + 0x18) * 4;
    if (**(char **)(param_1 + 0x28) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x90) + 0xb0))
                        (*(long **)(param_2 + 0x90),*(undefined4 *)(param_1 + 0x30),uVar1);
      *(undefined8 *)(param_1 + 0xa8) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xb8) + 0xb0))
                        (*(long **)(param_2 + 0xb8),*(undefined4 *)(param_1 + 0x50),uVar1);
      *(undefined8 *)(param_1 + 0x80) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a3446c;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x00a3446c:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x98) + 0xb0))
                      (*(long **)(param_2 + 0x98),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    *(long *)(param_1 + 0xa0) = param_3 + (long)*(int *)(param_1 + 0x38) * 4;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xc0) + 0xb0))
                        (*(long **)(param_2 + 0xc0),*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x88) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) != '\0') {
    return;
  }
  uVar3 = (**(code **)(**(long **)(param_2 + 200) + 0xb0))
                    (*(long **)(param_2 + 200),*(undefined4 *)(param_1 + 0x50),
                     *(undefined4 *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x70) = uVar3;
  *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 4;
  return;
}


// ==== 00a344c0  FUN_00a344c0  size=260

void FUN_00a344c0(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (**(char **)(param_1 + 8) != '\0') goto LAB_00a34534;
  uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                    (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0x10));
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x108) = uVar3;
  *(long *)(param_1 + 0x110) = param_3 + (long)*(int *)(param_1 + 0x18) * 4;
  if (**(char **)(param_1 + 0x28) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x60) + 0xb0))
                      (*(long **)(param_2 + 0x60),*(undefined4 *)(param_1 + 0x30),uVar1);
    *(undefined8 *)(param_1 + 0xf8) = uVar3;
    if (**(char **)(param_1 + 0x48) != '\0') goto LAB_00a34528;
LAB_00a3457c:
    uVar3 = (**(code **)(**(long **)(param_2 + 0x88) + 0xb0))
                      (*(long **)(param_2 + 0x88),*(undefined4 *)(param_1 + 0x50),uVar1);
    *(undefined8 *)(param_1 + 0xd0) = uVar3;
    cVar2 = **(char **)(param_1 + 0x68);
  }
  else {
    if (**(char **)(param_1 + 0x48) == '\0') goto LAB_00a3457c;
LAB_00a34528:
    cVar2 = **(char **)(param_1 + 0x68);
  }
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0xb0) + 0xb0))
                      (*(long **)(param_2 + 0xb0),*(undefined4 *)(param_1 + 0x70),uVar1);
    *(undefined8 *)(param_1 + 0xa0) = uVar3;
  }
LAB_00a34534:
  FUN_00a345c4(param_1 + 0x20,param_2,param_3,param_4);
  return;
}


// ==== 00a345c4  FUN_00a345c4  size=352

void FUN_00a345c4(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x68) + 0xb0))
                      (*(long **)(param_2 + 0x68),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 200) = uVar3;
    *(long *)(param_1 + 0xd0) = param_3 + (long)*(int *)(param_1 + 0x18) * 4;
    if (**(char **)(param_1 + 0x28) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x90) + 0xb0))
                        (*(long **)(param_2 + 0x90),*(undefined4 *)(param_1 + 0x30),uVar1);
      *(undefined8 *)(param_1 + 0xb8) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xb8) + 0xb0))
                        (*(long **)(param_2 + 0xb8),*(undefined4 *)(param_1 + 0x50),uVar1);
      *(undefined8 *)(param_1 + 0x88) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a346d0;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x00a346d0:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x98) + 0xb0))
                      (*(long **)(param_2 + 0x98),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0xa0) = uVar3;
    *(long *)(param_1 + 0xa8) = param_3 + (long)*(int *)(param_1 + 0x38) * 4;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0xc0) + 0xb0))
                        (*(long **)(param_2 + 0xc0),*(undefined4 *)(param_1 + 0x50),
                         *(undefined4 *)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x90) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) != '\0') {
    return;
  }
  uVar3 = (**(code **)(**(long **)(param_2 + 200) + 0xb0))
                    (*(long **)(param_2 + 200),*(undefined4 *)(param_1 + 0x50),
                     *(undefined4 *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x70) = uVar3;
  *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 4;
  return;
}


// ==== 00a34724  FUN_00a34724  size=372

void FUN_00a34724(long param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  if (**(char **)(param_1 + 8) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                      (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x10));
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    *(long *)(param_1 + 0xc0) = param_3 + (long)*(int *)(param_1 + 0x18) * 4;
    if (**(char **)(param_1 + 0x28) == '\0') {
      iVar4 = *(int *)(param_1 + 0x30);
      iVar5 = iVar1;
      if (iVar4 < iVar1) {
        iVar5 = iVar4;
        iVar4 = iVar1;
      }
      uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                        (*(long **)(param_2 + 0x38),iVar4,iVar5);
      *(undefined8 *)(param_1 + 0xa8) = uVar3;
      cVar2 = **(char **)(param_1 + 0x48);
    }
    else {
      cVar2 = **(char **)(param_1 + 0x48);
    }
    if (cVar2 == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x30) + 0xb0))
                        (*(long **)(param_2 + 0x30),iVar1,*(undefined4 *)(param_1 + 0x50));
      *(undefined8 *)(param_1 + 0x80) = uVar3;
      cVar2 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a34844;
    }
  }
  cVar2 = **(char **)(param_1 + 0x28);
joined_r0x00a34844:
  if (cVar2 == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 0x38) + 0xb0))
                      (*(long **)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    *(long *)(param_1 + 0xa0) = param_3 + (long)*(int *)(param_1 + 0x38) * 4;
    if (**(char **)(param_1 + 0x48) == '\0') {
      uVar3 = (**(code **)(**(long **)(param_2 + 0x30) + 0xb0))
                        (*(long **)(param_2 + 0x30),*(undefined4 *)(param_1 + 0x30),
                         *(undefined4 *)(param_1 + 0x50));
      *(undefined8 *)(param_1 + 0x88) = uVar3;
    }
  }
  if (**(char **)(param_1 + 0x48) == '\0') {
    uVar3 = (**(code **)(**(long **)(param_2 + 8) + 0xb0))
                      (*(long **)(param_2 + 8),*(undefined4 *)(param_1 + 0x50),
                       *(undefined4 *)(param_1 + 0x50));
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    *(long *)(param_1 + 0x78) = param_3 + (long)*(int *)(param_1 + 0x58) * 4;
    return;
  }
  return;
}


// ==== 00a34898  FUN_00a34898  size=176

void FUN_00a34898(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  float fVar5;
  float local_28;
  float fStack_24;
  
  plVar2 = *(long **)(param_1 + 0x10);
  for (plVar4 = *(long **)(param_1 + 8); plVar4 != plVar2; plVar4 = plVar4 + 0x1d) {
    plVar3 = (long *)*plVar4;
    FUN_009f7d54(&local_28,*plVar3 + 0x10,plVar3[1] + 0x10,plVar3[8],plVar3[9],plVar3[2] + 0x10,
                 plVar3 + 6,plVar3[7],0,0,0,0,0);
    lVar1 = *plVar4;
    fVar5 = local_28 +
            (local_28 + *(float *)(lVar1 + 0x20) * fStack_24 * *(float *)(lVar1 + 0x24)) *
            fStack_24 * (local_28 + *(float *)(lVar1 + 0x28) * fStack_24 * *(float *)(lVar1 + 0x2c))
    ;
    *(float *)(plVar4 + 2) = fVar5;
    if (plVar4[1] != 0) {
      FUN_009c257c((double)fVar5);
    }
  }
  FUN_00a34948(param_1 + 0x50);
  return;
}


// ==== 00a34948  FUN_00a34948  size=164

void FUN_00a34948(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  float fVar5;
  float local_28;
  float fStack_24;
  
  plVar2 = *(long **)(param_1 + 0x10);
  for (plVar4 = *(long **)(param_1 + 8); plVar4 != plVar2; plVar4 = plVar4 + 0xc) {
    plVar3 = (long *)*plVar4;
    FUN_009f876c(&local_28,plVar3[6],plVar3[7],*plVar3 + 0x10,plVar3 + 4,plVar3[5],0,0,0);
    lVar1 = *plVar4;
    fVar5 = local_28 +
            (local_28 + *(float *)(lVar1 + 0x10) * fStack_24 * *(float *)(lVar1 + 0x14)) *
            fStack_24 * (local_28 + *(float *)(lVar1 + 0x18) * fStack_24 * *(float *)(lVar1 + 0x1c))
    ;
    *(float *)(plVar4 + 2) = fVar5;
    if (plVar4[1] != 0) {
      FUN_009c257c((double)fVar5);
    }
  }
  FUN_00a349ec(param_1 + 0x50);
  return;
}


// ==== 00a349ec  FUN_00a349ec  size=168

void FUN_00a349ec(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  float fVar5;
  float local_28;
  float fStack_24;
  
  plVar2 = *(long **)(param_1 + 0x10);
  for (plVar4 = *(long **)(param_1 + 8); plVar4 != plVar2; plVar4 = plVar4 + 0x14) {
    plVar3 = (long *)*plVar4;
    FUN_009f766c(&local_28,*plVar3 + 0x10,plVar3[6],plVar3[7],plVar3[1] + 0x10,plVar3 + 4,plVar3[5],
                 0,0,0,0);
    lVar1 = *plVar4;
    fVar5 = local_28 +
            (local_28 + *(float *)(lVar1 + 0x10) * fStack_24 * *(float *)(lVar1 + 0x14)) *
            fStack_24 * (local_28 + *(float *)(lVar1 + 0x18) * fStack_24 * *(float *)(lVar1 + 0x1c))
    ;
    *(float *)(plVar4 + 2) = fVar5;
    if (plVar4[1] != 0) {
      FUN_009c257c((double)fVar5);
    }
  }
  FUN_00a34a94(param_1 + 0x50);
  return;
}


// ==== 00a34a94  FUN_00a34a94  size=184

void FUN_00a34a94(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  float fVar5;
  float local_28;
  float fStack_24;
  
  plVar2 = *(long **)(param_1 + 0x10);
  for (plVar4 = *(long **)(param_1 + 8); plVar4 != plVar2; plVar4 = plVar4 + 0x32) {
    plVar3 = (long *)*plVar4;
    FUN_009f7d54(&local_28,*plVar3 + 0x10,plVar3[1] + 0x10,plVar3[2] + 0x10,plVar3[3] + 4,
                 plVar3[4] + 0x10,plVar3 + 8,plVar3[9],0,0,0,0,0);
    lVar1 = *plVar4;
    fVar5 = local_28 +
            (local_28 + *(float *)(lVar1 + 0x30) * fStack_24 * *(float *)(lVar1 + 0x34)) *
            fStack_24 * (local_28 + *(float *)(lVar1 + 0x38) * fStack_24 * *(float *)(lVar1 + 0x3c))
    ;
    *(float *)(plVar4 + 2) = fVar5;
    if (plVar4[1] != 0) {
      FUN_009c257c((double)fVar5);
    }
  }
  FUN_00a34b4c(param_1 + 0x50);
  return;
}


// ==== 00a34b4c  FUN_00a34b4c  size=172

void FUN_00a34b4c(long param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  float fVar5;
  float local_28;
  float fStack_24;
  
  plVar2 = *(long **)(param_1 + 0x10);
  for (plVar4 = *(long **)(param_1 + 8); plVar4 != plVar2; plVar4 = plVar4 + 0x1d) {
    plVar3 = (long *)*plVar4;
    FUN_009f876c(&local_28,*plVar3 + 0x10,plVar3[1] + 4,plVar3[2] + 0x10,plVar3 + 6,plVar3[7],0,0,0)
    ;
    lVar1 = *plVar4;
    fVar5 = local_28 +
            (local_28 + *(float *)(lVar1 + 0x20) * fStack_24 * *(float *)(lVar1 + 0x24)) *
            fStack_24 * (local_28 + *(float *)(lVar1 + 0x28) * fStack_24 * *(float *)(lVar1 + 0x2c))
    ;
    *(float *)(plVar4 + 2) = fVar5;
    if (plVar4[1] != 0) {
      FUN_009c257c((double)fVar5);
    }
  }
  FUN_00a34bf8(param_1 + 0x50);
  return;
}


// ==== 00a34bf8  FUN_00a34bf8  size=228

void FUN_00a34bf8(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  float fVar7;
  float local_30;
  float fStack_2c;
  float local_28 [2];
  
  plVar2 = *(long **)(param_1 + 0x10);
  for (plVar5 = *(long **)(param_1 + 8); plVar5 != plVar2; plVar5 = plVar5 + 0x27) {
    plVar4 = (long *)*plVar5;
    FUN_009f766c(&local_30,*plVar4 + 0x10,plVar4[1] + 0x10,plVar4[2] + 4,plVar4[3] + 0x10,plVar4 + 6
                 ,plVar4[7],0,0,0,0);
    lVar1 = *plVar5;
    fVar7 = local_30 +
            (local_30 + *(float *)(lVar1 + 0x20) * fStack_2c * *(float *)(lVar1 + 0x24)) *
            fStack_2c * (local_30 + *(float *)(lVar1 + 0x28) * fStack_2c * *(float *)(lVar1 + 0x2c))
    ;
    *(float *)(plVar5 + 2) = fVar7;
    if (plVar5[1] != 0) {
      FUN_009c257c((double)fVar7);
    }
  }
  puVar3 = *(undefined8 **)(param_1 + 0x60);
  for (puVar6 = *(undefined8 **)(param_1 + 0x58); puVar6 != puVar3; puVar6 = puVar6 + 0x1d) {
    FUN_00a34cdc(local_28,*puVar6);
    *(float *)(puVar6 + 2) = local_28[0];
    if (puVar6[1] != 0) {
      FUN_009c257c((double)local_28[0]);
    }
  }
  return;
}


