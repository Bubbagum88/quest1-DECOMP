// module-slam part 75 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a4ac3c  FUN_00a4ac3c  [none]
//   00a4b22c  FUN_00a4b22c  [none]
//   00a4b32c  FUN_00a4b32c  [none]
//   00a4b340  FUN_00a4b340  [none]
//   00a4b368  FUN_00a4b368  [none]
//   00a4b4ec  FUN_00a4b4ec  [none]
//   00a4b6a0  FUN_00a4b6a0  [none]
//   00a4b6b8  FUN_00a4b6b8  [none]
//   00a4bf34  FUN_00a4bf34  [none]
//   00a4c194  FUN_00a4c194  [none]
//   00a4c2e8  FUN_00a4c2e8  [none]
//   00a4c428  FUN_00a4c428  [none]
//   00a4c4bc  FUN_00a4c4bc  [none]
//   00a4d158  FUN_00a4d158  [none]
//   00a4d448  FUN_00a4d448  [none]
//   00a4d5c8  FUN_00a4d5c8  [none]
//   00a4d66c  FUN_00a4d66c  [none]
//   00a4d834  FUN_00a4d834  [none]
//   00a4f858  FUN_00a4f858  [none]
//   00a4fb04  FUN_00a4fb04  [none]
//   00a4fdb0  FUN_00a4fdb0  [none]
//   00a50000  FUN_00a50000  [none]
//   00a51294  FUN_00a51294  [none]
//   00a51448  FUN_00a51448  [none]
//   00a518f8  FUN_00a518f8  [none]
//   00a51d50  FUN_00a51d50  [none]
//   00a51e88  FUN_00a51e88  [none]
//   00a51f04  FUN_00a51f04  [none]
//   00a52204  FUN_00a52204  [none]
//   00a52940  FUN_00a52940  [none]

// ==== 00a4ac3c  FUN_00a4ac3c  size=1412

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a4ac3c(long *param_1,long param_2,undefined8 param_3,long *param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  double *pdVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 uVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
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
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  undefined4 local_2f8 [2];
  undefined1 auStack_2f0 [16];
  long local_2e0;
  undefined1 auStack_2d8 [8];
  long local_2d0;
  undefined1 auStack_2c8 [8];
  long alStack_2c0 [2];
  int aiStack_2b0 [2];
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [8];
  undefined8 auStack_298 [54];
  long local_e8;
  long local_e0 [9];
  long local_98;
  
  uVar8 = _UNK_00411178;
  uVar12 = _DAT_00411170;
  lVar6 = tpidr_el0;
  local_98 = *(long *)(lVar6 + 0x28);
  local_e8 = 0;
  local_2d0 = 0;
  lVar15 = *param_4;
  if (*(long *)(lVar15 + 0x188) == 0) {
    lVar17 = 0;
    lVar13 = 0;
    local_2e0 = 0;
  }
  else {
    lVar13 = 0;
    uVar18 = 0;
    lVar19 = 0x1e0;
    lVar20 = 0x110;
    lVar21 = 400;
    puVar2 = PTR_DAT_0199bcb0 + 0x10;
    do {
      if ((*(long *)(lVar15 + lVar20) != 0) && (*(long *)(lVar15 + lVar21) != 0)) {
        puVar1 = auStack_2d8 + local_2d0;
        local_2d0 = local_2d0 + 1;
        *puVar1 = (char)uVar18;
                    /* try { // try from 00a4ad6c to 00a4ad73 has its CatchHandler @ 00a4b1f8 */
        (**(code **)(**(long **)(lVar15 + lVar21) + 0x10))(local_e0);
        lVar16 = *param_4;
        pdVar3 = (double *)(lVar16 + lVar19);
        dVar32 = *pdVar3;
        dVar33 = pdVar3[1];
        dVar30 = pdVar3[5];
        dVar29 = pdVar3[6];
        dVar22 = -pdVar3[2];
        dVar23 = pdVar3[3];
        dVar31 = pdVar3[4];
        dVar25 = pdVar3[5];
        dVar26 = pdVar3[4];
                    /* try { // try from 00a4ada8 to 00a4adaf has its CatchHandler @ 00a4b200 */
        plVar11 = (long *)FUN_0068b3fc(0xa0);
        dVar32 = -dVar32;
        dVar33 = -dVar33;
        dVar24 = SQRT(dVar22 * dVar22 + dVar32 * dVar32 + dVar23 * dVar23 + dVar33 * dVar33);
        dVar32 = dVar32 / dVar24;
        dVar33 = dVar33 / dVar24;
        dVar22 = dVar22 / dVar24;
        dVar23 = dVar23 / dVar24;
        *plVar11 = (long)puVar2;
        dVar27 = dVar29 * dVar32 - dVar31 * dVar22;
        dVar24 = dVar30 * dVar22 - dVar29 * dVar33;
        dVar30 = dVar31 * dVar33 - dVar30 * dVar32;
        dVar24 = dVar24 + dVar24;
        dVar27 = dVar27 + dVar27;
        plVar11[1] = 0;
        plVar11[2] = 0;
        plVar11[4] = local_e0[0];
        dVar30 = dVar30 + dVar30;
        plVar11[7] = (long)dVar33;
        plVar11[6] = (long)dVar32;
        plVar11[9] = (long)dVar23;
        plVar11[8] = (long)dVar22;
        local_e0[0] = 0;
        plVar11[0xe] = 0;
        *(undefined2 *)(plVar11 + 0xf) = 0xffff;
        plVar11[0x11] = 0;
        plVar11[0x12] = 0;
        plVar11[0x10] = 0;
        plVar11[0xc] = (long)((dVar30 * dVar23 - dVar29) + (dVar32 * dVar27 - dVar33 * dVar24));
        plVar11[0xb] = (long)(-dVar25 + dVar27 * dVar23 + (dVar22 * dVar24 - dVar30 * dVar32));
        plVar11[10] = (long)(-dVar26 + dVar24 * dVar23 + (dVar33 * dVar30 - dVar22 * dVar27));
        plVar4 = (long *)(lVar16 + lVar20);
        lVar15 = *plVar4;
        lVar17 = plVar4[1];
        if (lVar17 != 0) {
          FUN_0192a820(1,lVar17 + 8);
        }
        lVar7 = plVar4[2];
        if (lVar15 != 0) {
          FUN_0192a790(1,PTR_DAT_01997970 + (long)(int)lVar7 * 4);
        }
        lVar9 = local_e8;
        lVar13 = local_e8 + 1;
        lVar5 = local_e8 * 0x78;
        uVar14 = *(undefined8 *)(lVar16 + 8);
        lVar16 = local_e8 * 0xf;
        local_e8 = lVar13;
        alStack_2c0[lVar16] = lVar15;
        alStack_2c0[lVar9 * 0xf + 1] = lVar17;
        aiStack_2b0[lVar9 * 0x1e] = (int)lVar7;
        (&uStack_2a8)[lVar9 * 0xf] = 0;
        auStack_2a0[lVar5] = 0;
        auStack_298[lVar9 * 0xf] = plVar11 + 4;
        auStack_298[lVar9 * 0xf + 1] = plVar11;
        *(undefined4 *)(auStack_298 + lVar9 * 0xfU + 3) = 0xffffffff;
        auStack_298[lVar9 * 0xf + 5] = 0;
        auStack_298[lVar9 * 0xf + 6] = 0;
        auStack_298[lVar9 * 0xf + 4] = 0;
        auStack_298[lVar9 * 0xf + 2] = uVar14;
        auStack_298[lVar9 * 0xf + 8] = uVar8;
        auStack_298[lVar9 * 0xf + 7] = uVar12;
        lVar15 = *param_4;
      }
      lVar17 = local_2d0;
      uVar18 = uVar18 + 1;
      lVar19 = lVar19 + 0x40;
      lVar20 = lVar20 + 0x20;
      lVar21 = lVar21 + 0x10;
    } while (uVar18 < *(ulong *)(lVar15 + 0x188));
    local_2e0 = local_2d0;
    if (local_2d0 != 0) {
      memset(auStack_2f0,0xff,local_2d0 << 2);
    }
  }
  uVar12 = *(undefined8 *)(lVar15 + 0x7e0);
  lVar19 = param_4[1];
  *param_1 = lVar15;
  param_1[1] = lVar19;
  *param_4 = 0;
  param_4[1] = 0;
  if ((lVar13 != -1) && (local_2f8[0] = 0xffffffff, lVar17 != -1)) {
    local_e0[1] = 0;
    local_e0[0] = 0;
    local_e0[6] = 0;
    local_e0[2] = 0;
    local_e0[3] = 0x3ff0000000000000;
    local_e0[4] = 0;
    local_e0[5] = 0;
    if (local_2e0 != -1) {
                    /* try { // try from 00a4af54 to 00a4af83 has its CatchHandler @ 00a4b1c0 */
      uVar10 = FUN_00ad7fec(param_2 + 0x10,uVar12,lVar13,auStack_2c8,local_2f8,lVar17,auStack_2d8,1,
                            local_e0,lVar15 + 0x7a0,local_2e0,auStack_2f0,0,0,0,lVar15 + 0x7f0);
      *(undefined1 *)(lVar15 + 0x7f8) = uVar10;
      lVar15 = *param_1;
      if (*(char *)(lVar15 + 0x770) == '\0') {
        dVar25 = 0.0;
        dVar33 = 0.0;
        dVar24 = 0.0;
        dVar32 = 0.0;
        dVar23 = 0.0;
        dVar22 = _DAT_004144f0;
        dVar26 = _UNK_004144f8;
      }
      else {
        dVar22 = (double)(float)*(undefined8 *)(lVar15 + 0x788);
        dVar26 = (double)(float)((ulong)*(undefined8 *)(lVar15 + 0x788) >> 0x20);
        dVar33 = (double)(float)*(undefined8 *)(lVar15 + 0x780);
        dVar24 = (double)(float)((ulong)*(undefined8 *)(lVar15 + 0x780) >> 0x20);
        dVar32 = (double)(float)*(undefined8 *)(lVar15 + 0x790);
        dVar23 = (double)(float)((ulong)*(undefined8 *)(lVar15 + 0x790) >> 0x20);
        dVar27 = SQRT(dVar22 * dVar22 + dVar33 * dVar33 + dVar26 * dVar26 + dVar24 * dVar24);
        dVar33 = dVar33 / dVar27;
        dVar24 = dVar24 / dVar27;
        dVar25 = (double)*(float *)(lVar15 + 0x798);
        dVar22 = dVar22 / dVar27;
        dVar26 = dVar26 / dVar27;
      }
      dVar28 = *(double *)(lVar15 + 0x7a8);
      dVar30 = *(double *)(lVar15 + 0x7a0);
      dVar31 = -*(double *)(lVar15 + 0x7b0);
      dVar35 = *(double *)(lVar15 + 0x7b8);
      dVar27 = *(double *)(lVar15 + 2000);
      dVar29 = SQRT(dVar31 * dVar31 + dVar30 * dVar30 + dVar35 * dVar35 + dVar28 * dVar28);
      dVar37 = -dVar30 / dVar29;
      dVar30 = -dVar28 / dVar29;
      dVar31 = dVar31 / dVar29;
      dVar35 = dVar35 / dVar29;
      dVar38 = dVar27 * dVar37 - *(double *)(lVar15 + 0x7c0) * dVar31;
      dVar40 = *(double *)(lVar15 + 0x7c0) * dVar30 - *(double *)(lVar15 + 0x7c8) * dVar37;
      dVar29 = *(double *)(lVar15 + 0x7c8) * dVar31 - dVar27 * dVar30;
      dVar28 = ((dVar26 * dVar35 - dVar33 * dVar37) - dVar24 * dVar30) - dVar22 * dVar31;
      dVar40 = dVar40 + dVar40;
      dVar36 = (dVar22 * dVar37 + dVar26 * dVar30 + dVar24 * dVar35) - dVar33 * dVar31;
      dVar34 = (dVar26 * dVar31 + dVar22 * dVar35 + dVar33 * dVar30) - dVar24 * dVar37;
      dVar29 = dVar29 + dVar29;
      dVar38 = dVar38 + dVar38;
      dVar39 = (dVar26 * dVar37 + dVar33 * dVar35 + dVar24 * dVar31) - dVar22 * dVar30;
      dVar27 = (dVar40 * dVar35 - dVar27) + (dVar37 * dVar38 - dVar30 * dVar29);
      dVar30 = -*(double *)(lVar15 + 0x7c0) + dVar29 * dVar35 + (dVar40 * dVar30 - dVar31 * dVar38);
      dVar29 = -*(double *)(lVar15 + 0x7c8) + dVar38 * dVar35 + (dVar31 * dVar29 - dVar40 * dVar37);
      dVar31 = SQRT(dVar34 * dVar34 + dVar39 * dVar39 + dVar28 * dVar28 + dVar36 * dVar36);
      dVar35 = dVar27 * dVar24 - dVar22 * dVar29;
      dVar38 = dVar22 * dVar30 - dVar27 * dVar33;
      dVar37 = dVar33 * dVar29 - dVar24 * dVar30;
      dVar37 = dVar37 + dVar37;
      dVar35 = dVar35 + dVar35;
      dVar38 = dVar38 + dVar38;
      *(double *)(lVar15 + 0x6f8) = dVar28 / dVar31;
      *(double *)(lVar15 + 0x6f0) = dVar34 / dVar31;
      *(double *)(lVar15 + 0x6e8) = dVar36 / dVar31;
      *(double *)(lVar15 + 0x6e0) = dVar39 / dVar31;
      *(double *)(lVar15 + 0x710) =
           dVar25 + dVar27 + dVar37 * dVar26 + (dVar33 * dVar38 - dVar24 * dVar35);
      *(double *)(lVar15 + 0x708) =
           dVar23 + dVar29 + dVar38 * dVar26 + (dVar22 * dVar35 - dVar37 * dVar33);
      *(double *)(lVar15 + 0x700) =
           dVar32 + dVar30 + dVar35 * dVar26 + (dVar37 * dVar24 - dVar22 * dVar38);
      local_2e0 = 0;
      FUN_00a4b22c(auStack_2c8);
      if (*(long *)(lVar6 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4(param_2,uVar12);
}


// ==== 00a4b22c  FUN_00a4b22c  size=256

void FUN_00a4b22c(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  puVar1 = PTR_DAT_01997970;
  lVar4 = *(long *)(param_1 + 0x1e0);
  if (lVar4 != 0) {
    plVar5 = (long *)(param_1 + lVar4 * 0x78 + -0x70);
    do {
      plVar3 = (long *)plVar5[6];
      if ((plVar3 == (long *)0x0) ||
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)) {
        plVar3 = (long *)plVar5[3];
      }
      else {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
        plVar3 = (long *)plVar5[3];
      }
      if ((plVar3 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
      }
      if (*plVar5 != 0) {
        FUN_0192a790(0xffffffff,puVar1 + (long)(int)plVar5[2] * 4);
      }
      plVar3 = (long *)plVar5[1];
      if ((plVar3 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      lVar4 = lVar4 + -1;
      plVar5 = plVar5 + -0xf;
    } while (lVar4 != 0);
  }
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  return;
}


// ==== 00a4b32c  FUN_00a4b32c  size=20

void FUN_00a4b32c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199bca8 + 0x10);
  FUN_00a4b368(param_1 + 2);
  return;
}


// ==== 00a4b340  FUN_00a4b340  size=40

void FUN_00a4b340(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199bca8 + 0x10);
  FUN_00a4b368(param_1 + 2);
  free(param_1);
  return;
}


// ==== 00a4b368  FUN_00a4b368  size=388

void FUN_00a4b368(long param_1)

{
  undefined *puVar1;
  void *pvVar2;
  long *plVar3;
  void *__ptr;
  long lVar4;
  undefined8 *puVar5;
  
  pvVar2 = *(void **)(param_1 + 0x520);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x528) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x508);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x510) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x4f0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x4f8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x4d8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x4e0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x4c0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x4c8) = pvVar2;
    free(pvVar2);
  }
  FUN_00b593b0(param_1 + 0x4b0);
  FUN_00a4b4ec(param_1 + 0x120);
  puVar1 = PTR_DAT_0199bcb8 + 0x80;
  *(undefined **)(param_1 + 0x38) = PTR_DAT_0199bcb8 + 0x10;
  *(undefined **)(param_1 + 0xf8) = puVar1;
  if ((*(byte *)(param_1 + 0x108) & 1) != 0) {
    free(*(void **)(param_1 + 0x118));
  }
  plVar3 = *(long **)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x100) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  pvVar2 = *(void **)(param_1 + 0xd8);
  *(undefined **)(param_1 + 0x38) = PTR_DAT_0199bcc0 + 0x10;
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xe0) = pvVar2;
    free(pvVar2);
  }
  lVar4 = *(long *)(param_1 + 0xd0);
  if (lVar4 != 0) {
    puVar5 = (undefined8 *)(param_1 + lVar4 * 0x18 + 0x60);
    do {
      pvVar2 = (void *)puVar5[-1];
      if (pvVar2 != (void *)0x0) {
        *puVar5 = pvVar2;
        free(pvVar2);
      }
      lVar4 = lVar4 + -1;
      puVar5 = puVar5 + -3;
    } while (lVar4 != 0);
  }
  pvVar2 = *(void **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0xd0) = 0;
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x58) = pvVar2;
    free(pvVar2);
  }
  puVar5 = *(undefined8 **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (puVar5 != (undefined8 *)0x0) {
    pvVar2 = (void *)puVar5[6];
    puVar5[6] = 0;
    if (pvVar2 != (void *)0x0) {
      __ptr = *(void **)((long)pvVar2 + 0x18);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar2 + 0x20) = __ptr;
        free(__ptr);
      }
      free(pvVar2);
    }
    pvVar2 = (void *)puVar5[3];
    if (pvVar2 != (void *)0x0) {
      puVar5[4] = pvVar2;
      free(pvVar2);
    }
    pvVar2 = (void *)*puVar5;
    if (pvVar2 != (void *)0x0) {
      puVar5[1] = pvVar2;
      free(pvVar2);
    }
    free(puVar5);
    return;
  }
  return;
}


// ==== 00a4b4ec  FUN_00a4b4ec  size=436

void FUN_00a4b4ec(long *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  void *pvVar9;
  long *plVar10;
  
  puVar1 = PTR_DAT_0199bcc8;
  pvVar9 = (void *)param_1[0x70];
  param_1[0x70] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (pvVar9 != (void *)0x0) {
    pvVar2 = *(void **)((long)pvVar9 + 0x5c0);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar9 + 0x5c8) = pvVar2;
      free(pvVar2);
    }
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x2b];
  param_1[0x62] = 0;
  if (pvVar9 != (void *)0x0) {
    param_1[0x2c] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x28];
  if (pvVar9 != (void *)0x0) {
    param_1[0x29] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x25];
  if (pvVar9 == (void *)0x0) goto LAB_00a4b5e0;
  pvVar4 = (void *)param_1[0x26];
  pvVar2 = pvVar9;
  if ((long)pvVar4 - (long)pvVar9 != 0) {
    uVar6 = ((long)pvVar4 - (long)pvVar9) - 0x110;
    if (uVar6 < 0x110) {
LAB_00a4b5c0:
      do {
        pvVar2 = (void *)((long)pvVar4 + -0x110);
        *(undefined8 *)((long)pvVar4 + -0x10) = 0;
        pvVar4 = pvVar2;
      } while (pvVar9 != pvVar2);
    }
    else {
      uVar6 = uVar6 / 0x110 + 1;
      uVar7 = uVar6 & 0x1fffffffffffffe;
      puVar5 = (undefined8 *)((long)pvVar4 + -0x120);
      uVar8 = uVar7;
      do {
        puVar5[0x22] = 0;
        *puVar5 = 0;
        uVar8 = uVar8 - 2;
        puVar5 = puVar5 + -0x44;
      } while (uVar8 != 0);
      pvVar4 = (void *)((long)pvVar4 + uVar7 * -0x110);
      if (uVar6 != uVar7) goto LAB_00a4b5c0;
    }
    pvVar2 = (void *)param_1[0x25];
  }
  param_1[0x26] = (long)pvVar9;
  free(pvVar2);
LAB_00a4b5e0:
  pvVar9 = (void *)param_1[0x22];
  if (pvVar9 != (void *)0x0) {
    param_1[0x23] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x1e];
  if (pvVar9 != (void *)0x0) {
    param_1[0x1f] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x1b];
  if (pvVar9 != (void *)0x0) {
    param_1[0x1c] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x18];
  if (pvVar9 != (void *)0x0) {
    param_1[0x19] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x15];
  if (pvVar9 != (void *)0x0) {
    param_1[0x16] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x12];
  if (pvVar9 != (void *)0x0) {
    param_1[0x13] = (long)pvVar9;
    free(pvVar9);
  }
  plVar10 = (long *)param_1[0x11];
  if ((plVar10 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar3 != 0)
     ) {
    plVar10 = (long *)param_1[0xf];
    param_1[0xf] = 0;
  }
  else {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    plVar10 = (long *)param_1[0xf];
    param_1[0xf] = 0;
  }
  if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a4b674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar10 + 8))();
    return;
  }
  return;
}


// ==== 00a4b6a0  FUN_00a4b6a0  size=24

void FUN_00a4b6a0(void *param_1)

{
  FUN_00a4b4ec();
  free(param_1);
  return;
}


// ==== 00a4b6b8  FUN_00a4b6b8  size=16

void FUN_00a4b6b8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00a4b6c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x78) + 0x20))();
  return;
}


// ==== 00a4bf34  FUN_00a4bf34  size=580

void FUN_00a4bf34(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  lVar18 = param_2[1] - *param_2;
  uVar17 = (lVar18 >> 3) * -0x5555555555555555;
  uVar12 = uVar17;
  if (uVar17 < 2) {
    uVar12 = 1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  uVar5 = 0;
  if (lVar18 != 0) {
    uVar5 = uVar12;
  }
  param_1[2] = 0;
                    /* try { // try from 00a4bf78 to 00a4bf83 has its CatchHandler @ 00a4c178 */
  FUN_0070f3e4(param_1,3,uVar5);
  if (lVar18 != 0) {
    lVar18 = 0;
    uVar12 = 0;
    do {
      lVar2 = *param_1;
      uVar3 = param_1[1];
      lVar13 = *param_2;
      uVar5 = lVar2 + uVar3 * uVar12 * 8;
      uVar15 = uVar5 >> 3 & 1;
      if ((long)uVar3 <= (long)uVar15 || (uVar5 & 7) != 0) {
        uVar15 = uVar3;
      }
      uVar16 = uVar3 - uVar15;
      uVar1 = uVar16;
      if ((long)uVar16 < 0) {
        uVar1 = uVar16 + 1;
      }
      lVar14 = uVar12 * 8;
      if (0 < (long)uVar15) {
        if (uVar15 < 4) {
LAB_00a4c010:
          uVar5 = 0;
        }
        else {
          uVar11 = lVar13 + uVar12 * 0x18;
          if ((uVar5 < uVar11 + uVar15 * 8) && (uVar11 < lVar2 + uVar15 * 8 + uVar3 * lVar14))
          goto LAB_00a4c010;
          uVar5 = uVar15 & 0xfffffffffffffffc;
          puVar6 = (undefined8 *)(lVar2 + uVar3 * lVar18 + 0x10);
          puVar8 = (undefined8 *)(lVar13 + uVar12 * 0x18 + 0x10);
          uVar11 = uVar5;
          do {
            puVar4 = puVar8 + -1;
            uVar19 = puVar8[-2];
            uVar21 = puVar8[1];
            uVar20 = *puVar8;
            uVar11 = uVar11 - 4;
            puVar8 = puVar8 + 4;
            puVar6[-1] = *puVar4;
            puVar6[-2] = uVar19;
            puVar6[1] = uVar21;
            *puVar6 = uVar20;
            puVar6 = puVar6 + 4;
          } while (uVar11 != 0);
          if (uVar15 == uVar5) goto LAB_00a4c03c;
        }
        lVar9 = uVar15 - uVar5;
        puVar6 = (undefined8 *)(lVar13 + uVar12 * 0x18 + uVar5 * 8);
        puVar8 = (undefined8 *)(lVar2 + uVar5 * 8 + uVar3 * lVar18);
        do {
          lVar9 = lVar9 + -1;
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        } while (lVar9 != 0);
      }
LAB_00a4c03c:
      lVar9 = (uVar1 & 0xfffffffffffffffe) + uVar15;
      if (1 < (long)uVar16) {
        puVar6 = (undefined8 *)(lVar13 + uVar12 * 0x18 + uVar15 * 8);
        puVar8 = (undefined8 *)(lVar2 + uVar15 * 8 + uVar3 * lVar18);
        uVar5 = uVar15;
        do {
          uVar19 = *puVar6;
          uVar5 = uVar5 + 2;
          puVar8[1] = puVar6[1];
          *puVar8 = uVar19;
          puVar6 = puVar6 + 2;
          puVar8 = puVar8 + 2;
        } while ((long)uVar5 < lVar9);
      }
      if (lVar9 < (long)uVar3) {
        uVar16 = (long)uVar16 % 2;
        if (3 < uVar16) {
          lVar7 = (uVar15 + (uVar1 & 0xfffffffffffffffe)) * 8;
          lVar10 = lVar13 + uVar12 * 0x18;
          if ((lVar10 + uVar3 * 8 <= lVar2 + lVar7 + uVar3 * lVar14) ||
             (lVar2 + uVar3 * (lVar14 + 8) <= (ulong)(lVar10 + lVar7))) {
            uVar15 = uVar16 & 0xfffffffffffffffc;
            lVar9 = lVar9 + uVar15;
            puVar6 = (undefined8 *)(lVar2 + lVar7 + uVar3 * lVar18 + 0x10);
            puVar8 = (undefined8 *)(lVar7 + lVar13 + uVar12 * 0x18 + 0x10);
            uVar5 = uVar15;
            do {
              puVar4 = puVar8 + -1;
              uVar19 = puVar8[-2];
              uVar21 = puVar8[1];
              uVar20 = *puVar8;
              uVar5 = uVar5 - 4;
              puVar8 = puVar8 + 4;
              puVar6[-1] = *puVar4;
              puVar6[-2] = uVar19;
              puVar6[1] = uVar21;
              *puVar6 = uVar20;
              puVar6 = puVar6 + 4;
            } while (uVar5 != 0);
            if (uVar16 == uVar15) goto LAB_00a4bf98;
          }
        }
        lVar14 = uVar3 - lVar9;
        puVar6 = (undefined8 *)(lVar2 + lVar9 * 8 + uVar3 * lVar18);
        puVar8 = (undefined8 *)(lVar13 + uVar12 * 0x18 + lVar9 * 8);
        do {
          lVar14 = lVar14 + -1;
          *puVar6 = *puVar8;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        } while (lVar14 != 0);
      }
LAB_00a4bf98:
      uVar12 = uVar12 + 1;
      lVar18 = lVar18 + 8;
    } while (uVar12 < uVar17);
  }
  return;
}


// ==== 00a4c194  FUN_00a4c194  size=312

undefined1  [16] FUN_00a4c194(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auVar6 [16];
  undefined1 *puVar7;
  double dVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  double *local_140 [31];
  long local_48 [3];
  
  pdVar3 = (double *)*param_1;
  if ((ulong)((param_1[1] - (long)pdVar3 >> 3) * -0x5555555555555555) < 2) {
    uVar10 = 0;
    dVar8 = DAT_00418628;
  }
  else if (param_1[1] - (long)pdVar3 == 0x30) {
    uVar10 = 0;
    dVar8 = SQRT((*pdVar3 - pdVar3[3]) * (*pdVar3 - pdVar3[3]) +
                 (pdVar3[1] - pdVar3[4]) * (pdVar3[1] - pdVar3[4]) +
                 (pdVar3[2] - pdVar3[5]) * (pdVar3[2] - pdVar3[5]));
  }
  else {
    FUN_00a4bf34(local_48);
                    /* try { // try from 00a4c210 to 00a4c21f has its CatchHandler @ 00a4c2cc */
    FUN_00a4c2e8(local_140,local_48,0x28);
    pdVar3 = (double *)*param_1;
    if (pdVar3 == (double *)param_1[1]) {
      puVar5 = &DAT_7fefffffffffffff;
      puVar9 = (undefined1 *)0xffefffffffffffff;
    }
    else {
      puVar4 = &DAT_7fefffffffffffff;
      puVar7 = (undefined1 *)0xffefffffffffffff;
      do {
        pdVar2 = pdVar3 + 1;
        dVar8 = *pdVar3;
        pdVar1 = pdVar3 + 2;
        pdVar3 = pdVar3 + 3;
        puVar9 = (undefined1 *)
                 (*local_140[0] * dVar8 + local_140[0][1] * *pdVar2 + *pdVar1 * local_140[0][2]);
        puVar5 = puVar9;
        if ((double)puVar4 <= (double)puVar9) {
          puVar5 = puVar4;
        }
        if ((double)puVar9 < (double)puVar7) {
          puVar9 = puVar7;
        }
        puVar4 = puVar5;
        puVar7 = puVar9;
      } while (pdVar3 != (double *)param_1[1]);
    }
    dVar8 = (double)puVar9 - (double)puVar5;
    if ((double)puVar9 < (double)puVar5) {
      dVar8 = DAT_00418628;
    }
    uVar10 = 0;
    FUN_00a4c428(local_140);
    if (local_48[0] != 0) {
      free(*(void **)(local_48[0] + -8));
    }
  }
  auVar6._8_8_ = uVar10;
  auVar6._0_8_ = dVar8;
  return auVar6;
}


// ==== 00a4c2e8  FUN_00a4c2e8  size=116

void FUN_00a4c2e8(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[0xc] = 0xffffffffffffffff;
  param_1[0xd] = 0;
  param_1[0xb] = 0xffffffffffffffff;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0x10;
  *(undefined4 *)(param_1 + 0x1e) = 0;
                    /* try { // try from 00a4c348 to 00a4c34b has its CatchHandler @ 00a4c35c */
  FUN_00a4c4bc();
  return;
}


// ==== 00a4c428  FUN_00a4c428  size=148

void FUN_00a4c428(long *param_1)

{
  if (param_1[0x1b] != 0) {
    free(*(void **)(param_1[0x1b] + -8));
  }
  if (param_1[0x19] != 0) {
    free(*(void **)(param_1[0x19] + -8));
  }
  if (param_1[0x15] != 0) {
    free(*(void **)(param_1[0x15] + -8));
  }
  if (param_1[0x12] != 0) {
    free(*(void **)(param_1[0x12] + -8));
  }
  if (param_1[0xf] != 0) {
    free(*(void **)(param_1[0xf] + -8));
  }
  if (param_1[6] != 0) {
    free(*(void **)(param_1[6] + -8));
  }
  if (param_1[3] != 0) {
    free(*(void **)(param_1[3] + -8));
  }
  if (*param_1 != 0) {
    free(*(void **)(*param_1 + -8));
    return;
  }
  return;
}


// ==== 00a4c4bc  FUN_00a4c4bc  size=3028

long * FUN_00a4c4bc(long *param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  double *pdVar4;
  double *pdVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined1 (**ppauVar12) [16];
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  double *pdVar16;
  undefined1 (**ppauVar17) [16];
  ulong uVar18;
  ulong uVar19;
  double *pdVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 (*pauVar23) [16];
  undefined8 *puVar24;
  long lVar25;
  double *pdVar26;
  long lVar27;
  long *plVar28;
  void *pvVar29;
  long *plVar30;
  double dVar31;
  undefined1 (*pauVar32) [16];
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  double dVar38;
  double dVar39;
  undefined1 (**local_2f8) [16];
  undefined1 (**ppauStack_2f0) [16];
  undefined1 local_2e0;
  long local_2d8;
  undefined8 uStack_2d0;
  undefined1 (**local_2c8) [16];
  undefined1 (**local_2c0) [16];
  long local_2b8;
  undefined1 local_2b0;
  long local_2a8;
  undefined8 uStack_2a0;
  double *local_298;
  long local_290;
  long local_288;
  undefined1 (*local_280) [16];
  long local_278;
  long local_270;
  undefined1 (*local_268) [16];
  long local_260;
  long local_258;
  undefined1 (*local_250) [16];
  ulong uStack_248;
  long local_230;
  
  FUN_00a4d158(param_1,param_2[1],param_2[2],param_3);
  lVar10 = param_2[2];
  if (lVar10 < (int)param_1[0x1d]) {
    FUN_00a4d448(&local_280,param_2,param_3);
    if ((*(char *)((long)param_1 + 0x43) != '\0') || (*(char *)((long)param_1 + 0x44) != '\0')) {
      if ((param_1[1] != local_278) || (param_1[2] != local_270)) {
                    /* try { // try from 00a4c544 to 00a4c753 has its CatchHandler @ 00a4d144 */
        FUN_0070f3e4(param_1);
        local_278 = param_1[1];
        local_270 = param_1[2];
      }
      puVar14 = (undefined8 *)*param_1;
      uVar18 = local_278 * local_270;
      uVar19 = uVar18;
      if ((long)uVar18 < 0) {
        uVar19 = uVar18 + 1;
      }
      uVar19 = uVar19 & 0xfffffffffffffffe;
      if (1 < (long)uVar18) {
        lVar10 = 0;
        puVar13 = puVar14;
        pauVar23 = local_280;
        do {
          auVar34 = *pauVar23;
          lVar10 = lVar10 + 2;
          puVar13[1] = auVar34._8_8_;
          *puVar13 = auVar34._0_8_;
          puVar13 = puVar13 + 2;
          pauVar23 = pauVar23 + 1;
        } while (lVar10 < (long)uVar19);
      }
      if ((long)uVar19 < (long)uVar18) {
        uVar21 = (long)uVar18 % 2;
        uVar15 = uVar19;
        if ((3 < uVar21) &&
           ((*local_280 + uVar18 * 8 <= puVar14 + uVar19 ||
            (puVar14 + uVar18 <= *local_280 + uVar19 * 8)))) {
          uVar22 = uVar21 & 0xfffffffffffffffc;
          uVar15 = uVar19 + uVar22;
          puVar24 = puVar14 + uVar19 + 2;
          puVar13 = (undefined8 *)(local_280[1] + uVar19 * 8);
          uVar19 = uVar22;
          do {
            auVar34 = *(undefined1 (*) [16])(puVar13 + -2);
            uVar33 = *puVar13;
            uVar9 = puVar13[1];
            uVar19 = uVar19 - 4;
            puVar13 = puVar13 + 4;
            puVar24[-1] = auVar34._8_8_;
            puVar24[-2] = auVar34._0_8_;
            puVar24[1] = uVar9;
            *puVar24 = uVar33;
            puVar24 = puVar24 + 4;
          } while (uVar19 != 0);
          if (uVar21 == uVar22) goto LAB_00a4c620;
        }
        lVar10 = uVar18 - uVar15;
        puVar14 = puVar14 + uVar15;
        puVar13 = (undefined8 *)(*local_280 + uVar15 * 8);
        do {
          lVar10 = lVar10 + -1;
          *puVar14 = *puVar13;
          puVar14 = puVar14 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar10 != 0);
      }
    }
LAB_00a4c620:
    if ((*(char *)((long)param_1 + 0x45) != '\0') || (*(char *)((long)param_1 + 0x46) != '\0')) {
      if ((param_1[4] != local_260) || (param_1[5] != local_258)) {
        FUN_0070f3e4(param_1 + 3);
        local_260 = param_1[4];
        local_258 = param_1[5];
      }
      puVar14 = (undefined8 *)param_1[3];
      uVar18 = local_260 * local_258;
      uVar19 = uVar18;
      if ((long)uVar18 < 0) {
        uVar19 = uVar18 + 1;
      }
      uVar19 = uVar19 & 0xfffffffffffffffe;
      if (1 < (long)uVar18) {
        lVar10 = 0;
        puVar13 = puVar14;
        pauVar23 = local_268;
        do {
          auVar34 = *pauVar23;
          lVar10 = lVar10 + 2;
          puVar13[1] = auVar34._8_8_;
          *puVar13 = auVar34._0_8_;
          puVar13 = puVar13 + 2;
          pauVar23 = pauVar23 + 1;
        } while (lVar10 < (long)uVar19);
      }
      if ((long)uVar19 < (long)uVar18) {
        uVar21 = (long)uVar18 % 2;
        uVar15 = uVar19;
        if ((3 < uVar21) &&
           ((*local_268 + uVar18 * 8 <= puVar14 + uVar19 ||
            (puVar14 + uVar18 <= *local_268 + uVar19 * 8)))) {
          uVar22 = uVar21 & 0xfffffffffffffffc;
          uVar15 = uVar19 + uVar22;
          puVar24 = puVar14 + uVar19 + 2;
          puVar13 = (undefined8 *)(local_268[1] + uVar19 * 8);
          uVar19 = uVar22;
          do {
            auVar34 = *(undefined1 (*) [16])(puVar13 + -2);
            uVar33 = *puVar13;
            uVar9 = puVar13[1];
            uVar19 = uVar19 - 4;
            puVar13 = puVar13 + 4;
            puVar24[-1] = auVar34._8_8_;
            puVar24[-2] = auVar34._0_8_;
            puVar24[1] = uVar9;
            *puVar24 = uVar33;
            puVar24 = puVar24 + 4;
          } while (uVar19 != 0);
          if (uVar21 == uVar22) goto LAB_00a4c730;
        }
        lVar10 = uVar18 - uVar15;
        puVar14 = puVar14 + uVar15;
        puVar13 = (undefined8 *)(*local_268 + uVar15 * 8);
        do {
          lVar10 = lVar10 + -1;
          *puVar14 = *puVar13;
          puVar14 = puVar14 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar10 != 0);
      }
    }
LAB_00a4c730:
    if (param_1[7] != uStack_248) {
      FUN_00a4fec0(param_1 + 6,uStack_248,uStack_248,1);
      uStack_248 = param_1[7];
    }
    puVar14 = (undefined8 *)param_1[6];
    uVar19 = uStack_248;
    if ((long)uStack_248 < 0) {
      uVar19 = uStack_248 + 1;
    }
    uVar19 = uVar19 & 0xfffffffffffffffe;
    if (1 < (long)uStack_248) {
      lVar10 = 0;
      puVar13 = puVar14;
      pauVar23 = local_250;
      do {
        auVar34 = *pauVar23;
        lVar10 = lVar10 + 2;
        puVar13[1] = auVar34._8_8_;
        *puVar13 = auVar34._0_8_;
        puVar13 = puVar13 + 2;
        pauVar23 = pauVar23 + 1;
      } while (lVar10 < (long)uVar19);
    }
    uVar18 = (long)uStack_248 % 2;
    if (uVar18 != 0 && (long)uVar19 <= (long)uStack_248) {
      uVar15 = uVar19;
      if ((3 < uVar18) &&
         ((*local_250 + uStack_248 * 8 <= puVar14 + uVar19 ||
          (puVar14 + uStack_248 <= *local_250 + uVar19 * 8)))) {
        uVar21 = uVar18 & 0xfffffffffffffffc;
        uVar15 = uVar19 + uVar21;
        puVar24 = puVar14 + uVar19 + 2;
        puVar13 = (undefined8 *)(local_250[1] + uVar19 * 8);
        uVar19 = uVar21;
        do {
          auVar34 = *(undefined1 (*) [16])(puVar13 + -2);
          uVar33 = *puVar13;
          uVar9 = puVar13[1];
          uVar19 = uVar19 - 4;
          puVar13 = puVar13 + 4;
          puVar24[-1] = auVar34._8_8_;
          puVar24[-2] = auVar34._0_8_;
          puVar24[1] = uVar9;
          *puVar24 = uVar33;
          puVar24 = puVar24 + 4;
        } while (uVar19 != 0);
        if (uVar18 == uVar21) goto LAB_00a4c820;
      }
      lVar10 = uStack_248 - uVar15;
      puVar14 = puVar14 + uVar15;
      puVar13 = (undefined8 *)(*local_250 + uVar15 * 8);
      do {
        lVar10 = lVar10 + -1;
        *puVar14 = *puVar13;
        puVar14 = puVar14 + 1;
        puVar13 = puVar13 + 1;
      } while (lVar10 != 0);
    }
LAB_00a4c820:
    *(undefined1 *)(param_1 + 8) = 1;
    param_1[10] = local_230;
    FUN_00a4d5c8(&local_280);
    return param_1;
  }
  pdVar20 = (double *)*param_2;
  lVar27 = param_2[1];
  uVar15 = lVar10 * lVar27;
  uVar19 = uVar15;
  uVar18 = uVar15;
  if ((long)uVar15 < 0) {
    uVar19 = uVar15 + 1;
    uVar18 = uVar15 + 3;
  }
  if (uVar15 + 1 < 3) {
    dVar31 = ABS(*pdVar20);
  }
  else {
    uVar19 = uVar19 & 0xfffffffffffffffe;
    auVar34._0_8_ = ABS(*pdVar20);
    auVar34._8_8_ = ABS(pdVar20[1]);
    if (3 < (long)uVar15) {
      uVar18 = uVar18 & 0xfffffffffffffffc;
      auVar36._0_8_ = ABS(pdVar20[2]);
      auVar36._8_8_ = ABS(pdVar20[3]);
      if (7 < (long)uVar15) {
        pdVar16 = pdVar20 + 6;
        lVar25 = 4;
        do {
          pdVar26 = pdVar16 + -2;
          pdVar4 = pdVar16 + -1;
          pdVar5 = pdVar16 + 1;
          dVar31 = *pdVar16;
          lVar25 = lVar25 + 4;
          pdVar16 = pdVar16 + 4;
          auVar6._8_8_ = ABS(*pdVar4);
          auVar6._0_8_ = ABS(*pdVar26);
          auVar34 = NEON_fmax(auVar34,auVar6,8);
          auVar7._8_8_ = ABS(*pdVar5);
          auVar7._0_8_ = ABS(dVar31);
          auVar36 = NEON_fmax(auVar36,auVar7,8);
        } while (lVar25 < (long)uVar18);
      }
      auVar34 = NEON_fmax(auVar34,auVar36,8);
      if ((long)uVar18 < (long)uVar19) {
        auVar37._0_8_ = ABS(pdVar20[uVar18]);
        auVar37._8_8_ = ABS((pdVar20 + uVar18)[1]);
        auVar34 = NEON_fmax(auVar34,auVar37,8);
      }
    }
    auVar35 = NEON_fmaxp(auVar34,auVar34,8);
    dVar31 = auVar35._0_8_;
    if ((long)uVar19 < (long)uVar15) {
      lVar25 = lVar10 * lVar27 - uVar19;
      pdVar16 = pdVar20 + uVar19;
      do {
        dVar31 = ABS(*pdVar16);
        if (ABS(*pdVar16) <= auVar35._0_8_) {
          dVar31 = auVar35._0_8_;
        }
        auVar35._8_8_ = 0;
        auVar35._0_8_ = dVar31;
        lVar25 = lVar25 + -1;
        pdVar16 = pdVar16 + 1;
      } while (lVar25 != 0);
    }
  }
  local_298 = (double *)0x0;
  local_290 = 0;
  local_288 = 0;
  dVar8 = 1.0;
  if (dVar31 != 0.0) {
    dVar8 = dVar31;
  }
  if (*(char *)((long)param_1 + 0xec) == '\0') {
    if (lVar27 != 0 || lVar10 != 0) {
                    /* try { // try from 00a4c9c8 to 00a4c9d3 has its CatchHandler @ 00a4d090 */
      FUN_0070f3e4(&local_298,lVar27);
    }
    uVar18 = local_290 * local_288;
    uVar19 = uVar18;
    if ((long)uVar18 < 0) {
      uVar19 = uVar18 + 1;
    }
    uVar19 = uVar19 & 0xfffffffffffffffe;
    if (1 < (long)uVar18) {
      lVar10 = 0;
      pdVar16 = local_298;
      pdVar26 = pdVar20;
      do {
        dVar31 = *pdVar26;
        lVar10 = lVar10 + 2;
        pdVar16[1] = pdVar26[1] / dVar8;
        *pdVar16 = dVar31 / dVar8;
        pdVar16 = pdVar16 + 2;
        pdVar26 = pdVar26 + 2;
      } while (lVar10 < (long)uVar19);
    }
    if ((long)uVar19 < (long)uVar18) {
      uVar21 = (long)uVar18 % 2;
      uVar15 = uVar19;
      if ((3 < uVar21) &&
         ((pdVar20 + uVar18 <= local_298 + uVar19 || (local_298 + uVar18 <= pdVar20 + uVar19)))) {
        uVar22 = uVar21 & 0xfffffffffffffffc;
        uVar15 = uVar19 + uVar22;
        pdVar26 = local_298 + uVar19 + 2;
        pdVar16 = pdVar20 + uVar19 + 2;
        uVar19 = uVar22;
        do {
          dVar31 = pdVar16[-2];
          pdVar4 = pdVar16 + -1;
          dVar39 = pdVar16[1];
          dVar38 = *pdVar16;
          uVar19 = uVar19 - 4;
          pdVar16 = pdVar16 + 4;
          pdVar26[-1] = *pdVar4 / dVar8;
          pdVar26[-2] = dVar31 / dVar8;
          pdVar26[1] = dVar39 / dVar8;
          *pdVar26 = dVar38 / dVar8;
          pdVar26 = pdVar26 + 4;
        } while (uVar19 != 0);
        if (uVar21 == uVar22) goto LAB_00a4cad8;
      }
      lVar10 = uVar18 - uVar15;
      pdVar16 = local_298 + uVar15;
      pdVar20 = pdVar20 + uVar15;
      do {
        lVar10 = lVar10 + -1;
        *pdVar16 = *pdVar20 / dVar8;
        pdVar16 = pdVar16 + 1;
        pdVar20 = pdVar20 + 1;
      } while (lVar10 != 0);
    }
  }
  else {
                    /* try { // try from 00a4c934 to 00a4c943 has its CatchHandler @ 00a4d0a4 */
    if (((lVar10 != 0 || lVar27 != 0) && (FUN_0070f3e4(&local_298,lVar10,lVar27), 0 < local_288)) &&
       (0 < local_290)) {
      lVar10 = 0;
      pdVar16 = local_298;
      do {
        if (0 < local_290) {
          lVar25 = 0;
          pdVar26 = pdVar20;
          do {
            dVar31 = *pdVar26;
            pdVar26 = pdVar26 + lVar27;
            pdVar16[lVar25] = dVar31 / dVar8;
            lVar25 = lVar25 + 1;
          } while (lVar25 < local_290);
        }
        lVar10 = lVar10 + 1;
        pdVar20 = pdVar20 + 1;
        pdVar16 = pdVar16 + local_290;
      } while (lVar10 < local_288);
    }
  }
LAB_00a4cad8:
                    /* try { // try from 00a4cad8 to 00a4cae3 has its CatchHandler @ 00a4d134 */
  FUN_00a4d66c(&local_280,&local_298);
  plVar28 = param_1 + 0xf;
  pvVar29 = (void *)*plVar28;
  uVar18 = param_1[0x11] * param_1[0x10];
  uVar19 = uVar18;
  if ((long)uVar18 < 0) {
    uVar19 = uVar18 + 1;
  }
  uVar15 = uVar19 & 0xfffffffffffffffe;
  if (1 < (long)uVar18) {
    uVar21 = uVar15;
    if ((long)uVar15 < 3) {
      uVar21 = 2;
    }
    memset(pvVar29,0,uVar21 << 3);
  }
  if ((long)uVar15 < (long)uVar18) {
    memset((void *)((long)pvVar29 + uVar15 * 8),0,uVar18 * 8 + ((long)uVar19 >> 1) * -0x10);
  }
  plVar30 = param_1 + 0x12;
  pvVar29 = (void *)*plVar30;
  uVar18 = param_1[0x14] * param_1[0x13];
  uVar19 = uVar18;
  if ((long)uVar18 < 0) {
    uVar19 = uVar18 + 1;
  }
  uVar15 = uVar19 & 0xfffffffffffffffe;
  if (1 < (long)uVar18) {
    uVar21 = uVar15;
    if ((long)uVar15 < 3) {
      uVar21 = 2;
    }
    memset(pvVar29,0,uVar21 << 3);
  }
  if ((long)uVar15 < (long)uVar18) {
    memset((void *)((long)pvVar29 + uVar15 * 8),0,uVar18 * 8 + ((long)uVar19 >> 1) * -0x10);
  }
  local_2c0 = (undefined1 (**) [16])0x0;
  local_2b8 = 0;
  local_2c8 = (undefined1 (**) [16])0x0;
                    /* try { // try from 00a4cbb8 to 00a4cbbf has its CatchHandler @ 00a4d0ec */
  FUN_0070f3e4(&local_2c8,local_258,local_260);
                    /* try { // try from 00a4cbc4 to 00a4cbcb has its CatchHandler @ 00a4d0e8 */
  FUN_0070f3e4(&local_2c8,local_258,local_260);
  ppauVar12 = local_2c8;
  uVar18 = local_2b8 * (long)local_2c0;
  uVar19 = uVar18;
  if ((long)uVar18 < 0) {
    uVar19 = uVar18 + 1;
  }
  uVar15 = uVar19 & 0xfffffffffffffffe;
  if (1 < (long)uVar18) {
    uVar21 = uVar15;
    if ((long)uVar15 < 3) {
      uVar21 = 2;
    }
    memset(local_2c8,0,uVar21 << 3);
  }
  if ((long)uVar15 < (long)uVar18) {
    memset(ppauVar12 + uVar15,0,uVar18 * 8 + ((long)uVar19 >> 1) * -0x10);
  }
  ppauVar12 = (undefined1 (**) [16])local_2b8;
  if ((long)local_2c0 <= local_2b8) {
    ppauVar12 = local_2c0;
  }
  if (0 < (long)ppauVar12) {
    ppauVar17 = local_2c8;
    puVar14 = (undefined8 *)(*local_268 + local_260 * 8);
    do {
      ppauVar12 = (undefined1 (**) [16])((long)ppauVar12 + -1);
      *ppauVar17 = (undefined1 (*) [16])*puVar14;
      ppauVar17 = ppauVar17 + (long)local_2c0 + 1;
      puVar14 = puVar14 + 1;
    } while (ppauVar12 != (undefined1 (**) [16])0x0);
  }
  ppauVar12 = local_2c0;
  if (local_2b8 <= (long)local_2c0) {
    ppauVar12 = (undefined1 (**) [16])(local_2b8 + -1);
  }
  if (0 < (long)ppauVar12) {
    ppauVar17 = local_2c8 + (long)local_2c0;
    pauVar23 = local_268;
    do {
      pauVar23 = (undefined1 (*) [16])(*pauVar23 + 8);
      ppauVar12 = (undefined1 (**) [16])((long)ppauVar12 + -1);
      *ppauVar17 = *(undefined1 (**) [16])*pauVar23;
      ppauVar17 = ppauVar17 + (long)local_2c0 + 1;
    } while (ppauVar12 != (undefined1 (**) [16])0x0);
  }
  uVar19 = param_1[0xd];
  if ((0 < (long)uVar19) && (lVar10 = param_1[0x17], 0 < lVar10)) {
    lVar1 = param_1[0x15];
    lVar2 = param_1[0x16];
    lVar25 = 0;
    lVar27 = 0;
    uVar18 = uVar19 & 0xfffffffffffffffc;
    pauVar23 = (undefined1 (*) [16])(local_2c8 + 2);
    puVar14 = (undefined8 *)(lVar1 + 0x10);
    do {
      if ((uVar19 < 4 || local_2c0 != (undefined1 (**) [16])0x1) ||
         ((uVar15 = uVar18, pauVar32 = pauVar23, puVar13 = puVar14,
          (undefined1 (**) [16])(lVar1 + lVar2 * lVar27 * 8) < local_2c8 + uVar19 + lVar27 &&
          (local_2c8 + lVar27 < (undefined1 (**) [16])(lVar1 + (uVar19 + lVar2 * lVar27) * 8))))) {
        uVar15 = 0;
LAB_00a4cd54:
        lVar11 = uVar19 - uVar15;
        ppauVar12 = local_2c8 + lVar27 + (long)local_2c0 * uVar15;
        puVar13 = (undefined8 *)(lVar1 + (uVar15 + lVar25) * 8);
        do {
          pauVar32 = *ppauVar12;
          lVar11 = lVar11 + -1;
          ppauVar12 = ppauVar12 + (long)local_2c0;
          *puVar13 = pauVar32;
          puVar13 = puVar13 + 1;
        } while (lVar11 != 0);
      }
      else {
        do {
          uVar33 = *(undefined8 *)pauVar32[-1];
          auVar34 = *pauVar32;
          uVar15 = uVar15 - 4;
          puVar13[-1] = *(undefined8 *)(pauVar32[-1] + 8);
          puVar13[-2] = uVar33;
          puVar13[1] = auVar34._8_8_;
          *puVar13 = auVar34._0_8_;
          pauVar32 = pauVar32 + (long)local_2c0 * 2;
          puVar13 = puVar13 + 4;
        } while (uVar15 != 0);
        uVar15 = uVar18;
        if (uVar19 != uVar18) goto LAB_00a4cd54;
      }
      lVar27 = lVar27 + 1;
      puVar14 = puVar14 + lVar2;
      pauVar23 = (undefined1 (*) [16])(*pauVar23 + 8);
      lVar25 = lVar25 + lVar2;
    } while (lVar27 != lVar10);
  }
  if (local_2c8 != (undefined1 (**) [16])0x0) {
    free(local_2c8[-1]);
  }
  uVar19 = param_1[0x17];
  if (0 < (long)uVar19) {
    lVar10 = param_1[0x15];
    lVar27 = param_1[0x16];
    uVar18 = 0;
    if ((3 < uVar19) && (lVar27 == 1)) {
      uVar18 = uVar19 & 0xfffffffffffffffc;
      puVar14 = (undefined8 *)(lVar10 + 0x10);
      uVar15 = uVar18;
      do {
        puVar14[-1] = 0;
        puVar14[-2] = 0;
        puVar14[1] = 0;
        *puVar14 = 0;
        uVar15 = uVar15 - 4;
        puVar14 = puVar14 + 4;
      } while (uVar15 != 0);
      if (uVar19 == uVar18) goto LAB_00a4ce40;
    }
    lVar25 = uVar19 - uVar18;
    puVar14 = (undefined8 *)(lVar10 + lVar27 * (uVar18 * 8 + 8) + -8);
    do {
      *puVar14 = 0;
      lVar25 = lVar25 + -1;
      puVar14 = puVar14 + lVar27;
    } while (lVar25 != 0);
  }
LAB_00a4ce40:
                    /* try { // try from 00a4ce48 to 00a4ce5f has its CatchHandler @ 00a4d0b8 */
  FUN_00a4d834(param_1,0,param_1[0xd] + -1,0,0,0);
  if (0 < param_1[0xd]) {
    uVar19 = 0;
    do {
      dVar31 = ABS(*(double *)(param_1[0x15] + (uVar19 + param_1[0x16] * uVar19) * 8));
      *(double *)(param_1[6] + uVar19 * 8) = dVar8 * dVar31;
      if (dVar31 < 2.2250738585072014e-308) {
        lVar10 = param_1[0xd];
        param_1[10] = uVar19;
        uVar18 = ~uVar19 + lVar10;
        pvVar29 = (void *)(param_1[6] + ((param_1[7] - lVar10) + uVar19) * 8 + 8);
        uVar15 = (ulong)pvVar29 >> 3 & 1;
        if ((long)uVar18 <= (long)uVar15 || ((ulong)pvVar29 & 7) != 0) {
          uVar15 = uVar18;
        }
        uVar21 = (lVar10 - uVar15) - uVar19;
        uVar22 = uVar21 - 1;
        if (-1 < (long)uVar22) {
          uVar21 = uVar22;
        }
        if (0 < (long)uVar15) {
          memset(pvVar29,0,uVar15 << 3);
        }
        lVar27 = (uVar21 & 0xfffffffffffffffe) + uVar15;
        if (1 < (long)uVar22) {
          lVar25 = lVar27;
          if (lVar27 <= (long)(uVar15 + 2)) {
            lVar25 = uVar15 + 2;
          }
          memset((void *)((long)pvVar29 + uVar15 * 8),0,
                 (lVar25 + ~uVar15) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar27 < (long)uVar18) {
          memset((void *)((long)pvVar29 + lVar27 * 8),0,
                 ((lVar10 - (uVar15 + (uVar21 & 0xfffffffffffffffe))) - uVar19) * 8 - 8);
        }
        break;
      }
      if (uVar19 == param_1[0xd] - 1U) {
        param_1[10] = (ulong)((int)uVar19 + 1);
        cVar3 = *(char *)((long)param_1 + 0xec);
        goto joined_r0x00a4cfe8;
      }
      uVar19 = uVar19 + 1;
    } while ((long)uVar19 < param_1[0xd]);
  }
  cVar3 = *(char *)((long)param_1 + 0xec);
joined_r0x00a4cfe8:
  if (cVar3 == '\0') {
    local_2f8 = &local_280;
    local_2a8 = local_270;
    if (local_278 <= local_270) {
      local_2a8 = local_278;
    }
    local_2d8 = local_270 + -1;
    local_2b0 = 0;
    local_2e0 = 0;
    uStack_2a0 = 0;
    uStack_2d0 = 1;
                    /* try { // try from 00a4d01c to 00a4d033 has its CatchHandler @ 00a4d0a0 */
    ppauStack_2f0 = local_2f8;
    local_2c8 = local_2f8;
    local_2c0 = local_2f8;
    FUN_00a4fb04(param_1,&local_2c8,&local_2f8,plVar28,plVar30);
  }
  else {
    local_2f8 = &local_280;
    local_2a8 = local_270 + -1;
    uStack_2a0 = 1;
    local_2d8 = local_270;
    if (local_278 <= local_270) {
      local_2d8 = local_278;
    }
    local_2b0 = 0;
    local_2e0 = 0;
    uStack_2d0 = 0;
                    /* try { // try from 00a4cfc0 to 00a4cfd7 has its CatchHandler @ 00a4d0b4 */
    ppauStack_2f0 = local_2f8;
    local_2c8 = local_2f8;
    local_2c0 = local_2f8;
    FUN_00a4f858(param_1,&local_2c8,&local_2f8,plVar30,plVar28);
  }
  *(undefined1 *)(param_1 + 8) = 1;
  if (local_268 != (undefined1 (*) [16])0x0) {
    free(*(void **)(local_268[-1] + 8));
  }
  if (local_280 != (undefined1 (*) [16])0x0) {
    free(*(void **)(local_280[-1] + 8));
  }
  if (local_298 != (double *)0x0) {
    free((void *)local_298[-1]);
  }
  return param_1;
}


// ==== 00a4d158  FUN_00a4d158  size=752

void FUN_00a4d158(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  ulong uVar9;
  ulong uVar10;
  
  *(bool *)(param_1 + 0xec) = param_2 < param_3;
  uVar5 = FUN_00a4fdb0();
  if ((uVar5 & 1) != 0) {
    return;
  }
  lVar7 = *(long *)(param_1 + 0x68);
  lVar6 = lVar7 + 1;
  if ((*(long *)(param_1 + 0xb0) != lVar6) || (*(long *)(param_1 + 0xb8) != lVar7)) {
    FUN_0070f3e4((undefined8 *)(param_1 + 0xa8));
    lVar6 = *(long *)(param_1 + 0xb0);
    lVar7 = *(long *)(param_1 + 0xb8);
  }
  pvVar8 = *(void **)(param_1 + 0xa8);
  uVar9 = lVar6 * lVar7;
  uVar5 = uVar9;
  if ((long)uVar9 < 0) {
    uVar5 = uVar9 + 1;
  }
  uVar10 = uVar5 & 0xfffffffffffffffe;
  if ((long)uVar9 < 2) {
    if ((long)uVar9 <= (long)uVar10) goto LAB_00a4d1e0;
LAB_00a4d26c:
    memset((void *)((long)pvVar8 + uVar10 * 8),0,uVar9 * 8 + ((long)uVar5 >> 1) * -0x10);
    if (*(char *)(param_1 + 0x45) == '\0') goto LAB_00a4d28c;
LAB_00a4d1e8:
    bVar3 = true;
    *(undefined1 *)(param_1 + 0xed) = 1;
    if (*(char *)(param_1 + 0x43) != '\0') goto LAB_00a4d1f8;
LAB_00a4d2a4:
    bVar4 = *(char *)(param_1 + 0x44) != '\0';
    cVar2 = *(char *)(param_1 + 0xec);
    *(bool *)(param_1 + 0xee) = bVar4;
  }
  else {
    uVar1 = uVar10;
    if ((long)uVar10 < 3) {
      uVar1 = 2;
    }
    memset(pvVar8,0,uVar1 << 3);
    if ((long)uVar10 < (long)uVar9) goto LAB_00a4d26c;
LAB_00a4d1e0:
    if (*(char *)(param_1 + 0x45) != '\0') goto LAB_00a4d1e8;
LAB_00a4d28c:
    bVar3 = *(char *)(param_1 + 0x46) != '\0';
    *(bool *)(param_1 + 0xed) = bVar3;
    if (*(char *)(param_1 + 0x43) == '\0') goto LAB_00a4d2a4;
LAB_00a4d1f8:
    bVar4 = true;
    cVar2 = *(char *)(param_1 + 0xec);
    *(undefined1 *)(param_1 + 0xee) = 1;
  }
  if (cVar2 != '\0') {
    *(bool *)(param_1 + 0xee) = bVar3;
    *(bool *)(param_1 + 0xed) = bVar4;
    bVar3 = bVar4;
  }
  lVar6 = *(long *)(param_1 + 0x68) + 1;
  if (bVar3 == false) {
    if ((*(long *)(param_1 + 0x80) == 2) && (*(long *)(param_1 + 0x88) == lVar6)) {
      lVar7 = 2;
      goto LAB_00a4d2f8;
    }
    lVar6 = 2;
  }
  else if ((*(long *)(param_1 + 0x80) == lVar6) &&
          (lVar7 = lVar6, *(long *)(param_1 + 0x88) == lVar6)) goto LAB_00a4d2f8;
  FUN_0070f3e4((undefined8 *)(param_1 + 0x78),lVar6);
  lVar6 = *(long *)(param_1 + 0x88);
  lVar7 = *(long *)(param_1 + 0x80);
LAB_00a4d2f8:
  pvVar8 = *(void **)(param_1 + 0x78);
  uVar9 = lVar7 * lVar6;
  uVar5 = uVar9;
  if ((long)uVar9 < 0) {
    uVar5 = uVar9 + 1;
  }
  uVar10 = uVar5 & 0xfffffffffffffffe;
  if (1 < (long)uVar9) {
    uVar1 = uVar10;
    if ((long)uVar10 < 3) {
      uVar1 = 2;
    }
    memset(pvVar8,0,uVar1 << 3);
  }
  if ((long)uVar10 < (long)uVar9) {
    memset((void *)((long)pvVar8 + uVar10 * 8),0,uVar9 * 8 + ((long)uVar5 >> 1) * -0x10);
    cVar2 = *(char *)(param_1 + 0xee);
  }
  else {
    cVar2 = *(char *)(param_1 + 0xee);
  }
  if (cVar2 != '\0') {
    lVar6 = *(long *)(param_1 + 0x68);
    if ((*(long *)(param_1 + 0x98) != lVar6) || (lVar7 = lVar6, *(long *)(param_1 + 0xa0) != lVar6))
    {
      FUN_0070f3e4((undefined8 *)(param_1 + 0x90),lVar6,lVar6);
      lVar6 = *(long *)(param_1 + 0xa0);
      lVar7 = *(long *)(param_1 + 0x98);
    }
    pvVar8 = *(void **)(param_1 + 0x90);
    uVar9 = lVar7 * lVar6;
    uVar5 = uVar9;
    if ((long)uVar9 < 0) {
      uVar5 = uVar9 + 1;
    }
    uVar10 = uVar5 & 0xfffffffffffffffe;
    if (1 < (long)uVar9) {
      uVar1 = uVar10;
      if ((long)uVar10 < 3) {
        uVar1 = 2;
      }
      memset(pvVar8,0,uVar1 << 3);
    }
    if ((long)uVar10 < (long)uVar9) {
      memset((void *)((long)pvVar8 + uVar10 * 8),0,uVar9 * 8 + ((long)uVar5 >> 1) * -0x10);
    }
  }
  lVar6 = *(long *)(param_1 + 0x68) + 1;
  lVar6 = lVar6 * lVar6 * 3;
  FUN_00a4fec0(param_1 + 200,lVar6,lVar6,1);
  lVar6 = *(long *)(param_1 + 0x68) * 3;
  FUN_00a4ff60(param_1 + 0xd8,lVar6,1,lVar6);
  return;
}


// ==== 00a4d448  FUN_00a4d448  size=148

void FUN_00a4d448(undefined8 *param_1)

{
  param_1[0xc] = 0xffffffffffffffff;
  param_1[0xd] = 0;
  param_1[0xb] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 0x21) = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0x3a) = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
                    /* try { // try from 00a4d4cc to 00a4d4cf has its CatchHandler @ 00a4d4dc */
  FUN_00a50000();
  return;
}


// ==== 00a4d5c8  FUN_00a4d5c8  size=164

void FUN_00a4d5c8(long *param_1)

{
  if (param_1[0x41] != 0) {
    free(*(void **)(param_1[0x41] + -8));
  }
  if (param_1[0x3f] != 0) {
    free(*(void **)(param_1[0x3f] + -8));
  }
  FUN_00a51210(param_1 + 0x2b);
  if (param_1[0x29] != 0) {
    free(*(void **)(param_1[0x29] + -8));
  }
  if (param_1[0x26] != 0) {
    free(*(void **)(param_1[0x26] + -8));
  }
  FUN_00a51210(param_1 + 0x12);
  if (param_1[0xf] != 0) {
    free(*(void **)(param_1[0xf] + -8));
  }
  if (param_1[6] != 0) {
    free(*(void **)(param_1[6] + -8));
  }
  if (param_1[3] != 0) {
    free(*(void **)(param_1[3] + -8));
  }
  if (*param_1 != 0) {
    free(*(void **)(*param_1 + -8));
    return;
  }
  return;
}


// ==== 00a4d66c  FUN_00a4d66c  size=388

void FUN_00a4d66c(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_38;
  long local_28;
  
  lVar2 = param_2[1];
  lVar3 = param_2[2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00a4d694 to 00a4d697 has its CatchHandler @ 00a4d7f8 */
  FUN_0070f3e4(param_1,lVar2,lVar3);
  lVar2 = param_2[2];
  local_38 = 2;
                    /* try { // try from 00a4d6ac to 00a4d6bb has its CatchHandler @ 00a4d7f0 */
  local_28 = lVar2;
  FUN_00a57148(param_1 + 3,&local_38,&local_28);
  param_1[5] = lVar2;
  *(undefined1 *)(param_1 + 7) = 0;
  puVar8 = (undefined8 *)*param_2;
  lVar2 = param_2[1];
  lVar3 = param_2[2];
  if ((param_1[1] != lVar2) || (param_1[2] != lVar3)) {
                    /* try { // try from 00a4d6e4 to 00a4d7d3 has its CatchHandler @ 00a4d808 */
    FUN_0070f3e4(param_1);
    lVar2 = param_1[1];
    lVar3 = param_1[2];
  }
  puVar4 = (undefined8 *)*param_1;
  uVar5 = lVar2 * lVar3;
  uVar6 = uVar5;
  if ((long)uVar5 < 0) {
    uVar6 = uVar5 + 1;
  }
  uVar6 = uVar6 & 0xfffffffffffffffe;
  if (1 < (long)uVar5) {
    lVar2 = 0;
    puVar10 = puVar4;
    puVar12 = puVar8;
    do {
      uVar13 = *puVar12;
      lVar2 = lVar2 + 2;
      puVar10[1] = puVar12[1];
      *puVar10 = uVar13;
      puVar10 = puVar10 + 2;
      puVar12 = puVar12 + 2;
    } while (lVar2 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar5) {
    uVar9 = (long)uVar5 % 2;
    uVar7 = uVar6;
    if (3 < uVar9) {
      if ((puVar8 + uVar5 <= puVar4 + uVar6) || (puVar4 + uVar5 <= puVar8 + uVar6)) {
        uVar11 = uVar9 & 0xfffffffffffffffc;
        uVar7 = uVar6 + uVar11;
        puVar12 = puVar4 + uVar6 + 2;
        puVar10 = puVar8 + uVar6 + 2;
        uVar6 = uVar11;
        do {
          puVar1 = puVar10 + -1;
          uVar13 = puVar10[-2];
          uVar15 = puVar10[1];
          uVar14 = *puVar10;
          uVar6 = uVar6 - 4;
          puVar10 = puVar10 + 4;
          puVar12[-1] = *puVar1;
          puVar12[-2] = uVar13;
          puVar12[1] = uVar15;
          *puVar12 = uVar14;
          puVar12 = puVar12 + 4;
        } while (uVar6 != 0);
        if (uVar9 == uVar11) goto LAB_00a4d7c0;
      }
    }
    lVar2 = uVar5 - uVar7;
    puVar4 = puVar4 + uVar7;
    puVar8 = puVar8 + uVar7;
    do {
      lVar2 = lVar2 + -1;
      *puVar4 = *puVar8;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar2 != 0);
  }
LAB_00a4d7c0:
  FUN_00a5725c(param_1,param_1 + 3,0x20,0);
  *(undefined1 *)(param_1 + 7) = 1;
  return;
}


// ==== 00a4d834  FUN_00a4d834  size=8016

void FUN_00a4d834(long param_1,undefined8 *param_2,ulong param_3,long param_4,long param_5,
                 long param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  double *pdVar4;
  double *****pppppdVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined4 uVar12;
  double ***pppdVar13;
  long lVar14;
  undefined8 *puVar15;
  double *****pppppdVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  double *pdVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  double *pdVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  double *****pppppdVar34;
  double *****pppppdVar35;
  long lVar36;
  long lVar37;
  double **ppdVar38;
  double **ppdVar39;
  double ****ppppdVar40;
  undefined8 uVar41;
  double dVar42;
  double ***pppdVar43;
  undefined8 uVar44;
  double ****ppppdVar45;
  undefined8 uVar46;
  double ****ppppdVar47;
  double ***pppdVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  long local_3d0;
  undefined8 *puStack_3c8;
  undefined8 *local_3c0;
  long *plStack_3b8;
  long local_3b0;
  long lStack_3a8;
  long local_3a0;
  long local_398;
  long lStack_390;
  long local_388;
  long *plStack_380;
  undefined8 *local_378;
  undefined8 *puStack_370;
  long local_368;
  undefined8 *local_360;
  undefined8 uStack_358;
  double ****local_350;
  undefined8 *puStack_348;
  undefined8 local_340;
  double ****local_338;
  undefined8 *puStack_330;
  undefined8 *local_328;
  double ****ppppdStack_320;
  undefined8 *local_318;
  undefined8 *puStack_310;
  long local_308;
  double ****local_300;
  undefined8 *local_2f8;
  undefined8 *local_2f0;
  double ***local_2e8;
  undefined8 *local_2e0;
  undefined8 *puStack_2d8;
  undefined8 *local_2d0;
  double ****ppppdStack_2c8;
  ulong local_e0;
  ulong local_d8;
  ulong local_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8 [2];
  double ****local_a8;
  double ****local_a0;
  undefined8 *local_98;
  double ****local_90;
  double ****local_88;
  long local_80;
  long local_78;
  
  local_c8 = 0;
  local_d0 = 0;
  local_d8 = 0;
  local_e0 = 0;
  lVar37 = param_3 - (long)param_2;
  puVar21 = (undefined8 *)(lVar37 + 1);
  puVar22 = (undefined8 *)(lVar37 + 2);
  puVar15 = puVar22;
  if (-1 < (long)puVar21) {
    puVar15 = (undefined8 *)(lVar37 + 1);
  }
  if ((long)puVar21 < (long)*(int *)(param_1 + 0xe8)) {
    pppppdVar35 = (double *****)(param_1 + 0xa8);
    local_308 = *(long *)(param_1 + 0xb0);
    local_338 = *pppppdVar35 + (long)((long)param_2 + local_308 * (long)param_2);
                    /* try { // try from 00a4d8c4 to 00a4d8cf has its CatchHandler @ 00a4f7cc */
    puStack_330 = puVar22;
    local_328 = puVar21;
    ppppdStack_320 = (double ****)pppppdVar35;
    local_318 = param_2;
    puStack_310 = param_2;
    FUN_00a5e1c8(&local_a8,&local_338);
    uVar12 = 4;
    if (*(char *)(param_1 + 0xee) != '\0') {
      uVar12 = 0x14;
    }
                    /* try { // try from 00a4d8e4 to 00a4d8ef has its CatchHandler @ 00a4f7bc */
    FUN_00a4d448(&local_300,&local_a8,uVar12);
    if (local_a8 != (double ****)0x0) {
      free(local_a8[-1]);
    }
    if (*(char *)(param_1 + 0xed) == '\0') {
      if (lVar37 + 1 < 0 == SCARRY8(lVar37,1)) {
        lVar32 = *(long *)(param_1 + 0x78);
        lVar24 = *(long *)(param_1 + 0x80);
        uVar33 = lVar37 + 2;
        if (uVar33 < 4) {
LAB_00a4daf8:
          uVar25 = 0;
LAB_00a4dafc:
          pppppdVar16 = (double *****)(local_300 + uVar25 * (long)local_2f8);
          lVar26 = (long)param_2 + (uVar25 - param_3) + -2;
          puVar15 = (undefined8 *)(lVar32 + lVar24 * (uVar25 * 8 + (long)param_2 * 8));
          do {
            ppppdVar40 = *pppppdVar16;
            bVar6 = lVar26 != -1;
            lVar26 = lVar26 + 1;
            pppppdVar16 = pppppdVar16 + (long)local_2f8;
            *puVar15 = ppppdVar40;
            puVar15 = puVar15 + lVar24;
          } while (bVar6);
        }
        else {
          uVar25 = 0;
          if ((lVar24 != 1) || (local_2f8 != (undefined8 *)0x1)) goto LAB_00a4dafc;
          if (((double *****)(lVar32 + (long)param_2 * 8) <
               local_300 + ((param_3 + 2) - (long)param_2)) &&
             (local_300 < (double *****)(lVar32 + (param_3 + 2) * 8))) goto LAB_00a4daf8;
          uVar25 = uVar33 & 0xfffffffffffffffc;
          pppppdVar16 = (double *****)(local_300 + 2);
          puVar15 = (undefined8 *)(lVar32 + (long)param_2 * 8 + 0x10);
          uVar7 = uVar25;
          do {
            pppppdVar34 = pppppdVar16 + -1;
            ppppdVar40 = pppppdVar16[-2];
            ppppdVar47 = pppppdVar16[1];
            ppppdVar45 = *pppppdVar16;
            uVar7 = uVar7 - 4;
            pppppdVar16 = pppppdVar16 + 4;
            puVar15[-1] = *pppppdVar34;
            puVar15[-2] = ppppdVar40;
            puVar15[1] = ppppdVar47;
            *puVar15 = ppppdVar45;
            puVar15 = puVar15 + 4;
          } while (uVar7 != 0);
          if (uVar33 != uVar25) goto LAB_00a4dafc;
        }
        if (lVar37 + 1 < 0 == SCARRY8(lVar37,1)) {
          lVar32 = *(long *)(param_1 + 0x78);
          lVar24 = *(long *)(param_1 + 0x80);
          uVar33 = lVar37 + 2;
          if (uVar33 < 4) {
LAB_00a4dba0:
            uVar25 = 0;
          }
          else {
            uVar25 = 0;
            if ((lVar24 == 1) && (local_2f8 == (undefined8 *)0x1)) {
              if (((double *****)(lVar32 + (long)param_2 * 8 + 8U) <
                   local_300 + param_3 * 2 + (long)param_2 * -2 + 3) &&
                 (local_300 + (long)puVar21 < (double *****)(lVar32 + param_3 * 8 + 0x18)))
              goto LAB_00a4dba0;
              uVar25 = uVar33 & 0xfffffffffffffffc;
              pppppdVar16 = (double *****)(local_300 + lVar37 + 3);
              puVar15 = (undefined8 *)(lVar32 + (long)param_2 * 8 + 0x18);
              uVar7 = uVar25;
              do {
                pppppdVar34 = pppppdVar16 + -1;
                ppppdVar40 = pppppdVar16[-2];
                ppppdVar47 = pppppdVar16[1];
                ppppdVar45 = *pppppdVar16;
                uVar7 = uVar7 - 4;
                pppppdVar16 = pppppdVar16 + 4;
                puVar15[-1] = *pppppdVar34;
                puVar15[-2] = ppppdVar40;
                puVar15[1] = ppppdVar47;
                *puVar15 = ppppdVar45;
                puVar15 = puVar15 + 4;
              } while (uVar7 != 0);
              if (uVar33 == uVar25) goto LAB_00a4dbf0;
            }
          }
          lVar26 = (long)param_2 + (uVar25 - param_3) + -2;
          pppppdVar16 = (double *****)
                        (local_300 + ((param_3 + uVar25 * (long)local_2f8) - (long)param_2) + 1);
          puVar15 = (undefined8 *)(lVar32 + lVar24 * (uVar25 * 8 + (long)param_2 * 8) + 8);
          do {
            ppppdVar40 = *pppppdVar16;
            bVar6 = lVar26 != -1;
            lVar26 = lVar26 + 1;
            pppppdVar16 = pppppdVar16 + (long)local_2f8;
            *puVar15 = ppppdVar40;
            puVar15 = puVar15 + lVar24;
          } while (bVar6);
        }
      }
    }
    else {
      ppppdStack_320 = (double ****)(param_1 + 0x78);
      local_a8 = (double ****)&local_88;
      local_308 = *(long *)(param_1 + 0x80);
      local_a0 = (double ****)&local_350;
      local_350 = local_300;
      puStack_348 = local_2f8;
      local_98 = local_b8;
      local_338 = (double ****)
                  ((long)*ppppdStack_320 + (long)param_2 * 8 + local_308 * (long)param_2 * 8);
      local_90 = (double ****)&local_338;
                    /* try { // try from 00a4d960 to 00a4d967 has its CatchHandler @ 00a4f7a4 */
      puStack_330 = puVar22;
      local_328 = puVar22;
      local_318 = param_2;
      puStack_310 = param_2;
      local_88 = local_338;
      local_78 = local_308;
      FUN_00a5e3f8(&local_a8);
    }
LAB_00a4dbf0:
    if (*(char *)(param_1 + 0xee) != '\0') {
      ppppdStack_320 = (double ****)(param_1 + 0x90);
      local_a8 = (double ****)&local_88;
      local_a0 = (double ****)&local_350;
      local_308 = *(long *)(param_1 + 0x98);
      local_98 = local_b8;
      local_350 = (double ****)local_2e8;
      puStack_348 = local_2e0;
      local_90 = (double ****)&local_338;
      local_338 = (double ****)((long)*ppppdStack_320 + param_4 * 8 + local_308 * param_5 * 8);
                    /* try { // try from 00a4dc50 to 00a4dc57 has its CatchHandler @ 00a4f7a0 */
      puStack_330 = puVar21;
      local_328 = puVar21;
      local_318 = (undefined8 *)param_4;
      puStack_310 = (undefined8 *)param_5;
      local_88 = local_338;
      local_78 = local_308;
      FUN_00a5e3f8(&local_a8);
    }
    local_308 = *(long *)(param_1 + 0xb0);
    param_6 = param_6 + (long)param_2;
    local_a8 = (double ****)&local_88;
    local_a0 = (double ****)&local_350;
    local_98 = local_b8;
    local_90 = (double ****)&local_338;
    local_338 = (double ****)(*(long *)(param_1 + 0xa8) + param_6 * 8 + local_308 * param_6 * 8);
    local_350 = (double ****)0x0;
                    /* try { // try from 00a4dca8 to 00a4dcaf has its CatchHandler @ 00a4f7ac */
    puStack_330 = puVar22;
    local_328 = puVar21;
    ppppdStack_320 = (double ****)pppppdVar35;
    local_318 = (undefined8 *)param_6;
    puStack_310 = (undefined8 *)param_6;
    local_88 = local_338;
    local_78 = local_308;
    FUN_00a5e59c(&local_a8);
    if (-1 < lVar37) {
      lVar32 = *(long *)(param_1 + 0xb0);
      lVar37 = lVar37 + 1;
      puVar21 = (undefined8 *)(*(long *)(param_1 + 0xa8) + (lVar32 + 1) * param_6 * 8);
      puVar22 = local_2d0;
      do {
        lVar37 = lVar37 + -1;
        *puVar21 = *puVar22;
        puVar21 = puVar21 + lVar32 + 1;
        puVar22 = puVar22 + 1;
      } while (lVar37 != 0);
    }
    FUN_00a4d5c8(&local_300);
    goto LAB_00a4f504;
  }
  pppdVar13 = *(double ****)(param_1 + 0xa8);
  uVar25 = (long)puVar15 >> 1;
  lVar24 = uVar25 + (long)param_2;
  lVar32 = lVar24 + 1;
  uVar33 = uVar25 + 1;
  lVar26 = *(long *)(param_1 + 0xb0) * lVar24;
  ppdVar38 = pppdVar13[lVar26 + lVar24];
  ppdVar39 = pppdVar13[lVar26 + lVar32];
                    /* try { // try from 00a4d9c0 to 00a4d9ef has its CatchHandler @ 00a4f81c */
  FUN_00a4d834(param_1,uVar33 + (long)param_2,param_3,uVar33 + param_4,uVar33 + param_5,param_6);
  lVar36 = lVar24 + -1;
  FUN_00a4d834(param_1,param_2,lVar36,param_4,param_5 + 1,param_6 + 1);
  lVar30 = *(long *)(param_1 + 0x78);
  lVar19 = *(long *)(param_1 + 0x80);
  lVar14 = lVar19 * (param_3 + 1);
  lVar26 = lVar14 + lVar32;
  lVar27 = lVar24;
  if (*(char *)(param_1 + 0xed) == '\0') {
    lVar26 = lVar14;
    lVar27 = 1;
  }
  dVar53 = *(double *)(lVar30 + (lVar27 + lVar19 * lVar24) * 8);
  dVar51 = *(double *)(lVar30 + lVar26 * 8);
  if (*(char *)(param_1 + 0xed) == '\0') {
    uVar7 = uVar25;
    if (local_c8 != uVar25) {
                    /* try { // try from 00a4dd04 to 00a4dd17 has its CatchHandler @ 00a4f78c */
      FUN_00a4fec0(&local_d0,uVar25,uVar25,1);
      uVar7 = local_c8;
    }
    if (0 < (long)uVar7) {
      uVar18 = 0;
      if ((3 < uVar7) && (lVar19 == 1)) {
        if ((local_d0 < lVar30 + (uVar7 + (long)param_2) * 8 + 8) &&
           (lVar30 + (long)param_2 * 8 + 8U < local_d0 + uVar7 * 8)) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar7 & 0xfffffffffffffffc;
          puVar22 = (undefined8 *)(local_d0 + 0x10);
          puVar15 = (undefined8 *)(lVar30 + (long)param_2 * 8 + 0x18);
          uVar10 = uVar18;
          do {
            puVar17 = puVar15 + -1;
            uVar41 = puVar15[-2];
            uVar46 = puVar15[1];
            uVar44 = *puVar15;
            uVar10 = uVar10 - 4;
            puVar15 = puVar15 + 4;
            puVar22[-1] = *puVar17;
            puVar22[-2] = uVar41;
            puVar22[1] = uVar46;
            *puVar22 = uVar44;
            puVar22 = puVar22 + 4;
          } while (uVar10 != 0);
          if (uVar7 == uVar18) goto LAB_00a4df50;
        }
      }
      lVar26 = uVar7 - uVar18;
      puVar22 = (undefined8 *)(lVar30 + lVar19 * (uVar18 * 8 + (long)param_2 * 8) + 8);
      puVar15 = (undefined8 *)(local_d0 + uVar18 * 8);
      do {
        uVar41 = *puVar22;
        lVar26 = lVar26 + -1;
        puVar22 = puVar22 + lVar19;
        *puVar15 = uVar41;
        puVar15 = puVar15 + 1;
      } while (lVar26 != 0);
    }
LAB_00a4df50:
    lVar26 = *(long *)(param_1 + 0x78);
    lVar30 = *(long *)(param_1 + 0x80);
    uVar7 = lVar37 - uVar25;
    if (local_d8 != uVar7) {
                    /* try { // try from 00a4df64 to 00a4df73 has its CatchHandler @ 00a4f788 */
      FUN_00a4fec0(&local_e0,uVar7,uVar7,1);
      uVar7 = local_d8;
    }
    if (0 < (long)uVar7) {
      uVar18 = 0;
      if ((3 < uVar7) && (lVar30 == 1)) {
        if ((local_e0 < lVar26 + (uVar7 + uVar25 + (long)param_2) * 8 + 8) &&
           (lVar26 + (uVar25 + (long)param_2) * 8 + 8 < local_e0 + uVar7 * 8)) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar7 & 0xfffffffffffffffc;
          puVar22 = (undefined8 *)(local_e0 + 0x10);
          puVar15 = (undefined8 *)(lVar26 + (uVar25 + (long)param_2 + 1) * 8 + 0x10);
          uVar10 = uVar18;
          do {
            puVar17 = puVar15 + -1;
            uVar41 = puVar15[-2];
            uVar46 = puVar15[1];
            uVar44 = *puVar15;
            uVar10 = uVar10 - 4;
            puVar15 = puVar15 + 4;
            puVar22[-1] = *puVar17;
            puVar22[-2] = uVar41;
            puVar22[1] = uVar46;
            *puVar22 = uVar44;
            puVar22 = puVar22 + 4;
          } while (uVar10 != 0);
          if (uVar7 == uVar18) goto LAB_00a4e044;
        }
      }
      lVar19 = uVar7 - uVar18;
      puVar22 = (undefined8 *)(lVar26 + lVar30 * ((uVar18 + uVar25 + (long)param_2) * 8 + 8));
      puVar15 = (undefined8 *)(local_e0 + uVar18 * 8);
      do {
        uVar41 = *puVar22;
        lVar19 = lVar19 + -1;
        puVar22 = puVar22 + lVar30;
        *puVar15 = uVar41;
        puVar15 = puVar15 + 1;
      } while (lVar19 != 0);
    }
  }
  else {
    uVar7 = uVar25;
    if (local_c8 != uVar25) {
                    /* try { // try from 00a4da38 to 00a4da4b has its CatchHandler @ 00a4f794 */
      FUN_00a4fec0(&local_d0,uVar25,uVar25,1);
      uVar7 = local_c8;
    }
    if (0 < (long)uVar7) {
      uVar18 = 0;
      if ((3 < uVar7) && (lVar19 == 1)) {
        if ((local_d0 < lVar30 + (uVar7 + uVar25 + (long)param_2 * 2) * 8) &&
           (lVar30 + (uVar25 + (long)param_2 * 2) * 8 < local_d0 + uVar7 * 8)) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar7 & 0xfffffffffffffffc;
          puVar22 = (undefined8 *)(local_d0 + 0x10);
          puVar15 = (undefined8 *)(lVar30 + (uVar25 + (long)param_2 * 2) * 8 + 0x10);
          uVar10 = uVar18;
          do {
            puVar17 = puVar15 + -1;
            uVar41 = puVar15[-2];
            uVar46 = puVar15[1];
            uVar44 = *puVar15;
            uVar10 = uVar10 - 4;
            puVar15 = puVar15 + 4;
            puVar22[-1] = *puVar17;
            puVar22[-2] = uVar41;
            puVar22[1] = uVar46;
            *puVar22 = uVar44;
            puVar22 = puVar22 + 4;
          } while (uVar10 != 0);
          if (uVar7 == uVar18) goto LAB_00a4dde0;
        }
      }
      lVar26 = uVar7 - uVar18;
      puVar22 = (undefined8 *)(lVar30 + lVar24 * 8 + lVar19 * (uVar18 * 8 + (long)param_2 * 8));
      puVar15 = (undefined8 *)(local_d0 + uVar18 * 8);
      do {
        uVar41 = *puVar22;
        lVar26 = lVar26 + -1;
        puVar22 = puVar22 + lVar19;
        *puVar15 = uVar41;
        puVar15 = puVar15 + 1;
      } while (lVar26 != 0);
    }
LAB_00a4dde0:
    lVar26 = *(long *)(param_1 + 0x78);
    lVar30 = *(long *)(param_1 + 0x80);
    uVar7 = lVar37 - uVar25;
    if (local_d8 != uVar7) {
                    /* try { // try from 00a4ddf4 to 00a4de03 has its CatchHandler @ 00a4f790 */
      FUN_00a4fec0(&local_e0,uVar7,uVar7,1);
      uVar7 = local_d8;
    }
    if (0 < (long)uVar7) {
      uVar18 = 0;
      if ((3 < uVar7) && (lVar30 == 1)) {
        if ((local_e0 < lVar26 + (uVar7 + lVar24 * 2) * 8 + 0x10) &&
           (lVar26 + lVar24 * 0x10 + 0x10U < local_e0 + uVar7 * 8)) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar7 & 0xfffffffffffffffc;
          puVar22 = (undefined8 *)(local_e0 + 0x10);
          puVar15 = (undefined8 *)(lVar26 + ((uVar25 + (long)param_2) * 2 + 1) * 8 + 0x18);
          uVar10 = uVar18;
          do {
            puVar17 = puVar15 + -1;
            uVar41 = puVar15[-2];
            uVar46 = puVar15[1];
            uVar44 = *puVar15;
            uVar10 = uVar10 - 4;
            puVar15 = puVar15 + 4;
            puVar22[-1] = *puVar17;
            puVar22[-2] = uVar41;
            puVar22[1] = uVar46;
            *puVar22 = uVar44;
            puVar22 = puVar22 + 4;
          } while (uVar10 != 0);
          if (uVar7 == uVar18) goto LAB_00a4e044;
        }
      }
      lVar19 = uVar7 - uVar18;
      puVar22 = (undefined8 *)
                (lVar26 + (uVar25 + (long)param_2) * 8 +
                 lVar30 * ((uVar18 + uVar25 + (long)param_2) * 8 + 8) + 8);
      puVar15 = (undefined8 *)(local_e0 + uVar18 * 8);
      do {
        uVar41 = *puVar22;
        lVar19 = lVar19 + -1;
        puVar22 = puVar22 + lVar30;
        *puVar15 = uVar41;
        puVar15 = puVar15 + 1;
      } while (lVar19 != 0);
    }
  }
LAB_00a4e044:
  dVar51 = (double)ppdVar39 * dVar51;
  dVar53 = (double)ppdVar38 * dVar53;
  dVar52 = SQRT(dVar51 * dVar51 + dVar53 * dVar53);
  if (*(char *)(param_1 + 0xee) != '\0') {
    *(undefined8 *)
     (*(long *)(param_1 + 0x90) + (uVar25 + param_4 + *(long *)(param_1 + 0x98) * param_5) * 8) =
         0x3ff0000000000000;
  }
  if (2.2250738585072014e-308 <= dVar52) {
    dVar53 = dVar53 / dVar52;
    dVar51 = dVar51 / dVar52;
    if (*(char *)(param_1 + 0xed) == '\0') goto LAB_00a4e9d0;
LAB_00a4e0a0:
    lVar26 = *(long *)(param_1 + 0x78);
    lVar30 = *(long *)(param_1 + 0x80);
    local_300 = (double ****)0x0;
    local_2f8 = (undefined8 *)0x0;
    local_2f0 = (undefined8 *)0x0;
                    /* try { // try from 00a4e0b0 to 00a4e0bf has its CatchHandler @ 00a4f798 */
    FUN_0070f3e4(&local_300,uVar33,1);
    uVar18 = (long)local_2f0 * (long)local_2f8;
    uVar7 = uVar18;
    if ((long)uVar18 < 0) {
      uVar7 = uVar18 + 1;
    }
    lVar19 = lVar30 * lVar24;
    uVar7 = uVar7 & 0xfffffffffffffffe;
    if (1 < (long)uVar18) {
      lVar27 = 0;
      puVar22 = (undefined8 *)(lVar26 + lVar19 * 8 + (long)param_2 * 8);
      pppppdVar35 = (double *****)local_300;
      do {
        ppppdVar40 = (double ****)*puVar22;
        lVar27 = lVar27 + 2;
        pppppdVar35[1] = (double ****)puVar22[1];
        *pppppdVar35 = ppppdVar40;
        puVar22 = puVar22 + 2;
        pppppdVar35 = pppppdVar35 + 2;
      } while (lVar27 < (long)uVar7);
    }
    if ((long)uVar7 < (long)uVar18) {
      uVar28 = (long)uVar18 % 2;
      uVar10 = uVar7;
      if ((3 < uVar28) &&
         (((double *****)(lVar26 + ((long)param_2 + lVar19 + uVar18) * 8) <= local_300 + uVar7 ||
          (local_300 + uVar18 <= (double *****)(lVar26 + ((long)param_2 + uVar7 + lVar19) * 8))))) {
        uVar23 = uVar28 & 0xfffffffffffffffc;
        uVar10 = uVar7 + uVar23;
        pppppdVar35 = (double *****)(local_300 + uVar7 + 2);
        puVar22 = (undefined8 *)(lVar26 + ((long)param_2 + uVar7 + lVar30 * lVar24) * 8 + 0x10);
        uVar7 = uVar23;
        do {
          puVar15 = puVar22 + -1;
          ppppdVar40 = (double ****)puVar22[-2];
          ppppdVar47 = (double ****)puVar22[1];
          ppppdVar45 = (double ****)*puVar22;
          uVar7 = uVar7 - 4;
          puVar22 = puVar22 + 4;
          pppppdVar35[-1] = (double ****)*puVar15;
          pppppdVar35[-2] = ppppdVar40;
          pppppdVar35[1] = ppppdVar47;
          *pppppdVar35 = ppppdVar45;
          pppppdVar35 = pppppdVar35 + 4;
        } while (uVar7 != 0);
        if (uVar28 == uVar23) goto LAB_00a4e1bc;
      }
      lVar19 = uVar18 - uVar10;
      pppppdVar35 = (double *****)(local_300 + uVar10);
      puVar22 = (undefined8 *)(lVar26 + ((long)param_2 + lVar30 * lVar24 + uVar10) * 8);
      do {
        lVar19 = lVar19 + -1;
        *pppppdVar35 = (double ****)*puVar22;
        pppppdVar35 = pppppdVar35 + 1;
        puVar22 = puVar22 + 1;
      } while (lVar19 != 0);
    }
LAB_00a4e1bc:
    if (0 < lVar37) {
      lVar36 = (uVar25 + (long)param_2) * 8 + -8;
      lVar26 = 0;
      lVar30 = lVar36;
      lVar19 = lVar24 * 8;
      lVar27 = lVar24;
      do {
        lVar2 = *(long *)(param_1 + 0x78);
        lVar3 = *(long *)(param_1 + 0x80);
        lVar9 = lVar24 * 8 + lVar26 * -8;
        lVar8 = lVar36 + lVar26 * -8;
        lVar14 = lVar2 + (long)param_2 * 8;
        uVar7 = lVar14 + lVar3 * lVar27 * 8;
        uVar18 = uVar7 >> 3 & 1;
        if ((long)uVar25 < (long)uVar18 || (uVar7 & 7) != 0) {
          uVar18 = uVar33;
        }
        uVar28 = uVar33 - uVar18;
        uVar10 = uVar28;
        if ((long)uVar28 < 0) {
          uVar10 = uVar28 + 1;
        }
        lVar27 = lVar27 + -1;
        if (0 < (long)uVar18) {
          if ((uVar18 < 4) ||
             ((lVar11 = lVar2 + (long)param_2 * 8 + uVar18 * 8,
              uVar7 < (ulong)(lVar11 + lVar3 * lVar8) &&
              ((ulong)(lVar14 + lVar3 * lVar27 * 8) < (ulong)(lVar11 + lVar3 * lVar9))))) {
            uVar7 = 0;
          }
          else {
            uVar7 = uVar18 & 0xfffffffffffffffc;
            lVar14 = lVar2 + ((long)param_2 + 2) * 8;
            puVar15 = (undefined8 *)(lVar14 + lVar3 * lVar19);
            puVar22 = (undefined8 *)(lVar14 + lVar3 * lVar30);
            uVar23 = uVar7;
            do {
              puVar17 = puVar22 + -1;
              uVar41 = puVar22[-2];
              uVar46 = puVar22[1];
              uVar44 = *puVar22;
              uVar23 = uVar23 - 4;
              puVar22 = puVar22 + 4;
              puVar15[-1] = *puVar17;
              puVar15[-2] = uVar41;
              puVar15[1] = uVar46;
              *puVar15 = uVar44;
              puVar15 = puVar15 + 4;
            } while (uVar23 != 0);
            if (uVar18 == uVar7) goto LAB_00a4e2a4;
          }
          lVar14 = lVar2 + (long)param_2 * 8 + uVar7 * 8;
          lVar11 = uVar18 - uVar7;
          puVar22 = (undefined8 *)(lVar14 + lVar3 * lVar30);
          puVar15 = (undefined8 *)(lVar14 + lVar3 * lVar19);
          do {
            lVar11 = lVar11 + -1;
            *puVar15 = *puVar22;
            puVar22 = puVar22 + 1;
            puVar15 = puVar15 + 1;
          } while (lVar11 != 0);
        }
LAB_00a4e2a4:
        uVar10 = uVar10 & 0xfffffffffffffffe;
        lVar14 = uVar10 + uVar18;
        if (1 < (long)uVar28) {
          lVar11 = lVar2 + (long)param_2 * 8 + uVar18 * 8;
          puVar22 = (undefined8 *)(lVar11 + lVar3 * lVar30);
          puVar15 = (undefined8 *)(lVar11 + lVar3 * lVar19);
          uVar7 = uVar18;
          do {
            uVar41 = *puVar22;
            uVar7 = uVar7 + 2;
            puVar15[1] = puVar22[1];
            *puVar15 = uVar41;
            puVar22 = puVar22 + 2;
            puVar15 = puVar15 + 2;
          } while ((long)uVar7 < lVar14);
        }
        if (lVar14 <= (long)uVar25) {
          uVar7 = ((uVar25 + 1) - uVar18) - uVar10;
          if (3 < uVar7) {
            lVar9 = lVar3 * lVar9;
            lVar11 = lVar2 + (uVar25 + (long)param_2 + 1) * 8;
            lVar8 = lVar3 * lVar8;
            lVar1 = lVar2 + (long)param_2 * 8 + (uVar18 + uVar10) * 8;
            if (((ulong)(lVar11 + lVar8) <= (ulong)(lVar1 + lVar9)) ||
               ((ulong)(lVar11 + lVar9) <= (ulong)(lVar1 + lVar8))) {
              uVar28 = uVar7 & 0xfffffffffffffffc;
              lVar8 = lVar2 + ((long)param_2 + 2) * 8 + (uVar18 + uVar10) * 8;
              lVar14 = lVar14 + uVar28;
              puVar15 = (undefined8 *)(lVar8 + lVar3 * lVar19);
              puVar22 = (undefined8 *)(lVar8 + lVar3 * lVar30);
              uVar18 = uVar28;
              do {
                puVar17 = puVar22 + -1;
                uVar41 = puVar22[-2];
                uVar46 = puVar22[1];
                uVar44 = *puVar22;
                uVar18 = uVar18 - 4;
                puVar22 = puVar22 + 4;
                puVar15[-1] = *puVar17;
                puVar15[-2] = uVar41;
                puVar15[1] = uVar46;
                *puVar15 = uVar44;
                puVar15 = puVar15 + 4;
              } while (uVar18 != 0);
              if (uVar7 == uVar28) goto LAB_00a4e1f0;
            }
          }
          lVar2 = lVar2 + (long)param_2 * 8 + lVar14 * 8;
          lVar14 = (uVar25 + 1) - lVar14;
          puVar22 = (undefined8 *)(lVar2 + lVar3 * lVar30);
          puVar15 = (undefined8 *)(lVar2 + lVar3 * lVar19);
          do {
            lVar14 = lVar14 + -1;
            *puVar15 = *puVar22;
            puVar22 = puVar22 + 1;
            puVar15 = puVar15 + 1;
          } while (lVar14 != 0);
        }
LAB_00a4e1f0:
        lVar26 = lVar26 + 1;
        lVar19 = lVar19 + -8;
        lVar30 = lVar30 + -8;
      } while ((long)param_2 < lVar27);
    }
    lVar26 = *(long *)(param_1 + 0x78);
    pppppdVar35 = (double *****)
                  (lVar26 + *(long *)(param_1 + 0x80) * (long)param_2 * 8 + (long)param_2 * 8);
    uVar7 = (ulong)pppppdVar35 >> 3 & 1;
    if ((long)uVar25 < (long)uVar7 || ((ulong)pppppdVar35 & 7) != 0) {
      uVar7 = uVar33;
    }
    uVar10 = uVar33 - uVar7;
    uVar18 = uVar10;
    if ((long)uVar10 < 0) {
      uVar18 = uVar10 + 1;
    }
    uVar18 = uVar18 & 0xfffffffffffffffe;
    lVar30 = *(long *)(param_1 + 0x80) * 8;
    if (0 < (long)uVar7) {
      if (uVar7 < 4) {
LAB_00a4e438:
        uVar28 = 0;
      }
      else {
        if ((pppppdVar35 < local_300 + uVar7) &&
           (local_300 < (double *****)(lVar26 + uVar7 * 8 + (lVar30 + 8) * (long)param_2)))
        goto LAB_00a4e438;
        uVar28 = uVar7 & 0xfffffffffffffffc;
        pdVar29 = (double *)(lVar26 + (long)param_2 * (lVar30 + 8) + 0x10);
        pppppdVar35 = (double *****)(local_300 + 2);
        uVar23 = uVar28;
        do {
          pppppdVar16 = pppppdVar35 + -1;
          ppppdVar40 = pppppdVar35[-2];
          ppppdVar47 = pppppdVar35[1];
          ppppdVar45 = *pppppdVar35;
          uVar23 = uVar23 - 4;
          pppppdVar35 = pppppdVar35 + 4;
          pdVar29[-1] = dVar53 * (double)*pppppdVar16;
          pdVar29[-2] = dVar53 * (double)ppppdVar40;
          pdVar29[1] = dVar53 * (double)ppppdVar47;
          *pdVar29 = dVar53 * (double)ppppdVar45;
          pdVar29 = pdVar29 + 4;
        } while (uVar23 != 0);
        if (uVar7 == uVar28) goto LAB_00a4e468;
      }
      lVar19 = uVar7 - uVar28;
      pppppdVar35 = (double *****)(local_300 + uVar28);
      pdVar29 = (double *)(lVar26 + uVar28 * 8 + (long)param_2 * (lVar30 + 8));
      do {
        lVar19 = lVar19 + -1;
        *pdVar29 = dVar53 * (double)*pppppdVar35;
        pppppdVar35 = pppppdVar35 + 1;
        pdVar29 = pdVar29 + 1;
      } while (lVar19 != 0);
    }
LAB_00a4e468:
    lVar19 = uVar18 + uVar7;
    if (1 < (long)uVar10) {
      pppppdVar35 = (double *****)(local_300 + uVar7);
      pdVar29 = (double *)(lVar26 + uVar7 * 8 + (long)param_2 * (lVar30 + 8));
      uVar10 = uVar7;
      do {
        ppppdVar40 = *pppppdVar35;
        uVar10 = uVar10 + 2;
        pdVar29[1] = dVar53 * (double)pppppdVar35[1];
        *pdVar29 = dVar53 * (double)ppppdVar40;
        pppppdVar35 = pppppdVar35 + 2;
        pdVar29 = pdVar29 + 2;
      } while ((long)uVar10 < lVar19);
    }
    if (lVar19 <= (long)uVar25) {
      uVar10 = ((uVar25 - uVar7) - uVar18) + 1;
      if (3 < uVar10) {
        lVar27 = uVar7 + uVar18;
        lVar36 = (lVar30 + 8) * (long)param_2;
        if ((local_300 + uVar33 <= (double *****)(lVar26 + lVar27 * 8 + lVar36)) ||
           ((double *****)(lVar26 + uVar33 * 8 + lVar36) <= local_300 + lVar27)) {
          uVar18 = uVar10 & 0xfffffffffffffffc;
          lVar19 = lVar19 + uVar18;
          pdVar29 = (double *)(lVar26 + lVar27 * 8 + 0x10 + (long)param_2 * (lVar30 + 8));
          pppppdVar35 = (double *****)(local_300 + lVar27 + 2);
          uVar7 = uVar18;
          do {
            pppppdVar16 = pppppdVar35 + -1;
            ppppdVar40 = pppppdVar35[-2];
            ppppdVar47 = pppppdVar35[1];
            ppppdVar45 = *pppppdVar35;
            uVar7 = uVar7 - 4;
            pppppdVar35 = pppppdVar35 + 4;
            pdVar29[-1] = dVar53 * (double)*pppppdVar16;
            pdVar29[-2] = dVar53 * (double)ppppdVar40;
            pdVar29[1] = dVar53 * (double)ppppdVar47;
            *pdVar29 = dVar53 * (double)ppppdVar45;
            pdVar29 = pdVar29 + 4;
          } while (uVar7 != 0);
          if (uVar10 == uVar18) goto LAB_00a4e578;
        }
      }
      lVar27 = (uVar25 - lVar19) + 1;
      pdVar29 = (double *)(lVar26 + lVar19 * 8 + (long)param_2 * (lVar30 + 8));
      pppppdVar35 = (double *****)(local_300 + lVar19);
      do {
        lVar27 = lVar27 + -1;
        *pdVar29 = dVar53 * (double)*pppppdVar35;
        pdVar29 = pdVar29 + 1;
        pppppdVar35 = pppppdVar35 + 1;
      } while (lVar27 != 0);
    }
LAB_00a4e578:
    lVar30 = *(long *)(param_1 + 0x78);
    lVar19 = *(long *)(param_1 + 0x80);
    lVar26 = param_3 + 1;
    dVar42 = -dVar51;
    pppppdVar35 = (double *****)(lVar30 + lVar19 * lVar26 * 8 + (long)param_2 * 8);
    uVar7 = (ulong)pppppdVar35 >> 3 & 1;
    if ((long)uVar25 < (long)uVar7 || ((ulong)pppppdVar35 & 7) != 0) {
      uVar7 = uVar33;
    }
    uVar10 = uVar33 - uVar7;
    uVar18 = uVar10;
    if ((long)uVar10 < 0) {
      uVar18 = uVar10 + 1;
    }
    uVar18 = uVar18 & 0xfffffffffffffffe;
    if (0 < (long)uVar7) {
      if ((uVar7 < 4) ||
         ((pppppdVar35 < local_300 + uVar7 &&
          (local_300 < (double *****)(lVar30 + ((long)param_2 + lVar19 * (param_3 + 1) + uVar7) * 8)
          )))) {
        uVar28 = 0;
      }
      else {
        uVar28 = uVar7 & 0xfffffffffffffffc;
        pdVar29 = (double *)(lVar30 + (long)((long)param_2 + lVar19 * (param_3 + 1)) * 8 + 0x10);
        pppppdVar35 = (double *****)(local_300 + 2);
        uVar23 = uVar28;
        do {
          pppppdVar16 = pppppdVar35 + -1;
          ppppdVar40 = pppppdVar35[-2];
          ppppdVar47 = pppppdVar35[1];
          ppppdVar45 = *pppppdVar35;
          uVar23 = uVar23 - 4;
          pppppdVar35 = pppppdVar35 + 4;
          pdVar29[-1] = (double)*pppppdVar16 * dVar42;
          pdVar29[-2] = (double)ppppdVar40 * dVar42;
          pdVar29[1] = (double)ppppdVar47 * dVar42;
          *pdVar29 = (double)ppppdVar45 * dVar42;
          pdVar29 = pdVar29 + 4;
        } while (uVar23 != 0);
        if (uVar7 == uVar28) goto LAB_00a4e61c;
      }
      lVar27 = uVar7 - uVar28;
      pdVar29 = (double *)(lVar30 + ((long)param_2 + lVar19 * (param_3 + 1) + uVar28) * 8);
      pppppdVar35 = (double *****)(local_300 + uVar28);
      do {
        lVar27 = lVar27 + -1;
        *pdVar29 = (double)*pppppdVar35 * dVar42;
        pdVar29 = pdVar29 + 1;
        pppppdVar35 = pppppdVar35 + 1;
      } while (lVar27 != 0);
    }
LAB_00a4e61c:
    lVar27 = uVar18 + uVar7;
    if (1 < (long)uVar10) {
      pppppdVar35 = (double *****)(local_300 + uVar7);
      pdVar29 = (double *)(lVar30 + ((long)param_2 + lVar19 * (param_3 + 1) + uVar7) * 8);
      uVar10 = uVar7;
      do {
        ppppdVar40 = *pppppdVar35;
        uVar10 = uVar10 + 2;
        pdVar29[1] = dVar42 * (double)pppppdVar35[1];
        *pdVar29 = dVar42 * (double)ppppdVar40;
        pppppdVar35 = pppppdVar35 + 2;
        pdVar29 = pdVar29 + 2;
      } while ((long)uVar10 < lVar27);
    }
    if (lVar27 <= (long)uVar25) {
      uVar10 = ((uVar25 - uVar7) - uVar18) + 1;
      if (3 < uVar10) {
        lVar36 = lVar19 * (param_3 + 1);
        if ((local_300 + uVar33 <=
             (double *****)(lVar30 + ((long)param_2 + uVar18 + lVar36 + uVar7) * 8)) ||
           ((double *****)(lVar30 + ((long)param_2 + lVar36 + uVar25) * 8 + 8) <=
            local_300 + uVar7 + uVar18)) {
          uVar28 = uVar10 & 0xfffffffffffffffc;
          lVar27 = lVar27 + uVar28;
          pdVar29 = (double *)
                    (lVar30 + ((long)param_2 + uVar18 + lVar19 * (param_3 + 1) + uVar7) * 8 + 0x10);
          pppppdVar35 = (double *****)(local_300 + uVar7 + uVar18 + 2);
          uVar7 = uVar28;
          do {
            pppppdVar16 = pppppdVar35 + -1;
            ppppdVar40 = pppppdVar35[-2];
            ppppdVar47 = pppppdVar35[1];
            ppppdVar45 = *pppppdVar35;
            uVar7 = uVar7 - 4;
            pppppdVar35 = pppppdVar35 + 4;
            pdVar29[-1] = (double)*pppppdVar16 * dVar42;
            pdVar29[-2] = (double)ppppdVar40 * dVar42;
            pdVar29[1] = (double)ppppdVar47 * dVar42;
            *pdVar29 = (double)ppppdVar45 * dVar42;
            pdVar29 = pdVar29 + 4;
          } while (uVar7 != 0);
          if (uVar10 == uVar28) goto LAB_00a4e738;
        }
      }
      lVar36 = (uVar25 - lVar27) + 1;
      pdVar29 = (double *)(lVar30 + ((long)param_2 + lVar19 * (param_3 + 1) + lVar27) * 8);
      pppppdVar35 = (double *****)(local_300 + lVar27);
      do {
        lVar36 = lVar36 + -1;
        *pdVar29 = (double)*pppppdVar35 * dVar42;
        pdVar29 = pdVar29 + 1;
        pppppdVar35 = pppppdVar35 + 1;
      } while (lVar36 != 0);
    }
LAB_00a4e738:
    lVar30 = *(long *)(param_1 + 0x78);
    lVar19 = *(long *)(param_1 + 0x80);
    uVar7 = lVar30 + lVar19 * (long)param_2 * 8 + lVar32 * 8;
    uVar10 = (long)puVar21 - uVar25;
    uVar18 = uVar7 >> 3 & 1;
    if ((long)uVar10 <= (long)uVar18 || (uVar7 & 7) != 0) {
      uVar18 = uVar10;
    }
    uVar23 = uVar10 - uVar18;
    uVar28 = uVar23;
    if ((long)uVar23 < 0) {
      uVar28 = uVar23 + 1;
    }
    uVar28 = uVar28 & 0xfffffffffffffffe;
    if (0 < (long)uVar18) {
      if (uVar18 < 4) {
LAB_00a4e7d0:
        uVar7 = 0;
      }
      else {
        if ((uVar7 < lVar30 + ((long)param_2 + lVar19 * (param_3 + 1) + uVar18 + uVar25) * 8 + 8) &&
           ((ulong)(lVar30 + lVar19 * lVar26 * 8 + lVar32 * 8) <
            lVar30 + (uVar18 + uVar25 + (lVar19 + 1) * (long)param_2) * 8 + 8)) goto LAB_00a4e7d0;
        uVar7 = uVar18 & 0xfffffffffffffffc;
        pdVar29 = (double *)(lVar30 + (uVar25 + (long)param_2 * (lVar19 + 1)) * 8 + 0x18);
        pdVar20 = (double *)(lVar30 + ((long)param_2 + lVar19 * (param_3 + 1) + uVar25) * 8 + 0x18);
        uVar31 = uVar7;
        do {
          pdVar4 = pdVar20 + -1;
          dVar42 = pdVar20[-2];
          dVar50 = pdVar20[1];
          dVar49 = *pdVar20;
          uVar31 = uVar31 - 4;
          pdVar20 = pdVar20 + 4;
          pdVar29[-1] = dVar51 * *pdVar4;
          pdVar29[-2] = dVar51 * dVar42;
          pdVar29[1] = dVar51 * dVar50;
          *pdVar29 = dVar51 * dVar49;
          pdVar29 = pdVar29 + 4;
        } while (uVar31 != 0);
        if (uVar18 == uVar7) goto LAB_00a4e814;
      }
      lVar27 = uVar18 - uVar7;
      pdVar29 = (double *)(lVar30 + (uVar7 + uVar25 + (long)param_2 * (lVar19 + 1)) * 8);
      pdVar20 = (double *)(lVar30 + ((long)param_2 + lVar19 * (param_3 + 1) + uVar7 + uVar25) * 8);
      do {
        pdVar29 = pdVar29 + 1;
        pdVar20 = pdVar20 + 1;
        lVar27 = lVar27 + -1;
        *pdVar29 = dVar51 * *pdVar20;
      } while (lVar27 != 0);
    }
LAB_00a4e814:
    lVar27 = uVar28 + uVar18;
    if (1 < (long)uVar23) {
      pdVar29 = (double *)
                (lVar30 + ((long)param_2 + lVar19 * (param_3 + 1) + uVar18 + uVar25) * 8 + 8);
      pdVar20 = (double *)(lVar30 + (uVar18 + uVar25 + (long)param_2 * (lVar19 + 1)) * 8 + 8);
      uVar7 = uVar18;
      do {
        dVar42 = *pdVar29;
        uVar7 = uVar7 + 2;
        pdVar20[1] = dVar51 * pdVar29[1];
        *pdVar20 = dVar51 * dVar42;
        pdVar29 = pdVar29 + 2;
        pdVar20 = pdVar20 + 2;
      } while ((long)uVar7 < lVar27);
    }
    if (lVar27 < (long)uVar10) {
      lVar36 = param_3 + 1;
      uVar7 = (((lVar36 - uVar18) - uVar25) - (long)param_2) - uVar28;
      if (3 < uVar7) {
        lVar14 = uVar18 + uVar25;
        lVar2 = lVar30 + ((long)param_2 + uVar28 + lVar19 * lVar36 + lVar14) * 8;
        if ((lVar30 + (lVar19 * lVar36 + param_3) * 8 + 0x10 <=
             lVar30 + (lVar14 + (lVar19 + 1) * (long)param_2 + uVar28) * 8 + 8) ||
           (lVar30 + (param_3 + lVar19 * (long)param_2) * 8 + 0x10 <= lVar2 + 8U)) {
          uVar23 = uVar7 & 0xfffffffffffffffc;
          lVar27 = lVar27 + uVar23;
          pdVar29 = (double *)(lVar30 + (lVar14 + (long)param_2 * (lVar19 + 1) + uVar28) * 8 + 0x18)
          ;
          pdVar20 = (double *)(lVar2 + 0x18);
          uVar18 = uVar23;
          do {
            pdVar4 = pdVar20 + -1;
            dVar42 = pdVar20[-2];
            dVar50 = pdVar20[1];
            dVar49 = *pdVar20;
            uVar18 = uVar18 - 4;
            pdVar20 = pdVar20 + 4;
            pdVar29[-1] = dVar51 * *pdVar4;
            pdVar29[-2] = dVar51 * dVar42;
            pdVar29[1] = dVar51 * dVar50;
            *pdVar29 = dVar51 * dVar49;
            pdVar29 = pdVar29 + 4;
          } while (uVar18 != 0);
          if (uVar7 == uVar23) goto LAB_00a4e970;
        }
      }
      lVar27 = lVar27 + uVar25;
      lVar14 = (long)param_2 + ~param_3 + lVar27;
      pdVar29 = (double *)(lVar30 + (lVar27 + (long)param_2 * (lVar19 + 1)) * 8);
      pdVar20 = (double *)(lVar30 + ((long)param_2 + lVar19 * lVar36 + lVar27) * 8);
      do {
        pdVar29 = pdVar29 + 1;
        pdVar20 = pdVar20 + 1;
        bVar6 = lVar14 != -1;
        lVar14 = lVar14 + 1;
        *pdVar29 = dVar51 * *pdVar20;
      } while (bVar6);
    }
LAB_00a4e970:
    lVar30 = *(long *)(param_1 + 0x78);
    lVar19 = *(long *)(param_1 + 0x80);
    uVar7 = lVar30 + lVar19 * lVar26 * 8 + lVar32 * 8;
    uVar18 = uVar7 >> 3 & 1;
    if ((long)uVar10 <= (long)uVar18 || (uVar7 & 7) != 0) {
      uVar18 = uVar10;
    }
    uVar28 = uVar10 - uVar18;
    uVar7 = uVar28;
    if ((long)uVar28 < 0) {
      uVar7 = uVar28 + 1;
    }
    uVar7 = uVar7 & 0xfffffffffffffffe;
    if (0 < (long)uVar18) {
      if (uVar18 < 4) {
        uVar31 = 0;
      }
      else {
        uVar31 = uVar18 & 0xfffffffffffffffc;
        pdVar29 = (double *)(lVar30 + ((long)param_2 + lVar19 * (param_3 + 1) + uVar25) * 8 + 0x18);
        uVar23 = uVar31;
        do {
          uVar23 = uVar23 - 4;
          pdVar29[-1] = dVar53 * pdVar29[-1];
          pdVar29[-2] = dVar53 * pdVar29[-2];
          pdVar29[1] = dVar53 * pdVar29[1];
          *pdVar29 = dVar53 * *pdVar29;
          pdVar29 = pdVar29 + 4;
        } while (uVar23 != 0);
        if (uVar18 == uVar31) goto LAB_00a4ec08;
      }
      lVar32 = uVar18 - uVar31;
      pdVar29 = (double *)(lVar30 + ((long)param_2 + lVar19 * (param_3 + 1) + uVar31 + uVar25) * 8);
      do {
        pdVar29 = pdVar29 + 1;
        lVar32 = lVar32 + -1;
        *pdVar29 = dVar53 * *pdVar29;
      } while (lVar32 != 0);
    }
LAB_00a4ec08:
    lVar32 = uVar7 + uVar18;
    if (1 < (long)uVar28) {
      pdVar29 = (double *)
                (lVar30 + ((long)param_2 + lVar19 * (param_3 + 1) + uVar18 + uVar25) * 8 + 8);
      uVar28 = uVar18;
      do {
        uVar28 = uVar28 + 2;
        pdVar29[1] = dVar53 * pdVar29[1];
        *pdVar29 = dVar53 * *pdVar29;
        pdVar29 = pdVar29 + 2;
      } while ((long)uVar28 < lVar32);
    }
    if (lVar32 < (long)uVar10) {
      lVar26 = param_3 + 1;
      uVar10 = (((lVar26 - uVar18) - uVar25) - (long)param_2) - uVar7;
      if (3 < uVar10) {
        uVar28 = uVar10 & 0xfffffffffffffffc;
        lVar32 = lVar32 + uVar28;
        pdVar29 = (double *)
                  (lVar30 + ((long)param_2 + uVar7 + lVar19 * lVar26 + uVar18 + uVar25) * 8 + 0x18);
        uVar7 = uVar28;
        do {
          uVar7 = uVar7 - 4;
          pdVar29[-1] = dVar53 * pdVar29[-1];
          pdVar29[-2] = dVar53 * pdVar29[-2];
          pdVar29[1] = dVar53 * pdVar29[1];
          *pdVar29 = dVar53 * *pdVar29;
          pdVar29 = pdVar29 + 4;
        } while (uVar7 != 0);
        if (uVar10 == uVar28) goto LAB_00a4ecec;
      }
      pdVar29 = (double *)(lVar30 + ((long)param_2 + lVar19 * lVar26 + lVar32 + uVar25) * 8);
      lVar32 = (long)param_2 + ~param_3 + lVar32 + uVar25;
      do {
        pdVar29 = pdVar29 + 1;
        bVar6 = lVar32 != -1;
        lVar32 = lVar32 + 1;
        *pdVar29 = dVar53 * *pdVar29;
      } while (bVar6);
    }
LAB_00a4ecec:
    if ((double *****)local_300 != (double *****)0x0) {
      free(local_300[-1]);
    }
  }
  else {
    dVar51 = 0.0;
    dVar53 = 1.0;
    if (*(char *)(param_1 + 0xed) != '\0') goto LAB_00a4e0a0;
LAB_00a4e9d0:
    lVar32 = *(long *)(param_1 + 0x78);
    lVar26 = *(long *)(param_1 + 0x80);
    dVar42 = *(double *)(lVar32 + lVar26 * lVar24 * 8);
    if (0 < lVar37) {
      *(undefined8 *)(lVar32 + lVar26 * lVar24 * 8) = *(undefined8 *)(lVar32 + lVar26 * lVar36 * 8);
      while ((long)param_2 < lVar36) {
        *(undefined8 *)(*(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x80) * lVar36 * 8) =
             *(undefined8 *)
              (*(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x80) * (lVar36 + -1) * 8);
        lVar36 = lVar36 + -1;
      }
      lVar32 = *(long *)(param_1 + 0x78);
      lVar26 = *(long *)(param_1 + 0x80);
    }
    *(double *)(lVar32 + lVar26 * (long)param_2 * 8) = dVar53 * dVar42;
    lVar32 = param_3 + 1;
    *(double *)(*(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x80) * lVar32 * 8) =
         dVar42 * -dVar51;
    *(double *)(*(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x80) * (long)param_2 * 8 + 8) =
         dVar51 * *(double *)
                   (*(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x80) * lVar32 * 8 + 8);
    lVar32 = *(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x80) * lVar32 * 8;
    *(double *)(lVar32 + 8) = dVar53 * *(double *)(lVar32 + 8);
    lVar32 = *(long *)(param_1 + 0x78);
    lVar26 = *(long *)(param_1 + 0x80);
    if (0 < lVar37) {
      uVar7 = 0;
      if ((uVar25 < 4) || (lVar26 != 1)) {
LAB_00a4ead8:
        lVar30 = uVar25 - uVar7;
        puVar22 = (undefined8 *)(lVar32 + lVar26 * (uVar7 * 8 + (long)param_2 * 8 + 8) + 8);
        do {
          *puVar22 = 0;
          lVar30 = lVar30 + -1;
          puVar22 = puVar22 + lVar26;
        } while (lVar30 != 0);
      }
      else {
        uVar7 = uVar25 & 0xfffffffffffffffc;
        puVar22 = (undefined8 *)(lVar32 + ((long)param_2 + 1) * 8 + 0x18);
        uVar18 = uVar7;
        do {
          puVar22[-1] = 0;
          puVar22[-2] = 0;
          puVar22[1] = 0;
          *puVar22 = 0;
          uVar18 = uVar18 - 4;
          puVar22 = puVar22 + 4;
        } while (uVar18 != 0);
        if (uVar25 != uVar7) goto LAB_00a4ead8;
      }
      lVar32 = *(long *)(param_1 + 0x78);
      lVar26 = *(long *)(param_1 + 0x80);
    }
    uVar7 = lVar37 - uVar25;
    if (0 < (long)uVar7) {
      uVar18 = 0;
      if ((3 < uVar7) && (lVar26 == 1)) {
        uVar18 = uVar7 & 0xfffffffffffffffc;
        puVar22 = (undefined8 *)(lVar32 + ((long)param_2 + uVar25 + 1) * 8 + 0x10);
        uVar10 = uVar18;
        do {
          puVar22[-1] = 0;
          puVar22[-2] = 0;
          puVar22[1] = 0;
          *puVar22 = 0;
          uVar10 = uVar10 - 4;
          puVar22 = puVar22 + 4;
        } while (uVar10 != 0);
        if (uVar7 == uVar18) goto LAB_00a4ed00;
      }
      lVar19 = uVar18 + uVar25 + (long)param_2;
      lVar30 = lVar19 - param_3;
      puVar22 = (undefined8 *)(lVar32 + lVar26 * (lVar19 * 8 + 8));
      do {
        *puVar22 = 0;
        bVar6 = lVar30 != -1;
        lVar30 = lVar30 + 1;
        puVar22 = puVar22 + lVar26;
      } while (bVar6);
    }
  }
LAB_00a4ed00:
  puVar22 = (undefined8 *)(param_6 + (long)param_2);
  *(double *)
   (*(long *)(param_1 + 0xa8) +
   (long)((long)puVar22 + *(long *)(param_1 + 0xb0) * (long)puVar22) * 8) = dVar52;
  lVar32 = *(long *)(param_1 + 0xa8);
  lVar26 = *(long *)(param_1 + 0xb0);
  uVar7 = lVar32 + lVar26 * (long)puVar22 * 8 + (long)puVar22 * 8 + 8;
  uVar18 = uVar7 >> 3 & 1;
  if ((long)uVar25 <= (long)uVar18 || (uVar7 & 7) != 0) {
    uVar18 = uVar25;
  }
  uVar28 = uVar25 - uVar18;
  uVar10 = uVar28;
  if ((long)uVar28 < 0) {
    uVar10 = uVar28 + 1;
  }
  uVar10 = uVar10 & 0xfffffffffffffffe;
  if (0 < (long)uVar18) {
    if ((uVar18 < 4) ||
       ((lVar30 = param_6 + (long)param_2, uVar7 < local_d0 + uVar18 * 8 &&
        (local_d0 < lVar32 + ((long)param_2 + lVar26 * lVar30 + uVar18 + param_6) * 8 + 8)))) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar18 & 0xfffffffffffffffc;
      pdVar29 = (double *)(lVar32 + (lVar30 + lVar26 * lVar30) * 8 + 0x18);
      pdVar20 = (double *)(local_d0 + 0x10);
      uVar23 = uVar7;
      do {
        pdVar4 = pdVar20 + -1;
        dVar53 = pdVar20[-2];
        dVar52 = pdVar20[1];
        dVar51 = *pdVar20;
        uVar23 = uVar23 - 4;
        pdVar20 = pdVar20 + 4;
        pdVar29[-1] = (double)ppdVar38 * *pdVar4;
        pdVar29[-2] = (double)ppdVar38 * dVar53;
        pdVar29[1] = (double)ppdVar38 * dVar52;
        *pdVar29 = (double)ppdVar38 * dVar51;
        pdVar29 = pdVar29 + 4;
      } while (uVar23 != 0);
      if (uVar18 == uVar7) goto LAB_00a4edc8;
    }
    lVar30 = uVar18 - uVar7;
    pdVar29 = (double *)
              (lVar32 + ((long)param_2 + lVar26 * (param_6 + (long)param_2) + uVar7 + param_6) * 8);
    pdVar20 = (double *)(local_d0 + uVar7 * 8);
    do {
      pdVar29 = pdVar29 + 1;
      lVar30 = lVar30 + -1;
      *pdVar29 = (double)ppdVar38 * *pdVar20;
      pdVar20 = pdVar20 + 1;
    } while (lVar30 != 0);
  }
LAB_00a4edc8:
  lVar30 = uVar10 + uVar18;
  if (1 < (long)uVar28) {
    pdVar29 = (double *)(local_d0 + uVar18 * 8);
    pdVar20 = (double *)
              (lVar32 + ((long)param_2 + lVar26 * (param_6 + (long)param_2) + uVar18 + param_6) * 8
              + 8);
    uVar7 = uVar18;
    do {
      dVar53 = *pdVar29;
      uVar7 = uVar7 + 2;
      pdVar20[1] = (double)ppdVar38 * pdVar29[1];
      *pdVar20 = (double)ppdVar38 * dVar53;
      pdVar29 = pdVar29 + 2;
      pdVar20 = pdVar20 + 2;
    } while ((long)uVar7 < lVar30);
  }
  if (lVar30 < (long)uVar25) {
    uVar28 = (long)uVar28 % 2;
    if (3 < uVar28) {
      lVar19 = lVar26 * (param_6 + (long)param_2);
      uVar7 = local_d0 + (uVar18 + uVar10) * 8;
      if ((local_d0 + uVar25 * 8 <=
           lVar32 + ((long)param_2 + uVar10 + lVar19 + uVar18 + param_6) * 8 + 8) ||
         (lVar32 + ((long)param_2 + lVar19 + uVar25 + param_6) * 8 + 8 <= uVar7)) {
        uVar23 = uVar28 & 0xfffffffffffffffc;
        lVar30 = lVar30 + uVar23;
        pdVar29 = (double *)
                  (lVar32 + ((long)param_2 +
                            uVar10 + lVar26 * (param_6 + (long)param_2) + uVar18 + param_6) * 8 +
                  0x18);
        pdVar20 = (double *)(uVar7 + 0x10);
        uVar7 = uVar23;
        do {
          pdVar4 = pdVar20 + -1;
          dVar53 = pdVar20[-2];
          dVar52 = pdVar20[1];
          dVar51 = *pdVar20;
          uVar7 = uVar7 - 4;
          pdVar20 = pdVar20 + 4;
          pdVar29[-1] = (double)ppdVar38 * *pdVar4;
          pdVar29[-2] = (double)ppdVar38 * dVar53;
          pdVar29[1] = (double)ppdVar38 * dVar52;
          *pdVar29 = (double)ppdVar38 * dVar51;
          pdVar29 = pdVar29 + 4;
        } while (uVar7 != 0);
        if (uVar28 == uVar23) goto LAB_00a4eef4;
      }
    }
    pdVar29 = (double *)
              (lVar32 + ((long)param_2 + lVar26 * (param_6 + (long)param_2) + lVar30 + param_6) * 8)
    ;
    lVar32 = uVar25 - lVar30;
    pdVar20 = (double *)(local_d0 + lVar30 * 8);
    do {
      pdVar29 = pdVar29 + 1;
      lVar32 = lVar32 + -1;
      *pdVar29 = (double)ppdVar38 * *pdVar20;
      pdVar20 = pdVar20 + 1;
    } while (lVar32 != 0);
  }
LAB_00a4eef4:
  lVar32 = *(long *)(param_1 + 0xa8);
  lVar26 = *(long *)(param_1 + 0xb0);
  uVar18 = lVar37 - uVar25;
  uVar33 = lVar32 + lVar26 * (long)puVar22 * 8 + (uVar33 + (long)puVar22) * 8;
  uVar7 = uVar33 >> 3 & 1;
  if ((long)uVar18 <= (long)uVar7 || (uVar33 & 7) != 0) {
    uVar7 = uVar18;
  }
  uVar28 = uVar18 - uVar7;
  uVar10 = uVar28;
  if ((long)uVar28 < 0) {
    uVar10 = uVar28 + 1;
  }
  uVar10 = uVar10 & 0xfffffffffffffffe;
  if (0 < (long)uVar7) {
    if ((uVar7 < 4) ||
       ((uVar33 < local_e0 + uVar7 * 8 &&
        (local_e0 <
         lVar32 + ((long)param_2 + lVar26 * (param_6 + (long)param_2) + uVar7 + uVar25 + param_6) *
                  8 + 8)))) {
      uVar33 = 0;
    }
    else {
      uVar33 = uVar7 & 0xfffffffffffffffc;
      pdVar29 = (double *)
                (lVar32 + ((long)param_2 + lVar26 * (param_6 + (long)param_2) + uVar25 + param_6) *
                          8 + 0x18);
      pdVar20 = (double *)(local_e0 + 0x10);
      uVar23 = uVar33;
      do {
        pdVar4 = pdVar20 + -1;
        dVar53 = pdVar20[-2];
        dVar52 = pdVar20[1];
        dVar51 = *pdVar20;
        uVar23 = uVar23 - 4;
        pdVar20 = pdVar20 + 4;
        pdVar29[-1] = (double)ppdVar39 * *pdVar4;
        pdVar29[-2] = (double)ppdVar39 * dVar53;
        pdVar29[1] = (double)ppdVar39 * dVar52;
        *pdVar29 = (double)ppdVar39 * dVar51;
        pdVar29 = pdVar29 + 4;
      } while (uVar23 != 0);
      if (uVar7 == uVar33) goto LAB_00a4efb0;
    }
    lVar30 = uVar7 - uVar33;
    pdVar29 = (double *)
              (lVar32 + ((long)param_2 +
                        lVar26 * (param_6 + (long)param_2) + uVar33 + uVar25 + param_6) * 8);
    pdVar20 = (double *)(local_e0 + uVar33 * 8);
    do {
      pdVar29 = pdVar29 + 1;
      lVar30 = lVar30 + -1;
      *pdVar29 = (double)ppdVar39 * *pdVar20;
      pdVar20 = pdVar20 + 1;
    } while (lVar30 != 0);
  }
LAB_00a4efb0:
  lVar30 = uVar10 + uVar7;
  if (1 < (long)uVar28) {
    pdVar29 = (double *)(local_e0 + uVar7 * 8);
    pdVar20 = (double *)
              (lVar32 + ((long)param_2 +
                        lVar26 * (param_6 + (long)param_2) + uVar7 + uVar25 + param_6) * 8 + 8);
    uVar33 = uVar7;
    do {
      dVar53 = *pdVar29;
      uVar33 = uVar33 + 2;
      pdVar20[1] = (double)ppdVar39 * pdVar29[1];
      *pdVar20 = (double)ppdVar39 * dVar53;
      pdVar29 = pdVar29 + 2;
      pdVar20 = pdVar20 + 2;
    } while ((long)uVar33 < lVar30);
  }
  if (lVar30 < (long)uVar18) {
    uVar33 = (((param_3 - uVar7) - uVar25) - (long)param_2) - uVar10;
    if (3 < uVar33) {
      lVar19 = uVar7 + uVar25 + param_6;
      lVar27 = lVar26 * (param_6 + (long)param_2);
      uVar7 = local_e0 + (uVar7 + uVar10) * 8;
      if ((local_e0 + (param_3 - lVar24) * 8 <=
           lVar32 + ((long)param_2 + uVar10 + lVar27 + lVar19) * 8 + 8) ||
         (lVar32 + (param_6 + param_3 + lVar27) * 8 + 8 <= uVar7)) {
        uVar18 = uVar33 & 0xfffffffffffffffc;
        lVar30 = lVar30 + uVar18;
        pdVar29 = (double *)
                  (lVar32 + ((long)param_2 + uVar10 + lVar26 * (param_6 + (long)param_2) + lVar19) *
                            8 + 0x18);
        pdVar20 = (double *)(uVar7 + 0x10);
        uVar7 = uVar18;
        do {
          pdVar4 = pdVar20 + -1;
          dVar53 = pdVar20[-2];
          dVar52 = pdVar20[1];
          dVar51 = *pdVar20;
          uVar7 = uVar7 - 4;
          pdVar20 = pdVar20 + 4;
          pdVar29[-1] = (double)ppdVar39 * *pdVar4;
          pdVar29[-2] = (double)ppdVar39 * dVar53;
          pdVar29[1] = (double)ppdVar39 * dVar52;
          *pdVar29 = (double)ppdVar39 * dVar51;
          pdVar29 = pdVar29 + 4;
        } while (uVar7 != 0);
        if (uVar33 == uVar18) goto LAB_00a4f0fc;
      }
    }
    lVar24 = (long)param_2 + ((lVar30 + uVar25) - param_3);
    pdVar29 = (double *)
              (lVar32 + ((long)param_2 +
                        lVar26 * (param_6 + (long)param_2) + lVar30 + uVar25 + param_6) * 8);
    pdVar20 = (double *)(local_e0 + lVar30 * 8);
    do {
      pdVar29 = pdVar29 + 1;
      bVar6 = lVar24 != -1;
      lVar24 = lVar24 + 1;
      *pdVar29 = (double)ppdVar39 * *pdVar20;
      pdVar20 = pdVar20 + 1;
    } while (bVar6);
  }
LAB_00a4f0fc:
                    /* try { // try from 00a4f0fc to 00a4f117 has its CatchHandler @ 00a4f81c */
  FUN_00a5c5f4(param_1,param_2,param_3,uVar25,param_4,param_5,param_6);
  local_80 = 0;
  local_88 = (double ****)0x0;
  local_78 = 0;
  local_350 = (double ****)0x0;
  puStack_348 = (undefined8 *)0x0;
  local_340 = 0;
  local_360 = (undefined8 *)0x0;
  uStack_358 = 0;
                    /* try { // try from 00a4f130 to 00a4f1a7 has its CatchHandler @ 00a4f7d0 */
  FUN_00a5d404(param_1,puVar22,puVar21,&local_88,&local_360,&local_350);
  if (*(char *)(param_1 + 0xed) == '\0') {
    local_338 = *(double *****)(param_1 + 200);
    puVar15 = (undefined8 *)(lVar37 + 2);
    local_2e8 = (double ***)(param_1 + 0x78);
    local_2f8 = *(undefined8 **)(param_1 + 0x80);
    local_2e0 = (undefined8 *)0x0;
    local_300 = (double ****)(*local_2e8 + (long)local_2f8 * (long)param_2);
    ppppdStack_2c8 = (double ****)&local_88;
    local_328 = puVar15;
    local_2f0 = puVar15;
    puStack_2d8 = param_2;
    local_2d0 = local_2f8;
    if ((local_80 < 1) || (0x13 < (long)puVar15 + local_80 + 2)) {
      if (lVar37 + 1 < 0 == SCARRY8(lVar37,1)) {
        memset(local_338,0,(long)puVar15 * 0x10);
      }
      local_a8 = (double ****)0x3ff0000000000000;
                    /* try { // try from 00a4f278 to 00a4f28b has its CatchHandler @ 00a4f784 */
      FUN_00a6197c(&local_338,&local_300,&local_88,&local_a8);
    }
    else if (lVar37 + 1 < 0 == SCARRY8(lVar37,1)) {
      puVar17 = (undefined8 *)0x0;
      pppppdVar35 = (double *****)local_88;
      do {
        pppdVar13 = (double ***)0x0;
        pppdVar43 = (double ***)0x0;
        pppppdVar16 = (double *****)local_300;
        pppppdVar34 = pppppdVar35;
        lVar32 = lVar37 + 2;
        do {
          pppppdVar5 = pppppdVar16 + 1;
          ppppdVar45 = *pppppdVar16;
          ppppdVar40 = *pppppdVar34;
          pppppdVar34 = pppppdVar34 + 1;
          lVar32 = lVar32 + -1;
          pppppdVar16 = pppppdVar16 + (long)local_2f8;
          pppdVar13 = (double ***)((double)pppdVar13 + (double)ppppdVar40 * (double)ppppdVar45);
          pppdVar43 = (double ***)((double)pppdVar43 + (double)ppppdVar40 * (double)*pppppdVar5);
        } while (lVar32 != 0);
        (local_338 + (long)puVar17 * 2)[1] = pppdVar43;
        local_338[(long)puVar17 * 2] = pppdVar13;
        puVar17 = (undefined8 *)((long)puVar17 + 1);
        pppppdVar35 = pppppdVar35 + local_80;
      } while (puVar17 != puVar15);
    }
    lVar32 = *(long *)(param_1 + 0x78);
    lVar24 = *(long *)(param_1 + 0x80);
    ppppdVar40 = (double ****)(lVar32 + lVar24 * (long)param_2 * 8);
    uVar25 = lVar24 * (long)puVar15;
    uVar33 = (ulong)ppppdVar40 >> 3 & 1;
    if ((long)uVar25 <= (long)uVar33 || ((ulong)ppppdVar40 & 7) != 0) {
      uVar33 = uVar25;
    }
    uVar18 = uVar25 - uVar33;
    uVar7 = uVar18;
    if ((long)uVar18 < 0) {
      uVar7 = uVar18 + 1;
    }
    uVar7 = uVar7 & 0xfffffffffffffffe;
    if (0 < (long)uVar33) {
      if ((uVar33 < 4) ||
         ((ppppdVar40 < local_338 + uVar33 &&
          (local_338 < (double ****)(lVar32 + (uVar33 + lVar24 * (long)param_2) * 8))))) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar33 & 0xfffffffffffffffc;
        puVar15 = (undefined8 *)(lVar32 + lVar24 * (long)param_2 * 8 + 0x10);
        ppppdVar40 = local_338 + 2;
        uVar28 = uVar10;
        do {
          ppppdVar45 = ppppdVar40 + -1;
          pppdVar13 = ppppdVar40[-2];
          pppdVar48 = ppppdVar40[1];
          pppdVar43 = *ppppdVar40;
          uVar28 = uVar28 - 4;
          ppppdVar40 = ppppdVar40 + 4;
          puVar15[-1] = *ppppdVar45;
          puVar15[-2] = pppdVar13;
          puVar15[1] = pppdVar48;
          *puVar15 = pppdVar43;
          puVar15 = puVar15 + 4;
        } while (uVar28 != 0);
        if (uVar33 == uVar10) goto LAB_00a4f314;
      }
      lVar26 = uVar33 - uVar10;
      puVar15 = (undefined8 *)(lVar32 + (uVar10 + lVar24 * (long)param_2) * 8);
      ppppdVar40 = local_338 + uVar10;
      do {
        lVar26 = lVar26 + -1;
        *puVar15 = *ppppdVar40;
        puVar15 = puVar15 + 1;
        ppppdVar40 = ppppdVar40 + 1;
      } while (lVar26 != 0);
    }
LAB_00a4f314:
    lVar26 = uVar7 + uVar33;
    if (1 < (long)uVar18) {
      ppppdVar40 = local_338 + uVar33;
      puVar15 = (undefined8 *)(lVar32 + (uVar33 + lVar24 * (long)param_2) * 8);
      uVar18 = uVar33;
      do {
        pppdVar13 = *ppppdVar40;
        uVar18 = uVar18 + 2;
        puVar15[1] = ppppdVar40[1];
        *puVar15 = pppdVar13;
        ppppdVar40 = ppppdVar40 + 2;
        puVar15 = puVar15 + 2;
      } while ((long)uVar18 < lVar26);
    }
    if (lVar26 < (long)uVar25) {
      lVar30 = lVar24 * (lVar37 + 2);
      uVar25 = (lVar30 - uVar33) - uVar7;
      if (3 < uVar25) {
        ppppdVar40 = (double ****)(lVar32 + (uVar33 + lVar24 * (long)param_2 + uVar7) * 8);
        if ((local_338 + lVar24 * ((param_3 + 2) - (long)param_2) <= ppppdVar40) ||
           ((double ****)(lVar32 + lVar24 * (param_3 + 2) * 8) <= local_338 + uVar33 + uVar7)) {
          uVar18 = uVar25 & 0xfffffffffffffffc;
          ppppdVar40 = ppppdVar40 + 2;
          lVar26 = lVar26 + uVar18;
          ppppdVar45 = local_338 + uVar33 + uVar7 + 2;
          uVar33 = uVar18;
          do {
            ppppdVar47 = ppppdVar45 + -1;
            pppdVar13 = ppppdVar45[-2];
            pppdVar48 = ppppdVar45[1];
            pppdVar43 = *ppppdVar45;
            uVar33 = uVar33 - 4;
            ppppdVar45 = ppppdVar45 + 4;
            ppppdVar40[-1] = *ppppdVar47;
            ppppdVar40[-2] = pppdVar13;
            ppppdVar40[1] = pppdVar48;
            *ppppdVar40 = pppdVar43;
            ppppdVar40 = ppppdVar40 + 4;
          } while (uVar33 != 0);
          if (uVar25 == uVar18) goto LAB_00a4f3f4;
        }
      }
      lVar30 = lVar30 - lVar26;
      puVar15 = (undefined8 *)(lVar32 + (lVar26 + lVar24 * (long)param_2) * 8);
      ppppdVar40 = local_338 + lVar26;
      do {
        lVar30 = lVar30 + -1;
        *puVar15 = *ppppdVar40;
        puVar15 = puVar15 + 1;
        ppppdVar40 = ppppdVar40 + 1;
      } while (lVar30 != 0);
    }
  }
  else {
    plStack_380 = (long *)(param_1 + 0x78);
    lVar32 = lVar37 + 4;
    if (-1 < lVar37 + 3) {
      lVar32 = lVar37 + 3;
    }
    local_368 = *(long *)(param_1 + 0x80);
    lStack_390 = lVar37 + 2;
    local_398 = *plStack_380 + (long)param_2 * 8 + local_368 * (long)param_2 * 8;
    local_388 = lStack_390;
    local_378 = param_2;
    puStack_370 = param_2;
    FUN_00a5db84(param_1,&local_398,&local_88,lVar32 >> 1);
  }
LAB_00a4f3f4:
  if (*(char *)(param_1 + 0xee) != '\0') {
    plStack_3b8 = (long *)(param_1 + 0x90);
    lVar32 = lVar37 + 3;
    if (-1 < lVar37 + 2) {
      lVar32 = lVar37 + 2;
    }
    local_3a0 = *(long *)(param_1 + 0x98);
    local_3d0 = *plStack_3b8 + param_4 * 8 + local_3a0 * param_5 * 8;
                    /* try { // try from 00a4f43c to 00a4f44b has its CatchHandler @ 00a4f7d0 */
    puStack_3c8 = puVar21;
    local_3c0 = puVar21;
    local_3b0 = param_4;
    lStack_3a8 = param_5;
    FUN_00a5db84(param_1,&local_3d0,&local_350,lVar32 >> 1);
  }
  local_2d0 = *(undefined8 **)(param_1 + 0xb0);
  puStack_330 = local_b8;
  local_328 = &uStack_c0;
  local_338 = (double ****)&local_a8;
  local_300 = (double ****)
              (*(long *)(param_1 + 0xa8) + (long)puVar22 * 8 + (long)local_2d0 * (long)puVar22 * 8);
  ppppdStack_320 = (double ****)&local_300;
  local_b8[0] = 0;
                    /* try { // try from 00a4f494 to 00a4f49b has its CatchHandler @ 00a4f7a8 */
  local_2f8 = puVar21;
  local_2f0 = puVar21;
  local_2e8 = (double ***)(param_1 + 0xa8);
  local_2e0 = puVar22;
  puStack_2d8 = puVar22;
  local_a8 = local_300;
  local_98 = local_2d0;
  FUN_00a5e59c(&local_338);
  if (-1 < lVar37) {
    lVar32 = *(long *)(param_1 + 0xb0);
    lVar37 = lVar37 + 1;
    puVar21 = (undefined8 *)
              (*(long *)(param_1 + 0xa8) + (long)puVar22 * 8 + lVar32 * (long)puVar22 * 8);
    puVar22 = local_360;
    do {
      lVar37 = lVar37 + -1;
      *puVar21 = *puVar22;
      puVar21 = puVar21 + lVar32 + 1;
      puVar22 = puVar22 + 1;
    } while (lVar37 != 0);
  }
  if (local_360 != (undefined8 *)0x0) {
    free((void *)local_360[-1]);
  }
  if (local_350 != (double ****)0x0) {
    free(local_350[-1]);
  }
  if ((double *****)local_88 != (double *****)0x0) {
    free(local_88[-1]);
  }
LAB_00a4f504:
  if (local_e0 != 0) {
    free(*(void **)(local_e0 - 8));
  }
  if (local_d0 != 0) {
    free(*(void **)(local_d0 - 8));
  }
  return;
}


// ==== 00a4f858  FUN_00a4f858  size=652

void FUN_00a4f858(long *param_1,long *param_2,long *param_3,undefined8 *param_4,undefined8 *param_5)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long *plStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined1 auStack_88 [8];
  long *local_80;
  undefined8 *puStack_78;
  undefined1 *local_70;
  undefined1 *local_68;
  long alStack_60 [2];
  long local_50;
  undefined8 auStack_48 [2];
  undefined8 local_38;
  
  if (*(char *)((long)param_1 + 0x43) != '\0' || *(char *)((long)param_1 + 0x44) != '\0') {
    local_90 = *(long *)(*param_2 + 0x10);
    plVar1 = (long *)(*param_2 + 0x10);
    if (*(char *)((long)param_1 + 0x44) != '\0' || *(char *)((long)param_1 + 0x43) == '\0') {
      plVar1 = param_1 + 0xd;
    }
    lVar3 = *plVar1;
    if ((param_1[1] != local_90) || (param_1[2] != lVar3)) {
      FUN_0070f3e4(param_1);
      local_90 = param_1[1];
      lVar3 = param_1[2];
    }
    local_c0 = *param_1;
    if ((0 < lVar3) && (0 < local_90)) {
      lVar4 = 0;
      lVar5 = local_90 * 8;
      do {
        if (0 < local_90) {
          lVar3 = 0;
          do {
            uVar7 = 0x3ff0000000000000;
            if (lVar4 != lVar3) {
              uVar7 = 0;
            }
            *(undefined8 *)(local_c0 + lVar3 * 8) = uVar7;
            local_90 = param_1[1];
            lVar3 = lVar3 + 1;
          } while (lVar3 < local_90);
          lVar3 = param_1[2];
        }
        lVar4 = lVar4 + 1;
        local_c0 = local_c0 + lVar5;
      } while (lVar4 < lVar3);
      local_c0 = *param_1;
    }
    auStack_48[0] = *param_5;
    local_38 = param_5[1];
    lStack_b8 = param_1[0xd];
    local_80 = alStack_60;
    puStack_78 = auStack_48;
    local_70 = auStack_88;
    local_a0 = 0;
    uStack_98 = 0;
    local_b0 = lStack_b8;
    plStack_a8 = param_1;
    local_68 = (undefined1 *)&local_c0;
    alStack_60[0] = local_c0;
    local_50 = local_90;
    FUN_00a617c8(&local_80);
    local_c0 = 0;
    lStack_b8 = 0;
                    /* try { // try from 00a4f980 to 00a4f993 has its CatchHandler @ 00a4fae8 */
    FUN_00a61ad4(param_2,param_1,&local_c0,0);
    if (local_c0 != 0) {
      free(*(void **)(local_c0 + -8));
    }
  }
  if (*(char *)((long)param_1 + 0x45) != '\0' || *(char *)((long)param_1 + 0x46) != '\0') {
    lVar3 = *(long *)(*param_3 + 8);
    plVar1 = param_1 + 3;
    plVar2 = (long *)(*param_3 + 8);
    if (*(char *)((long)param_1 + 0x46) != '\0' || *(char *)((long)param_1 + 0x45) == '\0') {
      plVar2 = param_1 + 0xd;
    }
    lVar4 = *plVar2;
    if ((param_1[4] != lVar3) || (param_1[5] != lVar4)) {
      FUN_0070f3e4(plVar1);
      lVar3 = param_1[4];
      lVar4 = param_1[5];
    }
    local_c0 = param_1[3];
    if ((0 < lVar4) && (0 < lVar3)) {
      lVar5 = 0;
      lVar6 = lVar3 * 8;
      do {
        if (0 < lVar3) {
          lVar4 = 0;
          do {
            uVar7 = 0x3ff0000000000000;
            if (lVar5 != lVar4) {
              uVar7 = 0;
            }
            *(undefined8 *)(local_c0 + lVar4 * 8) = uVar7;
            lVar3 = param_1[4];
            lVar4 = lVar4 + 1;
          } while (lVar4 < lVar3);
          lVar4 = param_1[5];
        }
        lVar5 = lVar5 + 1;
        local_c0 = local_c0 + lVar6;
      } while (lVar5 < lVar4);
      local_c0 = *plVar1;
    }
    auStack_48[0] = *param_4;
    local_38 = param_4[1];
    lStack_b8 = param_1[0xd];
    local_80 = alStack_60;
    puStack_78 = auStack_48;
    local_70 = auStack_88;
    local_a0 = 0;
    uStack_98 = 0;
    local_b0 = lStack_b8;
    plStack_a8 = plVar1;
    local_90 = lVar3;
    local_68 = (undefined1 *)&local_c0;
    alStack_60[0] = local_c0;
    local_50 = lVar3;
    FUN_00a617c8(&local_80);
    local_c0 = 0;
    lStack_b8 = 0;
                    /* try { // try from 00a4faac to 00a4fabf has its CatchHandler @ 00a4fae4 */
    FUN_00a6496c(param_3,plVar1,&local_c0,0);
    if (local_c0 != 0) {
      free(*(void **)(local_c0 + -8));
    }
  }
  return;
}


// ==== 00a4fb04  FUN_00a4fb04  size=652

void FUN_00a4fb04(long *param_1,long *param_2,long *param_3,undefined8 *param_4,undefined8 *param_5)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long *plStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined1 auStack_88 [8];
  long *local_80;
  undefined8 *puStack_78;
  undefined1 *local_70;
  undefined1 *local_68;
  long alStack_60 [2];
  long local_50;
  undefined8 auStack_48 [2];
  undefined8 local_38;
  
  if (*(char *)((long)param_1 + 0x43) != '\0' || *(char *)((long)param_1 + 0x44) != '\0') {
    local_90 = *(long *)(*param_2 + 8);
    plVar1 = (long *)(*param_2 + 8);
    if (*(char *)((long)param_1 + 0x44) != '\0' || *(char *)((long)param_1 + 0x43) == '\0') {
      plVar1 = param_1 + 0xd;
    }
    lVar3 = *plVar1;
    if ((param_1[1] != local_90) || (param_1[2] != lVar3)) {
      FUN_0070f3e4(param_1);
      local_90 = param_1[1];
      lVar3 = param_1[2];
    }
    local_c0 = *param_1;
    if ((0 < lVar3) && (0 < local_90)) {
      lVar4 = 0;
      lVar5 = local_90 * 8;
      do {
        if (0 < local_90) {
          lVar3 = 0;
          do {
            uVar7 = 0x3ff0000000000000;
            if (lVar4 != lVar3) {
              uVar7 = 0;
            }
            *(undefined8 *)(local_c0 + lVar3 * 8) = uVar7;
            local_90 = param_1[1];
            lVar3 = lVar3 + 1;
          } while (lVar3 < local_90);
          lVar3 = param_1[2];
        }
        lVar4 = lVar4 + 1;
        local_c0 = local_c0 + lVar5;
      } while (lVar4 < lVar3);
      local_c0 = *param_1;
    }
    auStack_48[0] = *param_5;
    local_38 = param_5[1];
    lStack_b8 = param_1[0xd];
    local_80 = alStack_60;
    puStack_78 = auStack_48;
    local_70 = auStack_88;
    local_a0 = 0;
    uStack_98 = 0;
    local_b0 = lStack_b8;
    plStack_a8 = param_1;
    local_68 = (undefined1 *)&local_c0;
    alStack_60[0] = local_c0;
    local_50 = local_90;
    FUN_00a617c8(&local_80);
    local_c0 = 0;
    lStack_b8 = 0;
                    /* try { // try from 00a4fc2c to 00a4fc3f has its CatchHandler @ 00a4fd94 */
    FUN_00a6496c(param_2,param_1,&local_c0,0);
    if (local_c0 != 0) {
      free(*(void **)(local_c0 + -8));
    }
  }
  if (*(char *)((long)param_1 + 0x45) != '\0' || *(char *)((long)param_1 + 0x46) != '\0') {
    lVar3 = *(long *)(*param_3 + 0x10);
    plVar1 = param_1 + 3;
    plVar2 = (long *)(*param_3 + 0x10);
    if (*(char *)((long)param_1 + 0x46) != '\0' || *(char *)((long)param_1 + 0x45) == '\0') {
      plVar2 = param_1 + 0xd;
    }
    lVar4 = *plVar2;
    if ((param_1[4] != lVar3) || (param_1[5] != lVar4)) {
      FUN_0070f3e4(plVar1);
      lVar3 = param_1[4];
      lVar4 = param_1[5];
    }
    local_c0 = param_1[3];
    if ((0 < lVar4) && (0 < lVar3)) {
      lVar5 = 0;
      lVar6 = lVar3 * 8;
      do {
        if (0 < lVar3) {
          lVar4 = 0;
          do {
            uVar7 = 0x3ff0000000000000;
            if (lVar5 != lVar4) {
              uVar7 = 0;
            }
            *(undefined8 *)(local_c0 + lVar4 * 8) = uVar7;
            lVar3 = param_1[4];
            lVar4 = lVar4 + 1;
          } while (lVar4 < lVar3);
          lVar4 = param_1[5];
        }
        lVar5 = lVar5 + 1;
        local_c0 = local_c0 + lVar6;
      } while (lVar5 < lVar4);
      local_c0 = *plVar1;
    }
    auStack_48[0] = *param_4;
    local_38 = param_4[1];
    lStack_b8 = param_1[0xd];
    local_80 = alStack_60;
    puStack_78 = auStack_48;
    local_70 = auStack_88;
    local_a0 = 0;
    uStack_98 = 0;
    local_b0 = lStack_b8;
    plStack_a8 = plVar1;
    local_90 = lVar3;
    local_68 = (undefined1 *)&local_c0;
    alStack_60[0] = local_c0;
    local_50 = lVar3;
    FUN_00a617c8(&local_80);
    local_c0 = 0;
    lStack_b8 = 0;
                    /* try { // try from 00a4fd58 to 00a4fd6b has its CatchHandler @ 00a4fd90 */
    FUN_00a61ad4(param_3,plVar1,&local_c0,0);
    if (local_c0 != 0) {
      free(*(void **)(local_c0 + -8));
    }
  }
  return;
}


// ==== 00a4fdb0  FUN_00a4fdb0  size=272

undefined8 FUN_00a4fdb0(long param_1,long param_2,long param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if ((((*(char *)(param_1 + 0x41) != '\0') && (*(long *)(param_1 + 0x58) == param_2)) &&
      (*(long *)(param_1 + 0x60) == param_3)) && (*(uint *)(param_1 + 0x48) == param_4)) {
    return 1;
  }
  uVar2 = param_4 & 0xff;
  *(long *)(param_1 + 0x58) = param_2;
  *(long *)(param_1 + 0x60) = param_3;
  *(undefined2 *)(param_1 + 0x40) = 0x100;
  if (param_2 <= param_3) {
    param_3 = param_2;
  }
  *(uint *)(param_1 + 0x48) = param_4;
  *(byte *)(param_1 + 0x43) = (byte)(uVar2 >> 2) & 1;
  *(byte *)(param_1 + 0x44) = (byte)(uVar2 >> 3) & 1;
  *(byte *)(param_1 + 0x45) = (byte)(uVar2 >> 4) & 1;
  *(byte *)(param_1 + 0x46) = (byte)(uVar2 >> 5) & 1;
  *(long *)(param_1 + 0x68) = param_3;
  FUN_00a4fec0(param_1 + 0x30,param_3,param_3,1);
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  if (*(char *)(param_1 + 0x43) == '\0') {
    if (*(char *)(param_1 + 0x44) == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(param_1 + 0x68);
    }
  }
  FUN_0070f3e4(param_1,*(undefined8 *)(param_1 + 0x58),uVar3);
  uVar3 = *(undefined8 *)(param_1 + 0x60);
  lVar1 = param_1 + 0x18;
  if (*(char *)(param_1 + 0x45) != '\0') {
    FUN_0070f3e4(lVar1,uVar3,uVar3);
    return 0;
  }
  if (*(char *)(param_1 + 0x46) != '\0') {
    FUN_0070f3e4(lVar1,uVar3,*(undefined8 *)(param_1 + 0x68));
    return 0;
  }
  FUN_0070f3e4(lVar1,uVar3,0);
  return 0;
}


// ==== 00a50000  FUN_00a50000  size=4624

long * FUN_00a50000(long *param_1,undefined8 *param_2,undefined4 param_3)

{
  long *plVar1;
  long lVar2;
  double *pdVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  bool bVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  double *pdVar12;
  ulong uVar13;
  double *pdVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  double *pdVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  double *pdVar27;
  long lVar28;
  long lVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  double dVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  double dVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  
  FUN_00a51294(param_1,param_2[1],param_2[2],param_3);
  lVar20 = param_2[1];
  lVar22 = param_2[2];
  pdVar27 = (double *)*param_2;
  uVar15 = lVar22 * lVar20;
  uVar17 = uVar15;
  uVar23 = uVar15;
  if ((long)uVar15 < 0) {
    uVar17 = uVar15 + 1;
    uVar23 = uVar15 + 3;
  }
  uVar17 = uVar17 & 0xfffffffffffffffe;
  if (uVar15 + 1 < 3) {
    dVar30 = ABS(*pdVar27);
  }
  else {
    auVar32._0_8_ = ABS(*pdVar27);
    auVar32._8_8_ = ABS(pdVar27[1]);
    if (3 < (long)uVar15) {
      uVar23 = uVar23 & 0xfffffffffffffffc;
      auVar35._0_8_ = ABS(pdVar27[2]);
      auVar35._8_8_ = ABS(pdVar27[3]);
      if (7 < (long)uVar15) {
        pdVar19 = pdVar27 + 6;
        lVar16 = 4;
        do {
          pdVar12 = pdVar19 + -2;
          pdVar14 = pdVar19 + -1;
          pdVar3 = pdVar19 + 1;
          dVar30 = *pdVar19;
          lVar16 = lVar16 + 4;
          pdVar19 = pdVar19 + 4;
          auVar4._8_8_ = ABS(*pdVar14);
          auVar4._0_8_ = ABS(*pdVar12);
          auVar32 = NEON_fmax(auVar32,auVar4,8);
          auVar5._8_8_ = ABS(*pdVar3);
          auVar5._0_8_ = ABS(dVar30);
          auVar35 = NEON_fmax(auVar35,auVar5,8);
        } while (lVar16 < (long)uVar23);
      }
      auVar32 = NEON_fmax(auVar32,auVar35,8);
      if ((long)uVar23 < (long)uVar17) {
        auVar36._0_8_ = ABS(pdVar27[uVar23]);
        auVar36._8_8_ = ABS((pdVar27 + uVar23)[1]);
        auVar32 = NEON_fmax(auVar32,auVar36,8);
      }
    }
    auVar33 = NEON_fmaxp(auVar32,auVar32,8);
    dVar30 = auVar33._0_8_;
    if ((long)uVar17 < (long)uVar15) {
      lVar16 = lVar22 * lVar20 - uVar17;
      pdVar19 = pdVar27 + uVar17;
      do {
        dVar30 = ABS(*pdVar19);
        if (ABS(*pdVar19) <= auVar33._0_8_) {
          dVar30 = auVar33._0_8_;
        }
        auVar33._8_8_ = 0;
        auVar33._0_8_ = dVar30;
        lVar16 = lVar16 + -1;
        pdVar19 = pdVar19 + 1;
      } while (lVar16 != 0);
    }
  }
  dVar40 = 1.0;
  if (dVar30 != 0.0) {
    dVar40 = dVar30;
  }
  if (param_1[0xb] == param_1[0xc]) {
    uVar17 = param_1[0xd];
    if ((param_1[0x10] != uVar17) || (uVar23 = uVar17, param_1[0x11] != uVar17)) {
      FUN_0070f3e4(param_1 + 0xf,uVar17,uVar17);
      uVar17 = param_1[0x10];
      uVar23 = param_1[0x11];
    }
    if (0 < (long)uVar23) {
      lVar21 = param_1[0xf];
      lVar16 = 0;
      uVar9 = 0;
      uVar15 = 0;
      lVar22 = lVar21 + 0x10;
      lVar18 = lVar21;
      pdVar19 = pdVar27;
      do {
        uVar25 = uVar17 - uVar9;
        if (0 < (long)uVar9) {
          *(double *)(lVar21 + uVar15 * uVar17 * 8) = pdVar27[uVar15 * lVar20] / dVar40;
        }
        uVar26 = uVar25 & 0xfffffffffffffffe;
        lVar28 = uVar26 + uVar9;
        if (0 < (long)uVar26) {
          pdVar12 = pdVar19 + uVar9;
          pdVar14 = (double *)(lVar21 + (uVar9 + lVar16) * 8);
          uVar13 = uVar9;
          do {
            dVar30 = *pdVar12;
            uVar13 = uVar13 + 2;
            pdVar14[1] = pdVar12[1] / dVar40;
            *pdVar14 = dVar30 / dVar40;
            pdVar12 = pdVar12 + 2;
            pdVar14 = pdVar14 + 2;
          } while ((long)uVar13 < lVar28);
        }
        if (lVar28 < (long)uVar17) {
          uVar13 = uVar25 - uVar26;
          if (3 < uVar13) {
            if ((pdVar27 + uVar17 + lVar20 * uVar15 <=
                 (double *)(lVar21 + (uVar9 + uVar17 * uVar15 + uVar26) * 8)) ||
               ((double *)(lVar21 + (uVar17 + uVar17 * uVar15) * 8) <=
                pdVar27 + uVar9 + lVar20 * uVar15 + uVar26)) {
              uVar26 = uVar13 & 0xfffffffffffffffc;
              lVar28 = lVar28 + uVar26;
              lVar29 = (uVar25 * 8 & 0xfffffffffffffff0) + uVar9 * 8;
              uVar25 = uVar26;
              do {
                pdVar12 = (double *)((long)pdVar19 + lVar29);
                dVar30 = *pdVar12;
                dVar31 = pdVar12[3];
                dVar37 = pdVar12[2];
                pdVar14 = (double *)(lVar22 + lVar29);
                uVar25 = uVar25 - 4;
                lVar29 = lVar29 + 0x20;
                pdVar14[-1] = pdVar12[1] / dVar40;
                pdVar14[-2] = dVar30 / dVar40;
                pdVar14[1] = dVar31 / dVar40;
                *pdVar14 = dVar37 / dVar40;
              } while (uVar25 != 0);
              if (uVar13 == uVar26) goto LAB_00a502e0;
            }
          }
          do {
            lVar29 = lVar28 * 8;
            pdVar12 = pdVar19 + lVar28;
            lVar28 = lVar28 + 1;
            *(double *)(lVar18 + lVar29) = *pdVar12 / dVar40;
          } while (lVar28 < (long)uVar17);
        }
LAB_00a502e0:
        uVar25 = (long)(uVar9 + (uVar17 & 1)) % 2;
        uVar15 = uVar15 + 1;
        pdVar19 = pdVar19 + lVar20;
        lVar16 = lVar16 + uVar17;
        lVar22 = lVar22 + uVar17 * 8;
        uVar9 = uVar17;
        if ((long)uVar25 <= (long)uVar17) {
          uVar9 = uVar25;
        }
        lVar18 = lVar18 + uVar17 * 8;
      } while (uVar15 != uVar23);
    }
    if (*(char *)((long)param_1 + 0x43) != '\0') {
      FUN_0070f3e4(param_1,param_1[0xb],param_1[0xb]);
      lVar20 = param_1[1];
      if ((0 < lVar20) && (lVar22 = param_1[2], 0 < lVar22)) {
        lVar18 = *param_1;
        lVar16 = 0;
        lVar21 = lVar20 * 8;
        do {
          if (0 < lVar20) {
            lVar22 = 0;
            do {
              uVar34 = 0x3ff0000000000000;
              if (lVar16 != lVar22) {
                uVar34 = 0;
              }
              *(undefined8 *)(lVar18 + lVar22 * 8) = uVar34;
              lVar20 = param_1[1];
              lVar22 = lVar22 + 1;
            } while (lVar22 < lVar20);
            lVar22 = param_1[2];
          }
          lVar16 = lVar16 + 1;
          lVar18 = lVar18 + lVar21;
        } while (lVar16 < lVar22);
      }
    }
    if (*(char *)((long)param_1 + 0x44) != '\0') {
      FUN_0070f3e4(param_1,param_1[0xb],param_1[0xd]);
      lVar20 = param_1[1];
      if ((0 < lVar20) && (lVar22 = param_1[2], 0 < lVar22)) {
        lVar18 = *param_1;
        lVar16 = 0;
        lVar21 = lVar20 * 8;
        do {
          if (0 < lVar20) {
            lVar22 = 0;
            do {
              uVar34 = 0x3ff0000000000000;
              if (lVar16 != lVar22) {
                uVar34 = 0;
              }
              *(undefined8 *)(lVar18 + lVar22 * 8) = uVar34;
              lVar20 = param_1[1];
              lVar22 = lVar22 + 1;
            } while (lVar22 < lVar20);
            lVar22 = param_1[2];
          }
          lVar16 = lVar16 + 1;
          lVar18 = lVar18 + lVar21;
        } while (lVar16 < lVar22);
      }
    }
    if (*(char *)((long)param_1 + 0x45) != '\0') {
      FUN_0070f3e4(param_1 + 3,param_1[0xc],param_1[0xc]);
      lVar20 = param_1[4];
      if ((0 < lVar20) && (lVar22 = param_1[5], 0 < lVar22)) {
        lVar18 = param_1[3];
        lVar16 = 0;
        lVar21 = lVar20 * 8;
        do {
          if (0 < lVar20) {
            lVar22 = 0;
            do {
              uVar34 = 0x3ff0000000000000;
              if (lVar16 != lVar22) {
                uVar34 = 0;
              }
              *(undefined8 *)(lVar18 + lVar22 * 8) = uVar34;
              lVar20 = param_1[4];
              lVar22 = lVar22 + 1;
            } while (lVar22 < lVar20);
            lVar22 = param_1[5];
          }
          lVar16 = lVar16 + 1;
          lVar18 = lVar18 + lVar21;
        } while (lVar16 < lVar22);
      }
    }
    if (*(char *)((long)param_1 + 0x46) != '\0') {
      FUN_0070f3e4(param_1 + 3,param_1[0xc],param_1[0xd]);
      lVar20 = param_1[4];
      if ((0 < lVar20) && (lVar22 = param_1[5], 0 < lVar22)) {
        lVar18 = param_1[3];
        lVar16 = 0;
        lVar21 = lVar20 * 8;
        do {
          if (0 < lVar20) {
            lVar22 = 0;
            do {
              uVar34 = 0x3ff0000000000000;
              if (lVar16 != lVar22) {
                uVar34 = 0;
              }
              *(undefined8 *)(lVar18 + lVar22 * 8) = uVar34;
              lVar20 = param_1[4];
              lVar22 = lVar22 + 1;
            } while (lVar22 < lVar20);
            lVar22 = param_1[5];
          }
          lVar16 = lVar16 + 1;
          lVar18 = lVar18 + lVar21;
        } while (lVar16 < lVar22);
      }
    }
  }
  else {
    plVar1 = param_1 + 0x41;
    if ((param_1[0x42] != lVar20) || (param_1[0x43] != lVar22)) {
      FUN_0070f3e4(plVar1,lVar20);
      uVar15 = param_1[0x42] * param_1[0x43];
      uVar17 = uVar15;
      if ((long)uVar15 < 0) {
        uVar17 = uVar15 + 1;
      }
      uVar17 = uVar17 & 0xfffffffffffffffe;
    }
    pdVar19 = (double *)*plVar1;
    if (1 < (long)uVar15) {
      lVar20 = 0;
      pdVar12 = pdVar19;
      pdVar14 = pdVar27;
      do {
        dVar30 = *pdVar14;
        lVar20 = lVar20 + 2;
        pdVar12[1] = pdVar14[1] / dVar40;
        *pdVar12 = dVar30 / dVar40;
        pdVar12 = pdVar12 + 2;
        pdVar14 = pdVar14 + 2;
      } while (lVar20 < (long)uVar17);
    }
    uVar23 = uVar15 - uVar17;
    if (uVar23 != 0 && (long)uVar17 <= (long)uVar15) {
      uVar9 = uVar17;
      if ((3 < uVar23) &&
         ((pdVar27 + uVar15 <= pdVar19 + uVar17 || (pdVar19 + uVar15 <= pdVar27 + uVar17)))) {
        uVar25 = uVar23 & 0xfffffffffffffffc;
        uVar9 = uVar17 + uVar25;
        pdVar14 = pdVar19 + uVar17 + 2;
        pdVar12 = pdVar27 + uVar17 + 2;
        uVar17 = uVar25;
        do {
          dVar30 = pdVar12[-2];
          pdVar3 = pdVar12 + -1;
          dVar31 = pdVar12[1];
          dVar37 = *pdVar12;
          uVar17 = uVar17 - 4;
          pdVar12 = pdVar12 + 4;
          pdVar14[-1] = *pdVar3 / dVar40;
          pdVar14[-2] = dVar30 / dVar40;
          pdVar14[1] = dVar31 / dVar40;
          *pdVar14 = dVar37 / dVar40;
          pdVar14 = pdVar14 + 4;
        } while (uVar17 != 0);
        if (uVar23 == uVar25) goto LAB_00a50270;
      }
      lVar20 = uVar15 - uVar9;
      pdVar27 = pdVar27 + uVar9;
      pdVar19 = pdVar19 + uVar9;
      do {
        lVar20 = lVar20 + -1;
        *pdVar19 = *pdVar27 / dVar40;
        pdVar27 = pdVar27 + 1;
        pdVar19 = pdVar19 + 1;
      } while (lVar20 != 0);
    }
LAB_00a50270:
    FUN_00a51448(param_1 + 0x12,param_1,plVar1);
    FUN_00a518f8(param_1 + 0x2b,param_1,plVar1);
  }
  pdVar27 = (double *)param_1[0xf];
  lVar22 = param_1[0x10];
  lVar20 = param_1[0x11];
  if (lVar22 <= param_1[0x11]) {
    lVar20 = lVar22;
  }
  lVar16 = lVar20 + -1;
  dVar30 = ABS(*pdVar27);
  dVar37 = dVar30;
  pdVar19 = pdVar27;
  if (lVar16 != 0 && 0 < lVar20) {
    do {
      dVar30 = ABS(pdVar19[lVar22 + 1]);
      if (dVar30 <= dVar37) {
        dVar30 = dVar37;
      }
      lVar16 = lVar16 + -1;
      dVar37 = dVar30;
      pdVar19 = pdVar19 + lVar22 + 1;
    } while (lVar16 != 0);
  }
  lVar20 = param_1[0xd];
  do {
    if (lVar20 < 2) break;
    lVar18 = 0;
    bVar7 = true;
    lVar21 = 8;
    lVar16 = 1;
    do {
      lVar29 = 0;
      lVar28 = 0;
      lVar20 = lVar18 * 8 + 0x10;
      dVar37 = dVar30;
      do {
        dVar31 = dVar37 * 4.440892098500626e-16;
        if (dVar31 <= 2.2250738585072014e-308) {
          dVar31 = 2.2250738585072014e-308;
        }
        if ((dVar31 < ABS(pdVar27[lVar16 + lVar22 * lVar28])) ||
           (dVar30 = dVar37, dVar31 < ABS(pdVar27[lVar28 + lVar22 * lVar16]))) {
          FUN_00a51d50(param_1 + 0xf,lVar16,lVar28,&local_80,&local_90);
          lVar22 = param_1[0x11];
          if ((0 < lVar22) && (local_80 != 1.0 || dStack_78 != 0.0)) {
            lVar24 = param_1[0xf];
            lVar2 = param_1[0x10];
            do {
              dVar30 = *(double *)(lVar24 + lVar29);
              dVar31 = *(double *)(lVar24 + lVar21);
              lVar22 = lVar22 + -1;
              *(double *)(lVar24 + lVar21) = dStack_78 * dVar30 + dVar31 * local_80;
              *(double *)(lVar24 + lVar29) = local_80 * dVar30 - dStack_78 * dVar31;
              lVar24 = lVar24 + lVar2 * 8;
            } while (lVar22 != 0);
          }
          lVar22 = lVar28 * 8 + 8;
          if ((((*(char *)((long)param_1 + 0x43) != '\0') ||
               (*(char *)((long)param_1 + 0x44) != '\0')) && (dStack_78 != 0.0 || local_80 != 1.0))
             && (uVar17 = param_1[1], 0 < (long)uVar17)) {
            lVar24 = *param_1;
            pdVar27 = (double *)(lVar24 + uVar17 * lVar28 * 8);
            pdVar19 = (double *)(lVar24 + uVar17 * lVar16 * 8);
            if ((uVar17 < 2) ||
               ((pdVar19 < (double *)(lVar24 + uVar17 * lVar22) &&
                (pdVar27 < (double *)(lVar24 + lVar20 * uVar17))))) {
              uVar23 = 0;
            }
            else {
              uVar23 = uVar17 & 0xfffffffffffffffe;
              pdVar19 = pdVar19 + uVar23;
              pdVar27 = pdVar27 + uVar23;
              pdVar12 = (double *)(lVar24 + lVar21 * uVar17);
              pdVar14 = (double *)(lVar24 + uVar17 * lVar29);
              uVar15 = uVar23;
              do {
                dVar30 = *pdVar14;
                uVar15 = uVar15 - 2;
                dVar31 = local_80 * dVar30;
                dVar43 = local_80 * pdVar14[1];
                pdVar12[1] = dStack_78 * pdVar14[1] + local_80 * pdVar12[1];
                *pdVar12 = dStack_78 * dVar30 + local_80 * *pdVar12;
                pdVar14[1] = dVar43 - dStack_78 * dVar43;
                *pdVar14 = dVar31 - dStack_78 * dVar31;
                pdVar12 = pdVar12 + 2;
                pdVar14 = pdVar14 + 2;
              } while (uVar15 != 0);
              if (uVar17 == uVar23) goto LAB_00a50880;
            }
            lVar24 = uVar17 - uVar23;
            do {
              dVar30 = *pdVar27;
              dVar31 = *pdVar19;
              lVar24 = lVar24 + -1;
              *pdVar19 = dStack_78 * dVar30 + dVar31 * local_80;
              *pdVar27 = local_80 * dVar30 - dStack_78 * dVar31;
              pdVar27 = pdVar27 + 1;
              pdVar19 = pdVar19 + 1;
            } while (lVar24 != 0);
          }
LAB_00a50880:
          uVar17 = param_1[0x10];
          if ((0 < (long)uVar17) && (dStack_88 != 0.0 || local_90 != 1.0)) {
            lVar24 = param_1[0xf];
            pdVar27 = (double *)(lVar24 + uVar17 * lVar28 * 8);
            pdVar19 = (double *)(lVar24 + uVar17 * lVar16 * 8);
            if ((uVar17 < 2) ||
               ((pdVar19 < (double *)(lVar24 + uVar17 * lVar22) &&
                (pdVar27 < (double *)(lVar24 + lVar20 * uVar17))))) {
              uVar23 = 0;
            }
            else {
              uVar23 = uVar17 & 0xfffffffffffffffe;
              pdVar19 = pdVar19 + uVar23;
              pdVar27 = pdVar27 + uVar23;
              pdVar12 = (double *)(lVar24 + lVar21 * uVar17);
              pdVar14 = (double *)(lVar24 + uVar17 * lVar29);
              uVar15 = uVar23;
              do {
                dVar31 = pdVar12[1];
                dVar30 = *pdVar12;
                dVar44 = pdVar14[1];
                dVar43 = *pdVar14;
                uVar15 = uVar15 - 2;
                dVar45 = local_90 * dVar30;
                dVar46 = local_90 * dVar31;
                pdVar12[1] = dVar46 - dStack_88 * dVar46;
                *pdVar12 = dVar45 - dStack_88 * dVar45;
                pdVar14[1] = local_90 * dVar44 + dStack_88 * dVar31;
                *pdVar14 = local_90 * dVar43 + dStack_88 * dVar30;
                pdVar12 = pdVar12 + 2;
                pdVar14 = pdVar14 + 2;
              } while (uVar15 != 0);
              if (uVar17 == uVar23) goto LAB_00a5090c;
            }
            lVar24 = uVar17 - uVar23;
            do {
              dVar30 = *pdVar27;
              dVar31 = *pdVar19;
              lVar24 = lVar24 + -1;
              *pdVar19 = local_90 * dVar31 - dStack_88 * dVar30;
              *pdVar27 = local_90 * dVar30 + dVar31 * dStack_88;
              pdVar27 = pdVar27 + 1;
              pdVar19 = pdVar19 + 1;
            } while (lVar24 != 0);
          }
LAB_00a5090c:
          if ((*(char *)((long)param_1 + 0x45) != '\0') || (*(char *)((long)param_1 + 0x46) != '\0')
             ) {
            uVar17 = param_1[4];
            if ((0 < (long)uVar17) && (dStack_88 != 0.0 || local_90 != 1.0)) {
              lVar24 = param_1[3];
              pdVar27 = (double *)(lVar24 + uVar17 * lVar28 * 8);
              pdVar19 = (double *)(lVar24 + uVar17 * lVar16 * 8);
              if ((uVar17 < 2) ||
                 ((pdVar19 < (double *)(lVar24 + uVar17 * lVar22) &&
                  (pdVar27 < (double *)(lVar24 + lVar20 * uVar17))))) {
                uVar23 = 0;
              }
              else {
                uVar23 = uVar17 & 0xfffffffffffffffe;
                pdVar19 = pdVar19 + uVar23;
                pdVar27 = pdVar27 + uVar23;
                pdVar12 = (double *)(lVar24 + lVar21 * uVar17);
                pdVar14 = (double *)(lVar24 + uVar17 * lVar29);
                uVar15 = uVar23;
                do {
                  dVar31 = pdVar12[1];
                  dVar30 = *pdVar12;
                  dVar44 = pdVar14[1];
                  dVar43 = *pdVar14;
                  uVar15 = uVar15 - 2;
                  dVar45 = local_90 * dVar30;
                  dVar46 = local_90 * dVar31;
                  pdVar12[1] = dVar46 - dStack_88 * dVar46;
                  *pdVar12 = dVar45 - dStack_88 * dVar45;
                  pdVar14[1] = local_90 * dVar44 + dStack_88 * dVar31;
                  *pdVar14 = local_90 * dVar43 + dStack_88 * dVar30;
                  pdVar12 = pdVar12 + 2;
                  pdVar14 = pdVar14 + 2;
                } while (uVar15 != 0);
                if (uVar17 == uVar23) goto LAB_00a506f0;
              }
              lVar22 = uVar17 - uVar23;
              do {
                dVar30 = *pdVar27;
                dVar31 = *pdVar19;
                lVar22 = lVar22 + -1;
                *pdVar19 = local_90 * dVar31 - dStack_88 * dVar30;
                *pdVar27 = local_90 * dVar30 + dVar31 * dStack_88;
                pdVar27 = pdVar27 + 1;
                pdVar19 = pdVar19 + 1;
              } while (lVar22 != 0);
            }
          }
LAB_00a506f0:
          pdVar27 = (double *)param_1[0xf];
          lVar22 = param_1[0x10];
          bVar7 = false;
          dVar30 = ABS(pdVar27[lVar28 + lVar22 * lVar28]);
          if (ABS(pdVar27[lVar28 + lVar22 * lVar28]) <= ABS(pdVar27[lVar16 + lVar22 * lVar16])) {
            dVar30 = ABS(pdVar27[lVar16 + lVar22 * lVar16]);
          }
          if (dVar30 <= dVar37) {
            dVar30 = dVar37;
          }
        }
        lVar28 = lVar28 + 1;
        lVar29 = lVar29 + 8;
        dVar37 = dVar30;
      } while (lVar28 != lVar16);
      lVar20 = param_1[0xd];
      lVar16 = lVar16 + 1;
      lVar18 = lVar18 + 1;
      lVar21 = lVar21 + 8;
    } while (lVar16 < lVar20);
  } while (!bVar7);
  if (0 < lVar20) {
    lVar16 = 0;
    lVar20 = 0;
    do {
      dVar30 = pdVar27[lVar20 + lVar22 * lVar20];
      *(double *)(param_1[6] + lVar20 * 8) = ABS(dVar30);
      if (*(char *)((long)param_1 + 0x43) == '\0') {
        bVar7 = *(char *)((long)param_1 + 0x44) != '\0';
      }
      else {
        bVar7 = true;
      }
      if ((dVar30 < 0.0) && (bVar7)) {
        lVar22 = *param_1;
        uVar15 = param_1[1];
        uVar17 = lVar22 + uVar15 * lVar20 * 8;
        uVar23 = uVar17 >> 3 & 1;
        if ((long)uVar15 <= (long)uVar23 || (uVar17 & 7) != 0) {
          uVar23 = uVar15;
        }
        uVar9 = uVar15 - uVar23;
        uVar17 = uVar9;
        if ((long)uVar9 < 0) {
          uVar17 = uVar9 + 1;
        }
        if (0 < (long)uVar23) {
          if (uVar23 < 4) {
            uVar26 = 0;
          }
          else {
            uVar26 = uVar23 & 0xfffffffffffffffc;
            pdVar27 = (double *)(lVar22 + uVar15 * lVar16 + 0x10);
            uVar25 = uVar26;
            do {
              uVar25 = uVar25 - 4;
              pdVar27[-1] = -pdVar27[-1];
              pdVar27[-2] = -pdVar27[-2];
              pdVar27[1] = -pdVar27[1];
              *pdVar27 = -*pdVar27;
              pdVar27 = pdVar27 + 4;
            } while (uVar25 != 0);
            if (uVar23 == uVar26) goto LAB_00a50ba4;
          }
          lVar18 = uVar23 - uVar26;
          pdVar27 = (double *)(lVar22 + uVar26 * 8 + uVar15 * lVar16);
          do {
            lVar18 = lVar18 + -1;
            *pdVar27 = -*pdVar27;
            pdVar27 = pdVar27 + 1;
          } while (lVar18 != 0);
        }
LAB_00a50ba4:
        lVar18 = (uVar17 & 0xfffffffffffffffe) + uVar23;
        if (1 < (long)uVar9) {
          pdVar27 = (double *)(lVar22 + uVar23 * 8 + uVar15 * lVar16);
          uVar25 = uVar23;
          do {
            uVar25 = uVar25 + 2;
            pdVar27[1] = -pdVar27[1];
            *pdVar27 = -*pdVar27;
            pdVar27 = pdVar27 + 2;
          } while ((long)uVar25 < lVar18);
        }
        if (lVar18 < (long)uVar15) {
          uVar9 = (long)uVar9 % 2;
          if (3 < uVar9) {
            uVar25 = uVar9 & 0xfffffffffffffffc;
            lVar18 = lVar18 + uVar25;
            pdVar27 = (double *)
                      (lVar22 + (uVar23 + (uVar17 & 0xfffffffffffffffe)) * 8 + uVar15 * lVar16 +
                      0x10);
            uVar17 = uVar25;
            do {
              uVar17 = uVar17 - 4;
              pdVar27[-1] = -pdVar27[-1];
              pdVar27[-2] = -pdVar27[-2];
              pdVar27[1] = -pdVar27[1];
              *pdVar27 = -*pdVar27;
              pdVar27 = pdVar27 + 4;
            } while (uVar17 != 0);
            if (uVar9 == uVar25) goto LAB_00a50c4c;
          }
          lVar21 = uVar15 - lVar18;
          pdVar27 = (double *)(lVar22 + lVar18 * 8 + uVar15 * lVar16);
          do {
            lVar21 = lVar21 + -1;
            *pdVar27 = -*pdVar27;
            pdVar27 = pdVar27 + 1;
          } while (lVar21 != 0);
        }
      }
LAB_00a50c4c:
      lVar20 = lVar20 + 1;
      if (param_1[0xd] <= lVar20) break;
      pdVar27 = (double *)param_1[0xf];
      lVar22 = param_1[0x10];
      lVar16 = lVar16 + 8;
    } while( true );
  }
  pdVar27 = (double *)param_1[6];
  uVar23 = param_1[7];
  uVar17 = uVar23;
  if ((long)uVar23 < 0) {
    uVar17 = uVar23 + 1;
  }
  uVar17 = uVar17 & 0xfffffffffffffffe;
  if (1 < (long)uVar23) {
    lVar20 = 0;
    pdVar19 = pdVar27;
    do {
      lVar20 = lVar20 + 2;
      pdVar19[1] = dVar40 * pdVar19[1];
      *pdVar19 = dVar40 * *pdVar19;
      pdVar19 = pdVar19 + 2;
    } while (lVar20 < (long)uVar17);
  }
  uVar15 = (long)uVar23 % 2;
  if (uVar15 != 0 && (long)uVar17 <= (long)uVar23) {
    uVar9 = uVar17;
    if (3 < uVar15) {
      uVar25 = uVar15 & 0xfffffffffffffffc;
      uVar9 = uVar17 + uVar25;
      pdVar19 = pdVar27 + uVar17 + 2;
      uVar17 = uVar25;
      do {
        uVar17 = uVar17 - 4;
        pdVar19[-1] = dVar40 * pdVar19[-1];
        pdVar19[-2] = dVar40 * pdVar19[-2];
        pdVar19[1] = dVar40 * pdVar19[1];
        *pdVar19 = dVar40 * *pdVar19;
        pdVar19 = pdVar19 + 4;
      } while (uVar17 != 0);
      if (uVar15 == uVar25) goto LAB_00a50d10;
    }
    lVar20 = uVar23 - uVar9;
    pdVar27 = pdVar27 + uVar9;
    do {
      lVar20 = lVar20 + -1;
      *pdVar27 = dVar40 * *pdVar27;
      pdVar27 = pdVar27 + 1;
    } while (lVar20 != 0);
  }
LAB_00a50d10:
  lVar20 = param_1[0xd];
  param_1[10] = lVar20;
  if (0 < lVar20) {
    lVar16 = 0;
    lVar18 = 0;
    lVar22 = 0;
    do {
      lVar21 = lVar20 - lVar22;
      if (lVar21 == 0) {
LAB_00a511dc:
        param_1[10] = lVar22;
        break;
      }
      lVar28 = param_1[6];
      dVar30 = *(double *)(lVar28 + (param_1[7] - lVar21) * 8);
      if (lVar21 < 2) {
        if (dVar30 != 0.0) goto LAB_00a50d38;
        goto LAB_00a511dc;
      }
      lVar24 = lVar22 * 8;
      lVar21 = 1;
      lVar29 = 0;
      dVar40 = dVar30;
      do {
        dVar37 = *(double *)(lVar28 + ((param_1[7] + lVar22) - lVar20) * 8 + lVar21 * 8);
        lVar2 = lVar21;
        if (dVar37 <= dVar40) {
          lVar2 = lVar29;
        }
        lVar21 = lVar21 + 1;
        dVar31 = dVar37;
        if (dVar37 <= dVar40) {
          dVar37 = dVar40;
          dVar31 = dVar30;
        }
        dVar30 = dVar31;
        lVar29 = lVar2;
        dVar40 = dVar37;
      } while (lVar20 + lVar18 != lVar21);
      if (dVar30 == 0.0) goto LAB_00a511dc;
      if (lVar2 == 0) goto LAB_00a50d38;
      lVar20 = lVar2 + lVar22;
      uVar34 = *(undefined8 *)(lVar28 + lVar24);
      *(undefined8 *)(lVar28 + lVar24) = *(undefined8 *)(lVar28 + lVar20 * 8);
      *(undefined8 *)(lVar28 + lVar20 * 8) = uVar34;
      if ((*(char *)((long)param_1 + 0x43) != '\0') || (*(char *)((long)param_1 + 0x44) != '\0')) {
        lVar21 = *param_1;
        uVar15 = param_1[1];
        uVar17 = lVar21 + uVar15 * lVar20 * 8;
        uVar23 = uVar17 >> 3 & 1;
        if ((long)uVar15 <= (long)uVar23 || (uVar17 & 7) != 0) {
          uVar23 = uVar15;
        }
        uVar25 = uVar15 - uVar23;
        uVar9 = uVar25;
        if ((long)uVar25 < 0) {
          uVar9 = uVar25 + 1;
        }
        if (0 < (long)uVar23) {
          if ((uVar23 < 4) ||
             ((uVar17 < lVar21 + uVar23 * 8 + uVar15 * lVar24 &&
              (lVar21 + uVar15 * lVar22 * 8 < lVar21 + (uVar23 + uVar15 * (lVar2 + lVar22)) * 8))))
          {
            uVar17 = 0;
          }
          else {
            uVar17 = uVar23 & 0xfffffffffffffffc;
            puVar8 = (undefined8 *)(lVar21 + 0x10 + uVar15 * (lVar22 + lVar2) * 8);
            puVar10 = (undefined8 *)(lVar21 + 0x10 + uVar15 * lVar16);
            uVar26 = uVar17;
            do {
              uVar34 = puVar8[-2];
              uVar6 = puVar8[-1];
              uVar42 = puVar8[1];
              uVar41 = *puVar8;
              auVar32 = *(undefined1 (*) [16])(puVar10 + -2);
              uVar39 = puVar10[1];
              uVar38 = *puVar10;
              uVar26 = uVar26 - 4;
              puVar8[-1] = auVar32._8_8_;
              puVar8[-2] = auVar32._0_8_;
              puVar8[1] = uVar39;
              *puVar8 = uVar38;
              puVar10[-1] = uVar6;
              puVar10[-2] = uVar34;
              puVar10[1] = uVar42;
              *puVar10 = uVar41;
              puVar8 = puVar8 + 4;
              puVar10 = puVar10 + 4;
            } while (uVar26 != 0);
            if (uVar23 == uVar17) goto LAB_00a50e84;
          }
          lVar28 = lVar21 + uVar17 * 8;
          lVar29 = uVar23 - uVar17;
          puVar8 = (undefined8 *)(lVar28 + uVar15 * lVar16);
          puVar10 = (undefined8 *)(lVar28 + uVar15 * (lVar22 + lVar2) * 8);
          do {
            uVar34 = *puVar10;
            lVar29 = lVar29 + -1;
            *puVar10 = *puVar8;
            *puVar8 = uVar34;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          } while (lVar29 != 0);
        }
LAB_00a50e84:
        uVar9 = uVar9 & 0xfffffffffffffffe;
        lVar28 = uVar9 + uVar23;
        if (1 < (long)uVar25) {
          lVar29 = lVar21 + uVar23 * 8;
          puVar8 = (undefined8 *)(lVar29 + uVar15 * (lVar22 + lVar2) * 8);
          pauVar11 = (undefined1 (*) [16])(lVar29 + uVar15 * lVar16);
          uVar17 = uVar23;
          do {
            uVar34 = *puVar8;
            auVar32 = *pauVar11;
            uVar17 = uVar17 + 2;
            *(undefined8 *)(*pauVar11 + 8) = puVar8[1];
            *(undefined8 *)*pauVar11 = uVar34;
            puVar8[1] = auVar32._8_8_;
            *puVar8 = auVar32._0_8_;
            puVar8 = puVar8 + 2;
            pauVar11 = pauVar11 + 1;
          } while ((long)uVar17 < lVar28);
        }
        if (lVar28 < (long)uVar15) {
          uVar25 = (long)uVar25 % 2;
          if ((3 < uVar25) &&
             ((lVar29 = lVar21 + (uVar23 + uVar9) * 8,
              lVar21 + uVar15 * (lVar24 + 8) <=
              lVar21 + (uVar23 + uVar15 * (lVar2 + lVar22) + uVar9) * 8 ||
              (lVar21 + uVar15 * (lVar2 + lVar22 + 1) * 8 <= lVar29 + uVar15 * lVar24)))) {
            lVar29 = lVar29 + 0x10;
            uVar23 = uVar25 & 0xfffffffffffffffc;
            lVar28 = lVar28 + uVar23;
            puVar8 = (undefined8 *)(lVar29 + uVar15 * (lVar22 + lVar2) * 8);
            puVar10 = (undefined8 *)(lVar29 + uVar15 * lVar16);
            uVar17 = uVar23;
            do {
              uVar34 = puVar8[-2];
              uVar6 = puVar8[-1];
              uVar42 = puVar8[1];
              uVar41 = *puVar8;
              auVar32 = *(undefined1 (*) [16])(puVar10 + -2);
              uVar39 = puVar10[1];
              uVar38 = *puVar10;
              uVar17 = uVar17 - 4;
              puVar8[-1] = auVar32._8_8_;
              puVar8[-2] = auVar32._0_8_;
              puVar8[1] = uVar39;
              *puVar8 = uVar38;
              puVar10[-1] = uVar6;
              puVar10[-2] = uVar34;
              puVar10[1] = uVar42;
              *puVar10 = uVar41;
              puVar8 = puVar8 + 4;
              puVar10 = puVar10 + 4;
            } while (uVar17 != 0);
            if (uVar25 == uVar23) goto LAB_00a50f90;
          }
          lVar29 = uVar15 - lVar28;
          lVar21 = lVar21 + lVar28 * 8;
          puVar8 = (undefined8 *)(lVar21 + uVar15 * (lVar22 + lVar2) * 8);
          puVar10 = (undefined8 *)(lVar21 + uVar15 * lVar16);
          do {
            uVar34 = *puVar8;
            lVar29 = lVar29 + -1;
            *puVar8 = *puVar10;
            *puVar10 = uVar34;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          } while (lVar29 != 0);
        }
      }
LAB_00a50f90:
      if ((*(char *)((long)param_1 + 0x45) == '\0') && (*(char *)((long)param_1 + 0x46) == '\0'))
      goto LAB_00a50d38;
      lVar21 = param_1[3];
      uVar15 = param_1[4];
      uVar17 = lVar21 + uVar15 * lVar20 * 8;
      uVar23 = uVar17 >> 3 & 1;
      if ((long)uVar15 <= (long)uVar23 || (uVar17 & 7) != 0) {
        uVar23 = uVar15;
      }
      uVar25 = uVar15 - uVar23;
      uVar9 = uVar25;
      if ((long)uVar25 < 0) {
        uVar9 = uVar25 + 1;
      }
      if (0 < (long)uVar23) {
        if ((uVar23 < 4) ||
           ((uVar17 < lVar21 + uVar23 * 8 + uVar15 * lVar24 &&
            (lVar21 + uVar15 * lVar22 * 8 < lVar21 + (uVar23 + uVar15 * (lVar2 + lVar22)) * 8)))) {
          uVar17 = 0;
        }
        else {
          uVar17 = uVar23 & 0xfffffffffffffffc;
          puVar8 = (undefined8 *)(lVar21 + 0x10 + uVar15 * (lVar22 + lVar2) * 8);
          puVar10 = (undefined8 *)(lVar21 + 0x10 + uVar15 * lVar16);
          uVar26 = uVar17;
          do {
            uVar34 = puVar8[-2];
            uVar6 = puVar8[-1];
            uVar42 = puVar8[1];
            uVar41 = *puVar8;
            auVar32 = *(undefined1 (*) [16])(puVar10 + -2);
            uVar39 = puVar10[1];
            uVar38 = *puVar10;
            uVar26 = uVar26 - 4;
            puVar8[-1] = auVar32._8_8_;
            puVar8[-2] = auVar32._0_8_;
            puVar8[1] = uVar39;
            *puVar8 = uVar38;
            puVar10[-1] = uVar6;
            puVar10[-2] = uVar34;
            puVar10[1] = uVar42;
            *puVar10 = uVar41;
            puVar8 = puVar8 + 4;
            puVar10 = puVar10 + 4;
          } while (uVar26 != 0);
          if (uVar23 == uVar17) goto LAB_00a5103c;
        }
        lVar20 = lVar21 + uVar17 * 8;
        lVar28 = uVar23 - uVar17;
        puVar8 = (undefined8 *)(lVar20 + uVar15 * lVar16);
        puVar10 = (undefined8 *)(lVar20 + uVar15 * (lVar22 + lVar2) * 8);
        do {
          uVar34 = *puVar10;
          lVar28 = lVar28 + -1;
          *puVar10 = *puVar8;
          *puVar8 = uVar34;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (lVar28 != 0);
      }
LAB_00a5103c:
      uVar9 = uVar9 & 0xfffffffffffffffe;
      lVar20 = uVar9 + uVar23;
      if (1 < (long)uVar25) {
        lVar28 = lVar21 + uVar23 * 8;
        puVar8 = (undefined8 *)(lVar28 + uVar15 * (lVar22 + lVar2) * 8);
        pauVar11 = (undefined1 (*) [16])(lVar28 + uVar15 * lVar16);
        uVar17 = uVar23;
        do {
          uVar34 = *puVar8;
          auVar32 = *pauVar11;
          uVar17 = uVar17 + 2;
          *(undefined8 *)(*pauVar11 + 8) = puVar8[1];
          *(undefined8 *)*pauVar11 = uVar34;
          puVar8[1] = auVar32._8_8_;
          *puVar8 = auVar32._0_8_;
          puVar8 = puVar8 + 2;
          pauVar11 = pauVar11 + 1;
        } while ((long)uVar17 < lVar20);
      }
      if (lVar20 < (long)uVar15) {
        uVar25 = (long)uVar25 % 2;
        if ((3 < uVar25) &&
           ((lVar28 = lVar21 + (uVar23 + uVar9) * 8,
            lVar21 + uVar15 * (lVar24 + 8) <=
            lVar21 + (uVar23 + uVar15 * (lVar2 + lVar22) + uVar9) * 8 ||
            (lVar21 + uVar15 * (lVar2 + lVar22 + 1) * 8 <= lVar28 + uVar15 * lVar24)))) {
          uVar23 = uVar25 & 0xfffffffffffffffc;
          lVar28 = lVar28 + 0x10;
          lVar20 = lVar20 + uVar23;
          puVar8 = (undefined8 *)(lVar28 + uVar15 * (lVar22 + lVar2) * 8);
          puVar10 = (undefined8 *)(lVar28 + uVar15 * lVar16);
          uVar17 = uVar23;
          do {
            uVar34 = puVar8[-2];
            uVar6 = puVar8[-1];
            uVar42 = puVar8[1];
            uVar41 = *puVar8;
            auVar32 = *(undefined1 (*) [16])(puVar10 + -2);
            uVar39 = puVar10[1];
            uVar38 = *puVar10;
            uVar17 = uVar17 - 4;
            puVar8[-1] = auVar32._8_8_;
            puVar8[-2] = auVar32._0_8_;
            puVar8[1] = uVar39;
            *puVar8 = uVar38;
            puVar10[-1] = uVar6;
            puVar10[-2] = uVar34;
            puVar10[1] = uVar42;
            *puVar10 = uVar41;
            puVar8 = puVar8 + 4;
            puVar10 = puVar10 + 4;
          } while (uVar17 != 0);
          if (uVar25 == uVar23) goto LAB_00a50d38;
        }
        lVar21 = lVar21 + lVar20 * 8;
        lVar20 = uVar15 - lVar20;
        puVar8 = (undefined8 *)(lVar21 + uVar15 * lVar16);
        puVar10 = (undefined8 *)(lVar21 + uVar15 * (lVar22 + lVar2) * 8);
        do {
          uVar34 = *puVar10;
          lVar20 = lVar20 + -1;
          *puVar10 = *puVar8;
          *puVar8 = uVar34;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (lVar20 != 0);
      }
LAB_00a50d38:
      lVar20 = param_1[0xd];
      lVar22 = lVar22 + 1;
      lVar18 = lVar18 + -1;
      lVar16 = lVar16 + 8;
    } while (lVar22 < lVar20);
  }
  *(undefined1 *)(param_1 + 8) = 1;
  return param_1;
}


// ==== 00a51294  FUN_00a51294  size=436

void FUN_00a51294(long param_1,long param_2,long param_3,uint param_4)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  if ((((*(char *)(param_1 + 0x41) != '\0') && (*(long *)(param_1 + 0x58) == param_2)) &&
      (*(long *)(param_1 + 0x60) == param_3)) && (*(uint *)(param_1 + 0x48) == param_4)) {
    return;
  }
  uVar1 = param_4 & 0xff;
  *(undefined2 *)(param_1 + 0x40) = 0x100;
  *(byte *)(param_1 + 0x43) = (byte)(uVar1 >> 2) & 1;
  lVar4 = param_3;
  if (param_2 <= param_3) {
    lVar4 = param_2;
  }
  *(uint *)(param_1 + 0x48) = param_4;
  *(byte *)(param_1 + 0x44) = (byte)(uVar1 >> 3) & 1;
  *(long *)(param_1 + 0x58) = param_2;
  *(long *)(param_1 + 0x60) = param_3;
  *(byte *)(param_1 + 0x45) = (byte)(uVar1 >> 4) & 1;
  *(byte *)(param_1 + 0x46) = (byte)(uVar1 >> 5) & 1;
  *(long *)(param_1 + 0x68) = lVar4;
  FUN_00a4fec0(param_1 + 0x30,lVar4,lVar4,1);
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  if (*(char *)(param_1 + 0x43) == '\0') {
    if (*(char *)(param_1 + 0x44) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)(param_1 + 0x68);
    }
  }
  FUN_0070f3e4(param_1,*(undefined8 *)(param_1 + 0x58),uVar2);
  uVar2 = *(undefined8 *)(param_1 + 0x60);
  if (*(char *)(param_1 + 0x45) == '\0') {
    if (*(char *)(param_1 + 0x46) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)(param_1 + 0x68);
    }
  }
  FUN_0070f3e4(param_1 + 0x18,*(undefined8 *)(param_1 + 0x60),uVar2);
  FUN_0070f3e4(param_1 + 0x78,*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x68));
  lVar4 = *(long *)(param_1 + 0x58);
  lVar3 = *(long *)(param_1 + 0x60);
  if (lVar4 < lVar3) {
    FUN_00a51e88(param_1 + 0x90,param_1);
    lVar4 = *(long *)(param_1 + 0x58);
    lVar3 = *(long *)(param_1 + 0x60);
  }
  if (lVar3 < lVar4) {
    if ((lVar4 != *(long *)(param_1 + 0x160)) || (lVar3 != *(long *)(param_1 + 0x168))) {
      FUN_00a51210(param_1 + 0x158);
      FUN_00a51f04(param_1 + 0x158,*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x60));
    }
    if (*(char *)(param_1 + 0x43) == '\0') {
      if (*(char *)(param_1 + 0x44) == '\0') goto LAB_00a51410;
      uVar2 = *(undefined8 *)(param_1 + 0x60);
    }
    else {
      uVar2 = *(undefined8 *)(param_1 + 0x58);
    }
    FUN_00a4fec0(param_1 + 0x1f8,uVar2,uVar2,1);
  }
LAB_00a51410:
  if (*(long *)(param_1 + 0x58) == *(long *)(param_1 + 0x60)) {
    return;
  }
  FUN_0070f3e4(param_1 + 0x208,param_2,param_3);
  return;
}


// ==== 00a51448  FUN_00a51448  size=1200

bool FUN_00a51448(long *param_1,long param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  long *local_88;
  long *plStack_80;
  undefined1 local_78;
  long local_70;
  undefined8 uStack_68;
  
  lVar2 = param_3[1];
  lVar3 = param_3[2];
  if (lVar3 <= lVar2) goto LAB_00a518a8;
  puVar21 = (undefined8 *)*param_3;
  if ((param_1[0x15] == lVar3) && (param_1[0x16] == lVar2)) {
    puVar20 = (undefined8 *)param_1[0x14];
    lVar11 = lVar3;
    lVar16 = lVar2;
  }
  else {
    FUN_0070f3e4(param_1 + 0x14,lVar3,lVar2);
    puVar20 = (undefined8 *)param_1[0x14];
    lVar11 = param_1[0x15];
    lVar16 = param_1[0x16];
  }
  if ((0 < lVar16) && (0 < lVar11)) {
    lVar19 = 0;
    lVar8 = lVar11;
    do {
      if (0 < lVar8) {
        lVar16 = 0;
        puVar14 = puVar21;
        do {
          uVar25 = *puVar14;
          puVar14 = puVar14 + lVar2;
          puVar20[lVar16] = uVar25;
          lVar8 = param_1[0x15];
          lVar16 = lVar16 + 1;
        } while (lVar16 < lVar8);
        lVar16 = param_1[0x16];
      }
      lVar19 = lVar19 + 1;
      puVar21 = puVar21 + 1;
      puVar20 = puVar20 + lVar11;
    } while (lVar19 < lVar16);
    puVar20 = (undefined8 *)param_1[0x14];
    lVar11 = lVar8;
  }
  if ((param_1[1] != lVar11) || (param_1[2] != lVar16)) {
    FUN_0070f3e4(param_1);
    lVar11 = param_1[1];
    lVar16 = param_1[2];
  }
  puVar21 = (undefined8 *)*param_1;
  uVar7 = lVar11 * lVar16;
  uVar9 = uVar7;
  if ((long)uVar7 < 0) {
    uVar9 = uVar7 + 1;
  }
  uVar9 = uVar9 & 0xfffffffffffffffe;
  if (1 < (long)uVar7) {
    lVar11 = 0;
    puVar14 = puVar21;
    puVar17 = puVar20;
    do {
      uVar25 = *puVar17;
      lVar11 = lVar11 + 2;
      puVar14[1] = puVar17[1];
      *puVar14 = uVar25;
      puVar14 = puVar14 + 2;
      puVar17 = puVar17 + 2;
    } while (lVar11 < (long)uVar9);
  }
  if ((long)uVar9 < (long)uVar7) {
    uVar12 = (long)uVar7 % 2;
    uVar10 = uVar9;
    if ((3 < uVar12) &&
       ((puVar20 + uVar7 <= puVar21 + uVar9 || (puVar21 + uVar7 <= puVar20 + uVar9)))) {
      uVar15 = uVar12 & 0xfffffffffffffffc;
      uVar10 = uVar9 + uVar15;
      puVar17 = puVar21 + uVar9 + 2;
      puVar14 = puVar20 + uVar9 + 2;
      uVar9 = uVar15;
      do {
        puVar4 = puVar14 + -1;
        uVar25 = puVar14[-2];
        uVar24 = puVar14[1];
        uVar23 = *puVar14;
        uVar9 = uVar9 - 4;
        puVar14 = puVar14 + 4;
        puVar17[-1] = *puVar4;
        puVar17[-2] = uVar25;
        puVar17[1] = uVar24;
        *puVar17 = uVar23;
        puVar17 = puVar17 + 4;
      } while (uVar9 != 0);
      if (uVar12 == uVar15) goto LAB_00a5162c;
    }
    lVar11 = uVar7 - uVar10;
    puVar21 = puVar21 + uVar10;
    puVar20 = puVar20 + uVar10;
    do {
      lVar11 = lVar11 + -1;
      *puVar21 = *puVar20;
      puVar21 = puVar21 + 1;
      puVar20 = puVar20 + 1;
    } while (lVar11 != 0);
  }
LAB_00a5162c:
  FUN_00a52d0c(param_1);
  lVar19 = param_3[1];
  lVar11 = *param_1;
  lVar16 = param_1[1];
  if (lVar19 != 0) {
    lVar8 = 0;
    if (lVar19 != 0) {
      lVar8 = 0x7fffffffffffffff / lVar19;
    }
    if (lVar8 < lVar19) {
      uVar25 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar25,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  plVar1 = (long *)(param_2 + 0x78);
  FUN_0070f3e4(plVar1,lVar19,lVar19);
  if ((*(long *)(param_2 + 0x80) != lVar19) || (lVar8 = lVar19, *(long *)(param_2 + 0x88) != lVar19)
     ) {
    FUN_0070f3e4(plVar1,lVar19,lVar19);
    lVar19 = *(long *)(param_2 + 0x80);
    lVar8 = *(long *)(param_2 + 0x88);
  }
  if (0 < lVar8) {
    lVar18 = *plVar1;
    lVar8 = 0;
    lVar5 = lVar19;
    lVar13 = lVar18;
    do {
      lVar22 = lVar5;
      if (lVar8 <= lVar5) {
        lVar22 = lVar8;
      }
      if (lVar22 < 1) {
        lVar22 = 0;
        if (0 < lVar5) goto LAB_00a51724;
      }
      else {
        memset((void *)(lVar18 + lVar8 * lVar19 * 8),0,lVar22 << 3);
        lVar5 = *(long *)(param_2 + 0x80);
        if (lVar22 < lVar5) {
LAB_00a51724:
          lVar5 = lVar22 + lVar22 * lVar16;
          lVar6 = lVar22 + lVar22 * lVar19;
          lVar22 = lVar22 + 1;
          *(undefined8 *)(lVar18 + lVar6 * 8) = *(undefined8 *)(lVar11 + lVar5 * 8);
          lVar5 = *(long *)(param_2 + 0x80);
        }
      }
      if (lVar22 < lVar5) {
        puVar21 = (undefined8 *)(lVar11 + (lVar8 + lVar16 * lVar22) * 8);
        do {
          uVar25 = *puVar21;
          puVar21 = puVar21 + lVar16;
          *(undefined8 *)(lVar13 + lVar22 * 8) = uVar25;
          lVar5 = *(long *)(param_2 + 0x80);
          lVar22 = lVar22 + 1;
        } while (lVar22 < lVar5);
      }
      lVar8 = lVar8 + 1;
      lVar13 = lVar13 + lVar19 * 8;
    } while (lVar8 < *(long *)(param_2 + 0x88));
  }
  if (*(char *)(param_2 + 0x45) == '\0') {
    if (*(char *)(param_2 + 0x46) != '\0') {
      FUN_0070f3e4(param_2 + 0x18,param_3[2],param_3[1]);
      lVar11 = *(long *)(param_2 + 0x20);
      if ((0 < lVar11) && (lVar16 = *(long *)(param_2 + 0x28), 0 < lVar16)) {
        lVar8 = *(long *)(param_2 + 0x18);
        lVar19 = 0;
        lVar13 = lVar11 * 8;
        do {
          if (0 < lVar11) {
            lVar16 = 0;
            do {
              uVar25 = 0x3ff0000000000000;
              if (lVar19 != lVar16) {
                uVar25 = 0;
              }
              *(undefined8 *)(lVar8 + lVar16 * 8) = uVar25;
              lVar11 = *(long *)(param_2 + 0x20);
              lVar16 = lVar16 + 1;
            } while (lVar16 < lVar11);
            lVar16 = *(long *)(param_2 + 0x28);
          }
          lVar19 = lVar19 + 1;
          lVar8 = lVar8 + lVar13;
        } while (lVar19 < lVar16);
      }
      plStack_80 = param_1 + 3;
      local_78 = 0;
      local_70 = param_1[2];
      if (param_1[1] <= param_1[2]) {
        local_70 = param_1[1];
      }
      uStack_68 = 0;
      local_88 = param_1;
      FUN_00a52940(&local_88,param_2 + 0x18,param_1 + 0x17,0);
    }
  }
  else {
    plStack_80 = param_1 + 3;
    local_78 = 0;
    local_70 = param_1[2];
    if (param_1[1] <= param_1[2]) {
      local_70 = param_1[1];
    }
    uStack_68 = 0;
    local_88 = param_1;
    FUN_00a52204(&local_88,param_2 + 0x18,param_1 + 0x17);
  }
  if ((*(char *)(param_2 + 0x43) != '\0') || (*(char *)(param_2 + 0x44) != '\0')) {
    FUN_00a564d0(param_2,param_1 + 5);
  }
LAB_00a518a8:
  return lVar2 < lVar3;
}


// ==== 00a518f8  FUN_00a518f8  size=1112

bool FUN_00a518f8(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long *local_78;
  long *plStack_70;
  undefined1 local_68;
  long local_60;
  undefined8 uStack_58;
  
  lVar1 = param_3[1];
  lVar2 = param_3[2];
  if (lVar1 <= lVar2) goto LAB_00a51d04;
  puVar20 = (undefined8 *)*param_3;
  if ((param_1[1] != lVar1) || (lVar14 = lVar1, lVar19 = lVar2, param_1[2] != lVar2)) {
    FUN_0070f3e4(param_1,lVar1,lVar2);
    lVar14 = param_1[1];
    lVar19 = param_1[2];
  }
  puVar9 = (undefined8 *)*param_1;
  uVar11 = lVar14 * lVar19;
  uVar13 = uVar11;
  if ((long)uVar11 < 0) {
    uVar13 = uVar11 + 1;
  }
  uVar13 = uVar13 & 0xfffffffffffffffe;
  if (1 < (long)uVar11) {
    lVar14 = 0;
    puVar4 = puVar9;
    puVar7 = puVar20;
    do {
      uVar23 = *puVar7;
      lVar14 = lVar14 + 2;
      puVar4[1] = puVar7[1];
      *puVar4 = uVar23;
      puVar4 = puVar4 + 2;
      puVar7 = puVar7 + 2;
    } while (lVar14 < (long)uVar13);
  }
  if ((long)uVar13 < (long)uVar11) {
    uVar15 = (long)uVar11 % 2;
    uVar5 = uVar13;
    if ((3 < uVar15) &&
       ((puVar20 + uVar11 <= puVar9 + uVar13 || (puVar9 + uVar11 <= puVar20 + uVar13)))) {
      uVar17 = uVar15 & 0xfffffffffffffffc;
      uVar5 = uVar13 + uVar17;
      puVar7 = puVar9 + uVar13 + 2;
      puVar4 = puVar20 + uVar13 + 2;
      uVar13 = uVar17;
      do {
        puVar3 = puVar4 + -1;
        uVar23 = puVar4[-2];
        uVar22 = puVar4[1];
        uVar21 = *puVar4;
        uVar13 = uVar13 - 4;
        puVar4 = puVar4 + 4;
        puVar7[-1] = *puVar3;
        puVar7[-2] = uVar23;
        puVar7[1] = uVar22;
        *puVar7 = uVar21;
        puVar7 = puVar7 + 4;
      } while (uVar13 != 0);
      if (uVar15 == uVar17) goto LAB_00a51a34;
    }
    lVar14 = uVar11 - uVar5;
    puVar9 = puVar9 + uVar5;
    puVar20 = puVar20 + uVar5;
    do {
      lVar14 = lVar14 + -1;
      *puVar9 = *puVar20;
      puVar9 = puVar9 + 1;
      puVar20 = puVar20 + 1;
    } while (lVar14 != 0);
  }
LAB_00a51a34:
  FUN_00a52d0c(param_1);
  uVar13 = param_3[2];
  lVar14 = *param_1;
  lVar19 = param_1[1];
  if (uVar13 != 0) {
    lVar10 = 0;
    if (uVar13 != 0) {
      lVar10 = 0x7fffffffffffffff / (long)uVar13;
    }
    if (lVar10 < (long)uVar13) {
      uVar23 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar23,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  FUN_0070f3e4(param_2 + 0xf,uVar13,uVar13);
  if ((param_2[0x10] != uVar13) || (uVar11 = uVar13, param_2[0x11] != uVar13)) {
    FUN_0070f3e4(param_2 + 0xf,uVar13,uVar13);
    uVar13 = param_2[0x10];
    uVar11 = param_2[0x11];
  }
  if (0 < (long)uVar11) {
    lVar18 = param_2[0xf];
    lVar12 = 0;
    lVar10 = 0;
    uVar11 = 0;
    puVar20 = (undefined8 *)(lVar14 + 0x10);
    puVar9 = (undefined8 *)(lVar18 + 0x10);
    uVar5 = uVar13;
    lVar16 = lVar18;
    do {
      uVar15 = uVar5;
      if ((long)uVar11 <= (long)uVar5) {
        uVar15 = uVar11;
      }
      if ((long)uVar15 < 1) {
        uVar15 = 0;
        if (-1 < (long)-uVar5) goto LAB_00a51bf0;
      }
      else {
        if (uVar15 < 4) {
LAB_00a51b44:
          uVar17 = 0;
LAB_00a51b48:
          if ((long)uVar11 <= (long)uVar5) {
            uVar5 = uVar11;
          }
          lVar6 = uVar5 - uVar17;
          puVar4 = (undefined8 *)(lVar14 + (uVar17 + lVar10) * 8);
          puVar7 = (undefined8 *)(lVar18 + (uVar17 + lVar12) * 8);
          do {
            lVar6 = lVar6 + -1;
            *puVar7 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar7 = puVar7 + 1;
          } while (lVar6 != 0);
        }
        else {
          uVar17 = lVar18 + uVar13 * uVar11 * 8;
          uVar8 = lVar14 + lVar19 * uVar11 * 8;
          if ((uVar17 < uVar8 + uVar15 * 8) && (uVar8 < uVar17 + uVar15 * 8)) goto LAB_00a51b44;
          uVar8 = uVar5;
          if ((long)uVar11 <= (long)uVar5) {
            uVar8 = uVar11;
          }
          uVar17 = uVar15 & 0xfffffffffffffffc;
          uVar8 = uVar8 & 0xfffffffffffffffc;
          puVar4 = puVar20;
          puVar7 = puVar9;
          do {
            puVar3 = puVar4 + -1;
            uVar23 = puVar4[-2];
            uVar22 = puVar4[1];
            uVar21 = *puVar4;
            uVar8 = uVar8 - 4;
            puVar4 = puVar4 + 4;
            puVar7[-1] = *puVar3;
            puVar7[-2] = uVar23;
            puVar7[1] = uVar22;
            *puVar7 = uVar21;
            puVar7 = puVar7 + 4;
          } while (uVar8 != 0);
          if (uVar15 != uVar17) goto LAB_00a51b48;
        }
        uVar5 = param_2[0x10];
        if ((long)uVar5 <= (long)uVar15) goto LAB_00a51bf0;
      }
      *(undefined8 *)(lVar18 + (uVar15 + uVar15 * uVar13) * 8) =
           *(undefined8 *)(lVar14 + (uVar15 + uVar15 * lVar19) * 8);
      while( true ) {
        uVar5 = param_2[0x10];
        uVar15 = uVar15 + 1;
LAB_00a51bf0:
        if ((long)uVar5 <= (long)uVar15) break;
        *(undefined8 *)(lVar16 + uVar15 * 8) = 0;
      }
      uVar11 = uVar11 + 1;
      puVar9 = puVar9 + uVar13;
      puVar20 = puVar20 + lVar19;
      lVar10 = lVar10 + lVar19;
      lVar12 = lVar12 + uVar13;
      lVar16 = lVar16 + uVar13 * 8;
    } while ((long)uVar11 < param_2[0x11]);
  }
  if (*(char *)((long)param_2 + 0x43) == '\0') {
    if (*(char *)((long)param_2 + 0x44) != '\0') {
      FUN_0070f3e4(param_2,param_3[1],param_3[2]);
      lVar14 = param_2[1];
      if ((0 < lVar14) && (lVar19 = param_2[2], 0 < lVar19)) {
        lVar12 = *param_2;
        lVar10 = 0;
        lVar16 = lVar14 * 8;
        do {
          if (0 < lVar14) {
            lVar19 = 0;
            do {
              uVar23 = 0x3ff0000000000000;
              if (lVar10 != lVar19) {
                uVar23 = 0;
              }
              *(undefined8 *)(lVar12 + lVar19 * 8) = uVar23;
              lVar14 = param_2[1];
              lVar19 = lVar19 + 1;
            } while (lVar19 < lVar14);
            lVar19 = param_2[2];
          }
          lVar10 = lVar10 + 1;
          lVar12 = lVar12 + lVar16;
        } while (lVar10 < lVar19);
      }
      plStack_70 = param_1 + 3;
      local_68 = 0;
      local_60 = param_1[2];
      if (param_1[1] <= param_1[2]) {
        local_60 = param_1[1];
      }
      uStack_58 = 0;
      local_78 = param_1;
      FUN_00a56d74(&local_78,param_2,param_1 + 0x14,0);
    }
  }
  else {
    plStack_70 = param_1 + 3;
    local_68 = 0;
    local_60 = param_1[2];
    if (param_1[1] <= param_1[2]) {
      local_60 = param_1[1];
    }
    uStack_58 = 0;
    local_78 = param_1;
    FUN_00a56630(&local_78,param_2,param_1 + 0x14);
  }
  if ((*(char *)((long)param_2 + 0x45) != '\0') || (*(char *)((long)param_2 + 0x46) != '\0')) {
    FUN_00a564d0(param_2 + 3,param_1 + 5);
  }
LAB_00a51d04:
  return lVar2 < lVar1;
}


// ==== 00a51d50  FUN_00a51d50  size=312

/* WARNING: Removing unreachable block (ram,0x00a51da0) */

void FUN_00a51d50(long *param_1,long param_2,long param_3,double *param_4,double *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  lVar1 = *param_1;
  lVar3 = param_1[1] * param_2;
  lVar2 = param_1[1] * param_3;
  dVar6 = *(double *)(lVar1 + (lVar2 + param_2) * 8);
  dVar9 = *(double *)(lVar1 + (lVar3 + param_3) * 8);
  dVar7 = *(double *)(lVar1 + (lVar3 + param_2) * 8);
  dVar8 = *(double *)(lVar1 + (lVar2 + param_3) * 8);
  if (2.2250738585072014e-308 <= ABS(dVar9 - dVar6)) {
    dVar5 = (dVar8 + dVar7) / (dVar9 - dVar6);
    dVar10 = SQRT(dVar5 * dVar5 + 1.0);
    dVar4 = 1.0 / dVar10;
    dVar5 = dVar5 / dVar10;
    if (dVar4 == 0.0) goto LAB_00a51dcc;
  }
  else {
    dVar5 = 1.0;
    dVar4 = 0.0;
LAB_00a51dcc:
    if (dVar5 == 1.0) goto LAB_00a51df0;
  }
  dVar10 = dVar4 * dVar6;
  dVar7 = dVar4 * dVar9 + dVar7 * dVar5;
  dVar6 = dVar4 * dVar8 + dVar6 * dVar5;
  dVar8 = dVar5 * dVar8 - dVar10;
LAB_00a51df0:
  dVar9 = ABS(dVar6);
  if (2.2250738585072014e-308 <= dVar9 + dVar9) {
    dVar8 = (dVar7 - dVar8) / (dVar9 + dVar9);
    dVar7 = SQRT(dVar8 * dVar8 + 1.0);
    if (dVar8 <= 0.0) {
      dVar7 = -dVar7;
    }
    dVar7 = 1.0 / (dVar8 + dVar7);
    dVar8 = 1.0;
    if (dVar7 <= 0.0) {
      dVar8 = -1.0;
    }
    dVar10 = 1.0 / SQRT(dVar7 * dVar7 + 1.0);
    dVar6 = ABS(dVar7) * (dVar6 / dVar9) * -dVar8 * dVar10;
  }
  else {
    dVar6 = 0.0;
    dVar10 = 1.0;
  }
  *param_5 = dVar10;
  param_5[1] = dVar6;
  *param_4 = dVar4 * dVar6 + dVar10 * dVar5;
  param_4[1] = dVar4 * dVar10 - dVar5 * dVar6;
  return;
}


// ==== 00a51e88  FUN_00a51e88  size=124

void FUN_00a51e88(long param_1,long param_2)

{
  long *plVar1;
  
  plVar1 = (long *)(param_2 + 0x60);
  if ((*plVar1 != *(long *)(param_1 + 8)) ||
     (*(long *)(param_2 + 0x58) != *(long *)(param_1 + 0x10))) {
    FUN_00a51210(param_1);
    FUN_00a51f04(param_1,*(undefined8 *)(param_2 + 0x60),*(undefined8 *)(param_2 + 0x58));
  }
  if (*(char *)(param_2 + 0x45) == '\0') {
    if (*(char *)(param_2 + 0x46) == '\0') goto LAB_00a51ef0;
    plVar1 = (long *)(param_2 + 0x58);
  }
  FUN_00a520cc(param_1 + 0xb8,*plVar1);
LAB_00a51ef0:
  FUN_0070f3e4(param_1 + 0xa0,*(undefined8 *)(param_2 + 0x60),*(undefined8 *)(param_2 + 0x58));
  return;
}


// ==== 00a51f04  FUN_00a51f04  size=236

void FUN_00a51f04(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00a51f2c to 00a51f2f has its CatchHandler @ 00a520bc */
  FUN_0070f3e4();
  param_1[3] = 0;
  lVar1 = param_3;
  if (param_2 <= param_3) {
    lVar1 = param_2;
  }
  param_1[4] = 0;
                    /* try { // try from 00a51f44 to 00a51f53 has its CatchHandler @ 00a520ac */
  FUN_00a4fec0(param_1 + 3,lVar1,lVar1,1);
  param_1[5] = 0;
  param_1[6] = 0;
                    /* try { // try from 00a51f64 to 00a51f6b has its CatchHandler @ 00a5209c */
  FUN_00a52168(param_1 + 5,(long)(int)param_3);
  param_1[7] = 0;
  param_1[8] = 0;
                    /* try { // try from 00a51f78 to 00a51f8b has its CatchHandler @ 00a5208c */
  FUN_00a4ff60(param_1 + 7,param_3,1,param_3);
  param_1[9] = 0;
  param_1[10] = 0;
                    /* try { // try from 00a51f98 to 00a51fa3 has its CatchHandler @ 00a5207c */
  FUN_00a520cc(param_1 + 9,param_3);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
                    /* try { // try from 00a51fb0 to 00a51fbb has its CatchHandler @ 00a5206c */
  FUN_00a520cc(param_1 + 0xb,param_3);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
                    /* try { // try from 00a51fc8 to 00a51fd3 has its CatchHandler @ 00a51ff0 */
  FUN_00a520cc(param_1 + 0xd,param_3);
  *(undefined2 *)(param_1 + 0xf) = 0;
  return;
}


// ==== 00a52204  FUN_00a52204  size=1852

void FUN_00a52204(long *param_1,long *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  void *pvVar13;
  long lVar14;
  undefined8 uVar15;
  long local_d0;
  long lStack_c8;
  long *local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long *plStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  FUN_00a520cc(param_3,*(undefined8 *)(*param_1 + 8));
  puVar11 = (undefined8 *)*param_2;
  lVar6 = param_1[3];
  uVar2 = ((undefined8 *)*param_1)[1];
  if ((puVar11 != *(undefined8 **)*param_1) || (uVar1 = param_2[1], uVar1 != uVar2)) {
    FUN_0070f3e4(param_2,uVar2,uVar2);
    lVar14 = param_2[1];
    lVar3 = param_2[2];
    lVar7 = *param_2;
    if (0x30 < lVar6) {
      if (0 < lVar14 && 0 < lVar3) {
        lVar6 = 0;
        lVar5 = lVar14 * 8;
        do {
          if (0 < lVar14) {
            lVar3 = 0;
            do {
              uVar15 = 0x3ff0000000000000;
              if (lVar6 != lVar3) {
                uVar15 = 0;
              }
              *(undefined8 *)(lVar7 + lVar3 * 8) = uVar15;
              lVar14 = param_2[1];
              lVar3 = lVar3 + 1;
            } while (lVar3 < lVar14);
            lVar3 = param_2[2];
          }
          lVar6 = lVar6 + 1;
          lVar7 = lVar7 + lVar5;
        } while (lVar6 < lVar3);
      }
      FUN_00a52940(param_1,param_2,param_3,1);
      return;
    }
    if (0 < lVar14 && 0 < lVar3) {
      lVar5 = 0;
      lVar9 = lVar14 * 8;
      do {
        if (0 < lVar14) {
          lVar3 = 0;
          do {
            uVar15 = 0x3ff0000000000000;
            if (lVar5 != lVar3) {
              uVar15 = 0;
            }
            *(undefined8 *)(lVar7 + lVar3 * 8) = uVar15;
            lVar14 = param_2[1];
            lVar3 = lVar3 + 1;
          } while (lVar3 < lVar14);
          lVar3 = param_2[2];
        }
        lVar5 = lVar5 + 1;
        lVar7 = lVar7 + lVar9;
      } while (lVar5 < lVar3);
    }
    if (lVar6 < 1) {
      return;
    }
    lVar14 = lVar6 * 8;
    lVar7 = lVar6 + 1;
    lVar6 = -lVar6;
    do {
      lVar14 = lVar14 + -8;
      local_b8 = (long *)*param_1;
      lVar3 = param_1[4];
      local_a8 = lVar7 + -2;
      lVar5 = local_b8[1];
      lStack_90 = lVar6 + (lVar5 - lVar3) + 1;
      local_88 = lStack_90;
      if ((char)param_1[2] == '\0') {
        local_68 = param_2[1];
        local_78 = lVar7 + ((local_68 + lVar3) - lVar5) + -2;
        lStack_70 = lVar7 + ((param_2[2] + lVar3) - lVar5) + -2;
        local_98 = *param_2 + local_78 * 8 + lStack_70 * local_68 * 8;
        lStack_a0 = local_b8[1];
        lStack_b0 = lVar7 + lVar3 + -1;
        lStack_c8 = lVar6 + (lStack_a0 - lVar3);
        local_d0 = *local_b8 + lStack_b0 * 8 + lStack_a0 * local_a8 * 8;
        plStack_80 = param_2;
        FUN_00a54778(&local_98,&local_d0,*(long *)param_1[1] + lVar14,*param_3);
      }
      else {
        local_68 = param_2[1];
        local_78 = lVar7 + ((local_68 + lVar3) - lVar5) + -2;
        lStack_70 = lVar7 + ((param_2[2] + lVar3) - lVar5) + -2;
        local_98 = *param_2 + local_78 * 8 + lStack_70 * local_68 * 8;
        lStack_a0 = local_b8[1];
        lStack_b0 = lVar7 + lVar3 + -1;
        lStack_c8 = lVar6 + (lStack_a0 - lVar3);
        local_d0 = *local_b8 + lStack_b0 * 8 + lStack_a0 * local_a8 * 8;
        plStack_80 = param_2;
        FUN_00a5421c(&local_98,&local_d0,*(long *)param_1[1] + lVar14,*param_3);
      }
      lVar7 = lVar7 + -1;
      lVar6 = lVar6 + 1;
    } while (1 < lVar7);
    return;
  }
  uVar4 = param_2[2];
  uVar2 = uVar4;
  if ((long)uVar1 <= (long)uVar4) {
    uVar2 = uVar1;
  }
  if ((long)uVar2 < 1) goto LAB_00a5258c;
  if (uVar2 == 1) {
    uVar8 = 0;
LAB_00a5255c:
    lVar7 = uVar2 - uVar8;
    puVar11 = puVar11 + uVar8 * (uVar1 + 1);
    do {
      *puVar11 = 0x3ff0000000000000;
      lVar7 = lVar7 + -1;
      puVar11 = puVar11 + uVar1 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar4 = 0;
    uVar8 = uVar2 & 0xfffffffffffffffe;
    puVar10 = puVar11;
    do {
      uVar4 = uVar4 + 2;
      *puVar10 = 0x3ff0000000000000;
      puVar10[uVar1 + 1] = 0x3ff0000000000000;
      puVar10 = puVar10 + uVar1 * 2 + 2;
    } while (uVar8 != uVar4);
    if (uVar2 != uVar8) goto LAB_00a5255c;
  }
  puVar11 = (undefined8 *)*param_2;
  uVar1 = param_2[1];
  uVar4 = param_2[2];
LAB_00a5258c:
  if (0 < (long)uVar4) {
    lVar7 = 1;
    uVar2 = uVar1;
    while( true ) {
      if ((long)(lVar7 - 1U) <= (long)uVar2) {
        uVar2 = lVar7 - 1U;
      }
      if (0 < (long)uVar2) {
        memset(puVar11,0,uVar2 << 3);
        uVar4 = param_2[2];
      }
      if ((long)uVar4 <= lVar7) break;
      uVar2 = param_2[1];
      puVar11 = puVar11 + uVar1;
      lVar7 = lVar7 + 1;
    }
  }
  if (0 < lVar6) {
    lVar3 = lVar6 * 8;
    lVar7 = lVar6 + 1;
    lVar14 = -lVar6;
    do {
      lVar3 = lVar3 + -8;
      local_b8 = (long *)*param_1;
      lVar5 = param_1[4];
      lVar12 = lVar7 + -2;
      lVar9 = local_b8[1];
      lStack_90 = lVar14 + (lVar9 - lVar5) + 1;
      local_a8 = lVar12;
      local_88 = lStack_90;
      if ((char)param_1[2] == '\0') {
        local_68 = param_2[1];
        local_78 = lVar7 + ((local_68 + lVar5) - lVar9) + -2;
        lStack_70 = lVar7 + ((param_2[2] + lVar5) - lVar9) + -2;
        local_98 = *param_2 + local_78 * 8 + lStack_70 * local_68 * 8;
        lStack_a0 = local_b8[1];
        lStack_b0 = lVar7 + lVar5 + -1;
        lStack_c8 = lVar14 + (lStack_a0 - lVar5);
        local_d0 = *local_b8 + lStack_b0 * 8 + lStack_a0 * lVar12 * 8;
        plStack_80 = param_2;
        FUN_00a54778(&local_98,&local_d0,*(long *)param_1[1] + lVar3,*param_3);
      }
      else {
        local_68 = param_2[1];
        local_78 = lVar7 + ((local_68 + lVar5) - lVar9) + -2;
        lStack_70 = lVar7 + ((param_2[2] + lVar5) - lVar9) + -2;
        local_98 = *param_2 + local_78 * 8 + lStack_70 * local_68 * 8;
        lStack_a0 = local_b8[1];
        lStack_b0 = lVar7 + lVar5 + -1;
        lStack_c8 = lVar14 + (lStack_a0 - lVar5);
        local_d0 = *local_b8 + lStack_b0 * 8 + lStack_a0 * lVar12 * 8;
        plStack_80 = param_2;
        FUN_00a5421c(&local_98,&local_d0,*(long *)param_1[1] + lVar3,*param_3);
      }
      lVar5 = *(long *)(*param_1 + 8);
      pvVar13 = (void *)(*param_2 + param_2[1] * lVar12 * 8 + (lVar7 + (param_2[1] - lVar5)) * 8 +
                        -8);
      uVar2 = lVar14 + lVar5;
      uVar1 = (ulong)pvVar13 >> 3 & 1;
      if ((long)uVar2 <= (long)uVar1 || ((ulong)pvVar13 & 7) != 0) {
        uVar1 = uVar2;
      }
      uVar4 = lVar14 + (lVar5 - uVar1);
      uVar8 = uVar4;
      if ((long)uVar4 < 0) {
        uVar8 = uVar4 + 1;
      }
      if (0 < (long)uVar1) {
        memset(pvVar13,0,uVar1 << 3);
      }
      lVar9 = (uVar8 & 0xfffffffffffffffe) + uVar1;
      if (1 < (long)uVar4) {
        lVar12 = lVar9;
        if (lVar9 <= (long)(uVar1 + 2)) {
          lVar12 = uVar1 + 2;
        }
        memset((void *)((long)pvVar13 + uVar1 * 8),0,
               (lVar12 + ~uVar1) * 8 + 0x10 & 0xfffffffffffffff0);
      }
      if (lVar9 < (long)uVar2) {
        memset((void *)((long)pvVar13 + lVar9 * 8),0,
               (lVar14 + ((lVar5 - uVar1) - (uVar8 & 0xfffffffffffffffe))) * 8);
      }
      lVar7 = lVar7 + -1;
      lVar14 = lVar14 + 1;
    } while (1 < lVar7);
  }
  lVar7 = *(long *)(*param_1 + 8);
  if (lVar6 < lVar7) {
    lVar14 = 0;
    lVar3 = -1;
    do {
      uVar2 = lVar7 + lVar3;
      pvVar13 = (void *)(*param_2 + param_2[1] * lVar14 * 8 + (lVar14 + (param_2[1] - lVar7)) * 8 +
                        8);
      uVar1 = (ulong)pvVar13 >> 3 & 1;
      if ((long)uVar2 <= (long)uVar1 || ((ulong)pvVar13 & 7) != 0) {
        uVar1 = uVar2;
      }
      uVar8 = uVar2 - uVar1;
      uVar4 = uVar8;
      if ((long)uVar8 < 0) {
        uVar4 = uVar8 + 1;
      }
      if (0 < (long)uVar1) {
        memset(pvVar13,0,uVar1 << 3);
      }
      lVar5 = (uVar4 & 0xfffffffffffffffe) + uVar1;
      if (1 < (long)uVar8) {
        lVar9 = lVar5;
        if (lVar5 <= (long)(uVar1 + 2)) {
          lVar9 = uVar1 + 2;
        }
        memset((void *)((long)pvVar13 + uVar1 * 8),0,
               (lVar9 + ~uVar1) * 8 + 0x10 & 0xfffffffffffffff0);
      }
      if (lVar5 < (long)uVar2) {
        memset((void *)((long)pvVar13 + lVar5 * 8),0,
               (((lVar7 + lVar3) - uVar1) + ((long)uVar4 >> 1) * -2) * 8);
      }
      lVar14 = lVar14 + 1;
      lVar3 = lVar3 + -1;
      lVar7 = *(long *)(*param_1 + 8);
    } while (lVar14 < lVar7 - lVar6);
  }
  return;
}


// ==== 00a52940  FUN_00a52940  size=972

void FUN_00a52940(undefined8 *param_1,long *param_2,undefined8 *param_3,ulong param_4)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long local_d8;
  long lStack_d0;
  long *local_c0;
  ulong uStack_b8;
  long local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long *local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long lStack_60;
  long local_58;
  long *plStack_50;
  long local_48;
  ulong local_40;
  long local_38;
  
  if ((param_4 & 1) == 0) {
    bVar2 = false;
    lVar4 = param_1[3];
    lVar3 = param_2[2];
  }
  else {
    bVar2 = *(char *)(param_1 + 2) == '\0';
    lVar4 = param_1[3];
    lVar3 = param_2[2];
  }
  if ((lVar4 < 0x30) || (lVar3 < 2)) {
    FUN_00a520cc(param_3);
    lVar4 = param_1[3];
    if (0 < lVar4) {
      if (bVar2) {
        lVar3 = 0;
        lVar7 = -1;
        do {
          local_88 = (long *)*param_1;
          local_38 = param_2[1];
          local_78 = lVar4 + lVar7;
          if (*(char *)(param_1 + 2) != '\0') {
            local_78 = lVar3;
          }
          lStack_60 = (local_88[1] - param_1[4]) - local_78;
          local_48 = local_38 - lStack_60;
          local_40 = param_2[2] - lStack_60;
          local_68 = *param_2 + local_48 * 8 + local_40 * local_38 * 8;
          local_70 = local_88[1];
          local_80 = local_78 + param_1[4] + 1;
          lStack_98 = local_70 - local_80;
          local_a0 = *local_88 + local_80 * 8 + local_70 * local_78 * 8;
          local_58 = lStack_60;
          plStack_50 = param_2;
          FUN_00a54778(&local_68,&local_a0,*(long *)param_1[1] + local_78 * 8,*param_3);
          lVar4 = param_1[3];
          lVar3 = lVar3 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar3 < lVar4);
      }
      else {
        lVar3 = 0;
        lVar7 = -1;
        do {
          local_88 = (long *)*param_1;
          local_38 = param_2[1];
          local_58 = param_2[2];
          local_78 = lVar4 + lVar7;
          if (*(char *)(param_1 + 2) != '\0') {
            local_78 = lVar3;
          }
          lStack_60 = (local_88[1] - param_1[4]) - local_78;
          local_48 = local_38 - lStack_60;
          local_40 = 0;
          local_68 = *param_2 + local_48 * 8;
          local_70 = local_88[1];
          local_80 = local_78 + param_1[4] + 1;
          lStack_98 = local_70 - local_80;
          local_a0 = *local_88 + local_80 * 8 + local_70 * local_78 * 8;
          plStack_50 = param_2;
          FUN_00a54778(&local_68,&local_a0,*(long *)param_1[1] + local_78 * 8,*param_3);
          lVar4 = param_1[3];
          lVar3 = lVar3 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar3 < lVar4);
      }
    }
  }
  else {
    if (lVar4 < 0x60) {
      uVar1 = (int)lVar4 + 1;
      lVar3 = (long)((ulong)(uint)(int)(char)((char)uVar1 + (char)((uVar1 & 0x80) >> 7)) << 0x20) >>
              0x21;
    }
    else {
      lVar3 = 0x30;
    }
    uVar5 = 0;
    if (bVar2) {
      do {
        if (*(char *)(param_1 + 2) == '\0') {
          uVar6 = (lVar4 - uVar5) - lVar3;
          lStack_d0 = lVar4 - uVar5;
          uStack_b8 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_d0 = uVar5 + lVar3;
          uStack_b8 = uVar5;
          if (lVar4 <= (long)(uVar5 + lVar3)) {
            lStack_d0 = lVar4;
          }
        }
        uVar5 = uVar5 + lVar3;
        plStack_50 = (long *)*param_1;
        lStack_d0 = lStack_d0 - uStack_b8;
        local_48 = param_1[4] + uStack_b8;
        lStack_60 = plStack_50[1] - local_48;
        local_68 = *plStack_50 + local_48 * 8 + plStack_50[1] * uStack_b8 * 8;
        local_38 = plStack_50[1];
        local_70 = param_2[1];
        local_80 = (local_48 + local_70) - plStack_50[1];
        lStack_98 = (plStack_50[1] - param_1[4]) - uStack_b8;
        local_a0 = *param_2 + local_80 * 8 + local_70 * local_80 * 8;
        local_c0 = (long *)param_1[1];
        local_d8 = *local_c0 + uStack_b8 * 8;
        local_a8 = local_c0[1];
        local_90 = lStack_98;
        local_88 = param_2;
        local_78 = local_80;
        local_58 = lStack_d0;
        local_40 = uStack_b8;
        FUN_00a55128(&local_a0,&local_68,&local_d8,*(char *)(param_1 + 2) == '\0');
        lVar4 = param_1[3];
      } while ((long)uVar5 < lVar4);
    }
    else {
      do {
        if (*(char *)(param_1 + 2) == '\0') {
          uVar6 = (lVar4 - uVar5) - lVar3;
          lStack_d0 = lVar4 - uVar5;
          uStack_b8 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_d0 = uVar5 + lVar3;
          uStack_b8 = uVar5;
          if (lVar4 <= (long)(uVar5 + lVar3)) {
            lStack_d0 = lVar4;
          }
        }
        uVar5 = uVar5 + lVar3;
        plStack_50 = (long *)*param_1;
        lStack_d0 = lStack_d0 - uStack_b8;
        local_48 = param_1[4] + uStack_b8;
        lStack_60 = plStack_50[1] - local_48;
        local_68 = *plStack_50 + local_48 * 8 + plStack_50[1] * uStack_b8 * 8;
        local_38 = plStack_50[1];
        local_70 = param_2[1];
        local_90 = param_2[2];
        local_80 = (local_48 + local_70) - plStack_50[1];
        lStack_98 = (plStack_50[1] - param_1[4]) - uStack_b8;
        local_a0 = *param_2 + local_80 * 8;
        local_78 = 0;
        local_c0 = (long *)param_1[1];
        local_d8 = *local_c0 + uStack_b8 * 8;
        local_a8 = local_c0[1];
        local_88 = param_2;
        local_58 = lStack_d0;
        local_40 = uStack_b8;
        FUN_00a55128(&local_a0,&local_68,&local_d8,*(char *)(param_1 + 2) == '\0');
        lVar4 = param_1[3];
      } while ((long)uVar5 < lVar4);
    }
  }
  return;
}


