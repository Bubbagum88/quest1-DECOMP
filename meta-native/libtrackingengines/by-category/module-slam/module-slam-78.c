// module-slam part 78 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a613f8  FUN_00a613f8  [none]
//   00a615e8  FUN_00a615e8  [none]
//   00a617c8  FUN_00a617c8  [none]
//   00a6197c  FUN_00a6197c  [none]
//   00a61ad4  FUN_00a61ad4  [none]
//   00a61ef8  FUN_00a61ef8  [none]
//   00a620c0  FUN_00a620c0  [none]
//   00a624bc  FUN_00a624bc  [none]
//   00a62a88  FUN_00a62a88  [none]
//   00a62c0c  FUN_00a62c0c  [none]
//   00a62fb4  FUN_00a62fb4  [none]
//   00a630f8  FUN_00a630f8  [none]
//   00a6321c  FUN_00a6321c  [none]
//   00a639a4  FUN_00a639a4  [none]
//   00a63ac8  FUN_00a63ac8  [none]
//   00a643b8  FUN_00a643b8  [none]
//   00a645b0  FUN_00a645b0  [none]
//   00a6496c  FUN_00a6496c  [none]
//   00a64d68  FUN_00a64d68  [none]
//   00a64f30  FUN_00a64f30  [none]
//   00a65538  FUN_00a65538  [none]
//   00a65540  FUN_00a65540  [none]
//   00a6559c  FUN_00a6559c  [none]
//   00a65c94  FUN_00a65c94  [none]
//   00a65f3c  FUN_00a65f3c  [none]
//   00a665f0  FUN_00a665f0  [none]
//   00a66898  FUN_00a66898  [none]
//   00a66f28  FUN_00a66f28  [none]
//   00a66fec  FUN_00a66fec  [none]
//   00a6701c  FUN_00a6701c  [none]
//   00a6704c  FUN_00a6704c  [none]
//   00a670a0  FUN_00a670a0  [none]
//   00a67324  FUN_00a67324  [none]
//   00a674c0  FUN_00a674c0  [none]
//   00a675cc  FUN_00a675cc  [none]
//   00a67870  FUN_00a67870  [none]
//   00a67d8c  FUN_00a67d8c  [none]
//   00a67e34  FUN_00a67e34  [none]
//   00a67ec8  FUN_00a67ec8  [none]
//   00a68024  FUN_00a68024  [none]
//   00a682a4  FUN_00a682a4  [none]
//   00a684c4  FUN_00a684c4  [none]
//   00a68688  FUN_00a68688  [none]
//   00a68914  FUN_00a68914  [none]
//   00a68dc8  FUN_00a68dc8  [none]
//   00a68f04  FUN_00a68f04  [none]
//   00a6911c  FUN_00a6911c  [none]

// ==== 00a613f8  FUN_00a613f8  size=496

void FUN_00a613f8(long *param_1)

{
  long *plVar1;
  double dVar2;
  double *pdVar3;
  long lVar4;
  double *pdVar5;
  long lVar6;
  double *pdVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  lVar8 = *(long *)(param_1[3] + 0x10);
  if (0 < lVar8) {
    uVar11 = *(ulong *)(param_1[3] + 8);
    lVar9 = 0;
    uVar12 = 0;
    lVar10 = 0;
    do {
      if (0 < (long)uVar12) {
        plVar1 = (long *)param_1[1];
        lVar4 = ((long *)plVar1[7])[1];
        if (lVar4 == 0) {
          dVar17 = 0.0;
        }
        else {
          pdVar7 = (double *)*plVar1;
          lVar6 = *(long *)plVar1[7];
          dVar17 = *pdVar7 * *(double *)(lVar6 + lVar4 * lVar10 * 8);
          if (1 < lVar4) {
            lVar15 = lVar4 + -1;
            pdVar5 = (double *)(lVar6 + lVar4 * lVar9);
            do {
              pdVar7 = pdVar7 + plVar1[6];
              pdVar5 = pdVar5 + 1;
              lVar15 = lVar15 + -1;
              dVar17 = dVar17 + *pdVar5 * *pdVar7;
            } while (lVar15 != 0);
          }
        }
        *(double *)(*(long *)*param_1 + ((long *)*param_1)[2] * lVar10 * 8) = dVar17;
      }
      uVar14 = uVar11 - uVar12 & 0xfffffffffffffffe;
      lVar4 = uVar14 + uVar12;
      uVar13 = uVar12;
      if (0 < (long)uVar14) {
        do {
          lVar6 = param_1[1];
          lVar15 = *(long *)(lVar6 + 0x68);
          if (lVar15 < 1) {
            dVar17 = 0.0;
            dVar19 = 0.0;
          }
          else {
            dVar17 = 0.0;
            dVar19 = 0.0;
            pdVar5 = (double *)(*(long *)(lVar6 + 0x58) + lVar9 * *(long *)(lVar6 + 0x60));
            pdVar7 = (double *)(*(long *)(lVar6 + 0x40) + uVar13 * 8);
            do {
              pdVar3 = pdVar7 + 1;
              dVar18 = *pdVar7;
              dVar2 = *pdVar5;
              pdVar5 = pdVar5 + 1;
              lVar15 = lVar15 + -1;
              pdVar7 = pdVar7 + *(long *)(lVar6 + 0x50);
              dVar17 = dVar17 + dVar2 * dVar18;
              dVar19 = dVar19 + dVar2 * *pdVar3;
            } while (lVar15 != 0);
          }
          lVar6 = uVar13 + ((long *)*param_1)[2] * lVar10;
          uVar13 = uVar13 + 2;
          pdVar7 = (double *)(*(long *)*param_1 + lVar6 * 8);
          pdVar7[1] = dVar19;
          *pdVar7 = dVar17;
        } while ((long)uVar13 < lVar4);
      }
      for (; lVar4 < (long)uVar11; lVar4 = lVar4 + 1) {
        plVar1 = (long *)param_1[1];
        lVar6 = ((long *)plVar1[7])[1];
        if (lVar6 == 0) {
          dVar17 = 0.0;
        }
        else {
          lVar15 = *(long *)plVar1[7];
          dVar17 = *(double *)(*plVar1 + lVar4 * 8) * *(double *)(lVar15 + lVar6 * lVar10 * 8);
          if (1 < lVar6) {
            lVar16 = lVar6 + -1;
            pdVar5 = (double *)(lVar15 + lVar9 * lVar6);
            pdVar7 = (double *)(*plVar1 + (plVar1[6] + lVar4) * 8);
            do {
              pdVar5 = pdVar5 + 1;
              dVar19 = *pdVar7;
              lVar16 = lVar16 + -1;
              pdVar7 = pdVar7 + plVar1[6];
              dVar17 = dVar17 + *pdVar5 * dVar19;
            } while (lVar16 != 0);
          }
        }
        *(double *)(*(long *)*param_1 + (lVar4 + ((long *)*param_1)[2] * lVar10) * 8) = dVar17;
      }
      uVar13 = (long)(uVar12 + (uVar11 & 1)) % 2;
      lVar10 = lVar10 + 1;
      uVar12 = uVar11;
      if ((long)uVar13 <= (long)uVar11) {
        uVar12 = uVar13;
      }
      lVar9 = lVar9 + 8;
    } while (lVar10 != lVar8);
  }
  return;
}


// ==== 00a615e8  FUN_00a615e8  size=456

void FUN_00a615e8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar10 = param_2[2];
  if (uVar10 >> 0x3d != 0) goto LAB_00a61784;
  param_1 = (undefined8 *)*param_1;
  puVar11 = (undefined1 *)*param_2;
  lVar12 = param_2[9];
  uVar17 = *param_4;
  lVar13 = uVar10 * 8;
  if (uVar10 < 0x4001) {
    puVar9 = auStack_90 + -(lVar13 + 0x1eU & 0xfffffffffffffff0);
    if (uVar10 == 0) {
      bVar1 = false;
      goto LAB_00a61718;
    }
  }
  else {
    pvVar4 = malloc(lVar13 + 0x10);
    if (pvVar4 == (void *)0x0) {
LAB_00a61784:
      uVar17 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar17,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar9 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar9 + -8) = pvVar4;
    if (puVar9 == (undefined1 *)0x0) goto LAB_00a61784;
  }
  bVar1 = 0x4000 < uVar10;
  uVar5 = 0;
  if ((3 < uVar10) && (lVar12 == 1)) {
    if ((puVar9 < puVar11 + lVar13) && (puVar11 < puVar9 + lVar13)) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar10 & 0xfffffffffffffffc;
      puVar7 = (undefined8 *)(puVar9 + 0x10);
      puVar6 = (undefined8 *)(puVar11 + 0x10);
      uVar8 = uVar5;
      do {
        puVar3 = puVar6 + -1;
        uVar14 = puVar6[-2];
        uVar16 = puVar6[1];
        uVar15 = *puVar6;
        uVar8 = uVar8 - 4;
        puVar6 = puVar6 + 4;
        puVar7[-1] = *puVar3;
        puVar7[-2] = uVar14;
        puVar7[1] = uVar16;
        *puVar7 = uVar15;
        puVar7 = puVar7 + 4;
      } while (uVar8 != 0);
      if (uVar10 == uVar5) goto LAB_00a61718;
    }
  }
  lVar13 = uVar10 - uVar5;
  puVar7 = (undefined8 *)(puVar11 + uVar5 * lVar12 * 8);
  puVar6 = (undefined8 *)(puVar9 + uVar5 * 8);
  do {
    uVar14 = *puVar7;
    lVar13 = lVar13 + -1;
    puVar7 = puVar7 + lVar12;
    *puVar6 = uVar14;
    puVar6 = puVar6 + 1;
  } while (lVar13 != 0);
LAB_00a61718:
  uStack_70 = param_1[1];
  local_78 = (undefined1 *)*param_1;
  uStack_80 = 1;
                    /* try { // try from 00a61734 to 00a61743 has its CatchHandler @ 00a617b0 */
  local_88 = puVar9;
  FUN_009befc4(uVar17,param_1[2],uStack_70,&local_78,&local_88,*param_3,param_3[4]);
  if (bVar1) {
    free(*(void **)(puVar9 + -8));
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a617c8  FUN_00a617c8  size=436

void FUN_00a617c8(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 7) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar11 = puVar8[6];
      uVar9 = puVar8[1];
      uVar12 = *puVar8 >> 3 & 1;
      lVar3 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar12) {
        uVar12 = uVar9;
      }
      do {
        if (0 < (long)uVar12) {
          *(undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * uVar7 * 8) =
               *(undefined8 *)(*(long *)param_1[1] + ((long *)param_1[1])[2] * uVar7 * 8);
        }
        uVar13 = uVar9 - uVar12 & 0xfffffffffffffffe;
        lVar5 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar6 = uVar12 << 3;
          uVar13 = uVar12;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar3 * ((long *)param_1[1])[2] + lVar6);
            uVar14 = *puVar1;
            lVar10 = uVar13 + uVar7 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 2;
            lVar6 = lVar6 + 0x10;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar10 * 8);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar14;
          } while ((long)uVar13 < lVar5);
        }
        for (; lVar5 < (long)uVar9; lVar5 = lVar5 + 1) {
          *(undefined8 *)(*(long *)*param_1 + (lVar5 + uVar7 * ((long *)*param_1)[2]) * 8) =
               *(undefined8 *)(*(long *)param_1[1] + (lVar5 + uVar7 * ((long *)param_1[1])[2]) * 8);
        }
        uVar13 = (long)(uVar12 + (uVar11 & 1)) % 2;
        uVar7 = uVar7 + 1;
        uVar12 = uVar9;
        if ((long)uVar13 <= (long)uVar9) {
          uVar12 = uVar13;
        }
        lVar3 = lVar3 + 8;
      } while (uVar7 != uVar4);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar3 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar5 = 0;
        do {
          lVar10 = lVar5 + lVar3 * ((long *)param_1[1])[2];
          lVar6 = lVar5 + lVar3 * ((long *)*param_1)[2];
          lVar5 = lVar5 + 1;
          *(undefined8 *)(*(long *)*param_1 + lVar6 * 8) =
               *(undefined8 *)(*(long *)param_1[1] + lVar10 * 8);
          puVar8 = (ulong *)param_1[3];
        } while (lVar5 < (long)puVar8[1]);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)puVar8[2]);
  }
  return;
}


// ==== 00a6197c  FUN_00a6197c  size=284

void FUN_00a6197c(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long lStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_68 = param_2[2];
  if (((local_68 != 0) && (param_2[1] != 0)) && (param_3[2] != 0)) {
    local_70 = param_1[2];
    if (local_70 == 1) {
      local_50 = *param_3;
      local_88 = *param_2;
      local_80 = param_2[6];
      uStack_48 = 1;
      FUN_009beaa8(*param_4,param_2[1],local_68,&local_88,&local_50,*param_1,1);
    }
    else {
      uVar1 = *param_4;
      local_88 = 0;
      local_80 = 0;
      local_78 = 2;
      FUN_00a5b594(&local_68,&local_78,&local_70,1);
      local_60 = local_68 * local_78;
      lStack_58 = local_70 * local_68;
                    /* try { // try from 00a61a50 to 00a61a5f has its CatchHandler @ 00a61a98 */
      FUN_009bf734(uVar1,param_2[1],param_3[2],param_2[2],*param_2,param_2[6],*param_3,param_3[1],
                   *param_1,2,&local_88,0);
      if (local_88 != 0) {
        free(*(void **)(local_88 + -8));
      }
      if (local_80 != 0) {
        free(*(void **)(local_80 + -8));
      }
    }
  }
  return;
}


// ==== 00a61ad4  FUN_00a61ad4  size=1060

void FUN_00a61ad4(long *param_1,long *param_2,undefined8 *param_3,ulong param_4)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long *local_d8;
  long local_d0;
  ulong local_c8;
  long local_c0;
  undefined8 local_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long *plStack_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long *local_60;
  ulong local_58;
  long local_50;
  long local_48;
  
  if ((param_4 & 1) == 0) {
    bVar2 = false;
    lVar4 = param_1[4];
    lVar3 = param_2[2];
  }
  else {
    bVar2 = (char)param_1[3] == '\0';
    lVar4 = param_1[4];
    lVar3 = param_2[2];
  }
  if ((lVar4 < 0x30) || (lVar3 < 2)) {
    FUN_00a520cc(param_3);
    lVar4 = param_1[4];
    if (0 < lVar4) {
      if (bVar2) {
        lVar3 = 0;
        lVar7 = -1;
        do {
          local_60 = (long *)*param_1;
          local_c0 = param_2[1];
          local_58 = lVar4 + lVar7;
          if ((char)param_1[3] != '\0') {
            local_58 = lVar3;
          }
          lStack_e8 = (local_60[2] - param_1[5]) - local_58;
          local_50 = local_58 + 1 + param_1[5];
          local_d0 = local_c0 - lStack_e8;
          local_c8 = param_2[2] - lStack_e8;
          local_f0 = *param_2 + local_d0 * 8 + local_c8 * local_c0 * 8;
          local_48 = 1;
          local_68 = local_60[2] - local_50;
          local_78 = *local_60 + local_58 * 8 + local_60[1] * local_50 * 8;
          local_b0 = *(long *)(*(long *)param_1[1] +
                              (local_58 + ((long *)param_1[1])[1] * (local_58 + 1)) * 8);
          local_e0 = lStack_e8;
          local_d8 = param_2;
          FUN_00a620c0(&local_f0,&local_78,&local_b0,*param_3);
          lVar4 = param_1[4];
          lVar3 = lVar3 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar3 < lVar4);
      }
      else {
        lVar3 = 0;
        lVar7 = -1;
        do {
          local_60 = (long *)*param_1;
          local_c0 = param_2[1];
          local_e0 = param_2[2];
          local_58 = lVar4 + lVar7;
          if ((char)param_1[3] != '\0') {
            local_58 = lVar3;
          }
          lStack_e8 = (local_60[2] - param_1[5]) - local_58;
          local_50 = local_58 + 1 + param_1[5];
          local_d0 = local_c0 - lStack_e8;
          local_c8 = 0;
          local_f0 = *param_2 + local_d0 * 8;
          local_48 = 1;
          local_68 = local_60[2] - local_50;
          local_78 = *local_60 + local_58 * 8 + local_60[1] * local_50 * 8;
          local_b0 = *(long *)(*(long *)param_1[1] +
                              (local_58 + ((long *)param_1[1])[1] * (local_58 + 1)) * 8);
          local_d8 = param_2;
          FUN_00a620c0(&local_f0,&local_78,&local_b0,*param_3);
          lVar4 = param_1[4];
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
        if ((char)param_1[3] == '\0') {
          uVar6 = (lVar4 - uVar5) - lVar3;
          lStack_e8 = lVar4 - uVar5;
          local_c8 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_e8 = uVar5 + lVar3;
          local_c8 = uVar5;
          if (lVar4 <= (long)(uVar5 + lVar3)) {
            lStack_e8 = lVar4;
          }
        }
        uVar5 = uVar5 + lVar3;
        local_60 = (long *)*param_1;
        lStack_e8 = lStack_e8 - local_c8;
        local_48 = local_60[1];
        local_50 = param_1[5] + local_c8;
        local_68 = local_60[2] - local_50;
        local_78 = *local_60 + local_c8 * 8 + local_48 * local_50 * 8;
        local_80 = param_2[1];
        local_90 = (local_50 + local_80) - local_60[2];
        lStack_a8 = (local_60[2] - param_1[5]) - local_c8;
        local_b0 = *param_2 + local_90 * 8 + local_80 * local_90 * 8;
        local_d8 = (long *)param_1[1];
        local_b8 = 0;
        local_f0 = *local_d8 + local_d8[1] * 8 + (local_d8[1] + 1) * local_c8 * 8;
        local_a0 = lStack_a8;
        plStack_98 = param_2;
        local_88 = local_90;
        lStack_70 = lStack_e8;
        local_58 = local_c8;
        FUN_00a61ef8(&local_b0,&local_78,&local_f0,(char)param_1[3] == '\0');
        lVar4 = param_1[4];
      } while ((long)uVar5 < lVar4);
    }
    else {
      do {
        if ((char)param_1[3] == '\0') {
          uVar6 = (lVar4 - uVar5) - lVar3;
          lStack_e8 = lVar4 - uVar5;
          local_c8 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_e8 = uVar5 + lVar3;
          local_c8 = uVar5;
          if (lVar4 <= (long)(uVar5 + lVar3)) {
            lStack_e8 = lVar4;
          }
        }
        uVar5 = uVar5 + lVar3;
        local_60 = (long *)*param_1;
        lStack_e8 = lStack_e8 - local_c8;
        local_48 = local_60[1];
        local_50 = param_1[5] + local_c8;
        local_68 = local_60[2] - local_50;
        local_78 = *local_60 + local_c8 * 8 + local_48 * local_50 * 8;
        local_80 = param_2[1];
        local_a0 = param_2[2];
        local_90 = (local_50 + local_80) - local_60[2];
        lStack_a8 = (local_60[2] - param_1[5]) - local_c8;
        local_b0 = *param_2 + local_90 * 8;
        local_88 = 0;
        local_d8 = (long *)param_1[1];
        local_b8 = 0;
        local_f0 = *local_d8 + local_d8[1] * 8 + (local_d8[1] + 1) * local_c8 * 8;
        plStack_98 = param_2;
        lStack_70 = lStack_e8;
        local_58 = local_c8;
        FUN_00a61ef8(&local_b0,&local_78,&local_f0,(char)param_1[3] == '\0');
        lVar4 = param_1[4];
      } while ((long)uVar5 < lVar4);
    }
  }
  return;
}


// ==== 00a61ef8  FUN_00a61ef8  size=356

void FUN_00a61ef8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long *local_120;
  long *plStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long local_a8 [3];
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58 [3];
  undefined8 local_40;
  undefined8 local_38;
  
  local_40 = param_2[1];
  FUN_00a552f0(local_58,&local_40,&local_40);
  if ((param_4 & 1) == 0) {
    FUN_00a624bc(local_58,param_2,param_3);
  }
  else {
                    /* try { // try from 00a61f34 to 00a61f57 has its CatchHandler @ 00a620a4 */
    FUN_00a624bc(local_58,param_2,param_3);
  }
  local_60 = param_2[6];
  uStack_78 = param_2[3];
  local_80 = param_2[2];
  uStack_68 = param_2[5];
  local_70 = param_2[4];
  uStack_88 = param_2[1];
  local_90 = (undefined8 *)*param_2;
  local_f0 = param_2[6];
  uStack_108 = param_2[3];
  local_110 = param_2[2];
  uStack_f8 = param_2[5];
  local_100 = param_2[4];
  plStack_118 = (long *)param_2[1];
  local_120 = (long *)*param_2;
  local_b8 = param_1[6];
  uStack_d0 = param_1[3];
  local_d8 = param_1[2];
  uStack_c0 = param_1[5];
  local_c8 = param_1[4];
  uStack_e0 = param_1[1];
  local_e8 = (long *)*param_1;
                    /* try { // try from 00a61fa4 to 00a61faf has its CatchHandler @ 00a62094 */
  FUN_00a62fb4(local_a8,&local_120);
  local_120 = local_58;
  plStack_118 = local_a8;
  if ((param_4 & 1) == 0) {
                    /* try { // try from 00a61fdc to 00a61fef has its CatchHandler @ 00a6205c */
    FUN_00a56094(local_a8,&local_120,&local_38,0);
  }
  else {
                    /* try { // try from 00a61fc0 to 00a61fd3 has its CatchHandler @ 00a62060 */
    FUN_00a55d70(local_a8,&local_120,&local_38,0);
  }
  local_e8 = local_a8;
  plStack_118 = (long *)uStack_88;
  local_120 = local_90;
  uStack_108 = uStack_78;
  local_110 = local_80;
  uStack_f8 = uStack_68;
  local_100 = local_70;
  local_f0 = local_60;
  local_38 = 0xbff0000000000000;
                    /* try { // try from 00a62014 to 00a62027 has its CatchHandler @ 00a62064 */
  FUN_00a639a4(param_1,&local_120,local_a8,&local_38);
  if (local_a8[0] != 0) {
    free(*(void **)(local_a8[0] + -8));
  }
  if (local_58[0] != 0) {
    free(*(void **)(local_58[0] + -8));
  }
  return;
}


// ==== 00a620c0  FUN_00a620c0  size=1020

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a620c0(long *param_1,undefined8 *param_2,double *param_3,void *param_4)

{
  long lVar1;
  double *pdVar2;
  void *pvVar3;
  double *pdVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 ****local_250;
  long lStack_248;
  undefined8 *puStack_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long lStack_220;
  long lStack_218;
  long local_210;
  void *pvStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  void *local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 ****local_1b8;
  long lStack_1b0;
  undefined8 *local_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  void *local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  void *local_158;
  undefined8 local_150;
  undefined8 auStack_148 [2];
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  void *local_110 [2];
  undefined8 *local_100;
  undefined8 ****local_f0;
  undefined8 ****ppppuStack_e8;
  undefined8 *local_e0;
  long *local_d8;
  long local_d0;
  long lStack_c8;
  undefined8 ****local_c0;
  long lStack_b8;
  long local_b0;
  void *pvStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  void *local_90 [2];
  undefined8 *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar5 = param_1[1] + -1;
  if (lVar5 == 0) {
    local_250 = (undefined8 ****)(1.0 - *param_3);
    local_1b8 = (undefined8 ****)*param_1;
    ppppuStack_e8 = &local_250;
    local_e0 = auStack_148;
    local_1a8 = (undefined8 *)param_1[6];
    local_f0 = &local_1b8;
    local_d8 = param_1;
    FUN_00a53b54(&local_f0);
    goto LAB_00a62488;
  }
  if (*param_3 == 0.0) goto LAB_00a62488;
  puVar12 = (undefined8 *)param_1[2];
  local_250 = (undefined8 ****)(*param_1 + 8);
  local_230 = param_1[1];
  lStack_238 = *param_1;
  lStack_220 = param_1[3];
  lStack_228 = param_1[2];
  local_210 = param_1[5];
  lStack_218 = param_1[4];
  pvStack_208 = (void *)param_1[6];
  puVar8 = (undefined8 *)((ulong)param_4 >> 3 & 1);
  uStack_160 = _UNK_004114e8;
  local_168 = _DAT_004114e0;
  uStack_1d8 = param_2[4];
  local_1e0 = param_2[3];
  uStack_1c8 = param_2[6];
  uStack_1d0 = param_2[5];
  if ((long)puVar12 <= (long)puVar8 || ((ulong)param_4 & 7) != 0) {
    puVar8 = puVar12;
  }
  uVar15 = (long)puVar12 - (long)puVar8;
  uVar14 = *param_2;
  uVar13 = param_2[2];
  uStack_1f8 = _UNK_004114e8;
  uStack_200 = _DAT_004114e0;
  uVar9 = uVar15;
  if ((long)uVar15 < 0) {
    uVar9 = uVar15 + 1;
  }
  lStack_248 = lVar5;
  puStack_240 = puVar12;
  local_1f0 = pvStack_208;
  local_1b8 = local_250;
  lStack_1b0 = lVar5;
  local_1a8 = puVar12;
  local_1a0 = lStack_238;
  lStack_198 = local_230;
  local_190 = lStack_228;
  lStack_188 = lStack_220;
  local_180 = lStack_218;
  lStack_178 = local_210;
  local_170 = pvStack_208;
  local_158 = pvStack_208;
  if (0 < (long)puVar8) {
    memset(param_4,0,(long)puVar8 << 3);
  }
  lVar5 = (uVar9 & 0xfffffffffffffffe) + (long)puVar8;
  if (1 < (long)uVar15) {
    lVar7 = lVar5;
    if (lVar5 <= (long)((long)puVar8 + 2U)) {
      lVar7 = (long)puVar8 + 2U;
    }
    memset((void *)((long)param_4 + (long)puVar8 * 8),0,
           (lVar7 + ~(ulong)puVar8) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar5 < (long)puVar12) {
    memset((void *)((long)param_4 + lVar5 * 8),0,((long)uVar15 % 2) * 8);
  }
  pvStack_a8 = pvStack_208;
  local_b0 = local_210;
  uStack_98 = uStack_1f8;
  uStack_a0 = uStack_200;
  ppppuStack_e8 = (undefined8 ****)lStack_248;
  local_f0 = local_250;
  local_d8 = (long *)lStack_238;
  local_e0 = puStack_240;
  lStack_c8 = lStack_228;
  local_d0 = local_230;
  lStack_b8 = lStack_218;
  local_c0 = (undefined8 ****)lStack_220;
  uStack_128 = uStack_1d8;
  local_130 = local_1e0;
  local_150 = 0x3ff0000000000000;
  local_90[0] = local_1f0;
  uStack_118 = uStack_1c8;
  local_120 = uStack_1d0;
  auStack_148[0] = uVar14;
  local_138 = uVar13;
  local_110[0] = param_4;
  local_100 = puVar12;
  FUN_00a643b8(&local_f0,auStack_148,local_110,&local_150);
  pvVar3 = (void *)*param_1;
  lVar5 = param_1[6];
  if (0 < (long)puVar12) {
    puVar8 = (undefined8 *)0x0;
    if ((puVar12 < (undefined8 *)0x4) || (lVar5 != 1)) {
LAB_00a62340:
      lVar7 = (long)puVar12 - (long)puVar8;
      pdVar4 = (double *)((long)pvVar3 + (long)puVar8 * lVar5 * 8);
      pdVar6 = (double *)((long)param_4 + (long)puVar8 * 8);
      do {
        dVar16 = *pdVar4;
        lVar7 = lVar7 + -1;
        pdVar4 = pdVar4 + lVar5;
        *pdVar6 = dVar16 + *pdVar6;
        pdVar6 = pdVar6 + 1;
      } while (lVar7 != 0);
    }
    else {
      if ((param_4 < (void *)((long)pvVar3 + (long)puVar12 * 8)) &&
         (pvVar3 < (void *)((long)param_4 + (long)puVar12 * 8))) {
        puVar8 = (undefined8 *)0x0;
        goto LAB_00a62340;
      }
      puVar8 = (undefined8 *)((ulong)puVar12 & 0xfffffffffffffffc);
      pdVar4 = (double *)((long)param_4 + 0x10);
      pdVar6 = (double *)((long)pvVar3 + 0x10);
      puVar10 = puVar8;
      do {
        pdVar2 = pdVar6 + -1;
        dVar16 = pdVar6[-2];
        dVar18 = pdVar6[1];
        dVar17 = *pdVar6;
        puVar10 = (undefined8 *)((long)puVar10 + -4);
        pdVar6 = pdVar6 + 4;
        pdVar4[-1] = *pdVar2 + pdVar4[-1];
        pdVar4[-2] = dVar16 + pdVar4[-2];
        pdVar4[1] = dVar18 + pdVar4[1];
        *pdVar4 = dVar17 + *pdVar4;
        pdVar4 = pdVar4 + 4;
      } while (puVar10 != (undefined8 *)0x0);
      if (puVar12 != puVar8) goto LAB_00a62340;
    }
    pvVar3 = (void *)*param_1;
    lVar5 = param_1[6];
  }
  uVar9 = param_1[2];
  local_d8 = (long *)*param_3;
  if (0 < (long)uVar9) {
    uVar15 = 0;
    if ((uVar9 < 4) || (lVar5 != 1)) {
LAB_00a6240c:
      lVar7 = uVar9 - uVar15;
      pdVar4 = (double *)((long)pvVar3 + uVar15 * lVar5 * 8);
      pdVar6 = (double *)((long)param_4 + uVar15 * 8);
      do {
        lVar7 = lVar7 + -1;
        *pdVar4 = *pdVar4 - *pdVar6 * (double)local_d8;
        pdVar4 = pdVar4 + lVar5;
        pdVar6 = pdVar6 + 1;
      } while (lVar7 != 0);
    }
    else {
      if ((pvVar3 < (void *)((long)param_4 + uVar9 * 8)) &&
         (param_4 < (void *)((long)pvVar3 + uVar9 * 8))) {
        uVar15 = 0;
        goto LAB_00a6240c;
      }
      uVar15 = uVar9 & 0xfffffffffffffffc;
      pdVar4 = (double *)((long)pvVar3 + 0x10);
      uVar11 = uVar15;
      do {
        uVar11 = uVar11 - 4;
        pdVar4[-1] = pdVar4[-1] - (double)local_d8 * pdVar4[-1];
        pdVar4[-2] = pdVar4[-2] - (double)local_d8 * pdVar4[-2];
        pdVar4[1] = pdVar4[1] - (double)local_d8 * pdVar4[1];
        *pdVar4 = *pdVar4 - (double)local_d8 * *pdVar4;
        pdVar4 = pdVar4 + 4;
      } while (uVar11 != 0);
      if (uVar9 != uVar15) goto LAB_00a6240c;
    }
    local_d8 = (long *)*param_3;
  }
  ppppuStack_e8 = (undefined8 ****)param_2[2];
  local_b0 = param_2[4];
  lStack_b8 = param_2[3];
  uStack_a0 = param_2[6];
  pvStack_a8 = (void *)param_2[5];
  local_d0 = *param_2;
  local_c0 = ppppuStack_e8;
  local_90[0] = param_4;
  local_80 = puVar12;
  FUN_00a645b0(&local_1b8,&local_f0,local_90,&local_250,auStack_148);
LAB_00a62488:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a624bc  FUN_00a624bc  size=1484

void FUN_00a624bc(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  long lVar2;
  void *__s;
  long lVar3;
  ulong uVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  double dVar33;
  long lVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined8 local_280;
  long lStack_278;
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
  double local_120;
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
  undefined8 local_a0;
  long local_98;
  undefined8 local_88;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  lVar23 = param_2[1];
  uVar4 = lVar23 - 1;
  if (0 < lVar23) {
    lVar26 = lVar23 * 8;
    lVar27 = lVar26 + -8;
    lVar24 = 0;
    lVar25 = lVar27;
    uVar29 = uVar4;
    do {
      uVar20 = lVar23 + ~uVar29;
      if (uVar20 != 0) {
        lVar14 = param_2[2];
        lVar17 = *param_2;
        lStack_198 = param_2[1];
        local_1a0 = *param_2;
        lStack_188 = param_2[3];
        local_190 = param_2[2];
        lStack_178 = param_2[5];
        lStack_180 = param_2[4];
        lVar18 = param_2[6];
        dVar37 = *(double *)(*param_3 + (*(long *)(param_3[3] + 8) + 1) * uVar29 * 8);
        lVar7 = param_2[3];
        lVar21 = param_2[2];
        lVar31 = param_2[5];
        lVar12 = param_2[4];
        lVar19 = param_2[1];
        lVar34 = param_2[1];
        lVar32 = *param_2;
        lVar28 = param_1[2];
        lVar16 = *param_1 + lVar28 * uVar29 * 8;
        __s = (void *)(lVar16 + (lVar28 - uVar20) * 8);
        uVar15 = (ulong)__s >> 3 & 1;
        if ((long)uVar20 <= (long)uVar15 || ((ulong)__s & 7) != 0) {
          uVar15 = uVar20;
        }
        uVar30 = uVar20 - uVar15;
        uVar11 = uVar30;
        if ((long)uVar30 < 0) {
          uVar11 = uVar30 + 1;
        }
        local_168 = local_1a0;
        lStack_160 = lStack_198;
        local_158 = local_190;
        lStack_150 = lStack_188;
        local_148 = lStack_180;
        lStack_140 = lStack_178;
        if (0 < (long)uVar15) {
          memset(__s,0,uVar15 << 3);
        }
        lVar3 = (uVar11 & 0xfffffffffffffffe) + uVar15;
        if (1 < (long)uVar30) {
          lVar2 = lVar3;
          if (lVar3 <= (long)(uVar15 + 2)) {
            lVar2 = uVar15 + 2;
          }
          memset((void *)((long)__s + uVar15 * 8),0,
                 (lVar2 + ~uVar15) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        lVar2 = uVar29 + 1;
        if (lVar3 < (long)uVar20) {
          memset((void *)((long)__s + lVar3 * 8),0,((long)uVar30 % 2) * 8);
        }
        local_118 = lVar18 * lVar2 * 8;
        local_100 = lVar17 + uVar29 * 8;
        lStack_278 = lVar17 + (lVar19 - uVar20) * 8 + local_118;
        local_280 = 0x3ff0000000000000;
        local_270 = lVar14 + ~uVar29;
        local_120 = -dVar37;
        local_118 = local_100 + local_118;
        lStack_d0 = lStack_150;
        local_d8 = local_158;
        lStack_c0 = lStack_140;
        lStack_c8 = local_148;
        lStack_e0 = lStack_160;
        local_e8 = local_168;
        uStack_1d0 = 0;
        local_b0 = 0;
        local_a0 = 1;
        local_88 = 1;
        uStack_268 = uVar20;
        local_230 = lVar18;
        lStack_228 = lVar2;
        local_220 = lVar19 - uVar20;
        lStack_218 = lVar18;
        local_210[0] = __s;
        local_200 = uVar20;
        lStack_1f8 = lVar16;
        local_1e8 = lVar28;
        plStack_1e0 = param_1;
        local_1d8 = uVar29;
        local_1c8 = lVar28;
        local_1b8 = lVar28 - uVar20;
        lStack_1b0 = lVar28;
        local_128 = local_270;
        local_110 = local_270;
        local_f8 = lVar14;
        local_b8 = lVar18;
        local_a8 = uVar29;
        local_98 = lVar2;
        local_260 = lVar32;
        lStack_258 = lVar34;
        local_250 = lVar21;
        lStack_248 = lVar7;
        lStack_240 = lVar12;
        lStack_238 = lVar31;
        FUN_00a62a88(&lStack_278,auStack_138,local_210,&local_280);
        if ((long)uVar29 < (long)uVar4) {
          lVar17 = 0;
          lVar16 = 0;
          lVar18 = lVar27 + lVar24 * -8;
          lVar14 = lVar27;
          uVar20 = uVar4;
          do {
            lVar19 = *param_1;
            lVar28 = (uVar20 + param_1[2] * uVar29) * 8;
            dVar37 = *(double *)(lVar19 + lVar28);
            uVar15 = lVar23 + ~uVar20;
            *(double *)(lVar19 + lVar28) =
                 dVar37 * *(double *)(lVar19 + (uVar20 + param_1[2] * uVar20) * 8);
            if (0 < (long)uVar15) {
              lVar21 = param_1[2];
              lVar19 = *param_1;
              lVar28 = (lVar21 - uVar15) * 8;
              uVar11 = lVar19 + lVar21 * uVar29 * 8 + lVar28;
              uVar30 = uVar11 >> 3 & 1;
              if ((long)uVar15 <= (long)uVar30 || (uVar11 & 7) != 0) {
                uVar30 = uVar15;
              }
              uVar22 = uVar15 - uVar30;
              uVar10 = uVar22;
              if ((long)uVar22 < 0) {
                uVar10 = uVar22 + 1;
              }
              lVar7 = lVar27 + lVar16 * -8;
              if (0 < (long)uVar30) {
                if ((uVar30 < 4) ||
                   ((lVar12 = lVar19 + ((uVar30 + lVar21) - lVar16) * 8,
                    uVar11 < (ulong)(lVar12 + lVar21 * lVar7) &&
                    (lVar19 + lVar21 * uVar20 * 8 + lVar28 < (ulong)(lVar12 + lVar18 * lVar21))))) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = uVar30 & 0xfffffffffffffffc;
                  lVar28 = lVar19 + (lVar21 + lVar17) * 8 + 0x10;
                  pdVar8 = (double *)(lVar28 + lVar25 * lVar21);
                  pdVar9 = (double *)(lVar28 + lVar21 * lVar14);
                  uVar13 = uVar11;
                  do {
                    pdVar6 = pdVar9 + -1;
                    dVar33 = pdVar9[-2];
                    dVar36 = pdVar9[1];
                    dVar35 = *pdVar9;
                    uVar13 = uVar13 - 4;
                    pdVar9 = pdVar9 + 4;
                    pdVar8[-1] = pdVar8[-1] + dVar37 * *pdVar6;
                    pdVar8[-2] = pdVar8[-2] + dVar37 * dVar33;
                    pdVar8[1] = pdVar8[1] + dVar37 * dVar36;
                    *pdVar8 = *pdVar8 + dVar37 * dVar35;
                    pdVar8 = pdVar8 + 4;
                  } while (uVar13 != 0);
                  if (uVar30 == uVar11) goto LAB_00a628e0;
                }
                lVar12 = uVar30 - uVar11;
                lVar28 = lVar19 + (uVar11 + lVar21 + lVar17) * 8;
                pdVar9 = (double *)(lVar28 + lVar21 * lVar14);
                pdVar8 = (double *)(lVar28 + lVar25 * lVar21);
                do {
                  lVar12 = lVar12 + -1;
                  *pdVar8 = *pdVar8 + *pdVar9 * dVar37;
                  pdVar9 = pdVar9 + 1;
                  pdVar8 = pdVar8 + 1;
                } while (lVar12 != 0);
              }
LAB_00a628e0:
              uVar10 = uVar10 & 0xfffffffffffffffe;
              lVar28 = uVar10 + uVar30;
              if (1 < (long)uVar22) {
                lVar12 = lVar19 + (uVar30 + lVar21 + lVar17) * 8;
                pdVar9 = (double *)(lVar12 + lVar21 * lVar14);
                pdVar8 = (double *)(lVar12 + lVar25 * lVar21);
                uVar11 = uVar30;
                do {
                  dVar33 = *pdVar9;
                  uVar11 = uVar11 + 2;
                  pdVar8[1] = pdVar8[1] + dVar37 * pdVar9[1];
                  *pdVar8 = *pdVar8 + dVar37 * dVar33;
                  pdVar9 = pdVar9 + 2;
                  pdVar8 = pdVar8 + 2;
                } while ((long)uVar11 < lVar28);
              }
              if (lVar28 < (long)uVar15) {
                uVar15 = (lVar16 - uVar30) - uVar10;
                if (3 < uVar15) {
                  lVar12 = lVar19 + (((uVar30 + lVar21) - lVar16) + uVar10) * 8;
                  if (((ulong)(lVar19 + lVar21 * (lVar26 + lVar16 * -8)) <=
                       (ulong)(lVar12 + lVar18 * lVar21)) ||
                     ((ulong)(lVar19 + (lVar26 + lVar24 * -8) * lVar21) <=
                      (ulong)(lVar12 + lVar21 * lVar7))) {
                    uVar22 = uVar15 & 0xfffffffffffffffc;
                    lVar7 = lVar19 + (uVar30 + lVar21 + lVar17 + uVar10) * 8 + 0x10;
                    lVar28 = lVar28 + uVar22;
                    pdVar8 = (double *)(lVar7 + lVar25 * lVar21);
                    pdVar9 = (double *)(lVar7 + lVar21 * lVar14);
                    uVar11 = uVar22;
                    do {
                      pdVar6 = pdVar9 + -1;
                      dVar33 = pdVar9[-2];
                      dVar36 = pdVar9[1];
                      dVar35 = *pdVar9;
                      uVar11 = uVar11 - 4;
                      pdVar9 = pdVar9 + 4;
                      pdVar8[-1] = pdVar8[-1] + dVar37 * *pdVar6;
                      pdVar8[-2] = pdVar8[-2] + dVar37 * dVar33;
                      pdVar8[1] = pdVar8[1] + dVar37 * dVar36;
                      *pdVar8 = *pdVar8 + dVar37 * dVar35;
                      pdVar8 = pdVar8 + 4;
                    } while (uVar11 != 0);
                    if (uVar15 == uVar22) goto LAB_00a627d8;
                  }
                }
                lVar19 = lVar19 + (lVar21 + lVar17) * 8;
                lVar7 = lVar19 + lVar25 * lVar21;
                do {
                  lVar12 = lVar28 * 8;
                  lVar28 = lVar28 + 1;
                  *(double *)(lVar7 + lVar12) =
                       *(double *)(lVar7 + lVar12) +
                       *(double *)(lVar19 + lVar21 * lVar14 + lVar12) * dVar37;
                } while (lVar16 != lVar28);
              }
            }
LAB_00a627d8:
            uVar20 = uVar20 - 1;
            lVar16 = lVar16 + 1;
            lVar17 = lVar17 + -1;
            lVar14 = lVar14 + -8;
          } while ((long)uVar29 < (long)uVar20);
        }
      }
      lVar24 = lVar24 + 1;
      lVar25 = lVar25 + -8;
      *(undefined8 *)(*param_1 + (uVar29 + param_1[2] * uVar29) * 8) =
           *(undefined8 *)(*param_3 + (*(long *)(param_3[3] + 8) + 1) * uVar29 * 8);
      bVar1 = 0 < (long)uVar29;
      uVar29 = uVar29 - 1;
    } while (bVar1);
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a62a88  FUN_00a62a88  size=356

void FUN_00a62a88(undefined8 *param_1,long param_2,ulong *param_3,double *param_4)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  long lVar3;
  double *pdVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  double local_70;
  long local_68;
  
  pdVar4 = &local_70;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar6 = *param_1;
  uVar2 = param_1[1];
  uVar10 = param_1[2];
  uVar11 = param_1[0xc];
  local_70 = *(double *)(param_2 + 0x18) * *param_4;
  uVar12 = *(undefined8 *)(param_2 + 0x20);
  uVar13 = *(undefined8 *)(param_2 + 0x80);
  uVar7 = param_3[2];
  if (uVar7 >> 0x3d != 0) goto LAB_00a62bc0;
  puVar8 = (undefined1 *)*param_3;
  puVar9 = puVar8;
  if (puVar8 == (undefined1 *)0x0) {
    if (0x4000 < uVar7) {
      pvVar5 = malloc(uVar7 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar8 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar8 + -8) = pvVar5;
        if (puVar8 != (undefined1 *)0x0) {
          uVar7 = param_3[2];
          pdVar4 = &local_70;
          puVar9 = (undefined1 *)*param_3;
          goto LAB_00a62b44;
        }
      }
LAB_00a62bc0:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar8 = (undefined1 *)((long)&local_70 - (uVar7 * 8 + 0x1e & 0xfffffffffffffff0));
    pdVar4 = (double *)puVar8;
    puVar9 = (undefined1 *)0x0;
  }
LAB_00a62b44:
  puVar1 = puVar8;
  if (puVar9 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 00a62b50 to 00a62b7b has its CatchHandler @ 00a62bec */
  *(double **)((long)pdVar4 + -0x10) = &local_70;
  FUN_00a62c0c(uVar10,uVar2,uVar6,uVar11,uVar12,uVar13,puVar8,1);
  if ((0x20000 < uVar7 * 8) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a62c0c  FUN_00a62c0c  size=936

void FUN_00a62c0c(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 ulong param_7,undefined8 param_8,double *param_9)

{
  long lVar1;
  double *pdVar2;
  double *pdVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  
  uVar4 = param_2;
  if ((long)param_1 <= (long)param_2) {
    uVar4 = param_1;
  }
  if (0 < (long)uVar4) {
    lVar21 = param_4 * 8;
    uVar11 = param_7 >> 3 & 1;
    lVar1 = param_4 * 0x40 + 0x40;
    lVar22 = 0;
    lVar24 = 0;
    uVar12 = uVar4;
    uVar20 = param_7;
    lVar23 = param_3;
    do {
      uVar6 = uVar12 - 8;
      if (7 < (long)uVar12) {
        uVar12 = 8;
      }
      lVar13 = uVar4 - lVar24;
      if ((long)uVar12 < 2) {
        uVar12 = 1;
      }
      lVar5 = lVar13;
      if (7 < lVar13) {
        lVar5 = 8;
      }
      if (0 < lVar13) {
        if ((param_7 & 7) == 0) {
          uVar14 = 0;
          lVar15 = lVar1 * lVar22;
          uVar16 = param_7 >> 3 & 1;
          lVar13 = lVar23;
          do {
            uVar8 = uVar14;
            if (uVar11 <= uVar14) {
              uVar8 = uVar11;
            }
            lVar17 = uVar14 + lVar24;
            if (uVar14 != 0) {
              lVar7 = uVar8 * 8;
              uVar8 = uVar16;
              if (uVar14 <= uVar16) {
                uVar8 = uVar14;
              }
              uVar18 = uVar14 - uVar8;
              dVar25 = *param_9 * *(double *)(param_5 + lVar17 * param_6 * 8);
              uVar19 = uVar18;
              if ((long)uVar18 < 0) {
                uVar19 = uVar18 + 1;
              }
              if (uVar8 != 0) {
                lVar10 = 0;
                do {
                  *(double *)(uVar20 + lVar10) =
                       *(double *)(uVar20 + lVar10) + *(double *)(lVar13 + lVar10) * dVar25;
                  lVar10 = lVar10 + 8;
                } while (lVar7 - lVar10 != 0);
              }
              uVar19 = uVar19 & 0xfffffffffffffffe | uVar8;
              if (1 < (long)uVar18) {
                do {
                  dVar26 = *(double *)(lVar13 + lVar7);
                  dVar27 = *(double *)(uVar20 + lVar7);
                  uVar8 = uVar8 + 2;
                  ((double *)(uVar20 + lVar7))[1] =
                       ((double *)(uVar20 + lVar7))[1] + dVar25 * ((double *)(lVar13 + lVar7))[1];
                  *(double *)(uVar20 + lVar7) = dVar27 + dVar25 * dVar26;
                  lVar7 = lVar7 + 0x10;
                } while ((long)uVar8 < (long)uVar19);
              }
              uVar8 = uVar14 - uVar19;
              if (uVar8 != 0 && (long)uVar19 <= (long)uVar14) {
                if ((3 < uVar8) &&
                   ((lVar7 = uVar19 * 8,
                    param_3 + lVar15 + (lVar21 + 8) * uVar14 <= param_7 + lVar22 * 0x40 + lVar7 ||
                    (param_7 + (lVar22 * 8 + uVar14) * 8 <=
                     param_3 + uVar14 * param_4 * 8 + lVar15 + lVar7)))) {
                  uVar9 = uVar8 & 0xfffffffffffffffc;
                  uVar19 = uVar19 + uVar9;
                  uVar18 = uVar9;
                  do {
                    pdVar2 = (double *)(lVar13 + lVar7);
                    pdVar3 = (double *)(uVar20 + lVar7);
                    dVar26 = *pdVar2;
                    dVar28 = pdVar2[3];
                    dVar27 = pdVar2[2];
                    uVar18 = uVar18 - 4;
                    lVar7 = lVar7 + 0x20;
                    pdVar3[1] = pdVar3[1] + dVar25 * pdVar2[1];
                    *pdVar3 = *pdVar3 + dVar25 * dVar26;
                    pdVar3[3] = pdVar3[3] + dVar25 * dVar28;
                    pdVar3[2] = pdVar3[2] + dVar25 * dVar27;
                  } while (uVar18 != 0);
                  if (uVar8 == uVar9) goto LAB_00a62d78;
                }
                do {
                  lVar7 = uVar19 * 8;
                  uVar19 = uVar19 + 1;
                  *(double *)(uVar20 + lVar7) =
                       *(double *)(uVar20 + lVar7) + *(double *)(lVar13 + lVar7) * dVar25;
                } while (uVar14 != uVar19);
              }
            }
LAB_00a62d78:
            uVar14 = uVar14 + 1;
            lVar13 = lVar13 + lVar21;
            *(double *)(param_7 + lVar17 * 8) =
                 *(double *)(param_7 + lVar17 * 8) +
                 *(double *)(param_5 + lVar17 * param_6 * 8) * *param_9;
          } while (uVar14 != uVar12);
        }
        else {
          uVar14 = 0;
          lVar13 = lVar23;
          do {
            lVar15 = uVar14 + lVar24;
            if (uVar14 != 0) {
              dVar25 = *param_9;
              dVar26 = *(double *)(param_5 + lVar15 * param_6 * 8);
              uVar16 = 0;
              do {
                lVar17 = uVar16 * 8;
                uVar16 = uVar16 + 1;
                *(double *)(uVar20 + lVar17) =
                     *(double *)(uVar20 + lVar17) + *(double *)(lVar13 + lVar17) * dVar25 * dVar26;
              } while (uVar14 != uVar16);
            }
            uVar14 = uVar14 + 1;
            lVar13 = lVar13 + lVar21;
            *(double *)(param_7 + lVar15 * 8) =
                 *(double *)(param_7 + lVar15 * 8) +
                 *(double *)(param_5 + lVar15 * param_6 * 8) * *param_9;
          } while (uVar14 != uVar12);
        }
      }
      if (lVar24 != 0) {
        local_70 = param_3 + lVar24 * param_4 * 8;
        local_80 = param_5 + lVar24 * param_6 * 8;
        lStack_78 = param_6;
        lStack_68 = param_4;
        FUN_009beaa8(*param_9,lVar24,lVar5,&local_70,&local_80,param_7,param_8);
      }
      lVar24 = lVar24 + 8;
      lVar22 = lVar22 + 1;
      lVar23 = lVar23 + lVar1;
      uVar20 = uVar20 + 0x40;
      uVar12 = uVar6;
    } while (lVar24 < (long)uVar4);
  }
  if ((long)param_1 < (long)param_2) {
    local_70 = param_3 + uVar4 * param_4 * 8;
    local_80 = param_5 + uVar4 * param_6 * 8;
    lStack_78 = param_6;
    lStack_68 = param_4;
    FUN_009beaa8(*param_9,uVar4,param_2 - uVar4,&local_70,&local_80,param_7,param_8);
  }
  return;
}


// ==== 00a62fb4  FUN_00a62fb4  size=296

void FUN_00a62fb4(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *__s;
  ulong uVar6;
  ulong uVar7;
  undefined8 local_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = *(long *)(param_2 + 0x48);
  if ((*(long *)(param_2 + 8) != 0) && (lVar4 != 0)) {
    lVar5 = 0;
    if (lVar4 != 0) {
      lVar5 = 0x7fffffffffffffff / lVar4;
    }
    if (lVar5 < *(long *)(param_2 + 8)) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a630c4 to 00a630db has its CatchHandler @ 00a630dc */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00a62ff4 to 00a63023 has its CatchHandler @ 00a630dc */
  FUN_0070f3e4(param_1);
  lVar4 = *(long *)(param_2 + 8);
  lVar5 = *(long *)(param_2 + 0x48);
  if ((param_1[1] != lVar4) || (param_1[2] != lVar5)) {
    FUN_0070f3e4(param_1);
    lVar4 = param_1[1];
    lVar5 = param_1[2];
  }
  __s = (void *)*param_1;
  uVar6 = lVar4 * lVar5;
  uVar1 = uVar6;
  if ((long)uVar6 < 0) {
    uVar1 = uVar6 + 1;
  }
  uVar7 = uVar1 & 0xfffffffffffffffe;
  if (1 < (long)uVar6) {
    uVar2 = uVar7;
    if ((long)uVar7 < 3) {
      uVar2 = 2;
    }
    memset(__s,0,uVar2 << 3);
  }
  if ((long)uVar7 < (long)uVar6) {
    memset((void *)((long)__s + uVar7 * 8),0,uVar6 * 8 + ((long)uVar1 >> 1) * -0x10);
  }
  local_38 = 0x3ff0000000000000;
                    /* try { // try from 00a63090 to 00a6309f has its CatchHandler @ 00a630dc */
  FUN_00a630f8(param_1,param_2,param_2 + 0x38,&local_38);
  return;
}


// ==== 00a630f8  FUN_00a630f8  size=232

void FUN_00a630f8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  long local_48;
  
  local_58 = *param_4;
  uVar2 = *param_2;
  lVar3 = param_2[2];
  uVar4 = param_2[6];
  lVar5 = param_3[2];
  lVar1 = lVar3;
  if ((long)param_2[1] <= lVar3) {
    lVar1 = param_2[1];
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = lVar1;
  local_78 = lVar5;
  lStack_70 = lVar3;
  local_48 = lVar5;
  FUN_0070fdc0(&lStack_70,&local_80,&local_48,1);
  local_68 = lStack_70 * local_80;
  lStack_60 = local_78 * lStack_70;
                    /* try { // try from 00a63180 to 00a631a3 has its CatchHandler @ 00a631e0 */
  FUN_00a6321c(lVar1,lVar5,lVar3,uVar2,uVar4,*param_3,param_3[6],*param_1,param_1[1],&local_58,
               &local_90);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  return;
}


// ==== 00a6321c  FUN_00a6321c  size=1820

void FUN_00a6321c(ulong param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6,
                 undefined8 *param_7,long param_8,undefined8 *param_9,undefined8 *param_10,
                 ulong *param_11)

{
  undefined1 *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  size_t __n;
  ulong uVar9;
  undefined8 *__dest;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  void *__src;
  long lVar16;
  long *plVar17;
  undefined8 uVar18;
  long local_650;
  undefined1 *local_648;
  ulong local_640;
  undefined1 *local_638;
  ulong local_630;
  long local_628;
  long local_620;
  ulong local_618;
  long local_610;
  undefined8 *local_608;
  ulong local_600;
  ulong local_5f8;
  undefined8 *local_5f0;
  long local_5e8;
  long local_5e0;
  ulong local_5d8;
  ulong local_5d0;
  ulong local_5c8;
  ulong local_5c0;
  long local_5b8;
  undefined8 **local_5b0;
  ulong local_5a8;
  long local_5a0;
  undefined1 *local_598;
  ulong local_590;
  ulong local_588;
  long local_580;
  undefined8 *local_578;
  undefined8 *local_570;
  undefined1 *local_568;
  long local_560;
  ulong local_558;
  ulong local_550;
  undefined1 auStack_548 [8];
  undefined8 *local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3a0;
  undefined8 local_338;
  undefined8 local_2d0;
  undefined8 local_268;
  undefined8 local_200;
  undefined8 local_198;
  undefined8 local_130;
  undefined8 local_c8;
  undefined1 auStack_b8 [8];
  undefined8 **local_b0;
  undefined8 *local_a8;
  undefined1 *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined8 auStack_88 [2];
  long local_78;
  
  lVar13 = tpidr_el0;
  local_78 = *(long *)(lVar13 + 0x28);
  uVar9 = param_3;
  if ((long)param_1 <= (long)param_3) {
    uVar9 = param_1;
  }
  local_5d0 = param_11[2];
  uVar14 = param_11[4];
  local_5a8 = local_5d0;
  if ((long)uVar9 <= (long)local_5d0) {
    local_5a8 = uVar9;
  }
  uVar8 = local_5a8 * uVar14;
  local_5c0 = local_5a8;
  if ((long)uVar14 <= (long)local_5a8) {
    local_5c0 = uVar14;
  }
  if (0xb < (long)local_5c0) {
    local_5c0 = 0xc;
  }
  local_610 = param_6;
  local_608 = param_7;
  local_5e8 = param_4;
  local_5a0 = param_5;
  local_590 = param_1;
  local_588 = param_3;
  local_560 = param_2;
  if (uVar8 >> 0x3d != 0) goto LAB_00a638bc;
  puVar6 = (undefined1 *)*param_11;
  plVar17 = &local_650;
  local_598 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (uVar8 < 0x4001) {
      local_598 = (undefined1 *)((long)&local_650 - (uVar8 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar6 = (undefined1 *)0x0;
      plVar17 = (long *)local_598;
    }
    else {
      pvVar5 = malloc(uVar8 * 8 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_00a638bc:
        uVar18 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar18,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_598 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_598 + -8) = pvVar5;
      if (local_598 == (undefined1 *)0x0) goto LAB_00a638bc;
      puVar6 = (undefined1 *)*param_11;
      plVar17 = &local_650;
    }
  }
  puVar1 = local_598;
  if (puVar6 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  uVar12 = uVar14 * local_560;
  if (uVar12 >> 0x3d != 0) {
    uVar18 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00a638f4 to 00a6390b has its CatchHandler @ 00a63944 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar18,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar7 = (undefined1 *)param_11[1];
  puVar6 = puVar7;
  if (puVar7 == (undefined1 *)0x0) {
    if (0x4000 < uVar12) {
      pvVar5 = malloc(uVar12 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar6 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar6 + -8) = pvVar5;
        if (puVar6 != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)param_11[1];
          goto LAB_00a63378;
        }
      }
      uVar18 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a6391c to 00a63933 has its CatchHandler @ 00a63938 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar18,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar17 = (long *)((long)plVar17 + -(uVar12 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar7 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)plVar17;
  }
LAB_00a63378:
  local_b0 = &local_90;
  local_a8 = auStack_88;
  puStack_98 = &local_540;
  local_a0 = auStack_b8;
  local_648 = puVar6;
  if (puVar7 != (undefined1 *)0x0) {
    local_648 = (undefined1 *)0x0;
  }
  auStack_88[0] = 0;
  uStack_538 = 0;
  local_540 = (undefined8 *)0x0;
  uStack_528 = 0;
  uStack_530 = 0;
  uStack_518 = 0;
  local_520 = 0;
  uStack_508 = 0;
  uStack_510 = 0;
  uStack_4f8 = 0;
  local_500 = 0;
  uStack_4e8 = 0;
  uStack_4f0 = 0;
  uStack_4d8 = 0;
  local_4e0 = 0;
  uStack_4c8 = 0;
  uStack_4d0 = 0;
  uStack_4b8 = 0;
  local_4c0 = 0;
  uStack_4a8 = 0;
  uStack_4b0 = 0;
  uStack_498 = 0;
  local_4a0 = 0;
  uStack_488 = 0;
  uStack_490 = 0;
  uStack_478 = 0;
  local_480 = 0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_458 = 0;
  local_460 = 0;
  uStack_448 = 0;
  uStack_450 = 0;
  uStack_438 = 0;
  local_440 = 0;
  uStack_428 = 0;
  uStack_430 = 0;
  uStack_418 = 0;
  local_420 = 0;
  local_408 = 0;
  uStack_410 = 0;
  uStack_3f8 = 0;
  local_400 = 0;
  uStack_3e8 = 0;
  uStack_3f0 = 0;
  uStack_3d8 = 0;
  local_3e0 = 0;
                    /* try { // try from 00a633e0 to 00a633e7 has its CatchHandler @ 00a63940 */
  local_650 = lVar13;
  local_640 = uVar12;
  local_638 = puVar1;
  local_630 = uVar8;
  local_90 = puStack_98;
  FUN_0070ec20(&local_b0);
  local_540 = (undefined8 *)0x3ff0000000000000;
  uStack_4d8 = 0x3ff0000000000000;
  local_470 = 0x3ff0000000000000;
  local_408 = 0x3ff0000000000000;
  local_3a0 = 0x3ff0000000000000;
  local_338 = 0x3ff0000000000000;
  local_2d0 = 0x3ff0000000000000;
  local_268 = 0x3ff0000000000000;
  local_200 = 0x3ff0000000000000;
  local_198 = 0x3ff0000000000000;
  local_130 = 0x3ff0000000000000;
  local_c8 = 0x3ff0000000000000;
  if (0 < (long)local_588) {
    uVar8 = 0;
    local_570 = param_10;
    local_578 = param_9;
    local_618 = uVar9 - uVar14;
    local_620 = local_5a0 + 1;
    lVar13 = local_5a0 * 8;
    local_5b8 = local_5a8 << 3;
    local_5d8 = local_5d0;
    if ((long)uVar14 <= (long)local_5d0) {
      local_5d8 = uVar14;
    }
    if ((long)local_588 <= (long)local_5d8) {
      local_5d8 = local_588;
    }
    local_628 = local_5e8 + lVar13;
    local_5f0 = &local_4e0;
    local_5e0 = local_5c0 * local_620 * 8;
    uVar12 = local_588;
    local_5f8 = uVar9;
    local_5c8 = uVar14;
    local_580 = param_8;
    local_568 = puVar6;
    if ((long)local_590 <= (long)local_5d8) {
      local_5d8 = local_590;
    }
    do {
      lVar16 = local_580;
      uVar14 = local_5c0;
      uVar15 = local_5c8;
      uVar3 = local_5f8;
      uVar9 = local_5c8;
      if ((long)(uVar12 - uVar8) <= (long)local_5c8) {
        uVar9 = uVar12 - uVar8;
      }
      uVar2 = local_618;
      local_550 = local_5f8 - uVar8;
      if ((local_5f8 - uVar8 == 0 || (long)local_5f8 < (long)uVar8) ||
          (long)(uVar9 + uVar8) <= (long)local_5f8) {
        uVar2 = uVar8;
        local_550 = uVar9;
      }
      local_b0 = (undefined8 **)(local_610 + uVar8 * 8);
      local_a8 = local_608;
                    /* try { // try from 00a63508 to 00a63527 has its CatchHandler @ 00a6394c */
      FUN_0070d760(auStack_b8,local_568,&local_b0,local_550,local_560,0,0);
      local_600 = uVar2;
      local_558 = uVar8;
      if (((long)uVar8 < (long)uVar3) && (0 < (long)local_550)) {
        lVar11 = 0;
        local_5b0 = (undefined8 **)(lVar16 + uVar8 * 8);
        pvVar5 = (void *)(local_628 + local_620 * uVar8 * 8);
        uVar9 = local_550;
        do {
          uVar8 = local_5d0;
          if ((long)uVar15 <= (long)local_5d0) {
            uVar8 = uVar15;
          }
          if ((long)uVar12 <= (long)uVar8) {
            uVar8 = uVar12;
          }
          if ((long)local_590 <= (long)uVar8) {
            uVar8 = local_590;
          }
          if ((long)uVar9 <= (long)uVar8) {
            uVar8 = uVar9;
          }
          if (0xb < (long)uVar8) {
            uVar8 = 0xc;
          }
          uVar12 = local_5d8;
          if ((long)uVar9 <= (long)local_5d8) {
            uVar12 = uVar9;
          }
          if (0xb < (long)uVar12) {
            uVar12 = 0xc;
          }
          if ((long)(local_550 - lVar11) <= (long)uVar14) {
            uVar14 = local_550 - lVar11;
          }
          if ((0 < (long)uVar14) && (uVar12 != 1)) {
            lVar16 = uVar8 - 1;
            __n = 8;
            __dest = local_5f0;
            __src = pvVar5;
            do {
              memcpy(__dest,__src,__n);
              __n = __n + 8;
              __src = (void *)((long)__src + lVar13);
              lVar16 = lVar16 + -1;
              __dest = __dest + 0xc;
            } while (lVar16 != 0);
          }
          puVar6 = local_598;
          local_b0 = &local_540;
          local_a8 = (undefined8 *)0xc;
                    /* try { // try from 00a63638 to 00a6365b has its CatchHandler @ 00a63958 */
          FUN_007109fc(&local_90,local_598,&local_b0,uVar14,uVar14,0,0);
          uVar8 = local_550;
          lVar10 = local_560;
          puVar1 = local_568;
          lVar16 = lVar11 + local_558;
          local_b0 = (undefined8 **)(local_580 + lVar16 * 8);
          local_a8 = local_578;
          uVar18 = *local_570;
                    /* try { // try from 00a63678 to 00a636ab has its CatchHandler @ 00a6395c */
          *(undefined8 *)((long)plVar17 + -0x18) = 0;
          *(long *)((long)plVar17 + -0x10) = lVar11;
          *(ulong *)((long)plVar17 + -0x20) = uVar8;
          FUN_0070dcc4(uVar18,auStack_88,&local_b0,puVar6,puVar1,uVar14,uVar14,lVar10,uVar14);
          uVar15 = local_5c8;
          if (0 < lVar11) {
            local_b0 = (undefined8 **)(local_5e8 + (local_558 + lVar16 * local_5a0) * 8);
            local_a8 = (undefined8 *)local_5a0;
                    /* try { // try from 00a636d4 to 00a636f3 has its CatchHandler @ 00a63954 */
            FUN_007109fc(&local_90,puVar6,&local_b0,uVar14,lVar11,0,0);
            uVar8 = local_550;
            lVar16 = local_560;
            puVar1 = local_568;
            local_b0 = local_5b0;
            local_a8 = local_578;
            uVar18 = *local_570;
                    /* try { // try from 00a63708 to 00a6373b has its CatchHandler @ 00a63950 */
            *(undefined8 *)((long)plVar17 + -0x18) = 0;
            *(long *)((long)plVar17 + -0x10) = lVar11;
            *(ulong *)((long)plVar17 + -0x20) = uVar8;
            FUN_0070dcc4(uVar18,auStack_88,&local_b0,puVar6,puVar1,lVar11,uVar14,lVar16,uVar14);
          }
          lVar11 = lVar11 + local_5c0;
          uVar9 = uVar9 - local_5c0;
          pvVar5 = (void *)((long)pvVar5 + local_5e0);
          uVar12 = local_588;
          uVar14 = local_5c0;
        } while (lVar11 < (long)local_550);
      }
      uVar9 = local_5f8;
      if ((long)local_558 <= (long)local_5f8) {
        uVar9 = local_558;
      }
      if (0 < (long)uVar9) {
        lVar11 = 0;
        lVar10 = 0;
        lVar16 = 0;
        local_5b0 = (undefined8 **)(local_5e8 + lVar13 * local_558);
        uVar14 = local_5a8;
        do {
          uVar3 = local_550;
          puVar6 = local_598;
          uVar8 = local_558;
          if ((long)uVar12 <= (long)local_558) {
            uVar8 = uVar12;
          }
          local_b0 = (undefined8 **)((long)local_5b0 + lVar11);
          if ((long)local_590 <= (long)uVar8) {
            uVar8 = local_590;
          }
          if ((long)uVar14 <= (long)uVar8) {
            uVar8 = uVar14;
          }
          local_a8 = (undefined8 *)local_5a0;
                    /* try { // try from 00a637b0 to 00a637d3 has its CatchHandler @ 00a63960 */
          FUN_007109fc(auStack_548,local_598,&local_b0,local_550,uVar8 + lVar10,0,0);
          lVar4 = local_560;
          puVar1 = local_568;
          local_b0 = (undefined8 **)(local_580 + lVar11);
          local_a8 = local_578;
          uVar18 = *local_570;
                    /* try { // try from 00a637f0 to 00a63823 has its CatchHandler @ 00a63964 */
          *(undefined8 *)((long)plVar17 + -0x18) = 0;
          *(undefined8 *)((long)plVar17 + -0x10) = 0;
          *(undefined8 *)((long)plVar17 + -0x20) = 0xffffffffffffffff;
          FUN_0070dcc4(uVar18,auStack_88,&local_b0,puVar6,puVar1,uVar8 + lVar10,uVar3,lVar4,
                       0xffffffffffffffff);
          lVar16 = lVar16 + local_5a8;
          uVar14 = uVar14 + local_5a8;
          lVar10 = lVar10 - local_5a8;
          lVar11 = lVar11 + local_5b8;
          uVar12 = local_588;
        } while (lVar16 < (long)uVar9);
      }
      uVar8 = local_600 + local_5c8;
    } while ((long)uVar8 < (long)uVar12);
  }
  if ((0x4000 < local_640) && (local_648 != (undefined1 *)0x0)) {
    free(*(void **)(local_648 + -8));
  }
  lVar13 = local_650;
  if ((0x4000 < local_630) && (local_638 != (undefined1 *)0x0)) {
    free(*(void **)(local_638 + -8));
  }
  if (*(long *)(lVar13 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a639a4  FUN_00a639a4  size=232

void FUN_00a639a4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  long local_48;
  
  local_58 = *param_4;
  uVar2 = *param_2;
  lVar3 = param_2[2];
  uVar4 = param_2[6];
  lVar5 = param_3[2];
  lVar1 = lVar3;
  if ((long)param_2[1] <= lVar3) {
    lVar1 = param_2[1];
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = lVar3;
  local_78 = lVar5;
  lStack_70 = lVar1;
  local_48 = lVar5;
  FUN_0070fdc0(&lStack_70,&local_80,&local_48,1);
  local_68 = lStack_70 * local_80;
  lStack_60 = local_78 * lStack_70;
                    /* try { // try from 00a63a2c to 00a63a4f has its CatchHandler @ 00a63a8c */
  FUN_00a63ac8(lVar3,lVar5,lVar1,uVar2,uVar4,*param_3,param_3[1],*param_1,param_1[6],&local_58,
               &local_90);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  return;
}


// ==== 00a63ac8  FUN_00a63ac8  size=2180

void FUN_00a63ac8(ulong param_1,long param_2,ulong param_3,long param_4,ulong param_5,long param_6,
                 undefined8 *param_7,long param_8,undefined8 *param_9,undefined8 *param_10,
                 ulong *param_11)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  bool bVar6;
  void *pvVar7;
  ulong uVar8;
  undefined8 **ppuVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined1 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 **ppuVar16;
  ulong uVar17;
  long *plVar18;
  undefined8 **ppuVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  undefined8 *puVar33;
  undefined8 uVar34;
  long local_6b0;
  undefined1 *local_6a8;
  ulong local_6a0;
  undefined1 *local_698;
  ulong local_690;
  long local_688;
  long local_680;
  long local_678;
  undefined8 *local_670;
  ulong local_668;
  ulong local_660;
  long lStack_658;
  ulong local_650;
  long local_648;
  undefined8 **local_640;
  long local_638;
  ulong local_630;
  long local_628;
  long local_620;
  undefined8 *local_618;
  long local_610;
  long local_608;
  long lStack_600;
  ulong local_5f8;
  long local_5f0;
  ulong local_5e8;
  ulong local_5e0;
  long local_5d8;
  ulong local_5d0;
  ulong local_5c8;
  ulong local_5c0;
  long local_5b8;
  ulong local_5b0;
  ulong local_5a8;
  long local_5a0;
  undefined8 *local_598;
  undefined8 *local_590;
  undefined1 *local_588;
  ulong local_580;
  undefined1 *local_578;
  long local_570;
  long local_568;
  long local_560;
  ulong local_558;
  undefined8 **local_550;
  undefined1 auStack_548 [8];
  undefined8 *local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3a0;
  undefined8 local_338;
  undefined8 local_2d0;
  undefined8 local_268;
  undefined8 local_200;
  undefined8 local_198;
  undefined8 local_130;
  undefined8 local_c8;
  undefined1 auStack_b8 [8];
  undefined8 **local_b0;
  undefined8 *puStack_a8;
  undefined1 *local_a0;
  undefined8 *puStack_98;
  undefined8 *local_90;
  undefined8 auStack_88 [2];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_668 = param_3;
  if ((long)param_1 <= (long)param_3) {
    local_668 = param_1;
  }
  local_5e0 = param_11[2];
  uVar29 = param_11[4];
  local_5f8 = local_5e0;
  if ((long)param_1 <= (long)local_5e0) {
    local_5f8 = param_1;
  }
  uVar27 = local_5f8 * uVar29;
  uVar3 = local_5f8;
  if ((long)uVar29 <= (long)local_5f8) {
    uVar3 = uVar29;
  }
  if (0xb < (long)uVar3) {
    uVar3 = 0xc;
  }
  local_678 = param_6;
  local_670 = param_7;
  local_610 = param_8;
  local_5a8 = param_1;
  local_580 = param_5;
  local_570 = param_2;
  if (uVar27 >> 0x3d != 0) goto LAB_00a642d0;
  puVar13 = (undefined1 *)*param_11;
  plVar18 = &local_6b0;
  local_588 = puVar13;
  local_5b8 = param_4;
  if (puVar13 == (undefined1 *)0x0) {
    if (uVar27 < 0x4001) {
      local_588 = (undefined1 *)((long)&local_6b0 - (uVar27 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar13 = (undefined1 *)0x0;
      plVar18 = (long *)local_588;
    }
    else {
      pvVar7 = malloc(uVar27 * 8 + 0x10);
      if (pvVar7 == (void *)0x0) {
LAB_00a642d0:
        uVar34 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar34,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_588 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_588 + -8) = pvVar7;
      if (local_588 == (undefined1 *)0x0) goto LAB_00a642d0;
      puVar13 = (undefined1 *)*param_11;
      plVar18 = &local_6b0;
    }
  }
  puVar4 = local_588;
  if (puVar13 != (undefined1 *)0x0) {
    puVar4 = (undefined1 *)0x0;
  }
  uVar30 = uVar29 * local_570;
  local_5c0 = uVar3;
  if (uVar30 >> 0x3d != 0) {
    uVar34 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00a64308 to 00a6431f has its CatchHandler @ 00a64358 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar34,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar13 = (undefined1 *)param_11[1];
  local_578 = puVar13;
  if (puVar13 == (undefined1 *)0x0) {
    if (0x4000 < uVar30) {
      pvVar7 = malloc(uVar30 * 8 + 0x10);
      if (pvVar7 != (void *)0x0) {
        local_578 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_578 + -8) = pvVar7;
        if (local_578 != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)param_11[1];
          goto LAB_00a63c28;
        }
      }
      uVar34 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a64330 to 00a64347 has its CatchHandler @ 00a6434c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar34,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar18 = (long *)((long)plVar18 + -(uVar30 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar13 = (undefined1 *)0x0;
    local_578 = (undefined1 *)plVar18;
  }
LAB_00a63c28:
  local_b0 = &local_90;
  puStack_a8 = auStack_88;
  puStack_98 = &local_540;
  local_a0 = auStack_b8;
  local_6a8 = local_578;
  if (puVar13 != (undefined1 *)0x0) {
    local_6a8 = (undefined1 *)0x0;
  }
  auStack_88[0] = 0;
  uStack_538 = 0;
  local_540 = (undefined8 *)0x0;
  uStack_528 = 0;
  uStack_530 = 0;
  uStack_518 = 0;
  local_520 = 0;
  uStack_508 = 0;
  uStack_510 = 0;
  uStack_4f8 = 0;
  local_500 = 0;
  uStack_4e8 = 0;
  uStack_4f0 = 0;
  uStack_4d8 = 0;
  local_4e0 = 0;
  uStack_4c8 = 0;
  uStack_4d0 = 0;
  uStack_4b8 = 0;
  local_4c0 = 0;
  uStack_4a8 = 0;
  uStack_4b0 = 0;
  uStack_498 = 0;
  local_4a0 = 0;
  uStack_488 = 0;
  uStack_490 = 0;
  uStack_478 = 0;
  local_480 = 0;
  uStack_468 = 0;
  local_470 = 0;
  uStack_458 = 0;
  local_460 = 0;
  uStack_448 = 0;
  uStack_450 = 0;
  uStack_438 = 0;
  local_440 = 0;
  uStack_428 = 0;
  uStack_430 = 0;
  uStack_418 = 0;
  local_420 = 0;
  local_408 = 0;
  uStack_410 = 0;
  uStack_3f8 = 0;
  local_400 = 0;
  uStack_3e8 = 0;
  uStack_3f0 = 0;
  uStack_3d8 = 0;
  local_3e0 = 0;
                    /* try { // try from 00a63c94 to 00a63c9b has its CatchHandler @ 00a64354 */
  local_6b0 = lVar1;
  local_6a0 = uVar30;
  local_698 = puVar4;
  local_690 = uVar27;
  local_90 = puStack_98;
  FUN_0070ec20(&local_b0);
  uVar3 = local_580;
  local_540 = (undefined8 *)0x3ff0000000000000;
  uStack_4d8 = 0x3ff0000000000000;
  local_470 = 0x3ff0000000000000;
  local_408 = 0x3ff0000000000000;
  local_3a0 = 0x3ff0000000000000;
  local_338 = 0x3ff0000000000000;
  local_2d0 = 0x3ff0000000000000;
  local_268 = 0x3ff0000000000000;
  local_200 = 0x3ff0000000000000;
  local_198 = 0x3ff0000000000000;
  local_130 = 0x3ff0000000000000;
  local_c8 = 0x3ff0000000000000;
  if (0 < (long)local_668) {
    local_620 = local_668 + 1;
    local_628 = local_668 + 2;
    local_590 = param_10;
    local_630 = local_5f8 + local_668;
    local_638 = -local_668;
    local_640 = (undefined8 **)(local_610 + local_668 * 8);
    local_680 = uVar29 << 3;
    lStack_600 = local_5f8 << 3;
    local_608 = local_580 * local_5f8 * 8;
    local_598 = param_9;
    local_5e8 = local_5e0;
    if ((long)uVar29 <= (long)local_5e0) {
      local_5e8 = uVar29;
    }
    local_648 = local_5b8 + local_668 * (local_580 + 1) * 8;
    local_618 = &local_480;
    local_688 = uVar29 * ~local_580 * 8;
    lVar24 = 0;
    lVar32 = local_580 * 0x10;
    lVar1 = local_580 * 8 + 8;
    local_5f0 = local_5c0 * (local_580 + 1) * 8;
    uVar27 = local_668;
    uVar30 = local_580;
    local_5c8 = uVar29;
    if ((long)local_5a8 <= (long)local_5e8) {
      local_5e8 = local_5a8;
    }
    do {
      uVar29 = local_5c0;
      lVar28 = local_610;
      local_650 = local_5c8;
      if ((long)uVar27 <= (long)local_5c8) {
        local_650 = uVar27;
      }
      uVar14 = local_668 - local_5c8 * lVar24;
      local_5d0 = local_5c8;
      if ((long)uVar14 <= (long)local_5c8) {
        local_5d0 = uVar14;
      }
      uVar25 = uVar27 - local_5c8;
      uVar14 = local_5c8;
      if (uVar25 == 0 || (long)uVar27 < (long)local_5c8) {
        uVar14 = uVar27;
      }
      local_5d8 = uVar27 - uVar14;
      local_b0 = (undefined8 **)(local_678 + local_5d8 * 8);
      puStack_a8 = local_670;
                    /* try { // try from 00a63e5c to 00a63e77 has its CatchHandler @ 00a64360 */
      local_5b0 = uVar27;
      FUN_0070d760(auStack_b8,local_578,&local_b0,uVar14,local_570,0,0);
      local_660 = uVar25;
      lStack_658 = lVar24;
      local_558 = uVar14;
      if (0 < (long)uVar14) {
        lVar24 = 0;
        ppuVar19 = (undefined8 **)0x0;
        lVar31 = local_5b0 - local_650;
        local_560 = local_5b8 + ((local_5b0 + uVar30 * (local_620 - local_650)) - local_650) * 8;
        local_568 = local_5b8 + ((local_5b0 + uVar30 * (local_628 - local_650)) - local_650) * 8;
        do {
          puVar13 = local_588;
          uVar25 = local_558 - (long)ppuVar19;
          uVar27 = local_5e0;
          if ((long)local_5c8 <= (long)local_5e0) {
            uVar27 = local_5c8;
          }
          uVar15 = local_5d0 - uVar29 * lVar24;
          if ((long)local_5a8 <= (long)uVar27) {
            uVar27 = local_5a8;
          }
          if ((long)uVar14 <= (long)uVar27) {
            uVar27 = uVar14;
          }
          if (0xb < (long)uVar27) {
            uVar27 = 0xc;
          }
          uVar5 = local_5e8;
          if ((long)uVar15 <= (long)local_5e8) {
            uVar5 = uVar15;
          }
          if (0xb < (long)uVar5) {
            uVar5 = 0xc;
          }
          uVar15 = local_5e8;
          if ((long)uVar14 <= (long)local_5e8) {
            uVar15 = uVar14;
          }
          if (0xb < (long)uVar15) {
            uVar15 = 0xc;
          }
          if ((long)uVar25 <= (long)uVar29) {
            uVar29 = uVar25;
          }
          if (0 < (long)uVar29) {
            ppuVar16 = &local_540;
            lVar26 = lVar31;
            uVar20 = 0;
            lVar21 = local_568;
            puVar22 = local_618;
            lVar23 = local_560;
            uVar17 = uVar27;
            do {
              uVar17 = uVar17 - 1;
              uVar2 = uVar20 + 1;
              if ((long)uVar2 < (long)uVar29) {
                uVar20 = uVar5 + ~uVar20;
                uVar8 = uVar2;
                if ((1 < uVar20) && (uVar30 == 1)) {
                  lVar10 = 0;
                  uVar12 = uVar17 & 0xfffffffffffffffe;
                  uVar8 = uVar2 + (uVar20 & 0xfffffffffffffffe);
                  puVar11 = puVar22;
                  do {
                    puVar33 = (undefined8 *)(lVar23 + lVar10);
                    uVar34 = *(undefined8 *)(lVar21 + lVar10);
                    lVar10 = lVar10 + lVar32;
                    uVar12 = uVar12 - 2;
                    puVar11[-0xc] = *puVar33;
                    *puVar11 = uVar34;
                    puVar11 = puVar11 + 0x18;
                  } while (uVar12 != 0);
                  if (uVar20 == (uVar20 & 0xfffffffffffffffe)) goto LAB_00a63fbc;
                }
                lVar10 = uVar8 - uVar27;
                puVar11 = (undefined8 *)(local_5b8 + (lVar26 + uVar30 * (lVar31 + uVar8)) * 8);
                ppuVar9 = ppuVar16 + uVar8 * 0xc;
                do {
                  puVar33 = (undefined8 *)*puVar11;
                  bVar6 = lVar10 != -1;
                  lVar10 = lVar10 + 1;
                  puVar11 = puVar11 + uVar3;
                  *ppuVar9 = puVar33;
                  ppuVar9 = ppuVar9 + 0xc;
                } while (bVar6);
              }
LAB_00a63fbc:
              lVar23 = lVar23 + lVar1;
              puVar22 = puVar22 + 0xd;
              lVar21 = lVar21 + lVar1;
              lVar26 = lVar26 + 1;
              ppuVar16 = ppuVar16 + 1;
              uVar20 = uVar2;
            } while (uVar2 != uVar15);
          }
          local_b0 = &local_540;
          puStack_a8 = (undefined8 *)0xc;
                    /* try { // try from 00a64078 to 00a6409b has its CatchHandler @ 00a64374 */
          local_5a0 = lVar24;
          local_550 = ppuVar19;
          FUN_0070da84(&local_90,local_588,&local_b0,uVar29,uVar29,0,0);
          ppuVar19 = local_550;
          uVar27 = local_558;
          lVar26 = local_570;
          puVar4 = local_578;
          lVar24 = (long)local_550 + local_5d8;
          local_b0 = (undefined8 **)(lVar28 + lVar24 * 8);
          puStack_a8 = local_598;
          uVar34 = *local_590;
                    /* try { // try from 00a640c0 to 00a640ef has its CatchHandler @ 00a64378 */
          *(undefined8 *)((long)plVar18 + -0x18) = 0;
          *(undefined8 ***)((long)plVar18 + -0x10) = ppuVar19;
          *(ulong *)((long)plVar18 + -0x20) = uVar27;
          FUN_0070dcc4(uVar34,auStack_88,&local_b0,puVar13,puVar4,uVar29,uVar29,lVar26,uVar29);
          puVar13 = local_588;
          lVar26 = uVar25 - uVar29;
          if (0 < lVar26) {
            local_b0 = (undefined8 **)(local_5b8 + (lVar24 + (uVar29 + lVar24) * local_580) * 8);
            puStack_a8 = (undefined8 *)local_580;
                    /* try { // try from 00a64114 to 00a64137 has its CatchHandler @ 00a64368 */
            FUN_0070da84(&local_90,local_588,&local_b0,uVar29,lVar26,0,0);
            ppuVar19 = local_550;
            lVar23 = local_570;
            puVar4 = local_578;
            lVar28 = local_610;
            local_b0 = (undefined8 **)(local_610 + (uVar29 + lVar24) * 8);
            puStack_a8 = local_598;
            uVar34 = *local_590;
                    /* try { // try from 00a64154 to 00a6418b has its CatchHandler @ 00a64364 */
            *(undefined8 *)((long)plVar18 + -0x18) = 0;
            *(undefined8 ***)((long)plVar18 + -0x10) = ppuVar19;
            *(ulong *)((long)plVar18 + -0x20) = local_558;
            FUN_0070dcc4(uVar34,auStack_88,&local_b0,puVar13,puVar4,lVar26,uVar29,lVar23,uVar29);
          }
          local_560 = local_560 + local_5f0;
          ppuVar19 = (undefined8 **)((long)local_550 + local_5c0);
          uVar14 = uVar14 - local_5c0;
          lVar24 = local_5a0 + 1;
          local_568 = local_568 + local_5f0;
          lVar31 = lVar31 + local_5c0;
          uVar29 = local_5c0;
          uVar30 = local_580;
        } while ((long)ppuVar19 < (long)local_558);
      }
      if ((long)local_5b0 < (long)local_5a8) {
        ppuVar16 = (undefined8 **)(local_648 + local_650 * -8);
        uVar27 = local_5b0;
        ppuVar19 = local_640;
        lVar24 = local_638;
        uVar29 = local_630;
        do {
          uVar25 = local_558;
          puVar13 = local_588;
          uVar14 = local_5a8;
          if ((long)uVar29 <= (long)local_5a8) {
            uVar14 = uVar29;
          }
                    /* try { // try from 00a641c4 to 00a641e7 has its CatchHandler @ 00a64370 */
          local_5b0 = uVar27;
          local_550 = ppuVar16;
          local_b0 = ppuVar16;
          puStack_a8 = (undefined8 *)uVar30;
          FUN_0070da84(auStack_548,local_588,&local_b0,local_558,uVar14 + lVar24,0,0);
          lVar28 = local_570;
          puVar4 = local_578;
          puStack_a8 = local_598;
          uVar34 = *local_590;
                    /* try { // try from 00a641f8 to 00a6422b has its CatchHandler @ 00a6436c */
          local_b0 = ppuVar19;
          *(undefined8 *)((long)plVar18 + -0x18) = 0;
          *(undefined8 *)((long)plVar18 + -0x10) = 0;
          *(undefined8 *)((long)plVar18 + -0x20) = 0xffffffffffffffff;
          FUN_0070dcc4(uVar34,auStack_88,&local_b0,puVar13,puVar4,uVar14 + lVar24,uVar25,lVar28,
                       0xffffffffffffffff);
          uVar29 = uVar29 + local_5f8;
          uVar27 = local_5b0 + local_5f8;
          lVar24 = lVar24 - local_5f8;
          ppuVar19 = (undefined8 **)((long)ppuVar19 + lStack_600);
          ppuVar16 = (undefined8 **)((long)local_550 + local_608);
          uVar30 = local_580;
        } while ((long)uVar27 < (long)local_5a8);
      }
      local_620 = local_620 - local_5c8;
      lVar24 = lStack_658 + 1;
      local_628 = local_628 - local_5c8;
      local_630 = local_630 - local_5c8;
      local_638 = local_638 + local_5c8;
      local_640 = (undefined8 **)((long)local_640 - local_680);
      local_648 = local_648 + local_688;
      uVar27 = local_660;
    } while (0 < (long)local_660);
  }
  if ((0x4000 < local_6a0) && (local_6a8 != (undefined1 *)0x0)) {
    free(*(void **)(local_6a8 + -8));
  }
  lVar1 = local_6b0;
  if ((0x4000 < local_690) && (local_698 != (undefined1 *)0x0)) {
    free(*(void **)(local_698 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a643b8  FUN_00a643b8  size=480

void FUN_00a643b8(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong local_a0;
  ulong local_98 [3];
  undefined8 uStack_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar17 = param_2[2];
  if (uVar17 >> 0x3d != 0) goto LAB_00a6456c;
  uVar7 = *param_1;
  uVar2 = param_1[1];
  uVar15 = param_1[2];
  uVar13 = param_1[0xc];
  uVar16 = param_2[3];
  uVar21 = *param_4;
  lVar12 = uVar17 * 8;
  if (uVar17 < 0x4001) {
    uVar14 = (long)&local_a0 - (lVar12 + 0x1eU & 0xfffffffffffffff0);
    uVar6 = *param_2;
    if (uVar17 == 0) {
      bVar1 = false;
      goto LAB_00a64500;
    }
  }
  else {
    local_a0 = *param_2;
    pvVar5 = malloc(lVar12 + 0x10);
    if (pvVar5 == (void *)0x0) {
LAB_00a6456c:
      uVar7 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar14 = (long)pvVar5 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar14 - 8) = pvVar5;
    uVar6 = local_a0;
    if (uVar14 == 0) goto LAB_00a6456c;
  }
  lVar8 = *(long *)(uVar16 + 8);
  bVar1 = 0x4000 < uVar17;
  uVar16 = 0;
  if ((3 < uVar17) && (lVar8 == 1)) {
    if ((uVar14 < uVar6 + lVar12) && (uVar6 < uVar14 + lVar12)) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar17 & 0xfffffffffffffffc;
      puVar10 = (undefined8 *)(uVar14 + 0x10);
      puVar9 = (undefined8 *)(uVar6 + 0x10);
      uVar11 = uVar16;
      do {
        puVar4 = puVar9 + -1;
        uVar18 = puVar9[-2];
        uVar20 = puVar9[1];
        uVar19 = *puVar9;
        uVar11 = uVar11 - 4;
        puVar9 = puVar9 + 4;
        puVar10[-1] = *puVar4;
        puVar10[-2] = uVar18;
        puVar10[1] = uVar20;
        *puVar10 = uVar19;
        puVar10 = puVar10 + 4;
      } while (uVar11 != 0);
      if (uVar17 == uVar16) goto LAB_00a64500;
    }
  }
  lVar12 = uVar17 - uVar16;
  puVar10 = (undefined8 *)(uVar6 + uVar16 * lVar8 * 8);
  puVar9 = (undefined8 *)(uVar14 + uVar16 * 8);
  do {
    uVar18 = *puVar10;
    lVar12 = lVar12 + -1;
    puVar10 = puVar10 + lVar8;
    *puVar9 = uVar18;
    puVar9 = puVar9 + 1;
  } while (lVar12 != 0);
LAB_00a64500:
  local_98[1] = 1;
                    /* try { // try from 00a64510 to 00a6452b has its CatchHandler @ 00a64598 */
  local_98[0] = uVar14;
  local_98[2] = uVar7;
  uStack_80 = uVar13;
  FUN_009befc4(uVar21,uVar15,uVar2,local_98 + 2,local_98,*param_3,1);
  if (bVar1) {
    free(*(void **)(uVar14 - 8));
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a645b0  FUN_00a645b0  size=956

void FUN_00a645b0(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  double *pdVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
  double *pdVar11;
  ulong uVar12;
  undefined1 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined1 *puVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar14 = *(ulong *)(param_2 + 0x30);
  lVar24 = *param_3;
  uVar23 = uVar14 * 8;
  if (uVar23 < 0x20001) {
    puVar13 = auStack_50 + -(uVar23 + 0x1e & 0xfffffffffffffff0);
  }
  else {
    pvVar5 = malloc(uVar23 + 0x10);
    if (pvVar5 == (void *)0x0) {
LAB_00a64940:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar13 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar13 + -8) = pvVar5;
    if (puVar13 == (undefined1 *)0x0) goto LAB_00a64940;
    uVar14 = *(ulong *)(param_2 + 0x30);
  }
  if (0 < (long)uVar14) {
    dVar25 = *(double *)(param_2 + 0x18);
    puVar16 = *(undefined1 **)(param_2 + 0x20);
    lVar15 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    uVar19 = 0;
    if ((3 < uVar14) && (lVar15 == 1)) {
      if ((puVar13 < puVar16 + uVar14 * 8) && (puVar16 < puVar13 + uVar14 * 8)) {
        uVar19 = 0;
      }
      else {
        uVar19 = uVar14 & 0xfffffffffffffffc;
        pdVar9 = (double *)(puVar13 + 0x10);
        pdVar11 = (double *)(puVar16 + 0x10);
        uVar22 = uVar19;
        do {
          pdVar4 = pdVar11 + -1;
          dVar26 = pdVar11[-2];
          dVar28 = pdVar11[1];
          dVar27 = *pdVar11;
          uVar22 = uVar22 - 4;
          pdVar11 = pdVar11 + 4;
          pdVar9[-1] = dVar25 * *pdVar4;
          pdVar9[-2] = dVar25 * dVar26;
          pdVar9[1] = dVar25 * dVar28;
          *pdVar9 = dVar25 * dVar27;
          pdVar9 = pdVar9 + 4;
        } while (uVar22 != 0);
        if (uVar14 == uVar19) goto LAB_00a646ec;
      }
    }
    lVar18 = uVar14 - uVar19;
    pdVar9 = (double *)(puVar16 + uVar19 * lVar15 * 8);
    pdVar11 = (double *)(puVar13 + uVar19 * 8);
    do {
      dVar26 = *pdVar9;
      lVar18 = lVar18 + -1;
      pdVar9 = pdVar9 + lVar15;
      *pdVar11 = dVar25 * dVar26;
      pdVar11 = pdVar11 + 1;
    } while (lVar18 != 0);
  }
LAB_00a646ec:
  lVar15 = param_1[2];
  if (0 < lVar15) {
    lVar17 = 0;
    lVar18 = 0;
    do {
      lVar20 = param_1[0xc];
      lVar2 = *param_1;
      uVar19 = param_1[1];
      lVar21 = lVar18 * 8;
      dVar25 = *(double *)(lVar24 + lVar21);
      puVar16 = (undefined1 *)(lVar2 + lVar20 * lVar18 * 8);
      uVar14 = (ulong)puVar16 >> 3 & 1;
      if ((long)uVar19 <= (long)uVar14 || ((ulong)puVar16 & 7) != 0) {
        uVar14 = uVar19;
      }
      uVar7 = uVar19 - uVar14;
      uVar22 = uVar7;
      if ((long)uVar7 < 0) {
        uVar22 = uVar7 + 1;
      }
      if (0 < (long)uVar14) {
        if ((uVar14 < 4) ||
           ((puVar16 < puVar13 + uVar14 * 8 &&
            (puVar13 < (undefined1 *)(lVar2 + uVar14 * 8 + lVar20 * lVar21))))) {
          uVar8 = 0;
        }
        else {
          uVar8 = uVar14 & 0xfffffffffffffffc;
          pdVar9 = (double *)(lVar2 + lVar20 * lVar17 + 0x10);
          uVar12 = uVar8;
          do {
            uVar12 = uVar12 - 4;
            pdVar9[-1] = pdVar9[-1] - dVar25 * pdVar9[-1];
            pdVar9[-2] = pdVar9[-2] - dVar25 * pdVar9[-2];
            pdVar9[1] = pdVar9[1] - dVar25 * pdVar9[1];
            *pdVar9 = *pdVar9 - dVar25 * *pdVar9;
            pdVar9 = pdVar9 + 4;
          } while (uVar12 != 0);
          if (uVar14 == uVar8) goto LAB_00a647b0;
        }
        lVar10 = uVar14 - uVar8;
        pdVar9 = (double *)(puVar13 + uVar8 * 8);
        pdVar11 = (double *)(lVar2 + uVar8 * 8 + lVar20 * lVar17);
        do {
          lVar10 = lVar10 + -1;
          *pdVar11 = *pdVar11 - *pdVar9 * dVar25;
          pdVar9 = pdVar9 + 1;
          pdVar11 = pdVar11 + 1;
        } while (lVar10 != 0);
      }
LAB_00a647b0:
      lVar10 = (uVar22 & 0xfffffffffffffffe) + uVar14;
      if (1 < (long)uVar7) {
        pdVar9 = (double *)(lVar2 + uVar14 * 8 + lVar20 * lVar17);
        uVar8 = uVar14;
        do {
          uVar8 = uVar8 + 2;
          pdVar9[1] = pdVar9[1] - dVar25 * pdVar9[1];
          *pdVar9 = *pdVar9 - dVar25 * *pdVar9;
          pdVar9 = pdVar9 + 2;
        } while ((long)uVar8 < lVar10);
      }
      if (lVar10 < (long)uVar19) {
        uVar7 = (long)uVar7 % 2;
        if (3 < uVar7) {
          lVar1 = lVar2 + (uVar14 + (uVar22 & 0xfffffffffffffffe)) * 8;
          if ((puVar13 + uVar19 * 8 <= (undefined1 *)(lVar1 + lVar20 * lVar21)) ||
             ((undefined1 *)(lVar2 + uVar19 * 8 + lVar20 * lVar21) <=
              puVar13 + ((long)uVar22 >> 1) * 0x10 + uVar14 * 8)) {
            uVar22 = uVar7 & 0xfffffffffffffffc;
            lVar10 = lVar10 + uVar22;
            pdVar9 = (double *)(lVar1 + lVar20 * lVar17 + 0x10);
            uVar14 = uVar22;
            do {
              uVar14 = uVar14 - 4;
              pdVar9[-1] = pdVar9[-1] - dVar25 * pdVar9[-1];
              pdVar9[-2] = pdVar9[-2] - dVar25 * pdVar9[-2];
              pdVar9[1] = pdVar9[1] - dVar25 * pdVar9[1];
              *pdVar9 = *pdVar9 - dVar25 * *pdVar9;
              pdVar9 = pdVar9 + 4;
            } while (uVar14 != 0);
            if (uVar7 == uVar22) goto LAB_00a64708;
          }
        }
        lVar21 = uVar19 - lVar10;
        pdVar9 = (double *)(lVar2 + lVar10 * 8 + lVar20 * lVar17);
        pdVar11 = (double *)(puVar13 + lVar10 * 8);
        do {
          lVar21 = lVar21 + -1;
          *pdVar9 = *pdVar9 - *pdVar11 * dVar25;
          pdVar9 = pdVar9 + 1;
          pdVar11 = pdVar11 + 1;
        } while (lVar21 != 0);
      }
LAB_00a64708:
      lVar18 = lVar18 + 1;
      lVar17 = lVar17 + 8;
    } while (lVar18 != lVar15);
  }
  if (0x20000 < uVar23) {
    free(*(void **)(puVar13 + -8));
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a6496c  FUN_00a6496c  size=1020

void FUN_00a6496c(undefined8 *param_1,long *param_2,undefined8 *param_3,ulong param_4)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long *local_c8;
  long local_c0;
  ulong local_b8;
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long *plStack_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long lStack_60;
  long local_58;
  long *local_50;
  long local_48;
  ulong local_40;
  long local_38;
  
  if ((param_4 & 1) == 0) {
    bVar2 = false;
    lVar4 = param_1[4];
    lVar3 = param_2[2];
  }
  else {
    bVar2 = *(char *)(param_1 + 3) == '\0';
    lVar4 = param_1[4];
    lVar3 = param_2[2];
  }
  if ((lVar4 < 0x30) || (lVar3 < 2)) {
    FUN_00a520cc(param_3);
    lVar4 = param_1[4];
    if (0 < lVar4) {
      if (bVar2) {
        lVar3 = 0;
        lVar7 = -1;
        do {
          local_50 = (long *)*param_1;
          local_b0 = param_2[1];
          local_40 = lVar4 + lVar7;
          if (*(char *)(param_1 + 3) != '\0') {
            local_40 = lVar3;
          }
          lStack_d8 = (local_50[1] - param_1[5]) - local_40;
          local_c0 = local_b0 - lStack_d8;
          local_b8 = param_2[2] - lStack_d8;
          local_e0 = *param_2 + local_c0 * 8 + local_b8 * local_b0 * 8;
          local_38 = local_50[1];
          local_48 = local_40 + param_1[5] + 1;
          lStack_60 = local_38 - local_48;
          local_68 = *local_50 + local_48 * 8 + local_38 * local_40 * 8;
          local_a0 = *(long *)(*(long *)param_1[1] +
                              (local_40 + ((long *)param_1[1])[1] * local_40) * 8);
          local_d0 = lStack_d8;
          local_c8 = param_2;
          FUN_00a54778(&local_e0,&local_68,&local_a0,*param_3);
          lVar4 = param_1[4];
          lVar3 = lVar3 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar3 < lVar4);
      }
      else {
        lVar3 = 0;
        lVar7 = -1;
        do {
          local_50 = (long *)*param_1;
          local_b0 = param_2[1];
          local_d0 = param_2[2];
          local_40 = lVar4 + lVar7;
          if (*(char *)(param_1 + 3) != '\0') {
            local_40 = lVar3;
          }
          lStack_d8 = (local_50[1] - param_1[5]) - local_40;
          local_c0 = local_b0 - lStack_d8;
          local_b8 = 0;
          local_e0 = *param_2 + local_c0 * 8;
          local_38 = local_50[1];
          local_48 = local_40 + param_1[5] + 1;
          lStack_60 = local_38 - local_48;
          local_68 = *local_50 + local_48 * 8 + local_38 * local_40 * 8;
          local_a0 = *(long *)(*(long *)param_1[1] +
                              (local_40 + ((long *)param_1[1])[1] * local_40) * 8);
          local_c8 = param_2;
          FUN_00a54778(&local_e0,&local_68,&local_a0,*param_3);
          lVar4 = param_1[4];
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
        if (*(char *)(param_1 + 3) == '\0') {
          uVar6 = (lVar4 - uVar5) - lVar3;
          lStack_d8 = lVar4 - uVar5;
          local_b8 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_d8 = uVar5 + lVar3;
          local_b8 = uVar5;
          if (lVar4 <= (long)(uVar5 + lVar3)) {
            lStack_d8 = lVar4;
          }
        }
        uVar5 = uVar5 + lVar3;
        local_50 = (long *)*param_1;
        lStack_d8 = lStack_d8 - local_b8;
        local_48 = param_1[5] + local_b8;
        lStack_60 = local_50[1] - local_48;
        local_68 = *local_50 + local_48 * 8 + local_50[1] * local_b8 * 8;
        local_38 = local_50[1];
        local_70 = param_2[1];
        local_80 = (local_48 + local_70) - local_50[1];
        lStack_98 = (local_50[1] - param_1[5]) - local_b8;
        local_a0 = *param_2 + local_80 * 8 + local_70 * local_80 * 8;
        local_c8 = (long *)param_1[1];
        local_a8 = 0;
        local_e0 = *local_c8 + (local_c8[1] + 1) * local_b8 * 8;
        local_90 = lStack_98;
        plStack_88 = param_2;
        local_78 = local_80;
        local_58 = lStack_d8;
        local_40 = local_b8;
        FUN_00a64d68(&local_a0,&local_68,&local_e0,*(char *)(param_1 + 3) == '\0');
        lVar4 = param_1[4];
      } while ((long)uVar5 < lVar4);
    }
    else {
      do {
        if (*(char *)(param_1 + 3) == '\0') {
          uVar6 = (lVar4 - uVar5) - lVar3;
          lStack_d8 = lVar4 - uVar5;
          local_b8 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_d8 = uVar5 + lVar3;
          local_b8 = uVar5;
          if (lVar4 <= (long)(uVar5 + lVar3)) {
            lStack_d8 = lVar4;
          }
        }
        uVar5 = uVar5 + lVar3;
        local_50 = (long *)*param_1;
        lStack_d8 = lStack_d8 - local_b8;
        local_48 = param_1[5] + local_b8;
        lStack_60 = local_50[1] - local_48;
        local_68 = *local_50 + local_48 * 8 + local_50[1] * local_b8 * 8;
        local_38 = local_50[1];
        local_70 = param_2[1];
        local_90 = param_2[2];
        local_80 = (local_48 + local_70) - local_50[1];
        lStack_98 = (local_50[1] - param_1[5]) - local_b8;
        local_a0 = *param_2 + local_80 * 8;
        local_78 = 0;
        local_c8 = (long *)param_1[1];
        local_a8 = 0;
        local_e0 = *local_c8 + (local_c8[1] + 1) * local_b8 * 8;
        plStack_88 = param_2;
        local_58 = lStack_d8;
        local_40 = local_b8;
        FUN_00a64d68(&local_a0,&local_68,&local_e0,*(char *)(param_1 + 3) == '\0');
        lVar4 = param_1[4];
      } while ((long)uVar5 < lVar4);
    }
  }
  return;
}


// ==== 00a64d68  FUN_00a64d68  size=356

void FUN_00a64d68(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long *local_120;
  long *plStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long local_a8 [3];
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58 [3];
  undefined8 local_40;
  undefined8 local_38;
  
  local_40 = param_2[2];
  FUN_00a552f0(local_58,&local_40,&local_40);
  if ((param_4 & 1) == 0) {
    FUN_00a64f30(local_58,param_2,param_3);
  }
  else {
                    /* try { // try from 00a64da4 to 00a64dc7 has its CatchHandler @ 00a64f14 */
    FUN_00a64f30(local_58,param_2,param_3);
  }
  local_60 = param_2[6];
  uStack_78 = param_2[3];
  local_80 = param_2[2];
  uStack_68 = param_2[5];
  local_70 = param_2[4];
  uStack_88 = param_2[1];
  local_90 = (undefined8 *)*param_2;
  local_f0 = param_2[6];
  uStack_108 = param_2[3];
  local_110 = param_2[2];
  uStack_f8 = param_2[5];
  local_100 = param_2[4];
  plStack_118 = (long *)param_2[1];
  local_120 = (long *)*param_2;
  local_b8 = param_1[6];
  uStack_d0 = param_1[3];
  local_d8 = param_1[2];
  uStack_c0 = param_1[5];
  local_c8 = param_1[4];
  uStack_e0 = param_1[1];
  local_e8 = (long *)*param_1;
                    /* try { // try from 00a64e14 to 00a64e1f has its CatchHandler @ 00a64f04 */
  FUN_00a55b08(local_a8,&local_120);
  local_120 = local_58;
  plStack_118 = local_a8;
  if ((param_4 & 1) == 0) {
                    /* try { // try from 00a64e4c to 00a64e5f has its CatchHandler @ 00a64ecc */
    FUN_00a56094(local_a8,&local_120,&local_38,0);
  }
  else {
                    /* try { // try from 00a64e30 to 00a64e43 has its CatchHandler @ 00a64ed0 */
    FUN_00a55d70(local_a8,&local_120,&local_38,0);
  }
  local_e8 = local_a8;
  plStack_118 = (long *)uStack_88;
  local_120 = local_90;
  uStack_108 = uStack_78;
  local_110 = local_80;
  uStack_f8 = uStack_68;
  local_100 = local_70;
  local_f0 = local_60;
  local_38 = 0xbff0000000000000;
                    /* try { // try from 00a64e84 to 00a64e97 has its CatchHandler @ 00a64ed4 */
  FUN_00a563b8(param_1,&local_120,local_a8,&local_38);
  if (local_a8[0] != 0) {
    free(*(void **)(local_a8[0] + -8));
  }
  if (local_58[0] != 0) {
    free(*(void **)(local_58[0] + -8));
  }
  return;
}


// ==== 00a64f30  FUN_00a64f30  size=1480

void FUN_00a64f30(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  void *__s;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  double dVar33;
  long lVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined8 local_280;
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
  double local_120;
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
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  lVar22 = param_2[2];
  uVar4 = lVar22 - 1;
  if (0 < lVar22) {
    lVar25 = lVar22 * 8;
    lVar27 = lVar25 + -8;
    lVar23 = 0;
    lVar24 = lVar27;
    uVar29 = uVar4;
    do {
      uVar18 = lVar22 + ~uVar29;
      if (uVar18 != 0) {
        lVar17 = *param_2;
        lVar14 = param_2[1];
        lStack_198 = param_2[1];
        local_1a0 = *param_2;
        lStack_188 = param_2[3];
        local_190 = param_2[2];
        lStack_178 = param_2[5];
        lStack_180 = param_2[4];
        lVar20 = param_2[6];
        dVar37 = *(double *)(*param_3 + (*(long *)(param_3[3] + 8) + 1) * uVar29 * 8);
        lVar7 = param_2[3];
        lVar19 = param_2[2];
        lVar31 = param_2[5];
        lVar12 = param_2[4];
        lVar28 = param_2[2];
        lVar34 = param_2[1];
        lVar32 = *param_2;
        lVar30 = param_1[2];
        lVar16 = *param_1 + lVar30 * uVar29 * 8;
        __s = (void *)(lVar16 + (lVar30 - uVar18) * 8);
        uVar15 = (ulong)__s >> 3 & 1;
        if ((long)uVar18 <= (long)uVar15 || ((ulong)__s & 7) != 0) {
          uVar15 = uVar18;
        }
        uVar26 = uVar18 - uVar15;
        uVar11 = uVar26;
        if ((long)uVar26 < 0) {
          uVar11 = uVar26 + 1;
        }
        local_168 = local_1a0;
        lStack_160 = lStack_198;
        local_158 = local_190;
        lStack_150 = lStack_188;
        local_148 = lStack_180;
        lStack_140 = lStack_178;
        if (0 < (long)uVar15) {
          memset(__s,0,uVar15 << 3);
        }
        lVar2 = (uVar11 & 0xfffffffffffffffe) + uVar15;
        if (1 < (long)uVar26) {
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar15 + 2)) {
            lVar3 = uVar15 + 2;
          }
          memset((void *)((long)__s + uVar15 * 8),0,
                 (lVar3 + ~uVar15) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar18) {
          memset((void *)((long)__s + lVar2 * 8),0,((long)uVar26 % 2) * 8);
        }
        local_280 = 0x3ff0000000000000;
        lStack_228 = uVar29 + 1;
        local_100 = lVar17 + lVar20 * uVar29 * 8;
        local_278 = lVar17 + lStack_228 * 8 + (lVar28 - uVar18) * lVar20 * 8;
        local_270 = lVar14 + ~uVar29;
        local_120 = -dVar37;
        local_118 = local_100 + lStack_228 * 8;
        uStack_1d0 = 0;
        lStack_d0 = lStack_150;
        local_d8 = local_158;
        lStack_c0 = lStack_140;
        lStack_c8 = local_148;
        lStack_e0 = lStack_160;
        local_e8 = local_168;
        local_b0 = 0;
        uStack_268 = uVar18;
        local_230 = lVar20;
        local_220 = lVar28 - uVar18;
        lStack_218 = lVar20;
        local_210[0] = __s;
        local_200 = uVar18;
        lStack_1f8 = lVar16;
        local_1e8 = lVar30;
        plStack_1e0 = param_1;
        local_1d8 = uVar29;
        local_1c8 = lVar30;
        local_1b8 = lVar30 - uVar18;
        lStack_1b0 = lVar30;
        local_128 = local_270;
        local_110 = local_270;
        local_f8 = lVar14;
        local_b8 = lVar20;
        local_a8 = uVar29;
        local_a0 = lVar20;
        local_98 = lStack_228;
        local_88 = lVar20;
        local_260 = lVar32;
        lStack_258 = lVar34;
        local_250 = lVar19;
        lStack_248 = lVar7;
        lStack_240 = lVar12;
        lStack_238 = lVar31;
        FUN_00a559ac(&local_278,auStack_138,local_210,&local_280);
        if ((long)uVar29 < (long)uVar4) {
          lVar14 = 0;
          lVar16 = 0;
          lVar20 = lVar27 + lVar23 * -8;
          lVar17 = lVar27;
          uVar18 = uVar4;
          do {
            lVar28 = *param_1;
            lVar30 = (uVar18 + param_1[2] * uVar29) * 8;
            dVar37 = *(double *)(lVar28 + lVar30);
            uVar15 = lVar22 + ~uVar18;
            *(double *)(lVar28 + lVar30) =
                 dVar37 * *(double *)(lVar28 + (uVar18 + param_1[2] * uVar18) * 8);
            if (0 < (long)uVar15) {
              lVar19 = param_1[2];
              lVar28 = *param_1;
              lVar30 = (lVar19 - uVar15) * 8;
              uVar11 = lVar28 + lVar19 * uVar29 * 8 + lVar30;
              uVar26 = uVar11 >> 3 & 1;
              if ((long)uVar15 <= (long)uVar26 || (uVar11 & 7) != 0) {
                uVar26 = uVar15;
              }
              uVar21 = uVar15 - uVar26;
              uVar10 = uVar21;
              if ((long)uVar21 < 0) {
                uVar10 = uVar21 + 1;
              }
              lVar7 = lVar27 + lVar16 * -8;
              if (0 < (long)uVar26) {
                if ((uVar26 < 4) ||
                   ((lVar12 = lVar28 + ((uVar26 + lVar19) - lVar16) * 8,
                    uVar11 < (ulong)(lVar12 + lVar19 * lVar7) &&
                    (lVar28 + lVar19 * uVar18 * 8 + lVar30 < (ulong)(lVar12 + lVar20 * lVar19))))) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = uVar26 & 0xfffffffffffffffc;
                  lVar30 = lVar28 + (lVar19 + lVar14) * 8 + 0x10;
                  pdVar8 = (double *)(lVar30 + lVar24 * lVar19);
                  pdVar9 = (double *)(lVar30 + lVar19 * lVar17);
                  uVar13 = uVar11;
                  do {
                    pdVar6 = pdVar9 + -1;
                    dVar33 = pdVar9[-2];
                    dVar36 = pdVar9[1];
                    dVar35 = *pdVar9;
                    uVar13 = uVar13 - 4;
                    pdVar9 = pdVar9 + 4;
                    pdVar8[-1] = pdVar8[-1] + dVar37 * *pdVar6;
                    pdVar8[-2] = pdVar8[-2] + dVar37 * dVar33;
                    pdVar8[1] = pdVar8[1] + dVar37 * dVar36;
                    *pdVar8 = *pdVar8 + dVar37 * dVar35;
                    pdVar8 = pdVar8 + 4;
                  } while (uVar13 != 0);
                  if (uVar26 == uVar11) goto LAB_00a65350;
                }
                lVar12 = uVar26 - uVar11;
                lVar30 = lVar28 + (uVar11 + lVar19 + lVar14) * 8;
                pdVar9 = (double *)(lVar30 + lVar19 * lVar17);
                pdVar8 = (double *)(lVar30 + lVar24 * lVar19);
                do {
                  lVar12 = lVar12 + -1;
                  *pdVar8 = *pdVar8 + *pdVar9 * dVar37;
                  pdVar9 = pdVar9 + 1;
                  pdVar8 = pdVar8 + 1;
                } while (lVar12 != 0);
              }
LAB_00a65350:
              uVar10 = uVar10 & 0xfffffffffffffffe;
              lVar30 = uVar10 + uVar26;
              if (1 < (long)uVar21) {
                lVar12 = lVar28 + (uVar26 + lVar19 + lVar14) * 8;
                pdVar9 = (double *)(lVar12 + lVar19 * lVar17);
                pdVar8 = (double *)(lVar12 + lVar24 * lVar19);
                uVar11 = uVar26;
                do {
                  dVar33 = *pdVar9;
                  uVar11 = uVar11 + 2;
                  pdVar8[1] = pdVar8[1] + dVar37 * pdVar9[1];
                  *pdVar8 = *pdVar8 + dVar37 * dVar33;
                  pdVar9 = pdVar9 + 2;
                  pdVar8 = pdVar8 + 2;
                } while ((long)uVar11 < lVar30);
              }
              if (lVar30 < (long)uVar15) {
                uVar15 = (lVar16 - uVar26) - uVar10;
                if (3 < uVar15) {
                  lVar12 = lVar28 + (((uVar26 + lVar19) - lVar16) + uVar10) * 8;
                  if (((ulong)(lVar28 + lVar19 * (lVar25 + lVar16 * -8)) <=
                       (ulong)(lVar12 + lVar20 * lVar19)) ||
                     ((ulong)(lVar28 + (lVar25 + lVar23 * -8) * lVar19) <=
                      (ulong)(lVar12 + lVar19 * lVar7))) {
                    uVar21 = uVar15 & 0xfffffffffffffffc;
                    lVar7 = lVar28 + (uVar26 + lVar19 + lVar14 + uVar10) * 8 + 0x10;
                    lVar30 = lVar30 + uVar21;
                    pdVar8 = (double *)(lVar7 + lVar24 * lVar19);
                    pdVar9 = (double *)(lVar7 + lVar19 * lVar17);
                    uVar11 = uVar21;
                    do {
                      pdVar6 = pdVar9 + -1;
                      dVar33 = pdVar9[-2];
                      dVar36 = pdVar9[1];
                      dVar35 = *pdVar9;
                      uVar11 = uVar11 - 4;
                      pdVar9 = pdVar9 + 4;
                      pdVar8[-1] = pdVar8[-1] + dVar37 * *pdVar6;
                      pdVar8[-2] = pdVar8[-2] + dVar37 * dVar33;
                      pdVar8[1] = pdVar8[1] + dVar37 * dVar36;
                      *pdVar8 = *pdVar8 + dVar37 * dVar35;
                      pdVar8 = pdVar8 + 4;
                    } while (uVar11 != 0);
                    if (uVar15 == uVar21) goto LAB_00a65248;
                  }
                }
                lVar28 = lVar28 + (lVar19 + lVar14) * 8;
                lVar7 = lVar28 + lVar24 * lVar19;
                do {
                  lVar12 = lVar30 * 8;
                  lVar30 = lVar30 + 1;
                  *(double *)(lVar7 + lVar12) =
                       *(double *)(lVar7 + lVar12) +
                       *(double *)(lVar28 + lVar19 * lVar17 + lVar12) * dVar37;
                } while (lVar16 != lVar30);
              }
            }
LAB_00a65248:
            uVar18 = uVar18 - 1;
            lVar16 = lVar16 + 1;
            lVar14 = lVar14 + -1;
            lVar17 = lVar17 + -8;
          } while ((long)uVar29 < (long)uVar18);
        }
      }
      lVar23 = lVar23 + 1;
      lVar24 = lVar24 + -8;
      *(undefined8 *)(*param_1 + (uVar29 + param_1[2] * uVar29) * 8) =
           *(undefined8 *)(*param_3 + (*(long *)(param_3[3] + 8) + 1) * uVar29 * 8);
      bVar1 = 0 < (long)uVar29;
      uVar29 = uVar29 - 1;
    } while (bVar1);
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a65538  FUN_00a65538  size=8

void FUN_00a65538(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = param_2;
  return;
}


// ==== 00a65540  FUN_00a65540  size=60

void FUN_00a65540(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 local_18;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_18 = *param_3;
                    /* try { // try from 00a65560 to 00a6556f has its CatchHandler @ 00a6557c */
  FUN_00cb7328(*param_2,&local_18,1,param_1);
  return;
}


// ==== 00a6559c  FUN_00a6559c  size=1540

void FUN_00a6559c(long *param_1,long *param_2,int *param_3)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  code *pcVar10;
  ulong uVar11;
  long *plVar12;
  uint *puVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  uint *puVar20;
  uint *puVar21;
  long lVar22;
  undefined8 uVar23;
  long *plVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined8 uVar27;
  int local_1a0;
  int iStack_19c;
  uint local_194;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  undefined8 local_a0;
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar22 = *param_2;
  if (*param_3 != -1) {
    iStack_19c = param_3[1];
    local_1a0 = *param_3;
                    /* try { // try from 00a655e8 to 00a655fb has its CatchHandler @ 00a65b70 */
    FUN_00cb7244(lVar22,&local_1a0,1,param_1);
    goto LAB_00a655fc;
  }
  puVar20 = *(uint **)(lVar22 + 0x2b8);
  puVar13 = *(uint **)(lVar22 + 0x2c0);
  if (puVar20 == puVar13) {
    iVar4 = 0;
  }
  else {
    lVar15 = *(long *)(lVar22 + 0x2d0);
    uVar17 = (ulong)((long)puVar13 + (-4 - (long)puVar20)) >> 2;
    uVar16 = *(long *)(lVar22 + 0x2d8) - lVar15 >> 3;
    iVar4 = 0;
    if (uVar17 != 0) {
      uVar17 = uVar17 + 1;
      uVar19 = uVar17 & 0x7ffffffffffffffe;
      iVar18 = 0;
      puVar21 = puVar20 + 1;
      uVar11 = uVar19;
      do {
        if (uVar16 == puVar21[-1] + 1) {
          iVar6 = *(int *)(lVar22 + 0x2e8);
        }
        else {
          iVar6 = 0;
        }
        uVar8 = ~*(ulong *)(lVar15 + (ulong)puVar21[-1] * 8);
        uVar9 = ~*(ulong *)(lVar15 + (ulong)*puVar21 * 8);
        if (uVar16 == *puVar21 + 1) {
          iVar7 = *(int *)(lVar22 + 0x2e8);
        }
        else {
          iVar7 = 0;
        }
        uVar23 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar8 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar8 >> 8)),POPCOUNT((char)uVar8))))))));
        uVar27 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar9 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar9 >> 8)),POPCOUNT((char)uVar9))))))));
        uVar25 = NEON_uaddlv(uVar23,1);
        uVar26 = NEON_uaddlv(uVar27,1);
        uVar11 = uVar11 - 2;
        iVar4 = ((int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar25) - iVar6) + iVar4;
        iVar18 = ((int)CONCAT62((int6)((ulong)uVar27 >> 0x10),uVar26) - iVar7) + iVar18;
        puVar21 = puVar21 + 2;
      } while (uVar11 != 0);
      iVar4 = iVar18 + iVar4;
      puVar20 = puVar20 + uVar19;
      if (uVar17 == uVar19) goto LAB_00a6572c;
    }
    do {
      uVar17 = ~*(ulong *)(lVar15 + (ulong)*puVar20 * 8);
      uVar23 = CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar17 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar17 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar17
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar17)
                                                                             )))))));
      uVar25 = NEON_uaddlv(uVar23,1);
      iVar18 = (int)CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar25);
      if (uVar16 == *puVar20 + 1) {
        iVar18 = iVar18 - *(int *)(lVar22 + 0x2e8);
      }
      puVar20 = puVar20 + 1;
      iVar4 = iVar18 + iVar4;
    } while (puVar13 != puVar20);
  }
LAB_00a6572c:
  iVar4 = *(int *)(lVar22 + 0x2ec) - iVar4;
  if (iVar4 != 0) {
    if (iVar4 < 0) {
                    /* try { // try from 00a65b3c to 00a65b47 has its CatchHandler @ 00a65b70 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00a65740 to 00a65743 has its CatchHandler @ 00a65b70 */
    lVar15 = FUN_0068b3fc((long)iVar4 << 3);
    *param_1 = lVar15;
    param_1[1] = lVar15;
    param_1[2] = lVar15 + (long)iVar4 * 8;
  }
                    /* try { // try from 00a65754 to 00a657a7 has its CatchHandler @ 00a65b6c */
  uVar2 = FUN_016deb68(*(undefined8 *)(lVar22 + 800));
  plVar5 = *(long **)(lVar22 + 0x350);
  uVar23 = *(undefined8 *)(lVar22 + 800);
  if (plVar5 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(lVar22 + 0x330) == plVar5) {
    local_120[0] = &local_140;
    (**(code **)(*plVar5 + 0x18))(plVar5,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar5 + 0x10))();
  }
  FUN_00901448(local_f0,uVar2,uVar23,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar10 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00a657e4:
    (*pcVar10)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar10 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00a657e4;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00a65820 to 00a6584b has its CatchHandler @ 00a65b64 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar2 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 00a65874 to 00a6589f has its CatchHandler @ 00a65b60 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_00901448(local_190,uVar2,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar10 = *(code **)(*local_80 + 0x20);
LAB_00a658dc:
    (*pcVar10)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar10 = *(code **)(*local_80 + 0x28);
    goto LAB_00a658dc;
  }
  if (local_140 != local_190[0]) {
    do {
      local_a0 = CONCAT44(local_138,uStack_13c);
      lVar22 = *param_2;
                    /* try { // try from 00a65948 to 00a6594f has its CatchHandler @ 00a65b84 */
      uVar17 = (**(code **)(*(long *)(lVar22 + 0x2b0) + 0x30))(lVar22 + 0x2b0,&local_a0);
      uVar3 = (uint)uVar17;
      if (((-1 < (int)uVar3) && (uVar3 < *(uint *)(lVar22 + 0x2ec))) &&
         ((*(ulong *)(*(long *)(lVar22 + 0x2d0) + (ulong)(uVar3 >> 6) * 8) >> (uVar17 & 0x3f) & 1)
          != 0)) {
        if (*(int *)(*(long *)(lVar22 + 0x2f0) + (long)(int)local_a0 * 4) == local_a0._4_4_) {
          lVar22 = *param_2;
                    /* try { // try from 00a6599c to 00a659a7 has its CatchHandler @ 00a65b68 */
          iVar4 = (**(code **)(*(long *)(lVar22 + 0x2b0) + 0x30))(lVar22 + 0x2b0,&local_a0);
          if (*(int *)(*(long *)(lVar22 + 0x360) + (long)iVar4 * 0xc0 + 0x90) == 1) {
            plVar5 = (long *)param_1[1];
            if (plVar5 == (long *)param_1[2]) {
              plVar24 = (long *)*param_1;
              uVar16 = (long)plVar5 - (long)plVar24 >> 3;
              uVar17 = uVar16 + 1;
              if (uVar17 >> 0x3d != 0) {
                    /* try { // try from 00a65b48 to 00a65b5b has its CatchHandler @ 00a65b5c */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(param_1);
              }
              uVar11 = (long)plVar5 - (long)plVar24 >> 2;
              if (uVar17 <= uVar11) {
                uVar17 = uVar11;
              }
              if (0xffffffffffffffe < uVar16) {
                uVar17 = 0x1fffffffffffffff;
              }
              if (uVar17 == 0) {
                lVar22 = 0;
              }
              else {
                if (uVar17 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 00a65a18 to 00a65a1b has its CatchHandler @ 00a65b84 */
                lVar22 = FUN_0068b3fc(uVar17 << 3);
              }
              plVar14 = (long *)(lVar22 + uVar16 * 8);
              plVar12 = plVar14 + 1;
              *plVar14 = local_a0;
              if (plVar5 != plVar24) {
                do {
                  plVar5 = plVar5 + -1;
                  plVar14 = plVar14 + -1;
                  *plVar14 = *plVar5;
                  *plVar5 = -1;
                } while (plVar24 != plVar5);
                plVar5 = (long *)*param_1;
              }
              *param_1 = (long)plVar14;
              param_1[1] = (long)plVar12;
              param_1[2] = lVar22 + uVar17 * 8;
              if (plVar5 != (long *)0x0) {
                free(plVar5);
              }
            }
            else {
              *plVar5 = local_a0;
              param_1[1] = (long)(plVar5 + 1);
            }
          }
        }
      }
                    /* try { // try from 00a65a78 to 00a65ab3 has its CatchHandler @ 00a65b88 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_194 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00a65b38 to 00a65b3b has its CatchHandler @ 00a65b80 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_194);
        uStack_13c = (undefined4)local_a0;
        local_138 = (undefined4)((ulong)local_a0 >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    pcVar10 = *(code **)(*local_150 + 0x20);
LAB_00a65acc:
    (*pcVar10)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar10 = *(code **)(*local_150 + 0x28);
    goto LAB_00a65acc;
  }
  if (local_120 == local_100) {
    pcVar10 = *(code **)(*local_100 + 8);
LAB_00a65afc:
    (*pcVar10)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar10 = *(code **)(*local_100 + 10);
    goto LAB_00a65afc;
  }
  if (alStack_d0 == local_b0) {
    (**(code **)(*local_b0 + 0x20))();
  }
  else if (local_b0 != (long *)0x0) {
    (**(code **)(*local_b0 + 0x28))();
  }
LAB_00a655fc:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a65c94  FUN_00a65c94  size=572

void FUN_00a65c94(long *param_1,long *param_2,undefined8 param_3)

{
  void *pvVar1;
  ulong uVar2;
  uint uVar3;
  undefined *puVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  uint *__ptr;
  uint *puVar13;
  long lVar14;
  ulong uVar15;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = 0;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_80 = 0;
                    /* try { // try from 00a65cc4 to 00a65cd3 has its CatchHandler @ 00a65ed0 */
  FUN_00a65f3c(param_2,param_3,&local_78,&local_90);
  pvVar5 = local_88;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar4 = PTR_DAT_01999788;
  pvVar1 = local_90;
  do {
    if (pvVar1 == pvVar5) {
      if (local_90 != (void *)0x0) {
        local_88 = local_90;
        free(local_90);
      }
      if (local_78 != (void *)0x0) {
        local_70 = local_78;
        free(local_78);
      }
      return;
    }
    lVar14 = *param_2;
                    /* try { // try from 00a65d20 to 00a65d2b has its CatchHandler @ 00a65ee0 */
    iVar6 = (**(code **)(*(long *)(lVar14 + 0x1e0) + 0x38))(lVar14 + 0x1e0,pvVar1);
    lVar11 = *(long *)(lVar14 + 0x290);
    if (((*PTR_DAT_01999780 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999780), iVar7 != 0)) {
      *(uint *)puVar4 = *(uint *)puVar4 | 0x7fffffff;
      FUN_01921464(PTR_DAT_01999780);
    }
    for (puVar13 = (uint *)(lVar11 + (long)iVar6 * 0x150 + 0xa4);
        ((*(uint *)puVar4 ^ *puVar13) & 0x7fffffff) != 0;
        puVar13 = (uint *)(*(long *)(lVar14 + 0x648) + ((ulong)*puVar13 & 0x1fffff) * 4)) {
      __ptr = (uint *)param_1[1];
      uVar3 = *puVar13 & 0x7fffffff;
      if (__ptr == (uint *)param_1[2]) {
        puVar12 = (uint *)*param_1;
        uVar15 = (long)__ptr - (long)puVar12 >> 2;
        uVar2 = uVar15 + 1;
        if (uVar2 >> 0x3e != 0) {
                    /* try { // try from 00a65ebc to 00a65ecf has its CatchHandler @ 00a65ee8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        uVar8 = (long)__ptr - (long)puVar12 >> 1;
        if (uVar2 <= uVar8) {
          uVar2 = uVar8;
        }
        if (0x1ffffffffffffffe < uVar15) {
          uVar2 = 0x3fffffffffffffff;
        }
        if (uVar2 == 0) {
          lVar11 = 0;
        }
        else {
          if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00a65ddc to 00a65ddf has its CatchHandler @ 00a65ee4 */
          lVar11 = FUN_0068b3fc(uVar2 << 2);
        }
        puVar9 = (uint *)(lVar11 + uVar15 * 4);
        puVar10 = puVar9 + 1;
        *puVar9 = *puVar9 & 0x80000000 | uVar3;
        if (__ptr != puVar12) {
          do {
            __ptr = __ptr + -1;
            puVar9 = puVar9 + -1;
            *puVar9 = *puVar9 & 0x80000000 | *__ptr & 0x7fffffff;
            *__ptr = *__ptr | 0x7fffffff;
          } while (puVar12 != __ptr);
          __ptr = (uint *)*param_1;
        }
        *param_1 = (long)puVar9;
        param_1[1] = (long)puVar10;
        param_1[2] = lVar11 + uVar2 * 4;
        if (__ptr != (uint *)0x0) {
          free(__ptr);
        }
      }
      else {
        *__ptr = *__ptr & 0x80000000 | uVar3;
        param_1[1] = (long)(__ptr + 1);
      }
    }
    pvVar1 = (void *)((long)pvVar1 + 8);
  } while( true );
}


// ==== 00a65f3c  FUN_00a65f3c  size=1512

void FUN_00a65f3c(long *param_1,undefined8 *param_2,long *param_3,long *param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  code *pcVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int local_a0;
  int local_9c;
  undefined8 local_98;
  void *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  ulong local_70;
  long local_68;
  undefined8 *puVar16;
  
  param_3[1] = *param_3;
  param_4[1] = *param_4;
  uStack_78 = 0;
  local_80 = (undefined8 *)0x0;
  local_68 = 0;
  local_70 = 0;
  puStack_88 = (undefined8 *)0x0;
  local_90 = (void *)0x0;
                    /* try { // try from 00a65f84 to 00a65f8b has its CatchHandler @ 00a66524 */
  FUN_00a691ec(&local_90);
  *(undefined8 *)
   (*(long *)((long)puStack_88 + (local_70 + local_68 >> 6 & 0x3fffffffffffff8)) +
   (local_70 + local_68 & 0x1ff) * 8) = *param_2;
  puVar4 = PTR_DAT_0199a7e8;
  puVar3 = PTR_DAT_0199a7d8;
  bVar5 = local_68 != -1;
  local_68 = local_68 + 1;
  if (bVar5) {
    do {
      local_68 = local_68 + -1;
      uVar13 = local_70 >> 6;
      uVar14 = local_70 & 0x1ff;
      local_70 = local_70 + 1;
      local_98 = *(undefined8 *)
                  (*(long *)((long)puStack_88 + (uVar13 & 0x3fffffffffffff8)) + uVar14 * 8);
      if (0x3ff < local_70) {
        free((void *)*puStack_88);
        puStack_88 = puStack_88 + 1;
        local_70 = local_70 - 0x200;
      }
      lVar9 = *param_1;
                    /* try { // try from 00a6609c to 00a660a7 has its CatchHandler @ 00a66530 */
      iVar6 = (**(code **)(*(long *)(lVar9 + 0x2b0) + 0x38))(lVar9 + 0x2b0,&local_98);
      lVar17 = *param_1;
      pcVar10 = *(code **)(*(long *)(lVar17 + 0x2b0) + 0x38);
      if (*(int *)(*(long *)(lVar9 + 0x360) + (long)iVar6 * 0xc0 + 0x90) == 1) {
                    /* try { // try from 00a660d0 to 00a660db has its CatchHandler @ 00a6652c */
        iVar6 = (*pcVar10)(lVar17 + 0x2b0,&local_98);
        lVar9 = *(long *)(lVar17 + 0x360);
        if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199a7f0), iVar8 != 0))
        {
          *(undefined8 *)puVar3 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199a7f0);
        }
        piVar19 = (int *)(lVar9 + (long)iVar6 * 0xc0 + 0x9c);
        while( true ) {
          if ((*piVar19 == *(int *)puVar3) && (piVar19[1] == *(int *)(puVar3 + 4))) break;
          lVar9 = *param_1;
                    /* try { // try from 00a66160 to 00a6616b has its CatchHandler @ 00a66544 */
          local_a0 = *piVar19;
          local_9c = piVar19[1];
          iVar6 = (**(code **)(*(long *)(lVar9 + 0x1e0) + 0x38))(lVar9 + 0x1e0,&local_a0);
          if (*(int *)(*(long *)(lVar9 + 0x290) + (long)iVar6 * 0x150 + 0xb0) != 0) {
            lVar9 = *param_1;
                    /* try { // try from 00a66190 to 00a6619b has its CatchHandler @ 00a66540 */
            iVar7 = (**(code **)(*(long *)(lVar9 + 0x2b0) + 0x38))(lVar9 + 0x2b0,&local_98);
            iVar8 = local_9c;
            iVar6 = local_a0;
            if ((local_a0 == *(int *)(*(long *)(lVar9 + 0x360) + (long)iVar7 * 0xc0 + 0xa8)) &&
               (local_9c == *(int *)(*(long *)(lVar9 + 0x360) + (long)iVar7 * 0xc0 + 0xac))) {
              piVar18 = (int *)param_4[1];
              if (piVar18 == (int *)param_4[2]) {
                piVar20 = (int *)*param_4;
                uVar14 = (long)piVar18 - (long)piVar20 >> 3;
                uVar13 = uVar14 + 1;
                if (uVar13 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(param_4);
                }
                uVar11 = (long)piVar18 - (long)piVar20 >> 2;
                if (uVar13 <= uVar11) {
                  uVar13 = uVar11;
                }
                if (0xffffffffffffffe < uVar14) {
                  uVar13 = 0x1fffffffffffffff;
                }
                if (uVar13 == 0) {
                  lVar9 = 0;
                }
                else {
                  if (uVar13 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                  lVar9 = FUN_0068b3fc(uVar13 << 3);
                }
                piVar1 = (int *)(lVar9 + uVar14 * 8);
                *piVar1 = iVar6;
                piVar1[1] = iVar8;
                piVar12 = piVar1;
                if (piVar18 != piVar20) {
                  do {
                    piVar18 = piVar18 + -2;
                    piVar12 = piVar12 + -2;
                    *(undefined8 *)piVar12 = *(undefined8 *)piVar18;
                    piVar18[0] = -1;
                    piVar18[1] = -1;
                  } while (piVar20 != piVar18);
                  piVar18 = (int *)*param_4;
                }
                *param_4 = (long)piVar12;
                param_4[1] = (long)(piVar1 + 2);
                param_4[2] = lVar9 + uVar13 * 8;
joined_r0x00a662a8:
                if (piVar18 != (int *)0x0) {
                  free(piVar18);
                }
              }
              else {
                *piVar18 = local_a0;
                piVar18[1] = local_9c;
                param_4[1] = (long)(piVar18 + 2);
              }
            }
            else {
              piVar18 = (int *)param_3[1];
              if (piVar18 == (int *)param_3[2]) {
                piVar20 = (int *)*param_3;
                uVar14 = (long)piVar18 - (long)piVar20 >> 3;
                uVar13 = uVar14 + 1;
                if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 00a664fc to 00a66523 has its CatchHandler @ 00a66538 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(param_3);
                }
                uVar11 = (long)piVar18 - (long)piVar20 >> 2;
                if (uVar13 <= uVar11) {
                  uVar13 = uVar11;
                }
                if (0xffffffffffffffe < uVar14) {
                  uVar13 = 0x1fffffffffffffff;
                }
                if (uVar13 == 0) {
                  lVar9 = 0;
                }
                else {
                  if (uVar13 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 00a66238 to 00a662f7 has its CatchHandler @ 00a66534 */
                  lVar9 = FUN_0068b3fc(uVar13 << 3);
                }
                piVar1 = (int *)(lVar9 + uVar14 * 8);
                *piVar1 = iVar6;
                piVar1[1] = local_9c;
                piVar12 = piVar1;
                if (piVar18 != piVar20) {
                  do {
                    piVar18 = piVar18 + -2;
                    piVar12 = piVar12 + -2;
                    *(undefined8 *)piVar12 = *(undefined8 *)piVar18;
                    piVar18[0] = -1;
                    piVar18[1] = -1;
                  } while (piVar20 != piVar18);
                  piVar18 = (int *)*param_3;
                }
                *param_3 = (long)piVar12;
                param_3[1] = (long)(piVar1 + 2);
                param_3[2] = lVar9 + uVar13 * 8;
                goto joined_r0x00a662a8;
              }
              *piVar18 = local_a0;
              piVar18[1] = local_9c;
              param_3[1] = (long)(piVar18 + 2);
            }
          }
          piVar19 = (int *)(*(long *)(lVar17 + 0x238) + (long)*piVar19 * 8);
        }
      }
      else {
                    /* try { // try from 00a6636c to 00a66377 has its CatchHandler @ 00a66528 */
        iVar6 = (*pcVar10)(lVar17 + 0x2b0,&local_98);
        lVar9 = *(long *)(lVar17 + 0x360);
        if (((*PTR_DAT_0199a7e0 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199a7e0), iVar8 != 0))
        {
          *(undefined8 *)puVar4 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199a7e0);
        }
        piVar19 = (int *)(lVar9 + (long)iVar6 * 0xc0 + 0x94);
        while( true ) {
          iVar6 = *piVar19;
          iVar8 = piVar19[1];
          if ((iVar6 == *(int *)puVar4) && (iVar8 == *(int *)(puVar4 + 4))) break;
          uVar13 = 0;
          if ((long)local_80 - (long)puStack_88 != 0) {
            uVar13 = ((long)local_80 - (long)puStack_88) * 0x40 - 1;
          }
          uVar14 = local_68 + local_70;
          if (uVar13 == uVar14) {
                    /* try { // try from 00a66408 to 00a6640f has its CatchHandler @ 00a6653c */
            FUN_00a691ec(&local_90);
            uVar14 = local_70 + local_68;
          }
          piVar18 = (int *)(*(long *)((long)puStack_88 + (uVar14 >> 6 & 0x3fffffffffffff8)) +
                           (uVar14 & 0x1ff) * 8);
          *piVar18 = iVar6;
          piVar18[1] = iVar8;
          local_68 = local_68 + 1;
          piVar19 = (int *)(*(long *)(lVar17 + 0x308) + (long)*piVar19 * 8);
        }
      }
    } while (local_68 != 0);
  }
  local_68 = 0;
  lVar9 = (long)local_80 - (long)puStack_88;
  puVar2 = local_80;
  while (uVar13 = lVar9 >> 3, local_80 = puVar2, 2 < uVar13) {
    free((void *)*puStack_88);
    puStack_88 = puStack_88 + 1;
    puVar2 = local_80;
    lVar9 = (long)local_80 - (long)puStack_88;
  }
  if (uVar13 == 1) {
    local_70 = 0x100;
  }
  else if (uVar13 == 2) {
    local_70 = 0x200;
  }
  puVar15 = puStack_88;
  if (puStack_88 != puVar2) {
    do {
      puVar16 = puVar15 + 1;
      free((void *)*puVar15);
      puVar15 = puVar16;
    } while (puVar2 != puVar16);
    if ((long)local_80 - (long)puStack_88 != 0) {
      local_80 = local_80 + (((long)local_80 - (long)puStack_88) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_90 != (void *)0x0) {
    free(local_90);
  }
  return;
}


// ==== 00a665f0  FUN_00a665f0  size=572

void FUN_00a665f0(long *param_1,long *param_2,undefined8 param_3)

{
  void *pvVar1;
  ulong uVar2;
  uint uVar3;
  undefined *puVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  uint *__ptr;
  uint *puVar13;
  long lVar14;
  ulong uVar15;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = 0;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_80 = 0;
                    /* try { // try from 00a66620 to 00a6662f has its CatchHandler @ 00a6682c */
  FUN_00a66898(param_2,param_3,&local_78,&local_90);
  pvVar5 = local_88;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar4 = PTR_DAT_0199aaf0;
  pvVar1 = local_90;
  do {
    if (pvVar1 == pvVar5) {
      if (local_90 != (void *)0x0) {
        local_88 = local_90;
        free(local_90);
      }
      if (local_78 != (void *)0x0) {
        local_70 = local_78;
        free(local_78);
      }
      return;
    }
    lVar14 = *param_2;
                    /* try { // try from 00a6667c to 00a66687 has its CatchHandler @ 00a6683c */
    iVar6 = (**(code **)(*(long *)(lVar14 + 0x1e0) + 0x30))(lVar14 + 0x1e0,pvVar1);
    lVar11 = *(long *)(lVar14 + 0x290);
    if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199aae8), iVar7 != 0)) {
      *(uint *)puVar4 = *(uint *)puVar4 | 0x7fffffff;
      FUN_01921464(PTR_DAT_0199aae8);
    }
    for (puVar13 = (uint *)(lVar11 + (long)iVar6 * 0x150 + 0xa4);
        ((*(uint *)puVar4 ^ *puVar13) & 0x7fffffff) != 0;
        puVar13 = (uint *)(*(long *)(lVar14 + 0x648) + ((ulong)*puVar13 & 0x1fffff) * 4)) {
      __ptr = (uint *)param_1[1];
      uVar3 = *puVar13 & 0x7fffffff;
      if (__ptr == (uint *)param_1[2]) {
        puVar12 = (uint *)*param_1;
        uVar15 = (long)__ptr - (long)puVar12 >> 2;
        uVar2 = uVar15 + 1;
        if (uVar2 >> 0x3e != 0) {
                    /* try { // try from 00a66818 to 00a6682b has its CatchHandler @ 00a66844 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        uVar8 = (long)__ptr - (long)puVar12 >> 1;
        if (uVar2 <= uVar8) {
          uVar2 = uVar8;
        }
        if (0x1ffffffffffffffe < uVar15) {
          uVar2 = 0x3fffffffffffffff;
        }
        if (uVar2 == 0) {
          lVar11 = 0;
        }
        else {
          if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00a66738 to 00a6673b has its CatchHandler @ 00a66840 */
          lVar11 = FUN_0068b3fc(uVar2 << 2);
        }
        puVar9 = (uint *)(lVar11 + uVar15 * 4);
        puVar10 = puVar9 + 1;
        *puVar9 = *puVar9 & 0x80000000 | uVar3;
        if (__ptr != puVar12) {
          do {
            __ptr = __ptr + -1;
            puVar9 = puVar9 + -1;
            *puVar9 = *puVar9 & 0x80000000 | *__ptr & 0x7fffffff;
            *__ptr = *__ptr | 0x7fffffff;
          } while (puVar12 != __ptr);
          __ptr = (uint *)*param_1;
        }
        *param_1 = (long)puVar9;
        param_1[1] = (long)puVar10;
        param_1[2] = lVar11 + uVar2 * 4;
        if (__ptr != (uint *)0x0) {
          free(__ptr);
        }
      }
      else {
        *__ptr = *__ptr & 0x80000000 | uVar3;
        param_1[1] = (long)(__ptr + 1);
      }
    }
    pvVar1 = (void *)((long)pvVar1 + 8);
  } while( true );
}


// ==== 00a66898  FUN_00a66898  size=1476

void FUN_00a66898(long *param_1,undefined8 *param_2,long *param_3,long *param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  long lVar18;
  undefined8 local_a0;
  undefined8 local_98;
  void *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  ulong local_70;
  long local_68;
  undefined8 *puVar14;
  
  param_3[1] = *param_3;
  param_4[1] = *param_4;
  uStack_78 = 0;
  local_80 = (undefined8 *)0x0;
  local_68 = 0;
  local_70 = 0;
  puStack_88 = (undefined8 *)0x0;
  local_90 = (void *)0x0;
                    /* try { // try from 00a668e0 to 00a668e7 has its CatchHandler @ 00a66e5c */
  FUN_00a693e8(&local_90);
  *(undefined8 *)
   (*(long *)((long)puStack_88 + (local_70 + local_68 >> 6 & 0x3fffffffffffff8)) +
   (local_70 + local_68 & 0x1ff) * 8) = *param_2;
  puVar3 = PTR_DAT_0199afb8;
  bVar4 = local_68 != -1;
  local_68 = local_68 + 1;
  piVar17 = (int *)PTR_DAT_0199ab30;
  if (bVar4) {
    do {
      local_68 = local_68 + -1;
      uVar11 = local_70 >> 6;
      uVar12 = local_70 & 0x1ff;
      local_70 = local_70 + 1;
      local_98 = *(undefined8 *)
                  (*(long *)((long)puStack_88 + (uVar11 & 0x3fffffffffffff8)) + uVar12 * 8);
      if (0x3ff < local_70) {
        free((void *)*puStack_88);
        puStack_88 = puStack_88 + 1;
        local_70 = local_70 - 0x200;
      }
      lVar8 = *param_1;
                    /* try { // try from 00a669f8 to 00a66a03 has its CatchHandler @ 00a66e68 */
      iVar5 = (**(code **)(*(long *)(lVar8 + 0x2b0) + 0x30))(lVar8 + 0x2b0,&local_98);
      lVar18 = *param_1;
      if (*(int *)(*(long *)(lVar8 + 0x360) + (long)iVar5 * 0xc0 + 0x90) == 1) {
        local_a0 = local_98;
                    /* try { // try from 00a66a34 to 00a66a3f has its CatchHandler @ 00a66e64 */
        iVar5 = (**(code **)(*(long *)(lVar18 + 0x2b0) + 0x38))(lVar18 + 0x2b0,&local_a0);
        lVar8 = *(long *)(lVar18 + 0x360);
        if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199ab28), iVar7 != 0))
        {
          piVar17[0] = -1;
          piVar17[1] = -1;
          FUN_01921464(PTR_DAT_0199ab28);
        }
        piVar15 = (int *)(lVar8 + (long)iVar5 * 0xc0 + 0x9c);
        while( true ) {
          if ((*piVar15 == *piVar17) && (piVar15[1] == piVar17[1])) break;
          lVar8 = *param_1;
                    /* try { // try from 00a66abc to 00a66ac7 has its CatchHandler @ 00a66e7c */
          local_a0 = *(undefined8 *)piVar15;
          iVar5 = (**(code **)(*(long *)(lVar8 + 0x1e0) + 0x30))(lVar8 + 0x1e0,&local_a0);
          if (*(int *)(*(long *)(lVar8 + 0x290) + (long)iVar5 * 0x150 + 0xb0) != 0) {
            lVar8 = *param_1;
                    /* try { // try from 00a66aec to 00a66af7 has its CatchHandler @ 00a66e78 */
            iVar6 = (**(code **)(*(long *)(lVar8 + 0x2b0) + 0x30))(lVar8 + 0x2b0,&local_98);
            iVar5 = (int)local_a0;
            iVar7 = local_a0._4_4_;
            if (((int)local_a0 == *(int *)(*(long *)(lVar8 + 0x360) + (long)iVar6 * 0xc0 + 0xa8)) &&
               (local_a0._4_4_ == *(int *)(*(long *)(lVar8 + 0x360) + (long)iVar6 * 0xc0 + 0xac))) {
              piVar16 = (int *)param_4[1];
              if (piVar16 == (int *)param_4[2]) {
                piVar17 = (int *)*param_4;
                uVar12 = (long)piVar16 - (long)piVar17 >> 3;
                uVar11 = uVar12 + 1;
                if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(param_4);
                }
                uVar9 = (long)piVar16 - (long)piVar17 >> 2;
                if (uVar11 <= uVar9) {
                  uVar11 = uVar9;
                }
                if (0xffffffffffffffe < uVar12) {
                  uVar11 = 0x1fffffffffffffff;
                }
                if (uVar11 == 0) {
                  lVar8 = 0;
                }
                else {
                  if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                  lVar8 = FUN_0068b3fc(uVar11 << 3);
                }
                piVar1 = (int *)(lVar8 + uVar12 * 8);
                *piVar1 = iVar5;
                piVar1[1] = iVar7;
                piVar10 = piVar1;
                if (piVar16 != piVar17) {
                  do {
                    piVar16 = piVar16 + -2;
                    piVar10 = piVar10 + -2;
                    *(undefined8 *)piVar10 = *(undefined8 *)piVar16;
                    piVar16[0] = -1;
                    piVar16[1] = -1;
                  } while (piVar17 != piVar16);
                  piVar16 = (int *)*param_4;
                }
                *param_4 = (long)piVar10;
                param_4[1] = (long)(piVar1 + 2);
                param_4[2] = lVar8 + uVar11 * 8;
                piVar17 = (int *)PTR_DAT_0199ab30;
joined_r0x00a66bec:
                PTR_DAT_0199ab30 = (undefined *)piVar17;
                if (piVar16 != (int *)0x0) {
                  free(piVar16);
                }
              }
              else {
                *piVar16 = (int)local_a0;
                piVar16[1] = local_a0._4_4_;
                param_4[1] = (long)(piVar16 + 2);
              }
            }
            else {
              piVar16 = (int *)param_3[1];
              if (piVar16 == (int *)param_3[2]) {
                piVar17 = (int *)*param_3;
                uVar12 = (long)piVar16 - (long)piVar17 >> 3;
                uVar11 = uVar12 + 1;
                if (uVar11 >> 0x3d != 0) {
                    /* try { // try from 00a66e34 to 00a66e5b has its CatchHandler @ 00a66e70 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(param_3);
                }
                uVar9 = (long)piVar16 - (long)piVar17 >> 2;
                if (uVar11 <= uVar9) {
                  uVar11 = uVar9;
                }
                if (0xffffffffffffffe < uVar12) {
                  uVar11 = 0x1fffffffffffffff;
                }
                if (uVar11 == 0) {
                  lVar8 = 0;
                }
                else {
                  if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                    /* try { // try from 00a66b8c to 00a66c3b has its CatchHandler @ 00a66e6c */
                  lVar8 = FUN_0068b3fc(uVar11 << 3);
                }
                piVar1 = (int *)(lVar8 + uVar12 * 8);
                *piVar1 = iVar5;
                piVar1[1] = local_a0._4_4_;
                piVar10 = piVar1;
                if (piVar16 != piVar17) {
                  do {
                    piVar16 = piVar16 + -2;
                    piVar10 = piVar10 + -2;
                    *(undefined8 *)piVar10 = *(undefined8 *)piVar16;
                    piVar16[0] = -1;
                    piVar16[1] = -1;
                  } while (piVar17 != piVar16);
                  piVar16 = (int *)*param_3;
                }
                *param_3 = (long)piVar10;
                param_3[1] = (long)(piVar1 + 2);
                param_3[2] = lVar8 + uVar11 * 8;
                piVar17 = (int *)PTR_DAT_0199ab30;
                goto joined_r0x00a66bec;
              }
              *piVar16 = (int)local_a0;
              piVar16[1] = local_a0._4_4_;
              param_3[1] = (long)(piVar16 + 2);
            }
          }
          piVar15 = (int *)(*(long *)(lVar18 + 0x238) + (long)*piVar15 * 8);
        }
      }
      else {
        local_a0 = local_98;
                    /* try { // try from 00a66cc0 to 00a66ccb has its CatchHandler @ 00a66e60 */
        iVar5 = (**(code **)(*(long *)(lVar18 + 0x2b0) + 0x38))(lVar18 + 0x2b0,&local_a0);
        lVar8 = *(long *)(lVar18 + 0x360);
        if (((*PTR_DAT_0199afb0 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199afb0), iVar7 != 0))
        {
          *(undefined8 *)puVar3 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199afb0);
        }
        piVar15 = (int *)(lVar8 + (long)iVar5 * 0xc0 + 0x94);
        while( true ) {
          iVar5 = *piVar15;
          iVar7 = piVar15[1];
          if ((iVar5 == *(int *)puVar3) && (iVar7 == *(int *)(puVar3 + 4))) break;
          uVar11 = 0;
          if ((long)local_80 - (long)puStack_88 != 0) {
            uVar11 = ((long)local_80 - (long)puStack_88) * 0x40 - 1;
          }
          uVar12 = local_68 + local_70;
          if (uVar11 == uVar12) {
                    /* try { // try from 00a66d60 to 00a66d67 has its CatchHandler @ 00a66e74 */
            FUN_00a693e8(&local_90);
            uVar12 = local_70 + local_68;
          }
          piVar16 = (int *)(*(long *)((long)puStack_88 + (uVar12 >> 6 & 0x3fffffffffffff8)) +
                           (uVar12 & 0x1ff) * 8);
          *piVar16 = iVar5;
          piVar16[1] = iVar7;
          local_68 = local_68 + 1;
          piVar15 = (int *)(*(long *)(lVar18 + 0x308) + (long)*piVar15 * 8);
        }
      }
    } while (local_68 != 0);
  }
  local_68 = 0;
  lVar8 = (long)local_80 - (long)puStack_88;
  puVar2 = local_80;
  while (uVar11 = lVar8 >> 3, local_80 = puVar2, 2 < uVar11) {
    free((void *)*puStack_88);
    puStack_88 = puStack_88 + 1;
    puVar2 = local_80;
    lVar8 = (long)local_80 - (long)puStack_88;
  }
  if (uVar11 == 1) {
    local_70 = 0x100;
  }
  else if (uVar11 == 2) {
    local_70 = 0x200;
  }
  puVar13 = puStack_88;
  if (puStack_88 != puVar2) {
    do {
      puVar14 = puVar13 + 1;
      free((void *)*puVar13);
      puVar13 = puVar14;
    } while (puVar2 != puVar14);
    if ((long)local_80 - (long)puStack_88 != 0) {
      local_80 = local_80 + (((long)local_80 - (long)puStack_88) - 8U >> 3 ^ 0xffffffffffffffff);
    }
  }
  if (local_90 != (void *)0x0) {
    free(local_90);
  }
  return;
}


// ==== 00a66f28  FUN_00a66f28  size=132

int FUN_00a66f28(undefined8 param_1,undefined8 param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  
  local_38 = 0;
  local_48 = (void *)0x0;
  local_40 = (void *)0x0;
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = 0;
                    /* try { // try from 00a66f44 to 00a66f4f has its CatchHandler @ 00a66fac */
  FUN_00a65f3c(param_1,param_2,&local_48,&local_60);
  pvVar4 = local_40;
  pvVar3 = local_48;
  pvVar2 = local_58;
  pvVar1 = local_60;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    free(local_60);
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return (int)((ulong)((long)pvVar2 - (long)pvVar1) >> 3) +
         (int)((ulong)((long)pvVar4 - (long)pvVar3) >> 3);
}


// ==== 00a66fec  FUN_00a66fec  size=48

undefined4 FUN_00a66fec(long *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *param_1;
  iVar1 = (**(code **)(*(long *)(lVar2 + 0x5f0) + 0x38))(lVar2 + 0x5f0);
  return *(undefined4 *)(*(long *)(lVar2 + 0x668) + (long)iVar1 * 0xb0 + 0x9c);
}


// ==== 00a6701c  FUN_00a6701c  size=48

undefined4 FUN_00a6701c(long *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *param_1;
  iVar1 = (**(code **)(*(long *)(lVar2 + 0x5f0) + 0x38))(lVar2 + 0x5f0);
  return *(undefined4 *)(*(long *)(lVar2 + 0x668) + (long)iVar1 * 0xb0 + 0x98);
}


// ==== 00a6704c  FUN_00a6704c  size=84

void FUN_00a6704c(long *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *param_2;
  iVar2 = (**(code **)(*(long *)(lVar4 + 0x5f0) + 0x30))(lVar4 + 0x5f0);
  lVar3 = *(long *)(lVar4 + 0x668) + (long)iVar2 * 0xb0;
  *param_1 = lVar3 + 0x8c;
  uVar1 = *(uint *)(lVar3 + 0x8c);
  param_1[2] = lVar4 + 0xc0;
  *(uint *)(param_1 + 1) = uVar1 & 0x1fffff;
  return;
}


// ==== 00a670a0  FUN_00a670a0  size=612

void FUN_00a670a0(long *param_1,long *param_2)

{
  int iVar1;
  bool bVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  int *piVar14;
  long *plVar15;
  int local_70;
  uint local_6c;
  int local_68 [2];
  
  plVar10 = param_1 + 1;
  *plVar10 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar10;
  lVar13 = *param_2;
                    /* try { // try from 00a670e4 to 00a670eb has its CatchHandler @ 00a67304 */
  iVar5 = (**(code **)(*(long *)(lVar13 + 0x5f0) + 0x38))(lVar13 + 0x5f0);
  puVar3 = PTR_DAT_0199ad30;
  piVar14 = (int *)(*(long *)(lVar13 + 0x668) + (long)iVar5 * 0xb0 + 0x90);
  if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199ad28), iVar5 != 0)) {
    *(undefined4 *)puVar3 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199ad28);
  }
  local_68[0] = *piVar14;
  if (local_68[0] != *(int *)puVar3) {
    do {
                    /* try { // try from 00a6717c to 00a67187 has its CatchHandler @ 00a6730c */
      FUN_00cb8590(&local_70,*param_2,local_68);
      uVar4 = local_6c;
      iVar5 = local_70;
      if (local_70 != -1) {
        plVar11 = (long *)*plVar10;
        plVar7 = plVar10;
        plVar9 = plVar11;
        plVar12 = plVar10;
        plVar15 = plVar10;
        if (plVar11 != (long *)0x0) {
          do {
            bVar2 = *(uint *)(plVar9 + 4) < local_6c;
            if (*(int *)((long)plVar9 + 0x1c) != local_70) {
              bVar2 = *(int *)((long)plVar9 + 0x1c) < local_70;
            }
            lVar8 = 8;
            if (!bVar2) {
              lVar8 = 0;
              plVar7 = plVar9;
            }
            puVar6 = (undefined8 *)((long)plVar9 + lVar8);
            plVar9 = (long *)*puVar6;
          } while ((long *)*puVar6 != (long *)0x0);
          if (plVar7 != plVar10) {
            bVar2 = local_6c < *(uint *)(plVar7 + 4);
            if (local_70 != *(int *)((long)plVar7 + 0x1c)) {
              bVar2 = local_70 < *(int *)((long)plVar7 + 0x1c);
            }
            if (!bVar2) {
              *(int *)((long)plVar7 + 0x24) = *(int *)((long)plVar7 + 0x24) + 1;
              goto LAB_00a67158;
            }
          }
          while (plVar11 != (long *)0x0) {
            while( true ) {
              plVar12 = plVar11;
              iVar1 = *(int *)((long)plVar12 + 0x1c);
              bVar2 = local_6c < *(uint *)(plVar12 + 4);
              if (local_70 != iVar1) {
                bVar2 = local_70 < iVar1;
              }
              if (!bVar2) break;
              plVar11 = (long *)*plVar12;
              plVar15 = plVar12;
              if ((long *)*plVar12 == (long *)0x0) {
                lVar8 = *plVar12;
                goto joined_r0x00a672d4;
              }
            }
            bVar2 = *(uint *)(plVar12 + 4) < local_6c;
            if (local_70 != iVar1) {
              bVar2 = iVar1 < local_70;
            }
            if (!bVar2) break;
            plVar11 = (long *)plVar12[1];
            plVar15 = plVar12 + 1;
          }
        }
        lVar8 = *plVar15;
joined_r0x00a672d4:
        if (lVar8 == 0) {
                    /* try { // try from 00a6727c to 00a67287 has its CatchHandler @ 00a67308 */
          puVar6 = (undefined8 *)FUN_0068b3fc(0x28);
          *(int *)((long)puVar6 + 0x1c) = iVar5;
          *(uint *)(puVar6 + 4) = uVar4;
          *(undefined4 *)((long)puVar6 + 0x24) = 1;
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = plVar12;
          *plVar15 = (long)puVar6;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar6 = (undefined8 *)*plVar15;
          }
          FUN_0068b434(param_1[1],puVar6);
          param_1[2] = param_1[2] + 1;
        }
      }
LAB_00a67158:
      piVar14 = (int *)(*(long *)(lVar13 + 0x730) + (long)*piVar14 * 4);
      local_68[0] = *piVar14;
    } while (local_68[0] != *(int *)puVar3);
  }
  return;
}


// ==== 00a67324  FUN_00a67324  size=380

void FUN_00a67324(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  uint local_68 [2];
  int local_60 [2];
  undefined1 auStack_58 [8];
  uint *local_48;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = param_1 + 1;
  lVar7 = *param_2;
                    /* try { // try from 00a67360 to 00a67367 has its CatchHandler @ 00a674a0 */
  iVar4 = (**(code **)(*(long *)(lVar7 + 0x1e0) + 0x38))(lVar7 + 0x1e0);
  puVar3 = PTR_DAT_0199a4c0;
  piVar8 = (int *)(*(long *)(lVar7 + 0x290) + (long)iVar4 * 0x150 + 0xac);
  if (((*PTR_DAT_0199a4b8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199a4b8), iVar4 != 0)) {
    *(undefined4 *)puVar3 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199a4b8);
  }
  local_60[0] = *piVar8;
  if (local_60[0] != *(int *)puVar3) {
    do {
      lVar6 = *param_2;
                    /* try { // try from 00a673fc to 00a67407 has its CatchHandler @ 00a674a8 */
      uVar5 = (**(code **)(*(long *)(lVar6 + 0x680) + 0x38))(lVar6 + 0x680,local_60);
      uVar1 = *(uint *)(*(long *)(lVar6 + 0x6d8) +
                       (-(uVar5 >> 0x1f & 1) & 0xfffffff800000000 | (uVar5 & 0xffffffff) << 3));
      local_68[0] = local_68[0] & 0x80000000 | uVar1 & 0x7fffffff;
      if ((~uVar1 & 0x1fffff) != 0) {
        lVar6 = *param_2;
                    /* try { // try from 00a6743c to 00a6746f has its CatchHandler @ 00a674a4 */
        iVar4 = (**(code **)(*(long *)(lVar6 + 0x680) + 0x38))(lVar6 + 0x680,local_60);
        bVar2 = *(byte *)(*(long *)(lVar6 + 0x6d8) + (long)iVar4 * 8 + 4);
        local_48 = local_68;
        lVar6 = FUN_00971620(param_1,local_68,&DAT_0044b4ea,&local_48,auStack_58);
        *(uint *)(lVar6 + 0x20) = (uint)bVar2;
      }
      piVar8 = (int *)(*(long *)(lVar7 + 0x6c0) + (long)*piVar8 * 4);
      local_60[0] = *piVar8;
    } while (local_60[0] != *(int *)puVar3);
  }
  return;
}


// ==== 00a674c0  FUN_00a674c0  size=236

void FUN_00a674c0(long *param_1,long *param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  undefined4 *puVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = *param_4;
  lVar3 = param_4[1];
  lVar6 = lVar3 - lVar1;
  if (lVar6 != 0) {
    if (lVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00a674f4 to 00a674fb has its CatchHandler @ 00a675ac */
    lVar5 = FUN_0068b3fc(lVar6);
    *param_1 = lVar5;
    param_1[1] = lVar5;
    param_1[2] = lVar5 + (lVar6 >> 2) * 4;
  }
  for (; lVar1 != lVar3; lVar1 = lVar1 + 4) {
    lVar6 = *param_2;
                    /* try { // try from 00a67544 to 00a67573 has its CatchHandler @ 00a675b0 */
    iVar4 = (**(code **)(*(long *)(lVar6 + 0x5f0) + 0x38))(lVar6 + 0x5f0,lVar1);
    puVar2 = (undefined4 *)param_1[1];
    if (puVar2 == (undefined4 *)param_1[2]) {
      FUN_006c160c(param_1);
    }
    else {
      *puVar2 = *(undefined4 *)(*(long *)(lVar6 + 0x668) + (long)iVar4 * 0xb0 + 0x94);
      param_1[1] = (long)(puVar2 + 1);
    }
  }
                    /* try { // try from 00a6757c to 00a675ab has its CatchHandler @ 00a675ac */
  FUN_00af7a58(*param_2,param_4,1,1);
  return;
}


// ==== 00a675cc  FUN_00a675cc  size=600

void FUN_00a675cc(long *param_1,long *param_2,undefined8 param_3,long *param_4,ulong param_5)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  void *pvVar9;
  int iVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 local_88 [16];
  void *local_78;
  void *local_70;
  void *local_68;
  
  local_68 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar6 = *param_4;
  lVar7 = param_4[1];
  lVar5 = lVar7 - lVar6;
  if (lVar5 == 0) {
    pvVar4 = (void *)0x0;
    puVar2 = (undefined8 *)PTR_PTR_0199bd28;
  }
  else {
    if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00a67610 to 00a6763b has its CatchHandler @ 00a67824 */
    pvVar4 = (void *)FUN_0068b3fc(lVar5);
    uVar11 = lVar5 >> 3;
    local_68 = (void *)((long)pvVar4 + uVar11 * 8);
    local_78 = pvVar4;
    local_70 = pvVar4;
    if (uVar11 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(lVar5 * 2);
    *param_1 = lVar5;
    param_1[1] = lVar5;
    param_1[2] = lVar5 + uVar11 * 0x10;
    puVar2 = (undefined8 *)PTR_PTR_0199bd28;
  }
  auVar12._8_8_ = local_88._8_8_;
  auVar12._0_8_ = local_88._0_8_;
  PTR_PTR_0199bd28 = (undefined *)puVar2;
  if (lVar6 == lVar7) {
    iVar10 = 0;
    pvVar9 = pvVar4;
  }
  else {
    iVar10 = 0;
    do {
      lVar5 = *param_2;
      local_88 = auVar12;
                    /* try { // try from 00a6769c to 00a676a7 has its CatchHandler @ 00a67834 */
      iVar3 = (**(code **)(*(long *)(lVar5 + 0x1e0) + 0x38))(lVar5 + 0x1e0,lVar6);
      if (*(int *)(*(long *)(lVar5 + 0x290) + (long)iVar3 * 0x150 + 0xa8) == 0) {
                    /* try { // try from 00a676e0 to 00a676eb has its CatchHandler @ 00a67828 */
        FUN_007d6424(&local_78,lVar6);
                    /* try { // try from 00a676f0 to 00a67713 has its CatchHandler @ 00a67830 */
        auVar12 = FUN_00cb7fb8(*param_2,lVar6);
        pauVar1 = (undefined1 (*) [16])param_1[1];
        if (pauVar1 < (undefined1 (*) [16])param_1[2]) {
          *pauVar1 = auVar12;
          param_1[1] = (long)(pauVar1 + 1);
        }
        else {
          local_88 = auVar12;
          FUN_00732258(param_1,local_88);
          auVar12 = local_88;
        }
        iVar10 = iVar10 + 1;
      }
      else {
        auVar12 = local_88;
        if ((*(byte *)(puVar2 + 2) & 0xe) != 0) {
                    /* try { // try from 00a676cc to 00a676db has its CatchHandler @ 00a6782c */
          thunk_FUN_01849690(2,*puVar2,puVar2[1],
                             "Trying to remove a host KeyRig! This is not currently supported... passing"
                             ,0x4a);
          auVar12 = local_88;
        }
      }
      lVar6 = lVar6 + 8;
      pvVar4 = local_70;
      pvVar9 = local_78;
    } while (lVar7 != lVar6);
  }
  uVar8 = (ulong)iVar10;
  uVar11 = (long)pvVar4 - (long)pvVar9 >> 3;
  if (uVar11 < uVar8) {
                    /* try { // try from 00a6774c to 00a67823 has its CatchHandler @ 00a67824 */
    local_88 = auVar12;
    FUN_00a695e4(&local_78,uVar8 - uVar11);
    auVar12 = local_88;
  }
  else if (uVar8 < uVar11) {
    local_70 = (void *)((long)pvVar9 + uVar8 * 8);
  }
  uVar11 = param_1[1] - *param_1 >> 4;
  if (uVar11 < uVar8) {
    local_88 = auVar12;
    FUN_00790230(param_1,uVar8 - uVar11);
    auVar12 = local_88;
  }
  else if (uVar8 < uVar11) {
    param_1[1] = *param_1 + uVar8 * 0x10;
  }
  lVar6 = *param_2;
  local_88 = auVar12;
  if ((param_5 & 1) == 0) {
    lVar7 = (long)local_70 - (long)local_78;
    if ((lVar7 == -8) || ((local_78 == (void *)0x0 && (lVar7 != 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4(lVar6);
    }
    FUN_00af636c(lVar6,lVar7 >> 3,local_78,1,1,1,1);
  }
  else {
    FUN_00aa1e2c(lVar6,&local_78);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00a67870  FUN_00a67870  size=1248

int FUN_00a67870(long *param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  undefined8 *puVar15;
  int *piVar16;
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
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  float fVar35;
  undefined1 auVar34 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  double dVar39;
  float fVar40;
  float fVar41;
  float fVar43;
  undefined1 auVar42 [16];
  float fVar44;
  float fVar46;
  double dVar45;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  float local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  int local_c8;
  int iStack_c4;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  void *local_88;
  void *local_80;
  undefined8 local_78;
  undefined *local_70 [2];
  
  local_88 = (void *)0x0;
  local_80 = (void *)0x0;
  local_78 = 0;
  local_a0 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  local_90 = 0;
                    /* try { // try from 00a678a0 to 00a678ab has its CatchHandler @ 00a67d10 */
  FUN_00a65f3c(param_1,param_2,&local_88,&local_a0);
  puVar8 = local_98;
  puVar7 = PTR_DAT_0199b2f0;
  if (local_a0 == local_98) {
    iVar14 = 0;
  }
  else {
    iVar14 = 0;
    puVar15 = local_a0;
    do {
      local_a8 = *puVar15;
      lVar12 = *param_1;
                    /* try { // try from 00a678f4 to 00a678ff has its CatchHandler @ 00a67d24 */
      iVar9 = (**(code **)(*(long *)(lVar12 + 0x1e0) + 0x38))(lVar12 + 0x1e0,&local_a8);
      if (*(int *)(*(long *)(lVar12 + 0x290) + (long)iVar9 * 0x150 + 0xa8) == 0) {
LAB_00a6794c:
        lVar12 = *param_1;
                    /* try { // try from 00a6795c to 00a67967 has its CatchHandler @ 00a67d18 */
        iVar9 = (**(code **)(*(long *)(lVar12 + 0x1e0) + 0x38))(lVar12 + 0x1e0,&local_a8);
        uStack_b0 = *(undefined8 *)(*(long *)(lVar12 + 0x290) + (long)iVar9 * 0x150 + 0x70);
        local_b8 = 0xffffffffffffffff;
                    /* try { // try from 00a67980 to 00a6798b has its CatchHandler @ 00a67d1c */
        FUN_00cba09c(*param_1,&uStack_b0,&local_b8);
        lVar12 = *param_1;
                    /* try { // try from 00a6799c to 00a679a7 has its CatchHandler @ 00a67d20 */
        iVar9 = (**(code **)(*(long *)(lVar12 + 0x2b0) + 0x30))(lVar12 + 0x2b0,&uStack_b0);
        piVar16 = (int *)(*(long *)(lVar12 + 0x360) + (long)iVar9 * 0xc0 + 0x9c);
        iVar9 = *piVar16;
        if (((*PTR_DAT_0199b2e8 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199b2e8), iVar10 != 0)
           ) {
          *(undefined8 *)puVar7 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199b2e8);
        }
        while( true ) {
          iVar10 = iVar9;
          if ((*piVar16 == *(int *)puVar7) && (piVar16[1] == *(int *)(puVar7 + 4))) break;
          local_d8 = 0xffffffffffffffff;
          uStack_d0 = local_b8;
                    /* try { // try from 00a679fc to 00a67a1b has its CatchHandler @ 00a67d4c */
          local_c8 = *piVar16;
          iStack_c4 = piVar16[1];
          FUN_00b2eab0(auStack_c0,0,*param_1,&local_c8,1,1,&uStack_d0,&local_d8);
          lVar13 = *param_1;
                    /* try { // try from 00a67a2c to 00a67a37 has its CatchHandler @ 00a67d50 */
          iVar9 = (**(code **)(*(long *)(lVar13 + 0x2b0) + 0x30))(lVar13 + 0x2b0,auStack_c0);
          if (*(char *)(*(long *)(lVar13 + 0x360) + (long)iVar9 * 0xc0 + 0x10) == '\0') {
                    /* try { // try from 00a67cc0 to 00a67ccf has its CatchHandler @ 00a67d40 */
            FUN_0191138c(local_70,
                         "Attempted to access the value of an uninitialized optional object.");
            local_70[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00a67ce0 to 00a67ce7 has its CatchHandler @ 00a67d30 */
            FUN_006be334(local_70);
LAB_00a67ce8:
                    /* try { // try from 00a67ce8 to 00a67cf7 has its CatchHandler @ 00a67d2c */
            FUN_0191138c(local_70,
                         "Attempted to access the value of an uninitialized optional object.");
            local_70[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00a67d08 to 00a67d0f has its CatchHandler @ 00a67d28 */
            uVar28 = FUN_006be334(local_70);
                    /* catch() { ... } // from try @ 00a678a0 with catch @ 00a67d10 */
                    /* catch() { ... } // from try @ 00a67a2c with catch @ 00a67d50 */
            if (local_a0 != (undefined8 *)0x0) {
              local_98 = local_a0;
              free(local_a0);
            }
            if (local_88 != (void *)0x0) {
              local_80 = local_88;
              free(local_88);
                    /* WARNING: Subroutine does not return */
              FUN_01923a6c(uVar28);
            }
                    /* WARNING: Subroutine does not return */
            FUN_01923a6c(uVar28);
          }
          lVar13 = *(long *)(lVar13 + 0x360) + (long)iVar9 * 0xc0;
          uVar28 = *(undefined8 *)(lVar13 + 0x34);
          fVar21 = *(float *)(lVar13 + 0x30);
          local_108 = *(undefined8 *)piVar16;
          fVar22 = -(float)*(undefined8 *)(lVar13 + 0x20);
          fVar24 = -(float)((ulong)*(undefined8 *)(lVar13 + 0x20) >> 0x20);
          fVar17 = -*(float *)(lVar13 + 0x28);
          fVar25 = *(float *)(lVar13 + 0x2c);
                    /* try { // try from 00a67a8c to 00a67a93 has its CatchHandler @ 00a67d44 */
          pcVar11 = (char *)FUN_00cb7fe8(*param_1,&local_108);
          if (*pcVar11 == '\0') goto LAB_00a67ce8;
          fVar26 = *(float *)(pcVar11 + 0x18);
          fVar29 = *(float *)(pcVar11 + 0x1c);
          fVar30 = *(float *)(pcVar11 + 0x28);
          fVar18 = fVar22 * fVar22;
          fVar19 = fVar24 * fVar24;
          auVar34._4_4_ = fVar19;
          auVar34._0_4_ = fVar18;
          auVar34._8_4_ = fVar17 * fVar17;
          auVar34._12_4_ = fVar25 * fVar25;
          auVar42._4_4_ = fVar19;
          auVar42._0_4_ = fVar18;
          auVar42._8_4_ = fVar17 * fVar17;
          auVar42._12_4_ = fVar25 * fVar25;
          auVar34 = NEON_ext(auVar34,auVar42,8,1);
          fVar18 = SQRT(fVar18 + fVar19 + auVar34._0_4_ + auVar34._4_4_);
          fVar22 = fVar22 / fVar18;
          fVar24 = fVar24 / fVar18;
          fVar17 = fVar17 / fVar18;
          fVar25 = fVar25 / fVar18;
          fVar20 = (float)*(undefined8 *)(pcVar11 + 0x10);
          fVar23 = (float)((ulong)*(undefined8 *)(pcVar11 + 0x10) >> 0x20);
          fVar18 = (float)*(undefined8 *)(pcVar11 + 0x20);
          fVar31 = (float)((ulong)*(undefined8 *)(pcVar11 + 0x20) >> 0x20);
          auVar1._4_4_ = fVar24;
          auVar1._0_4_ = fVar22;
          auVar1._8_4_ = fVar17;
          auVar1._12_4_ = fVar25;
          auVar2._4_4_ = fVar24;
          auVar2._0_4_ = fVar22;
          auVar2._8_4_ = fVar17;
          auVar2._12_4_ = fVar25;
          auVar34 = NEON_ext(auVar1,auVar2,8,1);
          auVar3._4_4_ = fVar24;
          auVar3._0_4_ = fVar22;
          auVar3._8_4_ = fVar17;
          auVar3._12_4_ = fVar25;
          auVar4._4_4_ = fVar24;
          auVar4._0_4_ = fVar22;
          auVar4._8_4_ = fVar17;
          auVar4._12_4_ = fVar25;
          auVar42 = NEON_ext(auVar3,auVar4,4,1);
          fVar46 = (float)((ulong)uVar28 >> 0x20);
          fVar37 = auVar34._0_4_;
          fVar41 = auVar42._0_4_;
          fVar43 = auVar42._4_4_;
          dVar33 = (double)CONCAT44(fVar43 * fVar18,fVar41 * fVar30) -
                   (double)CONCAT44(fVar22 * fVar30,fVar37 * fVar31);
          fVar19 = (float)uVar28;
          fVar44 = fVar21 * fVar24 - fVar19 * fVar22;
          dVar45 = (double)CONCAT44(fVar46 * fVar22,fVar19 * fVar37) -
                   (double)CONCAT44(fVar21 * fVar43,fVar46 * fVar41);
          fVar36 = ((fVar25 * fVar29 - fVar22 * fVar20) - fVar24 * fVar23) - fVar26 * fVar17;
          fVar27 = fVar22 * fVar31 - fVar24 * fVar18;
          fVar44 = fVar44 + fVar44;
          fVar27 = fVar27 + fVar27;
          dVar39 = (double)CONCAT44(fVar25 * fVar23 + fVar24 * fVar29 + fVar43 * fVar20,
                                    fVar25 * fVar20 + fVar22 * fVar29 + fVar41 * fVar26) -
                   (double)CONCAT44(fVar22 * fVar26,fVar37 * fVar23);
          fVar29 = (fVar17 + fVar29 * fVar25 * fVar26 + fVar22 * fVar23) - fVar24 * fVar20;
          fVar23 = SUB84(dVar33,0);
          fVar23 = fVar23 + fVar23;
          fVar26 = (float)((ulong)dVar33 >> 0x20);
          fVar26 = fVar26 + fVar26;
          fVar32 = SUB84(dVar45,0);
          fVar32 = fVar32 + fVar32;
          fVar35 = (float)((ulong)dVar45 >> 0x20);
          fVar35 = fVar35 + fVar35;
          fVar38 = SUB84(dVar39,0);
          fVar17 = fVar38 * fVar38;
          fVar40 = (float)((ulong)dVar39 >> 0x20);
          fVar20 = fVar40 * fVar40;
          dVar39 = (double)CONCAT44(fVar43 * fVar23,fVar41 * fVar27) -
                   (double)CONCAT44(fVar22 * fVar27,fVar37 * fVar26);
          auVar5._4_4_ = fVar20;
          auVar5._0_4_ = fVar17;
          auVar5._8_4_ = fVar29 * fVar29;
          auVar5._12_4_ = fVar36 * fVar36;
          auVar6._4_4_ = fVar20;
          auVar6._0_4_ = fVar17;
          auVar6._8_4_ = fVar29 * fVar29;
          auVar6._12_4_ = fVar36 * fVar36;
          auVar34 = NEON_ext(auVar5,auVar6,8,1);
          dVar33 = (double)CONCAT44(fVar43 * fVar32,fVar41 * fVar44) -
                   (double)CONCAT44(fVar22 * fVar44,fVar37 * fVar35);
          fVar17 = SQRT(fVar17 + fVar20 + auVar34._0_4_ + auVar34._4_4_);
          local_e8 = (fVar22 * fVar35 - fVar24 * fVar32) + (fVar44 * fVar25 - fVar46) +
                     (fVar22 * fVar26 - fVar24 * fVar23) + fVar25 + fVar27 * fVar30;
          local_f0 = CONCAT44(-fVar19 + fVar35 * fVar25 + (float)((ulong)dVar33 >> 0x20) +
                              fVar31 + fVar25 * fVar26 + (float)((ulong)dVar39 >> 0x20),
                              -fVar21 + fVar32 * fVar25 + SUB84(dVar33,0) +
                              fVar18 + fVar25 * fVar23 + SUB84(dVar39,0));
          uStack_f8 = CONCAT44(fVar36 / fVar17,fVar29 / fVar17);
          local_100 = CONCAT44(fVar40 / fVar17,fVar38 / fVar17);
                    /* try { // try from 00a67c10 to 00a67c23 has its CatchHandler @ 00a67d48 */
          FUN_00cb9908(local_70,*param_1,piVar16,auStack_c0,&local_100);
          iVar14 = iVar14 + 1;
          iVar9 = *piVar16;
          if (*piVar16 == iVar10) {
            piVar16 = (int *)(*(long *)(lVar12 + 0x238) + (long)iVar10 * 8);
            iVar9 = *piVar16;
          }
        }
      }
      else {
        lVar12 = *param_1;
                    /* try { // try from 00a67924 to 00a6792f has its CatchHandler @ 00a67d14 */
        iVar9 = (**(code **)(*(long *)(lVar12 + 0x1e0) + 0x38))(lVar12 + 0x1e0,&local_a8);
        if ((~*(uint *)(*(long *)(lVar12 + 0x290) + (long)iVar9 * 0x150 + 0xa4) & 0x1fffff) == 0)
        goto LAB_00a6794c;
      }
      puVar15 = puVar15 + 1;
    } while (puVar15 != puVar8);
  }
  if (local_a0 != (undefined8 *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  return iVar14;
}


// ==== 00a67d8c  FUN_00a67d8c  size=168

void FUN_00a67d8c(double *param_1,undefined8 *param_2)

{
  char *pcVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  float fVar8;
  undefined *local_20 [2];
  
  pcVar1 = (char *)FUN_00cb7fe8(*param_2);
  if (*pcVar1 != '\0') {
    uVar6 = *(undefined8 *)(pcVar1 + 0x20);
    fVar8 = *(float *)(pcVar1 + 0x28);
    dVar4 = (double)(float)*(undefined8 *)(pcVar1 + 0x18);
    dVar5 = (double)(float)((ulong)*(undefined8 *)(pcVar1 + 0x18) >> 0x20);
    dVar2 = (double)(float)*(undefined8 *)(pcVar1 + 0x10);
    dVar3 = (double)(float)((ulong)*(undefined8 *)(pcVar1 + 0x10) >> 0x20);
    dVar7 = SQRT(dVar4 * dVar4 + dVar2 * dVar2 + dVar5 * dVar5 + dVar3 * dVar3);
    param_1[1] = dVar3 / dVar7;
    *param_1 = dVar2 / dVar7;
    param_1[3] = dVar5 / dVar7;
    param_1[2] = dVar4 / dVar7;
    param_1[5] = (double)(float)((ulong)uVar6 >> 0x20);
    param_1[4] = (double)(float)uVar6;
    param_1[6] = (double)fVar8;
    return;
  }
  FUN_0191138c(local_20,"Attempted to access the value of an uninitialized optional object.");
  local_20[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00a67e18 to 00a67e1f has its CatchHandler @ 00a67e20 */
  uVar6 = FUN_006be334(local_20);
                    /* catch() { ... } // from try @ 00a67e18 with catch @ 00a67e20 */
  FUN_01923760(local_20);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar6);
}


// ==== 00a67e34  FUN_00a67e34  size=148

long FUN_00a67e34(long *param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *param_1;
  iVar1 = (**(code **)(*(long *)(lVar2 + 0x1e0) + 0x38))(lVar2 + 0x1e0);
  if (-1 < *(long *)(*(long *)(lVar2 + 0x290) + (long)iVar1 * 0x150 + 0x130)) {
    lVar2 = *param_1;
    iVar1 = (**(code **)(*(long *)(lVar2 + 0x1e0) + 0x38))(lVar2 + 0x1e0,param_2);
    return *(long *)(*(long *)(lVar2 + 0x290) + (long)iVar1 * 0x150 + 0x130) / 1000;
  }
  return 0;
}


// ==== 00a67ec8  FUN_00a67ec8  size=268

long FUN_00a67ec8(long *param_1,long *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  void *local_80;
  void *local_78;
  void *local_68;
  void *local_60;
  undefined8 local_58;
  
  local_58 = 0;
  local_80 = (void *)*param_2;
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
                    /* try { // try from 00a67ef4 to 00a67f03 has its CatchHandler @ 00a67fd4 */
  FUN_00cb7328(*param_1,&local_80,1,&local_68);
  pvVar3 = local_60;
  if (local_68 == local_60) {
    lVar7 = 0;
  }
  else {
    lVar7 = 0;
    pvVar6 = local_68;
    do {
                    /* try { // try from 00a67f28 to 00a67f37 has its CatchHandler @ 00a67fec */
      FUN_00a65c94(&local_80,param_1,pvVar6);
      pvVar2 = local_78;
      for (pvVar1 = local_80; pvVar1 != pvVar2; pvVar1 = (void *)((long)pvVar1 + 4)) {
        lVar5 = *param_1;
                    /* try { // try from 00a67f54 to 00a67f5f has its CatchHandler @ 00a67ff4 */
        iVar4 = (**(code **)(*(long *)(lVar5 + 0x5f0) + 0x38))(lVar5 + 0x5f0,pvVar1);
        lVar7 = lVar7 + *(int *)(*(long *)(lVar5 + 0x668) + (long)iVar4 * 0xb0 + 0x9c);
      }
      if (local_80 != (void *)0x0) {
        local_78 = local_80;
        free(local_80);
      }
      pvVar6 = (void *)((long)pvVar6 + 8);
    } while (pvVar6 != pvVar3);
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return lVar7;
}


// ==== 00a68024  FUN_00a68024  size=556

long FUN_00a68024(long *param_1,long *param_2)

{
  int *piVar1;
  void *pvVar2;
  undefined *puVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  void *pvVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int local_a0 [2];
  int local_98 [2];
  void *local_90;
  void *local_88;
  void *local_78;
  void *local_70;
  undefined8 uStack_68;
  
  local_90 = (void *)*param_2;
  local_70 = (void *)0x0;
  uStack_68 = 0;
  local_78 = (void *)0x0;
                    /* try { // try from 00a68058 to 00a68067 has its CatchHandler @ 00a68250 */
  FUN_00cb7328(*param_1,&local_90,1,&local_78);
  pvVar5 = local_70;
  puVar3 = PTR_DAT_0199ad30;
  if (local_78 == local_70) {
    lVar13 = 0;
  }
  else {
    lVar13 = 0;
    pvVar10 = local_78;
    do {
                    /* try { // try from 00a68098 to 00a680ab has its CatchHandler @ 00a68268 */
      FUN_00a65c94(&local_90,param_1,pvVar10);
      pvVar4 = local_88;
      for (pvVar2 = local_90; pvVar2 != pvVar4; pvVar2 = (void *)((long)pvVar2 + 4)) {
        lVar14 = *param_1;
                    /* try { // try from 00a680dc to 00a680e7 has its CatchHandler @ 00a68270 */
        iVar6 = (**(code **)(*(long *)(lVar14 + 0x5f0) + 0x38))(lVar14 + 0x5f0,pvVar2);
        lVar11 = *(long *)(lVar14 + 0x668);
        if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199ad28), iVar8 != 0))
        {
          *(undefined4 *)puVar3 = 0xffffffff;
          FUN_01921464(PTR_DAT_0199ad28);
        }
        for (piVar12 = (int *)(lVar11 + (long)iVar6 * 0xb0 + 0x90); *piVar12 != *(int *)puVar3;
            piVar12 = (int *)(*(long *)(lVar14 + 0x730) + (long)*piVar12 * 4)) {
                    /* try { // try from 00a68134 to 00a6813f has its CatchHandler @ 00a68274 */
          local_98[0] = *piVar12;
          FUN_00cb8590(local_a0,*param_1,local_98);
          if (local_a0[0] != -1) {
            lVar15 = *param_1;
                    /* try { // try from 00a6815c to 00a68183 has its CatchHandler @ 00a68278 */
            iVar6 = (**(code **)(*(long *)(lVar15 + 0x6f0) + 0x38))(lVar15 + 0x6f0,local_98);
            lVar11 = *(long *)(lVar15 + 0x7a8);
            piVar1 = (int *)(lVar11 + (long)iVar6 * 8);
            uVar9 = (**(code **)(*(long *)(lVar15 + 0x540) + 0x30))(lVar15 + 0x540,piVar1);
            uVar7 = (uint)uVar9;
            if ((((-1 < (int)uVar7) && (uVar7 < *(uint *)(lVar15 + 0x57c))) &&
                ((*(ulong *)(*(long *)(lVar15 + 0x560) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f)
                 & 1) != 0)) &&
               (*(int *)(*(long *)(lVar15 + 0x580) + (long)*piVar1 * 4) ==
                *(int *)(lVar11 + (long)iVar6 * 8 + 4))) {
              lVar13 = lVar13 + 1;
            }
          }
        }
      }
      if (local_90 != (void *)0x0) {
        local_88 = local_90;
        free(local_90);
      }
      pvVar10 = (void *)((long)pvVar10 + 8);
    } while (pvVar10 != pvVar5);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return lVar13;
}


// ==== 00a682a4  FUN_00a682a4  size=468

long FUN_00a682a4(long *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  void *pvVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  int local_98 [2];
  void *local_90;
  void *local_88;
  undefined8 local_80;
  void *local_78;
  void *local_70;
  undefined8 uStack_68;
  
  local_90 = (void *)*param_2;
  local_70 = (void *)0x0;
  uStack_68 = 0;
  local_78 = (void *)0x0;
                    /* try { // try from 00a682d8 to 00a682e7 has its CatchHandler @ 00a68478 */
  FUN_00cb7328(*param_1,&local_90,1,&local_78);
  pvVar5 = local_70;
  puVar3 = PTR_DAT_0199a4c0;
  puVar2 = PTR_DAT_0199a4b8;
  if (local_78 == local_70) {
    lVar11 = 0;
  }
  else {
    lVar11 = 0;
    pvVar10 = local_78;
    do {
      local_90 = (void *)0x0;
      local_88 = (void *)0x0;
      local_80 = 0;
                    /* try { // try from 00a6832c to 00a6833f has its CatchHandler @ 00a68490 */
      FUN_00a65f3c(param_1,pvVar10,&local_90,&local_90);
      pvVar4 = local_88;
      for (pvVar1 = local_90; pvVar1 != pvVar4; pvVar1 = (void *)((long)pvVar1 + 8)) {
        lVar14 = *param_1;
                    /* try { // try from 00a68370 to 00a6837b has its CatchHandler @ 00a68494 */
        iVar6 = (**(code **)(*(long *)(lVar14 + 0x1e0) + 0x38))(lVar14 + 0x1e0,pvVar1);
        lVar13 = *(long *)(lVar14 + 0x290);
        if (((*puVar2 & 1) == 0) && (iVar8 = FUN_0192134c(puVar2), iVar8 != 0)) {
          *(undefined4 *)puVar3 = 0xffffffff;
          FUN_01921464(puVar2);
        }
        for (piVar12 = (int *)(lVar13 + (long)iVar6 * 0x150 + 0xac); *piVar12 != *(int *)puVar3;
            piVar12 = (int *)(*(long *)(lVar14 + 0x6c0) + (long)*piVar12 * 4)) {
          lVar13 = *param_1;
                    /* try { // try from 00a683c8 to 00a683cf has its CatchHandler @ 00a68498 */
          local_98[0] = *piVar12;
          uVar9 = (**(code **)(*(long *)(lVar13 + 0x680) + 0x38))(lVar13 + 0x680,local_98);
          uVar7 = (uint)uVar9;
          if ((-1 < (int)uVar7) && (uVar7 < *(uint *)(lVar13 + 0x6bc))) {
            lVar11 = lVar11 + (*(ulong *)(*(long *)(lVar13 + 0x6a0) + (ulong)(uVar7 >> 6) * 8) >>
                               (uVar9 & 0x3f) & 1);
          }
        }
      }
      if (local_90 != (void *)0x0) {
        local_88 = local_90;
        free(local_90);
      }
      pvVar10 = (void *)((long)pvVar10 + 8);
    } while (pvVar10 != pvVar5);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return lVar11;
}


// ==== 00a684c4  FUN_00a684c4  size=372

long FUN_00a684c4(long *param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  uint *local_80;
  uint *local_78;
  void *local_68;
  void *local_60;
  undefined8 local_58;
  
  local_58 = 0;
  local_80 = (uint *)*param_2;
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
                    /* try { // try from 00a684f0 to 00a684ff has its CatchHandler @ 00a68638 */
  FUN_00cb7328(*param_1,&local_80,1,&local_68);
  pvVar3 = local_60;
  if (local_68 == local_60) {
    lVar8 = 0;
  }
  else {
    lVar8 = 0;
    pvVar7 = local_68;
    do {
                    /* try { // try from 00a68524 to 00a68533 has its CatchHandler @ 00a68650 */
      FUN_00a65c94(&local_80,param_1,pvVar7);
      puVar2 = local_78;
      for (puVar1 = local_80; puVar1 != puVar2; puVar1 = puVar1 + 1) {
        lVar9 = *param_1;
                    /* try { // try from 00a68564 to 00a6856b has its CatchHandler @ 00a6865c */
        uVar6 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x38))(lVar9 + 0x5f0,puVar1);
        uVar4 = (uint)uVar6;
        if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)(lVar9 + 0x62c))) &&
            ((*(ulong *)(*(long *)(lVar9 + 0x610) + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1)
             != 0)) &&
           (*(uint *)(*(long *)(lVar9 + 0x630) + ((ulong)*puVar1 & 0x1fffff) * 4) ==
            (*puVar1 >> 0x15 & 0x3ff))) {
          lVar9 = *param_1;
                    /* try { // try from 00a685bc to 00a685c7 has its CatchHandler @ 00a68658 */
          iVar5 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x38))(lVar9 + 0x5f0,puVar1);
          lVar8 = lVar8 + *(int *)(*(long *)(lVar9 + 0x668) + (long)iVar5 * 0xb0 + 0x98);
        }
      }
      if (local_80 != (uint *)0x0) {
        local_78 = local_80;
        free(local_80);
      }
      pvVar7 = (void *)((long)pvVar7 + 8);
    } while (pvVar7 != pvVar3);
  }
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return lVar8;
}


// ==== 00a68688  FUN_00a68688  size=548

void FUN_00a68688(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  void *pvVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uint *local_80;
  uint *local_78;
  void *local_68;
  void *local_60;
  undefined8 uStack_58;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_80 = (uint *)*param_3;
  local_60 = (void *)0x0;
  uStack_58 = 0;
  local_68 = (void *)0x0;
                    /* try { // try from 00a686c4 to 00a686d3 has its CatchHandler @ 00a688ac */
  FUN_00cb7328(*param_2,&local_80,1,&local_68);
  pvVar5 = local_60;
  pvVar1 = local_68;
  do {
    if (pvVar1 == pvVar5) {
      if (local_68 != (void *)0x0) {
        local_60 = local_68;
        free(local_68);
      }
      return;
    }
                    /* try { // try from 00a686f4 to 00a68703 has its CatchHandler @ 00a688c8 */
    FUN_00a65c94(&local_80,param_2,pvVar1);
    puVar4 = local_78;
    for (puVar2 = local_80; puVar2 != puVar4; puVar2 = puVar2 + 1) {
      lVar9 = *param_2;
                    /* try { // try from 00a68748 to 00a6874f has its CatchHandler @ 00a688d8 */
      uVar8 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x38))(lVar9 + 0x5f0,puVar2);
      uVar6 = (uint)uVar8;
      if ((((-1 < (int)uVar6) && (uVar6 < *(uint *)(lVar9 + 0x62c))) &&
          ((*(ulong *)(*(long *)(lVar9 + 0x610) + (ulong)(uVar6 >> 6) * 8) >> (uVar8 & 0x3f) & 1) !=
           0)) && (*(uint *)(*(long *)(lVar9 + 0x630) + ((ulong)*puVar2 & 0x1fffff) * 4) ==
                   (*puVar2 >> 0x15 & 0x3ff))) {
        lVar9 = *param_2;
                    /* try { // try from 00a687a0 to 00a687ab has its CatchHandler @ 00a688d0 */
        iVar7 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x38))(lVar9 + 0x5f0,puVar2);
        lVar10 = *param_2;
        puVar3 = (uint *)(*(long *)(lVar9 + 0x668) + (long)iVar7 * 0xb0 + 0x8c);
                    /* try { // try from 00a687cc to 00a687d7 has its CatchHandler @ 00a688d4 */
        uVar8 = (**(code **)(*(long *)(lVar10 + 0xc0) + 0x30))((long *)(lVar10 + 0xc0),puVar3);
        uVar6 = (uint)uVar8;
        if (((-1 < (int)uVar6) && (uVar6 < *(uint *)(lVar10 + 0xfc))) &&
           (((*(ulong *)(*(long *)(lVar10 + 0xe0) + (ulong)(uVar6 >> 6) * 8) >> (uVar8 & 0x3f) & 1)
             != 0 && (uVar6 = *puVar3,
                     *(uint *)(*(long *)(lVar10 + 0x100) + ((ulong)uVar6 & 0x1fffff) * 4) ==
                     (uVar6 >> 0x15 & 0x3ff))))) {
          lVar9 = *param_2;
                    /* try { // try from 00a68828 to 00a68833 has its CatchHandler @ 00a688c4 */
          iVar7 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x38))(lVar9 + 0x5f0,puVar2);
          if (*(int *)(*(long *)(lVar9 + 0x668) + (long)iVar7 * 0xb0 + 0x98) != 0)
          goto LAB_00a6872c;
        }
        puVar3 = (uint *)param_1[1];
        if (puVar3 < (uint *)param_1[2]) {
          *puVar3 = *puVar3 & 0x80000000 | *puVar2 & 0x7fffffff;
          param_1[1] = puVar3 + 1;
        }
        else {
                    /* try { // try from 00a68854 to 00a6885f has its CatchHandler @ 00a688d4 */
          FUN_007b054c(param_1,puVar2);
        }
      }
LAB_00a6872c:
    }
    if (local_80 != (uint *)0x0) {
      local_78 = local_80;
      free(local_80);
    }
    pvVar1 = (void *)((long)pvVar1 + 8);
  } while( true );
}


// ==== 00a68914  FUN_00a68914  size=1032

undefined8 FUN_00a68914(long *param_1,int *param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  code *pcVar5;
  undefined8 uVar6;
  long lVar7;
  uint local_184;
  uint local_180 [8];
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  long local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined1 local_e0 [8];
  undefined4 local_d8;
  long local_d0;
  long alStack_c0 [4];
  long *local_a0;
  long local_90 [4];
  long *local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar7 = *param_1;
  uVar2 = FUN_016deb68(*(undefined8 *)(lVar7 + 0x60));
  plVar4 = *(long **)(lVar7 + 0x90);
  uVar6 = *(undefined8 *)(lVar7 + 0x60);
  if (plVar4 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if ((long *)(lVar7 + 0x70) == plVar4) {
    local_110[0] = &local_130;
    (**(code **)(*plVar4 + 0x18))(plVar4,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar4 + 0x10))(plVar4);
  }
  FUN_007da144(local_e0,uVar2,uVar6,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar5 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_00a689e4:
    (*pcVar5)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar5 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_00a689e4;
  }
  local_130 = local_e0._0_4_;
  uStack_12c = local_e0._4_4_;
  local_128 = local_d8;
  local_120 = local_d0;
  if (local_a0 == (long *)0x0) {
    local_f0 = (uint **)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_f0 = local_110;
    (**(code **)(*local_a0 + 0x18))();
  }
  else {
                    /* try { // try from 00a68a20 to 00a68a4b has its CatchHandler @ 00a68d20 */
    local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
  }
  uVar2 = *(undefined4 *)(local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_70 = (long *)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_70 = local_90;
    (**(code **)(*local_a0 + 0x18))(local_a0,local_90);
  }
  else {
                    /* try { // try from 00a68a74 to 00a68a9f has its CatchHandler @ 00a68d1c */
    local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_007da144(local_180,uVar2,local_d0,local_90);
  if (local_90 == local_70) {
    pcVar5 = *(code **)(*local_70 + 0x20);
LAB_00a68adc:
    (*pcVar5)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar5 = *(code **)(*local_70 + 0x28);
    goto LAB_00a68adc;
  }
  if (local_130 != local_180[0]) {
    do {
      local_90[0] = CONCAT44(local_128,uStack_12c);
      plVar4 = (long *)*param_1;
                    /* try { // try from 00a68b48 to 00a68b53 has its CatchHandler @ 00a68d28 */
      iVar3 = (**(code **)(*plVar4 + 0x30))(plVar4,local_90);
      if ((*(int *)(plVar4[0x14] + (long)iVar3 * 0xd0 + 0x80) == *param_2) &&
         (*(int *)(plVar4[0x14] + (long)iVar3 * 0xd0 + 0x84) == param_2[1])) {
        if (alStack_160 == local_140) {
          pcVar5 = *(code **)(*local_140 + 0x20);
LAB_00a68c98:
          (*pcVar5)();
        }
        else if (local_140 != (long *)0x0) {
          pcVar5 = *(code **)(*local_140 + 0x28);
          goto LAB_00a68c98;
        }
        if (local_110 == local_f0) {
          pcVar5 = *(code **)(*local_f0 + 8);
LAB_00a68cc8:
          (*pcVar5)();
        }
        else if (local_f0 != (uint **)0x0) {
          pcVar5 = *(code **)(*local_f0 + 10);
          goto LAB_00a68cc8;
        }
        if (alStack_c0 == local_a0) {
          pcVar5 = *(code **)(*local_a0 + 0x20);
LAB_00a68cf8:
          (*pcVar5)();
        }
        else if (local_a0 != (long *)0x0) {
          pcVar5 = *(code **)(*local_a0 + 0x28);
          goto LAB_00a68cf8;
        }
        if (*(long *)(lVar1 + 0x28) == local_58) {
          return 1;
        }
        goto LAB_00a68d18;
      }
                    /* try { // try from 00a68b90 to 00a68bcb has its CatchHandler @ 00a68d2c */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)(local_120 + 0x34)) {
        local_184 = local_130;
        if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00a68d14 to 00a68d17 has its CatchHandler @ 00a68d24 */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0xc))(local_90,local_f0,&local_184);
        uStack_12c = (undefined4)local_90[0];
        local_128 = (undefined4)((ulong)local_90[0] >> 0x20);
      }
    } while (local_130 != local_180[0]);
  }
  if (alStack_160 == local_140) {
    pcVar5 = *(code **)(*local_140 + 0x20);
LAB_00a68bd8:
    (*pcVar5)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar5 = *(code **)(*local_140 + 0x28);
    goto LAB_00a68bd8;
  }
  if (local_110 == local_f0) {
    pcVar5 = *(code **)(*local_f0 + 8);
LAB_00a68c08:
    (*pcVar5)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar5 = *(code **)(*local_f0 + 10);
    goto LAB_00a68c08;
  }
  if (alStack_c0 == local_a0) {
    pcVar5 = *(code **)(*local_a0 + 0x20);
  }
  else {
    if (local_a0 == (long *)0x0) goto LAB_00a68c3c;
    pcVar5 = *(code **)(*local_a0 + 0x28);
  }
  (*pcVar5)();
LAB_00a68c3c:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return 0;
  }
LAB_00a68d18:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a68dc8  FUN_00a68dc8  size=284

void FUN_00a68dc8(undefined8 *param_1,long *param_2,undefined8 param_3,int *param_4)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int local_48;
  int local_44;
  int local_38 [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = *param_2;
  iVar3 = (**(code **)(*(long *)(lVar4 + 0x5f0) + 0x38))(lVar4 + 0x5f0);
  puVar2 = PTR_DAT_0199ad30;
  piVar5 = (int *)(*(long *)(lVar4 + 0x668) + (long)iVar3 * 0xb0 + 0x90);
  if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199ad28), iVar3 != 0)) {
    *(undefined4 *)puVar2 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199ad28);
  }
  for (; local_38[0] = *piVar5, local_38[0] != *(int *)puVar2;
      piVar5 = (int *)(*(long *)(lVar4 + 0x730) + (long)*piVar5 * 4)) {
                    /* try { // try from 00a68e84 to 00a68ec7 has its CatchHandler @ 00a68ee4 */
    FUN_00cb8590(&local_48,*param_2,local_38);
    if ((local_48 == *param_4) && (local_44 == param_4[1])) {
      piVar1 = (int *)param_1[1];
      if (piVar1 == (int *)param_1[2]) {
        FUN_006c160c(param_1,local_38);
      }
      else {
        *piVar1 = local_38[0];
        param_1[1] = piVar1 + 1;
      }
    }
  }
  return;
}


// ==== 00a68f04  FUN_00a68f04  size=536

void FUN_00a68f04(long *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint *puVar9;
  undefined8 local_38;
  
  lVar8 = *param_1;
  iVar3 = (**(code **)(*(long *)(lVar8 + 0x5f0) + 0x38))(lVar8 + 0x5f0);
  local_38 = *(undefined8 *)(*(long *)(lVar8 + 0x668) + (long)iVar3 * 0xb0 + 0x84);
  lVar8 = *param_1;
  iVar3 = (**(code **)(*(long *)(lVar8 + 0x1e0) + 0x30))(lVar8 + 0x1e0,&local_38);
  puVar9 = (uint *)(*(long *)(lVar8 + 0x290) + (long)iVar3 * 0x150 + 0xa4);
  uVar7 = *puVar9;
  if (((*PTR_DAT_0199ab58 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199ab58), iVar3 != 0)) {
    *(uint *)PTR_DAT_0199ab60 = *(uint *)PTR_DAT_0199ab60 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199ab58);
  }
  uVar6 = *puVar9;
  if (((*(uint *)PTR_DAT_0199ab60 ^ uVar6) & 0x7fffffff) == 0) {
    return;
  }
  uVar7 = uVar7 & 0x1fffff;
  while (((*param_2 ^ uVar6) & 0x7fffffff) != 0) {
    uVar1 = uVar6 & 0x1fffff;
    if ((uVar6 & 0x1fffff) == uVar7) {
      puVar9 = (uint *)(*(long *)(lVar8 + 0x648) + (ulong)uVar7 * 4);
      uVar6 = *puVar9;
      uVar1 = uVar6 & 0x1fffff;
    }
    uVar7 = uVar1;
    if (((*(uint *)PTR_DAT_0199ab60 ^ uVar6) & 0x7fffffff) == 0) {
      return;
    }
  }
  lVar8 = *param_1;
  iVar3 = (**(code **)(*(long *)(lVar8 + 0x5f0) + 0x30))(lVar8 + 0x5f0,puVar9);
  piVar5 = (int *)(*(long *)(lVar8 + 0x668) + (long)iVar3 * 0xb0 + 0x90);
  iVar3 = *piVar5;
  if (((*PTR_DAT_0199aaf8 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199aaf8), iVar4 != 0)) {
    *(undefined4 *)PTR_DAT_0199aae0 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199aaf8);
  }
  if (*piVar5 == *(int *)PTR_DAT_0199aae0) {
    return;
  }
  iVar4 = *piVar5;
  do {
    if (*param_3 == iVar4) {
      FUN_00cbb78c(*param_1,puVar9,piVar5,1,1);
      return;
    }
    bVar2 = iVar4 == iVar3;
    iVar3 = iVar4;
    if (bVar2) {
      piVar5 = (int *)(*(long *)(lVar8 + 0x730) + (long)iVar4 * 4);
      iVar3 = *piVar5;
    }
    iVar4 = iVar3;
  } while (iVar3 != *(int *)PTR_DAT_0199aae0);
  return;
}


// ==== 00a6911c  FUN_00a6911c  size=8

void FUN_00a6911c(undefined8 *param_1)

{
  FUN_00cbcb94(*param_1);
  return;
}


