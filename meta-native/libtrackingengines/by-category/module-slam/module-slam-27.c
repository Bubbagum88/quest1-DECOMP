// module-slam part 27 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   007e71ac  FUN_007e71ac  [none]
//   007e7588  FUN_007e7588  [none]
//   007e77e4  FUN_007e77e4  [none]
//   007e79e4  FUN_007e79e4  [none]
//   007e7ab4  FUN_007e7ab4  [none]
//   007e7d20  FUN_007e7d20  [none]
//   007e7e28  FUN_007e7e28  [none]
//   007e7fa4  FUN_007e7fa4  [none]
//   007e81d4  FUN_007e81d4  [none]
//   007e8694  FUN_007e8694  [none]
//   007e869c  FUN_007e869c  [none]
//   007e86a4  FUN_007e86a4  [none]
//   007e86ac  FUN_007e86ac  [none]
//   007e86b4  FUN_007e86b4  [none]
//   007e86bc  FUN_007e86bc  [none]
//   007e86c4  FUN_007e86c4  [none]
//   007e86cc  FUN_007e86cc  [none]
//   007e86d4  FUN_007e86d4  [none]
//   007e86dc  FUN_007e86dc  [none]
//   007e86e4  FUN_007e86e4  [none]
//   007e86ec  FUN_007e86ec  [none]
//   007e86f4  FUN_007e86f4  [none]
//   007e8700  FUN_007e8700  [none]
//   007e934c  FUN_007e934c  [none]
//   007e93f8  FUN_007e93f8  [none]
//   007e9400  FUN_007e9400  [none]
//   007e9408  FUN_007e9408  [none]
//   007e9410  FUN_007e9410  [none]
//   007e9544  FUN_007e9544  [none]
//   007e96e0  FUN_007e96e0  [none]
//   007e97d8  FUN_007e97d8  [none]
//   007e97e0  FUN_007e97e0  [none]
//   007e97e8  FUN_007e97e8  [none]
//   007e97f0  FUN_007e97f0  [none]
//   007e97f8  FUN_007e97f8  [none]
//   007e9800  FUN_007e9800  [none]
//   007e9808  FUN_007e9808  [none]
//   007e9810  FUN_007e9810  [none]
//   007e9818  FUN_007e9818  [none]
//   007e98dc  FUN_007e98dc  [none]
//   007e9b44  FUN_007e9b44  [none]
//   007e9c44  FUN_007e9c44  [none]
//   007e9ca4  FUN_007e9ca4  [none]
//   007e9d78  FUN_007e9d78  [none]
//   007e9d90  FUN_007e9d90  [none]
//   007e9f98  FUN_007e9f98  [none]
//   007e9fd4  FUN_007e9fd4  [none]
//   007e9ffc  FUN_007e9ffc  [none]
//   007ea034  FUN_007ea034  [none]
//   007ea054  FUN_007ea054  [none]
//   007ea05c  FUN_007ea05c  [none]
//   007ea200  FUN_007ea200  [none]
//   007ea294  FUN_007ea294  [none]
//   007ea328  FUN_007ea328  [none]
//   007ea488  FUN_007ea488  [none]
//   007ea5c4  FUN_007ea5c4  [none]
//   007ea6d0  FUN_007ea6d0  [none]
//   007ea7bc  FUN_007ea7bc  [none]
//   007ea934  FUN_007ea934  [none]
//   007eac0c  FUN_007eac0c  [none]
//   007eb270  FUN_007eb270  [none]
//   007eb31c  FUN_007eb31c  [none]
//   007eb394  FUN_007eb394  [none]
//   007eb3b4  FUN_007eb3b4  [none]
//   007eb3ec  FUN_007eb3ec  [none]
//   007eb434  FUN_007eb434  [none]
//   007eb4bc  FUN_007eb4bc  [none]
//   007eb7d8  FUN_007eb7d8  [none]
//   007eb7f0  FUN_007eb7f0  [none]
//   007eb874  FUN_007eb874  [none]
//   007eb94c  FUN_007eb94c  [none]
//   007eba1c  FUN_007eba1c  [none]
//   007ec3a0  FUN_007ec3a0  [none]
//   007ec460  FUN_007ec460  [none]
//   007ec67c  FUN_007ec67c  [none]
//   007ee058  FUN_007ee058  [none]
//   007ee12c  FUN_007ee12c  [none]
//   007ee21c  FUN_007ee21c  [none]
//   007ee2e8  FUN_007ee2e8  [none]
//   007ee3bc  FUN_007ee3bc  [none]
//   007eea2c  FUN_007eea2c  [none]
//   007ef0f8  FUN_007ef0f8  [none]
//   007ef2e4  FUN_007ef2e4  [none]
//   007ef424  FUN_007ef424  [none]
//   007efa2c  FUN_007efa2c  [none]
//   007efaf0  FUN_007efaf0  [none]

// ==== 007e71ac  FUN_007e71ac  size=988

uint FUN_007e71ac(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  long lVar1;
  ulong *puVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  ulong *puVar7;
  ulong *puVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong local_30;
  ulong uStack_28;
  
  lVar1 = tpidr_el0;
  lVar10 = *(long *)(lVar1 + 0x28);
  uVar9 = 1;
  switch((long)param_2 - (long)param_1 >> 4) {
  case 0:
  case 1:
    break;
  case 2:
    puVar8 = param_2 + -2;
    bVar4 = param_2[-1] < param_1[1];
    if (*puVar8 != *param_1) {
      bVar4 = *puVar8 < *param_1;
    }
    if (bVar4) {
      uVar16 = param_1[1];
      uVar14 = *param_1;
      uVar13 = *puVar8;
      param_1[1] = param_2[-1];
      *param_1 = uVar13;
      param_2[-1] = uVar16;
      *puVar8 = uVar14;
      uVar9 = 1;
      break;
    }
    goto LAB_007e743c;
  case 3:
    puVar8 = param_1 + 2;
    uVar14 = *puVar8;
    puVar7 = param_2 + -2;
    bVar4 = param_1[3] < param_1[1];
    if (uVar14 != *param_1) {
      bVar4 = uVar14 < *param_1;
    }
    bVar5 = param_2[-1] < param_1[3];
    if (*puVar7 != uVar14) {
      bVar5 = *puVar7 < uVar14;
    }
    if (bVar4) {
      uStack_28 = param_1[1];
      local_30 = *param_1;
      if (bVar5) {
        uVar14 = *puVar7;
        param_1[1] = param_2[-1];
        *param_1 = uVar14;
      }
      else {
        param_1[1] = param_1[3];
        *param_1 = *puVar8;
        param_1[3] = uStack_28;
        *puVar8 = local_30;
        bVar4 = param_2[-1] < param_1[3];
        if (param_2[-2] != param_1[2]) {
          bVar4 = param_2[-2] < param_1[2];
        }
        if (!bVar4) goto LAB_007e743c;
        uStack_28 = param_1[3];
        local_30 = *puVar8;
        uVar14 = *puVar7;
        param_1[3] = param_2[-1];
        *puVar8 = uVar14;
      }
      uVar9 = 1;
      param_2[-1] = uStack_28;
      *puVar7 = local_30;
      break;
    }
    if (bVar5) {
      uVar16 = param_1[3];
      uVar14 = *puVar8;
      uVar13 = *puVar7;
      param_1[3] = param_2[-1];
      *puVar8 = uVar13;
      param_2[-1] = uVar16;
      *puVar7 = uVar14;
      bVar4 = param_1[3] < param_1[1];
      if (param_1[2] != *param_1) {
        bVar4 = param_1[2] < *param_1;
      }
      if (bVar4) {
        uVar13 = param_1[1];
        uVar14 = *param_1;
        param_1[1] = param_1[3];
        *param_1 = *puVar8;
        param_1[3] = uVar13;
        *puVar8 = uVar14;
      }
    }
LAB_007e743c:
    uVar9 = 1;
    break;
  case 4:
    FUN_007e6c08(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    uVar9 = 1;
    break;
  case 5:
    FUN_007e6e34(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    uVar9 = 1;
    break;
  default:
    puVar8 = param_1 + 4;
    uVar13 = *puVar8;
    puVar7 = param_1 + 2;
    uVar16 = *puVar7;
    uVar14 = *param_1;
    bVar4 = param_1[3] < param_1[1];
    if (uVar16 != uVar14) {
      bVar4 = uVar16 < uVar14;
    }
    bVar5 = param_1[5] < param_1[3];
    if (uVar13 != uVar16) {
      bVar5 = uVar13 < uVar16;
    }
    if (bVar4) {
      uStack_28 = param_1[1];
      local_30 = *param_1;
      if (bVar5) {
        param_1[1] = param_1[5];
        *param_1 = *puVar8;
      }
      else {
        param_1[1] = param_1[3];
        *param_1 = *puVar7;
        param_1[3] = uStack_28;
        *puVar7 = local_30;
        bVar4 = param_1[5] < param_1[3];
        if (uVar13 != param_1[2]) {
          bVar4 = uVar13 < param_1[2];
        }
        if (!bVar4) goto LAB_007e748c;
        uStack_28 = param_1[3];
        local_30 = *puVar7;
        param_1[3] = param_1[5];
        *puVar7 = *puVar8;
      }
      param_1[5] = uStack_28;
      *puVar8 = local_30;
    }
    else if (bVar5) {
      uVar16 = param_1[3];
      uVar13 = *puVar7;
      param_1[3] = param_1[5];
      *puVar7 = *puVar8;
      param_1[5] = uVar16;
      *puVar8 = uVar13;
      bVar4 = param_1[3] < param_1[1];
      if (param_1[2] != uVar14) {
        bVar4 = param_1[2] < uVar14;
      }
      if (bVar4) {
        uVar13 = param_1[1];
        uVar14 = *param_1;
        param_1[1] = param_1[3];
        *param_1 = *puVar7;
        param_1[3] = uVar13;
        *puVar7 = uVar14;
      }
    }
LAB_007e748c:
    if (param_1 + 6 != param_2) {
      lVar11 = 0;
      iVar12 = 0;
      puVar7 = puVar8;
      puVar2 = param_1 + 6;
      do {
        puVar8 = puVar2;
        uVar14 = puVar8[1];
        uVar13 = *puVar8;
        bVar4 = uVar14 < puVar7[1];
        if (uVar13 != *puVar7) {
          bVar4 = uVar13 < *puVar7;
        }
        lVar3 = lVar11;
        if (bVar4) {
          do {
            lVar15 = lVar3;
            *(undefined8 *)((long)param_1 + lVar15 + 0x38) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x28);
            *(undefined8 *)((long)param_1 + lVar15 + 0x30) =
                 *(undefined8 *)((long)param_1 + lVar15 + 0x20);
            if (lVar15 == -0x20) {
              *param_1 = uVar13;
              param_1[1] = uVar14;
              goto joined_r0x007e74b4;
            }
            uVar16 = *(ulong *)((long)param_1 + lVar15 + 0x10);
            bVar4 = uVar14 < *(ulong *)((long)param_1 + lVar15 + 0x18);
            if (uVar13 != uVar16) {
              bVar4 = uVar13 < uVar16;
            }
            lVar3 = lVar15 + -0x10;
          } while (bVar4);
          *(ulong *)((long)param_1 + lVar15 + 0x20) = uVar13;
          *(ulong *)((long)param_1 + lVar15 + 0x28) = uVar14;
joined_r0x007e74b4:
          iVar12 = iVar12 + 1;
          if (iVar12 == 8) {
            uVar9 = 0;
            uVar6 = (uint)(puVar8 + 2 == param_2);
            goto LAB_007e7560;
          }
        }
        lVar11 = lVar11 + 0x10;
        puVar7 = puVar8;
        puVar2 = puVar8 + 2;
      } while (puVar8 + 2 != param_2);
    }
    uVar6 = (uint)puVar8;
    uVar9 = 1;
LAB_007e7560:
    uVar9 = uVar9 | uVar6;
  }
  if (*(long *)(lVar1 + 0x28) == lVar10) {
    return uVar9 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007e7588  FUN_007e7588  size=604

void FUN_007e7588(long *param_1,ulong param_2,char *param_3)

{
  undefined1 *puVar1;
  char *__ptr;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  puVar2 = (undefined1 *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)puVar2 >> 5)) {
    puVar3 = puVar2;
    if (param_2 != 0) {
      puVar3 = puVar2 + param_2 * 0x20;
      lVar11 = param_2 << 5;
      do {
        *puVar2 = 0;
        if (*param_3 != '\0') {
          uVar13 = *(undefined8 *)(param_3 + 0x10);
          uVar12 = *(undefined8 *)(param_3 + 8);
          *puVar2 = 1;
          *(undefined8 *)(puVar2 + 0x10) = uVar13;
          *(undefined8 *)(puVar2 + 8) = uVar12;
        }
        lVar11 = lVar11 + -0x20;
        *(undefined4 *)(puVar2 + 0x18) = *(undefined4 *)(param_3 + 0x18);
        puVar2 = puVar2 + 0x20;
      } while (lVar11 != 0);
    }
    param_1[1] = (long)puVar3;
    return;
  }
  lVar11 = (long)puVar2 - *param_1 >> 5;
  uVar4 = lVar11 + param_2;
  if (uVar4 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1;
  uVar8 = lVar5 >> 4;
  if (uVar4 <= uVar8) {
    uVar4 = uVar8;
  }
  if (0x3fffffffffffffe < (ulong)(lVar5 >> 5)) {
    uVar4 = 0x7ffffffffffffff;
  }
  if (uVar4 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar4 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar4 << 5);
  }
  puVar3 = (undefined1 *)(lVar5 + lVar11 * 0x20);
  lVar11 = param_2 * 0x20;
  puVar1 = puVar3 + lVar11;
  puVar2 = puVar3;
  do {
    *puVar2 = 0;
    if (*param_3 != '\0') {
      uVar13 = *(undefined8 *)(param_3 + 0x10);
      uVar12 = *(undefined8 *)(param_3 + 8);
      *puVar2 = 1;
      *(undefined8 *)(puVar2 + 0x10) = uVar13;
      *(undefined8 *)(puVar2 + 8) = uVar12;
    }
    lVar11 = lVar11 + -0x20;
    *(undefined4 *)(puVar2 + 0x18) = *(undefined4 *)(param_3 + 0x18);
    puVar2 = puVar2 + 0x20;
  } while (lVar11 != 0);
  __ptr = (char *)*param_1;
  pcVar6 = (char *)param_1[1];
  lVar5 = lVar5 + uVar4 * 0x20;
  if (pcVar6 == __ptr) {
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar1;
    param_1[2] = lVar5;
  }
  else {
    lVar11 = 0;
    do {
      puVar3[lVar11 + -0x20] = 0;
      if (pcVar6[lVar11 + -0x20] != '\0') {
        uVar13 = *(undefined8 *)(pcVar6 + lVar11 + -0x10);
        uVar12 = *(undefined8 *)(pcVar6 + lVar11 + -0x18);
        puVar3[lVar11 + -0x20] = 1;
        *(undefined8 *)(puVar3 + lVar11 + -0x10) = uVar13;
        *(undefined8 *)(puVar3 + lVar11 + -0x18) = uVar12;
        if (pcVar6[lVar11 + -0x20] != '\0') {
          pcVar6[lVar11 + -0x20] = '\0';
        }
      }
      lVar10 = lVar11 + -0x20;
      *(undefined4 *)(puVar3 + lVar11 + -8) = *(undefined4 *)(pcVar6 + lVar11 + -8);
      lVar11 = lVar10;
    } while ((long)__ptr - (long)pcVar6 != lVar10);
    __ptr = (char *)*param_1;
    pcVar6 = (char *)param_1[1];
    *param_1 = (long)(puVar3 + lVar10);
    param_1[1] = (long)puVar1;
    param_1[2] = lVar5;
    if ((long)pcVar6 - (long)__ptr != 0) {
      uVar4 = ((long)pcVar6 - (long)__ptr) - 0x20U >> 5;
      if (uVar4 != 0) {
        uVar4 = uVar4 + 1;
        uVar7 = uVar4 & 0xffffffffffffffe;
        pcVar9 = pcVar6 + -0x20;
        uVar8 = uVar7;
        do {
          if (*pcVar9 != '\0') {
            *pcVar9 = '\0';
          }
          if (pcVar9[-0x20] != '\0') {
            pcVar9[-0x20] = '\0';
          }
          uVar8 = uVar8 - 2;
          pcVar9 = pcVar9 + -0x40;
        } while (uVar8 != 0);
        pcVar6 = pcVar6 + uVar7 * -0x20;
        if (uVar4 == uVar7) goto LAB_007e7784;
      }
      do {
        pcVar9 = pcVar6 + -0x20;
        if (*pcVar9 != '\0') {
          pcVar6[-0x20] = '\0';
        }
        pcVar6 = pcVar9;
      } while (__ptr != pcVar9);
    }
  }
LAB_007e7784:
  if (__ptr == (char *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 007e77e4  FUN_007e77e4  size=488

uint FUN_007e77e4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 007e781c to 007e7827 has its CatchHandler @ 007e79cc */
    uVar3 = FUN_007e79e4(param_1,param_2);
    uVar7 = (uint)((ulong)uVar3 >> 8) & 0xffffff;
    uVar6 = (uint)uVar3;
  }
  else {
                    /* try { // try from 007e7834 to 007e79a3 has its CatchHandler @ 007e79d0 */
    uVar3 = FUN_0084afe8();
    iVar2 = *(int *)(param_1 + 8);
    uVar6 = (uint)uVar3;
    uVar7 = (uint)((ulong)uVar3 >> 8);
    if (iVar2 == 0) {
      lVar8 = *(long *)(param_1 + 0x38);
      uVar5 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar5) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      lVar9 = uVar5 - uVar1;
      puVar10 = (undefined8 *)(lVar8 + lVar9 * 0x48);
      pvVar4 = (void *)*puVar10;
      if (pvVar4 != (void *)0x0) {
        *(void **)(lVar8 + lVar9 * 0x48 + 8) = pvVar4;
        free(pvVar4);
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
      }
      lVar8 = lVar8 + lVar9 * 0x48;
      *puVar10 = *param_2;
      *(undefined8 *)(lVar8 + 8) = param_2[1];
      *(undefined8 *)(lVar8 + 0x10) = param_2[2];
      uVar3 = param_2[3];
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      *(undefined8 *)(lVar8 + 0x20) = param_2[4];
      *(undefined8 *)(lVar8 + 0x18) = uVar3;
      *(undefined4 *)(lVar8 + 0x28) = *(undefined4 *)(param_2 + 5);
      *(undefined4 *)(lVar8 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
      param_2[5] = 0xffffffffffffffff;
      FUN_007e0fc0(lVar8 + 0x30,param_2 + 6);
    }
    else if (iVar2 == 1) {
      lVar8 = *(long *)(param_1 + 0x38);
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      lVar9 = *(ulong *)(param_1 + 0x48) - uVar1;
      puVar10 = (undefined8 *)(lVar8 + lVar9 * 0x48);
      pvVar4 = (void *)*puVar10;
      if (pvVar4 != (void *)0x0) {
        *(void **)(lVar8 + lVar9 * 0x48 + 8) = pvVar4;
        free(pvVar4);
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
      }
      lVar8 = lVar8 + lVar9 * 0x48;
      *puVar10 = *param_2;
      *(undefined8 *)(lVar8 + 8) = param_2[1];
      *(undefined8 *)(lVar8 + 0x10) = param_2[2];
      uVar3 = param_2[3];
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      *(undefined8 *)(lVar8 + 0x20) = param_2[4];
      *(undefined8 *)(lVar8 + 0x18) = uVar3;
      *(undefined4 *)(lVar8 + 0x28) = *(undefined4 *)(param_2 + 5);
      *(undefined4 *)(lVar8 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
      param_2[5] = 0xffffffffffffffff;
      FUN_007e0fc0(lVar8 + 0x30,param_2 + 6);
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar5 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar5 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar5;
    }
    else if (iVar2 == 2) {
      uVar6 = uVar6 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar6 & 0xff | uVar7 << 8;
}


// ==== 007e79e4  FUN_007e79e4  size=208

ulong FUN_007e79e4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  uVar3 = FUN_0084afe8();
  uVar5 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
  *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
  uVar1 = 0;
  if (*(ulong *)(param_1 + 0x40) <= uVar5) {
    uVar1 = *(ulong *)(param_1 + 0x40);
  }
  puVar4 = (undefined8 *)(*(long *)(param_1 + 0x38) + (uVar5 - uVar1) * 0x48);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = *param_2;
  puVar4[1] = param_2[1];
  puVar4[2] = param_2[2];
  uVar6 = param_2[3];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  puVar4[4] = param_2[4];
  puVar4[3] = uVar6;
  puVar4[5] = param_2[5];
  uVar2 = *(undefined1 *)(param_2 + 6);
  param_2[5] = 0xffffffffffffffff;
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined1 *)(puVar4 + 6) = uVar2;
  uVar6 = param_2[7];
  param_2[7] = 0;
  puVar4[7] = uVar6;
  *(undefined1 *)(puVar4 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)(param_2 + 8) = 0;
  if (*(long *)(param_1 + 0x58) == 0) {
    uVar5 = uVar3 | 2;
  }
  else {
    *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
    uVar5 = uVar3;
  }
  return uVar3 & 0xffffff00 | uVar5 & 0xff;
}


// ==== 007e7ab4  FUN_007e7ab4  size=600

long * FUN_007e7ab4(long *param_1,int *param_2,long *param_3)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong unaff_x24;
  undefined2 uVar8;
  undefined8 uVar9;
  long lVar10;
  
  uVar6 = param_1[1];
  iVar1 = *param_2;
  uVar7 = (ulong)iVar1;
  if (uVar6 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar6 >> 
                                                  8)),POPCOUNT((char)uVar6))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar4 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar4 < 2) {
      unaff_x24 = uVar6 - 1 & uVar7;
    }
    else {
      unaff_x24 = uVar7;
      if (uVar6 <= uVar7) {
        uVar2 = 0;
        if (uVar6 != 0) {
          uVar2 = uVar7 / uVar6;
        }
        unaff_x24 = uVar7 - uVar2 * uVar6;
      }
    }
    plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar5 != (long *)0x0) {
      if (uVar4 < 2) {
        while ((plVar5 = (long *)*plVar5, plVar5 != (long *)0x0 &&
               ((plVar5[1] == uVar7 || ((plVar5[1] & uVar6 - 1) == unaff_x24))))) {
          if ((*(int *)(plVar5 + 2) == iVar1) && (*(int *)((long)plVar5 + 0x14) == param_2[1])) {
            return plVar5;
          }
        }
      }
      else {
        while (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0) {
          uVar4 = plVar5[1];
          if (uVar4 != uVar7) {
            if (uVar6 <= uVar4) {
              uVar2 = 0;
              if (uVar6 != 0) {
                uVar2 = uVar4 / uVar6;
              }
              uVar4 = uVar4 - uVar2 * uVar6;
            }
            if (uVar4 != unaff_x24) break;
          }
          if (((int)plVar5[2] == iVar1) && (*(int *)((long)plVar5 + 0x14) == param_2[1])) {
            return plVar5;
          }
        }
      }
    }
  }
  plVar5 = (long *)FUN_0068b3fc(0x18);
  lVar10 = *param_3;
  *plVar5 = 0;
  plVar5[1] = uVar7;
  plVar5[2] = lVar10;
  if ((uVar6 == 0) || (*(float *)(param_1 + 4) * (float)uVar6 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
                    /* try { // try from 007e7c38 to 007e7c3f has its CatchHandler @ 007e7d0c */
    FUN_007b221c(param_1,uVar4);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_x24 = uVar6 - 1 & uVar7;
      lVar10 = *param_1;
      plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
      goto joined_r0x007e7ca8;
    }
    if (uVar7 < uVar6) {
      lVar10 = *param_1;
      plVar3 = *(long **)(lVar10 + uVar7 * 8);
      unaff_x24 = uVar7;
      goto joined_r0x007e7ca8;
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = uVar7 / uVar6;
    }
    unaff_x24 = uVar7 - uVar4 * uVar6;
    lVar10 = *param_1;
    plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_007e7c00;
LAB_007e7c60:
    plVar3 = param_1 + 2;
    *plVar5 = *plVar3;
    *plVar3 = (long)plVar5;
    *(long **)(lVar10 + unaff_x24 * 8) = plVar3;
    if (*plVar5 == 0) goto LAB_007e7ce4;
    uVar7 = *(ulong *)(*plVar5 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar7 = uVar7 & uVar6 - 1;
    }
    else if (uVar6 <= uVar7) {
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = uVar7 / uVar6;
      }
      uVar7 = uVar7 - uVar4 * uVar6;
    }
    plVar3 = (long *)(*param_1 + uVar7 * 8);
  }
  else {
    lVar10 = *param_1;
    plVar3 = *(long **)(lVar10 + unaff_x24 * 8);
joined_r0x007e7ca8:
    if (plVar3 == (long *)0x0) goto LAB_007e7c60;
LAB_007e7c00:
    *plVar5 = *plVar3;
  }
  *plVar3 = (long)plVar5;
LAB_007e7ce4:
  param_1[3] = param_1[3] + 1;
  return plVar5;
}


// ==== 007e7d20  FUN_007e7d20  size=264

void FUN_007e7d20(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *__ptr;
  long lVar9;
  undefined8 uVar10;
  
  puVar3 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar9 = (long)__ptr - (long)puVar3 >> 4;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar7 = param_1[2] - (long)puVar3 >> 3;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)puVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 4);
  }
  uVar10 = *param_3;
  puVar5 = (undefined8 *)(lVar4 + lVar9 * 0x10);
  puVar2 = puVar5 + 2;
  *puVar5 = *param_2;
  puVar5[1] = uVar10;
  puVar6 = puVar5;
  if (__ptr != puVar3) {
    do {
      puVar8 = __ptr + -2;
      puVar6 = puVar5 + -2;
      *puVar6 = *puVar8;
      *puVar8 = 0xffffffffffffffff;
      puVar5[-1] = __ptr[-1];
      __ptr[-1] = 0xffffffffffffffff;
      puVar5 = puVar6;
      __ptr = puVar8;
    } while (puVar3 != puVar8);
    __ptr = (undefined8 *)*param_1;
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x10;
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 007e7e28  FUN_007e7e28  size=196

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e7e28(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long local_60;
  long local_58;
  
  plVar5 = (long *)FUN_0068b3fc(0x40);
  puVar4 = PTR_DAT_019998d0;
  lVar3 = _UNK_00411d58;
  lVar2 = _DAT_00411d50;
  lVar1 = *param_3;
  lVar6 = param_3[1] - lVar1;
  local_60 = lVar6 >> 3;
  if ((lVar6 != -8) && ((lVar1 != 0 || (local_58 = 0, lVar6 == 0)))) {
    *(undefined4 *)(plVar5 + 1) = 1;
    plVar5[2] = (long)"SubmapExport";
    *plVar5 = (long)(puVar4 + 0x10);
    plVar5[4] = lVar3;
    plVar5[3] = lVar2;
    plVar5[5] = 0;
    plVar5[6] = 0;
    plVar5[7] = 0;
    local_58 = lVar1;
                    /* try { // try from 007e7eb8 to 007e7ec7 has its CatchHandler @ 007e7eec */
    FUN_00be5a28(plVar5,param_2,&local_60);
    *param_1 = plVar5;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 007e7fa4  FUN_007e7fa4  size=536

uint FUN_007e7fa4(long param_1,undefined1 *param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  int iVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  void *pvVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 007e7fdc to 007e7fdf has its CatchHandler @ 007e81c0 */
    uVar6 = FUN_0084afe8();
    uVar9 = (uint)uVar6;
    uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    uVar8 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar8 = *(ulong *)(param_1 + 0x40);
    }
    puVar2 = (undefined1 *)(*(long *)(param_1 + 0x38) + (uVar1 - uVar8) * 0x40);
    uVar5 = *param_2;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *puVar2 = uVar5;
    *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(puVar2 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(puVar2 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    uVar14 = *(undefined8 *)(param_2 + 0x20);
    uVar16 = *(undefined8 *)(param_2 + 0x38);
    uVar15 = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined8 *)(puVar2 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(puVar2 + 0x20) = uVar14;
    *(undefined8 *)(puVar2 + 0x38) = uVar16;
    *(undefined8 *)(puVar2 + 0x30) = uVar15;
    uVar10 = (uint)((ulong)uVar6 >> 8);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar9 = uVar9 | 2;
      uVar10 = uVar10 & 0xffffff;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
      uVar10 = uVar10 & 0xffffff;
    }
  }
  else {
                    /* try { // try from 007e8058 to 007e805b has its CatchHandler @ 007e81bc */
    uVar6 = FUN_0084afe8();
    iVar4 = *(int *)(param_1 + 8);
    uVar10 = (uint)((ulong)uVar6 >> 8);
    uVar9 = (uint)uVar6;
    if (iVar4 == 0) {
      lVar11 = *(long *)(param_1 + 0x38);
      uVar8 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar8) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      lVar12 = uVar8 - uVar1;
      lVar3 = lVar11 + lVar12 * 0x40;
      *(undefined1 *)(lVar11 + lVar12 * 0x40) = *param_2;
      puVar13 = (undefined8 *)(lVar3 + 8);
      pvVar7 = (void *)*puVar13;
      if (pvVar7 != (void *)0x0) {
        *(void **)(lVar11 + lVar12 * 0x40 + 0x10) = pvVar7;
        free(pvVar7);
        *puVar13 = 0;
        *(undefined8 *)(lVar3 + 0x10) = 0;
        *(undefined8 *)(lVar3 + 0x18) = 0;
      }
      lVar11 = lVar11 + lVar12 * 0x40;
      *puVar13 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(lVar11 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(lVar11 + 0x18) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      *(undefined8 *)(param_2 + 0x18) = 0;
      uVar15 = *(undefined8 *)(param_2 + 0x20);
      uVar14 = *(undefined8 *)(param_2 + 0x38);
      uVar6 = *(undefined8 *)(param_2 + 0x30);
      *(undefined8 *)(lVar11 + 0x28) = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(lVar11 + 0x20) = uVar15;
      *(undefined8 *)(lVar11 + 0x38) = uVar14;
      *(undefined8 *)(lVar11 + 0x30) = uVar6;
    }
    else if (iVar4 == 1) {
      lVar11 = *(long *)(param_1 + 0x38);
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      lVar12 = *(ulong *)(param_1 + 0x48) - uVar1;
      lVar3 = lVar11 + lVar12 * 0x40;
      *(undefined1 *)(lVar11 + lVar12 * 0x40) = *param_2;
      puVar13 = (undefined8 *)(lVar3 + 8);
      pvVar7 = (void *)*puVar13;
      if (pvVar7 != (void *)0x0) {
        *(void **)(lVar11 + lVar12 * 0x40 + 0x10) = pvVar7;
        free(pvVar7);
        *puVar13 = 0;
        *(undefined8 *)(lVar3 + 0x10) = 0;
        *(undefined8 *)(lVar3 + 0x18) = 0;
      }
      lVar11 = lVar11 + lVar12 * 0x40;
      *puVar13 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(lVar11 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(lVar11 + 0x18) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      *(undefined8 *)(param_2 + 0x18) = 0;
      uVar15 = *(undefined8 *)(param_2 + 0x20);
      uVar14 = *(undefined8 *)(param_2 + 0x38);
      uVar6 = *(undefined8 *)(param_2 + 0x30);
      *(undefined8 *)(lVar11 + 0x28) = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(lVar11 + 0x20) = uVar15;
      *(undefined8 *)(lVar11 + 0x38) = uVar14;
      *(undefined8 *)(lVar11 + 0x30) = uVar6;
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar8 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar8 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar8;
    }
    else if (iVar4 == 2) {
      uVar9 = uVar9 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar9 & 0xff | uVar10 << 8;
}


// ==== 007e81d4  FUN_007e81d4  size=308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e81d4(long *param_1)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  void *__ptr;
  
  pvVar4 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar8 = (long)__ptr - (long)pvVar4 >> 4;
  uVar2 = lVar8 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar9 = param_1[2] - (long)pvVar4 >> 4;
  uVar10 = lVar9 * 0x5555555555555556;
  if (uVar2 <= uVar10) {
    uVar2 = uVar10;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar9 * -0x5555555555555555)) {
    uVar2 = 0x555555555555555;
  }
  if (uVar2 == 0) {
    lVar9 = 0;
  }
  else {
    if (0x555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar9 = FUN_0068b3fc(uVar2 * 0x30);
  }
  uVar5 = _UNK_004137b8;
  uVar11 = _DAT_004137b0;
  puVar6 = (undefined8 *)(lVar9 + lVar8 * 0x10);
  puVar3 = puVar6 + 6;
  puVar6[3] = 0;
  puVar6[2] = 0;
  puVar6[5] = 0;
  puVar6[4] = 0;
  puVar6[1] = 0;
  *puVar6 = 0;
  *(undefined8 *)((long)puVar6 + 0x24) = uVar5;
  *(undefined8 *)((long)puVar6 + 0x1c) = uVar11;
  puVar7 = puVar6;
  if (__ptr != pvVar4) {
    do {
      uVar11 = *(undefined8 *)((long)__ptr + -0x30);
      puVar7[-5] = *(undefined8 *)((long)__ptr + -0x28);
      puVar7[-6] = uVar11;
      uVar11 = *(undefined8 *)((long)__ptr + -0x20);
      puVar7[-3] = *(undefined8 *)((long)__ptr + -0x18);
      puVar7[-4] = uVar11;
      puVar1 = (undefined4 *)((long)__ptr + -8);
      uVar11 = *(undefined8 *)((long)__ptr + -0x10);
      __ptr = (void *)((long)__ptr + -0x30);
      *(undefined4 *)(puVar7 + -1) = *puVar1;
      puVar6 = puVar7 + -6;
      puVar7[-2] = uVar11;
      puVar7 = puVar6;
    } while (pvVar4 != __ptr);
    __ptr = (void *)*param_1;
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar3;
  param_1[2] = lVar9 + uVar2 * 0x30;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 007e8694  FUN_007e8694  size=8

void FUN_007e8694(long param_1)

{
  FUN_0083ace0(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e869c  FUN_007e869c  size=8

void FUN_007e869c(long param_1)

{
  FUN_0083ad7c(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e86a4  FUN_007e86a4  size=8

void FUN_007e86a4(long param_1)

{
  FUN_0083aec8(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e86ac  FUN_007e86ac  size=8

void FUN_007e86ac(long param_1)

{
  FUN_0083afac(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e86b4  FUN_007e86b4  size=8

void FUN_007e86b4(long param_1)

{
  FUN_0083b124(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e86bc  FUN_007e86bc  size=8

void FUN_007e86bc(long param_1)

{
  FUN_0083b5fc(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e86c4  FUN_007e86c4  size=8

void FUN_007e86c4(long param_1)

{
  FUN_0083b70c(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e86cc  FUN_007e86cc  size=8

void FUN_007e86cc(long param_1)

{
  FUN_0083b8f4(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e86d4  FUN_007e86d4  size=8

void FUN_007e86d4(long param_1)

{
  FUN_0083b9f0(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e86dc  FUN_007e86dc  size=8

void FUN_007e86dc(long param_1)

{
  FUN_0083bb0c(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e86e4  FUN_007e86e4  size=8

void FUN_007e86e4(long param_1)

{
  FUN_0083c104(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e86ec  FUN_007e86ec  size=8

void FUN_007e86ec(long param_1)

{
  FUN_0083cad4(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e86f4  FUN_007e86f4  size=12

void FUN_007e86f4(long param_1,uint param_2)

{
  FUN_0083cd04(*(undefined8 *)(param_1 + 0x88),param_2 & 1);
  return;
}


// ==== 007e8700  FUN_007e8700  size=2776

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e8700(long param_1,long param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  int *piVar17;
  size_t sVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  long lVar23;
  char *__s;
  void *pvVar24;
  float fVar25;
  float fVar26;
  float fVar28;
  double dVar27;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined *local_778;
  size_t local_770;
  void *local_768;
  undefined8 *local_760;
  undefined8 *puStack_758;
  undefined8 *local_750;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 local_730;
  float local_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 local_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 local_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined4 local_6a8;
  undefined8 local_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined4 local_688;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 local_668;
  undefined8 uStack_660;
  undefined8 local_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined2 local_5f0;
  undefined1 local_5e0;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined4 local_5b8;
  undefined1 local_5b0;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined1 local_580;
  void *local_578;
  void *pvStack_570;
  undefined8 local_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 *local_530;
  undefined8 *puStack_528;
  undefined8 *local_520;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  float local_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined4 local_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined4 local_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined2 local_3c0;
  undefined1 local_3b0;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined4 local_388;
  undefined1 local_380;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined1 local_350;
  void *local_348;
  void *pvStack_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 *local_300;
  undefined8 *puStack_2f8;
  undefined8 *local_2f0;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  float local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined4 local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined4 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined2 local_190;
  char local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined1 local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 local_120;
  void *local_118;
  void *pvStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  char local_d0 [24];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 local_90;
  float local_88;
  float local_84;
  float local_80;
  undefined8 local_7c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_0083cdc8(*(undefined8 *)(param_1 + 0x88));
  FUN_01910b30(param_1 + 8);
                    /* try { // try from 007e8750 to 007e87f7 has its CatchHandler @ 007e9328 */
  (**(code **)(**(long **)(param_1 + 200) + 0x58))(*(long **)(param_1 + 200),param_2);
  iVar13 = (**(code **)(**(long **)(param_1 + 200) + 0x18))();
  if ((iVar13 < 1) || (*(long *)(param_1 + 0x80) == 0)) {
LAB_007e87fc:
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + -1;
  }
  else {
    lVar23 = *(long *)(param_1 + 0x88);
    uVar15 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,lVar23 + 0x26c);
    uVar14 = (uint)uVar15;
    if (((int)uVar14 < 0) ||
       (((*(uint *)(param_2 + 0x21c) <= uVar14 ||
         ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar14 >> 6) * 8) >> (uVar15 & 0x3f) & 1)
          == 0)) ||
        (*(int *)(*(long *)(param_2 + 0x220) + (long)*(int *)(lVar23 + 0x26c) * 4) !=
         *(int *)(lVar23 + 0x270))))) goto LAB_007e87fc;
    iVar13 = *(int *)(param_1 + 0xc0);
    *(int *)(param_1 + 0xc0) = iVar13 + -1;
    if (iVar13 < 1) {
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(PTR_DAT_01999900 + 0x10);
      FUN_007e934c(param_1);
    }
  }
  FUN_01910b6c(param_1 + 8);
  (**(code **)(**(long **)(param_1 + 200) + 0x50))(local_d0,*(long **)(param_1 + 200),param_2);
  if (local_d0[0] == '\0') {
LAB_007e90c8:
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
LAB_007e91d4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 007e8830 to 007e883b has its CatchHandler @ 007e9250 */
  FUN_0099e524(&local_300,param_2);
  if (local_d0[0] == '\0') {
                    /* try { // try from 007e90f8 to 007e9107 has its CatchHandler @ 007e9318 */
    FUN_0191138c(&local_530,"Attempted to access the value of an uninitialized optional object.");
    local_530 = (undefined8 *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 007e9118 to 007e911f has its CatchHandler @ 007e9230 */
    FUN_006be334(&local_530);
LAB_007e9120:
                    /* try { // try from 007e9120 to 007e912f has its CatchHandler @ 007e9318 */
    FUN_0191138c(&local_530,"Attempted to access the value of an uninitialized optional object.");
    local_530 = (undefined8 *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 007e9140 to 007e9147 has its CatchHandler @ 007e922c */
    FUN_006be334(&local_530);
LAB_007e9148:
                    /* try { // try from 007e9148 to 007e9157 has its CatchHandler @ 007e9224 */
    FUN_0191138c(&local_778,"Attempted to access the value of an uninitialized optional object.");
    local_778 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 007e9168 to 007e916f has its CatchHandler @ 007e9214 */
    FUN_006be334(&local_778);
  }
  else {
                    /* try { // try from 007e8858 to 007e88bf has its CatchHandler @ 007e9318 */
    (**(code **)(**(long **)(param_1 + 200) + 0x40))(*(long **)(param_1 + 200),&local_b8,&local_300)
    ;
    puVar12 = local_300;
    if (local_d0[0] == '\0') goto LAB_007e9120;
    lVar23 = (long)local_a0 - (long)local_a8 >> 4;
    uVar15 = lVar23 * -0x3333333333333333;
    if ((ulong)(((long)local_2f0 - (long)local_300 >> 4) * -0x3333333333333333) < uVar15) {
      if (0x333333333333333 < uVar15) goto LAB_007e9198;
      lVar16 = FUN_0068b3fc();
      puVar22 = (undefined8 *)(lVar16 + ((long)puStack_2f8 - (long)local_300));
      local_2f0 = (undefined8 *)(lVar16 + lVar23 * 0x10);
      puVar19 = puVar22;
      puVar20 = puVar22;
      if ((long)puStack_2f8 - (long)local_300 != 0) {
        do {
          uVar21 = puStack_2f8[-10];
          puVar19[-9] = puStack_2f8[-9];
          puVar19[-10] = uVar21;
          uVar21 = puStack_2f8[-8];
          puVar19[-7] = puStack_2f8[-7];
          puVar19[-8] = uVar21;
          uVar21 = puStack_2f8[-6];
          *(undefined4 *)(puVar19 + -5) = *(undefined4 *)(puStack_2f8 + -5);
          puVar19[-6] = uVar21;
          uVar21 = puStack_2f8[-4];
          puVar20 = puVar19 + -10;
          puVar19[-3] = puStack_2f8[-3];
          puVar19[-4] = uVar21;
          puVar1 = puStack_2f8 + -1;
          uVar21 = puStack_2f8[-2];
          puStack_2f8 = puStack_2f8 + -10;
          *(undefined4 *)(puVar19 + -1) = *(undefined4 *)puVar1;
          puVar19[-2] = uVar21;
          puVar19 = puVar20;
        } while (local_300 != puStack_2f8);
      }
      bVar2 = local_300 != (undefined8 *)0x0;
      local_300 = puVar20;
      puStack_2f8 = puVar22;
      if ((bVar2) && (free(puVar12), local_d0[0] == '\0')) {
                    /* try { // try from 007e91ac to 007e91bb has its CatchHandler @ 007e91dc */
        FUN_0191138c(&local_530,"Attempted to access the value of an uninitialized optional object."
                    );
        local_530 = (undefined8 *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 007e91cc to 007e91d3 has its CatchHandler @ 007e91d8 */
        FUN_006be334(&local_530);
        goto LAB_007e91d4;
      }
    }
    puVar12 = local_a0;
    uVar11 = _UNK_00415c78;
    uVar10 = _DAT_00415c70;
    uVar9 = _UNK_004137b8;
    uVar21 = _DAT_004137b0;
    puVar22 = local_a8;
    if (local_a8 == local_a0) {
LAB_007e8a20:
      local_568 = local_108;
      pvStack_570 = pvStack_110;
      local_578 = local_118;
      local_5f8 = local_198;
      uStack_600 = uStack_1a0;
      local_608 = local_1a8;
      local_610 = local_1b0;
      uStack_618 = uStack_1b8;
      local_620 = local_1c0;
      local_628 = local_1c8;
      uStack_630 = uStack_1d0;
      local_638 = local_1d8;
      local_640 = local_1e0;
      uStack_648 = uStack_1e8;
      local_650 = local_1f0;
      local_658 = local_1f8;
      uStack_660 = uStack_200;
      local_668 = local_208;
      local_670 = local_210;
      uStack_678 = uStack_218;
      local_680 = local_220;
      local_6c8 = local_268;
      uStack_6d0 = uStack_270;
      local_6d8 = local_278;
      local_6e0 = local_280;
      uStack_6e8 = uStack_288;
      local_6f0 = local_290;
      local_6f8 = local_298;
      uStack_700 = uStack_2a0;
      local_708 = local_2a8;
      local_710 = local_2b0;
      uStack_718 = uStack_2b8;
      local_720 = local_2c0;
      local_750 = local_2f0;
      puStack_758 = puStack_2f8;
      local_760 = local_300;
      fVar25 = -(float)local_90;
      fVar26 = -(float)((ulong)local_90 >> 0x20);
      local_88 = -local_88;
      fVar31 = fVar25 * fVar25;
      fVar32 = fVar26 * fVar26;
      auVar7._4_4_ = fVar32;
      auVar7._0_4_ = fVar31;
      auVar7._8_4_ = local_88 * local_88;
      auVar7._12_4_ = local_84 * local_84;
      auVar8._4_4_ = fVar32;
      auVar8._0_4_ = fVar31;
      auVar8._8_4_ = local_88 * local_88;
      auVar8._12_4_ = local_84 * local_84;
      auVar33 = NEON_ext(auVar7,auVar8,8,1);
      fVar31 = SQRT(fVar31 + fVar32 + auVar33._0_4_ + auVar33._4_4_);
      fVar25 = fVar25 / fVar31;
      fVar26 = fVar26 / fVar31;
      local_88 = local_88 / fVar31;
      local_84 = local_84 / fVar31;
      fVar28 = (float)((ulong)local_7c >> 0x20);
      auVar33._4_4_ = fVar26;
      auVar33._0_4_ = fVar25;
      auVar33._8_4_ = local_88;
      auVar33._12_4_ = local_84;
      auVar34._4_4_ = fVar26;
      auVar34._0_4_ = fVar25;
      auVar34._8_4_ = local_88;
      auVar34._12_4_ = local_84;
      auVar33 = NEON_ext(auVar33,auVar34,8,1);
      fVar31 = (float)local_7c;
      auVar4._4_4_ = fVar26;
      auVar4._0_4_ = fVar25;
      auVar4._8_4_ = local_88;
      auVar4._12_4_ = local_84;
      auVar5._4_4_ = fVar26;
      auVar5._0_4_ = fVar25;
      auVar5._8_4_ = local_88;
      auVar5._12_4_ = local_84;
      auVar34 = NEON_ext(auVar4,auVar5,4,1);
      fVar30 = local_80 * fVar26 - fVar31 * fVar25;
      fVar30 = fVar30 + fVar30;
      dVar27 = (double)CONCAT44(fVar28 * fVar25,fVar31 * auVar33._0_4_) -
               (double)CONCAT44(local_80 * auVar34._4_4_,fVar28 * auVar34._0_4_);
      fVar32 = SUB84(dVar27,0);
      fVar29 = (float)((ulong)dVar27 >> 0x20);
      fVar32 = fVar32 + fVar32;
      fVar29 = fVar29 + fVar29;
      uStack_738 = CONCAT44(local_84,local_88);
      local_740 = CONCAT44(fVar26,fVar25);
      dVar27 = (double)CONCAT44(auVar34._4_4_ * fVar32,auVar34._0_4_ * fVar30) -
               (double)CONCAT44(fVar25 * fVar30,auVar33._0_4_ * fVar29);
      local_728 = (fVar25 * fVar29 - fVar26 * fVar32) + (fVar30 * local_84 - fVar28);
      local_730 = CONCAT44(-fVar31 + fVar29 * local_84 + (float)((ulong)dVar27 >> 0x20),
                           -local_80 + fVar32 * local_84 + SUB84(dVar27,0));
      local_300 = (undefined8 *)0x0;
      puStack_2f8 = (undefined8 *)0x0;
      local_2f0 = (undefined8 *)0x0;
      puStack_528 = puStack_758;
      local_530 = local_760;
      local_520 = local_750;
      uStack_2b8 = 0;
      local_2c0 = 0;
      local_2b0 = 0;
      uStack_2a0 = 0;
      local_2a8 = 0;
      local_298 = 0;
      uStack_288 = 0;
      local_290 = 0;
      local_280 = 0;
      uStack_4e8 = uStack_718;
      local_4f0 = local_720;
      local_4e0 = local_710;
      uStack_4d0 = uStack_700;
      local_4d8 = local_708;
      uStack_270 = 0;
      local_278 = 0;
      local_268 = 0;
      local_4c8 = local_6f8;
      uStack_4b8 = uStack_6e8;
      local_4c0 = local_6f0;
      local_4b0 = local_6e0;
      uStack_4a0 = uStack_6d0;
      local_4a8 = local_6d8;
      local_498 = local_6c8;
      uStack_488 = uStack_258;
      local_490 = local_260;
      local_478 = local_248;
      local_480 = local_250;
      uStack_218 = 0;
      local_220 = 0;
      local_210 = 0;
      uStack_468 = uStack_238;
      local_470 = local_240;
      local_458 = local_228;
      local_1f8 = 0;
      uStack_200 = 0;
      local_208 = 0;
      local_460 = local_230;
      uStack_1e8 = 0;
      local_1f0 = 0;
      local_1e0 = 0;
      uStack_448 = uStack_678;
      local_450 = local_680;
      local_440 = local_670;
      local_1d8 = 0;
      uStack_1d0 = 0;
      local_1c8 = 0;
      uStack_430 = uStack_660;
      local_438 = local_668;
      local_428 = local_658;
      local_1b0 = 0;
      uStack_1b8 = 0;
      local_1c0 = 0;
      uStack_418 = uStack_648;
      local_420 = local_650;
      local_410 = local_640;
      uStack_1a0 = 0;
      local_198 = 0;
      local_1a8 = 0;
      uStack_400 = uStack_630;
      local_408 = local_638;
      local_3f8 = local_628;
      uStack_3e8 = uStack_618;
      local_3f0 = local_620;
      local_3e0 = local_610;
      uStack_3d0 = uStack_600;
      local_3d8 = local_608;
      local_3c8 = local_5f8;
      local_3c0 = local_190;
      local_5e0 = local_180 != '\0';
      if ((bool)local_5e0) {
        uStack_398 = uStack_168;
        local_3a0 = local_170;
        local_390 = local_160;
        local_388 = local_158;
        local_180 = '\0';
      }
      local_118 = (void *)0x0;
      pvStack_110 = (void *)0x0;
      local_108 = 0;
      local_380 = local_150;
      uStack_368 = uStack_138;
      local_370 = local_140;
      uStack_358 = uStack_128;
      local_360 = uStack_130;
      local_350 = local_120;
      pvStack_340 = pvStack_570;
      local_348 = local_578;
      local_338 = local_568;
      uStack_328 = uStack_f8;
      local_330 = local_100;
      uStack_318 = uStack_e8;
      uStack_320 = uStack_f0;
      uStack_308 = uStack_d8;
      local_310 = local_e0;
      local_510 = local_740;
      uStack_508 = uStack_738;
      local_500 = local_730;
      local_4f8 = local_728;
      local_3b0 = local_5e0;
      local_2e0 = local_740;
      uStack_2d8 = uStack_738;
      local_2d0 = local_730;
      local_2c8 = local_728;
      if (local_d0[0] != '\0') {
        uStack_358 = uStack_b0;
        local_360 = local_b8;
        local_520 = (undefined8 *)0x0;
        puStack_528 = (undefined8 *)0x0;
        local_530 = (undefined8 *)0x0;
        local_4f0 = 0;
        uStack_4e8 = 0;
        local_4e0 = 0;
        local_4d8 = 0;
        uStack_4d0 = 0;
        local_4c8 = 0;
        local_4c0 = 0;
        uStack_4b8 = 0;
        local_4b0 = 0;
        local_4a8 = 0;
        uStack_4a0 = 0;
        local_498 = 0;
        uStack_6b8 = uStack_258;
        local_6c0 = local_260;
        local_6a8 = local_248;
        local_6b0 = local_250;
        uStack_698 = uStack_238;
        local_6a0 = local_240;
        local_450 = 0;
        uStack_448 = 0;
        local_440 = 0;
        local_688 = local_228;
        local_690 = local_230;
        local_438 = 0;
        uStack_430 = 0;
        local_428 = 0;
        local_420 = 0;
        uStack_418 = 0;
        local_410 = 0;
        local_408 = 0;
        uStack_400 = 0;
        local_3f8 = 0;
        local_3f0 = 0;
        uStack_3e8 = 0;
        local_3e0 = 0;
        local_3d8 = 0;
        uStack_3d0 = 0;
        local_3c8 = 0;
        local_5f0 = local_190;
        if ((bool)local_5e0) {
          uStack_5c8 = uStack_398;
          local_5d0 = local_3a0;
          local_5c0 = local_390;
          local_5b8 = local_388;
        }
        local_3b0 = 0;
        local_348 = (void *)0x0;
        pvStack_340 = (void *)0x0;
        local_338 = 0;
        local_5b0 = local_150;
        uStack_598 = uStack_138;
        local_5a0 = local_140;
        uStack_588 = uStack_b0;
        uStack_590 = local_b8;
        local_580 = local_120;
        uStack_558 = uStack_f8;
        local_560 = local_100;
        uStack_548 = uStack_e8;
        uStack_550 = uStack_f0;
        uStack_538 = uStack_d8;
        local_540 = local_e0;
        lVar23 = **(long **)(param_1 + 0x138);
                    /* try { // try from 007e8f28 to 007e8f4b has its CatchHandler @ 007e9258 */
        uVar14 = FUN_007ea488(lVar23,&local_760);
        if ((uVar14 >> 1 & 1) != 0) {
          (**(code **)(lVar23 + 0x68))(*(undefined8 *)(lVar23 + 0x60));
        }
        if ((uVar14 & 1) == 0) {
          piVar17 = (int *)FUN_01765d64();
          iVar13 = *piVar17;
        }
        else {
          iVar13 = 3;
        }
        if (local_578 != (void *)0x0) {
          pvStack_570 = local_578;
          free(local_578);
        }
        FUN_0072df7c(&local_720);
        if (local_760 != (undefined8 *)0x0) {
          puStack_758 = local_760;
          free(local_760);
        }
        if ((iVar13 != 0) && ((*(uint *)(PTR_PTR_019998e8 + 0x10) & 0xf) != 0)) {
          __s = *(char **)PTR_PTR_01998758;
          sVar18 = strlen(__s);
          if (0xffffffffffffffef < sVar18) {
                    /* try { // try from 007e91a4 to 007e91ab has its CatchHandler @ 007e9248 */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_778);
          }
          if (sVar18 < 0x17) {
            pvVar24 = (void *)((ulong)&local_778 | 1);
            local_778 = (undefined *)CONCAT71(local_778._1_7_,(char)((int)sVar18 << 1));
            if (sVar18 != 0) goto LAB_007e9000;
          }
          else {
            uVar15 = sVar18 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 007e8fe8 to 007e8fef has its CatchHandler @ 007e9248 */
            pvVar24 = (void *)FUN_0068b3fc(uVar15);
            local_778 = (undefined *)(uVar15 | 1);
            local_770 = sVar18;
            local_768 = pvVar24;
LAB_007e9000:
            memcpy(pvVar24,__s,sVar18);
          }
          *(undefined1 *)((long)pvVar24 + sVar18) = 0;
          sVar18 = (ulong)local_778 >> 1 & 0x7f;
          pvVar24 = (void *)((ulong)&local_778 | 1);
          if (((ulong)local_778 & 1) != 0) {
            sVar18 = local_770;
            pvVar24 = local_768;
          }
                    /* try { // try from 007e9034 to 007e904f has its CatchHandler @ 007e9200 */
          FUN_0069cf20(PTR_PTR_019998e8,1,"Failed to queue ValidationAndRefinementTask {}",0x2e,
                       pvVar24,sVar18);
          if (((ulong)local_778 & 1) != 0) {
            free(local_768);
          }
        }
        if (local_348 != (void *)0x0) {
          pvStack_340 = local_348;
          free(local_348);
        }
        FUN_0072df7c(&local_4f0);
        if (local_530 != (undefined8 *)0x0) {
          puStack_528 = local_530;
          free(local_530);
        }
        if (local_118 != (void *)0x0) {
          pvStack_110 = local_118;
          free(local_118);
        }
        FUN_0072df7c(&local_2c0);
        if (local_300 != (undefined8 *)0x0) {
          puStack_2f8 = local_300;
          free(local_300);
        }
        if ((local_d0[0] != '\0') && (local_a8 != (undefined8 *)0x0)) {
          local_a0 = local_a8;
          free(local_a8);
        }
        goto LAB_007e90c8;
      }
      goto LAB_007e9148;
    }
    do {
      if (puStack_2f8 < local_2f0) {
        puStack_2f8[9] = 0;
        puStack_2f8[8] = 0;
        puStack_2f8[1] = 0;
        *puStack_2f8 = 0;
        puStack_2f8[3] = 0;
        puStack_2f8[2] = 0;
        puStack_2f8[5] = 0;
        puStack_2f8[4] = 0;
        puStack_2f8[8] = 0;
        *(undefined4 *)(puStack_2f8 + 9) = 0;
        *(undefined8 *)((long)puStack_2f8 + 0x24) = uVar9;
        *(undefined8 *)((long)puStack_2f8 + 0x1c) = uVar21;
        puStack_2f8[7] = uVar11;
        puStack_2f8[6] = uVar10;
        puStack_2f8 = puStack_2f8 + 10;
      }
      else {
                    /* try { // try from 007e8a08 to 007e8a0f has its CatchHandler @ 007e933c */
        FUN_007ea328(&local_300);
      }
      uVar6 = *puVar22;
      puStack_2f8[-9] = puVar22[1];
      puStack_2f8[-10] = uVar6;
      uVar6 = puVar22[6];
      puStack_2f8[-7] = puVar22[7];
      puStack_2f8[-8] = uVar6;
      *(undefined4 *)(puStack_2f8 + -6) = *(undefined4 *)(puVar22 + 8);
      *(undefined4 *)((long)puStack_2f8 + -0x2c) = *(undefined4 *)((long)puVar22 + 0x44);
      *(undefined4 *)(puStack_2f8 + -5) = *(undefined4 *)(puVar22 + 9);
      uVar6 = puVar22[2];
      puStack_2f8[-3] = puVar22[3];
      puStack_2f8[-4] = uVar6;
      *(undefined4 *)(puStack_2f8 + -2) = *(undefined4 *)(puVar22 + 4);
      *(undefined4 *)((long)puStack_2f8 + -0xc) = *(undefined4 *)((long)puVar22 + 0x24);
      puVar19 = puVar22 + 10;
      *(undefined4 *)(puStack_2f8 + -1) = *(undefined4 *)(puVar22 + 5);
      puVar22 = puVar19;
    } while (puVar19 != puVar12);
    if (local_d0[0] != '\0') goto LAB_007e8a20;
  }
                    /* try { // try from 007e9170 to 007e917f has its CatchHandler @ 007e91f0 */
  FUN_0191138c(&local_530,"Attempted to access the value of an uninitialized optional object.");
  local_530 = (undefined8 *)(PTR_DAT_01997908 + 0x10);
                    /* try { // try from 007e9190 to 007e9197 has its CatchHandler @ 007e91ec */
  FUN_006be334(&local_530);
LAB_007e9198:
                    /* try { // try from 007e9198 to 007e91a3 has its CatchHandler @ 007e9318 */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 007e934c  FUN_007e934c  size=152

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e934c(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  FUN_01910b30(param_1 + 0x30);
  plVar1 = *(long **)(param_1 + 0xb0);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 007e938c to 007e938f has its CatchHandler @ 007e93e4 */
    (**(code **)(*plVar1 + 0x30))
              (plVar1,*(long *)(*(long *)(param_1 + 0x60) +
                               (*(ulong *)(param_1 + 0x78) >> 5 & 0x7fffffffffffff8)) +
                      (*(ulong *)(param_1 + 0x78) & 0xff) * 0x10);
  }
  uVar2 = *(long *)(param_1 + 0x78) + _DAT_00410c60;
  *(long *)(param_1 + 0x80) = *(long *)(param_1 + 0x80) + _UNK_00410c68;
  *(ulong *)(param_1 + 0x78) = uVar2;
  if (0x1ff < uVar2) {
    free((void *)**(undefined8 **)(param_1 + 0x60));
    *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + 8;
    *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + -0x100;
  }
  FUN_01910b6c(param_1 + 0x30);
  return;
}


// ==== 007e93f8  FUN_007e93f8  size=8

void FUN_007e93f8(long param_1)

{
  FUN_0083e2bc(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e9400  FUN_007e9400  size=8

void FUN_007e9400(long param_1)

{
  FUN_0084147c(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e9408  FUN_007e9408  size=8

void FUN_007e9408(long param_1)

{
  FUN_00843724(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e9410  FUN_007e9410  size=220

void FUN_007e9410(long param_1,long *param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *local_40;
  undefined4 local_34;
  long *local_28;
  
  FUN_0084395c(*(undefined8 *)(param_1 + 0x88));
  lVar4 = *param_2;
  plVar2 = (long *)FUN_0068b3fc(0x40);
  puVar1 = PTR_DAT_019985f0 + 0x10;
  plVar2[4] = lVar4;
  *(undefined4 *)(plVar2 + 5) = 0x19;
  *plVar2 = (long)puVar1;
  plVar2[6] = 0;
  plVar2[7] = 0;
                    /* try { // try from 007e946c to 007e9477 has its CatchHandler @ 007e9528 */
  local_28 = plVar2;
  FUN_0072e9a8(lVar4,&local_28);
  local_40 = plVar2;
                    /* try { // try from 007e947c to 007e9483 has its CatchHandler @ 007e9508 */
  uVar3 = FUN_0068b3fc(0x18);
  local_28 = (long *)0xa;
  local_34 = 0;
                    /* try { // try from 007e9498 to 007e94ab has its CatchHandler @ 007e94ec */
  FUN_007341e0(uVar3,param_1 + 0xd0,&local_28,&local_40,&local_34);
  lVar4 = *(long *)(param_1 + 0x140);
  *(undefined8 *)(param_1 + 0x140) = uVar3;
  if (lVar4 != 0) {
    FUN_007ea294(param_1 + 0x140);
  }
  plVar2 = local_40;
  local_40 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  return;
}


// ==== 007e9544  FUN_007e9544  size=288

void FUN_007e9544(long param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long *local_38;
  
  lVar6 = *param_2;
  plVar3 = (long *)FUN_0068b3fc(0x40);
  puVar1 = PTR_DAT_019986d8 + 0x10;
  plVar3[4] = lVar6;
  *(undefined4 *)(plVar3 + 5) = 10;
  *plVar3 = (long)puVar1;
  plVar3[6] = 0;
  plVar3[7] = 0;
                    /* try { // try from 007e9594 to 007e959f has its CatchHandler @ 007e96c4 */
  local_38 = plVar3;
  FUN_0072ed50(lVar6,&local_38);
                    /* try { // try from 007e95a0 to 007e95a7 has its CatchHandler @ 007e96a8 */
  puVar4 = (undefined8 *)FUN_0068b3fc(0x18);
                    /* try { // try from 007e95ac to 007e95b3 has its CatchHandler @ 007e9698 */
  plVar5 = (long *)FUN_0068b3fc(0x78);
  *plVar5 = param_1 + 0xd0;
  plVar5[2] = 0;
  plVar5[1] = 0;
  plVar5[4] = 0;
  plVar5[3] = 0;
  *(undefined8 *)((long)plVar5 + 0x2c) = 0;
  *(undefined8 *)((long)plVar5 + 0x24) = 0;
                    /* try { // try from 007e95d0 to 007e95d7 has its CatchHandler @ 007e9680 */
  lVar6 = thunk_FUN_0068b3fc(0x470);
  *(undefined1 *)(lVar6 + 0x10) = 0;
  plVar5[10] = 0;
  plVar5[0xb] = 0;
  plVar5[9] = 0;
  puVar1 = PTR_thunk_FUN_00735568_019986e0;
  *(undefined8 *)(lVar6 + 8) = 2;
  *(undefined1 *)(lVar6 + 0x240) = 0;
  plVar5[7] = lVar6 + 0x10;
  plVar5[8] = 2;
  plVar3[1] = (long)plVar5;
  plVar3[2] = (long)puVar1;
  plVar3[3] = (long)PTR_FUN_019986e8;
                    /* try { // try from 007e9614 to 007e961b has its CatchHandler @ 007e9664 */
  (**(code **)(*plVar3 + 0x10))(plVar3);
  puVar2 = PTR_FUN_019986f8;
  puVar1 = PTR_FUN_019986f0;
  *puVar4 = plVar5;
  puVar4[1] = param_1 + 0xd0;
  *(undefined1 *)(puVar4 + 2) = 0;
  plVar5[0xc] = (long)plVar3;
  plVar5[0xd] = (long)puVar1;
  plVar5[0xe] = (long)puVar2;
  lVar6 = *(long *)(param_1 + 0x138);
  *(undefined8 **)(param_1 + 0x138) = puVar4;
  if (lVar6 != 0) {
    FUN_007ea200(param_1 + 0x138);
  }
  return;
}


// ==== 007e96e0  FUN_007e96e0  size=192

void FUN_007e96e0(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = alStack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  uVar4 = *(undefined8 *)(param_1 + 0x88);
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))();
  }
                    /* try { // try from 007e9744 to 007e9753 has its CatchHandler @ 007e97a0 */
  FUN_00843898(uVar4,alStack_60);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_007e977c;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_007e977c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007e97d8  FUN_007e97d8  size=8

void FUN_007e97d8(long param_1)

{
  FUN_00844098(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e97e0  FUN_007e97e0  size=8

void FUN_007e97e0(long param_1)

{
  FUN_008443f4(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e97e8  FUN_007e97e8  size=8

void FUN_007e97e8(long param_1)

{
  FUN_00844500(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e97f0  FUN_007e97f0  size=8

void FUN_007e97f0(long param_1)

{
  FUN_00843390(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e97f8  FUN_007e97f8  size=8

void FUN_007e97f8(long param_1)

{
  FUN_00844944(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e9800  FUN_007e9800  size=8

void FUN_007e9800(long param_1)

{
  FUN_00844c90(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e9808  FUN_007e9808  size=8

void FUN_007e9808(long param_1)

{
  FUN_00844fdc(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e9810  FUN_007e9810  size=8

void FUN_007e9810(long param_1)

{
  FUN_00845028(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007e9818  FUN_007e9818  size=196

void FUN_007e9818(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = alStack_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_60);
  }
  else {
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2);
  }
  FUN_007ea7bc(alStack_60,param_1 + 0x90);
  if (alStack_60 == local_40) {
    pcVar3 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_007e98b8;
    pcVar3 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar3)();
LAB_007e98b8:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007e98dc  FUN_007e98dc  size=588

undefined4 FUN_007e98dc(long param_1,long *param_2,ulong param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined4 uVar10;
  long *plVar11;
  long lVar12;
  long local_50;
  long lStack_48;
  
  FUN_01910b30(param_1 + 8);
                    /* try { // try from 007e9914 to 007e994b has its CatchHandler @ 007e9b2c */
  iVar3 = (**(code **)(**(long **)(param_1 + 200) + 0x18))();
  if (iVar3 == 0) {
    if ((param_3 & 1) != 0) {
      uVar4 = (**(code **)(**(long **)(param_1 + 200) + 0x20))();
      if ((uVar4 & 1) == 0) {
                    /* try { // try from 007e9b0c to 007e9b27 has its CatchHandler @ 007e9b30 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(mapStage_->freeSpaceInMapStage())",&DAT_0040e0d9,0);
      }
      uVar4 = *(ulong *)(param_1 + 0x80);
      if (10 < uVar4) goto LAB_007e9964;
      goto LAB_007e99a0;
    }
  }
  else {
    uVar4 = *(ulong *)(param_1 + 0x80);
    if (10 < uVar4) {
      if ((param_3 & 1) == 0) goto LAB_007e9a6c;
LAB_007e9964:
      uVar6 = *(long *)(param_1 + 0x78) + 1;
      *(ulong *)(param_1 + 0x78) = uVar6;
      *(ulong *)(param_1 + 0x80) = uVar4 - 1;
      if (0x1ff < uVar6) {
        free((void *)**(undefined8 **)(param_1 + 0x60));
        *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + 8;
        *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + -0x100;
      }
    }
LAB_007e99a0:
    plVar11 = (long *)(param_1 + 0x80);
    lStack_48 = param_2[1];
    local_50 = *param_2;
                    /* try { // try from 007e99b4 to 007e99bb has its CatchHandler @ 007e9b28 */
    uVar4 = (**(code **)(**(long **)(param_1 + 200) + 0x48))(*(long **)(param_1 + 200),&local_50);
    if ((uVar4 & 1) == 0) {
      lVar12 = *(long *)(param_1 + 0x60);
      lVar5 = *(long *)(param_1 + 0x68);
      uVar4 = *(ulong *)(param_1 + 0x78);
      lVar2 = lVar5 - lVar12;
      if (lVar2 == 0) {
        uVar6 = *plVar11 + uVar4;
      }
      else {
        plVar9 = (long *)(lVar12 + (uVar4 >> 5 & 0x7fffffffffffff8));
        uVar6 = *plVar11 + uVar4;
        plVar7 = (long *)(*plVar9 + (uVar4 & 0xff) * 0x10);
        plVar1 = (long *)(*(long *)(lVar12 + (uVar6 >> 8) * 8) + (uVar6 & 0xff) * 0x10);
        plVar8 = plVar7;
        if (plVar7 != plVar1) {
          do {
            if ((*plVar7 == *param_2) && (plVar8 = plVar7, plVar7[1] == param_2[1])) break;
            plVar7 = plVar7 + 2;
            if ((long)plVar7 - *plVar9 == 0x1000) {
              plVar9 = plVar9 + 1;
              plVar7 = (long *)*plVar9;
            }
            plVar8 = plVar1;
          } while (plVar7 != plVar1);
          if (lVar5 == lVar12) {
            if (plVar8 != (long *)0x0) goto LAB_007e9a6c;
            goto LAB_007e9aa0;
          }
        }
        if (plVar8 != (long *)(*(long *)(lVar12 + (uVar6 >> 8) * 8) + (uVar6 & 0xff) * 0x10))
        goto LAB_007e9a6c;
      }
LAB_007e9aa0:
      uVar4 = 0;
      if (lVar2 != 0) {
        uVar4 = lVar2 * 0x20 - 1;
      }
      if (uVar4 == uVar6) {
                    /* try { // try from 007e9ab8 to 007e9abf has its CatchHandler @ 007e9b2c */
        FUN_007ea934(param_1 + 0x58);
        lVar12 = *(long *)(param_1 + 0x60);
        lVar5 = *(long *)(param_1 + 0x68);
        uVar6 = *(long *)(param_1 + 0x78) + *plVar11;
      }
      if (lVar5 == lVar12) {
        plVar7 = (long *)0x0;
      }
      else {
        plVar7 = (long *)(*(long *)(lVar12 + (uVar6 >> 5 & 0x7fffffffffffff8)) +
                         (uVar6 & 0xff) * 0x10);
      }
      lVar12 = *param_2;
      uVar10 = 1;
      plVar7[1] = param_2[1];
      *plVar7 = lVar12;
      *plVar11 = *plVar11 + 1;
      goto LAB_007e9a70;
    }
  }
LAB_007e9a6c:
  uVar10 = 0;
LAB_007e9a70:
  FUN_01910b6c(param_1 + 8);
  return uVar10;
}


// ==== 007e9b44  FUN_007e9b44  size=228

bool FUN_007e9b44(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  FUN_01910b30(param_1 + 8);
                    /* try { // try from 007e9b78 to 007e9baf has its CatchHandler @ 007e9c2c */
  iVar2 = (**(code **)(**(long **)(param_1 + 200) + 0x18))();
  if (iVar2 == 0) {
    if ((param_4 & 1) == 0) {
      if ((PTR_PTR_019998e8[0x10] & 0xf) != 0) {
                    /* try { // try from 007e9bf0 to 007e9c03 has its CatchHandler @ 007e9c28 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019998e8,*(undefined8 *)(PTR_PTR_019998e8 + 8),
                           "Insufficient Space in Map Stage",0x1f);
      }
      bVar1 = false;
      goto LAB_007e9bbc;
    }
    uVar3 = (**(code **)(**(long **)(param_1 + 200) + 0x20))();
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 007e9c0c to 007e9c27 has its CatchHandler @ 007e9c30 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(mapStage_->freeSpaceInMapStage())",&DAT_0040e0d9,0);
    }
  }
  auVar4 = (**(code **)(**(long **)(param_1 + 200) + 0x10))
                     (*(long **)(param_1 + 200),param_2,param_3);
  bVar1 = auVar4._0_8_ != 0 || auVar4._8_8_ != 0;
LAB_007e9bbc:
  FUN_01910b6c(param_1 + 8);
  return bVar1;
}


// ==== 007e9c44  FUN_007e9c44  size=76

uint FUN_007e9c44(long param_1,undefined8 param_2)

{
  uint uVar1;
  
  FUN_01910b30(param_1 + 8);
                    /* try { // try from 007e9c6c to 007e9c73 has its CatchHandler @ 007e9c90 */
  uVar1 = (**(code **)(**(long **)(param_1 + 200) + 0x28))(*(long **)(param_1 + 200),param_2);
  FUN_01910b6c(param_1 + 8);
  return uVar1 & 1;
}


// ==== 007e9ca4  FUN_007e9ca4  size=212

void FUN_007e9ca4(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  code *pcVar4;
  void *__ptr;
  
  puVar1 = PTR_DAT_019998f8;
  lVar3 = param_1[0x28];
  param_1[0x28] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (lVar3 != 0) {
    FUN_007ea294(param_1 + 0x28);
  }
  lVar3 = param_1[0x27];
  param_1[0x27] = 0;
  if (lVar3 != 0) {
    FUN_007ea200(param_1 + 0x27);
  }
  FUN_018f5564(param_1 + 0x20);
  FUN_01910d74(param_1 + 0x1b);
  plVar2 = (long *)param_1[0x19];
  param_1[0x19] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[0x16];
  if (param_1 + 0x12 == plVar2) {
    pcVar4 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_007e9d3c;
    pcVar4 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar4)();
LAB_007e9d3c:
  __ptr = (void *)param_1[0x11];
  param_1[0x11] = 0;
  if (__ptr != (void *)0x0) {
    FUN_007ea05c(__ptr);
    free(__ptr);
  }
  FUN_00750ee8(param_1 + 0xb);
  FUN_01910d74(param_1 + 6);
  FUN_01910d74(param_1 + 1);
  return;
}


// ==== 007e9d78  FUN_007e9d78  size=24

void FUN_007e9d78(void *param_1)

{
  FUN_007e9ca4();
  free(param_1);
  return;
}


// ==== 007e9d90  FUN_007e9d90  size=276

void FUN_007e9d90(undefined8 param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong extraout_x16;
  ulong uVar10;
  char *local_28;
  char *local_20;
  undefined8 local_18;
  
  local_28 = (char *)0x0;
  local_20 = (char *)0x0;
  local_18 = 0;
                    /* try { // try from 007e9da4 to 007e9daf has its CatchHandler @ 007e9ea4 */
  FUN_007b3dd0(param_1,&local_28,0xffffffff);
  if (local_28 == (char *)0x0) {
    return;
  }
  if ((long)local_20 - (long)local_28 != 0) {
    uVar6 = ((long)local_20 - (long)local_28) - 0x80U >> 7;
    if (uVar6 != 0) {
      uVar6 = uVar6 + 1;
      uVar7 = uVar6 & 0x3fffffffffffffe;
      pcVar8 = local_20 + -0x80;
      pcVar5 = local_28;
      uVar9 = uVar7;
      uVar10 = extraout_x16;
      do {
        cVar2 = *pcVar8;
        if (cVar2 != '\0') {
          uVar10 = (ulong)(byte)pcVar8[0x30];
        }
        cVar3 = pcVar8[-0x80];
        if (cVar3 != '\0') {
          pcVar5 = (char *)(ulong)(byte)pcVar8[-0x50];
        }
        bVar4 = ((ulong)pcVar5 & 0xff) != 0;
        pcVar5 = (char *)(ulong)bVar4;
        if ((cVar2 != '\0') && ((uVar10 & 0xff) != 0)) {
          pcVar8[0x30] = '\0';
        }
        uVar1 = (uint)(cVar3 != '\0' && bVar4);
        uVar10 = (ulong)uVar1;
        if (uVar1 != 0) {
          pcVar8[-0x50] = '\0';
        }
        if (cVar2 != '\0') {
          *pcVar8 = '\0';
        }
        if (cVar3 != '\0') {
          pcVar8[-0x80] = '\0';
        }
        uVar9 = uVar9 - 2;
        pcVar8 = pcVar8 + -0x100;
      } while (uVar9 != 0);
      local_20 = local_20 + uVar7 * -0x80;
      if (uVar6 == uVar7) goto LAB_007e9e5c;
    }
    do {
      pcVar5 = local_20 + -0x80;
      if (*pcVar5 != '\0') {
        if (local_20[-0x50] != '\0') {
          local_20[-0x50] = '\0';
        }
        local_20[-0x80] = '\0';
      }
      local_20 = pcVar5;
    } while (local_28 != pcVar5);
  }
LAB_007e9e5c:
  local_20 = local_28;
  free(local_28);
  return;
}


// ==== 007e9f98  FUN_007e9f98  size=60

undefined1  [16] FUN_007e9f98(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x88);
  lVar1 = lVar3 + 0xd88;
  FUN_01910b30(lVar1);
  auVar2 = *(undefined1 (*) [16])(lVar3 + 0xd78);
  FUN_01910b6c(lVar1);
  return auVar2;
}


// ==== 007e9fd4  FUN_007e9fd4  size=40

undefined8 FUN_007e9fd4(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x88) + 0xd88;
  FUN_01910b30(lVar1);
  FUN_01910b6c(lVar1);
  return 0;
}


// ==== 007e9ffc  FUN_007e9ffc  size=56

void FUN_007e9ffc(long param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)(param_1 + 0x88);
  FUN_01910b30(lVar1 + 0xd88);
  uVar2 = *param_3;
  *(undefined8 *)(lVar1 + 0xd80) = param_3[1];
  *(undefined8 *)(lVar1 + 0xd78) = uVar2;
  FUN_01910b6c(lVar1 + 0xd88);
  return;
}


// ==== 007ea034  FUN_007ea034  size=32

void FUN_007ea034(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","synchronizeMap is not implemented.",0x22);
}


// ==== 007ea054  FUN_007ea054  size=8

void FUN_007ea054(long param_1)

{
  FUN_00841520(*(undefined8 *)(param_1 + 0x88));
  return;
}


// ==== 007ea05c  FUN_007ea05c  size=420

void FUN_007ea05c(long *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  code *pcVar5;
  void *pvVar6;
  
  plVar2 = (long *)param_1[0x1ba];
  *param_1 = (long)(PTR_DAT_019982d8 + 0x10);
  if (param_1 + 0x1b6 == plVar2) {
    pcVar5 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_007ea0a4;
    pcVar5 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar5)();
LAB_007ea0a4:
  FUN_01910d74(param_1 + 0x1b1);
  pvVar3 = (void *)param_1[0x1ac];
  if (pvVar3 != (void *)0x0) {
    param_1[0x1ad] = (long)pvVar3;
    free(pvVar3);
  }
  puVar1 = (undefined8 *)param_1[0x1a8];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)param_1[0x1a6];
  param_1[0x1a6] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((char)param_1[0x52] != '\0') {
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  pvVar3 = (void *)param_1[0x49];
  if (pvVar3 != (void *)0x0) {
    param_1[0x4a] = (long)pvVar3;
    free(pvVar3);
  }
  FUN_006f5094(param_1 + 0x20);
  puVar1 = (undefined8 *)param_1[0x1d];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar3 = (void *)puVar1[3];
    pvVar6 = (void *)*puVar1;
    if (pvVar3 != (void *)0x0) {
      puVar1[4] = pvVar3;
      free(pvVar3);
    }
    free(puVar1);
    puVar1 = (undefined8 *)pvVar6;
  }
  pvVar3 = (void *)param_1[0x1b];
  param_1[0x1b] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar1 = (undefined8 *)param_1[0x18];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar3 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)param_1[0x16];
  param_1[0x16] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  lVar4 = param_1[0x15];
  param_1[0x15] = 0;
  if (lVar4 != 0) {
    FUN_006f5b58();
  }
  lVar4 = param_1[0x14];
  param_1[0x14] = 0;
  if (lVar4 != 0) {
    FUN_006f5c1c();
  }
  lVar4 = param_1[0x13];
  param_1[0x13] = 0;
  if (lVar4 != 0) {
    FUN_006f5d08();
  }
  lVar4 = param_1[0x12];
  param_1[0x12] = 0;
  if (lVar4 != 0) {
    FUN_006f5df4();
  }
  lVar4 = param_1[0x11];
  param_1[0x11] = 0;
  if (lVar4 != 0) {
    FUN_006f5ee0();
  }
  lVar4 = param_1[0x10];
  param_1[0x10] = 0;
  if (lVar4 != 0) {
    FUN_006f5fcc();
  }
  FUN_018f5564(param_1 + 9);
  FUN_01910d74(param_1 + 4);
  return;
}


// ==== 007ea200  FUN_007ea200  size=124

void FUN_007ea200(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 007ea218 to 007ea21b has its CatchHandler @ 007ea280 */
    FUN_017660a4(param_2 + 1,*(undefined1 *)(param_2 + 2));
    __ptr = (void *)*param_2;
    *param_2 = 0;
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 0x60) != 0) {
        *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 007ea238 to 007ea23b has its CatchHandler @ 007ea27c */
        (**(code **)((long)__ptr + 0x70))();
      }
      lVar1 = *(long *)((long)__ptr + 0x38);
      *(undefined8 *)((long)__ptr + 0x38) = 0;
      if (lVar1 != 0) {
        free((void *)(lVar1 + -0x10));
      }
      FUN_01910d74((long)__ptr + 0xc);
      free(__ptr);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 007ea294  FUN_007ea294  size=124

void FUN_007ea294(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  void *__ptr;
  
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 007ea2ac to 007ea2af has its CatchHandler @ 007ea314 */
    FUN_017660a4(param_2 + 1,*(undefined1 *)(param_2 + 2));
    __ptr = (void *)*param_2;
    *param_2 = 0;
    if (__ptr != (void *)0x0) {
      if (*(long *)((long)__ptr + 0x60) != 0) {
        *(undefined8 *)((long)__ptr + 0x60) = 0;
                    /* try { // try from 007ea2cc to 007ea2cf has its CatchHandler @ 007ea310 */
        (**(code **)((long)__ptr + 0x70))();
      }
      lVar1 = *(long *)((long)__ptr + 0x38);
      *(undefined8 *)((long)__ptr + 0x38) = 0;
      if (lVar1 != 0) {
        free((void *)(lVar1 + -8));
      }
      FUN_01910d74((long)__ptr + 0xc);
      free(__ptr);
    }
    free(param_2);
    return;
  }
  return;
}


// ==== 007ea328  FUN_007ea328  size=352

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007ea328(long *param_1)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  void *__ptr;
  
  pvVar4 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar10 = (long)__ptr - (long)pvVar4 >> 4;
  uVar2 = lVar10 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar11 = param_1[2] - (long)pvVar4 >> 4;
  uVar12 = lVar11 * -0x6666666666666666;
  if (uVar2 <= uVar12) {
    uVar2 = uVar12;
  }
  if (0x199999999999998 < (ulong)(lVar11 * -0x3333333333333333)) {
    uVar2 = 0x333333333333333;
  }
  if (uVar2 == 0) {
    lVar11 = 0;
  }
  else {
    if (0x333333333333333 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar11 = FUN_0068b3fc(uVar2 * 0x50);
  }
  uVar7 = _UNK_00415c78;
  uVar6 = _DAT_00415c70;
  uVar5 = _UNK_004137b8;
  uVar13 = _DAT_004137b0;
  puVar8 = (undefined8 *)(lVar11 + lVar10 * 0x10);
  puVar3 = puVar8 + 10;
  puVar8[3] = 0;
  puVar8[2] = 0;
  puVar8[5] = 0;
  puVar8[4] = 0;
  puVar8[7] = uVar7;
  puVar8[6] = uVar6;
  puVar8[9] = 0;
  puVar8[8] = 0;
  puVar8[1] = 0;
  *puVar8 = 0;
  *(undefined8 *)((long)puVar8 + 0x24) = uVar5;
  *(undefined8 *)((long)puVar8 + 0x1c) = uVar13;
  puVar8[8] = 0;
  *(undefined4 *)(puVar8 + 9) = 0;
  puVar9 = puVar8;
  if (__ptr != pvVar4) {
    do {
      uVar13 = *(undefined8 *)((long)__ptr + -0x50);
      puVar9[-9] = *(undefined8 *)((long)__ptr + -0x48);
      puVar9[-10] = uVar13;
      uVar13 = *(undefined8 *)((long)__ptr + -0x40);
      puVar9[-7] = *(undefined8 *)((long)__ptr + -0x38);
      puVar9[-8] = uVar13;
      uVar13 = *(undefined8 *)((long)__ptr + -0x30);
      *(undefined4 *)(puVar9 + -5) = *(undefined4 *)((long)__ptr + -0x28);
      puVar9[-6] = uVar13;
      uVar13 = *(undefined8 *)((long)__ptr + -0x20);
      puVar9[-3] = *(undefined8 *)((long)__ptr + -0x18);
      puVar9[-4] = uVar13;
      puVar1 = (undefined4 *)((long)__ptr + -8);
      uVar13 = *(undefined8 *)((long)__ptr + -0x10);
      __ptr = (void *)((long)__ptr + -0x50);
      *(undefined4 *)(puVar9 + -1) = *puVar1;
      puVar8 = puVar9 + -10;
      puVar9[-2] = uVar13;
      puVar9 = puVar8;
    } while (pvVar4 != __ptr);
    __ptr = (void *)*param_1;
  }
  *param_1 = (long)puVar8;
  param_1[1] = (long)puVar3;
  param_1[2] = lVar11 + uVar2 * 0x50;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 007ea488  FUN_007ea488  size=292

uint FUN_007ea488(long param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 007ea4b8 to 007ea4cb has its CatchHandler @ 007ea5b0 */
    uVar3 = FUN_0084afe8();
    uVar4 = (uint)uVar3;
    FUN_007ea5c4(param_1,param_2);
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar4 = uVar4 | 2;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
    }
    uVar6 = (uint)((ulong)uVar3 >> 8) & 0xffffff;
  }
  else {
                    /* try { // try from 007ea4e4 to 007ea573 has its CatchHandler @ 007ea5ac */
    uVar3 = FUN_0084afe8();
    iVar2 = *(int *)(param_1 + 8);
    uVar6 = (uint)((ulong)uVar3 >> 8);
    uVar4 = (uint)uVar3;
    if (iVar2 == 0) {
      uVar5 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar5) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_007ea6d0(*(long *)(param_1 + 0x38) + (uVar5 - uVar1) * 0x230,param_2);
    }
    else if (iVar2 == 1) {
      uVar1 = 0;
      if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
        uVar1 = *(ulong *)(param_1 + 0x40);
      }
      FUN_007ea6d0(*(long *)(param_1 + 0x38) + (*(ulong *)(param_1 + 0x48) - uVar1) * 0x230,param_2)
      ;
      uVar1 = *(long *)(param_1 + 0x48) + 1;
      uVar5 = 0;
      if (*(ulong *)(param_1 + 0x40) <= uVar1) {
        uVar5 = *(ulong *)(param_1 + 0x40);
      }
      *(ulong *)(param_1 + 0x48) = uVar1 - uVar5;
    }
    else if (iVar2 == 2) {
      uVar4 = uVar4 | 1;
    }
  }
  FUN_01910b6c(param_1 + 0xc);
  return uVar4 & 0xff | uVar6 << 8;
}


// ==== 007ea5c4  FUN_007ea5c4  size=236

void FUN_007ea5c4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar4 = *(long *)(param_1 + 0x38);
  uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
  *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
  uVar2 = 0;
  if (*(ulong *)(param_1 + 0x40) <= uVar1) {
    uVar2 = *(ulong *)(param_1 + 0x40);
  }
  lVar6 = uVar1 - uVar2;
  puVar7 = (undefined8 *)(lVar4 + lVar6 * 0x230);
  *puVar7 = 0;
  puVar7[2] = 0;
  puVar7[1] = 0;
  *puVar7 = *param_2;
  puVar7[1] = param_2[1];
  puVar7[2] = param_2[2];
  uVar5 = param_2[4];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  puVar7[5] = param_2[5];
  puVar7[4] = uVar5;
  uVar5 = param_2[6];
  *(undefined4 *)(puVar7 + 7) = *(undefined4 *)(param_2 + 7);
  puVar7[6] = uVar5;
                    /* try { // try from 007ea64c to 007ea64f has its CatchHandler @ 007ea6b0 */
  FUN_0072e1b0(puVar7 + 8,param_2 + 8);
  uVar9 = param_2[0x38];
  uVar8 = param_2[0x3b];
  uVar5 = param_2[0x3a];
  lVar4 = lVar4 + lVar6 * 0x230;
  *(undefined8 *)(lVar4 + 0x1c8) = param_2[0x39];
  *(undefined8 *)(lVar4 + 0x1c0) = uVar9;
  *(undefined8 *)(lVar4 + 0x1d8) = uVar8;
  *(undefined8 *)(lVar4 + 0x1d0) = uVar5;
  uVar3 = *(undefined1 *)(param_2 + 0x3c);
  *(undefined8 *)(lVar4 + 0x1f0) = 0;
  *(undefined8 *)(lVar4 + 0x1f8) = 0;
  *(undefined8 *)(lVar4 + 0x1e8) = 0;
  *(undefined1 *)(lVar4 + 0x1e0) = uVar3;
  *(undefined8 *)(lVar4 + 0x1e8) = param_2[0x3d];
  *(undefined8 *)(lVar4 + 0x1f0) = param_2[0x3e];
  *(undefined8 *)(lVar4 + 0x1f8) = param_2[0x3f];
  uVar5 = param_2[0x40];
  uVar9 = param_2[0x43];
  uVar8 = param_2[0x42];
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  param_2[0x3f] = 0;
  *(undefined8 *)(lVar4 + 0x208) = param_2[0x41];
  *(undefined8 *)(lVar4 + 0x200) = uVar5;
  *(undefined8 *)(lVar4 + 0x218) = uVar9;
  *(undefined8 *)(lVar4 + 0x210) = uVar8;
  uVar5 = param_2[0x44];
  *(undefined8 *)(lVar4 + 0x228) = param_2[0x45];
  *(undefined8 *)(lVar4 + 0x220) = uVar5;
  return;
}


// ==== 007ea6d0  FUN_007ea6d0  size=236

undefined8 * FUN_007ea6d0(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  uVar2 = param_2[4];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_1[5] = param_2[5];
  param_1[4] = uVar2;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  FUN_007e0c54(param_1 + 8,param_2 + 8);
  uVar2 = param_2[0x38];
  uVar4 = param_2[0x3b];
  uVar3 = param_2[0x3a];
  pvVar1 = (void *)param_1[0x3d];
  param_1[0x39] = param_2[0x39];
  param_1[0x38] = uVar2;
  param_1[0x3b] = uVar4;
  param_1[0x3a] = uVar3;
  *(undefined1 *)(param_1 + 0x3c) = *(undefined1 *)(param_2 + 0x3c);
  if (pvVar1 != (void *)0x0) {
    param_1[0x3e] = pvVar1;
    free(pvVar1);
    param_1[0x3d] = 0;
    param_1[0x3e] = 0;
    param_1[0x3f] = 0;
  }
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  param_2[0x3f] = 0;
  uVar4 = param_2[0x40];
  uVar3 = param_2[0x43];
  uVar2 = param_2[0x42];
  param_1[0x41] = param_2[0x41];
  param_1[0x40] = uVar4;
  param_1[0x43] = uVar3;
  param_1[0x42] = uVar2;
  uVar2 = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x44] = uVar2;
  return param_1;
}


// ==== 007ea7bc  FUN_007ea7bc  size=368

void FUN_007ea7bc(long *param_1,long *param_2)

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
                    /* try { // try from 007ea8a8 to 007ea8af has its CatchHandler @ 007ea92c */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_50);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 007ea8d0 to 007ea8d7 has its CatchHandler @ 007ea92c */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 007ea8f8 to 007ea903 has its CatchHandler @ 007ea92c */
        (**(code **)(local_50[0] + 0x18))(local_50,param_2);
        (**(code **)(local_50[0] + 0x20))(local_50);
      }
      else {
                    /* try { // try from 007ea82c to 007ea833 has its CatchHandler @ 007ea930 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_007ea814;
    }
    plVar3 = (long *)param_2[4];
    if (param_2 != plVar3) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
      goto LAB_007ea814;
    }
                    /* try { // try from 007ea858 to 007ea863 has its CatchHandler @ 007ea930 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_007ea814:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007ea934  FUN_007ea934  size=416

void FUN_007ea934(long *param_1)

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
  
  if ((ulong)param_1[4] < 0x100) {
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
                    /* try { // try from 007eaa08 to 007eaa0f has its CatchHandler @ 007eaae4 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 007eaa18 to 007eaa23 has its CatchHandler @ 007eaad4 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 007eaa40 to 007eaa4b has its CatchHandler @ 007eaae8 */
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
    param_1[4] = param_1[4] - 0x100;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 007eac0c  FUN_007eac0c  size=840

void FUN_007eac0c(long *param_1,long param_2,long *param_3,long *param_4,long *param_5,long *param_6
                 ,long *param_7,long param_8)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  bool bVar6;
  long lVar7;
  ulong uVar8;
  size_t *psVar9;
  size_t *psVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  
  *param_1 = (long)(PTR_DAT_01999928 + 0x10);
  param_1[1] = param_2;
  lVar13 = *param_3;
  lVar12 = param_3[3];
  lVar7 = param_3[2];
  param_1[3] = param_3[1];
  param_1[2] = lVar13;
  param_1[5] = lVar12;
  param_1[4] = lVar7;
  lVar13 = param_3[8];
  lVar12 = param_3[0xb];
  lVar7 = param_3[10];
  lVar18 = param_3[5];
  lVar17 = param_3[4];
  lVar15 = param_3[7];
  lVar14 = param_3[6];
  param_1[0xb] = param_3[9];
  param_1[10] = lVar13;
  param_1[0xd] = lVar12;
  param_1[0xc] = lVar7;
  param_1[7] = lVar18;
  param_1[6] = lVar17;
  param_1[9] = lVar15;
  param_1[8] = lVar14;
  lVar13 = param_3[0x10];
  lVar12 = param_3[0x13];
  lVar7 = param_3[0x12];
  lVar18 = param_3[0xd];
  lVar17 = param_3[0xc];
  lVar15 = param_3[0xf];
  lVar14 = param_3[0xe];
  param_1[0x13] = param_3[0x11];
  param_1[0x12] = lVar13;
  param_1[0x15] = lVar12;
  param_1[0x14] = lVar7;
  param_1[0xf] = lVar18;
  param_1[0xe] = lVar17;
  param_1[0x11] = lVar15;
  param_1[0x10] = lVar14;
  lVar13 = param_3[0x18];
  lVar12 = param_3[0x1b];
  lVar7 = param_3[0x1a];
  lVar18 = param_3[0x15];
  lVar17 = param_3[0x14];
  lVar15 = param_3[0x17];
  lVar14 = param_3[0x16];
  param_1[0x1b] = param_3[0x19];
  param_1[0x1a] = lVar13;
  param_1[0x1d] = lVar12;
  param_1[0x1c] = lVar7;
  param_1[0x17] = lVar18;
  param_1[0x16] = lVar17;
  param_1[0x19] = lVar15;
  param_1[0x18] = lVar14;
  uVar11 = *(undefined8 *)((long)param_3 + 0xec);
  lVar12 = param_3[0x1d];
  lVar7 = param_3[0x1c];
  *(undefined8 *)((long)param_1 + 0x104) = *(undefined8 *)((long)param_3 + 0xf4);
  *(undefined8 *)((long)param_1 + 0xfc) = uVar11;
  param_1[0x1f] = lVar12;
  param_1[0x1e] = lVar7;
  param_1[0x23] = 0;
  param_1[0x23] = param_3[0x21];
  memcpy(param_1 + 0x22,param_3 + 0x20,param_3[0x21]);
  lVar13 = param_3[0x22];
  lVar12 = param_3[0x25];
  lVar7 = param_3[0x24];
  uVar16 = *(undefined8 *)((long)param_3 + 0x134);
  uVar11 = *(undefined8 *)((long)param_3 + 300);
  param_1[0x25] = param_3[0x23];
  param_1[0x24] = lVar13;
  param_1[0x27] = lVar12;
  param_1[0x26] = lVar7;
  *(undefined8 *)((long)param_1 + 0x144) = uVar16;
  *(undefined8 *)((long)param_1 + 0x13c) = uVar11;
  param_1[0x30] = 0;
  param_1[0x30] = param_3[0x2e];
  if (param_3[0x2e] != 0) {
    uVar8 = 0;
    psVar9 = (size_t *)(param_3 + 0x29);
    psVar10 = (size_t *)(param_1 + 0x2b);
    do {
      *psVar10 = 0;
      *psVar10 = *psVar9;
      memcpy(psVar10 + -1,psVar9 + -1,*psVar9);
      uVar8 = uVar8 + 1;
      psVar9 = psVar9 + 2;
      psVar10 = psVar10 + 2;
    } while (uVar8 < (ulong)param_3[0x2e]);
  }
  param_1[0x31] = param_3[0x2f];
  lVar7 = param_3[0x34];
  lVar13 = param_3[0x37];
  lVar12 = param_3[0x36];
  lVar15 = param_3[0x31];
  lVar14 = param_3[0x30];
  lVar18 = param_3[0x33];
  lVar17 = param_3[0x32];
  param_1[0x37] = param_3[0x35];
  param_1[0x36] = lVar7;
  param_1[0x39] = lVar13;
  param_1[0x38] = lVar12;
  param_1[0x33] = lVar15;
  param_1[0x32] = lVar14;
  param_1[0x35] = lVar18;
  param_1[0x34] = lVar17;
  lVar17 = param_3[0x3b];
  lVar15 = param_3[0x3a];
  lVar12 = param_3[0x3d];
  lVar7 = param_3[0x3c];
  uVar11 = *(undefined8 *)((long)param_3 + 0x1e9);
  lVar14 = param_3[0x39];
  lVar13 = param_3[0x38];
  *(undefined8 *)((long)param_1 + 0x201) = *(undefined8 *)((long)param_3 + 0x1f1);
  *(undefined8 *)((long)param_1 + 0x1f9) = uVar11;
  param_1[0x3d] = lVar17;
  param_1[0x3c] = lVar15;
  param_1[0x3f] = lVar12;
  param_1[0x3e] = lVar7;
  param_1[0x3b] = lVar14;
  param_1[0x3a] = lVar13;
  lVar14 = param_4[9];
  lVar13 = param_4[8];
  lVar12 = param_4[0xb];
  lVar7 = param_4[10];
  uVar11 = *(undefined8 *)((long)param_4 + 0x5c);
  lVar17 = param_4[7];
  lVar15 = param_4[6];
  *(undefined8 *)((long)param_1 + 0x274) = *(undefined8 *)((long)param_4 + 100);
  *(undefined8 *)((long)param_1 + 0x26c) = uVar11;
  param_1[0x4b] = lVar14;
  param_1[0x4a] = lVar13;
  param_1[0x4d] = lVar12;
  param_1[0x4c] = lVar7;
  param_1[0x49] = lVar17;
  param_1[0x48] = lVar15;
  puVar5 = PTR_DAT_01999930;
  lVar15 = param_4[2];
  lVar12 = param_4[5];
  lVar7 = param_4[4];
  lVar14 = param_4[1];
  lVar13 = *param_4;
  param_1[0x45] = param_4[3];
  param_1[0x44] = lVar15;
  param_1[0x47] = lVar12;
  param_1[0x46] = lVar7;
  param_1[0x43] = lVar14;
  param_1[0x42] = lVar13;
  lVar12 = param_3[0x3c];
  lVar7 = param_3[0x3b];
  lVar14 = param_3[0x3e];
  lVar13 = param_3[0x3d];
  lVar17 = param_3[0x38];
  lVar15 = param_3[0x37];
  lVar19 = param_3[0x3a];
  lVar18 = param_3[0x39];
  param_1[0x50] = (long)(puVar5 + 0x10);
  param_1[0x58] = lVar14;
  param_1[0x57] = lVar13;
  param_1[0x56] = lVar12;
  param_1[0x55] = lVar7;
  param_1[0x54] = lVar19;
  param_1[0x53] = lVar18;
  param_1[0x52] = lVar17;
  param_1[0x51] = lVar15;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  lVar7 = *param_5;
  *param_5 = 0;
  param_1[0x5c] = lVar7;
                    /* try { // try from 007eadf4 to 007eadfb has its CatchHandler @ 007eb178 */
  FUN_016f22d8(param_1 + 0x5d,(int)param_3[0x1e]);
  param_1[0x67] = 0;
  lVar7 = *param_6;
  *param_6 = 0;
  param_1[0x68] = lVar7;
  lVar7 = *param_7;
  *param_7 = 0;
  param_1[0x69] = lVar7;
  iVar2 = (int)param_3[0x1e];
  uVar3 = *(uint *)((long)param_3 + 0xf4);
                    /* try { // try from 007eae28 to 007eae33 has its CatchHandler @ 007eb0a0 */
  FUN_007ef0f8(param_1 + 0x6a,(long)(int)uVar3,(long)iVar2);
  if ((0 < (int)uVar3) && (0 < iVar2)) {
    uVar8 = 0;
    iVar4 = iVar2;
    do {
      do {
        lVar7 = uVar8 * 8;
        iVar4 = iVar4 + -1;
        puVar1 = (undefined8 *)
                 (param_1[0x6a] +
                 (*(long *)(param_1[0x6d] + lVar7) + *(long *)(param_1[0x70] + lVar7)) * 0x20);
        puVar1[1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        *(long *)(param_1[0x6d] + lVar7) = *(long *)(param_1[0x6d] + lVar7) + 1;
      } while (iVar4 != 0);
      uVar8 = uVar8 + 1;
      iVar4 = iVar2;
    } while (uVar8 != uVar3);
  }
  puVar5 = PTR_DAT_01999938;
  param_1[0x74] = param_8;
  param_1[0x81] = 0;
  param_1[0x8e] = 0;
  param_1[0x90] = 0;
  param_1[0xc5] = 0;
  param_1[0xfa] = 0;
  param_1[0xfd] = 0;
  param_1[0x100] = 0;
  param_1[0x103] = 0;
  param_1[0x105] = 0;
  param_1[0x10e] = 0;
  param_1[0x117] = 0;
  param_1[0x73] = (long)(puVar5 + 0x10);
  bVar6 = 2 < (*(uint *)(PTR_PTR_01999918 + 0x10) & 0xf);
  if (param_1[0x69] == 0) {
    if (bVar6) {
                    /* try { // try from 007eaf20 to 007eaf33 has its CatchHandler @ 007eaf54 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01999918,*(undefined8 *)(PTR_PTR_01999918 + 8),
                         "Using the same descriptor extractor for Initialization and Tracking.",0x44
                        );
    }
  }
  else if (bVar6) {
                    /* try { // try from 007eaf00 to 007eaf13 has its CatchHandler @ 007eaf58 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01999918,*(undefined8 *)(PTR_PTR_01999918 + 8),
                       "Using different descriptor extractors for Initialization and Tracking.",0x46
                      );
  }
  return;
}


// ==== 007eb270  FUN_007eb270  size=172

void FUN_007eb270(long param_1)

{
  void *pvVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar2 = *(long *)(param_1 + 200);
  *(undefined8 *)(param_1 + 0x480) = 0;
  *(undefined8 *)(param_1 + 0x470) = 0;
  *(undefined8 *)(param_1 + 0x458) = 0;
  *(undefined8 *)(param_1 + 0x440) = 0;
  *(undefined8 *)(param_1 + 0x428) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(param_1 + lVar2 * 0x18 + 0x58);
    do {
      pvVar1 = (void *)puVar3[-1];
      if (pvVar1 != (void *)0x0) {
        *puVar3 = pvVar1;
        free(pvVar1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + -3;
    } while (lVar2 != 0);
  }
  lVar2 = *(long *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 200) = 0;
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(param_1 + lVar2 * 0x18);
    do {
      pvVar1 = (void *)puVar3[-3];
      if (pvVar1 != (void *)0x0) {
        puVar3[-2] = pvVar1;
        free(pvVar1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + -3;
    } while (lVar2 != 0);
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  return;
}


// ==== 007eb31c  FUN_007eb31c  size=120

void FUN_007eb31c(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  void *__ptr;
  
  pvVar1 = (void *)param_1[4];
  if (pvVar1 != (void *)param_1[3]) {
    lVar2 = 0;
    pvVar1 = (void *)param_1[3];
    do {
      *(undefined8 *)((long)pvVar1 + lVar2 * 8) = 0;
      pvVar1 = (void *)param_1[3];
      lVar2 = lVar2 + 1;
    } while (lVar2 != param_1[4] - (long)pvVar1 >> 3);
  }
  __ptr = (void *)param_1[6];
  if (__ptr != (void *)0x0) {
    param_1[7] = __ptr;
    free(__ptr);
    pvVar1 = (void *)param_1[3];
  }
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 007eb394  FUN_007eb394  size=32

void FUN_007eb394(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  *param_1 = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007eb3ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  return;
}


// ==== 007eb3b4  FUN_007eb3b4  size=56

void FUN_007eb3b4(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)*param_1;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
                    /* WARNING: Could not recover jumptable at 0x007eb3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    return;
  }
  return;
}


// ==== 007eb3ec  FUN_007eb3ec  size=72

void FUN_007eb3ec(long *param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = (long)pvVar1;
    free(pvVar1);
  }
  lVar2 = *param_1;
  if (lVar2 != 0) {
    param_1[1] = lVar2;
    free(*(void **)(lVar2 + -8));
    return;
  }
  return;
}


// ==== 007eb434  FUN_007eb434  size=136

void FUN_007eb434(long *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *__ptr_00;
  void *pvVar2;
  
  __ptr_00 = (void *)param_1[9];
  *param_1 = (long)(PTR_DAT_01999930 + 0x10);
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)param_1[10];
  if ((void *)param_1[10] == __ptr_00) {
    param_1[10] = (long)__ptr_00;
    free(__ptr_00);
    return;
  }
  do {
    __ptr = *(void **)((long)pvVar1 + -0x20);
    pvVar2 = (void *)((long)pvVar1 + -0x30);
    if (__ptr != (void *)0x0) {
      *(void **)((long)pvVar1 + -0x18) = __ptr;
      free(__ptr);
    }
    pvVar1 = pvVar2;
  } while (__ptr_00 != pvVar2);
  param_1[10] = (long)__ptr_00;
  free((void *)param_1[9]);
  return;
}


// ==== 007eb4bc  FUN_007eb4bc  size=704

void FUN_007eb4bc(long *param_1)

{
  void *pvVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  void *pvVar10;
  
  *param_1 = (long)(PTR_DAT_01999928 + 0x10);
  if (param_1[0x67] != 0) {
                    /* try { // try from 007eb4e8 to 007eb4eb has its CatchHandler @ 007eb77c */
    FUN_018f59c8();
  }
  lVar9 = param_1[0x8e];
  param_1[0x117] = 0;
  param_1[0x10e] = 0;
  param_1[0x105] = 0;
  param_1[0x103] = 0;
  param_1[0x100] = 0;
  param_1[0xfd] = 0;
  param_1[0xfa] = 0;
  param_1[0xc5] = 0;
  param_1[0x90] = 0;
  if (lVar9 != 0) {
    plVar2 = param_1 + lVar9 * 3 + 0x80;
    do {
      pvVar1 = (void *)plVar2[-1];
      if (pvVar1 != (void *)0x0) {
        *plVar2 = (long)pvVar1;
        free(pvVar1);
      }
      lVar9 = lVar9 + -1;
      plVar2 = plVar2 + -3;
    } while (lVar9 != 0);
  }
  lVar9 = param_1[0x81];
  param_1[0x8e] = 0;
  if (lVar9 != 0) {
    plVar2 = param_1 + lVar9 * 3 + 0x73;
    do {
      pvVar1 = (void *)plVar2[-1];
      if (pvVar1 != (void *)0x0) {
        *plVar2 = (long)pvVar1;
        free(pvVar1);
      }
      lVar9 = lVar9 + -1;
      plVar2 = plVar2 + -3;
    } while (lVar9 != 0);
  }
  pvVar1 = (void *)param_1[0x6e];
  param_1[0x81] = 0;
  if (pvVar1 != (void *)param_1[0x6d]) {
    lVar9 = 0;
    pvVar1 = (void *)param_1[0x6d];
    do {
      *(undefined8 *)((long)pvVar1 + lVar9 * 8) = 0;
      pvVar1 = (void *)param_1[0x6d];
      lVar9 = lVar9 + 1;
    } while (lVar9 != param_1[0x6e] - (long)pvVar1 >> 3);
  }
  pvVar3 = (void *)param_1[0x70];
  if (pvVar3 != (void *)0x0) {
    param_1[0x71] = (long)pvVar3;
    free(pvVar3);
    pvVar1 = (void *)param_1[0x6d];
  }
  if (pvVar1 != (void *)0x0) {
    param_1[0x6e] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x6a];
  if (pvVar1 != (void *)0x0) {
    param_1[0x6b] = (long)pvVar1;
    free(pvVar1);
  }
  plVar2 = (long *)param_1[0x69];
  param_1[0x69] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x20))();
  }
  plVar2 = (long *)param_1[0x68];
  param_1[0x68] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x20))();
  }
  plVar2 = (long *)param_1[0x67];
  if ((plVar2 != (long *)0x0) && (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar9 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  pvVar1 = (void *)param_1[99];
  if (pvVar1 != (void *)0x0) {
    param_1[100] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x60];
  if (pvVar1 != (void *)0x0) {
    param_1[0x61] = (long)pvVar1;
    free(pvVar1);
  }
  lVar9 = param_1[0x5d];
  if (lVar9 != 0) {
    param_1[0x5e] = lVar9;
    free(*(void **)(lVar9 + -8));
  }
  plVar2 = (long *)param_1[0x5c];
  param_1[0x5c] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar1 = (void *)param_1[0x59];
  param_1[0x50] = (long)(PTR_DAT_01999930 + 0x10);
  if (pvVar1 != (void *)0x0) {
    pvVar3 = pvVar1;
    pvVar4 = (void *)param_1[0x5a];
    if ((void *)param_1[0x5a] != pvVar1) {
      do {
        pvVar3 = *(void **)((long)pvVar4 + -0x20);
        pvVar10 = (void *)((long)pvVar4 + -0x30);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar4 + -0x18) = pvVar3;
          free(pvVar3);
        }
        pvVar4 = pvVar10;
      } while (pvVar1 != pvVar10);
      pvVar3 = (void *)param_1[0x59];
    }
    param_1[0x5a] = (long)pvVar1;
    free(pvVar3);
  }
  uVar5 = param_1[0x30];
  if (uVar5 != 0) {
    if (uVar5 == 1) {
      uVar6 = 0;
    }
    else {
      uVar7 = 0;
      uVar6 = uVar5 & 0xfffffffffffffffe;
      plVar2 = param_1 + uVar5 * 2 + 0x29;
      do {
        uVar8 = uVar7 ^ 0xffffffffffffffe;
        uVar7 = uVar7 + 2;
        *plVar2 = 0;
        param_1[(uVar5 + uVar8) * 2 + 0x2b] = 0;
        plVar2 = plVar2 + -4;
      } while (uVar6 != uVar7);
      if (uVar5 == uVar6) goto LAB_007eb764;
    }
    lVar9 = uVar5 - uVar6;
    plVar2 = param_1 + uVar6 * -2 + uVar5 * 2 + 0x29;
    do {
      lVar9 = lVar9 + -1;
      *plVar2 = 0;
      plVar2 = plVar2 + -2;
    } while (lVar9 != 0);
  }
LAB_007eb764:
  param_1[0x30] = 0;
  param_1[0x23] = 0;
  return;
}


// ==== 007eb7d8  FUN_007eb7d8  size=24

void FUN_007eb7d8(void *param_1)

{
  FUN_007eb4bc();
  free(param_1);
  return;
}


// ==== 007eb7f0  FUN_007eb7f0  size=132

void FUN_007eb7f0(undefined8 param_1,long param_2,undefined4 param_3,int param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10,undefined8 param_11)

{
  undefined1 auStack_3c8 [936];
  
  FUN_008635e0(auStack_3c8,param_2 + 0x10,param_3,param_7,param_8,param_5,param_6,param_10,param_11,
               param_4 == 1,*(undefined4 *)(param_2 + 0x228));
  FUN_007eb874(param_2 + 0x478,auStack_3c8);
  FUN_007eb94c(param_1,param_2 + 0x478);
  return;
}


// ==== 007eb874  FUN_007eb874  size=216

void * FUN_007eb874(void *param_1,void *param_2)

{
  *(undefined8 *)((long)param_1 + 8) = *(undefined8 *)((long)param_2 + 8);
  memcpy(param_1,param_2,*(size_t *)((long)param_2 + 8));
  *(undefined8 *)((long)param_2 + 8) = 0;
  *(undefined8 *)((long)param_1 + 0x1b0) = *(undefined8 *)((long)param_2 + 0x1b0);
  memcpy((void *)((long)param_1 + 0x10),(void *)((long)param_2 + 0x10),
         *(long *)((long)param_2 + 0x1b0) * 0x68);
  *(undefined8 *)((long)param_2 + 0x1b0) = 0;
  *(undefined8 *)((long)param_1 + 0x358) = *(undefined8 *)((long)param_2 + 0x358);
  memcpy((void *)((long)param_1 + 0x1b8),(void *)((long)param_2 + 0x1b8),
         *(long *)((long)param_2 + 0x358) * 0x68);
  *(undefined8 *)((long)param_2 + 0x358) = 0;
  *(undefined8 *)((long)param_1 + 0x370) = *(undefined8 *)((long)param_2 + 0x370);
  memcpy((void *)((long)param_1 + 0x360),(void *)((long)param_2 + 0x360),
         *(long *)((long)param_2 + 0x370) << 2);
  *(undefined8 *)((long)param_2 + 0x370) = 0;
  *(undefined8 *)((long)param_1 + 0x388) = *(undefined8 *)((long)param_2 + 0x388);
  memcpy((void *)((long)param_1 + 0x378),(void *)((long)param_2 + 0x378),
         *(long *)((long)param_2 + 0x388) << 2);
  *(undefined8 *)((long)param_2 + 0x388) = 0;
  *(undefined8 *)((long)param_1 + 0x3a0) = *(undefined8 *)((long)param_2 + 0x3a0);
  memcpy((void *)((long)param_1 + 0x390),(void *)((long)param_2 + 0x390),
         *(long *)((long)param_2 + 0x3a0) << 2);
  *(undefined8 *)((long)param_2 + 0x3a0) = 0;
  return param_1;
}


// ==== 007eb94c  FUN_007eb94c  size=208

void FUN_007eb94c(void *param_1,void *param_2)

{
  *(undefined8 *)((long)param_1 + 8) = 0;
  *(undefined8 *)((long)param_1 + 8) = *(undefined8 *)((long)param_2 + 8);
  memcpy(param_1,param_2,*(size_t *)((long)param_2 + 8));
  *(undefined8 *)((long)param_1 + 0x1b0) = 0;
  *(undefined8 *)((long)param_1 + 0x1b0) = *(undefined8 *)((long)param_2 + 0x1b0);
  memcpy((void *)((long)param_1 + 0x10),(void *)((long)param_2 + 0x10),
         *(long *)((long)param_2 + 0x1b0) * 0x68);
  *(undefined8 *)((long)param_1 + 0x358) = 0;
  *(undefined8 *)((long)param_1 + 0x358) = *(undefined8 *)((long)param_2 + 0x358);
  memcpy((void *)((long)param_1 + 0x1b8),(void *)((long)param_2 + 0x1b8),
         *(long *)((long)param_2 + 0x358) * 0x68);
  *(undefined8 *)((long)param_1 + 0x370) = 0;
  *(undefined8 *)((long)param_1 + 0x370) = *(undefined8 *)((long)param_2 + 0x370);
  memcpy((void *)((long)param_1 + 0x360),(void *)((long)param_2 + 0x360),
         *(long *)((long)param_2 + 0x370) << 2);
  *(undefined8 *)((long)param_1 + 0x388) = 0;
  *(undefined8 *)((long)param_1 + 0x388) = *(undefined8 *)((long)param_2 + 0x388);
  memcpy((void *)((long)param_1 + 0x378),(void *)((long)param_2 + 0x378),
         *(long *)((long)param_2 + 0x388) << 2);
  *(undefined8 *)((long)param_1 + 0x3a0) = 0;
  *(undefined8 *)((long)param_1 + 0x3a0) = *(undefined8 *)((long)param_2 + 0x3a0);
  memcpy((void *)((long)param_1 + 0x390),(void *)((long)param_2 + 0x390),
         *(long *)((long)param_2 + 0x3a0) << 2);
  return;
}


// ==== 007eba1c  FUN_007eba1c  size=2072

/* WARNING: Type propagation algorithm not settling */

void FUN_007eba1c(long param_1,undefined4 param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 long param_6,undefined4 param_7,undefined8 *param_8,undefined8 param_9,
                 undefined8 param_10)

{
  ulong *puVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *__ptr;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  code *pcVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  long *plVar24;
  undefined1 *__dest;
  ulong uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined *local_a18;
  undefined8 local_a10;
  long lStack_a08;
  undefined4 local_a00;
  undefined1 auStack_9f8 [8];
  undefined8 local_9f0;
  undefined8 local_848;
  undefined8 local_6a0;
  undefined8 local_688;
  undefined8 local_670;
  undefined8 local_658;
  undefined1 auStack_650 [48];
  undefined8 local_620 [22];
  ulong local_570;
  int local_568;
  long *local_560;
  ulong local_558 [3];
  size_t local_540 [52];
  undefined8 local_3a0;
  undefined8 local_1f8;
  undefined8 auStack_1e8 [4];
  undefined8 local_1c8;
  undefined8 local_1b0;
  undefined8 auStack_1a8 [6];
  ulong local_178 [22];
  ulong local_c8;
  int local_c0;
  byte local_b8 [8];
  ulong local_b0;
  undefined1 auStack_a8 [8];
  long local_a0 [4];
  long *local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_b0 = 0;
  uVar9 = *(undefined4 *)*param_8;
  uVar8 = FUN_016761c8(param_8);
  if ((*(long *)(param_1 + 0x628) == -1) || (*(long *)(param_1 + 0x480) == -1)) goto LAB_007ec214;
  FUN_00863bb0(local_558,param_1 + 0x10,param_3 == 1,param_7,uVar9,uVar8,*(long *)(param_1 + 0x628),
               param_1 + 0x488);
  local_b0 = local_558[1];
  __memcpy_chk(local_b8,local_558,local_558[1],0x10);
  local_558[1] = 0;
  *(size_t *)(param_1 + 0x828) = local_540[0];
  memcpy((void *)(param_1 + 0x820),local_558 + 2,local_540[0]);
  if (param_3 != 1) {
    uVar9 = FUN_016761c8(param_8);
    if (*(long *)(param_1 + 0x828) == -1) goto LAB_007ec214;
    FUN_00863df0(local_558,param_1 + 0x10,0,uVar9,*(long *)(param_1 + 0x828),
                 (void *)(param_1 + 0x820),param_9,param_10);
    if (local_558[2] * 4 == 0) goto LAB_007ec1e4;
    uVar15 = local_558[2] * 4 - 4;
    if (uVar15 < 0x1c) {
      iVar26 = 0;
      puVar12 = local_558;
LAB_007ebba0:
      do {
        puVar20 = (ulong *)((long)puVar12 + 4);
        iVar26 = (int)*puVar12 + iVar26;
        puVar12 = puVar20;
      } while ((ulong *)((long)local_558 + local_558[2] * 4) != puVar20);
    }
    else {
      uVar15 = (uVar15 >> 2) + 1;
      uVar18 = uVar15 & 0x7ffffffffffffff8;
      puVar20 = local_558 + 2;
      iVar26 = 0;
      iVar27 = 0;
      iVar28 = 0;
      iVar29 = 0;
      puVar12 = (ulong *)((long)local_558 + uVar18 * 4);
      iVar30 = 0;
      iVar31 = 0;
      iVar32 = 0;
      iVar33 = 0;
      uVar25 = uVar18;
      do {
        puVar1 = puVar20 + -2;
        puVar5 = puVar20 + -1;
        puVar6 = puVar20 + 1;
        uVar22 = *puVar20;
        uVar25 = uVar25 - 8;
        puVar20 = puVar20 + 4;
        iVar26 = (int)*puVar1 + iVar26;
        iVar27 = (int)(*puVar1 >> 0x20) + iVar27;
        iVar28 = (int)*puVar5 + iVar28;
        iVar29 = (int)(*puVar5 >> 0x20) + iVar29;
        iVar30 = (int)uVar22 + iVar30;
        iVar31 = (int)(uVar22 >> 0x20) + iVar31;
        iVar32 = (int)*puVar6 + iVar32;
        iVar33 = (int)(*puVar6 >> 0x20) + iVar33;
      } while (uVar25 != 0);
      iVar26 = iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28 + iVar33 + iVar29;
      if (uVar15 != uVar18) goto LAB_007ebba0;
    }
    if (iVar26 == 0) goto LAB_007ec1e4;
  }
  uVar15 = local_b0;
  iVar26 = (int)local_b0;
  uVar25 = (ulong)iVar26;
  if (uVar25 < *(ulong *)(param_1 + 0x480)) {
    if (local_b0 == 0xffffffffffffffff) {
LAB_007ec214:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    FUN_016efa34(param_1 + 0x478,local_b0,local_b8);
  }
  uVar18 = uVar15 << 0x20;
  local_558[2] = uVar25;
  if (uVar15 << 0x20 != 0) {
    memset(local_558,0,-(uVar15 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar15 & 0xffffffff) << 2);
    uVar18 = local_558[2];
  }
  *(ulong *)(param_1 + 0x7e8) = uVar18;
  memcpy((void *)(param_1 + 0x7d8),local_558,uVar18 << 2);
  local_558[2] = 0;
  local_3a0 = 0;
  local_1f8 = 0;
  auStack_1e8[1] = 0;
  local_1c8 = 0;
  local_1b0 = 0;
  local_c8 = 0;
  local_c0 = 0xffffffff;
  local_558[0]._0_4_ = param_2;
  FUN_007ec3a0(local_558 + 1,param_1 + 0x478);
  uVar18 = local_c8;
  if (uVar25 < local_c8) {
    uVar17 = local_c8 - (long)iVar26;
    uVar22 = uVar25;
    if (1 < uVar17) {
      uVar19 = uVar17 & 0xfffffffffffffffe;
      uVar22 = uVar25 + uVar19;
      puVar14 = auStack_1e8 + local_c8 * 7;
      uVar21 = uVar19;
      do {
        puVar14[7] = 0;
        *puVar14 = 0;
        uVar21 = uVar21 - 2;
        puVar14 = puVar14 + -0xe;
      } while (uVar21 != 0);
      if (uVar17 == uVar19) goto LAB_007ebcd8;
    }
    lVar16 = local_c8 - uVar22;
    puVar14 = auStack_1a8 + (local_c8 + (long)iVar26) * 7 + uVar22 * -7 + -1;
    do {
      lVar16 = lVar16 + -1;
      *puVar14 = 0;
      puVar14 = puVar14 + -7;
    } while (lVar16 != 0);
  }
LAB_007ebcd8:
  bVar7 = local_c8 < uVar25;
  local_c8 = uVar25;
  if (bVar7) {
    uVar25 = uVar25 - uVar18;
    uVar22 = uVar18;
    if (1 < uVar25) {
      uVar17 = uVar25 & 0xfffffffffffffffe;
      uVar22 = uVar18 + uVar17;
      puVar12 = local_178 + uVar18 * 7;
      uVar18 = uVar17;
      do {
        *puVar12 = 0;
        puVar12[7] = 0;
        uVar18 = uVar18 - 2;
        puVar12 = puVar12 + 0xe;
      } while (uVar18 != 0);
      if (uVar25 == uVar17) goto LAB_007ebd54;
    }
    lVar16 = (long)iVar26 - uVar22;
    puVar12 = local_178 + uVar22 * 7;
    do {
      lVar16 = lVar16 + -1;
      *puVar12 = 0;
      puVar12 = puVar12 + 7;
    } while (lVar16 != 0);
  }
LAB_007ebd54:
  if (0 < iVar26) {
    uVar25 = 0;
    puVar14 = auStack_1a8;
    do {
      bVar3 = local_b8[uVar25];
      uVar22 = local_178[uVar25 * 7];
      uVar18 = uVar22;
      if (5 < uVar22) {
        uVar18 = 6;
      }
      if (uVar18 != 0) {
        puVar10 = (undefined8 *)(param_6 + (ulong)bVar3 * 0x30);
        puVar11 = puVar14;
        do {
          uVar18 = uVar18 - 1;
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (uVar18 != 0);
      }
      local_178[uVar25 * 7] = 6;
      if (uVar22 < 6) {
        do {
          uVar18 = uVar22 + 1;
          puVar14[uVar22] = *(undefined8 *)(param_6 + (ulong)bVar3 * 0x30 + uVar22 * 8);
          uVar22 = uVar18;
        } while (uVar18 != 6);
      }
      uVar25 = uVar25 + 1;
      puVar14 = puVar14 + 7;
    } while (uVar25 != (uVar15 & 0xffffffff));
  }
  local_c0 = 0;
  if (*(int *)(param_1 + 0x108) != 0) {
    local_c0 = *(int *)(param_1 + 0xf0) / *(int *)(param_1 + 0x108);
  }
  uVar15 = (ulong)*(int *)(param_1 + 0x104);
  uVar25 = *(ulong *)(param_1 + 0x408);
  lVar16 = uVar25 - uVar15;
  if (uVar15 <= uVar25 && lVar16 != 0) {
    puVar14 = (undefined8 *)(param_1 + uVar25 * 0x18 + 0x398);
    do {
      __ptr = (void *)puVar14[-1];
      if (__ptr != (void *)0x0) {
        *puVar14 = __ptr;
        free(__ptr);
      }
      lVar16 = lVar16 + -1;
      puVar14 = puVar14 + -3;
    } while (lVar16 != 0);
  }
  *(ulong *)(param_1 + 0x408) = uVar15;
  if (uVar25 < uVar15) {
    memset((void *)(param_1 + uVar25 * 0x18 + 0x3a8),0,(uVar15 - uVar25) * 0x18);
  }
  plVar23 = *(long **)(param_1 + 0x3a0);
  if (plVar23 == (long *)0x0) {
                    /* try { // try from 007ebf80 to 007ebf8b has its CatchHandler @ 007ec240 */
    FUN_007ec460(param_1,local_558);
                    /* try { // try from 007ebf8c to 007ebf93 has its CatchHandler @ 007ec23c */
    plVar23 = (long *)FUN_0068b3fc(0x78);
    plVar24 = plVar23 + 3;
    plVar23[4] = 0;
    *plVar24 = 0;
    *(undefined8 *)((long)plVar23 + 0x6c) = 0;
    *(undefined8 *)((long)plVar23 + 100) = 0;
    plVar23[0xc] = 0;
    plVar23[0xb] = 0;
    plVar23[10] = 0;
    plVar23[9] = 0;
    plVar23[8] = 0;
    plVar23[7] = 0;
    plVar23[6] = 0;
    plVar23[5] = 0;
    plVar23[2] = 0;
    plVar23[1] = 0;
    *plVar23 = (long)&PTR_FUN_01930d90;
    local_560 = plVar23;
                    /* try { // try from 007ebfcc to 007ebfd3 has its CatchHandler @ 007ec238 */
    FUN_01910b30(plVar24);
    if ((*(byte *)(plVar23 + 0xe) & 1) != 0) {
LAB_007ec218:
                    /* try { // try from 007ec218 to 007ec21f has its CatchHandler @ 007ec2fc */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(2);
    }
    lVar16 = plVar23[2];
    local_a0[0] = 0;
    FUN_018f5594(local_a0);
    if (lVar16 != 0) goto LAB_007ec218;
    *(undefined1 *)((long)plVar23 + 0x74) = 1;
    *(uint *)(plVar23 + 0xe) = *(uint *)(plVar23 + 0xe) | 5;
    FUN_018f547c(plVar23 + 8);
    FUN_01910b6c(plVar24);
    plVar23 = local_560;
    if (local_560 == (long *)0x0) {
                    /* try { // try from 007ec220 to 007ec227 has its CatchHandler @ 007ec2f4 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(3);
    }
    plVar24 = local_560 + 3;
                    /* try { // try from 007ec024 to 007ec02b has its CatchHandler @ 007ec2f4 */
    FUN_01910b30(plVar24);
    uVar2 = *(uint *)(plVar23 + 0xe);
    if ((uVar2 >> 1 & 1) != 0) {
                    /* try { // try from 007ec228 to 007ec22f has its CatchHandler @ 007ec234 */
                    /* WARNING: Subroutine does not return */
      FUN_006c4d64(1);
    }
    FUN_0192a820(1,plVar23 + 1);
    *(uint *)(plVar23 + 0xe) = uVar2 | 2;
    FUN_01910b6c(plVar24);
    plVar24 = *(long **)(param_1 + 0x338);
    *(long **)(param_1 + 0x338) = plVar23;
    if ((plVar24 != (long *)0x0) &&
       (lVar16 = FUN_0192a880(0xffffffffffffffff,plVar24 + 1), lVar16 == 0)) {
      (**(code **)(*plVar24 + 0x10))(plVar24);
    }
    FUN_0071e6b4(&local_560);
    uVar15 = local_c8;
  }
  else {
    local_a10 = 0;
    local_a18 = PTR_FUN_01999940;
    local_a00 = (undefined4)local_558[0];
    lStack_a08 = param_1;
    FUN_007eb94c(auStack_9f8,local_558 + 1);
    uVar15 = local_c8;
    local_570 = local_c8;
    if (local_c8 != 0) {
      uVar25 = 0;
      puVar14 = auStack_1a8;
      __dest = auStack_650;
      do {
        lVar16 = puVar14[6];
        *(long *)(__dest + 0x30) = lVar16;
        memcpy(__dest,puVar14,lVar16 << 3);
        uVar25 = uVar25 + 1;
        puVar14 = puVar14 + 7;
        __dest = __dest + 0x38;
      } while (uVar25 < uVar15);
    }
    local_568 = local_c0;
                    /* try { // try from 007ebeec to 007ebefb has its CatchHandler @ 007ec248 */
    FUN_007efa2c(local_a0,&local_a18,auStack_a8);
    (**(code **)(*plVar23 + 0x10))(&local_560,plVar23,local_a0);
    plVar23 = local_560;
    local_560 = (long *)0x0;
    plVar24 = *(long **)(param_1 + 0x338);
    *(long **)(param_1 + 0x338) = plVar23;
    if (plVar24 == (long *)0x0) {
LAB_007ebf64:
      if (local_a0 != local_80) goto LAB_007ebf70;
LAB_007ec0ac:
      pcVar13 = *(code **)(*local_80 + 0x20);
LAB_007ec0b4:
      (*pcVar13)();
    }
    else {
      lVar16 = FUN_0192a880(0xffffffffffffffff,plVar24 + 1);
      if (lVar16 == 0) {
        (**(code **)(*plVar24 + 0x10))(plVar24);
      }
      plVar23 = local_560;
      if ((local_560 == (long *)0x0) ||
         (lVar16 = FUN_0192a880(0xffffffffffffffff,local_560 + 1), lVar16 != 0)) goto LAB_007ebf64;
      (**(code **)(*plVar23 + 0x10))(plVar23);
      if (local_a0 == local_80) goto LAB_007ec0ac;
LAB_007ebf70:
      if (local_80 != (long *)0x0) {
        pcVar13 = *(code **)(*local_80 + 0x28);
        goto LAB_007ec0b4;
      }
    }
    if (local_570 != 0) {
      if (local_570 == 1) {
        uVar25 = 0;
      }
      else {
        uVar15 = 0;
        uVar25 = local_570 & 0xfffffffffffffffe;
        puVar14 = (undefined8 *)(auStack_650 + local_570 * 0x38 + -8);
        do {
          uVar18 = uVar15 ^ 0xfffffffffffffffe;
          uVar15 = uVar15 + 2;
          *puVar14 = 0;
          local_620[(local_570 + uVar18) * 7] = 0;
          puVar14 = puVar14 + -0xe;
        } while (uVar25 != uVar15);
        if (local_570 == uVar25) goto LAB_007ec140;
      }
      lVar16 = local_570 - uVar25;
      puVar14 = (undefined8 *)(auStack_650 + uVar25 * -0x38 + local_570 * 0x38 + -8);
      do {
        lVar16 = lVar16 + -1;
        *puVar14 = 0;
        puVar14 = puVar14 + -7;
      } while (lVar16 != 0);
    }
LAB_007ec140:
    local_570 = 0;
    local_658 = 0;
    local_670 = 0;
    local_688 = 0;
    local_6a0 = 0;
    local_848 = 0;
    local_9f0 = 0;
    uVar15 = local_c8;
  }
  local_c8 = uVar15;
  if (uVar15 != 0) {
    if (uVar15 == 1) {
      uVar18 = 0;
    }
    else {
      uVar25 = 0;
      uVar18 = uVar15 & 0xfffffffffffffffe;
      puVar14 = auStack_1a8 + uVar15 * 7 + -1;
      do {
        uVar22 = uVar25 ^ 0xfffffffffffffffe;
        uVar25 = uVar25 + 2;
        *puVar14 = 0;
        local_178[(uVar15 + uVar22) * 7] = 0;
        puVar14 = puVar14 + -0xe;
      } while (uVar18 != uVar25);
      if (uVar15 == uVar18) goto LAB_007ec1e4;
    }
    lVar16 = uVar15 - uVar18;
    puVar14 = auStack_1a8 + uVar15 * 7 + uVar18 * -7 + -1;
    do {
      lVar16 = lVar16 + -1;
      *puVar14 = 0;
      puVar14 = puVar14 + -7;
    } while (lVar16 != 0);
  }
LAB_007ec1e4:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007ec3a0  FUN_007ec3a0  size=192

void * FUN_007ec3a0(void *param_1,void *param_2)

{
  *(undefined8 *)((long)param_1 + 8) = *(undefined8 *)((long)param_2 + 8);
  memcpy(param_1,param_2,*(size_t *)((long)param_2 + 8));
  *(undefined8 *)((long)param_1 + 0x1b0) = *(undefined8 *)((long)param_2 + 0x1b0);
  memcpy((void *)((long)param_1 + 0x10),(void *)((long)param_2 + 0x10),
         *(long *)((long)param_2 + 0x1b0) * 0x68);
  *(undefined8 *)((long)param_1 + 0x358) = *(undefined8 *)((long)param_2 + 0x358);
  memcpy((void *)((long)param_1 + 0x1b8),(void *)((long)param_2 + 0x1b8),
         *(long *)((long)param_2 + 0x358) * 0x68);
  *(undefined8 *)((long)param_1 + 0x370) = *(undefined8 *)((long)param_2 + 0x370);
  memcpy((void *)((long)param_1 + 0x360),(void *)((long)param_2 + 0x360),
         *(long *)((long)param_2 + 0x370) << 2);
  *(undefined8 *)((long)param_1 + 0x388) = *(undefined8 *)((long)param_2 + 0x388);
  memcpy((void *)((long)param_1 + 0x378),(void *)((long)param_2 + 0x378),
         *(long *)((long)param_2 + 0x388) << 2);
  *(undefined8 *)((long)param_1 + 0x3a0) = *(undefined8 *)((long)param_2 + 0x3a0);
  memcpy((void *)((long)param_1 + 0x390),(void *)((long)param_2 + 0x390),
         *(long *)((long)param_2 + 0x3a0) << 2);
  return param_1;
}


// ==== 007ec460  FUN_007ec460  size=472

void FUN_007ec460(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long *local_70;
  long *local_68;
  long *local_60;
  long *local_58;
  
  if (*(char *)(param_1 + 0x208) == '\0') {
    plVar2 = (long *)FUN_0068b3fc(0x4b8);
    plVar2[2] = 0;
    *plVar2 = (long)(PTR_DAT_01999948 + 0x10);
    plVar2[1] = 0;
    plVar6 = plVar2 + 3;
    *(undefined4 *)plVar6 = *param_2;
    FUN_007eb94c(plVar2 + 4,param_2 + 2);
    uVar7 = *(ulong *)(param_2 + 0x124);
    plVar2[0x95] = uVar7;
    if (uVar7 != 0) {
      uVar8 = 0;
      plVar4 = plVar2 + 0x79;
      puVar5 = param_2 + 0xec;
      do {
        lVar3 = *(long *)(puVar5 + 0xc);
        plVar4[6] = lVar3;
        memcpy(plVar4,puVar5,lVar3 << 3);
        uVar8 = uVar8 + 1;
        puVar5 = puVar5 + 0xe;
        plVar4 = plVar4 + 7;
      } while (uVar8 < uVar7);
    }
    *(undefined4 *)(plVar2 + 0x96) = param_2[0x126];
    local_70 = plVar6;
    local_68 = plVar2;
    if (*(long *)(param_1 + 0x408) == -1) goto LAB_007ec634;
                    /* try { // try from 007ec5e0 to 007ec5e7 has its CatchHandler @ 007ec638 */
    FUN_00864014(&local_70,*(undefined8 *)(param_1 + 0x2e0),param_1 + 0x2e8,
                 *(long *)(param_1 + 0x408),param_1 + 0x3a8);
    plVar2 = local_68;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x130);
    plVar2 = (long *)FUN_0068b3fc(0x4b8);
    plVar2[2] = 0;
    *plVar2 = (long)(PTR_DAT_01999948 + 0x10);
    plVar2[1] = 0;
    plVar6 = plVar2 + 3;
    *(undefined4 *)plVar6 = *param_2;
    FUN_007eb94c(plVar2 + 4,param_2 + 2);
    uVar7 = *(ulong *)(param_2 + 0x124);
    plVar2[0x95] = uVar7;
    if (uVar7 != 0) {
      uVar8 = 0;
      plVar4 = plVar2 + 0x79;
      puVar5 = param_2 + 0xec;
      do {
        lVar3 = *(long *)(puVar5 + 0xc);
        plVar4[6] = lVar3;
        memcpy(plVar4,puVar5,lVar3 << 3);
        uVar8 = uVar8 + 1;
        puVar5 = puVar5 + 0xe;
        plVar4 = plVar4 + 7;
      } while (uVar8 < uVar7);
    }
    *(undefined4 *)(plVar2 + 0x96) = param_2[0x126];
    local_60 = plVar6;
    local_58 = plVar2;
    if (*(long *)(param_1 + 0x408) == -1) {
LAB_007ec634:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
                    /* try { // try from 007ec52c to 007ec537 has its CatchHandler @ 007ec640 */
    FUN_008640d4(param_1 + 0x210,uVar1,&local_60,*(undefined8 *)(*(long *)(param_1 + 8) + 0x10),
                 *(long *)(param_1 + 0x408),param_1 + 0x3a8);
    plVar2 = local_58;
  }
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  return;
}


// ==== 007ec67c  FUN_007ec67c  size=5948

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007ec67c(undefined8 *param_1,long param_2,undefined4 param_3,undefined8 *param_4,
                 int param_5,undefined8 param_6,undefined8 param_7,long param_8,undefined8 param_9,
                 undefined8 param_10,long param_11,undefined8 param_12,long param_13,
                 undefined8 param_14,long param_15,long param_16,undefined1 *param_17,ulong param_18
                 ,long param_19,long param_20,undefined8 param_21,undefined8 *param_22)

{
  undefined1 (*pauVar1) [16];
  ulong *puVar2;
  ulong *puVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 (*pauVar8) [16];
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  undefined8 uVar14;
  ulong uVar15;
  void *__dest;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  int *piVar21;
  uint *puVar22;
  ulong uVar24;
  uint uVar25;
  long *plVar26;
  long lVar27;
  ulong *puVar28;
  undefined8 *puVar29;
  float *pfVar30;
  undefined1 (*pauVar31) [16];
  undefined4 *puVar32;
  undefined8 *puVar33;
  long *plVar34;
  ulong uVar35;
  ulong uVar36;
  size_t sVar37;
  undefined8 uVar38;
  ulong *puVar39;
  uint uVar40;
  ulong uVar41;
  int iVar42;
  float fVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  undefined4 uVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  float fVar56;
  double dVar55;
  undefined8 uVar57;
  float fVar58;
  undefined1 auVar59 [16];
  float fVar60;
  float fVar63;
  undefined1 auVar61 [16];
  float fVar64;
  undefined1 auVar62 [16];
  float fVar65;
  float fVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float fVar69;
  undefined8 in_stack_00000080;
  long *in_stack_00000088;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined4 local_330;
  int local_32c;
  long *local_328;
  long *local_320;
  long *local_318;
  float local_310;
  float fStack_30c;
  undefined8 local_308;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  undefined8 local_2e8;
  float local_2e0;
  float local_2d8 [4];
  float afStack_2c8 [2];
  ulong local_2c0;
  ulong local_2b8 [12];
  ulong local_258;
  ulong local_250 [12];
  ulong local_1f0;
  undefined8 local_1e8;
  ulong local_1e0 [12];
  ulong local_180;
  undefined4 auStack_178 [6];
  int aiStack_160 [4];
  ulong local_150;
  int aiStack_148 [4];
  ulong local_138;
  int aiStack_130 [4];
  ulong local_120;
  uint local_118 [2];
  undefined8 uStack_110;
  long local_108;
  undefined1 auStack_100 [16];
  long local_f0;
  byte local_e8 [8];
  ulong local_e0;
  long local_d8 [2];
  undefined1 local_c8 [80];
  ulong local_78;
  undefined8 local_68;
  uint *puVar23;
  
  iVar44 = *(int *)(param_2 + 0x104);
  uVar41 = (ulong)iVar44;
  if (*(long *)(param_2 + 0x338) != 0) {
    if (param_5 == 1) {
      local_d8[0]._0_4_ = 0x65000a;
      local_d8[1] = 0x7ffffffe;
      local_c8[0] = 0;
      FUN_00f16a28(local_d8);
      plVar34 = *(long **)(param_2 + 0x338);
      *(undefined8 *)(param_2 + 0x338) = 0;
                    /* try { // try from 007ec71c to 007ec723 has its CatchHandler @ 007ede18 */
      uVar11 = FUN_007eff9c(plVar34);
      if ((plVar34 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar34 + 1), lVar12 == 0)) {
        (**(code **)(*plVar34 + 0x10))(plVar34);
      }
                    /* try { // try from 007ec74c to 007ec753 has its CatchHandler @ 007edddc */
      FUN_00f16bdc(local_d8);
    }
    else {
      local_d8[0]._0_4_ = 0x64000a;
      local_d8[1] = 0x7ffffffe;
      local_c8[0] = 0;
      FUN_00f16a28(local_d8);
      plVar34 = *(long **)(param_2 + 0x338);
      *(undefined8 *)(param_2 + 0x338) = 0;
                    /* try { // try from 007ec780 to 007ec787 has its CatchHandler @ 007edde0 */
      uVar11 = FUN_007eff9c(plVar34);
      if ((plVar34 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar34 + 1), lVar12 == 0)) {
        (**(code **)(*plVar34 + 0x10))(plVar34);
      }
                    /* try { // try from 007ec7b0 to 007ec7b7 has its CatchHandler @ 007eddd8 */
      FUN_00f16bdc(local_d8);
    }
    if ((uVar11 & 1) == 0) {
      if ((PTR_PTR_01999918[0x10] & 0xf) != 0) {
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01999918,*(undefined8 *)(PTR_PTR_01999918 + 8),
                           "Corner detection failed!",0x18);
      }
      lVar12 = *(long *)(param_2 + 0x408);
      if (lVar12 * 0x18 != 0) {
        uVar11 = lVar12 * 0x18 - 0x18;
        puVar33 = (undefined8 *)(param_2 + 0x3a8);
        puVar29 = puVar33;
        if (0x2f < uVar11) {
          uVar11 = uVar11 / 0x18 + 1;
          uVar36 = uVar11 & 0x1ffffffffffffffe;
          puVar29 = (undefined8 *)(param_2 + 0x3c8);
          uVar35 = uVar36;
          do {
            uVar35 = uVar35 - 2;
            puVar29[-3] = puVar29[-4];
            *puVar29 = puVar29[-1];
            puVar29 = puVar29 + 6;
          } while (uVar35 != 0);
          puVar29 = puVar33 + uVar36 * 3;
          if (uVar11 == uVar36) goto LAB_007ec878;
        }
        do {
          puVar29[1] = *puVar29;
          puVar29 = puVar29 + 3;
        } while (puVar29 != puVar33 + lVar12 * 3);
      }
    }
LAB_007ec878:
    plVar34 = *(long **)(param_2 + 0x338);
    *(undefined8 *)(param_2 + 0x338) = 0;
    if ((plVar34 != (long *)0x0) &&
       (lVar12 = FUN_0192a880(0xffffffffffffffff,plVar34 + 1), lVar12 == 0)) {
      (**(code **)(*plVar34 + 0x10))(plVar34);
    }
    if (param_5 == 1) {
      lVar12 = *(long *)(param_2 + 0x408);
      plVar34 = (long *)(param_2 + 0x3a8);
      if (lVar12 * 0x18 == 0) {
        iVar46 = 0;
      }
      else {
        uVar11 = lVar12 * 0x18 - 0x18;
        if (uVar11 < 0x60) {
          iVar46 = 0;
          plVar20 = plVar34;
        }
        else {
          uVar11 = uVar11 / 0x18;
          uVar35 = uVar11 + 1;
          uVar36 = 4;
          if ((uVar35 & 3) != 0) {
            uVar36 = uVar35 & 3;
          }
          iVar46 = 0;
          iVar10 = 0;
          plVar20 = plVar34 + (uVar35 - uVar36) * 3;
          lVar16 = (uVar11 - uVar36) + 1;
          iVar52 = 0;
          iVar42 = 0;
          plVar26 = (long *)(param_2 + 0x3a8);
          do {
            lVar16 = lVar16 + -4;
            iVar46 = iVar46 + (int)((ulong)(plVar26[1] - *plVar26) >> 4);
            iVar10 = iVar10 + (int)((ulong)(plVar26[4] - plVar26[3]) >> 4);
            iVar52 = iVar52 + (int)((ulong)(plVar26[7] - plVar26[6]) >> 4);
            iVar42 = iVar42 + (int)((ulong)(plVar26[10] - plVar26[9]) >> 4);
            plVar26 = plVar26 + 0xc;
          } while (lVar16 != 0);
          iVar46 = iVar52 + iVar46 + iVar42 + iVar10;
        }
        do {
          plVar26 = plVar20 + 3;
          iVar46 = iVar46 + (int)((ulong)(plVar20[1] - *plVar20) >> 4);
          plVar20 = plVar26;
        } while (plVar26 != plVar34 + lVar12 * 3);
      }
      if ((iVar46 == 0) && ((*(uint *)((long)PTR_PTR_01999918 + 0x10) & 0xe) != 0)) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999918,
                           *(undefined8 *)((long)PTR_PTR_01999918 + 8),
                           "Harris detector returned 0 corners!",0x23);
        lVar12 = *(long *)(param_2 + 0x408);
      }
      if (lVar12 == -1) goto LAB_007edda0;
      FUN_00863ecc(*(undefined4 *)(param_2 + 0x1bc),param_2 + 0x398,lVar12,plVar34);
      uVar11 = *(ulong *)(param_2 + 0x470);
      lVar12 = uVar11 - uVar41;
      if (uVar41 <= uVar11 && lVar12 != 0) {
        puVar33 = (undefined8 *)(param_2 + uVar11 * 0x18 + 0x400);
        do {
          pvVar13 = (void *)puVar33[-1];
          if (pvVar13 != (void *)0x0) {
            *puVar33 = pvVar13;
            free(pvVar13);
          }
          lVar12 = lVar12 + -1;
          puVar33 = puVar33 + -3;
        } while (lVar12 != 0);
      }
      *(ulong *)(param_2 + 0x470) = uVar41;
      local_78 = uVar41;
      if (uVar11 < uVar41) {
        memset((void *)(param_2 + uVar11 * 0x18 + 0x410),0,(uVar41 - uVar11) * 0x18);
LAB_007eca74:
        memset(local_d8,0,uVar41 * 0x18);
      }
      else if (iVar44 != 0) goto LAB_007eca74;
      lVar12 = *(long *)(param_2 + 0x348);
      if (lVar12 == 0) {
        lVar12 = *(long *)(param_2 + 0x340);
      }
      if (((*(long *)(param_2 + 0x408) == -1) || (*(long *)(param_2 + 0x470) == -1)) ||
         (local_78 == 0xffffffffffffffff)) goto LAB_007edda0;
                    /* try { // try from 007ecac0 to 007ecb23 has its CatchHandler @ 007ede50 */
      FUN_00862e28(lVar12,param_10,param_11,param_2 + 0x478,*(long *)(param_2 + 0x408),plVar34,
                   param_2 + 0x350);
      if (param_20 == 0) {
        FUN_007ee058(param_2 + 0x830,plVar34,plVar34 + *(long *)(param_2 + 0x408) * 3);
        FUN_007ee12c(param_2 + 0x878,param_2 + 0x410,
                     param_2 + 0x410 + *(long *)(param_2 + 0x470) * 0x18);
        lVar12 = *(long *)(param_2 + 0x870);
        param_1[8] = lVar12;
        __memcpy_chk(param_1,param_2 + 0x830,lVar12 << 4,0x90);
        lVar12 = *(long *)(param_2 + 0x8b8);
        param_1[0x11] = lVar12;
        __memcpy_chk(param_1 + 9,param_2 + 0x878,lVar12 << 4,0x48);
        uVar11 = local_78;
      }
      else {
        FUN_00ff5148(param_3,param_2 + 0x10,param_7,param_8,param_10,param_11,param_2 + 0x478);
        uVar11 = local_78;
      }
      if (uVar11 != 0) {
        plVar34 = local_d8 + uVar11 * 3;
        local_78 = uVar11;
        do {
          pvVar13 = (void *)plVar34[-3];
          if (pvVar13 != (void *)0x0) {
            plVar34[-2] = (long)pvVar13;
            free(pvVar13);
          }
          uVar11 = uVar11 - 1;
          plVar34 = plVar34 + -3;
        } while (uVar11 != 0);
      }
      local_78 = 0;
      if (param_20 == 0) {
        return;
      }
    }
  }
  if (*(int *)*param_22 == (int)(short)((int *)*param_22)[2]) {
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if ((in_stack_00000088 != (long *)0x0) && (uVar11 = *(ulong *)(param_2 + 0x408), uVar11 != 0)) {
    uVar35 = 0;
    do {
      plVar34 = (long *)(param_2 + 0x3a8 + uVar35 * 0x18);
      puVar33 = (undefined8 *)*plVar34;
      puVar29 = (undefined8 *)plVar34[1];
      if (puVar33 != puVar29) {
        do {
          local_68 = *puVar33;
          (**(code **)(*in_stack_00000088 + 0x28))
                    (*(undefined4 *)((long)puVar33 + 0xc),in_stack_00000088,uVar35,
                     (long)*(char *)(puVar33 + 1),&local_68);
          puVar33 = puVar33 + 2;
        } while (puVar29 != puVar33);
        uVar11 = *(ulong *)(param_2 + 0x408);
      }
      uVar35 = uVar35 + 1;
    } while (uVar35 < uVar11);
  }
  local_e0 = *(ulong *)(param_2 + 0x828);
  __memcpy_chk(local_e8,param_2 + 0x820,local_e0,0x10);
  uVar11 = local_e0;
  if (local_e0 == 0) {
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  iVar46 = (int)local_e0;
  if ((ulong)(long)iVar46 < *(ulong *)(param_2 + 0x480)) {
    if (local_e0 == 0xffffffffffffffff) goto LAB_007edda0;
                    /* try { // try from 007eccd4 to 007ecce3 has its CatchHandler @ 007eddc0 */
    FUN_016efa34(param_2 + 0x478,local_e0,local_e8);
  }
  local_f0 = 0;
  local_78 = 0;
                    /* try { // try from 007eccec to 007eccf3 has its CatchHandler @ 007eddd0 */
  iVar10 = FUN_016761c8(param_22);
  if (param_18 != uVar41) {
                    /* try { // try from 007ecd14 to 007ecd2b has its CatchHandler @ 007eddc8 */
    FUN_0086662c(local_1e0,param_3,iVar44,param_22,param_2 + 0x478,
                 *(undefined8 *)(*(long *)(param_2 + 8) + 0x10),local_d8);
    local_f0 = local_1e0[2];
    __memcpy_chk(auStack_100,local_1e0,local_1e0[2] << 2,0x18);
  }
  if (local_e0 == 0xffffffffffffffff) goto LAB_007edda0;
  iVar52 = *(int *)(param_2 + 0xf0);
  if (param_18 != uVar41) {
    if (local_f0 == -1) goto LAB_007edda0;
    param_17 = auStack_100;
    param_16 = local_f0;
  }
                    /* try { // try from 007ecdac to 007ecdbf has its CatchHandler @ 007eddcc */
  FUN_00863df0(local_118,param_2 + 0x10,param_5 == 1,iVar10,local_e0,local_e8,param_16,param_17);
  if (local_108 * 4 != 0) {
    uVar35 = local_108 * 4 - 4;
    if (uVar35 < 0x1c) {
      iVar42 = 0;
      puVar22 = local_118;
LAB_007ece34:
      do {
        puVar23 = puVar22 + 1;
        iVar42 = *puVar22 + iVar42;
        puVar22 = puVar23;
      } while (local_118 + local_108 != puVar23);
    }
    else {
      uVar35 = (uVar35 >> 2) + 1;
      uVar24 = uVar35 & 0x7ffffffffffffff8;
      pauVar31 = (undefined1 (*) [16])&local_108;
      iVar42 = 0;
      iVar45 = 0;
      iVar47 = 0;
      iVar48 = 0;
      puVar22 = local_118 + uVar24;
      iVar49 = 0;
      iVar51 = 0;
      iVar53 = 0;
      iVar54 = 0;
      uVar36 = uVar24;
      do {
        pauVar1 = pauVar31 + -1;
        pauVar8 = pauVar31 + -1;
        auVar67 = *pauVar31;
        uVar36 = uVar36 - 8;
        pauVar31 = pauVar31 + 2;
        iVar42 = (int)*(undefined8 *)*pauVar1 + iVar42;
        iVar45 = (int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) + iVar45;
        iVar47 = (int)*(undefined8 *)(*pauVar8 + 8) + iVar47;
        iVar48 = (int)((ulong)*(undefined8 *)(*pauVar8 + 8) >> 0x20) + iVar48;
        iVar49 = auVar67._0_4_ + iVar49;
        iVar51 = auVar67._4_4_ + iVar51;
        iVar53 = auVar67._8_4_ + iVar53;
        iVar54 = auVar67._12_4_ + iVar54;
      } while (uVar36 != 0);
      iVar42 = iVar49 + iVar42 + iVar51 + iVar45 + iVar53 + iVar47 + iVar54 + iVar48;
      if (uVar35 != uVar24) goto LAB_007ece34;
    }
    if (iVar42 != 0) {
      if ((*(long *)(param_2 + 0x628) == -1) || (*(long *)(param_2 + 0x408) == -1))
      goto LAB_007edda0;
      local_150 = uVar41;
      local_138 = uVar41;
      local_120 = uVar41;
      if (iVar44 != 0) {
        sVar37 = uVar41 << 2;
        memset(aiStack_130,0,sVar37);
        memset(aiStack_148,0,sVar37);
        memset(aiStack_160,0,sVar37);
      }
                    /* try { // try from 007ecf74 to 007ecf87 has its CatchHandler @ 007eddbc */
      FUN_016761d4(auStack_178,param_22,iVar44);
      local_180 = uVar41;
      if (iVar44 != 0) {
        memset(local_1e0,0,uVar41 * 0x18);
      }
      cVar4 = *(char *)(param_2 + 0x13c);
      lVar12 = param_2 + 0x3a8;
      lVar16 = param_2 + 0x488;
      if (0 < iVar46) {
        uVar35 = 0;
        lVar19 = param_2 + 0x280;
        do {
          uVar36 = (ulong)local_e8[uVar35];
          plVar34 = (long *)(lVar12 + uVar36 * 0x18);
          plVar20 = plVar34 + 1;
          puVar28 = local_1e0 + uVar36 * 3;
                    /* try { // try from 007ed03c to 007ed043 has its CatchHandler @ 007edecc */
          FUN_007ee21c(puVar28,*plVar20 - *plVar34 >> 4);
          local_250[0] = local_250[0] & 0xffffffff00000000;
          lVar27 = *plVar34;
          if (*plVar20 != lVar27) {
            uVar24 = 0;
            uVar17 = 0;
            do {
              puVar29 = (undefined8 *)local_1e0[uVar36 * 3 + 1];
              puVar33 = (undefined8 *)(lVar27 + uVar24 * 0x10);
              if (puVar29 < (undefined8 *)local_1e0[uVar36 * 3 + 2]) {
                uVar14 = *puVar33;
                uVar5 = *(undefined1 *)(puVar33 + 1);
                uVar50 = *(undefined4 *)((long)puVar33 + 0xc);
                *(int *)(puVar29 + 2) = (int)uVar17;
                *puVar29 = uVar14;
                *(undefined1 *)(puVar29 + 1) = uVar5;
                *(undefined4 *)((long)puVar29 + 0xc) = uVar50;
                local_1e0[uVar36 * 3 + 1] = (long)puVar29 + 0x14;
              }
              else {
                    /* try { // try from 007ed0e0 to 007ed0eb has its CatchHandler @ 007edf8c */
                FUN_007f0430(puVar28,puVar33,(long)puVar33 + 4,puVar33 + 1,
                             (undefined4 *)((long)puVar33 + 0xc),local_250);
              }
              uVar24 = (long)(int)local_250[0] + 1;
              local_250[0] = CONCAT44(local_250[0]._4_4_,(int)uVar24);
              lVar27 = *plVar34;
              uVar17 = uVar24 & 0xffffffff;
            } while (uVar24 < (ulong)(*plVar20 - lVar27 >> 4));
          }
          uVar40 = iVar52 - iVar10;
          if (cVar4 != '\0') {
            uVar40 = local_118[uVar36];
          }
          if (uVar40 != 0) {
                    /* try { // try from 007ed114 to 007ed11b has its CatchHandler @ 007edec0 */
            FUN_007ee2e8(&local_310,lVar16 + uVar35 * 0x68);
            lVar27 = CONCAT44(fStack_30c,local_310);
            lVar18 = (long)local_308 - lVar27;
            if ((lVar18 == -4) || ((lVar27 == 0 && (lVar18 != 0)))) goto LAB_007edda0;
                    /* try { // try from 007ed140 to 007ed1a7 has its CatchHandler @ 007eded0 */
            FUN_01597ca0(lVar19,lVar18 >> 2,lVar27,auStack_178[uVar36]);
            if (param_18 == uVar41) {
              plVar34 = (long *)(param_19 + uVar36 * 0x10);
              lVar27 = *plVar34;
              lVar18 = plVar34[1];
            }
            else {
              lVar27 = *(long *)(local_c8 + uVar36 * 0x18);
              if ((lVar27 == -1) || ((lVar18 = local_d8[uVar36 * 3], lVar18 == 0 && (lVar27 != 0))))
              goto LAB_007edda0;
            }
            puVar32 = (undefined4 *)(lVar16 + uVar35 * 0x68 + 100);
            FUN_01597dc0((double)*(float *)(param_13 + uVar36 * 4),lVar19,lVar27,lVar18,*puVar32);
                    /* try { // try from 007ed1b0 to 007ed23f has its CatchHandler @ 007eded4 */
            FUN_01596c8c(*(undefined4 *)(param_13 + uVar36 * 4),lVar19,puVar28,*puVar32,uVar40);
            uVar17 = *puVar28;
            puVar39 = local_1e0 + uVar36 * 3 + 1;
            uVar24 = *puVar39;
            if ((uVar24 - uVar17 == -0x14) || ((uVar17 == 0 && (uVar24 != 0)))) goto LAB_007edda0;
            uVar15 = FUN_016ec6a0();
            local_2b8[0] = uVar17;
            local_2b8[1] = uVar24;
            local_2b8[2] = uVar24;
            local_250[0] = uVar17;
            local_250[1] = uVar24;
            local_250[2] = uVar17;
            if ((uVar15 & 1) == 0) {
              FUN_007f1eec(local_250,local_2b8,local_2d8);
            }
            else {
              FUN_007f0584(local_250,local_2b8);
            }
            if (in_stack_00000088 != (long *)0x0) {
              puVar29 = (undefined8 *)*puVar39;
              for (puVar33 = (undefined8 *)*puVar28; puVar33 != puVar29;
                  puVar33 = (undefined8 *)((long)puVar33 + 0x14)) {
                local_1e8 = *puVar33;
                    /* try { // try from 007ed26c to 007ed27b has its CatchHandler @ 007edf74 */
                (**(code **)(*in_stack_00000088 + 0x30))
                          (*(undefined4 *)((long)puVar33 + 0xc),in_stack_00000088,uVar36,
                           (long)*(char *)(puVar33 + 1),&local_1e8);
              }
            }
            pvVar13 = (void *)CONCAT44(fStack_30c,local_310);
            aiStack_130[uVar36] = (int)(*puVar39 - *puVar28 >> 2) * -0x33333333;
            if (pvVar13 != (void *)0x0) {
              local_308 = pvVar13;
              free(pvVar13);
            }
          }
          uVar35 = uVar35 + 1;
        } while (uVar35 != (uVar11 & 0xffffffff));
      }
      local_1f0 = uVar41;
      if (iVar44 == 0) {
        local_258 = uVar41;
        if (0 < iVar46) goto LAB_007ed308;
LAB_007edb4c:
        if (local_1f0 != 0) goto LAB_007edb14;
LAB_007edb58:
        iVar44 = 0;
      }
      else {
        memset(local_250,0,uVar41 * 0x18);
        local_258 = uVar41;
        memset(local_2b8,0,uVar41 * 0x18);
        if (iVar46 < 1) goto LAB_007edb4c;
LAB_007ed308:
        uVar9 = _UNK_00414938;
        uVar14 = _DAT_00414930;
        uVar41 = 0;
        do {
          uVar36 = (ulong)local_e8[uVar41];
          puVar33 = (undefined8 *)(lVar16 + uVar41 * 0x68);
          uVar40 = *(uint *)(puVar33 + 0xc);
          puVar28 = local_250 + uVar36 * 3;
          puVar39 = local_250 + uVar36 * 3 + 2;
          pvVar13 = (void *)*puVar28;
          lVar19 = (long)(local_1e0[uVar36 * 3 + 1] - local_1e0[uVar36 * 3]) >> 2;
          uVar24 = lVar19 * -0x3333333333333333;
          uVar35 = (long)(*puVar39 - (long)pvVar13) >> 2;
          if (uVar35 <= uVar24 && uVar24 - uVar35 != 0) {
            uVar35 = local_250[uVar36 * 3 + 1];
            if (uVar24 >> 0x3e != 0) {
                    /* try { // try from 007eddac to 007eddb7 has its CatchHandler @ 007edea0 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 007ed404 to 007ed407 has its CatchHandler @ 007ede9c */
            __dest = (void *)FUN_0068b3fc(lVar19 * 0x3333333333333334);
            sVar37 = uVar35 - (long)pvVar13;
            if (0 < (long)sVar37) {
              memcpy(__dest,pvVar13,sVar37);
            }
            *puVar28 = (ulong)__dest;
            local_250[uVar36 * 3 + 1] = (long)__dest + sVar37;
            *puVar39 = (ulong)((long)__dest + lVar19 * 0x3333333333333334);
            if (pvVar13 != (void *)0x0) {
              free(pvVar13);
            }
          }
          local_2c0 = (long)(int)uVar40;
                    /* try { // try from 007ed478 to 007ed47b has its CatchHandler @ 007edec4 */
          fVar43 = (float)(**(code **)(**(long **)(param_11 + uVar36 * 8) + 0x90))();
          if (0 < (int)uVar40) {
            fVar43 = (1.0 / fVar43) * (1.0 / fVar43);
            if (uVar40 < 8) {
              uVar24 = 0;
            }
            else {
              uVar24 = (long)(int)uVar40 & 0xfffffff8;
              uVar35 = uVar24;
              pfVar30 = afStack_2c8;
              uVar38 = uVar14;
              uVar57 = uVar9;
              do {
                auVar59._0_4_ = (int)uVar38 * 2;
                iVar44 = (int)((ulong)uVar38 >> 0x20);
                auVar59._4_4_ = iVar44 * 2;
                auVar59._8_4_ = (int)uVar57 * 2;
                iVar46 = (int)((ulong)uVar57 >> 0x20);
                auVar59._12_4_ = iVar46 * 2;
                auVar61._0_4_ = auVar59._0_4_ + 8;
                auVar61._4_4_ = auVar59._4_4_ + 8;
                auVar61._8_4_ = auVar59._8_4_ + 8;
                auVar61._12_4_ = auVar59._12_4_ + 8;
                auVar67._8_4_ = 1;
                auVar67._0_8_ = 0x100000001;
                auVar67._12_4_ = 1;
                auVar67 = NEON_ushl(auVar67,auVar59,4);
                auVar68._8_4_ = 1;
                auVar68._0_8_ = 0x100000001;
                auVar68._12_4_ = 1;
                auVar68 = NEON_ushl(auVar68,auVar61,4);
                auVar67 = NEON_scvtf(auVar67,4);
                auVar68 = NEON_scvtf(auVar68,4);
                uVar38 = CONCAT44(iVar44 + 8,(int)uVar38 + 8);
                uVar57 = CONCAT44(iVar46 + 8,(int)uVar57 + 8);
                uVar35 = uVar35 - 8;
                *pfVar30 = fVar43 / auVar67._8_4_;
                pfVar30[1] = fVar43 / auVar67._12_4_;
                pfVar30[-4] = fVar43 / auVar67._0_4_;
                pfVar30[-3] = fVar43 / auVar67._4_4_;
                pfVar30[4] = fVar43 / auVar68._8_4_;
                pfVar30[5] = fVar43 / auVar68._12_4_;
                *pfVar30 = fVar43 / auVar68._0_4_;
                pfVar30[1] = fVar43 / auVar68._4_4_;
                pfVar30 = pfVar30 + 8;
              } while (uVar35 != 0);
              if (uVar24 == uVar40) goto LAB_007ed52c;
            }
            uVar25 = (int)uVar24 << 1;
            lVar19 = uVar40 - uVar24;
            pfVar30 = local_2d8 + uVar24;
            do {
              lVar19 = lVar19 + -1;
              *pfVar30 = fVar43 / (float)(1 << (ulong)(uVar25 & 0x1f));
              uVar25 = uVar25 + 2;
              pfVar30 = pfVar30 + 1;
            } while (lVar19 != 0);
          }
LAB_007ed52c:
          uVar35 = local_1e0[uVar36 * 3];
          puVar29 = (undefined8 *)(param_8 + uVar36 * 0x20);
          fVar60 = -(float)*puVar29;
          fVar63 = -(float)((ulong)*puVar29 >> 0x20);
          fVar43 = -*(float *)(puVar29 + 1);
          fVar64 = *(float *)((long)puVar29 + 0xc);
          fVar58 = *(float *)(puVar29 + 2);
          fVar56 = (float)((ulong)*(undefined8 *)((long)puVar29 + 0x14) >> 0x20);
          fVar65 = fVar60 * fVar60;
          fVar66 = fVar63 * fVar63;
          auVar6._4_4_ = fVar66;
          auVar6._0_4_ = fVar65;
          auVar6._8_4_ = fVar43 * fVar43;
          auVar6._12_4_ = fVar64 * fVar64;
          auVar7._4_4_ = fVar66;
          auVar7._0_4_ = fVar65;
          auVar7._8_4_ = fVar43 * fVar43;
          auVar7._12_4_ = fVar64 * fVar64;
          auVar67 = NEON_ext(auVar6,auVar7,8,1);
          fVar65 = SQRT(fVar65 + fVar66 + auVar67._0_4_ + auVar67._4_4_);
          auVar62._0_4_ = fVar60 / fVar65;
          auVar62._4_4_ = fVar63 / fVar65;
          auVar62._8_4_ = fVar43 / fVar65;
          auVar62._12_4_ = fVar64 / fVar65;
          auVar67 = NEON_ext(auVar62,auVar62,8,1);
          fVar43 = (float)*(undefined8 *)((long)puVar29 + 0x14);
          fVar69 = auVar62._4_4_ + auVar62._4_4_;
          fVar65 = auVar62._8_4_ + auVar62._8_4_;
          auVar68 = NEON_ext(auVar62,auVar62,4,1);
          fVar64 = fVar58 * auVar62._4_4_ - fVar43 * auVar62._0_4_;
          local_2fc = (auVar62._0_4_ + auVar62._0_4_) * auVar62._12_4_;
          fVar66 = (auVar62._0_4_ + auVar62._0_4_) * auVar62._0_4_;
          dVar55 = (double)CONCAT44(fVar56 * auVar62._0_4_,fVar43 * auVar67._0_4_) -
                   (double)CONCAT44(fVar58 * auVar68._4_4_,fVar56 * auVar68._0_4_);
          fStack_30c = fVar69 * auVar62._0_4_ + fVar65 * auVar62._12_4_;
          local_2f8 = fVar65 * auVar62._0_4_ + fVar69 * auVar62._12_4_;
          local_2f4 = fVar65 * auVar62._4_4_ - local_2fc;
          local_2fc = fVar65 * auVar62._4_4_ + local_2fc;
          fVar64 = fVar64 + fVar64;
          fVar60 = SUB84(dVar55,0);
          fVar63 = (float)((ulong)dVar55 >> 0x20);
          fVar60 = fVar60 + fVar60;
          fVar63 = fVar63 + fVar63;
          local_310 = 1.0 - (fVar69 * auVar62._4_4_ + fVar65 * auVar62._8_4_);
          local_300 = 1.0 - (fVar66 + fVar65 * auVar62._8_4_);
          lVar19 = local_1e0[uVar36 * 3 + 1] - uVar35;
          dVar55 = (double)CONCAT44(auVar68._4_4_ * fVar60,auVar68._0_4_ * fVar64) -
                   (double)CONCAT44(auVar62._0_4_ * fVar64,auVar67._0_4_ * fVar63);
          local_2f0 = 1.0 - (fVar66 + fVar69 * auVar62._4_4_);
          local_2e0 = (auVar62._0_4_ * fVar63 - auVar62._4_4_ * fVar60) +
                      (fVar64 * auVar62._12_4_ - fVar56);
          local_2e8 = CONCAT44(-fVar43 + fVar63 * auVar62._12_4_ + (float)((ulong)dVar55 >> 0x20),
                               -fVar58 + fVar60 * auVar62._12_4_ + SUB84(dVar55,0));
          local_308 = (void *)CONCAT44(fVar69 * auVar62._0_4_ - fVar65 * auVar62._12_4_,
                                       fVar65 * auVar62._0_4_ - fVar69 * auVar62._12_4_);
          if ((lVar19 == -0x14) ||
             ((uVar38 = *(undefined8 *)(param_11 + uVar36 * 8), uVar35 == 0 && (lVar19 != 0))))
          goto LAB_007edda0;
          uVar24 = (lVar19 >> 2) * -0x3333333333333333;
          if (cVar4 != '\0') {
            uVar40 = (uint)uVar24;
            if ((int)local_118[uVar36] <= (int)(uint)uVar24) {
              uVar40 = local_118[uVar36];
            }
            uVar24 = (ulong)uVar40;
          }
          iVar44 = (int)uVar24;
          aiStack_160[uVar36] = iVar44;
          local_328 = (long *)0x0;
          local_320 = (long *)0x0;
          local_318 = (long *)0x0;
          if (uVar24 << 0x20 == 0) {
            plVar34 = (long *)0x0;
            if (param_5 == 1) goto LAB_007ed724;
LAB_007ed7bc:
            local_32c = 0;
            if (0 < iVar44) {
LAB_007ed7cc:
              local_32c = 0;
              lVar19 = param_15 + uVar36 * 0x30;
              puVar2 = local_250 + uVar36 * 3 + 1;
              puVar3 = local_2b8 + uVar36 * 3 + 1;
              if (param_5 == 1) {
                do {
                  if (*(int *)*param_22 == (int)(short)((int *)*param_22)[2]) break;
                  puVar29 = (undefined8 *)(uVar35 + (long)local_32c * 0x14);
                  lVar27 = (long)*(char *)(puVar29 + 1);
                  local_330 = 0xffffffff;
                  local_338 = *puVar29;
                  uStack_398 = puVar33[1];
                  local_3a0 = *puVar33;
                  uStack_388 = puVar33[3];
                  uStack_390 = puVar33[2];
                  uStack_378 = puVar33[5];
                  local_380 = puVar33[4];
                  uStack_368 = SUB168(*(undefined1 (*) [16])(puVar33 + 6),8);
                  uStack_370 = SUB168(*(undefined1 (*) [16])(puVar33 + 6),0);
                  uStack_358 = puVar33[9];
                  local_360 = puVar33[8];
                  uStack_348 = puVar33[0xb];
                  uStack_350 = puVar33[10];
                  local_340 = puVar33[0xc];
                    /* try { // try from 007ed8f8 to 007ed933 has its CatchHandler @ 007edee4 */
                  uVar24 = FUN_0102832c(local_2d8[lVar27],param_2 + 0x120,param_3,local_e8[uVar41],
                                        &local_338,0,lVar27,&local_2e8,&local_310,uVar38,&local_3a0,
                                        6,lVar19,*(undefined8 *)(param_2 + 0x34),
                                        *(undefined8 *)(param_2 + 0x3c),param_22,&local_330,
                                        in_stack_00000080,local_328[local_32c],
                                        (char)*(undefined4 *)(param_2 + 0x23c));
                  if ((uVar24 & 1) != 0) {
                    puVar32 = (undefined4 *)*puVar2;
                    if (puVar32 < (undefined4 *)*puVar39) {
                      *puVar32 = local_330;
                      *puVar2 = (ulong)(puVar32 + 1);
                    }
                    else {
                    /* try { // try from 007ed95c to 007ed983 has its CatchHandler @ 007ededc */
                      FUN_006c160c(puVar28,&local_330);
                    }
                    piVar21 = (int *)*puVar3;
                    if (piVar21 < (int *)local_2b8[uVar36 * 3 + 2]) {
                      *piVar21 = local_32c;
                      *puVar3 = (ulong)(piVar21 + 1);
                    }
                    else {
                      FUN_006c160c(local_2b8 + uVar36 * 3,&local_32c);
                    }
                    lVar27 = param_22[2] + (long)(short)local_330 * 0x28;
                    *(bool *)(lVar27 + 0x21) = param_5 == 1;
                    aiStack_148[uVar36] = aiStack_148[uVar36] + 1;
                    *(undefined8 *)(lVar27 + 0x10) = *param_4;
                  }
                  local_32c = local_32c + 1;
                } while (local_32c < aiStack_160[uVar36]);
              }
              else {
                do {
                  if (*(int *)*param_22 == (int)(short)((int *)*param_22)[2]) break;
                  puVar29 = (undefined8 *)(uVar35 + (long)local_32c * 0x14);
                  lVar27 = (long)*(char *)(puVar29 + 1);
                  local_330 = 0xffffffff;
                  local_338 = *puVar29;
                  uStack_398 = puVar33[1];
                  local_3a0 = *puVar33;
                  uStack_388 = puVar33[3];
                  uStack_390 = puVar33[2];
                  uStack_378 = puVar33[5];
                  local_380 = puVar33[4];
                  uStack_368 = SUB168(*(undefined1 (*) [16])(puVar33 + 6),8);
                  uStack_370 = SUB168(*(undefined1 (*) [16])(puVar33 + 6),0);
                  uStack_358 = puVar33[9];
                  local_360 = puVar33[8];
                  uStack_348 = puVar33[0xb];
                  uStack_350 = puVar33[10];
                  local_340 = puVar33[0xc];
                    /* try { // try from 007eda60 to 007eda9b has its CatchHandler @ 007edee0 */
                  uVar24 = FUN_0102832c(local_2d8[lVar27],param_2 + 0x120,param_3,local_e8[uVar41],
                                        &local_338,0,lVar27,&local_2e8,&local_310,uVar38,&local_3a0,
                                        6,lVar19,*(undefined8 *)(param_2 + 0x34),
                                        *(undefined8 *)(param_2 + 0x3c),param_22,&local_330,
                                        in_stack_00000080,local_328[local_32c],
                                        (char)*(undefined4 *)(param_2 + 0x23c));
                  if ((uVar24 & 1) != 0) {
                    puVar32 = (undefined4 *)*puVar2;
                    if (puVar32 < (undefined4 *)*puVar39) {
                      *puVar32 = local_330;
                      *puVar2 = (ulong)(puVar32 + 1);
                    }
                    else {
                    /* try { // try from 007edac4 to 007edaeb has its CatchHandler @ 007eded8 */
                      FUN_006c160c(puVar28,&local_330);
                    }
                    piVar21 = (int *)*puVar3;
                    if (piVar21 < (int *)local_2b8[uVar36 * 3 + 2]) {
                      *piVar21 = local_32c;
                      *puVar3 = (ulong)(piVar21 + 1);
                    }
                    else {
                      FUN_006c160c(local_2b8 + uVar36 * 3,&local_32c);
                    }
                    *(bool *)(param_22[2] + (long)(short)local_330 * 0x28 + 0x21) = param_5 == 1;
                    aiStack_148[uVar36] = aiStack_148[uVar36] + 1;
                  }
                  local_32c = local_32c + 1;
                } while (local_32c < aiStack_160[uVar36]);
              }
            }
          }
          else {
            if ((long)(uVar24 << 0x20) < 0) {
                    /* try { // try from 007edda4 to 007eddab has its CatchHandler @ 007edea8 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_328);
            }
            sVar37 = (uVar24 & 0xffffffff) << 3;
                    /* try { // try from 007ed6d8 to 007ed6df has its CatchHandler @ 007edea4 */
            plVar34 = (long *)FUN_0068b3fc(sVar37);
            plVar20 = plVar34 + iVar44;
            local_328 = plVar34;
            local_318 = plVar20;
            memset(plVar34,0,sVar37);
            local_320 = plVar20;
            if (param_5 != 1) goto LAB_007ed7bc;
LAB_007ed724:
            if (*(long *)(param_2 + 0x470) == -1) goto LAB_007edda0;
            if (0 < iVar44) {
              plVar20 = (long *)(param_2 + 0x410 + uVar36 * 0x18);
              lVar19 = *plVar20;
              *plVar34 = lVar19 + (long)*(int *)(uVar35 + 0x10) * 0x28;
              if (iVar44 != 1) {
                plVar34[1] = lVar19 + (long)*(int *)(uVar35 + 0x24) * 0x28;
                iVar44 = aiStack_160[uVar36];
                if (2 < iVar44) {
                  lVar19 = 2;
                  piVar21 = (int *)(uVar35 + 0x38);
                  do {
                    local_328[lVar19] = *plVar20 + (long)*piVar21 * 0x28;
                    iVar44 = aiStack_160[uVar36];
                    lVar19 = lVar19 + 1;
                    piVar21 = piVar21 + 5;
                  } while (lVar19 < iVar44);
                }
                goto LAB_007ed7bc;
              }
              goto LAB_007ed7cc;
            }
          }
          if (local_328 != (long *)0x0) {
            local_320 = local_328;
            free(local_328);
          }
          uVar41 = uVar41 + 1;
        } while (uVar41 != (uVar11 & 0xffffffff));
        if (local_1f0 == 0) goto LAB_007edb58;
LAB_007edb14:
        uVar41 = local_1f0 * 0x18 - 0x18;
        if (uVar41 < 0x60) {
          iVar44 = 0;
          puVar28 = local_250;
        }
        else {
          uVar41 = uVar41 / 0x18;
          uVar11 = uVar41 + 1;
          uVar35 = 4;
          if ((uVar11 & 3) != 0) {
            uVar35 = uVar11 & 3;
          }
          iVar44 = 0;
          iVar46 = 0;
          puVar28 = local_250 + (uVar11 - uVar35) * 3;
          lVar16 = (uVar41 - uVar35) + 1;
          iVar10 = 0;
          iVar52 = 0;
          puVar39 = local_250;
          do {
            lVar16 = lVar16 + -4;
            iVar44 = iVar44 + (int)(puVar39[1] - *puVar39 >> 2);
            iVar46 = iVar46 + (int)(puVar39[4] - puVar39[3] >> 2);
            iVar10 = iVar10 + (int)(puVar39[7] - puVar39[6] >> 2);
            iVar52 = iVar52 + (int)(puVar39[10] - puVar39[9] >> 2);
            puVar39 = puVar39 + 0xc;
          } while (lVar16 != 0);
          iVar44 = iVar10 + iVar44 + iVar52 + iVar46;
        }
        do {
          puVar39 = puVar28 + 3;
          iVar44 = iVar44 + (int)(puVar28[1] - *puVar28 >> 2);
          puVar28 = puVar39;
        } while (puVar39 != local_250 + local_1f0 * 3);
      }
      if (((0 < iVar44) && (*(char *)(param_2 + 0x188) != '\0')) && (param_5 != 1)) {
        if (((local_150 == 0xffffffffffffffff) || (local_180 == 0xffffffffffffffff)) ||
           ((local_258 == 0xffffffffffffffff || (local_1f0 == 0xffffffffffffffff)))) {
LAB_007edda0:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
                    /* try { // try from 007edc48 to 007edc7f has its CatchHandler @ 007eddb8 */
        FUN_007ee3bc(param_2,param_3,param_4,param_10,param_11,local_150,aiStack_160);
      }
      FUN_007ee058(param_2 + 0x830,lVar12,lVar12 + *(long *)(param_2 + 0x408) * 0x18);
      FUN_007ee12c(param_2 + 0x878,param_2 + 0x410,
                   param_2 + 0x410 + *(long *)(param_2 + 0x470) * 0x18);
      lVar12 = *(long *)(param_2 + 0x870);
      param_1[8] = lVar12;
      __memcpy_chk(param_1,param_2 + 0x830,lVar12 << 4,0x90);
      lVar12 = *(long *)(param_2 + 0x8b8);
      param_1[0x11] = lVar12;
      __memcpy_chk(param_1 + 9,param_2 + 0x878,lVar12 << 4,0x48);
      if (local_258 != 0) {
        uVar41 = local_258;
        puVar28 = local_2b8 + local_258 * 3;
        do {
          pvVar13 = (void *)puVar28[-3];
          if (pvVar13 != (void *)0x0) {
            puVar28[-2] = (ulong)pvVar13;
            free(pvVar13);
          }
          uVar41 = uVar41 - 1;
          puVar28 = puVar28 + -3;
        } while (uVar41 != 0);
      }
      local_258 = 0;
      if (local_1f0 != 0) {
        uVar41 = local_1f0;
        puVar28 = local_250 + local_1f0 * 3;
        do {
          pvVar13 = (void *)puVar28[-3];
          if (pvVar13 != (void *)0x0) {
            puVar28[-2] = (ulong)pvVar13;
            free(pvVar13);
          }
          uVar41 = uVar41 - 1;
          puVar28 = puVar28 + -3;
        } while (uVar41 != 0);
      }
      if (local_180 != 0) {
        uVar41 = local_180;
        puVar28 = local_1e0 + local_180 * 3;
        do {
          pvVar13 = (void *)puVar28[-3];
          if (pvVar13 != (void *)0x0) {
            puVar28[-2] = (ulong)pvVar13;
            free(pvVar13);
          }
          uVar41 = uVar41 - 1;
          puVar28 = puVar28 + -3;
        } while (uVar41 != 0);
      }
      goto LAB_007ecec4;
    }
  }
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
LAB_007ecec4:
  uVar41 = local_78;
  if (local_78 != 0) {
    uVar11 = 0;
    do {
      lVar12 = uVar41 + ~uVar11;
      lVar16 = local_d8[lVar12 * 3];
      *(undefined8 *)(local_c8 + lVar12 * 0x18) = 0;
      local_d8[lVar12 * 3] = 0;
      if (lVar16 != 0) {
        local_1e0[2] = *(undefined8 *)(lVar16 + -8);
        local_1e0[1] = *(undefined8 *)(lVar16 + -0x10);
        local_1e0[0] = *(ulong *)(lVar16 + -0x18);
        lVar12 = *(long *)(lVar16 + -0x28);
        puVar28 = local_1e0;
        do {
          puVar39 = (ulong *)puVar28[2];
                    /* try { // try from 007ecf24 to 007ecf33 has its CatchHandler @ 007ee054 */
          uVar14 = FUN_007f0050(lVar12 + 8);
          FUN_016f194c(uVar14,puVar28);
          puVar28 = puVar39;
        } while (puVar39 != (ulong *)0x0);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar41);
  }
  return;
}


// ==== 007ee058  FUN_007ee058  size=212

void FUN_007ee058(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  uVar5 = *(ulong *)(param_1 + 0x40);
  uVar3 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  uVar1 = uVar3;
  if (uVar5 <= uVar3) {
    uVar1 = uVar5;
  }
  if (uVar1 != 0) {
    plVar2 = (long *)(param_2 + 8);
    plVar6 = (long *)(param_1 + 8);
    uVar8 = uVar1;
    do {
      lVar4 = plVar2[-1];
      lVar9 = *plVar2 - lVar4;
      if ((lVar9 == -0x10) || ((lVar4 == 0 && (lVar9 != 0)))) goto LAB_007ee120;
      plVar6[-1] = lVar9 >> 4;
      *plVar6 = lVar4;
      uVar8 = uVar8 - 1;
      plVar2 = plVar2 + 3;
      plVar6 = plVar6 + 2;
    } while (uVar8 != 0);
  }
  *(ulong *)(param_1 + 0x40) = uVar3;
  if (uVar5 <= uVar3 && uVar3 - uVar5 != 0) {
    lVar4 = uVar3 - uVar1;
    plVar2 = (long *)(param_2 + uVar1 * 0x18 + 8);
    plVar6 = (long *)(param_1 + uVar1 * 0x10 + 8);
    do {
      lVar9 = plVar2[-1];
      lVar7 = *plVar2 - lVar9;
      plVar6[-1] = lVar7 >> 4;
      if ((lVar7 == -0x10) || ((*plVar6 = lVar9, lVar9 == 0 && (lVar7 != 0)))) {
LAB_007ee120:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      lVar4 = lVar4 + -1;
      plVar2 = plVar2 + 3;
      plVar6 = plVar6 + 2;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 007ee12c  FUN_007ee12c  size=240

void FUN_007ee12c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  uVar5 = *(ulong *)(param_1 + 0x40);
  uVar3 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  uVar1 = uVar3;
  if (uVar5 <= uVar3) {
    uVar1 = uVar5;
  }
  if (uVar1 != 0) {
    plVar2 = (long *)(param_2 + 8);
    plVar6 = (long *)(param_1 + 8);
    uVar8 = uVar1;
    do {
      lVar4 = plVar2[-1];
      lVar9 = *plVar2 - lVar4;
      if ((lVar9 == -0x28) || ((lVar4 == 0 && (lVar9 != 0)))) goto LAB_007ee210;
      *plVar6 = lVar4;
      uVar8 = uVar8 - 1;
      plVar2 = plVar2 + 3;
      plVar6[-1] = (lVar9 >> 3) * -0x3333333333333333;
      plVar6 = plVar6 + 2;
    } while (uVar8 != 0);
  }
  *(ulong *)(param_1 + 0x40) = uVar3;
  if (uVar5 <= uVar3 && uVar3 - uVar5 != 0) {
    lVar4 = uVar3 - uVar1;
    plVar2 = (long *)(param_1 + uVar1 * 0x10 + 8);
    plVar6 = (long *)(param_2 + uVar1 * 0x18 + 8);
    do {
      lVar9 = plVar6[-1];
      lVar7 = *plVar6 - lVar9;
      plVar2[-1] = (lVar7 >> 3) * -0x3333333333333333;
      if ((lVar7 == -0x28) || ((*plVar2 = lVar9, lVar9 == 0 && (lVar7 != 0)))) {
LAB_007ee210:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      lVar4 = lVar4 + -1;
      plVar6 = plVar6 + 3;
      plVar2 = plVar2 + 2;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 007ee21c  FUN_007ee21c  size=204

void FUN_007ee21c(undefined8 *param_1,ulong param_2)

{
  void *__dest;
  void *__src;
  size_t __n;
  
  __src = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__src >> 2) * -0x3333333333333333) < param_2) {
    if (0xccccccccccccccc < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __n = param_1[1] - (long)__src;
    __dest = (void *)FUN_0068b3fc(param_2 * 0x14);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = (long)__dest + __n;
    param_1[2] = (void *)((long)__dest + param_2 * 0x14);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 007ee2e8  FUN_007ee2e8  size=180

void FUN_007ee2e8(ulong *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 local_24;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = param_2[0x18];
  if (iVar1 == 0) {
    return;
  }
  if (-1 < iVar1) {
                    /* try { // try from 007ee314 to 007ee317 has its CatchHandler @ 007ee39c */
    puVar2 = (undefined4 *)FUN_0068b3fc((long)iVar1 << 2);
    lVar3 = (long)param_2 + 2;
    lVar5 = 1;
    *param_1 = (ulong)puVar2;
    param_1[1] = (ulong)puVar2;
    param_1[2] = (ulong)(puVar2 + iVar1);
    local_24 = *param_2;
    if (puVar2 + iVar1 <= puVar2) goto LAB_007ee348;
    do {
      *puVar2 = local_24;
      param_1[1] = (ulong)(puVar2 + 1);
      lVar4 = lVar3;
      while( true ) {
        if ((int)param_2[0x18] <= lVar5) {
          return;
        }
        puVar2 = (undefined4 *)param_1[1];
        lVar3 = lVar4 + 0x10;
        lVar5 = lVar5 + 1;
        local_24 = *(undefined4 *)(lVar4 + 0xe);
        if (puVar2 < (undefined4 *)param_1[2]) break;
LAB_007ee348:
                    /* try { // try from 007ee348 to 007ee353 has its CatchHandler @ 007ee3a0 */
        FUN_006c160c(param_1,&local_24);
        lVar4 = lVar3;
      }
    } while( true );
  }
                    /* try { // try from 007ee390 to 007ee39b has its CatchHandler @ 007ee39c */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 007ee3bc  FUN_007ee3bc  size=1564

/* WARNING: Type propagation algorithm not settling */

void FUN_007ee3bc(long param_1,int param_2,undefined8 *param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,
                 long param_10,undefined8 param_11,long param_12,undefined8 param_13,long param_14,
                 long *param_15)

{
  ulong *puVar1;
  int *piVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  ulong *puVar6;
  ulong *puVar7;
  void *pvVar8;
  long *plVar9;
  undefined8 *puVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  int *piVar14;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  byte *pbVar24;
  ulong uVar25;
  byte *pbVar26;
  long *plVar27;
  int iVar28;
  int iVar29;
  undefined8 uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined8 uVar35;
  int iVar36;
  int iVar37;
  undefined8 uVar38;
  int iVar39;
  ulong local_f8 [3];
  ulong local_e0 [15];
  ulong local_68;
  int *piVar15;
  
  iVar28 = *(int *)(param_1 + 0x104);
  uVar25 = (ulong)iVar28;
  uVar21 = *(ulong *)(param_1 + 0x470);
  lVar12 = uVar21 - uVar25;
  if (uVar25 <= uVar21 && lVar12 != 0) {
    puVar23 = (undefined8 *)(param_1 + uVar21 * 0x18 + 0x400);
    do {
      pvVar8 = (void *)puVar23[-1];
      if (pvVar8 != (void *)0x0) {
        *puVar23 = pvVar8;
        free(pvVar8);
      }
      lVar12 = lVar12 + -1;
      puVar23 = puVar23 + -3;
    } while (lVar12 != 0);
  }
  *(ulong *)(param_1 + 0x470) = uVar25;
  if (uVar21 < uVar25) {
    memset((void *)(param_1 + uVar21 * 0x18 + 0x410),0,(uVar25 - uVar21) * 0x18);
  }
  lVar12 = *(long *)(param_1 + 0x828);
  if (lVar12 == 0) {
    return;
  }
  pbVar26 = (byte *)(param_1 + 0x820);
  iVar29 = 0;
  pbVar24 = pbVar26;
  do {
    uVar22 = (ulong)*pbVar24;
    plVar27 = (long *)(param_1 + 0x3a8 + uVar22 * 0x18);
    uVar21 = (ulong)*(int *)(param_7 + uVar22 * 4);
    plVar9 = plVar27 + 1;
    uVar16 = *plVar9 - *plVar27 >> 4;
    if (uVar16 < uVar21) {
      FUN_00790230(plVar27,uVar21 - uVar16);
    }
    else if (uVar21 < uVar16) {
      *plVar9 = *plVar27 + uVar21 * 0x10;
    }
    plVar13 = (long *)(param_12 + uVar22 * 0x18);
    piVar14 = (int *)*plVar13;
    piVar2 = (int *)plVar13[1];
    if (piVar14 == piVar2) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      lVar19 = 0;
      do {
        piVar15 = piVar14 + 1;
        lVar20 = *plVar27;
        uVar11 = uVar11 + 1;
        puVar23 = (undefined8 *)(*(long *)(param_10 + uVar22 * 0x18) + (long)*piVar14 * 0x14);
        uVar30 = *puVar23;
        ((undefined8 *)(lVar20 + lVar19))[1] = puVar23[1];
        *(undefined8 *)(lVar20 + lVar19) = uVar30;
        lVar19 = lVar19 + 0x10;
        piVar14 = piVar15;
      } while (piVar2 != piVar15);
    }
    uVar16 = (ulong)uVar11;
    uVar21 = *plVar9 - *plVar27 >> 4;
    if (uVar21 < uVar16) {
      FUN_00790230(plVar27,uVar16 - uVar21);
    }
    else if (uVar16 < uVar21) {
      *plVar9 = *plVar27 + uVar16 * 0x10;
    }
    plVar9 = (long *)(param_1 + 0x410 + uVar22 * 0x18);
    lVar19 = plVar9[1] - *plVar9 >> 3;
    uVar21 = lVar19 * -0x3333333333333333;
    if (uVar21 < uVar16) {
      FUN_007f3554(plVar9,uVar16 + lVar19 * 0x3333333333333333);
    }
    else if (uVar21 >= uVar16 && uVar21 - uVar16 != 0) {
      plVar9[1] = *plVar9 + uVar16 * 0x28;
    }
    pbVar24 = pbVar24 + 1;
    iVar29 = uVar11 + iVar29;
  } while (pbVar24 != pbVar26 + lVar12);
  if (iVar29 == 0) {
    return;
  }
  local_68 = uVar25;
  if (iVar28 != 0) {
    memset(local_e0 + 3,0,uVar25 * 0x18);
  }
  if (((*(long *)(param_1 + 0x408) == -1) || (*(long *)(param_1 + 0x470) == -1)) ||
     (local_68 == 0xffffffffffffffff)) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 007ee648 to 007ee663 has its CatchHandler @ 007ee9e4 */
  FUN_00862e28(*(undefined8 *)(param_1 + 0x340),param_4,param_5,param_1 + 0x478,
               *(long *)(param_1 + 0x408),param_1 + 0x3a8,param_1 + 0x350);
  local_e0[2] = uVar25;
  if (iVar28 == 0) {
    local_f8[2] = uVar25;
    lVar12 = *(long *)(param_1 + 0x828);
  }
  else {
    memset(local_e0,0,uVar25 << 2);
    local_f8[2] = uVar25;
    memset(local_f8,0,uVar25 << 2);
    lVar12 = *(long *)(param_1 + 0x828);
  }
  if (lVar12 != 0) {
    pbVar24 = pbVar26 + lVar12;
    do {
      uVar16 = (ulong)*pbVar26;
      uVar21 = local_e0[uVar16 * 3 + 3];
      uVar25 = local_e0[uVar16 * 3 + 4] - uVar21;
      iVar28 = (int)uVar25;
      *(int *)((long)local_e0 + uVar16 * 4) = iVar28;
      if (0 < iVar28) {
        uVar22 = 0;
        iVar28 = 0;
        do {
          uVar11 = *(uint *)(*(long *)(param_14 + uVar16 * 0x18) + uVar22 * 4);
          sVar5 = (short)uVar11;
          lVar12 = (long)sVar5;
          if (*(char *)(uVar21 + uVar22) == '\0') {
            if (*(int *)(param_15[2] + lVar12 * 0x28) == param_2) {
              *(undefined2 *)(param_15[1] + lVar12 * 2) = 0xffff;
              lVar19 = *param_15;
              sVar4 = *(short *)(*(long *)(lVar19 + 0x10) + lVar12 * 2);
              if (-1 < sVar4) {
                *(short *)(*(long *)(lVar19 + 0x10) + lVar12 * 2) = -sVar4;
                if ((uint)*(ushort *)(lVar19 + 4) == (uVar11 & 0xffff)) {
                  uVar21 = (ulong)uVar11;
                  do {
                    uVar11 = (int)uVar21 - 1;
                    sVar4 = (short)uVar11;
                    *(short *)(lVar19 + 4) = sVar4;
                    if ((uVar11 >> 0xf & 1) != 0) break;
                    uVar21 = (ulong)(uint)(int)sVar4;
                  } while (*(short *)(*(long *)(lVar19 + 0x10) + (uVar21 & 0xffff) * 2) < 0);
                }
                if (sVar5 < *(short *)(lVar19 + 6)) {
                  *(short *)(lVar19 + 6) = sVar5;
                }
                *(short *)(lVar19 + 8) = *(short *)(lVar19 + 8) + -1;
              }
            }
          }
          else {
            puVar10 = (undefined8 *)
                      (*(long *)(param_1 + 0x410 + uVar16 * 0x18) + (long)iVar28 * 0x28);
            uVar30 = *puVar10;
            uVar38 = puVar10[3];
            uVar35 = puVar10[2];
            uVar3 = *(undefined1 *)(puVar10 + 4);
            lVar19 = param_15[2] + lVar12 * 0x28;
            puVar23 = (undefined8 *)(param_15[5] + lVar12 * 0x28);
            puVar23[1] = puVar10[1];
            *puVar23 = uVar30;
            puVar23[3] = uVar38;
            puVar23[2] = uVar35;
            *(undefined1 *)(puVar23 + 4) = uVar3;
            *(undefined1 *)(lVar19 + 0x21) = 1;
            iVar28 = iVar28 + 1;
            *(undefined8 *)(lVar19 + 0x10) = *param_3;
          }
          uVar22 = uVar22 + 1;
          if (uVar22 == (uVar25 & 0xffffffff)) goto LAB_007ee6c4;
          uVar21 = local_e0[uVar16 * 3 + 3];
        } while( true );
      }
      iVar28 = 0;
LAB_007ee6c4:
      pbVar26 = pbVar26 + 1;
      *(int *)((long)local_f8 + uVar16 * 4) = iVar28;
    } while (pbVar26 != pbVar24);
  }
  if (local_f8[2] == 0) {
    iVar28 = 0;
  }
  else {
    uVar21 = local_f8[2] * 4 - 4;
    if (uVar21 < 0x1c) {
      iVar28 = 0;
      puVar17 = local_f8;
    }
    else {
      uVar21 = (uVar21 >> 2) + 1;
      uVar16 = uVar21 & 0x7ffffffffffffff8;
      puVar18 = local_f8 + 2;
      iVar28 = 0;
      iVar29 = 0;
      iVar31 = 0;
      iVar32 = 0;
      puVar17 = (ulong *)((long)local_f8 + uVar16 * 4);
      iVar33 = 0;
      iVar34 = 0;
      iVar36 = 0;
      iVar37 = 0;
      uVar25 = uVar16;
      do {
        puVar1 = puVar18 + -2;
        puVar6 = puVar18 + -1;
        puVar7 = puVar18 + 1;
        uVar22 = *puVar18;
        uVar25 = uVar25 - 8;
        puVar18 = puVar18 + 4;
        iVar28 = (int)*puVar1 + iVar28;
        iVar29 = (int)(*puVar1 >> 0x20) + iVar29;
        iVar31 = (int)*puVar6 + iVar31;
        iVar32 = (int)(*puVar6 >> 0x20) + iVar32;
        iVar33 = (int)uVar22 + iVar33;
        iVar34 = (int)(uVar22 >> 0x20) + iVar34;
        iVar36 = (int)*puVar7 + iVar36;
        iVar37 = (int)(*puVar7 >> 0x20) + iVar37;
      } while (uVar25 != 0);
      iVar28 = iVar33 + iVar28 + iVar34 + iVar29 + iVar36 + iVar31 + iVar37 + iVar32;
      if (uVar21 == uVar16) goto LAB_007ee8a4;
    }
    do {
      puVar18 = (ulong *)((long)puVar17 + 4);
      iVar28 = (int)*puVar17 + iVar28;
      puVar17 = puVar18;
    } while ((ulong *)((long)local_f8 + local_f8[2] * 4) != puVar18);
  }
LAB_007ee8a4:
  if (local_e0[2] * 4 == 0) {
    iVar29 = 0;
  }
  else {
    uVar21 = local_e0[2] * 4 - 4;
    if (uVar21 < 0x1c) {
      iVar29 = 0;
      puVar18 = local_e0;
    }
    else {
      uVar21 = (uVar21 >> 2) + 1;
      uVar16 = uVar21 & 0x7ffffffffffffff8;
      puVar17 = local_e0 + 2;
      iVar29 = 0;
      iVar31 = 0;
      iVar32 = 0;
      iVar33 = 0;
      puVar18 = (ulong *)((long)local_e0 + uVar16 * 4);
      iVar34 = 0;
      iVar36 = 0;
      iVar37 = 0;
      iVar39 = 0;
      uVar25 = uVar16;
      do {
        puVar1 = puVar17 + -2;
        puVar6 = puVar17 + -1;
        puVar7 = puVar17 + 1;
        uVar22 = *puVar17;
        uVar25 = uVar25 - 8;
        puVar17 = puVar17 + 4;
        iVar29 = (int)*puVar1 + iVar29;
        iVar31 = (int)(*puVar1 >> 0x20) + iVar31;
        iVar32 = (int)*puVar6 + iVar32;
        iVar33 = (int)(*puVar6 >> 0x20) + iVar33;
        iVar34 = (int)uVar22 + iVar34;
        iVar36 = (int)(uVar22 >> 0x20) + iVar36;
        iVar37 = (int)*puVar7 + iVar37;
        iVar39 = (int)(*puVar7 >> 0x20) + iVar39;
      } while (uVar25 != 0);
      iVar29 = iVar34 + iVar29 + iVar36 + iVar31 + iVar37 + iVar32 + iVar39 + iVar33;
      if (uVar21 == uVar16) goto LAB_007ee934;
    }
    do {
      puVar17 = (ulong *)((long)puVar18 + 4);
      iVar29 = (int)*puVar18 + iVar29;
      puVar18 = puVar17;
    } while ((ulong *)((long)local_e0 + local_e0[2] * 4) != puVar17);
  }
LAB_007ee934:
  if ((((PTR_PTR_01999918[0x10] & 0xe) != 0) && (iVar28 == 0)) && (0 < iVar29)) {
                    /* try { // try from 007ee958 to 007ee973 has its CatchHandler @ 007ee9d8 */
    FUN_006e48d0(PTR_PTR_01999918,2,"All descriptor extractions failed for: {} queries!",0x32,iVar29
                );
  }
  local_f8[2] = 0;
  if (local_68 != 0) {
    uVar21 = local_68;
    puVar18 = local_e0 + local_68 * 3 + 3;
    do {
      pvVar8 = (void *)puVar18[-3];
      if (pvVar8 != (void *)0x0) {
        puVar18[-2] = (ulong)pvVar8;
        free(pvVar8);
      }
      uVar21 = uVar21 - 1;
      puVar18 = puVar18 + -3;
    } while (uVar21 != 0);
  }
  return;
}


// ==== 007eea2c  FUN_007eea2c  size=1668

void FUN_007eea2c(long param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  uint uVar14;
  ulong in_x4;
  undefined8 in_x5;
  long *in_x6;
  long *in_x7;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  int *piVar24;
  byte *pbVar25;
  undefined8 *puVar26;
  ulong uVar27;
  long lVar28;
  int iVar29;
  ulong uVar30;
  int iVar31;
  ulong uVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  int aiStack_140 [4];
  ulong local_130;
  long alStack_128 [12];
  ulong local_c8;
  int local_c0 [4];
  ulong local_b0;
  int aiStack_a8 [4];
  ulong local_98;
  undefined7 uStack_90;
  undefined1 local_89;
  undefined7 uStack_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  undefined1 uStack_79;
  undefined7 uStack_78;
  undefined1 uStack_71;
  undefined7 local_70;
  undefined1 uStack_69;
  long local_68;
  
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  uVar30 = *(ulong *)(param_1 + 0x628);
  iVar29 = (int)uVar30;
  iVar31 = (int)in_x4;
  if ((iVar29 < iVar31) && ((*(uint *)(PTR_PTR_01999918 + 0x10) & 0xe) != 0)) {
    FUN_006e48d0(PTR_PTR_01999918,2,"Skipping: {} invalid pyramids in feature extraction!",0x34,
                 (long)(iVar31 - iVar29));
  }
  uVar27 = *(ulong *)(param_1 + 0x408);
  uVar32 = (ulong)iVar31;
  if (uVar32 < uVar27) {
    puVar26 = (undefined8 *)(param_1 + uVar27 * 0x18 + 0x398);
    lVar28 = uVar27 - (long)iVar31;
    do {
      pvVar12 = (void *)puVar26[-1];
      if (pvVar12 != (void *)0x0) {
        *puVar26 = pvVar12;
        free(pvVar12);
      }
      lVar28 = lVar28 + -1;
      puVar26 = puVar26 + -3;
    } while (lVar28 != 0);
  }
  *(ulong *)(param_1 + 0x408) = uVar32;
  if (uVar27 <= uVar32 && uVar32 - uVar27 != 0) {
    memset((void *)(param_1 + uVar27 * 0x18 + 0x3a8),0,(uVar32 - uVar27) * 0x18);
  }
  uVar27 = *(ulong *)(param_1 + 0x470);
  if (uVar32 < uVar27) {
    puVar26 = (undefined8 *)(param_1 + uVar27 * 0x18 + 0x400);
    lVar28 = uVar27 - (long)iVar31;
    do {
      pvVar12 = (void *)puVar26[-1];
      if (pvVar12 != (void *)0x0) {
        *puVar26 = pvVar12;
        free(pvVar12);
      }
      lVar28 = lVar28 + -1;
      puVar26 = puVar26 + -3;
    } while (lVar28 != 0);
  }
  *(ulong *)(param_1 + 0x470) = uVar32;
  if (uVar27 <= uVar32 && uVar32 - uVar27 != 0) {
    memset((void *)(param_1 + uVar27 * 0x18 + 0x410),0,(uVar32 - uVar27) * 0x18);
  }
  lVar28 = param_1 + 0x3a8;
  lVar16 = in_x4 << 0x20;
  local_98 = uVar32;
  if (0 < iVar29) {
    pbVar25 = (byte *)(param_1 + 0x478);
    uVar27 = uVar30 & 0xffffffff;
    piVar24 = (int *)(param_1 + 0x4ec);
    do {
      bVar5 = *pbVar25;
      uVar17 = (ulong)*(int *)(param_1 + 0xf0);
      plVar13 = (long *)(lVar28 + (ulong)bVar5 * 0x18);
      uVar22 = plVar13[1] - *plVar13 >> 4;
      if (uVar22 < uVar17) {
        FUN_00790230(plVar13,uVar17 - uVar22);
      }
      else if (uVar17 < uVar22) {
        plVar13[1] = *plVar13 + uVar17 * 0x10;
      }
      uVar27 = uVar27 - 1;
      pbVar25 = pbVar25 + 1;
      aiStack_a8[bVar5] = *piVar24;
      piVar24 = piVar24 + 0x1a;
    } while (uVar27 != 0);
  }
  local_b0 = uVar32;
  if (lVar16 != 0) {
    memset(local_c0,0,-(in_x4 >> 0x1f & 1) & 0xfffffffc00000000 | (in_x4 & 0xffffffff) << 2);
  }
  lVar18 = in_x6[1];
  uVar8 = *(ushort *)(*in_x6 + 4);
  if ((short)uVar8 < 0) {
    uVar20 = 0;
  }
  else {
    uVar20 = 0;
    do {
      if (-1 < *(short *)(lVar18 + (long)(short)uVar20 * 2)) break;
      uVar20 = (uint)(short)((short)uVar20 + 1);
    } while ((int)uVar20 <= (int)(short)uVar8);
  }
  uVar1 = uVar8 + 1;
  uVar23 = uVar1 & 0xffff;
  uVar2 = 0;
  if (uVar23 == uVar1) {
    uVar2 = uVar20;
  }
  if (uVar23 != (uVar2 & 0xffff)) {
    iVar21 = 0;
    uVar20 = uVar2 & 0xffff | (uint)uVar8 << 0x10;
    do {
      piVar24 = (int *)(in_x6[2] + (long)(short)uVar20 * 0x28);
      uVar1 = uVar20;
      uVar23 = uVar20;
      if ((*piVar24 != piVar24[2]) && ('\0' < (char)*(byte *)((long)piVar24 + 0x1e))) {
        if (in_x6[7] == 0) goto LAB_007ef0a8;
        pbVar25 = (byte *)(in_x6[7] + (long)(int)in_x6[8] * (long)(int)(short)uVar20 * 0x40);
        pbVar3 = pbVar25 + (ulong)*(byte *)((long)piVar24 + 0x1e) * 0x40;
        do {
          uVar27 = (ulong)*pbVar25;
          iVar10 = 1 << (ulong)(pbVar25[1] & 0x1f);
          fVar34 = (float)(iVar10 + -1);
          iVar9 = local_c0[uVar27];
          fVar35 = fVar34 * 0.5;
          if (aiStack_a8[uVar27] != 0) {
            fVar35 = fVar34;
          }
          fVar34 = 1.0 / (float)iVar10;
          puVar26 = (undefined8 *)(*(long *)(lVar28 + uVar27 * 0x18) + (long)iVar9 * 0x10);
          *puVar26 = CONCAT44((int)(((float)((ulong)*(undefined8 *)(pbVar25 + 4) >> 0x20) - fVar35)
                                   * fVar34),
                              (int)(((float)*(undefined8 *)(pbVar25 + 4) - fVar35) * fVar34));
          bVar5 = pbVar25[1];
          pbVar25 = pbVar25 + 0x40;
          *(undefined4 *)((long)puVar26 + 0xc) = 0;
          *(byte *)(puVar26 + 1) = bVar5;
          local_c0[uVar27] = iVar9 + 1;
        } while (pbVar25 != pbVar3);
        iVar21 = iVar21 + 1;
      }
      do {
        uVar14 = uVar1;
        uVar2 = uVar14 + 1;
        uVar1 = (uint)(short)uVar2;
        uVar23 = uVar23 & 0xffff0000 | uVar2 & 0xffff;
        if ((int)uVar20 >> 0x10 < (int)uVar1) break;
      } while (*(short *)(lVar18 + (long)(int)uVar1 * 2) < 0);
      uVar20 = uVar23;
    } while ((uint)uVar8 != (uVar14 & 0xffff));
    if (iVar21 != 0) {
      if (0 < iVar31) {
        plVar13 = (long *)(param_1 + 0x3a8);
        piVar24 = local_c0;
        uVar27 = in_x4 & 0xffffffff;
        do {
          uVar22 = (ulong)*piVar24;
          uVar17 = plVar13[1] - *plVar13 >> 4;
          if (uVar17 < uVar22) {
            FUN_00790230(plVar13,uVar22 - uVar17);
          }
          else if (uVar22 < uVar17) {
            plVar13[1] = *plVar13 + uVar22 * 0x10;
          }
          lVar18 = plVar13[0xd];
          lVar19 = plVar13[0xe] - lVar18 >> 3;
          uVar17 = lVar19 * -0x3333333333333333;
          if (uVar17 < uVar22) {
            FUN_007f3554(plVar13 + 0xd,uVar22 + lVar19 * 0x3333333333333333);
          }
          else if (uVar17 >= uVar22 && uVar17 - uVar22 != 0) {
            plVar13[0xe] = lVar18 + uVar22 * 0x28;
          }
          plVar13 = plVar13 + 3;
          uVar27 = uVar27 - 1;
          piVar24 = piVar24 + 1;
        } while (uVar27 != 0);
      }
      local_c8 = uVar32;
      if (lVar16 != 0) {
        memset(alStack_128,0,uVar32 * 0x18);
      }
      if (((*(long *)(param_1 + 0x408) == -1) || (*(long *)(param_1 + 0x470) == -1)) ||
         (local_c8 == 0xffffffffffffffff)) {
LAB_007ef0a8:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
                    /* try { // try from 007eeeec to 007eef0b has its CatchHandler @ 007ef0b0 */
      FUN_00862e28(*(undefined8 *)(param_1 + 0x340),in_x4,in_x5,param_1 + 0x478,
                   *(long *)(param_1 + 0x408),lVar28,param_1 + 0x350);
      local_130 = uVar32;
      if (lVar16 != 0) {
        memset(aiStack_140,0,-(in_x4 >> 0x1f & 1) & 0xfffffffc00000000 | (in_x4 & 0xffffffff) << 2);
      }
      if (0 < iVar29) {
        uVar27 = 0;
        do {
          bVar5 = *(byte *)(param_1 + 0x478 + uVar27);
          uVar17 = (ulong)bVar5;
          pcVar4 = (char *)alStack_128[uVar17 * 3];
          uVar32 = alStack_128[uVar17 * 3 + 1] - (long)pcVar4;
          if (0 < (int)uVar32) {
            lVar16 = 0;
            cVar7 = *pcVar4;
            while( true ) {
              if (cVar7 != '\0') {
                iVar29 = aiStack_140[uVar17];
                puVar15 = (undefined8 *)
                          (*(long *)(param_1 + 0x410 + uVar17 * 0x18) + (long)iVar29 * 0x28);
                uStack_69 = *(undefined1 *)(puVar15 + 4);
                puVar26 = (undefined8 *)(*(long *)(lVar28 + uVar17 * 0x18) + (long)iVar29 * 0x10);
                uVar33 = *puVar26;
                bVar6 = *(byte *)(puVar26 + 1);
                uStack_81 = (undefined1)puVar15[1];
                uStack_80 = (undefined7)((ulong)puVar15[1] >> 8);
                local_89 = (undefined1)*puVar15;
                uStack_88 = (undefined7)((ulong)*puVar15 >> 8);
                uStack_71 = (undefined1)puVar15[3];
                local_70 = (undefined7)((ulong)puVar15[3] >> 8);
                uStack_79 = (undefined1)puVar15[2];
                uStack_78 = (undefined7)((ulong)puVar15[2] >> 8);
                lVar18 = *(long *)in_x7[2];
                *(long *)in_x7[2] = lVar18 + 1;
                pbVar25 = (byte *)(*in_x7 + lVar18 * 0x40);
                *pbVar25 = bVar5;
                *(undefined8 *)(pbVar25 + 4) = uVar33;
                pbVar25[0xc] = 0;
                pbVar25[0xd] = 0;
                pbVar25[0xe] = 0x80;
                pbVar25[0xf] = 0x3f;
                pbVar25[0x10] = bVar6;
                *(ulong *)(pbVar25 + 0x31) = CONCAT17(uStack_69,local_70);
                *(ulong *)(pbVar25 + 0x29) = CONCAT17(uStack_71,uStack_78);
                *(ulong *)(pbVar25 + 0x21) = CONCAT17(uStack_79,uStack_80);
                *(ulong *)(pbVar25 + 0x19) = CONCAT17(uStack_81,uStack_88);
                *(ulong *)(pbVar25 + 0x11) = CONCAT17(local_89,uStack_90);
                aiStack_140[uVar17] = iVar29 + 1;
              }
              if ((uVar32 & 0xffffffff) - 1 == lVar16) break;
              lVar16 = lVar16 + 1;
              cVar7 = *(char *)(alStack_128[uVar17 * 3] + lVar16);
            }
          }
          uVar27 = uVar27 + 1;
        } while (uVar27 != (uVar30 & 0xffffffff));
      }
      if (local_c8 != 0) {
        uVar30 = local_c8;
        plVar13 = alStack_128 + local_c8 * 3;
        do {
          pvVar12 = (void *)plVar13[-3];
          if (pvVar12 != (void *)0x0) {
            plVar13[-2] = (long)pvVar12;
            free(pvVar12);
          }
          uVar30 = uVar30 - 1;
          plVar13 = plVar13 + -3;
        } while (uVar30 != 0);
      }
      goto LAB_007ef078;
    }
  }
  if ((PTR_PTR_01999918[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999918,*(undefined8 *)(PTR_PTR_01999918 + 8),
                       "No visible tracks, aborting descriptor re-extraction!",0x35);
  }
LAB_007ef078:
  if (*(long *)(lVar11 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007ef0f8  FUN_007ef0f8  size=380

void FUN_007ef0f8(undefined8 *param_1,ulong param_2,long param_3)

{
  void *pvVar1;
  void *__s;
  long lVar2;
  undefined8 *__n;
  ulong uVar3;
  size_t __n_00;
  undefined1 auStack_48 [8];
  
  uVar3 = param_3 * param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar3 != 0) {
    if (uVar3 >> 0x3b != 0) {
                    /* try { // try from 007ef24c to 007ef253 has its CatchHandler @ 007ef284 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    __n = (undefined8 *)(uVar3 * 0x20);
    pvVar1 = (void *)memalign(8,__n);
    if (pvVar1 == (void *)0x0) {
      FUN_01923740(auStack_48);
                    /* try { // try from 007ef25c to 007ef263 has its CatchHandler @ 007ef274 */
      FUN_007ef2e4(auStack_48);
      goto LAB_007ef264;
    }
    *param_1 = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + uVar3 * 0x20);
    memset(pvVar1,0,(size_t)__n);
    param_1[1] = (void *)((long)__n + (long)pvVar1);
  }
  __n = param_1 + 3;
  *__n = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_2 == 0) {
    param_1[6] = 0;
    lVar2 = 1;
    param_1[7] = 0;
    param_1[8] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
LAB_007ef264:
                    /* try { // try from 007ef264 to 007ef26b has its CatchHandler @ 007ef28c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(__n);
    }
                    /* try { // try from 007ef180 to 007ef187 has its CatchHandler @ 007ef28c */
    __s = (void *)FUN_0068b3fc(param_2 << 3);
    pvVar1 = (void *)((long)__s + param_2 * 8);
    param_1[3] = __s;
    param_1[5] = pvVar1;
    memset(__s,0,param_2 << 3);
    param_1[6] = 0;
    param_1[4] = pvVar1;
    param_1[7] = 0;
    param_1[8] = 0;
    if (0x1ffffffffffffffe < param_2) {
                    /* try { // try from 007ef26c to 007ef273 has its CatchHandler @ 007ef2a4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 6);
    }
    lVar2 = param_2 + 1;
  }
  __n_00 = lVar2 * 8;
                    /* try { // try from 007ef1d8 to 007ef1df has its CatchHandler @ 007ef2a4 */
  pvVar1 = (void *)FUN_0068b3fc(__n_00);
  param_1[6] = pvVar1;
  param_1[8] = (void *)((long)pvVar1 + lVar2 * 8);
  memset(pvVar1,0,__n_00);
  param_1[7] = (void *)(__n_00 + (long)pvVar1);
  if (param_2 == 0) {
    lVar2 = 0;
  }
  else {
    uVar3 = 0;
    lVar2 = 0;
    do {
      *(long *)(param_1[6] + uVar3 * 8) = lVar2;
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + param_3;
    } while (param_2 != uVar3);
  }
  *(long *)(param_1[6] + param_2 * 8) = lVar2;
  return;
}


// ==== 007ef2e4  FUN_007ef2e4  size=100

void FUN_007ef2e4(void)

{
  undefined8 uVar1;
  undefined *local_50;
  undefined *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  uVar1 = FUN_01920e78(0x38);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0xffffffff;
  local_50 = PTR_DAT_01999950 + 0x10;
  puStack_48 = PTR_DAT_01999950 + 0x38;
                    /* try { // try from 007ef324 to 007ef347 has its CatchHandler @ 007ef348 */
  FUN_007ef424(uVar1,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01999958,PTR_FUN_01999960);
}


// ==== 007ef424  FUN_007ef424  size=156

void FUN_007ef424(long *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_01997c40 + 0x10;
  puVar2 = PTR_DAT_01997c80 + 0x10;
  param_1[6] = (long)(PTR_DAT_01997c88 + 0x10);
  *param_1 = (long)puVar1;
  param_1[1] = (long)puVar2;
  plVar3 = *(long **)(param_2 + 0x10);
  param_1[2] = (long)plVar3;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 007ef474 to 007ef477 has its CatchHandler @ 007ef4c0 */
    (**(code **)(*plVar3 + 0x18))();
  }
  puVar1 = PTR_DAT_01999968;
  lVar5 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 0x28);
  *param_1 = (long)(puVar1 + 0x18);
  param_1[4] = lVar5;
  param_1[3] = lVar4;
  param_1[1] = (long)(puVar1 + 0x50);
  param_1[6] = (long)(puVar1 + 0x88);
                    /* try { // try from 007ef4b0 to 007ef4b3 has its CatchHandler @ 007ef4c8 */
  FUN_006be574(param_1 + 1,param_2 + 8);
  return;
}


// ==== 007efa2c  FUN_007efa2c  size=196

void FUN_007efa2c(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *__dest;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  
  *(undefined8 *)(param_1 + 0x20) = 0;
  plVar1 = (long *)FUN_0068b3fc(0x4c0);
  *plVar1 = (long)(PTR_DAT_01999970 + 0x10);
  lVar2 = *param_2;
  plVar1[2] = param_2[1];
  plVar1[1] = lVar2;
  plVar1[3] = param_2[2];
  *(int *)(plVar1 + 4) = (int)param_2[3];
  FUN_007efeb0(plVar1 + 5,param_2 + 4);
  uVar3 = param_2[0x95];
  plVar1[0x96] = uVar3;
  if (uVar3 != 0) {
    uVar4 = 0;
    __dest = plVar1 + 0x7a;
    plVar5 = param_2 + 0x7f;
    do {
      lVar2 = *plVar5;
      __dest[6] = lVar2;
      memcpy(__dest,plVar5 + -6,lVar2 << 3);
      uVar4 = uVar4 + 1;
      *plVar5 = 0;
      __dest = __dest + 7;
      plVar5 = plVar5 + 7;
    } while (uVar4 < uVar3);
  }
  param_2[0x95] = 0;
  *(int *)(plVar1 + 0x97) = (int)param_2[0x96];
  *(long **)(param_1 + 0x20) = plVar1;
  return;
}


// ==== 007efaf0  FUN_007efaf0  size=180

void FUN_007efaf0(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar1 = param_1[0x96];
  *param_1 = (long)(PTR_DAT_01999970 + 0x10);
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      uVar3 = 0;
    }
    else {
      uVar4 = 0;
      uVar3 = uVar1 & 0xfffffffffffffffe;
      plVar2 = param_1 + uVar1 * 7 + 0x79;
      do {
        uVar6 = uVar4 ^ 0xfffffffffffffffe;
        uVar4 = uVar4 + 2;
        *plVar2 = 0;
        param_1[(uVar1 + uVar6) * 7 + 0x80] = 0;
        plVar2 = plVar2 + -0xe;
      } while (uVar3 != uVar4);
      if (uVar1 == uVar3) goto LAB_007efb84;
    }
    lVar5 = uVar1 - uVar3;
    plVar2 = param_1 + uVar1 * 7 + uVar3 * -7 + 0x79;
    do {
      lVar5 = lVar5 + -1;
      *plVar2 = 0;
      plVar2 = plVar2 + -7;
    } while (lVar5 != 0);
  }
LAB_007efb84:
  param_1[0x96] = 0;
  param_1[0x79] = 0;
  param_1[0x76] = 0;
  param_1[0x73] = 0;
  param_1[0x70] = 0;
  param_1[0x3b] = 0;
  param_1[6] = 0;
  return;
}


