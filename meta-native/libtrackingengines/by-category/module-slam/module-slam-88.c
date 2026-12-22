// module-slam part 88 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ab1d44  FUN_00ab1d44  [none]
//   00ab248c  FUN_00ab248c  [none]
//   00ab25b4  FUN_00ab25b4  [none]
//   00ab2678  FUN_00ab2678  [none]
//   00ab2b68  FUN_00ab2b68  [none]
//   00ab2c44  FUN_00ab2c44  [none]
//   00ab305c  FUN_00ab305c  [none]
//   00ab3100  FUN_00ab3100  [none]
//   00ab32c8  FUN_00ab32c8  [none]
//   00ab3374  FUN_00ab3374  [none]
//   00ab366c  FUN_00ab366c  [none]
//   00ab3c04  FUN_00ab3c04  [none]
//   00ab4434  FUN_00ab4434  [none]
//   00ab4730  FUN_00ab4730  [none]
//   00ab4880  FUN_00ab4880  [none]
//   00ab4a6c  FUN_00ab4a6c  [none]
//   00ab4f54  FUN_00ab4f54  [none]
//   00ab551c  FUN_00ab551c  [none]
//   00ab5738  FUN_00ab5738  [none]
//   00ab5830  FUN_00ab5830  [none]
//   00ab5cb4  FUN_00ab5cb4  [none]
//   00ab6414  FUN_00ab6414  [none]
//   00ab65bc  FUN_00ab65bc  [none]
//   00ab6754  FUN_00ab6754  [none]
//   00ab72e4  FUN_00ab72e4  [none]
//   00ab7524  FUN_00ab7524  [none]
//   00ab7624  FUN_00ab7624  [none]
//   00ab7bd8  FUN_00ab7bd8  [none]
//   00ab7f5c  FUN_00ab7f5c  [none]
//   00ab8150  FUN_00ab8150  [none]
//   00ab8370  FUN_00ab8370  [none]
//   00ab84c0  FUN_00ab84c0  [none]
//   00ab8980  FUN_00ab8980  [none]

// ==== 00ab1d44  FUN_00ab1d44  size=1780

void FUN_00ab1d44(long param_1,char *param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  double dVar21;
  undefined1 local_b8 [8];
  long local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  void *pvStack_88;
  long local_80;
  long lStack_78;
  
  lVar13 = *(long *)(param_2 + 8);
  lVar12 = *(long *)(param_2 + 0x10);
  lVar16 = *(long *)(lVar12 + 8);
  if (*param_2 == '\0') {
    local_b8[0] = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    local_98 = (void *)0x0;
    local_a0 = (void *)0x0;
    pvStack_88 = (void *)0x0;
    local_90 = (void *)0x0;
    lStack_78 = 0;
    local_80 = 0;
                    /* try { // try from 00ab20a8 to 00ab20b3 has its CatchHandler @ 00ab2440 */
    FUN_00aab0f4(local_b8,*(undefined8 *)(lVar12 + 0x10),lVar16);
    lVar3 = *(long *)(*(long *)(param_2 + 0x10) + 8);
    lVar19 = *(long *)(*(long *)(param_2 + 0x10) + 0x10);
    lVar14 = lVar3;
    if (lVar3 <= lVar19) {
      lVar14 = lVar19;
    }
    lVar20 = lVar14 * 2;
    if (lVar3 * lVar19 <= lVar14 * 2) {
      lVar20 = lVar3 * lVar19;
    }
    if (lStack_78 < lVar20 + local_80) {
                    /* try { // try from 00ab20ec to 00ab20ef has its CatchHandler @ 00ab2438 */
      FUN_00aae7f0(&local_90);
    }
    if (0 < lVar16) {
      lVar14 = 0;
      do {
        lVar3 = lVar14 + 1;
        *(undefined4 *)((long)local_a0 + lVar3 * 4) = *(undefined4 *)((long)local_a0 + lVar14 * 4);
        lVar19 = (long)*(int *)(*(long *)(lVar13 + 0x18) + lVar14 * 4);
        if (*(long *)(lVar13 + 0x20) == 0) {
          lVar20 = (long)*(int *)(*(long *)(lVar13 + 0x18) + lVar3 * 4);
        }
        else {
          lVar20 = *(int *)(*(long *)(lVar13 + 0x20) + lVar14 * 4) + lVar19;
        }
        lVar4 = *(long *)(lVar13 + 0x28);
        lVar7 = *(long *)(lVar13 + 0x30);
        lVar5 = *(long *)(lVar12 + 0x28);
        lVar8 = *(long *)(lVar12 + 0x30);
        lVar15 = (long)*(int *)(*(long *)(lVar12 + 0x18) + lVar14 * 4);
        if (*(long *)(lVar12 + 0x20) == 0) {
          lVar14 = (long)*(int *)(*(long *)(lVar12 + 0x18) + lVar3 * 4);
          if (lVar19 < lVar20) goto LAB_00ab2180;
LAB_00ab21cc:
          if (lVar15 < lVar14) {
            iVar18 = *(int *)(lVar8 + lVar15 * 4);
LAB_00ab21d8:
            dVar21 = *(double *)(lVar5 + lVar15 * 8) + 0.0;
joined_r0x00ab21ec:
            lVar15 = lVar15 + 1;
            if (-1 < iVar18) {
              do {
                lVar6 = local_80;
                iVar17 = *(int *)((long)local_a0 + lVar3 * 4);
                *(int *)((long)local_a0 + lVar3 * 4) = iVar17 + 1;
                lVar10 = local_80 + 1;
                if (lStack_78 <= local_80) {
                  lVar2 = lVar10 + (long)(double)lVar10;
                  if (0x7ffffffe < lVar2) {
                    lVar2 = 0x7fffffff;
                  }
                  if (lVar2 <= local_80) {
                    uVar11 = FUN_01920e78(8);
                    FUN_01923740();
                    /* try { // try from 00ab2420 to 00ab2437 has its CatchHandler @ 00ab2458 */
                    /* WARNING: Subroutine does not return */
                    FUN_01920f9c(uVar11,PTR_DAT_01997c48,PTR_FUN_01997c50);
                  }
                    /* try { // try from 00ab2268 to 00ab226f has its CatchHandler @ 00ab2454 */
                  FUN_00aae7f0(&local_90);
                }
                *(undefined8 *)((long)local_90 + lVar6 * 8) = 0;
                *(int *)((long)pvStack_88 + lVar6 * 4) = iVar18;
                *(double *)((long)local_90 + (long)iVar17 * 8) = dVar21;
                local_80 = lVar10;
                if (lVar19 < lVar20) {
                  iVar18 = *(int *)(lVar7 + lVar19 * 4);
                  if (lVar15 < lVar14) {
                    iVar17 = *(int *)(lVar8 + lVar15 * 4);
                    if (iVar18 == iVar17) goto code_r0x00ab22b0;
                    if (iVar17 <= iVar18) {
                      if (iVar17 < iVar18) goto LAB_00ab22e0;
                      break;
                    }
                  }
                  dVar21 = *(double *)(lVar4 + lVar19 * 8) + 0.0;
                  iVar17 = iVar18;
joined_r0x00ab2220:
                  lVar19 = lVar19 + 1;
                  iVar18 = iVar17;
                }
                else {
                  if (lVar14 <= lVar15) break;
                  iVar17 = *(int *)(lVar8 + lVar15 * 4);
LAB_00ab22e0:
                  lVar10 = lVar15 * 8;
                  lVar15 = lVar15 + 1;
                  dVar21 = *(double *)(lVar5 + lVar10) + 0.0;
                  iVar18 = iVar17;
                }
                if (iVar18 < 0) break;
              } while( true );
            }
          }
        }
        else {
          lVar14 = *(int *)(*(long *)(lVar12 + 0x20) + lVar14 * 4) + lVar15;
          if (lVar20 <= lVar19) goto LAB_00ab21cc;
LAB_00ab2180:
          iVar17 = *(int *)(lVar7 + lVar19 * 4);
          if (lVar14 <= lVar15) {
LAB_00ab21f8:
            dVar21 = *(double *)(lVar4 + lVar19 * 8) + 0.0;
            goto joined_r0x00ab2220;
          }
          iVar18 = *(int *)(lVar8 + lVar15 * 4);
          if (iVar17 == iVar18) {
            lVar10 = lVar15 * 8;
            lVar15 = lVar15 + 1;
            dVar21 = *(double *)(lVar4 + lVar19 * 8) + *(double *)(lVar5 + lVar10);
            goto joined_r0x00ab2220;
          }
          if (iVar17 < iVar18) goto LAB_00ab21f8;
          if (iVar18 < iVar17) goto LAB_00ab21d8;
        }
        lVar14 = lVar3;
      } while (lVar3 != lVar16);
    }
    if ((local_98 == (void *)0x0) && (-1 < local_b0)) {
      lVar13 = local_b0;
      do {
        if (*(int *)((long)local_a0 + lVar13 * 4) != 0) goto LAB_00ab23ac;
        bVar1 = 0 < lVar13;
        lVar13 = lVar13 + -1;
      } while (bVar1);
      lVar13 = -1;
LAB_00ab23ac:
      if ((lVar13 < local_b0) &&
         (*(undefined4 *)((long)local_a0 + (lVar13 + 1) * 4) = (undefined4)local_80,
         lVar13 + 1 < local_b0)) {
        lVar13 = lVar13 + 2;
        do {
          *(undefined4 *)((long)local_a0 + lVar13 * 4) = (undefined4)local_80;
          bVar1 = lVar13 < local_b0;
          lVar13 = lVar13 + 1;
        } while (bVar1);
      }
    }
    local_b8[0] = 1;
                    /* try { // try from 00ab2328 to 00ab2333 has its CatchHandler @ 00ab243c */
    FUN_00ab248c(param_1,local_b8);
    free(local_a0);
    free(local_98);
    if (local_90 != (void *)0x0) {
      free(local_90);
    }
    if (pvStack_88 != (void *)0x0) {
      free(pvStack_88);
    }
  }
  else {
    FUN_00aab0f4(param_1,*(undefined8 *)(lVar12 + 0x10),lVar16);
    *(undefined8 *)(param_1 + 0x38) = 0;
    memset(*(void **)(param_1 + 0x18),0,*(long *)(param_1 + 8) * 4 + 4);
    if (*(void **)(param_1 + 0x20) != (void *)0x0) {
      memset(*(void **)(param_1 + 0x20),0,*(long *)(param_1 + 8) << 2);
    }
    lVar3 = *(long *)(*(long *)(param_2 + 0x10) + 8);
    lVar19 = *(long *)(*(long *)(param_2 + 0x10) + 0x10);
    lVar14 = lVar3;
    if (lVar3 <= lVar19) {
      lVar14 = lVar19;
    }
    lVar20 = lVar14 * 2;
    if (lVar3 * lVar19 <= lVar14 * 2) {
      lVar20 = lVar3 * lVar19;
    }
    if (*(long *)(param_1 + 0x40) < lVar20 + *(long *)(param_1 + 0x38)) {
      FUN_00aae7f0(param_1 + 0x28);
    }
    if (0 < lVar16) {
      lVar14 = 0;
      do {
        lVar3 = lVar14 + 1;
        *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar3 * 4) =
             *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar14 * 4);
        lVar19 = (long)*(int *)(*(long *)(lVar13 + 0x18) + lVar14 * 4);
        if (*(long *)(lVar13 + 0x20) == 0) {
          lVar20 = (long)*(int *)(*(long *)(lVar13 + 0x18) + lVar3 * 4);
        }
        else {
          lVar20 = *(int *)(*(long *)(lVar13 + 0x20) + lVar14 * 4) + lVar19;
        }
        lVar4 = *(long *)(lVar13 + 0x28);
        lVar7 = *(long *)(lVar13 + 0x30);
        lVar5 = *(long *)(lVar12 + 0x28);
        lVar8 = *(long *)(lVar12 + 0x30);
        lVar15 = (long)*(int *)(*(long *)(lVar12 + 0x18) + lVar14 * 4);
        if (*(long *)(lVar12 + 0x20) == 0) {
          lVar14 = (long)*(int *)(*(long *)(lVar12 + 0x18) + lVar3 * 4);
          if (lVar19 < lVar20) goto LAB_00ab1e8c;
LAB_00ab1ed8:
          if (lVar15 < lVar14) {
            iVar18 = *(int *)(lVar8 + lVar15 * 4);
LAB_00ab1ee4:
            dVar21 = *(double *)(lVar5 + lVar15 * 8) + 0.0;
            iVar17 = iVar18;
joined_r0x00ab1ef8:
            lVar15 = lVar15 + 1;
            if (-1 < iVar17) {
              do {
                iVar18 = *(int *)(*(long *)(param_1 + 0x18) + lVar3 * 4);
                *(int *)(*(long *)(param_1 + 0x18) + lVar3 * 4) = iVar18 + 1;
                lVar6 = *(long *)(param_1 + 0x38);
                lVar10 = lVar6 + 1;
                if (*(long *)(param_1 + 0x40) <= lVar6) {
                  lVar2 = lVar10 + (long)(double)lVar10;
                  if (0x7ffffffe < lVar2) {
                    lVar2 = 0x7fffffff;
                  }
                  if (lVar2 <= lVar6) {
                    uVar11 = FUN_01920e78(8);
                    FUN_01923740();
                    /* WARNING: Subroutine does not return */
                    FUN_01920f9c(uVar11,PTR_DAT_01997c48,PTR_FUN_01997c50);
                  }
                  FUN_00aae7f0(param_1 + 0x28);
                }
                *(long *)(param_1 + 0x38) = lVar10;
                *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar6 * 8) = 0;
                *(int *)(*(long *)(param_1 + 0x30) + lVar6 * 4) = iVar17;
                *(double *)(*(long *)(param_1 + 0x28) + (long)iVar18 * 8) = dVar21;
                if (lVar19 < lVar20) {
                  iVar17 = *(int *)(lVar7 + lVar19 * 4);
                  if (lVar15 < lVar14) {
                    iVar18 = *(int *)(lVar8 + lVar15 * 4);
                    if (iVar17 == iVar18) goto code_r0x00ab1fbc;
                    if (iVar18 <= iVar17) {
                      if (iVar18 < iVar17) goto LAB_00ab1fec;
                      break;
                    }
                  }
                  dVar21 = *(double *)(lVar4 + lVar19 * 8) + 0.0;
joined_r0x00ab1f14:
                  lVar19 = lVar19 + 1;
                }
                else {
                  if (lVar14 <= lVar15) break;
                  iVar18 = *(int *)(lVar8 + lVar15 * 4);
LAB_00ab1fec:
                  lVar10 = lVar15 * 8;
                  lVar15 = lVar15 + 1;
                  dVar21 = *(double *)(lVar5 + lVar10) + 0.0;
                  iVar17 = iVar18;
                }
                if (iVar17 < 0) break;
              } while( true );
            }
          }
        }
        else {
          lVar14 = *(int *)(*(long *)(lVar12 + 0x20) + lVar14 * 4) + lVar15;
          if (lVar20 <= lVar19) goto LAB_00ab1ed8;
LAB_00ab1e8c:
          iVar17 = *(int *)(lVar7 + lVar19 * 4);
          if (lVar14 <= lVar15) {
LAB_00ab1f04:
            dVar21 = *(double *)(lVar4 + lVar19 * 8) + 0.0;
            goto joined_r0x00ab1f14;
          }
          iVar18 = *(int *)(lVar8 + lVar15 * 4);
          if (iVar17 == iVar18) {
            lVar10 = lVar15 * 8;
            lVar15 = lVar15 + 1;
            dVar21 = *(double *)(lVar4 + lVar19 * 8) + *(double *)(lVar5 + lVar10);
            goto joined_r0x00ab1f14;
          }
          if (iVar17 < iVar18) goto LAB_00ab1f04;
          if (iVar18 < iVar17) goto LAB_00ab1ee4;
        }
        lVar14 = lVar3;
      } while (lVar3 != lVar16);
    }
    if ((*(long *)(param_1 + 0x20) == 0) && (lVar13 = *(long *)(param_1 + 8), -1 < lVar13)) {
      uVar9 = *(undefined4 *)(param_1 + 0x38);
      lVar12 = lVar13;
      do {
        if (*(int *)(*(long *)(param_1 + 0x18) + lVar12 * 4) != 0) goto LAB_00ab2058;
        bVar1 = 0 < lVar12;
        lVar12 = lVar12 + -1;
      } while (bVar1);
      lVar12 = -1;
LAB_00ab2058:
      if ((lVar12 < lVar13) &&
         (*(undefined4 *)(*(long *)(param_1 + 0x18) + (lVar12 + 1) * 4) = uVar9,
         lVar12 + 1 < *(long *)(param_1 + 8))) {
        lVar13 = lVar12 + 2;
        do {
          *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar13 * 4) = uVar9;
          bVar1 = lVar13 < *(long *)(param_1 + 8);
          lVar13 = lVar13 + 1;
        } while (bVar1);
      }
    }
  }
  return;
code_r0x00ab22b0:
  lVar10 = lVar19 * 8;
  lVar19 = lVar19 + 1;
  dVar21 = *(double *)(lVar4 + lVar10) + *(double *)(lVar5 + lVar15 * 8);
  goto joined_r0x00ab21ec;
code_r0x00ab1fbc:
  lVar10 = lVar19 * 8;
  lVar19 = lVar19 + 1;
  dVar21 = *(double *)(lVar4 + lVar10) + *(double *)(lVar5 + lVar15 * 8);
  goto joined_r0x00ab1ef8;
}


// ==== 00ab248c  FUN_00ab248c  size=296

char * FUN_00ab248c(char *param_1,char *param_2)

{
  size_t __n;
  undefined8 uVar1;
  
  if (*param_2 == '\0') {
    if (param_1 != param_2) {
      FUN_00aab0f4(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      if (*(void **)(param_1 + 0x20) != (void *)0x0) {
        free(*(void **)(param_1 + 0x20));
        param_1[0x20] = '\0';
        param_1[0x21] = '\0';
        param_1[0x22] = '\0';
        param_1[0x23] = '\0';
        param_1[0x24] = '\0';
        param_1[0x25] = '\0';
        param_1[0x26] = '\0';
        param_1[0x27] = '\0';
      }
      if (*(long *)(param_2 + 0x20) != 0) {
        FUN_00ab2678(param_1,param_2);
        return param_1;
      }
      __n = *(long *)(param_1 + 8) * 4 + 4;
      if (__n != 0) {
        memcpy(*(void **)(param_1 + 0x18),*(void **)(param_2 + 0x18),__n);
      }
      FUN_00ab25b4(param_1 + 0x28,param_2 + 0x28);
      return param_1;
    }
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_2 + 0x18) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 0x10) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_2 + 0x20) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x28) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)(param_2 + 0x30) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_2 + 0x38) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_2 + 0x40) = uVar1;
  }
  return param_1;
}


// ==== 00ab25b4  FUN_00ab25b4  size=196

undefined8 * FUN_00ab25b4(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = param_2[2];
  if ((long)param_1[3] < lVar3) {
    lVar1 = lVar3 + (long)((double)lVar3 * 0.0);
    if (0x7ffffffe < lVar1) {
      lVar1 = 0x7fffffff;
    }
    if (lVar1 < lVar3) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    FUN_00aae7f0(param_1);
  }
  param_1[2] = lVar3;
  if (0 < (long)param_2[2]) {
    if (lVar3 != 0) {
      memcpy((void *)*param_1,(void *)*param_2,lVar3 << 3);
    }
    if (param_1[2] != 0) {
      memcpy((void *)param_1[1],(void *)param_2[1],param_1[2] << 2);
    }
  }
  return param_1;
}


// ==== 00ab2678  FUN_00ab2678  size=1180

void FUN_00ab2678(long param_1,char *param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined1 local_b8 [8];
  long local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  void *pvStack_88;
  long local_80;
  long lStack_78;
  
  lVar9 = *(long *)(param_2 + 8);
  if (*param_2 == '\0') {
    local_b8[0] = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    local_98 = (void *)0x0;
    local_a0 = (void *)0x0;
    pvStack_88 = (void *)0x0;
    local_90 = (void *)0x0;
    lStack_78 = 0;
    local_80 = 0;
                    /* try { // try from 00ab28d4 to 00ab28df has its CatchHandler @ 00ab2b1c */
    FUN_00aab0f4(local_b8,*(undefined8 *)(param_2 + 0x10),lVar9);
    lVar3 = *(long *)(param_2 + 8);
    lVar6 = *(long *)(param_2 + 0x10);
    lVar8 = lVar3;
    if (lVar3 <= lVar6) {
      lVar8 = lVar6;
    }
    lVar7 = lVar8 * 2;
    if (lVar3 * lVar6 <= lVar8 * 2) {
      lVar7 = lVar3 * lVar6;
    }
    if (lStack_78 < lVar7 + local_80) {
                    /* try { // try from 00ab2914 to 00ab2917 has its CatchHandler @ 00ab2b14 */
      FUN_00aae7f0(&local_90);
    }
    if (0 < lVar9) {
      lVar8 = 0;
      do {
        lVar3 = lVar8 + 1;
        *(undefined4 *)((long)local_a0 + lVar3 * 4) = *(undefined4 *)((long)local_a0 + lVar8 * 4);
        lVar6 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar8 * 4);
        if (*(long *)(param_2 + 0x20) == 0) {
          lVar7 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar3 * 4);
          lVar8 = lVar7 - lVar6;
          if (lVar8 != 0 && lVar6 <= lVar7) goto LAB_00ab2988;
        }
        else {
          lVar7 = *(int *)(*(long *)(param_2 + 0x20) + lVar8 * 4) + lVar6;
          lVar8 = lVar7 - lVar6;
          if (lVar8 != 0 && lVar6 <= lVar7) {
LAB_00ab2988:
            puVar10 = (undefined8 *)(*(long *)(param_2 + 0x28) + lVar6 * 8);
            puVar11 = (undefined4 *)(*(long *)(param_2 + 0x30) + lVar6 * 4);
            do {
              lVar7 = local_80;
              uVar12 = *puVar10;
              uVar4 = *puVar11;
              iVar5 = *(int *)((long)local_a0 + lVar3 * 4);
              *(int *)((long)local_a0 + lVar3 * 4) = iVar5 + 1;
              lVar6 = local_80 + 1;
              if (lStack_78 <= local_80) {
                lVar2 = lVar6 + (long)(double)lVar6;
                if (0x7ffffffe < lVar2) {
                  lVar2 = 0x7fffffff;
                }
                if (lVar2 <= local_80) {
                  uVar12 = FUN_01920e78(8);
                  FUN_01923740();
                    /* try { // try from 00ab2afc to 00ab2b13 has its CatchHandler @ 00ab2b30 */
                    /* WARNING: Subroutine does not return */
                  FUN_01920f9c(uVar12,PTR_DAT_01997c48,PTR_FUN_01997c50);
                }
                    /* try { // try from 00ab2a10 to 00ab2a17 has its CatchHandler @ 00ab2b34 */
                FUN_00aae7f0(&local_90);
              }
              puVar10 = puVar10 + 1;
              lVar8 = lVar8 + -1;
              *(undefined8 *)((long)local_90 + lVar7 * 8) = 0;
              puVar11 = puVar11 + 1;
              *(undefined4 *)((long)pvStack_88 + lVar7 * 4) = uVar4;
              *(undefined8 *)((long)local_90 + (long)iVar5 * 8) = uVar12;
              local_80 = lVar6;
            } while (lVar8 != 0);
          }
        }
        lVar8 = lVar3;
      } while (lVar3 != lVar9);
    }
    if ((local_98 == (void *)0x0) && (-1 < local_b0)) {
      lVar9 = local_b0;
      do {
        if (*(int *)((long)local_a0 + lVar9 * 4) != 0) goto LAB_00ab2ab0;
        bVar1 = 0 < lVar9;
        lVar9 = lVar9 + -1;
      } while (bVar1);
      lVar9 = -1;
LAB_00ab2ab0:
      if ((lVar9 < local_b0) &&
         (*(undefined4 *)((long)local_a0 + (lVar9 + 1) * 4) = (undefined4)local_80,
         lVar9 + 1 < local_b0)) {
        lVar9 = lVar9 + 2;
        do {
          *(undefined4 *)((long)local_a0 + lVar9 * 4) = (undefined4)local_80;
          bVar1 = lVar9 < local_b0;
          lVar9 = lVar9 + 1;
        } while (bVar1);
      }
    }
    local_b8[0] = 1;
                    /* try { // try from 00ab2a2c to 00ab2a37 has its CatchHandler @ 00ab2b18 */
    FUN_00ab248c(param_1,local_b8);
    free(local_a0);
    free(local_98);
    if (local_90 != (void *)0x0) {
      free(local_90);
    }
    if (pvStack_88 != (void *)0x0) {
      free(pvStack_88);
    }
  }
  else {
    FUN_00aab0f4(param_1,*(undefined8 *)(param_2 + 0x10),lVar9);
    *(undefined8 *)(param_1 + 0x38) = 0;
    memset(*(void **)(param_1 + 0x18),0,*(long *)(param_1 + 8) * 4 + 4);
    if (*(void **)(param_1 + 0x20) != (void *)0x0) {
      memset(*(void **)(param_1 + 0x20),0,*(long *)(param_1 + 8) << 2);
    }
    lVar3 = *(long *)(param_2 + 8);
    lVar6 = *(long *)(param_2 + 0x10);
    lVar8 = lVar3;
    if (lVar3 <= lVar6) {
      lVar8 = lVar6;
    }
    lVar7 = lVar8 * 2;
    if (lVar3 * lVar6 <= lVar8 * 2) {
      lVar7 = lVar3 * lVar6;
    }
    if (*(long *)(param_1 + 0x40) < lVar7 + *(long *)(param_1 + 0x38)) {
      FUN_00aae7f0(param_1 + 0x28);
    }
    if (0 < lVar9) {
      lVar8 = 0;
      do {
        lVar3 = lVar8 + 1;
        *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar3 * 4) =
             *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar8 * 4);
        lVar6 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar8 * 4);
        if (*(long *)(param_2 + 0x20) == 0) {
          lVar7 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar3 * 4);
          lVar8 = lVar7 - lVar6;
          if (lVar8 != 0 && lVar6 <= lVar7) goto LAB_00ab2798;
        }
        else {
          lVar7 = *(int *)(*(long *)(param_2 + 0x20) + lVar8 * 4) + lVar6;
          lVar8 = lVar7 - lVar6;
          if (lVar8 != 0 && lVar6 <= lVar7) {
LAB_00ab2798:
            puVar10 = (undefined8 *)(*(long *)(param_2 + 0x28) + lVar6 * 8);
            puVar11 = (undefined4 *)(*(long *)(param_2 + 0x30) + lVar6 * 4);
            do {
              uVar12 = *puVar10;
              uVar4 = *puVar11;
              iVar5 = *(int *)(*(long *)(param_1 + 0x18) + lVar3 * 4);
              *(int *)(*(long *)(param_1 + 0x18) + lVar3 * 4) = iVar5 + 1;
              lVar7 = *(long *)(param_1 + 0x38);
              lVar6 = lVar7 + 1;
              if (*(long *)(param_1 + 0x40) <= lVar7) {
                lVar2 = lVar6 + (long)(double)lVar6;
                if (0x7ffffffe < lVar2) {
                  lVar2 = 0x7fffffff;
                }
                if (lVar2 <= lVar7) {
                  uVar12 = FUN_01920e78(8);
                  FUN_01923740();
                    /* WARNING: Subroutine does not return */
                  FUN_01920f9c(uVar12,PTR_DAT_01997c48,PTR_FUN_01997c50);
                }
                FUN_00aae7f0(param_1 + 0x28);
              }
              *(long *)(param_1 + 0x38) = lVar6;
              puVar10 = puVar10 + 1;
              lVar8 = lVar8 + -1;
              *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar7 * 8) = 0;
              puVar11 = puVar11 + 1;
              *(undefined4 *)(*(long *)(param_1 + 0x30) + lVar7 * 4) = uVar4;
              *(undefined8 *)(*(long *)(param_1 + 0x28) + (long)iVar5 * 8) = uVar12;
            } while (lVar8 != 0);
          }
        }
        lVar8 = lVar3;
      } while (lVar3 != lVar9);
    }
    if ((*(long *)(param_1 + 0x20) == 0) && (lVar9 = *(long *)(param_1 + 8), -1 < lVar9)) {
      uVar4 = *(undefined4 *)(param_1 + 0x38);
      lVar8 = lVar9;
      do {
        if (*(int *)(*(long *)(param_1 + 0x18) + lVar8 * 4) != 0) goto LAB_00ab2884;
        bVar1 = 0 < lVar8;
        lVar8 = lVar8 + -1;
      } while (bVar1);
      lVar8 = -1;
LAB_00ab2884:
      if ((lVar8 < lVar9) &&
         (*(undefined4 *)(*(long *)(param_1 + 0x18) + (lVar8 + 1) * 4) = uVar4,
         lVar8 + 1 < *(long *)(param_1 + 8))) {
        lVar9 = lVar8 + 2;
        do {
          *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar9 * 4) = uVar4;
          bVar1 = lVar9 < *(long *)(param_1 + 8);
          lVar9 = lVar9 + 1;
        } while (bVar1);
      }
    }
  }
  return;
}


// ==== 00ab2b68  FUN_00ab2b68  size=220

void * FUN_00ab2b68(long param_1,ulong param_2,ulong param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  void *__dest;
  size_t __n;
  void *pvVar3;
  
  if ((param_2 >> 0x3e != 0) || (param_3 >> 0x3e != 0)) goto LAB_00ab2c1c;
  __n = param_2 * 4;
  if (param_1 == 0) {
    pvVar1 = malloc(__n + 0x10);
    if (pvVar1 == (void *)0x0) goto LAB_00ab2bfc;
    __dest = (void *)((long)pvVar1 + 0x10U & 0xfffffffffffffff0);
    *(void **)((long)__dest + -8) = pvVar1;
  }
  else {
    pvVar3 = *(void **)(param_1 + -8);
    pvVar1 = realloc(pvVar3,__n + 0x10);
    if (pvVar1 == (void *)0x0) {
LAB_00ab2bfc:
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)((long)pvVar1 + 0x10U & 0xfffffffffffffff0);
      pvVar3 = (void *)((long)pvVar1 + (param_1 - (long)pvVar3));
      if (pvVar3 != __dest) {
        memmove(__dest,pvVar3,__n);
      }
      *(void **)((long)__dest + -8) = pvVar1;
    }
  }
  if ((param_2 == 0) || (__dest != (void *)0x0)) {
    return __dest;
  }
LAB_00ab2c1c:
  uVar2 = FUN_01920e78(8);
  FUN_01923740();
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00ab2c44  FUN_00ab2c44  size=1016

void FUN_00ab2c44(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  void *local_60;
  ulong local_58;
  
  local_58 = 0;
  lVar16 = *(long *)(param_1 + 0x10);
  local_60 = (void *)0x0;
                    /* try { // try from 00ab2c70 to 00ab2c83 has its CatchHandler @ 00ab303c */
  FUN_00971460(&local_60,lVar16,lVar16,1);
  uVar8 = local_58;
  pvVar7 = local_60;
  uVar15 = local_58 + 3;
  if (-1 < (long)local_58) {
    uVar15 = local_58;
  }
  uVar17 = uVar15 & 0xfffffffffffffffc;
  if (3 < (long)local_58) {
    uVar1 = uVar17;
    if ((long)uVar17 < 5) {
      uVar1 = 4;
    }
    memset(local_60,0,uVar1 << 2);
  }
  if ((long)uVar17 < (long)uVar8) {
    memset((void *)((long)pvVar7 + uVar17 * 4),0,uVar8 * 4 + ((long)uVar15 >> 2) * -0x10);
  }
                    /* try { // try from 00ab2ce0 to 00ab2e83 has its CatchHandler @ 00ab3040 */
  FUN_00aab0f4(param_2,lVar16,lVar16);
  if (lVar16 < 1) {
    **(undefined4 **)(param_2 + 0x18) = 0;
  }
  else {
    lVar9 = 0;
    if (param_3 == 0) {
      do {
        lVar12 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar9 * 4);
        if (*(long *)(param_1 + 0x20) == 0) {
          lVar10 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar9 * 4 + 4);
          lVar11 = lVar10 - lVar12;
          if (lVar11 != 0 && lVar12 <= lVar10) goto LAB_00ab2dcc;
        }
        else {
          lVar10 = *(int *)(*(long *)(param_1 + 0x20) + lVar9 * 4) + lVar12;
          lVar11 = lVar10 - lVar12;
          if (lVar11 != 0 && lVar12 <= lVar10) {
LAB_00ab2dcc:
            piVar13 = (int *)(*(long *)(param_1 + 0x30) + lVar12 * 4);
            do {
              if (lVar9 <= *piVar13) {
                lVar12 = (long)*piVar13 * 4;
                *(int *)((long)local_60 + lVar12) = *(int *)((long)local_60 + lVar12) + 1;
              }
              lVar11 = lVar11 + -1;
              piVar13 = piVar13 + 1;
            } while (lVar11 != 0);
          }
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 != lVar16);
    }
    else {
      do {
        lVar12 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar9 * 4);
        if (*(long *)(param_1 + 0x20) == 0) {
          lVar10 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar9 * 4 + 4);
          lVar11 = lVar10 - lVar12;
          if (lVar11 != 0 && lVar12 <= lVar10) goto LAB_00ab2d44;
        }
        else {
          lVar10 = *(int *)(*(long *)(param_1 + 0x20) + lVar9 * 4) + lVar12;
          lVar11 = lVar10 - lVar12;
          if (lVar11 != 0 && lVar12 <= lVar10) {
LAB_00ab2d44:
            uVar2 = *(uint *)(param_3 + lVar9 * 4);
            piVar13 = (int *)(*(long *)(param_1 + 0x30) + lVar12 * 4);
            do {
              if (lVar9 <= *piVar13) {
                uVar4 = *(uint *)(param_3 + (long)*piVar13 * 4);
                uVar3 = uVar2;
                if ((int)uVar2 <= (int)uVar4) {
                  uVar3 = uVar4;
                }
                uVar15 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
                *(int *)((long)local_60 + uVar15) = *(int *)((long)local_60 + uVar15) + 1;
              }
              lVar11 = lVar11 + -1;
              piVar13 = piVar13 + 1;
            } while (lVar11 != 0);
          }
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 != lVar16);
    }
    **(undefined4 **)(param_2 + 0x18) = 0;
    if (0 < lVar16) {
      lVar9 = 0;
      do {
        lVar12 = lVar9 * 4;
        lVar9 = lVar9 + 1;
        piVar13 = (int *)(*(long *)(param_2 + 0x18) + lVar12);
        piVar13[1] = *(int *)((long)local_60 + lVar12) + *piVar13;
      } while (lVar16 != lVar9);
    }
  }
  lVar9 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar16 * 4);
  if (*(long *)(param_2 + 0x40) < lVar9) {
    lVar12 = lVar9;
    if (0x7ffffffe < lVar9) {
      lVar12 = 0x7fffffff;
    }
    FUN_00aae7f0(param_2 + 0x28,lVar12);
  }
  *(long *)(param_2 + 0x38) = lVar9;
  if (0 < lVar16) {
    lVar9 = 0;
    do {
      lVar12 = lVar9 * 4;
      lVar9 = lVar9 + 1;
      *(undefined4 *)((long)local_60 + lVar12) = *(undefined4 *)(*(long *)(param_2 + 0x18) + lVar12)
      ;
    } while (lVar16 != lVar9);
    if (0 < lVar16) {
      lVar9 = 0;
      if (param_3 == 0) {
        do {
          lVar12 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar9 * 4);
          if (*(long *)(param_1 + 0x20) == 0) {
            lVar10 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar9 * 4 + 4);
            lVar11 = lVar10 - lVar12;
            if (lVar11 != 0 && lVar12 <= lVar10) goto LAB_00ab2fb0;
          }
          else {
            lVar10 = *(int *)(*(long *)(param_1 + 0x20) + lVar9 * 4) + lVar12;
            lVar11 = lVar10 - lVar12;
            if (lVar11 != 0 && lVar12 <= lVar10) {
LAB_00ab2fb0:
              puVar14 = (undefined8 *)(*(long *)(param_1 + 0x28) + lVar12 * 8);
              piVar13 = (int *)(*(long *)(param_1 + 0x30) + lVar12 * 4);
              do {
                lVar12 = (long)*piVar13;
                if (lVar9 <= lVar12) {
                  iVar5 = (int)lVar9;
                  if (lVar12 <= lVar9) {
                    iVar5 = *piVar13;
                  }
                  iVar6 = *(int *)((long)local_60 + lVar12 * 4);
                  *(int *)((long)local_60 + lVar12 * 4) = iVar6 + 1;
                  *(int *)(*(long *)(param_2 + 0x30) + (long)iVar6 * 4) = iVar5;
                  *(undefined8 *)(*(long *)(param_2 + 0x28) + (long)iVar6 * 8) = *puVar14;
                }
                lVar11 = lVar11 + -1;
                puVar14 = puVar14 + 1;
                piVar13 = piVar13 + 1;
              } while (lVar11 != 0);
            }
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 != lVar16);
      }
      else {
        do {
          lVar12 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar9 * 4);
          if (*(long *)(param_1 + 0x20) == 0) {
            lVar10 = (long)*(int *)(*(long *)(param_1 + 0x18) + lVar9 * 4 + 4);
            lVar11 = lVar10 - lVar12;
            if (lVar11 != 0 && lVar12 <= lVar10) goto LAB_00ab2f04;
          }
          else {
            lVar10 = *(int *)(*(long *)(param_1 + 0x20) + lVar9 * 4) + lVar12;
            lVar11 = lVar10 - lVar12;
            if (lVar11 != 0 && lVar12 <= lVar10) {
LAB_00ab2f04:
              piVar13 = (int *)(*(long *)(param_1 + 0x30) + lVar12 * 4);
              puVar14 = (undefined8 *)(*(long *)(param_1 + 0x28) + lVar12 * 8);
              do {
                if (lVar9 <= *piVar13) {
                  uVar3 = *(uint *)(param_3 + lVar9 * 4);
                  uVar4 = *(uint *)(param_3 + (long)*piVar13 * 4);
                  uVar2 = uVar3;
                  if ((int)uVar3 <= (int)uVar4) {
                    uVar2 = uVar4;
                  }
                  uVar15 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
                  iVar5 = *(int *)((long)local_60 + uVar15);
                  if ((int)uVar4 <= (int)uVar3) {
                    uVar3 = uVar4;
                  }
                  *(int *)((long)local_60 + uVar15) = iVar5 + 1;
                  *(uint *)(*(long *)(param_2 + 0x30) + (long)iVar5 * 4) = uVar3;
                  *(undefined8 *)(*(long *)(param_2 + 0x28) + (long)iVar5 * 8) = *puVar14;
                }
                lVar11 = lVar11 + -1;
                piVar13 = piVar13 + 1;
                puVar14 = puVar14 + 1;
              } while (lVar11 != 0);
            }
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 != lVar16);
      }
    }
  }
  if (local_60 != (void *)0x0) {
    free(*(void **)((long)local_60 + -8));
  }
  return;
}


// ==== 00ab305c  FUN_00ab305c  size=164

void FUN_00ab305c(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  void *__dest;
  ulong uVar3;
  
  uVar3 = param_2[1];
  if (uVar3 != 0) {
    if ((uVar3 >> 0x3d == 0) && (pvVar1 = malloc(uVar3 * 8 + 0x10), pvVar1 != (void *)0x0)) {
      __dest = (void *)((long)pvVar1 + 0x10U & 0xfffffffffffffff0);
      *(void **)((long)__dest - 8) = pvVar1;
      if (__dest != (void *)0x0) goto LAB_00ab30cc;
    }
    uVar2 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  __dest = (void *)0x0;
LAB_00ab30cc:
  *param_1 = __dest;
  param_1[1] = param_2[1];
  if (param_2[1] != 0) {
    memcpy(__dest,(void *)*param_2,param_2[1] << 3);
    return;
  }
  return;
}


// ==== 00ab3100  FUN_00ab3100  size=384

void FUN_00ab3100(long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  undefined8 *puVar11;
  void *__s;
  ulong uVar12;
  ulong uVar13;
  long local_98 [5];
  void *local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  
  __s = (void *)*param_1;
  uVar12 = param_1[2] * param_1[1];
  uVar1 = uVar12;
  if ((long)uVar12 < 0) {
    uVar1 = uVar12 + 1;
  }
  uVar13 = uVar1 & 0xfffffffffffffffe;
  if (1 < (long)uVar12) {
    uVar2 = uVar13;
    if ((long)uVar13 < 3) {
      uVar2 = 2;
    }
    memset(__s,0,uVar2 << 3);
  }
  if ((long)uVar13 < (long)uVar12) {
    memset((void *)((long)__s + uVar13 * 8),0,uVar12 * 8 + ((long)uVar1 >> 1) * -0x10);
  }
  FUN_00ab32c8(local_98,param_2);
  lVar3 = *(long *)(*(long *)(param_2 + 8) + 0x18);
  lVar4 = *(long *)(*(long *)(param_2 + 0x10) + 8);
  if ((param_1[1] != lVar3) || (param_1[2] != lVar4)) {
                    /* try { // try from 00ab31ac to 00ab31b3 has its CatchHandler @ 00ab3280 */
    FUN_0070f3e4(param_1);
    lVar3 = param_1[1];
    lVar4 = *(long *)(*(long *)(param_2 + 0x10) + 8);
  }
  if (0 < lVar4) {
    lVar5 = *param_1;
    lVar6 = 0;
    do {
      lVar10 = (long)*(int *)(*(long *)(local_98[0] + 0x18) + lVar6 * 4);
      if (*(long *)(local_98[0] + 0x20) == 0) {
        lVar7 = (long)*(int *)(*(long *)(local_98[0] + 0x18) + lVar6 * 4 + 4);
        lVar8 = lVar7 - lVar10;
        if (lVar8 != 0 && lVar10 <= lVar7) goto LAB_00ab3214;
      }
      else {
        lVar7 = *(int *)(*(long *)(local_98[0] + 0x20) + lVar6 * 4) + lVar10;
        lVar8 = lVar7 - lVar10;
        if (lVar8 != 0 && lVar10 <= lVar7) {
LAB_00ab3214:
          piVar9 = (int *)(*(long *)(local_98[0] + 0x30) + lVar10 * 4);
          puVar11 = (undefined8 *)(*(long *)(local_98[0] + 0x28) + lVar10 * 8);
          do {
            lVar8 = lVar8 + -1;
            *(undefined8 *)(lVar5 + (lVar6 * lVar3 + (long)*piVar9) * 8) = *puVar11;
            piVar9 = piVar9 + 1;
            puVar11 = puVar11 + 1;
          } while (lVar8 != 0);
        }
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != lVar4);
  }
  free(local_70);
  free(local_68);
  if (local_60 != (void *)0x0) {
    free(local_60);
  }
  if (local_58 != (void *)0x0) {
    free(local_58);
  }
  return;
}


// ==== 00ab32c8  FUN_00ab32c8  size=96

void FUN_00ab32c8(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = *(undefined8 *)(*(long *)(param_2 + 8) + 0x18);
  uVar2 = *(undefined8 *)(*(long *)(param_2 + 0x10) + 8);
  puVar3 = param_1 + 2;
  *(undefined1 *)puVar3 = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
                    /* try { // try from 00ab3304 to 00ab330b has its CatchHandler @ 00ab334c */
  FUN_00aab0f4(puVar3,uVar1,uVar2);
  *param_1 = puVar3;
  param_1[1] = 0;
                    /* try { // try from 00ab3314 to 00ab331b has its CatchHandler @ 00ab3328 */
  FUN_00ab3374(*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10),puVar3);
  return;
}


// ==== 00ab3374  FUN_00ab3374  size=680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ab3374(undefined8 param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  int *piVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  void *local_118;
  ulong local_110;
  long local_108;
  void **local_100;
  ulong *local_f8;
  undefined8 local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulong local_c8;
  undefined8 local_c0;
  long local_b8;
  ulong *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  void *local_78;
  long lStack_70;
  undefined8 local_68;
  
  lVar2 = *(long *)(param_2 + 8);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  lVar17 = lVar2;
  if (3 < lVar2) {
    lVar17 = 4;
  }
  local_78 = (void *)0x0;
  lStack_70 = 0;
  local_68 = 0;
                    /* try { // try from 00ab33b0 to 00ab33bf has its CatchHandler @ 00ab362c */
  FUN_0070f3e4(&local_78,uVar3,lVar17);
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
                    /* try { // try from 00ab33c8 to 00ab33d7 has its CatchHandler @ 00ab361c */
  FUN_0070f3e4(&local_90,uVar3,lVar17);
  uVar4 = _UNK_00415d38;
  uVar3 = _DAT_00415d30;
  if (0 < lVar2) {
    lVar17 = 0;
    do {
      lVar6 = lStack_70;
      pvVar5 = local_78;
      lVar7 = lVar2 - lVar17;
      if (3 < lVar7) {
        lVar7 = 4;
      }
      uVar15 = lStack_70 * lVar7;
      uVar9 = (ulong)local_78 >> 3 & 1;
      if ((long)uVar15 <= (long)uVar9 || ((ulong)local_78 & 7) != 0) {
        uVar9 = uVar15;
      }
      uVar18 = uVar15 - uVar9;
      uVar1 = uVar18;
      if ((long)uVar18 < 0) {
        uVar1 = uVar18 + 1;
      }
      if (0 < (long)uVar9) {
        memset(local_78,0,uVar9 << 3);
      }
      lVar16 = (uVar1 & 0xfffffffffffffffe) + uVar9;
      if (1 < (long)uVar18) {
        lVar8 = lVar16;
        if (lVar16 <= (long)(uVar9 + 2)) {
          lVar8 = uVar9 + 2;
        }
        memset((void *)((long)pvVar5 + uVar9 * 8),0,(lVar8 + ~uVar9) * 8 + 0x10 & 0xfffffffffffffff0
              );
      }
      if (lVar16 < (long)uVar15) {
        memset((void *)((long)pvVar5 + lVar16 * 8),0,((long)uVar18 % 2) * 8);
      }
      lVar16 = (long)(int)lVar17;
      if (0 < lVar7 << 0x20) {
        lVar8 = 0;
        do {
          lVar11 = *(long *)(param_2 + 0x18) + lVar16 * 4;
          lVar13 = (long)*(int *)(lVar11 + lVar8 * 4);
          if (*(long *)(param_2 + 0x20) == 0) {
            lVar10 = (long)*(int *)(lVar11 + lVar8 * 4 + 4);
            lVar11 = lVar10 - lVar13;
            if (lVar11 != 0 && lVar13 <= lVar10) goto LAB_00ab3518;
          }
          else {
            lVar10 = *(int *)(*(long *)(param_2 + 0x20) + lVar16 * 4 + lVar8 * 4) + lVar13;
            lVar11 = lVar10 - lVar13;
            if (lVar11 != 0 && lVar13 <= lVar10) {
LAB_00ab3518:
              puVar12 = (undefined8 *)(*(long *)(param_2 + 0x28) + lVar13 * 8);
              piVar14 = (int *)(*(long *)(param_2 + 0x30) + lVar13 * 4);
              do {
                lVar11 = lVar11 + -1;
                *(undefined8 *)((long)pvVar5 + (lVar8 * lVar6 + (long)*piVar14) * 8) = *puVar12;
                puVar12 = puVar12 + 1;
                piVar14 = piVar14 + 1;
              } while (lVar11 != 0);
            }
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 != (int)lVar7);
      }
      local_100 = &local_78;
      local_118 = local_78;
      local_110 = lStack_70;
      local_c8 = local_90;
      local_c0 = uStack_88;
      local_f8 = (ulong *)0x0;
      local_f0 = 0;
      local_e8 = lStack_70;
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = uStack_88;
                    /* try { // try from 00ab357c to 00ab358b has its CatchHandler @ 00ab3640 */
      local_108 = lVar7;
      local_b8 = lVar7;
      local_b0 = &local_90;
      FUN_00ab3c04(param_1,&local_118,&local_c8);
      local_c8 = local_c8 & 0xffffffffffffff00;
      local_f0 = 0;
      local_e8 = 0;
      local_118 = (void *)((ulong)local_118 & 0xffffffffffffff00);
      uStack_d0 = uVar4;
      local_d8 = uVar3;
      local_110 = local_90;
      local_108 = uStack_88;
      local_e0 = uStack_88;
                    /* try { // try from 00ab35c0 to 00ab35cb has its CatchHandler @ 00ab363c */
      local_100 = (void **)lVar7;
      local_f8 = &local_90;
      local_c0 = param_3;
      local_b8 = lVar16;
      local_b0 = (ulong *)(long)(int)lVar7;
      FUN_00ab366c(&local_c8,&local_118);
      lVar17 = lVar17 + 4;
    } while (lVar17 < lVar2);
  }
  if (local_90 != 0) {
    free(*(void **)(local_90 - 8));
  }
  if (local_78 != (void *)0x0) {
    free(*(void **)((long)local_78 - 8));
  }
  return;
}


// ==== 00ab366c  FUN_00ab366c  size=1284

long FUN_00ab366c(long param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  size_t sVar6;
  long lVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  void *local_120;
  void *pvStack_118;
  long local_110;
  long lStack_108;
  undefined1 local_f8 [8];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  int *local_d8;
  long local_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined1 auStack_b8 [8];
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *pvStack_98;
  void *local_90;
  void *pvStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  char local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  lVar15 = *(long *)(param_1 + 8);
  local_f8[0] = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  local_d8 = (int *)0x0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_bf = 0;
  auStack_b8[0] = 0;
  uStack_c7 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  pvStack_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = 0;
  local_70 = 0;
                    /* try { // try from 00ab36cc to 00ab36d3 has its CatchHandler @ 00ab3bdc */
  FUN_00ab4f54(auStack_b8);
  local_70 = '\x01';
  FUN_00ab4a6c(local_f8,auStack_b8);
  lVar12 = *(long *)(param_1 + 8);
  lVar16 = *(long *)(param_1 + 0x10);
  iVar8 = uStack_e0._4_4_;
  lVar14 = (long)uStack_e0._4_4_;
  lVar13 = *(long *)(lVar12 + 0x18);
  if (lVar16 == 0) {
    iVar17 = 0;
  }
  else {
    iVar17 = *(int *)(lVar13 + lVar16 * 4);
  }
  lVar18 = (long)iVar17;
  lVar19 = (long)*(int *)(lVar13 + (*(long *)(param_1 + 0x18) + lVar16) * 4);
  lVar13 = (long)*(int *)(lVar13 + *(long *)(lVar12 + 8) * 4);
  bVar9 = *(long *)(lVar12 + 0x20) == 0;
  lVar16 = lVar19 - lVar18;
  if (*(long *)(lVar12 + 0x20) == 0) {
    lVar20 = (long)*local_d8;
    if (*(long *)(lVar15 + 0x40) + lVar16 < lVar14) goto LAB_00ab375c;
    lVar12 = lVar18 + lVar14 + (lVar13 - lVar19);
    if (*(long *)(lVar15 + 0x40) < lVar12) {
      lVar11 = lVar12 + (long)((double)lVar12 * 0.0);
      if (0x7ffffffe < lVar11) {
        lVar11 = 0x7fffffff;
      }
      if (lVar11 < lVar12) {
        uVar10 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 00ab3b54 to 00ab3b6b has its CatchHandler @ 00ab3b70 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
                    /* try { // try from 00ab3934 to 00ab3937 has its CatchHandler @ 00ab3b70 */
      FUN_00aae7f0(lVar15 + 0x28);
    }
    lVar11 = *(long *)(lVar15 + 0x28);
    *(long *)(lVar15 + 0x38) = lVar12;
    pvVar1 = (void *)(lVar11 + lVar19 * 8);
    sVar6 = (lVar11 + lVar13 * 8) - (long)pvVar1;
    if (sVar6 != 0) {
      memmove((void *)(lVar11 + lVar18 * 8 + lVar14 * 8),pvVar1,sVar6);
    }
    lVar12 = *(long *)(lVar15 + 0x30);
    pvVar1 = (void *)(lVar12 + lVar19 * 4);
    sVar6 = (lVar12 + lVar13 * 4) - (long)pvVar1;
    if (sVar6 != 0) {
      memmove((void *)(lVar12 + lVar18 * 4 + lVar14 * 4),pvVar1,sVar6);
    }
  }
  else {
    lVar20 = (long)*local_d8;
    if (lVar16 < lVar14) {
LAB_00ab375c:
      pvStack_118 = (void *)0x0;
      local_120 = (void *)0x0;
      lStack_108 = 0;
      local_110 = 0;
      lVar12 = (*(long *)(lVar12 + 0x40) - lVar16) + lVar14;
      if (0 < lVar12) {
        lVar11 = lVar12 + (long)((double)lVar12 * 0.0);
        if (0x7ffffffe < lVar11) {
          lVar11 = 0x7fffffff;
        }
        if (lVar11 < lVar12) {
          uVar10 = FUN_01920e78(8);
          FUN_01923740();
                    /* try { // try from 00ab3b04 to 00ab3b1b has its CatchHandler @ 00ab3bb4 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
                    /* try { // try from 00ab37a4 to 00ab37ab has its CatchHandler @ 00ab3bb4 */
        FUN_00aae7f0(&local_120);
      }
      local_110 = lVar12;
      if (iVar17 != 0) {
        memcpy(local_120,*(void **)(*(long *)(param_1 + 8) + 0x28),lVar18 << 3);
        memcpy(pvStack_118,*(void **)(*(long *)(param_1 + 8) + 0x30),lVar18 << 2);
      }
      if (iVar8 != 0) {
        memcpy((void *)((long)local_120 + lVar18 * 8),
               (void *)(CONCAT71(uStack_c7,uStack_c8) + lVar20 * 8),lVar14 << 3);
        memcpy((void *)((long)pvStack_118 + lVar18 * 4),(void *)(local_d0 + lVar20 * 4),lVar14 << 2)
        ;
      }
      pvVar1 = (void *)(*(long *)(lVar15 + 0x28) + lVar19 * 8);
      sVar6 = (*(long *)(lVar15 + 0x28) + lVar13 * 8) - (long)pvVar1;
      if (sVar6 != 0) {
        memcpy((void *)((long)local_120 + lVar14 * 8 + lVar18 * 8),pvVar1,sVar6);
      }
      pvVar1 = (void *)(*(long *)(lVar15 + 0x30) + lVar19 * 4);
      sVar6 = (*(long *)(lVar15 + 0x30) + lVar13 * 4) - (long)pvVar1;
      if (sVar6 != 0) {
        memcpy((void *)((long)pvStack_118 + lVar14 * 4 + lVar18 * 4),pvVar1,sVar6);
      }
      lVar14 = (*(int *)(*(long *)(*(long *)(param_1 + 8) + 0x18) +
                        *(long *)(*(long *)(param_1 + 8) + 8) * 4) - lVar16) + lVar14;
      if (lStack_108 < lVar14) {
        lVar12 = lVar14 + (long)((double)lVar14 * 0.0);
        if (0x7ffffffe < lVar12) {
          lVar12 = 0x7fffffff;
        }
        if (lVar12 < lVar14) {
          uVar10 = FUN_01920e78(8);
          FUN_01923740();
                    /* try { // try from 00ab3b2c to 00ab3b43 has its CatchHandler @ 00ab3b74 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
                    /* try { // try from 00ab38a8 to 00ab38af has its CatchHandler @ 00ab3b74 */
        FUN_00aae7f0(&local_120);
      }
      pvVar1 = *(void **)(lVar15 + 0x28);
      pvVar4 = *(void **)(lVar15 + 0x30);
      *(void **)(lVar15 + 0x28) = local_120;
      *(void **)(lVar15 + 0x30) = pvStack_118;
      uVar10 = *(undefined8 *)(lVar15 + 0x40);
      local_110 = *(undefined8 *)(lVar15 + 0x38);
      *(long *)(lVar15 + 0x38) = lVar14;
      *(long *)(lVar15 + 0x40) = lStack_108;
      local_120 = pvVar1;
      pvStack_118 = pvVar4;
      lStack_108 = uVar10;
      if (pvVar1 != (void *)0x0) {
        free(pvVar1);
      }
      if (pvStack_118 != (void *)0x0) {
        free(pvStack_118);
      }
      bVar9 = true;
      goto LAB_00ab39b4;
    }
  }
  if (iVar8 != 0) {
    memcpy((void *)(*(long *)(lVar15 + 0x28) + lVar18 * 8),
           (void *)(CONCAT71(uStack_c7,uStack_c8) + lVar20 * 8),lVar14 << 3);
    memcpy((void *)(*(long *)(lVar15 + 0x30) + lVar18 * 4),(void *)(local_d0 + lVar20 * 4),
           lVar14 << 2);
  }
LAB_00ab39b4:
  lVar14 = *(long *)(param_1 + 0x18);
  if (0 < lVar14) {
    lVar13 = 0;
    lVar12 = 0;
    do {
      if (CONCAT71(uStack_bf,local_c0) == 0) {
        iVar2 = local_d8[lVar13 >> 0x20];
        iVar3 = (local_d8 + (lVar13 >> 0x20))[1];
        uVar5 = iVar3 - iVar2;
        if (uVar5 == 0 || iVar3 < iVar2) {
          uVar5 = 0;
        }
        lVar14 = *(long *)(*(long *)(param_1 + 8) + 0x20);
      }
      else {
        uVar5 = *(uint *)(CONCAT71(uStack_bf,local_c0) + (lVar13 >> 0x20) * 4);
        uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
        lVar14 = *(long *)(*(long *)(param_1 + 8) + 0x20);
      }
      if (lVar14 != 0) {
        *(uint *)(*(long *)(lVar15 + 0x20) + (lVar12 + *(long *)(param_1 + 0x10)) * 4) = uVar5;
      }
      lVar13 = lVar13 + 0x100000000;
      *(int *)(*(long *)(lVar15 + 0x18) + (lVar12 + *(long *)(param_1 + 0x10)) * 4) = iVar17;
      lVar14 = *(long *)(param_1 + 0x18);
      lVar12 = lVar12 + 1;
      iVar17 = uVar5 + iVar17;
    } while (lVar12 < lVar14);
  }
  if ((bVar9) && (lVar14 = *(long *)(param_1 + 0x10) + lVar14, lVar14 <= *(long *)(lVar15 + 8))) {
    do {
      *(int *)(*(long *)(lVar15 + 0x18) + lVar14 * 4) =
           (iVar8 - (int)lVar16) + *(int *)(*(long *)(lVar15 + 0x18) + lVar14 * 4);
      bVar9 = lVar14 < *(long *)(lVar15 + 8);
      lVar14 = lVar14 + 1;
    } while (bVar9);
  }
  if (local_70 != '\0') {
    free(local_a0);
    free(pvStack_98);
    if (local_90 != (void *)0x0) {
      free(local_90);
    }
    if (pvStack_88 != (void *)0x0) {
      free(pvStack_88);
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ab3c04  FUN_00ab3c04  size=2096

void FUN_00ab3c04(long param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  bool bVar1;
  uint *puVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  uint *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  uint *puVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  double *pdVar25;
  undefined1 (*pauVar26) [16];
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  int *piVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  uint uVar43;
  uint uVar44;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  uint uVar45;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined8 uVar46;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 *local_58;
  long *plStack_50;
  undefined1 *local_48;
  undefined1 (*local_40) [16];
  undefined8 auStack_38 [2];
  undefined8 local_28;
  undefined1 auStack_18 [8];
  
  if (*(int *)(param_1 + 4) != 0) {
    return;
  }
  if (*(long *)(param_1 + 0x90) < 1) {
    uVar17 = *(ulong *)*param_3;
    uVar19 = *(ulong *)*param_2;
    uVar18 = *(long *)param_3[1] * *(long *)(*param_3 + 8);
    uVar14 = uVar17 >> 3 & 1;
    if ((long)uVar18 <= (long)uVar14 || (uVar17 & 7) != 0) {
      uVar14 = uVar18;
    }
    uVar27 = uVar18 - uVar14;
    uVar21 = uVar27;
    if ((long)uVar27 < 0) {
      uVar21 = uVar27 + 1;
    }
    if (0 < (long)uVar14) {
      if ((uVar14 < 4) || ((uVar17 < uVar19 + uVar14 * 8 && (uVar19 < uVar17 + uVar14 * 8)))) {
        uVar24 = 0;
      }
      else {
        uVar24 = uVar14 & 0xfffffffffffffffc;
        puVar11 = (undefined8 *)(uVar17 + 0x10);
        pauVar26 = (undefined1 (*) [16])(uVar19 + 0x10);
        uVar29 = uVar24;
        do {
          pauVar10 = pauVar26 + -1;
          uVar46 = *(undefined8 *)pauVar26[-1];
          auVar39 = *pauVar26;
          uVar29 = uVar29 - 4;
          pauVar26 = pauVar26 + 2;
          puVar11[-1] = *(undefined8 *)(*pauVar10 + 8);
          puVar11[-2] = uVar46;
          puVar11[1] = auVar39._8_8_;
          *puVar11 = auVar39._0_8_;
          puVar11 = puVar11 + 4;
        } while (uVar29 != 0);
        if (uVar14 == uVar24) goto LAB_00ab3cf8;
      }
      lVar15 = uVar14 - uVar24;
      puVar11 = (undefined8 *)(uVar19 + uVar24 * 8);
      puVar13 = (undefined8 *)(uVar17 + uVar24 * 8);
      do {
        lVar15 = lVar15 + -1;
        *puVar13 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar13 = puVar13 + 1;
      } while (lVar15 != 0);
    }
LAB_00ab3cf8:
    lVar15 = (uVar21 & 0xfffffffffffffffe) + uVar14;
    if (1 < (long)uVar27) {
      puVar11 = (undefined8 *)(uVar19 + uVar14 * 8);
      puVar13 = (undefined8 *)(uVar17 + uVar14 * 8);
      uVar24 = uVar14;
      do {
        uVar46 = *puVar11;
        uVar24 = uVar24 + 2;
        puVar13[1] = puVar11[1];
        *puVar13 = uVar46;
        puVar11 = puVar11 + 2;
        puVar13 = puVar13 + 2;
      } while ((long)uVar24 < lVar15);
    }
    if (lVar15 < (long)uVar18) {
      uVar27 = (long)uVar27 % 2;
      if (3 < uVar27) {
        lVar16 = (uVar14 + (uVar21 & 0xfffffffffffffffe)) * 8;
        if ((uVar19 + uVar18 * 8 <= uVar17 + lVar16) || (uVar17 + uVar18 * 8 <= uVar19 + lVar16)) {
          uVar21 = uVar27 & 0xfffffffffffffffc;
          lVar15 = lVar15 + uVar21;
          puVar11 = (undefined8 *)(uVar17 + lVar16 + 0x10);
          pauVar26 = (undefined1 (*) [16])(uVar19 + lVar16 + 0x10);
          uVar14 = uVar21;
          do {
            pauVar10 = pauVar26 + -1;
            uVar46 = *(undefined8 *)pauVar26[-1];
            auVar39 = *pauVar26;
            uVar14 = uVar14 - 4;
            pauVar26 = pauVar26 + 2;
            puVar11[-1] = *(undefined8 *)(*pauVar10 + 8);
            puVar11[-2] = uVar46;
            puVar11[1] = auVar39._8_8_;
            *puVar11 = auVar39._0_8_;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar27 == uVar21) goto LAB_00ab3dc0;
        }
      }
      lVar16 = uVar18 - lVar15;
      puVar11 = (undefined8 *)(uVar17 + lVar15 * 8);
      puVar13 = (undefined8 *)(uVar19 + lVar15 * 8);
      do {
        lVar16 = lVar16 + -1;
        *puVar11 = *puVar13;
        puVar11 = puVar11 + 1;
        puVar13 = puVar13 + 1;
      } while (lVar16 != 0);
    }
  }
  else {
    local_98 = param_1 + 0x88;
    uStack_78 = *(undefined8 *)(param_2[1] + 8);
    local_80 = *(undefined8 *)param_2[1];
    uStack_68 = *(undefined8 *)(param_2[2] + 8);
    uStack_70 = *(undefined8 *)param_2[2];
    local_60 = *(undefined8 *)param_2[3];
    uStack_88 = SUB168(*param_2,8);
    local_90 = SUB168(*param_2,0);
    FUN_00ab4434(param_3,local_98,&local_90);
  }
LAB_00ab3dc0:
  puVar12 = *(uint **)(param_1 + 0x30);
  if (puVar12 == (uint *)0x0) {
    uVar32 = (*(int **)(param_1 + 0x28))[*(long *)(param_1 + 0x18)] - **(int **)(param_1 + 0x28);
    goto LAB_00ab4044;
  }
  uVar14 = *(ulong *)(param_1 + 0x18);
  if (uVar14 != 0) {
    uVar17 = uVar14;
    if ((((ulong)puVar12 & 3) == 0) &&
       (uVar17 = (ulong)-((uint)puVar12 >> 2) & 3, (long)uVar14 <= (long)uVar17)) {
      uVar17 = uVar14;
    }
    uVar21 = uVar14 - uVar17;
    uVar19 = uVar21 + 3;
    uVar18 = uVar21 + 7;
    if (-1 < (long)uVar21) {
      uVar19 = uVar21;
      uVar18 = uVar21;
    }
    if (uVar21 + 3 < 7) {
      uVar32 = *puVar12;
      if (1 < (long)uVar14) {
        uVar17 = uVar14 - 1;
        if (uVar17 < 8) {
          uVar18 = 1;
        }
        else {
          uVar21 = uVar17 & 0xfffffffffffffff8;
          iVar31 = 0;
          iVar33 = 0;
          iVar34 = 0;
          iVar35 = 0;
          uVar18 = uVar21 | 1;
          puVar20 = puVar12 + 5;
          uVar19 = uVar21;
          auVar39 = ZEXT416(uVar32);
          do {
            puVar2 = puVar20 + -4;
            puVar4 = puVar20 + -2;
            puVar5 = puVar20 + 2;
            uVar46 = *(undefined8 *)puVar20;
            uVar19 = uVar19 - 8;
            puVar20 = puVar20 + 8;
            auVar38._0_4_ = (int)*(undefined8 *)puVar2 + auVar39._0_4_;
            auVar38._4_4_ = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) + auVar39._4_4_;
            auVar38._8_4_ = (int)*(undefined8 *)puVar4 + auVar39._8_4_;
            auVar38._12_4_ = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) + auVar39._12_4_;
            iVar31 = (int)uVar46 + iVar31;
            iVar33 = (int)((ulong)uVar46 >> 0x20) + iVar33;
            iVar34 = (int)*(undefined8 *)puVar5 + iVar34;
            iVar35 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) + iVar35;
            auVar39 = auVar38;
          } while (uVar19 != 0);
          uVar32 = iVar31 + auVar38._0_4_ + iVar33 + auVar38._4_4_ +
                   iVar34 + auVar38._8_4_ + iVar35 + auVar38._12_4_;
          if (uVar17 == uVar21) goto LAB_00ab4044;
        }
        lVar15 = uVar14 - uVar18;
        puVar12 = puVar12 + uVar18;
        do {
          lVar15 = lVar15 + -1;
          uVar32 = *puVar12 + uVar32;
          puVar12 = puVar12 + 1;
        } while (lVar15 != 0);
      }
    }
    else {
      uVar46 = *(undefined8 *)(puVar12 + uVar17 + 2);
      iVar34 = (int)uVar46;
      iVar35 = (int)((ulong)uVar46 >> 0x20);
      uVar46 = *(undefined8 *)(puVar12 + uVar17);
      iVar31 = (int)uVar46;
      iVar33 = (int)((ulong)uVar46 >> 0x20);
      uVar19 = uVar19 & 0xfffffffffffffffc;
      if (7 < (long)uVar21) {
        uVar32 = puVar12[uVar17 + 4];
        uVar43 = puVar12[uVar17 + 5];
        uVar44 = puVar12[uVar17 + 6];
        uVar45 = puVar12[uVar17 + 7];
        lVar15 = (uVar18 & 0xfffffffffffffff8) + uVar17;
        if (0xf < (long)uVar21) {
          lVar16 = uVar17 + 8;
          puVar20 = puVar12 + uVar17 + 0xc;
          do {
            puVar2 = puVar20 + -4;
            puVar4 = puVar20 + -2;
            puVar5 = puVar20 + 2;
            uVar46 = *(undefined8 *)puVar20;
            lVar16 = lVar16 + 8;
            puVar20 = puVar20 + 8;
            iVar31 = (int)*(undefined8 *)puVar2 + iVar31;
            iVar33 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) + iVar33;
            iVar34 = (int)*(undefined8 *)puVar4 + iVar34;
            iVar35 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) + iVar35;
            uVar32 = (int)uVar46 + uVar32;
            uVar43 = (int)((ulong)uVar46 >> 0x20) + uVar43;
            uVar44 = (int)*(undefined8 *)puVar5 + uVar44;
            uVar45 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) + uVar45;
          } while (lVar16 < lVar15);
        }
        iVar31 = iVar31 + uVar32;
        iVar33 = iVar33 + uVar43;
        iVar34 = iVar34 + uVar44;
        iVar35 = iVar35 + uVar45;
        if ((long)(uVar18 & 0xfffffffffffffff8) < (long)uVar19) {
          puVar20 = puVar12 + lVar15;
          iVar31 = *puVar20 + iVar31;
          iVar33 = puVar20[1] + iVar33;
          iVar34 = puVar20[2] + iVar34;
          iVar35 = puVar20[3] + iVar35;
        }
      }
      auVar39._4_4_ = iVar33;
      auVar39._0_4_ = iVar31;
      auVar39._8_4_ = iVar34;
      auVar39._12_4_ = iVar35;
      auVar8._4_4_ = iVar33;
      auVar8._0_4_ = iVar31;
      auVar8._8_4_ = iVar34;
      auVar8._12_4_ = iVar35;
      auVar39 = NEON_ext(auVar39,auVar8,8,1);
      uVar32 = iVar31 + iVar33 + auVar39._0_4_ + auVar39._4_4_;
      lVar15 = uVar19 + uVar17;
      if (0 < (long)uVar17) {
        if (uVar17 < 8) {
          uVar27 = 0;
        }
        else {
          uVar27 = uVar17 & 0xfffffffffffffff8;
          iVar31 = 0;
          iVar33 = 0;
          iVar34 = 0;
          iVar35 = 0;
          puVar20 = puVar12 + 4;
          uVar18 = uVar27;
          auVar39 = ZEXT416(uVar32);
          do {
            puVar2 = puVar20 + -4;
            puVar4 = puVar20 + -2;
            puVar5 = puVar20 + 2;
            uVar46 = *(undefined8 *)puVar20;
            uVar18 = uVar18 - 8;
            puVar20 = puVar20 + 8;
            auVar36._0_4_ = (int)*(undefined8 *)puVar2 + auVar39._0_4_;
            auVar36._4_4_ = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) + auVar39._4_4_;
            auVar36._8_4_ = (int)*(undefined8 *)puVar4 + auVar39._8_4_;
            auVar36._12_4_ = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) + auVar39._12_4_;
            iVar31 = (int)uVar46 + iVar31;
            iVar33 = (int)((ulong)uVar46 >> 0x20) + iVar33;
            iVar34 = (int)*(undefined8 *)puVar5 + iVar34;
            iVar35 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) + iVar35;
            auVar39 = auVar36;
          } while (uVar18 != 0);
          uVar32 = iVar31 + auVar36._0_4_ + iVar33 + auVar36._4_4_ +
                   iVar34 + auVar36._8_4_ + iVar35 + auVar36._12_4_;
          if (uVar17 == uVar27) goto LAB_00ab3f68;
        }
        lVar16 = uVar17 - uVar27;
        puVar20 = puVar12 + uVar27;
        do {
          lVar16 = lVar16 + -1;
          uVar32 = *puVar20 + uVar32;
          puVar20 = puVar20 + 1;
        } while (lVar16 != 0);
      }
LAB_00ab3f68:
      if (lVar15 < (long)uVar14) {
        uVar21 = (long)uVar21 % 4;
        if (7 < uVar21) {
          uVar18 = uVar21 & 0xfffffffffffffff8;
          iVar31 = 0;
          iVar33 = 0;
          iVar34 = 0;
          iVar35 = 0;
          lVar15 = lVar15 + uVar18;
          puVar20 = puVar12 + uVar17 + uVar19 + 4;
          uVar17 = uVar18;
          auVar39 = ZEXT416(uVar32);
          do {
            puVar2 = puVar20 + -4;
            puVar4 = puVar20 + -2;
            puVar5 = puVar20 + 2;
            uVar46 = *(undefined8 *)puVar20;
            uVar17 = uVar17 - 8;
            puVar20 = puVar20 + 8;
            auVar37._0_4_ = (int)*(undefined8 *)puVar2 + auVar39._0_4_;
            auVar37._4_4_ = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) + auVar39._4_4_;
            auVar37._8_4_ = (int)*(undefined8 *)puVar4 + auVar39._8_4_;
            auVar37._12_4_ = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) + auVar39._12_4_;
            iVar31 = (int)uVar46 + iVar31;
            iVar33 = (int)((ulong)uVar46 >> 0x20) + iVar33;
            iVar34 = (int)*(undefined8 *)puVar5 + iVar34;
            iVar35 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) + iVar35;
            auVar39 = auVar37;
          } while (uVar17 != 0);
          uVar32 = iVar31 + auVar37._0_4_ + iVar33 + auVar37._4_4_ +
                   iVar34 + auVar37._8_4_ + iVar35 + auVar37._12_4_;
          if (uVar21 == uVar18) goto LAB_00ab4044;
        }
        do {
          puVar20 = puVar12 + lVar15;
          lVar15 = lVar15 + 1;
          uVar32 = *puVar20 + uVar32;
        } while (lVar15 < (long)uVar14);
      }
    }
LAB_00ab4044:
    if (0 < (int)uVar32) {
      FUN_00ab4730(param_1 + 0x10,param_3);
    }
  }
  if (0 < *(long *)(param_1 + 0x60)) {
    local_90 = *(undefined8 *)*param_3;
    local_80 = *(undefined8 *)param_3[3];
    local_98 = *(long *)(param_1 + 0x58);
    local_58 = auStack_38;
    plStack_50 = &local_98;
    local_48 = auStack_18;
    local_40 = param_3;
    auStack_38[0] = local_90;
    local_28 = local_80;
    FUN_00ab4880(&local_58);
  }
  puVar12 = *(uint **)(param_1 + 0x30);
  if (puVar12 == (uint *)0x0) {
    uVar14 = *(ulong *)(param_1 + 0x18);
    uVar32 = (*(int **)(param_1 + 0x28))[uVar14] - **(int **)(param_1 + 0x28);
    goto LAB_00ab42e8;
  }
  uVar14 = *(ulong *)(param_1 + 0x18);
  if (uVar14 == 0) goto LAB_00ab43e8;
  uVar17 = uVar14;
  if ((((ulong)puVar12 & 3) == 0) &&
     (uVar17 = (ulong)-((uint)puVar12 >> 2) & 3, (long)uVar14 <= (long)uVar17)) {
    uVar17 = uVar14;
  }
  uVar21 = uVar14 - uVar17;
  uVar19 = uVar21 + 3;
  uVar18 = uVar21 + 7;
  if (-1 < (long)uVar21) {
    uVar19 = uVar21;
    uVar18 = uVar21;
  }
  if (uVar21 + 3 < 7) {
    uVar32 = *puVar12;
    if (1 < (long)uVar14) {
      uVar17 = uVar14 - 1;
      if (uVar17 < 8) {
        uVar19 = 1;
      }
      else {
        uVar21 = uVar17 & 0xfffffffffffffff8;
        iVar31 = 0;
        iVar33 = 0;
        iVar34 = 0;
        iVar35 = 0;
        uVar19 = uVar21 | 1;
        puVar20 = puVar12 + 5;
        uVar18 = uVar21;
        auVar39 = ZEXT416(uVar32);
        do {
          puVar2 = puVar20 + -4;
          puVar4 = puVar20 + -2;
          puVar5 = puVar20 + 2;
          uVar46 = *(undefined8 *)puVar20;
          uVar18 = uVar18 - 8;
          puVar20 = puVar20 + 8;
          auVar42._0_4_ = (int)*(undefined8 *)puVar2 + auVar39._0_4_;
          auVar42._4_4_ = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) + auVar39._4_4_;
          auVar42._8_4_ = (int)*(undefined8 *)puVar4 + auVar39._8_4_;
          auVar42._12_4_ = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) + auVar39._12_4_;
          iVar31 = (int)uVar46 + iVar31;
          iVar33 = (int)((ulong)uVar46 >> 0x20) + iVar33;
          iVar34 = (int)*(undefined8 *)puVar5 + iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) + iVar35;
          auVar39 = auVar42;
        } while (uVar18 != 0);
        uVar32 = iVar31 + auVar42._0_4_ + iVar33 + auVar42._4_4_ +
                 iVar34 + auVar42._8_4_ + iVar35 + auVar42._12_4_;
        if (uVar17 == uVar21) goto LAB_00ab42e8;
      }
      do {
        puVar20 = puVar12 + uVar19;
        uVar19 = uVar19 + 1;
        uVar32 = *puVar20 + uVar32;
      } while (uVar14 != uVar19);
    }
  }
  else {
    uVar46 = *(undefined8 *)(puVar12 + uVar17 + 2);
    iVar34 = (int)uVar46;
    iVar35 = (int)((ulong)uVar46 >> 0x20);
    uVar46 = *(undefined8 *)(puVar12 + uVar17);
    iVar31 = (int)uVar46;
    iVar33 = (int)((ulong)uVar46 >> 0x20);
    uVar19 = uVar19 & 0xfffffffffffffffc;
    if (7 < (long)uVar21) {
      uVar32 = puVar12[uVar17 + 4];
      uVar43 = puVar12[uVar17 + 5];
      uVar44 = puVar12[uVar17 + 6];
      uVar45 = puVar12[uVar17 + 7];
      lVar15 = (uVar18 & 0xfffffffffffffff8) + uVar17;
      if (0xf < (long)uVar21) {
        lVar16 = uVar17 + 8;
        puVar20 = puVar12 + uVar17 + 0xc;
        do {
          puVar2 = puVar20 + -4;
          puVar4 = puVar20 + -2;
          puVar5 = puVar20 + 2;
          uVar46 = *(undefined8 *)puVar20;
          lVar16 = lVar16 + 8;
          puVar20 = puVar20 + 8;
          iVar31 = (int)*(undefined8 *)puVar2 + iVar31;
          iVar33 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) + iVar33;
          iVar34 = (int)*(undefined8 *)puVar4 + iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) + iVar35;
          uVar32 = (int)uVar46 + uVar32;
          uVar43 = (int)((ulong)uVar46 >> 0x20) + uVar43;
          uVar44 = (int)*(undefined8 *)puVar5 + uVar44;
          uVar45 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) + uVar45;
        } while (lVar16 < lVar15);
      }
      iVar31 = iVar31 + uVar32;
      iVar33 = iVar33 + uVar43;
      iVar34 = iVar34 + uVar44;
      iVar35 = iVar35 + uVar45;
      if ((long)(uVar18 & 0xfffffffffffffff8) < (long)uVar19) {
        puVar20 = puVar12 + lVar15;
        iVar31 = *puVar20 + iVar31;
        iVar33 = puVar20[1] + iVar33;
        iVar34 = puVar20[2] + iVar34;
        iVar35 = puVar20[3] + iVar35;
      }
    }
    auVar6._4_4_ = iVar33;
    auVar6._0_4_ = iVar31;
    auVar6._8_4_ = iVar34;
    auVar6._12_4_ = iVar35;
    auVar7._4_4_ = iVar33;
    auVar7._0_4_ = iVar31;
    auVar7._8_4_ = iVar34;
    auVar7._12_4_ = iVar35;
    auVar39 = NEON_ext(auVar6,auVar7,8,1);
    uVar32 = iVar31 + iVar33 + auVar39._0_4_ + auVar39._4_4_;
    lVar15 = uVar19 + uVar17;
    if (0 < (long)uVar17) {
      if (uVar17 < 8) {
        uVar27 = 0;
      }
      else {
        uVar27 = uVar17 & 0xfffffffffffffff8;
        iVar31 = 0;
        iVar33 = 0;
        iVar34 = 0;
        iVar35 = 0;
        puVar20 = puVar12 + 4;
        uVar18 = uVar27;
        auVar39 = ZEXT416(uVar32);
        do {
          puVar2 = puVar20 + -4;
          puVar4 = puVar20 + -2;
          puVar5 = puVar20 + 2;
          uVar46 = *(undefined8 *)puVar20;
          uVar18 = uVar18 - 8;
          puVar20 = puVar20 + 8;
          auVar40._0_4_ = (int)*(undefined8 *)puVar2 + auVar39._0_4_;
          auVar40._4_4_ = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) + auVar39._4_4_;
          auVar40._8_4_ = (int)*(undefined8 *)puVar4 + auVar39._8_4_;
          auVar40._12_4_ = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) + auVar39._12_4_;
          iVar31 = (int)uVar46 + iVar31;
          iVar33 = (int)((ulong)uVar46 >> 0x20) + iVar33;
          iVar34 = (int)*(undefined8 *)puVar5 + iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) + iVar35;
          auVar39 = auVar40;
        } while (uVar18 != 0);
        uVar32 = iVar31 + auVar40._0_4_ + iVar33 + auVar40._4_4_ +
                 iVar34 + auVar40._8_4_ + iVar35 + auVar40._12_4_;
        if (uVar17 == uVar27) goto LAB_00ab4210;
      }
      lVar16 = uVar17 - uVar27;
      puVar20 = puVar12 + uVar27;
      do {
        lVar16 = lVar16 + -1;
        uVar32 = *puVar20 + uVar32;
        puVar20 = puVar20 + 1;
      } while (lVar16 != 0);
    }
LAB_00ab4210:
    if (lVar15 < (long)uVar14) {
      uVar21 = (long)uVar21 % 4;
      if (7 < uVar21) {
        uVar18 = uVar21 & 0xfffffffffffffff8;
        iVar31 = 0;
        iVar33 = 0;
        iVar34 = 0;
        iVar35 = 0;
        lVar15 = lVar15 + uVar18;
        puVar20 = puVar12 + uVar17 + uVar19 + 4;
        uVar17 = uVar18;
        auVar39 = ZEXT416(uVar32);
        do {
          puVar2 = puVar20 + -4;
          puVar4 = puVar20 + -2;
          puVar5 = puVar20 + 2;
          uVar46 = *(undefined8 *)puVar20;
          uVar17 = uVar17 - 8;
          puVar20 = puVar20 + 8;
          auVar41._0_4_ = (int)*(undefined8 *)puVar2 + auVar39._0_4_;
          auVar41._4_4_ = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) + auVar39._4_4_;
          auVar41._8_4_ = (int)*(undefined8 *)puVar4 + auVar39._8_4_;
          auVar41._12_4_ = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) + auVar39._12_4_;
          iVar31 = (int)uVar46 + iVar31;
          iVar33 = (int)((ulong)uVar46 >> 0x20) + iVar33;
          iVar34 = (int)*(undefined8 *)puVar5 + iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) + iVar35;
          auVar39 = auVar41;
        } while (uVar17 != 0);
        uVar32 = iVar31 + auVar41._0_4_ + iVar33 + auVar41._4_4_ +
                 iVar34 + auVar41._8_4_ + iVar35 + auVar41._12_4_;
        if (uVar21 == uVar18) goto LAB_00ab42e8;
      }
      do {
        puVar20 = puVar12 + lVar15;
        lVar15 = lVar15 + 1;
        uVar32 = *puVar20 + uVar32;
      } while (lVar15 < (long)uVar14);
    }
  }
LAB_00ab42e8:
  if (((0 < (int)uVar32) && (lVar15 = *(long *)param_3[1], 0 < lVar15)) && (0 < (long)uVar14)) {
    lVar16 = 0;
    do {
      if ((long)uVar14 < 1) {
        if (lVar15 <= lVar16 + 1) break;
      }
      else {
        do {
          uVar17 = uVar14 - 1;
          lVar15 = (long)*(int *)(*(long *)(param_1 + 0x28) + uVar17 * 4);
          lVar22 = *(long *)param_3[3] * lVar16;
          if (*(long *)(param_1 + 0x30) == 0) {
            lVar28 = (long)*(int *)(*(long *)(param_1 + 0x28) + uVar14 * 4);
          }
          else {
            lVar28 = *(int *)(*(long *)(param_1 + 0x30) + uVar17 * 4) + lVar15;
          }
          lVar23 = *(long *)*param_3;
          lVar3 = lVar22 + uVar17;
          dVar9 = *(double *)(lVar23 + lVar3 * 8);
          if (lVar15 < lVar28) {
            do {
              uVar19 = (ulong)*(int *)(*(long *)(param_1 + 0x40) + lVar15 * 4);
              if ((long)uVar17 <= (long)uVar19) {
                if (uVar17 == uVar19) {
                  lVar15 = lVar15 + 1;
                }
                goto LAB_00ab4384;
              }
              lVar15 = lVar15 + 1;
            } while (lVar28 != lVar15);
          }
          else {
LAB_00ab4384:
            if (lVar15 < lVar28) {
              lVar28 = lVar28 - lVar15;
              pdVar25 = (double *)(*(long *)(param_1 + 0x38) + lVar15 * 8);
              piVar30 = (int *)(*(long *)(param_1 + 0x40) + lVar15 * 4);
              do {
                lVar28 = lVar28 + -1;
                dVar9 = dVar9 - *(double *)(lVar23 + (lVar22 + *piVar30) * 8) * *pdVar25;
                pdVar25 = pdVar25 + 1;
                piVar30 = piVar30 + 1;
              } while (lVar28 != 0);
            }
          }
          *(double *)(lVar23 + lVar3 * 8) = dVar9;
          bVar1 = 1 < (long)uVar14;
          uVar14 = uVar17;
        } while (bVar1);
        lVar15 = *(long *)param_3[1];
        if (lVar15 <= lVar16 + 1) break;
      }
      lVar16 = lVar16 + 1;
      uVar14 = *(ulong *)(param_1 + 0x18);
    } while( true );
  }
LAB_00ab43e8:
  if (*(long *)(param_1 + 0x90) < 1) {
    return;
  }
  local_98 = param_1 + 0x98;
  uStack_78 = *(undefined8 *)(param_3[1] + 8);
  local_80 = *(undefined8 *)param_3[1];
  uStack_68 = *(undefined8 *)(param_3[2] + 8);
  uStack_70 = *(undefined8 *)param_3[2];
  local_60 = *(undefined8 *)param_3[3];
  uStack_88 = SUB168(*param_3,8);
  local_90 = SUB168(*param_3,0);
  FUN_00ab4434(param_3,local_98,&local_90);
  return;
}


// ==== 00ab4434  FUN_00ab4434  size=764

void FUN_00ab4434(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  void *__s;
  int iVar3;
  undefined8 *puVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  size_t __n;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  lVar14 = *param_3;
  lVar12 = param_3[1];
  lVar18 = *param_1;
  lVar13 = param_3[6];
  lVar19 = param_1[6];
  if ((lVar18 == lVar14) && (lVar19 == lVar13)) {
    __n = param_2[1];
    if (0 < (long)__n) {
      pvVar5 = malloc(__n + 0x10);
      if (pvVar5 != (void *)0x0) {
        __s = (void *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)((long)__s + -8) = pvVar5;
        if (__s != (void *)0x0) {
          memset(__s,0,__n);
          lVar14 = param_2[1];
          if (0 < lVar14) {
            lVar12 = 0;
            while (lVar12 < lVar14) {
              while (*(char *)((long)__s + lVar12) != '\0') {
                lVar12 = lVar12 + 1;
                if (lVar12 == lVar14) goto LAB_00ab45d0;
              }
              *(undefined1 *)((long)__s + lVar12) = 1;
              iVar3 = *(int *)(*param_2 + lVar12 * 4);
              while (lVar14 = (long)iVar3, lVar12 != lVar14) {
                uVar15 = param_1[2];
                if (0 < (long)uVar15) {
                  lVar18 = *param_1;
                  lVar19 = param_1[6];
                  uVar17 = 0;
                  uVar10 = lVar18 + lVar14 * 8;
                  if ((3 < uVar15) && (lVar19 == 1)) {
                    lVar13 = lVar18 + lVar12 * 8;
                    if ((uVar10 < lVar13 + uVar15 * 8) &&
                       ((ulong)(lVar18 + lVar12 * 8) < lVar18 + (lVar14 + uVar15) * 8)) {
                      uVar17 = 0;
                    }
                    else {
                      uVar17 = uVar15 & 0xfffffffffffffffc;
                      lVar16 = 0;
                      uVar7 = uVar17;
                      do {
                        puVar2 = (undefined8 *)(uVar10 + lVar16);
                        puVar9 = (undefined8 *)(lVar13 + lVar16);
                        uVar21 = *puVar9;
                        uVar22 = puVar9[3];
                        uVar20 = puVar9[2];
                        uVar24 = puVar2[1];
                        uVar23 = *puVar2;
                        uVar26 = puVar2[3];
                        uVar25 = puVar2[2];
                        uVar7 = uVar7 - 4;
                        lVar16 = lVar16 + 0x20;
                        puVar2[1] = puVar9[1];
                        *puVar2 = uVar21;
                        puVar2[3] = uVar22;
                        puVar2[2] = uVar20;
                        puVar9[1] = uVar24;
                        *puVar9 = uVar23;
                        puVar9[3] = uVar26;
                        puVar9[2] = uVar25;
                      } while (uVar7 != 0);
                      if (uVar15 == uVar17) goto LAB_00ab44e4;
                    }
                  }
                  lVar16 = uVar15 - uVar17;
                  lVar18 = lVar18 + lVar12 * 8;
                  lVar13 = uVar17 * lVar19 * 8;
                  do {
                    uVar21 = *(undefined8 *)(uVar10 + lVar13);
                    lVar16 = lVar16 + -1;
                    *(undefined8 *)(uVar10 + lVar13) = *(undefined8 *)(lVar18 + lVar13);
                    *(undefined8 *)(lVar18 + lVar13) = uVar21;
                    lVar13 = lVar13 + lVar19 * 8;
                  } while (lVar16 != 0);
                }
LAB_00ab44e4:
                *(undefined1 *)((long)__s + lVar14) = 1;
                iVar3 = *(int *)(*param_2 + lVar14 * 4);
              }
              lVar14 = param_2[1];
              lVar12 = lVar12 + 1;
              if (lVar14 <= lVar12) break;
            }
          }
LAB_00ab45d0:
          free(*(void **)((long)__s + -8));
          return;
        }
      }
      uVar21 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar21,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  else if ((0 < lVar12) && (uVar15 = param_1[2], 0 < (long)uVar15)) {
    lVar16 = 0;
    puVar2 = (undefined8 *)(lVar14 + 0x10);
    lVar1 = lVar14;
    do {
      if (0 < (long)uVar15) {
        uVar10 = 0;
        lVar8 = (long)*(int *)(*param_2 + lVar16 * 4);
        if (((3 < uVar15) && (lVar19 == 1)) && (lVar13 == 1)) {
          uVar10 = lVar14 + lVar16 * 8;
          if (((ulong)(lVar18 + lVar8 * 8) < uVar10 + uVar15 * 8) &&
             (uVar10 < lVar18 + (uVar15 + lVar8) * 8)) {
            uVar10 = 0;
          }
          else {
            uVar10 = uVar15 & 0xfffffffffffffffc;
            puVar9 = (undefined8 *)(lVar18 + lVar8 * 8 + 0x10);
            uVar17 = uVar10;
            puVar11 = puVar2;
            do {
              puVar4 = puVar11 + -1;
              uVar21 = puVar11[-2];
              uVar22 = puVar11[1];
              uVar20 = *puVar11;
              uVar17 = uVar17 - 4;
              puVar11 = puVar11 + 4;
              puVar9[-1] = *puVar4;
              puVar9[-2] = uVar21;
              puVar9[1] = uVar22;
              *puVar9 = uVar20;
              puVar9 = puVar9 + 4;
            } while (uVar17 != 0);
            if (uVar15 == uVar10) goto LAB_00ab46cc;
          }
        }
        lVar6 = uVar15 - uVar10;
        puVar9 = (undefined8 *)(lVar1 + lVar13 * uVar10 * 8);
        puVar11 = (undefined8 *)(lVar18 + (lVar8 + uVar10 * lVar19) * 8);
        do {
          uVar21 = *puVar9;
          lVar6 = lVar6 + -1;
          puVar9 = puVar9 + lVar13;
          *puVar11 = uVar21;
          puVar11 = puVar11 + lVar19;
        } while (lVar6 != 0);
      }
LAB_00ab46cc:
      lVar16 = lVar16 + 1;
      if (lVar16 == lVar12) {
        return;
      }
      lVar18 = *param_1;
      uVar15 = param_1[2];
      lVar19 = param_1[6];
      puVar2 = puVar2 + 1;
      lVar1 = lVar1 + 8;
    } while( true );
  }
  return;
}


// ==== 00ab4730  FUN_00ab4730  size=336

void FUN_00ab4730(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  double dVar13;
  
  lVar4 = param_2[2];
  if ((0 < lVar4) && (lVar5 = *(long *)(param_1 + 8), 0 < lVar5)) {
    lVar3 = 0;
    do {
      if (0 < lVar5) {
        lVar4 = 0;
        do {
          lVar7 = *param_2;
          lVar8 = lVar4 + param_2[6] * lVar3;
          dVar13 = *(double *)(lVar7 + lVar8 * 8);
          if (dVar13 != 0.0) {
            uVar9 = (ulong)*(int *)(*(long *)(param_1 + 0x18) + lVar4 * 4);
            if (*(long *)(param_1 + 0x20) == 0) {
              uVar11 = (ulong)*(int *)(*(long *)(param_1 + 0x18) + lVar4 * 4 + 4);
              lVar12 = *(long *)(param_1 + 0x28);
              lVar1 = *(long *)(param_1 + 0x30);
            }
            else {
              uVar11 = (long)*(int *)(*(long *)(param_1 + 0x20) + lVar4 * 4) + uVar9;
              lVar12 = *(long *)(param_1 + 0x28);
              lVar1 = *(long *)(param_1 + 0x30);
            }
            if ((long)uVar9 < (long)uVar11) {
              do {
                lVar2 = (long)*(int *)(lVar1 + uVar9 * 4);
                if (lVar4 <= lVar2) {
                  if (lVar4 == lVar2) {
                    uVar9 = uVar9 + 1;
                  }
                  goto joined_r0x00ab4800;
                }
                uVar9 = uVar9 + 1;
              } while (uVar11 != uVar9);
            }
            else {
joined_r0x00ab4800:
              if ((long)uVar9 < (long)uVar11) {
                lVar5 = ((long)*(int *)(lVar1 + uVar9 * 4) + param_2[6] * lVar3) * 8;
                *(double *)(lVar7 + lVar5) =
                     *(double *)(lVar7 + lVar5) - *(double *)(lVar12 + uVar9 * 8) * dVar13;
                if (uVar9 + 1 != uVar11) {
                  pdVar6 = (double *)(lVar12 + uVar9 * 8);
                  piVar10 = (int *)(lVar1 + uVar9 * 4);
                  lVar5 = ~uVar9 + uVar11;
                  do {
                    piVar10 = piVar10 + 1;
                    pdVar6 = pdVar6 + 1;
                    lVar5 = lVar5 + -1;
                    lVar12 = ((long)*piVar10 + param_2[6] * lVar3) * 8;
                    *(double *)(*param_2 + lVar12) =
                         *(double *)(*param_2 + lVar12) - *pdVar6 * *(double *)(lVar7 + lVar8 * 8);
                  } while (lVar5 != 0);
                }
                lVar5 = *(long *)(param_1 + 8);
              }
            }
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 < lVar5);
        lVar4 = param_2[2];
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < lVar4);
  }
  return;
}


// ==== 00ab4880  FUN_00ab4880  size=492

void FUN_00ab4880(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  double dVar18;
  double dVar19;
  
  puVar11 = (ulong *)param_1[3];
  if ((*puVar11 & 7) == 0) {
    uVar8 = puVar11[2];
    if (0 < (long)uVar8) {
      uVar13 = puVar11[6];
      uVar12 = puVar11[1];
      uVar14 = *puVar11 >> 3 & 1;
      lVar7 = 0;
      uVar10 = 0;
      if ((long)uVar12 <= (long)uVar14) {
        uVar14 = uVar12;
      }
      auVar17 = NEON_fmov(0x3ff0000000000000,8);
      do {
        if (0 < (long)uVar14) {
          puVar2 = (undefined8 *)param_1[1];
          *(double *)(*(long *)*param_1 + ((long *)*param_1)[2] * uVar10 * 8) =
               (1.0 / *(double *)*puVar2) * *(double *)(puVar2[1] + puVar2[3] * uVar10 * 8);
        }
        uVar15 = uVar12 - uVar14 & 0xfffffffffffffffe;
        lVar9 = uVar15 + uVar14;
        if (0 < (long)uVar15) {
          lVar16 = uVar14 << 3;
          uVar15 = uVar14;
          do {
            plVar1 = (long *)param_1[1];
            pdVar3 = (double *)(*plVar1 + lVar16);
            dVar18 = *pdVar3;
            pdVar4 = (double *)(plVar1[1] + lVar7 * plVar1[3] + lVar16);
            dVar19 = *pdVar4;
            lVar6 = uVar15 + uVar10 * ((long *)*param_1)[2];
            uVar15 = uVar15 + 2;
            lVar16 = lVar16 + 0x10;
            pdVar5 = (double *)(*(long *)*param_1 + lVar6 * 8);
            pdVar5[1] = pdVar4[1] * (auVar17._8_8_ / pdVar3[1]);
            *pdVar5 = dVar19 * (auVar17._0_8_ / dVar18);
          } while ((long)uVar15 < lVar9);
        }
        for (; lVar9 < (long)uVar12; lVar9 = lVar9 + 1) {
          plVar1 = (long *)param_1[1];
          *(double *)(*(long *)*param_1 + (lVar9 + uVar10 * ((long *)*param_1)[2]) * 8) =
               (1.0 / *(double *)(*plVar1 + lVar9 * 8)) *
               *(double *)(plVar1[1] + (lVar9 + uVar10 * plVar1[3]) * 8);
        }
        uVar15 = (long)(uVar14 + (uVar13 & 1)) % 2;
        uVar10 = uVar10 + 1;
        uVar14 = uVar12;
        if ((long)uVar15 <= (long)uVar12) {
          uVar14 = uVar15;
        }
        lVar7 = lVar7 + 8;
      } while (uVar10 != uVar8);
    }
  }
  else if (0 < (long)puVar11[2]) {
    lVar7 = 0;
    do {
      if (0 < (long)puVar11[1]) {
        lVar9 = 0;
        do {
          plVar1 = (long *)param_1[1];
          *(double *)(*(long *)*param_1 + (lVar9 + lVar7 * ((long *)*param_1)[2]) * 8) =
               (1.0 / *(double *)(*plVar1 + lVar9 * 8)) *
               *(double *)(plVar1[1] + (lVar9 + lVar7 * plVar1[3]) * 8);
          puVar11 = (ulong *)param_1[3];
          lVar9 = lVar9 + 1;
        } while (lVar9 < (long)puVar11[1]);
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < (long)puVar11[2]);
  }
  return;
}


// ==== 00ab4a6c  FUN_00ab4a6c  size=1256

void FUN_00ab4a6c(undefined1 *param_1,long param_2)

{
  int *piVar1;
  ulong uVar2;
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int *piVar8;
  code *pcVar9;
  int *piVar10;
  int *piVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  int iVar23;
  int iVar24;
  undefined1 auVar22 [16];
  int iVar25;
  int iVar26;
  int iVar28;
  int iVar29;
  undefined1 auVar27 [16];
  int iVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  
  piVar11 = *(int **)(param_2 + 0x18);
  if (piVar11 != (int *)0x0) {
    uVar31 = *(undefined8 *)(param_2 + 0x10);
    uVar2 = *(ulong *)(param_2 + 8);
    piVar10 = *(int **)(param_2 + 0x20);
    if (piVar10 == (int *)0x0) {
      iVar26 = piVar11[uVar2] - *piVar11;
      goto LAB_00ab4eac;
    }
    if (uVar2 == 0) {
      iVar26 = 0;
      goto LAB_00ab4eac;
    }
    uVar12 = uVar2;
    if ((((ulong)piVar10 & 3) == 0) &&
       (uVar12 = (ulong)-((uint)piVar10 >> 2) & 3, (long)uVar2 <= (long)uVar12)) {
      uVar12 = uVar2;
    }
    uVar16 = uVar2 - uVar12;
    uVar17 = uVar16 + 3;
    uVar15 = uVar16 + 7;
    if (-1 < (long)uVar16) {
      uVar17 = uVar16;
      uVar15 = uVar16;
    }
    if (uVar16 + 3 < 7) {
      iVar26 = *piVar10;
      if (1 < (long)uVar2) {
        uVar12 = uVar2 - 1;
        if (uVar12 < 8) {
          uVar15 = 1;
        }
        else {
          uVar16 = uVar12 & 0xfffffffffffffff8;
          iVar21 = 0;
          iVar23 = 0;
          iVar24 = 0;
          iVar25 = 0;
          uVar15 = uVar16 | 1;
          iVar28 = 0;
          iVar29 = 0;
          iVar30 = 0;
          piVar13 = piVar10 + 5;
          uVar17 = uVar16;
          do {
            piVar1 = piVar13 + -4;
            piVar4 = piVar13 + -2;
            piVar5 = piVar13 + 2;
            uVar32 = *(undefined8 *)piVar13;
            uVar17 = uVar17 - 8;
            piVar13 = piVar13 + 8;
            iVar26 = (int)*(undefined8 *)piVar1 + iVar26;
            iVar28 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar28;
            iVar29 = (int)*(undefined8 *)piVar4 + iVar29;
            iVar30 = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) + iVar30;
            iVar21 = (int)uVar32 + iVar21;
            iVar23 = (int)((ulong)uVar32 >> 0x20) + iVar23;
            iVar24 = (int)*(undefined8 *)piVar5 + iVar24;
            iVar25 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) + iVar25;
          } while (uVar17 != 0);
          iVar26 = iVar21 + iVar26 + iVar23 + iVar28 + iVar24 + iVar29 + iVar25 + iVar30;
          if (uVar12 == uVar16) goto LAB_00ab4eac;
        }
        lVar14 = uVar2 - uVar15;
        piVar13 = piVar10 + uVar15;
        do {
          lVar14 = lVar14 + -1;
          iVar26 = *piVar13 + iVar26;
          piVar13 = piVar13 + 1;
        } while (lVar14 != 0);
      }
      goto LAB_00ab4eac;
    }
    auVar22 = *(undefined1 (*) [16])(piVar10 + uVar12);
    uVar17 = uVar17 & 0xfffffffffffffffc;
    if (7 < (long)uVar16) {
      iVar26 = piVar10[uVar12 + 4];
      iVar21 = piVar10[uVar12 + 5];
      iVar23 = piVar10[uVar12 + 6];
      iVar24 = piVar10[uVar12 + 7];
      lVar14 = (uVar15 & 0xfffffffffffffff8) + uVar12;
      auVar27 = auVar22;
      if (0xf < (long)uVar16) {
        lVar19 = uVar12 + 8;
        piVar13 = piVar10 + uVar12 + 0xc;
        do {
          piVar1 = piVar13 + -4;
          piVar4 = piVar13 + -2;
          piVar5 = piVar13 + 2;
          uVar32 = *(undefined8 *)piVar13;
          lVar19 = lVar19 + 8;
          piVar13 = piVar13 + 8;
          auVar27._0_4_ = (int)*(undefined8 *)piVar1 + auVar22._0_4_;
          auVar27._4_4_ = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + auVar22._4_4_;
          auVar27._8_4_ = (int)*(undefined8 *)piVar4 + auVar22._8_4_;
          auVar27._12_4_ = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) + auVar22._12_4_;
          iVar26 = (int)uVar32 + iVar26;
          iVar21 = (int)((ulong)uVar32 >> 0x20) + iVar21;
          iVar23 = (int)*(undefined8 *)piVar5 + iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) + iVar24;
          auVar22 = auVar27;
        } while (lVar19 < lVar14);
      }
      auVar22._0_4_ = auVar27._0_4_ + iVar26;
      auVar22._4_4_ = auVar27._4_4_ + iVar21;
      auVar22._8_4_ = auVar27._8_4_ + iVar23;
      auVar22._12_4_ = auVar27._12_4_ + iVar24;
      if ((long)(uVar15 & 0xfffffffffffffff8) < (long)uVar17) {
        piVar13 = piVar10 + lVar14;
        auVar22._0_4_ = *piVar13 + auVar22._0_4_;
        auVar22._4_4_ = piVar13[1] + auVar22._4_4_;
        auVar22._8_4_ = piVar13[2] + auVar22._8_4_;
        auVar22._12_4_ = piVar13[3] + auVar22._12_4_;
      }
    }
    auVar27 = NEON_ext(auVar22,auVar22,8,1);
    iVar26 = auVar22._0_4_ + auVar22._4_4_ + auVar27._0_4_ + auVar27._4_4_;
    lVar14 = uVar17 + uVar12;
    if (0 < (long)uVar12) {
      if (uVar12 < 8) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar12 & 0xfffffffffffffff8;
        iVar21 = 0;
        iVar23 = 0;
        iVar24 = 0;
        iVar25 = 0;
        iVar28 = 0;
        iVar29 = 0;
        iVar30 = 0;
        piVar13 = piVar10 + 4;
        uVar15 = uVar18;
        do {
          piVar1 = piVar13 + -4;
          piVar4 = piVar13 + -2;
          piVar5 = piVar13 + 2;
          uVar32 = *(undefined8 *)piVar13;
          uVar15 = uVar15 - 8;
          piVar13 = piVar13 + 8;
          iVar26 = (int)*(undefined8 *)piVar1 + iVar26;
          iVar28 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar28;
          iVar29 = (int)*(undefined8 *)piVar4 + iVar29;
          iVar30 = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) + iVar30;
          iVar21 = (int)uVar32 + iVar21;
          iVar23 = (int)((ulong)uVar32 >> 0x20) + iVar23;
          iVar24 = (int)*(undefined8 *)piVar5 + iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) + iVar25;
        } while (uVar15 != 0);
        iVar26 = iVar21 + iVar26 + iVar23 + iVar28 + iVar24 + iVar29 + iVar25 + iVar30;
        if (uVar12 == uVar18) goto LAB_00ab4cf8;
      }
      lVar19 = uVar12 - uVar18;
      piVar13 = piVar10 + uVar18;
      do {
        lVar19 = lVar19 + -1;
        iVar26 = *piVar13 + iVar26;
        piVar13 = piVar13 + 1;
      } while (lVar19 != 0);
    }
LAB_00ab4cf8:
    if (lVar14 < (long)uVar2) {
      uVar16 = (long)uVar16 % 4;
      if (7 < uVar16) {
        iVar28 = 0;
        iVar29 = 0;
        iVar30 = 0;
        uVar15 = uVar16 & 0xfffffffffffffff8;
        iVar21 = 0;
        iVar23 = 0;
        iVar24 = 0;
        iVar25 = 0;
        lVar14 = lVar14 + uVar15;
        piVar13 = piVar10 + uVar12 + uVar17 + 4;
        uVar12 = uVar15;
        do {
          piVar1 = piVar13 + -4;
          piVar4 = piVar13 + -2;
          piVar5 = piVar13 + 2;
          uVar32 = *(undefined8 *)piVar13;
          uVar12 = uVar12 - 8;
          piVar13 = piVar13 + 8;
          iVar26 = (int)*(undefined8 *)piVar1 + iVar26;
          iVar28 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar28;
          iVar29 = (int)*(undefined8 *)piVar4 + iVar29;
          iVar30 = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) + iVar30;
          iVar21 = (int)uVar32 + iVar21;
          iVar23 = (int)((ulong)uVar32 >> 0x20) + iVar23;
          iVar24 = (int)*(undefined8 *)piVar5 + iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) + iVar25;
        } while (uVar12 != 0);
        iVar26 = iVar21 + iVar26 + iVar23 + iVar28 + iVar24 + iVar29 + iVar25 + iVar30;
        if (uVar16 == uVar15) goto LAB_00ab4eac;
      }
      do {
        piVar13 = piVar10 + lVar14;
        lVar14 = lVar14 + 1;
        iVar26 = *piVar13 + iVar26;
      } while (lVar14 < (long)uVar2);
    }
LAB_00ab4eac:
    uVar32 = *(undefined8 *)(param_2 + 0x28);
    uVar3 = *(undefined8 *)(param_2 + 0x30);
    *param_1 = 0;
    *(undefined8 *)(param_1 + 0x10) = uVar31;
    *(ulong *)(param_1 + 8) = uVar2;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = iVar26;
    *(int **)(param_1 + 0x20) = piVar11;
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    *(undefined8 *)(param_1 + 0x30) = uVar32;
    *(int **)(param_1 + 0x38) = piVar10;
    return;
  }
  piVar11 = *(int **)(param_2 + 0x20);
  if (piVar11 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1,0xab4f54);
    (*pcVar9)();
  }
  uVar2 = *(ulong *)(param_2 + 8);
  lVar14 = *(long *)(param_2 + 0x10);
  if (uVar2 == 0) {
    iVar26 = 0;
    goto LAB_00ab4f28;
  }
  uVar12 = uVar2;
  if ((((ulong)piVar11 & 3) == 0) &&
     (uVar12 = (ulong)-((uint)piVar11 >> 2) & 3, (long)uVar2 <= (long)uVar12)) {
    uVar12 = uVar2;
  }
  uVar16 = uVar2 - uVar12;
  uVar17 = uVar16 + 3;
  uVar15 = uVar16 + 7;
  if (-1 < (long)uVar16) {
    uVar17 = uVar16;
    uVar15 = uVar16;
  }
  if (uVar16 + 3 < 7) {
    iVar26 = *piVar11;
    if (1 < (long)uVar2) {
      uVar12 = uVar2 - 1;
      if (uVar12 < 8) {
        uVar15 = 1;
      }
      else {
        uVar16 = uVar12 & 0xfffffffffffffff8;
        iVar21 = 0;
        iVar23 = 0;
        iVar24 = 0;
        iVar25 = 0;
        uVar15 = uVar16 | 1;
        iVar28 = 0;
        iVar29 = 0;
        iVar30 = 0;
        piVar10 = piVar11 + 5;
        uVar17 = uVar16;
        do {
          piVar13 = piVar10 + -4;
          piVar4 = piVar10 + -3;
          piVar5 = piVar10 + -2;
          piVar8 = piVar10 + -1;
          piVar1 = piVar10 + 2;
          uVar31 = *(undefined8 *)piVar10;
          uVar17 = uVar17 - 8;
          piVar10 = piVar10 + 8;
          iVar26 = *piVar13 + iVar26;
          iVar28 = *piVar4 + iVar28;
          iVar29 = *piVar5 + iVar29;
          iVar30 = *piVar8 + iVar30;
          iVar21 = (int)uVar31 + iVar21;
          iVar23 = (int)((ulong)uVar31 >> 0x20) + iVar23;
          iVar24 = (int)*(undefined8 *)piVar1 + iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar25;
        } while (uVar17 != 0);
        iVar26 = iVar21 + iVar26 + iVar23 + iVar28 + iVar24 + iVar29 + iVar25 + iVar30;
        if (uVar12 == uVar16) goto LAB_00ab4f28;
      }
      lVar19 = uVar2 - uVar15;
      piVar11 = piVar11 + uVar15;
      do {
        lVar19 = lVar19 + -1;
        iVar26 = *piVar11 + iVar26;
        piVar11 = piVar11 + 1;
      } while (lVar19 != 0);
    }
    goto LAB_00ab4f28;
  }
  uVar31 = *(undefined8 *)(piVar11 + uVar12 + 2);
  iVar23 = (int)uVar31;
  iVar24 = (int)((ulong)uVar31 >> 0x20);
  uVar31 = *(undefined8 *)(piVar11 + uVar12);
  iVar26 = (int)uVar31;
  iVar21 = (int)((ulong)uVar31 >> 0x20);
  uVar17 = uVar17 & 0xfffffffffffffffc;
  if (7 < (long)uVar16) {
    iVar25 = piVar11[uVar12 + 4];
    iVar28 = piVar11[uVar12 + 5];
    iVar29 = piVar11[uVar12 + 6];
    iVar30 = piVar11[uVar12 + 7];
    lVar19 = (uVar15 & 0xfffffffffffffff8) + uVar12;
    if (0xf < (long)uVar16) {
      lVar20 = uVar12 + 8;
      piVar10 = piVar11 + uVar12 + 0xc;
      do {
        piVar13 = piVar10 + -4;
        piVar4 = piVar10 + -3;
        piVar5 = piVar10 + -2;
        piVar8 = piVar10 + -1;
        piVar1 = piVar10 + 2;
        uVar31 = *(undefined8 *)piVar10;
        lVar20 = lVar20 + 8;
        piVar10 = piVar10 + 8;
        iVar26 = *piVar13 + iVar26;
        iVar21 = *piVar4 + iVar21;
        iVar23 = *piVar5 + iVar23;
        iVar24 = *piVar8 + iVar24;
        iVar25 = (int)uVar31 + iVar25;
        iVar28 = (int)((ulong)uVar31 >> 0x20) + iVar28;
        iVar29 = (int)*(undefined8 *)piVar1 + iVar29;
        iVar30 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar30;
      } while (lVar20 < lVar19);
    }
    iVar26 = iVar26 + iVar25;
    iVar21 = iVar21 + iVar28;
    iVar23 = iVar23 + iVar29;
    iVar24 = iVar24 + iVar30;
    if ((long)(uVar15 & 0xfffffffffffffff8) < (long)uVar17) {
      piVar10 = piVar11 + lVar19;
      iVar26 = *piVar10 + iVar26;
      iVar21 = piVar10[1] + iVar21;
      iVar23 = piVar10[2] + iVar23;
      iVar24 = piVar10[3] + iVar24;
    }
  }
  auVar6._4_4_ = iVar21;
  auVar6._0_4_ = iVar26;
  auVar6._8_4_ = iVar23;
  auVar6._12_4_ = iVar24;
  auVar7._4_4_ = iVar21;
  auVar7._0_4_ = iVar26;
  auVar7._8_4_ = iVar23;
  auVar7._12_4_ = iVar24;
  auVar22 = NEON_ext(auVar6,auVar7,8,1);
  iVar26 = iVar26 + iVar21 + auVar22._0_4_ + auVar22._4_4_;
  lVar19 = uVar17 + uVar12;
  if (0 < (long)uVar12) {
    if (uVar12 < 8) {
      uVar18 = 0;
    }
    else {
      uVar18 = uVar12 & 0xfffffffffffffff8;
      iVar21 = 0;
      iVar23 = 0;
      iVar24 = 0;
      iVar25 = 0;
      iVar28 = 0;
      iVar29 = 0;
      iVar30 = 0;
      piVar10 = piVar11 + 4;
      uVar15 = uVar18;
      do {
        piVar13 = piVar10 + -4;
        piVar4 = piVar10 + -3;
        piVar5 = piVar10 + -2;
        piVar8 = piVar10 + -1;
        piVar1 = piVar10 + 2;
        uVar31 = *(undefined8 *)piVar10;
        uVar15 = uVar15 - 8;
        piVar10 = piVar10 + 8;
        iVar26 = *piVar13 + iVar26;
        iVar28 = *piVar4 + iVar28;
        iVar29 = *piVar5 + iVar29;
        iVar30 = *piVar8 + iVar30;
        iVar21 = (int)uVar31 + iVar21;
        iVar23 = (int)((ulong)uVar31 >> 0x20) + iVar23;
        iVar24 = (int)*(undefined8 *)piVar1 + iVar24;
        iVar25 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar25;
      } while (uVar15 != 0);
      iVar26 = iVar21 + iVar26 + iVar23 + iVar28 + iVar24 + iVar29 + iVar25 + iVar30;
      if (uVar12 == uVar18) goto LAB_00ab4dd0;
    }
    lVar20 = uVar12 - uVar18;
    piVar10 = piVar11 + uVar18;
    do {
      lVar20 = lVar20 + -1;
      iVar26 = *piVar10 + iVar26;
      piVar10 = piVar10 + 1;
    } while (lVar20 != 0);
  }
LAB_00ab4dd0:
  if (lVar19 < (long)uVar2) {
    uVar16 = (long)uVar16 % 4;
    if (7 < uVar16) {
      iVar28 = 0;
      iVar29 = 0;
      iVar30 = 0;
      uVar15 = uVar16 & 0xfffffffffffffff8;
      iVar21 = 0;
      iVar23 = 0;
      iVar24 = 0;
      iVar25 = 0;
      lVar19 = lVar19 + uVar15;
      piVar10 = piVar11 + uVar12 + uVar17 + 4;
      uVar12 = uVar15;
      do {
        piVar13 = piVar10 + -4;
        piVar4 = piVar10 + -3;
        piVar5 = piVar10 + -2;
        piVar8 = piVar10 + -1;
        piVar1 = piVar10 + 2;
        uVar31 = *(undefined8 *)piVar10;
        uVar12 = uVar12 - 8;
        piVar10 = piVar10 + 8;
        iVar26 = *piVar13 + iVar26;
        iVar28 = *piVar4 + iVar28;
        iVar29 = *piVar5 + iVar29;
        iVar30 = *piVar8 + iVar30;
        iVar21 = (int)uVar31 + iVar21;
        iVar23 = (int)((ulong)uVar31 >> 0x20) + iVar23;
        iVar24 = (int)*(undefined8 *)piVar1 + iVar24;
        iVar25 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar25;
      } while (uVar12 != 0);
      iVar26 = iVar21 + iVar26 + iVar23 + iVar28 + iVar24 + iVar29 + iVar25 + iVar30;
      if (uVar16 == uVar15) goto LAB_00ab4f28;
    }
    do {
      piVar10 = piVar11 + lVar19;
      lVar19 = lVar19 + 1;
      iVar26 = *piVar10 + iVar26;
    } while (lVar19 < (long)uVar2);
  }
LAB_00ab4f28:
  uVar31 = *(undefined8 *)(param_2 + 0x28);
  uVar32 = *(undefined8 *)(param_2 + 0x30);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 1;
  *(ulong *)(param_1 + 0x10) = uVar2 * lVar14;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(int *)(param_1 + 0x1c) = iVar26;
  *(undefined1 **)(param_1 + 0x20) = param_1 + 0x18;
  *(undefined8 *)(param_1 + 0x28) = uVar32;
  *(undefined8 *)(param_1 + 0x30) = uVar31;
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}


// ==== 00ab4f54  FUN_00ab4f54  size=1396

void FUN_00ab4f54(long param_1,char *param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined1 local_b8 [8];
  long local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  void *pvStack_88;
  long local_80;
  long lStack_78;
  
  lVar6 = *(long *)(param_2 + 8);
  lVar11 = *(long *)(param_2 + 0x18);
  lVar7 = *(long *)(param_2 + 0x38);
  if (*param_2 == '\0') {
    local_b8[0] = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    local_98 = (void *)0x0;
    local_a0 = (void *)0x0;
    pvStack_88 = (void *)0x0;
    local_90 = (void *)0x0;
    lStack_78 = 0;
    local_80 = 0;
                    /* try { // try from 00ab51fc to 00ab5207 has its CatchHandler @ 00ab54d0 */
    FUN_00aab0f4(local_b8,*(undefined8 *)(param_2 + 0x10),lVar11);
    lVar8 = *(long *)(param_2 + 0x10);
    lVar3 = *(long *)(param_2 + 0x18);
    lVar14 = lVar3;
    if (lVar3 <= lVar8) {
      lVar14 = lVar8;
    }
    lVar13 = lVar14 * 2;
    if (lVar3 * lVar8 <= lVar14 * 2) {
      lVar13 = lVar3 * lVar8;
    }
    if (lStack_78 < lVar13 + local_80) {
                    /* try { // try from 00ab523c to 00ab523f has its CatchHandler @ 00ab54c8 */
      FUN_00aae7f0(&local_90);
    }
    if (0 < lVar11) {
      lVar8 = 0;
      lVar14 = lVar6;
      do {
        lVar3 = lVar8 + 1;
        lVar13 = 0;
        *(undefined4 *)((long)local_a0 + lVar3 * 4) = *(undefined4 *)((long)local_a0 + lVar8 * 4);
        lVar12 = *(long *)(param_2 + 0x10);
        if (lVar12 < 1) {
LAB_00ab52d0:
          if (lVar13 < lVar12) {
            do {
              lVar10 = local_80;
              iVar5 = *(int *)((long)local_a0 + lVar3 * 4);
              uVar15 = *(undefined8 *)(lVar6 + (lVar13 + lVar8 * lVar7) * 8);
              *(int *)((long)local_a0 + lVar3 * 4) = iVar5 + 1;
              lVar9 = local_80 + 1;
              if (lStack_78 <= local_80) {
                lVar2 = lVar9 + (long)(double)lVar9;
                if (0x7ffffffe < lVar2) {
                  lVar2 = 0x7fffffff;
                }
                if (lVar2 <= local_80) {
                  uVar15 = FUN_01920e78(8);
                  FUN_01923740();
                    /* try { // try from 00ab54b0 to 00ab54c7 has its CatchHandler @ 00ab54e4 */
                    /* WARNING: Subroutine does not return */
                  FUN_01920f9c(uVar15,PTR_DAT_01997c48,PTR_FUN_01997c50);
                }
                    /* try { // try from 00ab5330 to 00ab5337 has its CatchHandler @ 00ab54e8 */
                FUN_00aae7f0(&local_90);
              }
              *(undefined8 *)((long)local_90 + lVar10 * 8) = 0;
              *(int *)((long)pvStack_88 + lVar10 * 4) = (int)lVar13;
              lVar10 = lVar13 + 1;
              *(undefined8 *)((long)local_90 + (long)iVar5 * 8) = uVar15;
              local_80 = lVar9;
              if (lVar10 < lVar12) {
                while (ABS(*(double *)(lVar14 + lVar13 * 8 + 8)) <=
                       ABS(*(double *)(param_2 + 0x40)) * *(double *)(param_2 + 0x48)) {
                  lVar13 = lVar13 + 1;
                  if (lVar12 + -1 == lVar13) goto LAB_00ab526c;
                }
                lVar10 = lVar13 + 1;
              }
            } while ((-1 < lVar10) && (lVar13 = lVar10, lVar10 < lVar12));
          }
        }
        else {
          do {
            if (ABS(*(double *)(param_2 + 0x40)) * *(double *)(param_2 + 0x48) <
                ABS(*(double *)(lVar14 + lVar13 * 8))) goto LAB_00ab52d0;
            lVar13 = lVar13 + 1;
          } while (lVar12 != lVar13);
        }
LAB_00ab526c:
        lVar14 = lVar14 + lVar7 * 8;
        lVar8 = lVar3;
      } while (lVar3 != lVar11);
    }
    if ((local_98 == (void *)0x0) && (-1 < local_b0)) {
      lVar6 = local_b0;
      do {
        if (*(int *)((long)local_a0 + lVar6 * 4) != 0) goto LAB_00ab543c;
        bVar1 = 0 < lVar6;
        lVar6 = lVar6 + -1;
      } while (bVar1);
      lVar6 = -1;
LAB_00ab543c:
      if ((lVar6 < local_b0) &&
         (*(undefined4 *)((long)local_a0 + (lVar6 + 1) * 4) = (undefined4)local_80,
         lVar6 + 1 < local_b0)) {
        lVar6 = lVar6 + 2;
        do {
          *(undefined4 *)((long)local_a0 + lVar6 * 4) = (undefined4)local_80;
          bVar1 = lVar6 < local_b0;
          lVar6 = lVar6 + 1;
        } while (bVar1);
      }
    }
    local_b8[0] = 1;
                    /* try { // try from 00ab53b8 to 00ab53c3 has its CatchHandler @ 00ab54cc */
    FUN_00ab248c(param_1,local_b8);
    free(local_a0);
    free(local_98);
    if (local_90 != (void *)0x0) {
      free(local_90);
    }
    if (pvStack_88 != (void *)0x0) {
      free(pvStack_88);
    }
  }
  else {
    FUN_00aab0f4(param_1,*(undefined8 *)(param_2 + 0x10),lVar11);
    *(undefined8 *)(param_1 + 0x38) = 0;
    memset(*(void **)(param_1 + 0x18),0,*(long *)(param_1 + 8) * 4 + 4);
    if (*(void **)(param_1 + 0x20) != (void *)0x0) {
      memset(*(void **)(param_1 + 0x20),0,*(long *)(param_1 + 8) << 2);
    }
    lVar8 = *(long *)(param_2 + 0x10);
    lVar3 = *(long *)(param_2 + 0x18);
    lVar14 = lVar3;
    if (lVar3 <= lVar8) {
      lVar14 = lVar8;
    }
    lVar13 = lVar14 * 2;
    if (lVar3 * lVar8 <= lVar14 * 2) {
      lVar13 = lVar3 * lVar8;
    }
    if (*(long *)(param_1 + 0x40) < lVar13 + *(long *)(param_1 + 0x38)) {
      FUN_00aae7f0(param_1 + 0x28);
    }
    if (0 < lVar11) {
      lVar8 = 0;
      lVar14 = lVar6;
      do {
        lVar3 = lVar8 + 1;
        lVar13 = 0;
        *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar3 * 4) =
             *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar8 * 4);
        lVar12 = *(long *)(param_2 + 0x10);
        if (lVar12 < 1) {
LAB_00ab50a0:
          if (lVar13 < lVar12) {
            do {
              iVar5 = *(int *)(*(long *)(param_1 + 0x18) + lVar3 * 4);
              uVar15 = *(undefined8 *)(lVar6 + (lVar13 + lVar8 * lVar7) * 8);
              *(int *)(*(long *)(param_1 + 0x18) + lVar3 * 4) = iVar5 + 1;
              lVar10 = *(long *)(param_1 + 0x38);
              lVar9 = lVar10 + 1;
              if (*(long *)(param_1 + 0x40) <= lVar10) {
                lVar2 = lVar9 + (long)(double)lVar9;
                if (0x7ffffffe < lVar2) {
                  lVar2 = 0x7fffffff;
                }
                if (lVar2 <= lVar10) {
                  uVar15 = FUN_01920e78(8);
                  FUN_01923740();
                    /* WARNING: Subroutine does not return */
                  FUN_01920f9c(uVar15,PTR_DAT_01997c48,PTR_FUN_01997c50);
                }
                FUN_00aae7f0(param_1 + 0x28);
              }
              *(long *)(param_1 + 0x38) = lVar9;
              *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar10 * 8) = 0;
              *(int *)(*(long *)(param_1 + 0x30) + lVar10 * 4) = (int)lVar13;
              lVar9 = lVar13 + 1;
              *(undefined8 *)(*(long *)(param_1 + 0x28) + (long)iVar5 * 8) = uVar15;
              if (lVar9 < lVar12) {
                while (ABS(*(double *)(lVar14 + lVar13 * 8 + 8)) <=
                       ABS(*(double *)(param_2 + 0x40)) * *(double *)(param_2 + 0x48)) {
                  lVar13 = lVar13 + 1;
                  if (lVar12 + -1 == lVar13) goto LAB_00ab503c;
                }
                lVar9 = lVar13 + 1;
              }
            } while ((-1 < lVar9) && (lVar13 = lVar9, lVar9 < lVar12));
          }
        }
        else {
          do {
            if (ABS(*(double *)(param_2 + 0x40)) * *(double *)(param_2 + 0x48) <
                ABS(*(double *)(lVar14 + lVar13 * 8))) goto LAB_00ab50a0;
            lVar13 = lVar13 + 1;
          } while (lVar12 != lVar13);
        }
LAB_00ab503c:
        lVar14 = lVar14 + lVar7 * 8;
        lVar8 = lVar3;
      } while (lVar3 != lVar11);
    }
    if ((*(long *)(param_1 + 0x20) == 0) && (lVar6 = *(long *)(param_1 + 8), -1 < lVar6)) {
      uVar4 = *(undefined4 *)(param_1 + 0x38);
      lVar7 = lVar6;
      do {
        if (*(int *)(*(long *)(param_1 + 0x18) + lVar7 * 4) != 0) goto LAB_00ab51ac;
        bVar1 = 0 < lVar7;
        lVar7 = lVar7 + -1;
      } while (bVar1);
      lVar7 = -1;
LAB_00ab51ac:
      if ((lVar7 < lVar6) &&
         (*(undefined4 *)(*(long *)(param_1 + 0x18) + (lVar7 + 1) * 4) = uVar4,
         lVar7 + 1 < *(long *)(param_1 + 8))) {
        lVar6 = lVar7 + 2;
        do {
          *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar6 * 4) = uVar4;
          bVar1 = lVar6 < *(long *)(param_1 + 8);
          lVar6 = lVar6 + 1;
        } while (bVar1);
      }
    }
  }
  return;
}


// ==== 00ab551c  FUN_00ab551c  size=540

undefined1  [16] FUN_00ab551c(long *param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  double *pdVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  double *pdVar9;
  int *piVar10;
  double *pdVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  double dVar18;
  undefined1 auVar19 [16];
  
  lVar7 = param_1[3];
  piVar1 = *(int **)(lVar7 + 0x18);
  piVar5 = *(int **)(lVar7 + 0x20);
  if (piVar5 == (int *)0x0) {
    iVar12 = piVar1[1];
  }
  else {
    iVar12 = *piVar5 + *piVar1;
  }
  lVar8 = *(long *)(lVar7 + 0x30);
  pdVar9 = (double *)*param_1;
  piVar4 = (int *)(lVar8 + (long)*piVar1 * 4);
  lVar14 = (lVar8 + (long)iVar12 * 4) - (long)piVar4;
  if (lVar14 != 0) {
    uVar13 = lVar14 >> 2;
    piVar10 = piVar4;
    do {
      uVar15 = uVar13 >> 1;
      piVar4 = piVar10 + uVar15 + 1;
      uVar13 = uVar13 + ~uVar15;
      if (-1 < piVar10[uVar15]) {
        piVar4 = piVar10;
        uVar13 = uVar15;
      }
      piVar10 = piVar4;
    } while (uVar13 != 0);
  }
  lVar14 = (long)piVar4 - lVar8 >> 2;
  if (((lVar14 < iVar12) && ((long)piVar4 - lVar8 != -4)) && (*piVar4 == 0)) {
    pdVar11 = (double *)(*(long *)(lVar7 + 0x28) + lVar14 * 8);
  }
  else {
    pdVar11 = (double *)(param_1 + 4);
  }
  lVar14 = *(long *)(*(long *)(param_3 + 0x10) + 8);
  lVar16 = *(long *)(*(long *)(param_3 + 0x10) + 0x10);
  dVar18 = *pdVar11 * *pdVar9;
  if (lVar16 <= lVar14) {
    lVar14 = lVar16;
  }
  if (1 < lVar14) {
    pdVar11 = (double *)(param_1 + 4);
    if (piVar5 == (int *)0x0) {
      lVar16 = 1;
      iVar12 = piVar1[1];
      do {
        lVar17 = lVar16 + 1;
        iVar2 = piVar1[lVar17];
        piVar5 = (int *)(lVar8 + (long)iVar12 * 4);
        lVar6 = (lVar8 + (long)iVar2 * 4) - (long)piVar5;
        if (lVar6 != 0) {
          uVar13 = lVar6 >> 2;
          piVar4 = piVar5;
          do {
            uVar15 = uVar13 >> 1;
            piVar5 = piVar4 + uVar15 + 1;
            uVar13 = uVar13 + ~uVar15;
            if (lVar16 <= piVar4[uVar15]) {
              piVar5 = piVar4;
              uVar13 = uVar15;
            }
            piVar4 = piVar5;
          } while (uVar13 != 0);
        }
        lVar6 = (long)piVar5 - lVar8 >> 2;
        pdVar3 = pdVar11;
        if (((lVar6 < iVar2) && ((long)piVar5 - lVar8 != -4)) && (lVar16 == *piVar5)) {
          pdVar3 = (double *)(*(long *)(lVar7 + 0x28) + lVar6 * 8);
        }
        dVar18 = dVar18 + pdVar9[lVar16 + param_1[1] * lVar16] * *pdVar3;
        lVar16 = lVar17;
        iVar12 = iVar2;
      } while (lVar17 != lVar14);
    }
    else {
      lVar16 = 1;
      do {
        lVar17 = (long)piVar5[lVar16] + (long)piVar1[lVar16];
        piVar4 = (int *)(lVar8 + (long)piVar1[lVar16] * 4);
        lVar6 = (lVar8 + lVar17 * 4) - (long)piVar4;
        if (lVar6 != 0) {
          uVar13 = lVar6 >> 2;
          piVar10 = piVar4;
          do {
            uVar15 = uVar13 >> 1;
            piVar4 = piVar10 + uVar15 + 1;
            uVar13 = uVar13 + ~uVar15;
            if (lVar16 <= piVar10[uVar15]) {
              piVar4 = piVar10;
              uVar13 = uVar15;
            }
            piVar10 = piVar4;
          } while (uVar13 != 0);
        }
        lVar6 = (long)piVar4 - lVar8 >> 2;
        pdVar3 = pdVar11;
        if (((lVar6 < lVar17) && ((long)piVar4 - lVar8 != -4)) && (lVar16 == *piVar4)) {
          pdVar3 = (double *)(*(long *)(lVar7 + 0x28) + lVar6 * 8);
        }
        lVar17 = lVar16 + param_1[1] * lVar16;
        lVar16 = lVar16 + 1;
        dVar18 = dVar18 + pdVar9[lVar17] * *pdVar3;
      } while (lVar16 != lVar14);
    }
  }
  auVar19._8_8_ = 0;
  auVar19._0_8_ = dVar18;
  return auVar19;
}


// ==== 00ab5738  FUN_00ab5738  size=152

void FUN_00ab5738(undefined8 *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00ab5760 to 00ab5763 has its CatchHandler @ 00ab5820 */
  FUN_0070f3e4(param_1,uVar2,uVar3);
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  param_1[3] = 0;
  param_1[4] = 0;
                    /* try { // try from 00ab5774 to 00ab5783 has its CatchHandler @ 00ab5810 */
  FUN_00a4fec0(param_1 + 3,uVar2,uVar2,1);
  lVar4 = *(long *)(param_2 + 8);
  param_1[5] = 0;
  param_1[6] = 0;
  lVar1 = lVar4 + -1;
  if (lVar1 == 0 || lVar4 < 1) {
    lVar1 = 1;
  }
                    /* try { // try from 00ab579c to 00ab57ab has its CatchHandler @ 00ab57d4 */
  FUN_00a4fec0(param_1 + 5,lVar1,lVar1,1);
  *(undefined2 *)((long)param_1 + 0x3c) = 0;
                    /* try { // try from 00ab57b0 to 00ab57bf has its CatchHandler @ 00ab57d0 */
  FUN_00ab5830(param_1,param_2,param_3);
  return;
}


// ==== 00ab5830  FUN_00ab5830  size=1156

undefined8 * FUN_00ab5830(undefined8 *param_1,undefined1 (*param_2) [16],uint param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  void *pvVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  double *pdVar16;
  ulong uVar17;
  long lVar18;
  double *pdVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  undefined8 *puVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  double dVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  double dVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar27 = *(long *)param_2[1];
  puVar14 = param_1 + 3;
  param_3 = param_3 & 0x80;
  FUN_00a4fec0(puVar14,lVar27,lVar27,1);
  lVar27 = lVar27 + -1;
  if (lVar27 != 0) {
    local_50 = *(undefined8 *)param_2[1];
    uStack_58 = SUB168(*param_2,8);
    local_60 = SUB168(*param_2,0);
    FUN_00ab6414(param_1,&local_60);
    lVar12 = param_1[1];
    lVar25 = param_1[2];
    pdVar16 = (double *)*param_1;
    uVar21 = lVar25 * lVar12;
    uVar17 = uVar21;
    uVar15 = uVar21;
    if ((long)uVar21 < 0) {
      uVar17 = uVar21 + 1;
      uVar15 = uVar21 + 3;
    }
    if (uVar21 + 1 < 3) {
      dVar28 = ABS(*pdVar16);
    }
    else {
      uVar17 = uVar17 & 0xfffffffffffffffe;
      auVar29._0_8_ = ABS(*pdVar16);
      auVar29._8_8_ = ABS(pdVar16[1]);
      if (3 < (long)uVar21) {
        uVar15 = uVar15 & 0xfffffffffffffffc;
        auVar32._0_8_ = ABS(pdVar16[2]);
        auVar32._8_8_ = ABS(pdVar16[3]);
        if (7 < (long)uVar21) {
          pdVar19 = pdVar16 + 6;
          lVar18 = 4;
          do {
            pdVar1 = pdVar19 + -2;
            pdVar2 = pdVar19 + -1;
            pdVar3 = pdVar19 + 1;
            dVar28 = *pdVar19;
            lVar18 = lVar18 + 4;
            pdVar19 = pdVar19 + 4;
            auVar4._8_8_ = ABS(*pdVar2);
            auVar4._0_8_ = ABS(*pdVar1);
            auVar29 = NEON_fmax(auVar29,auVar4,8);
            auVar5._8_8_ = ABS(*pdVar3);
            auVar5._0_8_ = ABS(dVar28);
            auVar32 = NEON_fmax(auVar32,auVar5,8);
          } while (lVar18 < (long)uVar15);
        }
        auVar29 = NEON_fmax(auVar29,auVar32,8);
        if ((long)uVar15 < (long)uVar17) {
          auVar33._0_8_ = ABS(pdVar16[uVar15]);
          auVar33._8_8_ = ABS((pdVar16 + uVar15)[1]);
          auVar29 = NEON_fmax(auVar29,auVar33,8);
        }
      }
      auVar30 = NEON_fmaxp(auVar29,auVar29,8);
      dVar28 = auVar30._0_8_;
      if ((long)uVar17 < (long)uVar21) {
        lVar18 = lVar25 * lVar12 - uVar17;
        pdVar19 = pdVar16 + uVar17;
        do {
          dVar28 = ABS(*pdVar19);
          if (ABS(*pdVar19) <= auVar30._0_8_) {
            dVar28 = auVar30._0_8_;
          }
          auVar30._8_8_ = 0;
          auVar30._0_8_ = dVar28;
          lVar18 = lVar18 + -1;
          pdVar19 = pdVar19 + 1;
        } while (lVar18 != 0);
      }
    }
    dVar31 = 1.0;
    if (dVar28 != 0.0) {
      dVar31 = dVar28;
    }
    if (0 < lVar25) {
      lVar18 = 0;
      lVar25 = lVar12;
      if (-1 < lVar12) {
        lVar25 = 0;
      }
      pdVar19 = pdVar16;
      lVar26 = lVar12;
      if (lVar12 < 1) goto LAB_00ab5b30;
LAB_00ab5b00:
      lVar26 = lVar25 + lVar25 * lVar12;
      pdVar16[lVar26] = pdVar16[lVar26] / dVar31;
      do {
        lVar26 = param_1[1];
        lVar25 = lVar25 + 1;
LAB_00ab5b30:
        while (lVar26 <= lVar25) {
          lVar18 = lVar18 + 1;
          if ((long)param_1[2] <= lVar18) goto LAB_00ab5b60;
          lVar26 = param_1[1];
          pdVar19 = pdVar19 + lVar12;
          lVar25 = lVar26;
          if (lVar18 <= lVar26) {
            lVar25 = lVar18;
          }
          if (lVar18 < lVar26) goto LAB_00ab5b00;
        }
        pdVar19[lVar25] = pdVar19[lVar25] / dVar31;
      } while( true );
    }
LAB_00ab5b60:
    puVar13 = param_1 + 5;
    FUN_00a4fec0(puVar13,lVar27,lVar27,1);
    FUN_00ab65bc(param_1,puVar14,puVar13,param_3 != 0);
    uVar9 = FUN_00ab5cb4(puVar14,puVar13,0x1e,param_3 != 0,param_1);
    pdVar16 = (double *)param_1[3];
    uVar15 = param_1[4];
    *(undefined4 *)(param_1 + 7) = uVar9;
    uVar17 = uVar15;
    if ((long)uVar15 < 0) {
      uVar17 = uVar15 + 1;
    }
    uVar17 = uVar17 & 0xfffffffffffffffe;
    if (1 < (long)uVar15) {
      lVar27 = 0;
      pdVar19 = pdVar16;
      do {
        lVar27 = lVar27 + 2;
        pdVar19[1] = dVar31 * pdVar19[1];
        *pdVar19 = dVar31 * *pdVar19;
        pdVar19 = pdVar19 + 2;
      } while (lVar27 < (long)uVar17);
    }
    uVar21 = (long)uVar15 % 2;
    if (uVar21 != 0 && (long)uVar17 <= (long)uVar15) {
      uVar20 = uVar17;
      if (3 < uVar21) {
        uVar23 = uVar21 & 0xfffffffffffffffc;
        uVar20 = uVar17 + uVar23;
        pdVar19 = pdVar16 + uVar17 + 2;
        uVar17 = uVar23;
        do {
          uVar17 = uVar17 - 4;
          pdVar19[-1] = dVar31 * pdVar19[-1];
          pdVar19[-2] = dVar31 * pdVar19[-2];
          pdVar19[1] = dVar31 * pdVar19[1];
          *pdVar19 = dVar31 * *pdVar19;
          pdVar19 = pdVar19 + 4;
        } while (uVar17 != 0);
        if (uVar21 == uVar23) goto LAB_00ab5c60;
      }
      lVar27 = uVar15 - uVar20;
      pdVar16 = pdVar16 + uVar20;
      do {
        lVar27 = lVar27 + -1;
        *pdVar16 = dVar31 * *pdVar16;
        pdVar16 = pdVar16 + 1;
      } while (lVar27 != 0);
    }
    goto LAB_00ab5c60;
  }
  puVar14 = *(undefined8 **)*param_2;
  lVar27 = *(long *)(*param_2 + 8);
  lVar12 = *(long *)param_2[1];
  if ((param_1[1] != lVar27) || (param_1[2] != lVar12)) {
    FUN_0070f3e4(param_1);
    lVar27 = param_1[1];
    lVar12 = param_1[2];
  }
  puVar13 = (undefined8 *)*param_1;
  uVar15 = lVar27 * lVar12;
  uVar17 = uVar15;
  if ((long)uVar15 < 0) {
    uVar17 = uVar15 + 1;
  }
  uVar17 = uVar17 & 0xfffffffffffffffe;
  if (1 < (long)uVar15) {
    lVar27 = 0;
    puVar22 = puVar13;
    puVar24 = puVar14;
    do {
      uVar11 = *puVar24;
      lVar27 = lVar27 + 2;
      puVar22[1] = puVar24[1];
      *puVar22 = uVar11;
      puVar22 = puVar22 + 2;
      puVar24 = puVar24 + 2;
    } while (lVar27 < (long)uVar17);
  }
  if ((long)uVar17 < (long)uVar15) {
    uVar20 = (long)uVar15 % 2;
    uVar21 = uVar17;
    if ((3 < uVar20) &&
       ((puVar14 + uVar15 <= puVar13 + uVar17 || (puVar13 + uVar15 <= puVar14 + uVar17)))) {
      uVar23 = uVar20 & 0xfffffffffffffffc;
      uVar21 = uVar17 + uVar23;
      puVar24 = puVar13 + uVar17 + 2;
      puVar22 = puVar14 + uVar17 + 2;
      uVar17 = uVar23;
      do {
        uVar11 = puVar22[-2];
        puVar6 = puVar22 + -1;
        uVar7 = *puVar22;
        uVar8 = puVar22[1];
        uVar17 = uVar17 - 4;
        puVar22 = puVar22 + 4;
        puVar24[-1] = *puVar6;
        puVar24[-2] = uVar11;
        puVar24[1] = uVar8;
        *puVar24 = uVar7;
        puVar24 = puVar24 + 4;
      } while (uVar17 != 0);
      if (uVar20 == uVar23) goto LAB_00ab5970;
    }
    lVar27 = uVar15 - uVar21;
    puVar13 = puVar13 + uVar21;
    puVar14 = puVar14 + uVar21;
    do {
      lVar27 = lVar27 + -1;
      *puVar13 = *puVar14;
      puVar13 = puVar13 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar27 != 0);
  }
LAB_00ab5970:
  *(undefined8 *)param_1[3] = *(undefined8 *)*param_1;
  if (param_3 != 0) {
    puVar14 = (undefined8 *)*param_1;
    if (param_1[2] * param_1[1] != 1) {
      if (puVar14 != (undefined8 *)0x0) {
        free((void *)puVar14[-1]);
      }
      pvVar10 = malloc(0x18);
      if (pvVar10 == (void *)0x0) {
LAB_00ab5c8c:
        uVar11 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar11,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      puVar14 = (undefined8 *)((long)pvVar10 + 0x10U & 0xfffffffffffffff0);
      puVar14[-1] = pvVar10;
      if (puVar14 == (undefined8 *)0x0) goto LAB_00ab5c8c;
      *param_1 = puVar14;
    }
    param_1[2] = 1;
    param_1[1] = 1;
    *puVar14 = 0x3ff0000000000000;
  }
  *(undefined4 *)(param_1 + 7) = 0;
LAB_00ab5c60:
  *(undefined1 *)((long)param_1 + 0x3c) = 1;
  *(char *)((long)param_1 + 0x3d) = (char)(param_3 >> 7);
  return param_1;
}


// ==== 00ab5cb4  FUN_00ab5cb4  size=1888

uint FUN_00ab5cb4(long *param_1,long *param_2,long param_3,ulong param_4,long *param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  double *pdVar21;
  double *pdVar22;
  double *pdVar23;
  long lVar24;
  double *pdVar25;
  long lVar26;
  double *pdVar27;
  double *pdVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  double dVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  
  uVar10 = param_1[1];
  if ((long)uVar10 < 2) {
    uVar8 = (uint)(uVar10 * param_3 >> 0x3e) & 2;
  }
  else {
    uVar12 = uVar10 * param_3;
    uVar11 = uVar10 - 1;
    uVar15 = uVar12 & ((long)uVar12 >> 0x3f ^ 0xffffffffffffffffU);
    uVar9 = 0;
    uVar5 = 0;
    uVar13 = uVar10 & 0xfffffffffffffffe;
    uVar14 = uVar11;
    while( true ) {
      if ((long)uVar5 < (long)uVar14) {
        do {
          dVar34 = ABS(*(double *)(*param_2 + uVar5 * 8));
          if ((dVar34 <= 2.2250738585072014e-308) ||
             (pdVar21 = (double *)(*param_1 + uVar5 * 8),
             dVar34 <= (ABS(*pdVar21) + ABS(pdVar21[1])) * 4.440892098500626e-16)) {
            *(undefined8 *)(*param_2 + uVar5 * 8) = 0;
          }
          uVar5 = uVar5 + 1;
        } while (uVar14 != uVar5);
      }
      lVar6 = *param_2;
      uVar1 = uVar14;
      uVar16 = uVar14;
      do {
        uVar14 = uVar1;
        uVar16 = uVar16 - 1;
        uVar1 = uVar14 - 1;
        uVar5 = uVar9;
        if ((long)uVar14 < 1) goto LAB_00ab60d4;
        dVar34 = *(double *)(lVar6 + -8 + uVar14 * 8);
      } while (dVar34 == 0.0);
      uVar5 = uVar15 + 1;
      if (uVar9 == uVar15) break;
      uVar9 = uVar9 + 1;
      do {
        uVar5 = uVar16;
        if ((long)(uVar5 + 1) < 2) {
          uVar5 = 0;
          lVar17 = 1;
          goto LAB_00ab5ddc;
        }
        uVar16 = uVar5 - 1;
      } while (*(double *)(lVar6 + -8 + uVar5 * 8) != 0.0);
      lVar17 = uVar5 + 1;
LAB_00ab5ddc:
      lVar18 = *param_1;
      lVar20 = *param_5;
      pdVar21 = (double *)(lVar18 + uVar1 * 8);
      dVar37 = pdVar21[1];
      if ((param_4 & 1) == 0) {
        lVar20 = 0;
      }
      dVar39 = (*pdVar21 - dVar37) * 0.5;
      dVar38 = ABS(dVar34);
      if (dVar39 != 0.0) {
        dVar40 = ABS(dVar39);
        dVar41 = dVar38;
        if (dVar38 <= dVar40) {
          dVar41 = dVar40;
        }
        dVar42 = 0.0;
        if (dVar41 != 0.0) {
          if (dVar38 <= dVar40) {
            dVar40 = dVar38;
          }
          dVar42 = dVar41 * SQRT((dVar40 / dVar41) * (dVar40 / dVar41) + 1.0);
        }
        if (dVar34 * dVar34 == 0.0) {
          dVar38 = 1.0;
          if (dVar39 <= 0.0) {
            dVar38 = -1.0;
          }
          dVar38 = (dVar34 / (dVar39 + dVar38)) * (dVar34 / dVar42);
        }
        else {
          if (dVar39 <= 0.0) {
            dVar42 = -dVar42;
          }
          dVar38 = (dVar34 * dVar34) / (dVar39 + dVar42);
        }
      }
      if (lVar17 <= (long)uVar14) {
        dVar34 = *(double *)(lVar6 + uVar5 * 8);
        pdVar21 = (double *)(lVar20 + uVar10 * (uVar5 + 1) * 8);
        dVar37 = *(double *)(lVar18 + uVar5 * 8) - (dVar37 - dVar38);
        pdVar22 = (double *)(lVar20 + uVar10 * uVar5 * 8);
        uVar16 = uVar5;
        do {
          if (dVar34 == 0.0) {
            dVar39 = -1.0;
            if (0.0 <= dVar37) {
              dVar39 = 1.0;
            }
            dVar38 = 0.0;
          }
          else if (dVar37 == 0.0) {
            dVar38 = 1.0;
            if (0.0 <= dVar34) {
              dVar38 = -1.0;
            }
            dVar39 = 0.0;
          }
          else if (ABS(dVar37) <= ABS(dVar34)) {
            dVar37 = dVar37 / dVar34;
            dVar39 = SQRT(dVar37 * dVar37 + 1.0);
            dVar38 = -dVar39;
            if (0.0 <= dVar34) {
              dVar38 = dVar39;
            }
            dVar38 = -1.0 / dVar38;
            dVar39 = dVar38 * -dVar37;
          }
          else {
            dVar40 = dVar34 / dVar37;
            dVar38 = SQRT(dVar40 * dVar40 + 1.0);
            dVar39 = -dVar38;
            if (0.0 <= dVar37) {
              dVar39 = dVar38;
            }
            dVar39 = 1.0 / dVar39;
            dVar38 = dVar39 * -dVar40;
          }
          lVar26 = uVar16 * 8;
          uVar7 = uVar16 + 1;
          lVar24 = uVar7 * 8;
          dVar41 = dVar39 * *(double *)(lVar6 + lVar26);
          dVar40 = dVar38 * *(double *)(lVar6 + lVar26);
          dVar42 = dVar41 + *(double *)(lVar18 + lVar26) * dVar38;
          dVar43 = dVar40 + *(double *)(lVar18 + lVar24) * dVar39;
          dVar37 = dVar39 * dVar42 - dVar38 * dVar43;
          *(double *)(lVar18 + lVar26) =
               dVar39 * (dVar39 * *(double *)(lVar18 + lVar26) - dVar40) -
               dVar38 * (dVar41 - *(double *)(lVar18 + lVar24) * dVar38);
          *(double *)(lVar18 + lVar24) = dVar39 * dVar43 + dVar42 * dVar38;
          *(double *)(lVar6 + lVar26) = dVar37;
          if (lVar17 <= (long)uVar16) {
            lVar26 = lVar6 + uVar16 * 8;
            *(double *)(lVar26 + -8) = dVar39 * *(double *)(lVar26 + -8) - dVar34 * dVar38;
          }
          if ((long)uVar16 < (long)uVar1) {
            dVar34 = *(double *)(lVar6 + lVar24) * -dVar38;
            *(double *)(lVar6 + lVar24) = dVar39 * *(double *)(lVar6 + lVar24);
          }
          if ((lVar20 != 0) && ((dVar39 != 1.0 || (dVar38 != 0.0)))) {
            pdVar23 = (double *)(lVar20 + uVar7 * uVar10 * 8);
            pdVar25 = (double *)(lVar20 + uVar16 * uVar10 * 8);
            if (uVar10 < 2) {
              uVar16 = 0;
            }
            else {
              pdVar25 = pdVar25 + uVar13;
              pdVar23 = pdVar23 + uVar13;
              uVar16 = uVar13;
              pdVar27 = pdVar22;
              pdVar28 = pdVar21;
              do {
                dVar41 = pdVar27[1];
                dVar40 = *pdVar27;
                dVar43 = pdVar28[1];
                dVar42 = *pdVar28;
                uVar16 = uVar16 - 2;
                dVar44 = dVar39 * dVar40;
                dVar45 = dVar39 * dVar41;
                pdVar27[1] = dVar45 - dVar38 * dVar45;
                *pdVar27 = dVar44 - dVar38 * dVar44;
                pdVar28[1] = dVar39 * dVar43 + dVar38 * dVar41;
                *pdVar28 = dVar39 * dVar42 + dVar38 * dVar40;
                pdVar27 = pdVar27 + 2;
                pdVar28 = pdVar28 + 2;
              } while (uVar16 != 0);
              uVar16 = uVar13;
              if (uVar10 == uVar13) goto LAB_00ab5e40;
            }
            lVar24 = uVar10 - uVar16;
            do {
              dVar40 = *pdVar23;
              dVar41 = *pdVar25;
              lVar24 = lVar24 + -1;
              *pdVar25 = dVar39 * dVar41 - dVar38 * dVar40;
              *pdVar23 = dVar39 * dVar40 + dVar41 * dVar38;
              pdVar23 = pdVar23 + 1;
              pdVar25 = pdVar25 + 1;
            } while (lVar24 != 0);
          }
LAB_00ab5e40:
          pdVar21 = pdVar21 + uVar10;
          pdVar22 = pdVar22 + uVar10;
          uVar16 = uVar7;
        } while (uVar14 != uVar7);
      }
    }
LAB_00ab60d4:
    uVar8 = (uint)((long)uVar12 < (long)uVar5) << 1;
    if (((long)uVar5 <= (long)uVar12) && (1 < (long)uVar10)) {
      uVar9 = 0;
      uVar5 = uVar10;
      if ((param_4 & 1) == 0) {
        do {
          if ((uVar10 != uVar9) && (1 < (long)(uVar10 - uVar9))) {
            lVar6 = *param_1;
            uVar14 = 1;
            dVar37 = *(double *)(lVar6 + uVar9 * 8);
            uVar12 = 0;
            dVar34 = dVar37;
            do {
              dVar38 = *(double *)(lVar6 + uVar9 * 8 + uVar14 * 8);
              uVar13 = uVar14;
              if (dVar34 <= dVar38) {
                uVar13 = uVar12;
              }
              uVar14 = uVar14 + 1;
              if (dVar34 <= dVar38) {
                dVar38 = dVar34;
              }
              uVar12 = uVar13;
              dVar34 = dVar38;
            } while (uVar5 != uVar14);
            if (0 < (long)uVar13) {
              lVar17 = (uVar13 + uVar9) * 8;
              *(undefined8 *)(lVar6 + uVar9 * 8) = *(undefined8 *)(lVar6 + lVar17);
              *(double *)(lVar6 + lVar17) = dVar37;
            }
          }
          uVar9 = uVar9 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar9 != uVar11);
      }
      else {
        uVar14 = 0;
        do {
          uVar12 = uVar14 + 1;
          if ((uVar10 != uVar14) && (1 < (long)(uVar10 - uVar14))) {
            lVar17 = *param_1;
            lVar6 = uVar14 * 8;
            dVar37 = *(double *)(lVar17 + uVar14 * 8);
            uVar13 = 1;
            uVar15 = 0;
            dVar34 = dVar37;
            do {
              dVar38 = *(double *)(lVar17 + uVar14 * 8 + uVar13 * 8);
              uVar1 = uVar13;
              if (dVar34 <= dVar38) {
                uVar1 = uVar15;
              }
              uVar13 = uVar13 + 1;
              if (dVar34 <= dVar38) {
                dVar38 = dVar34;
              }
              uVar15 = uVar1;
              dVar34 = dVar38;
            } while (uVar5 != uVar13);
            if (0 < (long)uVar1) {
              lVar20 = (uVar1 + uVar14) * 8;
              *(undefined8 *)(lVar17 + uVar14 * 8) = *(undefined8 *)(lVar17 + lVar20);
              *(double *)(lVar17 + lVar20) = dVar37;
              lVar17 = *param_5;
              uVar16 = param_5[1];
              uVar13 = lVar17 + uVar16 * uVar14 * 8;
              uVar15 = uVar13 >> 3 & 1;
              if ((long)uVar16 <= (long)uVar15 || (uVar13 & 7) != 0) {
                uVar15 = uVar16;
              }
              uVar4 = uVar16 - uVar15;
              uVar7 = uVar4;
              if ((long)uVar4 < 0) {
                uVar7 = uVar4 + 1;
              }
              if (0 < (long)uVar15) {
                if ((uVar15 < 4) ||
                   ((uVar13 < lVar17 + (uVar15 + uVar16 * (uVar1 + uVar14)) * 8 &&
                    (lVar17 + uVar16 * (uVar1 + uVar14) * 8 < lVar17 + uVar15 * 8 + uVar16 * lVar6))
                   )) {
                  uVar13 = 0;
                }
                else {
                  uVar13 = uVar15 & 0xfffffffffffffffc;
                  puVar2 = (undefined8 *)(lVar17 + 0x10 + uVar16 * uVar9);
                  puVar3 = (undefined8 *)(lVar17 + 0x10 + uVar16 * (uVar14 + uVar1) * 8);
                  uVar19 = uVar13;
                  do {
                    uVar29 = puVar2[-1];
                    uVar30 = puVar2[-2];
                    uVar36 = puVar2[1];
                    uVar35 = *puVar2;
                    uVar31 = puVar3[-2];
                    uVar33 = puVar3[1];
                    uVar32 = *puVar3;
                    uVar19 = uVar19 - 4;
                    puVar2[-1] = puVar3[-1];
                    puVar2[-2] = uVar31;
                    puVar2[1] = uVar33;
                    *puVar2 = uVar32;
                    puVar3[-1] = uVar29;
                    puVar3[-2] = uVar30;
                    puVar3[1] = uVar36;
                    *puVar3 = uVar35;
                    puVar2 = puVar2 + 4;
                    puVar3 = puVar3 + 4;
                  } while (uVar19 != 0);
                  if (uVar15 == uVar13) goto LAB_00ab621c;
                }
                lVar18 = uVar15 - uVar13;
                lVar20 = lVar17 + uVar13 * 8;
                puVar2 = (undefined8 *)(lVar20 + uVar16 * (uVar14 + uVar1) * 8);
                puVar3 = (undefined8 *)(lVar20 + uVar16 * uVar9);
                do {
                  uVar30 = *puVar3;
                  lVar18 = lVar18 + -1;
                  *puVar3 = *puVar2;
                  *puVar2 = uVar30;
                  puVar2 = puVar2 + 1;
                  puVar3 = puVar3 + 1;
                } while (lVar18 != 0);
              }
LAB_00ab621c:
              uVar7 = uVar7 & 0xfffffffffffffffe;
              lVar20 = uVar7 + uVar15;
              if (1 < (long)uVar4) {
                lVar18 = lVar17 + uVar15 * 8;
                puVar2 = (undefined8 *)(lVar18 + uVar16 * uVar9);
                puVar3 = (undefined8 *)(lVar18 + uVar16 * (uVar14 + uVar1) * 8);
                uVar13 = uVar15;
                do {
                  uVar30 = *puVar2;
                  uVar31 = puVar3[1];
                  uVar29 = *puVar3;
                  uVar13 = uVar13 + 2;
                  puVar3[1] = puVar2[1];
                  *puVar3 = uVar30;
                  puVar2[1] = uVar31;
                  *puVar2 = uVar29;
                  puVar2 = puVar2 + 2;
                  puVar3 = puVar3 + 2;
                } while ((long)uVar13 < lVar20);
              }
              if (lVar20 < (long)uVar16) {
                uVar4 = (long)uVar4 % 2;
                if ((3 < uVar4) &&
                   ((lVar18 = lVar17 + (uVar15 + uVar7) * 8,
                    lVar17 + uVar16 * (uVar1 + uVar12) * 8 <= lVar18 + uVar16 * lVar6 ||
                    (lVar17 + uVar16 * (lVar6 + 8) <=
                     lVar17 + (uVar15 + uVar16 * (uVar1 + uVar14) + uVar7) * 8)))) {
                  uVar15 = uVar4 & 0xfffffffffffffffc;
                  lVar18 = lVar18 + 0x10;
                  lVar20 = lVar20 + uVar15;
                  puVar2 = (undefined8 *)(lVar18 + uVar16 * uVar9);
                  puVar3 = (undefined8 *)(lVar18 + uVar16 * (uVar14 + uVar1) * 8);
                  uVar13 = uVar15;
                  do {
                    uVar29 = puVar2[-1];
                    uVar30 = puVar2[-2];
                    uVar36 = puVar2[1];
                    uVar35 = *puVar2;
                    uVar31 = puVar3[-2];
                    uVar33 = puVar3[1];
                    uVar32 = *puVar3;
                    uVar13 = uVar13 - 4;
                    puVar2[-1] = puVar3[-1];
                    puVar2[-2] = uVar31;
                    puVar2[1] = uVar33;
                    *puVar2 = uVar32;
                    puVar3[-1] = uVar29;
                    puVar3[-2] = uVar30;
                    puVar3[1] = uVar36;
                    *puVar3 = uVar35;
                    puVar2 = puVar2 + 4;
                    puVar3 = puVar3 + 4;
                  } while (uVar13 != 0);
                  if (uVar4 == uVar15) goto LAB_00ab6100;
                }
                lVar17 = lVar17 + lVar20 * 8;
                lVar20 = uVar16 - lVar20;
                puVar2 = (undefined8 *)(lVar17 + uVar16 * (uVar14 + uVar1) * 8);
                puVar3 = (undefined8 *)(lVar17 + uVar16 * uVar9);
                do {
                  uVar30 = *puVar3;
                  lVar20 = lVar20 + -1;
                  *puVar3 = *puVar2;
                  *puVar2 = uVar30;
                  puVar2 = puVar2 + 1;
                  puVar3 = puVar3 + 1;
                } while (lVar20 != 0);
              }
            }
          }
LAB_00ab6100:
          uVar5 = uVar5 - 1;
          uVar9 = uVar9 + 8;
          uVar14 = uVar12;
        } while (uVar12 != uVar11);
      }
      uVar8 = 0;
    }
  }
  return uVar8;
}


// ==== 00ab6414  FUN_00ab6414  size=424

long * FUN_00ab6414(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar4 = param_2[2];
  if ((param_2[1] != 0) && (lVar4 != 0)) {
    lVar1 = 0;
    if (lVar4 != 0) {
      lVar1 = 0x7fffffffffffffff / lVar4;
    }
    if (lVar1 < param_2[1]) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  FUN_0070f3e4(param_1);
  lVar4 = *param_2;
  lVar1 = param_2[1];
  lVar5 = param_2[2];
  if ((param_1[1] != lVar1) || (lVar2 = lVar1, param_1[2] != lVar5)) {
    FUN_0070f3e4(param_1,lVar1);
    lVar5 = param_1[2];
    lVar2 = param_1[1];
  }
  if (0 < lVar5) {
    lVar8 = *param_1;
    lVar5 = 0;
    lVar6 = lVar2;
    lVar9 = lVar8;
    lVar10 = lVar4;
    do {
      lVar7 = lVar6;
      if (lVar5 <= lVar6) {
        lVar7 = lVar5;
      }
      if (lVar7 < 1) {
        lVar7 = 0;
        if (0 < lVar6) goto LAB_00ab6530;
      }
      else {
        memset((void *)(lVar8 + lVar5 * lVar2 * 8),0,lVar7 << 3);
        lVar6 = param_1[1];
        if (lVar7 < lVar6) {
LAB_00ab6530:
          *(undefined8 *)(lVar8 + (lVar7 + lVar7 * lVar2) * 8) =
               *(undefined8 *)(lVar4 + (lVar7 + lVar7 * lVar1) * 8);
          goto LAB_00ab655c;
        }
      }
      for (; lVar7 < lVar6; lVar7 = lVar7 + 1) {
        *(undefined8 *)(lVar9 + lVar7 * 8) = *(undefined8 *)(lVar10 + lVar7 * 8);
LAB_00ab655c:
        lVar6 = param_1[1];
      }
      lVar5 = lVar5 + 1;
      lVar10 = lVar10 + lVar1 * 8;
      lVar9 = lVar9 + lVar2 * 8;
    } while (lVar5 < param_1[2]);
  }
  return param_1;
}


// ==== 00ab65bc  FUN_00ab65bc  size=352

void FUN_00ab65bc(long *param_1,long *param_2,long *param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long *local_78;
  long *plStack_70;
  undefined1 local_68;
  long local_60;
  undefined8 uStack_58;
  long local_50 [2];
  
  local_50[1] = 0;
  local_50[0] = 0;
                    /* try { // try from 00ab65ec to 00ab65fb has its CatchHandler @ 00ab6744 */
  FUN_00a4fec0(local_50,param_1[2] + -1,param_1[2] + -1,1);
                    /* try { // try from 00ab65fc to 00ab6607 has its CatchHandler @ 00ab6728 */
  FUN_00ab6754(param_1,local_50);
  lVar1 = param_1[1];
  puVar6 = (undefined8 *)*param_1;
  lVar2 = param_1[2];
  if (lVar1 <= param_1[2]) {
    lVar2 = lVar1;
  }
  if (param_2[1] != lVar2) {
                    /* try { // try from 00ab6624 to 00ab6633 has its CatchHandler @ 00ab6724 */
    FUN_00a4fec0(param_2,lVar2,lVar2,1);
    lVar2 = param_2[1];
  }
  if (0 < lVar2) {
    puVar3 = (undefined8 *)*param_2;
    do {
      uVar8 = *puVar6;
      lVar2 = lVar2 + -1;
      puVar6 = puVar6 + lVar1 + 1;
      *puVar3 = uVar8;
      puVar3 = puVar3 + 1;
    } while (lVar2 != 0);
  }
  lVar1 = param_1[1];
  lVar7 = *param_1;
  lVar2 = param_1[2];
  if (lVar1 <= param_1[2]) {
    lVar2 = lVar1 + -1;
  }
  if (param_3[1] != lVar2) {
                    /* try { // try from 00ab6680 to 00ab668f has its CatchHandler @ 00ab6720 */
    FUN_00a4fec0(param_3,lVar2,lVar2,1);
    lVar2 = param_3[1];
  }
  if (0 < lVar2) {
    lVar4 = *param_3;
    lVar5 = 0;
    puVar6 = (undefined8 *)(lVar7 + 8);
    do {
      uVar8 = *puVar6;
      puVar6 = puVar6 + lVar1 + 1;
      *(undefined8 *)(lVar4 + lVar5 * 8) = uVar8;
      lVar5 = lVar5 + 1;
    } while (lVar2 != lVar5);
  }
  if ((param_4 & 1) != 0) {
    plStack_70 = local_50;
    local_68 = 0;
    local_60 = param_1[1] + -1;
    uStack_58 = 1;
                    /* try { // try from 00ab66e8 to 00ab66f3 has its CatchHandler @ 00ab671c */
    local_78 = param_1;
    FUN_00ab7524(param_1,&local_78);
  }
  if (local_50[0] != 0) {
    free(*(void **)(local_50[0] + -8));
  }
  return;
}


// ==== 00ab6754  FUN_00ab6754  size=2960

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00ab6754(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  void *__s;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  double *pdVar11;
  double *pdVar12;
  long lVar13;
  ulong uVar14;
  double *pdVar15;
  long lVar16;
  double *pdVar17;
  double *pdVar18;
  long lVar19;
  long lVar20;
  double *pdVar21;
  ulong uVar22;
  long lVar23;
  double *pdVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  ulong uVar39;
  long lVar40;
  ulong uVar41;
  ulong uVar42;
  long lVar43;
  long lVar44;
  ulong uVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  long local_260;
  long local_258;
  long local_250;
  ulong local_248;
  void *local_1c0;
  ulong uStack_1b8;
  long *local_1a8;
  long lStack_1a0;
  long *local_190;
  undefined8 uStack_188;
  ulong local_180;
  long lStack_178;
  long local_170;
  long local_160;
  double local_158;
  undefined8 local_150;
  undefined8 local_148;
  long local_140;
  ulong uStack_138;
  ulong local_130;
  long *local_128;
  ulong uStack_120;
  long local_118;
  long local_110;
  long lStack_108;
  ulong local_100;
  long *local_f8;
  double dStack_f0;
  ulong local_e8;
  ulong uStack_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined8 local_c0;
  long *local_b8;
  long local_b0;
  ulong local_a8;
  long local_a0;
  long local_98;
  long local_88;
  long local_78;
  
  lVar10 = tpidr_el0;
  local_78 = *(long *)(lVar10 + 0x28);
  lVar43 = param_1[1];
  if (lVar43 < 2) {
LAB_00ab72a8:
    if (*(long *)(lVar10 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  uVar45 = lVar43 - 1;
  lVar44 = 0;
  local_258 = 3 - lVar43;
  lStack_1a0 = lVar43;
  uVar38 = 0;
  local_260 = 2 - lVar43;
  local_250 = 1 - lVar43;
  local_248 = uVar45;
  do {
    uVar2 = lVar43 + ~uVar38;
    local_170 = lStack_1a0 - uVar2;
    local_1a8 = (long *)(*param_1 + lStack_1a0 * uVar38 * 8);
    local_1c0 = (void *)((long)local_1a8 + local_170 * 8);
    uStack_138 = uVar2 - 1;
    local_140 = (long)local_1c0 + 8;
    uStack_188 = 0;
    dStack_f0 = 0.0;
    local_c0 = 1;
    uStack_1b8 = uVar2;
    local_190 = param_1;
    local_180 = uVar38;
    lStack_178 = lStack_1a0;
    local_160 = lStack_1a0;
    local_128 = (long *)local_1c0;
    uStack_120 = uVar2;
    local_110 = (long)local_1a8;
    local_e8 = uVar38;
    uStack_e0 = lStack_1a0;
    local_d8 = local_170;
    local_c8 = lStack_1a0;
    local_b0 = lStack_1a0;
    lStack_108 = lStack_1a0;
    local_f8 = param_1;
    FUN_0070922c(&local_1c0,&local_140,&local_158,&local_150);
    uVar1 = uVar38 + 1;
    *(undefined8 *)(*param_1 + param_1[1] * uVar38 * 8 + uVar1 * 8) = 0x3ff0000000000000;
    local_110 = param_1[1];
    uStack_120 = local_110 - uVar2;
    local_118 = param_1[2] - uVar2;
    local_d0 = *param_1 + local_110 * uVar38 * 8;
    local_e8 = local_d0 + uStack_120 * 8;
    local_140 = *param_1 + uStack_120 * 8 + local_118 * local_110 * 8;
    local_b0 = 0;
    dStack_f0 = local_158;
    local_190 = (long *)param_2[1];
    lStack_1a0 = (long)local_190 - uVar2;
    __s = (void *)(*param_2 + lStack_1a0 * 8);
    uVar30 = (ulong)__s >> 3 & 1;
    if ((long)uVar2 <= (long)uVar30 || ((ulong)__s & 7) != 0) {
      uVar30 = uVar2;
    }
    uVar39 = uVar2 - uVar30;
    uVar14 = uVar39;
    if ((long)uVar39 < 0) {
      uVar14 = uVar39 + 1;
    }
    local_1c0 = __s;
    uStack_1b8 = uVar2;
    local_1a8 = param_2;
    uStack_138 = uVar2;
    local_130 = uVar2;
    local_128 = param_1;
    local_100 = uVar2;
    uStack_e0 = uVar2;
    local_c8 = local_110;
    local_b8 = param_1;
    local_a8 = uVar38;
    local_a0 = local_110;
    local_98 = uStack_120;
    local_88 = local_110;
    if (0 < (long)uVar30) {
      memset(__s,0,uVar30 << 3);
    }
    lVar29 = (uVar14 & 0xfffffffffffffffe) + uVar30;
    if (1 < (long)uVar39) {
      lVar6 = lVar29;
      if (lVar29 <= (long)(uVar30 + 2)) {
        lVar6 = uVar30 + 2;
      }
      memset((void *)((long)__s + uVar30 * 8),0,(lVar6 + ~uVar30) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar29 < (long)uVar2) {
      memset((void *)((long)__s + lVar29 * 8),0,((long)uVar39 % 2) * 8);
    }
    local_148 = 0x3ff0000000000000;
    FUN_00ab72e4(&local_1c0,&local_140,&lStack_108,&local_148);
    lVar29 = *param_2;
    lVar31 = param_2[1];
    lVar6 = *param_1;
    lVar8 = param_1[1];
    pdVar15 = (double *)(lVar29 + (lVar31 - uVar2) * 8);
    pdVar17 = (double *)(lVar6 + lVar8 * uVar38 * 8 + (lVar8 - uVar2) * 8);
    if (uVar2 == 0) {
      dVar46 = 0.0;
    }
    else {
      uVar30 = uVar2;
      uVar14 = uVar2;
      if ((long)uVar2 < 0) {
        uVar30 = uVar2 + 1;
        uVar14 = uVar2 + 3;
      }
      if (lVar43 - uVar38 < 3) {
        dVar46 = *pdVar15 * *pdVar17;
      }
      else {
        uVar30 = uVar30 & 0xfffffffffffffffe;
        dVar46 = *pdVar15 * *pdVar17;
        dVar48 = pdVar15[1] * pdVar17[1];
        if (3 < (long)uVar2) {
          uVar14 = uVar14 & 0xfffffffffffffffc;
          dVar47 = pdVar15[2] * pdVar17[2];
          dVar49 = pdVar15[3] * pdVar17[3];
          if (7 < (long)uVar2) {
            pdVar18 = (double *)(lVar29 + (lVar31 + local_250) * 8 + 0x30);
            pdVar21 = (double *)(lVar6 + (lVar8 + local_250) * 8 + lVar8 * lVar44 + 0x30);
            lVar13 = 4;
            do {
              pdVar24 = pdVar21 + -2;
              pdVar11 = pdVar21 + -1;
              pdVar12 = pdVar21 + 1;
              dVar50 = *pdVar21;
              lVar13 = lVar13 + 4;
              pdVar21 = pdVar21 + 4;
              dVar46 = dVar46 + pdVar18[-2] * *pdVar24;
              dVar48 = dVar48 + pdVar18[-1] * *pdVar11;
              dVar47 = dVar47 + *pdVar18 * dVar50;
              dVar49 = dVar49 + pdVar18[1] * *pdVar12;
              pdVar18 = pdVar18 + 4;
            } while (lVar13 < (long)uVar14);
          }
          dVar46 = dVar47 + dVar46;
          dVar48 = dVar49 + dVar48;
          if ((long)uVar14 < (long)uVar30) {
            dVar46 = dVar46 + pdVar15[uVar14] * pdVar17[uVar14];
            dVar48 = dVar48 + (pdVar15 + uVar14)[1] * (pdVar17 + uVar14)[1];
          }
        }
        dVar46 = dVar46 + dVar48;
        if ((long)uVar30 < (long)uVar2) {
          do {
            lVar13 = uVar30 * 8;
            uVar30 = uVar30 + 1;
            dVar46 = dVar46 + *(double *)(lVar6 + (lVar8 + local_250) * 8 + lVar8 * lVar44 + lVar13)
                              * *(double *)(lVar29 + (lVar31 + local_250) * 8 + lVar13);
          } while (local_250 + uVar30 != 0);
        }
      }
    }
    uVar30 = (ulong)pdVar15 >> 3 & 1;
    lVar13 = (1 - lVar43) + uVar38;
    if ((long)uVar2 <= (long)uVar30 || ((ulong)pdVar15 & 7) != 0) {
      uVar30 = uVar2;
    }
    uVar39 = uVar2 - uVar30;
    lVar35 = uVar38 * 8;
    uVar14 = uVar39;
    if ((long)uVar39 < 0) {
      uVar14 = uVar39 + 1;
    }
    dVar46 = local_158 * -0.5 * dVar46;
    if (0 < (long)uVar30) {
      if ((uVar30 < 4) ||
         ((pdVar15 < (double *)(lVar6 + (uVar30 + lVar8 + lVar13) * 8 + lVar8 * lVar35) &&
          (pdVar17 < (double *)(lVar29 + (uVar30 + lVar31 + lVar13) * 8))))) {
        uVar26 = 0;
      }
      else {
        uVar26 = uVar30 & 0xfffffffffffffffc;
        pdVar15 = (double *)(lVar29 + (lVar31 + local_250) * 8 + 0x10);
        pdVar17 = (double *)(lVar6 + (lVar8 + local_250) * 8 + lVar8 * lVar44 + 0x10);
        uVar33 = uVar26;
        do {
          pdVar18 = pdVar17 + -1;
          dVar48 = pdVar17[-2];
          dVar49 = pdVar17[1];
          dVar47 = *pdVar17;
          uVar33 = uVar33 - 4;
          pdVar17 = pdVar17 + 4;
          pdVar15[-1] = pdVar15[-1] + dVar46 * *pdVar18;
          pdVar15[-2] = pdVar15[-2] + dVar46 * dVar48;
          pdVar15[1] = pdVar15[1] + dVar46 * dVar49;
          *pdVar15 = *pdVar15 + dVar46 * dVar47;
          pdVar15 = pdVar15 + 4;
        } while (uVar33 != 0);
        if (uVar30 == uVar26) goto LAB_00ab6bc4;
      }
      lVar36 = uVar30 - uVar26;
      pdVar15 = (double *)(lVar29 + (uVar26 + lVar31 + local_250) * 8);
      pdVar17 = (double *)(lVar6 + (uVar26 + lVar8 + local_250) * 8 + lVar8 * lVar44);
      do {
        lVar36 = lVar36 + -1;
        *pdVar15 = *pdVar15 + *pdVar17 * dVar46;
        pdVar15 = pdVar15 + 1;
        pdVar17 = pdVar17 + 1;
      } while (lVar36 != 0);
    }
LAB_00ab6bc4:
    uVar14 = uVar14 & 0xfffffffffffffffe;
    uVar26 = uVar14 + uVar30;
    if (1 < (long)uVar39) {
      uVar39 = uVar30;
      pdVar15 = (double *)(lVar6 + (uVar30 + lVar8 + local_250) * 8 + lVar8 * lVar44);
      pdVar17 = (double *)(lVar29 + (uVar30 + lVar31 + local_250) * 8);
      do {
        dVar48 = *pdVar15;
        uVar39 = uVar39 + 2;
        pdVar17[1] = pdVar17[1] + dVar46 * pdVar15[1];
        *pdVar17 = *pdVar17 + dVar46 * dVar48;
        pdVar15 = pdVar15 + 2;
        pdVar17 = pdVar17 + 2;
      } while ((long)uVar39 < (long)uVar26);
    }
    if ((long)uVar26 < (long)uVar2) {
      uVar39 = ((uVar45 - uVar38) - uVar30) - uVar14;
      if (3 < uVar39) {
        if (((ulong)(lVar6 + lVar8 * (lVar35 + 8)) <=
             lVar29 + (uVar30 + lVar31 + lVar13 + uVar14) * 8) ||
           ((ulong)(lVar29 + lVar31 * 8) <=
            lVar6 + (uVar30 + lVar8 + lVar13 + uVar14) * 8 + lVar8 * lVar35)) {
          pdVar15 = (double *)(lVar29 + (uVar30 + lVar31 + local_250 + uVar14) * 8 + 0x10);
          uVar26 = uVar26 + (uVar39 & 0xfffffffffffffffc);
          uVar33 = (local_248 - uVar30) - uVar14 & 0xfffffffffffffffc;
          pdVar17 = (double *)
                    (lVar6 + (uVar30 + lVar8 + local_250 + uVar14) * 8 + lVar8 * lVar44 + 0x10);
          do {
            pdVar18 = pdVar17 + -1;
            dVar48 = pdVar17[-2];
            dVar49 = pdVar17[1];
            dVar47 = *pdVar17;
            uVar33 = uVar33 - 4;
            pdVar17 = pdVar17 + 4;
            pdVar15[-1] = pdVar15[-1] + dVar46 * *pdVar18;
            pdVar15[-2] = pdVar15[-2] + dVar46 * dVar48;
            pdVar15[1] = pdVar15[1] + dVar46 * dVar49;
            *pdVar15 = *pdVar15 + dVar46 * dVar47;
            pdVar15 = pdVar15 + 4;
          } while (uVar33 != 0);
          if (uVar39 == (uVar39 & 0xfffffffffffffffc)) goto LAB_00ab6d0c;
        }
      }
      lVar29 = lVar29 + (lVar31 + local_250) * 8;
      do {
        lVar31 = uVar26 * 8;
        uVar26 = uVar26 + 1;
        *(double *)(lVar29 + lVar31) =
             *(double *)(lVar29 + lVar31) +
             *(double *)(lVar6 + (lVar8 + local_250) * 8 + lVar8 * lVar44 + lVar31) * dVar46;
      } while (local_248 != uVar26);
    }
LAB_00ab6d0c:
    lVar29 = *param_1;
    lVar6 = param_1[1];
    lVar31 = lVar6 * uVar38;
    if (0 < (long)uVar2) {
      lVar7 = *param_2;
      lVar9 = param_2[1];
      lVar3 = (2 - lVar43) + uVar38;
      lVar37 = param_1[2];
      lVar35 = lVar6 * lVar35;
      lVar34 = (lVar6 - uVar2) * 8;
      lVar8 = lVar6 * 8 + 8;
      lVar36 = (lVar6 + local_250) * 8;
      pdVar15 = (double *)(lVar29 + 0x18 + lVar36 + lVar6 * lVar44);
      lVar19 = lVar29 + lVar36 + lVar6 * lVar44;
      lVar32 = lVar6 * (lVar37 + lVar3);
      lVar36 = lVar7 + (lVar9 + local_250) * 8;
      lVar16 = (local_250 + lVar6 * (lVar37 + local_260)) * 8;
      lVar4 = lVar29 + (lVar13 + lVar32) * 8;
      uVar30 = 0;
      pdVar17 = (double *)(lVar29 + 0x18 + lVar16);
      lVar40 = lVar29 + local_258 * 8 + lVar6 * ((lVar37 + local_250) * 8 + 8);
      lVar16 = lVar29 + lVar16;
      uVar14 = local_248;
      do {
        lVar28 = lVar7 + (lVar9 + lVar13 + uVar30) * 8;
        lVar20 = uVar30 * 8;
        dVar48 = *(double *)(lVar7 + (lVar9 - uVar2) * 8 + lVar20);
        lVar5 = lVar29 + (lVar6 + lVar13 + uVar30) * 8 + lVar35;
        uVar26 = uVar2 - uVar30;
        pdVar18 = (double *)
                  (lVar29 + lVar34 + (lVar37 - uVar2) * lVar6 * 8 + lVar6 * uVar30 * 8 + lVar20);
        dVar46 = *(double *)(lVar29 + lVar31 * 8 + lVar34 + lVar20);
        uVar39 = (ulong)pdVar18 >> 3 & 1;
        if ((long)uVar26 <= (long)uVar39 || ((ulong)pdVar18 & 7) != 0) {
          uVar39 = uVar26;
        }
        uVar41 = uVar26 - uVar39;
        uVar33 = uVar41;
        if ((long)uVar41 < 0) {
          uVar33 = uVar41 + 1;
        }
        dVar47 = -dVar48;
        if (0 < (long)uVar39) {
          uVar42 = uVar39 - 1;
          *pdVar18 = *pdVar18 + (dVar46 * dVar47 - dVar46 * dVar48);
          if (uVar42 != 0) {
            if (uVar42 < 4) {
LAB_00ab6ef8:
              uVar27 = 1;
            }
            else {
              lVar20 = uVar39 * 8;
              uVar25 = lVar29 + (lVar3 + lVar32) * 8 + lVar8 * uVar30;
              uVar22 = lVar4 + lVar8 * uVar30 + lVar20;
              if (uVar25 < (ulong)(lVar5 + lVar20) &&
                  lVar29 + (lVar6 + lVar3 + uVar30) * 8 + lVar35 < uVar22) goto LAB_00ab6ef8;
              uVar27 = 1;
              if ((ulong)(lVar28 + lVar20) <= uVar25 ||
                  uVar22 <= lVar7 + (lVar9 + lVar3 + uVar30) * 8) {
                uVar22 = uVar42 & 0xfffffffffffffffc;
                uVar27 = uVar22 | 1;
                pdVar18 = pdVar15;
                uVar25 = uVar22;
                pdVar21 = pdVar17;
                do {
                  pdVar24 = pdVar18 + -1;
                  dVar48 = pdVar18[-2];
                  dVar50 = pdVar18[1];
                  dVar49 = *pdVar18;
                  uVar25 = uVar25 - 4;
                  pdVar18 = pdVar18 + 4;
                  pdVar21[-1] = pdVar21[-1] + (*pdVar24 * dVar47 - dVar46 * *pdVar24 * dVar47);
                  pdVar21[-2] = pdVar21[-2] + (dVar48 * dVar47 - dVar46 * dVar48 * dVar47);
                  pdVar21[1] = pdVar21[1] + (dVar50 * dVar47 - dVar46 * dVar50 * dVar47);
                  *pdVar21 = *pdVar21 + (dVar49 * dVar47 - dVar46 * dVar49 * dVar47);
                  pdVar21 = pdVar21 + 4;
                } while (uVar25 != 0);
                if (uVar42 == uVar22) goto LAB_00ab6f34;
              }
            }
            lVar23 = uVar27 * 8;
            lVar20 = uVar39 - uVar27;
            pdVar18 = (double *)(lVar16 + lVar23);
            pdVar21 = (double *)(lVar36 + lVar23);
            pdVar24 = (double *)(lVar19 + lVar23);
            do {
              lVar20 = lVar20 + -1;
              *pdVar18 = *pdVar18 + (*pdVar24 * dVar47 - dVar46 * *pdVar21);
              pdVar18 = pdVar18 + 1;
              pdVar21 = pdVar21 + 1;
              pdVar24 = pdVar24 + 1;
            } while (lVar20 != 0);
          }
        }
LAB_00ab6f34:
        uVar25 = uVar33 & 0xfffffffffffffffe;
        uVar42 = uVar25 + uVar39;
        if (1 < (long)uVar41) {
          lVar20 = uVar39 << 3;
          uVar41 = uVar39;
          do {
            dVar49 = *(double *)(lVar19 + lVar20);
            dVar48 = *(double *)(lVar36 + lVar20);
            dVar50 = *(double *)(lVar16 + lVar20);
            uVar41 = uVar41 + 2;
            ((double *)(lVar16 + lVar20))[1] =
                 ((double *)(lVar16 + lVar20))[1] +
                 dVar47 * ((double *)(lVar19 + lVar20))[1] +
                 -dVar46 * ((double *)(lVar36 + lVar20))[1];
            *(double *)(lVar16 + lVar20) = dVar50 + dVar47 * dVar49 + -dVar46 * dVar48;
            lVar20 = lVar20 + 0x10;
          } while ((long)uVar41 < (long)uVar42);
        }
        if ((long)uVar42 < (long)uVar26) {
          uVar26 = (((uVar45 - uVar38) - uVar30) - uVar39) - uVar25;
          if (3 < uVar26) {
            lVar20 = ((long)uVar33 >> 1) * 0x10;
            lVar23 = lVar20 + uVar39 * 8;
            uVar33 = lVar4 + lVar8 * uVar30 + lVar23;
            uVar41 = lVar29 + (lVar32 + lVar6 * uVar30) * 8;
            if (((ulong)(lVar7 + lVar9 * 8) <= uVar33 || uVar41 <= lVar28 + (uVar39 + uVar25) * 8)
               && ((ulong)(lVar29 + lVar6 * 8 + lVar35) <= uVar33 ||
                   uVar41 <= (ulong)(lVar5 + lVar23))) {
              uVar42 = uVar42 + (uVar26 & 0xfffffffffffffffc);
              uVar33 = (uVar14 - uVar39) - uVar25 & 0xfffffffffffffffc;
              lVar20 = lVar20 + uVar39 * 8;
              do {
                pdVar18 = (double *)(lVar19 + lVar20);
                dVar48 = *pdVar18;
                dVar50 = pdVar18[3];
                dVar49 = pdVar18[2];
                pdVar21 = (double *)(lVar40 + lVar20);
                uVar33 = uVar33 - 4;
                lVar20 = lVar20 + 0x20;
                pdVar21[-1] = pdVar21[-1] + (pdVar18[1] * dVar47 - dVar46 * pdVar18[1] * dVar47);
                pdVar21[-2] = pdVar21[-2] + (dVar48 * dVar47 - dVar46 * dVar48 * dVar47);
                pdVar21[1] = pdVar21[1] + (dVar50 * dVar47 - dVar46 * dVar50 * dVar47);
                *pdVar21 = *pdVar21 + (dVar49 * dVar47 - dVar46 * dVar49 * dVar47);
              } while (uVar33 != 0);
              if (uVar26 == (uVar26 & 0xfffffffffffffffc)) goto LAB_00ab6e44;
            }
          }
          do {
            lVar28 = uVar42 * 8;
            uVar42 = uVar42 + 1;
            *(double *)(lVar16 + lVar28) =
                 *(double *)(lVar16 + lVar28) +
                 (*(double *)(lVar19 + lVar28) * dVar47 - dVar46 * *(double *)(lVar36 + lVar28));
          } while (uVar14 != uVar42);
        }
LAB_00ab6e44:
        uVar30 = uVar30 + 1;
        pdVar15 = pdVar15 + 1;
        pdVar17 = pdVar17 + lVar6 + 1;
        lVar16 = lVar16 + lVar8;
        lVar36 = lVar36 + 8;
        lVar19 = lVar19 + 8;
        uVar14 = uVar14 - 1;
        lVar40 = lVar40 + lVar8;
      } while (uVar30 != uVar2);
      lVar29 = *param_1;
      lVar31 = param_1[1] * uVar38;
    }
    *(undefined8 *)(lVar29 + lVar31 * 8 + uVar1 * 8) = local_150;
    *(double *)(*param_2 + uVar38 * 8) = local_158;
    if (uVar1 == uVar45) goto LAB_00ab72a8;
    lStack_1a0 = param_1[1];
    local_250 = local_250 + 1;
    local_248 = local_248 - 1;
    local_260 = local_260 + 1;
    lVar44 = lVar44 + 8;
    local_258 = local_258 + 1;
    uVar38 = uVar1;
  } while( true );
}


// ==== 00ab72e4  FUN_00ab72e4  size=512

void FUN_00ab72e4(ulong *param_1,undefined8 *param_2,long param_3,double *param_4)

{
  undefined1 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  double dVar13;
  double dVar14;
  undefined1 auStack_60 [8];
  long local_58;
  
  puVar4 = auStack_60;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar8 = param_1[1];
  if (uVar8 >> 0x3d != 0) goto LAB_00ab7468;
  dVar13 = *param_4;
  puVar11 = (undefined1 *)*param_1;
  dVar14 = *(double *)(param_3 + 0x18);
  puVar12 = puVar11;
  if (puVar11 == (undefined1 *)0x0) {
    if (uVar8 < 0x4001) {
      puVar11 = (undefined1 *)0x0;
      puVar4 = auStack_60 + -(uVar8 * 8 + 0x1e & 0xfffffffffffffff0);
      puVar12 = auStack_60 + -(uVar8 * 8 + 0x1e & 0xfffffffffffffff0);
    }
    else {
      pvVar5 = malloc(uVar8 * 8 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_00ab7468:
        uVar6 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      puVar12 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar12 + -8) = pvVar5;
      if (puVar12 == (undefined1 *)0x0) goto LAB_00ab7468;
      puVar11 = (undefined1 *)*param_1;
      uVar8 = param_1[1];
      puVar4 = auStack_60;
    }
  }
  uVar7 = *(ulong *)(param_3 + 0x28);
  puVar1 = puVar12;
  if (puVar11 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  if (uVar7 >> 0x3d != 0) {
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00ab74a0 to 00ab74b7 has its CatchHandler @ 00ab7504 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar9 = *(ulong *)(param_3 + 0x20);
  uVar10 = uVar9;
  if (uVar9 == 0) {
    if (0x4000 < uVar7) {
      pvVar5 = malloc(uVar7 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        uVar9 = (long)pvVar5 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar9 - 8) = pvVar5;
        if (uVar9 != 0) {
          uVar7 = *(ulong *)(param_3 + 0x28);
          uVar10 = *(ulong *)(param_3 + 0x20);
          goto LAB_00ab73f4;
        }
      }
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00ab74c8 to 00ab74df has its CatchHandler @ 00ab74e4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar9 = (long)puVar4 - (uVar7 * 8 + 0x1e & 0xfffffffffffffff0);
    uVar10 = 0;
  }
LAB_00ab73f4:
  uVar2 = uVar9;
  if (uVar10 != 0) {
    uVar2 = 0;
  }
                    /* try { // try from 00ab740c to 00ab7413 has its CatchHandler @ 00ab74e8 */
  FUN_00709804(dVar13 * dVar14,param_2[1],*param_2,param_2[6],uVar9,puVar12);
  if ((0x20000 < uVar7 * 8) && (uVar2 != 0)) {
    free(*(void **)(uVar2 - 8));
  }
  if ((0x20000 < uVar8 * 8) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ab7524  FUN_00ab7524  size=224

long FUN_00ab7524(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long local_30 [2];
  
  lVar3 = *(long *)(*param_2 + 8);
  if (lVar3 != 0) {
    lVar1 = 0;
    if (lVar3 != 0) {
      lVar1 = 0x7fffffffffffffff / lVar3;
    }
    if (lVar1 < lVar3) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  FUN_0070f3e4(param_1,lVar3,lVar3);
  lVar3 = *(long *)(*param_2 + 8);
  if ((*(long *)(param_1 + 8) != lVar3) || (*(long *)(param_1 + 0x10) != lVar3)) {
    FUN_0070f3e4(param_1,lVar3,lVar3);
    lVar3 = *(long *)(*param_2 + 8);
  }
  local_30[0] = 0;
  local_30[1] = 0;
                    /* try { // try from 00ab7598 to 00ab75a7 has its CatchHandler @ 00ab7608 */
  FUN_00a4fec0(local_30,lVar3,lVar3,1);
                    /* try { // try from 00ab75a8 to 00ab75b7 has its CatchHandler @ 00ab7604 */
  FUN_00a56630(param_2,param_1,local_30);
  if (local_30[0] != 0) {
    free(*(void **)(local_30[0] + -8));
  }
  return param_1;
}


// ==== 00ab7624  FUN_00ab7624  size=1348

void FUN_00ab7624(ulong *param_1,long *param_2,long *param_3,double *param_4)

{
  ulong uVar1;
  double *pdVar2;
  long lVar3;
  undefined8 uVar4;
  double *pdVar5;
  ulong uVar6;
  long lVar7;
  double *pdVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  double *pdVar13;
  double *pdVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  undefined8 *puVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  long local_e0;
  ulong uStack_d8;
  long local_d0;
  undefined8 uStack_c8;
  long local_b8;
  ulong local_a8;
  long local_a0;
  ulong local_98;
  ulong *local_90;
  long local_88;
  long local_80;
  ulong uStack_78;
  long *local_68;
  
  plVar16 = (long *)param_2[1];
  local_b8 = plVar16[1];
  if (local_b8 != 0) {
    plVar17 = (long *)*param_2;
    lVar7 = plVar17[1];
    if (lVar7 != 0) {
      local_68 = (long *)*param_3;
      lVar10 = local_68[1];
      if (lVar10 != 0) {
        local_98 = param_1[2];
        if (local_98 == 1) {
          uVar18 = param_1[1];
          if ((0 < (long)uVar18) && (lVar19 = local_68[2], 0 < lVar19)) {
            uVar22 = *param_1;
            lVar23 = *local_68;
            lVar20 = 0;
            lVar21 = 0;
            uVar25 = uVar18 & 0xfffffffffffffffc;
            pdVar5 = (double *)(uVar22 + uVar18 * 8);
            uVar9 = 1;
            do {
              lVar12 = *plVar17;
              dVar27 = *param_4 * *(double *)(lVar23 + lVar10 * lVar21 * 8);
              pdVar14 = (double *)(*plVar16 + lVar21 * 8);
              uVar15 = 0;
              if ((uVar18 < 4) || (uVar9 != 1)) {
LAB_00ab7794:
                lVar10 = uVar18 - uVar15;
                pdVar13 = (double *)(uVar22 + uVar15 * uVar9 * 8);
                pdVar8 = (double *)(lVar12 + (uVar15 + lVar7 * lVar21) * 8);
                do {
                  lVar10 = lVar10 + -1;
                  *pdVar13 = *pdVar13 + *pdVar8 * *pdVar14 * dVar27;
                  pdVar13 = pdVar13 + uVar9;
                  pdVar8 = pdVar8 + 1;
                } while (lVar10 != 0);
              }
              else {
                lVar10 = lVar7 * lVar21 * 8;
                uVar15 = 0;
                if ((uVar22 < lVar12 + uVar18 * 8 + lVar10 && (double *)(lVar12 + lVar10) < pdVar5)
                   || (uVar22 < *plVar16 + lVar21 * 8 + 1U && pdVar14 < pdVar5)) goto LAB_00ab7794;
                dVar28 = *pdVar14;
                pdVar13 = (double *)(lVar12 + lVar7 * lVar20 + 0x10);
                uVar15 = uVar25;
                pdVar8 = (double *)(uVar22 + 0x10);
                do {
                  pdVar2 = pdVar13 + -1;
                  dVar29 = pdVar13[-2];
                  dVar31 = pdVar13[1];
                  dVar30 = *pdVar13;
                  uVar15 = uVar15 - 4;
                  pdVar13 = pdVar13 + 4;
                  pdVar8[-1] = pdVar8[-1] + dVar27 * *pdVar2 * dVar28;
                  pdVar8[-2] = pdVar8[-2] + dVar27 * dVar29 * dVar28;
                  pdVar8[1] = pdVar8[1] + dVar27 * dVar31 * dVar28;
                  *pdVar8 = *pdVar8 + dVar27 * dVar30 * dVar28;
                  pdVar8 = pdVar8 + 4;
                } while (uVar15 != 0);
                uVar15 = uVar25;
                if (uVar18 != uVar25) goto LAB_00ab7794;
              }
              lVar21 = lVar21 + 1;
              if (lVar21 == lVar19) {
                return;
              }
              lVar10 = local_68[1];
              uVar9 = param_1[2];
              lVar7 = plVar17[1];
              lVar20 = lVar20 + 8;
            } while( true );
          }
        }
        else if (param_1[1] == 1) {
          local_a8 = *param_1;
          local_88 = 0;
          local_80 = 0;
          uStack_d8 = param_2[1];
          local_e0 = *param_2;
          local_d0 = 0;
          uStack_c8 = 0;
          local_90 = param_1;
          uStack_78 = local_98;
          FUN_00ab7f5c(&local_68,&local_e0,&local_a8,param_4);
        }
        else {
          local_e0 = 0;
          uStack_d8 = 0;
          local_d0 = 0;
          lVar7 = plVar16[1];
          if ((plVar17[1] != 0) && (lVar7 != 0)) {
            lVar10 = 0;
            if (lVar7 != 0) {
              lVar10 = 0x7fffffffffffffff / lVar7;
            }
            if (lVar10 < plVar17[1]) {
              uVar4 = FUN_01920e78(8);
              FUN_01923740();
                    /* try { // try from 00ab7b50 to 00ab7b67 has its CatchHandler @ 00ab7bbc */
                    /* WARNING: Subroutine does not return */
              FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
            }
          }
                    /* try { // try from 00ab7864 to 00ab78a3 has its CatchHandler @ 00ab7bbc */
          FUN_0070f3e4(&local_e0);
          lVar7 = *(long *)*param_2;
          uVar18 = ((long *)*param_2)[1];
          lVar10 = *(long *)param_2[1];
          lVar19 = ((long *)param_2[1])[1];
          if ((uStack_d8 != uVar18) || (uVar9 = uVar18, local_d0 != lVar19)) {
            FUN_0070f3e4(&local_e0,uVar18);
            lVar19 = local_d0;
            uVar9 = uStack_d8;
          }
          local_88 = lVar19;
          if (0 < lVar19) {
            lVar12 = 0;
            uVar22 = 0;
            lVar20 = 0;
            lVar21 = local_e0 + 0x10;
            lVar24 = local_e0;
            lVar23 = lVar7;
            do {
              uVar25 = uVar9 - uVar22;
              if (0 < (long)uVar22) {
                *(double *)(local_e0 + lVar20 * uVar9 * 8) =
                     *(double *)(lVar7 + lVar20 * uVar18 * 8) * *(double *)(lVar10 + lVar20 * 8);
              }
              uVar15 = uVar25 & 0xfffffffffffffffe;
              lVar11 = uVar15 + uVar22;
              if (0 < (long)uVar15) {
                pdVar5 = (double *)(lVar23 + uVar22 * 8);
                pdVar14 = (double *)(local_e0 + (uVar22 + lVar12) * 8);
                uVar6 = uVar22;
                do {
                  dVar27 = *pdVar5;
                  dVar28 = *(double *)(lVar10 + lVar20 * 8);
                  uVar6 = uVar6 + 2;
                  pdVar14[1] = pdVar5[1] * dVar28;
                  *pdVar14 = dVar27 * dVar28;
                  pdVar5 = pdVar5 + 2;
                  pdVar14 = pdVar14 + 2;
                } while ((long)uVar6 < lVar11);
              }
              if (lVar11 < (long)uVar9) {
                uVar6 = uVar25 - uVar15;
                pdVar5 = (double *)(lVar10 + lVar20 * 8);
                if (3 < uVar6) {
                  uVar1 = local_e0 + (uVar22 + uVar9 * lVar20 + uVar15) * 8;
                  pdVar14 = (double *)(local_e0 + (uVar9 + uVar9 * lVar20) * 8);
                  if ((lVar7 + (uVar9 + uVar18 * lVar20) * 8 <= uVar1 ||
                       pdVar14 <= (double *)(lVar7 + (uVar22 + uVar18 * lVar20 + uVar15) * 8)) &&
                     (lVar10 + lVar20 * 8 + 1U <= uVar1 || pdVar14 <= pdVar5)) {
                    dVar27 = *pdVar5;
                    uVar15 = uVar6 & 0xfffffffffffffffc;
                    lVar11 = lVar11 + uVar15;
                    lVar3 = (uVar25 * 8 & 0xfffffffffffffff0) + uVar22 * 8;
                    uVar25 = uVar15;
                    do {
                      pdVar14 = (double *)(lVar23 + lVar3);
                      dVar28 = *pdVar14;
                      dVar30 = pdVar14[3];
                      dVar29 = pdVar14[2];
                      pdVar13 = (double *)(lVar21 + lVar3);
                      uVar25 = uVar25 - 4;
                      lVar3 = lVar3 + 0x20;
                      pdVar13[-1] = pdVar14[1] * dVar27;
                      pdVar13[-2] = dVar28 * dVar27;
                      pdVar13[1] = dVar30 * dVar27;
                      *pdVar13 = dVar29 * dVar27;
                    } while (uVar25 != 0);
                    if (uVar6 == uVar15) goto LAB_00ab78dc;
                  }
                }
                do {
                  lVar3 = lVar11 * 8;
                  lVar11 = lVar11 + 1;
                  *(double *)(lVar24 + lVar3) = *(double *)(lVar23 + lVar3) * *pdVar5;
                } while (lVar11 < (long)uVar9);
              }
LAB_00ab78dc:
              uVar25 = (long)(uVar22 + (uVar9 & 1)) % 2;
              lVar20 = lVar20 + 1;
              lVar23 = lVar23 + uVar18 * 8;
              lVar12 = lVar12 + uVar9;
              lVar21 = lVar21 + uVar9 * 8;
              uVar22 = uVar9;
              if ((long)uVar25 <= (long)uVar9) {
                uVar22 = uVar25;
              }
              lVar24 = lVar24 + uVar9 * 8;
              local_88 = local_d0;
            } while (lVar20 != lVar19);
          }
          puVar26 = (undefined8 *)*param_3;
          dVar27 = *param_4;
          local_90 = (ulong *)param_1[1];
          local_98 = param_1[2];
          local_a8 = 0;
          local_a0 = 0;
                    /* try { // try from 00ab7a90 to 00ab7a9b has its CatchHandler @ 00ab7bac */
          FUN_00a5b594(&local_88,&local_98,&local_90,1);
          local_80 = local_88 * local_98;
          uStack_78 = (long)local_90 * local_88;
          lVar10 = puVar26[1];
          lVar7 = lVar10;
          if (*(long *)(*param_3 + 8) != -1) {
            lVar7 = *(long *)(*param_3 + 8);
          }
                    /* try { // try from 00ab7adc to 00ab7aeb has its CatchHandler @ 00ab7b68 */
          FUN_00a5b934(dVar27,lVar7,*(undefined8 *)(*param_2 + 8),local_d0,*puVar26,lVar10,local_e0,
                       uStack_d8,*param_1,param_1[2],&local_a8,0);
          if (local_a8 != 0) {
            free(*(void **)(local_a8 - 8));
          }
          if (local_a0 != 0) {
            free(*(void **)(local_a0 + -8));
          }
          if (local_e0 != 0) {
            free(*(void **)(local_e0 + -8));
          }
        }
      }
    }
  }
  return;
}


// ==== 00ab7bd8  FUN_00ab7bd8  size=868

void FUN_00ab7bd8(long *param_1,long *param_2)

{
  ulong uVar1;
  double *pdVar2;
  ulong uVar3;
  long lVar4;
  double *pdVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  double *pdVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  long local_98;
  ulong local_90;
  long local_88;
  long *local_80;
  long local_78;
  ulong uStack_70;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  lVar16 = ((long *)*param_2)[1];
  if (lVar16 != 0 || ((long *)param_2[1])[1] != 0) {
    lVar17 = *(long *)param_2[1];
    lVar18 = *(long *)*param_2;
                    /* try { // try from 00ab7c1c to 00ab7c27 has its CatchHandler @ 00ab7f3c */
    FUN_0070f3e4(&local_98,lVar16);
    if (0 < local_88) {
      lVar12 = 0;
      uVar8 = 0;
      lVar13 = 0;
      lVar14 = local_98 + 0x10;
      lVar7 = lVar18;
      lVar15 = local_98;
      do {
        uVar3 = local_90 - uVar8;
        if (0 < (long)uVar8) {
          *(double *)(local_98 + lVar13 * local_90 * 8) =
               *(double *)(lVar18 + lVar13 * lVar16 * 8) * *(double *)(lVar17 + lVar13 * 8);
        }
        uVar11 = uVar3 & 0xfffffffffffffffe;
        lVar9 = uVar11 + uVar8;
        if (0 < (long)uVar11) {
          pdVar5 = (double *)(lVar7 + uVar8 * 8);
          pdVar10 = (double *)(local_98 + (uVar8 + lVar12) * 8);
          uVar6 = uVar8;
          do {
            dVar19 = *pdVar5;
            dVar20 = *(double *)(lVar17 + lVar13 * 8);
            uVar6 = uVar6 + 2;
            pdVar10[1] = pdVar5[1] * dVar20;
            *pdVar10 = dVar19 * dVar20;
            pdVar5 = pdVar5 + 2;
            pdVar10 = pdVar10 + 2;
          } while ((long)uVar6 < lVar9);
        }
        if (lVar9 < (long)local_90) {
          uVar6 = uVar3 - uVar11;
          pdVar5 = (double *)(lVar17 + lVar13 * 8);
          if (3 < uVar6) {
            uVar1 = local_98 + (uVar8 + local_90 * lVar13 + uVar11) * 8;
            pdVar10 = (double *)(local_98 + (local_90 + local_90 * lVar13) * 8);
            if ((lVar18 + (local_90 + lVar16 * lVar13) * 8 <= uVar1 ||
                 pdVar10 <= (double *)(lVar18 + (uVar8 + lVar16 * lVar13 + uVar11) * 8)) &&
               (lVar17 + lVar13 * 8 + 1U <= uVar1 || pdVar10 <= pdVar5)) {
              dVar19 = *pdVar5;
              uVar11 = uVar6 & 0xfffffffffffffffc;
              lVar9 = lVar9 + uVar11;
              lVar4 = (uVar3 * 8 & 0xfffffffffffffff0) + uVar8 * 8;
              uVar3 = uVar11;
              do {
                pdVar10 = (double *)(lVar7 + lVar4);
                dVar20 = *pdVar10;
                dVar22 = pdVar10[3];
                dVar21 = pdVar10[2];
                pdVar2 = (double *)(lVar14 + lVar4);
                uVar3 = uVar3 - 4;
                lVar4 = lVar4 + 0x20;
                pdVar2[-1] = pdVar10[1] * dVar19;
                pdVar2[-2] = dVar20 * dVar19;
                pdVar2[1] = dVar22 * dVar19;
                *pdVar2 = dVar21 * dVar19;
              } while (uVar3 != 0);
              if (uVar6 == uVar11) goto LAB_00ab7c60;
            }
          }
          do {
            lVar4 = lVar9 * 8;
            lVar9 = lVar9 + 1;
            *(double *)(lVar15 + lVar4) = *(double *)(lVar7 + lVar4) * *pdVar5;
          } while (lVar9 < (long)local_90);
        }
LAB_00ab7c60:
        uVar3 = (long)(uVar8 + (local_90 & 1)) % 2;
        lVar13 = lVar13 + 1;
        lVar7 = lVar7 + lVar16 * 8;
        lVar12 = lVar12 + local_90;
        lVar14 = lVar14 + local_90 * 8;
        uVar8 = local_90;
        if ((long)uVar3 <= (long)local_90) {
          uVar8 = uVar3;
        }
        lVar15 = lVar15 + local_90 * 8;
      } while (lVar13 != local_88);
    }
  }
  local_80 = (long *)param_2[2];
  local_68 = *local_80;
  lStack_60 = local_80[1];
  local_58 = *(undefined8 *)(param_2[1] + 8);
  lVar17 = local_80[1];
  lVar16 = *(long *)(*param_2 + 8);
  local_78 = local_98;
  uStack_70 = local_90;
  if ((param_1[1] != lVar16) || (param_1[2] != lVar17)) {
                    /* try { // try from 00ab7e38 to 00ab7e3f has its CatchHandler @ 00ab7f40 */
    FUN_0070f3e4(param_1);
    lVar16 = param_1[1];
    lVar17 = param_1[2];
  }
  if ((0 < lVar16) && (0 < lVar17)) {
    lVar13 = *param_1;
    lVar18 = 0;
    lVar14 = lVar17;
    do {
      if (0 < lVar14) {
        lVar16 = 0;
        do {
          lVar14 = local_80[2];
          if (lVar14 == 0) {
            dVar19 = 0.0;
          }
          else {
            dVar19 = *(double *)(local_98 + lVar18 * 8) * *(double *)(*local_80 + lVar16 * 8);
            if (1 < lVar14) {
              lVar14 = lVar14 + -1;
              pdVar5 = (double *)(local_98 + lVar18 * 8);
              pdVar10 = (double *)(*local_80 + (local_80[1] + lVar16) * 8);
              do {
                pdVar5 = pdVar5 + local_90;
                dVar20 = *pdVar10;
                lVar14 = lVar14 + -1;
                pdVar10 = pdVar10 + local_80[1];
                dVar19 = dVar19 + dVar20 * *pdVar5;
              } while (lVar14 != 0);
            }
          }
          *(double *)(lVar13 + (lVar16 + lVar18 * lVar17) * 8) = dVar19;
          lVar14 = param_1[2];
          lVar16 = lVar16 + 1;
        } while (lVar16 < lVar14);
        lVar16 = param_1[1];
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 < lVar16);
  }
  if (local_98 != 0) {
    free(*(void **)(local_98 + -8));
  }
  return;
}


// ==== 00ab7f5c  FUN_00ab7f5c  size=468

void FUN_00ab7f5c(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  double *pdVar11;
  long lVar12;
  double *pdVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  ulong local_80 [3];
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  
  param_1 = (undefined8 *)*param_1;
  plVar1 = (long *)*param_2;
  plVar4 = (long *)param_2[1];
  lVar2 = param_2[2];
  lVar5 = param_2[3];
  uVar15 = param_2[5];
  local_60 = 0;
  local_58 = 0;
                    /* try { // try from 00ab7f90 to 00ab7fcb has its CatchHandler @ 00ab8134 */
  FUN_00a4fec0(&local_60,uVar15,uVar15,1);
  lVar16 = *plVar4;
  lVar3 = *plVar1;
  lVar6 = plVar1[1];
  if (local_58 != uVar15) {
    FUN_00a4fec0(&local_60,uVar15,uVar15,1);
    uVar15 = local_58;
  }
  if (0 < (long)uVar15) {
    uVar10 = 0;
    if ((3 < uVar15) && (lVar6 == 1)) {
      uVar14 = local_60 + uVar15 * 8;
      uVar10 = 0;
      if ((lVar3 + (uVar15 + lVar2 + lVar5) * 8 <= local_60 ||
           uVar14 <= (ulong)(lVar3 + (lVar2 + lVar5) * 8)) &&
         (lVar16 + (uVar15 + lVar5) * 8 <= local_60 || uVar14 <= (ulong)(lVar16 + lVar5 * 8))) {
        uVar10 = uVar15 & 0xfffffffffffffffc;
        pdVar11 = (double *)(local_60 + 0x10);
        pdVar9 = (double *)(lVar16 + lVar5 * 8 + 0x10);
        pdVar13 = (double *)(lVar3 + (lVar2 + lVar5) * 8 + 0x10);
        uVar14 = uVar10;
        do {
          pdVar7 = pdVar13 + -1;
          dVar17 = pdVar13[-2];
          dVar19 = pdVar13[1];
          dVar18 = *pdVar13;
          pdVar8 = pdVar9 + -1;
          dVar20 = pdVar9[-2];
          dVar22 = pdVar9[1];
          dVar21 = *pdVar9;
          uVar14 = uVar14 - 4;
          pdVar9 = pdVar9 + 4;
          pdVar13 = pdVar13 + 4;
          pdVar11[-1] = *pdVar7 * *pdVar8;
          pdVar11[-2] = dVar17 * dVar20;
          pdVar11[1] = dVar19 * dVar22;
          *pdVar11 = dVar18 * dVar21;
          pdVar11 = pdVar11 + 4;
        } while (uVar14 != 0);
        if (uVar15 == uVar10) goto LAB_00ab80d8;
      }
    }
    lVar12 = uVar15 - uVar10;
    pdVar11 = (double *)(lVar3 + (lVar2 + lVar6 * (uVar10 + lVar5)) * 8);
    pdVar9 = (double *)(local_60 + uVar10 * 8);
    pdVar13 = (double *)(lVar16 + (uVar10 + lVar5) * 8);
    do {
      dVar17 = *pdVar11;
      lVar12 = lVar12 + -1;
      pdVar11 = pdVar11 + lVar6;
      *pdVar9 = dVar17 * *pdVar13;
      pdVar9 = pdVar9 + 1;
      pdVar13 = pdVar13 + 1;
    } while (lVar12 != 0);
  }
LAB_00ab80d8:
  local_80[2] = *param_1;
  uStack_68 = param_1[1];
  local_80[0] = local_60;
  local_80[1] = 1;
                    /* try { // try from 00ab80f4 to 00ab8103 has its CatchHandler @ 00ab8130 */
  FUN_009beaa8(*param_4,uStack_68,param_1[2],local_80 + 2,local_80,*param_3,1);
  if (local_60 != 0) {
    free(*(void **)(local_60 - 8));
  }
  return;
}


// ==== 00ab8150  FUN_00ab8150  size=516

void FUN_00ab8150(long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  double *pdVar12;
  void *__s;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  double dVar16;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = *(long *)(*(long *)(param_2 + 8) + 8);
  lVar5 = *(long *)(*(long *)(param_2 + 0x10) + 0x10);
  if ((lVar4 != 0) && (lVar5 != 0)) {
    lVar6 = 0;
    if (lVar5 != 0) {
      lVar6 = 0x7fffffffffffffff / lVar5;
    }
    if (lVar6 < lVar4) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00ab833c to 00ab8353 has its CatchHandler @ 00ab8354 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00ab8194 to 00ab81c7 has its CatchHandler @ 00ab8354 */
  FUN_0070f3e4(param_1);
  plVar13 = *(long **)(param_2 + 0x10);
  lVar4 = *(long *)(*(long *)(param_2 + 8) + 8);
  lVar5 = plVar13[2];
  if ((param_1[1] != lVar4) || (param_1[2] != lVar5)) {
    FUN_0070f3e4(param_1);
    plVar13 = *(long **)(param_2 + 0x10);
    lVar4 = param_1[1];
    lVar5 = param_1[2];
  }
  __s = (void *)*param_1;
  uVar14 = lVar5 * lVar4;
  uVar1 = uVar14;
  if ((long)uVar14 < 0) {
    uVar1 = uVar14 + 1;
  }
  uVar15 = uVar1 & 0xfffffffffffffffe;
  if (1 < (long)uVar14) {
    uVar2 = uVar15;
    if ((long)uVar15 < 3) {
      uVar2 = 2;
    }
    memset(__s,0,uVar2 << 3);
  }
  if ((long)uVar15 < (long)uVar14) {
    memset((void *)((long)__s + uVar15 * 8),0,uVar14 * 8 + ((long)uVar1 >> 1) * -0x10);
    lVar4 = plVar13[2];
  }
  else {
    lVar4 = plVar13[2];
  }
  if (0 < lVar4) {
    lVar4 = *(long *)(param_2 + 8);
    lVar5 = *(long *)(lVar4 + 8);
    if (0 < lVar5) {
      lVar6 = 0;
      do {
        lVar7 = 0;
        do {
          lVar11 = (long)*(int *)(*(long *)(lVar4 + 0x18) + lVar7 * 4);
          if (*(long *)(lVar4 + 0x20) == 0) {
            lVar8 = (long)*(int *)(*(long *)(lVar4 + 0x18) + lVar7 * 4 + 4);
            lVar9 = lVar8 - lVar11;
            dVar16 = 0.0;
            if (lVar9 != 0 && lVar11 <= lVar8) goto LAB_00ab82e0;
          }
          else {
            lVar8 = *(int *)(*(long *)(lVar4 + 0x20) + lVar7 * 4) + lVar11;
            lVar9 = lVar8 - lVar11;
            dVar16 = 0.0;
            if (lVar9 != 0 && lVar11 <= lVar8) {
LAB_00ab82e0:
              dVar16 = 0.0;
              piVar10 = (int *)(*(long *)(lVar4 + 0x30) + lVar11 * 4);
              pdVar12 = (double *)(*(long *)(lVar4 + 0x28) + lVar11 * 8);
              do {
                lVar9 = lVar9 + -1;
                dVar16 = dVar16 + *(double *)(*plVar13 + (plVar13[1] * lVar6 + (long)*piVar10) * 8)
                                  * *pdVar12;
                piVar10 = piVar10 + 1;
                pdVar12 = pdVar12 + 1;
              } while (lVar9 != 0);
            }
          }
          lVar11 = (lVar7 + param_1[1] * lVar6) * 8;
          lVar7 = lVar7 + 1;
          *(double *)(*param_1 + lVar11) = dVar16 + *(double *)(*param_1 + lVar11);
        } while (lVar7 != lVar5);
        lVar6 = lVar6 + 1;
      } while (lVar6 < plVar13[2]);
    }
  }
  return;
}


// ==== 00ab8370  FUN_00ab8370  size=336

void FUN_00ab8370(long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  undefined8 *puVar11;
  void *__s;
  ulong uVar12;
  ulong uVar13;
  
  __s = (void *)*param_1;
  uVar12 = param_1[2] * param_1[1];
  uVar1 = uVar12;
  if ((long)uVar12 < 0) {
    uVar1 = uVar12 + 1;
  }
  uVar13 = uVar1 & 0xfffffffffffffffe;
  if ((long)uVar12 < 2) {
    if ((long)uVar13 < (long)uVar12) goto LAB_00ab83ec;
LAB_00ab83b0:
    lVar4 = *(long *)(param_2 + 8);
    lVar3 = *(long *)(param_2 + 0x10);
    if (param_1[1] == lVar3) goto LAB_00ab8414;
  }
  else {
    uVar2 = uVar13;
    if ((long)uVar13 < 3) {
      uVar2 = 2;
    }
    memset(__s,0,uVar2 << 3);
    if ((long)uVar12 <= (long)uVar13) goto LAB_00ab83b0;
LAB_00ab83ec:
    memset((void *)((long)__s + uVar13 * 8),0,uVar12 * 8 + ((long)uVar1 >> 1) * -0x10);
    lVar4 = *(long *)(param_2 + 8);
    lVar3 = *(long *)(param_2 + 0x10);
    if (param_1[1] == lVar3) {
LAB_00ab8414:
      if (param_1[2] == lVar4) goto LAB_00ab8430;
    }
  }
  FUN_0070f3e4(param_1);
  lVar3 = param_1[1];
  lVar4 = *(long *)(param_2 + 8);
LAB_00ab8430:
  if (0 < lVar4) {
    lVar5 = *param_1;
    lVar6 = 0;
    do {
      lVar10 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar6 * 4);
      if (*(long *)(param_2 + 0x20) == 0) {
        lVar7 = (long)*(int *)(*(long *)(param_2 + 0x18) + lVar6 * 4 + 4);
        lVar8 = lVar7 - lVar10;
        if (lVar8 != 0 && lVar10 <= lVar7) goto LAB_00ab8480;
      }
      else {
        lVar7 = *(int *)(*(long *)(param_2 + 0x20) + lVar6 * 4) + lVar10;
        lVar8 = lVar7 - lVar10;
        if (lVar8 != 0 && lVar10 <= lVar7) {
LAB_00ab8480:
          piVar9 = (int *)(*(long *)(param_2 + 0x30) + lVar10 * 4);
          puVar11 = (undefined8 *)(*(long *)(param_2 + 0x28) + lVar10 * 8);
          do {
            lVar8 = lVar8 + -1;
            *(undefined8 *)(lVar5 + (lVar6 * lVar3 + (long)*piVar9) * 8) = *puVar11;
            piVar9 = piVar9 + 1;
            puVar11 = puVar11 + 1;
          } while (lVar8 != 0);
        }
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != lVar4);
  }
  return;
}


// ==== 00ab84c0  FUN_00ab84c0  size=1216

void FUN_00ab84c0(long *param_1,undefined8 *param_2,undefined8 *param_3,double *param_4,long param_5
                 )

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  double *pdVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  double *pdVar13;
  long lVar14;
  double *pdVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  double *pdVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  
  lVar18 = *param_1;
  lVar16 = (long)*(int *)(*(long *)(lVar18 + 0x18) + param_5 * 4);
  if (*(long *)(lVar18 + 0x20) == 0) {
    lVar17 = (long)*(int *)(*(long *)(lVar18 + 0x18) + param_5 * 4 + 4);
  }
  else {
    lVar17 = *(int *)(*(long *)(lVar18 + 0x20) + param_5 * 4) + lVar16;
  }
  if (lVar16 < lVar17) {
    lVar5 = *(long *)(lVar18 + 0x28);
    lVar6 = *(long *)(lVar18 + 0x30);
    lVar18 = *(long *)*param_3;
    uVar7 = ((long *)*param_3)[1];
    lVar14 = uVar7 * param_5;
    uVar9 = lVar18 + lVar14 * 8;
    uVar19 = uVar9 >> 3 & 1;
    if ((long)uVar7 <= (long)uVar19 || (uVar9 & 7) != 0) {
      uVar19 = uVar7;
    }
    uVar10 = uVar7 - uVar19;
    uVar23 = uVar10;
    if ((long)uVar10 < 0) {
      uVar23 = uVar10 + 1;
    }
    uVar23 = uVar23 & 0xfffffffffffffffe;
    lVar1 = uVar23 + uVar19;
    uVar20 = (long)uVar10 % 2;
    uVar2 = lVar18 + (uVar19 + uVar7 * param_5 + uVar23) * 8;
    uVar3 = lVar18 + uVar7 * (param_5 + 1) * 8;
    if ((long)uVar19 < 1) {
      uVar9 = uVar20 & 0xfffffffffffffffc;
      if ((long)uVar10 < 2) {
        do {
          if (lVar1 < (long)uVar7) {
            lVar24 = (long)*(int *)(lVar6 + lVar16 * 4);
            lVar4 = *(long *)*param_2;
            lVar21 = ((long *)*param_2)[1];
            dVar29 = *param_4 * *(double *)(lVar5 + lVar16 * 8);
            lVar22 = lVar1;
            if ((3 < uVar20) &&
               ((lVar26 = lVar21 * lVar24, lVar4 + (uVar7 + lVar26) * 8 <= uVar2 ||
                (uVar3 <= (ulong)(lVar4 + lVar1 * 8 + lVar26 * 8))))) {
              pdVar13 = (double *)(lVar4 + (uVar19 + uVar23 + 2) * 8 + lVar26 * 8);
              pdVar15 = (double *)(lVar18 + (uVar19 + lVar14 + uVar23) * 8 + 0x10);
              uVar10 = uVar9;
              do {
                pdVar25 = pdVar13 + -1;
                dVar30 = pdVar13[-2];
                dVar32 = pdVar13[1];
                dVar31 = *pdVar13;
                uVar10 = uVar10 - 4;
                pdVar13 = pdVar13 + 4;
                pdVar15[-1] = pdVar15[-1] + dVar29 * *pdVar25;
                pdVar15[-2] = pdVar15[-2] + dVar29 * dVar30;
                pdVar15[1] = pdVar15[1] + dVar29 * dVar32;
                *pdVar15 = *pdVar15 + dVar29 * dVar31;
                pdVar15 = pdVar15 + 4;
              } while (uVar10 != 0);
              lVar22 = lVar1 + uVar9;
              if (uVar20 == uVar9) goto LAB_00ab8894;
            }
            lVar26 = uVar7 - lVar22;
            pdVar13 = (double *)(lVar4 + (lVar22 + lVar21 * lVar24) * 8);
            pdVar15 = (double *)(lVar18 + lVar14 * 8 + lVar22 * 8);
            do {
              lVar26 = lVar26 + -1;
              *pdVar15 = *pdVar15 + *pdVar13 * dVar29;
              pdVar13 = pdVar13 + 1;
              pdVar15 = pdVar15 + 1;
            } while (lVar26 != 0);
          }
LAB_00ab8894:
          lVar16 = lVar16 + 1;
        } while (lVar16 != lVar17);
      }
      else {
        do {
          lVar4 = *(long *)*param_2;
          dVar29 = *param_4 * *(double *)(lVar5 + lVar16 * 8);
          lVar21 = ((long *)*param_2)[1] * (long)*(int *)(lVar6 + lVar16 * 4);
          pdVar13 = (double *)(lVar4 + uVar19 * 8 + lVar21 * 8);
          pdVar15 = (double *)(lVar18 + (uVar19 + lVar14) * 8);
          uVar10 = uVar19;
          do {
            dVar30 = *pdVar13;
            uVar10 = uVar10 + 2;
            pdVar15[1] = pdVar15[1] + dVar29 * pdVar13[1];
            *pdVar15 = *pdVar15 + dVar29 * dVar30;
            pdVar13 = pdVar13 + 2;
            pdVar15 = pdVar15 + 2;
          } while ((long)uVar10 < lVar1);
          if (lVar1 < (long)uVar7) {
            lVar22 = lVar1;
            if ((3 < uVar20) &&
               ((lVar4 + (uVar7 + lVar21) * 8 <= uVar2 ||
                (uVar3 <= (ulong)(lVar4 + lVar1 * 8 + lVar21 * 8))))) {
              pdVar13 = (double *)(lVar4 + (uVar19 + uVar23 + 2) * 8 + lVar21 * 8);
              pdVar15 = (double *)(lVar18 + (uVar19 + lVar14 + uVar23) * 8 + 0x10);
              uVar10 = uVar9;
              do {
                pdVar25 = pdVar13 + -1;
                dVar30 = pdVar13[-2];
                dVar32 = pdVar13[1];
                dVar31 = *pdVar13;
                uVar10 = uVar10 - 4;
                pdVar13 = pdVar13 + 4;
                pdVar15[-1] = pdVar15[-1] + dVar29 * *pdVar25;
                pdVar15[-2] = pdVar15[-2] + dVar29 * dVar30;
                pdVar15[1] = pdVar15[1] + dVar29 * dVar32;
                *pdVar15 = *pdVar15 + dVar29 * dVar31;
                pdVar15 = pdVar15 + 4;
              } while (uVar10 != 0);
              lVar22 = lVar1 + uVar9;
              if (uVar20 == uVar9) goto LAB_00ab8774;
            }
            lVar24 = uVar7 - lVar22;
            pdVar13 = (double *)(lVar4 + (lVar22 + lVar21) * 8);
            pdVar15 = (double *)(lVar18 + lVar14 * 8 + lVar22 * 8);
            do {
              lVar24 = lVar24 + -1;
              *pdVar15 = *pdVar15 + *pdVar13 * dVar29;
              pdVar13 = pdVar13 + 1;
              pdVar15 = pdVar15 + 1;
            } while (lVar24 != 0);
          }
LAB_00ab8774:
          lVar16 = lVar16 + 1;
        } while (lVar16 != lVar17);
      }
    }
    else {
      uVar12 = uVar20 & 0xfffffffffffffffc;
      lVar4 = lVar18 + lVar14 * 8;
      pdVar13 = (double *)(lVar18 + (uVar19 + lVar14) * 8);
      uVar11 = uVar19 & 0xfffffffffffffffc;
      do {
        lVar24 = (long)*(int *)(lVar6 + lVar16 * 4);
        lVar21 = *(long *)*param_2;
        lVar22 = ((long *)*param_2)[1];
        dVar29 = *param_4 * *(double *)(lVar5 + lVar16 * 8);
        lVar26 = lVar22 * lVar24;
        if ((uVar19 < 4) ||
           ((uVar9 < lVar21 + uVar19 * 8 + lVar26 * 8 && ((double *)(lVar21 + lVar26 * 8) < pdVar13)
            ))) {
          uVar28 = 0;
LAB_00ab85f0:
          lVar27 = uVar19 - uVar28;
          pdVar15 = (double *)(lVar21 + (uVar28 + lVar22 * lVar24) * 8);
          pdVar25 = (double *)(lVar4 + uVar28 * 8);
          do {
            lVar27 = lVar27 + -1;
            *pdVar25 = *pdVar25 + *pdVar15 * dVar29;
            pdVar15 = pdVar15 + 1;
            pdVar25 = pdVar25 + 1;
          } while (lVar27 != 0);
        }
        else {
          pdVar15 = (double *)(lVar21 + lVar26 * 8 + 0x10);
          uVar28 = uVar11;
          pdVar25 = (double *)(lVar4 + 0x10);
          do {
            pdVar8 = pdVar15 + -1;
            dVar30 = pdVar15[-2];
            dVar32 = pdVar15[1];
            dVar31 = *pdVar15;
            uVar28 = uVar28 - 4;
            pdVar15 = pdVar15 + 4;
            pdVar25[-1] = pdVar25[-1] + dVar29 * *pdVar8;
            pdVar25[-2] = pdVar25[-2] + dVar29 * dVar30;
            pdVar25[1] = pdVar25[1] + dVar29 * dVar32;
            *pdVar25 = *pdVar25 + dVar29 * dVar31;
            pdVar25 = pdVar25 + 4;
          } while (uVar28 != 0);
          uVar28 = uVar11;
          if (uVar19 != uVar11) goto LAB_00ab85f0;
        }
        if (1 < (long)uVar10) {
          pdVar15 = (double *)(lVar21 + uVar19 * 8 + lVar26 * 8);
          pdVar25 = pdVar13;
          uVar28 = uVar19;
          do {
            dVar30 = *pdVar15;
            uVar28 = uVar28 + 2;
            pdVar25[1] = pdVar25[1] + dVar29 * pdVar15[1];
            *pdVar25 = *pdVar25 + dVar29 * dVar30;
            pdVar15 = pdVar15 + 2;
            pdVar25 = pdVar25 + 2;
          } while ((long)uVar28 < lVar1);
        }
        if (lVar1 < (long)uVar7) {
          lVar27 = lVar1;
          if ((3 < uVar20) &&
             ((lVar21 + (uVar7 + lVar26) * 8 <= uVar2 ||
              (uVar3 <= (ulong)(lVar21 + lVar1 * 8 + lVar26 * 8))))) {
            pdVar15 = (double *)(lVar21 + (uVar19 + uVar23 + 2) * 8 + lVar26 * 8);
            pdVar25 = (double *)(lVar18 + (uVar19 + lVar14 + uVar23) * 8 + 0x10);
            uVar28 = uVar12;
            do {
              pdVar8 = pdVar15 + -1;
              dVar30 = pdVar15[-2];
              dVar32 = pdVar15[1];
              dVar31 = *pdVar15;
              uVar28 = uVar28 - 4;
              pdVar15 = pdVar15 + 4;
              pdVar25[-1] = pdVar25[-1] + dVar29 * *pdVar8;
              pdVar25[-2] = pdVar25[-2] + dVar29 * dVar30;
              pdVar25[1] = pdVar25[1] + dVar29 * dVar32;
              *pdVar25 = *pdVar25 + dVar29 * dVar31;
              pdVar25 = pdVar25 + 4;
            } while (uVar28 != 0);
            lVar27 = lVar1 + uVar12;
            if (uVar20 == uVar12) goto LAB_00ab85a0;
          }
          lVar26 = uVar7 - lVar27;
          pdVar15 = (double *)(lVar21 + (lVar27 + lVar22 * lVar24) * 8);
          pdVar25 = (double *)(lVar4 + lVar27 * 8);
          do {
            lVar26 = lVar26 + -1;
            *pdVar25 = *pdVar25 + *pdVar15 * dVar29;
            pdVar15 = pdVar15 + 1;
            pdVar25 = pdVar25 + 1;
          } while (lVar26 != 0);
        }
LAB_00ab85a0:
        lVar16 = lVar16 + 1;
      } while (lVar16 != lVar17);
    }
  }
  return;
}


// ==== 00ab8980  FUN_00ab8980  size=572

long * FUN_00ab8980(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *local_50;
  ulong uStack_48;
  long local_40 [3];
  undefined8 uStack_28;
  
  local_50 = (undefined8 *)0x0;
  uStack_48 = 0;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
    puVar11 = (undefined8 *)*param_2;
                    /* try { // try from 00ab89a4 to 00ab8aab has its CatchHandler @ 00ab8bc0 */
    FUN_00a4fec0(&local_50,lVar2,lVar2,1);
    uVar5 = uStack_48;
    if ((long)uStack_48 < 0) {
      uVar5 = uStack_48 + 1;
    }
    uVar5 = uVar5 & 0xfffffffffffffffe;
    if (1 < (long)uStack_48) {
      lVar2 = 0;
      puVar3 = local_50;
      puVar7 = puVar11;
      do {
        uVar12 = *puVar7;
        lVar2 = lVar2 + 2;
        puVar3[1] = puVar7[1];
        *puVar3 = uVar12;
        puVar3 = puVar3 + 2;
        puVar7 = puVar7 + 2;
      } while (lVar2 < (long)uVar5);
    }
    uVar4 = (long)uStack_48 % 2;
    if (uVar4 != 0 && (long)uVar5 <= (long)uStack_48) {
      uVar6 = uVar5;
      if (3 < uVar4) {
        if ((puVar11 + uStack_48 <= local_50 + uVar5) || (local_50 + uStack_48 <= puVar11 + uVar5))
        {
          uVar9 = uVar4 & 0xfffffffffffffffc;
          uVar6 = uVar5 + uVar9;
          puVar7 = local_50 + uVar5 + 2;
          puVar3 = puVar11 + uVar5 + 2;
          uVar5 = uVar9;
          do {
            puVar10 = puVar3 + -1;
            uVar12 = puVar3[-2];
            uVar14 = puVar3[1];
            uVar13 = *puVar3;
            uVar5 = uVar5 - 4;
            puVar3 = puVar3 + 4;
            puVar7[-1] = *puVar10;
            puVar7[-2] = uVar12;
            puVar7[1] = uVar14;
            *puVar7 = uVar13;
            puVar7 = puVar7 + 4;
          } while (uVar5 != 0);
          if (uVar4 == uVar9) goto LAB_00ab8a7c;
        }
      }
      lVar2 = uStack_48 - uVar6;
      puVar3 = local_50 + uVar6;
      puVar11 = puVar11 + uVar6;
      do {
        lVar2 = lVar2 + -1;
        *puVar3 = *puVar11;
        puVar3 = puVar3 + 1;
        puVar11 = puVar11 + 1;
      } while (lVar2 != 0);
    }
  }
LAB_00ab8a7c:
  puVar11 = (undefined8 *)param_2[3];
  local_40[0] = param_2[4];
  local_40[2] = *puVar11;
  uStack_28 = puVar11[1];
  local_40[1] = 1;
  FUN_009beaa8(0xbff0000000000000,uStack_28,puVar11[2],local_40 + 2,local_40,local_50,1);
  puVar11 = local_50;
  uVar5 = uStack_48;
  if (param_1[1] != uStack_48) {
                    /* try { // try from 00ab8abc to 00ab8acb has its CatchHandler @ 00ab8bbc */
    FUN_00a4fec0(param_1,uStack_48,uStack_48,1);
    uVar5 = param_1[1];
  }
  puVar3 = (undefined8 *)*param_1;
  uVar4 = uVar5;
  if ((long)uVar5 < 0) {
    uVar4 = uVar5 + 1;
  }
  uVar4 = uVar4 & 0xfffffffffffffffe;
  if (1 < (long)uVar5) {
    lVar2 = 0;
    puVar7 = puVar3;
    puVar10 = puVar11;
    do {
      uVar12 = *puVar10;
      lVar2 = lVar2 + 2;
      puVar7[1] = puVar10[1];
      *puVar7 = uVar12;
      puVar7 = puVar7 + 2;
      puVar10 = puVar10 + 2;
    } while (lVar2 < (long)uVar4);
  }
  uVar6 = (long)uVar5 % 2;
  if (uVar6 != 0 && (long)uVar4 <= (long)uVar5) {
    uVar9 = uVar4;
    if (3 < uVar6) {
      if ((puVar11 + uVar5 <= puVar3 + uVar4) || (puVar3 + uVar5 <= puVar11 + uVar4)) {
        uVar8 = uVar6 & 0xfffffffffffffffc;
        uVar9 = uVar4 + uVar8;
        puVar10 = puVar3 + uVar4 + 2;
        puVar7 = puVar11 + uVar4 + 2;
        uVar4 = uVar8;
        do {
          puVar1 = puVar7 + -1;
          uVar12 = puVar7[-2];
          uVar14 = puVar7[1];
          uVar13 = *puVar7;
          uVar4 = uVar4 - 4;
          puVar7 = puVar7 + 4;
          puVar10[-1] = *puVar1;
          puVar10[-2] = uVar12;
          puVar10[1] = uVar14;
          *puVar10 = uVar13;
          puVar10 = puVar10 + 4;
        } while (uVar4 != 0);
        if (uVar6 == uVar8) goto LAB_00ab8b98;
      }
    }
    lVar2 = uVar5 - uVar9;
    puVar3 = puVar3 + uVar9;
    puVar11 = puVar11 + uVar9;
    do {
      lVar2 = lVar2 + -1;
      *puVar3 = *puVar11;
      puVar3 = puVar3 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar2 != 0);
  }
LAB_00ab8b98:
  if (local_50 != (undefined8 *)0x0) {
    free((void *)local_50[-1]);
  }
  return param_1;
}


