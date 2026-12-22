// module-cholmod part 13 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017edc50  cholmod_solve__FUN_017edc50  [source]
//   017f6ccc  cholmod_sparse__FUN_017f6ccc  [source]
//   017f6ef0  cholmod_sparse__FUN_017f6ef0  [neighbor]
//   017f7034  cholmod_sparse__FUN_017f7034  [source]
//   017f7154  cholmod_sparse__FUN_017f7154  [source]
//   017f9ce0  cholmod_super_solve__FUN_017f9ce0  [source]
//   017fa95c  cholmod_super_solve__FUN_017fa95c  [source]
//   017fb558  cholmod_super_symbolic__FUN_017fb558  [source]
//   018002ec  cholmod_transpose__FUN_018002ec  [source]

// ==== 017edc50  FUN_017edc50  size=7516

undefined8
FUN_017edc50(uint param_1,ulong *param_2,ulong *param_3,long param_4,undefined8 param_5,
            undefined8 *param_6,undefined8 param_7,undefined8 param_8,long param_9)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong *puVar6;
  long lVar7;
  int *piVar8;
  ulong *puVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  char *pcVar18;
  long lVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  undefined4 *puVar24;
  int iVar25;
  int iVar26;
  ulong uVar27;
  uint *puVar28;
  int *piVar29;
  ulong uVar30;
  undefined8 *puVar31;
  undefined4 *puVar32;
  ulong uVar33;
  ulong uVar34;
  int *piVar35;
  ulong uVar36;
  int iVar37;
  long lVar38;
  long lVar39;
  int iVar40;
  ulong uVar41;
  int iVar42;
  int *piVar43;
  int *piVar44;
  long lVar45;
  int iVar46;
  int *piVar47;
  int iVar48;
  ulong uVar49;
  int iVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  ulong local_140;
  ulong local_130;
  int *local_128;
  undefined4 local_120;
  uint uStack_11c;
  undefined4 local_118;
  uint uStack_114;
  long local_110 [3];
  undefined4 *puStack_f8;
  int *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long local_b8 [3];
  undefined4 *puStack_a0;
  int *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  if (param_9 == 0) {
    return 0;
  }
  if ((*(int *)(param_9 + 0x7a8) != 0) || (*(int *)(param_9 + 0x7ac) != 0)) {
    *(undefined4 *)(param_9 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_2 == (ulong *)0x0) {
    if (*(int *)(param_9 + 0x7b4) == -2) {
      return 0;
    }
    pcVar18 = "argument missing";
    uVar15 = 0x426;
LAB_017ede4c:
    FUN_017dc43c(0xfffffffc,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_solve.c",uVar15,
                 pcVar18,param_9);
    return 0;
  }
  if (param_3 == (ulong *)0x0) {
    if (*(int *)(param_9 + 0x7b4) == -2) {
      return 0;
    }
    pcVar18 = "argument missing";
    uVar15 = 0x427;
    goto LAB_017ede4c;
  }
  iVar26 = *(int *)((long)param_2 + 0xc4);
  if (((2 < iVar26 - 1U) || (param_2[8] == 0)) || ((iVar26 == 3 && (param_2[9] == 0)))) {
    if (*(int *)(param_9 + 0x7b4) == -2) {
      return 0;
    }
    pcVar18 = "invalid xtype";
    uVar15 = 0x428;
    goto LAB_017ede4c;
  }
  iVar48 = (int)param_3[6];
  if (((2 < iVar48 - 1U) || (param_3[4] == 0)) || ((iVar48 == 3 && (param_3[5] == 0)))) {
    if (*(int *)(param_9 + 0x7b4) == -2) {
      return 0;
    }
    pcVar18 = "invalid xtype";
    uVar15 = 0x429;
    goto LAB_017ede4c;
  }
  if (8 < param_1) {
    pcVar18 = "invalid system";
    uVar15 = 0x42c;
    goto LAB_017ede4c;
  }
  uVar49 = *param_2;
  iVar21 = (int)uVar49;
  if (((int)param_3[3] < iVar21) || ((int)*param_3 != iVar21)) {
    pcVar18 = "dimensions of L and B do not match";
    uVar15 = 0x437;
    goto LAB_017ede4c;
  }
  uVar27 = param_3[1];
  iVar25 = (int)uVar27;
  if (param_4 != 0) {
    if (iVar25 != 1) {
      pcVar18 = "Bset requires a single right-hand side";
      uVar15 = 0x43e;
      goto LAB_017ede4c;
    }
    if (iVar26 != iVar48) {
      pcVar18 = "Bset requires xtype of L and B to match";
      uVar15 = 0x443;
      goto LAB_017ede4c;
    }
  }
  local_128 = (int *)0x0;
  *(undefined4 *)(param_9 + 0x7b4) = 0;
  if ((param_1 < 9) && ((1 << (ulong)(param_1 & 0x1f) & 0x181U) != 0)) {
    if ((int)param_2[0x16] == 0) {
      local_128 = (int *)0x0;
    }
    else {
      local_128 = (int *)param_2[2];
    }
  }
  uVar20 = 2;
  if (*(int *)(param_9 + 0x80) != 0) {
    uVar20 = 3;
  }
  if (param_4 == 0) {
    if (param_1 - 7 < 2) {
      if ((int)param_3[6] == 1) {
        uVar20 = 1;
      }
    }
    else if ((*(int *)((long)param_2 + 0xc4) == 1) && ((int)param_3[6] == 1)) {
      uVar20 = 1;
    }
  }
  else {
    uVar20 = *(undefined4 *)((long)param_2 + 0xc4);
  }
  lVar45 = (long)iVar21;
  puVar6 = (ulong *)FUN_017dc350(param_5,lVar45,(long)iVar25,lVar45,uVar20,param_9);
  if (*(int *)(param_9 + 0x7b4) < 0) {
    return 0;
  }
  if (param_4 != 0) {
    if (((int)param_2[0x17] != 0) &&
       (FUN_017ddd54(1,1,0,0,0,param_2,param_9), *(int *)(param_9 + 0x7b4) < 0)) {
      return 0;
    }
    lVar7 = FUN_017dc350(param_7,1,lVar45,1,*(undefined4 *)((long)param_2 + 0xc4),param_9);
    if (*(int *)(param_9 + 0x7b4) < 0) {
      return 0;
    }
    local_130 = 0;
    if (((param_1 == 0 || param_1 == 7) && (local_128 != (int *)0x0)) &&
       (local_130 = param_2[4], local_130 == 0)) {
      local_130 = FUN_017e3300(lVar45,4,param_9);
      param_2[4] = local_130;
      if (*(int *)(param_9 + 0x7b4) < 0) {
        return 0;
      }
      if (0 < iVar21) {
        uVar27 = 0;
        do {
          *(int *)(local_130 + (long)local_128[uVar27] * 4) = (int)uVar27;
          uVar27 = uVar27 + 1;
        } while ((uVar49 & 0xffffffff) != uVar27);
        local_130 = param_2[4];
      }
    }
    piVar8 = (int *)*param_6;
    piVar10 = (int *)0x0;
    if (param_1 != 7) {
      piVar10 = local_128;
    }
    if (((piVar8 == (int *)0x0) || (*piVar8 != iVar21)) ||
       ((piVar8[2] != 1 || ((piVar8[4] < iVar21 || (piVar8[0x11] != 0)))))) {
      FUN_017f6ef0(param_6,param_9);
      piVar8 = (int *)FUN_017f6ccc(lVar45,1,lVar45,0,1,0,0,param_9);
      *param_6 = piVar8;
    }
    piVar8[0x14] = 0;
    piVar8[0x10] = 0;
    if (*(int *)(param_9 + 0x7b4) < 0) {
      return 0;
    }
    FUN_017da668(lVar45,(long)(iVar21 * 3),0,param_9);
    if (*(int *)(param_9 + 0x7b4) < 0) {
      return 0;
    }
    lVar23 = *(long *)(param_9 + 0x7a0);
    uVar20 = *(undefined4 *)(param_9 + 0x7b0);
    *(undefined4 *)(param_9 + 0x7b0) = 1;
    piVar44 = *(int **)(param_4 + 0x20);
    piVar47 = (int *)(lVar23 + lVar45 * 4);
    piVar43 = piVar47 + lVar45;
    if (*(int *)(param_4 + 0x54) == 0) {
      puVar28 = *(uint **)(param_4 + 0x28);
    }
    else {
      puVar28 = (uint *)(*(long *)(param_4 + 0x18) + 4);
    }
    uVar1 = *puVar28;
    uVar27 = (ulong)uVar1;
    local_b8[1] = 1;
    puStack_a0 = &local_118;
    local_78 = 0;
    uStack_70 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_68 = 0x100000000;
    local_118 = 0;
    if (0 < (int)uVar1) {
      uVar30 = uVar27;
      piVar29 = piVar44;
      piVar35 = piVar47;
      if (local_130 == 0) {
        if ((uVar1 < 8) ||
           ((piVar47 < piVar44 + uVar27 && (piVar44 < (int *)(lVar23 + (uVar27 + (long)iVar21) * 4))
            ))) {
          uVar30 = 0;
        }
        else {
          uVar30 = uVar27 & 0xfffffff8;
          piVar29 = piVar44 + 4;
          puVar31 = (undefined8 *)(lVar23 + (long)iVar21 * 4 + 0x10);
          uVar33 = uVar30;
          do {
            piVar35 = piVar29 + -2;
            uVar15 = *(undefined8 *)(piVar29 + -4);
            uVar52 = *(undefined8 *)(piVar29 + 2);
            uVar51 = *(undefined8 *)piVar29;
            piVar29 = piVar29 + 8;
            uVar33 = uVar33 - 8;
            puVar31[-1] = *(undefined8 *)piVar35;
            puVar31[-2] = uVar15;
            puVar31[1] = uVar52;
            *puVar31 = uVar51;
            puVar31 = puVar31 + 4;
          } while (uVar33 != 0);
          if (uVar30 == uVar27) goto LAB_017ee2c8;
        }
        lVar38 = uVar27 - uVar30;
        piVar29 = piVar44 + uVar30;
        piVar35 = (int *)(lVar23 + (uVar30 + (long)iVar21) * 4);
        do {
          lVar38 = lVar38 + -1;
          *piVar35 = *piVar29;
          piVar29 = piVar29 + 1;
          piVar35 = piVar35 + 1;
        } while (lVar38 != 0);
      }
      else {
        do {
          uVar30 = uVar30 - 1;
          *piVar35 = *(int *)(local_130 + (long)*piVar29 * 4);
          piVar29 = piVar29 + 1;
          piVar35 = piVar35 + 1;
        } while (uVar30 != 0);
      }
    }
LAB_017ee2c8:
    local_110[1] = 1;
    local_c0 = 0x100000000;
    puStack_f8 = &local_120;
    local_d0 = 0;
    uStack_c8 = 0;
    uStack_e8 = 0;
    local_e0 = 0;
    uStack_d8 = 0;
    local_120 = 0;
    uStack_11c = 0;
    uStack_114 = uVar1;
    local_110[0] = lVar45;
    local_110[2] = lVar45;
    local_f0 = piVar43;
    local_b8[0] = lVar45;
    local_b8[2] = lVar45;
    local_98 = piVar47;
    if (param_1 - 6 < 3) {
      local_120 = 0;
      uVar3 = local_120;
      local_120 = 0;
      uVar5 = uVar3;
      uStack_11c = uVar1;
      if (0 < (int)uVar1) {
        if ((uVar1 < 8) ||
           ((piVar43 < (int *)(lVar23 + (uVar27 + (long)iVar21) * 4) &&
            (piVar47 < (int *)(lVar23 + (uVar27 + ((long)(uVar49 << 0x20) >> 0x1f)) * 4))))) {
          uVar49 = 0;
        }
        else {
          uVar49 = uVar27 & 0xfffffff8;
          puVar31 = (undefined8 *)(lVar23 + (long)iVar21 * 4 + 0x10);
          puVar13 = (undefined8 *)(lVar23 + (long)iVar21 * 8 + 0x10);
          uVar30 = uVar49;
          do {
            puVar11 = puVar31 + -1;
            uVar15 = puVar31[-2];
            uVar52 = puVar31[1];
            uVar51 = *puVar31;
            puVar31 = puVar31 + 4;
            uVar30 = uVar30 - 8;
            puVar13[-1] = *puVar11;
            puVar13[-2] = uVar15;
            puVar13[1] = uVar52;
            *puVar13 = uVar51;
            puVar13 = puVar13 + 4;
          } while (uVar30 != 0);
          uVar5 = local_120;
          if (uVar49 == uVar27) goto LAB_017ee384;
        }
        lVar45 = uVar27 - uVar49;
        puVar24 = (undefined4 *)(lVar23 + (uVar49 + (long)iVar21) * 4);
        puVar32 = (undefined4 *)(lVar23 + (uVar49 + (long)iVar21 * 2) * 4);
        do {
          lVar45 = lVar45 + -1;
          *puVar32 = *puVar24;
          puVar24 = puVar24 + 1;
          puVar32 = puVar32 + 1;
          uVar5 = uVar3;
        } while (lVar45 != 0);
      }
    }
    else {
      uVar15 = FUN_017e8aac(local_b8,param_2,local_110,param_9);
      uVar5 = local_120;
      if ((int)uVar15 == 0) {
        *(undefined4 *)(param_9 + 0x7b0) = uVar20;
        return uVar15;
      }
    }
LAB_017ee384:
    local_120 = uVar5;
    uVar4 = uStack_11c;
    iVar26 = *(int *)((long)param_2 + 0xc4);
    lVar45 = *(long *)(lVar7 + 0x20);
    lVar23 = *(long *)(lVar7 + 0x28);
    if (iVar26 == 1) {
      if (0 < (int)uStack_11c) {
        uVar49 = (ulong)uStack_11c;
        piVar29 = piVar43;
        do {
          uVar49 = uVar49 - 1;
          *(undefined8 *)(lVar45 + (long)*piVar29 * 8) = 0;
          piVar29 = piVar29 + 1;
        } while (uVar49 != 0);
      }
    }
    else if (iVar26 == 2) {
      if (0 < (int)uStack_11c) {
        uVar49 = (ulong)uStack_11c;
        piVar29 = piVar43;
        do {
          uVar49 = uVar49 - 1;
          puVar31 = (undefined8 *)(lVar45 + (long)*piVar29 * 0x10);
          *puVar31 = 0;
          puVar31[1] = 0;
          piVar29 = piVar29 + 1;
        } while (uVar49 != 0);
      }
    }
    else {
      if (iVar26 != 3) goto LAB_017ee438;
      if (0 < (int)uStack_11c) {
        uVar49 = (ulong)uStack_11c;
        piVar29 = piVar43;
        do {
          iVar26 = *piVar29;
          uVar49 = uVar49 - 1;
          *(undefined8 *)(lVar45 + (long)iVar26 * 8) = 0;
          *(undefined8 *)(lVar23 + (long)iVar26 * 8) = 0;
          piVar29 = piVar29 + 1;
        } while (uVar49 != 0);
      }
    }
    iVar26 = *(int *)((long)param_2 + 0xc4);
LAB_017ee438:
    uVar49 = param_3[4];
    if (iVar26 == 1) {
      if (0 < (int)uVar1) {
        do {
          uVar27 = uVar27 - 1;
          *(undefined8 *)(lVar45 + (long)*piVar47 * 8) =
               *(undefined8 *)(uVar49 + (long)*piVar44 * 8);
          piVar44 = piVar44 + 1;
          piVar47 = piVar47 + 1;
        } while (uVar27 != 0);
      }
    }
    else if (iVar26 == 2) {
      if (0 < (int)uVar1) {
        do {
          iVar26 = *piVar44;
          iVar48 = *piVar47;
          uVar27 = uVar27 - 1;
          *(undefined8 *)(lVar45 + (long)iVar48 * 0x10) =
               *(undefined8 *)(uVar49 + (long)iVar26 * 0x10);
          *(undefined8 *)(lVar45 + (long)(int)(iVar48 << 1 | 1) * 8) =
               *(undefined8 *)(uVar49 + (long)(int)(iVar26 << 1 | 1) * 8);
          piVar44 = piVar44 + 1;
          piVar47 = piVar47 + 1;
        } while (uVar27 != 0);
      }
    }
    else if ((iVar26 == 3) && (0 < (int)uVar1)) {
      uVar30 = param_3[5];
      do {
        iVar26 = *piVar44;
        iVar48 = *piVar47;
        uVar27 = uVar27 - 1;
        *(undefined8 *)(lVar45 + (long)iVar48 * 8) = *(undefined8 *)(uVar49 + (long)iVar26 * 8);
        *(undefined8 *)(lVar23 + (long)iVar48 * 8) = *(undefined8 *)(uVar30 + (long)iVar26 * 8);
        piVar44 = piVar44 + 1;
        piVar47 = piVar47 + 1;
      } while (uVar27 != 0);
    }
    if (1 < param_1 - 7) {
      iVar26 = *(int *)((long)param_2 + 0xc4);
      if (iVar26 == 3) {
        FUN_017f1864(param_1,param_2,lVar7,piVar43,uStack_11c);
      }
      else if (iVar26 == 2) {
        FUN_017f1228(param_1,param_2,lVar7,piVar43,uStack_11c);
      }
      else if (iVar26 == 1) {
        FUN_017ef9ac(param_1,param_2,lVar7,piVar43,uStack_11c);
      }
    }
    iVar26 = *(int *)((long)param_2 + 0xc4);
    uVar49 = puVar6[4];
    puVar24 = *(undefined4 **)(piVar8 + 6);
    piVar8 = *(int **)(piVar8 + 8);
    if (iVar26 == 1) {
      if (0 < (int)uVar4) {
        uVar27 = (ulong)uVar4;
        if (piVar10 == (int *)0x0) {
          do {
            iVar26 = *piVar43;
            uVar27 = uVar27 - 1;
            lVar7 = (long)iVar26 * 8;
            *(undefined8 *)(uVar49 + lVar7) = *(undefined8 *)(lVar45 + lVar7);
            *piVar8 = iVar26;
            piVar8 = piVar8 + 1;
            piVar43 = piVar43 + 1;
          } while (uVar27 != 0);
        }
        else {
          do {
            uVar27 = uVar27 - 1;
            iVar26 = piVar10[*piVar43];
            *(undefined8 *)(uVar49 + (long)iVar26 * 8) =
                 *(undefined8 *)(lVar45 + (long)*piVar43 * 8);
            *piVar8 = iVar26;
            piVar8 = piVar8 + 1;
            piVar43 = piVar43 + 1;
          } while (uVar27 != 0);
        }
      }
    }
    else if (iVar26 == 2) {
      if (0 < (int)uVar4) {
        uVar27 = (ulong)uVar4;
        if (piVar10 == (int *)0x0) {
          do {
            iVar26 = *piVar43;
            uVar27 = uVar27 - 1;
            uVar30 = -(ulong)((uint)(iVar26 << 1) >> 0x1f) & 0xfffffff800000000 |
                     (ulong)(iVar26 << 1 | 1) << 3;
            *(undefined8 *)(uVar49 + (long)iVar26 * 0x10) =
                 *(undefined8 *)(lVar45 + (long)iVar26 * 0x10);
            *(undefined8 *)(uVar49 + uVar30) = *(undefined8 *)(lVar45 + uVar30);
            *piVar8 = iVar26;
            piVar8 = piVar8 + 1;
            piVar43 = piVar43 + 1;
          } while (uVar27 != 0);
        }
        else {
          do {
            iVar26 = *piVar43;
            uVar27 = uVar27 - 1;
            iVar48 = piVar10[iVar26];
            *(undefined8 *)(uVar49 + (long)iVar48 * 0x10) =
                 *(undefined8 *)(lVar45 + (long)iVar26 * 0x10);
            *(undefined8 *)(uVar49 + (long)(int)(iVar48 << 1 | 1) * 8) =
                 *(undefined8 *)(lVar45 + (long)(int)(iVar26 << 1 | 1) * 8);
            *piVar8 = iVar48;
            piVar8 = piVar8 + 1;
            piVar43 = piVar43 + 1;
          } while (uVar27 != 0);
        }
      }
    }
    else if ((iVar26 == 3) && (0 < (int)uVar4)) {
      uVar30 = puVar6[5];
      uVar27 = (ulong)uVar4;
      if (piVar10 == (int *)0x0) {
        do {
          iVar26 = *piVar43;
          uVar27 = uVar27 - 1;
          lVar7 = (long)iVar26 * 8;
          *(undefined8 *)(uVar49 + lVar7) = *(undefined8 *)(lVar45 + lVar7);
          *(undefined8 *)(uVar30 + lVar7) = *(undefined8 *)(lVar23 + lVar7);
          *piVar8 = iVar26;
          piVar8 = piVar8 + 1;
          piVar43 = piVar43 + 1;
        } while (uVar27 != 0);
      }
      else {
        do {
          uVar27 = uVar27 - 1;
          iVar26 = piVar10[*piVar43];
          lVar7 = (long)*piVar43 * 8;
          lVar38 = (long)iVar26 * 8;
          *(undefined8 *)(uVar49 + lVar38) = *(undefined8 *)(lVar45 + lVar7);
          *(undefined8 *)(uVar30 + lVar38) = *(undefined8 *)(lVar23 + lVar7);
          *piVar8 = iVar26;
          piVar8 = piVar8 + 1;
          piVar43 = piVar43 + 1;
        } while (uVar27 != 0);
      }
    }
    *puVar24 = 0;
    puVar24[1] = uVar4;
    *(undefined4 *)(param_9 + 0x7b0) = uVar20;
    return 1;
  }
  if (param_1 == 7) {
    FUN_017f1ed0(param_3,local_128,uVar27,puVar6);
    return 1;
  }
  puVar9 = param_3;
  if (param_1 == 8) goto switchD_017ee70c_default;
  if ((int)param_2[0x17] == 0) {
    if (*(int *)((long)param_2 + 0xc4) == 1) {
      if ((int)param_3[6] == 1) {
        uVar49 = 4;
        if (3 < iVar25) {
          uVar49 = uVar27 & 0xffffffff;
        }
        local_140 = 4;
      }
      else {
        local_140 = 1;
        uVar49 = 2;
      }
    }
    else {
      uVar49 = 1;
      local_140 = 1;
    }
    puVar9 = (ulong *)FUN_017dc350(param_7,uVar49,lVar45,uVar49,*(int *)((long)param_2 + 0xc4),
                                   param_9);
    if (*(int *)(param_9 + 0x7b4) < 0) {
      return 0;
    }
    if (iVar25 < 1) {
      return 1;
    }
    iVar26 = 0;
    lVar7 = 0;
    iVar48 = 0;
    iVar21 = (int)local_140;
    lVar45 = 0;
    uVar49 = local_140;
    do {
      iVar37 = (int)param_3[1];
      iVar46 = (int)puVar9[6];
      lVar23 = lVar45 + local_140;
      iVar42 = (int)lVar23;
      iVar2 = iVar42;
      if (iVar37 <= iVar42) {
        iVar2 = iVar37;
      }
      uVar1 = iVar2 - (int)lVar45;
      uVar27 = *param_3 & 0xffffffff;
      uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
      iVar22 = (int)*param_3;
      iVar50 = (int)uVar49;
      if (iVar46 == 1) {
        iVar40 = (int)param_3[3];
        uVar49 = param_3[4];
        uVar30 = param_3[5];
        iVar46 = 1;
        if ((int)param_3[6] != 1) {
          iVar46 = 2;
        }
        *puVar9 = (ulong)(iVar46 * uVar1);
        puVar9[1] = (long)iVar22;
        puVar9[3] = (ulong)(iVar46 * uVar1);
        iVar46 = (int)param_3[6];
        uVar33 = puVar9[4];
        if (iVar46 == 1) {
          if ((0 < iVar22) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
            lVar39 = (long)iVar40;
            if (local_128 == (int *)0x0) {
              iVar2 = iVar50;
              if (iVar37 <= iVar50) {
                iVar2 = iVar37;
              }
              puVar31 = (undefined8 *)(uVar49 + lVar7 * lVar39);
              iVar37 = 0;
              lVar16 = lVar45;
              do {
                puVar13 = (undefined8 *)(uVar33 + (long)iVar37 * 8);
                uVar49 = uVar27;
                puVar11 = puVar31;
                do {
                  uVar49 = uVar49 - 1;
                  *puVar13 = *puVar11;
                  puVar13 = puVar13 + (iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU));
                  puVar11 = puVar11 + 1;
                } while (uVar49 != 0);
                lVar16 = lVar16 + 1;
                iVar37 = iVar37 + 1;
                puVar31 = puVar31 + lVar39;
              } while (lVar16 != lVar38);
            }
            else {
              iVar2 = iVar50;
              if (iVar37 <= iVar50) {
                iVar2 = iVar37;
              }
              iVar37 = 0;
              lVar16 = lVar45;
              do {
                puVar31 = (undefined8 *)(uVar33 + (long)iVar37 * 8);
                piVar10 = local_128;
                uVar30 = uVar27;
                do {
                  uVar30 = uVar30 - 1;
                  *puVar31 = *(undefined8 *)(uVar49 + (lVar16 * lVar39 + (long)*piVar10) * 8);
                  puVar31 = puVar31 + (iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU));
                  piVar10 = piVar10 + 1;
                } while (uVar30 != 0);
                lVar16 = lVar16 + 1;
                iVar37 = iVar37 + 1;
              } while (lVar16 != lVar38);
            }
          }
        }
        else if (iVar46 == 2) {
          if ((0 < iVar22) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
            if (local_128 == (int *)0x0) {
              iVar2 = iVar50;
              if (iVar37 <= iVar50) {
                iVar2 = iVar37;
              }
              iVar22 = iVar26 * iVar40;
              iVar37 = iVar22 + 1;
              iVar46 = 0;
              lVar39 = lVar45;
              do {
                puVar31 = (undefined8 *)(uVar33 + 8 + (long)iVar46 * 8);
                puVar13 = (undefined8 *)(uVar49 + (long)iVar37 * 8);
                puVar11 = (undefined8 *)(uVar49 + (long)iVar22 * 8);
                uVar30 = uVar27;
                do {
                  uVar30 = uVar30 - 1;
                  puVar31[-1] = *puVar11;
                  *puVar31 = *puVar13;
                  puVar31 = puVar31 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                  puVar13 = puVar13 + 2;
                  puVar11 = puVar11 + 2;
                } while (uVar30 != 0);
                lVar39 = lVar39 + 1;
                iVar46 = iVar46 + 2;
                iVar37 = iVar37 + iVar40 * 2;
                iVar22 = iVar22 + iVar40 * 2;
              } while (lVar39 != lVar38);
            }
            else {
              iVar2 = iVar50;
              if (iVar37 <= iVar50) {
                iVar2 = iVar37;
              }
              iVar37 = 0;
              lVar39 = lVar45;
              do {
                puVar31 = (undefined8 *)(uVar33 + 8 + (long)iVar37 * 8);
                piVar10 = local_128;
                uVar30 = uVar27;
                do {
                  uVar30 = uVar30 - 1;
                  iVar46 = *piVar10 + (int)lVar39 * iVar40;
                  puVar31[-1] = *(undefined8 *)(uVar49 + (long)(iVar46 * 2) * 8);
                  *puVar31 = *(undefined8 *)(uVar49 + ((long)iVar46 << 4 | 8U));
                  puVar31 = puVar31 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                  piVar10 = piVar10 + 1;
                } while (uVar30 != 0);
                lVar39 = lVar39 + 1;
                iVar37 = iVar37 + 2;
              } while (lVar39 != lVar38);
            }
          }
        }
        else if (((iVar46 == 3) && (0 < iVar22)) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
          lVar39 = (long)iVar40;
          if (local_128 == (int *)0x0) {
            iVar2 = iVar50;
            if (iVar37 <= iVar50) {
              iVar2 = iVar37;
            }
            puVar31 = (undefined8 *)(uVar49 + lVar7 * lVar39);
            puVar13 = (undefined8 *)(uVar30 + lVar7 * lVar39);
            iVar37 = 0;
            lVar16 = lVar45;
            do {
              puVar11 = (undefined8 *)(uVar33 + 8 + (long)iVar37 * 8);
              puVar12 = puVar13;
              puVar14 = puVar31;
              uVar49 = uVar27;
              do {
                uVar49 = uVar49 - 1;
                puVar11[-1] = *puVar14;
                *puVar11 = *puVar12;
                puVar11 = puVar11 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU))
                                    * 2;
                puVar12 = puVar12 + 1;
                puVar14 = puVar14 + 1;
              } while (uVar49 != 0);
              lVar16 = lVar16 + 1;
              puVar31 = puVar31 + lVar39;
              iVar37 = iVar37 + 2;
              puVar13 = puVar13 + lVar39;
            } while (lVar16 != lVar38);
          }
          else {
            iVar2 = iVar50;
            if (iVar37 <= iVar50) {
              iVar2 = iVar37;
            }
            iVar37 = 0;
            lVar16 = lVar45;
            do {
              puVar31 = (undefined8 *)(uVar33 + 8 + (long)iVar37 * 8);
              piVar10 = local_128;
              uVar36 = uVar27;
              do {
                uVar36 = uVar36 - 1;
                lVar19 = (lVar16 * lVar39 + (long)*piVar10) * 8;
                puVar31[-1] = *(undefined8 *)(uVar49 + lVar19);
                *puVar31 = *(undefined8 *)(uVar30 + lVar19);
                puVar31 = puVar31 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU))
                                    * 2;
                piVar10 = piVar10 + 1;
              } while (uVar36 != 0);
              lVar16 = lVar16 + 1;
              iVar37 = iVar37 + 2;
            } while (lVar16 != lVar38);
          }
        }
      }
      else {
        iVar40 = (int)param_3[3];
        uVar49 = param_3[4];
        uVar33 = param_3[5];
        uVar30 = puVar9[4];
        uVar36 = puVar9[5];
        *puVar9 = (ulong)uVar1;
        puVar9[1] = (long)iVar22;
        puVar9[3] = (ulong)uVar1;
        if (iVar46 == 2) {
          iVar46 = (int)param_3[6];
          if (iVar46 == 1) {
            if ((0 < iVar22) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
              lVar39 = (long)iVar40;
              if (local_128 == (int *)0x0) {
                iVar2 = iVar50;
                if (iVar37 <= iVar50) {
                  iVar2 = iVar37;
                }
                puVar31 = (undefined8 *)(uVar49 + lVar7 * lVar39);
                iVar37 = 0;
                lVar16 = lVar45;
                do {
                  puVar13 = (undefined8 *)(uVar30 + 8 + (long)iVar37 * 8);
                  uVar49 = uVar27;
                  puVar11 = puVar31;
                  do {
                    uVar15 = *puVar11;
                    *puVar13 = 0;
                    uVar49 = uVar49 - 1;
                    puVar13[-1] = uVar15;
                    puVar13 = puVar13 + (ulong)(iVar2 + iVar48 &
                                               (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                    puVar11 = puVar11 + 1;
                  } while (uVar49 != 0);
                  lVar16 = lVar16 + 1;
                  iVar37 = iVar37 + 2;
                  puVar31 = puVar31 + lVar39;
                } while (lVar16 != lVar38);
              }
              else {
                iVar2 = iVar50;
                if (iVar37 <= iVar50) {
                  iVar2 = iVar37;
                }
                iVar37 = 0;
                lVar16 = lVar45;
                do {
                  puVar31 = (undefined8 *)(uVar30 + 8 + (long)iVar37 * 8);
                  piVar10 = local_128;
                  uVar33 = uVar27;
                  do {
                    uVar33 = uVar33 - 1;
                    uVar15 = *(undefined8 *)(uVar49 + (lVar16 * lVar39 + (long)*piVar10) * 8);
                    *puVar31 = 0;
                    puVar31[-1] = uVar15;
                    puVar31 = puVar31 + (ulong)(iVar2 + iVar48 &
                                               (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                    piVar10 = piVar10 + 1;
                  } while (uVar33 != 0);
                  lVar16 = lVar16 + 1;
                  iVar37 = iVar37 + 2;
                } while (lVar16 != lVar38);
              }
            }
          }
          else if (iVar46 == 2) {
            if ((0 < iVar22) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
              if (local_128 == (int *)0x0) {
                iVar2 = iVar50;
                if (iVar37 <= iVar50) {
                  iVar2 = iVar37;
                }
                iVar22 = iVar26 * iVar40;
                iVar37 = iVar22 + 1;
                iVar46 = 0;
                lVar39 = lVar45;
                do {
                  puVar31 = (undefined8 *)(uVar30 + 8 + (long)iVar46 * 8);
                  puVar13 = (undefined8 *)(uVar49 + (long)iVar37 * 8);
                  puVar11 = (undefined8 *)(uVar49 + (long)iVar22 * 8);
                  uVar33 = uVar27;
                  do {
                    uVar33 = uVar33 - 1;
                    puVar31[-1] = *puVar11;
                    *puVar31 = *puVar13;
                    puVar31 = puVar31 + (ulong)(iVar2 + iVar48 &
                                               (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                    puVar13 = puVar13 + 2;
                    puVar11 = puVar11 + 2;
                  } while (uVar33 != 0);
                  lVar39 = lVar39 + 1;
                  iVar46 = iVar46 + 2;
                  iVar37 = iVar37 + iVar40 * 2;
                  iVar22 = iVar22 + iVar40 * 2;
                } while (lVar39 != lVar38);
              }
              else {
                iVar2 = iVar50;
                if (iVar37 <= iVar50) {
                  iVar2 = iVar37;
                }
                iVar37 = 0;
                lVar39 = lVar45;
                do {
                  puVar31 = (undefined8 *)(uVar30 + 8 + (long)iVar37 * 8);
                  piVar10 = local_128;
                  uVar33 = uVar27;
                  do {
                    uVar33 = uVar33 - 1;
                    iVar46 = *piVar10 + (int)lVar39 * iVar40;
                    puVar31[-1] = *(undefined8 *)(uVar49 + (long)(iVar46 * 2) * 8);
                    *puVar31 = *(undefined8 *)(uVar49 + ((long)iVar46 << 4 | 8U));
                    puVar31 = puVar31 + (ulong)(iVar2 + iVar48 &
                                               (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                    piVar10 = piVar10 + 1;
                  } while (uVar33 != 0);
                  lVar39 = lVar39 + 1;
                  iVar37 = iVar37 + 2;
                } while (lVar39 != lVar38);
              }
            }
          }
          else if (((iVar46 == 3) && (0 < iVar22)) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
            lVar39 = (long)iVar40;
            if (local_128 == (int *)0x0) {
              iVar2 = iVar50;
              if (iVar37 <= iVar50) {
                iVar2 = iVar37;
              }
              puVar31 = (undefined8 *)(uVar49 + lVar7 * lVar39);
              puVar13 = (undefined8 *)(uVar33 + lVar7 * lVar39);
              iVar37 = 0;
              lVar16 = lVar45;
              do {
                puVar11 = (undefined8 *)(uVar30 + 8 + (long)iVar37 * 8);
                puVar12 = puVar13;
                puVar14 = puVar31;
                uVar49 = uVar27;
                do {
                  uVar49 = uVar49 - 1;
                  puVar11[-1] = *puVar14;
                  *puVar11 = *puVar12;
                  puVar11 = puVar11 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                  puVar12 = puVar12 + 1;
                  puVar14 = puVar14 + 1;
                } while (uVar49 != 0);
                lVar16 = lVar16 + 1;
                puVar31 = puVar31 + lVar39;
                iVar37 = iVar37 + 2;
                puVar13 = puVar13 + lVar39;
              } while (lVar16 != lVar38);
            }
            else {
              iVar2 = iVar50;
              if (iVar37 <= iVar50) {
                iVar2 = iVar37;
              }
              iVar37 = 0;
              lVar16 = lVar45;
              do {
                puVar31 = (undefined8 *)(uVar30 + 8 + (long)iVar37 * 8);
                piVar10 = local_128;
                uVar36 = uVar27;
                do {
                  uVar36 = uVar36 - 1;
                  lVar19 = (lVar16 * lVar39 + (long)*piVar10) * 8;
                  puVar31[-1] = *(undefined8 *)(uVar49 + lVar19);
                  *puVar31 = *(undefined8 *)(uVar33 + lVar19);
                  puVar31 = puVar31 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                  piVar10 = piVar10 + 1;
                } while (uVar36 != 0);
                lVar16 = lVar16 + 1;
                iVar37 = iVar37 + 2;
              } while (lVar16 != lVar38);
            }
          }
        }
        else if (iVar46 == 3) {
          iVar46 = (int)param_3[6];
          if (iVar46 == 1) {
            if ((0 < iVar22) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
              lVar39 = (long)iVar40;
              if (local_128 == (int *)0x0) {
                iVar2 = iVar50;
                if (iVar37 <= iVar50) {
                  iVar2 = iVar37;
                }
                puVar31 = (undefined8 *)(uVar49 + lVar7 * lVar39);
                uVar49 = 0;
                lVar16 = lVar45;
                do {
                  uVar33 = -(uVar49 >> 0x1f) & 0xfffffff800000000 | uVar49 << 3;
                  puVar13 = puVar31;
                  uVar34 = uVar27;
                  do {
                    uVar34 = uVar34 - 1;
                    *(undefined8 *)(uVar30 + uVar33) = *puVar13;
                    *(undefined8 *)(uVar36 + uVar33) = 0;
                    uVar33 = uVar33 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 8;
                    puVar13 = puVar13 + 1;
                  } while (uVar34 != 0);
                  lVar16 = lVar16 + 1;
                  uVar49 = (ulong)((int)uVar49 + 1);
                  puVar31 = puVar31 + lVar39;
                } while (lVar16 != lVar38);
              }
              else {
                iVar2 = iVar50;
                if (iVar37 <= iVar50) {
                  iVar2 = iVar37;
                }
                uVar33 = 0;
                lVar16 = lVar45;
                do {
                  uVar34 = -(uVar33 >> 0x1f) & 0xfffffff800000000 | uVar33 << 3;
                  piVar10 = local_128;
                  uVar41 = uVar27;
                  do {
                    uVar41 = uVar41 - 1;
                    *(undefined8 *)(uVar30 + uVar34) =
                         *(undefined8 *)(uVar49 + (lVar16 * lVar39 + (long)*piVar10) * 8);
                    *(undefined8 *)(uVar36 + uVar34) = 0;
                    uVar34 = uVar34 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 8;
                    piVar10 = piVar10 + 1;
                  } while (uVar41 != 0);
                  lVar16 = lVar16 + 1;
                  uVar33 = (ulong)((int)uVar33 + 1);
                } while (lVar16 != lVar38);
              }
            }
          }
          else if (iVar46 == 2) {
            if ((0 < iVar22) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
              if (local_128 == (int *)0x0) {
                iVar2 = iVar50;
                if (iVar37 <= iVar50) {
                  iVar2 = iVar37;
                }
                iVar46 = iVar26 * iVar40;
                iVar37 = iVar46 + 1;
                uVar33 = 0;
                lVar39 = lVar45;
                do {
                  uVar34 = -(uVar33 >> 0x1f) & 0xfffffff800000000 | uVar33 << 3;
                  puVar31 = (undefined8 *)(uVar49 + (long)iVar37 * 8);
                  puVar13 = (undefined8 *)(uVar49 + (long)iVar46 * 8);
                  uVar41 = uVar27;
                  do {
                    uVar41 = uVar41 - 1;
                    *(undefined8 *)(uVar30 + uVar34) = *puVar13;
                    *(undefined8 *)(uVar36 + uVar34) = *puVar31;
                    uVar34 = uVar34 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 8;
                    puVar31 = puVar31 + 2;
                    puVar13 = puVar13 + 2;
                  } while (uVar41 != 0);
                  lVar39 = lVar39 + 1;
                  uVar33 = (ulong)((int)uVar33 + 1);
                  iVar37 = iVar37 + iVar40 * 2;
                  iVar46 = iVar46 + iVar40 * 2;
                } while (lVar39 != lVar38);
              }
              else {
                iVar2 = iVar50;
                if (iVar37 <= iVar50) {
                  iVar2 = iVar37;
                }
                uVar33 = 0;
                lVar39 = lVar45;
                do {
                  uVar34 = -(uVar33 >> 0x1f) & 0xfffffff800000000 | uVar33 << 3;
                  piVar10 = local_128;
                  uVar41 = uVar27;
                  do {
                    uVar41 = uVar41 - 1;
                    iVar37 = *piVar10 + (int)lVar39 * iVar40;
                    *(undefined8 *)(uVar30 + uVar34) =
                         *(undefined8 *)(uVar49 + (long)(iVar37 * 2) * 8);
                    *(undefined8 *)(uVar36 + uVar34) =
                         *(undefined8 *)(uVar49 + ((long)iVar37 << 4 | 8U));
                    uVar34 = uVar34 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 8;
                    piVar10 = piVar10 + 1;
                  } while (uVar41 != 0);
                  lVar39 = lVar39 + 1;
                  uVar33 = (ulong)((int)uVar33 + 1);
                } while (lVar39 != lVar38);
              }
            }
          }
          else if (((iVar46 == 3) && (0 < iVar22)) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
            lVar39 = (long)iVar40;
            if (local_128 == (int *)0x0) {
              iVar2 = iVar50;
              if (iVar37 <= iVar50) {
                iVar2 = iVar37;
              }
              puVar31 = (undefined8 *)(uVar33 + lVar7 * lVar39);
              puVar13 = (undefined8 *)(uVar49 + lVar7 * lVar39);
              uVar49 = 0;
              lVar16 = lVar45;
              do {
                uVar33 = -(uVar49 >> 0x1f) & 0xfffffff800000000 | uVar49 << 3;
                puVar11 = puVar13;
                puVar12 = puVar31;
                uVar34 = uVar27;
                do {
                  uVar34 = uVar34 - 1;
                  *(undefined8 *)(uVar30 + uVar33) = *puVar11;
                  *(undefined8 *)(uVar36 + uVar33) = *puVar12;
                  uVar33 = uVar33 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU))
                                    * 8;
                  puVar11 = puVar11 + 1;
                  puVar12 = puVar12 + 1;
                } while (uVar34 != 0);
                lVar16 = lVar16 + 1;
                uVar49 = (ulong)((int)uVar49 + 1);
                puVar31 = puVar31 + lVar39;
                puVar13 = puVar13 + lVar39;
              } while (lVar16 != lVar38);
            }
            else {
              iVar2 = iVar50;
              if (iVar37 <= iVar50) {
                iVar2 = iVar37;
              }
              uVar34 = 0;
              lVar16 = lVar45;
              do {
                uVar41 = -(uVar34 >> 0x1f) & 0xfffffff800000000 | uVar34 << 3;
                piVar10 = local_128;
                uVar17 = uVar27;
                do {
                  uVar17 = uVar17 - 1;
                  lVar19 = (lVar16 * lVar39 + (long)*piVar10) * 8;
                  *(undefined8 *)(uVar30 + uVar41) = *(undefined8 *)(uVar49 + lVar19);
                  *(undefined8 *)(uVar36 + uVar41) = *(undefined8 *)(uVar33 + lVar19);
                  uVar41 = uVar41 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU))
                                    * 8;
                  piVar10 = piVar10 + 1;
                } while (uVar17 != 0);
                lVar16 = lVar16 + 1;
                uVar34 = (ulong)((int)uVar34 + 1);
              } while (lVar16 != lVar38);
            }
          }
        }
      }
      iVar2 = *(int *)((long)param_2 + 0xc4);
      if (iVar2 == 3) {
        FUN_017f1864(param_1,param_2,puVar9,0,0);
      }
      else if (iVar2 == 2) {
        FUN_017f1228(param_1,param_2,puVar9,0,0);
      }
      else if (iVar2 == 1) {
        FUN_017ef9ac(param_1,param_2,puVar9,0,0);
      }
      iVar37 = (int)puVar9[6];
      uVar30 = puVar9[4];
      iVar46 = (int)puVar6[1];
      iVar22 = (int)puVar6[3];
      uVar49 = puVar6[4];
      uVar27 = puVar6[5];
      iVar2 = iVar42;
      if (iVar46 <= iVar42) {
        iVar2 = iVar46;
      }
      uVar33 = *puVar6 & 0xffffffff;
      iVar40 = (int)*puVar6;
      if (iVar37 == 3) {
        uVar36 = puVar9[5];
        if ((int)puVar6[6] == 2) {
          if ((0 < iVar40) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
            if (local_128 == (int *)0x0) {
              iVar2 = iVar50;
              if (iVar46 <= iVar50) {
                iVar2 = iVar46;
              }
              iVar46 = iVar26 * iVar22;
              iVar37 = iVar46 + 1;
              uVar27 = 0;
              do {
                uVar34 = -(uVar27 >> 0x1f) & 0xfffffff800000000 | uVar27 << 3;
                puVar31 = (undefined8 *)(uVar49 + (long)iVar37 * 8);
                puVar13 = (undefined8 *)(uVar49 + (long)iVar46 * 8);
                uVar41 = uVar33;
                do {
                  uVar41 = uVar41 - 1;
                  *puVar13 = *(undefined8 *)(uVar30 + uVar34);
                  puVar11 = (undefined8 *)(uVar36 + uVar34);
                  uVar34 = uVar34 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU))
                                    * 8;
                  *puVar31 = *puVar11;
                  puVar31 = puVar31 + 2;
                  puVar13 = puVar13 + 2;
                } while (uVar41 != 0);
                lVar45 = lVar45 + 1;
                uVar27 = (ulong)((int)uVar27 + 1);
                iVar37 = iVar37 + iVar22 * 2;
                iVar46 = iVar46 + iVar22 * 2;
              } while (lVar45 != lVar38);
            }
            else {
              iVar2 = iVar50;
              if (iVar46 <= iVar50) {
                iVar2 = iVar46;
              }
              uVar27 = 0;
              do {
                uVar34 = -(uVar27 >> 0x1f) & 0xfffffff800000000 | uVar27 << 3;
                piVar10 = local_128;
                uVar41 = uVar33;
                do {
                  uVar41 = uVar41 - 1;
                  iVar37 = *piVar10 + (int)lVar45 * iVar22;
                  *(undefined8 *)(uVar49 + (long)(iVar37 * 2) * 8) =
                       *(undefined8 *)(uVar30 + uVar34);
                  puVar31 = (undefined8 *)(uVar36 + uVar34);
                  uVar34 = uVar34 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU))
                                    * 8;
                  *(undefined8 *)(uVar49 + ((long)iVar37 << 4 | 8U)) = *puVar31;
                  piVar10 = piVar10 + 1;
                } while (uVar41 != 0);
                lVar45 = lVar45 + 1;
                uVar27 = (ulong)((int)uVar27 + 1);
              } while (lVar45 != lVar38);
            }
          }
        }
        else if ((((int)puVar6[6] == 3) && (0 < iVar40)) && (lVar38 = (long)iVar2, lVar45 < lVar38))
        {
          lVar39 = (long)iVar22;
          if (local_128 == (int *)0x0) {
            iVar2 = iVar50;
            if (iVar46 <= iVar50) {
              iVar2 = iVar46;
            }
            puVar31 = (undefined8 *)(uVar27 + lVar7 * lVar39);
            puVar13 = (undefined8 *)(uVar49 + lVar7 * lVar39);
            uVar49 = 0;
            do {
              uVar27 = -(uVar49 >> 0x1f) & 0xfffffff800000000 | uVar49 << 3;
              puVar11 = puVar13;
              puVar12 = puVar31;
              uVar34 = uVar33;
              do {
                uVar34 = uVar34 - 1;
                *puVar11 = *(undefined8 *)(uVar30 + uVar27);
                puVar14 = (undefined8 *)(uVar36 + uVar27);
                uVar27 = uVar27 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) *
                                  8;
                *puVar12 = *puVar14;
                puVar11 = puVar11 + 1;
                puVar12 = puVar12 + 1;
              } while (uVar34 != 0);
              lVar45 = lVar45 + 1;
              uVar49 = (ulong)((int)uVar49 + 1);
              puVar31 = puVar31 + lVar39;
              puVar13 = puVar13 + lVar39;
            } while (lVar45 != lVar38);
          }
          else {
            iVar2 = iVar50;
            if (iVar46 <= iVar50) {
              iVar2 = iVar46;
            }
            uVar34 = 0;
            do {
              uVar41 = -(uVar34 >> 0x1f) & 0xfffffff800000000 | uVar34 << 3;
              piVar10 = local_128;
              uVar17 = uVar33;
              do {
                uVar17 = uVar17 - 1;
                lVar16 = (lVar45 * lVar39 + (long)*piVar10) * 8;
                *(undefined8 *)(uVar49 + lVar16) = *(undefined8 *)(uVar30 + uVar41);
                puVar31 = (undefined8 *)(uVar36 + uVar41);
                uVar41 = uVar41 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) *
                                  8;
                *(undefined8 *)(uVar27 + lVar16) = *puVar31;
                piVar10 = piVar10 + 1;
              } while (uVar17 != 0);
              lVar45 = lVar45 + 1;
              uVar34 = (ulong)((int)uVar34 + 1);
            } while (lVar45 != lVar38);
          }
        }
      }
      else if (iVar37 == 2) {
        if ((int)puVar6[6] == 2) {
          if ((0 < iVar40) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
            if (local_128 == (int *)0x0) {
              iVar2 = iVar50;
              if (iVar46 <= iVar50) {
                iVar2 = iVar46;
              }
              iVar40 = iVar26 * iVar22;
              iVar37 = iVar40 + 1;
              iVar46 = 0;
              do {
                puVar31 = (undefined8 *)(uVar30 + 8 + (long)iVar46 * 8);
                puVar13 = (undefined8 *)(uVar49 + (long)iVar37 * 8);
                puVar11 = (undefined8 *)(uVar49 + (long)iVar40 * 8);
                uVar27 = uVar33;
                do {
                  uVar27 = uVar27 - 1;
                  *puVar11 = puVar31[-1];
                  uVar15 = *puVar31;
                  puVar31 = puVar31 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                  *puVar13 = uVar15;
                  puVar13 = puVar13 + 2;
                  puVar11 = puVar11 + 2;
                } while (uVar27 != 0);
                lVar45 = lVar45 + 1;
                iVar46 = iVar46 + 2;
                iVar37 = iVar37 + iVar22 * 2;
                iVar40 = iVar40 + iVar22 * 2;
              } while (lVar45 != lVar38);
            }
            else {
              iVar2 = iVar50;
              if (iVar46 <= iVar50) {
                iVar2 = iVar46;
              }
              iVar37 = 0;
              do {
                puVar31 = (undefined8 *)(uVar30 + 8 + (long)iVar37 * 8);
                uVar27 = uVar33;
                piVar10 = local_128;
                do {
                  uVar27 = uVar27 - 1;
                  iVar46 = *piVar10 + (int)lVar45 * iVar22;
                  *(undefined8 *)(uVar49 + (long)(iVar46 * 2) * 8) = puVar31[-1];
                  uVar15 = *puVar31;
                  puVar31 = puVar31 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                  *(undefined8 *)(uVar49 + ((long)iVar46 << 4 | 8U)) = uVar15;
                  piVar10 = piVar10 + 1;
                } while (uVar27 != 0);
                lVar45 = lVar45 + 1;
                iVar37 = iVar37 + 2;
              } while (lVar45 != lVar38);
            }
          }
        }
        else if ((((int)puVar6[6] == 3) && (0 < iVar40)) && (lVar38 = (long)iVar2, lVar45 < lVar38))
        {
          lVar39 = (long)iVar22;
          if (local_128 == (int *)0x0) {
            iVar2 = iVar50;
            if (iVar46 <= iVar50) {
              iVar2 = iVar46;
            }
            puVar31 = (undefined8 *)(uVar49 + lVar7 * lVar39);
            puVar13 = (undefined8 *)(uVar27 + lVar7 * lVar39);
            iVar37 = 0;
            do {
              puVar11 = (undefined8 *)(uVar30 + 8 + (long)iVar37 * 8);
              puVar12 = puVar31;
              uVar49 = uVar33;
              puVar14 = puVar13;
              do {
                uVar49 = uVar49 - 1;
                *puVar12 = puVar11[-1];
                uVar15 = *puVar11;
                puVar11 = puVar11 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU))
                                    * 2;
                *puVar14 = uVar15;
                puVar12 = puVar12 + 1;
                puVar14 = puVar14 + 1;
              } while (uVar49 != 0);
              lVar45 = lVar45 + 1;
              puVar31 = puVar31 + lVar39;
              iVar37 = iVar37 + 2;
              puVar13 = puVar13 + lVar39;
            } while (lVar45 != lVar38);
          }
          else {
            iVar2 = iVar50;
            if (iVar46 <= iVar50) {
              iVar2 = iVar46;
            }
            iVar37 = 0;
            do {
              puVar31 = (undefined8 *)(uVar30 + 8 + (long)iVar37 * 8);
              piVar10 = local_128;
              uVar36 = uVar33;
              do {
                uVar36 = uVar36 - 1;
                lVar16 = (lVar45 * lVar39 + (long)*piVar10) * 8;
                *(undefined8 *)(uVar49 + lVar16) = puVar31[-1];
                uVar15 = *puVar31;
                puVar31 = puVar31 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU))
                                    * 2;
                *(undefined8 *)(uVar27 + lVar16) = uVar15;
                piVar10 = piVar10 + 1;
              } while (uVar36 != 0);
              lVar45 = lVar45 + 1;
              iVar37 = iVar37 + 2;
            } while (lVar45 != lVar38);
          }
        }
      }
      else if (iVar37 == 1) {
        iVar37 = (int)puVar6[6];
        if (iVar37 == 1) {
          if ((0 < iVar40) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
            lVar39 = (long)iVar22;
            if (local_128 == (int *)0x0) {
              iVar2 = iVar50;
              if (iVar46 <= iVar50) {
                iVar2 = iVar46;
              }
              puVar31 = (undefined8 *)(uVar49 + lVar7 * lVar39);
              iVar37 = 0;
              do {
                puVar13 = (undefined8 *)(uVar30 + (long)iVar37 * 8);
                puVar11 = puVar31;
                uVar49 = uVar33;
                do {
                  uVar15 = *puVar13;
                  uVar49 = uVar49 - 1;
                  puVar13 = puVar13 + (iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU));
                  *puVar11 = uVar15;
                  puVar11 = puVar11 + 1;
                } while (uVar49 != 0);
                lVar45 = lVar45 + 1;
                iVar37 = iVar37 + 1;
                puVar31 = puVar31 + lVar39;
              } while (lVar45 != lVar38);
            }
            else {
              iVar2 = iVar50;
              if (iVar46 <= iVar50) {
                iVar2 = iVar46;
              }
              iVar37 = 0;
              do {
                puVar31 = (undefined8 *)(uVar30 + (long)iVar37 * 8);
                uVar27 = uVar33;
                piVar10 = local_128;
                do {
                  uVar15 = *puVar31;
                  uVar27 = uVar27 - 1;
                  puVar31 = puVar31 + (iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU));
                  *(undefined8 *)(uVar49 + (lVar45 * lVar39 + (long)*piVar10) * 8) = uVar15;
                  piVar10 = piVar10 + 1;
                } while (uVar27 != 0);
                lVar45 = lVar45 + 1;
                iVar37 = iVar37 + 1;
              } while (lVar45 != lVar38);
            }
          }
        }
        else if (iVar37 == 2) {
          if ((0 < iVar40) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
            if (local_128 == (int *)0x0) {
              iVar2 = iVar50;
              if (iVar46 <= iVar50) {
                iVar2 = iVar46;
              }
              iVar40 = iVar26 * iVar22;
              iVar37 = iVar40 + 1;
              iVar46 = 0;
              do {
                puVar31 = (undefined8 *)(uVar30 + 8 + (long)iVar46 * 8);
                puVar13 = (undefined8 *)(uVar49 + (long)iVar37 * 8);
                puVar11 = (undefined8 *)(uVar49 + (long)iVar40 * 8);
                uVar27 = uVar33;
                do {
                  uVar27 = uVar27 - 1;
                  *puVar11 = puVar31[-1];
                  uVar15 = *puVar31;
                  puVar31 = puVar31 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                  *puVar13 = uVar15;
                  puVar13 = puVar13 + 2;
                  puVar11 = puVar11 + 2;
                } while (uVar27 != 0);
                lVar45 = lVar45 + 1;
                iVar46 = iVar46 + 2;
                iVar37 = iVar37 + iVar22 * 2;
                iVar40 = iVar40 + iVar22 * 2;
              } while (lVar45 != lVar38);
            }
            else {
              iVar2 = iVar50;
              if (iVar46 <= iVar50) {
                iVar2 = iVar46;
              }
              iVar37 = 0;
              do {
                puVar31 = (undefined8 *)(uVar30 + 8 + (long)iVar37 * 8);
                uVar27 = uVar33;
                piVar10 = local_128;
                do {
                  uVar27 = uVar27 - 1;
                  iVar46 = *piVar10 + (int)lVar45 * iVar22;
                  *(undefined8 *)(uVar49 + (long)(iVar46 * 2) * 8) = puVar31[-1];
                  uVar15 = *puVar31;
                  puVar31 = puVar31 + (ulong)(iVar2 + iVar48 &
                                             (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU)) * 2;
                  *(undefined8 *)(uVar49 + ((long)iVar46 << 4 | 8U)) = uVar15;
                  piVar10 = piVar10 + 1;
                } while (uVar27 != 0);
                lVar45 = lVar45 + 1;
                iVar37 = iVar37 + 2;
              } while (lVar45 != lVar38);
            }
          }
        }
        else if (((iVar37 == 3) && (0 < iVar40)) && (lVar38 = (long)iVar2, lVar45 < lVar38)) {
          lVar39 = (long)iVar22;
          if (local_128 == (int *)0x0) {
            iVar2 = iVar50;
            if (iVar46 <= iVar50) {
              iVar2 = iVar46;
            }
            puVar31 = (undefined8 *)(uVar49 + lVar7 * lVar39);
            puVar13 = (undefined8 *)(uVar27 + lVar7 * lVar39);
            iVar37 = 0;
            do {
              puVar11 = (undefined8 *)(uVar30 + 8 + (long)iVar37 * 8);
              puVar12 = puVar31;
              uVar49 = uVar33;
              puVar14 = puVar13;
              do {
                uVar49 = uVar49 - 1;
                *puVar12 = puVar11[-1];
                uVar15 = *puVar11;
                puVar11 = puVar11 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU))
                                    * 2;
                *puVar14 = uVar15;
                puVar12 = puVar12 + 1;
                puVar14 = puVar14 + 1;
              } while (uVar49 != 0);
              lVar45 = lVar45 + 1;
              puVar31 = puVar31 + lVar39;
              iVar37 = iVar37 + 2;
              puVar13 = puVar13 + lVar39;
            } while (lVar45 != lVar38);
          }
          else {
            iVar2 = iVar50;
            if (iVar46 <= iVar50) {
              iVar2 = iVar46;
            }
            iVar37 = 0;
            do {
              puVar31 = (undefined8 *)(uVar30 + 8 + (long)iVar37 * 8);
              piVar10 = local_128;
              uVar36 = uVar33;
              do {
                uVar36 = uVar36 - 1;
                lVar16 = (lVar45 * lVar39 + (long)*piVar10) * 8;
                *(undefined8 *)(uVar49 + lVar16) = puVar31[-1];
                uVar15 = *puVar31;
                puVar31 = puVar31 + (ulong)(iVar2 + iVar48 & (iVar2 + iVar48 >> 0x1f ^ 0xffffffffU))
                                    * 2;
                *(undefined8 *)(uVar27 + lVar16) = uVar15;
                piVar10 = piVar10 + 1;
              } while (uVar36 != 0);
              lVar45 = lVar45 + 1;
              iVar37 = iVar37 + 2;
            } while (lVar45 != lVar38);
          }
        }
      }
      uVar49 = (ulong)(uint)(iVar50 + iVar21);
      iVar48 = iVar48 - iVar21;
      lVar7 = lVar7 + local_140 * 8;
      iVar26 = iVar26 + iVar21 * 2;
      lVar45 = lVar23;
    } while (iVar42 < iVar25);
    return 1;
  }
  lVar7 = 1;
  *(undefined4 *)(param_9 + 0x81c) = 1;
  if ((*(int *)((long)param_2 + 0xc4) == 1) && (lVar7 = 1, (int)param_3[6] != 1)) {
    lVar7 = 2;
  }
  lVar7 = (long)(((uVar27 & 0xffffffff) << 0x20) * lVar7) >> 0x20;
  puVar9 = (ulong *)FUN_017dc350(param_7,lVar45,lVar7,lVar45,*(int *)((long)param_2 + 0xc4),param_9)
  ;
  uVar15 = FUN_017dc350(param_8,lVar7,param_2[0x11],lVar7,*(undefined4 *)((long)param_2 + 0xc4),
                        param_9);
  if (*(int *)(param_9 + 0x7b4) < 0) {
    return 0;
  }
  FUN_017f1ed0(param_3,local_128,uVar27,puVar9);
  if (param_1 < 2) {
    FUN_017f9ce0(param_2,puVar9,uVar15,param_9);
switchD_017ee70c_caseD_3:
    FUN_017fa95c(param_2,puVar9,uVar15,param_9);
  }
  else {
    switch(param_1) {
    case 2:
    case 4:
      FUN_017f9ce0(param_2,puVar9,uVar15,param_9);
      break;
    case 3:
    case 5:
      goto switchD_017ee70c_caseD_3;
    }
  }
switchD_017ee70c_default:
  FUN_017f2c34(puVar9,local_128,uVar27,puVar6);
  return 1;
}


// ==== 017f6ccc  FUN_017f6ccc  size=548

ulong * FUN_017f6ccc(ulong param_1,ulong param_2,ulong param_3,undefined4 param_4,int param_5,
                    int param_6,uint param_7,long param_8)

{
  size_t __n;
  undefined8 uVar1;
  ulong *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  int local_64;
  undefined8 local_60;
  ulong *local_58;
  
  local_64 = 1;
  if (param_8 != 0) {
    if ((*(int *)(param_8 + 0x7a8) != 0) || (*(int *)(param_8 + 0x7ac) != 0)) {
      *(undefined4 *)(param_8 + 0x7b4) = 0xfffffffc;
      return (ulong *)0x0;
    }
    if ((param_1 == param_2) || (param_6 == 0)) {
      if (param_7 < 4) {
        FUN_017e3270(param_2,2,&local_64);
        if (((param_2 | param_1 | param_3) >> 0x1f == 0) && (local_64 != 0)) {
          *(undefined4 *)(param_8 + 0x7b4) = 0;
          puVar2 = (ulong *)FUN_017e3300(0x58,1,param_8);
          if (*(int *)(param_8 + 0x7b4) < 0) {
            return (ulong *)0x0;
          }
          *puVar2 = param_1;
          if (param_3 == 0) {
            param_3 = 1;
          }
          if (param_1 < 2) {
            param_4 = 1;
          }
          puVar2[1] = param_2;
          puVar2[2] = param_3;
          *(int *)(puVar2 + 8) = param_6;
          *(undefined4 *)((long)puVar2 + 0x44) = 0;
          *(uint *)(puVar2 + 9) = param_7;
          *(undefined4 *)((long)puVar2 + 0x4c) = 0;
          puVar2[4] = 0;
          puVar2[3] = 0;
          puVar2[6] = 0;
          puVar2[5] = 0;
          puVar2[7] = 0;
          *(undefined4 *)(puVar2 + 10) = param_4;
          *(int *)((long)puVar2 + 0x54) = param_5;
          local_58 = puVar2;
          uVar3 = FUN_017e3300(param_2 + 1,4,param_8);
          puVar2[3] = uVar3;
          if (param_5 == 0) {
            uVar3 = FUN_017e3300(param_2,4,param_8);
            local_58[5] = uVar3;
            puVar2 = local_58;
          }
          local_60 = 0;
          FUN_017e360c(param_3,1,param_7,puVar2 + 4,0,puVar2 + 6,puVar2 + 7,&local_60,param_8);
          if (*(int *)(param_8 + 0x7b4) < 0) {
            FUN_017f6ef0(&local_58,param_8);
            return (ulong *)0x0;
          }
          __n = (param_2 & 0xffffffff) * 4;
          if (-1 < (int)param_2) {
            memset((void *)puVar2[3],0,__n + 4);
          }
          if (param_5 == 0) {
            if (0 < (int)param_2) {
              memset((void *)local_58[5],0,__n);
              return local_58;
            }
            return local_58;
          }
          return local_58;
        }
        pcVar5 = "problem too large";
        uVar1 = 0xfffffffd;
        uVar4 = 0x59;
      }
      else {
        pcVar5 = "xtype invalid";
        uVar1 = 0xfffffffc;
        uVar4 = 0x52;
      }
    }
    else {
      pcVar5 = "rectangular matrix with stype != 0 invalid";
      uVar1 = 0xfffffffc;
      uVar4 = 0x4d;
    }
    FUN_017dc43c(uVar1,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_sparse.c",
                 uVar4,pcVar5,param_8);
  }
  return (ulong *)0x0;
}


// ==== 017f6ef0  FUN_017f6ef0  size=324

undefined4 FUN_017f6ef0(long *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((*(int *)(param_2 + 0x7a8) != 0) || (*(int *)(param_2 + 0x7ac) != 0)) {
    *(undefined4 *)(param_2 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if ((param_1 == (long *)0x0) || (lVar5 = *param_1, lVar5 == 0)) {
    return 1;
  }
  lVar2 = (long)*(int *)(lVar5 + 0x10);
  iVar3 = (int)*(undefined8 *)(lVar5 + 8);
  uVar1 = FUN_017e3420((long)(iVar3 + 1),4,*(undefined8 *)(lVar5 + 0x18),param_2);
  *(undefined8 *)(lVar5 + 0x18) = uVar1;
  uVar1 = FUN_017e3420(lVar2,4,*(undefined8 *)(lVar5 + 0x20),param_2);
  *(undefined8 *)(lVar5 + 0x20) = uVar1;
  uVar1 = FUN_017e3420((long)iVar3,4,*(undefined8 *)(lVar5 + 0x28),param_2);
  iVar3 = *(int *)(lVar5 + 0x48);
  *(undefined8 *)(lVar5 + 0x28) = uVar1;
  if (iVar3 == 3) {
    uVar4 = 8;
    uVar1 = FUN_017e3420(lVar2,8,*(undefined8 *)(lVar5 + 0x30),param_2);
    *(undefined8 *)(lVar5 + 0x30) = uVar1;
    puVar6 = (undefined8 *)(lVar5 + 0x38);
  }
  else if (iVar3 == 2) {
    puVar6 = (undefined8 *)(lVar5 + 0x30);
    uVar4 = 0x10;
  }
  else {
    if (iVar3 != 1) goto LAB_017f7014;
    puVar6 = (undefined8 *)(lVar5 + 0x30);
    uVar4 = 8;
  }
  uVar1 = FUN_017e3420(lVar2,uVar4,*puVar6,param_2);
  *puVar6 = uVar1;
LAB_017f7014:
  lVar5 = FUN_017e3420(1,0x58,*param_1,param_2);
  *param_1 = lVar5;
  return 1;
}


// ==== 017f7034  FUN_017f7034  size=288

bool FUN_017f7034(long param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  
  if (param_3 == 0) {
    return false;
  }
  if ((*(int *)(param_3 + 0x7a8) == 0) && (*(int *)(param_3 + 0x7ac) == 0)) {
    if (param_2 == 0) {
      if (*(int *)(param_3 + 0x7b4) == -2) {
        return false;
      }
      pcVar3 = "argument missing";
      uVar2 = 0x100;
    }
    else {
      uVar1 = *(uint *)(param_2 + 0x48);
      if ((uVar1 < 4) &&
         ((uVar1 == 0 ||
          ((*(long *)(param_2 + 0x30) != 0 && ((uVar1 != 3 || (*(long *)(param_2 + 0x38) != 0)))))))
         ) {
        *(undefined4 *)(param_3 + 0x7b4) = 0;
        if (param_1 == 0) {
          param_1 = 1;
        }
        FUN_017e360c(param_1,1,*(undefined4 *)(param_2 + 0x48),param_2 + 0x20,0,param_2 + 0x30,
                     param_2 + 0x38,param_2 + 0x10,param_3);
        return *(int *)(param_3 + 0x7b4) == 0;
      }
      if (*(int *)(param_3 + 0x7b4) == -2) {
        return false;
      }
      pcVar3 = "invalid xtype";
      uVar2 = 0x101;
    }
    FUN_017dc43c(0xfffffffc,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_sparse.c"
                 ,uVar2,pcVar3,param_3);
    return false;
  }
  *(undefined4 *)(param_3 + 0x7b4) = 0xfffffffc;
  return false;
}


// ==== 017f7154  FUN_017f7154  size=444

long FUN_017f7154(long param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  
  if (param_2 == 0) {
    return -1;
  }
  if ((*(int *)(param_2 + 0x7a8) == 0) && (*(int *)(param_2 + 0x7ac) == 0)) {
    if (param_1 == 0) {
      if (*(int *)(param_2 + 0x7b4) == -2) {
        return -1;
      }
      pcVar5 = "argument missing";
      uVar4 = 0x1ae;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x48);
      if ((uVar2 < 4) &&
         ((uVar2 == 0 ||
          ((*(long *)(param_1 + 0x30) != 0 && ((uVar2 != 3 || (*(long *)(param_1 + 0x38) != 0)))))))
         ) {
        *(undefined4 *)(param_2 + 0x7b4) = 0;
        uVar10 = *(ulong *)(param_1 + 8);
        uVar6 = uVar10 & 0xffffffff;
        if (*(int *)(param_1 + 0x54) == 0) {
          lVar8 = *(long *)(param_1 + 0x28);
          if (lVar8 != 0) {
            if ((int)uVar10 < 1) {
              return 0;
            }
            if (uVar6 < 4) {
              uVar11 = 0;
              lVar3 = 0;
            }
            else {
              uVar11 = uVar10 & 0xfffffffc;
              puVar12 = (undefined8 *)(lVar8 + 8);
              lVar3 = 0;
              lVar7 = 0;
              lVar14 = 0;
              lVar15 = 0;
              uVar13 = uVar11;
              do {
                puVar1 = puVar12 + -1;
                uVar4 = *puVar12;
                uVar13 = uVar13 - 4;
                puVar12 = puVar12 + 2;
                uVar16 = NEON_smax(*puVar1,0,4);
                uVar17 = NEON_smax(uVar4,0,4);
                lVar3 = lVar3 + (uVar16 & 0xffffffff);
                lVar7 = lVar7 + (uVar16 >> 0x20);
                lVar14 = lVar14 + (uVar17 & 0xffffffff);
                lVar15 = lVar15 + (uVar17 >> 0x20);
              } while (uVar13 != 0);
              lVar3 = lVar14 + lVar3 + lVar15 + lVar7;
              if ((uVar10 & 3) == 0) {
                return lVar3;
              }
            }
            lVar7 = uVar6 - uVar11;
            puVar9 = (uint *)(lVar8 + uVar11 * 4);
            do {
              lVar7 = lVar7 + -1;
              lVar3 = lVar3 + (ulong)(*puVar9 & ((int)*puVar9 >> 0x1f ^ 0xffffffffU));
              puVar9 = puVar9 + 1;
            } while (lVar7 != 0);
            return lVar3;
          }
          pcVar5 = "argument missing";
          uVar4 = 0x1c0;
        }
        else {
          if (*(long *)(param_1 + 0x18) != 0) {
            return (long)*(int *)(*(long *)(param_1 + 0x18) +
                                 (-(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2));
          }
          pcVar5 = "argument missing";
          uVar4 = 0x1ba;
        }
      }
      else {
        if (*(int *)(param_2 + 0x7b4) == -2) {
          return -1;
        }
        pcVar5 = "invalid xtype";
        uVar4 = 0x1af;
      }
    }
    FUN_017dc43c(0xfffffffc,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_sparse.c"
                 ,uVar4,pcVar5);
    return -1;
  }
  *(undefined4 *)(param_2 + 0x7b4) = 0xfffffffc;
  return -1;
}


// ==== 017f9ce0  FUN_017f9ce0  size=3196

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_017f9ce0(ulong *param_1,ulong *param_2,long param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  long lVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  ulong uVar27;
  ulong uVar28;
  int iVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  int iVar33;
  ulong uVar34;
  ulong local_f0;
  int *local_d8;
  ulong local_d0;
  ulong local_c8;
  ulong local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  
  if (param_4 != 0) {
    if ((*(int *)(param_4 + 0x7a8) != 0) || (*(int *)(param_4 + 0x7ac) != 0)) {
      *(undefined4 *)(param_4 + 0x7b4) = 0xfffffffc;
      return 0;
    }
    if (param_1 == (ulong *)0x0) {
      if (*(int *)(param_4 + 0x7b4) == -2) {
        return 0;
      }
      pcVar9 = "argument missing";
      uVar8 = 0x3c;
    }
    else if (param_2 == (ulong *)0x0) {
      if (*(int *)(param_4 + 0x7b4) == -2) {
        return 0;
      }
      pcVar9 = "argument missing";
      uVar8 = 0x3d;
    }
    else if (param_3 == 0) {
      if (*(int *)(param_4 + 0x7b4) == -2) {
        return 0;
      }
      pcVar9 = "argument missing";
      uVar8 = 0x3e;
    }
    else {
      iVar19 = *(int *)((long)param_1 + 0xc4);
      if ((iVar19 - 1U < 2) && (param_1[8] != 0)) {
        if (((int)param_2[6] - 1U < 2) && (param_2[4] != 0)) {
          if ((*(int *)(param_3 + 0x30) - 1U < 2) && (*(long *)(param_3 + 0x20) != 0)) {
            if (iVar19 == (int)param_2[6]) {
              if (iVar19 == *(int *)(param_3 + 0x30)) {
                if ((param_2[3] < *param_2) || (*param_1 != *param_2)) {
                  pcVar9 = "X and L dimensions must match";
                  uVar8 = 0x4e;
                }
                else if (*(ulong *)(param_3 + 0x10) < param_1[0x11] * param_2[1]) {
                  pcVar9 = "workspace E not large enough";
                  uVar8 = 0x53;
                }
                else {
                  if ((*(int *)((long)param_1 + 0xb4) != 0) && ((int)param_1[0x17] != 0)) {
                    *(undefined4 *)(param_4 + 0x7b4) = 0;
                    if ((*param_1 != 0) && (uVar12 = param_2[1], uVar12 != 0)) {
                      iVar19 = (int)uVar12;
                      if (*(int *)((long)param_1 + 0xc4) == 2) {
                        uVar32 = param_1[0x14];
                        uVar13 = param_1[0x15];
                        uVar27 = param_1[0x13];
                        lVar18 = *(long *)(param_3 + 0x20);
                        uVar28 = param_1[0x12];
                        uVar20 = param_2[4];
                        uVar30 = param_1[8];
                        uStack_a8 = _UNK_0040ffd8;
                        local_b0 = _DAT_0040ffd0;
                        uStack_98 = _UNK_0040f008;
                        uStack_a0 = _DAT_0040f000;
                        uVar21 = param_1[0xd] & 0xffffffff;
                        iVar11 = (int)param_1[0xd];
                        if (iVar19 == 1) {
                          if (0 < iVar11) {
                            local_c8 = 0;
                            do {
                              lVar14 = local_c8 * 4;
                              iVar19 = *(int *)(uVar28 + lVar14);
                              local_c8 = local_c8 + 1;
                              iVar11 = *(int *)(uVar27 + lVar14);
                              iVar3 = *(int *)(uVar28 + local_c8 * 4);
                              uVar31 = (long)*(int *)(uVar27 + local_c8 * 4) - (long)iVar11;
                              uVar12 = (long)iVar3 - (long)iVar19;
                              iVar15 = *(int *)(uVar32 + lVar14);
                              uVar4 = (int)uVar31 - (int)uVar12;
                              if ((int)uVar4 < 1) {
                                uVar34 = (ulong)(int)uVar4;
                              }
                              else {
                                uVar34 = (ulong)uVar4;
                                uVar6 = (iVar3 + iVar11) - iVar19;
                                puVar23 = (undefined8 *)(lVar18 + 8);
                                uVar22 = uVar34;
                                do {
                                  uVar24 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 |
                                           (ulong)uVar6 << 2;
                                  uVar22 = uVar22 - 1;
                                  uVar6 = uVar6 + 1;
                                  puVar23[-1] = *(undefined8 *)
                                                 (uVar20 + (long)*(int *)(uVar13 + uVar24) * 0x10);
                                  *puVar23 = *(undefined8 *)
                                              (uVar20 + ((long)*(int *)(uVar13 + uVar24) << 4 | 8U))
                                  ;
                                  puVar23 = puVar23 + 2;
                                } while (uVar22 != 0);
                              }
                              lVar14 = uVar20 + (long)iVar19 * 0x10;
                              local_78 = 1;
                              local_70 = uVar31;
                              local_68 = uVar12;
                              FUN_018e251c("L",&DAT_003b1664,&DAT_003b1664,&local_68,
                                           uVar30 + (long)iVar15 * 0x10,&local_70,lVar14,&local_78);
                              local_80 = 1;
                              local_88 = 1;
                              local_78 = uVar31;
                              local_70 = uVar12;
                              local_68 = uVar34;
                              FUN_018de1e0(&DAT_003b1664,&local_68,&local_70,&uStack_a0,
                                           uVar30 + (long)((iVar15 + (int)uVar12) * 2) * 8,&local_78
                                           ,lVar14,&local_80,&local_b0,lVar18,&local_88);
                              if (0 < (int)uVar4) {
                                lVar14 = 0;
                                puVar23 = (undefined8 *)(lVar18 + 8);
                                do {
                                  uVar4 = ((iVar11 + iVar3) - iVar19) + (int)lVar14;
                                  uVar12 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 |
                                           (ulong)uVar4 << 2;
                                  lVar14 = lVar14 + 1;
                                  *(undefined8 *)(uVar20 + (long)*(int *)(uVar13 + uVar12) * 0x10) =
                                       puVar23[-1];
                                  *(undefined8 *)
                                   (uVar20 + ((long)*(int *)(uVar13 + uVar12) << 4 | 8U)) = *puVar23
                                  ;
                                  puVar23 = puVar23 + 2;
                                } while (lVar14 < (long)uVar34);
                              }
                            } while (local_c8 != uVar21);
                          }
                        }
                        else if (0 < iVar11) {
                          iVar11 = (int)param_2[3];
                          local_c0 = 0;
                          uVar31 = -(ulong)((uint)(iVar11 << 1) >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)(uint)(iVar11 << 1) << 3;
                          do {
                            lVar14 = local_c0 * 4;
                            iVar10 = *(int *)(uVar28 + lVar14);
                            local_c0 = local_c0 + 1;
                            iVar3 = *(int *)(uVar27 + lVar14);
                            iVar15 = *(int *)(uVar27 + local_c0 * 4);
                            iVar5 = *(int *)(uVar28 + local_c0 * 4);
                            uVar34 = (long)iVar5 - (long)iVar10;
                            iVar29 = *(int *)(uVar32 + lVar14);
                            iVar33 = (int)uVar34;
                            iVar7 = iVar15 - iVar3;
                            uVar4 = iVar7 - iVar33;
                            if ((0 < iVar19) && (0 < (int)uVar4)) {
                              iVar16 = 0;
                              uVar22 = 0;
                              uVar6 = (((iVar10 + iVar15) - iVar5) - iVar3) * 2;
                              do {
                                puVar23 = (undefined8 *)(lVar18 + 8 + (long)iVar16 * 8);
                                puVar17 = (undefined8 *)
                                          (uVar20 + 8 +
                                          (long)(*(int *)(uVar13 + (uVar22 + (long)(iVar3 + iVar33))
                                                                   * 4) << 1) * 8);
                                uVar24 = uVar12 & 0xffffffff;
                                do {
                                  uVar24 = uVar24 - 1;
                                  puVar23[-1] = puVar17[-1];
                                  uVar8 = *puVar17;
                                  puVar17 = (undefined8 *)((long)puVar17 + uVar31);
                                  *puVar23 = uVar8;
                                  puVar23 = (undefined8 *)
                                            ((long)puVar23 +
                                            (-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 |
                                            (ulong)uVar6 << 3));
                                } while (uVar24 != 0);
                                uVar22 = uVar22 + 1;
                                iVar16 = iVar16 + 2;
                              } while (uVar22 != uVar4);
                            }
                            lVar14 = uVar20 + (long)iVar10 * 0x10;
                            local_80 = (long)iVar11;
                            local_78 = (long)iVar7;
                            local_70 = (long)iVar19;
                            local_68 = uVar34;
                            FUN_018dfeec("L","L",&DAT_003b1664,&DAT_003b1664,&local_68,&local_70,
                                         &local_b0,uVar30 + (long)iVar29 * 0x10,&local_78,lVar14,
                                         &local_80);
                            if (0 < (int)uVar4) {
                              uVar22 = (ulong)uVar4;
                              local_90 = uVar22;
                              local_88 = (long)iVar11;
                              local_80 = (long)iVar7;
                              local_78 = uVar34;
                              local_70 = (long)iVar19;
                              local_68 = uVar22;
                              FUN_018dc7f0(&DAT_003b1664,&DAT_003b1664,&local_68,&local_70,&local_78
                                           ,&uStack_a0,uVar30 + (long)((iVar29 + iVar33) * 2) * 8,
                                           &local_80,lVar14,&local_88,&local_b0,lVar18,&local_90);
                              if (0 < iVar19) {
                                iVar29 = 0;
                                uVar34 = 0;
                                uVar4 = (((iVar10 + iVar15) - iVar5) - iVar3) * 2;
                                do {
                                  puVar23 = (undefined8 *)(lVar18 + 8 + (long)iVar29 * 8);
                                  puVar17 = (undefined8 *)
                                            (uVar20 + 8 +
                                            (long)(*(int *)(uVar13 + (uVar34 + (long)(iVar3 + iVar33
                                                                                     )) * 4) << 1) *
                                            8);
                                  uVar24 = uVar12 & 0xffffffff;
                                  do {
                                    uVar24 = uVar24 - 1;
                                    puVar17[-1] = puVar23[-1];
                                    uVar8 = *puVar23;
                                    puVar23 = (undefined8 *)
                                              ((long)puVar23 +
                                              (-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 |
                                              (ulong)uVar4 << 3));
                                    *puVar17 = uVar8;
                                    puVar17 = (undefined8 *)((long)puVar17 + uVar31);
                                  } while (uVar24 != 0);
                                  uVar34 = uVar34 + 1;
                                  iVar29 = iVar29 + 2;
                                } while (uVar34 != uVar22);
                              }
                            }
                          } while (local_c0 != uVar21);
                        }
                      }
                      else if (*(int *)((long)param_1 + 0xc4) == 1) {
                        puVar23 = *(undefined8 **)(param_3 + 0x20);
                        local_d8 = (int *)param_1[0x14];
                        uVar32 = param_1[0x15];
                        uVar13 = param_2[4];
                        piVar1 = (int *)param_1[0x12];
                        piVar2 = (int *)param_1[0x13];
                        uVar20 = param_1[8];
                        uStack_a8 = _UNK_0040ffd8;
                        local_b0 = _DAT_0040ffd0;
                        uStack_98 = _UNK_0040f008;
                        uStack_a0 = _DAT_0040f000;
                        local_f0 = param_1[0xd] & 0xffffffff;
                        iVar11 = (int)param_1[0xd];
                        if (iVar19 == 1) {
                          if (0 < iVar11) {
                            local_d0 = 0;
                            do {
                              uVar12 = local_d0 + 1;
                              iVar19 = piVar1[local_d0];
                              iVar11 = piVar2[local_d0];
                              iVar3 = piVar1[uVar12];
                              uVar28 = (long)piVar2[uVar12] - (long)iVar11;
                              uVar27 = (long)iVar3 - (long)iVar19;
                              iVar15 = local_d8[local_d0];
                              uVar4 = (int)uVar28 - (int)uVar27;
                              if ((int)uVar4 < 1) {
                                uVar30 = (ulong)(int)uVar4;
                              }
                              else {
                                uVar30 = (ulong)uVar4;
                                iVar10 = (iVar3 + iVar11) - iVar19;
                                puVar17 = puVar23;
                                uVar21 = uVar30;
                                do {
                                  lVar18 = (long)iVar10;
                                  uVar21 = uVar21 - 1;
                                  iVar10 = iVar10 + 1;
                                  *puVar17 = *(undefined8 *)
                                              (uVar13 + (long)*(int *)(uVar32 + lVar18 * 4) * 8);
                                  puVar17 = puVar17 + 1;
                                } while (uVar21 != 0);
                              }
                              lVar18 = uVar13 + (long)iVar19 * 8;
                              local_78 = 1;
                              local_70 = uVar28;
                              local_68 = uVar27;
                              FUN_018d7c94("L",&DAT_003b1664,&DAT_003b1664,&local_68,
                                           uVar20 + (long)iVar15 * 8,&local_70,lVar18,&local_78);
                              local_80 = 1;
                              local_88 = 1;
                              local_78 = uVar28;
                              local_70 = uVar27;
                              local_68 = uVar30;
                              FUN_018d201c(&DAT_003b1664,&local_68,&local_70,&uStack_a0,
                                           uVar20 + (long)(iVar15 + (int)uVar27) * 8,&local_78,
                                           lVar18,&local_80,&local_b0,puVar23,&local_88);
                              if (0 < (int)uVar4) {
                                lVar18 = 0;
                                do {
                                  iVar15 = (int)lVar18;
                                  puVar17 = puVar23 + lVar18;
                                  lVar18 = lVar18 + 1;
                                  *(undefined8 *)
                                   (uVar13 + (long)*(int *)(uVar32 + (long)(((iVar11 + iVar3) -
                                                                            iVar19) + iVar15) * 4) *
                                             8) = *puVar17;
                                } while (lVar18 < (long)uVar30);
                              }
                              local_d0 = uVar12;
                            } while (uVar12 != local_f0);
                          }
                        }
                        else if (0 < iVar11) {
                          uVar27 = (ulong)(int)param_2[3];
                          uVar28 = (ulong)iVar19;
                          if (iVar19 < 1) {
                            do {
                              uVar12 = (long)piVar1[2] - (long)*piVar1;
                              iVar19 = *local_d8;
                              uVar32 = (long)piVar2[2] - (long)*piVar2;
                              lVar18 = uVar13 + (long)*piVar1 * 8;
                              uVar4 = (int)uVar32 - (int)uVar12;
                              local_80 = uVar27;
                              local_78 = uVar32;
                              local_70 = uVar28;
                              local_68 = uVar12;
                              FUN_018d63c8("L","L",&DAT_003b1664,&DAT_003b1664,&local_68,&local_70,
                                           &local_b0,uVar20 + (long)iVar19 * 8,&local_78,lVar18,
                                           &local_80);
                              if (0 < (int)uVar4) {
                                local_90 = (ulong)uVar4;
                                local_88 = uVar27;
                                local_80 = uVar32;
                                local_78 = uVar12;
                                local_70 = uVar28;
                                local_68 = local_90;
                                FUN_018d1460(&DAT_003b1664,&DAT_003b1664,&local_68,&local_70,
                                             &local_78,&uStack_a0,
                                             uVar20 + (long)(iVar19 + (int)uVar12) * 8,&local_80,
                                             lVar18,&local_88,&local_b0,puVar23,&local_90);
                              }
                              local_d8 = local_d8 + 1;
                              local_f0 = local_f0 - 1;
                              piVar2 = piVar2 + 1;
                              piVar1 = piVar1 + 1;
                            } while (local_f0 != 0);
                          }
                          else {
                            uVar30 = 0;
                            do {
                              uVar21 = uVar30 + 1;
                              iVar3 = piVar1[uVar30];
                              iVar19 = piVar2[uVar21];
                              iVar15 = piVar1[uVar21];
                              iVar11 = piVar2[uVar30];
                              uVar31 = (long)iVar15 - (long)iVar3;
                              iVar10 = local_d8[uVar30];
                              iVar29 = (int)uVar31;
                              iVar5 = iVar19 - iVar11;
                              uVar4 = iVar5 - iVar29;
                              if (0 < (int)uVar4) {
                                uVar30 = 0;
                                uVar6 = ((iVar3 + iVar19) - iVar15) - iVar11;
                                puVar17 = puVar23;
                                do {
                                  puVar25 = (undefined8 *)
                                            (uVar13 + (long)*(int *)(uVar32 + (uVar30 + (long)(
                                                  iVar11 + iVar29)) * 4) * 8);
                                  puVar26 = puVar17;
                                  uVar34 = uVar12 & 0xffffffff;
                                  do {
                                    uVar8 = *puVar25;
                                    uVar34 = uVar34 - 1;
                                    puVar25 = puVar25 + uVar27;
                                    *puVar26 = uVar8;
                                    puVar26 = (undefined8 *)
                                              ((long)puVar26 +
                                              (-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 |
                                              (ulong)uVar6 << 3));
                                  } while (uVar34 != 0);
                                  uVar30 = uVar30 + 1;
                                  puVar17 = puVar17 + 1;
                                } while (uVar30 != uVar4);
                              }
                              lVar18 = uVar13 + (long)iVar3 * 8;
                              local_80 = uVar27;
                              local_78 = (long)iVar5;
                              local_70 = uVar28;
                              local_68 = uVar31;
                              FUN_018d63c8("L","L",&DAT_003b1664,&DAT_003b1664,&local_68,&local_70,
                                           &local_b0,uVar20 + (long)iVar10 * 8,&local_78,lVar18,
                                           &local_80);
                              if (0 < (int)uVar4) {
                                uVar34 = (ulong)uVar4;
                                local_90 = uVar34;
                                local_88 = uVar27;
                                local_80 = (long)iVar5;
                                local_78 = uVar31;
                                local_70 = uVar28;
                                local_68 = uVar34;
                                FUN_018d1460(&DAT_003b1664,&DAT_003b1664,&local_68,&local_70,
                                             &local_78,&uStack_a0,
                                             uVar20 + (long)(iVar10 + iVar29) * 8,&local_80,lVar18,
                                             &local_88,&local_b0,puVar23,&local_90);
                                uVar4 = ((iVar3 + iVar19) - iVar15) - iVar11;
                                uVar30 = 0;
                                puVar17 = puVar23;
                                do {
                                  puVar25 = (undefined8 *)
                                            (uVar13 + (long)*(int *)(uVar32 + (uVar30 + (long)(
                                                  iVar11 + iVar29)) * 4) * 8);
                                  puVar26 = puVar17;
                                  uVar31 = uVar12 & 0xffffffff;
                                  do {
                                    uVar8 = *puVar26;
                                    uVar31 = uVar31 - 1;
                                    puVar26 = (undefined8 *)
                                              ((long)puVar26 +
                                              (-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 |
                                              (ulong)uVar4 << 3));
                                    *puVar25 = uVar8;
                                    puVar25 = puVar25 + uVar27;
                                  } while (uVar31 != 0);
                                  uVar30 = uVar30 + 1;
                                  puVar17 = puVar17 + 1;
                                } while (uVar30 != uVar34);
                              }
                              uVar30 = uVar21;
                            } while (uVar21 != local_f0);
                          }
                        }
                      }
                      return *(undefined4 *)(param_4 + 0x81c);
                    }
                    return 1;
                  }
                  pcVar9 = "L not supernodal";
                  uVar8 = 0x58;
                }
              }
              else {
                pcVar9 = "L and E must have the same xtype";
                uVar8 = 0x49;
              }
            }
            else {
              pcVar9 = "L and X must have the same xtype";
              uVar8 = 0x44;
            }
          }
          else {
            if (*(int *)(param_4 + 0x7b4) == -2) {
              return 0;
            }
            pcVar9 = "invalid xtype";
            uVar8 = 0x41;
          }
        }
        else {
          if (*(int *)(param_4 + 0x7b4) == -2) {
            return 0;
          }
          pcVar9 = "invalid xtype";
          uVar8 = 0x40;
        }
      }
      else {
        if (*(int *)(param_4 + 0x7b4) == -2) {
          return 0;
        }
        pcVar9 = "invalid xtype";
        uVar8 = 0x3f;
      }
    }
    FUN_017dc43c(0xfffffffc,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Supernodal/cholmod_super_solve.c"
                 ,uVar8,pcVar9,param_4);
  }
  return 0;
}


// ==== 017fa95c  FUN_017fa95c  size=3068

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_017fa95c(ulong *param_1,ulong *param_2,long param_3,long param_4)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  
  if (param_4 != 0) {
    if ((*(int *)(param_4 + 0x7a8) != 0) || (*(int *)(param_4 + 0x7ac) != 0)) {
      *(undefined4 *)(param_4 + 0x7b4) = 0xfffffffc;
      return 0;
    }
    if (param_1 == (ulong *)0x0) {
      if (*(int *)(param_4 + 0x7b4) == -2) {
        return 0;
      }
      pcVar9 = "argument missing";
      uVar8 = 0x99;
    }
    else if (param_2 == (ulong *)0x0) {
      if (*(int *)(param_4 + 0x7b4) == -2) {
        return 0;
      }
      pcVar9 = "argument missing";
      uVar8 = 0x9a;
    }
    else if (param_3 == 0) {
      if (*(int *)(param_4 + 0x7b4) == -2) {
        return 0;
      }
      pcVar9 = "argument missing";
      uVar8 = 0x9b;
    }
    else {
      iVar17 = *(int *)((long)param_1 + 0xc4);
      if ((iVar17 - 1U < 2) && (param_1[8] != 0)) {
        if (((int)param_2[6] - 1U < 2) && (param_2[4] != 0)) {
          if ((*(int *)(param_3 + 0x30) - 1U < 2) && (*(long *)(param_3 + 0x20) != 0)) {
            if (iVar17 == (int)param_2[6]) {
              if (iVar17 == *(int *)(param_3 + 0x30)) {
                if ((param_2[3] < *param_2) || (*param_1 != *param_2)) {
                  pcVar9 = "X and L dimensions must match";
                  uVar8 = 0xab;
                }
                else if (*(ulong *)(param_3 + 0x10) < param_1[0x11] * param_2[1]) {
                  pcVar9 = "workspace E not large enough";
                  uVar8 = 0xb0;
                }
                else {
                  if ((*(int *)((long)param_1 + 0xb4) != 0) && ((int)param_1[0x17] != 0)) {
                    *(undefined4 *)(param_4 + 0x7b4) = 0;
                    if ((*param_1 != 0) && (uVar13 = param_2[1], uVar13 != 0)) {
                      iVar17 = (int)uVar13;
                      if (*(int *)((long)param_1 + 0xc4) == 2) {
                        lVar27 = *(long *)(param_3 + 0x20);
                        uVar30 = param_1[0x14];
                        uVar20 = param_2[4];
                        uVar21 = param_1[0xd];
                        uVar26 = param_1[0x15];
                        uVar31 = uVar21 & 0xffffffff;
                        uVar2 = param_1[0x12];
                        uVar14 = param_1[0x13];
                        uVar28 = param_1[8];
                        uStack_a8 = _UNK_0040ffd8;
                        local_b0 = _DAT_0040ffd0;
                        uStack_98 = _UNK_0040f008;
                        uStack_a0 = _DAT_0040f000;
                        iVar11 = (int)uVar21;
                        if (iVar17 == 1) {
                          if (0 < iVar11) {
                            lVar15 = (long)iVar11;
                            do {
                              lVar15 = lVar15 + -1;
                              lVar16 = lVar15 * 4;
                              iVar17 = *(int *)(uVar2 + uVar31 * 4);
                              iVar11 = *(int *)(uVar2 + lVar16);
                              iVar12 = *(int *)(uVar30 + lVar16);
                              uVar21 = (long)*(int *)(uVar14 + uVar31 * 4) -
                                       (long)*(int *)(uVar14 + lVar16);
                              uVar13 = (long)iVar17 - (long)iVar11;
                              uVar5 = (int)uVar21 - (int)uVar13;
                              if ((int)uVar5 < 1) {
                                local_68 = (ulong)(int)uVar5;
                              }
                              else {
                                local_68 = (ulong)uVar5;
                                uVar5 = (iVar17 + *(int *)(uVar14 + lVar16)) - iVar11;
                                puVar22 = (undefined8 *)(lVar27 + 8);
                                uVar32 = local_68;
                                do {
                                  uVar29 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 |
                                           (ulong)uVar5 << 2;
                                  uVar32 = uVar32 - 1;
                                  uVar5 = uVar5 + 1;
                                  puVar22[-1] = *(undefined8 *)
                                                 (uVar20 + (long)*(int *)(uVar26 + uVar29) * 0x10);
                                  *puVar22 = *(undefined8 *)
                                              (uVar20 + ((long)*(int *)(uVar26 + uVar29) << 4 | 8U))
                                  ;
                                  puVar22 = puVar22 + 2;
                                } while (uVar32 != 0);
                              }
                              lVar16 = uVar20 + (long)iVar11 * 0x10;
                              local_80 = 1;
                              local_88 = 1;
                              local_78 = uVar21;
                              local_70 = uVar13;
                              FUN_018de1e0("C",&local_68,&local_70,&uStack_a0,
                                           uVar28 + (long)((iVar12 + (int)uVar13) * 2) * 8,&local_78
                                           ,lVar27,&local_80,&local_b0,lVar16,&local_88);
                              local_78 = 1;
                              local_70 = uVar21;
                              local_68 = uVar13;
                              FUN_018e251c("L","C",&DAT_003b1664,&local_68,
                                           uVar28 + (long)iVar12 * 0x10,&local_70,lVar16,&local_78);
                              uVar13 = uVar31 - 1;
                              bVar1 = 0 < (long)uVar31;
                              uVar31 = uVar13;
                            } while (uVar13 != 0 && bVar1);
                          }
                        }
                        else if (0 < iVar11) {
                          uVar29 = (ulong)iVar17;
                          uVar32 = (ulong)(int)param_2[3];
                          if (iVar17 < 1) {
                            lVar15 = (-(uVar21 >> 0x1f & 1) & 0xfffffffc00000000 |
                                     (uVar21 & 0xffffffff) << 2) - 4;
                            lVar16 = 0;
                            do {
                              lVar19 = lVar16 * 4;
                              iVar17 = *(int *)(uVar2 + lVar15 + lVar19);
                              iVar11 = *(int *)(uVar30 + lVar15 + lVar19);
                              uVar21 = (long)*(int *)(uVar14 + uVar31 * 4 + lVar19) -
                                       (long)*(int *)(uVar14 + lVar15 + lVar19);
                              uVar13 = (long)*(int *)(uVar2 + uVar31 * 4 + lVar19) - (long)iVar17;
                              iVar12 = (int)uVar13;
                              uVar5 = (int)uVar21 - iVar12;
                              local_78 = (ulong)uVar5;
                              if ((int)uVar5 < 1) {
                                lVar19 = (long)iVar17 << 1;
                              }
                              else {
                                uVar13 = (ulong)iVar12;
                                uVar21 = (ulong)(int)uVar21;
                                lVar19 = (long)(iVar17 << 1);
                                local_90 = uVar32;
                                local_88 = local_78;
                                local_80 = uVar21;
                                local_70 = uVar29;
                                local_68 = uVar13;
                                FUN_018dc7f0("C",&DAT_003b1664,&local_68,&local_70,&local_78,
                                             &uStack_a0,uVar28 + (long)((iVar11 + iVar12) * 2) * 8,
                                             &local_80,lVar27,&local_88,&local_b0,
                                             uVar20 + (long)(iVar17 << 1) * 8,&local_90);
                              }
                              local_80 = uVar32;
                              local_78 = uVar21;
                              local_70 = uVar29;
                              local_68 = uVar13;
                              FUN_018dfeec("L","L","C",&DAT_003b1664,&local_68,&local_70,&local_b0,
                                           uVar28 + (long)iVar11 * 0x10,&local_78,
                                           uVar20 + lVar19 * 8,&local_80);
                              lVar16 = lVar16 + -1;
                            } while (1 < (long)(uVar31 + 1 + lVar16));
                          }
                          else {
                            lVar15 = (long)iVar11;
                            uVar5 = (int)param_2[3] << 1;
                            do {
                              lVar15 = lVar15 + -1;
                              lVar19 = lVar15 * 4;
                              iVar12 = *(int *)(uVar2 + uVar31 * 4);
                              iVar17 = *(int *)(uVar14 + uVar31 * 4);
                              iVar11 = *(int *)(uVar14 + lVar19);
                              lVar16 = (long)*(int *)(uVar2 + lVar19);
                              iVar3 = *(int *)(uVar30 + lVar19);
                              iVar6 = iVar17 - iVar11;
                              uVar21 = iVar12 - lVar16;
                              iVar10 = (int)uVar21;
                              if (0 < iVar6 - iVar10) {
                                uVar4 = (((*(int *)(uVar2 + lVar19) + iVar17) - iVar12) - iVar11) *
                                        2;
                                iVar17 = 0;
                                uVar21 = 0;
                                local_88 = (ulong)(uint)(iVar6 - iVar10);
                                do {
                                  puVar22 = (undefined8 *)(lVar27 + 8 + (long)iVar17 * 8);
                                  puVar7 = (undefined8 *)
                                           (uVar20 + 8 +
                                           (long)(*(int *)(uVar26 + (uVar21 + (long)(iVar11 + iVar10
                                                                                    )) * 4) << 1) *
                                           8);
                                  uVar18 = uVar13 & 0xffffffff;
                                  do {
                                    uVar18 = uVar18 - 1;
                                    puVar22[-1] = puVar7[-1];
                                    uVar8 = *puVar7;
                                    puVar7 = (undefined8 *)
                                             ((long)puVar7 +
                                             (-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 |
                                             (ulong)uVar5 << 3));
                                    *puVar22 = uVar8;
                                    puVar22 = (undefined8 *)
                                              ((long)puVar22 +
                                              (-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 |
                                              (ulong)uVar4 << 3));
                                  } while (uVar18 != 0);
                                  uVar21 = uVar21 + 1;
                                  iVar17 = iVar17 + 2;
                                } while (uVar21 != local_88);
                                local_80 = (ulong)iVar6;
                                uVar21 = (ulong)iVar10;
                                local_90 = uVar32;
                                local_78 = local_88;
                                local_70 = uVar29;
                                local_68 = uVar21;
                                FUN_018dc7f0("C",&DAT_003b1664,&local_68,&local_70,&local_78,
                                             &uStack_a0,uVar28 + (long)((iVar3 + iVar10) * 2) * 8,
                                             &local_80,lVar27,&local_88,&local_b0,
                                             uVar20 + lVar16 * 0x10,&local_90);
                              }
                              local_78 = (ulong)iVar6;
                              local_80 = uVar32;
                              local_70 = uVar29;
                              local_68 = uVar21;
                              FUN_018dfeec("L","L","C",&DAT_003b1664,&local_68,&local_70,&local_b0,
                                           uVar28 + (long)iVar3 * 0x10,&local_78,
                                           uVar20 + lVar16 * 0x10,&local_80);
                              uVar21 = uVar31 - 1;
                              bVar1 = 0 < (long)uVar31;
                              uVar31 = uVar21;
                            } while (uVar21 != 0 && bVar1);
                          }
                        }
                      }
                      else if (*(int *)((long)param_1 + 0xc4) == 1) {
                        puVar22 = *(undefined8 **)(param_3 + 0x20);
                        uVar20 = param_1[0x13];
                        uVar2 = param_1[0x14];
                        uVar14 = param_1[0x15];
                        uVar31 = param_2[4];
                        uVar21 = param_1[0x12];
                        uVar30 = param_1[8];
                        uStack_a8 = _UNK_0040ffd8;
                        local_b0 = _DAT_0040ffd0;
                        uStack_98 = _UNK_0040f008;
                        uStack_a0 = _DAT_0040f000;
                        iVar11 = (int)param_1[0xd];
                        if (iVar17 == 1) {
                          if (0 < iVar11) {
                            lVar27 = (long)iVar11;
                            uVar13 = param_1[0xd] & 0xffffffff;
                            do {
                              lVar27 = lVar27 + -1;
                              lVar15 = lVar27 * 4;
                              iVar17 = *(int *)(uVar21 + uVar13 * 4);
                              iVar11 = *(int *)(uVar21 + lVar15);
                              uVar26 = (long)iVar17 - (long)iVar11;
                              iVar12 = *(int *)(uVar2 + lVar15);
                              uVar28 = (long)*(int *)(uVar20 + uVar13 * 4) -
                                       (long)*(int *)(uVar20 + lVar15);
                              uVar5 = (int)uVar28 - (int)uVar26;
                              if ((int)uVar5 < 1) {
                                local_68 = (ulong)(int)uVar5;
                              }
                              else {
                                local_68 = (ulong)uVar5;
                                iVar17 = (iVar17 + *(int *)(uVar20 + lVar15)) - iVar11;
                                puVar7 = puVar22;
                                uVar32 = local_68;
                                do {
                                  lVar15 = (long)iVar17;
                                  uVar32 = uVar32 - 1;
                                  iVar17 = iVar17 + 1;
                                  *puVar7 = *(undefined8 *)
                                             (uVar31 + (long)*(int *)(uVar14 + lVar15 * 4) * 8);
                                  puVar7 = puVar7 + 1;
                                } while (uVar32 != 0);
                              }
                              lVar15 = uVar31 + (long)iVar11 * 8;
                              local_80 = 1;
                              local_88 = 1;
                              local_78 = uVar28;
                              local_70 = uVar26;
                              FUN_018d201c("C",&local_68,&local_70,&uStack_a0,
                                           uVar30 + (long)(iVar12 + (int)uVar26) * 8,&local_78,
                                           puVar22,&local_80,&local_b0,lVar15,&local_88);
                              local_78 = 1;
                              local_70 = uVar28;
                              local_68 = uVar26;
                              FUN_018d7c94("L","C",&DAT_003b1664,&local_68,uVar30 + (long)iVar12 * 8
                                           ,&local_70,lVar15,&local_78);
                              uVar26 = uVar13 - 1;
                              bVar1 = 0 < (long)uVar13;
                              uVar13 = uVar26;
                            } while (uVar26 != 0 && bVar1);
                          }
                        }
                        else if (0 < iVar11) {
                          uVar28 = (ulong)iVar17;
                          uVar26 = (ulong)(int)param_2[3];
                          if (iVar17 < 1) {
                            uVar13 = (long)iVar11;
                            do {
                              uVar14 = uVar13 * 4;
                              lVar27 = (long)*(int *)((uVar21 - 4) + uVar14);
                              iVar17 = *(int *)((uVar2 - 4) + uVar14);
                              uVar32 = (long)*(int *)(uVar20 + (uVar14 & 0x3fffffffc)) -
                                       (long)*(int *)((uVar20 - 4) + uVar14);
                              uVar14 = *(int *)(uVar21 + (uVar14 & 0x3fffffffc)) - lVar27;
                              iVar11 = (int)uVar14;
                              uVar5 = (int)uVar32 - iVar11;
                              if (0 < (int)uVar5) {
                                uVar14 = (ulong)iVar11;
                                local_88 = (ulong)uVar5;
                                uVar32 = (ulong)(int)uVar32;
                                local_90 = uVar26;
                                local_80 = uVar32;
                                local_78 = local_88;
                                local_70 = uVar28;
                                local_68 = uVar14;
                                FUN_018d1460("C",&DAT_003b1664,&local_68,&local_70,&local_78,
                                             &uStack_a0,uVar30 + (long)(iVar17 + iVar11) * 8,
                                             &local_80,puVar22,&local_88,&local_b0,
                                             uVar31 + lVar27 * 8,&local_90);
                              }
                              local_80 = uVar26;
                              local_78 = uVar32;
                              local_70 = uVar28;
                              local_68 = uVar14;
                              FUN_018d63c8("L","L","C",&DAT_003b1664,&local_68,&local_70,&local_b0,
                                           uVar30 + (long)iVar17 * 8,&local_78,uVar31 + lVar27 * 8,
                                           &local_80);
                              bVar1 = 1 < (long)uVar13;
                              uVar13 = uVar13 - 1;
                            } while (bVar1);
                          }
                          else {
                            uVar32 = (long)iVar11;
                            do {
                              lVar27 = (uVar32 & 0xffffffff) * 4;
                              lVar15 = (uVar32 - 1) * 4;
                              iVar12 = *(int *)(uVar21 + lVar27);
                              iVar17 = *(int *)(uVar20 + lVar27);
                              iVar11 = *(int *)(uVar20 + lVar15);
                              lVar27 = (long)*(int *)(uVar21 + lVar15);
                              iVar3 = *(int *)(uVar2 + lVar15);
                              iVar6 = iVar17 - iVar11;
                              uVar29 = iVar12 - lVar27;
                              iVar10 = (int)uVar29;
                              if (iVar6 - iVar10 < 1) {
                                uVar29 = (ulong)iVar10;
                              }
                              else {
                                uVar5 = ((*(int *)(uVar21 + lVar15) + iVar17) - iVar12) - iVar11;
                                uVar18 = 0;
                                local_88 = (ulong)(uint)(iVar6 - iVar10);
                                puVar7 = puVar22;
                                do {
                                  puVar23 = (undefined8 *)
                                            (uVar31 + (long)*(int *)(uVar14 + (uVar18 + (long)(
                                                  iVar11 + iVar10)) * 4) * 8);
                                  puVar24 = puVar7;
                                  uVar25 = uVar13 & 0xffffffff;
                                  do {
                                    uVar8 = *puVar23;
                                    uVar25 = uVar25 - 1;
                                    puVar23 = puVar23 + uVar26;
                                    *puVar24 = uVar8;
                                    puVar24 = (undefined8 *)
                                              ((long)puVar24 +
                                              (-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 |
                                              (ulong)uVar5 << 3));
                                  } while (uVar25 != 0);
                                  uVar18 = uVar18 + 1;
                                  puVar7 = puVar7 + 1;
                                } while (uVar18 != local_88);
                                local_80 = (ulong)iVar6;
                                local_90 = uVar26;
                                local_78 = local_88;
                                local_70 = uVar28;
                                local_68 = uVar29;
                                FUN_018d1460("C",&DAT_003b1664,&local_68,&local_70,&local_78,
                                             &uStack_a0,uVar30 + (long)(iVar3 + iVar10) * 8,
                                             &local_80,puVar22,&local_88,&local_b0,
                                             uVar31 + lVar27 * 8,&local_90);
                              }
                              local_78 = (ulong)iVar6;
                              local_80 = uVar26;
                              local_70 = uVar28;
                              local_68 = uVar29;
                              FUN_018d63c8("L","L","C",&DAT_003b1664,&local_68,&local_70,&local_b0,
                                           uVar30 + (long)iVar3 * 8,&local_78,uVar31 + lVar27 * 8,
                                           &local_80);
                              bVar1 = 1 < (long)uVar32;
                              uVar32 = uVar32 - 1;
                            } while (bVar1);
                          }
                        }
                      }
                      return *(undefined4 *)(param_4 + 0x81c);
                    }
                    return 1;
                  }
                  pcVar9 = "L not supernodal";
                  uVar8 = 0xb5;
                }
              }
              else {
                pcVar9 = "L and E must have the same xtype";
                uVar8 = 0xa6;
              }
            }
            else {
              pcVar9 = "L and X must have the same xtype";
              uVar8 = 0xa1;
            }
          }
          else {
            if (*(int *)(param_4 + 0x7b4) == -2) {
              return 0;
            }
            pcVar9 = "invalid xtype";
            uVar8 = 0x9e;
          }
        }
        else {
          if (*(int *)(param_4 + 0x7b4) == -2) {
            return 0;
          }
          pcVar9 = "invalid xtype";
          uVar8 = 0x9d;
        }
      }
      else {
        if (*(int *)(param_4 + 0x7b4) == -2) {
          return 0;
        }
        pcVar9 = "invalid xtype";
        uVar8 = 0x9c;
      }
    }
    FUN_017dc43c(0xfffffffc,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Supernodal/cholmod_super_solve.c"
                 ,uVar8,pcVar9,param_4);
  }
  return 0;
}


// ==== 017fb558  FUN_017fb558  size=4184

undefined8
FUN_017fb558(int param_1,ulong *param_2,long param_3,int *param_4,long param_5,long param_6)

{
  bool bVar1;
  int *piVar2;
  ulong uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  int *piVar19;
  int iVar20;
  ulong uVar21;
  int *piVar22;
  int *piVar23;
  ulong uVar24;
  int *piVar25;
  uint uVar26;
  int *piVar27;
  int iVar28;
  long lVar29;
  int *piVar30;
  int iVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int *__s;
  int *__s_00;
  long lVar38;
  uint uVar39;
  long lVar40;
  undefined4 uVar41;
  double dVar42;
  double dVar43;
  undefined8 uVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  long local_e8;
  long local_c0;
  long local_90;
  long lStack_88;
  int local_74;
  
  local_74 = 1;
  if (param_6 == 0) {
    return 0;
  }
  if ((*(int *)(param_6 + 0x7a8) != 0) || (*(int *)(param_6 + 0x7ac) != 0)) {
    *(undefined4 *)(param_6 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_2 == (ulong *)0x0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar9 = "argument missing";
    uVar7 = 0xfffffffc;
    uVar8 = 0xc0;
LAB_017fb738:
    FUN_017dc43c(uVar7,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Supernodal/cholmod_super_symbolic.c"
                 ,uVar8,pcVar9,param_6);
    return 0;
  }
  if (param_5 == 0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar9 = "argument missing";
    uVar7 = 0xfffffffc;
    uVar8 = 0xc1;
    goto LAB_017fb738;
  }
  if (param_4 == (int *)0x0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar9 = "argument missing";
    uVar7 = 0xfffffffc;
    uVar8 = 0xc2;
    goto LAB_017fb738;
  }
  uVar35 = (uint)param_2[9];
  if ((3 < uVar35) || ((uVar35 != 0 && ((param_2[6] == 0 || ((uVar35 == 3 && (param_2[7] == 0)))))))
     ) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar9 = "invalid xtype";
    uVar7 = 0xfffffffc;
    uVar8 = 0xc3;
    goto LAB_017fb738;
  }
  if (*(int *)(param_5 + 0xc4) != 0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar9 = "invalid xtype";
    uVar7 = 0xfffffffc;
    uVar8 = 0xc4;
    goto LAB_017fb738;
  }
  iVar20 = (int)param_2[8];
  if (iVar20 < 0) {
    pcVar9 = "symmetric lower not supported";
    uVar7 = 0xfffffffc;
    uVar8 = 0xc9;
    goto LAB_017fb738;
  }
  if ((param_3 == 0) && (iVar20 == 0)) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar9 = "argument missing";
    uVar7 = 0xfffffffc;
    uVar8 = 0xcf;
    goto LAB_017fb738;
  }
  if (*(int *)(param_5 + 0xb8) != 0) {
    pcVar9 = "L must be symbolic on input";
    uVar7 = 0xfffffffc;
    uVar8 = 0xd4;
    goto LAB_017fb738;
  }
  *(undefined4 *)(param_6 + 0x7b4) = 0;
  uVar14 = *param_2;
  iVar10 = (int)uVar14;
  lVar38 = (long)iVar10;
  uVar7 = FUN_017e3298(lVar38,5,&local_74);
  if (local_74 == 0) {
    pcVar9 = "problem too large";
    uVar7 = 0xfffffffd;
    uVar8 = 0xe3;
    goto LAB_017fb738;
  }
  FUN_017da668(lVar38,uVar7,0,param_6);
  if (*(int *)(param_6 + 0x7b4) < 0) {
    return 0;
  }
  *(undefined4 *)(param_5 + 0xcc) = 0;
  *(undefined4 *)(param_6 + 0x8c0) = 0;
  uVar24 = param_2[3];
  uVar3 = param_2[4];
  uVar15 = param_2[5];
  if (iVar20 == 0) {
    lStack_88 = *(long *)(param_3 + 0x18);
    local_90 = *(long *)(param_3 + 0x20);
    local_e8 = *(long *)(param_3 + 0x28);
    iVar11 = *(int *)(param_3 + 0x54);
  }
  else {
    local_90 = 0;
    lStack_88 = 0;
    local_e8 = 0;
    iVar11 = 1;
  }
  iVar12 = *(int *)(param_6 + 0x68);
  dVar42 = *(double *)(param_6 + 0x50);
  dVar43 = *(double *)(param_6 + 0x58);
  dVar45 = *(double *)(param_6 + 0x60);
  __s_00 = *(int **)(param_6 + 0x7a0);
  iVar31 = *(int *)(param_6 + 0x70);
  lVar40 = *(long *)(param_5 + 0x18);
  __s = *(int **)(param_6 + 0x790);
  iVar13 = *(int *)(param_6 + 0x78);
  if (NAN(dVar42)) {
    dVar42 = 0.0;
  }
  lVar16 = *(long *)(param_6 + 0x788);
  if (NAN(dVar43)) {
    dVar43 = 0.0;
  }
  piVar2 = (int *)((long)__s_00 + ((long)(uVar14 << 0x20) >> 0x1d));
  if (NAN(dVar45)) {
    dVar45 = 0.0;
  }
  piVar23 = __s_00 + lVar38 * 3;
  if (iVar10 < 1) {
    uVar35 = (uint)(iVar10 != 0);
    *__s = 0;
  }
  else {
    memset(__s_00,0,(uVar14 & 0xffffffff) << 2);
    uVar17 = uVar14 & 0xffffffff;
    piVar25 = param_4;
    do {
      iVar28 = *piVar25;
      if (iVar28 != -1) {
        __s_00[iVar28] = __s_00[iVar28] + 1;
      }
      uVar17 = uVar17 - 1;
      piVar25 = piVar25 + 1;
    } while (uVar17 != 0);
    *__s = 0;
    if (iVar10 < 2) {
      uVar35 = 1;
    }
    else {
      lVar18 = 0;
      uVar35 = 1;
      do {
        if (((lVar18 + 1U != (ulong)(uint)param_4[lVar18]) ||
            (piVar25 = (int *)(lVar40 + lVar18 * 4), *piVar25 != piVar25[1] + 1)) ||
           (1 < __s_00[lVar18 + 1])) {
          __s[(int)uVar35] = (int)lVar18 + 1;
          uVar35 = uVar35 + 1;
        }
        lVar18 = lVar18 + 1;
      } while ((uVar14 & 0xffffffff) - 1 != lVar18);
    }
  }
  __s[(int)uVar35] = iVar10;
  if (0 < (int)uVar35) {
    iVar28 = *__s;
    lVar18 = (long)(uVar14 << 0x20) >> 0x1c;
    uVar21 = (ulong)uVar35;
    uVar17 = 0;
    do {
      uVar34 = uVar17 + 1;
      iVar37 = __s[uVar34];
      if (iVar28 < __s[uVar34]) {
        lVar29 = (long)iVar28;
        do {
          __s_00[lVar38 + lVar29] = (int)uVar17;
          lVar29 = lVar29 + 1;
          iVar37 = __s[uVar34];
        } while (lVar29 < __s[uVar34]);
      }
      iVar28 = iVar37;
      uVar17 = uVar34;
    } while (uVar34 != uVar21);
    uVar17 = uVar21;
    piVar19 = piVar2;
    piVar25 = __s;
    if (0 < (int)uVar35) {
      do {
        iVar28 = param_4[(long)piVar25[1] + -1];
        if (iVar28 != -1) {
          iVar28 = __s_00[lVar38 + iVar28];
        }
        *piVar19 = iVar28;
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 1;
        piVar25 = piVar25 + 1;
      } while (uVar17 != 0);
      if (0 < (int)uVar35) {
        lVar29 = 0;
        piVar25 = __s_00;
        do {
          piVar25[-(uVar14 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar14 & 0xffffffff) << 2] = -1;
          *piVar25 = *(int *)((long)__s + lVar29 + 4) - *(int *)((long)__s + lVar29);
          piVar25[lVar38] = 0;
          piVar19 = (int *)((long)__s + lVar29);
          lVar29 = lVar29 + 4;
          piVar25[lVar38 + (long)iVar10 * 2] = *(int *)(lVar40 + (long)*piVar19 * 4);
          piVar25 = piVar25 + 1;
        } while (uVar21 * 4 - lVar29 != 0);
        if (1 < (int)uVar35) {
          uVar14 = (ulong)(uVar35 - 2);
          do {
            iVar28 = piVar2[uVar14];
            if (iVar28 != -1) {
              iVar37 = iVar28;
              do {
                iVar36 = iVar37;
                iVar37 = *(int *)((long)__s_00 + (long)iVar36 * 4 + lVar18);
              } while (iVar37 != -1);
              piVar25 = (int *)((long)__s_00 + (long)iVar28 * 4 + lVar18);
              iVar28 = *piVar25;
              while (iVar28 != -1) {
                *piVar25 = iVar36;
                piVar25 = (int *)((long)__s_00 + (long)iVar28 * 4 + lVar18);
                iVar28 = *piVar25;
              }
              if (iVar36 == (int)uVar14 + 1) {
                lVar40 = (long)iVar36;
                iVar37 = __s_00[uVar14];
                iVar36 = __s_00[lVar38 + lVar40];
                iVar28 = __s_00[lVar40] + iVar37;
                if (iVar12 < iVar28) {
                  dVar46 = (double)piVar23[lVar40];
                  dVar47 = (((double)iVar37 + dVar46) - (double)piVar23[uVar14]) * (double)iVar37;
                  if (dVar47 != 0.0) {
                    dVar48 = (double)iVar28;
                    dVar46 = (dVar48 + 1.0) * dVar48 * 0.5 +
                             (dVar46 - (double)__s_00[lVar40]) * dVar48;
                    dVar47 = (dVar47 + (double)iVar36) / dVar46;
                    iVar36 = iVar36 + ((piVar23[lVar40] + iVar37) - piVar23[uVar14]) * iVar37;
                    if ((((iVar31 < iVar28) || (dVar42 <= dVar47)) &&
                        (dVar45 <= dVar47 && (iVar13 < iVar28 || dVar43 <= dVar47))) ||
                       (268435455.0 <= dVar46)) goto LAB_017fbac0;
                  }
                }
                __s_00[lVar38 + uVar14] = iVar36;
                *(int *)((long)__s_00 + lVar40 * 4 + lVar18) = (int)uVar14;
                piVar23[uVar14] = piVar23[lVar40] + iVar37;
                __s_00[uVar14] = __s_00[uVar14] + __s_00[lVar40];
              }
            }
LAB_017fbac0:
            bVar1 = 0 < (long)uVar14;
            uVar14 = uVar14 - 1;
          } while (bVar1);
        }
        if (0 < (int)uVar35) {
          lVar40 = 0;
          uVar14 = 0;
          do {
            if (*(int *)((long)__s_00 + lVar40 + lVar18) == -1) {
              uVar17 = -(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2;
              uVar14 = (ulong)((int)uVar14 + 1);
              *(undefined4 *)((long)__s + uVar17) = *(undefined4 *)((long)__s + lVar40);
              *(undefined4 *)((long)piVar23 + uVar17) = *(undefined4 *)((long)piVar23 + lVar40);
            }
            lVar40 = lVar40 + 4;
          } while (uVar21 * 4 - lVar40 != 0);
          iVar12 = (int)uVar14;
          local_c0 = (long)iVar12;
          bVar1 = 0 < iVar12;
          __s[iVar12] = iVar10;
          if (0 < iVar12) {
            iVar10 = *__s;
            uVar17 = 0;
            do {
              uVar21 = uVar17 + 1;
              iVar31 = __s[uVar21];
              if (iVar10 < __s[uVar21]) {
                lVar40 = (long)iVar10;
                do {
                  __s_00[lVar38 + lVar40] = (int)uVar17;
                  lVar40 = lVar40 + 1;
                  iVar31 = __s[uVar21];
                } while (lVar40 < __s[uVar21]);
              }
              iVar10 = iVar31;
              uVar17 = uVar21;
            } while (uVar21 != uVar14);
            uVar17 = uVar14;
            piVar25 = piVar2;
            piVar19 = __s;
            if (0 < iVar12) {
              do {
                iVar10 = param_4[(long)piVar19[1] + -1];
                if (iVar10 != -1) {
                  iVar10 = __s_00[lVar38 + iVar10];
                }
                *piVar25 = iVar10;
                uVar17 = uVar17 - 1;
                piVar25 = piVar25 + 1;
                piVar19 = piVar19 + 1;
              } while (uVar17 != 0);
              goto LAB_017fbc68;
            }
          }
          bVar1 = false;
          goto LAB_017fbc68;
        }
      }
    }
  }
  uVar14 = 0;
  local_c0 = 0;
  bVar1 = false;
  *__s = iVar10;
LAB_017fbc68:
  uVar17 = uVar14;
  if (!bVar1) {
    uVar17 = 0;
  }
  uVar5 = param_1 - 1;
  if (uVar5 < 2) {
    uVar26 = 0;
    uVar39 = 0;
    dVar42 = 0.0;
    piVar25 = piVar23;
    piVar19 = __s;
    do {
      if (uVar17 == 0) {
        if ((int)uVar26 < 2) {
          uVar26 = 1;
        }
LAB_017fbd84:
        if ((int)uVar39 < 2) {
          uVar39 = 1;
        }
        *(ulong *)(param_5 + 0x70) = (ulong)uVar39;
        *(ulong *)(param_5 + 0x78) = (ulong)uVar26;
        *(long *)(param_5 + 0x68) = local_c0;
        FUN_017ddd54(0,1,1,1,1,param_5,param_6);
        if (*(int *)(param_6 + 0x7b4) < 0) {
          lVar38 = *(long *)(param_6 + 0x770);
          *(long *)(param_6 + 0x770) = lVar38 + 1;
          goto joined_r0x017fbee0;
        }
        piVar19 = *(int **)(param_5 + 0x98);
        piVar25 = *(int **)(param_5 + 0xa0);
        puVar4 = *(undefined4 **)(param_5 + 0xa8);
        *puVar4 = 0;
        piVar22 = *(int **)(param_5 + 0x90);
        uVar39 = (uint)uVar14;
        if (-1 < (int)uVar39) {
          uVar17 = (ulong)(uVar39 + 1);
          if ((uVar39 < 7) || ((piVar22 < __s + uVar17 && (__s < piVar22 + uVar17)))) {
            uVar21 = 0;
          }
          else {
            uVar21 = uVar17 & 0xfffffff8;
            piVar27 = __s + 4;
            piVar30 = piVar22 + 4;
            uVar34 = uVar21;
            do {
              piVar6 = piVar27 + -2;
              uVar7 = *(undefined8 *)(piVar27 + -4);
              uVar44 = *(undefined8 *)(piVar27 + 2);
              uVar8 = *(undefined8 *)piVar27;
              piVar27 = piVar27 + 8;
              uVar34 = uVar34 - 8;
              *(undefined8 *)(piVar30 + -2) = *(undefined8 *)piVar6;
              *(undefined8 *)(piVar30 + -4) = uVar7;
              *(undefined8 *)(piVar30 + 2) = uVar44;
              *(undefined8 *)piVar30 = uVar8;
              piVar30 = piVar30 + 8;
            } while (uVar34 != 0);
            if (uVar21 == uVar17) goto LAB_017fbe48;
          }
          lVar40 = uVar17 - uVar21;
          piVar27 = piVar22 + uVar21;
          piVar30 = __s + uVar21;
          do {
            lVar40 = lVar40 + -1;
            *piVar27 = *piVar30;
            piVar27 = piVar27 + 1;
            piVar30 = piVar30 + 1;
          } while (lVar40 != 0);
        }
LAB_017fbe48:
        if (!bVar1) {
          piVar19[local_c0] = 0;
          if (1 < uVar5) {
            lVar38 = 1;
            *piVar25 = 0x1e240;
            iVar20 = 1;
            goto LAB_017fc514;
          }
          *piVar25 = 0;
LAB_017fbf04:
          lVar38 = 1;
          *piVar25 = 0;
          iVar20 = 1;
          goto LAB_017fc514;
        }
        uVar17 = 0;
        iVar10 = 0;
        do {
          piVar19[uVar17] = iVar10;
          piVar27 = piVar23 + uVar17;
          uVar17 = uVar17 + 1;
          iVar10 = *piVar27 + iVar10;
        } while (uVar14 != uVar17);
        piVar19[local_c0] = iVar10;
        if (uVar5 < 2) {
          *piVar25 = 0;
          if (!bVar1) goto LAB_017fbf04;
          iVar10 = 0;
          uVar17 = uVar14;
          piVar27 = piVar25;
          piVar30 = piVar22;
          do {
            iVar12 = *piVar30;
            iVar31 = piVar30[1];
            iVar13 = *piVar23;
            *piVar27 = iVar10;
            uVar17 = uVar17 - 1;
            iVar10 = iVar10 + (iVar31 - iVar12) * iVar13;
            piVar27 = piVar27 + 1;
            piVar23 = piVar23 + 1;
            piVar30 = piVar30 + 1;
          } while (uVar17 != 0);
          piVar25[uVar14] = iVar10;
        }
        else {
          *piVar25 = 0x1e240;
        }
        if (bVar1) {
          if ((uVar39 < 8) || ((__s_00 < piVar19 + uVar14 && (piVar19 < __s_00 + uVar14)))) {
            uVar17 = 0;
LAB_017fc01c:
            lVar40 = uVar14 - uVar17;
            piVar23 = __s_00 + uVar17;
            piVar25 = piVar19 + uVar17;
            do {
              lVar40 = lVar40 + -1;
              *piVar23 = *piVar25;
              piVar23 = piVar23 + 1;
              piVar25 = piVar25 + 1;
            } while (lVar40 != 0);
          }
          else {
            piVar23 = __s_00 + 4;
            uVar17 = uVar14 & 0xfffffff8;
            piVar25 = piVar19 + 4;
            uVar21 = uVar17;
            do {
              piVar27 = piVar25 + -2;
              uVar7 = *(undefined8 *)(piVar25 + -4);
              uVar44 = *(undefined8 *)(piVar25 + 2);
              uVar8 = *(undefined8 *)piVar25;
              piVar25 = piVar25 + 8;
              uVar21 = uVar21 - 8;
              *(undefined8 *)(piVar23 + -2) = *(undefined8 *)piVar27;
              *(undefined8 *)(piVar23 + -4) = uVar7;
              *(undefined8 *)(piVar23 + 2) = uVar44;
              *(undefined8 *)piVar23 = uVar8;
              piVar23 = piVar23 + 8;
            } while (uVar21 != 0);
            if (uVar17 != uVar14) goto LAB_017fc01c;
          }
          iVar10 = (int)param_2[10];
          uVar17 = 0;
          do {
            uVar21 = uVar17 + 1;
            iVar12 = piVar22[uVar17];
            iVar31 = piVar22[uVar21];
            if (iVar12 < iVar31) {
              lVar40 = (long)iVar12;
              iVar13 = iVar12;
              do {
                iVar28 = __s_00[uVar17];
                __s_00[uVar17] = iVar28 + 1;
                puVar4[iVar28] = iVar13;
                iVar13 = iVar13 + 1;
              } while (iVar31 != iVar13);
              if (iVar12 < iVar31) {
                do {
                  lVar29 = *(long *)(param_6 + 0x770);
                  lVar18 = lVar29 + 1;
                  *(long *)(param_6 + 0x770) = lVar18;
                  if (lVar29 < 0) {
                    *(undefined8 *)(param_6 + 0x770) = 0xffffffffffffffff;
                    FUN_017da88c(param_6);
                    lVar18 = *(long *)(param_6 + 0x770);
                  }
                  iVar13 = (int)lVar18;
                  *(int *)(lVar16 + uVar17 * 4) = iVar13;
                  uVar41 = (undefined4)lVar40;
                  if (iVar20 == 0) {
                    iVar28 = *(int *)(lStack_88 + lVar40 * 4);
                    lVar18 = (long)iVar28;
                    if (iVar11 == 0) {
                      iVar37 = *(int *)(local_e8 + lVar40 * 4) + iVar28;
                    }
                    else {
                      iVar37 = *(int *)(lStack_88 + lVar40 * 4 + 4);
                    }
                    if (iVar28 < iVar37) {
                      if (uVar15 == 0) {
                        do {
                          piVar23 = (int *)(uVar24 + (long)*(int *)(local_90 + lVar18 * 4) * 4);
                          iVar28 = *piVar23;
                          lVar29 = (long)iVar28;
                          iVar36 = piVar23[2];
                          if (iVar28 < iVar36) {
                            if (iVar10 == 0) {
                              do {
                                iVar28 = *(int *)(uVar3 + lVar29 * 4);
                                if (iVar28 < iVar12) {
                                  lVar33 = (long)__s_00[lVar38 + iVar28];
                                  iVar28 = *(int *)(lVar16 + lVar33 * 4);
                                  while (iVar28 < iVar13) {
                                    iVar28 = __s_00[lVar33];
                                    __s_00[lVar33] = iVar28 + 1;
                                    puVar4[iVar28] = uVar41;
                                    *(int *)(lVar16 + lVar33 * 4) = iVar13;
                                    lVar33 = (long)piVar2[lVar33];
                                    iVar28 = *(int *)(lVar16 + lVar33 * 4);
                                  }
                                }
                                lVar29 = lVar29 + 1;
                              } while (lVar29 != iVar36);
                            }
                            else {
                              do {
                                iVar28 = *(int *)(uVar3 + lVar29 * 4);
                                if (iVar12 <= iVar28) break;
                                lVar33 = (long)__s_00[lVar38 + iVar28];
                                iVar28 = *(int *)(lVar16 + lVar33 * 4);
                                while (iVar28 < iVar13) {
                                  iVar28 = __s_00[lVar33];
                                  __s_00[lVar33] = iVar28 + 1;
                                  puVar4[iVar28] = uVar41;
                                  *(int *)(lVar16 + lVar33 * 4) = iVar13;
                                  lVar33 = (long)piVar2[lVar33];
                                  iVar28 = *(int *)(lVar16 + lVar33 * 4);
                                }
                                lVar29 = lVar29 + 1;
                              } while (iVar36 != (int)lVar29);
                            }
                          }
                          lVar18 = lVar18 + 1;
                        } while (lVar18 != iVar37);
                      }
                      else {
                        do {
                          lVar29 = (long)*(int *)(local_90 + lVar18 * 4) * 4;
                          iVar28 = *(int *)(uVar15 + lVar29);
                          if (0 < iVar28) {
                            lVar29 = (long)*(int *)(uVar24 + lVar29);
                            lVar33 = iVar28 + lVar29;
                            if (iVar10 == 0) {
                              do {
                                iVar28 = *(int *)(uVar3 + lVar29 * 4);
                                if (iVar28 < iVar12) {
                                  lVar32 = (long)__s_00[lVar38 + iVar28];
                                  iVar28 = *(int *)(lVar16 + lVar32 * 4);
                                  while (iVar28 < iVar13) {
                                    iVar28 = __s_00[lVar32];
                                    __s_00[lVar32] = iVar28 + 1;
                                    puVar4[iVar28] = uVar41;
                                    *(int *)(lVar16 + lVar32 * 4) = iVar13;
                                    lVar32 = (long)piVar2[lVar32];
                                    iVar28 = *(int *)(lVar16 + lVar32 * 4);
                                  }
                                }
                                lVar29 = lVar29 + 1;
                              } while (lVar29 != lVar33);
                            }
                            else {
                              do {
                                iVar28 = *(int *)(uVar3 + lVar29 * 4);
                                if (iVar12 <= iVar28) break;
                                lVar32 = (long)__s_00[lVar38 + iVar28];
                                iVar28 = *(int *)(lVar16 + lVar32 * 4);
                                while (iVar28 < iVar13) {
                                  iVar28 = __s_00[lVar32];
                                  __s_00[lVar32] = iVar28 + 1;
                                  puVar4[iVar28] = uVar41;
                                  *(int *)(lVar16 + lVar32 * 4) = iVar13;
                                  lVar32 = (long)piVar2[lVar32];
                                  iVar28 = *(int *)(lVar16 + lVar32 * 4);
                                }
                                lVar29 = lVar29 + 1;
                              } while ((int)lVar33 != (int)lVar29);
                            }
                          }
                          lVar18 = lVar18 + 1;
                        } while (lVar18 != iVar37);
                      }
                    }
                  }
                  else {
                    iVar28 = *(int *)(uVar24 + lVar40 * 4);
                    lVar18 = (long)iVar28;
                    if (uVar15 == 0) {
                      iVar37 = *(int *)(uVar24 + lVar40 * 4 + 4);
                    }
                    else {
                      iVar37 = *(int *)(uVar15 + lVar40 * 4) + iVar28;
                    }
                    if (iVar28 < iVar37) {
                      if (iVar10 == 0) {
                        do {
                          iVar28 = *(int *)(uVar3 + lVar18 * 4);
                          if (iVar28 < iVar12) {
                            lVar29 = (long)__s_00[lVar38 + iVar28];
                            iVar28 = *(int *)(lVar16 + lVar29 * 4);
                            while (iVar28 < iVar13) {
                              iVar28 = __s_00[lVar29];
                              __s_00[lVar29] = iVar28 + 1;
                              puVar4[iVar28] = uVar41;
                              *(int *)(lVar16 + lVar29 * 4) = iVar13;
                              lVar29 = (long)piVar2[lVar29];
                              iVar28 = *(int *)(lVar16 + lVar29 * 4);
                            }
                          }
                          lVar18 = lVar18 + 1;
                        } while (lVar18 != iVar37);
                      }
                      else {
                        do {
                          iVar28 = *(int *)(uVar3 + lVar18 * 4);
                          if (iVar12 <= iVar28) break;
                          lVar29 = (long)__s_00[lVar38 + iVar28];
                          iVar28 = *(int *)(lVar16 + lVar29 * 4);
                          while (iVar28 < iVar13) {
                            iVar28 = __s_00[lVar29];
                            __s_00[lVar29] = iVar28 + 1;
                            puVar4[iVar28] = uVar41;
                            *(int *)(lVar16 + lVar29 * 4) = iVar13;
                            lVar29 = (long)piVar2[lVar29];
                            iVar28 = *(int *)(lVar16 + lVar29 * 4);
                          }
                          lVar18 = lVar18 + 1;
                        } while (iVar37 != (int)lVar18);
                      }
                    }
                  }
                  lVar40 = lVar40 + 1;
                } while (lVar40 != iVar31);
              }
            }
            uVar17 = uVar21;
          } while (uVar21 != uVar14);
          if (uVar5 < 2) {
            uVar24 = 0;
            iVar10 = 1;
            iVar20 = 1;
            iVar11 = *piVar22;
            iVar12 = *piVar19;
            do {
              uVar24 = uVar24 + 1;
              iVar13 = piVar22[uVar24];
              iVar28 = piVar19[uVar24];
              iVar31 = iVar12 + (iVar13 - iVar11);
              if (iVar10 <= iVar28 - iVar31) {
                iVar10 = iVar28 - iVar31;
              }
              if (iVar28 == iVar31) {
                iVar37 = -1;
              }
              else {
                iVar37 = __s_00[lVar38 + (int)puVar4[iVar31]];
              }
              if (iVar31 <= iVar28) {
                lVar40 = (long)((iVar13 + iVar12) - iVar11);
                do {
                  if (iVar28 == lVar40) {
                    iVar11 = -1;
                  }
                  else {
                    iVar11 = __s_00[lVar38 + (int)puVar4[lVar40]];
                  }
                  if (iVar11 != iVar37) {
                    iVar37 = (int)lVar40;
                    iVar12 = (iVar37 - iVar31) * (iVar28 - iVar31);
                    iVar31 = iVar37;
                    iVar37 = iVar11;
                    if (iVar20 <= iVar12) {
                      iVar20 = iVar12;
                    }
                  }
                  bVar1 = lVar40 < iVar28;
                  lVar40 = lVar40 + 1;
                } while (bVar1);
              }
              iVar11 = iVar13;
              iVar12 = iVar28;
            } while (uVar24 != uVar14);
            lVar38 = (long)iVar10;
            goto LAB_017fc514;
          }
        }
        lVar38 = 1;
        iVar20 = 1;
LAB_017fc514:
        *(long *)(param_5 + 0x80) = (long)iVar20;
        *(long *)(param_5 + 0x88) = lVar38;
        *(undefined4 *)(param_5 + 0xb8) = 1;
        lVar38 = *(long *)(param_6 + 0x770);
        *(long *)(param_6 + 0x770) = lVar38 + 1;
        if (lVar38 < 0) {
          *(undefined8 *)(param_6 + 0x770) = 0xffffffffffffffff;
          FUN_017da88c(param_6);
        }
        if (-1 < (int)uVar35) {
          memset(__s,0xff,(ulong)uVar35 * 4 + 4);
        }
        return 1;
      }
      iVar10 = *piVar25;
      uVar39 = iVar10 + uVar39;
      if ((int)uVar39 < 0) break;
      iVar12 = piVar19[1] - *piVar19;
      dVar42 = dVar42 + (double)iVar12 * (double)iVar10;
      uVar26 = uVar26 + iVar12 * iVar10;
      uVar17 = uVar17 - 1;
      piVar25 = piVar25 + 1;
      piVar19 = piVar19 + 1;
    } while (dVar42 <= 2147483647.0);
  }
  else {
    uVar39 = 0;
    piVar25 = piVar23;
    do {
      if (uVar17 == 0) {
        uVar26 = 1;
        goto LAB_017fbd84;
      }
      uVar17 = uVar17 - 1;
      uVar39 = *piVar25 + uVar39;
      piVar25 = piVar25 + 1;
    } while (-1 < (int)uVar39);
  }
  FUN_017dc43c(0xfffffffd,
               "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Supernodal/cholmod_super_symbolic.c"
               ,0x2ab,"problem too large",param_6);
  lVar38 = *(long *)(param_6 + 0x770);
  *(long *)(param_6 + 0x770) = lVar38 + 1;
joined_r0x017fbee0:
  if (lVar38 < 0) {
    *(undefined8 *)(param_6 + 0x770) = 0xffffffffffffffff;
    FUN_017da88c(param_6);
  }
  if ((int)uVar35 < 0) {
    return 0;
  }
  memset(__s,0xff,(ulong)uVar35 * 4 + 4);
  return 0;
}


// ==== 018002ec  FUN_018002ec  size=1168

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_018002ec(ulong *param_1,int param_2,long param_3,long param_4,uint param_5,ulong param_6)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  ulong extraout_x1;
  ulong uVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  char *pcVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  int iVar20;
  ulong uVar21;
  uint *puVar22;
  undefined4 uVar23;
  uint uVar24;
  uint uVar25;
  int local_6c;
  undefined8 local_68;
  
  local_6c = 1;
  if (param_6 == 0) {
    return 0;
  }
  if ((*(int *)(param_6 + 0x7a8) != 0) || (*(int *)(param_6 + 0x7ac) != 0)) {
    *(undefined4 *)(param_6 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar16 = "argument missing";
    uVar8 = 0xfffffffc;
    uVar14 = 0x381;
LAB_01800398:
    FUN_017dc43c(uVar8,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_transpose.c",
                 uVar14,pcVar16,param_6);
    return 0;
  }
  uVar24 = (uint)param_1[9];
  if ((3 < uVar24) || ((uVar24 != 0 && ((param_1[6] == 0 || ((uVar24 == 3 && (param_1[7] == 0)))))))
     ) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar16 = "invalid xtype";
    uVar8 = 0xfffffffc;
    uVar14 = 0x382;
    goto LAB_01800398;
  }
  iVar4 = (int)param_1[8];
  *(undefined4 *)(param_6 + 0x7b4) = 0;
  uVar3 = *param_1;
  uVar19 = param_1[1];
  uVar9 = uVar3;
  uVar17 = param_6;
  if (iVar4 == 0) {
    if (param_4 == 0) goto LAB_0180043c;
    if (uVar3 <= uVar19) {
      uVar9 = uVar19;
    }
    bVar6 = true;
  }
  else if (param_3 == 0) {
LAB_0180043c:
    bVar6 = false;
  }
  else {
    uVar9 = FUN_017e3298(uVar3,2,&local_6c);
    if (local_6c == 0) {
      pcVar16 = "problem too large";
      uVar8 = 0xfffffffd;
      uVar14 = 0x3a8;
      goto LAB_01800398;
    }
    bVar6 = false;
  }
  FUN_017da668(0,uVar9,0,param_6);
  if (*(int *)(param_6 + 0x7b4) < 0) {
    return 0;
  }
  if (param_2 == 0) {
    uVar23 = 0;
  }
  else {
    uVar23 = (undefined4)param_1[9];
  }
  uVar25 = (uint)uVar19;
  uVar24 = param_5;
  if (iVar4 == 0) {
    if (!bVar6) {
      uVar24 = uVar25;
    }
    uVar9 = (ulong)uVar24;
    if (bVar6) {
      if ((int)uVar24 < 1) {
        iVar7 = 0;
        uVar24 = param_5;
      }
      else if (*(int *)((long)param_1 + 0x54) == 0) {
        uVar19 = param_1[5];
        if (uVar24 == 1) {
          uVar21 = 0;
          iVar7 = 0;
        }
        else {
          uVar21 = uVar9 & 0xfffffffe;
          iVar20 = 0;
          iVar7 = 0;
          puVar22 = (uint *)(param_4 + 4);
          uVar12 = extraout_x1;
          uVar17 = uVar21;
          do {
            uVar1 = puVar22[-1];
            uVar2 = *puVar22;
            uVar15 = (uint)(-1 < (int)uVar2);
            if ((-1 < (int)uVar1) && ((int)uVar1 < (int)uVar25)) {
              uVar12 = (ulong)*(uint *)(uVar19 + (ulong)uVar1 * 4);
            }
            if (-1 < (int)uVar2 && (int)uVar2 < (int)uVar25) {
              uVar15 = *(uint *)(uVar19 + (ulong)uVar2 * 4);
            }
            iVar11 = (int)uVar12;
            if ((iVar11 < 1 || (int)uVar25 <= (int)uVar1) || 0x7fffffff < uVar1) {
              iVar11 = 0;
            }
            if (((int)uVar15 < 1 || (int)uVar25 <= (int)uVar2) || 0x7fffffff < uVar2) {
              uVar15 = 0;
            }
            iVar20 = iVar20 + iVar11;
            uVar17 = uVar17 - 2;
            iVar7 = iVar7 + uVar15;
            puVar22 = puVar22 + 2;
          } while (uVar17 != 0);
          iVar7 = iVar7 + iVar20;
          if (uVar21 == uVar9) goto LAB_018006b0;
        }
        puVar22 = (uint *)(param_4 + uVar21 * 4);
        lVar18 = uVar9 - uVar21;
        do {
          uVar15 = *puVar22;
          if ((-1 < (int)uVar15) && ((int)uVar15 < (int)uVar25)) {
            uVar15 = *(uint *)(uVar19 + (ulong)uVar15 * 4);
            iVar7 = (uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU)) + iVar7;
          }
          lVar18 = lVar18 + -1;
          puVar22 = puVar22 + 1;
        } while (lVar18 != 0);
      }
      else {
        uVar19 = param_1[3];
        if (uVar24 == 1) {
          uVar21 = 0;
          iVar7 = 0;
        }
        else {
          uVar21 = uVar9 & 0xfffffffe;
          iVar20 = 0;
          iVar7 = 0;
          puVar22 = (uint *)(param_4 + 4);
          uVar12 = uVar21;
          do {
            uVar1 = puVar22[-1];
            uVar2 = *puVar22;
            uVar10 = (uint)(-1 < (int)uVar1);
            bVar6 = -1 < (int)uVar2;
            uVar13 = (uint)bVar6;
            uVar15 = (uint)(-1 < (int)uVar1 && (int)uVar1 < (int)uVar25);
            if (uVar15 == 1) {
              uVar10 = *(uint *)(uVar19 + (long)(int)(uVar1 + 1) * 4);
            }
            if (bVar6 && (int)uVar2 < (int)uVar25) {
              uVar13 = *(uint *)(uVar19 + (long)(int)(uVar2 + 1) * 4);
            }
            if (uVar15 != 0) {
              uVar17 = (ulong)*(uint *)(uVar19 + (ulong)uVar1 * 4);
            }
            if (bVar6 && (int)uVar2 < (int)uVar25) {
              uVar15 = *(uint *)(uVar19 + (ulong)uVar2 * 4);
            }
            iVar11 = uVar10 - (int)uVar17;
            if ((int)uVar25 <= (int)uVar1 || 0x7fffffff < uVar1) {
              iVar11 = 0;
            }
            iVar5 = uVar13 - uVar15;
            if ((int)uVar25 <= (int)uVar2 || 0x7fffffff < uVar2) {
              iVar5 = 0;
            }
            iVar20 = iVar20 + iVar11;
            uVar12 = uVar12 - 2;
            iVar7 = iVar7 + iVar5;
            puVar22 = puVar22 + 2;
          } while (uVar12 != 0);
          iVar7 = iVar7 + iVar20;
          if (uVar21 == uVar9) goto LAB_018006b0;
        }
        puVar22 = (uint *)(param_4 + uVar21 * 4);
        lVar18 = uVar9 - uVar21;
        do {
          uVar15 = *puVar22;
          if ((-1 < (int)uVar15) && ((int)uVar15 < (int)uVar25)) {
            iVar7 = (*(int *)(uVar19 + (long)(int)(uVar15 + 1) * 4) -
                    *(int *)(uVar19 + (ulong)uVar15 * 4)) + iVar7;
          }
          lVar18 = lVar18 + -1;
          puVar22 = puVar22 + 1;
        } while (lVar18 != 0);
      }
    }
    else {
      iVar7 = FUN_017f7154(param_1,param_6);
      uVar24 = uVar25;
    }
  }
  else {
    iVar7 = FUN_017f7154(param_1,param_6);
  }
LAB_018006b0:
  iVar20 = -(uint)(iVar4 != 0);
  if (iVar4 < 0) {
    iVar20 = 1;
  }
  local_68 = FUN_017f6ccc((long)(int)uVar25,(long)(int)uVar3,(long)iVar7,1,1,iVar20,uVar23,param_6);
  if (*(int *)(param_6 + 0x7b4) < 0) {
    return 0;
  }
  if (iVar4 == 0) {
    local_6c = FUN_017fc5b0(param_1,param_2,param_3,param_4,(long)(int)uVar24,local_68,param_6);
  }
  else {
    local_6c = FUN_017fdc54(param_1,param_2,param_3,local_68,param_6);
  }
  if (local_6c == 0) {
    FUN_017f6ef0(&local_68,param_6);
    return local_68;
  }
  return local_68;
}


