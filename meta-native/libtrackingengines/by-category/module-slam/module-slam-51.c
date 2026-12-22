// module-slam part 51 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0098e428  FUN_0098e428  [none]
//   0098e740  FUN_0098e740  [none]
//   0098f150  FUN_0098f150  [none]
//   0098f5dc  FUN_0098f5dc  [none]
//   0098f924  FUN_0098f924  [none]
//   0098fd74  FUN_0098fd74  [none]
//   00990114  FUN_00990114  [none]
//   0099038c  FUN_0099038c  [none]
//   0099048c  FUN_0099048c  [none]
//   009904b8  FUN_009904b8  [none]
//   009904d0  FUN_009904d0  [none]
//   00990538  FUN_00990538  [none]
//   00990580  FUN_00990580  [none]
//   0099058c  FUN_0099058c  [none]
//   00990700  FUN_00990700  [none]
//   009908fc  FUN_009908fc  [none]
//   00991028  FUN_00991028  [none]
//   00991258  FUN_00991258  [none]
//   0099147c  FUN_0099147c  [none]
//   009919a4  FUN_009919a4  [none]
//   00991bc4  FUN_00991bc4  [none]
//   00991ddc  FUN_00991ddc  [none]
//   00991ec0  FUN_00991ec0  [none]
//   00991f84  FUN_00991f84  [none]
//   00992124  FUN_00992124  [none]
//   00992574  FUN_00992574  [none]
//   0099269c  FUN_0099269c  [none]
//   009927a4  FUN_009927a4  [none]
//   0099291c  FUN_0099291c  [none]
//   00992b54  FUN_00992b54  [none]
//   00993264  FUN_00993264  [none]
//   00993498  FUN_00993498  [none]
//   00993780  FUN_00993780  [none]
//   00993a00  FUN_00993a00  [none]
//   00993b10  FUN_00993b10  [none]
//   00993b44  FUN_00993b44  [none]
//   00993b64  FUN_00993b64  [none]
//   00993c94  FUN_00993c94  [none]
//   00993cdc  FUN_00993cdc  [none]
//   00993ce8  FUN_00993ce8  [none]
//   00993d24  FUN_00993d24  [none]
//   00993d4c  FUN_00993d4c  [none]
//   00994114  FUN_00994114  [none]
//   0099415c  FUN_0099415c  [none]
//   00994168  FUN_00994168  [none]
//   009942a0  FUN_009942a0  [none]
//   00994424  FUN_00994424  [none]
//   009944a0  FUN_009944a0  [none]
//   009944e4  FUN_009944e4  [none]
//   00994514  FUN_00994514  [none]
//   009947b4  FUN_009947b4  [none]
//   009947fc  FUN_009947fc  [none]
//   00994808  FUN_00994808  [none]
//   0099483c  FUN_0099483c  [none]
//   0099485c  FUN_0099485c  [none]
//   00994934  FUN_00994934  [none]
//   0099497c  FUN_0099497c  [none]
//   00994988  FUN_00994988  [none]
//   00994ec4  FUN_00994ec4  [none]
//   00994ff4  FUN_00994ff4  [none]

// ==== 0098e428  FUN_0098e428  size=792

void FUN_0098e428(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar3 = param_1[2];
  puVar9 = (undefined8 *)*param_1;
  uVar10 = ((long)param_3 - (long)param_2 >> 4) * -0x71c71c71c71c71c7;
  lVar7 = lVar3 - (long)puVar9 >> 4;
  if (uVar10 < (ulong)(lVar7 * -0x71c71c71c71c71c7) || uVar10 + lVar7 * 0x71c71c71c71c71c7 == 0) {
    lVar3 = param_1[1] - (long)puVar9 >> 4;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar9));
    puVar4 = puVar2;
    if (uVar10 < (ulong)(lVar3 * -0x71c71c71c71c71c7) || uVar10 + lVar3 * 0x71c71c71c71c71c7 == 0) {
      puVar4 = param_3;
    }
    if (puVar4 != param_2) {
      do {
        uVar6 = *param_2;
        pvVar1 = (void *)puVar9[10];
        puVar9[1] = param_2[1];
        *puVar9 = uVar6;
        uVar6 = param_2[2];
        puVar9[3] = param_2[3];
        puVar9[2] = uVar6;
        uVar6 = param_2[4];
        puVar9[5] = param_2[5];
        puVar9[4] = uVar6;
        uVar6 = param_2[6];
        puVar9[7] = param_2[7];
        puVar9[6] = uVar6;
        puVar9[8] = param_2[8];
        if (pvVar1 != (void *)0x0) {
          puVar9[0xb] = pvVar1;
          free(pvVar1);
          puVar9[10] = 0;
          puVar9[0xb] = 0;
          puVar9[0xc] = 0;
        }
        puVar9[10] = param_2[10];
        puVar9[0xb] = param_2[0xb];
        puVar9[0xc] = param_2[0xc];
        puVar5 = (undefined8 *)((long)param_2 + 0x7c);
        uVar6 = *(undefined8 *)((long)param_2 + 0x74);
        uVar12 = param_2[0xe];
        uVar11 = param_2[0xd];
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[0xc] = 0;
        param_2 = param_2 + 0x12;
        *(undefined8 *)((long)puVar9 + 0x7c) = *puVar5;
        *(undefined8 *)((long)puVar9 + 0x74) = uVar6;
        puVar9[0xe] = uVar12;
        puVar9[0xd] = uVar11;
        puVar9 = puVar9 + 0x12;
      } while (param_2 != puVar4);
    }
    puVar5 = (undefined8 *)param_1[1];
    if (uVar10 < (ulong)(lVar3 * -0x71c71c71c71c71c7) || uVar10 + lVar3 * 0x71c71c71c71c71c7 == 0) {
      while (puVar2 = puVar5, puVar2 != puVar9) {
        pvVar1 = (void *)puVar2[-8];
        puVar5 = puVar2 + -0x12;
        if (pvVar1 != (void *)0x0) {
          puVar2[-7] = pvVar1;
          free(pvVar1);
        }
      }
      param_1[1] = (long)puVar9;
    }
    else {
      while (puVar4 != param_3) {
        uVar6 = *puVar2;
        puVar5[1] = puVar2[1];
        *puVar5 = uVar6;
        uVar12 = puVar2[2];
        uVar11 = puVar2[5];
        uVar6 = puVar2[4];
        puVar5[3] = puVar2[3];
        puVar5[2] = uVar12;
        puVar5[5] = uVar11;
        puVar5[4] = uVar6;
        uVar12 = puVar2[7];
        uVar11 = puVar2[6];
        uVar6 = puVar2[8];
        puVar5[0xb] = 0;
        puVar5[0xc] = 0;
        puVar5[10] = 0;
        puVar5[7] = uVar12;
        puVar5[6] = uVar11;
        puVar5[8] = uVar6;
        puVar5[10] = puVar2[10];
        puVar5[0xb] = puVar2[0xb];
        puVar5[0xc] = puVar2[0xc];
        uVar6 = *(undefined8 *)((long)puVar2 + 0x74);
        uVar12 = puVar2[0xe];
        uVar11 = puVar2[0xd];
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        puVar2[0xc] = 0;
        *(undefined8 *)((long)puVar5 + 0x7c) = *(undefined8 *)((long)puVar2 + 0x7c);
        *(undefined8 *)((long)puVar5 + 0x74) = uVar6;
        puVar5[0xe] = uVar12;
        puVar5[0xd] = uVar11;
        puVar5 = puVar5 + 0x12;
        puVar2 = puVar2 + 0x12;
        puVar4 = puVar2;
      }
      param_1[1] = (long)puVar5;
    }
    return;
  }
  if (puVar9 != (undefined8 *)0x0) {
    puVar2 = puVar9;
    puVar4 = (undefined8 *)param_1[1];
    if ((undefined8 *)param_1[1] != puVar9) {
      do {
        pvVar1 = (void *)puVar4[-8];
        puVar2 = puVar4 + -0x12;
        if (pvVar1 != (void *)0x0) {
          puVar4[-7] = pvVar1;
          free(pvVar1);
        }
        puVar4 = puVar2;
      } while (puVar9 != puVar2);
      puVar2 = (undefined8 *)*param_1;
    }
    param_1[1] = (long)puVar9;
    free(puVar2);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar10 < 0x1c71c71c71c71c8) {
    uVar8 = (lVar3 >> 4) * 0x1c71c71c71c71c72;
    if (uVar10 <= uVar8) {
      uVar10 = uVar8;
    }
    if (0xe38e38e38e38e2 < (ulong)((lVar3 >> 4) * -0x71c71c71c71c71c7)) {
      uVar10 = 0x1c71c71c71c71c7;
    }
    if (uVar10 < 0x1c71c71c71c71c8) {
      puVar9 = (undefined8 *)FUN_0068b3fc(uVar10 * 0x90);
      *param_1 = (long)puVar9;
      param_1[1] = (long)puVar9;
      param_1[2] = (long)(puVar9 + uVar10 * 0x12);
      if (param_2 != param_3) {
        do {
          uVar6 = *param_2;
          puVar9[1] = param_2[1];
          *puVar9 = uVar6;
          uVar12 = param_2[2];
          uVar11 = param_2[5];
          uVar6 = param_2[4];
          puVar9[3] = param_2[3];
          puVar9[2] = uVar12;
          puVar9[5] = uVar11;
          puVar9[4] = uVar6;
          uVar12 = param_2[7];
          uVar11 = param_2[6];
          uVar6 = param_2[8];
          puVar9[0xb] = 0;
          puVar9[0xc] = 0;
          puVar9[10] = 0;
          puVar9[7] = uVar12;
          puVar9[6] = uVar11;
          puVar9[8] = uVar6;
          puVar9[10] = param_2[10];
          puVar9[0xb] = param_2[0xb];
          puVar9[0xc] = param_2[0xc];
          puVar2 = (undefined8 *)((long)param_2 + 0x7c);
          uVar6 = *(undefined8 *)((long)param_2 + 0x74);
          uVar12 = param_2[0xe];
          uVar11 = param_2[0xd];
          param_2[10] = 0;
          param_2[0xb] = 0;
          param_2[0xc] = 0;
          param_2 = param_2 + 0x12;
          *(undefined8 *)((long)puVar9 + 0x7c) = *puVar2;
          *(undefined8 *)((long)puVar9 + 0x74) = uVar6;
          puVar9[0xe] = uVar12;
          puVar9[0xd] = uVar11;
          puVar9 = puVar9 + 0x12;
        } while (param_2 != param_3);
      }
      param_1[1] = (long)puVar9;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0098e740  FUN_0098e740  size=2576

void FUN_0098e740(long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  long lVar36;
  undefined4 local_94;
  undefined4 uStack_90;
  long *plVar20;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
LAB_0098e790:
  plVar15 = param_2 + -5;
  plVar18 = param_2 + -0x12;
  plVar13 = param_1;
LAB_0098e7b0:
  param_1 = plVar13;
  uVar6 = (long)param_2 - (long)param_1;
  switch(((long)uVar6 >> 4) * -0x71c71c71c71c71c7) {
  case 0:
  case 1:
    goto switchD_0098ee68_caseD_0;
  case 2:
    if (param_2[-5] < param_1[0xd]) {
      lVar29 = param_1[1];
      lVar28 = *param_1;
      lVar24 = param_1[0xe];
      lVar31 = param_1[0xd];
      uVar35 = *(undefined8 *)((long)param_1 + 0x7c);
      lVar21 = param_1[3];
      lVar17 = param_1[2];
      lVar14 = param_1[5];
      lVar11 = param_1[4];
      lVar23 = param_1[7];
      lVar22 = param_1[6];
      lVar33 = param_1[8];
      lVar27 = param_1[0xb];
      lVar26 = param_1[10];
      lVar7 = param_1[0xc];
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x74) >> 0x20);
      local_94 = (undefined4)((ulong)lVar24 >> 0x20);
      lVar32 = param_2[-0x12];
      param_1[1] = param_2[-0x11];
      *param_1 = lVar32;
      lVar32 = param_2[-0x10];
      param_1[3] = param_2[-0xf];
      param_1[2] = lVar32;
      lVar32 = param_2[-0xe];
      param_1[5] = param_2[-0xd];
      param_1[4] = lVar32;
      lVar32 = param_2[-0xc];
      param_1[7] = param_2[-0xb];
      param_1[6] = lVar32;
      param_1[8] = param_2[-10];
      param_1[10] = param_2[-8];
      param_1[0xb] = param_2[-7];
      param_1[0xc] = param_2[-6];
      uVar34 = *(undefined8 *)((long)param_2 - 0x14);
      uVar8 = *(undefined8 *)((long)param_2 - 0x1c);
      lVar25 = param_2[-4];
      lVar32 = param_2[-5];
      param_2[-7] = 0;
      param_2[-6] = 0;
      param_2[-8] = 0;
      *(undefined8 *)((long)param_1 + 0x7c) = uVar34;
      *(undefined8 *)((long)param_1 + 0x74) = uVar8;
      param_1[0xe] = lVar25;
      param_1[0xd] = lVar32;
      pvVar3 = (void *)param_2[-8];
      param_2[-0xd] = lVar14;
      param_2[-0xe] = lVar11;
      param_2[-0xb] = lVar23;
      param_2[-0xc] = lVar22;
      param_2[-10] = lVar33;
      param_2[-0x11] = lVar29;
      param_2[-0x12] = lVar28;
      param_2[-0xf] = lVar21;
      param_2[-0x10] = lVar17;
      if (pvVar3 != (void *)0x0) {
        param_2[-7] = (long)pvVar3;
        free(pvVar3);
      }
      param_2[-7] = lVar27;
      param_2[-8] = lVar26;
      param_2[-6] = lVar7;
      *(undefined8 *)((long)param_2 - 0x14) = uVar35;
      *(ulong *)((long)param_2 - 0x1c) = CONCAT44(uStack_90,local_94);
      param_2[-4] = lVar24;
      *plVar15 = lVar31;
    }
    goto switchD_0098ee68_caseD_0;
  case 3:
    FUN_0098f150(param_1,param_1 + 0x12,plVar18);
    goto switchD_0098ee68_caseD_0;
  case 4:
    FUN_0098f5dc(param_1,param_1 + 0x12,param_1 + 0x24,plVar18);
    goto switchD_0098ee68_caseD_0;
  case 5:
    FUN_0098f924(param_1,param_1 + 0x12,param_1 + 0x24,param_1 + 0x36,plVar18);
    goto switchD_0098ee68_caseD_0;
  }
  if ((long)uVar6 < 0x3f0) {
    FUN_0098f150(param_1,param_1 + 0x12,param_1 + 0x24);
    if (param_1 + 0x36 == param_2) goto switchD_0098ee68_caseD_0;
    lVar7 = 0;
    plVar13 = param_1 + 0x24;
    plVar15 = param_1 + 0x36;
    goto LAB_0098eff0;
  }
  if ((long)uVar6 < 0x231f1) {
    plVar13 = param_1 + ((uVar6 & 0xffffffff) / 0x120) * 0x12;
    iVar2 = FUN_0098f150(param_1,plVar13,plVar18);
  }
  else {
    plVar13 = param_1 + (uVar6 / 0x120) * 0x12;
    iVar2 = FUN_0098f924(param_1,param_1 + (uVar6 / 0x240) * 0x12,plVar13,
                         plVar13 + (uVar6 / 0x240) * 0x12,plVar18);
  }
  lVar7 = param_1[0xd];
  plVar16 = plVar13;
  if (lVar7 < plVar13[0xd]) {
    plVar9 = param_1 + 0x12;
    plVar12 = plVar18;
    if (plVar9 < plVar18) goto LAB_0098e9b4;
LAB_0098e870:
    plVar10 = param_1 + 0x12;
    if (plVar10 != plVar13) goto LAB_0098eac0;
  }
  else {
    lVar17 = 0;
    do {
      lVar21 = lVar17;
      if ((long)param_1 + (0x120 - (long)param_2) == lVar21) {
        plVar16 = param_1 + 0x12;
        if (lVar7 < param_2[-5]) goto LAB_0098ed14;
        if (plVar16 == plVar18) goto switchD_0098ee68_caseD_0;
        plVar16 = param_1 + 0x24;
        goto LAB_0098ec1c;
      }
      lVar17 = lVar21 + -0x90;
    } while (plVar13[0xd] <= *(long *)((long)param_2 + lVar21 + -0xb8));
    lVar30 = param_1[1];
    lVar29 = *param_1;
    lVar25 = param_1[0xe];
    lVar32 = param_1[0xd];
    uVar34 = *(undefined8 *)((long)param_1 + 0x7c);
    lVar11 = param_1[3];
    lVar17 = param_1[2];
    lVar22 = param_1[5];
    lVar14 = param_1[4];
    lVar33 = param_1[7];
    lVar23 = param_1[6];
    lVar31 = param_1[8];
    lVar28 = param_1[0xb];
    lVar27 = param_1[10];
    lVar7 = param_1[0xc];
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x74) >> 0x20);
    local_94 = (undefined4)((ulong)lVar25 >> 0x20);
    lVar24 = *(long *)((long)param_2 + lVar21 + -0x120);
    plVar12 = (long *)((long)param_2 + lVar21 + -0x120);
    param_1[1] = *(long *)((long)param_2 + lVar21 + -0x118);
    *param_1 = lVar24;
    lVar24 = *(long *)((long)param_2 + lVar21 + -0x110);
    param_1[3] = *(long *)((long)param_2 + lVar21 + -0x108);
    param_1[2] = lVar24;
    lVar24 = *(long *)((long)param_2 + lVar21 + -0x100);
    param_1[5] = *(long *)((long)param_2 + lVar21 + -0xf8);
    param_1[4] = lVar24;
    lVar24 = *(long *)((long)param_2 + lVar21 + -0xf0);
    param_1[7] = *(long *)((long)param_2 + lVar21 + -0xe8);
    param_1[6] = lVar24;
    param_1[8] = *(long *)((long)param_2 + lVar21 + -0xe0);
    param_1[10] = *(long *)((long)param_2 + lVar21 + -0xd0);
    param_1[0xb] = *(long *)((long)param_2 + lVar21 + -200);
    param_1[0xc] = *(long *)((long)param_2 + lVar21 + -0xc0);
    uVar8 = *(undefined8 *)((long)param_2 + lVar21 + -0xac);
    lVar26 = *(long *)((long)param_2 + lVar21 + -0xb0);
    lVar24 = *(long *)((long)param_2 + lVar21 + -0xb8);
    *(undefined8 *)((long)param_2 + lVar21 + -200) = 0;
    *(undefined8 *)((long)param_2 + lVar21 + -0xc0) = 0;
    *(undefined8 *)((long)param_2 + lVar21 + -0xd0) = 0;
    *(undefined8 *)((long)param_1 + 0x7c) = *(undefined8 *)((long)param_2 + lVar21 + -0xa4);
    *(undefined8 *)((long)param_1 + 0x74) = uVar8;
    param_1[0xe] = lVar26;
    param_1[0xd] = lVar24;
    pvVar3 = *(void **)((long)param_2 + lVar21 + -0xd0);
    *(long *)((long)param_2 + lVar21 + -0xf8) = lVar22;
    *(long *)((long)param_2 + lVar21 + -0x100) = lVar14;
    *(long *)((long)param_2 + lVar21 + -0xe8) = lVar33;
    *(long *)((long)param_2 + lVar21 + -0xf0) = lVar23;
    *(long *)((long)param_2 + lVar21 + -0xe0) = lVar31;
    *(long *)((long)param_2 + lVar21 + -0x118) = lVar30;
    *(long *)((long)param_2 + lVar21 + -0x120) = lVar29;
    *(long *)((long)param_2 + lVar21 + -0x108) = lVar11;
    *(long *)((long)param_2 + lVar21 + -0x110) = lVar17;
    if (pvVar3 != (void *)0x0) {
      *(void **)((long)param_2 + lVar21 + -200) = pvVar3;
      free(pvVar3);
    }
    *(long *)((long)param_2 + lVar21 + -200) = lVar28;
    *(long *)((long)param_2 + lVar21 + -0xd0) = lVar27;
    *(long *)((long)param_2 + lVar21 + -0xc0) = lVar7;
    iVar2 = iVar2 + 1;
    *(undefined8 *)((long)param_2 + lVar21 + -0xa4) = uVar34;
    *(ulong *)((long)param_2 + lVar21 + -0xac) = CONCAT44(uStack_90,local_94);
    *(long *)((long)param_2 + lVar21 + -0xb0) = lVar25;
    *(long *)((long)param_2 + lVar21 + -0xb8) = lVar32;
    plVar9 = param_1 + 0x12;
    if (plVar12 <= plVar9) goto LAB_0098e870;
LAB_0098e9b4:
    while( true ) {
      plVar13 = plVar16;
      plVar10 = plVar9 + -0x12;
      do {
        plVar16 = plVar10;
        plVar10 = plVar16 + 0x12;
      } while (plVar16[0x1f] < plVar13[0xd]);
      plVar9 = plVar16 + 0x24;
      plVar19 = plVar12 + 0xd;
      do {
        plVar20 = plVar19;
        plVar19 = plVar20 + -0x12;
      } while (plVar13[0xd] <= *plVar19);
      plVar12 = plVar20 + -0x1f;
      if (plVar12 < plVar10) break;
      lVar11 = plVar16[0x13];
      lVar17 = *plVar10;
      lVar26 = plVar16[0x20];
      lVar24 = plVar16[0x1f];
      uVar34 = *(undefined8 *)((long)plVar16 + 0x10c);
      lVar14 = plVar16[0x15];
      lVar21 = plVar16[0x14];
      lVar23 = plVar16[0x17];
      lVar22 = plVar16[0x16];
      lVar31 = plVar16[0x19];
      lVar33 = plVar16[0x18];
      lVar32 = plVar16[0x1a];
      lVar29 = plVar16[0x1d];
      lVar28 = plVar16[0x1c];
      lVar7 = plVar16[0x1e];
      plVar16[0x1c] = 0;
      plVar16[0x1d] = 0;
      plVar16[0x1e] = 0;
      uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)plVar16 + 0x104) >> 0x20);
      local_94 = (undefined4)((ulong)lVar26 >> 0x20);
      lVar25 = plVar20[-0x1f];
      plVar16[0x13] = plVar20[-0x1e];
      *plVar10 = lVar25;
      lVar25 = plVar20[-0x1d];
      plVar16[0x15] = plVar20[-0x1c];
      plVar16[0x14] = lVar25;
      lVar25 = plVar20[-0x1b];
      plVar16[0x17] = plVar20[-0x1a];
      plVar16[0x16] = lVar25;
      lVar25 = plVar20[-0x19];
      plVar16[0x19] = plVar20[-0x18];
      plVar16[0x18] = lVar25;
      plVar16[0x1a] = plVar20[-0x17];
      plVar16[0x1c] = plVar20[-0x15];
      plVar16[0x1d] = plVar20[-0x14];
      plVar16[0x1e] = plVar20[-0x13];
      uVar8 = *(undefined8 *)((long)plVar20 + -0x84);
      lVar27 = plVar20[-0x11];
      lVar25 = *plVar19;
      plVar20[-0x14] = 0;
      plVar20[-0x13] = 0;
      plVar20[-0x15] = 0;
      *(undefined8 *)((long)plVar16 + 0x10c) = *(undefined8 *)((long)plVar20 + -0x7c);
      *(undefined8 *)((long)plVar16 + 0x104) = uVar8;
      plVar16[0x20] = lVar27;
      plVar16[0x1f] = lVar25;
      pvVar3 = (void *)plVar20[-0x15];
      plVar20[-0x1c] = lVar14;
      plVar20[-0x1d] = lVar21;
      plVar20[-0x1a] = lVar23;
      plVar20[-0x1b] = lVar22;
      plVar20[-0x18] = lVar31;
      plVar20[-0x19] = lVar33;
      plVar20[-0x1e] = lVar11;
      plVar20[-0x1f] = lVar17;
      plVar20[-0x17] = lVar32;
      if (pvVar3 != (void *)0x0) {
        plVar20[-0x14] = (long)pvVar3;
        free(pvVar3);
      }
      plVar20[-0x14] = lVar29;
      plVar20[-0x15] = lVar28;
      plVar20[-0x13] = lVar7;
      iVar2 = iVar2 + 1;
      *(undefined8 *)((long)plVar20 + -0x7c) = uVar34;
      *(ulong *)((long)plVar20 + -0x84) = CONCAT44(uStack_90,local_94);
      plVar20[-0x11] = lVar26;
      *plVar19 = lVar24;
      plVar16 = plVar12;
      if (plVar13 != plVar10) {
        plVar16 = plVar13;
      }
    }
    if (plVar10 != plVar13) {
LAB_0098eac0:
      if (plVar13[0xd] < plVar10[0xd]) {
        lVar29 = plVar10[1];
        lVar28 = *plVar10;
        lVar24 = plVar10[0xe];
        lVar31 = plVar10[0xd];
        uVar34 = *(undefined8 *)((long)plVar10 + 0x7c);
        lVar21 = plVar10[3];
        lVar17 = plVar10[2];
        lVar14 = plVar10[5];
        lVar11 = plVar10[4];
        lVar23 = plVar10[7];
        lVar22 = plVar10[6];
        lVar33 = plVar10[8];
        lVar27 = plVar10[0xb];
        lVar26 = plVar10[10];
        lVar7 = plVar10[0xc];
        plVar10[10] = 0;
        plVar10[0xb] = 0;
        plVar10[0xc] = 0;
        uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)plVar10 + 0x74) >> 0x20);
        local_94 = (undefined4)((ulong)lVar24 >> 0x20);
        lVar32 = *plVar13;
        plVar10[1] = plVar13[1];
        *plVar10 = lVar32;
        lVar32 = plVar13[2];
        plVar10[3] = plVar13[3];
        plVar10[2] = lVar32;
        lVar32 = plVar13[4];
        plVar10[5] = plVar13[5];
        plVar10[4] = lVar32;
        lVar32 = plVar13[6];
        plVar10[7] = plVar13[7];
        plVar10[6] = lVar32;
        plVar10[8] = plVar13[8];
        plVar10[10] = plVar13[10];
        plVar10[0xb] = plVar13[0xb];
        plVar10[0xc] = plVar13[0xc];
        uVar8 = *(undefined8 *)((long)plVar13 + 0x74);
        lVar25 = plVar13[0xe];
        lVar32 = plVar13[0xd];
        plVar13[0xb] = 0;
        plVar13[0xc] = 0;
        plVar13[10] = 0;
        *(undefined8 *)((long)plVar10 + 0x7c) = *(undefined8 *)((long)plVar13 + 0x7c);
        *(undefined8 *)((long)plVar10 + 0x74) = uVar8;
        plVar10[0xe] = lVar25;
        plVar10[0xd] = lVar32;
        pvVar3 = (void *)plVar13[10];
        plVar13[5] = lVar14;
        plVar13[4] = lVar11;
        plVar13[7] = lVar23;
        plVar13[6] = lVar22;
        plVar13[8] = lVar33;
        plVar13[1] = lVar29;
        *plVar13 = lVar28;
        plVar13[3] = lVar21;
        plVar13[2] = lVar17;
        if (pvVar3 != (void *)0x0) {
          plVar13[0xb] = (long)pvVar3;
          free(pvVar3);
        }
        plVar13[0xb] = lVar27;
        plVar13[10] = lVar26;
        plVar13[0xc] = lVar7;
        iVar2 = iVar2 + 1;
        *(undefined8 *)((long)plVar13 + 0x7c) = uVar34;
        *(ulong *)((long)plVar13 + 0x74) = CONCAT44(uStack_90,local_94);
        plVar13[0xe] = lVar24;
        plVar13[0xd] = lVar31;
      }
    }
  }
  if (iVar2 == 0) {
    uVar6 = FUN_0098fd74(param_1,plVar10);
    uVar4 = FUN_0098fd74(plVar10 + 0x12,param_2);
    if ((uVar4 & 1) != 0) goto LAB_0098ee48;
    plVar13 = plVar10 + 0x12;
    if ((uVar6 & 1) != 0) goto LAB_0098e7b0;
  }
  if (((long)param_2 - (long)plVar10 >> 4) * -0x71c71c71c71c71c7 <=
      ((long)plVar10 - (long)param_1 >> 4) * -0x71c71c71c71c71c7) {
    FUN_0098e740(plVar10 + 0x12,param_2);
    param_2 = plVar10;
    goto LAB_0098e790;
  }
  FUN_0098e740(param_1,plVar10);
  plVar13 = plVar10 + 0x12;
  goto LAB_0098e7b0;
LAB_0098ec1c:
  if (lVar7 < plVar16[-5]) goto LAB_0098ec38;
  plVar16 = plVar16 + 0x12;
  if (param_2 == plVar16) goto switchD_0098ee68_caseD_0;
  goto LAB_0098ec1c;
LAB_0098ec38:
  lVar11 = plVar16[-0x11];
  lVar17 = plVar16[-0x12];
  lVar26 = plVar16[-4];
  lVar24 = plVar16[-5];
  uVar34 = *(undefined8 *)((long)plVar16 - 0x14);
  uVar8 = *(undefined8 *)((long)plVar16 - 0x1c);
  lVar14 = plVar16[-0xf];
  lVar21 = plVar16[-0x10];
  lVar23 = plVar16[-0xd];
  lVar22 = plVar16[-0xe];
  lVar31 = plVar16[-0xb];
  lVar33 = plVar16[-0xc];
  lVar32 = plVar16[-10];
  lVar29 = plVar16[-7];
  lVar28 = plVar16[-8];
  lVar7 = plVar16[-6];
  plVar16[-8] = 0;
  plVar16[-7] = 0;
  plVar16[-6] = 0;
  uStack_90 = (undefined4)((ulong)uVar8 >> 0x20);
  local_94 = (undefined4)((ulong)lVar26 >> 0x20);
  lVar25 = *plVar18;
  plVar16[-0x11] = param_2[-0x11];
  plVar16[-0x12] = lVar25;
  lVar25 = param_2[-0x10];
  plVar16[-0xf] = param_2[-0xf];
  plVar16[-0x10] = lVar25;
  lVar25 = param_2[-0xe];
  plVar16[-0xd] = param_2[-0xd];
  plVar16[-0xe] = lVar25;
  lVar25 = param_2[-0xc];
  plVar16[-0xb] = param_2[-0xb];
  plVar16[-0xc] = lVar25;
  plVar16[-10] = param_2[-10];
  plVar16[-8] = param_2[-8];
  plVar16[-7] = param_2[-7];
  plVar16[-6] = param_2[-6];
  param_2[-7] = 0;
  param_2[-6] = 0;
  param_2[-8] = 0;
  uVar8 = *(undefined8 *)((long)param_2 - 0x1c);
  lVar27 = param_2[-4];
  lVar25 = *plVar15;
  *(undefined8 *)((long)plVar16 - 0x14) = *(undefined8 *)((long)param_2 - 0x14);
  *(undefined8 *)((long)plVar16 - 0x1c) = uVar8;
  plVar16[-4] = lVar27;
  plVar16[-5] = lVar25;
  param_2[-0x11] = lVar11;
  *plVar18 = lVar17;
  pvVar3 = (void *)param_2[-8];
  param_2[-0xf] = lVar14;
  param_2[-0x10] = lVar21;
  param_2[-0xd] = lVar23;
  param_2[-0xe] = lVar22;
  param_2[-0xb] = lVar31;
  param_2[-0xc] = lVar33;
  param_2[-10] = lVar32;
  if (pvVar3 != (void *)0x0) {
    param_2[-7] = (long)pvVar3;
    free(pvVar3);
  }
  param_2[-7] = lVar29;
  param_2[-8] = lVar28;
  param_2[-6] = lVar7;
  *(undefined8 *)((long)param_2 - 0x14) = uVar34;
  *(ulong *)((long)param_2 - 0x1c) = CONCAT44(uStack_90,local_94);
  param_2[-4] = lVar26;
  *plVar15 = lVar24;
LAB_0098ed14:
  plVar12 = plVar18;
  if (plVar16 == plVar18) goto switchD_0098ee68_caseD_0;
  while( true ) {
    plVar13 = plVar16 + -0x12;
    do {
      plVar9 = plVar13;
      plVar13 = plVar9 + 0x12;
    } while (plVar9[0x1f] <= param_1[0xd]);
    plVar16 = plVar9 + 0x24;
    plVar12 = plVar12 + 0xd;
    do {
      plVar10 = plVar12;
      plVar12 = plVar10 + -0x12;
    } while (param_1[0xd] < *plVar12);
    if (plVar10 + -0x1f <= plVar13) break;
    lVar11 = plVar9[0x13];
    lVar17 = *plVar13;
    lVar26 = plVar9[0x20];
    lVar24 = plVar9[0x1f];
    uVar34 = *(undefined8 *)((long)plVar9 + 0x10c);
    lVar14 = plVar9[0x15];
    lVar21 = plVar9[0x14];
    lVar23 = plVar9[0x17];
    lVar22 = plVar9[0x16];
    lVar31 = plVar9[0x19];
    lVar33 = plVar9[0x18];
    lVar32 = plVar9[0x1a];
    lVar29 = plVar9[0x1d];
    lVar28 = plVar9[0x1c];
    lVar7 = plVar9[0x1e];
    plVar9[0x1c] = 0;
    plVar9[0x1d] = 0;
    plVar9[0x1e] = 0;
    uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)plVar9 + 0x104) >> 0x20);
    local_94 = (undefined4)((ulong)lVar26 >> 0x20);
    lVar25 = plVar10[-0x1f];
    plVar9[0x13] = plVar10[-0x1e];
    *plVar13 = lVar25;
    lVar25 = plVar10[-0x1d];
    plVar9[0x15] = plVar10[-0x1c];
    plVar9[0x14] = lVar25;
    lVar25 = plVar10[-0x1b];
    plVar9[0x17] = plVar10[-0x1a];
    plVar9[0x16] = lVar25;
    lVar25 = plVar10[-0x19];
    plVar9[0x19] = plVar10[-0x18];
    plVar9[0x18] = lVar25;
    plVar9[0x1a] = plVar10[-0x17];
    plVar9[0x1c] = plVar10[-0x15];
    plVar9[0x1d] = plVar10[-0x14];
    plVar9[0x1e] = plVar10[-0x13];
    uVar8 = *(undefined8 *)((long)plVar10 + -0x84);
    lVar27 = plVar10[-0x11];
    lVar25 = *plVar12;
    plVar10[-0x14] = 0;
    plVar10[-0x13] = 0;
    plVar10[-0x15] = 0;
    *(undefined8 *)((long)plVar9 + 0x10c) = *(undefined8 *)((long)plVar10 + -0x7c);
    *(undefined8 *)((long)plVar9 + 0x104) = uVar8;
    plVar9[0x20] = lVar27;
    plVar9[0x1f] = lVar25;
    pvVar3 = (void *)plVar10[-0x15];
    plVar10[-0x1c] = lVar14;
    plVar10[-0x1d] = lVar21;
    plVar10[-0x1a] = lVar23;
    plVar10[-0x1b] = lVar22;
    plVar10[-0x18] = lVar31;
    plVar10[-0x19] = lVar33;
    plVar10[-0x1e] = lVar11;
    plVar10[-0x1f] = lVar17;
    plVar10[-0x17] = lVar32;
    if (pvVar3 != (void *)0x0) {
      plVar10[-0x14] = (long)pvVar3;
      free(pvVar3);
    }
    plVar10[-0x14] = lVar29;
    plVar10[-0x15] = lVar28;
    plVar10[-0x13] = lVar7;
    *(undefined8 *)((long)plVar10 + -0x7c) = uVar34;
    *(ulong *)((long)plVar10 + -0x84) = CONCAT44(uStack_90,local_94);
    plVar10[-0x11] = lVar26;
    *plVar12 = lVar24;
    plVar12 = plVar10 + -0x1f;
  }
  goto LAB_0098e7b0;
LAB_0098ee48:
  param_2 = plVar10;
  if ((uVar6 & 1) != 0) goto switchD_0098ee68_caseD_0;
  goto LAB_0098e790;
LAB_0098eff0:
  do {
    lVar17 = plVar15[0xd];
    if (lVar17 < plVar13[0xd]) {
      lVar30 = plVar15[3];
      lVar29 = plVar15[2];
      lVar32 = plVar15[5];
      lVar22 = plVar15[4];
      lVar28 = plVar15[1];
      lVar27 = *plVar15;
      lVar36 = plVar15[8];
      lVar14 = plVar15[10];
      lVar24 = plVar15[7];
      lVar23 = plVar15[6];
      pvVar3 = (void *)0x0;
      lVar25 = plVar15[0xc];
      lVar33 = plVar15[0xb];
      lVar26 = plVar15[0xf];
      lVar31 = plVar15[0xe];
      lVar21 = plVar15[0x10];
      plVar15[10] = 0;
      plVar15[0xb] = 0;
      plVar15[0xc] = 0;
      lVar11 = lVar7;
      while( true ) {
        *(undefined8 *)((long)param_1 + lVar11 + 0x1b8) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x128);
        *(undefined8 *)((long)param_1 + lVar11 + 0x1b0) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x120);
        *(undefined8 *)((long)param_1 + lVar11 + 0x1c8) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x138);
        *(undefined8 *)((long)param_1 + lVar11 + 0x1c0) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x130);
        *(undefined8 *)((long)param_1 + lVar11 + 0x1d8) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x148);
        *(undefined8 *)((long)param_1 + lVar11 + 0x1d0) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x140);
        *(undefined8 *)((long)param_1 + lVar11 + 0x1e8) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x158);
        *(undefined8 *)((long)param_1 + lVar11 + 0x1e0) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x150);
        *(undefined8 *)((long)param_1 + lVar11 + 0x1f0) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x160);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)param_1 + lVar11 + 0x208) = pvVar3;
          free(pvVar3);
          *(undefined8 *)((long)param_1 + lVar11 + 0x210) = 0;
          *(undefined8 *)((long)param_1 + lVar11 + 0x208) = 0;
          *(undefined8 *)((long)param_1 + lVar11 + 0x200) = 0;
        }
        uVar8 = *(undefined8 *)((long)param_1 + lVar11 + 0x170);
        uVar34 = *(undefined8 *)((long)param_1 + lVar11 + 0x178);
        *(undefined8 *)((long)param_1 + lVar11 + 0x170) = 0;
        *(undefined8 *)((long)param_1 + lVar11 + 0x200) = uVar8;
        uVar8 = *(undefined8 *)((long)param_1 + lVar11 + 0x180);
        *(undefined8 *)((long)param_1 + lVar11 + 0x178) = 0;
        *(undefined8 *)((long)param_1 + lVar11 + 0x180) = 0;
        *(undefined8 *)((long)param_1 + lVar11 + 0x208) = uVar34;
        *(undefined8 *)((long)param_1 + lVar11 + 0x210) = uVar8;
        *(undefined8 *)((long)param_1 + lVar11 + 0x220) =
             *(undefined8 *)((long)param_1 + lVar11 + 400);
        *(undefined8 *)((long)param_1 + lVar11 + 0x218) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x188);
        *(undefined8 *)((long)param_1 + lVar11 + 0x22c) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x19c);
        *(undefined8 *)((long)param_1 + lVar11 + 0x224) =
             *(undefined8 *)((long)param_1 + lVar11 + 0x194);
        plVar13 = param_1;
        if (lVar11 == -0x120) goto LAB_0098f0dc;
        if (*(long *)((long)param_1 + lVar11 + 0xf8) <= lVar17) break;
        pvVar3 = *(void **)((long)param_1 + lVar11 + 0x170);
        lVar11 = lVar11 + -0x90;
      }
      plVar13 = (long *)((long)param_1 + lVar11 + 0x120);
LAB_0098f0dc:
      *(long *)((long)param_1 + lVar11 + 0x148) = lVar32;
      *(long *)((long)param_1 + lVar11 + 0x140) = lVar22;
      *(long *)((long)param_1 + lVar11 + 0x158) = lVar24;
      *(long *)((long)param_1 + lVar11 + 0x150) = lVar23;
      *(long *)((long)param_1 + lVar11 + 0x128) = lVar28;
      *(long *)((long)param_1 + lVar11 + 0x120) = lVar27;
      *(long *)((long)param_1 + lVar11 + 0x138) = lVar30;
      *(long *)((long)param_1 + lVar11 + 0x130) = lVar29;
      plVar13[8] = lVar36;
      pvVar3 = *(void **)((long)param_1 + lVar11 + 0x170);
      if (pvVar3 != (void *)0x0) {
        plVar13[0xb] = (long)pvVar3;
        free(pvVar3);
        *(undefined8 *)((long)param_1 + lVar11 + 0x170) = 0;
        *(undefined8 *)((long)param_1 + lVar11 + 0x178) = 0;
        *(undefined8 *)((long)param_1 + lVar11 + 0x180) = 0;
      }
      *(long *)((long)param_1 + lVar11 + 0x170) = lVar14;
      plVar13[0xd] = lVar17;
      plVar13[0xc] = lVar25;
      plVar13[0xb] = lVar33;
      *(int *)(plVar13 + 0x10) = (int)lVar21;
      plVar13[0xf] = lVar26;
      plVar13[0xe] = lVar31;
    }
    plVar18 = plVar15 + 0x12;
    lVar7 = lVar7 + 0x90;
    plVar13 = plVar15;
    plVar15 = plVar18;
  } while (plVar18 != param_2);
switchD_0098ee68_caseD_0:
  if (*(long *)(lVar1 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0098f150  FUN_0098f150  size=1164

void FUN_0098f150(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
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
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 local_84;
  undefined4 uStack_80;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  lVar5 = param_2[0xd];
  lVar6 = param_3[0xd];
  if (lVar5 < (long)param_1[0xd]) {
    uVar13 = param_1[1];
    uVar10 = *param_1;
    uVar14 = param_1[3];
    uVar11 = param_1[2];
    uVar19 = param_1[5];
    uVar17 = param_1[4];
    uVar18 = param_1[7];
    uVar16 = param_1[6];
    uVar15 = param_1[8];
    uVar3 = param_1[10];
    uVar12 = param_1[0xb];
    uVar7 = param_1[0xc];
    uVar22 = param_1[0xe];
    uVar20 = param_1[0xd];
    uVar24 = *(undefined8 *)((long)param_1 + 0x7c);
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    uStack_80 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x74) >> 0x20);
    local_84 = (undefined4)((ulong)uVar22 >> 0x20);
    if (lVar6 < lVar5) {
      uVar21 = *param_3;
      param_1[1] = param_3[1];
      *param_1 = uVar21;
      uVar21 = param_3[2];
      param_1[3] = param_3[3];
      param_1[2] = uVar21;
      uVar21 = param_3[4];
      param_1[5] = param_3[5];
      param_1[4] = uVar21;
      uVar21 = param_3[6];
      param_1[7] = param_3[7];
      param_1[6] = uVar21;
      param_1[8] = param_3[8];
      param_1[10] = param_3[10];
      param_1[0xb] = param_3[0xb];
      param_1[0xc] = param_3[0xc];
      uVar23 = param_3[0xe];
      uVar21 = param_3[0xd];
      uVar25 = *(undefined8 *)((long)param_3 + 0x74);
      param_3[10] = 0;
      param_3[0xb] = 0;
      param_3[0xc] = 0;
      *(undefined8 *)((long)param_1 + 0x7c) = *(undefined8 *)((long)param_3 + 0x7c);
      *(undefined8 *)((long)param_1 + 0x74) = uVar25;
      param_1[0xe] = uVar23;
      param_1[0xd] = uVar21;
      pvVar2 = (void *)param_3[10];
      param_3[5] = uVar19;
      param_3[4] = uVar17;
      param_3[7] = uVar18;
      param_3[6] = uVar16;
      param_3[8] = uVar15;
      param_3[1] = uVar13;
      *param_3 = uVar10;
      param_3[3] = uVar14;
      param_3[2] = uVar11;
      if (pvVar2 != (void *)0x0) {
        param_3[0xb] = pvVar2;
        free(pvVar2);
      }
      param_3[10] = uVar3;
      param_3[0xb] = uVar12;
      param_3[0xc] = uVar7;
      uVar3 = 1;
      *(undefined8 *)((long)param_3 + 0x7c) = uVar24;
      *(ulong *)((long)param_3 + 0x74) = CONCAT44(uStack_80,local_84);
      param_3[0xe] = uVar22;
      param_3[0xd] = uVar20;
      goto LAB_0098f5ac;
    }
    uVar21 = *param_2;
    param_1[1] = param_2[1];
    *param_1 = uVar21;
    uVar21 = param_2[2];
    param_1[3] = param_2[3];
    param_1[2] = uVar21;
    uVar21 = param_2[4];
    param_1[5] = param_2[5];
    param_1[4] = uVar21;
    uVar21 = param_2[6];
    param_1[7] = param_2[7];
    param_1[6] = uVar21;
    param_1[8] = param_2[8];
    puVar9 = param_2 + 10;
    param_1[10] = *puVar9;
    param_1[0xb] = param_2[0xb];
    param_1[0xc] = param_2[0xc];
    *puVar9 = 0;
    uVar21 = *(undefined8 *)((long)param_2 + 0x74);
    uVar25 = param_2[0xe];
    uVar23 = param_2[0xd];
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    puVar8 = param_2 + 0xd;
    *(undefined8 *)((long)param_1 + 0x7c) = *(undefined8 *)((long)param_2 + 0x7c);
    *(undefined8 *)((long)param_1 + 0x74) = uVar21;
    param_1[0xe] = uVar25;
    param_1[0xd] = uVar23;
    param_2[5] = uVar19;
    param_2[4] = uVar17;
    param_2[7] = uVar18;
    param_2[6] = uVar16;
    param_2[8] = uVar15;
    param_2[1] = uVar13;
    *param_2 = uVar10;
    param_2[3] = uVar14;
    param_2[2] = uVar11;
    pvVar2 = (void *)*puVar9;
    if (pvVar2 != (void *)0x0) {
      param_2[0xb] = pvVar2;
      free(pvVar2);
    }
    param_2[10] = uVar3;
    param_2[0xb] = uVar12;
    param_2[0xc] = uVar7;
    *(undefined8 *)((long)param_2 + 0x7c) = uVar24;
    *(ulong *)((long)param_2 + 0x74) = CONCAT44(uStack_80,local_84);
    param_2[0xe] = uVar22;
    *puVar8 = uVar20;
    if ((long)param_2[0xd] <= (long)param_3[0xd]) {
LAB_0098f5a8:
      uVar3 = 1;
      goto LAB_0098f5ac;
    }
    uVar13 = param_2[1];
    uVar10 = *param_2;
    uVar14 = param_2[3];
    uVar11 = param_2[2];
    uVar16 = param_2[5];
    uVar15 = param_2[4];
    uVar17 = param_2[7];
    uVar18 = param_2[6];
    uVar19 = param_2[8];
    *puVar9 = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    uVar22 = *(undefined8 *)((long)param_2 + 0x7c);
    uVar25 = param_2[0xe];
    uVar21 = *puVar8;
    uStack_80 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x74) >> 0x20);
    local_84 = (undefined4)((ulong)uVar25 >> 0x20);
    uVar20 = *param_3;
    param_2[1] = param_3[1];
    *param_2 = uVar20;
    uVar20 = param_3[2];
    param_2[3] = param_3[3];
    param_2[2] = uVar20;
    uVar20 = param_3[4];
    param_2[5] = param_3[5];
    param_2[4] = uVar20;
    uVar20 = param_3[6];
    param_2[7] = param_3[7];
    param_2[6] = uVar20;
    param_2[8] = param_3[8];
    param_2[10] = param_3[10];
    param_2[0xb] = param_3[0xb];
    param_2[0xc] = param_3[0xc];
    uVar24 = param_3[0xe];
    uVar20 = param_3[0xd];
    uVar23 = *(undefined8 *)((long)param_3 + 0x74);
    param_3[10] = 0;
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    *(undefined8 *)((long)param_2 + 0x7c) = *(undefined8 *)((long)param_3 + 0x7c);
    *(undefined8 *)((long)param_2 + 0x74) = uVar23;
    param_2[0xe] = uVar24;
    *puVar8 = uVar20;
    pvVar2 = (void *)param_3[10];
    param_3[5] = uVar16;
    param_3[4] = uVar15;
    param_3[7] = uVar17;
    param_3[6] = uVar18;
    param_3[8] = uVar19;
    param_3[1] = uVar13;
    *param_3 = uVar10;
    param_3[3] = uVar14;
    param_3[2] = uVar11;
    if (pvVar2 != (void *)0x0) {
      param_3[0xb] = pvVar2;
      free(pvVar2);
    }
    param_3[10] = uVar3;
    param_3[0xb] = uVar12;
    param_3[0xc] = uVar7;
    *(undefined8 *)((long)param_3 + 0x7c) = uVar22;
    *(ulong *)((long)param_3 + 0x74) = CONCAT44(uStack_80,local_84);
    param_3[0xe] = uVar25;
    param_3[0xd] = uVar21;
  }
  else {
    if (lVar5 <= lVar6) {
      uVar3 = 0;
      goto LAB_0098f5ac;
    }
    uVar10 = param_2[1];
    uVar12 = *param_2;
    uVar11 = param_2[3];
    uVar7 = param_2[2];
    uVar14 = param_2[5];
    uVar13 = param_2[4];
    uVar16 = param_2[7];
    uVar15 = param_2[6];
    uVar18 = param_2[8];
    puVar8 = param_2 + 10;
    uVar25 = param_2[0xb];
    uVar23 = *puVar8;
    uVar3 = param_2[0xc];
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    *puVar8 = 0;
    uVar19 = *(undefined8 *)((long)param_2 + 0x7c);
    uVar24 = param_2[0xe];
    uVar20 = param_2[0xd];
    uStack_80 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x74) >> 0x20);
    local_84 = (undefined4)((ulong)uVar24 >> 0x20);
    uVar17 = *param_3;
    param_2[1] = param_3[1];
    *param_2 = uVar17;
    uVar17 = param_3[2];
    param_2[3] = param_3[3];
    param_2[2] = uVar17;
    uVar17 = param_3[4];
    param_2[5] = param_3[5];
    param_2[4] = uVar17;
    uVar17 = param_3[6];
    param_2[7] = param_3[7];
    param_2[6] = uVar17;
    param_2[8] = param_3[8];
    *puVar8 = param_3[10];
    param_2[0xb] = param_3[0xb];
    param_2[0xc] = param_3[0xc];
    uVar17 = *(undefined8 *)((long)param_3 + 0x74);
    uVar21 = param_3[0xe];
    uVar22 = param_3[0xd];
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    param_3[10] = 0;
    *(undefined8 *)((long)param_2 + 0x7c) = *(undefined8 *)((long)param_3 + 0x7c);
    *(undefined8 *)((long)param_2 + 0x74) = uVar17;
    param_2[0xe] = uVar21;
    param_2[0xd] = uVar22;
    pvVar2 = (void *)param_3[10];
    param_3[5] = uVar14;
    param_3[4] = uVar13;
    param_3[7] = uVar16;
    param_3[6] = uVar15;
    param_3[8] = uVar18;
    param_3[1] = uVar10;
    *param_3 = uVar12;
    param_3[3] = uVar11;
    param_3[2] = uVar7;
    if (pvVar2 != (void *)0x0) {
      param_3[0xb] = pvVar2;
      free(pvVar2);
    }
    param_3[0xb] = uVar25;
    param_3[10] = uVar23;
    param_3[0xc] = uVar3;
    *(undefined8 *)((long)param_3 + 0x7c) = uVar19;
    *(ulong *)((long)param_3 + 0x74) = CONCAT44(uStack_80,local_84);
    param_3[0xe] = uVar24;
    param_3[0xd] = uVar20;
    if ((long)param_1[0xd] <= (long)param_2[0xd]) goto LAB_0098f5a8;
    uVar10 = param_1[1];
    uVar12 = *param_1;
    uVar20 = param_1[0xe];
    uVar17 = param_1[0xd];
    uVar24 = *(undefined8 *)((long)param_1 + 0x7c);
    uVar11 = param_1[3];
    uVar7 = param_1[2];
    uVar14 = param_1[5];
    uVar13 = param_1[4];
    uVar16 = param_1[7];
    uVar15 = param_1[6];
    uVar18 = param_1[8];
    uVar25 = param_1[0xb];
    uVar23 = param_1[10];
    uVar3 = param_1[0xc];
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    uStack_80 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x74) >> 0x20);
    local_84 = (undefined4)((ulong)uVar20 >> 0x20);
    uVar19 = *param_2;
    param_1[1] = param_2[1];
    *param_1 = uVar19;
    uVar19 = param_2[2];
    param_1[3] = param_2[3];
    param_1[2] = uVar19;
    uVar19 = param_2[4];
    param_1[5] = param_2[5];
    param_1[4] = uVar19;
    uVar19 = param_2[6];
    param_1[7] = param_2[7];
    param_1[6] = uVar19;
    param_1[8] = param_2[8];
    param_1[10] = param_2[10];
    param_1[0xb] = param_2[0xb];
    param_1[0xc] = param_2[0xc];
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    *puVar8 = 0;
    uVar19 = *(undefined8 *)((long)param_2 + 0x74);
    uVar21 = param_2[0xe];
    uVar22 = param_2[0xd];
    *(undefined8 *)((long)param_1 + 0x7c) = *(undefined8 *)((long)param_2 + 0x7c);
    *(undefined8 *)((long)param_1 + 0x74) = uVar19;
    param_1[0xe] = uVar21;
    param_1[0xd] = uVar22;
    pvVar2 = (void *)param_2[10];
    param_2[5] = uVar14;
    param_2[4] = uVar13;
    param_2[7] = uVar16;
    param_2[6] = uVar15;
    param_2[8] = uVar18;
    param_2[1] = uVar10;
    *param_2 = uVar12;
    param_2[3] = uVar11;
    param_2[2] = uVar7;
    if (pvVar2 != (void *)0x0) {
      param_2[0xb] = pvVar2;
      free(pvVar2);
    }
    param_2[0xb] = uVar25;
    param_2[10] = uVar23;
    param_2[0xc] = uVar3;
    *(undefined8 *)((long)param_2 + 0x7c) = uVar24;
    *(ulong *)((long)param_2 + 0x74) = CONCAT44(uStack_80,local_84);
    param_2[0xe] = uVar20;
    param_2[0xd] = uVar17;
  }
  uVar3 = 2;
LAB_0098f5ac:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0098f5dc  FUN_0098f5dc  size=840

int FUN_0098f5dc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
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
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 local_84;
  undefined4 uStack_80;
  
  lVar4 = tpidr_el0;
  lVar3 = *(long *)(lVar4 + 0x28);
  iVar1 = FUN_0098f150();
  if ((long)param_4[0xd] < (long)param_3[0xd]) {
    uVar10 = param_3[1];
    uVar8 = *param_3;
    uVar11 = param_3[3];
    uVar9 = param_3[2];
    uVar13 = param_3[5];
    uVar12 = param_3[4];
    uVar15 = param_3[7];
    uVar14 = param_3[6];
    uVar16 = param_3[8];
    puVar6 = param_3 + 10;
    uVar24 = param_3[0xb];
    uVar23 = *puVar6;
    uVar7 = param_3[0xc];
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    *puVar6 = 0;
    uVar18 = *(undefined8 *)((long)param_3 + 0x7c);
    uVar21 = param_3[0xe];
    uVar19 = param_3[0xd];
    uStack_80 = (undefined4)((ulong)*(undefined8 *)((long)param_3 + 0x74) >> 0x20);
    local_84 = (undefined4)((ulong)uVar21 >> 0x20);
    uVar17 = *param_4;
    param_3[1] = param_4[1];
    *param_3 = uVar17;
    uVar17 = param_4[2];
    param_3[3] = param_4[3];
    param_3[2] = uVar17;
    uVar17 = param_4[4];
    param_3[5] = param_4[5];
    param_3[4] = uVar17;
    uVar17 = param_4[6];
    param_3[7] = param_4[7];
    param_3[6] = uVar17;
    param_3[8] = param_4[8];
    *puVar6 = param_4[10];
    param_3[0xb] = param_4[0xb];
    param_3[0xc] = param_4[0xc];
    uVar17 = *(undefined8 *)((long)param_4 + 0x74);
    uVar22 = param_4[0xe];
    uVar20 = param_4[0xd];
    param_4[0xb] = 0;
    param_4[0xc] = 0;
    param_4[10] = 0;
    *(undefined8 *)((long)param_3 + 0x7c) = *(undefined8 *)((long)param_4 + 0x7c);
    *(undefined8 *)((long)param_3 + 0x74) = uVar17;
    param_3[0xe] = uVar22;
    param_3[0xd] = uVar20;
    pvVar2 = (void *)param_4[10];
    param_4[5] = uVar13;
    param_4[4] = uVar12;
    param_4[7] = uVar15;
    param_4[6] = uVar14;
    param_4[8] = uVar16;
    param_4[1] = uVar10;
    *param_4 = uVar8;
    param_4[3] = uVar11;
    param_4[2] = uVar9;
    if (pvVar2 != (void *)0x0) {
      param_4[0xb] = pvVar2;
      free(pvVar2);
    }
    param_4[0xb] = uVar24;
    param_4[10] = uVar23;
    param_4[0xc] = uVar7;
    *(undefined8 *)((long)param_4 + 0x7c) = uVar18;
    *(ulong *)((long)param_4 + 0x74) = CONCAT44(uStack_80,local_84);
    param_4[0xe] = uVar21;
    param_4[0xd] = uVar19;
    if ((long)param_3[0xd] < (long)param_2[0xd]) {
      uVar10 = param_2[1];
      uVar8 = *param_2;
      uVar11 = param_2[3];
      uVar9 = param_2[2];
      uVar13 = param_2[5];
      uVar12 = param_2[4];
      uVar15 = param_2[7];
      uVar14 = param_2[6];
      uVar16 = param_2[8];
      puVar5 = param_2 + 10;
      uVar24 = param_2[0xb];
      uVar23 = *puVar5;
      uVar7 = param_2[0xc];
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      *puVar5 = 0;
      uVar18 = *(undefined8 *)((long)param_2 + 0x7c);
      uVar21 = param_2[0xe];
      uVar19 = param_2[0xd];
      uStack_80 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x74) >> 0x20);
      local_84 = (undefined4)((ulong)uVar21 >> 0x20);
      uVar17 = *param_3;
      param_2[1] = param_3[1];
      *param_2 = uVar17;
      uVar17 = param_3[2];
      param_2[3] = param_3[3];
      param_2[2] = uVar17;
      uVar17 = param_3[4];
      param_2[5] = param_3[5];
      param_2[4] = uVar17;
      uVar17 = param_3[6];
      param_2[7] = param_3[7];
      param_2[6] = uVar17;
      param_2[8] = param_3[8];
      *puVar5 = param_3[10];
      param_2[0xb] = param_3[0xb];
      param_2[0xc] = param_3[0xc];
      param_3[0xb] = 0;
      param_3[0xc] = 0;
      *puVar6 = 0;
      uVar17 = *(undefined8 *)((long)param_3 + 0x74);
      uVar22 = param_3[0xe];
      uVar20 = param_3[0xd];
      *(undefined8 *)((long)param_2 + 0x7c) = *(undefined8 *)((long)param_3 + 0x7c);
      *(undefined8 *)((long)param_2 + 0x74) = uVar17;
      param_2[0xe] = uVar22;
      param_2[0xd] = uVar20;
      pvVar2 = (void *)param_3[10];
      param_3[5] = uVar13;
      param_3[4] = uVar12;
      param_3[7] = uVar15;
      param_3[6] = uVar14;
      param_3[8] = uVar16;
      param_3[1] = uVar10;
      *param_3 = uVar8;
      param_3[3] = uVar11;
      param_3[2] = uVar9;
      if (pvVar2 != (void *)0x0) {
        param_3[0xb] = pvVar2;
        free(pvVar2);
      }
      param_3[0xb] = uVar24;
      param_3[10] = uVar23;
      param_3[0xc] = uVar7;
      *(undefined8 *)((long)param_3 + 0x7c) = uVar18;
      *(ulong *)((long)param_3 + 0x74) = CONCAT44(uStack_80,local_84);
      param_3[0xe] = uVar21;
      param_3[0xd] = uVar19;
      if ((long)param_2[0xd] < (long)param_1[0xd]) {
        uVar10 = param_1[1];
        uVar8 = *param_1;
        uVar19 = param_1[0xe];
        uVar17 = param_1[0xd];
        uVar21 = *(undefined8 *)((long)param_1 + 0x7c);
        uVar11 = param_1[3];
        uVar9 = param_1[2];
        uVar13 = param_1[5];
        uVar12 = param_1[4];
        uVar15 = param_1[7];
        uVar14 = param_1[6];
        uVar16 = param_1[8];
        uVar24 = param_1[0xb];
        uVar23 = param_1[10];
        uVar7 = param_1[0xc];
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        uStack_80 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x74) >> 0x20);
        local_84 = (undefined4)((ulong)uVar19 >> 0x20);
        uVar18 = *param_2;
        param_1[1] = param_2[1];
        *param_1 = uVar18;
        uVar18 = param_2[2];
        param_1[3] = param_2[3];
        param_1[2] = uVar18;
        uVar18 = param_2[4];
        param_1[5] = param_2[5];
        param_1[4] = uVar18;
        uVar18 = param_2[6];
        param_1[7] = param_2[7];
        param_1[6] = uVar18;
        param_1[8] = param_2[8];
        param_1[10] = param_2[10];
        param_1[0xb] = param_2[0xb];
        param_1[0xc] = param_2[0xc];
        param_2[0xb] = 0;
        param_2[0xc] = 0;
        *puVar5 = 0;
        uVar18 = *(undefined8 *)((long)param_2 + 0x74);
        uVar22 = param_2[0xe];
        uVar20 = param_2[0xd];
        *(undefined8 *)((long)param_1 + 0x7c) = *(undefined8 *)((long)param_2 + 0x7c);
        *(undefined8 *)((long)param_1 + 0x74) = uVar18;
        param_1[0xe] = uVar22;
        param_1[0xd] = uVar20;
        pvVar2 = (void *)param_2[10];
        param_2[5] = uVar13;
        param_2[4] = uVar12;
        param_2[7] = uVar15;
        param_2[6] = uVar14;
        param_2[8] = uVar16;
        param_2[1] = uVar10;
        *param_2 = uVar8;
        param_2[3] = uVar11;
        param_2[2] = uVar9;
        if (pvVar2 != (void *)0x0) {
          param_2[0xb] = pvVar2;
          free(pvVar2);
        }
        param_2[0xb] = uVar24;
        param_2[10] = uVar23;
        param_2[0xc] = uVar7;
        iVar1 = iVar1 + 3;
        *(undefined8 *)((long)param_2 + 0x7c) = uVar21;
        *(ulong *)((long)param_2 + 0x74) = CONCAT44(uStack_80,local_84);
        param_2[0xe] = uVar19;
        param_2[0xd] = uVar17;
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      else {
        iVar1 = iVar1 + 2;
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      goto joined_r0x0098f8d0;
    }
    iVar1 = iVar1 + 1;
  }
  lVar4 = *(long *)(lVar4 + 0x28);
joined_r0x0098f8d0:
  if (lVar4 == lVar3) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0098f924  FUN_0098f924  size=1104

int FUN_0098f924(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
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
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 local_94;
  undefined4 uStack_90;
  
  lVar4 = tpidr_el0;
  lVar3 = *(long *)(lVar4 + 0x28);
  iVar1 = FUN_0098f5dc();
  if ((long)param_5[0xd] < (long)param_4[0xd]) {
    uVar10 = param_4[1];
    uVar8 = *param_4;
    uVar11 = param_4[3];
    uVar9 = param_4[2];
    uVar13 = param_4[5];
    uVar12 = param_4[4];
    uVar15 = param_4[7];
    uVar14 = param_4[6];
    uVar16 = param_4[8];
    puVar6 = param_4 + 10;
    uVar24 = param_4[0xb];
    uVar23 = *puVar6;
    uVar7 = param_4[0xc];
    param_4[0xb] = 0;
    param_4[0xc] = 0;
    *puVar6 = 0;
    uVar18 = *(undefined8 *)((long)param_4 + 0x7c);
    uVar21 = param_4[0xe];
    uVar19 = param_4[0xd];
    uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)param_4 + 0x74) >> 0x20);
    local_94 = (undefined4)((ulong)uVar21 >> 0x20);
    uVar17 = *param_5;
    param_4[1] = param_5[1];
    *param_4 = uVar17;
    uVar17 = param_5[2];
    param_4[3] = param_5[3];
    param_4[2] = uVar17;
    uVar17 = param_5[4];
    param_4[5] = param_5[5];
    param_4[4] = uVar17;
    uVar17 = param_5[6];
    param_4[7] = param_5[7];
    param_4[6] = uVar17;
    param_4[8] = param_5[8];
    *puVar6 = param_5[10];
    param_4[0xb] = param_5[0xb];
    param_4[0xc] = param_5[0xc];
    uVar17 = *(undefined8 *)((long)param_5 + 0x74);
    uVar22 = param_5[0xe];
    uVar20 = param_5[0xd];
    param_5[0xb] = 0;
    param_5[0xc] = 0;
    param_5[10] = 0;
    *(undefined8 *)((long)param_4 + 0x7c) = *(undefined8 *)((long)param_5 + 0x7c);
    *(undefined8 *)((long)param_4 + 0x74) = uVar17;
    param_4[0xe] = uVar22;
    param_4[0xd] = uVar20;
    pvVar2 = (void *)param_5[10];
    param_5[5] = uVar13;
    param_5[4] = uVar12;
    param_5[7] = uVar15;
    param_5[6] = uVar14;
    param_5[8] = uVar16;
    param_5[1] = uVar10;
    *param_5 = uVar8;
    param_5[3] = uVar11;
    param_5[2] = uVar9;
    if (pvVar2 != (void *)0x0) {
      param_5[0xb] = pvVar2;
      free(pvVar2);
    }
    param_5[0xb] = uVar24;
    param_5[10] = uVar23;
    param_5[0xc] = uVar7;
    *(undefined8 *)((long)param_5 + 0x7c) = uVar18;
    *(ulong *)((long)param_5 + 0x74) = CONCAT44(uStack_90,local_94);
    param_5[0xe] = uVar21;
    param_5[0xd] = uVar19;
    if ((long)param_3[0xd] <= (long)param_4[0xd]) {
      iVar1 = iVar1 + 1;
      lVar4 = *(long *)(lVar4 + 0x28);
      goto joined_r0x0098fd1c;
    }
    uVar10 = param_3[1];
    uVar8 = *param_3;
    uVar11 = param_3[3];
    uVar9 = param_3[2];
    uVar13 = param_3[5];
    uVar12 = param_3[4];
    uVar15 = param_3[7];
    uVar14 = param_3[6];
    uVar16 = param_3[8];
    puVar5 = param_3 + 10;
    uVar24 = param_3[0xb];
    uVar23 = *puVar5;
    uVar7 = param_3[0xc];
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    *puVar5 = 0;
    uVar18 = *(undefined8 *)((long)param_3 + 0x7c);
    uVar21 = param_3[0xe];
    uVar19 = param_3[0xd];
    uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)param_3 + 0x74) >> 0x20);
    local_94 = (undefined4)((ulong)uVar21 >> 0x20);
    uVar17 = *param_4;
    param_3[1] = param_4[1];
    *param_3 = uVar17;
    uVar17 = param_4[2];
    param_3[3] = param_4[3];
    param_3[2] = uVar17;
    uVar17 = param_4[4];
    param_3[5] = param_4[5];
    param_3[4] = uVar17;
    uVar17 = param_4[6];
    param_3[7] = param_4[7];
    param_3[6] = uVar17;
    param_3[8] = param_4[8];
    *puVar5 = param_4[10];
    param_3[0xb] = param_4[0xb];
    param_3[0xc] = param_4[0xc];
    param_4[0xb] = 0;
    param_4[0xc] = 0;
    *puVar6 = 0;
    uVar17 = *(undefined8 *)((long)param_4 + 0x74);
    uVar22 = param_4[0xe];
    uVar20 = param_4[0xd];
    *(undefined8 *)((long)param_3 + 0x7c) = *(undefined8 *)((long)param_4 + 0x7c);
    *(undefined8 *)((long)param_3 + 0x74) = uVar17;
    param_3[0xe] = uVar22;
    param_3[0xd] = uVar20;
    pvVar2 = (void *)param_4[10];
    param_4[5] = uVar13;
    param_4[4] = uVar12;
    param_4[7] = uVar15;
    param_4[6] = uVar14;
    param_4[8] = uVar16;
    param_4[1] = uVar10;
    *param_4 = uVar8;
    param_4[3] = uVar11;
    param_4[2] = uVar9;
    if (pvVar2 != (void *)0x0) {
      param_4[0xb] = pvVar2;
      free(pvVar2);
    }
    param_4[0xb] = uVar24;
    param_4[10] = uVar23;
    param_4[0xc] = uVar7;
    *(undefined8 *)((long)param_4 + 0x7c) = uVar18;
    *(ulong *)((long)param_4 + 0x74) = CONCAT44(uStack_90,local_94);
    param_4[0xe] = uVar21;
    param_4[0xd] = uVar19;
    if ((long)param_3[0xd] < (long)param_2[0xd]) {
      uVar10 = param_2[1];
      uVar8 = *param_2;
      uVar11 = param_2[3];
      uVar9 = param_2[2];
      uVar13 = param_2[5];
      uVar12 = param_2[4];
      uVar15 = param_2[7];
      uVar14 = param_2[6];
      uVar16 = param_2[8];
      puVar6 = param_2 + 10;
      uVar24 = param_2[0xb];
      uVar23 = *puVar6;
      uVar7 = param_2[0xc];
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      *puVar6 = 0;
      uVar18 = *(undefined8 *)((long)param_2 + 0x7c);
      uVar21 = param_2[0xe];
      uVar19 = param_2[0xd];
      uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x74) >> 0x20);
      local_94 = (undefined4)((ulong)uVar21 >> 0x20);
      uVar17 = *param_3;
      param_2[1] = param_3[1];
      *param_2 = uVar17;
      uVar17 = param_3[2];
      param_2[3] = param_3[3];
      param_2[2] = uVar17;
      uVar17 = param_3[4];
      param_2[5] = param_3[5];
      param_2[4] = uVar17;
      uVar17 = param_3[6];
      param_2[7] = param_3[7];
      param_2[6] = uVar17;
      param_2[8] = param_3[8];
      *puVar6 = param_3[10];
      param_2[0xb] = param_3[0xb];
      param_2[0xc] = param_3[0xc];
      param_3[0xb] = 0;
      param_3[0xc] = 0;
      *puVar5 = 0;
      uVar17 = *(undefined8 *)((long)param_3 + 0x74);
      uVar22 = param_3[0xe];
      uVar20 = param_3[0xd];
      *(undefined8 *)((long)param_2 + 0x7c) = *(undefined8 *)((long)param_3 + 0x7c);
      *(undefined8 *)((long)param_2 + 0x74) = uVar17;
      param_2[0xe] = uVar22;
      param_2[0xd] = uVar20;
      pvVar2 = (void *)param_3[10];
      param_3[5] = uVar13;
      param_3[4] = uVar12;
      param_3[7] = uVar15;
      param_3[6] = uVar14;
      param_3[8] = uVar16;
      param_3[1] = uVar10;
      *param_3 = uVar8;
      param_3[3] = uVar11;
      param_3[2] = uVar9;
      if (pvVar2 != (void *)0x0) {
        param_3[0xb] = pvVar2;
        free(pvVar2);
      }
      param_3[0xb] = uVar24;
      param_3[10] = uVar23;
      param_3[0xc] = uVar7;
      *(undefined8 *)((long)param_3 + 0x7c) = uVar18;
      *(ulong *)((long)param_3 + 0x74) = CONCAT44(uStack_90,local_94);
      param_3[0xe] = uVar21;
      param_3[0xd] = uVar19;
      if ((long)param_2[0xd] < (long)param_1[0xd]) {
        uVar10 = param_1[1];
        uVar8 = *param_1;
        uVar19 = param_1[0xe];
        uVar17 = param_1[0xd];
        uVar21 = *(undefined8 *)((long)param_1 + 0x7c);
        uVar11 = param_1[3];
        uVar9 = param_1[2];
        uVar13 = param_1[5];
        uVar12 = param_1[4];
        uVar15 = param_1[7];
        uVar14 = param_1[6];
        uVar16 = param_1[8];
        uVar24 = param_1[0xb];
        uVar23 = param_1[10];
        uVar7 = param_1[0xc];
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x74) >> 0x20);
        local_94 = (undefined4)((ulong)uVar19 >> 0x20);
        uVar18 = *param_2;
        param_1[1] = param_2[1];
        *param_1 = uVar18;
        uVar18 = param_2[2];
        param_1[3] = param_2[3];
        param_1[2] = uVar18;
        uVar18 = param_2[4];
        param_1[5] = param_2[5];
        param_1[4] = uVar18;
        uVar18 = param_2[6];
        param_1[7] = param_2[7];
        param_1[6] = uVar18;
        param_1[8] = param_2[8];
        param_1[10] = param_2[10];
        param_1[0xb] = param_2[0xb];
        param_1[0xc] = param_2[0xc];
        param_2[0xb] = 0;
        param_2[0xc] = 0;
        *puVar6 = 0;
        uVar18 = *(undefined8 *)((long)param_2 + 0x74);
        uVar22 = param_2[0xe];
        uVar20 = param_2[0xd];
        *(undefined8 *)((long)param_1 + 0x7c) = *(undefined8 *)((long)param_2 + 0x7c);
        *(undefined8 *)((long)param_1 + 0x74) = uVar18;
        param_1[0xe] = uVar22;
        param_1[0xd] = uVar20;
        pvVar2 = (void *)param_2[10];
        param_2[5] = uVar13;
        param_2[4] = uVar12;
        param_2[7] = uVar15;
        param_2[6] = uVar14;
        param_2[8] = uVar16;
        param_2[1] = uVar10;
        *param_2 = uVar8;
        param_2[3] = uVar11;
        param_2[2] = uVar9;
        if (pvVar2 != (void *)0x0) {
          param_2[0xb] = pvVar2;
          free(pvVar2);
        }
        param_2[0xb] = uVar24;
        param_2[10] = uVar23;
        param_2[0xc] = uVar7;
        iVar1 = iVar1 + 4;
        *(undefined8 *)((long)param_2 + 0x7c) = uVar21;
        *(ulong *)((long)param_2 + 0x74) = CONCAT44(uStack_90,local_94);
        param_2[0xe] = uVar19;
        param_2[0xd] = uVar17;
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      else {
        iVar1 = iVar1 + 3;
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      goto joined_r0x0098fd1c;
    }
    iVar1 = iVar1 + 2;
  }
  lVar4 = *(long *)(lVar4 + 0x28);
joined_r0x0098fd1c:
  if (lVar4 == lVar3) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0098fd74  FUN_0098fd74  size=928

uint FUN_0098fd74(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  uint extraout_w9;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *extraout_x9;
  undefined8 *puVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined4 local_94;
  undefined4 uStack_90;
  
  lVar2 = tpidr_el0;
  lVar8 = *(long *)(lVar2 + 0x28);
  uVar4 = 1;
  switch(((long)param_2 - (long)param_1 >> 4) * -0x71c71c71c71c71c7) {
  case 0:
  case 1:
    break;
  case 2:
    if ((long)param_2[-5] < (long)param_1[0xd]) {
      uVar18 = param_1[1];
      uVar16 = *param_1;
      uVar26 = param_1[0xe];
      uVar24 = param_1[0xd];
      uVar6 = *(undefined8 *)((long)param_1 + 0x7c);
      uVar19 = param_1[3];
      uVar17 = param_1[2];
      uVar21 = param_1[5];
      uVar20 = param_1[4];
      uVar23 = param_1[7];
      uVar22 = param_1[6];
      uVar27 = param_1[8];
      uVar30 = param_1[0xb];
      uVar29 = param_1[10];
      uVar14 = param_1[0xc];
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x74) >> 0x20);
      local_94 = (undefined4)((ulong)uVar26 >> 0x20);
      uVar25 = param_2[-0x12];
      param_1[1] = param_2[-0x11];
      *param_1 = uVar25;
      uVar25 = param_2[-0x10];
      param_1[3] = param_2[-0xf];
      param_1[2] = uVar25;
      uVar25 = param_2[-0xe];
      param_1[5] = param_2[-0xd];
      param_1[4] = uVar25;
      uVar25 = param_2[-0xc];
      param_1[7] = param_2[-0xb];
      param_1[6] = uVar25;
      param_1[8] = param_2[-10];
      param_1[10] = param_2[-8];
      param_1[0xb] = param_2[-7];
      param_1[0xc] = param_2[-6];
      uVar25 = *(undefined8 *)((long)param_2 + -0x1c);
      uVar28 = param_2[-4];
      uVar31 = param_2[-5];
      param_2[-7] = 0;
      param_2[-6] = 0;
      param_2[-8] = 0;
      *(undefined8 *)((long)param_1 + 0x7c) = *(undefined8 *)((long)param_2 + -0x14);
      *(undefined8 *)((long)param_1 + 0x74) = uVar25;
      param_1[0xe] = uVar28;
      param_1[0xd] = uVar31;
      pvVar3 = (void *)param_2[-8];
      param_2[-0xd] = uVar21;
      param_2[-0xe] = uVar20;
      param_2[-0xb] = uVar23;
      param_2[-0xc] = uVar22;
      param_2[-10] = uVar27;
      param_2[-0x11] = uVar18;
      param_2[-0x12] = uVar16;
      param_2[-0xf] = uVar19;
      param_2[-0x10] = uVar17;
      if (pvVar3 != (void *)0x0) {
        param_2[-7] = pvVar3;
        free(pvVar3);
      }
      param_2[-7] = uVar30;
      param_2[-8] = uVar29;
      param_2[-6] = uVar14;
      uVar4 = 1;
      *(undefined8 *)((long)param_2 + -0x14) = uVar6;
      *(ulong *)((long)param_2 + -0x1c) = CONCAT44(uStack_90,local_94);
      param_2[-4] = uVar26;
      param_2[-5] = uVar24;
    }
    else {
      uVar4 = 1;
    }
    break;
  case 3:
    FUN_0098f150(param_1,param_1 + 0x12,param_2 + -0x12);
    uVar4 = 1;
    break;
  case 4:
    FUN_0098f5dc(param_1,param_1 + 0x12,param_1 + 0x24,param_2 + -0x12);
    uVar4 = 1;
    break;
  case 5:
    FUN_0098f924(param_1,param_1 + 0x12,param_1 + 0x24,param_1 + 0x36,param_2 + -0x12);
    uVar4 = 1;
    break;
  default:
    FUN_0098f150(param_1,param_1 + 0x12,param_1 + 0x24);
    uVar7 = extraout_w9;
    if (param_1 + 0x36 != param_2) {
      lVar11 = 0;
      iVar12 = 0;
      puVar9 = param_1 + 0x36;
      puVar10 = param_1 + 0x24;
      do {
        puVar5 = puVar9;
        puVar9 = (undefined8 *)puVar10[0xd];
        lVar13 = puVar5[0xd];
        if (lVar13 < (long)puVar9) {
          uVar20 = puVar5[1];
          uVar16 = *puVar5;
          uVar25 = puVar5[3];
          uVar27 = puVar5[2];
          pvVar3 = (void *)0x0;
          uVar21 = puVar5[5];
          uVar17 = puVar5[4];
          uVar31 = puVar5[8];
          uVar14 = puVar5[10];
          uVar1 = *(undefined4 *)(puVar5 + 0x10);
          uVar22 = puVar5[7];
          uVar18 = puVar5[6];
          uVar26 = puVar5[0xc];
          uVar24 = puVar5[0xb];
          puVar5[10] = 0;
          puVar5[0xb] = 0;
          puVar5[0xc] = 0;
          uVar23 = puVar5[0xf];
          uVar19 = puVar5[0xe];
          lVar15 = lVar11;
          while( true ) {
            *(undefined8 *)((long)param_1 + lVar15 + 0x1b8) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x128);
            *(undefined8 *)((long)param_1 + lVar15 + 0x1b0) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x120);
            *(undefined8 *)((long)param_1 + lVar15 + 0x1c8) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x138);
            *(undefined8 *)((long)param_1 + lVar15 + 0x1c0) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x130);
            *(undefined8 *)((long)param_1 + lVar15 + 0x1d8) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x148);
            *(undefined8 *)((long)param_1 + lVar15 + 0x1d0) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x140);
            *(undefined8 *)((long)param_1 + lVar15 + 0x1e8) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x158);
            *(undefined8 *)((long)param_1 + lVar15 + 0x1e0) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x150);
            *(undefined8 *)((long)param_1 + lVar15 + 0x1f0) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x160);
            if (pvVar3 != (void *)0x0) {
              *(void **)((long)param_1 + lVar15 + 0x208) = pvVar3;
              free(pvVar3);
              *(undefined8 *)((long)param_1 + lVar15 + 0x210) = 0;
              *(undefined8 *)((long)param_1 + lVar15 + 0x208) = 0;
              *(undefined8 *)((long)param_1 + lVar15 + 0x200) = 0;
            }
            uVar6 = *(undefined8 *)((long)param_1 + lVar15 + 0x170);
            uVar28 = *(undefined8 *)((long)param_1 + lVar15 + 0x178);
            *(undefined8 *)((long)param_1 + lVar15 + 0x170) = 0;
            *(undefined8 *)((long)param_1 + lVar15 + 0x200) = uVar6;
            uVar6 = *(undefined8 *)((long)param_1 + lVar15 + 0x180);
            *(undefined8 *)((long)param_1 + lVar15 + 0x178) = 0;
            *(undefined8 *)((long)param_1 + lVar15 + 0x180) = 0;
            *(undefined8 *)((long)param_1 + lVar15 + 0x208) = uVar28;
            puVar9 = (undefined8 *)((long)param_1 + lVar15 + 0x218);
            *(undefined8 *)((long)param_1 + lVar15 + 0x210) = uVar6;
            *(undefined8 *)((long)param_1 + lVar15 + 0x220) =
                 *(undefined8 *)((long)param_1 + lVar15 + 400);
            *puVar9 = *(undefined8 *)((long)param_1 + lVar15 + 0x188);
            *(undefined8 *)((long)param_1 + lVar15 + 0x22c) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x19c);
            *(undefined8 *)((long)param_1 + lVar15 + 0x224) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x194);
            puVar10 = param_1;
            if (lVar15 == -0x120) goto LAB_00990040;
            puVar9 = *(undefined8 **)((long)param_1 + lVar15 + 0xf8);
            if ((long)puVar9 <= lVar13) break;
            pvVar3 = *(void **)((long)param_1 + lVar15 + 0x170);
            lVar15 = lVar15 + -0x90;
          }
          puVar10 = (undefined8 *)((long)param_1 + lVar15 + 0x120);
LAB_00990040:
          *(undefined8 *)((long)param_1 + lVar15 + 0x148) = uVar21;
          *(undefined8 *)((long)param_1 + lVar15 + 0x140) = uVar17;
          *(undefined8 *)((long)param_1 + lVar15 + 0x158) = uVar22;
          *(undefined8 *)((long)param_1 + lVar15 + 0x150) = uVar18;
          *(undefined8 *)((long)param_1 + lVar15 + 0x128) = uVar20;
          *(undefined8 *)((long)param_1 + lVar15 + 0x120) = uVar16;
          *(undefined8 *)((long)param_1 + lVar15 + 0x138) = uVar25;
          *(undefined8 *)((long)param_1 + lVar15 + 0x130) = uVar27;
          puVar10[8] = uVar31;
          pvVar3 = *(void **)((long)param_1 + lVar15 + 0x170);
          if (pvVar3 != (void *)0x0) {
            puVar10[0xb] = pvVar3;
            free(pvVar3);
            *(undefined8 *)((long)param_1 + lVar15 + 0x170) = 0;
            *(undefined8 *)((long)param_1 + lVar15 + 0x178) = 0;
            *(undefined8 *)((long)param_1 + lVar15 + 0x180) = 0;
            puVar9 = extraout_x9;
          }
          *(undefined8 *)((long)param_1 + lVar15 + 0x170) = uVar14;
          puVar10[0xd] = lVar13;
          iVar12 = iVar12 + 1;
          puVar10[0xc] = uVar26;
          puVar10[0xb] = uVar24;
          *(undefined4 *)(puVar10 + 0x10) = uVar1;
          puVar10[0xf] = uVar23;
          puVar10[0xe] = uVar19;
          if (iVar12 == 8) {
            uVar4 = 0;
            uVar7 = (uint)(puVar5 + 0x12 == param_2);
            goto LAB_009900d4;
          }
        }
        uVar7 = (uint)puVar9;
        lVar11 = lVar11 + 0x90;
        puVar9 = puVar5 + 0x12;
        puVar10 = puVar5;
      } while (puVar5 + 0x12 != param_2);
    }
    uVar4 = 1;
LAB_009900d4:
    uVar4 = uVar4 | uVar7;
  }
  if (*(long *)(lVar2 + 0x28) != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


// ==== 00990114  FUN_00990114  size=612

long * FUN_00990114(long *param_1,int *param_2,long *param_3,undefined8 *param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  
  uVar8 = param_1[1];
  iVar1 = *param_2;
  uVar9 = (ulong)iVar1;
  if (uVar8 != 0) {
    uVar3 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar10 = NEON_uaddlv(uVar3,1);
    uVar6 = CONCAT62((int6)((ulong)uVar3 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x25 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar2 * uVar8;
      }
    }
    plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar7 != (long *)0x0) {
      if (uVar6 < 2) {
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x25))))) {
          if ((*(int *)(plVar7 + 2) == iVar1) && (*(int *)((long)plVar7 + 0x14) == param_2[1])) {
            return plVar7;
          }
        }
      }
      else {
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar2 = 0;
              if (uVar8 != 0) {
                uVar2 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar2 * uVar8;
            }
            if (uVar6 != unaff_x25) break;
          }
          if (((int)plVar7[2] == iVar1) && (*(int *)((long)plVar7 + 0x14) == param_2[1])) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x20);
  plVar7[2] = *param_3;
  uVar3 = *param_4;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(int *)(plVar7 + 3) = (int)uVar3;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 009902a4 to 009902ab has its CatchHandler @ 00990378 */
    FUN_007b221c(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
      goto joined_r0x00990314;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x25 = uVar9;
      goto joined_r0x00990314;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x25 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) goto LAB_0099026c;
LAB_009902cc:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x25 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00990350;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x25 * 8);
joined_r0x00990314:
    if (plVar4 == (long *)0x0) goto LAB_009902cc;
LAB_0099026c:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00990350:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 0099038c  FUN_0099038c  size=256

void FUN_0099038c(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__src;
  undefined4 uVar3;
  void *__dest;
  ulong uVar4;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[2] - (long)__src >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 3);
  }
  uVar3 = *param_3;
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 3) * 8);
  *puVar2 = *param_2;
  puVar2[1] = uVar3;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 2;
  param_1[2] = (void *)((long)__dest + uVar1 * 8);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0099048c  FUN_0099048c  size=44

void FUN_0099048c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0193aa10;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 009904b8  FUN_009904b8  size=24

void FUN_009904b8(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0193aa10;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 009904d0  FUN_009904d0  size=104

void FUN_009904d0(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 local_18;
  
  local_18 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar2 = *(long *)(param_1 + 0x10);
  iVar1 = (**(code **)(*(long *)(lVar2 + 0x2b0) + 0x38))(lVar2 + 0x2b0,&local_18);
  if (*(int *)(*(long *)(lVar2 + 0x360) + (long)iVar1 * 0xc0 + 0x90) == 1) {
    **(int **)(param_1 + 8) = **(int **)(param_1 + 8) + 1;
  }
  return;
}


// ==== 00990538  FUN_00990538  size=72

long FUN_00990538(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper32determineNumProtectedKeyrigsAtL1ERKN10perception6mapper7VegaMapENS0_19VersionedHandleImplINS1_12GraphNodeSoAELb0EEEiiE3$_5"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper32determineNumProtectedKeyrigsAtL1ERKN10perception6mapper7VegaMapENS0_19VersionedHandleImplINS1_12GraphNodeSoAELb0EEEiiE3$_5"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00990580  FUN_00990580  size=12

undefined ** FUN_00990580(void)

{
  return &PTR_PTR_0193aa70;
}


// ==== 0099058c  FUN_0099058c  size=372

void FUN_0099058c(long *param_1)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  
  pvVar7 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar2 = (long)__ptr - (long)pvVar7 >> 4;
  uVar1 = lVar2 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)pvVar7 >> 4;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x30);
  }
  puVar3 = (undefined8 *)(lVar4 + lVar2 * 0x10);
  lVar4 = lVar4 + uVar1 * 0x30;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  if (__ptr == pvVar7) {
    *param_1 = (long)puVar3;
    param_1[1] = (long)(puVar3 + 6);
    param_1[2] = lVar4;
  }
  else {
    lVar2 = 0;
    do {
      lVar6 = lVar2 + -0x30;
      *(undefined8 *)((long)puVar3 + lVar2 + -0x30) = *(undefined8 *)((long)__ptr + lVar2 + -0x30);
      *(undefined8 *)((long)puVar3 + lVar2 + -0x28) = *(undefined8 *)((long)__ptr + lVar2 + -0x28);
      *(undefined8 *)((long)puVar3 + lVar2 + -0x20) = *(undefined8 *)((long)__ptr + lVar2 + -0x20);
      *(undefined8 *)((long)puVar3 + lVar2 + -0x18) = *(undefined8 *)((long)__ptr + lVar2 + -0x18);
      *(undefined8 *)((long)__ptr + lVar2 + -0x28) = 0;
      *(undefined8 *)((long)__ptr + lVar2 + -0x30) = 0;
      *(undefined8 *)((long)__ptr + lVar2 + -0x18) = 0;
      *(undefined8 *)((long)__ptr + lVar2 + -0x20) = 0;
      *(undefined8 *)((long)puVar3 + lVar2 + -0x10) = *(undefined8 *)((long)__ptr + lVar2 + -0x10);
      *(undefined8 *)((long)puVar3 + lVar2 + -8) = *(undefined8 *)((long)__ptr + lVar2 + -8);
      *(undefined8 *)((long)__ptr + lVar2 + -0x10) = 0;
      *(undefined8 *)((long)__ptr + lVar2 + -8) = 0;
      lVar2 = lVar6;
    } while ((long)pvVar7 - (long)__ptr != lVar6);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = (long)puVar3 + lVar6;
    param_1[1] = (long)(puVar3 + 6);
    param_1[2] = lVar4;
    while (pvVar7 != __ptr) {
      pvVar7 = (void *)((long)pvVar7 + -0x30);
      FUN_00962e5c(pvVar7);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00990700  FUN_00990700  size=416

void FUN_00990700(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x200) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 009907d4 to 009907db has its CatchHandler @ 009908b0 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 009907e4 to 009907ef has its CatchHandler @ 009908a0 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 0099080c to 00990817 has its CatchHandler @ 009908b4 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x200;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 009908fc  FUN_009908fc  size=1696

void FUN_009908fc(long *param_1,ulong param_2)

{
  long lVar1;
  size_t sVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  undefined8 *local_68;
  long *local_60;
  
  lVar6 = param_1[1];
  lVar1 = param_1[2];
  lVar10 = lVar1 - lVar6;
  if (lVar10 == 0) {
    param_2 = param_2 + 1;
  }
  uVar13 = param_2 >> 9;
  if ((param_2 & 0x1ff) != 0) {
    uVar13 = uVar13 + 1;
  }
  lVar11 = 0;
  if (lVar10 != 0) {
    lVar11 = lVar10 * 0x40 + -1;
  }
  uVar12 = (ulong)(lVar11 - (param_1[5] + param_1[4])) >> 9;
  uVar8 = uVar13;
  if (uVar12 <= uVar13) {
    uVar8 = uVar12;
  }
  uVar12 = uVar13 - uVar8;
  if (uVar12 == 0) {
    param_1[4] = param_1[4] + uVar8 * 0x200;
    if (uVar8 != 0) {
      local_80 = *(undefined8 **)(lVar1 + -8);
      param_1[2] = (long)(lVar1 + -8);
      FUN_00746a74(param_1,&local_80);
      if (uVar8 != 1) {
        lVar6 = -uVar8;
        do {
          lVar6 = lVar6 + 1;
          local_80 = *(undefined8 **)(param_1[2] + -8);
          param_1[2] = (long)(param_1[2] + -8);
          FUN_00746a74(param_1,&local_80);
        } while (lVar6 != -1);
      }
    }
  }
  else {
    lVar11 = param_1[3] - *param_1;
    if ((ulong)((lVar11 >> 3) - (lVar10 >> 3)) < uVar12) {
      uVar5 = lVar11 >> 2;
      uVar9 = uVar12 + (lVar10 >> 3);
      if (uVar9 <= uVar5) {
        uVar9 = uVar5;
      }
      local_60 = param_1 + 3;
      if (uVar9 == 0) {
        local_80 = (undefined8 *)0x0;
      }
      else {
        if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        local_80 = (undefined8 *)FUN_0068b3fc(uVar9 << 3);
      }
      local_68 = local_80 + uVar9;
      puStack_78 = local_80;
      local_70 = local_80;
      do {
                    /* try { // try from 00990ae0 to 00990af7 has its CatchHandler @ 00990fb0 */
        local_88 = FUN_0068b3fc(0x1000);
        FUN_00746870(&local_80,&local_88);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      if (uVar8 == 0) {
        puVar20 = (undefined8 *)param_1[2];
      }
      else {
        puVar20 = (undefined8 *)param_1[2];
        do {
          puVar15 = local_70;
          puVar7 = puStack_78;
          puVar21 = local_80;
          if (local_70 == local_68) {
            if (puStack_78 < local_80 || (long)puStack_78 - (long)local_80 == 0) {
              uVar12 = (long)local_70 - (long)local_80 >> 2;
              if ((long)local_70 - (long)local_80 == 0) {
                uVar12 = 1;
              }
              if (uVar12 >> 0x3d != 0) {
                    /* try { // try from 00990f78 to 00990f83 has its CatchHandler @ 00990fa4 */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 00990bb4 to 00990bb7 has its CatchHandler @ 00990fa8 */
              local_80 = (undefined8 *)FUN_0068b3fc(uVar12 << 3);
              uVar5 = uVar12 >> 2;
              puStack_78 = local_80 + uVar5;
              uVar9 = (long)puVar15 - (long)puVar7;
              local_70 = puStack_78;
              if (uVar9 != 0) {
                uVar14 = uVar9;
                if ((long)uVar9 < 0) {
                  uVar14 = 0xffffffffffffffff;
                }
                uVar17 = (long)puVar7 - (long)puVar15;
                if (0 < (long)uVar14) {
                  uVar14 = 1;
                }
                uVar16 = uVar17;
                if ((long)uVar17 <= (long)uVar9) {
                  uVar16 = uVar9;
                }
                uVar16 = uVar14 * (uVar16 >> 3) * 8 - 8;
                local_70 = (undefined8 *)((long)puStack_78 + uVar9);
                puVar15 = puStack_78;
                if (0x17 < uVar16) {
                  uVar19 = uVar9;
                  if ((long)uVar9 < 0) {
                    uVar19 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar19) {
                    uVar19 = 1;
                  }
                  uVar18 = uVar17;
                  if ((long)uVar17 <= (long)uVar9) {
                    uVar18 = uVar9;
                  }
                  lVar10 = uVar19 * (uVar18 >> 3);
                  if ((puVar7 + lVar10 <= local_80 + uVar5) || (local_80 + lVar10 + uVar5 <= puVar7)
                     ) {
                    uVar16 = (uVar16 >> 3) + 1;
                    uVar18 = uVar16 & 0x3ffffffffffffffc;
                    puVar15 = puVar7 + 2;
                    puVar7 = puVar7 + uVar18;
                    puVar4 = local_80 + uVar5 + 2;
                    uVar19 = uVar18;
                    do {
                      puVar3 = puVar15 + -1;
                      uVar22 = puVar15[-2];
                      uVar24 = puVar15[1];
                      uVar23 = *puVar15;
                      puVar15 = puVar15 + 4;
                      uVar19 = uVar19 - 4;
                      puVar4[-1] = *puVar3;
                      puVar4[-2] = uVar22;
                      puVar4[1] = uVar24;
                      *puVar4 = uVar23;
                      puVar4 = puVar4 + 4;
                    } while (uVar19 != 0);
                    puVar15 = puStack_78 + uVar18;
                    if (uVar16 == uVar18) goto LAB_00990cd8;
                  }
                }
                if ((long)uVar17 <= (long)uVar9) {
                  uVar17 = uVar9;
                }
                do {
                  puVar4 = puVar15 + 1;
                  *puVar15 = *puVar7;
                  puVar15 = puVar4;
                  puVar7 = puVar7 + 1;
                } while (local_80 + uVar5 + uVar14 * (uVar17 >> 3) != puVar4);
              }
LAB_00990cd8:
              local_68 = local_80 + uVar12;
              if (puVar21 != (undefined8 *)0x0) {
                free(puVar21);
              }
            }
            else {
              lVar11 = (long)puStack_78 - (long)local_80 >> 3;
              lVar10 = lVar11 + 2;
              if (-1 < lVar11 + 1) {
                lVar10 = lVar11 + 1;
              }
              sVar2 = (long)local_70 - (long)puStack_78;
              puVar7 = puStack_78 + -(lVar10 >> 1);
              if (sVar2 != 0) {
                memmove(puVar7,puStack_78,sVar2);
              }
              local_70 = (undefined8 *)((long)puVar7 + sVar2);
              puStack_78 = puStack_78 + -(lVar10 >> 1);
            }
          }
          uVar8 = uVar8 - 1;
          *local_70 = puVar20[-1];
          local_70 = local_70 + 1;
          puVar20 = (undefined8 *)(param_1[2] + -8);
          param_1[2] = (long)puVar20;
        } while (uVar8 != 0);
      }
      puVar7 = (undefined8 *)param_1[1];
      puVar21 = puVar20;
      if (puVar7 != puVar20) {
        do {
          puVar15 = local_70;
          puVar20 = puStack_78;
          puVar21 = local_80;
          if (local_70 == local_68) {
            if (puStack_78 < local_80 || (long)puStack_78 - (long)local_80 == 0) {
              uVar8 = (long)local_70 - (long)local_80 >> 2;
              if ((long)local_70 - (long)local_80 == 0) {
                uVar8 = 1;
              }
              if (uVar8 >> 0x3d != 0) {
                    /* try { // try from 00990f84 to 00990f8f has its CatchHandler @ 00990f9c */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 00990db4 to 00990db7 has its CatchHandler @ 00990fa0 */
              local_80 = (undefined8 *)FUN_0068b3fc(uVar8 << 3);
              uVar9 = uVar8 >> 2;
              puStack_78 = local_80 + uVar9;
              uVar12 = (long)puVar15 - (long)puVar20;
              local_70 = puStack_78;
              if (uVar12 != 0) {
                uVar5 = uVar12;
                if ((long)uVar12 < 0) {
                  uVar5 = 0xffffffffffffffff;
                }
                uVar14 = (long)puVar20 - (long)puVar15;
                if (0 < (long)uVar5) {
                  uVar5 = 1;
                }
                uVar17 = uVar14;
                if ((long)uVar14 <= (long)uVar12) {
                  uVar17 = uVar12;
                }
                uVar17 = uVar5 * (uVar17 >> 3) * 8 - 8;
                local_70 = (undefined8 *)((long)puStack_78 + uVar12);
                puVar15 = puStack_78;
                if (0x17 < uVar17) {
                  uVar16 = uVar12;
                  if ((long)uVar12 < 0) {
                    uVar16 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar16) {
                    uVar16 = 1;
                  }
                  uVar19 = uVar14;
                  if ((long)uVar14 <= (long)uVar12) {
                    uVar19 = uVar12;
                  }
                  lVar10 = uVar16 * (uVar19 >> 3);
                  if ((puVar20 + lVar10 <= local_80 + uVar9) ||
                     (local_80 + lVar10 + uVar9 <= puVar20)) {
                    uVar17 = (uVar17 >> 3) + 1;
                    uVar19 = uVar17 & 0x3ffffffffffffffc;
                    puVar15 = puVar20 + 2;
                    puVar20 = puVar20 + uVar19;
                    puVar4 = local_80 + uVar9 + 2;
                    uVar16 = uVar19;
                    do {
                      puVar3 = puVar15 + -1;
                      uVar22 = puVar15[-2];
                      uVar24 = puVar15[1];
                      uVar23 = *puVar15;
                      puVar15 = puVar15 + 4;
                      uVar16 = uVar16 - 4;
                      puVar4[-1] = *puVar3;
                      puVar4[-2] = uVar22;
                      puVar4[1] = uVar24;
                      *puVar4 = uVar23;
                      puVar4 = puVar4 + 4;
                    } while (uVar16 != 0);
                    puVar15 = puStack_78 + uVar19;
                    if (uVar17 == uVar19) goto LAB_00990ed8;
                  }
                }
                if ((long)uVar14 <= (long)uVar12) {
                  uVar14 = uVar12;
                }
                do {
                  puVar4 = puVar15 + 1;
                  *puVar15 = *puVar20;
                  puVar15 = puVar4;
                  puVar20 = puVar20 + 1;
                } while (local_80 + uVar9 + uVar5 * (uVar14 >> 3) != puVar4);
              }
LAB_00990ed8:
              local_68 = local_80 + uVar8;
              if (puVar21 != (undefined8 *)0x0) {
                free(puVar21);
              }
            }
            else {
              lVar11 = (long)puStack_78 - (long)local_80 >> 3;
              lVar10 = lVar11 + 2;
              if (-1 < lVar11 + 1) {
                lVar10 = lVar11 + 1;
              }
              sVar2 = (long)local_70 - (long)puStack_78;
              puVar20 = puStack_78 + -(lVar10 >> 1);
              if (sVar2 != 0) {
                memmove(puVar20,puStack_78,sVar2);
              }
              local_70 = (undefined8 *)((long)puVar20 + sVar2);
              puStack_78 = puStack_78 + -(lVar10 >> 1);
            }
          }
          puVar21 = puVar7 + 1;
          *local_70 = *puVar7;
          local_70 = local_70 + 1;
          puVar7 = puVar21;
        } while (puVar21 != (undefined8 *)param_1[2]);
        puVar20 = (undefined8 *)param_1[1];
      }
      puVar7 = (undefined8 *)*param_1;
      param_1[1] = (long)puStack_78;
      *param_1 = (long)local_80;
      lVar10 = param_1[3];
      param_1[2] = (long)local_70;
      param_1[3] = (long)local_68;
      param_1[4] = (uVar13 * 0x200 - (ulong)(lVar1 == lVar6)) + param_1[4];
      local_70 = puVar21;
      if ((long)puVar21 - (long)puVar20 != 0) {
        local_70 = puVar21 + (((long)puVar21 - (long)puVar20) - 8U >> 3 ^ 0xffffffffffffffff);
      }
      if (puVar7 != (undefined8 *)0x0) {
        local_80 = puVar7;
        puStack_78 = puVar20;
        local_68 = (undefined8 *)lVar10;
        free(puVar7);
      }
    }
    else {
      uVar13 = uVar12;
      if (lVar6 != *param_1) {
        do {
          local_80 = (undefined8 *)FUN_0068b3fc(0x1000);
          FUN_00746a74(param_1,&local_80);
          lVar6 = 0x1ff;
          if (param_1[2] - param_1[1] != 8) {
            lVar6 = 0x200;
          }
          uVar12 = uVar12 - 1;
          lVar6 = lVar6 + param_1[4];
          param_1[4] = lVar6;
          if (uVar12 == 0) goto LAB_00990a94;
          uVar13 = uVar12;
        } while (param_1[1] != *param_1);
      }
      do {
        local_80 = (undefined8 *)FUN_0068b3fc(0x1000);
        FUN_00746870(param_1,&local_80);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      lVar6 = param_1[4];
      uVar8 = uVar13 + uVar8;
LAB_00990a94:
      param_1[4] = lVar6 + uVar8 * 0x200;
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        local_80 = *(undefined8 **)(param_1[2] + -8);
        param_1[2] = (long)(param_1[2] + -8);
        FUN_00746a74(param_1,&local_80);
      }
    }
  }
  return;
}


// ==== 00991028  FUN_00991028  size=560

undefined1  [16]
FUN_00991028(long *param_1,undefined8 *param_2,long *param_3,undefined8 *param_4,long *param_5,
            undefined4 *param_6)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  
  if (param_4 != param_2) {
    lVar6 = (((long)param_4 - *param_3 >> 3) + ((long)param_3 - (long)param_1) * 0x40) -
            ((long)param_2 - *param_1 >> 3);
    while (0 < lVar6) {
      lVar7 = (*param_1 + 0x1000) - (long)param_2 >> 3;
      puVar13 = param_2;
      puVar2 = param_2 + lVar6;
      lVar1 = lVar6;
      if (lVar7 <= lVar6) {
        puVar2 = (undefined8 *)(*param_1 + 0x1000);
        lVar1 = lVar7;
      }
      while (puVar13 != puVar2) {
        lVar9 = (long)puVar2 - (long)puVar13 >> 3;
        lVar7 = (*param_5 - (long)param_6) + 0x1000;
        lVar10 = lVar7 >> 3;
        puVar3 = (undefined8 *)((long)puVar13 + lVar7);
        if (lVar9 <= lVar10) {
          lVar10 = lVar9;
          puVar3 = puVar2;
        }
        if (puVar13 != puVar3) {
          uVar11 = (long)puVar3 + (-8 - (long)puVar13);
          puVar12 = param_6;
          if ((0x37 < uVar11) &&
             (((undefined4 *)((long)puVar13 + (uVar11 & 0xfffffffffffffff8) + 8) <= param_6 ||
              ((undefined8 *)((long)param_6 + (uVar11 & 0xfffffffffffffff8) + 8) <= puVar13)))) {
            uVar11 = (uVar11 >> 3) + 1;
            uVar5 = uVar11 & 0x3ffffffffffffff8;
            puVar4 = (undefined8 *)(param_6 + 8);
            uVar8 = uVar5;
            puVar14 = puVar13 + 4;
            do {
              uVar15 = puVar14[-4];
              uVar17 = puVar14[-1];
              uVar16 = puVar14[-2];
              uVar19 = puVar14[1];
              uVar18 = *puVar14;
              uVar21 = puVar14[3];
              uVar20 = puVar14[2];
              uVar8 = uVar8 - 8;
              puVar4[-3] = puVar14[-3];
              puVar4[-4] = uVar15;
              puVar4[-1] = uVar17;
              puVar4[-2] = uVar16;
              puVar4[1] = uVar19;
              *puVar4 = uVar18;
              puVar4[3] = uVar21;
              puVar4[2] = uVar20;
              puVar14[-3] = 0xffffffffffffffff;
              puVar14[-4] = 0xffffffffffffffff;
              puVar14[-1] = 0xffffffffffffffff;
              puVar14[-2] = 0xffffffffffffffff;
              puVar14[1] = 0xffffffffffffffff;
              *puVar14 = 0xffffffffffffffff;
              puVar14[3] = 0xffffffffffffffff;
              puVar14[2] = 0xffffffffffffffff;
              puVar4 = puVar4 + 8;
              puVar14 = puVar14 + 8;
            } while (uVar8 != 0);
            puVar12 = param_6 + uVar5 * 2;
            puVar13 = puVar13 + uVar5;
            if (uVar11 == uVar5) goto LAB_00991190;
          }
          do {
            *puVar12 = *(undefined4 *)puVar13;
            puVar12[1] = *(undefined4 *)((long)puVar13 + 4);
            puVar4 = puVar13 + 1;
            *puVar13 = 0xffffffffffffffff;
            puVar12 = puVar12 + 2;
            puVar13 = puVar4;
          } while (puVar4 != puVar3);
        }
LAB_00991190:
        puVar13 = puVar3;
        if (lVar10 != 0) {
          uVar11 = lVar10 + ((long)param_6 - *param_5 >> 3);
          if ((long)uVar11 < 1) {
            uVar8 = 0x1ff - uVar11;
            uVar11 = 0x3fe - uVar11;
            if (-1 < (long)uVar8) {
              uVar11 = uVar8;
            }
            param_5 = param_5 + -((long)uVar11 >> 9);
            param_6 = (undefined4 *)(*param_5 + ((uVar11 & 0x1ffffffffffffe00) - uVar8) * 8 + 0xff8)
            ;
          }
          else {
            param_5 = (long *)((long)param_5 + (uVar11 >> 6 & 0x3fffffffffffff8));
            param_6 = (undefined4 *)(*param_5 + (uVar11 & 0x1ff) * 8);
          }
        }
      }
      lVar6 = lVar6 - lVar1;
      if (lVar1 != 0) {
        uVar11 = lVar1 + ((long)param_2 - *param_1 >> 3);
        if ((long)uVar11 < 1) {
          uVar8 = 0x1ff - uVar11;
          uVar11 = 0x3fe - uVar11;
          if (-1 < (long)uVar8) {
            uVar11 = uVar8;
          }
          param_1 = param_1 + -((long)uVar11 >> 9);
          param_2 = (undefined8 *)(*param_1 + ((uVar11 & 0x1ffffffffffffe00) - uVar8) * 8 + 0xff8);
        }
        else {
          param_1 = (long *)((long)param_1 + (uVar11 >> 6 & 0x3fffffffffffff8));
          param_2 = (undefined8 *)(*param_1 + (uVar11 & 0x1ff) * 8);
        }
      }
    }
  }
  auVar22._8_8_ = param_6;
  auVar22._0_8_ = param_5;
  return auVar22;
}


// ==== 00991258  FUN_00991258  size=548

undefined1  [16]
FUN_00991258(long *param_1,undefined4 *param_2,long *param_3,undefined4 *param_4,long *param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  
  if (param_4 != param_2) {
    lVar7 = (((long)param_4 - *param_3 >> 3) + ((long)param_3 - (long)param_1) * 0x40) -
            ((long)param_2 - *param_1 >> 3);
    while (0 < lVar7) {
      lVar8 = (*param_1 + 0x1000) - (long)param_2 >> 3;
      puVar15 = param_2;
      puVar3 = param_2 + lVar7 * 2;
      lVar2 = lVar7;
      if (lVar8 <= lVar7) {
        puVar3 = (undefined4 *)(*param_1 + 0x1000);
        lVar2 = lVar8;
      }
      while (puVar15 != puVar3) {
        lVar10 = (long)puVar3 - (long)puVar15 >> 3;
        lVar8 = (*param_5 - (long)param_6) + 0x1000;
        lVar12 = lVar8 >> 3;
        puVar4 = (undefined4 *)((long)puVar15 + lVar8);
        if (lVar10 <= lVar12) {
          lVar12 = lVar10;
          puVar4 = puVar3;
        }
        if (puVar15 != puVar4) {
          uVar13 = (long)puVar4 + (-8 - (long)puVar15);
          puVar14 = param_6;
          if ((0x37 < uVar13) &&
             (((undefined4 *)((long)puVar15 + (uVar13 & 0xfffffffffffffff8) + 8) <= param_6 ||
              ((undefined4 *)((long)param_6 + (uVar13 & 0xfffffffffffffff8) + 8) <= puVar15)))) {
            uVar13 = (uVar13 >> 3) + 1;
            uVar5 = uVar13 & 0x3ffffffffffffff8;
            puVar6 = (undefined8 *)(param_6 + 8);
            uVar9 = uVar5;
            puVar11 = (undefined8 *)(puVar15 + 8);
            do {
              uVar18 = puVar11[-4];
              uVar17 = puVar11[-1];
              uVar16 = puVar11[-2];
              uVar22 = puVar11[1];
              uVar21 = *puVar11;
              uVar20 = puVar11[3];
              uVar19 = puVar11[2];
              uVar9 = uVar9 - 8;
              puVar6[-3] = puVar11[-3];
              puVar6[-4] = uVar18;
              puVar6[-1] = uVar17;
              puVar6[-2] = uVar16;
              puVar6[1] = uVar22;
              *puVar6 = uVar21;
              puVar6[3] = uVar20;
              puVar6[2] = uVar19;
              puVar6 = puVar6 + 8;
              puVar11 = puVar11 + 8;
            } while (uVar9 != 0);
            puVar14 = param_6 + uVar5 * 2;
            puVar15 = puVar15 + uVar5 * 2;
            if (uVar13 == uVar5) goto LAB_009913bc;
          }
          do {
            *puVar14 = *puVar15;
            puVar1 = puVar15 + 2;
            puVar14[1] = puVar15[1];
            puVar14 = puVar14 + 2;
            puVar15 = puVar1;
          } while (puVar1 != puVar4);
        }
LAB_009913bc:
        puVar15 = puVar4;
        if (lVar12 != 0) {
          uVar13 = lVar12 + ((long)param_6 - *param_5 >> 3);
          if ((long)uVar13 < 1) {
            uVar9 = 0x1ff - uVar13;
            uVar13 = 0x3fe - uVar13;
            if (-1 < (long)uVar9) {
              uVar13 = uVar9;
            }
            param_5 = param_5 + -((long)uVar13 >> 9);
            param_6 = (undefined4 *)(*param_5 + ((uVar13 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8)
            ;
          }
          else {
            param_5 = (long *)((long)param_5 + (uVar13 >> 6 & 0x3fffffffffffff8));
            param_6 = (undefined4 *)(*param_5 + (uVar13 & 0x1ff) * 8);
          }
        }
      }
      lVar7 = lVar7 - lVar2;
      if (lVar2 != 0) {
        uVar13 = lVar2 + ((long)param_2 - *param_1 >> 3);
        if ((long)uVar13 < 1) {
          uVar9 = 0x1ff - uVar13;
          uVar13 = 0x3fe - uVar13;
          if (-1 < (long)uVar9) {
            uVar13 = uVar9;
          }
          param_1 = param_1 + -((long)uVar13 >> 9);
          param_2 = (undefined4 *)(*param_1 + ((uVar13 & 0x1ffffffffffffe00) - uVar9) * 8 + 0xff8);
        }
        else {
          param_1 = (long *)((long)param_1 + (uVar13 >> 6 & 0x3fffffffffffff8));
          param_2 = (undefined4 *)(*param_1 + (uVar13 & 0x1ff) * 8);
        }
      }
    }
  }
  auVar23._8_8_ = param_6;
  auVar23._0_8_ = param_5;
  return auVar23;
}


// ==== 0099147c  FUN_0099147c  size=1184

void FUN_0099147c(long *param_1,ulong param_2)

{
  ulong uVar1;
  size_t __n;
  undefined8 *puVar2;
  undefined8 *__ptr;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  undefined8 *puStack_68;
  long *local_60;
  
  puVar17 = (undefined8 *)param_1[1];
  lVar14 = param_1[2] - (long)puVar17;
  if (lVar14 == 0) {
    param_2 = param_2 + 1;
  }
  uVar8 = param_2 >> 9;
  if ((param_2 & 0x1ff) != 0) {
    uVar8 = uVar8 + 1;
  }
  uVar9 = (ulong)param_1[4] >> 9;
  uVar16 = uVar8;
  if (uVar9 <= uVar8) {
    uVar16 = uVar9;
  }
  uVar8 = uVar8 - uVar16;
  if (uVar8 == 0) {
    param_1[4] = param_1[4] + uVar16 * -0x200;
    if (uVar16 != 0) {
      local_80 = (undefined8 *)*puVar17;
      param_1[1] = (long)(puVar17 + 1);
      FUN_00746870(param_1,&local_80);
      if (uVar16 != 1) {
        lVar14 = -uVar16;
        do {
          lVar14 = lVar14 + 1;
          local_80 = *(undefined8 **)param_1[1];
          param_1[1] = (long)((undefined8 *)param_1[1] + 1);
          FUN_00746870(param_1,&local_80);
        } while (lVar14 != -1);
      }
    }
  }
  else {
    lVar14 = lVar14 >> 3;
    lVar7 = param_1[3] - *param_1;
    if ((ulong)((lVar7 >> 3) - lVar14) < uVar8) {
      uVar5 = lVar7 >> 2;
      uVar9 = uVar8 + lVar14;
      if (uVar8 + lVar14 <= uVar5) {
        uVar9 = uVar5;
      }
      local_60 = param_1 + 3;
      if (uVar9 == 0) {
        local_80 = (undefined8 *)0x0;
      }
      else {
        if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        local_80 = (undefined8 *)FUN_0068b3fc(uVar9 << 3);
      }
      lVar7 = uVar16 * -0x200;
      puStack_68 = local_80 + uVar9;
      puStack_78 = local_80 + (lVar14 - uVar16);
      local_70 = puStack_78;
      do {
                    /* try { // try from 0099161c to 00991633 has its CatchHandler @ 0099192c */
        local_88 = FUN_0068b3fc(0x1000);
        FUN_00746870(&local_80,&local_88);
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      if (uVar16 != 0) {
        puVar17 = (undefined8 *)param_1[1];
        do {
          puVar11 = local_70;
          puVar15 = puStack_78;
          __ptr = local_80;
          if (local_70 == puStack_68) {
            if (puStack_78 < local_80 || (long)puStack_78 - (long)local_80 == 0) {
              uVar8 = (long)local_70 - (long)local_80 >> 2;
              if ((long)local_70 - (long)local_80 == 0) {
                uVar8 = 1;
              }
              if (uVar8 >> 0x3d != 0) {
                    /* try { // try from 00991904 to 0099190f has its CatchHandler @ 0099191c */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 009916f0 to 009916f3 has its CatchHandler @ 00991920 */
              local_80 = (undefined8 *)FUN_0068b3fc(uVar8 << 3);
              uVar5 = uVar8 >> 2;
              puStack_78 = local_80 + uVar5;
              uVar9 = (long)puVar11 - (long)puVar15;
              local_70 = puStack_78;
              if (uVar9 != 0) {
                uVar1 = uVar9;
                if ((long)uVar9 < 0) {
                  uVar1 = 0xffffffffffffffff;
                }
                uVar10 = (long)puVar15 - (long)puVar11;
                if (0 < (long)uVar1) {
                  uVar1 = 1;
                }
                uVar12 = uVar10;
                if ((long)uVar10 <= (long)uVar9) {
                  uVar12 = uVar9;
                }
                uVar12 = uVar1 * (uVar12 >> 3) * 8 - 8;
                local_70 = (undefined8 *)((long)puStack_78 + uVar9);
                puVar11 = puStack_78;
                if (0x17 < uVar12) {
                  uVar4 = uVar9;
                  if ((long)uVar9 < 0) {
                    uVar4 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar4) {
                    uVar4 = 1;
                  }
                  uVar13 = uVar10;
                  if ((long)uVar10 <= (long)uVar9) {
                    uVar13 = uVar9;
                  }
                  lVar14 = uVar4 * (uVar13 >> 3);
                  if ((puVar15 + lVar14 <= local_80 + uVar5) ||
                     (local_80 + lVar14 + uVar5 <= puVar15)) {
                    uVar12 = (uVar12 >> 3) + 1;
                    uVar13 = uVar12 & 0x3ffffffffffffffc;
                    puVar11 = puVar15 + 2;
                    puVar15 = puVar15 + uVar13;
                    puVar3 = local_80 + uVar5 + 2;
                    uVar4 = uVar13;
                    do {
                      puVar2 = puVar11 + -1;
                      uVar18 = puVar11[-2];
                      uVar21 = puVar11[1];
                      uVar19 = *puVar11;
                      puVar11 = puVar11 + 4;
                      uVar4 = uVar4 - 4;
                      puVar3[-1] = *puVar2;
                      puVar3[-2] = uVar18;
                      puVar3[1] = uVar21;
                      *puVar3 = uVar19;
                      puVar3 = puVar3 + 4;
                    } while (uVar4 != 0);
                    puVar11 = puStack_78 + uVar13;
                    if (uVar12 == uVar13) goto LAB_00991814;
                  }
                }
                if ((long)uVar10 <= (long)uVar9) {
                  uVar10 = uVar9;
                }
                do {
                  puVar3 = puVar11 + 1;
                  *puVar11 = *puVar15;
                  puVar11 = puVar3;
                  puVar15 = puVar15 + 1;
                } while (local_80 + uVar5 + uVar1 * (uVar10 >> 3) != puVar3);
              }
LAB_00991814:
              puStack_68 = local_80 + uVar8;
              if (__ptr != (undefined8 *)0x0) {
                free(__ptr);
              }
            }
            else {
              lVar6 = (long)puStack_78 - (long)local_80 >> 3;
              lVar14 = lVar6 + 2;
              if (-1 < lVar6 + 1) {
                lVar14 = lVar6 + 1;
              }
              __n = (long)local_70 - (long)puStack_78;
              puVar15 = puStack_78 + -(lVar14 >> 1);
              if (__n != 0) {
                memmove(puVar15,puStack_78,__n);
              }
              local_70 = (undefined8 *)((long)puVar15 + __n);
              puStack_78 = puStack_78 + -(lVar14 >> 1);
            }
          }
          uVar16 = uVar16 - 1;
          *local_70 = *puVar17;
          local_70 = local_70 + 1;
          puVar17 = (undefined8 *)(param_1[1] + 8);
          param_1[1] = (long)puVar17;
        } while (uVar16 != 0);
      }
      lVar6 = param_1[2];
      lVar14 = lVar6 + 8;
      while (lVar6 != param_1[1]) {
        lVar6 = lVar6 + -8;
        lVar14 = lVar14 + -8;
                    /* try { // try from 00991854 to 0099185f has its CatchHandler @ 00991924 */
        FUN_00746a74(&local_80,lVar6);
      }
      puVar17 = (undefined8 *)*param_1;
      lVar22 = param_1[3];
      lVar20 = param_1[2];
      param_1[1] = (long)puStack_78;
      *param_1 = (long)local_80;
      param_1[3] = (long)puStack_68;
      param_1[2] = (long)local_70;
      param_1[4] = param_1[4] + lVar7;
      local_70 = (undefined8 *)lVar20;
      if (lVar20 != lVar6) {
        local_70 = (undefined8 *)(lVar20 + ((ulong)(lVar20 - lVar14) >> 3 ^ 0xffffffffffffffff) * 8)
        ;
      }
      if (puVar17 != (undefined8 *)0x0) {
        local_80 = puVar17;
        puStack_78 = (undefined8 *)lVar6;
        puStack_68 = (undefined8 *)lVar22;
        free(puVar17);
      }
    }
    else {
      uVar9 = uVar8;
      if (param_1[3] != param_1[2]) {
        do {
          local_80 = (undefined8 *)FUN_0068b3fc(0x1000);
          FUN_00746870(param_1,&local_80);
          uVar8 = uVar8 - 1;
          if (uVar8 == 0) {
            param_1[4] = param_1[4] + uVar16 * -0x200;
            goto joined_r0x009915f8;
          }
          uVar9 = uVar8;
        } while (param_1[3] != param_1[2]);
      }
      do {
        local_80 = (undefined8 *)FUN_0068b3fc(0x1000);
        FUN_00746a74(param_1,&local_80);
        lVar7 = param_1[4];
        uVar8 = uVar8 - 1;
        lVar14 = 0x1ff;
        if (param_1[2] - param_1[1] != 8) {
          lVar14 = 0x200;
        }
        param_1[4] = lVar14 + lVar7;
      } while (uVar8 != 0);
      uVar16 = uVar9 + uVar16;
      param_1[4] = lVar14 + lVar7 + uVar16 * -0x200;
joined_r0x009915f8:
      for (; uVar16 != 0; uVar16 = uVar16 - 1) {
        local_80 = *(undefined8 **)param_1[1];
        param_1[1] = (long)((undefined8 *)param_1[1] + 1);
        FUN_00746870(param_1,&local_80);
      }
    }
  }
  return;
}


// ==== 009919a4  FUN_009919a4  size=544

undefined1  [16]
FUN_009919a4(long *param_1,undefined8 *param_2,long *param_3,undefined8 *param_4,long *param_5,
            long param_6)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined8 *puVar10;
  
  if (param_4 != param_2) {
    lVar5 = (((long)param_4 - *param_3 >> 3) + ((long)param_3 - (long)param_1) * 0x40) -
            ((long)param_2 - *param_1 >> 3);
    while (0 < lVar5) {
      puVar8 = (undefined8 *)*param_3;
      if (param_4 == puVar8) {
        param_3 = param_3 + -1;
        puVar8 = (undefined8 *)*param_3;
        param_4 = puVar8 + 0x200;
      }
      lVar6 = (long)param_4 - (long)puVar8 >> 3;
      puVar9 = param_4;
      puVar2 = param_4 + -lVar5;
      lVar1 = lVar5;
      if (lVar6 <= lVar5) {
        puVar2 = puVar8;
        lVar1 = lVar6;
      }
      while (puVar9 != puVar2) {
        lVar6 = param_6 - *param_5 >> 3;
        if (param_6 - *param_5 < 9) {
          uVar7 = 0x200 - lVar6;
          uVar11 = 0x3ff - lVar6;
          if (-1 < (long)uVar7) {
            uVar11 = uVar7;
          }
          lVar12 = param_5[-((long)uVar11 >> 9)];
          lVar6 = lVar12 + ((uVar11 & 0x1ffffffffffffe00) - uVar7) * 8 + 0xff8;
        }
        else {
          lVar12 = *(long *)((long)param_5 + (lVar6 - 1U >> 6 & 0x3fffffffffffff8));
          lVar6 = lVar12 + (lVar6 - 1U & 0x1ff) * 8;
        }
        lVar12 = (lVar6 - lVar12) + 8;
        lVar13 = (long)puVar9 - (long)puVar2 >> 3;
        lVar4 = lVar12 >> 3;
        puVar8 = (undefined8 *)((long)puVar9 - lVar12);
        if (lVar13 <= lVar4) {
          lVar4 = lVar13;
          puVar8 = puVar2;
        }
        if (puVar9 != puVar8) {
          puVar3 = (undefined4 *)(lVar6 + 4);
          do {
            puVar10 = puVar9 + -1;
            puVar3[-1] = *(undefined4 *)puVar10;
            *puVar3 = *(undefined4 *)((long)puVar9 + -4);
            *puVar10 = 0xffffffffffffffff;
            puVar3 = puVar3 + -2;
            puVar9 = puVar10;
          } while (puVar8 != puVar10);
        }
        puVar9 = puVar8;
        if (lVar4 != 0) {
          uVar11 = (param_6 - *param_5 >> 3) - lVar4;
          if ((long)uVar11 < 1) {
            uVar7 = 0x1ff - uVar11;
            uVar11 = 0x3fe - uVar11;
            if (-1 < (long)uVar7) {
              uVar11 = uVar7;
            }
            param_5 = param_5 + -((long)uVar11 >> 9);
            param_6 = *param_5 + ((uVar11 & 0x1ffffffffffffe00) - uVar7) * 8 + 0xff8;
          }
          else {
            param_5 = (long *)((long)param_5 + (uVar11 >> 6 & 0x3fffffffffffff8));
            param_6 = *param_5 + (uVar11 & 0x1ff) * 8;
          }
        }
      }
      param_4 = param_4 + -1;
      lVar5 = lVar5 - lVar1;
      if (lVar1 + -1 != 0) {
        uVar11 = ((long)param_4 - *param_3 >> 3) - (lVar1 + -1);
        if ((long)uVar11 < 1) {
          uVar7 = 0x1ff - uVar11;
          uVar11 = 0x3fe - uVar11;
          if (-1 < (long)uVar7) {
            uVar11 = uVar7;
          }
          param_3 = param_3 + -((long)uVar11 >> 9);
          param_4 = (undefined8 *)(*param_3 + ((uVar11 & 0x1ffffffffffffe00) - uVar7) * 8 + 0xff8);
        }
        else {
          param_3 = (long *)((long)param_3 + (uVar11 >> 6 & 0x3fffffffffffff8));
          param_4 = (undefined8 *)(*param_3 + (uVar11 & 0x1ff) * 8);
        }
      }
    }
  }
  auVar14._8_8_ = param_6;
  auVar14._0_8_ = param_5;
  return auVar14;
}


// ==== 00991bc4  FUN_00991bc4  size=536

undefined1  [16]
FUN_00991bc4(long *param_1,undefined4 *param_2,long *param_3,undefined4 *param_4,long *param_5,
            long param_6)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined4 *puVar10;
  
  if (param_4 != param_2) {
    lVar5 = (((long)param_4 - *param_3 >> 3) + ((long)param_3 - (long)param_1) * 0x40) -
            ((long)param_2 - *param_1 >> 3);
    while (0 < lVar5) {
      puVar8 = (undefined4 *)*param_3;
      if (param_4 == puVar8) {
        param_3 = param_3 + -1;
        puVar8 = (undefined4 *)*param_3;
        param_4 = puVar8 + 0x400;
      }
      lVar6 = (long)param_4 - (long)puVar8 >> 3;
      puVar9 = param_4;
      puVar2 = param_4 + lVar5 * -2;
      lVar1 = lVar5;
      if (lVar6 <= lVar5) {
        puVar2 = puVar8;
        lVar1 = lVar6;
      }
      while (puVar9 != puVar2) {
        lVar6 = param_6 - *param_5 >> 3;
        if (param_6 - *param_5 < 9) {
          uVar7 = 0x200 - lVar6;
          uVar11 = 0x3ff - lVar6;
          if (-1 < (long)uVar7) {
            uVar11 = uVar7;
          }
          lVar12 = param_5[-((long)uVar11 >> 9)];
          lVar6 = lVar12 + ((uVar11 & 0x1ffffffffffffe00) - uVar7) * 8 + 0xff8;
        }
        else {
          lVar12 = *(long *)((long)param_5 + (lVar6 - 1U >> 6 & 0x3fffffffffffff8));
          lVar6 = lVar12 + (lVar6 - 1U & 0x1ff) * 8;
        }
        lVar12 = (lVar6 - lVar12) + 8;
        lVar13 = (long)puVar9 - (long)puVar2 >> 3;
        lVar4 = lVar12 >> 3;
        puVar8 = (undefined4 *)((long)puVar9 - lVar12);
        if (lVar13 <= lVar4) {
          lVar4 = lVar13;
          puVar8 = puVar2;
        }
        if (puVar9 != puVar8) {
          puVar3 = (undefined4 *)(lVar6 + 4);
          do {
            puVar10 = puVar9 + -2;
            puVar3[-1] = *puVar10;
            *puVar3 = puVar9[-1];
            puVar3 = puVar3 + -2;
            puVar9 = puVar10;
          } while (puVar8 != puVar10);
        }
        puVar9 = puVar8;
        if (lVar4 != 0) {
          uVar11 = (param_6 - *param_5 >> 3) - lVar4;
          if ((long)uVar11 < 1) {
            uVar7 = 0x1ff - uVar11;
            uVar11 = 0x3fe - uVar11;
            if (-1 < (long)uVar7) {
              uVar11 = uVar7;
            }
            param_5 = param_5 + -((long)uVar11 >> 9);
            param_6 = *param_5 + ((uVar11 & 0x1ffffffffffffe00) - uVar7) * 8 + 0xff8;
          }
          else {
            param_5 = (long *)((long)param_5 + (uVar11 >> 6 & 0x3fffffffffffff8));
            param_6 = *param_5 + (uVar11 & 0x1ff) * 8;
          }
        }
      }
      param_4 = param_4 + -2;
      lVar5 = lVar5 - lVar1;
      if (lVar1 + -1 != 0) {
        uVar11 = ((long)param_4 - *param_3 >> 3) - (lVar1 + -1);
        if ((long)uVar11 < 1) {
          uVar7 = 0x1ff - uVar11;
          uVar11 = 0x3fe - uVar11;
          if (-1 < (long)uVar7) {
            uVar11 = uVar7;
          }
          param_3 = param_3 + -((long)uVar11 >> 9);
          param_4 = (undefined4 *)(*param_3 + ((uVar11 & 0x1ffffffffffffe00) - uVar7) * 8 + 0xff8);
        }
        else {
          param_3 = (long *)((long)param_3 + (uVar11 >> 6 & 0x3fffffffffffff8));
          param_4 = (undefined4 *)(*param_3 + (uVar11 & 0x1ff) * 8);
        }
      }
    }
  }
  auVar14._8_8_ = param_6;
  auVar14._0_8_ = param_5;
  return auVar14;
}


// ==== 00991ddc  FUN_00991ddc  size=228

void FUN_00991ddc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = (undefined8 *)param_1[1];
  param_1[5] = 0;
  lVar4 = param_1[2] - (long)puVar1;
  while (uVar2 = lVar4 >> 3, 2 < uVar2) {
    free((void *)*puVar1);
    puVar1 = (undefined8 *)(param_1[1] + 8);
    param_1[1] = puVar1;
    lVar4 = param_1[2] - (long)puVar1;
  }
  if (uVar2 == 1) {
    uVar3 = 0x100;
  }
  else {
    if (uVar2 != 2) goto LAB_00991e48;
    uVar3 = 0x200;
  }
  param_1[4] = uVar3;
LAB_00991e48:
  FUN_00991ec0(param_1);
  lVar4 = param_1[2] - param_1[1];
  if (lVar4 != 0) {
    param_1[2] = param_1[2] + (lVar4 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
  }
  FUN_00991f84(param_1);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_2[4] = 0;
  param_2[5] = 0;
  return;
}


// ==== 00991ec0  FUN_00991ec0  size=196

void FUN_00991ec0(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  lVar2 = *(long *)(param_1 + 0x28);
  if (lVar2 == 0) {
    lVar2 = *(long *)(param_1 + 0x10);
    if (lVar2 != *(long *)(param_1 + 8)) {
      do {
        free(*(void **)(lVar2 + -8));
        lVar2 = *(long *)(param_1 + 0x10) + -8;
        *(long *)(param_1 + 0x10) = lVar2;
      } while (lVar2 != *(long *)(param_1 + 8));
    }
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x20);
    if (uVar3 < 0x200) {
      lVar4 = *(long *)(param_1 + 8);
    }
    else {
      free((void *)**(undefined8 **)(param_1 + 8));
      lVar2 = *(long *)(param_1 + 0x28);
      lVar4 = *(long *)(param_1 + 8) + 8;
      uVar3 = *(long *)(param_1 + 0x20) - 0x200;
      *(long *)(param_1 + 8) = lVar4;
      *(ulong *)(param_1 + 0x20) = uVar3;
    }
    lVar4 = *(long *)(param_1 + 0x10) - lVar4;
    lVar1 = 0;
    if (lVar4 != 0) {
      lVar1 = lVar4 * 0x40 + -1;
    }
    if (0x1ff < lVar1 - (lVar2 + uVar3)) {
      free(*(void **)(*(long *)(param_1 + 0x10) + -8));
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -8;
      FUN_00991f84(param_1);
      return;
    }
  }
  FUN_00991f84(param_1);
  return;
}


// ==== 00991f84  FUN_00991f84  size=404

void FUN_00991f84(ulong *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *__ptr;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar4 = param_1[2];
  __ptr = (void *)*param_1;
  puVar12 = (undefined8 *)param_1[1];
  uVar11 = uVar4 - (long)puVar12;
  uVar13 = (long)uVar11 >> 3;
  if ((ulong)((long)(param_1[3] - (long)__ptr) >> 3) <= uVar13) {
    return;
  }
  if (uVar11 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = uVar13 << 3;
    if (__ptr == (void *)0x0) {
      return;
    }
    goto LAB_009920e8;
  }
  if ((long)uVar11 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
                    /* try { // try from 00991fb8 to 00992107 has its CatchHandler @ 00992108 */
  puVar3 = (undefined8 *)FUN_0068b3fc(uVar11);
  uVar1 = uVar11;
  if ((long)uVar11 < 0) {
    uVar1 = 0xffffffffffffffff;
  }
  uVar4 = (long)puVar12 - uVar4;
  if (0 < (long)uVar1) {
    uVar1 = 1;
  }
  uVar7 = uVar4;
  if ((long)uVar4 <= (long)uVar11) {
    uVar7 = uVar11;
  }
  uVar7 = uVar1 * (uVar7 >> 3) * 8 - 8;
  puVar6 = puVar3;
  if (uVar7 < 0x18) {
LAB_009920a4:
    if ((long)uVar4 <= (long)uVar11) {
      uVar4 = uVar11;
    }
    do {
      puVar9 = puVar6 + 1;
      *puVar6 = *puVar12;
      puVar6 = puVar9;
      puVar12 = puVar12 + 1;
    } while (puVar3 + uVar1 * (uVar4 >> 3) != puVar9);
  }
  else {
    uVar10 = uVar11;
    if ((long)uVar11 < 0) {
      uVar10 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar10) {
      uVar10 = 1;
    }
    uVar8 = uVar4;
    if ((long)uVar4 <= (long)uVar11) {
      uVar8 = uVar11;
    }
    lVar5 = uVar10 * (uVar8 >> 3);
    if ((puVar3 < puVar12 + lVar5) && (puVar12 < puVar3 + lVar5)) goto LAB_009920a4;
    uVar7 = (uVar7 >> 3) + 1;
    uVar8 = uVar7 & 0x3ffffffffffffffc;
    puVar6 = puVar12 + 2;
    puVar12 = puVar12 + uVar8;
    puVar9 = puVar3 + 2;
    uVar10 = uVar8;
    do {
      puVar2 = puVar6 + -1;
      uVar14 = puVar6[-2];
      uVar16 = puVar6[1];
      uVar15 = *puVar6;
      puVar6 = puVar6 + 4;
      uVar10 = uVar10 - 4;
      puVar9[-1] = *puVar2;
      puVar9[-2] = uVar14;
      puVar9[1] = uVar16;
      *puVar9 = uVar15;
      puVar9 = puVar9 + 4;
    } while (uVar10 != 0);
    puVar6 = puVar3 + uVar8;
    if (uVar7 != uVar8) goto LAB_009920a4;
  }
  uVar4 = param_1[1];
  __ptr = (void *)*param_1;
  *param_1 = (ulong)puVar3;
  param_1[1] = (ulong)puVar3;
  param_1[2] = (ulong)(puVar3 + ((long)(param_1[2] - uVar4) >> 3));
  param_1[3] = (ulong)(puVar3 + uVar13);
  if (__ptr == (void *)0x0) {
    return;
  }
LAB_009920e8:
  free(__ptr);
  return;
}


// ==== 00992124  FUN_00992124  size=1008

void FUN_00992124(long *param_1)

{
  ulong uVar1;
  size_t __n;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  long *local_48;
  
  uVar7 = param_1[2] - param_1[1];
  lVar6 = 0;
  if (uVar7 != 0) {
    lVar6 = uVar7 * 0x40 + -1;
  }
  if (0x1ff < (ulong)(lVar6 - (param_1[5] + param_1[4]))) {
    param_1[4] = param_1[4] + 0x200;
    puVar9 = (undefined8 *)(param_1[2] + -8);
    local_68 = (undefined8 *)*puVar9;
    param_1[2] = (long)puVar9;
    FUN_00746a74(param_1,&local_68);
    return;
  }
  uVar11 = param_1[3] - *param_1;
  if (uVar7 < uVar11) {
    if (param_1[1] == *param_1) {
      local_68 = (undefined8 *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_68);
      local_68 = *(undefined8 **)(param_1[2] + -8);
      param_1[2] = (long)(param_1[2] + -8);
      FUN_00746a74(param_1,&local_68);
      lVar6 = param_1[2] - param_1[1];
    }
    else {
      local_68 = (undefined8 *)FUN_0068b3fc(0x1000);
      FUN_00746a74(param_1,&local_68);
      lVar6 = param_1[2] - param_1[1];
    }
    if (lVar6 == 8) {
      lVar6 = 0x100;
    }
    else {
      lVar6 = param_1[4] + 0x200;
    }
    param_1[4] = lVar6;
    return;
  }
  uVar7 = (long)uVar11 >> 2;
  if (uVar11 == 0) {
    uVar7 = 1;
  }
  local_48 = param_1 + 3;
  if (uVar7 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  local_68 = (undefined8 *)FUN_0068b3fc(uVar7 * 8);
  local_50 = local_68 + uVar7;
  local_60 = local_68;
  local_58 = local_68;
                    /* try { // try from 00992208 to 0099220f has its CatchHandler @ 00992524 */
  local_70 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00992218 to 00992223 has its CatchHandler @ 00992514 */
  FUN_00746870(&local_68,&local_70);
  puVar9 = (undefined8 *)param_1[1];
  puVar16 = puVar9;
  if (puVar9 != (undefined8 *)param_1[2]) {
    do {
      puVar13 = local_58;
      puVar16 = local_60;
      puVar3 = local_68;
      if (local_58 == local_50) {
        if (local_60 < local_68 || (long)local_60 - (long)local_68 == 0) {
          uVar7 = (long)local_58 - (long)local_68 >> 2;
          if ((long)local_58 - (long)local_68 == 0) {
            uVar7 = 1;
          }
          if (uVar7 >> 0x3d != 0) {
                    /* try { // try from 009924fc to 00992507 has its CatchHandler @ 00992528 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 009922d8 to 009922db has its CatchHandler @ 0099252c */
          local_68 = (undefined8 *)FUN_0068b3fc(uVar7 << 3);
          uVar10 = uVar7 >> 2;
          local_60 = local_68 + uVar10;
          uVar11 = (long)puVar13 - (long)puVar16;
          local_58 = local_60;
          if (uVar11 != 0) {
            uVar1 = uVar11;
            if ((long)uVar11 < 0) {
              uVar1 = 0xffffffffffffffff;
            }
            uVar12 = (long)puVar16 - (long)puVar13;
            if (0 < (long)uVar1) {
              uVar1 = 1;
            }
            uVar14 = uVar12;
            if ((long)uVar12 <= (long)uVar11) {
              uVar14 = uVar11;
            }
            uVar14 = uVar1 * (uVar14 >> 3) * 8 - 8;
            local_58 = (undefined8 *)((long)local_60 + uVar11);
            puVar13 = local_60;
            if (0x17 < uVar14) {
              uVar5 = uVar11;
              if ((long)uVar11 < 0) {
                uVar5 = 0xffffffffffffffff;
              }
              if (0 < (long)uVar5) {
                uVar5 = 1;
              }
              uVar15 = uVar12;
              if ((long)uVar12 <= (long)uVar11) {
                uVar15 = uVar11;
              }
              lVar6 = uVar5 * (uVar15 >> 3);
              if ((puVar16 + lVar6 <= local_68 + uVar10) || (local_68 + lVar6 + uVar10 <= puVar16))
              {
                uVar14 = (uVar14 >> 3) + 1;
                uVar15 = uVar14 & 0x3ffffffffffffffc;
                puVar13 = puVar16 + 2;
                puVar16 = puVar16 + uVar15;
                puVar4 = local_68 + uVar10 + 2;
                uVar5 = uVar15;
                do {
                  puVar2 = puVar13 + -1;
                  uVar17 = puVar13[-2];
                  uVar19 = puVar13[1];
                  uVar18 = *puVar13;
                  puVar13 = puVar13 + 4;
                  uVar5 = uVar5 - 4;
                  puVar4[-1] = *puVar2;
                  puVar4[-2] = uVar17;
                  puVar4[1] = uVar19;
                  *puVar4 = uVar18;
                  puVar4 = puVar4 + 4;
                } while (uVar5 != 0);
                puVar13 = local_60 + uVar15;
                if (uVar14 == uVar15) goto LAB_009923fc;
              }
            }
            if ((long)uVar12 <= (long)uVar11) {
              uVar12 = uVar11;
            }
            do {
              puVar4 = puVar13 + 1;
              *puVar13 = *puVar16;
              puVar13 = puVar4;
              puVar16 = puVar16 + 1;
            } while (local_68 + uVar10 + uVar1 * (uVar12 >> 3) != puVar4);
          }
LAB_009923fc:
          local_50 = local_68 + uVar7;
          if (puVar3 != (undefined8 *)0x0) {
            free(puVar3);
          }
        }
        else {
          lVar8 = (long)local_60 - (long)local_68 >> 3;
          lVar6 = lVar8 + 2;
          if (-1 < lVar8 + 1) {
            lVar6 = lVar8 + 1;
          }
          __n = (long)local_58 - (long)local_60;
          puVar16 = local_60 + -(lVar6 >> 1);
          if (__n != 0) {
            memmove(puVar16,local_60,__n);
          }
          local_58 = (undefined8 *)((long)puVar16 + __n);
          local_60 = local_60 + -(lVar6 >> 1);
        }
      }
      puVar16 = puVar9 + 1;
      *local_58 = *puVar9;
      local_58 = local_58 + 1;
      puVar9 = puVar16;
    } while (puVar16 != (undefined8 *)param_1[2]);
    puVar9 = (undefined8 *)param_1[1];
  }
  puVar3 = (undefined8 *)*param_1;
  *param_1 = (long)local_68;
  param_1[1] = (long)local_60;
  lVar6 = param_1[3];
  param_1[2] = (long)local_58;
  param_1[3] = (long)local_50;
  if ((long)local_58 - (long)local_60 == 8) {
    param_1[4] = 0x100;
  }
  else {
    param_1[4] = param_1[4] + 0x200;
  }
  local_58 = puVar16;
  if ((long)puVar16 - (long)puVar9 != 0) {
    local_58 = puVar16 + (((long)puVar16 - (long)puVar9) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (puVar3 != (undefined8 *)0x0) {
    local_68 = puVar3;
    local_60 = puVar9;
    local_50 = (undefined8 *)lVar6;
    free(puVar3);
    return;
  }
  return;
}


// ==== 00992574  FUN_00992574  size=296

void FUN_00992574(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4,
                 undefined1 *param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  undefined8 uVar4;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 5) + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 4;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 5);
  }
  uVar4 = *param_2;
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 5) * 0x20);
  puVar2[1] = param_2[1];
  *puVar2 = uVar4;
  puVar2[2] = *param_3;
  *(undefined4 *)(puVar2 + 3) = *param_4;
  *(undefined1 *)((long)puVar2 + 0x1c) = *param_5;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 4;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x20);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0099269c  FUN_0099269c  size=264

void FUN_0099269c(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  undefined4 uVar4;
  undefined4 uVar5;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 4) + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 3;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 4);
  }
  uVar4 = *param_2;
  uVar5 = *param_3;
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 4) * 0x10);
  *(undefined1 *)(puVar2 + 2) = 0;
  puVar2[3] = 0;
  *puVar2 = uVar4;
  puVar2[1] = uVar5;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 4;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x10);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 009927a4  FUN_009927a4  size=376

void FUN_009927a4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *__ptr;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 3;
  uVar6 = lVar4 * -0x6666666666666666;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x333333333333332 < (ulong)(lVar4 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x28);
  }
  puVar5 = (undefined8 *)(lVar4 + lVar7 * 8);
  *puVar5 = *param_2;
  *param_2 = 0xffffffffffffffff;
  puVar5[1] = param_2[1];
  puVar5[2] = param_2[2];
  uVar8 = param_2[3];
  param_2[2] = 0xffffffffffffffff;
  *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(param_2 + 4);
  puVar5[3] = uVar8;
  __ptr = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  puVar2 = puVar5 + 5;
  if (pvVar3 != __ptr) {
    lVar7 = 0;
    do {
      lVar9 = lVar7 + -0x28;
      *(undefined8 *)((long)puVar5 + lVar7 + -0x28) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x28);
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x28) = 0xffffffffffffffff;
      *(undefined8 *)((long)puVar5 + lVar7 + -0x20) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x20);
      *(undefined8 *)((long)puVar5 + lVar7 + -0x18) = *(undefined8 *)((long)pvVar3 + lVar7 + -0x18);
      *(undefined8 *)((long)pvVar3 + lVar7 + -0x18) = 0xffffffffffffffff;
      uVar8 = *(undefined8 *)((long)pvVar3 + lVar7 + -0x10);
      *(undefined4 *)((long)puVar5 + lVar7 + -8) = *(undefined4 *)((long)pvVar3 + lVar7 + -8);
      *(undefined8 *)((long)puVar5 + lVar7 + -0x10) = uVar8;
      lVar7 = lVar9;
    } while ((long)__ptr - (long)pvVar3 != lVar9);
    __ptr = (void *)*param_1;
    puVar5 = (undefined8 *)((long)puVar5 + lVar9);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x28;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0099291c  FUN_0099291c  size=568

undefined8 FUN_0099291c(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  int iVar9;
  ulong uVar10;
  ulong *puVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  
  puVar6 = (ulong *)*param_2;
  puVar11 = (ulong *)*param_1;
  uVar3 = (uint)param_2[1];
  uVar10 = (ulong)uVar3;
  uVar13 = (uint)param_1[1];
  if ((puVar11 != puVar6) || (uVar13 != uVar3)) {
    bVar4 = uVar3 != 0;
    puVar7 = puVar6 + -1;
    if (bVar4) {
      puVar7 = puVar6;
    }
    lVar2 = -8;
    if (bVar4) {
      lVar2 = 0;
    }
    uVar12 = 0x3f;
    if (bVar4) {
      uVar12 = uVar3 - 1;
    }
    if ((puVar11 != puVar7) || (uVar13 != uVar12)) {
      uVar14 = (ulong)uVar12;
      uVar5 = *(ulong *)((long)puVar6 + lVar2);
      do {
        uVar12 = (uint)uVar14;
        puVar8 = puVar7 + -1;
        if (uVar12 != 0) {
          puVar8 = puVar7;
        }
        uVar15 = *puVar8;
        uVar1 = 0x3f;
        if (uVar12 != 0) {
          uVar1 = uVar12 - 1;
        }
        if (((uVar5 >> (uVar14 & 0x3f) & 1) != 0) &&
           (uVar5 = 1L << ((ulong)uVar1 & 0x3f), (uVar5 & uVar15) == 0)) {
          do {
            iVar9 = (int)uVar10;
            puVar11 = puVar6 + -1;
            if (iVar9 != 0) {
              puVar11 = puVar6;
            }
            uVar3 = 0x3f;
            if (iVar9 != 0) {
              uVar3 = iVar9 - 1;
            }
            uVar10 = (ulong)uVar3;
            uVar16 = 1L << (uVar10 & 0x3f);
            puVar6 = puVar11;
          } while ((uVar16 & *puVar11) == 0);
          *puVar8 = uVar5 | uVar15;
          *puVar11 = *puVar11 & (uVar16 ^ 0xffffffffffffffff);
          puVar6 = (ulong *)*param_2;
          uVar10 = (ulong)(uint)param_2[1];
          if ((puVar7 == puVar6) && (uVar12 == (uint)param_2[1])) {
            return 1;
          }
          while( true ) {
            puVar8 = puVar7;
            iVar9 = (int)uVar10;
            puVar11 = puVar6 + -1;
            if (iVar9 != 0) {
              puVar11 = puVar6;
            }
            uVar3 = 0x3f;
            if (iVar9 != 0) {
              uVar3 = iVar9 - 1;
            }
            uVar10 = (ulong)uVar3;
            uVar13 = (uint)uVar14;
            if ((puVar11 <= puVar8) && ((puVar8 != puVar11 || (uVar3 <= uVar13)))) break;
            uVar15 = *puVar8;
            uVar16 = 1L << (uVar14 & 0x3f);
            uVar5 = 1L << (uVar10 & 0x3f);
            uVar14 = uVar15 & (uVar16 ^ 0xffffffffffffffff);
            if ((*puVar11 & uVar5) != 0) {
              uVar14 = uVar15 | uVar16;
            }
            *puVar8 = uVar14;
            if ((uVar15 & uVar16) == 0) {
              uVar5 = *puVar11 & (uVar5 ^ 0xffffffffffffffff);
            }
            else {
              uVar5 = *puVar11 | uVar5;
            }
            *puVar11 = uVar5;
            uVar3 = 0;
            if (uVar13 != 0x3f) {
              uVar3 = uVar13 + 1;
            }
            uVar14 = (ulong)uVar3;
            puVar6 = puVar11;
            puVar7 = puVar8 + 1;
            if (uVar13 != 0x3f) {
              puVar7 = puVar8;
            }
          }
          return 1;
        }
        puVar7 = puVar8;
        uVar14 = (ulong)uVar1;
        uVar5 = uVar15;
      } while ((puVar8 != puVar11) || (uVar14 = (ulong)uVar1, uVar1 != uVar13));
      if ((puVar11 != puVar6) || (uVar13 != uVar3)) {
        do {
          uVar3 = uVar13;
          puVar7 = puVar11;
          iVar9 = (int)uVar10;
          puVar11 = puVar6 + -1;
          if (iVar9 != 0) {
            puVar11 = puVar6;
          }
          uVar13 = 0x3f;
          if (iVar9 != 0) {
            uVar13 = iVar9 - 1;
          }
          uVar10 = (ulong)uVar13;
          if (puVar11 <= puVar7) {
            if (puVar7 != puVar11) {
              return 0;
            }
            if (uVar13 <= uVar3) {
              return 0;
            }
          }
          uVar15 = *puVar7;
          uVar16 = 1L << ((ulong)uVar3 & 0x3f);
          uVar5 = 1L << (uVar10 & 0x3f);
          uVar14 = uVar15 & (uVar16 ^ 0xffffffffffffffff);
          if ((*puVar11 & uVar5) != 0) {
            uVar14 = uVar15 | uVar16;
          }
          *puVar7 = uVar14;
          if ((uVar15 & uVar16) == 0) {
            uVar5 = *puVar11 & (uVar5 ^ 0xffffffffffffffff);
          }
          else {
            uVar5 = *puVar11 | uVar5;
          }
          *puVar11 = uVar5;
          puVar6 = puVar11;
          puVar11 = puVar7 + 1;
          uVar13 = 0;
          if (uVar3 != 0x3f) {
            puVar11 = puVar7;
            uVar13 = uVar3 + 1;
          }
        } while( true );
      }
    }
  }
  return 0;
}


// ==== 00992b54  FUN_00992b54  size=1808

void FUN_00992b54(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
LAB_00992b94:
  puVar20 = param_2 + -5;
  puVar18 = param_1;
LAB_00992ba8:
  param_1 = puVar18;
  uVar7 = (long)param_2 - (long)param_1;
  switch(((long)uVar7 >> 3) * -0x3333333333333333) {
  case 0:
  case 1:
    goto switchD_00993078_caseD_0;
  case 2:
    if (*(float *)(param_1 + 4) < *(float *)(param_2 + -1)) {
      uVar2 = *(undefined4 *)(param_1 + 4);
      uVar16 = param_1[3];
      uVar23 = *param_1;
      uVar10 = param_1[1];
      uVar24 = param_1[2];
      *param_1 = 0xffffffffffffffff;
      param_1[2] = 0xffffffffffffffff;
      *(undefined4 *)param_1 = *(undefined4 *)(param_2 + -5);
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + -0x24);
      param_1[1] = param_2[-4];
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + -3);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + -0x14);
      uVar17 = param_2[-2];
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + -1);
      param_1[3] = uVar17;
      param_2[-5] = uVar23;
      param_2[-4] = uVar10;
      param_2[-3] = uVar24;
      *(undefined4 *)(param_2 + -1) = uVar2;
      param_2[-2] = uVar16;
    }
    goto switchD_00993078_caseD_0;
  case 3:
    FUN_007b1518(param_1,param_1 + 5,puVar20);
    goto switchD_00993078_caseD_0;
  case 4:
    FUN_00993264(param_1,param_1 + 5,param_1 + 10,puVar20);
    goto switchD_00993078_caseD_0;
  case 5:
    FUN_00993498(param_1,param_1 + 5,param_1 + 10,param_1 + 0xf,puVar20);
    goto switchD_00993078_caseD_0;
  }
  if ((long)uVar7 < 0x118) {
    FUN_007b1518(param_1,param_1 + 5,param_1 + 10);
    if (param_1 + 0xf == param_2) goto switchD_00993078_caseD_0;
    lVar12 = 0;
    puVar18 = param_1 + 0xf;
    puVar20 = param_1 + 10;
    goto LAB_009931a8;
  }
  if ((long)uVar7 < 0x9c19) {
    puVar18 = param_1 + ((ulong)((uint)uVar7 & 0xffff) / 0x50) * 5;
    iVar4 = FUN_007b1518(param_1,puVar18,puVar20);
  }
  else {
    puVar18 = param_1 + (uVar7 / 0x50) * 5;
    iVar4 = FUN_00993498(param_1,param_1 + (uVar7 / 0xa0) * 5,puVar18,puVar18 + (uVar7 / 0xa0) * 5,
                         puVar20);
  }
  fVar22 = *(float *)(param_1 + 4);
  if (fVar22 <= *(float *)(puVar18 + 4)) {
    lVar12 = 0;
    do {
      lVar8 = lVar12;
      if ((long)param_1 + (0x50 - (long)param_2) == lVar8) {
        puVar11 = param_1 + 5;
        if (*(float *)(param_2 + -1) < fVar22) goto LAB_00992f80;
        if (puVar11 == puVar20) goto switchD_00993078_caseD_0;
        puVar11 = param_1 + 10;
        goto LAB_00992ee8;
      }
      lVar12 = lVar8 + -0x28;
    } while (*(float *)((long)param_2 + lVar8 + -0x30) <= *(float *)(puVar18 + 4));
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar16 = param_1[3];
    uVar23 = *param_1;
    *param_1 = 0xffffffffffffffff;
    uVar10 = param_1[1];
    uVar24 = param_1[2];
    param_1[2] = 0xffffffffffffffff;
    puVar9 = (undefined8 *)((long)param_2 + lVar8 + -0x50);
    iVar4 = iVar4 + 1;
    *(undefined4 *)param_1 = *(undefined4 *)puVar9;
    *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + lVar8 + -0x4c);
    param_1[1] = *(undefined8 *)((long)param_2 + lVar8 + -0x48);
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + lVar8 + -0x40);
    *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + lVar8 + -0x3c);
    uVar17 = *(undefined8 *)((long)param_2 + lVar8 + -0x38);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((long)param_2 + lVar8 + -0x30);
    param_1[3] = uVar17;
    *puVar9 = uVar23;
    *(undefined8 *)((long)param_2 + lVar8 + -0x48) = uVar10;
    *(undefined8 *)((long)param_2 + lVar8 + -0x40) = uVar24;
    *(undefined4 *)((long)param_2 + lVar8 + -0x30) = uVar2;
    *(undefined8 *)((long)param_2 + lVar8 + -0x38) = uVar16;
    puVar11 = param_1 + 5;
    if (puVar11 < puVar9) goto LAB_00992d10;
LAB_00992c50:
    puVar21 = param_1 + 5;
    if (puVar21 != puVar18) {
LAB_00992de0:
      if (*(float *)(puVar21 + 4) < *(float *)(puVar18 + 4)) {
        uVar2 = *(undefined4 *)(puVar21 + 4);
        uVar16 = puVar21[3];
        uVar23 = *puVar21;
        *puVar21 = 0xffffffffffffffff;
        uVar10 = puVar21[1];
        uVar24 = puVar21[2];
        puVar21[2] = 0xffffffffffffffff;
        iVar4 = iVar4 + 1;
        *(undefined4 *)puVar21 = *(undefined4 *)puVar18;
        *(undefined4 *)((long)puVar21 + 4) = *(undefined4 *)((long)puVar18 + 4);
        puVar21[1] = puVar18[1];
        *(undefined4 *)(puVar21 + 2) = *(undefined4 *)(puVar18 + 2);
        *(undefined4 *)((long)puVar21 + 0x14) = *(undefined4 *)((long)puVar18 + 0x14);
        uVar17 = puVar18[3];
        *(undefined4 *)(puVar21 + 4) = *(undefined4 *)(puVar18 + 4);
        puVar21[3] = uVar17;
        *puVar18 = uVar23;
        puVar18[1] = uVar10;
        puVar18[2] = uVar24;
        *(undefined4 *)(puVar18 + 4) = uVar2;
        puVar18[3] = uVar16;
      }
    }
  }
  else {
    puVar11 = param_1 + 5;
    puVar9 = puVar20;
    if (puVar20 <= puVar11) goto LAB_00992c50;
LAB_00992d10:
    while( true ) {
      puVar21 = puVar11 + -5;
      do {
        puVar13 = puVar21;
        puVar21 = puVar13 + 5;
      } while (*(float *)(puVar18 + 4) < *(float *)(puVar13 + 9));
      puVar11 = puVar13 + 10;
      puVar15 = puVar9 + 3;
      do {
        puVar14 = puVar15;
        puVar15 = puVar14 + -5;
      } while (*(float *)(puVar14 + -4) <= *(float *)(puVar18 + 4));
      puVar9 = puVar14 + -8;
      if (puVar9 < puVar21) break;
      uVar2 = *(undefined4 *)(puVar13 + 9);
      uVar16 = puVar13[8];
      uVar17 = *puVar21;
      *puVar21 = 0xffffffffffffffff;
      uVar10 = puVar13[6];
      uVar23 = puVar13[7];
      puVar13[7] = 0xffffffffffffffff;
      iVar4 = iVar4 + 1;
      puVar1 = puVar9;
      if (puVar18 != puVar21) {
        puVar1 = puVar18;
      }
      *(undefined4 *)puVar21 = *(undefined4 *)(puVar14 + -8);
      *(undefined4 *)((long)puVar13 + 0x2c) = *(undefined4 *)((long)puVar14 + -0x3c);
      puVar13[6] = puVar14[-7];
      *(undefined4 *)(puVar13 + 7) = *(undefined4 *)(puVar14 + -6);
      *(undefined4 *)((long)puVar13 + 0x3c) = *(undefined4 *)((long)puVar14 + -0x2c);
      uVar24 = *puVar15;
      *(undefined4 *)(puVar13 + 9) = *(undefined4 *)(puVar14 + -4);
      puVar13[8] = uVar24;
      puVar14[-8] = uVar17;
      puVar14[-7] = uVar10;
      puVar14[-6] = uVar23;
      *(undefined4 *)(puVar14 + -4) = uVar2;
      *puVar15 = uVar16;
      puVar18 = puVar1;
    }
    if (puVar21 != puVar18) goto LAB_00992de0;
  }
  if (iVar4 == 0) {
    uVar7 = FUN_00993780(param_1,puVar21);
    uVar5 = FUN_00993780(puVar21 + 5,param_2);
    if ((uVar5 & 1) != 0) goto LAB_00993058;
    puVar18 = puVar21 + 5;
    if ((uVar7 & 1) != 0) goto LAB_00992ba8;
  }
  if (((long)param_2 - (long)puVar21 >> 3) * -0x3333333333333333 <=
      ((long)puVar21 - (long)param_1 >> 3) * -0x3333333333333333) {
    FUN_00992b54(puVar21 + 5,param_2);
    param_2 = puVar21;
    goto LAB_00992b94;
  }
  FUN_00992b54(param_1,puVar21);
  puVar18 = puVar21 + 5;
  goto LAB_00992ba8;
LAB_00992ee8:
  if (*(float *)(puVar11 + -1) < fVar22) goto LAB_00992f04;
  puVar11 = puVar11 + 5;
  if (param_2 == puVar11) goto switchD_00993078_caseD_0;
  goto LAB_00992ee8;
LAB_00992f04:
  uVar2 = *(undefined4 *)(puVar11 + -1);
  uVar16 = puVar11[-2];
  uVar23 = puVar11[-5];
  puVar11[-5] = 0xffffffffffffffff;
  uVar10 = puVar11[-4];
  uVar24 = puVar11[-3];
  puVar11[-3] = 0xffffffffffffffff;
  *(undefined4 *)(puVar11 + -5) = *(undefined4 *)(param_2 + -5);
  *(undefined4 *)((long)puVar11 + -0x24) = *(undefined4 *)((long)param_2 + -0x24);
  puVar11[-4] = param_2[-4];
  *(undefined4 *)(puVar11 + -3) = *(undefined4 *)(param_2 + -3);
  *(undefined4 *)((long)puVar11 + -0x14) = *(undefined4 *)((long)param_2 + -0x14);
  uVar17 = param_2[-2];
  *(undefined4 *)(puVar11 + -1) = *(undefined4 *)(param_2 + -1);
  puVar11[-2] = uVar17;
  param_2[-5] = uVar23;
  param_2[-4] = uVar10;
  param_2[-3] = uVar24;
  *(undefined4 *)(param_2 + -1) = uVar2;
  param_2[-2] = uVar16;
LAB_00992f80:
  puVar9 = puVar20;
  if (puVar11 == puVar20) goto switchD_00993078_caseD_0;
  while( true ) {
    puVar18 = puVar11 + -5;
    do {
      puVar21 = puVar18;
      puVar18 = puVar21 + 5;
    } while (*(float *)(param_1 + 4) <= *(float *)(puVar21 + 9));
    puVar11 = puVar21 + 10;
    puVar9 = puVar9 + 3;
    do {
      puVar13 = puVar9;
      puVar9 = puVar13 + -5;
    } while (*(float *)(puVar13 + -4) < *(float *)(param_1 + 4));
    if (puVar13 + -8 <= puVar18) break;
    uVar2 = *(undefined4 *)(puVar21 + 9);
    uVar16 = puVar21[8];
    uVar23 = *puVar18;
    *puVar18 = 0xffffffffffffffff;
    uVar10 = puVar21[6];
    uVar24 = puVar21[7];
    puVar21[7] = 0xffffffffffffffff;
    *(undefined4 *)puVar18 = *(undefined4 *)(puVar13 + -8);
    *(undefined4 *)((long)puVar21 + 0x2c) = *(undefined4 *)((long)puVar13 + -0x3c);
    puVar21[6] = puVar13[-7];
    *(undefined4 *)(puVar21 + 7) = *(undefined4 *)(puVar13 + -6);
    *(undefined4 *)((long)puVar21 + 0x3c) = *(undefined4 *)((long)puVar13 + -0x2c);
    uVar17 = *puVar9;
    *(undefined4 *)(puVar21 + 9) = *(undefined4 *)(puVar13 + -4);
    puVar21[8] = uVar17;
    puVar13[-8] = uVar23;
    puVar13[-7] = uVar10;
    puVar13[-6] = uVar24;
    *(undefined4 *)(puVar13 + -4) = uVar2;
    *puVar9 = uVar16;
    puVar9 = puVar13 + -8;
  }
  goto LAB_00992ba8;
LAB_00993058:
  param_2 = puVar21;
  if ((uVar7 & 1) != 0) goto switchD_00993078_caseD_0;
  goto LAB_00992b94;
LAB_009931a8:
  do {
    puVar11 = puVar18;
    fVar22 = *(float *)(puVar11 + 4);
    if (*(float *)(puVar20 + 4) < fVar22) {
      uVar17 = *puVar11;
      uVar10 = puVar11[1];
      uVar23 = puVar11[2];
      uVar16 = puVar11[3];
      *puVar11 = 0xffffffffffffffff;
      puVar11[2] = 0xffffffffffffffff;
      lVar8 = lVar12;
      do {
        lVar19 = lVar8;
        *(undefined4 *)((long)param_1 + lVar19 + 0x78) =
             *(undefined4 *)((long)param_1 + lVar19 + 0x50);
        *(undefined4 *)((long)param_1 + lVar19 + 0x7c) =
             *(undefined4 *)((long)param_1 + lVar19 + 0x54);
        *(undefined8 *)((long)param_1 + lVar19 + 0x80) =
             *(undefined8 *)((long)param_1 + lVar19 + 0x58);
        *(undefined4 *)((long)param_1 + lVar19 + 0x88) =
             *(undefined4 *)((long)param_1 + lVar19 + 0x60);
        *(undefined4 *)((long)param_1 + lVar19 + 0x8c) =
             *(undefined4 *)((long)param_1 + lVar19 + 100);
        *(undefined8 *)((long)param_1 + lVar19 + 0x50) = 0xffffffffffffffff;
        *(undefined8 *)((long)param_1 + lVar19 + 0x90) =
             *(undefined8 *)((long)param_1 + lVar19 + 0x68);
        *(undefined8 *)((long)param_1 + lVar19 + 0x60) = 0xffffffffffffffff;
        *(undefined4 *)((long)param_1 + lVar19 + 0x98) =
             *(undefined4 *)((long)param_1 + lVar19 + 0x70);
        puVar18 = param_1;
        if (lVar19 == -0x50) goto LAB_00993184;
        lVar8 = lVar19 + -0x28;
      } while (*(float *)((long)param_1 + lVar19 + 0x48) < fVar22);
      puVar18 = (undefined8 *)((long)param_1 + lVar19 + 0x50);
LAB_00993184:
      *puVar18 = uVar17;
      puVar18[1] = uVar10;
      puVar18[2] = uVar23;
      *(undefined8 *)((long)param_1 + lVar19 + 0x68) = uVar16;
      *(float *)(puVar18 + 4) = fVar22;
    }
    lVar12 = lVar12 + 0x28;
    puVar18 = puVar11 + 5;
    puVar20 = puVar11;
  } while (puVar11 + 5 != param_2);
switchD_00993078_caseD_0:
  if (*(long *)(lVar3 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00993264  FUN_00993264  size=564

void FUN_00993264(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar6 = tpidr_el0;
  lVar4 = *(long *)(lVar6 + 0x28);
  uVar3 = FUN_007b1518();
  if (*(float *)(param_3 + 4) < *(float *)(param_4 + 4)) {
    uVar11 = *param_3;
    uVar12 = param_3[2];
    *param_3 = 0xffffffffffffffff;
    param_3[2] = 0xffffffffffffffff;
    uVar7 = param_3[1];
    puVar5 = param_3 + 3;
    uVar9 = *puVar5;
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)param_3 = *(undefined4 *)param_4;
    *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_4 + 4);
    param_3[1] = param_4[1];
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)((long)param_4 + 0x14);
    uVar10 = param_4[3];
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_4 + 4);
    *puVar5 = uVar10;
    *param_4 = uVar11;
    param_4[1] = uVar7;
    param_4[2] = uVar12;
    *(undefined4 *)(param_4 + 4) = uVar1;
    param_4[3] = uVar9;
    iVar2 = (int)uVar3;
    if (*(float *)(param_2 + 4) < *(float *)(param_3 + 4)) {
      uVar11 = *param_2;
      uVar12 = param_2[2];
      *param_2 = 0xffffffffffffffff;
      param_2[2] = 0xffffffffffffffff;
      uVar7 = param_2[1];
      puVar8 = param_2 + 3;
      uVar9 = *puVar8;
      uVar1 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)param_2 = *(undefined4 *)param_3;
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
      param_2[1] = param_3[1];
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_3 + 0x14);
      uVar10 = *puVar5;
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
      *puVar8 = uVar10;
      *param_3 = uVar11;
      param_3[1] = uVar7;
      param_3[2] = uVar12;
      *(undefined4 *)(param_3 + 4) = uVar1;
      *puVar5 = uVar9;
      if (*(float *)(param_1 + 4) < *(float *)(param_2 + 4)) {
        uVar1 = *(undefined4 *)(param_1 + 4);
        uVar9 = param_1[3];
        uVar11 = *param_1;
        uVar7 = param_1[1];
        uVar12 = param_1[2];
        *param_1 = 0xffffffffffffffff;
        param_1[2] = 0xffffffffffffffff;
        uVar3 = (ulong)(iVar2 + 3);
        *(undefined4 *)param_1 = *(undefined4 *)param_2;
        *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
        param_1[1] = param_2[1];
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
        uVar10 = *puVar8;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
        param_1[3] = uVar10;
        *param_2 = uVar11;
        param_2[1] = uVar7;
        param_2[2] = uVar12;
        *(undefined4 *)(param_2 + 4) = uVar1;
        *puVar8 = uVar9;
        lVar6 = *(long *)(lVar6 + 0x28);
      }
      else {
        uVar3 = (ulong)(iVar2 + 2);
        lVar6 = *(long *)(lVar6 + 0x28);
      }
      goto joined_r0x00993450;
    }
    uVar3 = (ulong)(iVar2 + 1);
  }
  lVar6 = *(long *)(lVar6 + 0x28);
joined_r0x00993450:
  if (lVar6 == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00993498  FUN_00993498  size=744

void FUN_00993498(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar7 = tpidr_el0;
  lVar5 = *(long *)(lVar7 + 0x28);
  uVar4 = FUN_00993264();
  if (*(float *)(param_4 + 4) < *(float *)(param_5 + 4)) {
    uVar12 = *param_4;
    uVar13 = param_4[2];
    *param_4 = 0xffffffffffffffff;
    param_4[2] = 0xffffffffffffffff;
    uVar8 = param_4[1];
    puVar6 = param_4 + 3;
    uVar10 = *puVar6;
    uVar2 = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)param_4 = *(undefined4 *)param_5;
    *(undefined4 *)((long)param_4 + 4) = *(undefined4 *)((long)param_5 + 4);
    param_4[1] = param_5[1];
    *(undefined4 *)(param_4 + 2) = *(undefined4 *)(param_5 + 2);
    *(undefined4 *)((long)param_4 + 0x14) = *(undefined4 *)((long)param_5 + 0x14);
    uVar11 = param_5[3];
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_5 + 4);
    *puVar6 = uVar11;
    *param_5 = uVar12;
    param_5[1] = uVar8;
    param_5[2] = uVar13;
    *(undefined4 *)(param_5 + 4) = uVar2;
    param_5[3] = uVar10;
    iVar3 = (int)uVar4;
    if (*(float *)(param_4 + 4) <= *(float *)(param_3 + 4)) {
      uVar1 = iVar3 + 1;
      lVar7 = *(long *)(lVar7 + 0x28);
    }
    else {
      uVar12 = *param_3;
      uVar13 = param_3[2];
      *param_3 = 0xffffffffffffffff;
      param_3[2] = 0xffffffffffffffff;
      uVar8 = param_3[1];
      puVar9 = param_3 + 3;
      uVar10 = *puVar9;
      uVar2 = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)param_3 = *(undefined4 *)param_4;
      *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_4 + 4);
      param_3[1] = param_4[1];
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_4 + 2);
      *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)((long)param_4 + 0x14);
      uVar11 = *puVar6;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_4 + 4);
      *puVar9 = uVar11;
      *param_4 = uVar12;
      param_4[1] = uVar8;
      param_4[2] = uVar13;
      *(undefined4 *)(param_4 + 4) = uVar2;
      *puVar6 = uVar10;
      if (*(float *)(param_3 + 4) <= *(float *)(param_2 + 4)) {
        uVar4 = (ulong)(iVar3 + 2);
        goto LAB_00993740;
      }
      uVar12 = *param_2;
      uVar13 = param_2[2];
      *param_2 = 0xffffffffffffffff;
      param_2[2] = 0xffffffffffffffff;
      uVar8 = param_2[1];
      puVar6 = param_2 + 3;
      uVar10 = *puVar6;
      uVar2 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)param_2 = *(undefined4 *)param_3;
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
      param_2[1] = param_3[1];
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_3 + 2);
      *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_3 + 0x14);
      uVar11 = *puVar9;
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
      *puVar6 = uVar11;
      *param_3 = uVar12;
      param_3[1] = uVar8;
      param_3[2] = uVar13;
      *(undefined4 *)(param_3 + 4) = uVar2;
      *puVar9 = uVar10;
      if (*(float *)(param_2 + 4) <= *(float *)(param_1 + 4)) {
        uVar4 = (ulong)(iVar3 + 3);
        lVar7 = *(long *)(lVar7 + 0x28);
        goto joined_r0x00993734;
      }
      uVar2 = *(undefined4 *)(param_1 + 4);
      uVar10 = param_1[3];
      uVar12 = *param_1;
      uVar8 = param_1[1];
      uVar13 = param_1[2];
      *param_1 = 0xffffffffffffffff;
      param_1[2] = 0xffffffffffffffff;
      uVar1 = iVar3 + 4;
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
      param_1[1] = param_2[1];
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
      uVar11 = *puVar6;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
      param_1[3] = uVar11;
      *param_2 = uVar12;
      param_2[1] = uVar8;
      param_2[2] = uVar13;
      *(undefined4 *)(param_2 + 4) = uVar2;
      *puVar6 = uVar10;
      lVar7 = *(long *)(lVar7 + 0x28);
    }
    uVar4 = (ulong)uVar1;
  }
  else {
LAB_00993740:
    lVar7 = *(long *)(lVar7 + 0x28);
  }
joined_r0x00993734:
  if (lVar7 == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00993780  FUN_00993780  size=640

uint FUN_00993780(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  uint extraout_w9;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar2 = tpidr_el0;
  lVar7 = *(long *)(lVar2 + 0x28);
  uVar4 = 1;
  switch(((long)param_2 - (long)param_1 >> 3) * -0x3333333333333333) {
  case 0:
  case 1:
    break;
  case 2:
    if (*(float *)(param_2 + -1) <= *(float *)(param_1 + 4)) {
      uVar4 = 1;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 4);
      uVar10 = param_1[3];
      uVar17 = *param_1;
      uVar9 = param_1[1];
      uVar15 = param_1[2];
      *param_1 = 0xffffffffffffffff;
      param_1[2] = 0xffffffffffffffff;
      *(undefined4 *)param_1 = *(undefined4 *)(param_2 + -5);
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + -0x24);
      param_1[1] = param_2[-4];
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + -3);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + -0x14);
      uVar16 = param_2[-2];
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + -1);
      param_1[3] = uVar16;
      param_2[-5] = uVar17;
      param_2[-4] = uVar9;
      param_2[-3] = uVar15;
      *(undefined4 *)(param_2 + -1) = uVar1;
      param_2[-2] = uVar10;
      uVar4 = 1;
    }
    break;
  case 3:
    FUN_007b1518(param_1,param_1 + 5,param_2 + -5);
    uVar4 = 1;
    break;
  case 4:
    FUN_00993264(param_1,param_1 + 5,param_1 + 10,param_2 + -5);
    uVar4 = 1;
    break;
  case 5:
    FUN_00993498(param_1,param_1 + 5,param_1 + 10,param_1 + 0xf,param_2 + -5);
    uVar4 = 1;
    break;
  default:
    FUN_007b1518(param_1,param_1 + 5,param_1 + 10);
    uVar6 = extraout_w9;
    if (param_1 + 0xf != param_2) {
      lVar5 = 0;
      uVar6 = 0;
      puVar11 = param_1 + 0xf;
      puVar13 = param_1 + 10;
      do {
        puVar8 = puVar11;
        fVar14 = *(float *)(puVar8 + 4);
        if (*(float *)(puVar13 + 4) < fVar14) {
          uVar16 = *puVar8;
          uVar9 = puVar8[1];
          uVar17 = puVar8[2];
          uVar10 = puVar8[3];
          *puVar8 = 0xffffffffffffffff;
          puVar8[2] = 0xffffffffffffffff;
          lVar3 = lVar5;
          do {
            lVar12 = lVar3;
            *(undefined4 *)((long)param_1 + lVar12 + 0x78) =
                 *(undefined4 *)((long)param_1 + lVar12 + 0x50);
            *(undefined4 *)((long)param_1 + lVar12 + 0x7c) =
                 *(undefined4 *)((long)param_1 + lVar12 + 0x54);
            *(undefined8 *)((long)param_1 + lVar12 + 0x80) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x58);
            *(undefined4 *)((long)param_1 + lVar12 + 0x88) =
                 *(undefined4 *)((long)param_1 + lVar12 + 0x60);
            *(undefined4 *)((long)param_1 + lVar12 + 0x8c) =
                 *(undefined4 *)((long)param_1 + lVar12 + 100);
            *(undefined8 *)((long)param_1 + lVar12 + 0x50) = 0xffffffffffffffff;
            *(undefined8 *)((long)param_1 + lVar12 + 0x90) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x68);
            *(undefined8 *)((long)param_1 + lVar12 + 0x60) = 0xffffffffffffffff;
            *(undefined4 *)((long)param_1 + lVar12 + 0x98) =
                 *(undefined4 *)((long)param_1 + lVar12 + 0x70);
            puVar11 = param_1;
            if (lVar12 == -0x50) goto LAB_009938bc;
            lVar3 = lVar12 + -0x28;
          } while (*(float *)((long)param_1 + lVar12 + 0x48) < fVar14);
          puVar11 = (undefined8 *)((long)param_1 + lVar12 + 0x50);
LAB_009938bc:
          uVar6 = uVar6 + 1;
          *puVar11 = uVar16;
          puVar11[1] = uVar9;
          puVar11[2] = uVar17;
          *(undefined8 *)((long)param_1 + lVar12 + 0x68) = uVar10;
          *(float *)(puVar11 + 4) = fVar14;
          if (uVar6 == 8) {
            uVar4 = 0;
            uVar6 = (uint)(puVar8 + 5 == param_2);
            goto LAB_009939d0;
          }
        }
        lVar5 = lVar5 + 0x28;
        puVar11 = puVar8 + 5;
        puVar13 = puVar8;
      } while (puVar8 + 5 != param_2);
    }
    uVar4 = 1;
LAB_009939d0:
    uVar4 = uVar4 | uVar6;
  }
  if (*(long *)(lVar2 + 0x28) == lVar7) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00993a00  FUN_00993a00  size=272

void FUN_00993a00(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__src;
  undefined1 uVar3;
  void *__dest;
  ulong uVar4;
  size_t __n;
  undefined4 uVar5;
  undefined4 uVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 4) + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[2] - (long)__src >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 4);
  }
  uVar5 = *param_2;
  uVar6 = *param_3;
  uVar3 = *param_4;
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 4) * 0x10);
  puVar2[3] = 0;
  *puVar2 = uVar5;
  puVar2[1] = uVar6;
  *(undefined1 *)(puVar2 + 2) = uVar3;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 4;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x10);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00993b10  FUN_00993b10  size=52

void FUN_00993b10(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x28);
  *puVar1 = &PTR_FUN_0193aa90;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  return;
}


// ==== 00993b44  FUN_00993b44  size=32

void FUN_00993b44(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_0193aa90;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  param_2[3] = uVar1;
  param_2[2] = uVar3;
  param_2[1] = uVar2;
  return;
}


// ==== 00993b64  FUN_00993b64  size=304

void FUN_00993b64(long param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined *local_40 [2];
  undefined8 local_28;
  
  local_28 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar4 = *(long *)(param_1 + 8);
  iVar2 = (**(code **)(*(long *)(lVar4 + 0x2b0) + 0x38))(lVar4 + 0x2b0,&local_28);
  if (*(int *)(*(long *)(lVar4 + 0x360) + (long)iVar2 * 0xc0 + 0x90) == 1) {
    lVar4 = *(long *)(param_1 + 8);
    lVar1 = *(long *)(param_1 + 0x10);
    iVar2 = (**(code **)(*(long *)(lVar4 + 0x2b0) + 0x38))(lVar4 + 0x2b0,&local_28);
    if (*(char *)(*(long *)(lVar4 + 0x360) + (long)iVar2 * 0xc0 + 0x10) == '\0') {
      FUN_0191138c(local_40,"Attempted to access the value of an uninitialized optional object.");
      local_40[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00993c78 to 00993c7f has its CatchHandler @ 00993c80 */
      uVar6 = FUN_006be334(local_40);
                    /* catch() { ... } // from try @ 00993c78 with catch @ 00993c80 */
      FUN_01923760(local_40);
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar6);
    }
    lVar4 = *(long *)(lVar4 + 0x360) + (long)iVar2 * 0xc0;
    uVar6 = *(undefined8 *)(lVar1 + 0x10);
    uVar9 = *(undefined8 *)(lVar4 + 0x30);
    fVar5 = (float)uVar6 - (float)uVar9;
    fVar7 = (float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar9 >> 0x20);
    fVar8 = *(float *)(lVar1 + 0x18) - *(float *)(lVar4 + 0x38);
    fVar5 = SQRT(fVar5 * fVar5 + fVar8 + fVar8 * fVar7 * fVar7);
    if (fVar5 < **(float **)(param_1 + 0x18)) {
      **(float **)(param_1 + 0x18) = fVar5;
      puVar3 = *(undefined4 **)(param_1 + 0x20);
      *puVar3 = (undefined4)local_28;
      puVar3[1] = local_28._4_4_;
    }
  }
  return;
}


// ==== 00993c94  FUN_00993c94  size=72

long FUN_00993c94(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper18findSubmapWithPoseERKN10perception6mapper7VegaMapEN5OSSDK4UuidINS1_18MapperGraphNodeTagEEERKN6Sophus3SE3IfLi0EEEE4$_97"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper18findSubmapWithPoseERKN10perception6mapper7VegaMapEN5OSSDK4UuidINS1_18MapperGraphNodeTagEEERKN6Sophus3SE3IfLi0EEEE4$_97"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00993cdc  FUN_00993cdc  size=12

undefined ** FUN_00993cdc(void)

{
  return &PTR_PTR_0193aaf0;
}


// ==== 00993ce8  FUN_00993ce8  size=60

void FUN_00993ce8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x38);
  *puVar1 = &PTR_FUN_0193ab10;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  puVar1[6] = uVar6;
  puVar1[5] = uVar5;
  return;
}


// ==== 00993d24  FUN_00993d24  size=40

void FUN_00993d24(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  *param_2 = &PTR_FUN_0193ab10;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 8);
  param_2[6] = *(undefined8 *)(param_1 + 0x30);
  param_2[5] = uVar1;
  param_2[4] = uVar3;
  param_2[3] = uVar2;
  param_2[2] = uVar5;
  param_2[1] = uVar4;
  return;
}


// ==== 00993d4c  FUN_00993d4c  size=948

void FUN_00993d4c(long param_1,undefined8 *param_2)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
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
  undefined8 local_c0;
  int local_b8;
  int iStack_b4;
  undefined *local_b0 [2];
  
  local_c0 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar6 = *(long *)(param_1 + 8);
  iVar4 = (**(code **)(*(long *)(lVar6 + 0x2b0) + 0x38))(lVar6 + 0x2b0,&local_c0);
  if (*(int *)(*(long *)(lVar6 + 0x360) + (long)iVar4 * 0xc0 + 0x90) == 1) {
    lVar6 = *(long *)(param_1 + 8);
    iVar4 = (**(code **)(*(long *)(lVar6 + 0x2b0) + 0x38))(lVar6 + 0x2b0,&local_c0);
    puVar3 = PTR_DAT_0199a7d8;
    piVar7 = (int *)(*(long *)(lVar6 + 0x360) + (long)iVar4 * 0xc0 + 0x9c);
    if ((*PTR_DAT_0199a7f0 & 1) == 0) goto LAB_009940d8;
    while( true ) {
      local_b8 = *piVar7;
      iStack_b4 = piVar7[1];
      if ((local_b8 == *(int *)puVar3) && (iStack_b4 == *(int *)(puVar3 + 4))) break;
      lVar5 = *(long *)(param_1 + 8);
      pfVar1 = *(float **)(param_1 + 0x10);
      iVar4 = (**(code **)(*(long *)(lVar5 + 0x1e0) + 0x38))(lVar5 + 0x1e0,&local_b8);
      if (*(char *)(*(long *)(lVar5 + 0x290) + (long)iVar4 * 0x150 + 0x10) == '\0') {
        FUN_0191138c(local_b0,"Attempted to access the value of an uninitialized optional object.");
        local_b0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009940d0 to 009940d7 has its CatchHandler @ 00994100 */
        FUN_006be334(local_b0);
LAB_009940d8:
        iVar4 = FUN_0192134c(PTR_DAT_0199a7f0);
        if (iVar4 != 0) {
          *(undefined8 *)puVar3 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199a7f0);
        }
      }
      else {
        lVar5 = *(long *)(lVar5 + 0x290) + (long)iVar4 * 0x150;
        fVar21 = pfVar1[2];
        fVar20 = pfVar1[3];
        fVar8 = *(float *)(lVar5 + 0x20);
        fVar9 = *(float *)(lVar5 + 0x24);
        fVar18 = *pfVar1;
        fVar19 = pfVar1[1];
        fVar14 = *(float *)(lVar5 + 0x28);
        fVar11 = *(float *)(lVar5 + 0x2c);
        fVar24 = pfVar1[4];
        fVar25 = pfVar1[5];
        fVar10 = (fVar19 + fVar14 * (fVar11 + fVar18 * fVar20 * fVar8)) - fVar21 * fVar9;
        fVar17 = ((fVar20 * fVar11 - fVar18 * fVar8) - fVar9 * fVar19) - fVar14 * fVar21;
        fVar15 = (fVar8 + fVar21 * (fVar11 + fVar19 * fVar20 * fVar9)) - fVar14 * fVar18;
        fVar8 = (fVar18 + fVar9 * (fVar11 + fVar21 * fVar20 * fVar14)) - fVar19 * fVar8;
        fVar9 = fVar10 * fVar10;
        fVar11 = fVar15 * fVar15;
        auVar13._4_4_ = fVar11;
        auVar13._0_4_ = fVar9;
        auVar13._8_4_ = fVar8 * fVar8;
        auVar13._12_4_ = fVar17 * fVar17;
        auVar2._4_4_ = fVar11;
        auVar2._0_4_ = fVar9;
        auVar2._8_4_ = fVar8 * fVar8;
        auVar2._12_4_ = fVar17 * fVar17;
        auVar13 = NEON_ext(auVar13,auVar2,8,1);
        fVar9 = SQRT(fVar9 + fVar11 + auVar13._0_4_ + auVar13._4_4_);
        fVar10 = fVar10 / fVar9;
        fVar15 = fVar15 / fVar9;
        fVar8 = fVar8 / fVar9;
        fVar17 = fVar17 / fVar9;
        fVar11 = pfVar1[6];
        fVar23 = *(float *)(lVar5 + 0x34);
        fVar14 = *(float *)(lVar5 + 0x38);
        fVar22 = *(float *)(lVar5 + 0x30);
        fVar9 = fVar10 * fVar10 + fVar8 * fVar8 + fVar15 * fVar15;
        if (9.9999994e-11 <= fVar9) {
          if (1e-05 <= ABS(fVar17)) {
            fVar17 = atanf(SQRT(fVar9) / fVar17);
            fVar17 = fVar17 + fVar17;
          }
          else if (fVar17 <= 0.0) {
            fVar17 = -3.1415927;
          }
          else {
            fVar17 = 3.1415927;
          }
          fVar17 = fVar17 / SQRT(fVar9);
        }
        else {
          fVar17 = 2.0 / fVar17 + (fVar9 * -0.6666667) / (fVar17 * fVar17 * fVar17);
        }
        fVar9 = fVar19 * fVar14 - fVar21 * fVar23;
        fVar12 = fVar21 * fVar22 - fVar18 * fVar14;
        fVar16 = fVar18 * fVar23 - fVar19 * fVar22;
        fVar9 = fVar9 + fVar9;
        fVar12 = fVar12 + fVar12;
        fVar16 = fVar16 + fVar16;
        fVar11 = fVar11 + (fVar18 * fVar12 - fVar19 * fVar9) + fVar20 + fVar16 * fVar14;
        fVar25 = fVar25 + fVar20 + fVar12 * fVar23 + (fVar21 * fVar9 - fVar18 * fVar16);
        fVar24 = fVar24 + fVar20 + fVar9 * fVar22 + (fVar19 * fVar16 - fVar21 * fVar12);
        fVar9 = SQRT(fVar24 + fVar24 * (fVar25 + fVar25 * fVar11 * fVar11));
        if ((fVar9 < **(float **)(param_1 + 0x18)) &&
           (fVar8 = SQRT(fVar10 * fVar17 +
                         fVar10 * fVar17 *
                         (fVar15 * fVar17 + fVar15 * fVar17 * fVar8 * fVar17 * fVar8 * fVar17)),
           fVar8 < **(float **)(param_1 + 0x20))) {
          **(float **)(param_1 + 0x18) = fVar9;
          **(float **)(param_1 + 0x28) = fVar8;
          **(undefined1 **)(param_1 + 0x30) = 1;
        }
        piVar7 = (int *)(*(long *)(lVar6 + 0x238) + (long)*piVar7 * 8);
      }
    }
  }
  return;
}


// ==== 00994114  FUN_00994114  size=72

long FUN_00994114(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper43getClosestKeyrigDistanceWithAngleConstraintERKN10perception6mapper7VegaMapENS0_19VersionedHandleImplINS1_12GraphNodeSoAELb0EEERKN6Sophus3SE3IfLi0EEEfRfE4$_98"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper43getClosestKeyrigDistanceWithAngleConstraintERKN10perception6mapper7VegaMapENS0_19VersionedHandleImplINS1_12GraphNodeSoAELb0EEERKN6Sophus3SE3IfLi0EEEfRfE4$_98"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0099415c  FUN_0099415c  size=12

undefined ** FUN_0099415c(void)

{
  return &PTR_PTR_0193ab70;
}


// ==== 00994168  FUN_00994168  size=112

void FUN_00994168(undefined8 *param_1)

{
  *param_1 = 1000;
  FUN_009942a0(param_1 + 1,1000);
                    /* try { // try from 0099418c to 0099418f has its CatchHandler @ 00994284 */
  FUN_009942a0(param_1 + 0xb8,*param_1);
                    /* try { // try from 00994198 to 0099419b has its CatchHandler @ 00994264 */
  FUN_009942a0(param_1 + 0x16f,*param_1);
                    /* try { // try from 009941a8 to 009941ab has its CatchHandler @ 00994244 */
  FUN_009942a0(param_1 + 0x226,*param_1);
                    /* try { // try from 009941b8 to 009941bb has its CatchHandler @ 00994224 */
  FUN_009942a0(param_1 + 0x2dd,*param_1);
                    /* try { // try from 009941c8 to 009941cb has its CatchHandler @ 009941d8 */
  FUN_009942a0(param_1 + 0x394,*param_1);
  return;
}


// ==== 009942a0  FUN_009942a0  size=356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009942a0(undefined8 *param_1,ulong param_2)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *__dest;
  size_t __n;
  ulong uVar5;
  long lVar6;
  void *__src;
  
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *param_1 = DAT_004188b8;
  uVar4 = _UNK_0040fbd8;
  uVar3 = _DAT_0040fbd0;
  uVar5 = 5;
  lVar6 = 4;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 8) = 0x6fcbd068;
  param_1[0xb6] = 5;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  do {
    uVar2 = *(uint *)((long)param_1 + lVar6 * 4 + 0x30);
    *(uint *)((long)param_1 + uVar5 * 4 + 0x30) = (int)uVar5 + (uVar2 ^ uVar2 >> 0x1e) * 0x6c078965;
    lVar6 = param_1[0xb6];
    uVar5 = lVar6 + 1;
    param_1[0xb6] = uVar5;
  } while (uVar5 < 0x15f);
  uVar2 = (*(uint *)(param_1 + 0xb5) ^ *(uint *)(param_1 + 0x5d)) << 1;
  if ((int)(*(uint *)(param_1 + 0xb5) ^ *(uint *)(param_1 + 0x5d)) < 0) {
    uVar2 = uVar2 ^ 0x71dcf;
  }
  uVar2 = *(uint *)(param_1 + 6) & 0xfff80000 | uVar2 & 0x7ffff;
  *(uint *)(param_1 + 6) = uVar2;
  if (uVar2 == 0) {
    lVar6 = 0x34;
    do {
      if (lVar6 == 0x5ac) {
        *(undefined4 *)(param_1 + 6) = 0x80000000;
        break;
      }
      piVar1 = (int *)((long)param_1 + lVar6);
      lVar6 = lVar6 + 4;
    } while (*piVar1 == 0);
  }
  __src = (void *)param_1[3];
  if ((ulong)(param_1[5] - (long)__src >> 2) < param_2) {
    if (param_2 >> 0x3e != 0) {
                    /* try { // try from 009943f8 to 00994403 has its CatchHandler @ 00994404 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = param_1[4];
                    /* try { // try from 009943a0 to 009943a3 has its CatchHandler @ 00994404 */
    __dest = (void *)FUN_0068b3fc(param_2 << 2);
    __n = lVar6 - (long)__src;
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    param_1[3] = __dest;
    param_1[4] = (long)__dest + __n;
    param_1[5] = (void *)((long)__dest + param_2 * 4);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 00994424  FUN_00994424  size=124

void FUN_00994424(undefined8 param_1,void *param_2)

{
  void *pvVar1;
  
  if (param_2 != (void *)0x0) {
    pvVar1 = *(void **)((long)param_2 + 0x1cb8);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_2 + 0x1cc0) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)param_2 + 0x1700);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_2 + 0x1708) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)param_2 + 0x1148);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_2 + 0x1150) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)param_2 + 0xb90);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_2 + 0xb98) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)param_2 + 0x5d8);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_2 + 0x5e0) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)param_2 + 0x20);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_2 + 0x28) = pvVar1;
      free(pvVar1);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 009944a0  FUN_009944a0  size=68

void FUN_009944a0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x40);
  *puVar1 = &PTR_FUN_0193ab90;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[7] = uVar2;
  puVar1[6] = uVar5;
  puVar1[5] = uVar4;
  puVar1[4] = uVar7;
  puVar1[3] = uVar6;
  return;
}


// ==== 009944e4  FUN_009944e4  size=48

void FUN_009944e4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_2 = &PTR_FUN_0193ab90;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(param_1 + 8);
  param_2[7] = *(undefined8 *)(param_1 + 0x38);
  param_2[6] = uVar2;
  param_2[5] = uVar1;
  param_2[4] = uVar4;
  param_2[3] = uVar3;
  param_2[2] = uVar6;
  param_2[1] = uVar5;
  return;
}


// ==== 00994514  FUN_00994514  size=672

void FUN_00994514(long param_1,uint *param_2)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  int local_60 [2];
  uint local_58 [2];
  
  **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + 1;
  lVar9 = *(long *)(param_1 + 8);
  iVar3 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x30))(lVar9 + 0x5f0);
  **(int **)(param_1 + 0x18) =
       **(int **)(param_1 + 0x18) + *(int *)(*(long *)(lVar9 + 0x668) + (long)iVar3 * 0xb0 + 0x9c);
  lVar9 = *(long *)(param_1 + 8);
  iVar3 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x30))(lVar9 + 0x5f0,param_2);
  **(int **)(param_1 + 0x28) =
       **(int **)(param_1 + 0x28) + *(int *)(*(long *)(lVar9 + 0x668) + (long)iVar3 * 0xb0 + 0x98);
  lVar9 = *(long *)(param_1 + 8);
  iVar3 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x30))(lVar9 + 0x5f0,param_2);
  lVar11 = *(long *)(param_1 + 8);
  plVar10 = *(long **)(param_1 + 0x30);
  iVar3 = *(int *)(*(long *)(lVar9 + 0x668) + (long)iVar3 * 0xb0 + 0x98);
  iVar4 = (**(code **)(*(long *)(lVar11 + 0x5f0) + 0x30))(lVar11 + 0x5f0,param_2);
  uVar7 = (ulong)*(byte *)(*(long *)(lVar11 + 0x668) + (long)iVar4 * 0xb0 + 0xad);
  if (uVar7 < 3) {
    lVar9 = uVar7 * 4;
    iVar4 = *(int *)(*plVar10 + lVar9);
    if (iVar3 == 0) {
      iVar4 = iVar4 + 1;
    }
    *(int *)(*plVar10 + lVar9) = iVar4;
    lVar9 = *(long *)(param_1 + 8);
    local_58[0] = *param_2 & 0x7fffffff;
    iVar3 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x38))(lVar9 + 0x5f0,local_58);
    puVar2 = PTR_DAT_0199ad30;
    piVar12 = (int *)(*(long *)(lVar9 + 0x668) + (long)iVar3 * 0xb0 + 0x90);
    if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199ad28), iVar3 != 0)) {
      *(undefined4 *)puVar2 = 0xffffffff;
      FUN_01921464(PTR_DAT_0199ad28);
    }
    for (; *piVar12 != *(int *)puVar2;
        piVar12 = (int *)(*(long *)(lVar9 + 0x730) + (long)*piVar12 * 4)) {
      lVar11 = *(long *)(param_1 + 8);
      local_60[0] = *piVar12;
      iVar3 = (**(code **)(*(long *)(lVar11 + 0x6f0) + 0x38))(lVar11 + 0x6f0,local_60);
      lVar13 = *(long *)(lVar11 + 0x7a8);
      piVar1 = (int *)(lVar13 + (long)iVar3 * 8);
      uVar7 = (**(code **)(*(long *)(lVar11 + 0x540) + 0x30))(lVar11 + 0x540,piVar1);
      uVar5 = (uint)uVar7;
      if ((((-1 < (int)uVar5) && (uVar5 < *(uint *)(lVar11 + 0x57c))) &&
          ((*(ulong *)(*(long *)(lVar11 + 0x560) + (ulong)(uVar5 >> 6) * 8) >> (uVar7 & 0x3f) & 1)
           != 0)) &&
         (*(int *)(*(long *)(lVar11 + 0x580) + (long)*piVar1 * 4) ==
          *(int *)(lVar13 + (long)iVar3 * 8 + 4))) {
        **(int **)(param_1 + 0x20) = **(int **)(param_1 + 0x20) + 1;
      }
    }
    if (**(long **)(param_1 + 0x38) != 0) {
      lVar9 = *(long *)(param_1 + 8);
      uVar6 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x30))(lVar9 + 0x5f0,param_2);
      puVar8 = *(undefined8 **)(lVar9 + 0x660);
      if ((puVar8 != (undefined8 *)0x0) && (lVar9 = (**(code **)*puVar8)(puVar8,uVar6), lVar9 != 0))
      {
        FUN_00be6b54(**(undefined8 **)(param_1 + 0x38),lVar9);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 009947b4  FUN_009947b4  size=72

long FUN_009947b4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper20printContextToBufferERKN10perception6mapper14VegaMapContextERKNS1_7VegaMapERN3fmt2v819basic_memory_bufferIcLm500ENSt6__ndk19allocatorIcEEEEE4$_58"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper20printContextToBufferERKN10perception6mapper14VegaMapContextERKNS1_7VegaMapERN3fmt2v819basic_memory_bufferIcLm500ENSt6__ndk19allocatorIcEEEEE4$_58"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009947fc  FUN_009947fc  size=12

undefined ** FUN_009947fc(void)

{
  return &PTR_PTR_0193abf0;
}


// ==== 00994808  FUN_00994808  size=52

void FUN_00994808(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = &PTR_FUN_0193ac10;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 0099483c  FUN_0099483c  size=32

void FUN_0099483c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_0193ac10;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 0099485c  FUN_0099485c  size=216

void FUN_0099485c(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 local_28;
  
  local_28 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar2 = *(long *)(param_1 + 8);
  iVar1 = (**(code **)(*(long *)(lVar2 + 0x2b0) + 0x38))(lVar2 + 0x2b0,&local_28);
  lVar2 = **(long **)(param_1 + 0x18) +
          (long)*(int *)(*(long *)(lVar2 + 0x360) + (long)iVar1 * 0xc0 + 0x90) * 4;
  *(int *)(lVar2 + -4) = *(int *)(lVar2 + -4) + 1;
  lVar2 = *(long *)(param_1 + 8);
  iVar1 = (**(code **)(*(long *)(lVar2 + 0x2b0) + 0x38))(lVar2 + 0x2b0,&local_28);
  if (*(int *)(*(long *)(lVar2 + 0x360) + (long)iVar1 * 0xc0 + 0x90) == 1) {
    lVar2 = *(long *)(param_1 + 8);
    iVar1 = (**(code **)(*(long *)(lVar2 + 0x2b0) + 0x38))(lVar2 + 0x2b0,&local_28);
    **(int **)(param_1 + 0x10) =
         **(int **)(param_1 + 0x10) + *(int *)(*(long *)(lVar2 + 0x360) + (long)iVar1 * 0xc0 + 0xa4)
    ;
  }
  return;
}


// ==== 00994934  FUN_00994934  size=72

long FUN_00994934(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper20printContextToBufferERKN10perception6mapper14VegaMapContextERKNS1_7VegaMapERN3fmt2v819basic_memory_bufferIcLm500ENSt6__ndk19allocatorIcEEEEE4$_59"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper20printContextToBufferERKN10perception6mapper14VegaMapContextERKNS1_7VegaMapERN3fmt2v819basic_memory_bufferIcLm500ENSt6__ndk19allocatorIcEEEEE4$_59"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0099497c  FUN_0099497c  size=12

undefined ** FUN_0099497c(void)

{
  return &PTR_PTR_0193ac70;
}


// ==== 00994988  FUN_00994988  size=1340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00994988(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  float fVar25;
  undefined8 uVar24;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  
  if ((((*(char *)((long)param_1 + 0x29) == '\0') || (param_1[8] != 2)) || (param_1[9] != 2)) ||
     (*(uint *)(param_1 + 6) != param_3)) {
    uVar4 = param_3 & 0xff;
    *(undefined2 *)(param_1 + 5) = 0x100;
    *(byte *)((long)param_1 + 0x2b) = (byte)(uVar4 >> 2) & 1;
    *(byte *)((long)param_1 + 0x2c) = (byte)(uVar4 >> 3) & 1;
    *(uint *)(param_1 + 6) = param_3;
    param_1[9] = 2;
    param_1[8] = 2;
    *(byte *)((long)param_1 + 0x2d) = (byte)(uVar4 >> 4) & 1;
    *(byte *)((long)param_1 + 0x2e) = (byte)(uVar4 >> 5) & 1;
    param_1[10] = 2;
  }
  fVar16 = (float)*param_2;
  fVar17 = ABS(fVar16);
  fVar19 = ABS((float)((ulong)*param_2 >> 0x20));
  fVar20 = ABS((float)param_2[1]);
  fVar21 = ABS((float)((ulong)param_2[1] >> 0x20));
  auVar23._4_4_ = fVar19;
  auVar23._0_4_ = fVar17;
  auVar23._8_4_ = fVar20;
  auVar23._12_4_ = fVar21;
  auVar5._4_4_ = fVar19;
  auVar5._0_4_ = fVar17;
  auVar5._8_4_ = fVar20;
  auVar5._12_4_ = fVar21;
  auVar23 = NEON_ext(auVar23,auVar5,8,1);
  uVar22 = NEON_fmaxp(CONCAT44(fVar19,fVar17),auVar23._0_8_,4);
  uVar22 = NEON_fmaxp(uVar22,uVar22,4);
  fVar17 = 1.0;
  if ((float)uVar22 != 0.0) {
    fVar17 = (float)uVar22;
  }
  fVar16 = fVar16 / fVar17;
  *(float *)(param_1 + 0xc) = fVar16;
  *(float *)((long)param_1 + 100) = *(float *)((long)param_2 + 4) / fVar17;
  *(float *)(param_1 + 0xd) = *(float *)(param_2 + 1) / fVar17;
  fVar19 = *(float *)((long)param_2 + 0xc) / fVar17;
  *(float *)((long)param_1 + 0x6c) = fVar19;
  auVar23 = _DAT_00416a00;
  if (*(char *)((long)param_1 + 0x2b) != '\0') {
    param_1[1] = DAT_00416a00._8_8_;
    *param_1 = auVar23._0_8_;
  }
  auVar23 = _DAT_00416a00;
  if (*(char *)((long)param_1 + 0x2c) != '\0') {
    param_1[1] = DAT_00416a00._8_8_;
    *param_1 = auVar23._0_8_;
  }
  auVar23 = _DAT_00416a00;
  if (*(char *)((long)param_1 + 0x2d) != '\0') {
    param_1[3] = DAT_00416a00._8_8_;
    param_1[2] = auVar23._0_8_;
  }
  auVar23 = _DAT_00416a00;
  if (*(char *)((long)param_1 + 0x2e) != '\0') {
    param_1[3] = DAT_00416a00._8_8_;
    param_1[2] = auVar23._0_8_;
  }
  lVar7 = param_1[10];
  fVar16 = ABS(fVar16);
  fVar19 = ABS(fVar19);
  if (fVar19 <= fVar16) {
    fVar19 = fVar16;
  }
  do {
    if (lVar7 < 2) break;
    bVar6 = true;
    lVar14 = 100;
    lVar12 = 0x68;
    lVar10 = 1;
    do {
      puVar1 = param_1 + lVar10;
      lVar13 = 0;
      lVar7 = 0;
      lVar11 = 0x60;
      pfVar2 = (float *)((long)param_1 + lVar10 * 4 + 0x60);
      lVar9 = 0x60;
      lVar8 = lVar12;
      lVar15 = lVar14;
      do {
        fVar16 = fVar19 * 2.3841858e-07;
        if (fVar19 * 2.3841858e-07 <= 1.1754944e-38) {
          fVar16 = 1.1754944e-38;
        }
        if ((fVar16 < ABS(*(float *)((long)param_1 + lVar15))) ||
           (fVar20 = fVar19, fVar16 < ABS(*(float *)((long)param_1 + lVar8)))) {
          FUN_00994ec4(param_1 + 0xc,lVar10,lVar7,&local_78,&local_80);
          if (local_78 != 1.0 || fStack_74 != 0.0) {
            fVar16 = *pfVar2;
            pfVar3 = (float *)((long)param_1 + lVar11);
            fVar20 = *pfVar3;
            *pfVar2 = local_78 + fVar16 * fStack_74 * fVar20;
            *pfVar3 = local_78 * fVar20 - fStack_74 * fVar16;
            fVar16 = pfVar3[2];
            fVar20 = pfVar2[2];
            pfVar2[2] = local_78 + fVar20 * fStack_74 * fVar16;
            pfVar3[2] = local_78 * fVar16 - fStack_74 * fVar20;
          }
          if (((*(char *)((long)param_1 + 0x2b) != '\0') ||
              (*(char *)((long)param_1 + 0x2c) != '\0')) && (local_78 != 1.0 || fStack_74 != 0.0)) {
            fVar16 = (float)*(undefined8 *)((long)param_1 + lVar13);
            fVar20 = (float)((ulong)*(undefined8 *)((long)param_1 + lVar13) >> 0x20);
            fVar21 = (float)*puVar1;
            fVar25 = (float)((ulong)*puVar1 >> 0x20);
            *puVar1 = CONCAT44(fVar20 * fStack_74 + fVar25 * local_78,
                               fVar16 * fStack_74 + fVar21 * local_78);
            *(ulong *)((long)param_1 + lVar13) =
                 CONCAT44(fVar20 * local_78 - fVar25 * fStack_74,
                          fVar16 * local_78 - fVar21 * fStack_74);
          }
          if (fStack_7c != 0.0 || local_80 != 1.0) {
            uVar22 = param_1[lVar10 + 0xc];
            uVar24 = *(undefined8 *)((long)param_1 + lVar13 + 0x60);
            fVar16 = (float)uVar22;
            fVar20 = (float)((ulong)uVar22 >> 0x20);
            fVar21 = (float)uVar24;
            fVar25 = (float)((ulong)uVar24 >> 0x20);
            param_1[lVar10 + 0xc] =
                 CONCAT44(fVar20 * local_80 - fVar25 * fStack_7c,
                          fVar16 * local_80 - fVar21 * fStack_7c);
            *(ulong *)((long)param_1 + lVar13 + 0x60) =
                 CONCAT44(fVar25 * local_80 + fVar20 * fStack_7c,
                          fVar21 * local_80 + fVar16 * fStack_7c);
          }
          if (((*(char *)((long)param_1 + 0x2d) != '\0') ||
              (*(char *)((long)param_1 + 0x2e) != '\0')) && (fStack_7c != 0.0 || local_80 != 1.0)) {
            uVar24 = *(undefined8 *)((long)param_1 + lVar13 + 0x10);
            uVar22 = puVar1[2];
            fVar16 = (float)uVar22;
            fVar20 = (float)((ulong)uVar22 >> 0x20);
            fVar21 = (float)uVar24;
            fVar25 = (float)((ulong)uVar24 >> 0x20);
            puVar1[2] = CONCAT44(fVar20 * local_80 - fVar25 * fStack_7c,
                                 fVar16 * local_80 - fVar21 * fStack_7c);
            *(ulong *)((long)param_1 + lVar13 + 0x10) =
                 CONCAT44(fVar25 * local_80 + fVar20 * fStack_7c,
                          fVar21 * local_80 + fVar16 * fStack_7c);
          }
          bVar6 = false;
          fVar16 = ABS(*(float *)((long)param_1 + lVar10 * 0xc + 0x60));
          fVar20 = ABS(*(float *)((long)param_1 + lVar9));
          if (ABS(*(float *)((long)param_1 + lVar9)) <= fVar16) {
            fVar20 = fVar16;
          }
          if (fVar20 <= fVar19) {
            fVar20 = fVar19;
          }
        }
        fVar19 = fVar20;
        lVar7 = lVar7 + 1;
        lVar8 = lVar8 + 4;
        lVar9 = lVar9 + 0xc;
        lVar11 = lVar11 + 4;
        lVar13 = lVar13 + 8;
        lVar15 = lVar15 + 8;
      } while (lVar10 != lVar7);
      lVar7 = param_1[10];
      lVar10 = lVar10 + 1;
      lVar12 = lVar12 + 8;
      lVar14 = lVar14 + 4;
    } while (lVar10 < lVar7);
  } while (!bVar6);
  if (0 < lVar7) {
    lVar10 = 0;
    lVar12 = 0x60;
    do {
      fVar16 = *(float *)((long)param_1 + lVar12);
      *(float *)((long)param_1 + lVar10 * 4 + 0x20) = ABS(fVar16);
      if (*(char *)((long)param_1 + 0x2b) == '\0') {
        bVar6 = *(char *)((long)param_1 + 0x2c) != '\0';
      }
      else {
        bVar6 = true;
      }
      if ((fVar16 < 0.0) && (bVar6)) {
        param_1[lVar10] = CONCAT44(-(float)((ulong)param_1[lVar10] >> 0x20),-(float)param_1[lVar10])
        ;
      }
      lVar7 = param_1[10];
      lVar10 = lVar10 + 1;
      lVar12 = lVar12 + 0xc;
    } while (lVar10 < lVar7);
  }
  param_1[7] = lVar7;
  param_1[4] = CONCAT44((float)((ulong)param_1[4] >> 0x20) * fVar17,(float)param_1[4] * fVar17);
  if (0 < lVar7) {
    lVar12 = 0;
    lVar10 = (long)param_1 + 0x2c;
    lVar14 = -1;
    do {
      lVar8 = lVar7 - lVar12;
      if (lVar8 == 0) {
LAB_00994e90:
        param_1[7] = lVar12;
        break;
      }
      fVar17 = *(float *)((long)param_1 + (2 - lVar8) * 4 + 0x20);
      if (lVar8 < 2) {
        if (fVar17 == 0.0) goto LAB_00994e90;
      }
      else {
        lVar8 = 0;
        lVar9 = 0;
        fVar16 = fVar17;
        do {
          fVar19 = *(float *)(lVar10 + lVar7 * -4 + lVar8 * 4);
          if (fVar16 < fVar19) {
            lVar9 = lVar8 + 1;
          }
          lVar8 = lVar8 + 1;
          fVar20 = fVar19;
          if (fVar19 <= fVar16) {
            fVar19 = fVar16;
            fVar20 = fVar17;
          }
          fVar17 = fVar20;
          fVar16 = fVar19;
        } while (lVar7 + lVar14 != lVar8);
        if (fVar17 == 0.0) goto LAB_00994e90;
        if (lVar9 != 0) {
          lVar9 = lVar9 + lVar12;
          uVar18 = *(undefined4 *)((long)param_1 + lVar12 * 4 + 0x20);
          *(undefined4 *)((long)param_1 + lVar12 * 4 + 0x20) =
               *(undefined4 *)((long)param_1 + lVar9 * 4 + 0x20);
          *(undefined4 *)((long)param_1 + lVar9 * 4 + 0x20) = uVar18;
          if ((*(char *)((long)param_1 + 0x2b) != '\0') || (*(char *)((long)param_1 + 0x2c) != '\0')
             ) {
            uVar22 = param_1[lVar9];
            param_1[lVar9] = param_1[lVar12];
            param_1[lVar12] = uVar22;
          }
          if ((*(char *)((long)param_1 + 0x2d) != '\0') || (*(char *)((long)param_1 + 0x2e) != '\0')
             ) {
            uVar22 = param_1[lVar9 + 2];
            param_1[lVar9 + 2] = param_1[lVar12 + 2];
            param_1[lVar12 + 2] = uVar22;
          }
        }
      }
      lVar7 = param_1[10];
      lVar12 = lVar12 + 1;
      lVar14 = lVar14 + -1;
      lVar10 = lVar10 + 4;
    } while (lVar12 < lVar7);
  }
  *(undefined1 *)(param_1 + 5) = 1;
  return param_1;
}


// ==== 00994ec4  FUN_00994ec4  size=304

/* WARNING: Removing unreachable block (ram,0x00994f0c) */

void FUN_00994ec4(long param_1,long param_2,long param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = *(float *)(param_1 + (param_2 + param_3 * 2) * 4);
  fVar6 = *(float *)(param_1 + (param_3 + param_2 * 2) * 4);
  fVar4 = *(float *)(param_1 + param_2 * 0xc);
  fVar5 = *(float *)(param_1 + param_3 * 0xc);
  if (1.1754944e-38 <= ABS(fVar6 - fVar3)) {
    fVar2 = (fVar5 + fVar4) / (fVar6 - fVar3);
    fVar7 = SQRT(fVar2 + fVar2 * 1.0);
    fVar1 = 1.0 / fVar7;
    fVar2 = fVar2 / fVar7;
    if (fVar1 == 0.0) goto LAB_00994f38;
  }
  else {
    fVar2 = 1.0;
    fVar1 = 0.0;
LAB_00994f38:
    if (fVar2 == 1.0) goto LAB_00994f5c;
  }
  fVar7 = fVar1 * fVar3;
  fVar4 = fVar2 + fVar4 * fVar1 * fVar6;
  fVar3 = fVar2 + fVar3 * fVar1 * fVar5;
  fVar5 = fVar2 * fVar5 - fVar7;
LAB_00994f5c:
  fVar6 = ABS(fVar3);
  if (1.1754944e-38 <= fVar6 + fVar6) {
    fVar5 = (fVar4 - fVar5) / (fVar6 + fVar6);
    fVar4 = SQRT(fVar5 + fVar5 * 1.0);
    if (fVar5 <= 0.0) {
      fVar4 = -fVar4;
    }
    fVar4 = 1.0 / (fVar5 + fVar4);
    fVar5 = 1.0;
    if (fVar4 <= 0.0) {
      fVar5 = -1.0;
    }
    fVar7 = 1.0 / SQRT(fVar4 + fVar4 * 1.0);
    fVar3 = ABS(fVar4) * (fVar3 / fVar6) * -fVar5 * fVar7;
  }
  else {
    fVar3 = 0.0;
    fVar7 = 1.0;
  }
  *param_5 = fVar7;
  param_5[1] = fVar3;
  *param_4 = fVar2 + fVar7 * fVar1 * fVar3;
  param_4[1] = fVar1 * fVar7 - fVar2 * fVar3;
  return;
}


// ==== 00994ff4  FUN_00994ff4  size=144

void FUN_00994ff4(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00995084(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


