// module-slam part 68 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a13494  FUN_00a13494  [none]
//   00a137b0  FUN_00a137b0  [none]
//   00a13934  FUN_00a13934  [none]
//   00a13b64  FUN_00a13b64  [none]
//   00a13d54  FUN_00a13d54  [none]
//   00a13d84  FUN_00a13d84  [none]
//   00a13da0  FUN_00a13da0  [none]
//   00a13da8  FUN_00a13da8  [none]
//   00a13df0  FUN_00a13df0  [none]
//   00a13dfc  FUN_00a13dfc  [none]
//   00a13f1c  FUN_00a13f1c  [none]
//   00a140a0  FUN_00a140a0  [none]
//   00a14348  FUN_00a14348  [none]
//   00a14540  FUN_00a14540  [none]
//   00a14570  FUN_00a14570  [none]
//   00a1458c  FUN_00a1458c  [none]
//   00a14594  FUN_00a14594  [none]
//   00a145dc  FUN_00a145dc  [none]
//   00a145e8  FUN_00a145e8  [none]
//   00a14708  FUN_00a14708  [none]
//   00a14abc  FUN_00a14abc  [none]
//   00a14e78  FUN_00a14e78  [none]
//   00a15070  FUN_00a15070  [none]
//   00a150a0  FUN_00a150a0  [none]
//   00a150bc  FUN_00a150bc  [none]
//   00a150c4  FUN_00a150c4  [none]
//   00a1510c  FUN_00a1510c  [none]
//   00a15118  FUN_00a15118  [none]
//   00a15240  FUN_00a15240  [none]
//   00a154e0  FUN_00a154e0  [none]
//   00a15758  FUN_00a15758  [none]
//   00a15d3c  FUN_00a15d3c  [none]
//   00a15f1c  FUN_00a15f1c  [none]
//   00a160c4  FUN_00a160c4  [none]
//   00a163b4  FUN_00a163b4  [none]
//   00a165ec  FUN_00a165ec  [none]
//   00a16770  FUN_00a16770  [none]
//   00a16a48  FUN_00a16a48  [none]
//   00a16c40  FUN_00a16c40  [none]
//   00a16c70  FUN_00a16c70  [none]
//   00a16c8c  FUN_00a16c8c  [none]
//   00a16c94  FUN_00a16c94  [none]
//   00a16cdc  FUN_00a16cdc  [none]
//   00a16ce8  FUN_00a16ce8  [none]
//   00a16e10  FUN_00a16e10  [none]
//   00a17100  FUN_00a17100  [none]
//   00a17338  FUN_00a17338  [none]
//   00a17680  FUN_00a17680  [none]
//   00a1788c  FUN_00a1788c  [none]
//   00a178bc  FUN_00a178bc  [none]
//   00a178d8  FUN_00a178d8  [none]
//   00a178e0  FUN_00a178e0  [none]
//   00a17928  FUN_00a17928  [none]
//   00a17934  FUN_00a17934  [none]
//   00a17a5c  FUN_00a17a5c  [none]
//   00a1804c  FUN_00a1804c  [none]
//   00a1833c  FUN_00a1833c  [none]
//   00a18574  FUN_00a18574  [none]
//   00a185a4  FUN_00a185a4  [none]
//   00a185c0  FUN_00a185c0  [none]
//   00a18608  FUN_00a18608  [none]
//   00a18614  FUN_00a18614  [none]
//   00a18838  FUN_00a18838  [none]
//   00a189f0  FUN_00a189f0  [none]
//   00a18b74  FUN_00a18b74  [none]
//   00a194a8  FUN_00a194a8  [none]
//   00a196c0  FUN_00a196c0  [none]
//   00a198ac  FUN_00a198ac  [none]
//   00a19b80  FUN_00a19b80  [none]
//   00a19e28  FUN_00a19e28  [none]
//   00a19fd8  FUN_00a19fd8  [none]
//   00a1a230  FUN_00a1a230  [none]
//   00a1a3ec  FUN_00a1a3ec  [none]
//   00a1a6c4  FUN_00a1a6c4  [none]
//   00a1a930  FUN_00a1a930  [none]
//   00a1ab8c  FUN_00a1ab8c  [none]
//   00a1b070  FUN_00a1b070  [none]

// ==== 00a13494  FUN_00a13494  size=796

void FUN_00a13494(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  long lVar4;
  
  pdVar1 = *(double **)param_1[1];
  pdVar2 = (double *)((long *)param_1[1])[1];
  **(double **)*param_1 = **(double **)*param_1 + pdVar1[6] * pdVar2[1] + *pdVar2 * *pdVar1;
  pdVar1 = *(double **)param_1[1];
  lVar3 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 8) =
       *(double *)(*(long *)*param_1 + 8) +
       pdVar1[6] * *(double *)(lVar3 + 0x18) + *(double *)(lVar3 + 0x10) * *pdVar1;
  pdVar1 = *(double **)param_1[1];
  lVar3 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x10) =
       *(double *)(*(long *)*param_1 + 0x10) +
       pdVar1[6] * *(double *)(lVar3 + 0x28) + *(double *)(lVar3 + 0x20) * *pdVar1;
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x18) =
       *(double *)(*(long *)*param_1 + 0x18) +
       *(double *)(lVar3 + 0x38) * pdVar1[1] + *pdVar1 * *(double *)(lVar3 + 8);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x20) =
       *(double *)(*(long *)*param_1 + 0x20) +
       *(double *)(lVar3 + 0x38) * *(double *)(lVar4 + 0x18) +
       *(double *)(lVar4 + 0x10) * *(double *)(lVar3 + 8);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x28) =
       *(double *)(*(long *)*param_1 + 0x28) +
       *(double *)(lVar3 + 0x38) * *(double *)(lVar4 + 0x28) +
       *(double *)(lVar4 + 0x20) * *(double *)(lVar3 + 8);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x30) =
       *(double *)(*(long *)*param_1 + 0x30) +
       *(double *)(lVar3 + 0x40) * pdVar1[1] + *pdVar1 * *(double *)(lVar3 + 0x10);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x38) =
       *(double *)(*(long *)*param_1 + 0x38) +
       *(double *)(lVar3 + 0x40) * *(double *)(lVar4 + 0x18) +
       *(double *)(lVar4 + 0x10) * *(double *)(lVar3 + 0x10);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x40) =
       *(double *)(*(long *)*param_1 + 0x40) +
       *(double *)(lVar3 + 0x40) * *(double *)(lVar4 + 0x28) +
       *(double *)(lVar4 + 0x20) * *(double *)(lVar3 + 0x10);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x48) =
       *(double *)(*(long *)*param_1 + 0x48) +
       *(double *)(lVar3 + 0x48) * pdVar1[1] + *pdVar1 * *(double *)(lVar3 + 0x18);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x50) =
       *(double *)(*(long *)*param_1 + 0x50) +
       *(double *)(lVar3 + 0x48) * *(double *)(lVar4 + 0x18) +
       *(double *)(lVar4 + 0x10) * *(double *)(lVar3 + 0x18);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x58) =
       *(double *)(*(long *)*param_1 + 0x58) +
       *(double *)(lVar3 + 0x48) * *(double *)(lVar4 + 0x28) +
       *(double *)(lVar4 + 0x20) * *(double *)(lVar3 + 0x18);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x60) =
       *(double *)(*(long *)*param_1 + 0x60) +
       *(double *)(lVar3 + 0x50) * pdVar1[1] + *pdVar1 * *(double *)(lVar3 + 0x20);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x68) =
       *(double *)(*(long *)*param_1 + 0x68) +
       *(double *)(lVar3 + 0x50) * *(double *)(lVar4 + 0x18) +
       *(double *)(lVar4 + 0x10) * *(double *)(lVar3 + 0x20);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x70) =
       *(double *)(*(long *)*param_1 + 0x70) +
       *(double *)(lVar3 + 0x50) * *(double *)(lVar4 + 0x28) +
       *(double *)(lVar4 + 0x20) * *(double *)(lVar3 + 0x20);
  lVar3 = *(long *)param_1[1];
  pdVar1 = (double *)((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x78) =
       *(double *)(*(long *)*param_1 + 0x78) +
       *(double *)(lVar3 + 0x58) * pdVar1[1] + *pdVar1 * *(double *)(lVar3 + 0x28);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x80) =
       *(double *)(*(long *)*param_1 + 0x80) +
       *(double *)(lVar3 + 0x58) * *(double *)(lVar4 + 0x18) +
       *(double *)(lVar4 + 0x10) * *(double *)(lVar3 + 0x28);
  lVar3 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(double *)(*(long *)*param_1 + 0x88) =
       *(double *)(*(long *)*param_1 + 0x88) +
       *(double *)(lVar3 + 0x58) * *(double *)(lVar4 + 0x28) +
       *(double *)(lVar4 + 0x20) * *(double *)(lVar3 + 0x28);
  return;
}


// ==== 00a137b0  FUN_00a137b0  size=388

void FUN_00a137b0(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    dVar8 = *(double *)(lVar2 + 0x28);
    dVar5 = *(double *)(lVar2 + 0x20);
    dVar6 = *(double *)(lVar2 + 0x38);
    dVar16 = *(double *)(lVar2 + 0x30);
    dVar10 = *param_3 * dVar5 + param_3[1] * dVar8;
    dVar12 = dVar5 * param_3[2] + dVar8 * param_3[3];
    dVar15 = dVar5 * param_3[4] + dVar8 * param_3[5];
    dVar8 = *param_3 * dVar16 + param_3[1] * dVar6;
    dVar5 = param_3[2] * dVar16 + param_3[3] * dVar6;
    dVar16 = param_3[4] * dVar16 + param_3[5] * dVar6;
    uVar4 = param_1[5];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pdVar3 = (double *)param_1[7];
    dVar6 = *param_2;
    dVar7 = param_2[1];
    pdVar3[1] = pdVar3[1] - (dVar12 * dVar6 + dVar5 * dVar7);
    *pdVar3 = *pdVar3 - (dVar10 * dVar6 + dVar8 * dVar7);
    pdVar3[2] = pdVar3[2] - (dVar16 * dVar7 + dVar6 * dVar15);
    dVar7 = param_3[2];
    dVar9 = param_3[3];
    dVar11 = param_3[4];
    dVar13 = param_3[5];
    pdVar3 = (double *)param_1[6];
    dVar6 = dVar8 * dVar9 + dVar7 * dVar10;
    dVar14 = dVar8 * dVar13 + dVar11 * dVar10;
    dVar17 = dVar5 * dVar13 + dVar11 * dVar12;
    *pdVar3 = dVar8 * param_3[1] + *param_3 * dVar10 + *pdVar3;
    pdVar3[1] = dVar6 + pdVar3[1];
    pdVar3[2] = dVar14 + pdVar3[2];
    pdVar3[3] = dVar6 + pdVar3[3];
    pdVar3[4] = dVar5 * dVar9 + dVar7 * dVar12 + pdVar3[4];
    pdVar3[5] = dVar17 + pdVar3[5];
    pdVar3[6] = dVar14 + pdVar3[6];
    pdVar3[7] = dVar17 + pdVar3[7];
    pdVar3[8] = dVar16 * dVar13 + dVar11 * dVar15 + pdVar3[8];
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = 0;
    }
  }
  return;
}


// ==== 00a13934  FUN_00a13934  size=560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00a13934(long *param_1)

{
  long lVar1;
  double *pdVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  char local_80;
  double *local_70;
  double local_60;
  double dStack_58;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_80 = *(char *)param_1[4] == '\0';
  if ((bool)local_80) {
    pdVar2 = &local_b0;
  }
  else {
    pdVar2 = (double *)0x0;
  }
  plVar3 = (long *)param_1[7];
  FUN_009ef3ac(&local_c0,plVar3[9],plVar3[10],*plVar3 + 0x10,plVar3 + 6,plVar3[8],0,0,pdVar2);
  lVar4 = *param_1;
  local_70 = &local_60;
  local_60 = local_c0 * *(double *)(lVar4 + 0x10) + dStack_b8 * *(double *)(lVar4 + 0x18);
  dStack_58 = local_c0 * *(double *)(lVar4 + 0x20) + dStack_b8 * *(double *)(lVar4 + 0x28);
  dVar9 = local_60 * local_c0 + dStack_58 * dStack_b8;
  if (param_1[1] == 0) {
    FUN_00a13f1c(param_1 + 3,&local_c0,&local_b0);
    dVar5 = dVar9 * 0.5;
    uVar10 = 0;
  }
  else {
    dVar5 = *(double *)(param_1[1] + 0x28);
    dVar7 = dVar9 / dVar5;
    if (dVar9 <= dVar5 * 9.0) {
      if (DAT_004183f8 <= dVar7) {
        dVar7 = 0.0;
        dVar9 = DAT_00417eb0;
      }
      else {
        dVar8 = (1.0 / dVar5) / DAT_00418b90;
        dVar9 = dVar7 / DAT_00418b90 + 1.0;
        dVar7 = dVar8 * dVar9;
        dVar7 = (dVar9 * (dVar7 + dVar7) + dVar9 * dVar9 * dVar8) * DAT_00418fe0;
        dVar9 = (1.0 - dVar9 * dVar9 * dVar9) * DAT_00418e88;
      }
      dVar7 = SQRT(dVar5 * dVar7 + dVar5 * dVar7);
      if (local_80 != '\0') {
        local_b0 = local_b0 * dVar7;
        dStack_a8 = dStack_a8 * dVar7;
        dStack_a0 = dStack_a0 * dVar7;
        dStack_98 = dStack_98 * dVar7;
        local_90 = local_90 * dVar7;
        dStack_88 = dStack_88 * dVar7;
      }
      dVar5 = dVar5 * dVar9;
      uVar10 = 0;
      local_c0 = dVar7 * local_c0;
      dStack_b8 = dVar7 * dStack_b8;
      FUN_00a13f1c(param_1 + 3,&local_c0,&local_b0);
    }
    else if (DAT_004183f8 <= dVar7) {
      dVar5 = dVar5 * DAT_00417eb0;
      uVar10 = 0;
    }
    else {
      dVar9 = dVar7 / DAT_00418b90 + 1.0;
      dVar5 = dVar5 * (1.0 - dVar9 * dVar9 * dVar9) * DAT_00418e88;
      uVar10 = 0;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    auVar6._8_8_ = uVar10;
    auVar6._0_8_ = dVar5;
    return auVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a13b64  FUN_00a13b64  size=492

undefined1  [16] FUN_00a13b64(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double adStack_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = adStack_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x3333333333333333) <
      0x41)) {
    lVar10 = *(long *)(param_1 + 0x10);
    dVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xa0) {
      dVar13 = (double)FUN_00a140a0(lVar9);
      dVar12 = dVar12 + dVar13;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199b8b8 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a13c48:
        local_a0 = (undefined1 *)adStack_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)adStack_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a13c48;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a13c84 to 00a13c87 has its CatchHandler @ 00a13d50 */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00a13bf0:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00a13bf0;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    dVar13 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar12 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar13 = dVar13 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar12 = dVar13;
      } while (uVar6 != 0);
    }
  }
  dVar13 = (double)FUN_00a14348(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar11._0_8_ = dVar12 + dVar13;
    auVar11._8_8_ = 0;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a13d54  FUN_00a13d54  size=48

void FUN_00a13d54(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b8a0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a13d84  FUN_00a13d84  size=28

void FUN_00a13d84(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b8a0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a13da0  FUN_00a13da0  size=8

void FUN_00a13da0(long param_1)

{
  FUN_00a13dfc(param_1 + 8);
  return;
}


// ==== 00a13da8  FUN_00a13da8  size=72

long FUN_00a13da8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b8c0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b8c0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a13df0  FUN_00a13df0  size=12

undefined * FUN_00a13df0(void)

{
  return PTR_PTR_0199b8c8;
}


// ==== 00a13dfc  FUN_00a13dfc  size=288

void FUN_00a13dfc(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  lVar7 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar7 + 8);
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar10 = iVar3 << 6;
    uVar8 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 5) * -0x5555555555555555;
    lVar9 = (long)iVar10;
    do {
      uVar1 = uVar8 + lVar9 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar11 = (long)(int)uVar1;
      if ((long)(uVar8 + lVar9) < lVar11) {
        dVar12 = (double)FUN_00a13934(lVar4 + (long)iVar10 * 0x60);
        uVar6 = (long)iVar10 | 1;
        dVar13 = dVar13 + dVar12;
        if ((long)uVar6 < lVar11) {
          lVar4 = (long)iVar10 * 0x60;
          do {
            lVar4 = lVar4 + 0x60;
            dVar12 = (double)FUN_00a13934(*(long *)(lVar7 + 8) + lVar4);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + dVar12;
          } while ((long)uVar6 < lVar11);
        }
        lVar4 = *(long *)(lVar7 + 8);
        lVar5 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = uVar8 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 5) * -0x5555555555555555;
      iVar10 = iVar10 + iVar2 * 0x40;
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 00a13f1c  FUN_00a13f1c  size=388

void FUN_00a13f1c(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    dVar8 = *(double *)(lVar2 + 0x18);
    dVar5 = *(double *)(lVar2 + 0x10);
    dVar6 = *(double *)(lVar2 + 0x28);
    dVar16 = *(double *)(lVar2 + 0x20);
    dVar10 = *param_3 * dVar5 + param_3[1] * dVar8;
    dVar12 = dVar5 * param_3[2] + dVar8 * param_3[3];
    dVar15 = dVar5 * param_3[4] + dVar8 * param_3[5];
    dVar8 = *param_3 * dVar16 + param_3[1] * dVar6;
    dVar5 = param_3[2] * dVar16 + param_3[3] * dVar6;
    dVar16 = param_3[4] * dVar16 + param_3[5] * dVar6;
    uVar4 = param_1[5];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pdVar3 = (double *)param_1[7];
    dVar6 = *param_2;
    dVar7 = param_2[1];
    pdVar3[1] = pdVar3[1] - (dVar12 * dVar6 + dVar5 * dVar7);
    *pdVar3 = *pdVar3 - (dVar10 * dVar6 + dVar8 * dVar7);
    pdVar3[2] = pdVar3[2] - (dVar16 * dVar7 + dVar6 * dVar15);
    dVar7 = param_3[2];
    dVar9 = param_3[3];
    dVar11 = param_3[4];
    dVar13 = param_3[5];
    pdVar3 = (double *)param_1[6];
    dVar6 = dVar8 * dVar9 + dVar7 * dVar10;
    dVar14 = dVar8 * dVar13 + dVar11 * dVar10;
    dVar17 = dVar5 * dVar13 + dVar11 * dVar12;
    *pdVar3 = dVar8 * param_3[1] + *param_3 * dVar10 + *pdVar3;
    pdVar3[1] = dVar6 + pdVar3[1];
    pdVar3[2] = dVar14 + pdVar3[2];
    pdVar3[3] = dVar6 + pdVar3[3];
    pdVar3[4] = dVar5 * dVar9 + dVar7 * dVar12 + pdVar3[4];
    pdVar3[5] = dVar17 + pdVar3[5];
    pdVar3[6] = dVar14 + pdVar3[6];
    pdVar3[7] = dVar17 + pdVar3[7];
    pdVar3[8] = dVar16 * dVar13 + dVar11 * dVar15 + pdVar3[8];
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = 0;
    }
  }
  return;
}


// ==== 00a140a0  FUN_00a140a0  size=680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00a140a0(long *param_1)

{
  char cVar1;
  long lVar2;
  double *pdVar3;
  long *plVar4;
  long lVar5;
  double *pdVar6;
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double dStack_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  char local_c0;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  char local_80;
  double *local_70;
  double local_60;
  double dStack_58;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_c0 = *(char *)param_1[4] == '\0';
  if ((bool)local_c0) {
    pdVar3 = &local_120;
    cVar1 = *(char *)param_1[8];
  }
  else {
    pdVar3 = (double *)0x0;
    cVar1 = *(char *)param_1[8];
  }
  local_80 = cVar1 == '\0';
  if ((bool)local_80) {
    pdVar6 = &local_b0;
  }
  else {
    pdVar6 = (double *)0x0;
  }
  plVar4 = (long *)param_1[0xb];
  FUN_009ee2e0(&local_130,*plVar4 + 0x10,plVar4[9],plVar4[10],plVar4[1] + 0x10,plVar4 + 6,plVar4[8],
               pdVar3,0,0,pdVar6);
  lVar5 = *param_1;
  local_70 = &local_60;
  local_60 = local_130 * *(double *)(lVar5 + 0x10) + dStack_128 * *(double *)(lVar5 + 0x18);
  dStack_58 = local_130 * *(double *)(lVar5 + 0x20) + dStack_128 * *(double *)(lVar5 + 0x28);
  dVar11 = local_60 * local_130 + dStack_58 * dStack_128;
  if (param_1[1] == 0) {
    FUN_00a14708(param_1 + 3,&local_130,&local_120);
    dVar7 = dVar11 * 0.5;
    uVar12 = 0;
  }
  else {
    dVar7 = *(double *)(param_1[1] + 0x28);
    dVar9 = dVar11 / dVar7;
    if (dVar11 <= dVar7 * 9.0) {
      if (DAT_004183f8 <= dVar9) {
        dVar9 = 0.0;
        dVar11 = DAT_00417eb0;
      }
      else {
        dVar10 = (1.0 / dVar7) / DAT_00418b90;
        dVar11 = dVar9 / DAT_00418b90 + 1.0;
        dVar9 = dVar10 * dVar11;
        dVar9 = (dVar11 * (dVar9 + dVar9) + dVar11 * dVar11 * dVar10) * DAT_00418fe0;
        dVar11 = (1.0 - dVar11 * dVar11 * dVar11) * DAT_00418e88;
      }
      dVar9 = SQRT(dVar7 * dVar9 + dVar7 * dVar9);
      if (local_c0 != '\0') {
        local_120 = local_120 * dVar9;
        dStack_118 = dStack_118 * dVar9;
        dStack_110 = dStack_110 * dVar9;
        dStack_108 = dStack_108 * dVar9;
        local_100 = local_100 * dVar9;
        dStack_f8 = dStack_f8 * dVar9;
        dStack_f0 = dStack_f0 * dVar9;
        dStack_e8 = dStack_e8 * dVar9;
        local_e0 = local_e0 * dVar9;
        dStack_d8 = dStack_d8 * dVar9;
        dStack_d0 = dStack_d0 * dVar9;
        dStack_c8 = dStack_c8 * dVar9;
      }
      if (local_80 != '\0') {
        local_b0 = local_b0 * dVar9;
        dStack_a8 = dStack_a8 * dVar9;
        dStack_a0 = dStack_a0 * dVar9;
        dStack_98 = dStack_98 * dVar9;
        local_90 = local_90 * dVar9;
        dStack_88 = dStack_88 * dVar9;
      }
      dVar7 = dVar7 * dVar11;
      uVar12 = 0;
      local_130 = dVar9 * local_130;
      dStack_128 = dVar9 * dStack_128;
      FUN_00a14708(param_1 + 3,&local_130,&local_120);
    }
    else if (DAT_004183f8 <= dVar9) {
      dVar7 = dVar7 * DAT_00417eb0;
      uVar12 = 0;
    }
    else {
      dVar11 = dVar9 / DAT_00418b90 + 1.0;
      dVar7 = dVar7 * (1.0 - dVar11 * dVar11 * dVar11) * DAT_00418e88;
      uVar12 = 0;
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar8._8_8_ = uVar12;
  auVar8._0_8_ = dVar7;
  return auVar8;
}


// ==== 00a14348  FUN_00a14348  size=500

undefined1  [16] FUN_00a14348(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double adStack_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = adStack_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 4) * -0x70a3d70a3d70a3d7) <
      0x41)) {
    lVar10 = *(long *)(param_1 + 0x10);
    dVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 400) {
      dVar13 = (double)FUN_00a14abc(lVar9);
      dVar12 = dVar12 + dVar13;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199b8d0 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a14434:
        local_a0 = (undefined1 *)adStack_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)adStack_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a14434;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a14470 to 00a14473 has its CatchHandler @ 00a1453c */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00a143dc:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00a143dc;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    dVar13 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar12 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar13 = dVar13 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar12 = dVar13;
      } while (uVar6 != 0);
    }
  }
  dVar13 = (double)FUN_00a14e78(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar11._0_8_ = dVar12 + dVar13;
    auVar11._8_8_ = 0;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a14540  FUN_00a14540  size=48

void FUN_00a14540(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b8b8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a14570  FUN_00a14570  size=28

void FUN_00a14570(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b8b8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a1458c  FUN_00a1458c  size=8

void FUN_00a1458c(long param_1)

{
  FUN_00a145e8(param_1 + 8);
  return;
}


// ==== 00a14594  FUN_00a14594  size=72

long FUN_00a14594(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b8d8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b8d8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a145dc  FUN_00a145dc  size=12

undefined * FUN_00a145dc(void)

{
  return PTR_PTR_0199b8e0;
}


// ==== 00a145e8  FUN_00a145e8  size=288

void FUN_00a145e8(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  lVar7 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar7 + 8);
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar10 = iVar3 << 6;
    uVar8 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
    lVar9 = (long)iVar10;
    do {
      uVar1 = uVar8 + lVar9 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar11 = (long)(int)uVar1;
      if ((long)(uVar8 + lVar9) < lVar11) {
        dVar12 = (double)FUN_00a140a0(lVar4 + (long)iVar10 * 0xa0);
        uVar6 = (long)iVar10 | 1;
        dVar13 = dVar13 + dVar12;
        if ((long)uVar6 < lVar11) {
          lVar4 = (long)iVar10 * 0xa0;
          do {
            lVar4 = lVar4 + 0xa0;
            dVar12 = (double)FUN_00a140a0(*(long *)(lVar7 + 8) + lVar4);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + dVar12;
          } while ((long)uVar6 < lVar11);
        }
        lVar4 = *(long *)(lVar7 + 8);
        lVar5 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = uVar8 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
      iVar10 = iVar10 + iVar2 * 0x40;
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 00a14708  FUN_00a14708  size=948

void FUN_00a14708(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    dVar6 = *(double *)(lVar2 + 0x18);
    dVar5 = *(double *)(lVar2 + 0x10);
    dVar15 = *param_3 * dVar5 + param_3[1] * dVar6;
    dVar13 = param_3[2] * dVar5 + param_3[3] * dVar6;
    dVar12 = param_3[4] * dVar5 + param_3[5] * dVar6;
    dVar16 = param_3[6] * *(double *)(lVar2 + 0x10) + param_3[7] * *(double *)(lVar2 + 0x18);
    dVar17 = param_3[8] * *(double *)(lVar2 + 0x10) + param_3[9] * *(double *)(lVar2 + 0x18);
    dVar18 = param_3[10] * *(double *)(lVar2 + 0x10) + param_3[0xb] * *(double *)(lVar2 + 0x18);
    dVar5 = *param_3 * *(double *)(lVar2 + 0x20) + param_3[1] * *(double *)(lVar2 + 0x28);
    dVar6 = param_3[2] * *(double *)(lVar2 + 0x20) + param_3[3] * *(double *)(lVar2 + 0x28);
    dVar7 = param_3[4] * *(double *)(lVar2 + 0x20) + param_3[5] * *(double *)(lVar2 + 0x28);
    dVar8 = param_3[6] * *(double *)(lVar2 + 0x20) + param_3[7] * *(double *)(lVar2 + 0x28);
    dVar9 = param_3[8] * *(double *)(lVar2 + 0x20) + param_3[9] * *(double *)(lVar2 + 0x28);
    dVar10 = param_3[10] * *(double *)(lVar2 + 0x20) + param_3[0xb] * *(double *)(lVar2 + 0x28);
    uVar4 = param_1[0xd];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pdVar3 = (double *)param_1[0xf];
    dVar11 = *param_2;
    dVar14 = param_2[1];
    pdVar3[1] = pdVar3[1] - (dVar13 * dVar11 + dVar6 * dVar14);
    *pdVar3 = *pdVar3 - (dVar15 * dVar11 + dVar5 * dVar14);
    pdVar3[3] = pdVar3[3] - (dVar16 * dVar11 + dVar8 * dVar14);
    pdVar3[2] = pdVar3[2] - (dVar12 * dVar11 + dVar7 * dVar14);
    pdVar3[5] = pdVar3[5] - (dVar18 * dVar11 + dVar10 * dVar14);
    pdVar3[4] = pdVar3[4] - (dVar17 * dVar11 + dVar9 * dVar14);
    pdVar3 = (double *)param_1[0xe];
    dVar14 = param_3[1];
    dVar11 = *param_3;
    *pdVar3 = *pdVar3 + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[1] = pdVar3[1] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[2] = pdVar3[2] + dVar12 * dVar11 + dVar7 * dVar14;
    pdVar3[3] = pdVar3[3] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[4] = pdVar3[4] + dVar17 * dVar11 + dVar9 * dVar14;
    pdVar3[5] = pdVar3[5] + dVar18 * dVar11 + dVar10 * dVar14;
    dVar14 = param_3[3];
    dVar11 = param_3[2];
    pdVar3[6] = pdVar3[6] + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[7] = pdVar3[7] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[8] = pdVar3[8] + dVar12 * dVar11 + dVar7 * dVar14;
    pdVar3[9] = pdVar3[9] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[10] = pdVar3[10] + dVar17 * dVar11 + dVar9 * dVar14;
    pdVar3[0xb] = pdVar3[0xb] + dVar18 * dVar11 + dVar10 * dVar14;
    dVar14 = param_3[5];
    dVar11 = param_3[4];
    pdVar3[0xc] = pdVar3[0xc] + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[0xd] = pdVar3[0xd] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[0xe] = pdVar3[0xe] + dVar12 * dVar11 + dVar7 * dVar14;
    pdVar3[0xf] = pdVar3[0xf] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[0x10] = pdVar3[0x10] + dVar17 * dVar11 + dVar9 * dVar14;
    pdVar3[0x11] = pdVar3[0x11] + dVar18 * dVar11 + dVar10 * dVar14;
    dVar14 = param_3[7];
    dVar11 = param_3[6];
    pdVar3[0x12] = pdVar3[0x12] + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[0x13] = pdVar3[0x13] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[0x14] = pdVar3[0x14] + dVar12 * dVar11 + dVar7 * dVar14;
    pdVar3[0x15] = pdVar3[0x15] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[0x16] = pdVar3[0x16] + dVar17 * dVar11 + dVar9 * dVar14;
    pdVar3[0x17] = pdVar3[0x17] + dVar18 * dVar11 + dVar10 * dVar14;
    dVar14 = param_3[9];
    dVar11 = param_3[8];
    pdVar3[0x18] = pdVar3[0x18] + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[0x19] = pdVar3[0x19] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[0x1a] = pdVar3[0x1a] + dVar12 * dVar11 + dVar7 * dVar14;
    pdVar3[0x1b] = pdVar3[0x1b] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[0x1c] = pdVar3[0x1c] + dVar17 * dVar11 + dVar9 * dVar14;
    pdVar3[0x1d] = pdVar3[0x1d] + dVar18 * dVar11 + dVar10 * dVar14;
    dVar14 = param_3[0xb];
    dVar11 = param_3[10];
    pdVar3[0x1e] = pdVar3[0x1e] + dVar15 * dVar11 + dVar5 * dVar14;
    pdVar3[0x1f] = pdVar3[0x1f] + dVar13 * dVar11 + dVar6 * dVar14;
    pdVar3[0x20] = pdVar3[0x20] + dVar12 * dVar11 + dVar7 * dVar14;
    pdVar3[0x21] = pdVar3[0x21] + dVar16 * dVar11 + dVar8 * dVar14;
    pdVar3[0x22] = pdVar3[0x22] + dVar17 * dVar11 + dVar9 * dVar14;
    pdVar3[0x23] = pdVar3[0x23] + dVar18 * dVar11 + dVar10 * dVar14;
    if (*(char *)param_1[5] == '\0') {
      pdVar3 = (double *)param_1[0xc];
      dVar11 = param_3[0xe];
      dVar14 = param_3[0xf];
      pdVar3[1] = pdVar3[1] + dVar13 * dVar11 + dVar6 * dVar14;
      *pdVar3 = *pdVar3 + dVar15 * dVar11 + dVar5 * dVar14;
      dVar11 = param_3[0xe];
      dVar14 = param_3[0xf];
      pdVar3[3] = pdVar3[3] + dVar16 * dVar11 + dVar8 * dVar14;
      pdVar3[2] = pdVar3[2] + dVar12 * dVar11 + dVar7 * dVar14;
      dVar11 = param_3[0xe];
      dVar14 = param_3[0xf];
      pdVar3[5] = pdVar3[5] + dVar18 * dVar11 + dVar10 * dVar14;
      pdVar3[4] = pdVar3[4] + dVar17 * dVar11 + dVar9 * dVar14;
      dVar11 = param_3[0x10];
      dVar14 = param_3[0x11];
      pdVar3[7] = pdVar3[7] + dVar13 * dVar11 + dVar6 * dVar14;
      pdVar3[6] = pdVar3[6] + dVar15 * dVar11 + dVar5 * dVar14;
      dVar11 = param_3[0x10];
      dVar14 = param_3[0x11];
      pdVar3[9] = pdVar3[9] + dVar16 * dVar11 + dVar8 * dVar14;
      pdVar3[8] = pdVar3[8] + dVar12 * dVar11 + dVar7 * dVar14;
      dVar11 = param_3[0x10];
      dVar14 = param_3[0x11];
      pdVar3[0xb] = pdVar3[0xb] + dVar18 * dVar11 + dVar10 * dVar14;
      pdVar3[10] = pdVar3[10] + dVar17 * dVar11 + dVar9 * dVar14;
      dVar11 = param_3[0x12];
      dVar14 = param_3[0x13];
      pdVar3[0xd] = pdVar3[0xd] + dVar13 * dVar11 + dVar6 * dVar14;
      pdVar3[0xc] = pdVar3[0xc] + dVar15 * dVar11 + dVar5 * dVar14;
      dVar5 = param_3[0x12];
      dVar6 = param_3[0x13];
      pdVar3[0xf] = pdVar3[0xf] + dVar16 * dVar5 + dVar8 * dVar6;
      pdVar3[0xe] = pdVar3[0xe] + dVar12 * dVar5 + dVar7 * dVar6;
      dVar5 = param_3[0x12];
      dVar6 = param_3[0x13];
      pdVar3[0x11] = pdVar3[0x11] + dVar18 * dVar5 + dVar10 * dVar6;
      pdVar3[0x10] = pdVar3[0x10] + dVar17 * dVar5 + dVar9 * dVar6;
    }
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xd] = 0;
    }
  }
  FUN_00a13f1c(param_1 + 4,param_2,param_3 + 0xe);
  return;
}


// ==== 00a14abc  FUN_00a14abc  size=956

undefined1  [16] FUN_00a14abc(long *param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  long *plVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  double local_220;
  double dStack_218;
  double local_210;
  double dStack_208;
  double dStack_200;
  double dStack_1f8;
  double local_1f0;
  double dStack_1e8;
  double dStack_1e0;
  double dStack_1d8;
  double local_1d0;
  double dStack_1c8;
  double dStack_1c0;
  double dStack_1b8;
  char local_1b0;
  double local_1a0;
  double dStack_198;
  double dStack_190;
  double dStack_188;
  double local_180;
  double dStack_178;
  double dStack_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double dStack_150;
  double dStack_148;
  char local_140;
  double local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  char local_100;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  char local_c0;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  char local_80;
  double *local_70;
  double local_60;
  double dStack_58;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_1b0 = *(char *)param_1[4] == '\0';
  if ((bool)local_1b0) {
    pdVar4 = &local_210;
    cVar1 = *(char *)param_1[8];
  }
  else {
    pdVar4 = (double *)0x0;
    cVar1 = *(char *)param_1[8];
  }
  if (cVar1 != '\0') {
    pdVar7 = (double *)0x0;
    cVar2 = *(char *)param_1[0xc];
  }
  else {
    pdVar7 = &local_1a0;
    cVar2 = *(char *)param_1[0xc];
  }
  local_140 = cVar1 == '\0';
  local_100 = cVar2 == '\0';
  if ((bool)local_100) {
    pdVar8 = &local_130;
    cVar1 = *(char *)param_1[0x10];
  }
  else {
    pdVar8 = (double *)0x0;
    cVar1 = *(char *)param_1[0x10];
  }
  if (cVar1 != '\0') {
    pdVar5 = (double *)0x0;
    cVar2 = *(char *)param_1[0x14];
  }
  else {
    pdVar5 = &local_f0;
    cVar2 = *(char *)param_1[0x14];
  }
  local_c0 = cVar1 == '\0';
  local_80 = cVar2 == '\0';
  if ((bool)local_80) {
    pdVar9 = &local_b0;
  }
  else {
    pdVar9 = (double *)0x0;
  }
  plVar10 = (long *)param_1[0x17];
  FUN_009ee970(&local_220,*plVar10 + 0x10,plVar10[1] + 0x10,plVar10[2] + 0x10,plVar10[3] + 8,
               plVar10[4] + 0x10,plVar10 + 10,plVar10[0xc],pdVar4,pdVar7,pdVar8,pdVar5,pdVar9);
  lVar6 = *param_1;
  local_70 = &local_60;
  local_60 = local_220 * *(double *)(lVar6 + 0x30) + dStack_218 * *(double *)(lVar6 + 0x38);
  dStack_58 = local_220 * *(double *)(lVar6 + 0x40) + dStack_218 * *(double *)(lVar6 + 0x48);
  dVar15 = local_60 * local_220 + dStack_58 * dStack_218;
  if (param_1[1] == 0) {
    FUN_00a15240(param_1 + 3,&local_220,&local_210);
    dVar11 = dVar15 * 0.5;
    uVar16 = 0;
  }
  else {
    dVar11 = *(double *)(param_1[1] + 0x28);
    dVar13 = dVar15 / dVar11;
    if (dVar15 <= dVar11 * 9.0) {
      if (DAT_004183f8 <= dVar13) {
        dVar13 = 0.0;
        dVar15 = DAT_00417eb0;
      }
      else {
        dVar14 = (1.0 / dVar11) / DAT_00418b90;
        dVar15 = dVar13 / DAT_00418b90 + 1.0;
        dVar13 = dVar14 * dVar15;
        dVar13 = (dVar15 * (dVar13 + dVar13) + dVar15 * dVar15 * dVar14) * DAT_00418fe0;
        dVar15 = (1.0 - dVar15 * dVar15 * dVar15) * DAT_00418e88;
      }
      dVar13 = SQRT(dVar11 * dVar13 + dVar11 * dVar13);
      if (local_1b0 != '\0') {
        local_210 = local_210 * dVar13;
        dStack_208 = dStack_208 * dVar13;
        dStack_200 = dStack_200 * dVar13;
        dStack_1f8 = dStack_1f8 * dVar13;
        local_1f0 = local_1f0 * dVar13;
        dStack_1e8 = dStack_1e8 * dVar13;
        dStack_1e0 = dStack_1e0 * dVar13;
        dStack_1d8 = dStack_1d8 * dVar13;
        local_1d0 = local_1d0 * dVar13;
        dStack_1c8 = dStack_1c8 * dVar13;
        dStack_1c0 = dStack_1c0 * dVar13;
        dStack_1b8 = dStack_1b8 * dVar13;
      }
      if (local_140 != '\0') {
        local_1a0 = local_1a0 * dVar13;
        dStack_198 = dStack_198 * dVar13;
        dStack_190 = dStack_190 * dVar13;
        dStack_188 = dStack_188 * dVar13;
        local_180 = local_180 * dVar13;
        dStack_178 = dStack_178 * dVar13;
        dStack_170 = dStack_170 * dVar13;
        dStack_168 = dStack_168 * dVar13;
        local_160 = local_160 * dVar13;
        dStack_158 = dStack_158 * dVar13;
        dStack_150 = dStack_150 * dVar13;
        dStack_148 = dStack_148 * dVar13;
      }
      if (local_100 != '\0') {
        local_130 = local_130 * dVar13;
        dStack_128 = dStack_128 * dVar13;
        dStack_120 = dStack_120 * dVar13;
        dStack_118 = dStack_118 * dVar13;
        local_110 = local_110 * dVar13;
        dStack_108 = dStack_108 * dVar13;
      }
      if (local_c0 != '\0') {
        local_f0 = local_f0 * dVar13;
        dStack_e8 = dStack_e8 * dVar13;
        dStack_e0 = dStack_e0 * dVar13;
        dStack_d8 = dStack_d8 * dVar13;
        local_d0 = local_d0 * dVar13;
        dStack_c8 = dStack_c8 * dVar13;
      }
      if (local_80 != '\0') {
        local_b0 = local_b0 * dVar13;
        dStack_a8 = dStack_a8 * dVar13;
        dStack_a0 = dStack_a0 * dVar13;
        dStack_98 = dStack_98 * dVar13;
        local_90 = local_90 * dVar13;
        dStack_88 = dStack_88 * dVar13;
      }
      dVar11 = dVar11 * dVar15;
      uVar16 = 0;
      local_220 = dVar13 * local_220;
      dStack_218 = dVar13 * dStack_218;
      FUN_00a15240(param_1 + 3,&local_220,&local_210);
    }
    else if (DAT_004183f8 <= dVar13) {
      dVar11 = dVar11 * DAT_00417eb0;
      uVar16 = 0;
    }
    else {
      dVar15 = dVar13 / DAT_00418b90 + 1.0;
      dVar11 = dVar11 * (1.0 - dVar15 * dVar15 * dVar15) * DAT_00418e88;
      uVar16 = 0;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    auVar12._8_8_ = uVar16;
    auVar12._0_8_ = dVar11;
    return auVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a14e78  FUN_00a14e78  size=500

undefined1  [16] FUN_00a14e78(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double adStack_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = adStack_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * 0x34f72c234f72c235) < 0x41
     )) {
    lVar10 = *(long *)(param_1 + 0x10);
    dVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0xe8) {
      dVar13 = (double)FUN_00a16770(lVar9);
      dVar12 = dVar12 + dVar13;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199b8e8 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a14f64:
        local_a0 = (undefined1 *)adStack_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)adStack_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a14f64;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a14fa0 to 00a14fa3 has its CatchHandler @ 00a1506c */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00a14f0c:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00a14f0c;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    dVar13 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar12 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar13 = dVar13 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar12 = dVar13;
      } while (uVar6 != 0);
    }
  }
  dVar13 = (double)FUN_00a16a48(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar11._0_8_ = dVar12 + dVar13;
    auVar11._8_8_ = 0;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a15070  FUN_00a15070  size=48

void FUN_00a15070(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b8d0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a150a0  FUN_00a150a0  size=28

void FUN_00a150a0(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b8d0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a150bc  FUN_00a150bc  size=8

void FUN_00a150bc(long param_1)

{
  FUN_00a15118(param_1 + 8);
  return;
}


// ==== 00a150c4  FUN_00a150c4  size=72

long FUN_00a150c4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b8f0) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b8f0),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a1510c  FUN_00a1510c  size=12

undefined * FUN_00a1510c(void)

{
  return PTR_PTR_0199b8f8;
}


// ==== 00a15118  FUN_00a15118  size=296

void FUN_00a15118(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  lVar7 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar7 + 8);
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar10 = iVar3 << 6;
    uVar8 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 4) * -0x70a3d70a3d70a3d7;
    lVar9 = (long)iVar10;
    do {
      uVar1 = uVar8 + lVar9 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar11 = (long)(int)uVar1;
      if ((long)(uVar8 + lVar9) < lVar11) {
        dVar12 = (double)FUN_00a14abc(lVar4 + (long)iVar10 * 400);
        uVar6 = (long)iVar10 | 1;
        dVar13 = dVar13 + dVar12;
        if ((long)uVar6 < lVar11) {
          lVar4 = (long)iVar10 * 400;
          do {
            lVar4 = lVar4 + 400;
            dVar12 = (double)FUN_00a14abc(*(long *)(lVar7 + 8) + lVar4);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + dVar12;
          } while ((long)uVar6 < lVar11);
        }
        lVar4 = *(long *)(lVar7 + 8);
        lVar5 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = uVar8 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 4) * -0x70a3d70a3d70a3d7;
      iVar10 = iVar10 + iVar2 * 0x40;
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 00a15240  FUN_00a15240  size=672

void FUN_00a15240(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    dVar6 = *(double *)(lVar2 + 0x38);
    dVar5 = *(double *)(lVar2 + 0x30);
    local_a0 = *param_3 * dVar5 + param_3[1] * dVar6;
    dStack_98 = param_3[2] * dVar5 + param_3[3] * dVar6;
    local_90 = param_3[4] * dVar5 + param_3[5] * dVar6;
    dStack_88 = param_3[6] * dVar5 + param_3[7] * dVar6;
    local_80 = param_3[8] * dVar5 + param_3[9] * dVar6;
    dStack_78 = param_3[10] * dVar5 + param_3[0xb] * dVar6;
    dVar6 = *(double *)(lVar2 + 0x48);
    dVar5 = *(double *)(lVar2 + 0x40);
    local_70 = *param_3 * dVar5 + param_3[1] * dVar6;
    dStack_68 = param_3[2] * dVar5 + param_3[3] * dVar6;
    local_60 = param_3[4] * dVar5 + param_3[5] * dVar6;
    dStack_58 = param_3[6] * *(double *)(lVar2 + 0x40) + param_3[7] * *(double *)(lVar2 + 0x48);
    local_50 = param_3[8] * *(double *)(lVar2 + 0x40) + param_3[9] * *(double *)(lVar2 + 0x48);
    dStack_48 = param_3[10] * *(double *)(lVar2 + 0x40) + param_3[0xb] * *(double *)(lVar2 + 0x48);
    uVar4 = param_1[0x2b];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pdVar3 = (double *)param_1[0x2d];
    dVar5 = *param_2;
    dVar6 = param_2[1];
    pdVar3[1] = pdVar3[1] - (dStack_98 * dVar5 + dStack_68 * dVar6);
    *pdVar3 = *pdVar3 - (local_a0 * dVar5 + local_70 * dVar6);
    pdVar3[3] = pdVar3[3] - (dStack_88 * dVar5 + dStack_58 * dVar6);
    pdVar3[2] = pdVar3[2] - (local_90 * dVar5 + local_60 * dVar6);
    pdVar3[5] = pdVar3[5] - (dStack_78 * dVar5 + dStack_48 * dVar6);
    pdVar3[4] = pdVar3[4] - (local_80 * dVar5 + local_50 * dVar6);
    pdVar3 = (double *)param_1[0x2c];
    dVar6 = param_3[1];
    dVar5 = *param_3;
    *pdVar3 = *pdVar3 + local_a0 * dVar5 + local_70 * dVar6;
    pdVar3[1] = pdVar3[1] + dStack_98 * dVar5 + dStack_68 * dVar6;
    pdVar3[2] = pdVar3[2] + local_90 * dVar5 + local_60 * dVar6;
    pdVar3[3] = pdVar3[3] + dStack_88 * dVar5 + dStack_58 * dVar6;
    pdVar3[4] = pdVar3[4] + local_80 * dVar5 + local_50 * dVar6;
    pdVar3[5] = pdVar3[5] + dStack_78 * dVar5 + dStack_48 * dVar6;
    dVar6 = param_3[3];
    dVar5 = param_3[2];
    pdVar3[6] = pdVar3[6] + local_a0 * dVar5 + local_70 * dVar6;
    pdVar3[7] = pdVar3[7] + dStack_98 * dVar5 + dStack_68 * dVar6;
    pdVar3[8] = pdVar3[8] + local_90 * dVar5 + local_60 * dVar6;
    pdVar3[9] = pdVar3[9] + dStack_88 * dVar5 + dStack_58 * dVar6;
    pdVar3[10] = pdVar3[10] + local_80 * dVar5 + local_50 * dVar6;
    pdVar3[0xb] = pdVar3[0xb] + dStack_78 * dVar5 + dStack_48 * dVar6;
    dVar6 = param_3[5];
    dVar5 = param_3[4];
    pdVar3[0xc] = pdVar3[0xc] + local_a0 * dVar5 + local_70 * dVar6;
    pdVar3[0xd] = pdVar3[0xd] + dStack_98 * dVar5 + dStack_68 * dVar6;
    pdVar3[0xe] = pdVar3[0xe] + local_90 * dVar5 + local_60 * dVar6;
    pdVar3[0xf] = pdVar3[0xf] + dStack_88 * dVar5 + dStack_58 * dVar6;
    pdVar3[0x10] = pdVar3[0x10] + local_80 * dVar5 + local_50 * dVar6;
    pdVar3[0x11] = pdVar3[0x11] + dStack_78 * dVar5 + dStack_48 * dVar6;
    dVar6 = param_3[7];
    dVar5 = param_3[6];
    pdVar3[0x12] = pdVar3[0x12] + local_a0 * dVar5 + local_70 * dVar6;
    pdVar3[0x13] = pdVar3[0x13] + dStack_98 * dVar5 + dStack_68 * dVar6;
    pdVar3[0x14] = pdVar3[0x14] + local_90 * dVar5 + local_60 * dVar6;
    pdVar3[0x15] = pdVar3[0x15] + dStack_88 * dVar5 + dStack_58 * dVar6;
    pdVar3[0x16] = pdVar3[0x16] + local_80 * dVar5 + local_50 * dVar6;
    pdVar3[0x17] = pdVar3[0x17] + dStack_78 * dVar5 + dStack_48 * dVar6;
    dVar6 = param_3[9];
    dVar5 = param_3[8];
    pdVar3[0x18] = pdVar3[0x18] + local_a0 * dVar5 + local_70 * dVar6;
    pdVar3[0x19] = pdVar3[0x19] + dStack_98 * dVar5 + dStack_68 * dVar6;
    pdVar3[0x1a] = pdVar3[0x1a] + local_90 * dVar5 + local_60 * dVar6;
    pdVar3[0x1b] = pdVar3[0x1b] + dStack_88 * dVar5 + dStack_58 * dVar6;
    pdVar3[0x1c] = pdVar3[0x1c] + local_80 * dVar5 + local_50 * dVar6;
    pdVar3[0x1d] = pdVar3[0x1d] + dStack_78 * dVar5 + dStack_48 * dVar6;
    dVar6 = param_3[0xb];
    dVar5 = param_3[10];
    pdVar3[0x1e] = pdVar3[0x1e] + local_a0 * dVar5 + local_70 * dVar6;
    pdVar3[0x1f] = pdVar3[0x1f] + dStack_98 * dVar5 + dStack_68 * dVar6;
    pdVar3[0x20] = pdVar3[0x20] + local_90 * dVar5 + local_60 * dVar6;
    pdVar3[0x21] = pdVar3[0x21] + dStack_88 * dVar5 + dStack_58 * dVar6;
    pdVar3[0x22] = pdVar3[0x22] + local_80 * dVar5 + local_50 * dVar6;
    pdVar3[0x23] = pdVar3[0x23] + dStack_78 * dVar5 + dStack_48 * dVar6;
    FUN_00a154e0(param_1 + 4,1,0,(int)param_1[2],&local_a0,param_3 + 0xe);
    if ((undefined4 *)param_1[0x2b] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0x2b] = 0;
    }
  }
  FUN_00a15758(param_1 + 4,param_2,param_3 + 0xe);
  return;
}


// ==== 00a154e0  FUN_00a154e0  size=632

void FUN_00a154e0(long param_1,int param_2,int param_3,int param_4,double *param_5,long param_6)

{
  char cVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 local_a8 [2];
  undefined8 *local_98;
  double **ppdStack_90;
  undefined1 *local_88;
  undefined8 *local_80;
  undefined8 auStack_78 [2];
  double *local_68;
  long lStack_60;
  double *local_58;
  long local_50;
  undefined8 local_48;
  undefined1 auStack_38 [8];
  
  if (**(char **)(param_1 + 8) == '\0') {
    lStack_60 = param_6;
    if ((0 < param_2) && ((param_2 != 1 || (*(int *)(param_1 + 0x10) <= param_4)))) {
      local_98 = *(undefined8 **)(param_1 + (long)param_3 * 8 + 0x130);
      local_68 = param_5;
      FUN_00a13050(&local_98,&local_68,auStack_78);
      cVar1 = **(char **)(param_1 + 0x28);
      goto joined_r0x00a15578;
    }
    local_a8[0] = *(undefined8 *)(param_1 + (long)param_3 * 8 + 0x130);
    local_98 = auStack_78;
    local_48 = 2;
    ppdStack_90 = &local_68;
    local_88 = auStack_38;
    local_80 = local_a8;
    auStack_78[0] = local_a8[0];
    local_68 = param_5;
    local_58 = param_5;
    local_50 = param_6;
    FUN_00a12d28(&local_98);
  }
  cVar1 = **(char **)(param_1 + 0x28);
joined_r0x00a15578:
  if (cVar1 == '\0') {
    if ((param_2 < 2) || ((param_2 == 2 && (param_4 < *(int *)(param_1 + 0x30))))) {
      dVar3 = *param_5;
      dVar5 = *(double *)(param_6 + 0x70);
      dVar6 = *(double *)(param_6 + 0x78);
      dVar4 = param_5[6];
      pdVar2 = *(double **)(param_1 + (long)param_3 * 8 + 0x108);
      pdVar2[1] = pdVar2[1] + param_5[1] * dVar5 + param_5[7] * dVar6;
      *pdVar2 = *pdVar2 + dVar3 * dVar5 + dVar4 * dVar6;
      dVar3 = param_5[2];
      dVar5 = *(double *)(param_6 + 0x70);
      dVar6 = *(double *)(param_6 + 0x78);
      dVar4 = param_5[8];
      pdVar2[3] = pdVar2[3] + param_5[3] * dVar5 + param_5[9] * dVar6;
      pdVar2[2] = pdVar2[2] + dVar3 * dVar5 + dVar4 * dVar6;
      dVar3 = param_5[4];
      dVar4 = *(double *)(param_6 + 0x70);
      dVar6 = *(double *)(param_6 + 0x78);
      dVar5 = param_5[10];
      pdVar2[5] = pdVar2[5] + param_5[5] * dVar4 + param_5[0xb] * dVar6;
      pdVar2[4] = pdVar2[4] + dVar3 * dVar4 + dVar5 * dVar6;
      dVar3 = *param_5;
      dVar5 = *(double *)(param_6 + 0x80);
      dVar6 = *(double *)(param_6 + 0x88);
      dVar4 = param_5[6];
      pdVar2[7] = pdVar2[7] + param_5[1] * dVar5 + param_5[7] * dVar6;
      pdVar2[6] = pdVar2[6] + dVar3 * dVar5 + dVar4 * dVar6;
      dVar3 = param_5[2];
      dVar4 = *(double *)(param_6 + 0x80);
      dVar6 = *(double *)(param_6 + 0x88);
      dVar5 = param_5[8];
      pdVar2[9] = pdVar2[9] + param_5[3] * dVar4 + param_5[9] * dVar6;
      pdVar2[8] = pdVar2[8] + dVar3 * dVar4 + dVar5 * dVar6;
      dVar3 = param_5[4];
      dVar5 = *(double *)(param_6 + 0x80);
      dVar6 = *(double *)(param_6 + 0x88);
      dVar4 = param_5[10];
      pdVar2[0xb] = pdVar2[0xb] + param_5[5] * dVar5 + param_5[0xb] * dVar6;
      pdVar2[10] = pdVar2[10] + dVar3 * dVar5 + dVar4 * dVar6;
      dVar3 = *param_5;
      dVar4 = *(double *)(param_6 + 0x90);
      dVar6 = *(double *)(param_6 + 0x98);
      dVar5 = param_5[6];
      pdVar2[0xd] = pdVar2[0xd] + param_5[1] * dVar4 + param_5[7] * dVar6;
      pdVar2[0xc] = pdVar2[0xc] + dVar3 * dVar4 + dVar5 * dVar6;
      dVar3 = param_5[2];
      dVar5 = *(double *)(param_6 + 0x90);
      dVar6 = *(double *)(param_6 + 0x98);
      dVar4 = param_5[8];
      pdVar2[0xf] = pdVar2[0xf] + param_5[3] * dVar5 + param_5[9] * dVar6;
      pdVar2[0xe] = pdVar2[0xe] + dVar3 * dVar5 + dVar4 * dVar6;
      dVar3 = param_5[4];
      dVar5 = *(double *)(param_6 + 0x90);
      dVar6 = *(double *)(param_6 + 0x98);
      dVar4 = param_5[10];
      pdVar2[0x11] = pdVar2[0x11] + param_5[5] * dVar5 + param_5[0xb] * dVar6;
      pdVar2[0x10] = pdVar2[0x10] + dVar3 * dVar5 + dVar4 * dVar6;
    }
    else {
      local_a8[0] = *(undefined8 *)(param_1 + (long)param_3 * 8 + 0x108);
      lStack_60 = param_6 + 0x70;
      local_98 = auStack_78;
      local_48 = 2;
      ppdStack_90 = &local_68;
      local_88 = auStack_38;
      local_80 = local_a8;
      auStack_78[0] = local_a8[0];
      local_68 = param_5;
      local_58 = param_5;
      local_50 = lStack_60;
      FUN_00a13494(&local_98);
    }
  }
  FUN_00a15d3c(param_1 + 0x40,param_2,param_3,param_4,param_5,param_6 + 0xb0);
  return;
}


// ==== 00a15758  FUN_00a15758  size=1508

void FUN_00a15758(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  undefined4 *puVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  if (*(char *)param_1[1] != '\0') goto LAB_00a159d8;
  lVar2 = *param_1;
  dVar7 = *(double *)(lVar2 + 0x38);
  dVar6 = *(double *)(lVar2 + 0x30);
  dVar16 = *param_3 * dVar6 + param_3[1] * dVar7;
  dVar14 = param_3[2] * dVar6 + param_3[3] * dVar7;
  dVar18 = param_3[4] * dVar6 + param_3[5] * dVar7;
  dVar17 = param_3[6] * dVar6 + param_3[7] * dVar7;
  dVar19 = param_3[8] * dVar6 + param_3[9] * dVar7;
  dVar11 = param_3[10] * dVar6 + param_3[0xb] * dVar7;
  dVar8 = *(double *)(lVar2 + 0x48);
  dVar7 = *(double *)(lVar2 + 0x40);
  dVar6 = *param_3 * dVar7 + param_3[1] * dVar8;
  dVar13 = param_3[2] * dVar7 + param_3[3] * dVar8;
  dVar12 = param_3[4] * dVar7 + param_3[5] * dVar8;
  dVar7 = param_3[6] * *(double *)(lVar2 + 0x40) + param_3[7] * *(double *)(lVar2 + 0x48);
  dVar8 = param_3[8] * *(double *)(lVar2 + 0x40) + param_3[9] * *(double *)(lVar2 + 0x48);
  dVar9 = param_3[10] * *(double *)(lVar2 + 0x40) + param_3[0xb] * *(double *)(lVar2 + 0x48);
  uVar5 = param_1[0x23];
  for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 & 1) {
    uVar1 = FUN_0192a5e0(1,uVar5);
  }
  pdVar3 = (double *)param_1[0x25];
  dVar10 = *param_2;
  dVar15 = param_2[1];
  pdVar3[1] = pdVar3[1] - (dVar14 * dVar10 + dVar13 * dVar15);
  *pdVar3 = *pdVar3 - (dVar16 * dVar10 + dVar6 * dVar15);
  pdVar3[3] = pdVar3[3] - (dVar17 * dVar10 + dVar7 * dVar15);
  pdVar3[2] = pdVar3[2] - (dVar18 * dVar10 + dVar12 * dVar15);
  pdVar3[5] = pdVar3[5] - (dVar11 * dVar10 + dVar9 * dVar15);
  pdVar3[4] = pdVar3[4] - (dVar19 * dVar10 + dVar8 * dVar15);
  pdVar3 = (double *)param_1[0x24];
  dVar15 = param_3[1];
  dVar10 = *param_3;
  *pdVar3 = *pdVar3 + dVar16 * dVar10 + dVar6 * dVar15;
  pdVar3[1] = pdVar3[1] + dVar14 * dVar10 + dVar13 * dVar15;
  pdVar3[2] = pdVar3[2] + dVar18 * dVar10 + dVar12 * dVar15;
  pdVar3[3] = pdVar3[3] + dVar17 * dVar10 + dVar7 * dVar15;
  pdVar3[4] = pdVar3[4] + dVar19 * dVar10 + dVar8 * dVar15;
  pdVar3[5] = pdVar3[5] + dVar11 * dVar10 + dVar9 * dVar15;
  dVar15 = param_3[3];
  dVar10 = param_3[2];
  pdVar3[6] = pdVar3[6] + dVar16 * dVar10 + dVar6 * dVar15;
  pdVar3[7] = pdVar3[7] + dVar14 * dVar10 + dVar13 * dVar15;
  pdVar3[8] = pdVar3[8] + dVar18 * dVar10 + dVar12 * dVar15;
  pdVar3[9] = pdVar3[9] + dVar17 * dVar10 + dVar7 * dVar15;
  pdVar3[10] = pdVar3[10] + dVar19 * dVar10 + dVar8 * dVar15;
  pdVar3[0xb] = pdVar3[0xb] + dVar11 * dVar10 + dVar9 * dVar15;
  dVar15 = param_3[5];
  dVar10 = param_3[4];
  pdVar3[0xc] = pdVar3[0xc] + dVar16 * dVar10 + dVar6 * dVar15;
  pdVar3[0xd] = pdVar3[0xd] + dVar14 * dVar10 + dVar13 * dVar15;
  pdVar3[0xe] = pdVar3[0xe] + dVar18 * dVar10 + dVar12 * dVar15;
  pdVar3[0xf] = pdVar3[0xf] + dVar17 * dVar10 + dVar7 * dVar15;
  pdVar3[0x10] = pdVar3[0x10] + dVar19 * dVar10 + dVar8 * dVar15;
  pdVar3[0x11] = pdVar3[0x11] + dVar11 * dVar10 + dVar9 * dVar15;
  dVar15 = param_3[7];
  dVar10 = param_3[6];
  pdVar3[0x12] = pdVar3[0x12] + dVar16 * dVar10 + dVar6 * dVar15;
  pdVar3[0x13] = pdVar3[0x13] + dVar14 * dVar10 + dVar13 * dVar15;
  pdVar3[0x14] = pdVar3[0x14] + dVar18 * dVar10 + dVar12 * dVar15;
  pdVar3[0x15] = pdVar3[0x15] + dVar17 * dVar10 + dVar7 * dVar15;
  pdVar3[0x16] = pdVar3[0x16] + dVar19 * dVar10 + dVar8 * dVar15;
  pdVar3[0x17] = pdVar3[0x17] + dVar11 * dVar10 + dVar9 * dVar15;
  dVar15 = param_3[9];
  dVar10 = param_3[8];
  pdVar3[0x18] = pdVar3[0x18] + dVar16 * dVar10 + dVar6 * dVar15;
  pdVar3[0x19] = pdVar3[0x19] + dVar14 * dVar10 + dVar13 * dVar15;
  pdVar3[0x1a] = pdVar3[0x1a] + dVar18 * dVar10 + dVar12 * dVar15;
  pdVar3[0x1b] = pdVar3[0x1b] + dVar17 * dVar10 + dVar7 * dVar15;
  pdVar3[0x1c] = pdVar3[0x1c] + dVar19 * dVar10 + dVar8 * dVar15;
  pdVar3[0x1d] = pdVar3[0x1d] + dVar11 * dVar10 + dVar9 * dVar15;
  dVar15 = param_3[0xb];
  dVar10 = param_3[10];
  pdVar3[0x1e] = pdVar3[0x1e] + dVar16 * dVar10 + dVar6 * dVar15;
  pdVar3[0x1f] = pdVar3[0x1f] + dVar14 * dVar10 + dVar13 * dVar15;
  pdVar3[0x20] = pdVar3[0x20] + dVar18 * dVar10 + dVar12 * dVar15;
  pdVar3[0x21] = pdVar3[0x21] + dVar17 * dVar10 + dVar7 * dVar15;
  pdVar3[0x22] = pdVar3[0x22] + dVar19 * dVar10 + dVar8 * dVar15;
  pdVar3[0x23] = pdVar3[0x23] + dVar11 * dVar10 + dVar9 * dVar15;
  if (*(char *)param_1[5] == '\0') {
    pdVar3 = (double *)param_1[0x22];
    dVar10 = param_3[0xe];
    dVar15 = param_3[0xf];
    pdVar3[1] = pdVar3[1] + dVar14 * dVar10 + dVar13 * dVar15;
    *pdVar3 = *pdVar3 + dVar16 * dVar10 + dVar6 * dVar15;
    dVar10 = param_3[0xe];
    dVar15 = param_3[0xf];
    pdVar3[3] = pdVar3[3] + dVar17 * dVar10 + dVar7 * dVar15;
    pdVar3[2] = pdVar3[2] + dVar18 * dVar10 + dVar12 * dVar15;
    dVar10 = param_3[0xe];
    dVar15 = param_3[0xf];
    pdVar3[5] = pdVar3[5] + dVar11 * dVar10 + dVar9 * dVar15;
    pdVar3[4] = pdVar3[4] + dVar19 * dVar10 + dVar8 * dVar15;
    dVar10 = param_3[0x10];
    dVar15 = param_3[0x11];
    pdVar3[7] = pdVar3[7] + dVar14 * dVar10 + dVar13 * dVar15;
    pdVar3[6] = pdVar3[6] + dVar16 * dVar10 + dVar6 * dVar15;
    dVar10 = param_3[0x10];
    dVar15 = param_3[0x11];
    pdVar3[9] = pdVar3[9] + dVar17 * dVar10 + dVar7 * dVar15;
    pdVar3[8] = pdVar3[8] + dVar18 * dVar10 + dVar12 * dVar15;
    dVar10 = param_3[0x10];
    dVar15 = param_3[0x11];
    pdVar3[0xb] = pdVar3[0xb] + dVar11 * dVar10 + dVar9 * dVar15;
    pdVar3[10] = pdVar3[10] + dVar19 * dVar10 + dVar8 * dVar15;
    dVar10 = param_3[0x12];
    dVar15 = param_3[0x13];
    pdVar3[0xd] = pdVar3[0xd] + dVar14 * dVar10 + dVar13 * dVar15;
    pdVar3[0xc] = pdVar3[0xc] + dVar16 * dVar10 + dVar6 * dVar15;
    dVar10 = param_3[0x12];
    dVar15 = param_3[0x13];
    pdVar3[0xf] = pdVar3[0xf] + dVar17 * dVar10 + dVar7 * dVar15;
    pdVar3[0xe] = pdVar3[0xe] + dVar18 * dVar10 + dVar12 * dVar15;
    dVar10 = param_3[0x12];
    dVar15 = param_3[0x13];
    pdVar3[0x11] = pdVar3[0x11] + dVar11 * dVar10 + dVar9 * dVar15;
    pdVar3[0x10] = pdVar3[0x10] + dVar19 * dVar10 + dVar8 * dVar15;
    if (*(char *)param_1[9] != '\0') goto LAB_00a159c0;
LAB_00a15b14:
    pdVar3 = (double *)param_1[0x1c];
    dVar10 = param_3[0x16];
    dVar15 = param_3[0x17];
    pdVar3[1] = pdVar3[1] + dVar14 * dVar10 + dVar13 * dVar15;
    *pdVar3 = *pdVar3 + dVar16 * dVar10 + dVar6 * dVar15;
    dVar10 = param_3[0x16];
    dVar15 = param_3[0x17];
    pdVar3[3] = pdVar3[3] + dVar17 * dVar10 + dVar7 * dVar15;
    pdVar3[2] = pdVar3[2] + dVar18 * dVar10 + dVar12 * dVar15;
    dVar10 = param_3[0x16];
    dVar15 = param_3[0x17];
    pdVar3[5] = pdVar3[5] + dVar11 * dVar10 + dVar9 * dVar15;
    pdVar3[4] = pdVar3[4] + dVar19 * dVar10 + dVar8 * dVar15;
    dVar10 = param_3[0x18];
    dVar15 = param_3[0x19];
    pdVar3[7] = pdVar3[7] + dVar14 * dVar10 + dVar13 * dVar15;
    pdVar3[6] = pdVar3[6] + dVar16 * dVar10 + dVar6 * dVar15;
    dVar10 = param_3[0x18];
    dVar15 = param_3[0x19];
    pdVar3[9] = pdVar3[9] + dVar17 * dVar10 + dVar7 * dVar15;
    pdVar3[8] = pdVar3[8] + dVar18 * dVar10 + dVar12 * dVar15;
    dVar10 = param_3[0x18];
    dVar15 = param_3[0x19];
    pdVar3[0xb] = pdVar3[0xb] + dVar11 * dVar10 + dVar9 * dVar15;
    pdVar3[10] = pdVar3[10] + dVar19 * dVar10 + dVar8 * dVar15;
    dVar10 = param_3[0x1a];
    dVar15 = param_3[0x1b];
    pdVar3[0xd] = pdVar3[0xd] + dVar14 * dVar10 + dVar13 * dVar15;
    pdVar3[0xc] = pdVar3[0xc] + dVar16 * dVar10 + dVar6 * dVar15;
    dVar10 = param_3[0x1a];
    dVar15 = param_3[0x1b];
    pdVar3[0xf] = pdVar3[0xf] + dVar17 * dVar10 + dVar7 * dVar15;
    pdVar3[0xe] = pdVar3[0xe] + dVar18 * dVar10 + dVar12 * dVar15;
    dVar10 = param_3[0x1a];
    dVar15 = param_3[0x1b];
    pdVar3[0x11] = pdVar3[0x11] + dVar11 * dVar10 + dVar9 * dVar15;
    pdVar3[0x10] = pdVar3[0x10] + dVar19 * dVar10 + dVar8 * dVar15;
    if (*(char *)param_1[0xd] != '\0') goto LAB_00a159cc;
LAB_00a15c28:
    pdVar3 = (double *)param_1[0x15];
    dVar10 = param_3[0x1e];
    dVar15 = param_3[0x1f];
    pdVar3[1] = pdVar3[1] + dVar14 * dVar10 + dVar13 * dVar15;
    *pdVar3 = *pdVar3 + dVar16 * dVar10 + dVar6 * dVar15;
    dVar10 = param_3[0x1e];
    dVar15 = param_3[0x1f];
    pdVar3[3] = pdVar3[3] + dVar17 * dVar10 + dVar7 * dVar15;
    pdVar3[2] = pdVar3[2] + dVar18 * dVar10 + dVar12 * dVar15;
    dVar10 = param_3[0x1e];
    dVar15 = param_3[0x1f];
    pdVar3[5] = pdVar3[5] + dVar11 * dVar10 + dVar9 * dVar15;
    pdVar3[4] = pdVar3[4] + dVar19 * dVar10 + dVar8 * dVar15;
    dVar10 = param_3[0x20];
    dVar15 = param_3[0x21];
    pdVar3[7] = pdVar3[7] + dVar14 * dVar10 + dVar13 * dVar15;
    pdVar3[6] = pdVar3[6] + dVar16 * dVar10 + dVar6 * dVar15;
    dVar10 = param_3[0x20];
    dVar15 = param_3[0x21];
    pdVar3[9] = pdVar3[9] + dVar17 * dVar10 + dVar7 * dVar15;
    pdVar3[8] = pdVar3[8] + dVar18 * dVar10 + dVar12 * dVar15;
    dVar10 = param_3[0x20];
    dVar15 = param_3[0x21];
    pdVar3[0xb] = pdVar3[0xb] + dVar11 * dVar10 + dVar9 * dVar15;
    pdVar3[10] = pdVar3[10] + dVar19 * dVar10 + dVar8 * dVar15;
    dVar10 = param_3[0x22];
    dVar15 = param_3[0x23];
    pdVar3[0xd] = pdVar3[0xd] + dVar14 * dVar10 + dVar13 * dVar15;
    pdVar3[0xc] = pdVar3[0xc] + dVar16 * dVar10 + dVar6 * dVar15;
    dVar6 = param_3[0x22];
    dVar13 = param_3[0x23];
    pdVar3[0xf] = pdVar3[0xf] + dVar17 * dVar6 + dVar7 * dVar13;
    pdVar3[0xe] = pdVar3[0xe] + dVar18 * dVar6 + dVar12 * dVar13;
    dVar6 = param_3[0x22];
    dVar7 = param_3[0x23];
    pdVar3[0x11] = pdVar3[0x11] + dVar11 * dVar6 + dVar9 * dVar7;
    pdVar3[0x10] = pdVar3[0x10] + dVar19 * dVar6 + dVar8 * dVar7;
    puVar4 = (undefined4 *)param_1[0x23];
  }
  else {
    if (*(char *)param_1[9] == '\0') goto LAB_00a15b14;
LAB_00a159c0:
    if (*(char *)param_1[0xd] == '\0') goto LAB_00a15c28;
LAB_00a159cc:
    puVar4 = (undefined4 *)param_1[0x23];
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
  }
LAB_00a159d8:
  FUN_00a160c4(param_1 + 4,param_2,param_3 + 0xe);
  return;
}


// ==== 00a15d3c  FUN_00a15d3c  size=480

void FUN_00a15d3c(long param_1,int param_2,int param_3,int param_4,double *param_5,double *param_6)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 local_a8 [2];
  undefined8 *local_98;
  double **ppdStack_90;
  undefined1 *local_88;
  undefined8 *local_80;
  undefined8 auStack_78 [2];
  double *local_68;
  double *pdStack_60;
  double *local_58;
  double *local_50;
  undefined8 uStack_48;
  undefined1 auStack_38 [8];
  
  if (**(char **)(param_1 + 8) == '\0') {
    if ((param_2 < 3) || ((param_2 == 3 && (param_4 < *(int *)(param_1 + 0x10))))) {
      dVar2 = *param_5;
      dVar4 = *param_6;
      dVar5 = param_6[1];
      dVar3 = param_5[6];
      pdVar1 = *(double **)(param_1 + (long)param_3 * 8 + 0x98);
      pdVar1[1] = pdVar1[1] + param_5[1] * dVar4 + param_5[7] * dVar5;
      *pdVar1 = *pdVar1 + dVar2 * dVar4 + dVar3 * dVar5;
      dVar2 = param_5[2];
      dVar4 = *param_6;
      dVar5 = param_6[1];
      dVar3 = param_5[8];
      pdVar1[3] = pdVar1[3] + param_5[3] * dVar4 + param_5[9] * dVar5;
      pdVar1[2] = pdVar1[2] + dVar2 * dVar4 + dVar3 * dVar5;
      dVar2 = param_5[4];
      dVar3 = *param_6;
      dVar5 = param_6[1];
      dVar4 = param_5[10];
      pdVar1[5] = pdVar1[5] + param_5[5] * dVar3 + param_5[0xb] * dVar5;
      pdVar1[4] = pdVar1[4] + dVar2 * dVar3 + dVar4 * dVar5;
      dVar2 = *param_5;
      dVar4 = param_6[2];
      dVar5 = param_6[3];
      dVar3 = param_5[6];
      pdVar1[7] = pdVar1[7] + param_5[1] * dVar4 + param_5[7] * dVar5;
      pdVar1[6] = pdVar1[6] + dVar2 * dVar4 + dVar3 * dVar5;
      dVar2 = param_5[2];
      dVar3 = param_6[2];
      dVar5 = param_6[3];
      dVar4 = param_5[8];
      pdVar1[9] = pdVar1[9] + param_5[3] * dVar3 + param_5[9] * dVar5;
      pdVar1[8] = pdVar1[8] + dVar2 * dVar3 + dVar4 * dVar5;
      dVar2 = param_5[4];
      dVar4 = param_6[2];
      dVar5 = param_6[3];
      dVar3 = param_5[10];
      pdVar1[0xb] = pdVar1[0xb] + param_5[5] * dVar4 + param_5[0xb] * dVar5;
      pdVar1[10] = pdVar1[10] + dVar2 * dVar4 + dVar3 * dVar5;
      dVar2 = *param_5;
      dVar3 = param_6[4];
      dVar5 = param_6[5];
      dVar4 = param_5[6];
      pdVar1[0xd] = pdVar1[0xd] + param_5[1] * dVar3 + param_5[7] * dVar5;
      pdVar1[0xc] = pdVar1[0xc] + dVar2 * dVar3 + dVar4 * dVar5;
      dVar2 = param_5[2];
      dVar4 = param_6[4];
      dVar5 = param_6[5];
      dVar3 = param_5[8];
      pdVar1[0xf] = pdVar1[0xf] + param_5[3] * dVar4 + param_5[9] * dVar5;
      pdVar1[0xe] = pdVar1[0xe] + dVar2 * dVar4 + dVar3 * dVar5;
      dVar2 = param_5[4];
      dVar4 = param_6[4];
      dVar5 = param_6[5];
      dVar3 = param_5[10];
      pdVar1[0x11] = pdVar1[0x11] + param_5[5] * dVar4 + param_5[0xb] * dVar5;
      pdVar1[0x10] = pdVar1[0x10] + dVar2 * dVar4 + dVar3 * dVar5;
    }
    else {
      local_a8[0] = *(undefined8 *)(param_1 + (long)param_3 * 8 + 0x98);
      local_98 = auStack_78;
      uStack_48 = 2;
      ppdStack_90 = &local_68;
      local_88 = auStack_38;
      local_80 = local_a8;
      auStack_78[0] = local_a8[0];
      local_68 = param_5;
      pdStack_60 = param_6;
      local_58 = param_5;
      local_50 = param_6;
      FUN_00a13494(&local_98);
    }
  }
  FUN_00a15f1c(param_1 + 0x20,param_2,param_3,param_4,param_5,param_6 + 8);
  return;
}


// ==== 00a15f1c  FUN_00a15f1c  size=424

void FUN_00a15f1c(long param_1,int param_2,int param_3,int param_4,double *param_5,double *param_6)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 local_78 [2];
  undefined8 *local_68;
  double **ppdStack_60;
  undefined1 *local_58;
  undefined8 *local_50;
  undefined8 auStack_48 [2];
  double *local_38;
  double *pdStack_30;
  double *local_28;
  double *pdStack_20;
  undefined8 local_18;
  undefined1 auStack_8 [8];
  
  if (**(char **)(param_1 + 8) != '\0') {
    return;
  }
  if ((3 < param_2) && ((param_2 != 4 || (*(int *)(param_1 + 0x10) <= param_4)))) {
    local_78[0] = *(undefined8 *)(param_1 + (long)param_3 * 8 + 0x40);
    local_68 = auStack_48;
    ppdStack_60 = &local_38;
    local_58 = auStack_8;
    local_18 = 2;
    local_50 = local_78;
    auStack_48[0] = local_78[0];
    local_38 = param_5;
    pdStack_30 = param_6;
    local_28 = param_5;
    pdStack_20 = param_6;
    FUN_00a13494(&local_68);
    return;
  }
  dVar2 = *param_5;
  dVar4 = *param_6;
  dVar5 = param_6[1];
  dVar3 = param_5[6];
  pdVar1 = *(double **)(param_1 + (long)param_3 * 8 + 0x40);
  pdVar1[1] = pdVar1[1] + param_5[1] * dVar4 + param_5[7] * dVar5;
  *pdVar1 = *pdVar1 + dVar2 * dVar4 + dVar3 * dVar5;
  dVar2 = param_5[2];
  dVar4 = *param_6;
  dVar5 = param_6[1];
  dVar3 = param_5[8];
  pdVar1[3] = pdVar1[3] + param_5[3] * dVar4 + param_5[9] * dVar5;
  pdVar1[2] = pdVar1[2] + dVar2 * dVar4 + dVar3 * dVar5;
  dVar2 = param_5[4];
  dVar3 = *param_6;
  dVar5 = param_6[1];
  dVar4 = param_5[10];
  pdVar1[5] = pdVar1[5] + param_5[5] * dVar3 + param_5[0xb] * dVar5;
  pdVar1[4] = pdVar1[4] + dVar2 * dVar3 + dVar4 * dVar5;
  dVar2 = *param_5;
  dVar4 = param_6[2];
  dVar5 = param_6[3];
  dVar3 = param_5[6];
  pdVar1[7] = pdVar1[7] + param_5[1] * dVar4 + param_5[7] * dVar5;
  pdVar1[6] = pdVar1[6] + dVar2 * dVar4 + dVar3 * dVar5;
  dVar2 = param_5[2];
  dVar3 = param_6[2];
  dVar5 = param_6[3];
  dVar4 = param_5[8];
  pdVar1[9] = pdVar1[9] + param_5[3] * dVar3 + param_5[9] * dVar5;
  pdVar1[8] = pdVar1[8] + dVar2 * dVar3 + dVar4 * dVar5;
  dVar2 = param_5[4];
  dVar4 = param_6[2];
  dVar5 = param_6[3];
  dVar3 = param_5[10];
  pdVar1[0xb] = pdVar1[0xb] + param_5[5] * dVar4 + param_5[0xb] * dVar5;
  pdVar1[10] = pdVar1[10] + dVar2 * dVar4 + dVar3 * dVar5;
  dVar2 = *param_5;
  dVar3 = param_6[4];
  dVar5 = param_6[5];
  dVar4 = param_5[6];
  pdVar1[0xd] = pdVar1[0xd] + param_5[1] * dVar3 + param_5[7] * dVar5;
  pdVar1[0xc] = pdVar1[0xc] + dVar2 * dVar3 + dVar4 * dVar5;
  dVar2 = param_5[2];
  dVar4 = param_6[4];
  dVar5 = param_6[5];
  dVar3 = param_5[8];
  pdVar1[0xf] = pdVar1[0xf] + param_5[3] * dVar4 + param_5[9] * dVar5;
  pdVar1[0xe] = pdVar1[0xe] + dVar2 * dVar4 + dVar3 * dVar5;
  dVar2 = param_5[4];
  dVar4 = param_6[4];
  dVar5 = param_6[5];
  dVar3 = param_5[10];
  pdVar1[0x11] = pdVar1[0x11] + param_5[5] * dVar4 + param_5[0xb] * dVar5;
  pdVar1[0x10] = pdVar1[0x10] + dVar2 * dVar4 + dVar3 * dVar5;
  return;
}


// ==== 00a160c4  FUN_00a160c4  size=752

void FUN_00a160c4(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  undefined4 *puVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  if (*(char *)param_1[1] != '\0') goto LAB_00a16250;
  lVar2 = *param_1;
  dVar16 = *(double *)(lVar2 + 0x38);
  dVar8 = *(double *)(lVar2 + 0x30);
  dVar6 = *(double *)(lVar2 + 0x48);
  dVar17 = *(double *)(lVar2 + 0x40);
  dVar12 = *param_3 * dVar8 + param_3[1] * dVar16;
  dVar10 = dVar8 * param_3[2] + dVar16 * param_3[3];
  dVar14 = *param_3 * dVar17 + param_3[1] * dVar6;
  dVar16 = dVar8 * param_3[4] + dVar16 * param_3[5];
  dVar8 = param_3[2] * dVar17 + param_3[3] * dVar6;
  dVar17 = param_3[4] * dVar17 + param_3[5] * dVar6;
  uVar5 = param_1[0x1a];
  for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 & 1) {
    uVar1 = FUN_0192a5e0(1,uVar5);
  }
  pdVar3 = (double *)param_1[0x1c];
  dVar6 = *param_2;
  dVar7 = param_2[1];
  pdVar3[1] = pdVar3[1] - (dVar10 * dVar6 + dVar8 * dVar7);
  *pdVar3 = *pdVar3 - (dVar12 * dVar6 + dVar14 * dVar7);
  pdVar3[2] = pdVar3[2] - (dVar17 * dVar7 + dVar6 * dVar16);
  dVar6 = param_3[2];
  dVar7 = param_3[3];
  dVar11 = param_3[4];
  dVar13 = param_3[5];
  pdVar3 = (double *)param_1[0x1b];
  dVar15 = dVar14 * dVar7 + dVar6 * dVar12;
  dVar9 = dVar14 * dVar13 + dVar11 * dVar12;
  dVar18 = dVar8 * dVar13 + dVar11 * dVar10;
  *pdVar3 = dVar14 * param_3[1] + *param_3 * dVar12 + *pdVar3;
  pdVar3[1] = dVar15 + pdVar3[1];
  pdVar3[2] = dVar9 + pdVar3[2];
  pdVar3[3] = dVar15 + pdVar3[3];
  pdVar3[4] = dVar8 * dVar7 + dVar6 * dVar10 + pdVar3[4];
  pdVar3[5] = dVar18 + pdVar3[5];
  pdVar3[6] = dVar9 + pdVar3[6];
  pdVar3[7] = dVar18 + pdVar3[7];
  pdVar3[8] = dVar17 * dVar13 + dVar11 * dVar16 + pdVar3[8];
  if (*(char *)param_1[5] == '\0') {
    pdVar3 = (double *)param_1[0x19];
    dVar6 = param_3[8];
    dVar7 = param_3[9];
    pdVar3[1] = pdVar3[1] + dVar10 * dVar6 + dVar8 * dVar7;
    *pdVar3 = *pdVar3 + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[2] = pdVar3[2] + dVar17 * param_3[9] + param_3[8] * dVar16;
    dVar6 = param_3[10];
    dVar7 = param_3[0xb];
    pdVar3[4] = pdVar3[4] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[3] = pdVar3[3] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[5] = pdVar3[5] + dVar17 * param_3[0xb] + param_3[10] * dVar16;
    dVar6 = param_3[0xc];
    dVar7 = param_3[0xd];
    pdVar3[7] = pdVar3[7] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[6] = pdVar3[6] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[8] = pdVar3[8] + dVar17 * param_3[0xd] + param_3[0xc] * dVar16;
    if (*(char *)param_1[9] != '\0') goto LAB_00a16244;
LAB_00a16314:
    pdVar3 = (double *)param_1[0x12];
    dVar6 = param_3[0x10];
    dVar7 = param_3[0x11];
    pdVar3[1] = pdVar3[1] + dVar10 * dVar6 + dVar8 * dVar7;
    *pdVar3 = *pdVar3 + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[2] = pdVar3[2] + dVar17 * param_3[0x11] + param_3[0x10] * dVar16;
    dVar6 = param_3[0x12];
    dVar7 = param_3[0x13];
    pdVar3[4] = pdVar3[4] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[3] = pdVar3[3] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[5] = pdVar3[5] + dVar17 * param_3[0x13] + param_3[0x12] * dVar16;
    dVar6 = param_3[0x14];
    dVar7 = param_3[0x15];
    pdVar3[7] = pdVar3[7] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[6] = pdVar3[6] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[8] = pdVar3[8] + dVar17 * param_3[0x15] + param_3[0x14] * dVar16;
    puVar4 = (undefined4 *)param_1[0x1a];
  }
  else {
    if (*(char *)param_1[9] == '\0') goto LAB_00a16314;
LAB_00a16244:
    puVar4 = (undefined4 *)param_1[0x1a];
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
  }
LAB_00a16250:
  FUN_00a163b4(param_1 + 4,param_2,param_3 + 8);
  return;
}


// ==== 00a163b4  FUN_00a163b4  size=568

void FUN_00a163b4(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    dVar15 = *(double *)(lVar2 + 0x38);
    dVar7 = *(double *)(lVar2 + 0x30);
    dVar5 = *(double *)(lVar2 + 0x48);
    dVar16 = *(double *)(lVar2 + 0x40);
    dVar11 = *param_3 * dVar7 + param_3[1] * dVar15;
    dVar9 = dVar7 * param_3[2] + dVar15 * param_3[3];
    dVar13 = *param_3 * dVar16 + param_3[1] * dVar5;
    dVar15 = dVar7 * param_3[4] + dVar15 * param_3[5];
    dVar7 = param_3[2] * dVar16 + param_3[3] * dVar5;
    dVar16 = param_3[4] * dVar16 + param_3[5] * dVar5;
    uVar4 = param_1[0x10];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pdVar3 = (double *)param_1[0x12];
    dVar5 = *param_2;
    dVar6 = param_2[1];
    pdVar3[1] = pdVar3[1] - (dVar9 * dVar5 + dVar7 * dVar6);
    *pdVar3 = *pdVar3 - (dVar11 * dVar5 + dVar13 * dVar6);
    pdVar3[2] = pdVar3[2] - (dVar16 * dVar6 + dVar5 * dVar15);
    dVar5 = param_3[2];
    dVar6 = param_3[3];
    dVar10 = param_3[4];
    dVar12 = param_3[5];
    pdVar3 = (double *)param_1[0x11];
    dVar14 = dVar13 * dVar6 + dVar5 * dVar11;
    dVar8 = dVar13 * dVar12 + dVar10 * dVar11;
    dVar17 = dVar7 * dVar12 + dVar10 * dVar9;
    *pdVar3 = dVar13 * param_3[1] + *param_3 * dVar11 + *pdVar3;
    pdVar3[1] = dVar14 + pdVar3[1];
    pdVar3[2] = dVar8 + pdVar3[2];
    pdVar3[3] = dVar14 + pdVar3[3];
    pdVar3[4] = dVar7 * dVar6 + dVar5 * dVar9 + pdVar3[4];
    pdVar3[5] = dVar17 + pdVar3[5];
    pdVar3[6] = dVar8 + pdVar3[6];
    pdVar3[7] = dVar17 + pdVar3[7];
    pdVar3[8] = dVar16 * dVar12 + dVar10 * dVar15 + pdVar3[8];
    if (*(char *)param_1[5] == '\0') {
      pdVar3 = (double *)param_1[0xf];
      dVar5 = param_3[8];
      dVar6 = param_3[9];
      pdVar3[1] = pdVar3[1] + dVar9 * dVar5 + dVar7 * dVar6;
      *pdVar3 = *pdVar3 + dVar11 * dVar5 + dVar13 * dVar6;
      pdVar3[2] = pdVar3[2] + dVar16 * param_3[9] + param_3[8] * dVar15;
      dVar5 = param_3[10];
      dVar6 = param_3[0xb];
      pdVar3[4] = pdVar3[4] + dVar9 * dVar5 + dVar7 * dVar6;
      pdVar3[3] = pdVar3[3] + dVar11 * dVar5 + dVar13 * dVar6;
      pdVar3[5] = pdVar3[5] + dVar16 * param_3[0xb] + param_3[10] * dVar15;
      dVar5 = param_3[0xc];
      dVar6 = param_3[0xd];
      pdVar3[7] = pdVar3[7] + dVar9 * dVar5 + dVar7 * dVar6;
      pdVar3[6] = pdVar3[6] + dVar11 * dVar5 + dVar13 * dVar6;
      pdVar3[8] = pdVar3[8] + dVar16 * param_3[0xd] + param_3[0xc] * dVar15;
    }
    if ((undefined4 *)param_1[0x10] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0x10] = 0;
    }
  }
  FUN_00a165ec(param_1 + 4,param_2,param_3 + 8);
  return;
}


// ==== 00a165ec  FUN_00a165ec  size=388

void FUN_00a165ec(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    dVar8 = *(double *)(lVar2 + 0x38);
    dVar5 = *(double *)(lVar2 + 0x30);
    dVar6 = *(double *)(lVar2 + 0x48);
    dVar16 = *(double *)(lVar2 + 0x40);
    dVar10 = *param_3 * dVar5 + param_3[1] * dVar8;
    dVar12 = dVar5 * param_3[2] + dVar8 * param_3[3];
    dVar15 = dVar5 * param_3[4] + dVar8 * param_3[5];
    dVar8 = *param_3 * dVar16 + param_3[1] * dVar6;
    dVar5 = param_3[2] * dVar16 + param_3[3] * dVar6;
    dVar16 = param_3[4] * dVar16 + param_3[5] * dVar6;
    uVar4 = param_1[5];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pdVar3 = (double *)param_1[7];
    dVar6 = *param_2;
    dVar7 = param_2[1];
    pdVar3[1] = pdVar3[1] - (dVar12 * dVar6 + dVar5 * dVar7);
    *pdVar3 = *pdVar3 - (dVar10 * dVar6 + dVar8 * dVar7);
    pdVar3[2] = pdVar3[2] - (dVar16 * dVar7 + dVar6 * dVar15);
    dVar7 = param_3[2];
    dVar9 = param_3[3];
    dVar11 = param_3[4];
    dVar13 = param_3[5];
    pdVar3 = (double *)param_1[6];
    dVar6 = dVar8 * dVar9 + dVar7 * dVar10;
    dVar14 = dVar8 * dVar13 + dVar11 * dVar10;
    dVar17 = dVar5 * dVar13 + dVar11 * dVar12;
    *pdVar3 = dVar8 * param_3[1] + *param_3 * dVar10 + *pdVar3;
    pdVar3[1] = dVar6 + pdVar3[1];
    pdVar3[2] = dVar14 + pdVar3[2];
    pdVar3[3] = dVar6 + pdVar3[3];
    pdVar3[4] = dVar5 * dVar9 + dVar7 * dVar12 + pdVar3[4];
    pdVar3[5] = dVar17 + pdVar3[5];
    pdVar3[6] = dVar14 + pdVar3[6];
    pdVar3[7] = dVar17 + pdVar3[7];
    pdVar3[8] = dVar16 * dVar13 + dVar11 * dVar15 + pdVar3[8];
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = 0;
    }
  }
  return;
}


// ==== 00a16770  FUN_00a16770  size=728

undefined1  [16] FUN_00a16770(long *param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  long *plVar7;
  long lVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  char local_100;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  char local_c0;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  char local_80;
  double *local_70;
  double local_60;
  double dStack_58;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_100 = *(char *)param_1[4] == '\0';
  if ((bool)local_100) {
    pdVar4 = &local_130;
    cVar1 = *(char *)param_1[8];
  }
  else {
    pdVar4 = (double *)0x0;
    cVar1 = *(char *)param_1[8];
  }
  if (cVar1 != '\0') {
    pdVar5 = (double *)0x0;
    cVar2 = *(char *)param_1[0xc];
  }
  else {
    pdVar5 = &local_f0;
    cVar2 = *(char *)param_1[0xc];
  }
  local_c0 = cVar1 == '\0';
  local_80 = cVar2 == '\0';
  if ((bool)local_80) {
    pdVar6 = &local_b0;
  }
  else {
    pdVar6 = (double *)0x0;
  }
  plVar7 = (long *)param_1[0xf];
  FUN_009ef3ac(&local_140,*plVar7 + 0x10,plVar7[1] + 8,plVar7[2] + 0x10,plVar7 + 8,plVar7[10],pdVar4
               ,pdVar5,pdVar6);
  lVar8 = *param_1;
  local_70 = &local_60;
  local_60 = local_140 * *(double *)(lVar8 + 0x20) + dStack_138 * *(double *)(lVar8 + 0x28);
  dStack_58 = local_140 * *(double *)(lVar8 + 0x30) + dStack_138 * *(double *)(lVar8 + 0x38);
  dVar13 = local_60 * local_140 + dStack_58 * dStack_138;
  if (param_1[1] == 0) {
    FUN_00a16e10(param_1 + 3,&local_140,&local_130);
    dVar9 = dVar13 * 0.5;
    uVar14 = 0;
  }
  else {
    dVar9 = *(double *)(param_1[1] + 0x28);
    dVar11 = dVar13 / dVar9;
    if (dVar13 <= dVar9 * 9.0) {
      if (DAT_004183f8 <= dVar11) {
        dVar11 = 0.0;
        dVar13 = DAT_00417eb0;
      }
      else {
        dVar12 = (1.0 / dVar9) / DAT_00418b90;
        dVar13 = dVar11 / DAT_00418b90 + 1.0;
        dVar11 = dVar12 * dVar13;
        dVar11 = (dVar13 * (dVar11 + dVar11) + dVar13 * dVar13 * dVar12) * DAT_00418fe0;
        dVar13 = (1.0 - dVar13 * dVar13 * dVar13) * DAT_00418e88;
      }
      dVar11 = SQRT(dVar9 * dVar11 + dVar9 * dVar11);
      if (local_100 != '\0') {
        local_130 = local_130 * dVar11;
        dStack_128 = dStack_128 * dVar11;
        dStack_120 = dStack_120 * dVar11;
        dStack_118 = dStack_118 * dVar11;
        local_110 = local_110 * dVar11;
        dStack_108 = dStack_108 * dVar11;
      }
      if (local_c0 != '\0') {
        local_f0 = local_f0 * dVar11;
        dStack_e8 = dStack_e8 * dVar11;
        dStack_e0 = dStack_e0 * dVar11;
        dStack_d8 = dStack_d8 * dVar11;
        local_d0 = local_d0 * dVar11;
        dStack_c8 = dStack_c8 * dVar11;
      }
      if (local_80 != '\0') {
        local_b0 = local_b0 * dVar11;
        dStack_a8 = dStack_a8 * dVar11;
        dStack_a0 = dStack_a0 * dVar11;
        dStack_98 = dStack_98 * dVar11;
        local_90 = local_90 * dVar11;
        dStack_88 = dStack_88 * dVar11;
      }
      dVar9 = dVar9 * dVar13;
      uVar14 = 0;
      local_140 = dVar11 * local_140;
      dStack_138 = dVar11 * dStack_138;
      FUN_00a16e10(param_1 + 3,&local_140,&local_130);
    }
    else if (DAT_004183f8 <= dVar11) {
      dVar9 = dVar9 * DAT_00417eb0;
      uVar14 = 0;
    }
    else {
      dVar13 = dVar11 / DAT_00418b90 + 1.0;
      dVar9 = dVar9 * (1.0 - dVar13 * dVar13 * dVar13) * DAT_00418e88;
      uVar14 = 0;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    auVar10._8_8_ = uVar14;
    auVar10._0_8_ = dVar9;
    return auVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a16a48  FUN_00a16a48  size=500

undefined1  [16] FUN_00a16a48(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double adStack_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = adStack_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * 0x6f96f96f96f96f97) < 0x41
     )) {
    lVar10 = *(long *)(param_1 + 0x10);
    dVar12 = 0.0;
    for (lVar9 = *(long *)(param_1 + 8); lVar9 != lVar10; lVar9 = lVar9 + 0x138) {
      dVar13 = (double)FUN_00a17338(lVar9);
      dVar12 = dVar12 + dVar13;
    }
  }
  else {
    lVar9 = 0;
    lVar10 = 0x60;
    puVar1 = PTR_DAT_0199b900 + 0x10;
    do {
      puVar2 = (undefined8 *)((long)piVar8 + lVar10);
      plVar4 = (long *)*puVar2;
      *puVar2 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar2 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a16b34:
        local_a0 = (undefined1 *)adStack_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)adStack_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a16b34;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar2 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar10) = puVar2 + -4;
                    /* try { // try from 00a16b70 to 00a16b73 has its CatchHandler @ 00a16c3c */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar10) + -4);
      }
      else {
        *puVar2 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00a16adc:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00a16adc;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    dVar13 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar12 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar13 = dVar13 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar12 = dVar13;
      } while (uVar6 != 0);
    }
  }
  dVar13 = (double)FUN_00a17680(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar11._0_8_ = dVar12 + dVar13;
    auVar11._8_8_ = 0;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a16c40  FUN_00a16c40  size=48

void FUN_00a16c40(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b8e8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a16c70  FUN_00a16c70  size=28

void FUN_00a16c70(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b8e8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a16c8c  FUN_00a16c8c  size=8

void FUN_00a16c8c(long param_1)

{
  FUN_00a16ce8(param_1 + 8);
  return;
}


// ==== 00a16c94  FUN_00a16c94  size=72

long FUN_00a16c94(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b908) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b908),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a16cdc  FUN_00a16cdc  size=12

undefined * FUN_00a16cdc(void)

{
  return PTR_PTR_0199b910;
}


// ==== 00a16ce8  FUN_00a16ce8  size=296

void FUN_00a16ce8(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  lVar7 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar7 + 8);
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar10 = iVar3 << 6;
    uVar8 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 3) * 0x34f72c234f72c235;
    lVar9 = (long)iVar10;
    do {
      uVar1 = uVar8 + lVar9 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar11 = (long)(int)uVar1;
      if ((long)(uVar8 + lVar9) < lVar11) {
        dVar12 = (double)FUN_00a16770(lVar4 + (long)iVar10 * 0xe8);
        uVar6 = (long)iVar10 | 1;
        dVar13 = dVar13 + dVar12;
        if ((long)uVar6 < lVar11) {
          lVar4 = (long)iVar10 * 0xe8;
          do {
            lVar4 = lVar4 + 0xe8;
            dVar12 = (double)FUN_00a16770(*(long *)(lVar7 + 8) + lVar4);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + dVar12;
          } while ((long)uVar6 < lVar11);
        }
        lVar4 = *(long *)(lVar7 + 8);
        lVar5 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = uVar8 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 3) * 0x34f72c234f72c235;
      iVar10 = iVar10 + iVar2 * 0x40;
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 00a16e10  FUN_00a16e10  size=752

void FUN_00a16e10(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  undefined4 *puVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  if (*(char *)param_1[1] != '\0') goto LAB_00a16f9c;
  lVar2 = *param_1;
  dVar16 = *(double *)(lVar2 + 0x28);
  dVar8 = *(double *)(lVar2 + 0x20);
  dVar6 = *(double *)(lVar2 + 0x38);
  dVar17 = *(double *)(lVar2 + 0x30);
  dVar12 = *param_3 * dVar8 + param_3[1] * dVar16;
  dVar10 = dVar8 * param_3[2] + dVar16 * param_3[3];
  dVar14 = *param_3 * dVar17 + param_3[1] * dVar6;
  dVar16 = dVar8 * param_3[4] + dVar16 * param_3[5];
  dVar8 = param_3[2] * dVar17 + param_3[3] * dVar6;
  dVar17 = param_3[4] * dVar17 + param_3[5] * dVar6;
  uVar5 = param_1[0x16];
  for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 & 1) {
    uVar1 = FUN_0192a5e0(1,uVar5);
  }
  pdVar3 = (double *)param_1[0x18];
  dVar6 = *param_2;
  dVar7 = param_2[1];
  pdVar3[1] = pdVar3[1] - (dVar10 * dVar6 + dVar8 * dVar7);
  *pdVar3 = *pdVar3 - (dVar12 * dVar6 + dVar14 * dVar7);
  pdVar3[2] = pdVar3[2] - (dVar17 * dVar7 + dVar6 * dVar16);
  dVar6 = param_3[2];
  dVar7 = param_3[3];
  dVar11 = param_3[4];
  dVar13 = param_3[5];
  pdVar3 = (double *)param_1[0x17];
  dVar15 = dVar14 * dVar7 + dVar6 * dVar12;
  dVar9 = dVar14 * dVar13 + dVar11 * dVar12;
  dVar18 = dVar8 * dVar13 + dVar11 * dVar10;
  *pdVar3 = dVar14 * param_3[1] + *param_3 * dVar12 + *pdVar3;
  pdVar3[1] = dVar15 + pdVar3[1];
  pdVar3[2] = dVar9 + pdVar3[2];
  pdVar3[3] = dVar15 + pdVar3[3];
  pdVar3[4] = dVar8 * dVar7 + dVar6 * dVar10 + pdVar3[4];
  pdVar3[5] = dVar18 + pdVar3[5];
  pdVar3[6] = dVar9 + pdVar3[6];
  pdVar3[7] = dVar18 + pdVar3[7];
  pdVar3[8] = dVar17 * dVar13 + dVar11 * dVar16 + pdVar3[8];
  if (*(char *)param_1[5] == '\0') {
    pdVar3 = (double *)param_1[0x15];
    dVar6 = param_3[8];
    dVar7 = param_3[9];
    pdVar3[1] = pdVar3[1] + dVar10 * dVar6 + dVar8 * dVar7;
    *pdVar3 = *pdVar3 + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[2] = pdVar3[2] + dVar17 * param_3[9] + param_3[8] * dVar16;
    dVar6 = param_3[10];
    dVar7 = param_3[0xb];
    pdVar3[4] = pdVar3[4] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[3] = pdVar3[3] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[5] = pdVar3[5] + dVar17 * param_3[0xb] + param_3[10] * dVar16;
    dVar6 = param_3[0xc];
    dVar7 = param_3[0xd];
    pdVar3[7] = pdVar3[7] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[6] = pdVar3[6] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[8] = pdVar3[8] + dVar17 * param_3[0xd] + param_3[0xc] * dVar16;
    if (*(char *)param_1[9] != '\0') goto LAB_00a16f90;
LAB_00a17060:
    pdVar3 = (double *)param_1[0x10];
    dVar6 = param_3[0x10];
    dVar7 = param_3[0x11];
    pdVar3[1] = pdVar3[1] + dVar10 * dVar6 + dVar8 * dVar7;
    *pdVar3 = *pdVar3 + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[2] = pdVar3[2] + dVar17 * param_3[0x11] + param_3[0x10] * dVar16;
    dVar6 = param_3[0x12];
    dVar7 = param_3[0x13];
    pdVar3[4] = pdVar3[4] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[3] = pdVar3[3] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[5] = pdVar3[5] + dVar17 * param_3[0x13] + param_3[0x12] * dVar16;
    dVar6 = param_3[0x14];
    dVar7 = param_3[0x15];
    pdVar3[7] = pdVar3[7] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[6] = pdVar3[6] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[8] = pdVar3[8] + dVar17 * param_3[0x15] + param_3[0x14] * dVar16;
    puVar4 = (undefined4 *)param_1[0x16];
  }
  else {
    if (*(char *)param_1[9] == '\0') goto LAB_00a17060;
LAB_00a16f90:
    puVar4 = (undefined4 *)param_1[0x16];
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
  }
LAB_00a16f9c:
  FUN_00a17100(param_1 + 4,param_2,param_3 + 8);
  return;
}


// ==== 00a17100  FUN_00a17100  size=568

void FUN_00a17100(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    dVar15 = *(double *)(lVar2 + 0x28);
    dVar7 = *(double *)(lVar2 + 0x20);
    dVar5 = *(double *)(lVar2 + 0x38);
    dVar16 = *(double *)(lVar2 + 0x30);
    dVar11 = *param_3 * dVar7 + param_3[1] * dVar15;
    dVar9 = dVar7 * param_3[2] + dVar15 * param_3[3];
    dVar13 = *param_3 * dVar16 + param_3[1] * dVar5;
    dVar15 = dVar7 * param_3[4] + dVar15 * param_3[5];
    dVar7 = param_3[2] * dVar16 + param_3[3] * dVar5;
    dVar16 = param_3[4] * dVar16 + param_3[5] * dVar5;
    uVar4 = param_1[0xe];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pdVar3 = (double *)param_1[0x10];
    dVar5 = *param_2;
    dVar6 = param_2[1];
    pdVar3[1] = pdVar3[1] - (dVar9 * dVar5 + dVar7 * dVar6);
    *pdVar3 = *pdVar3 - (dVar11 * dVar5 + dVar13 * dVar6);
    pdVar3[2] = pdVar3[2] - (dVar16 * dVar6 + dVar5 * dVar15);
    dVar5 = param_3[2];
    dVar6 = param_3[3];
    dVar10 = param_3[4];
    dVar12 = param_3[5];
    pdVar3 = (double *)param_1[0xf];
    dVar14 = dVar13 * dVar6 + dVar5 * dVar11;
    dVar8 = dVar13 * dVar12 + dVar10 * dVar11;
    dVar17 = dVar7 * dVar12 + dVar10 * dVar9;
    *pdVar3 = dVar13 * param_3[1] + *param_3 * dVar11 + *pdVar3;
    pdVar3[1] = dVar14 + pdVar3[1];
    pdVar3[2] = dVar8 + pdVar3[2];
    pdVar3[3] = dVar14 + pdVar3[3];
    pdVar3[4] = dVar7 * dVar6 + dVar5 * dVar9 + pdVar3[4];
    pdVar3[5] = dVar17 + pdVar3[5];
    pdVar3[6] = dVar8 + pdVar3[6];
    pdVar3[7] = dVar17 + pdVar3[7];
    pdVar3[8] = dVar16 * dVar12 + dVar10 * dVar15 + pdVar3[8];
    if (*(char *)param_1[5] == '\0') {
      pdVar3 = (double *)param_1[0xd];
      dVar5 = param_3[8];
      dVar6 = param_3[9];
      pdVar3[1] = pdVar3[1] + dVar9 * dVar5 + dVar7 * dVar6;
      *pdVar3 = *pdVar3 + dVar11 * dVar5 + dVar13 * dVar6;
      pdVar3[2] = pdVar3[2] + dVar16 * param_3[9] + param_3[8] * dVar15;
      dVar5 = param_3[10];
      dVar6 = param_3[0xb];
      pdVar3[4] = pdVar3[4] + dVar9 * dVar5 + dVar7 * dVar6;
      pdVar3[3] = pdVar3[3] + dVar11 * dVar5 + dVar13 * dVar6;
      pdVar3[5] = pdVar3[5] + dVar16 * param_3[0xb] + param_3[10] * dVar15;
      dVar5 = param_3[0xc];
      dVar6 = param_3[0xd];
      pdVar3[7] = pdVar3[7] + dVar9 * dVar5 + dVar7 * dVar6;
      pdVar3[6] = pdVar3[6] + dVar11 * dVar5 + dVar13 * dVar6;
      pdVar3[8] = pdVar3[8] + dVar16 * param_3[0xd] + param_3[0xc] * dVar15;
    }
    if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xe] = 0;
    }
  }
  FUN_00a137b0(param_1 + 4,param_2,param_3 + 8);
  return;
}


// ==== 00a17338  FUN_00a17338  size=840

undefined1  [16] FUN_00a17338(long *param_1)

{
  char cVar1;
  long lVar2;
  double *pdVar3;
  double *pdVar4;
  long *plVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  double dStack_190;
  double dStack_188;
  double local_180;
  double dStack_178;
  double dStack_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double dStack_150;
  double dStack_148;
  char local_140;
  double local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  char local_100;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  char local_c0;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  char local_80;
  double *local_70;
  double local_60;
  double dStack_58;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_140 = *(char *)param_1[4] == '\0';
  if ((bool)local_140) {
    pdVar3 = &local_1a0;
    cVar1 = *(char *)param_1[8];
  }
  else {
    pdVar3 = (double *)0x0;
    cVar1 = *(char *)param_1[8];
  }
  local_100 = cVar1 == '\0';
  if ((bool)local_100) {
    pdVar4 = &local_130;
    cVar1 = *(char *)param_1[0xc];
  }
  else {
    pdVar4 = (double *)0x0;
    cVar1 = *(char *)param_1[0xc];
  }
  local_c0 = cVar1 == '\0';
  if ((bool)local_c0) {
    pdVar7 = &local_f0;
    cVar1 = *(char *)param_1[0x10];
  }
  else {
    pdVar7 = (double *)0x0;
    cVar1 = *(char *)param_1[0x10];
  }
  local_80 = cVar1 == '\0';
  if ((bool)local_80) {
    pdVar8 = &local_b0;
  }
  else {
    pdVar8 = (double *)0x0;
  }
  plVar5 = (long *)param_1[0x13];
  FUN_009ee2e0(&local_1b0,*plVar5 + 0x10,plVar5[1] + 0x10,plVar5[2] + 8,plVar5[3] + 0x10,plVar5 + 8,
               plVar5[10],pdVar3,pdVar4,pdVar7,pdVar8);
  lVar6 = *param_1;
  local_70 = &local_60;
  local_60 = local_1b0 * *(double *)(lVar6 + 0x20) + dStack_1a8 * *(double *)(lVar6 + 0x28);
  dStack_58 = local_1b0 * *(double *)(lVar6 + 0x30) + dStack_1a8 * *(double *)(lVar6 + 0x38);
  dVar13 = local_60 * local_1b0 + dStack_58 * dStack_1a8;
  if (param_1[1] == 0) {
    FUN_00a17a5c(param_1 + 3,&local_1b0,&local_1a0);
    dVar9 = dVar13 * 0.5;
    uVar14 = 0;
  }
  else {
    dVar9 = *(double *)(param_1[1] + 0x28);
    dVar11 = dVar13 / dVar9;
    if (dVar13 <= dVar9 * 9.0) {
      if (DAT_004183f8 <= dVar11) {
        dVar11 = 0.0;
        dVar13 = DAT_00417eb0;
      }
      else {
        dVar12 = (1.0 / dVar9) / DAT_00418b90;
        dVar13 = dVar11 / DAT_00418b90 + 1.0;
        dVar11 = dVar12 * dVar13;
        dVar11 = (dVar13 * (dVar11 + dVar11) + dVar13 * dVar13 * dVar12) * DAT_00418fe0;
        dVar13 = (1.0 - dVar13 * dVar13 * dVar13) * DAT_00418e88;
      }
      dVar11 = SQRT(dVar9 * dVar11 + dVar9 * dVar11);
      if (local_140 != '\0') {
        local_1a0 = local_1a0 * dVar11;
        dStack_198 = dStack_198 * dVar11;
        dStack_190 = dStack_190 * dVar11;
        dStack_188 = dStack_188 * dVar11;
        local_180 = local_180 * dVar11;
        dStack_178 = dStack_178 * dVar11;
        dStack_170 = dStack_170 * dVar11;
        dStack_168 = dStack_168 * dVar11;
        local_160 = local_160 * dVar11;
        dStack_158 = dStack_158 * dVar11;
        dStack_150 = dStack_150 * dVar11;
        dStack_148 = dStack_148 * dVar11;
      }
      if (local_100 != '\0') {
        local_130 = local_130 * dVar11;
        dStack_128 = dStack_128 * dVar11;
        dStack_120 = dStack_120 * dVar11;
        dStack_118 = dStack_118 * dVar11;
        local_110 = local_110 * dVar11;
        dStack_108 = dStack_108 * dVar11;
      }
      if (local_c0 != '\0') {
        local_f0 = local_f0 * dVar11;
        dStack_e8 = dStack_e8 * dVar11;
        dStack_e0 = dStack_e0 * dVar11;
        dStack_d8 = dStack_d8 * dVar11;
        local_d0 = local_d0 * dVar11;
        dStack_c8 = dStack_c8 * dVar11;
      }
      if (local_80 != '\0') {
        local_b0 = local_b0 * dVar11;
        dStack_a8 = dStack_a8 * dVar11;
        dStack_a0 = dStack_a0 * dVar11;
        dStack_98 = dStack_98 * dVar11;
        local_90 = local_90 * dVar11;
        dStack_88 = dStack_88 * dVar11;
      }
      dVar9 = dVar9 * dVar13;
      uVar14 = 0;
      local_1b0 = dVar11 * local_1b0;
      dStack_1a8 = dVar11 * dStack_1a8;
      FUN_00a17a5c(param_1 + 3,&local_1b0,&local_1a0);
    }
    else if (DAT_004183f8 <= dVar11) {
      dVar9 = dVar9 * DAT_00417eb0;
      uVar14 = 0;
    }
    else {
      dVar13 = dVar11 / DAT_00418b90 + 1.0;
      dVar9 = dVar9 * (1.0 - dVar13 * dVar13 * dVar13) * DAT_00418e88;
      uVar14 = 0;
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar10._8_8_ = uVar14;
  auVar10._0_8_ = dVar9;
  return auVar10;
}


// ==== 00a17680  FUN_00a17680  size=520

undefined1  [16] FUN_00a17680(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double local_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = local_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * 0x34f72c234f72c235) < 0x41
     )) {
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    dVar13 = 0.0;
    for (puVar9 = *(undefined8 **)(param_1 + 8); puVar9 != puVar2; puVar9 = puVar9 + 0x1d) {
      FUN_009c2658(local_130,*puVar9);
      FUN_009c8110(puVar9 + 3);
      dVar13 = dVar13 + local_130[0] * 0.5;
    }
  }
  else {
    lVar10 = 0;
    lVar11 = 0x60;
    puVar1 = PTR_DAT_0199b918 + 0x10;
    do {
      puVar9 = (undefined8 *)((long)piVar8 + lVar11);
      plVar4 = (long *)*puVar9;
      *puVar9 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar9 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_00a1776c:
        local_a0 = (undefined1 *)local_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)local_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_00a1776c;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar9 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar11) = puVar9 + -4;
                    /* try { // try from 00a177a8 to 00a177ab has its CatchHandler @ 00a17888 */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar11) + -4);
      }
      else {
        *puVar9 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_00a17714:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_00a17714;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar10 = lVar10 + 1;
      lVar11 = lVar11 + 0x30;
    } while (lVar10 < *piVar8);
    FUN_009b4958(piVar8);
    dVar14 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar13 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar14 = dVar14 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar13 = dVar14;
      } while (uVar6 != 0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar12._0_8_ = dVar13 + 0.0;
    auVar12._8_8_ = 0;
    return auVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a1788c  FUN_00a1788c  size=48

void FUN_00a1788c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b900 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a178bc  FUN_00a178bc  size=28

void FUN_00a178bc(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b900 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a178d8  FUN_00a178d8  size=8

void FUN_00a178d8(long param_1)

{
  FUN_00a17934(param_1 + 8);
  return;
}


// ==== 00a178e0  FUN_00a178e0  size=72

long FUN_00a178e0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b920) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b920),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a17928  FUN_00a17928  size=12

undefined * FUN_00a17928(void)

{
  return PTR_PTR_0199b928;
}


// ==== 00a17934  FUN_00a17934  size=296

void FUN_00a17934(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  lVar7 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar7 + 8);
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar10 = iVar3 << 6;
    uVar8 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 3) * 0x6f96f96f96f96f97;
    lVar9 = (long)iVar10;
    do {
      uVar1 = uVar8 + lVar9 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar11 = (long)(int)uVar1;
      if ((long)(uVar8 + lVar9) < lVar11) {
        dVar12 = (double)FUN_00a17338(lVar4 + (long)iVar10 * 0x138);
        uVar6 = (long)iVar10 | 1;
        dVar13 = dVar13 + dVar12;
        if ((long)uVar6 < lVar11) {
          lVar4 = (long)iVar10 * 0x138;
          do {
            lVar4 = lVar4 + 0x138;
            dVar12 = (double)FUN_00a17338(*(long *)(lVar7 + 8) + lVar4);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + dVar12;
          } while ((long)uVar6 < lVar11);
        }
        lVar4 = *(long *)(lVar7 + 8);
        lVar5 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = uVar8 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 3) * 0x6f96f96f96f96f97;
      iVar10 = iVar10 + iVar2 * 0x40;
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 00a17a5c  FUN_00a17a5c  size=1520

void FUN_00a17a5c(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  undefined4 *puVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  if (*(char *)param_1[1] != '\0') goto LAB_00a17ce8;
  lVar2 = *param_1;
  dVar7 = *(double *)(lVar2 + 0x28);
  dVar6 = *(double *)(lVar2 + 0x20);
  dVar16 = *param_3 * dVar6 + param_3[1] * dVar7;
  dVar14 = param_3[2] * dVar6 + param_3[3] * dVar7;
  dVar18 = param_3[4] * dVar6 + param_3[5] * dVar7;
  dVar17 = param_3[6] * dVar6 + param_3[7] * dVar7;
  dVar13 = param_3[8] * dVar6 + param_3[9] * dVar7;
  dVar19 = param_3[10] * *(double *)(lVar2 + 0x20) + param_3[0xb] * *(double *)(lVar2 + 0x28);
  dVar6 = *param_3 * *(double *)(lVar2 + 0x30) + param_3[1] * *(double *)(lVar2 + 0x38);
  dVar7 = param_3[2] * *(double *)(lVar2 + 0x30) + param_3[3] * *(double *)(lVar2 + 0x38);
  dVar8 = param_3[4] * *(double *)(lVar2 + 0x30) + param_3[5] * *(double *)(lVar2 + 0x38);
  dVar9 = param_3[6] * *(double *)(lVar2 + 0x30) + param_3[7] * *(double *)(lVar2 + 0x38);
  dVar10 = param_3[8] * *(double *)(lVar2 + 0x30) + param_3[9] * *(double *)(lVar2 + 0x38);
  dVar11 = param_3[10] * *(double *)(lVar2 + 0x30) + param_3[0xb] * *(double *)(lVar2 + 0x38);
  uVar5 = param_1[0x20];
  for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 & 1) {
    uVar1 = FUN_0192a5e0(1,uVar5);
  }
  pdVar3 = (double *)param_1[0x22];
  dVar12 = *param_2;
  dVar15 = param_2[1];
  pdVar3[1] = pdVar3[1] - (dVar14 * dVar12 + dVar7 * dVar15);
  *pdVar3 = *pdVar3 - (dVar16 * dVar12 + dVar6 * dVar15);
  pdVar3[3] = pdVar3[3] - (dVar17 * dVar12 + dVar9 * dVar15);
  pdVar3[2] = pdVar3[2] - (dVar18 * dVar12 + dVar8 * dVar15);
  pdVar3[5] = pdVar3[5] - (dVar19 * dVar12 + dVar11 * dVar15);
  pdVar3[4] = pdVar3[4] - (dVar13 * dVar12 + dVar10 * dVar15);
  pdVar3 = (double *)param_1[0x21];
  dVar15 = param_3[1];
  dVar12 = *param_3;
  *pdVar3 = *pdVar3 + dVar16 * dVar12 + dVar6 * dVar15;
  pdVar3[1] = pdVar3[1] + dVar14 * dVar12 + dVar7 * dVar15;
  pdVar3[2] = pdVar3[2] + dVar18 * dVar12 + dVar8 * dVar15;
  pdVar3[3] = pdVar3[3] + dVar17 * dVar12 + dVar9 * dVar15;
  pdVar3[4] = pdVar3[4] + dVar13 * dVar12 + dVar10 * dVar15;
  pdVar3[5] = pdVar3[5] + dVar19 * dVar12 + dVar11 * dVar15;
  dVar15 = param_3[3];
  dVar12 = param_3[2];
  pdVar3[6] = pdVar3[6] + dVar16 * dVar12 + dVar6 * dVar15;
  pdVar3[7] = pdVar3[7] + dVar14 * dVar12 + dVar7 * dVar15;
  pdVar3[8] = pdVar3[8] + dVar18 * dVar12 + dVar8 * dVar15;
  pdVar3[9] = pdVar3[9] + dVar17 * dVar12 + dVar9 * dVar15;
  pdVar3[10] = pdVar3[10] + dVar13 * dVar12 + dVar10 * dVar15;
  pdVar3[0xb] = pdVar3[0xb] + dVar19 * dVar12 + dVar11 * dVar15;
  dVar15 = param_3[5];
  dVar12 = param_3[4];
  pdVar3[0xc] = pdVar3[0xc] + dVar16 * dVar12 + dVar6 * dVar15;
  pdVar3[0xd] = pdVar3[0xd] + dVar14 * dVar12 + dVar7 * dVar15;
  pdVar3[0xe] = pdVar3[0xe] + dVar18 * dVar12 + dVar8 * dVar15;
  pdVar3[0xf] = pdVar3[0xf] + dVar17 * dVar12 + dVar9 * dVar15;
  pdVar3[0x10] = pdVar3[0x10] + dVar13 * dVar12 + dVar10 * dVar15;
  pdVar3[0x11] = pdVar3[0x11] + dVar19 * dVar12 + dVar11 * dVar15;
  dVar15 = param_3[7];
  dVar12 = param_3[6];
  pdVar3[0x12] = pdVar3[0x12] + dVar16 * dVar12 + dVar6 * dVar15;
  pdVar3[0x13] = pdVar3[0x13] + dVar14 * dVar12 + dVar7 * dVar15;
  pdVar3[0x14] = pdVar3[0x14] + dVar18 * dVar12 + dVar8 * dVar15;
  pdVar3[0x15] = pdVar3[0x15] + dVar17 * dVar12 + dVar9 * dVar15;
  pdVar3[0x16] = pdVar3[0x16] + dVar13 * dVar12 + dVar10 * dVar15;
  pdVar3[0x17] = pdVar3[0x17] + dVar19 * dVar12 + dVar11 * dVar15;
  dVar15 = param_3[9];
  dVar12 = param_3[8];
  pdVar3[0x18] = pdVar3[0x18] + dVar16 * dVar12 + dVar6 * dVar15;
  pdVar3[0x19] = pdVar3[0x19] + dVar14 * dVar12 + dVar7 * dVar15;
  pdVar3[0x1a] = pdVar3[0x1a] + dVar18 * dVar12 + dVar8 * dVar15;
  pdVar3[0x1b] = pdVar3[0x1b] + dVar17 * dVar12 + dVar9 * dVar15;
  pdVar3[0x1c] = pdVar3[0x1c] + dVar13 * dVar12 + dVar10 * dVar15;
  pdVar3[0x1d] = pdVar3[0x1d] + dVar19 * dVar12 + dVar11 * dVar15;
  dVar15 = param_3[0xb];
  dVar12 = param_3[10];
  pdVar3[0x1e] = pdVar3[0x1e] + dVar16 * dVar12 + dVar6 * dVar15;
  pdVar3[0x1f] = pdVar3[0x1f] + dVar14 * dVar12 + dVar7 * dVar15;
  pdVar3[0x20] = pdVar3[0x20] + dVar18 * dVar12 + dVar8 * dVar15;
  pdVar3[0x21] = pdVar3[0x21] + dVar17 * dVar12 + dVar9 * dVar15;
  pdVar3[0x22] = pdVar3[0x22] + dVar13 * dVar12 + dVar10 * dVar15;
  pdVar3[0x23] = pdVar3[0x23] + dVar19 * dVar12 + dVar11 * dVar15;
  if (*(char *)param_1[5] == '\0') {
    pdVar3 = (double *)param_1[0x1f];
    dVar12 = param_3[0xe];
    dVar15 = param_3[0xf];
    pdVar3[1] = pdVar3[1] + dVar14 * dVar12 + dVar7 * dVar15;
    *pdVar3 = *pdVar3 + dVar16 * dVar12 + dVar6 * dVar15;
    dVar12 = param_3[0xe];
    dVar15 = param_3[0xf];
    pdVar3[3] = pdVar3[3] + dVar17 * dVar12 + dVar9 * dVar15;
    pdVar3[2] = pdVar3[2] + dVar18 * dVar12 + dVar8 * dVar15;
    dVar12 = param_3[0xe];
    dVar15 = param_3[0xf];
    pdVar3[5] = pdVar3[5] + dVar19 * dVar12 + dVar11 * dVar15;
    pdVar3[4] = pdVar3[4] + dVar13 * dVar12 + dVar10 * dVar15;
    dVar12 = param_3[0x10];
    dVar15 = param_3[0x11];
    pdVar3[7] = pdVar3[7] + dVar14 * dVar12 + dVar7 * dVar15;
    pdVar3[6] = pdVar3[6] + dVar16 * dVar12 + dVar6 * dVar15;
    dVar12 = param_3[0x10];
    dVar15 = param_3[0x11];
    pdVar3[9] = pdVar3[9] + dVar17 * dVar12 + dVar9 * dVar15;
    pdVar3[8] = pdVar3[8] + dVar18 * dVar12 + dVar8 * dVar15;
    dVar12 = param_3[0x10];
    dVar15 = param_3[0x11];
    pdVar3[0xb] = pdVar3[0xb] + dVar19 * dVar12 + dVar11 * dVar15;
    pdVar3[10] = pdVar3[10] + dVar13 * dVar12 + dVar10 * dVar15;
    dVar12 = param_3[0x12];
    dVar15 = param_3[0x13];
    pdVar3[0xd] = pdVar3[0xd] + dVar14 * dVar12 + dVar7 * dVar15;
    pdVar3[0xc] = pdVar3[0xc] + dVar16 * dVar12 + dVar6 * dVar15;
    dVar12 = param_3[0x12];
    dVar15 = param_3[0x13];
    pdVar3[0xf] = pdVar3[0xf] + dVar17 * dVar12 + dVar9 * dVar15;
    pdVar3[0xe] = pdVar3[0xe] + dVar18 * dVar12 + dVar8 * dVar15;
    dVar12 = param_3[0x12];
    dVar15 = param_3[0x13];
    pdVar3[0x11] = pdVar3[0x11] + dVar19 * dVar12 + dVar11 * dVar15;
    pdVar3[0x10] = pdVar3[0x10] + dVar13 * dVar12 + dVar10 * dVar15;
    if (*(char *)param_1[9] != '\0') goto LAB_00a17cd0;
LAB_00a17e24:
    pdVar3 = (double *)param_1[0x1a];
    dVar12 = param_3[0x16];
    dVar15 = param_3[0x17];
    pdVar3[1] = pdVar3[1] + dVar14 * dVar12 + dVar7 * dVar15;
    *pdVar3 = *pdVar3 + dVar16 * dVar12 + dVar6 * dVar15;
    dVar12 = param_3[0x16];
    dVar15 = param_3[0x17];
    pdVar3[3] = pdVar3[3] + dVar17 * dVar12 + dVar9 * dVar15;
    pdVar3[2] = pdVar3[2] + dVar18 * dVar12 + dVar8 * dVar15;
    dVar12 = param_3[0x16];
    dVar15 = param_3[0x17];
    pdVar3[5] = pdVar3[5] + dVar19 * dVar12 + dVar11 * dVar15;
    pdVar3[4] = pdVar3[4] + dVar13 * dVar12 + dVar10 * dVar15;
    dVar12 = param_3[0x18];
    dVar15 = param_3[0x19];
    pdVar3[7] = pdVar3[7] + dVar14 * dVar12 + dVar7 * dVar15;
    pdVar3[6] = pdVar3[6] + dVar16 * dVar12 + dVar6 * dVar15;
    dVar12 = param_3[0x18];
    dVar15 = param_3[0x19];
    pdVar3[9] = pdVar3[9] + dVar17 * dVar12 + dVar9 * dVar15;
    pdVar3[8] = pdVar3[8] + dVar18 * dVar12 + dVar8 * dVar15;
    dVar12 = param_3[0x18];
    dVar15 = param_3[0x19];
    pdVar3[0xb] = pdVar3[0xb] + dVar19 * dVar12 + dVar11 * dVar15;
    pdVar3[10] = pdVar3[10] + dVar13 * dVar12 + dVar10 * dVar15;
    dVar12 = param_3[0x1a];
    dVar15 = param_3[0x1b];
    pdVar3[0xd] = pdVar3[0xd] + dVar14 * dVar12 + dVar7 * dVar15;
    pdVar3[0xc] = pdVar3[0xc] + dVar16 * dVar12 + dVar6 * dVar15;
    dVar12 = param_3[0x1a];
    dVar15 = param_3[0x1b];
    pdVar3[0xf] = pdVar3[0xf] + dVar17 * dVar12 + dVar9 * dVar15;
    pdVar3[0xe] = pdVar3[0xe] + dVar18 * dVar12 + dVar8 * dVar15;
    dVar12 = param_3[0x1a];
    dVar15 = param_3[0x1b];
    pdVar3[0x11] = pdVar3[0x11] + dVar19 * dVar12 + dVar11 * dVar15;
    pdVar3[0x10] = pdVar3[0x10] + dVar13 * dVar12 + dVar10 * dVar15;
    if (*(char *)param_1[0xd] != '\0') goto LAB_00a17cdc;
LAB_00a17f38:
    pdVar3 = (double *)param_1[0x14];
    dVar12 = param_3[0x1e];
    dVar15 = param_3[0x1f];
    pdVar3[1] = pdVar3[1] + dVar14 * dVar12 + dVar7 * dVar15;
    *pdVar3 = *pdVar3 + dVar16 * dVar12 + dVar6 * dVar15;
    dVar12 = param_3[0x1e];
    dVar15 = param_3[0x1f];
    pdVar3[3] = pdVar3[3] + dVar17 * dVar12 + dVar9 * dVar15;
    pdVar3[2] = pdVar3[2] + dVar18 * dVar12 + dVar8 * dVar15;
    dVar12 = param_3[0x1e];
    dVar15 = param_3[0x1f];
    pdVar3[5] = pdVar3[5] + dVar19 * dVar12 + dVar11 * dVar15;
    pdVar3[4] = pdVar3[4] + dVar13 * dVar12 + dVar10 * dVar15;
    dVar12 = param_3[0x20];
    dVar15 = param_3[0x21];
    pdVar3[7] = pdVar3[7] + dVar14 * dVar12 + dVar7 * dVar15;
    pdVar3[6] = pdVar3[6] + dVar16 * dVar12 + dVar6 * dVar15;
    dVar12 = param_3[0x20];
    dVar15 = param_3[0x21];
    pdVar3[9] = pdVar3[9] + dVar17 * dVar12 + dVar9 * dVar15;
    pdVar3[8] = pdVar3[8] + dVar18 * dVar12 + dVar8 * dVar15;
    dVar12 = param_3[0x20];
    dVar15 = param_3[0x21];
    pdVar3[0xb] = pdVar3[0xb] + dVar19 * dVar12 + dVar11 * dVar15;
    pdVar3[10] = pdVar3[10] + dVar13 * dVar12 + dVar10 * dVar15;
    dVar12 = param_3[0x22];
    dVar15 = param_3[0x23];
    pdVar3[0xd] = pdVar3[0xd] + dVar14 * dVar12 + dVar7 * dVar15;
    pdVar3[0xc] = pdVar3[0xc] + dVar16 * dVar12 + dVar6 * dVar15;
    dVar6 = param_3[0x22];
    dVar7 = param_3[0x23];
    pdVar3[0xf] = pdVar3[0xf] + dVar17 * dVar6 + dVar9 * dVar7;
    pdVar3[0xe] = pdVar3[0xe] + dVar18 * dVar6 + dVar8 * dVar7;
    dVar6 = param_3[0x22];
    dVar7 = param_3[0x23];
    pdVar3[0x11] = pdVar3[0x11] + dVar19 * dVar6 + dVar11 * dVar7;
    pdVar3[0x10] = pdVar3[0x10] + dVar13 * dVar6 + dVar10 * dVar7;
    puVar4 = (undefined4 *)param_1[0x20];
  }
  else {
    if (*(char *)param_1[9] == '\0') goto LAB_00a17e24;
LAB_00a17cd0:
    if (*(char *)param_1[0xd] == '\0') goto LAB_00a17f38;
LAB_00a17cdc:
    puVar4 = (undefined4 *)param_1[0x20];
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
  }
LAB_00a17ce8:
  FUN_00a1804c(param_1 + 4,param_2,param_3 + 0xe);
  return;
}


// ==== 00a1804c  FUN_00a1804c  size=752

void FUN_00a1804c(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  undefined4 *puVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  if (*(char *)param_1[1] != '\0') goto LAB_00a181d8;
  lVar2 = *param_1;
  dVar16 = *(double *)(lVar2 + 0x28);
  dVar8 = *(double *)(lVar2 + 0x20);
  dVar6 = *(double *)(lVar2 + 0x38);
  dVar17 = *(double *)(lVar2 + 0x30);
  dVar12 = *param_3 * dVar8 + param_3[1] * dVar16;
  dVar10 = dVar8 * param_3[2] + dVar16 * param_3[3];
  dVar14 = *param_3 * dVar17 + param_3[1] * dVar6;
  dVar16 = dVar8 * param_3[4] + dVar16 * param_3[5];
  dVar8 = param_3[2] * dVar17 + param_3[3] * dVar6;
  dVar17 = param_3[4] * dVar17 + param_3[5] * dVar6;
  uVar5 = param_1[0x18];
  for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 & 1) {
    uVar1 = FUN_0192a5e0(1,uVar5);
  }
  pdVar3 = (double *)param_1[0x1a];
  dVar6 = *param_2;
  dVar7 = param_2[1];
  pdVar3[1] = pdVar3[1] - (dVar10 * dVar6 + dVar8 * dVar7);
  *pdVar3 = *pdVar3 - (dVar12 * dVar6 + dVar14 * dVar7);
  pdVar3[2] = pdVar3[2] - (dVar17 * dVar7 + dVar6 * dVar16);
  dVar6 = param_3[2];
  dVar7 = param_3[3];
  dVar11 = param_3[4];
  dVar13 = param_3[5];
  pdVar3 = (double *)param_1[0x19];
  dVar15 = dVar14 * dVar7 + dVar6 * dVar12;
  dVar9 = dVar14 * dVar13 + dVar11 * dVar12;
  dVar18 = dVar8 * dVar13 + dVar11 * dVar10;
  *pdVar3 = dVar14 * param_3[1] + *param_3 * dVar12 + *pdVar3;
  pdVar3[1] = dVar15 + pdVar3[1];
  pdVar3[2] = dVar9 + pdVar3[2];
  pdVar3[3] = dVar15 + pdVar3[3];
  pdVar3[4] = dVar8 * dVar7 + dVar6 * dVar10 + pdVar3[4];
  pdVar3[5] = dVar18 + pdVar3[5];
  pdVar3[6] = dVar9 + pdVar3[6];
  pdVar3[7] = dVar18 + pdVar3[7];
  pdVar3[8] = dVar17 * dVar13 + dVar11 * dVar16 + pdVar3[8];
  if (*(char *)param_1[5] == '\0') {
    pdVar3 = (double *)param_1[0x17];
    dVar6 = param_3[8];
    dVar7 = param_3[9];
    pdVar3[1] = pdVar3[1] + dVar10 * dVar6 + dVar8 * dVar7;
    *pdVar3 = *pdVar3 + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[2] = pdVar3[2] + dVar17 * param_3[9] + param_3[8] * dVar16;
    dVar6 = param_3[10];
    dVar7 = param_3[0xb];
    pdVar3[4] = pdVar3[4] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[3] = pdVar3[3] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[5] = pdVar3[5] + dVar17 * param_3[0xb] + param_3[10] * dVar16;
    dVar6 = param_3[0xc];
    dVar7 = param_3[0xd];
    pdVar3[7] = pdVar3[7] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[6] = pdVar3[6] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[8] = pdVar3[8] + dVar17 * param_3[0xd] + param_3[0xc] * dVar16;
    if (*(char *)param_1[9] != '\0') goto LAB_00a181cc;
LAB_00a1829c:
    pdVar3 = (double *)param_1[0x11];
    dVar6 = param_3[0x10];
    dVar7 = param_3[0x11];
    pdVar3[1] = pdVar3[1] + dVar10 * dVar6 + dVar8 * dVar7;
    *pdVar3 = *pdVar3 + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[2] = pdVar3[2] + dVar17 * param_3[0x11] + param_3[0x10] * dVar16;
    dVar6 = param_3[0x12];
    dVar7 = param_3[0x13];
    pdVar3[4] = pdVar3[4] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[3] = pdVar3[3] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[5] = pdVar3[5] + dVar17 * param_3[0x13] + param_3[0x12] * dVar16;
    dVar6 = param_3[0x14];
    dVar7 = param_3[0x15];
    pdVar3[7] = pdVar3[7] + dVar10 * dVar6 + dVar8 * dVar7;
    pdVar3[6] = pdVar3[6] + dVar12 * dVar6 + dVar14 * dVar7;
    pdVar3[8] = pdVar3[8] + dVar17 * param_3[0x15] + param_3[0x14] * dVar16;
    puVar4 = (undefined4 *)param_1[0x18];
  }
  else {
    if (*(char *)param_1[9] == '\0') goto LAB_00a1829c;
LAB_00a181cc:
    puVar4 = (undefined4 *)param_1[0x18];
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
  }
LAB_00a181d8:
  FUN_00a1833c(param_1 + 4,param_2,param_3 + 8);
  return;
}


// ==== 00a1833c  FUN_00a1833c  size=568

void FUN_00a1833c(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  if (*(char *)param_1[1] == '\0') {
    lVar2 = *param_1;
    dVar15 = *(double *)(lVar2 + 0x28);
    dVar7 = *(double *)(lVar2 + 0x20);
    dVar5 = *(double *)(lVar2 + 0x38);
    dVar16 = *(double *)(lVar2 + 0x30);
    dVar11 = *param_3 * dVar7 + param_3[1] * dVar15;
    dVar9 = dVar7 * param_3[2] + dVar15 * param_3[3];
    dVar13 = *param_3 * dVar16 + param_3[1] * dVar5;
    dVar15 = dVar7 * param_3[4] + dVar15 * param_3[5];
    dVar7 = param_3[2] * dVar16 + param_3[3] * dVar5;
    dVar16 = param_3[4] * dVar16 + param_3[5] * dVar5;
    uVar4 = param_1[0xf];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    pdVar3 = (double *)param_1[0x11];
    dVar5 = *param_2;
    dVar6 = param_2[1];
    pdVar3[1] = pdVar3[1] - (dVar9 * dVar5 + dVar7 * dVar6);
    *pdVar3 = *pdVar3 - (dVar11 * dVar5 + dVar13 * dVar6);
    pdVar3[2] = pdVar3[2] - (dVar16 * dVar6 + dVar5 * dVar15);
    dVar5 = param_3[2];
    dVar6 = param_3[3];
    dVar10 = param_3[4];
    dVar12 = param_3[5];
    pdVar3 = (double *)param_1[0x10];
    dVar14 = dVar13 * dVar6 + dVar5 * dVar11;
    dVar8 = dVar13 * dVar12 + dVar10 * dVar11;
    dVar17 = dVar7 * dVar12 + dVar10 * dVar9;
    *pdVar3 = dVar13 * param_3[1] + *param_3 * dVar11 + *pdVar3;
    pdVar3[1] = dVar14 + pdVar3[1];
    pdVar3[2] = dVar8 + pdVar3[2];
    pdVar3[3] = dVar14 + pdVar3[3];
    pdVar3[4] = dVar7 * dVar6 + dVar5 * dVar9 + pdVar3[4];
    pdVar3[5] = dVar17 + pdVar3[5];
    pdVar3[6] = dVar8 + pdVar3[6];
    pdVar3[7] = dVar17 + pdVar3[7];
    pdVar3[8] = dVar16 * dVar12 + dVar10 * dVar15 + pdVar3[8];
    if (*(char *)param_1[5] == '\0') {
      pdVar3 = (double *)param_1[0xe];
      dVar5 = param_3[8];
      dVar6 = param_3[9];
      pdVar3[1] = pdVar3[1] + dVar9 * dVar5 + dVar7 * dVar6;
      *pdVar3 = *pdVar3 + dVar11 * dVar5 + dVar13 * dVar6;
      pdVar3[2] = pdVar3[2] + dVar16 * param_3[9] + param_3[8] * dVar15;
      dVar5 = param_3[10];
      dVar6 = param_3[0xb];
      pdVar3[4] = pdVar3[4] + dVar9 * dVar5 + dVar7 * dVar6;
      pdVar3[3] = pdVar3[3] + dVar11 * dVar5 + dVar13 * dVar6;
      pdVar3[5] = pdVar3[5] + dVar16 * param_3[0xb] + param_3[10] * dVar15;
      dVar5 = param_3[0xc];
      dVar6 = param_3[0xd];
      pdVar3[7] = pdVar3[7] + dVar9 * dVar5 + dVar7 * dVar6;
      pdVar3[6] = pdVar3[6] + dVar11 * dVar5 + dVar13 * dVar6;
      pdVar3[8] = pdVar3[8] + dVar16 * param_3[0xd] + param_3[0xc] * dVar15;
    }
    if ((undefined4 *)param_1[0xf] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xf] = 0;
    }
  }
  FUN_00a137b0(param_1 + 4,param_2,param_3 + 8);
  return;
}


// ==== 00a18574  FUN_00a18574  size=48

void FUN_00a18574(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b918 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00a185a4  FUN_00a185a4  size=28

void FUN_00a185a4(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b918 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00a185c0  FUN_00a185c0  size=72

long FUN_00a185c0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b930) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b930),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00a18608  FUN_00a18608  size=12

undefined * FUN_00a18608(void)

{
  return PTR_PTR_0199b938;
}


// ==== 00a18614  FUN_00a18614  size=548

void FUN_00a18614(long param_1,long *param_2,long *param_3)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = param_2[1] - *param_2;
  uVar4 = lVar5 >> 2;
  if (uVar4 < 4) {
    FUN_006f596c(param_2,4 - uVar4);
  }
  else if (lVar5 != 0x10) {
    param_2[1] = *param_2 + 0x10;
  }
  if (param_3 == (long *)0x0) {
    plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x20);
    *(uint *)*param_2 = (uint)((ulong)(plVar2[1] - *plVar2) >> 4) & 0xfffffffe;
    plVar2 = *(long **)(*(long *)(param_1 + 0x30) + 0x20);
    *(int *)(*param_2 + 4) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 6;
    plVar2 = *(long **)(*(long *)(param_1 + 0x58) + 0x20);
    *(int *)(*param_2 + 8) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 3;
    plVar2 = *(long **)(*(long *)(param_1 + 0x80) + 0x20);
    iVar1 = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 3;
    param_3 = param_2;
  }
  else {
    lVar5 = param_3[1] - *param_3;
    uVar4 = lVar5 >> 2;
    if (uVar4 < 4) {
      FUN_006f596c(param_3,4 - uVar4);
    }
    else if (lVar5 != 0x10) {
      param_3[1] = *param_3 + 0x10;
    }
    plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x20);
    *(uint *)*param_2 = (uint)((ulong)(plVar2[1] - *plVar2) >> 4) & 0xfffffffe;
    *(undefined4 *)*param_3 = 2;
    plVar2 = *(long **)(*(long *)(param_1 + 0x30) + 0x20);
    *(int *)(*param_2 + 4) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 6;
    *(undefined4 *)(*param_3 + 4) = 6;
    plVar2 = *(long **)(*(long *)(param_1 + 0x58) + 0x20);
    *(int *)(*param_2 + 8) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 3;
    iVar1 = 3;
    *(undefined4 *)(*param_3 + 8) = 3;
    plVar2 = *(long **)(*(long *)(param_1 + 0x80) + 0x20);
    *(int *)(*param_2 + 0xc) = (int)((ulong)(plVar2[1] - *plVar2) >> 5) * 3;
  }
  *(int *)(*param_3 + 0xc) = iVar1;
  piVar3 = (int *)*param_2;
  piVar3[1] = piVar3[1] + *piVar3;
  lVar5 = *param_2;
  *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + *(int *)(lVar5 + 4);
  lVar5 = *param_2;
  *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + *(int *)(lVar5 + 8);
  *(undefined4 *)(*param_2 + 0xc) = *(undefined4 *)(*param_2 + 8);
  *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(*param_2 + 4);
  ((undefined4 *)*param_2)[1] = *(undefined4 *)*param_2;
  *(undefined4 *)*param_2 = 0;
  return;
}


// ==== 00a18838  FUN_00a18838  size=440

void FUN_00a18838(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar4 = param_1[1];
  if (param_2 <= (ulong)((param_1[2] - lVar4 >> 3) * -0x71c71c71c71c71c7)) {
    param_1[1] = lVar4 + ((param_2 * 0x48) / 0x48) * 0x48;
    return;
  }
  lVar5 = *param_1;
  lVar8 = lVar4 - lVar5 >> 3;
  uVar2 = lVar8 * -0x71c71c71c71c71c7 + param_2;
  if (0x38e38e38e38e38e < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - lVar5 >> 3;
  uVar9 = lVar6 * 0x1c71c71c71c71c72;
  if (uVar2 <= uVar9) {
    uVar2 = uVar9;
  }
  if (0x1c71c71c71c71c6 < (ulong)(lVar6 * -0x71c71c71c71c71c7)) {
    uVar2 = 0x38e38e38e38e38e;
  }
  if (uVar2 == 0) {
    lVar3 = 0;
    lVar8 = lVar8 * 8;
    lVar6 = lVar8;
    lVar7 = lVar8;
    if (lVar4 == lVar5) goto LAB_00a189a4;
  }
  else {
    lVar3 = FUN_009b1504(param_1[3],uVar2 * 0x48,8);
    lVar5 = *param_1;
    lVar4 = param_1[1];
    lVar8 = lVar3 + lVar8 * 8;
    lVar6 = lVar8;
    lVar7 = lVar8;
    if (lVar4 == lVar5) goto LAB_00a189a4;
  }
  do {
    uVar10 = *(undefined8 *)(lVar4 + -0x48);
    lVar6 = lVar7 + -0x48;
    *(undefined8 *)(lVar7 + -0x40) = *(undefined8 *)(lVar4 + -0x40);
    *(undefined8 *)(lVar7 + -0x48) = uVar10;
    uVar11 = *(undefined8 *)(lVar4 + -0x30);
    uVar10 = *(undefined8 *)(lVar4 + -0x38);
    uVar13 = *(undefined8 *)(lVar4 + -0x20);
    uVar12 = *(undefined8 *)(lVar4 + -0x28);
    puVar1 = (undefined8 *)(lVar4 + -8);
    uVar15 = *(undefined8 *)(lVar4 + -0x10);
    uVar14 = *(undefined8 *)(lVar4 + -0x18);
    lVar4 = lVar4 + -0x48;
    *(undefined8 *)(lVar7 + -8) = *puVar1;
    *(undefined8 *)(lVar7 + -0x10) = uVar15;
    *(undefined8 *)(lVar7 + -0x18) = uVar14;
    *(undefined8 *)(lVar7 + -0x20) = uVar13;
    *(undefined8 *)(lVar7 + -0x28) = uVar12;
    *(undefined8 *)(lVar7 + -0x30) = uVar11;
    *(undefined8 *)(lVar7 + -0x38) = uVar10;
    lVar7 = lVar6;
  } while (lVar5 != lVar4);
LAB_00a189a4:
  *param_1 = lVar6;
  param_1[1] = lVar8 + ((param_2 * 0x48) / 0x48) * 0x48;
  param_1[2] = lVar3 + uVar2 * 0x48;
  return;
}


// ==== 00a189f0  FUN_00a189f0  size=388

void FUN_00a189f0(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  lVar3 = *(long *)(param_1 + 0x208);
  lVar4 = *(long *)(param_1 + 0x200);
  if (lVar3 != lVar4) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      pcVar5 = *(char **)(lVar4 + uVar2 * 8);
      if (*pcVar5 == '\0') {
        uVar6 = *(undefined8 *)(pcVar5 + 0x10);
        lVar3 = *(long *)(param_1 + 0x220) + lVar1;
        *(undefined8 *)(lVar3 + 0x18) = *(undefined8 *)(pcVar5 + 0x18);
        *(undefined8 *)(lVar3 + 0x10) = uVar6;
        uVar6 = *(undefined8 *)(pcVar5 + 0x20);
        *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(pcVar5 + 0x28);
        *(undefined8 *)(lVar3 + 0x20) = uVar6;
        uVar6 = *(undefined8 *)(pcVar5 + 0x30);
        *(undefined8 *)(lVar3 + 0x38) = *(undefined8 *)(pcVar5 + 0x38);
        *(undefined8 *)(lVar3 + 0x30) = uVar6;
        *(undefined8 *)(lVar3 + 0x40) = *(undefined8 *)(pcVar5 + 0x40);
        lVar3 = *(long *)(param_1 + 0x208);
        lVar4 = *(long *)(param_1 + 0x200);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x50;
    } while (uVar2 < (ulong)(lVar3 - lVar4 >> 3));
  }
  lVar3 = *(long *)(param_1 + 0x158);
  lVar4 = *(long *)(param_1 + 0x160);
  if (lVar4 != lVar3) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      pcVar5 = *(char **)(lVar3 + uVar2 * 8);
      if (*pcVar5 == '\0') {
        uVar6 = *(undefined8 *)(pcVar5 + 0x10);
        lVar3 = *(long *)(param_1 + 0x178) + lVar1;
        *(undefined8 *)(lVar3 + 0x18) = *(undefined8 *)(pcVar5 + 0x18);
        *(undefined8 *)(lVar3 + 0x10) = uVar6;
        uVar6 = *(undefined8 *)(pcVar5 + 0x20);
        *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(pcVar5 + 0x28);
        *(undefined8 *)(lVar3 + 0x20) = uVar6;
        lVar3 = *(long *)(param_1 + 0x158);
        lVar4 = *(long *)(param_1 + 0x160);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x30;
    } while (uVar2 < (ulong)(lVar4 - lVar3 >> 3));
  }
  lVar3 = *(long *)(param_1 + 0xb0);
  lVar4 = *(long *)(param_1 + 0xb8);
  if (lVar4 != lVar3) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      pcVar5 = *(char **)(lVar3 + uVar2 * 8);
      if (*pcVar5 == '\0') {
        uVar6 = *(undefined8 *)(pcVar5 + 8);
        lVar3 = *(long *)(param_1 + 0xd0) + lVar1;
        *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(pcVar5 + 0x10);
        *(undefined8 *)(lVar3 + 8) = uVar6;
        *(undefined8 *)(lVar3 + 0x18) = *(undefined8 *)(pcVar5 + 0x18);
        lVar3 = *(long *)(param_1 + 0xb0);
        lVar4 = *(long *)(param_1 + 0xb8);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x20;
    } while (uVar2 < (ulong)(lVar4 - lVar3 >> 3));
  }
  lVar3 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 != lVar3) {
    lVar1 = 0;
    uVar2 = 0;
    do {
      pcVar5 = *(char **)(lVar3 + uVar2 * 8);
      if (*pcVar5 == '\0') {
        uVar6 = *(undefined8 *)(pcVar5 + 0x10);
        lVar3 = *(long *)(param_1 + 0x28) + lVar1;
        *(undefined8 *)(lVar3 + 0x18) = *(undefined8 *)(pcVar5 + 0x18);
        *(undefined8 *)(lVar3 + 0x10) = uVar6;
        uVar6 = *(undefined8 *)(pcVar5 + 0x20);
        *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(pcVar5 + 0x28);
        *(undefined8 *)(lVar3 + 0x20) = uVar6;
        *(undefined8 *)(lVar3 + 0x30) = *(undefined8 *)(pcVar5 + 0x30);
        lVar3 = *(long *)(param_1 + 8);
        lVar4 = *(long *)(param_1 + 0x10);
      }
      uVar2 = uVar2 + 1;
      lVar1 = lVar1 + 0x40;
    } while (uVar2 < (ulong)(lVar4 - lVar3 >> 3));
  }
  return;
}


// ==== 00a18b74  FUN_00a18b74  size=2324

/* WARNING: Type propagation algorithm not settling */

byte FUN_00a18b74(long param_1,ulong *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  byte bVar6;
  double *pdVar7;
  long lVar8;
  double *pdVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  double *pdVar20;
  ulong uVar21;
  ulong uVar22;
  double *pdVar23;
  ulong uVar24;
  double *pdVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  long lVar28;
  ulong uVar29;
  double dVar30;
  undefined8 uVar31;
  double dVar32;
  undefined8 uVar33;
  double dVar34;
  undefined8 uVar35;
  double dVar36;
  double dVar37;
  undefined8 local_108;
  long lStack_100;
  undefined8 local_f8;
  undefined8 *local_e8;
  ulong local_e0;
  double *local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_90;
  ulong uStack_88;
  int local_74 [3];
  int iStack_68;
  undefined1 local_64 [4];
  
  if (*(char *)(param_1 + 0x1d8) == '\0') {
    if (*(char *)(param_1 + 0x1d9) != '\0') {
      uStack_a8 = param_2[1];
      local_b0 = *param_2;
      lStack_100 = (long)*(int *)(param_1 + 0x120);
      local_108 = **(undefined8 **)(param_1 + 0x10);
      bVar6 = FUN_00a19fd8(param_1 + 0x1b8,param_1 + 0x18,&local_b0,&local_108);
      *(undefined1 *)(param_1 + 0x118) = 1;
      goto LAB_00a193fc;
    }
  }
  else if (*(char *)(param_1 + 0x1d9) == '\0') {
    uStack_88 = param_2[1];
    local_90 = *param_2;
    bVar6 = FUN_00a194a8(param_1,&local_90);
    goto LAB_00a193fc;
  }
  lVar13 = param_1 + 0x140;
  FUN_00a196c0(param_1 + 0x100,lVar13,param_1 + 0x160,*(undefined1 *)(param_1 + 0x1da),
               *(undefined1 *)(param_1 + 0x1db));
  iVar2 = *(int *)(param_1 + 0x120);
  pdVar25 = *(double **)(param_1 + 0x178);
  uVar29 = (long)iVar2 * (long)iVar2;
  uVar11 = (ulong)pdVar25 >> 3 & 1;
  if (uVar29 <= uVar11 || ((ulong)pdVar25 & 7) != 0) {
    uVar11 = uVar29;
  }
  uVar24 = uVar29 - uVar11;
  uVar12 = uVar24;
  if ((long)uVar24 < 0) {
    uVar12 = uVar24 + 1;
  }
  if (uVar11 != 0) {
    memset(pdVar25,0,uVar11 << 3);
  }
  lVar28 = (long)iVar2;
  lVar1 = (uVar12 & 0xfffffffffffffffe) + uVar11;
  if (1 < (long)uVar24) {
    lVar18 = lVar1;
    if (lVar1 <= (long)(uVar11 + 2)) {
      lVar18 = uVar11 + 2;
    }
    memset(pdVar25 + uVar11,0,(lVar18 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar29) {
    memset(pdVar25 + lVar1,0,((long)uVar24 % 2) * 8);
  }
  local_d8 = pdVar25;
  lStack_d0 = lVar28;
  local_c8 = lVar28;
  lStack_c0 = lVar28;
  FUN_00a198ac(param_1 + 0x18,&local_d8);
  uVar3 = *(uint *)(param_1 + 0x120);
  uVar11 = (ulong)uVar3;
  lVar1 = param_1 + 0xc0;
  lVar18 = param_1 + 0x128;
  FUN_00a1a3ec(lVar1,lVar13,pdVar25,lVar18,uVar11);
  FUN_00a1ab8c(lVar1,lVar13,pdVar25,lVar18,uVar11);
  FUN_00a1b54c(lVar1,lVar13,pdVar25,lVar18,uVar11);
  FUN_00a1b838(lVar1,lVar13,pdVar25,lVar18,uVar11);
  if (0 < (int)uVar3) {
    uVar24 = 0;
    uVar12 = 0;
    pdVar20 = pdVar25;
    pdVar9 = pdVar25 + 2;
    do {
      if (uVar12 != 0) {
        uVar21 = 0;
        uVar22 = -(uVar24 >> 0x1f) & 0xfffffff800000000 | uVar24 << 3;
        if ((3 < uVar12) && (uVar3 == 1)) {
          uVar21 = -(uVar12 >> 0x1f & 1) & 0xfffffff800000000 | (uVar12 & 0xffffffff) << 3;
          if (((double *)((long)pdVar25 + uVar21) < pdVar25 + uVar12 * 2) &&
             (pdVar25 + uVar12 < (double *)((long)(pdVar25 + uVar12) + uVar21))) {
            uVar21 = 0;
          }
          else {
            pdVar23 = (double *)((long)(pdVar25 + 2) + uVar22);
            uVar16 = uVar12 & 0xfffffffffffffffc;
            uVar21 = uVar12 & 0x7ffffffffffffffc;
            pdVar7 = pdVar9;
            do {
              pdVar4 = pdVar7 + -1;
              dVar30 = pdVar7[-2];
              dVar34 = pdVar7[1];
              dVar32 = *pdVar7;
              pdVar7 = pdVar7 + uVar11 * 4;
              uVar16 = uVar16 - 4;
              pdVar23[-1] = *pdVar4;
              pdVar23[-2] = dVar30;
              pdVar23[1] = dVar34;
              *pdVar23 = dVar32;
              pdVar23 = pdVar23 + 4;
            } while (uVar16 != 0);
            if (uVar12 == uVar21) goto LAB_00a18d6c;
          }
        }
        pdVar23 = pdVar20 + uVar11 * uVar21;
        do {
          dVar30 = *pdVar23;
          pdVar23 = pdVar23 + uVar11;
          *(double *)((long)pdVar25 + uVar21 * 8 + uVar22) = dVar30;
          uVar21 = uVar21 + 1;
        } while (uVar12 != uVar21);
      }
LAB_00a18d6c:
      uVar12 = uVar12 + 1;
      pdVar9 = pdVar9 + 1;
      uVar24 = (ulong)((int)uVar24 + uVar3);
      pdVar20 = pdVar20 + 1;
    } while (uVar12 != uVar11);
  }
  puVar26 = (undefined8 *)*param_2;
  uVar12 = (ulong)*(int *)(param_1 + 0x120);
  uVar11 = (ulong)puVar26 >> 3 & 1;
  puVar27 = (undefined8 *)**(ulong **)(param_1 + 0x10);
  if ((long)uVar12 <= (long)uVar11 || ((ulong)puVar26 & 7) != 0) {
    uVar11 = uVar12;
  }
  uVar21 = uVar12 - uVar11;
  uVar24 = uVar21;
  if ((long)uVar21 < 0) {
    uVar24 = uVar21 + 1;
  }
  uVar24 = uVar24 & 0xfffffffffffffffe;
  if (0 < (long)uVar11) {
    if ((uVar11 < 4) || ((puVar26 < puVar27 + uVar11 && (puVar27 < puVar26 + uVar11)))) {
      uVar22 = 0;
    }
    else {
      uVar22 = uVar11 & 0xfffffffffffffffc;
      puVar10 = puVar26 + 2;
      puVar14 = puVar27 + 2;
      uVar16 = uVar22;
      do {
        puVar5 = puVar14 + -1;
        uVar31 = puVar14[-2];
        uVar35 = puVar14[1];
        uVar33 = *puVar14;
        uVar16 = uVar16 - 4;
        puVar14 = puVar14 + 4;
        puVar10[-1] = *puVar5;
        puVar10[-2] = uVar31;
        puVar10[1] = uVar35;
        *puVar10 = uVar33;
        puVar10 = puVar10 + 4;
      } while (uVar16 != 0);
      if (uVar11 == uVar22) goto LAB_00a18eac;
    }
    lVar13 = uVar11 - uVar22;
    puVar10 = puVar27 + uVar22;
    puVar14 = puVar26 + uVar22;
    do {
      lVar13 = lVar13 + -1;
      *puVar14 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar13 != 0);
  }
LAB_00a18eac:
  lVar13 = uVar24 + uVar11;
  if (1 < (long)uVar21) {
    puVar10 = puVar27 + uVar11;
    puVar14 = puVar26 + uVar11;
    uVar22 = uVar11;
    do {
      uVar31 = *puVar10;
      uVar22 = uVar22 + 2;
      puVar14[1] = puVar10[1];
      *puVar14 = uVar31;
      puVar10 = puVar10 + 2;
      puVar14 = puVar14 + 2;
    } while ((long)uVar22 < lVar13);
  }
  if (lVar13 < (long)uVar12) {
    uVar22 = (long)uVar21 % 2;
    lVar18 = lVar13;
    if ((3 < uVar22) &&
       ((lVar8 = uVar11 + uVar24, puVar27 + uVar12 <= puVar26 + lVar8 ||
        (puVar26 + uVar12 <= puVar27 + lVar8)))) {
      uVar15 = uVar22 & 0xfffffffffffffffc;
      lVar18 = lVar13 + uVar15;
      puVar14 = puVar26 + lVar8 + 2;
      puVar10 = puVar27 + lVar8 + 2;
      uVar16 = uVar15;
      do {
        puVar5 = puVar10 + -1;
        uVar31 = puVar10[-2];
        uVar35 = puVar10[1];
        uVar33 = *puVar10;
        uVar16 = uVar16 - 4;
        puVar10 = puVar10 + 4;
        puVar14[-1] = *puVar5;
        puVar14[-2] = uVar31;
        puVar14[1] = uVar35;
        *puVar14 = uVar33;
        puVar14 = puVar14 + 4;
      } while (uVar16 != 0);
      if (uVar22 == uVar15) goto LAB_00a18f90;
    }
    lVar8 = uVar12 - lVar18;
    puVar10 = puVar27 + lVar18;
    puVar14 = puVar26 + lVar18;
    do {
      lVar8 = lVar8 + -1;
      *puVar14 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar8 != 0);
  }
LAB_00a18f90:
  local_108 = (ulong)local_108._4_4_ << 0x20;
  FUN_00a1cb20(0xbff0000000000000,lVar1,puVar27 + uVar12,puVar26,&local_108);
  local_108 = *(ulong *)(param_1 + 0x198);
  lStack_100 = (long)*(int *)(param_1 + 0x120);
  local_f8 = 1;
  FUN_00a1d490(&local_e8,&local_108);
  uVar22 = uVar12;
  if (local_e0 != uVar12) {
                    /* try { // try from 00a18fdc to 00a18feb has its CatchHandler @ 00a19488 */
    FUN_0070568c(&local_e8,uVar12,1);
    uVar22 = local_e0;
  }
  uVar16 = uVar22;
  if ((long)uVar22 < 0) {
    uVar16 = uVar22 + 1;
  }
  uVar16 = uVar16 & 0xfffffffffffffffe;
  if (1 < (long)uVar22) {
    lVar18 = 0;
    puVar10 = local_e8;
    puVar14 = puVar26;
    do {
      uVar31 = *puVar14;
      lVar18 = lVar18 + 2;
      puVar10[1] = puVar14[1];
      *puVar10 = uVar31;
      puVar10 = puVar10 + 2;
      puVar14 = puVar14 + 2;
    } while (lVar18 < (long)uVar16);
  }
  uVar15 = (long)uVar22 % 2;
  if (uVar15 != 0 && (long)uVar16 <= (long)uVar22) {
    uVar17 = uVar16;
    if ((3 < uVar15) &&
       ((puVar26 + uVar22 <= local_e8 + uVar16 || (local_e8 + uVar22 <= puVar26 + uVar16)))) {
      uVar19 = uVar15 & 0xfffffffffffffffc;
      uVar17 = uVar16 + uVar19;
      puVar14 = local_e8 + uVar16 + 2;
      puVar10 = puVar26 + uVar16 + 2;
      uVar16 = uVar19;
      do {
        puVar5 = puVar10 + -1;
        uVar31 = puVar10[-2];
        uVar35 = puVar10[1];
        uVar33 = *puVar10;
        uVar16 = uVar16 - 4;
        puVar10 = puVar10 + 4;
        puVar14[-1] = *puVar5;
        puVar14[-2] = uVar31;
        puVar14[1] = uVar35;
        *puVar14 = uVar33;
        puVar14 = puVar14 + 4;
      } while (uVar16 != 0);
      if (uVar15 == uVar19) goto LAB_00a190b8;
    }
    lVar18 = uVar22 - uVar17;
    puVar10 = local_e8 + uVar17;
    puVar14 = puVar26 + uVar17;
    do {
      lVar18 = lVar18 + -1;
      *puVar10 = *puVar14;
      puVar10 = puVar10 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar18 != 0);
  }
LAB_00a190b8:
  if (uVar29 == 0) {
    dVar30 = 0.0;
  }
  else if (uVar29 == 1) {
    dVar30 = *pdVar25 * *pdVar25;
  }
  else {
    uVar22 = uVar29 & 0x7ffffffffffffffe;
    dVar30 = *pdVar25 * *pdVar25;
    dVar32 = pdVar25[1] * pdVar25[1];
    if (3 < uVar29) {
      uVar16 = uVar29 & 0x7ffffffffffffffc;
      dVar34 = pdVar25[2] * pdVar25[2];
      dVar36 = pdVar25[3] * pdVar25[3];
      if (7 < uVar29) {
        pdVar9 = pdVar25 + 6;
        uVar15 = 4;
        do {
          pdVar20 = pdVar9 + -2;
          pdVar23 = pdVar9 + -1;
          pdVar7 = pdVar9 + 1;
          dVar37 = *pdVar9;
          uVar15 = uVar15 + 4;
          pdVar9 = pdVar9 + 4;
          dVar30 = dVar30 + *pdVar20 * *pdVar20;
          dVar32 = dVar32 + *pdVar23 * *pdVar23;
          dVar34 = dVar34 + dVar37 * dVar37;
          dVar36 = dVar36 + *pdVar7 * *pdVar7;
        } while (uVar15 < uVar16);
      }
      dVar30 = dVar34 + dVar30;
      dVar32 = dVar36 + dVar32;
      if (uVar16 < uVar22) {
        dVar36 = (pdVar25 + uVar16)[1];
        dVar34 = pdVar25[uVar16];
        dVar30 = dVar30 + dVar34 * dVar34;
        dVar32 = dVar32 + dVar36 * dVar36;
      }
    }
    dVar30 = dVar30 + dVar32;
    if (uVar22 < uVar29) {
      lVar28 = lVar28 * lVar28 - uVar22;
      pdVar9 = pdVar25 + uVar22;
      do {
        lVar28 = lVar28 + -1;
        dVar30 = dVar30 + *pdVar9 * *pdVar9;
        pdVar9 = pdVar9 + 1;
      } while (lVar28 != 0);
    }
  }
  if (DAT_00418620 <= SQRT(dVar30)) {
    if (0 < (long)uVar11) {
      if ((uVar11 < 4) || ((puVar26 < local_e8 + uVar11 && (local_e8 < puVar26 + uVar11)))) {
        uVar29 = 0;
      }
      else {
        uVar29 = uVar11 & 0xfffffffffffffffc;
        puVar10 = puVar26 + 2;
        puVar14 = local_e8 + 2;
        uVar22 = uVar29;
        do {
          puVar5 = puVar14 + -1;
          uVar31 = puVar14[-2];
          uVar35 = puVar14[1];
          uVar33 = *puVar14;
          uVar22 = uVar22 - 4;
          puVar14 = puVar14 + 4;
          puVar10[-1] = *puVar5;
          puVar10[-2] = uVar31;
          puVar10[1] = uVar35;
          *puVar10 = uVar33;
          puVar10 = puVar10 + 4;
        } while (uVar22 != 0);
        if (uVar11 == uVar29) goto LAB_00a191d8;
      }
      lVar28 = uVar11 - uVar29;
      puVar10 = local_e8 + uVar29;
      puVar14 = puVar26 + uVar29;
      do {
        lVar28 = lVar28 + -1;
        *puVar14 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar14 = puVar14 + 1;
      } while (lVar28 != 0);
    }
LAB_00a191d8:
    if (1 < (long)uVar21) {
      puVar10 = local_e8 + uVar11;
      puVar14 = puVar26 + uVar11;
      uVar29 = uVar11;
      do {
        uVar31 = *puVar10;
        uVar29 = uVar29 + 2;
        puVar14[1] = puVar10[1];
        *puVar14 = uVar31;
        puVar10 = puVar10 + 2;
        puVar14 = puVar14 + 2;
      } while ((long)uVar29 < lVar13);
    }
    if (lVar13 < (long)uVar12) {
      uVar21 = (long)uVar21 % 2;
      if ((3 < uVar21) &&
         ((lVar28 = uVar11 + uVar24, local_e8 + uVar12 <= puVar26 + lVar28 ||
          (puVar26 + uVar12 <= local_e8 + lVar28)))) {
        uVar29 = uVar21 & 0xfffffffffffffffc;
        lVar13 = lVar13 + uVar29;
        puVar14 = puVar26 + lVar28 + 2;
        puVar10 = local_e8 + lVar28 + 2;
        uVar11 = uVar29;
        do {
          puVar5 = puVar10 + -1;
          uVar31 = puVar10[-2];
          uVar35 = puVar10[1];
          uVar33 = *puVar10;
          uVar11 = uVar11 - 4;
          puVar10 = puVar10 + 4;
          puVar14[-1] = *puVar5;
          puVar14[-2] = uVar31;
          puVar14[1] = uVar35;
          *puVar14 = uVar33;
          puVar14 = puVar14 + 4;
        } while (uVar11 != 0);
        if (uVar21 == uVar29) goto LAB_00a192a0;
      }
      lVar28 = uVar12 - lVar13;
      puVar10 = local_e8 + lVar13;
      puVar14 = puVar26 + lVar13;
      do {
        lVar28 = lVar28 + -1;
        *puVar14 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar14 = puVar14 + 1;
      } while (lVar28 != 0);
    }
LAB_00a192a0:
    local_64[0] = 0x4c;
    local_108 = CONCAT44(local_108._4_4_,iVar2);
    local_74[1] = 1;
                    /* try { // try from 00a192bc to 00a193eb has its CatchHandler @ 00a1948c */
    local_74[2] = iVar2;
    iStack_68 = iVar2;
    FUN_018ad368(local_64,&local_108,pdVar25,&iStack_68,local_74);
    if (local_74[0] == 0) {
      FUN_018adbac(local_64,&local_108,local_74 + 1,pdVar25,&iStack_68,puVar26,local_74 + 2,local_74
                  );
      bVar6 = local_74[0] == 0;
      if ((bool)bVar6) {
        if (0 < *(int *)(param_1 + 0x11c)) {
          lVar28 = 0;
          lVar13 = 0;
          pdVar25 = (double *)(puVar26 + uVar12 + 2);
          pdVar9 = (double *)(puVar27 + uVar12 + 2);
          do {
            lVar13 = lVar13 + 1;
            pdVar20 = (double *)(*(long *)(param_1 + 0x140) + lVar28);
            lVar28 = lVar28 + 0x48;
            pdVar25[-2] = *pdVar20 * pdVar9[-2] + pdVar20[1] * pdVar9[-1] + *pdVar9 * pdVar20[2];
            pdVar25[-1] = pdVar20[3] * pdVar9[-2] + pdVar20[4] * pdVar9[-1] + *pdVar9 * pdVar20[5];
            *pdVar25 = pdVar20[6] * pdVar9[-2] + pdVar20[7] * pdVar9[-1] + *pdVar9 * pdVar20[8];
            pdVar25 = pdVar25 + 3;
            pdVar9 = pdVar9 + 3;
          } while (lVar13 < *(int *)(param_1 + 0x11c));
        }
        local_108 = local_108 & 0xffffffff00000000;
        FUN_00a1d584(0xbff0000000000000,lVar1,puVar26,puVar26 + uVar12,&local_108);
        *(undefined1 *)(param_1 + 0x118) = 1;
      }
    }
    else {
      bVar6 = false;
    }
    FUN_00a1df00(lVar1,param_1 + 0x100);
  }
  else {
    bVar6 = false;
  }
  if (local_e8 != (undefined8 *)0x0) {
    free((void *)local_e8[-1]);
  }
LAB_00a193fc:
  return bVar6 & 1;
}


// ==== 00a194a8  FUN_00a194a8  size=536

undefined8 FUN_00a194a8(undefined1 param_1 [16],undefined1 param_2 [16],long param_3,long *param_4)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double local_80;
  double local_78;
  undefined1 local_70;
  uint local_6c;
  
  dVar11 = param_2._8_8_;
  if (0 < *(int *)(param_3 + 0x11c)) {
    lVar7 = *(long *)(param_3 + 0x108);
    lVar4 = 0;
    uVar5 = 0;
    lVar6 = 0;
    dVar12 = param_2._0_8_;
    do {
      lVar8 = *param_4;
      lVar9 = **(long **)(param_3 + 0x10);
      pdVar3 = *(double **)(*(long *)(**(long **)(lVar7 + 0x20) + lVar4) + 8);
      if (&local_c0 != pdVar3) {
        dVar11 = pdVar3[1];
        dVar12 = *pdVar3;
        dStack_a8 = pdVar3[3];
        local_b0 = pdVar3[2];
        dStack_98 = pdVar3[5];
        local_a0 = pdVar3[4];
        dStack_88 = pdVar3[7];
        dStack_90 = pdVar3[6];
        local_80 = pdVar3[8];
        local_c0 = dVar12;
        dStack_b8 = dVar11;
      }
      local_78 = ABS(local_b0) + ABS(dVar12) + ABS(dVar11) + 0.0;
      if (local_78 <= 0.0) {
        local_78 = 0.0;
      }
      dVar11 = ABS(dStack_b8) + ABS(local_a0) + ABS(dStack_98);
      if (local_78 < dVar11) {
        local_78 = dVar11;
      }
      dVar11 = ABS(local_80) + ABS(local_b0) + ABS(dStack_98);
      if (local_78 < dVar11) {
        local_78 = dVar11;
      }
      local_70 = 1;
      lVar2 = FUN_00a19b80(&local_c0);
      local_6c = (uint)(lVar2 != -1);
      if (lVar2 != -1) {
        return 0;
      }
      lVar2 = (uVar5 & 0xffffffff) * 8;
      pdVar3 = (double *)(lVar9 + lVar2);
      dVar11 = pdVar3[1];
      dVar12 = *pdVar3;
      pdVar1 = (double *)(lVar8 + lVar2);
      lVar6 = lVar6 + 1;
      uVar5 = uVar5 + 3;
      pdVar1[1] = dVar11;
      *pdVar1 = dVar12;
      dVar10 = pdVar3[2];
      lVar4 = lVar4 + 0x20;
      pdVar1[2] = dVar10;
      dVar12 = dVar12 / local_c0;
      *pdVar1 = dVar12;
      dVar11 = dVar11 - dStack_b8 * dVar12;
      pdVar1[1] = dVar11;
      dVar11 = dVar11 / local_a0;
      pdVar1[1] = dVar11;
      dVar10 = dVar10 - (dVar11 * dStack_98 + local_b0 * dVar12);
      pdVar1[2] = dVar10;
      dVar10 = dVar10 / local_80;
      pdVar1[2] = dVar10;
      dVar10 = dVar10 / local_80;
      pdVar1[2] = dVar10;
      dVar11 = dVar11 - dStack_98 * dVar10;
      pdVar1[1] = dVar11;
      pdVar1[1] = dVar11 / local_a0;
      dVar12 = dVar12 - (dStack_b8 * pdVar1[1] + local_b0 * pdVar1[2]);
      *pdVar1 = dVar12;
      dVar11 = 0.0;
      *pdVar1 = dVar12 / local_c0;
      dVar12 = local_c0;
    } while (lVar6 < *(int *)(param_3 + 0x11c));
  }
  *(undefined1 *)(param_3 + 0x118) = 1;
  return 1;
}


// ==== 00a196c0  FUN_00a196c0  size=492

void FUN_00a196c0(long param_1,long *param_2,long *param_3,uint param_4,uint param_5)

{
  undefined8 *puVar1;
  double *pdVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  double *pdVar8;
  ulong uVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  lVar7 = *param_2;
  dVar11 = DAT_00418cc8;
  if ((param_5 & 1) == 0) {
    dVar11 = 1.0;
  }
  if (param_2[1] != lVar7) {
    lVar6 = *(long *)(param_1 + 8);
    lVar3 = 0;
    lVar4 = 0;
    uVar5 = 0;
    do {
      pdVar2 = (double *)(lVar7 + lVar3);
      pdVar8 = *(double **)(*(long *)(**(long **)(lVar6 + 0x20) + lVar4) + 8);
      dVar12 = pdVar8[4];
      dVar17 = pdVar8[5];
      dVar16 = pdVar8[8];
      dVar13 = dVar12 * dVar16 - dVar17 * dVar17;
      *pdVar2 = dVar13;
      dVar20 = pdVar8[1];
      dVar21 = pdVar8[2];
      dVar15 = dVar17 * dVar21 - dVar16 * dVar20;
      dVar14 = dVar17 * dVar20 - dVar12 * dVar21;
      pdVar2[1] = dVar15;
      pdVar2[2] = dVar14;
      dVar19 = *pdVar8;
      dVar16 = dVar16 * dVar19 - dVar21 * dVar21;
      dVar18 = dVar12 * dVar19 - dVar20 * dVar20;
      dVar12 = dVar13 * dVar19 + dVar15 * dVar20 + dVar14 * dVar21;
      dVar17 = dVar20 * dVar21 - dVar17 * dVar19;
      pdVar2[4] = dVar16;
      pdVar2[5] = dVar17;
      pdVar2[8] = dVar18;
      if (dVar12 != 0.0) {
        dVar19 = 1.0 / dVar12;
        dVar17 = dVar17 * dVar19;
        *pdVar2 = dVar13 * dVar19;
        pdVar2[1] = dVar15 * dVar19;
        pdVar2[4] = dVar16 * dVar19;
        pdVar2[5] = dVar17;
        pdVar2[7] = dVar17;
        pdVar2[8] = dVar18 * dVar19;
        pdVar2[2] = dVar14 * dVar19;
        pdVar2[3] = dVar15 * dVar19;
        pdVar2[6] = dVar14 * dVar19;
      }
      lVar7 = (uVar5 >> 6) * 8;
      uVar9 = 1L << (uVar5 & 0x3f);
      *(ulong *)(*param_3 + lVar7) = *(ulong *)(*param_3 + lVar7) | uVar9;
      if (((param_4 & 1) != 0) &&
         ((((((dVar12 < dVar11 || (lVar10 = *param_2, NAN(*(double *)(lVar10 + lVar3)))) ||
             (NAN(*(double *)(lVar10 + lVar3 + 0x18)))) ||
            ((NAN(*(double *)(lVar10 + lVar3 + 0x30)) || (NAN(*(double *)(lVar10 + lVar3 + 8))))))
           || ((NAN(*(double *)(lVar10 + lVar3 + 0x20)) ||
               ((NAN(*(double *)(lVar10 + lVar3 + 0x38)) ||
                (NAN(*(double *)(lVar10 + lVar3 + 0x10)))))))) ||
          ((NAN(*(double *)(lVar10 + lVar3 + 0x28)) || (NAN(*(double *)(lVar10 + lVar3 + 0x40)))))))
         ) {
        *(ulong *)(*param_3 + lVar7) = *(ulong *)(*param_3 + lVar7) & (uVar9 ^ 0xffffffffffffffff);
        puVar1 = (undefined8 *)(*param_2 + lVar3);
        puVar1[8] = 0;
        puVar1[5] = 0;
        puVar1[4] = 0;
        puVar1[7] = 0;
        puVar1[6] = 0;
        puVar1[1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
      }
      lVar7 = *param_2;
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x20;
      lVar3 = lVar3 + 0x48;
      uVar9 = (param_2[1] - lVar7 >> 3) * -0x71c71c71c71c71c7;
    } while (uVar5 <= uVar9 && uVar9 - uVar5 != 0);
  }
  return;
}


// ==== 00a198ac  FUN_00a198ac  size=724

void FUN_00a198ac(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  local_80 = param_2[2];
  uStack_78 = param_2[3];
  uStack_88 = param_2[1];
  local_90 = *param_2;
  iVar4 = *(int *)(param_1 + 0x88) << 1;
  iVar2 = *(int *)(param_1 + 0x98) * 2;
  (**(code **)(**(long **)(param_1 + 8) + 0x18))
            (*(long **)(param_1 + 8),&local_90,0,0,iVar4,iVar2,in_x6,in_x7,local_90,uStack_88,
             local_80);
  uStack_88 = param_2[1];
  local_90 = *param_2;
  local_80 = param_2[2];
  uStack_78 = param_2[3];
  iVar7 = *(int *)(param_1 + 0x9c) * 6;
  (**(code **)(**(long **)(param_1 + 0x10) + 0x18))
            (*(long **)(param_1 + 0x10),&local_90,0,iVar2,iVar4,iVar7);
  uStack_88 = param_2[1];
  local_90 = *param_2;
  local_80 = param_2[2];
  uStack_78 = param_2[3];
  iVar7 = iVar7 + iVar2;
  iVar2 = *(int *)(param_1 + 0xa0) * 3;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x18))
            (*(long **)(param_1 + 0x18),&local_90,0,iVar7,iVar4,iVar2);
  uStack_88 = param_2[1];
  local_90 = *param_2;
  local_80 = param_2[2];
  uStack_78 = param_2[3];
  (**(code **)(**(long **)(param_1 + 0x20) + 0x18))
            (*(long **)(param_1 + 0x20),&local_90,0,iVar2 + iVar7,iVar4,*(int *)(param_1 + 0xa4) * 3
            );
  lVar5 = 0x23;
  lVar6 = 0x40;
  do {
    local_80 = param_2[2];
    uStack_78 = param_2[3];
    uStack_88 = param_2[1];
    local_90 = *param_2;
    puVar1 = (undefined8 *)(param_1 + lVar6);
    iVar7 = 3;
    if (((int)lVar5 - 0x22U & 0x7ffffffe) != 2) {
      iVar7 = 0;
    }
    iVar2 = 6;
    if (lVar5 != 0x23) {
      iVar2 = iVar7;
    }
    iVar2 = *(int *)(param_1 + lVar5 * 4) * iVar2;
    iVar3 = *(int *)(param_1 + 0x98) * 2;
    (**(code **)(*(long *)puVar1[-3] + 0x18))
              ((long *)puVar1[-3],&local_90,iVar4,0,iVar2,iVar3,in_x6,in_x7,local_90,uStack_88,
               local_80);
    uStack_88 = param_2[1];
    local_90 = *param_2;
    local_80 = param_2[2];
    uStack_78 = param_2[3];
    iVar7 = *(int *)(param_1 + 0x9c) * 6;
    (**(code **)(*(long *)puVar1[-2] + 0x18))((long *)puVar1[-2],&local_90,iVar4,iVar3,iVar2,iVar7);
    uStack_88 = param_2[1];
    local_90 = *param_2;
    local_80 = param_2[2];
    uStack_78 = param_2[3];
    iVar7 = iVar7 + iVar3;
    iVar3 = *(int *)(param_1 + 0xa0) * 3;
    (**(code **)(*(long *)puVar1[-1] + 0x18))((long *)puVar1[-1],&local_90,iVar4,iVar7,iVar2,iVar3);
    uStack_88 = param_2[1];
    local_90 = *param_2;
    local_80 = param_2[2];
    uStack_78 = param_2[3];
    (**(code **)(*(long *)*puVar1 + 0x18))
              ((long *)*puVar1,&local_90,iVar4,iVar3 + iVar7,iVar2,*(int *)(param_1 + 0xa4) * 3);
    lVar5 = lVar5 + 1;
    iVar4 = iVar2 + iVar4;
    lVar6 = lVar6 + 0x20;
  } while (lVar5 != 0x26);
  return;
}


// ==== 00a19b80  FUN_00a19b80  size=680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00a19b80(double *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double *pdVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  double *pdVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  double *local_168;
  ulong uStack_160;
  double *local_150;
  long lStack_148;
  long local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [8];
  double **local_128;
  double **ppdStack_120;
  undefined1 *local_118;
  double **local_110;
  double *apdStack_108 [2];
  double *local_f8;
  ulong uStack_f0;
  undefined8 local_e8;
  double *pdStack_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  double *local_c0;
  undefined8 local_b0;
  double *pdStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  double *pdStack_88;
  double *local_78;
  undefined8 local_68;
  
  uVar6 = _UNK_004114e8;
  uVar5 = _DAT_004114e0;
  uVar4 = _UNK_0040fbe8;
  uVar3 = _DAT_0040fbe0;
  pdVar14 = param_1 + 3;
  lVar15 = -1;
  local_140 = 0;
  do {
    uStack_160 = 2 - local_140;
    lVar1 = local_140 + 1;
    local_f8 = param_1 + lVar1;
    local_168 = local_f8 + local_140 * 3;
    uStack_138 = 3;
    dVar16 = param_1[local_140 * 4];
    if (local_140 == 0) {
      if (dVar16 <= 0.0) {
        return 0;
      }
      dVar16 = SQRT(dVar16);
      *param_1 = dVar16;
LAB_00a19cd0:
      uVar9 = (ulong)local_168 >> 3 & 1;
      if ((long)uStack_160 <= (long)uVar9 || ((ulong)local_168 & 7) != 0) {
        uVar9 = uStack_160;
      }
      uVar10 = uStack_160 - uVar9;
      uVar2 = uVar10;
      if ((long)uVar10 < 0) {
        uVar2 = uVar10 + 1;
      }
      if (0 < (long)uVar9) {
        if (uVar9 < 4) {
          uVar11 = 0;
        }
        else {
          uVar11 = uVar9 & 0xfffffffffffffffc;
          pdVar7 = local_168 + 2;
          uVar13 = uVar11;
          do {
            uVar13 = uVar13 - 4;
            pdVar7[-1] = pdVar7[-1] / dVar16;
            pdVar7[-2] = pdVar7[-2] / dVar16;
            pdVar7[1] = pdVar7[1] / dVar16;
            *pdVar7 = *pdVar7 / dVar16;
            pdVar7 = pdVar7 + 4;
          } while (uVar13 != 0);
          if (uVar9 == uVar11) goto LAB_00a19d5c;
        }
        lVar12 = uVar9 - uVar11;
        pdVar7 = local_168 + uVar11;
        do {
          lVar12 = lVar12 + -1;
          *pdVar7 = *pdVar7 / dVar16;
          pdVar7 = pdVar7 + 1;
        } while (lVar12 != 0);
      }
LAB_00a19d5c:
      lVar12 = (uVar2 & 0xfffffffffffffffe) + uVar9;
      if (1 < (long)uVar10) {
        pdVar7 = local_168 + uVar9;
        uVar13 = uVar9;
        do {
          uVar13 = uVar13 + 2;
          pdVar7[1] = pdVar7[1] / dVar16;
          *pdVar7 = *pdVar7 / dVar16;
          pdVar7 = pdVar7 + 2;
        } while ((long)uVar13 < lVar12);
      }
      if (lVar12 < (long)uStack_160) {
        uVar10 = (long)uVar10 % 2;
        if (3 < uVar10) {
          uVar13 = uVar10 & 0xfffffffffffffffc;
          lVar12 = lVar12 + uVar13;
          pdVar7 = local_168 + uVar9 + (uVar2 & 0xfffffffffffffffe) + 2;
          uVar9 = uVar13;
          do {
            uVar9 = uVar9 - 4;
            pdVar7[-1] = pdVar7[-1] / dVar16;
            pdVar7[-2] = pdVar7[-2] / dVar16;
            pdVar7[1] = pdVar7[1] / dVar16;
            *pdVar7 = *pdVar7 / dVar16;
            pdVar7 = pdVar7 + 4;
          } while (uVar9 != 0);
          if (uVar10 == uVar13) goto LAB_00a19be4;
        }
        lVar8 = uStack_160 - lVar12;
        pdVar7 = local_168 + lVar12;
        do {
          lVar8 = lVar8 + -1;
          *pdVar7 = *pdVar7 / dVar16;
          pdVar7 = pdVar7 + 1;
        } while (lVar8 != 0);
      }
    }
    else {
      local_c0 = param_1 + local_140;
      dVar17 = *local_c0 * *local_c0;
      pdVar7 = pdVar14;
      lVar12 = lVar15;
      if (local_140 != 1) {
        do {
          lVar12 = lVar12 + -1;
          dVar17 = dVar17 + *pdVar7 * *pdVar7;
          pdVar7 = pdVar7 + 3;
        } while (lVar12 != 0);
      }
      if (dVar16 - dVar17 <= 0.0) {
        return local_140;
      }
      dVar16 = SQRT(dVar16 - dVar17);
      param_1[local_140 * 4] = dVar16;
      if (local_140 == 1) {
        local_e8 = 1;
        uStack_c8 = uVar4;
        local_d0 = uVar3;
        local_128 = apdStack_108;
        local_b0 = 1;
        uStack_98 = uVar6;
        local_a0 = uVar5;
        local_90 = 1;
        local_68 = 1;
        local_150 = param_1;
        lStack_148 = lVar1;
        ppdStack_120 = &local_f8;
        local_118 = auStack_130;
        local_110 = &local_168;
        apdStack_108[0] = local_168;
        uStack_f0 = uStack_160;
        pdStack_e0 = param_1;
        local_d8 = lVar1;
        pdStack_a8 = param_1;
        pdStack_88 = local_f8;
        local_78 = local_c0;
        FUN_00a19e28(&local_128);
        goto LAB_00a19cd0;
      }
    }
LAB_00a19be4:
    lVar15 = lVar15 + 1;
    pdVar14 = pdVar14 + 1;
    local_140 = lVar1;
    if (lVar1 == 3) {
      return -1;
    }
  } while( true );
}


// ==== 00a19e28  FUN_00a19e28  size=432

void FUN_00a19e28(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  uVar1 = *(ulong *)param_1[3];
  uVar2 = ((ulong *)param_1[3])[1];
  uVar4 = uVar1 >> 3 & 1;
  if ((long)uVar2 <= (long)uVar4 || (uVar1 & 7) != 0) {
    uVar4 = uVar2;
  }
  uVar5 = uVar2 - uVar4;
  uVar1 = uVar5;
  if ((long)uVar5 < 0) {
    uVar1 = uVar5 + 1;
  }
  if (0 < (long)uVar4) {
    uVar6 = 0;
    lVar8 = 3;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[9];
      if (lVar10 == 0) {
        dVar12 = 0.0;
      }
      else {
        pdVar11 = (double *)plVar3[7];
        dVar12 = *(double *)(*plVar3 + uVar6 * 8) * *pdVar11;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pdVar9 = (double *)(*plVar3 + lVar8 * 8);
          do {
            pdVar11 = pdVar11 + 3;
            lVar10 = lVar10 + -1;
            dVar12 = dVar12 + *pdVar11 * *pdVar9;
            pdVar9 = pdVar9 + 3;
          } while (lVar10 != 0);
        }
      }
      lVar10 = uVar6 * 8;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
      *(double *)(*(long *)*param_1 + lVar10) = *(double *)(*(long *)*param_1 + lVar10) - dVar12;
    } while (uVar6 != uVar4);
  }
  uVar6 = (uVar1 & 0xfffffffffffffffe) + uVar4;
  uVar7 = uVar4;
  if (1 < (long)uVar5) {
    do {
      lVar8 = param_1[1];
      lVar10 = *(long *)(lVar8 + 0x90);
      if (lVar10 < 1) {
        dVar12 = 0.0;
        dVar13 = 0.0;
      }
      else {
        dVar12 = 0.0;
        dVar13 = 0.0;
        pdVar11 = *(double **)(lVar8 + 0x80);
        pdVar9 = (double *)(*(long *)(lVar8 + 0x70) + uVar7 * 8);
        do {
          lVar10 = lVar10 + -1;
          dVar12 = dVar12 + *pdVar9 * *pdVar11;
          dVar13 = dVar13 + pdVar9[1] * *pdVar11;
          pdVar11 = pdVar11 + 3;
          pdVar9 = pdVar9 + 3;
        } while (lVar10 != 0);
      }
      pdVar11 = (double *)(*(long *)*param_1 + uVar7 * 8);
      dVar14 = *pdVar11;
      uVar5 = uVar7 + 2;
      pdVar9 = (double *)(*(long *)*param_1 + uVar7 * 8);
      pdVar9[1] = pdVar11[1] - dVar13;
      *pdVar9 = dVar14 - dVar12;
      uVar7 = uVar5;
    } while ((long)uVar5 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar2) {
    lVar8 = uVar4 + (uVar1 & 0xfffffffffffffffe) + 3;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[9];
      if (lVar10 == 0) {
        dVar12 = 0.0;
      }
      else {
        pdVar11 = (double *)plVar3[7];
        dVar12 = *(double *)(*plVar3 + uVar6 * 8) * *pdVar11;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pdVar9 = (double *)(*plVar3 + lVar8 * 8);
          do {
            pdVar11 = pdVar11 + 3;
            lVar10 = lVar10 + -1;
            dVar12 = dVar12 + *pdVar11 * *pdVar9;
            pdVar9 = pdVar9 + 3;
          } while (lVar10 != 0);
        }
      }
      lVar10 = uVar6 * 8;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
      *(double *)(*(long *)*param_1 + lVar10) = *(double *)(*(long *)*param_1 + lVar10) - dVar12;
    } while (uVar6 != uVar2);
  }
  return;
}


// ==== 00a19fd8  FUN_00a19fd8  size=572

bool FUN_00a19fd8(undefined8 param_1,undefined8 param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  bool bVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long local_48 [2];
  undefined4 local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_18;
  undefined1 local_14 [4];
  
  FUN_00a1a230(local_48);
  lVar4 = local_48[0];
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar7 = *param_4;
  uVar10 = uVar1 >> 3 & 1;
  if ((long)uVar2 <= (long)uVar10 || (uVar1 & 7) != 0) {
    uVar10 = uVar2;
  }
  uVar11 = uVar2 - uVar10;
  uVar9 = uVar11;
  if ((long)uVar11 < 0) {
    uVar9 = uVar11 + 1;
  }
  if (0 < (long)uVar10) {
    if ((uVar10 < 4) || ((uVar1 < uVar7 + uVar10 * 8 && (uVar7 < uVar1 + uVar10 * 8)))) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar10 & 0xfffffffffffffffc;
      puVar6 = (undefined8 *)(uVar1 + 0x10);
      puVar8 = (undefined8 *)(uVar7 + 0x10);
      uVar15 = uVar13;
      do {
        puVar3 = puVar8 + -1;
        uVar16 = puVar8[-2];
        uVar18 = puVar8[1];
        uVar17 = *puVar8;
        uVar15 = uVar15 - 4;
        puVar8 = puVar8 + 4;
        puVar6[-1] = *puVar3;
        puVar6[-2] = uVar16;
        puVar6[1] = uVar18;
        *puVar6 = uVar17;
        puVar6 = puVar6 + 4;
      } while (uVar15 != 0);
      if (uVar10 == uVar13) goto LAB_00a1a070;
    }
    lVar14 = uVar10 - uVar13;
    puVar6 = (undefined8 *)(uVar7 + uVar13 * 8);
    puVar8 = (undefined8 *)(uVar1 + uVar13 * 8);
    do {
      lVar14 = lVar14 + -1;
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar14 != 0);
  }
LAB_00a1a070:
  lVar14 = (uVar9 & 0xfffffffffffffffe) + uVar10;
  if (1 < (long)uVar11) {
    puVar6 = (undefined8 *)(uVar7 + uVar10 * 8);
    puVar8 = (undefined8 *)(uVar1 + uVar10 * 8);
    uVar13 = uVar10;
    do {
      uVar16 = *puVar6;
      uVar13 = uVar13 + 2;
      puVar8[1] = puVar6[1];
      *puVar8 = uVar16;
      puVar6 = puVar6 + 2;
      puVar8 = puVar8 + 2;
    } while ((long)uVar13 < lVar14);
  }
  if (lVar14 < (long)uVar2) {
    uVar11 = (long)uVar11 % 2;
    if (3 < uVar11) {
      lVar12 = (uVar10 + (uVar9 & 0xfffffffffffffffe)) * 8;
      if ((uVar7 + uVar2 * 8 <= uVar1 + lVar12) || (uVar1 + uVar2 * 8 <= uVar7 + lVar12)) {
        uVar9 = uVar11 & 0xfffffffffffffffc;
        lVar14 = lVar14 + uVar9;
        puVar8 = (undefined8 *)(uVar1 + lVar12 + 0x10);
        puVar6 = (undefined8 *)(uVar7 + lVar12 + 0x10);
        uVar10 = uVar9;
        do {
          puVar3 = puVar6 + -1;
          uVar16 = puVar6[-2];
          uVar18 = puVar6[1];
          uVar17 = *puVar6;
          uVar10 = uVar10 - 4;
          puVar6 = puVar6 + 4;
          puVar8[-1] = *puVar3;
          puVar8[-2] = uVar16;
          puVar8[1] = uVar18;
          *puVar8 = uVar17;
          puVar8 = puVar8 + 4;
        } while (uVar10 != 0);
        if (uVar11 == uVar9) goto LAB_00a1a138;
      }
    }
    lVar12 = uVar2 - lVar14;
    puVar6 = (undefined8 *)(uVar1 + lVar14 * 8);
    puVar8 = (undefined8 *)(uVar7 + lVar14 * 8);
    do {
      lVar12 = lVar12 + -1;
      *puVar6 = *puVar8;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar12 != 0);
  }
LAB_00a1a138:
  local_14[0] = 0x4c;
  local_18 = local_38;
  local_28 = local_38;
  uStack_24 = local_38;
  uVar10 = *param_3;
  local_2c = 1;
                    /* try { // try from 00a1a15c to 00a1a1c7 has its CatchHandler @ 00a1a214 */
  FUN_018ad368(local_14,&local_18,local_48[0],&uStack_24,&local_30);
  if (local_30 == 0) {
    FUN_018adbac(local_14,&local_18,&local_2c,lVar4,&uStack_24,uVar10,&local_28,&local_30);
    bVar5 = local_30 == 0;
  }
  else {
    bVar5 = false;
  }
  if (local_48[0] != 0) {
    free(*(void **)(local_48[0] + -8));
  }
  return bVar5;
}


// ==== 00a1a230  FUN_00a1a230  size=444

void FUN_00a1a230(undefined8 param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *__s;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  void *local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  void *local_80;
  long lStack_78;
  long local_70;
  
  iVar4 = *(int *)(param_3 + 0x9c) * 6 + *(int *)(param_3 + 0x98) * 2 +
          (*(int *)(param_3 + 0xa4) + *(int *)(param_3 + 0xa0)) * 3;
  iVar5 = *(int *)(param_3 + 0x8c) * 6 + *(int *)(param_3 + 0x88) * 2 +
          (*(int *)(param_3 + 0x94) + *(int *)(param_3 + 0x90)) * 3;
  uVar8 = (ulong)(iVar5 * iVar4);
  if ((ulong)param_2[2] < uVar8) {
    param_2[2] = uVar8;
    __s = (void *)FUN_009b1504(*(undefined8 *)(*(long *)(param_3 + 8) + 8),uVar8 << 3,8);
    *param_2 = __s;
    param_2[1] = uVar8;
    iVar4 = *(int *)(param_3 + 0x9c) * 6 + *(int *)(param_3 + 0x98) * 2 +
            (*(int *)(param_3 + 0xa4) + *(int *)(param_3 + 0xa0)) * 3;
    iVar5 = *(int *)(param_3 + 0x8c) * 6 + *(int *)(param_3 + 0x88) * 2 +
            (*(int *)(param_3 + 0x94) + *(int *)(param_3 + 0x90)) * 3;
  }
  else {
    __s = (void *)*param_2;
  }
  lVar6 = (long)iVar4;
  uVar9 = (long)iVar5 * (long)iVar4;
  uVar8 = (ulong)__s >> 3 & 1;
  if ((long)uVar9 <= (long)uVar8 || ((ulong)__s & 7) != 0) {
    uVar8 = uVar9;
  }
  uVar10 = uVar9 - uVar8;
  uVar2 = uVar10;
  if ((long)uVar10 < 0) {
    uVar2 = uVar10 + 1;
  }
  lVar7 = (long)iVar5;
  local_80 = __s;
  lStack_78 = lVar6;
  local_70 = lVar7;
  if (0 < (long)uVar8) {
    memset(__s,0,uVar8 << 3);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffe) + uVar8;
  if (1 < (long)uVar10) {
    lVar3 = lVar1;
    if (lVar1 <= (long)(uVar8 + 2)) {
      lVar3 = uVar8 + 2;
    }
    memset((void *)((long)__s + uVar8 * 8),0,(lVar3 + ~uVar8) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar9) {
    memset((void *)((long)__s + lVar1 * 8),0,((long)uVar10 % 2) * 8);
  }
  local_a8 = __s;
  lStack_a0 = lVar6;
  local_98 = lVar7;
  lStack_90 = lVar7;
  FUN_00a198ac(param_3,&local_a8);
  FUN_009c96b8(param_1,&local_80);
  return;
}


// ==== 00a1a3ec  FUN_00a1a3ec  size=728

void FUN_00a1a3ec(long param_1,long *param_2,long param_3,undefined8 *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  double *pdVar17;
  double *pdVar18;
  double dVar19;
  double dVar20;
  double dVar21;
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
  double dVar41;
  double dVar42;
  
  lVar10 = *(long *)(param_1 + 8);
  plVar13 = *(long **)(lVar10 + 0x28);
  lVar16 = *plVar13;
  if (0 < (int)((ulong)(plVar13[1] - lVar16) >> 5)) {
    lVar12 = *(long *)(param_1 + 0x10);
    lVar11 = 0;
    iVar3 = *(int *)*param_4;
    iVar4 = ((int *)*param_4)[1];
    do {
      plVar1 = (long *)(lVar16 + lVar11 * 0x20);
      lVar16 = *plVar1;
      uVar8 = plVar1[1] - lVar16;
      if (0 < (int)(uVar8 >> 4)) {
        lVar9 = *param_2;
        uVar14 = 0;
        lVar15 = lVar9 + lVar11 * 0x48;
        plVar13 = (long *)(**(long **)(lVar12 + 0x28) + lVar11 * 0x20);
        lVar5 = *plVar13;
        lVar6 = plVar13[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar6 - lVar5) >> 4)) {
            iVar7 = *(int *)(lVar16 + uVar14 * 0x10);
            pdVar17 = *(double **)(lVar16 + uVar14 * 0x10 + 8);
            dVar21 = *(double *)(lVar15 + 8);
            dVar25 = *(double *)(lVar15 + 0x28);
            dVar28 = pdVar17[1];
            dVar26 = pdVar17[2];
            dVar29 = pdVar17[3];
            dVar19 = *(double *)(lVar9 + lVar11 * 0x48);
            dVar24 = *(double *)(lVar15 + 0x10);
            dVar27 = *pdVar17;
            dVar23 = pdVar17[4];
            dVar30 = pdVar17[5];
            dVar20 = dVar21 * dVar26 + dVar27 * dVar19 + dVar23 * dVar24;
            dVar22 = *(double *)(lVar15 + 0x20) * dVar26 + dVar27 * dVar21 + dVar23 * dVar25;
            dVar23 = dVar25 * dVar26 + dVar27 * dVar24 + dVar23 * *(double *)(lVar15 + 0x40);
            dVar19 = dVar21 * dVar29 + dVar28 * dVar19 + dVar30 * dVar24;
            dVar21 = *(double *)(lVar15 + 0x20) * dVar29 + dVar28 * dVar21 + dVar30 * dVar25;
            dVar24 = dVar25 * dVar29 + dVar28 * dVar24 + dVar30 * *(double *)(lVar15 + 0x40);
            lVar16 = 0;
            do {
              piVar2 = (int *)(*plVar13 + lVar16);
              pdVar17 = *(double **)(piVar2 + 2);
              lVar16 = lVar16 + 0x10;
              pdVar18 = (double *)
                        (param_3 + (long)(iVar3 * param_5) * 8 + (long)iVar4 * 8 +
                         (long)(param_5 * 2 * iVar7) * 8 + (long)*piVar2 * 0x30);
              dVar29 = pdVar17[7];
              dVar28 = pdVar17[6];
              dVar27 = pdVar17[1];
              dVar25 = *pdVar17;
              dVar33 = pdVar17[0xd];
              dVar30 = pdVar17[0xc];
              pdVar18[1] = pdVar18[1] - (dVar22 * dVar29 + dVar20 * dVar27 + dVar23 * dVar33);
              *pdVar18 = *pdVar18 - (dVar22 * dVar28 + dVar20 * dVar25 + dVar23 * dVar30);
              dVar26 = pdVar17[8];
              dVar31 = pdVar17[2];
              dVar34 = pdVar17[0xe];
              pdVar18[2] = pdVar18[2] - (dVar22 * dVar26 + dVar31 * dVar20 + dVar34 * dVar23);
              dVar32 = pdVar17[0xf];
              dVar35 = pdVar17[9];
              dVar38 = pdVar17[3];
              pdVar18[3] = pdVar18[3] - (dVar23 * dVar32 + dVar35 * dVar22 + dVar38 * dVar20);
              dVar37 = pdVar17[0xb];
              dVar36 = pdVar17[10];
              dVar40 = pdVar17[5];
              dVar39 = pdVar17[4];
              dVar42 = pdVar17[0x11];
              dVar41 = pdVar17[0x10];
              pdVar17 = pdVar18 + param_5;
              pdVar18[5] = pdVar18[5] - (dVar22 * dVar37 + dVar20 * dVar40 + dVar23 * dVar42);
              pdVar18[4] = pdVar18[4] - (dVar22 * dVar36 + dVar20 * dVar39 + dVar23 * dVar41);
              pdVar17[1] = pdVar17[1] - (dVar29 * dVar21 + dVar27 * dVar19 + dVar24 * dVar33);
              *pdVar17 = *pdVar17 - (dVar28 * dVar21 + dVar25 * dVar19 + dVar24 * dVar30);
              pdVar17[2] = pdVar17[2] - (dVar21 * dVar26 + dVar31 * dVar19 + dVar34 * dVar24);
              pdVar17[3] = pdVar17[3] - (dVar24 * dVar32 + dVar35 * dVar21 + dVar38 * dVar19);
              pdVar17[5] = pdVar17[5] - (dVar21 * dVar37 + dVar19 * dVar40 + dVar24 * dVar42);
              pdVar17[4] = pdVar17[4] - (dVar21 * dVar36 + dVar19 * dVar39 + dVar24 * dVar41);
            } while (((ulong)(lVar6 - lVar5) >> 4 & 0xffffffff) * 0x10 - lVar16 != 0);
          }
          uVar14 = uVar14 + 1;
          if (uVar14 == (uVar8 >> 4 & 0xffffffff)) break;
          lVar16 = *plVar1;
        }
        plVar13 = *(long **)(lVar10 + 0x28);
      }
      lVar16 = *plVar13;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (int)((ulong)(plVar13[1] - lVar16) >> 5));
  }
  FUN_00a1a6c4();
  return;
}


// ==== 00a1a6c4  FUN_00a1a6c4  size=620

void FUN_00a1a6c4(long param_1,long *param_2,long param_3,undefined8 *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  double *pdVar17;
  double *pdVar18;
  double dVar19;
  double dVar20;
  double dVar21;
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
  
  lVar10 = *(long *)(param_1 + 8);
  plVar13 = *(long **)(lVar10 + 0x28);
  lVar16 = *plVar13;
  if (0 < (int)((ulong)(plVar13[1] - lVar16) >> 5)) {
    lVar12 = *(long *)(param_1 + 0x18);
    lVar11 = 0;
    iVar5 = *(int *)*param_4;
    iVar7 = ((int *)*param_4)[2];
    do {
      plVar1 = (long *)(lVar16 + lVar11 * 0x20);
      lVar16 = *plVar1;
      uVar8 = plVar1[1] - lVar16;
      if (0 < (int)(uVar8 >> 4)) {
        lVar9 = *param_2;
        uVar14 = 0;
        lVar15 = lVar9 + lVar11 * 0x48;
        plVar13 = (long *)(**(long **)(lVar12 + 0x28) + lVar11 * 0x20);
        lVar3 = *plVar13;
        lVar4 = plVar13[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar4 - lVar3) >> 4)) {
            iVar6 = *(int *)(lVar16 + uVar14 * 0x10);
            pdVar17 = *(double **)(lVar16 + uVar14 * 0x10 + 8);
            dVar21 = *(double *)(lVar15 + 8);
            dVar25 = *(double *)(lVar15 + 0x28);
            dVar28 = pdVar17[1];
            dVar26 = pdVar17[2];
            dVar29 = pdVar17[3];
            dVar19 = *(double *)(lVar9 + lVar11 * 0x48);
            dVar24 = *(double *)(lVar15 + 0x10);
            dVar27 = *pdVar17;
            dVar23 = pdVar17[4];
            dVar30 = pdVar17[5];
            dVar20 = dVar21 * dVar26 + dVar27 * dVar19 + dVar23 * dVar24;
            dVar22 = *(double *)(lVar15 + 0x20) * dVar26 + dVar27 * dVar21 + dVar23 * dVar25;
            dVar23 = dVar25 * dVar26 + dVar27 * dVar24 + dVar23 * *(double *)(lVar15 + 0x40);
            dVar19 = dVar21 * dVar29 + dVar28 * dVar19 + dVar30 * dVar24;
            dVar21 = *(double *)(lVar15 + 0x20) * dVar29 + dVar28 * dVar21 + dVar30 * dVar25;
            dVar24 = dVar25 * dVar29 + dVar28 * dVar24 + dVar30 * *(double *)(lVar15 + 0x40);
            lVar16 = 0;
            do {
              piVar2 = (int *)(*plVar13 + lVar16);
              pdVar17 = *(double **)(piVar2 + 2);
              lVar16 = lVar16 + 0x10;
              pdVar18 = (double *)
                        (param_3 + (long)(iVar5 * param_5) * 8 + (long)iVar7 * 8 +
                         (long)(param_5 * 2 * iVar6) * 8 + (long)*piVar2 * 0x18);
              dVar29 = pdVar17[4];
              dVar28 = pdVar17[3];
              dVar27 = pdVar17[1];
              dVar25 = *pdVar17;
              dVar32 = pdVar17[7];
              dVar30 = pdVar17[6];
              pdVar18[1] = pdVar18[1] - (dVar22 * dVar29 + dVar20 * dVar27 + dVar23 * dVar32);
              *pdVar18 = *pdVar18 - (dVar22 * dVar28 + dVar20 * dVar25 + dVar23 * dVar30);
              dVar26 = pdVar17[5];
              dVar31 = pdVar17[2];
              dVar33 = pdVar17[8];
              pdVar17 = pdVar18 + param_5;
              pdVar18[2] = pdVar18[2] - (dVar22 * dVar26 + dVar31 * dVar20 + dVar33 * dVar23);
              pdVar17[1] = pdVar17[1] - (dVar29 * dVar21 + dVar27 * dVar19 + dVar24 * dVar32);
              *pdVar17 = *pdVar17 - (dVar28 * dVar21 + dVar25 * dVar19 + dVar24 * dVar30);
              pdVar17[2] = pdVar17[2] - (dVar21 * dVar26 + dVar31 * dVar19 + dVar33 * dVar24);
            } while (((ulong)(lVar4 - lVar3) >> 4 & 0xffffffff) * 0x10 - lVar16 != 0);
          }
          uVar14 = uVar14 + 1;
          if (uVar14 == (uVar8 >> 4 & 0xffffffff)) break;
          lVar16 = *plVar1;
        }
        plVar13 = *(long **)(lVar10 + 0x28);
      }
      lVar16 = *plVar13;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (int)((ulong)(plVar13[1] - lVar16) >> 5));
  }
  FUN_00a1a930();
  return;
}


// ==== 00a1a930  FUN_00a1a930  size=604

void FUN_00a1a930(long param_1,long *param_2,long param_3,undefined8 *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  double *pdVar17;
  double *pdVar18;
  double dVar19;
  double dVar20;
  double dVar21;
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
  
  lVar10 = *(long *)(param_1 + 8);
  plVar13 = *(long **)(lVar10 + 0x28);
  lVar16 = *plVar13;
  if (0 < (int)((ulong)(plVar13[1] - lVar16) >> 5)) {
    lVar12 = *(long *)(param_1 + 0x20);
    lVar11 = 0;
    iVar5 = *(int *)*param_4;
    iVar7 = ((int *)*param_4)[3];
    do {
      plVar1 = (long *)(lVar16 + lVar11 * 0x20);
      lVar16 = *plVar1;
      uVar8 = plVar1[1] - lVar16;
      if (0 < (int)(uVar8 >> 4)) {
        lVar9 = *param_2;
        uVar14 = 0;
        lVar15 = lVar9 + lVar11 * 0x48;
        plVar13 = (long *)(**(long **)(lVar12 + 0x28) + lVar11 * 0x20);
        lVar3 = *plVar13;
        lVar4 = plVar13[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar4 - lVar3) >> 4)) {
            iVar6 = *(int *)(lVar16 + uVar14 * 0x10);
            pdVar17 = *(double **)(lVar16 + uVar14 * 0x10 + 8);
            dVar21 = *(double *)(lVar15 + 8);
            dVar25 = *(double *)(lVar15 + 0x28);
            dVar28 = pdVar17[1];
            dVar26 = pdVar17[2];
            dVar29 = pdVar17[3];
            dVar19 = *(double *)(lVar9 + lVar11 * 0x48);
            dVar24 = *(double *)(lVar15 + 0x10);
            dVar27 = *pdVar17;
            dVar23 = pdVar17[4];
            dVar30 = pdVar17[5];
            dVar20 = dVar21 * dVar26 + dVar27 * dVar19 + dVar23 * dVar24;
            dVar22 = *(double *)(lVar15 + 0x20) * dVar26 + dVar27 * dVar21 + dVar23 * dVar25;
            dVar23 = dVar25 * dVar26 + dVar27 * dVar24 + dVar23 * *(double *)(lVar15 + 0x40);
            dVar19 = dVar21 * dVar29 + dVar28 * dVar19 + dVar30 * dVar24;
            dVar21 = *(double *)(lVar15 + 0x20) * dVar29 + dVar28 * dVar21 + dVar30 * dVar25;
            dVar24 = dVar25 * dVar29 + dVar28 * dVar24 + dVar30 * *(double *)(lVar15 + 0x40);
            lVar16 = 0;
            do {
              piVar2 = (int *)(*plVar13 + lVar16);
              pdVar17 = *(double **)(piVar2 + 2);
              lVar16 = lVar16 + 0x10;
              pdVar18 = (double *)
                        (param_3 + (long)(iVar5 * param_5) * 8 + (long)iVar7 * 8 +
                         (long)(param_5 * 2 * iVar6) * 8 + (long)*piVar2 * 0x18);
              dVar29 = pdVar17[4];
              dVar28 = pdVar17[3];
              dVar27 = pdVar17[1];
              dVar25 = *pdVar17;
              dVar32 = pdVar17[7];
              dVar30 = pdVar17[6];
              pdVar18[1] = pdVar18[1] - (dVar22 * dVar29 + dVar20 * dVar27 + dVar23 * dVar32);
              *pdVar18 = *pdVar18 - (dVar22 * dVar28 + dVar20 * dVar25 + dVar23 * dVar30);
              dVar26 = pdVar17[5];
              dVar31 = pdVar17[2];
              dVar33 = pdVar17[8];
              pdVar17 = pdVar18 + param_5;
              pdVar18[2] = pdVar18[2] - (dVar22 * dVar26 + dVar31 * dVar20 + dVar33 * dVar23);
              pdVar17[1] = pdVar17[1] - (dVar29 * dVar21 + dVar27 * dVar19 + dVar24 * dVar32);
              *pdVar17 = *pdVar17 - (dVar28 * dVar21 + dVar25 * dVar19 + dVar24 * dVar30);
              pdVar17[2] = pdVar17[2] - (dVar21 * dVar26 + dVar31 * dVar19 + dVar33 * dVar24);
            } while (((ulong)(lVar4 - lVar3) >> 4 & 0xffffffff) * 0x10 - lVar16 != 0);
          }
          uVar14 = uVar14 + 1;
          if (uVar14 == (uVar8 >> 4 & 0xffffffff)) break;
          lVar16 = *plVar1;
        }
        plVar13 = *(long **)(lVar10 + 0x28);
      }
      lVar16 = *plVar13;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (int)((ulong)(plVar13[1] - lVar16) >> 5));
  }
  return;
}


// ==== 00a1ab8c  FUN_00a1ab8c  size=1252

void FUN_00a1ab8c(long param_1,long *param_2,long param_3,long *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  double *pdVar18;
  double *pdVar19;
  double dVar20;
  double dVar21;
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
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  
  lVar11 = *(long *)(param_1 + 0x10);
  plVar14 = *(long **)(lVar11 + 0x28);
  lVar17 = *plVar14;
  if (0 < (int)((ulong)(plVar14[1] - lVar17) >> 5)) {
    lVar13 = *(long *)(param_1 + 0x18);
    iVar4 = *(int *)(*param_4 + 4);
    iVar5 = *(int *)(*param_4 + 8);
    lVar12 = 0;
    do {
      plVar1 = (long *)(lVar17 + lVar12 * 0x20);
      lVar17 = *plVar1;
      uVar9 = plVar1[1] - lVar17;
      if (0 < (int)(uVar9 >> 4)) {
        lVar10 = *param_2;
        uVar15 = 0;
        lVar16 = lVar10 + lVar12 * 0x48;
        plVar14 = (long *)(**(long **)(lVar13 + 0x28) + lVar12 * 0x20);
        lVar6 = *plVar14;
        lVar7 = plVar14[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar7 - lVar6) >> 4)) {
            iVar8 = *(int *)(lVar17 + uVar15 * 0x10);
            pdVar18 = *(double **)(lVar17 + uVar15 * 0x10 + 8);
            dVar22 = *(double *)(lVar16 + 8);
            dVar26 = *(double *)(lVar16 + 0x20);
            dVar23 = *(double *)(lVar16 + 0x28);
            dVar32 = pdVar18[6];
            dVar34 = pdVar18[7];
            dVar27 = *(double *)(lVar10 + lVar12 * 0x48);
            dVar20 = *(double *)(lVar16 + 0x10);
            dVar41 = *(double *)(lVar16 + 0x40);
            dVar21 = *pdVar18;
            dVar30 = pdVar18[1];
            dVar24 = pdVar18[0xc];
            dVar28 = pdVar18[0xd];
            dVar38 = pdVar18[0xe];
            dVar39 = pdVar18[0xf];
            dVar44 = pdVar18[10];
            dVar46 = pdVar18[0xb];
            dVar36 = pdVar18[8];
            dVar37 = pdVar18[9];
            dVar42 = pdVar18[4];
            dVar43 = pdVar18[5];
            dVar40 = pdVar18[2];
            dVar25 = pdVar18[3];
            dVar48 = pdVar18[0x10];
            dVar49 = pdVar18[0x11];
            dVar33 = dVar22 * dVar32 + dVar21 * dVar27 + dVar24 * dVar20;
            dVar35 = dVar26 * dVar32 + dVar21 * dVar22 + dVar24 * dVar23;
            dVar32 = dVar23 * dVar32 + dVar21 * dVar20 + dVar24 * dVar41;
            dVar45 = dVar22 * dVar34 + dVar30 * dVar27 + dVar28 * dVar20;
            dVar47 = dVar26 * dVar34 + dVar30 * dVar22 + dVar28 * dVar23;
            dVar29 = dVar23 * dVar34 + dVar30 * dVar20 + dVar28 * dVar41;
            dVar31 = dVar22 * dVar36 + dVar40 * dVar27 + dVar38 * dVar20;
            dVar30 = dVar26 * dVar36 + dVar40 * dVar22 + dVar38 * dVar23;
            dVar28 = dVar20 * dVar39 + dVar37 * dVar22 + dVar25 * dVar27;
            dVar24 = dVar23 * dVar39 + dVar37 * dVar26 + dVar25 * dVar22;
            dVar34 = dVar41 * dVar39 + dVar37 * dVar23 + dVar25 * dVar20;
            dVar37 = dVar22 * dVar44 + dVar42 * dVar27 + dVar48 * dVar20;
            dVar25 = dVar22 * dVar46 + dVar43 * dVar27 + dVar49 * dVar20;
            dVar27 = dVar23 * dVar36 + dVar40 * dVar20 + dVar38 * dVar41;
            dVar21 = dVar26 * dVar44 + dVar42 * dVar22 + dVar48 * dVar23;
            dVar36 = dVar23 * dVar44 + dVar42 * dVar20 + dVar48 * dVar41;
            dVar22 = dVar26 * dVar46 + dVar43 * dVar22 + dVar49 * dVar23;
            dVar20 = dVar23 * dVar46 + dVar43 * dVar20 + dVar49 * dVar41;
            lVar17 = 0;
            do {
              piVar2 = (int *)(*plVar14 + lVar17);
              pdVar18 = *(double **)(piVar2 + 2);
              lVar17 = lVar17 + 0x10;
              pdVar19 = (double *)
                        (param_3 + (long)(iVar4 * param_5) * 8 + (long)iVar5 * 8 +
                         (long)(param_5 * 6 * iVar8) * 8 + (long)*piVar2 * 0x18);
              dVar41 = pdVar18[4];
              dVar40 = pdVar18[3];
              dVar39 = pdVar18[1];
              dVar38 = *pdVar18;
              dVar26 = pdVar18[7];
              dVar23 = pdVar18[6];
              pdVar19[1] = pdVar19[1] - (dVar35 * dVar41 + dVar33 * dVar39 + dVar32 * dVar26);
              *pdVar19 = *pdVar19 - (dVar35 * dVar40 + dVar33 * dVar38 + dVar32 * dVar23);
              dVar42 = pdVar18[5];
              dVar43 = pdVar18[2];
              dVar44 = pdVar18[8];
              pdVar18 = pdVar19 + param_5;
              pdVar19[2] = pdVar19[2] - (dVar35 * dVar42 + dVar43 * dVar33 + dVar44 * dVar32);
              pdVar19 = pdVar18 + param_5;
              pdVar3 = pdVar19 + param_5;
              pdVar18[1] = pdVar18[1] - (dVar47 * dVar41 + dVar45 * dVar39 + dVar29 * dVar26);
              *pdVar18 = *pdVar18 - (dVar47 * dVar40 + dVar45 * dVar38 + dVar29 * dVar23);
              pdVar18[2] = pdVar18[2] - (dVar47 * dVar42 + dVar43 * dVar45 + dVar44 * dVar29);
              *pdVar19 = *pdVar19 - (dVar30 * dVar40 + dVar31 * dVar38 + dVar27 * dVar23);
              pdVar19[2] = pdVar19[2] - (dVar30 * dVar42 + dVar31 * dVar43 + dVar27 * dVar44);
              pdVar19[1] = pdVar19[1] - (dVar30 * dVar41 + dVar31 * dVar39 + dVar27 * dVar26);
              *pdVar3 = *pdVar3 - (dVar24 * dVar40 + dVar28 * dVar38 + dVar34 * dVar23);
              pdVar18 = pdVar3 + param_5;
              pdVar3[2] = pdVar3[2] - (dVar24 * dVar42 + dVar28 * dVar43 + dVar34 * dVar44);
              pdVar3[1] = pdVar3[1] - (dVar24 * dVar41 + dVar28 * dVar39 + dVar34 * dVar26);
              pdVar19 = pdVar18 + param_5;
              *pdVar18 = *pdVar18 - (dVar21 * dVar40 + dVar37 * dVar38 + dVar36 * dVar23);
              pdVar18[2] = pdVar18[2] - (dVar21 * dVar42 + dVar37 * dVar43 + dVar36 * dVar44);
              pdVar18[1] = pdVar18[1] - (dVar21 * dVar41 + dVar37 * dVar39 + dVar36 * dVar26);
              *pdVar19 = *pdVar19 - (dVar22 * dVar40 + dVar25 * dVar38 + dVar20 * dVar23);
              pdVar19[2] = pdVar19[2] - (dVar22 * dVar42 + dVar25 * dVar43 + dVar20 * dVar44);
              pdVar19[1] = pdVar19[1] - (dVar22 * dVar41 + dVar25 * dVar39 + dVar20 * dVar26);
            } while (((ulong)(lVar7 - lVar6) >> 4 & 0xffffffff) * 0x10 - lVar17 != 0);
          }
          uVar15 = uVar15 + 1;
          if (uVar15 == (uVar9 >> 4 & 0xffffffff)) break;
          lVar17 = *plVar1;
        }
        plVar14 = *(long **)(lVar11 + 0x28);
      }
      lVar17 = *plVar14;
      lVar12 = lVar12 + 1;
    } while (lVar12 < (int)((ulong)(plVar14[1] - lVar17) >> 5));
  }
  FUN_00a1b070();
  return;
}


// ==== 00a1b070  FUN_00a1b070  size=1244

void FUN_00a1b070(long param_1,long *param_2,long param_3,long *param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  double *pdVar18;
  double *pdVar19;
  double dVar20;
  double dVar21;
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
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  
  lVar11 = *(long *)(param_1 + 0x10);
  plVar14 = *(long **)(lVar11 + 0x28);
  lVar17 = *plVar14;
  if (0 < (int)((ulong)(plVar14[1] - lVar17) >> 5)) {
    lVar13 = *(long *)(param_1 + 0x20);
    iVar6 = *(int *)(*param_4 + 4);
    iVar8 = *(int *)(*param_4 + 0xc);
    lVar12 = 0;
    do {
      plVar1 = (long *)(lVar17 + lVar12 * 0x20);
      lVar17 = *plVar1;
      uVar9 = plVar1[1] - lVar17;
      if (0 < (int)(uVar9 >> 4)) {
        lVar10 = *param_2;
        uVar15 = 0;
        lVar16 = lVar10 + lVar12 * 0x48;
        plVar14 = (long *)(**(long **)(lVar13 + 0x28) + lVar12 * 0x20);
        lVar4 = *plVar14;
        lVar5 = plVar14[1];
        while( true ) {
          if (0 < (int)((ulong)(lVar5 - lVar4) >> 4)) {
            iVar7 = *(int *)(lVar17 + uVar15 * 0x10);
            pdVar18 = *(double **)(lVar17 + uVar15 * 0x10 + 8);
            dVar22 = *(double *)(lVar16 + 8);
            dVar26 = *(double *)(lVar16 + 0x20);
            dVar23 = *(double *)(lVar16 + 0x28);
            dVar32 = pdVar18[6];
            dVar34 = pdVar18[7];
            dVar27 = *(double *)(lVar10 + lVar12 * 0x48);
            dVar20 = *(double *)(lVar16 + 0x10);
            dVar41 = *(double *)(lVar16 + 0x40);
            dVar21 = *pdVar18;
            dVar30 = pdVar18[1];
            dVar24 = pdVar18[0xc];
            dVar28 = pdVar18[0xd];
            dVar38 = pdVar18[0xe];
            dVar39 = pdVar18[0xf];
            dVar44 = pdVar18[10];
            dVar46 = pdVar18[0xb];
            dVar36 = pdVar18[8];
            dVar37 = pdVar18[9];
            dVar42 = pdVar18[4];
            dVar43 = pdVar18[5];
            dVar40 = pdVar18[2];
            dVar25 = pdVar18[3];
            dVar48 = pdVar18[0x10];
            dVar49 = pdVar18[0x11];
            dVar33 = dVar22 * dVar32 + dVar21 * dVar27 + dVar24 * dVar20;
            dVar35 = dVar26 * dVar32 + dVar21 * dVar22 + dVar24 * dVar23;
            dVar32 = dVar23 * dVar32 + dVar21 * dVar20 + dVar24 * dVar41;
            dVar45 = dVar22 * dVar34 + dVar30 * dVar27 + dVar28 * dVar20;
            dVar47 = dVar26 * dVar34 + dVar30 * dVar22 + dVar28 * dVar23;
            dVar29 = dVar23 * dVar34 + dVar30 * dVar20 + dVar28 * dVar41;
            dVar31 = dVar22 * dVar36 + dVar40 * dVar27 + dVar38 * dVar20;
            dVar30 = dVar26 * dVar36 + dVar40 * dVar22 + dVar38 * dVar23;
            dVar28 = dVar20 * dVar39 + dVar37 * dVar22 + dVar25 * dVar27;
            dVar24 = dVar23 * dVar39 + dVar37 * dVar26 + dVar25 * dVar22;
            dVar34 = dVar41 * dVar39 + dVar37 * dVar23 + dVar25 * dVar20;
            dVar37 = dVar22 * dVar44 + dVar42 * dVar27 + dVar48 * dVar20;
            dVar25 = dVar22 * dVar46 + dVar43 * dVar27 + dVar49 * dVar20;
            dVar27 = dVar23 * dVar36 + dVar40 * dVar20 + dVar38 * dVar41;
            dVar21 = dVar26 * dVar44 + dVar42 * dVar22 + dVar48 * dVar23;
            dVar36 = dVar23 * dVar44 + dVar42 * dVar20 + dVar48 * dVar41;
            dVar22 = dVar26 * dVar46 + dVar43 * dVar22 + dVar49 * dVar23;
            dVar20 = dVar23 * dVar46 + dVar43 * dVar20 + dVar49 * dVar41;
            lVar17 = 0;
            do {
              piVar2 = (int *)(*plVar14 + lVar17);
              pdVar18 = *(double **)(piVar2 + 2);
              lVar17 = lVar17 + 0x10;
              pdVar19 = (double *)
                        (param_3 + (long)(iVar6 * param_5) * 8 + (long)iVar8 * 8 +
                         (long)(param_5 * 6 * iVar7) * 8 + (long)*piVar2 * 0x18);
              dVar41 = pdVar18[4];
              dVar40 = pdVar18[3];
              dVar39 = pdVar18[1];
              dVar38 = *pdVar18;
              dVar26 = pdVar18[7];
              dVar23 = pdVar18[6];
              pdVar19[1] = pdVar19[1] - (dVar35 * dVar41 + dVar33 * dVar39 + dVar32 * dVar26);
              *pdVar19 = *pdVar19 - (dVar35 * dVar40 + dVar33 * dVar38 + dVar32 * dVar23);
              dVar42 = pdVar18[5];
              dVar43 = pdVar18[2];
              dVar44 = pdVar18[8];
              pdVar18 = pdVar19 + param_5;
              pdVar19[2] = pdVar19[2] - (dVar35 * dVar42 + dVar43 * dVar33 + dVar44 * dVar32);
              pdVar19 = pdVar18 + param_5;
              pdVar3 = pdVar19 + param_5;
              pdVar18[1] = pdVar18[1] - (dVar47 * dVar41 + dVar45 * dVar39 + dVar29 * dVar26);
              *pdVar18 = *pdVar18 - (dVar47 * dVar40 + dVar45 * dVar38 + dVar29 * dVar23);
              pdVar18[2] = pdVar18[2] - (dVar47 * dVar42 + dVar43 * dVar45 + dVar44 * dVar29);
              *pdVar19 = *pdVar19 - (dVar30 * dVar40 + dVar31 * dVar38 + dVar27 * dVar23);
              pdVar19[2] = pdVar19[2] - (dVar30 * dVar42 + dVar31 * dVar43 + dVar27 * dVar44);
              pdVar19[1] = pdVar19[1] - (dVar30 * dVar41 + dVar31 * dVar39 + dVar27 * dVar26);
              *pdVar3 = *pdVar3 - (dVar24 * dVar40 + dVar28 * dVar38 + dVar34 * dVar23);
              pdVar18 = pdVar3 + param_5;
              pdVar3[2] = pdVar3[2] - (dVar24 * dVar42 + dVar28 * dVar43 + dVar34 * dVar44);
              pdVar3[1] = pdVar3[1] - (dVar24 * dVar41 + dVar28 * dVar39 + dVar34 * dVar26);
              pdVar19 = pdVar18 + param_5;
              *pdVar18 = *pdVar18 - (dVar21 * dVar40 + dVar37 * dVar38 + dVar36 * dVar23);
              pdVar18[2] = pdVar18[2] - (dVar21 * dVar42 + dVar37 * dVar43 + dVar36 * dVar44);
              pdVar18[1] = pdVar18[1] - (dVar21 * dVar41 + dVar37 * dVar39 + dVar36 * dVar26);
              *pdVar19 = *pdVar19 - (dVar22 * dVar40 + dVar25 * dVar38 + dVar20 * dVar23);
              pdVar19[2] = pdVar19[2] - (dVar22 * dVar42 + dVar25 * dVar43 + dVar20 * dVar44);
              pdVar19[1] = pdVar19[1] - (dVar22 * dVar41 + dVar25 * dVar39 + dVar20 * dVar26);
            } while (((ulong)(lVar5 - lVar4) >> 4 & 0xffffffff) * 0x10 - lVar17 != 0);
          }
          uVar15 = uVar15 + 1;
          if (uVar15 == (uVar9 >> 4 & 0xffffffff)) break;
          lVar17 = *plVar1;
        }
        plVar14 = *(long **)(lVar11 + 0x28);
      }
      lVar17 = *plVar14;
      lVar12 = lVar12 + 1;
    } while (lVar12 < (int)((ulong)(plVar14[1] - lVar17) >> 5));
  }
  return;
}


