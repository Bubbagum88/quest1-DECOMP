// module-cholmod part 7 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018c2a1c  FUN_018c2a1c  [none]
//   018c2ea0  FUN_018c2ea0  [none]
//   018c317c  FUN_018c317c  [none]
//   018c3564  FUN_018c3564  [none]
//   018c3ba4  FUN_018c3ba4  [none]
//   018c3ebc  FUN_018c3ebc  [none]
//   018c3fa4  FUN_018c3fa4  [none]
//   018c4610  FUN_018c4610  [none]
//   018c4920  FUN_018c4920  [none]
//   018c4c30  FUN_018c4c30  [none]
//   018c5120  FUN_018c5120  [none]
//   018c5204  FUN_018c5204  [none]
//   018c523c  FUN_018c523c  [none]
//   018c5280  FUN_018c5280  [none]
//   018c5330  FUN_018c5330  [none]
//   018c5394  FUN_018c5394  [none]
//   018c540c  FUN_018c540c  [none]
//   018c5488  FUN_018c5488  [none]
//   018c5574  FUN_018c5574  [none]
//   018c567c  FUN_018c567c  [none]
//   018c5684  FUN_018c5684  [none]
//   018c56ac  FUN_018c56ac  [none]
//   018c56e4  FUN_018c56e4  [none]
//   018c5710  FUN_018c5710  [none]
//   018c5718  FUN_018c5718  [none]
//   018c5720  FUN_018c5720  [none]
//   018c579c  FUN_018c579c  [none]
//   018c57f4  FUN_018c57f4  [none]
//   018c5804  FUN_018c5804  [none]
//   018c5858  FUN_018c5858  [none]
//   018c5860  FUN_018c5860  [none]
//   018c58e0  FUN_018c58e0  [none]
//   018c58f0  FUN_018c58f0  [none]
//   018c5950  FUN_018c5950  [none]
//   018c598c  FUN_018c598c  [none]
//   018c59cc  FUN_018c59cc  [none]
//   018c5a3c  FUN_018c5a3c  [none]
//   018c5b7c  FUN_018c5b7c  [none]
//   018c5c84  FUN_018c5c84  [none]
//   018c5d7c  FUN_018c5d7c  [none]
//   018c5d98  FUN_018c5d98  [none]
//   018c5dbc  FUN_018c5dbc  [none]
//   018c5dd8  FUN_018c5dd8  [none]
//   018c5f38  FUN_018c5f38  [none]
//   018c61cc  FUN_018c61cc  [none]
//   018c6560  FUN_018c6560  [none]
//   018c65c4  FUN_018c65c4  [none]
//   018c669c  FUN_018c669c  [none]
//   018c6700  FUN_018c6700  [none]
//   018c6844  FUN_018c6844  [none]
//   018c689c  FUN_018c689c  [none]
//   018c6984  FUN_018c6984  [none]
//   018c6a24  FUN_018c6a24  [none]
//   018c6bbc  FUN_018c6bbc  [none]
//   018c719c  FUN_018c719c  [none]
//   018c74d0  FUN_018c74d0  [none]
//   018c77e8  FUN_018c77e8  [none]
//   018c7ab4  FUN_018c7ab4  [none]
//   018c7ec4  FUN_018c7ec4  [none]
//   018c8010  FUN_018c8010  [none]
//   018c84bc  FUN_018c84bc  [none]
//   018c8590  FUN_018c8590  [none]
//   018c8a48  FUN_018c8a48  [none]
//   018c8f14  FUN_018c8f14  [none]
//   018c9ab8  FUN_018c9ab8  [none]
//   018c9acc  FUN_018c9acc  [none]
//   018ca328  FUN_018ca328  [none]
//   018cade8  FUN_018cade8  [none]
//   018caf68  FUN_018caf68  [none]
//   018cb278  FUN_018cb278  [none]
//   018cb878  FUN_018cb878  [none]

// ==== 018c2a1c  FUN_018c2a1c  size=1156

void FUN_018c2a1c(long param_1,long *param_2,long param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar4 = *param_2;
  if (4999 < lVar4) {
    FUN_018cf414(param_1);
    uVar5 = 100;
    lVar4 = 100;
    if (0xbd5 < *param_2) {
      lVar4 = *param_2 / 0x1e;
    }
    *(long *)(param_1 + 0x18) = lVar4;
    plVar3 = (long *)FUN_018c3ba4(param_1,param_2,4);
    uVar1 = FUN_018cf424(param_1,*plVar3);
    lVar6 = *plVar3;
    lVar9 = (long)((double)param_3 * 0.7);
    lVar4 = lVar9;
    if (lVar9 < 0) {
      lVar4 = lVar9 + 1;
    }
    lVar4 = lVar4 >> 1;
    lVar8 = lVar6 + 7;
    if (-1 < lVar6) {
      lVar8 = lVar6;
    }
    *(long *)(param_1 + 0x18) = lVar8 >> 3;
    if (lVar6 < 0x328) {
      if (lVar6 < 0x140) {
        uVar5 = 0x28;
        goto LAB_018c2b18;
      }
    }
    else {
LAB_018c2b18:
      *(undefined8 *)(param_1 + 0x18) = uVar5;
    }
    plVar2 = (long *)FUN_018c2ea0(param_1,plVar3);
    lVar6 = lVar9;
    if (*plVar2 <= *(long *)(param_1 + 0x18)) {
      lVar6 = lVar4;
    }
    if (lVar6 < 2) {
      lVar6 = 1;
    }
    FUN_018c7ec4(param_1,plVar2,lVar6);
    FUN_018ced54(param_1,plVar3,plVar2);
    lVar6 = plVar3[0xf];
    FUN_018c57f4(*plVar3,plVar3[0x11],uVar1);
    if (lVar6 != 0) {
      FUN_018c6844(plVar3);
      lVar7 = *plVar3;
      lVar8 = lVar7 + 7;
      if (-1 < lVar7) {
        lVar8 = lVar7;
      }
      *(long *)(param_1 + 0x18) = lVar8 >> 3;
      if (lVar7 < 0x328) {
        if (lVar7 < 0x140) {
          uVar5 = 0x28;
          goto LAB_018c2c08;
        }
      }
      else {
        uVar5 = 100;
LAB_018c2c08:
        *(undefined8 *)(param_1 + 0x18) = uVar5;
      }
      plVar2 = (long *)FUN_018c2ea0(param_1,plVar3);
      lVar8 = lVar9;
      if (*plVar2 <= *(long *)(param_1 + 0x18)) {
        lVar8 = lVar4;
      }
      if (lVar8 < 2) {
        lVar8 = 1;
      }
      FUN_018c7ec4(param_1,plVar2,lVar8);
      FUN_018ced54(param_1,plVar3,plVar2);
      lVar8 = plVar3[0xf];
      if ((lVar6 <= lVar8) || (FUN_018c57f4(*plVar3,plVar3[0x11],uVar1), lVar6 = lVar8, lVar8 != 0))
      {
        FUN_018c6844(plVar3);
        lVar7 = *plVar3;
        lVar8 = lVar7 + 7;
        if (-1 < lVar7) {
          lVar8 = lVar7;
        }
        *(long *)(param_1 + 0x18) = lVar8 >> 3;
        if (lVar7 < 0x328) {
          if (lVar7 < 0x140) {
            uVar5 = 0x28;
            goto LAB_018c2cb0;
          }
        }
        else {
          uVar5 = 100;
LAB_018c2cb0:
          *(undefined8 *)(param_1 + 0x18) = uVar5;
        }
        plVar2 = (long *)FUN_018c2ea0(param_1,plVar3);
        lVar8 = lVar9;
        if (*plVar2 <= *(long *)(param_1 + 0x18)) {
          lVar8 = lVar4;
        }
        if (lVar8 < 2) {
          lVar8 = 1;
        }
        FUN_018c7ec4(param_1,plVar2,lVar8);
        FUN_018ced54(param_1,plVar3,plVar2);
        lVar8 = plVar3[0xf];
        if (lVar8 < lVar6) {
          FUN_018c57f4(*plVar3,plVar3[0x11],uVar1);
          lVar6 = lVar8;
        }
        if (lVar6 != 0) {
          FUN_018c6844(plVar3);
          lVar7 = *plVar3;
          lVar8 = lVar7 + 7;
          if (-1 < lVar7) {
            lVar8 = lVar7;
          }
          *(long *)(param_1 + 0x18) = lVar8 >> 3;
          if (lVar7 < 0x328) {
            if (lVar7 < 0x140) {
              uVar5 = 0x28;
              goto LAB_018c2d58;
            }
          }
          else {
            uVar5 = 100;
LAB_018c2d58:
            *(undefined8 *)(param_1 + 0x18) = uVar5;
          }
          plVar2 = (long *)FUN_018c2ea0(param_1,plVar3);
          lVar8 = lVar9;
          if (*plVar2 <= *(long *)(param_1 + 0x18)) {
            lVar8 = lVar4;
          }
          if (lVar8 < 2) {
            lVar8 = 1;
          }
          FUN_018c7ec4(param_1,plVar2,lVar8);
          FUN_018ced54(param_1,plVar3,plVar2);
          lVar8 = plVar3[0xf];
          if ((lVar6 <= lVar8) ||
             (FUN_018c57f4(*plVar3,plVar3[0x11],uVar1), lVar6 = lVar8, lVar8 != 0)) {
            FUN_018c6844(plVar3);
            lVar7 = *plVar3;
            lVar8 = lVar7 + 7;
            if (-1 < lVar7) {
              lVar8 = lVar7;
            }
            *(long *)(param_1 + 0x18) = lVar8 >> 3;
            if (lVar7 < 0x328) {
              if (lVar7 < 0x140) {
                uVar5 = 0x28;
                goto LAB_018c2e00;
              }
            }
            else {
              uVar5 = 100;
LAB_018c2e00:
              *(undefined8 *)(param_1 + 0x18) = uVar5;
            }
            plVar2 = (long *)FUN_018c2ea0(param_1,plVar3);
            if (*plVar2 <= *(long *)(param_1 + 0x18)) {
              lVar9 = lVar4;
            }
            if (lVar9 < 2) {
              lVar9 = 1;
            }
            FUN_018c7ec4(param_1,plVar2,lVar9);
            FUN_018ced54(param_1,plVar3,plVar2);
            if (plVar3[0xf] < lVar6) {
              lVar6 = plVar3[0xf];
            }
          }
        }
      }
    }
    if (lVar6 != plVar3[0xf]) {
      FUN_018c57f4(*plVar3,uVar1,plVar3[0x11]);
    }
    FUN_018cf41c(param_1);
    goto LAB_018c2e7c;
  }
  lVar9 = lVar4 + 7;
  if (-1 < lVar4) {
    lVar9 = lVar4;
  }
  *(long *)(param_1 + 0x18) = lVar9 >> 3;
  if (lVar4 < 0x328) {
    if (lVar4 < 0x140) {
      uVar5 = 0x28;
      goto LAB_018c2bb4;
    }
  }
  else {
    uVar5 = 100;
LAB_018c2bb4:
    *(undefined8 *)(param_1 + 0x18) = uVar5;
  }
  plVar3 = (long *)FUN_018c2ea0(param_1,param_2);
  lVar4 = param_3;
  if (param_3 < 0) {
    lVar4 = param_3 + 1;
  }
  if (*plVar3 <= *(long *)(param_1 + 0x18)) {
    param_3 = lVar4 >> 1;
  }
  if (param_3 < 2) {
    param_3 = 1;
  }
  FUN_018c7ec4(param_1,plVar3,param_3);
LAB_018c2e7c:
  FUN_018ced54(param_1,param_2,plVar3);
  return;
}


// ==== 018c2ea0  FUN_018c2ea0  size=732

long * FUN_018c2ea0(long param_1,long *param_2)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  double dVar8;
  
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar8 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0xe0) = *(double *)(param_1 + 0xe0) - dVar8;
  }
  if (1 < param_2[1]) {
    lVar6 = 1;
    do {
      if (*(long *)param_2[7] != ((long *)param_2[7])[lVar6]) {
        bVar1 = false;
        lVar6 = param_2[2];
        goto joined_r0x018c2f24;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < param_2[1]);
  }
  bVar1 = true;
  lVar6 = param_2[2];
joined_r0x018c2f24:
  if (0 < lVar6) {
    lVar6 = 0;
    do {
      lVar7 = lVar6 * 8;
      lVar6 = lVar6 + 1;
      *(long *)(*(long *)(param_1 + 0x80) + lVar7) =
           (long)(((double)*(long *)(param_2[8] + lVar7) * 1.5) / (double)*(long *)(param_1 + 0x18))
      ;
    } while (lVar6 < param_2[2]);
  }
  do {
    if ((*(byte *)(param_1 + 8) >> 2 & 1) == 0) {
      if (param_2[0xe] == 0) goto LAB_018c3044;
LAB_018c2f98:
      iVar5 = *(int *)(param_1 + 0xc);
      if (iVar5 == 1) goto LAB_018c3064;
LAB_018c2fa4:
      if (iVar5 == 0) {
LAB_018c3068:
        uVar3 = FUN_018c317c(param_1,param_2);
      }
      else {
        uVar3 = FUN_018ec2bc(0xf,"Unknown ctype: %d\n");
      }
    }
    else {
      lVar6 = *param_2;
      lVar7 = param_2[1];
      uVar4 = FUN_018c5684(lVar7,param_2[7],1);
      printf("%10ld %10ld %10ld [%ld] [",lVar6,lVar7,uVar4,*(undefined8 *)(param_1 + 0x18));
      if (0 < param_2[2]) {
        lVar6 = 0;
        do {
          printf(" %8ld:%8ld",*(undefined8 *)(*(long *)(param_1 + 0x80) + lVar6 * 8),
                 *(undefined8 *)(param_2[8] + lVar6 * 8));
          lVar6 = lVar6 + 1;
        } while (lVar6 < param_2[2]);
      }
      puts(" ]");
      if (param_2[0xe] != 0) goto LAB_018c2f98;
LAB_018c3044:
      lVar6 = FUN_018c5710(*param_2,"CoarsenGraph: graph->cmap");
      param_2[0xe] = lVar6;
      iVar5 = *(int *)(param_1 + 0xc);
      if (iVar5 != 1) goto LAB_018c2fa4;
LAB_018c3064:
      if ((bVar1) || (param_2[1] == 0)) goto LAB_018c3068;
      uVar3 = FUN_018c3564(param_1,param_2);
    }
    param_2 = (long *)param_2[0x1b];
    lVar6 = *param_2;
    if ((lVar6 <= *(long *)(param_1 + 0x18)) ||
       ((double)*(long *)param_2[0x1c] * 0.85 <= (double)lVar6)) break;
    lVar7 = lVar6;
    if (lVar6 < 0) {
      lVar7 = lVar6 + 1;
    }
    bVar1 = false;
  } while (lVar7 >> 1 < param_2[1]);
  uVar2 = *(uint *)(param_1 + 8);
  if ((uVar2 >> 2 & 1) != 0) {
    lVar7 = param_2[1];
    uVar4 = FUN_018c5684(lVar7,param_2[7],1);
    printf("%10ld %10ld %10ld [%ld] [",lVar6,lVar7,uVar4,*(undefined8 *)(param_1 + 0x18));
    if (0 < param_2[2]) {
      lVar6 = 0;
      do {
        printf(" %8ld:%8ld",*(undefined8 *)(*(long *)(param_1 + 0x80) + lVar6 * 8),
               *(undefined8 *)(param_2[8] + lVar6 * 8));
        lVar6 = lVar6 + 1;
      } while (lVar6 < param_2[2]);
    }
    uVar2 = puts(" ]");
    uVar3 = (ulong)uVar2;
    uVar2 = *(uint *)(param_1 + 8);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    dVar8 = (double)FUN_018ed0c8(uVar3);
    *(double *)(param_1 + 0xe0) = dVar8 + *(double *)(param_1 + 0xe0);
  }
  return param_2;
}


// ==== 018c317c  FUN_018c317c  size=1000

long FUN_018c317c(long param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  double dVar20;
  ulong local_98;
  long local_90;
  
  FUN_018cf414();
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar20 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0xd0) = *(double *)(param_1 + 0xd0) - dVar20;
  }
  lVar9 = param_2[2];
  lVar15 = param_2[3];
  lVar5 = param_2[6];
  lVar14 = *param_2;
  lVar11 = param_2[4];
  lVar19 = param_2[0xe];
  plVar6 = *(long **)(param_1 + 0x80);
  uVar2 = FUN_018cf424(param_1,lVar14);
  lVar3 = FUN_018c579c(lVar14,0xffffffffffffffff,uVar2);
  lVar4 = FUN_018cf424(param_1,lVar14);
  lVar17 = lVar14 + 7;
  if (-1 < lVar14) {
    lVar17 = lVar14;
  }
  FUN_018c5dd8(lVar14,lVar4,lVar17 >> 3,1);
  if (lVar14 < 1) {
    local_98 = 0;
    local_90 = 0;
  }
  else {
    lVar17 = 0;
    lVar12 = 0;
    local_98 = 0;
    local_90 = 0;
    do {
      lVar16 = *(long *)(lVar4 + lVar17 * 8);
      if (*(long *)(lVar3 + lVar16 * 8) == -1) {
        lVar18 = lVar16;
        if (lVar9 == 1) {
          if (*(long *)(lVar11 + lVar16 * 8) < *plVar6) {
            plVar10 = (long *)(lVar15 + lVar16 * 8);
            lVar18 = *plVar10;
            lVar7 = plVar10[1];
            if (lVar18 == lVar7) {
LAB_018c334c:
              if (lVar12 <= lVar17) {
                lVar12 = lVar17;
              }
              do {
                lVar12 = lVar12 + 1;
                lVar18 = lVar16;
                if (lVar14 <= lVar12) break;
                lVar18 = *(long *)(lVar4 + lVar12 * 8);
              } while (*(long *)(lVar3 + lVar18 * 8) != -1);
            }
            else {
              if (lVar18 < lVar7) {
                lVar7 = lVar7 - lVar18;
                plVar10 = (long *)(lVar5 + lVar18 * 8);
                do {
                  lVar18 = *plVar10;
                  if ((*(long *)(lVar3 + lVar18 * 8) == -1) &&
                     (*(long *)(lVar11 + lVar18 * 8) + *(long *)(lVar11 + lVar16 * 8) <= *plVar6)) {
                    if (lVar18 != lVar16) goto joined_r0x018c346c;
                    break;
                  }
                  lVar7 = lVar7 + -1;
                  plVar10 = plVar10 + 1;
                } while (lVar7 != 0);
              }
              lVar18 = lVar16;
              if (*(long *)(lVar11 + lVar16 * 8) * 3 < *plVar6) {
LAB_018c3254:
                local_98 = local_98 + 1;
                goto LAB_018c325c;
              }
            }
          }
        }
        else {
          lVar7 = lVar16 * lVar9;
          iVar1 = FUN_018c5204(lVar9,lVar11 + lVar7 * 8,plVar6);
          if (iVar1 != 0) {
            lVar13 = *(long *)(lVar15 + lVar16 * 8);
            lVar8 = *(long *)(lVar15 + (lVar16 + 1) * 8);
            if (lVar13 == lVar8) goto LAB_018c334c;
            if (lVar13 < lVar8) {
              do {
                lVar18 = *(long *)(lVar5 + lVar13 * 8);
                if (*(long *)(lVar3 + lVar18 * 8) == -1) {
                  iVar1 = FUN_018c523c(lVar9,1,lVar11 + lVar7 * 8,lVar11 + lVar18 * lVar9 * 8,plVar6
                                      );
                  if (iVar1 != 0) {
                    if (lVar18 != lVar16) goto joined_r0x018c346c;
                    break;
                  }
                  lVar8 = *(long *)(lVar15 + (lVar16 + 1) * 8);
                }
                lVar13 = lVar13 + 1;
              } while (lVar13 < lVar8);
            }
            lVar18 = lVar11 + lVar7 * 8;
            iVar1 = FUN_018c523c(lVar9,2,lVar18,lVar18,plVar6);
            lVar18 = lVar16;
            if (iVar1 != 0) goto LAB_018c3254;
          }
        }
joined_r0x018c346c:
        if (lVar18 != -1) {
          *(long *)(lVar19 + lVar18 * 8) = local_90;
          *(long *)(lVar19 + lVar16 * 8) = local_90;
          local_90 = local_90 + 1;
          *(long *)(lVar3 + lVar16 * 8) = lVar18;
          *(long *)(lVar3 + lVar18 * 8) = lVar16;
        }
      }
LAB_018c325c:
      lVar17 = lVar17 + 1;
    } while (lVar17 != lVar14);
  }
  if ((*(long *)(param_1 + 0x28) == 0) && ((double)lVar14 * DAT_00418a30 < (double)local_98)) {
    FUN_018c3ebc(param_1,param_2,lVar4,lVar3,local_90,local_98);
  }
  if (lVar14 < 1) {
    lVar17 = 0;
  }
  else {
    lVar9 = 0;
    lVar15 = 0;
    do {
      lVar4 = *(long *)(lVar3 + lVar9 * 8);
      if (lVar4 == -1) {
        *(long *)(lVar3 + lVar9 * 8) = lVar9;
LAB_018c34d4:
        lVar17 = lVar15 + 1;
        *(long *)(lVar19 + lVar9 * 8) = lVar15;
      }
      else {
        lVar17 = lVar15;
        if (lVar9 <= lVar4) {
          *(long *)(lVar19 + lVar4 * 8) = lVar15;
          goto LAB_018c34d4;
        }
      }
      lVar9 = lVar9 + 1;
      lVar15 = lVar17;
    } while (lVar14 != lVar9);
  }
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar20 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0xd0) = dVar20 + *(double *)(param_1 + 0xd0);
  }
  FUN_018c3fa4(param_1,param_2,lVar17,lVar3);
  FUN_018cf41c(param_1);
  return lVar17;
}


// ==== 018c3564  FUN_018c3564  size=1600

long FUN_018c3564(long param_1,ulong *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  long *plVar12;
  long lVar13;
  int iVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long *plVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  long *plVar29;
  long *plVar30;
  undefined8 *puVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  double dVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  ulong local_b8;
  long local_98;
  
  FUN_018cf414();
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar39 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0xd0) = *(double *)(param_1 + 0xd0) - dVar39;
  }
  uVar20 = param_2[6];
  uVar35 = *param_2;
  uVar28 = param_2[4];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar21 = param_2[7];
  uVar22 = param_2[0xe];
  plVar23 = *(long **)(param_1 + 0x80);
  uVar15 = FUN_018cf424(param_1,uVar35);
  lVar16 = FUN_018c579c(uVar35,0xffffffffffffffff,uVar15);
  lVar17 = FUN_018cf424(param_1,uVar35);
  uVar15 = FUN_018cf424(param_1,uVar35);
  uVar18 = FUN_018cf424(param_1,uVar35);
  uVar24 = uVar35 + 7;
  if (-1 < (long)uVar35) {
    uVar24 = uVar35;
  }
  FUN_018c5dd8(uVar35,uVar15,(long)uVar24 >> 3,1);
  lVar19 = 0;
  if (uVar35 != 0) {
    lVar19 = *(long *)(uVar5 + uVar35 * 8) / (long)uVar35;
  }
  lVar19 = (long)((double)lVar19 * 0.7);
  if ((long)uVar35 < 1) {
    FUN_018c5574(param_1,uVar35,lVar19,uVar18,uVar15,lVar17);
  }
  else {
    if ((uVar35 < 4) || ((uVar18 < uVar35 * 8 + uVar5 + 8 && (uVar5 < uVar18 + uVar35 * 8)))) {
      uVar24 = 0;
LAB_018c36a0:
      lVar25 = uVar35 - uVar24;
      plVar29 = (long *)(uVar18 + uVar24 * 8);
      plVar30 = (long *)(uVar24 * 8 + uVar5);
      do {
        lVar32 = plVar30[1] - *plVar30;
        lVar36 = lVar19;
        if (lVar32 <= lVar19) {
          lVar36 = lVar32;
        }
        lVar25 = lVar25 + -1;
        *plVar29 = lVar36;
        plVar29 = plVar29 + 1;
        plVar30 = plVar30 + 1;
      } while (lVar25 != 0);
    }
    else {
      uVar24 = uVar35 & 0xfffffffffffffffc;
      plVar30 = (long *)(uVar5 + 0x10);
      puVar31 = (undefined8 *)(uVar18 + 0x10);
      uVar33 = uVar24;
      do {
        plVar29 = plVar30 + -1;
        lVar25 = *plVar30;
        plVar1 = plVar30 + 1;
        plVar12 = plVar30 + 2;
        plVar2 = plVar30 + -2;
        plVar6 = plVar30 + -1;
        plVar7 = plVar30 + 1;
        lVar36 = *plVar30;
        plVar30 = plVar30 + 4;
        uVar33 = uVar33 - 4;
        auVar40._0_8_ = *plVar29 - *plVar2;
        auVar40._8_8_ = lVar25 - *plVar6;
        auVar41._0_8_ = *plVar1 - lVar36;
        auVar41._8_8_ = *plVar12 - *plVar7;
        auVar8._8_8_ = lVar19;
        auVar8._0_8_ = lVar19;
        auVar10._8_8_ = -(ulong)(lVar19 < auVar40._8_8_);
        auVar10._0_8_ = -(ulong)(lVar19 < auVar40._0_8_);
        auVar40 = auVar40 ^ (auVar40 ^ auVar8) & auVar10;
        auVar9._8_8_ = lVar19;
        auVar9._0_8_ = lVar19;
        auVar11._8_8_ = -(ulong)(lVar19 < auVar41._8_8_);
        auVar11._0_8_ = -(ulong)(lVar19 < auVar41._0_8_);
        auVar41 = auVar41 ^ (auVar41 ^ auVar9) & auVar11;
        puVar31[-1] = auVar40._8_8_;
        puVar31[-2] = auVar40._0_8_;
        puVar31[1] = auVar41._8_8_;
        *puVar31 = auVar41._0_8_;
        puVar31 = puVar31 + 4;
      } while (uVar33 != 0);
      if (uVar35 != uVar24) goto LAB_018c36a0;
    }
    FUN_018c5574(param_1,uVar35,lVar19,uVar18,uVar15,lVar17);
    if (0 < (long)uVar35) {
      uVar24 = 0;
      lVar19 = 0;
      uVar18 = 0;
      local_b8 = 0;
      do {
        lVar25 = *(long *)(lVar17 + uVar24 * 8);
        if (*(long *)(lVar16 + lVar25 * 8) == -1) {
          lVar36 = lVar25;
          if (uVar4 == 1) {
            if (*(long *)(uVar28 + lVar25 * 8) < *plVar23) {
              plVar30 = (long *)(uVar5 + lVar25 * 8);
              lVar32 = *plVar30;
              lVar26 = plVar30[1];
              if (lVar32 == lVar26) {
LAB_018c393c:
                if ((long)uVar18 <= (long)uVar24) {
                  uVar18 = uVar24;
                }
                do {
                  uVar18 = uVar18 + 1;
                  lVar36 = lVar25;
                  if ((long)uVar35 <= (long)uVar18) break;
                  lVar36 = *(long *)(lVar17 + uVar18 * 8);
                } while (*(long *)(lVar16 + lVar36 * 8) != -1);
              }
              else {
                if (lVar32 < lVar26) {
                  lVar26 = lVar26 - lVar32;
                  plVar30 = (long *)(uVar21 + lVar32 * 8);
                  plVar29 = (long *)(uVar20 + lVar32 * 8);
                  lVar32 = -1;
                  do {
                    lVar34 = *plVar29;
                    if (((*(long *)(lVar16 + lVar34 * 8) == -1) && (lVar32 < *plVar30)) &&
                       (*(long *)(uVar28 + lVar34 * 8) + *(long *)(uVar28 + lVar25 * 8) <= *plVar23)
                       ) {
                      lVar32 = *plVar30;
                      lVar36 = lVar34;
                    }
                    lVar26 = lVar26 + -1;
                    plVar30 = plVar30 + 1;
                    plVar29 = plVar29 + 1;
                  } while (lVar26 != 0);
                  if (lVar36 != lVar25) goto joined_r0x018c3b04;
                }
                lVar36 = lVar25;
                if (*(long *)(uVar28 + lVar25 * 8) * 3 < *plVar23) goto LAB_018c3838;
              }
            }
          }
          else {
            lVar32 = lVar25 * uVar4;
            iVar14 = FUN_018c5204(uVar4,uVar28 + lVar32 * 8,plVar23);
            if (iVar14 != 0) {
              lVar26 = *(long *)(uVar5 + lVar25 * 8);
              lVar36 = *(long *)(uVar5 + (lVar25 + 1) * 8);
              if (lVar26 == lVar36) goto LAB_018c393c;
              if (lVar26 < lVar36) {
                lVar34 = uVar28 + lVar32 * 8;
                local_98 = -1;
                lVar37 = lVar25;
                do {
                  lVar38 = *(long *)(uVar20 + lVar26 * 8);
                  lVar36 = lVar37;
                  lVar13 = local_98;
                  if (*(long *)(lVar16 + lVar38 * 8) == -1) {
                    lVar3 = uVar28 + lVar38 * uVar4 * 8;
                    iVar14 = FUN_018c523c(uVar4,1,lVar34,lVar3,plVar23);
                    if (iVar14 != 0) {
                      lVar27 = *(long *)(uVar21 + lVar26 * 8);
                      lVar36 = lVar38;
                      lVar13 = lVar27;
                      if (((lVar27 <= local_98) &&
                          (lVar36 = lVar37, lVar13 = local_98, local_98 == lVar27)) &&
                         (iVar14 = FUN_018c5280(uVar4,param_2[9],lVar34,uVar28 + lVar37 * uVar4 * 8,
                                                lVar3), iVar14 != 0)) {
                        lVar36 = lVar38;
                        lVar13 = *(long *)(uVar21 + lVar26 * 8);
                      }
                    }
                  }
                  local_98 = lVar13;
                  lVar26 = lVar26 + 1;
                  lVar37 = lVar36;
                } while (lVar26 < *(long *)(uVar5 + (lVar25 + 1) * 8));
                if (lVar36 != lVar25) goto joined_r0x018c3b04;
              }
              lVar36 = uVar28 + lVar32 * 8;
              iVar14 = FUN_018c523c(uVar4,2,lVar36,lVar36,plVar23);
              lVar36 = lVar25;
              if (iVar14 != 0) {
LAB_018c3838:
                local_b8 = local_b8 + 1;
                goto LAB_018c3840;
              }
            }
          }
joined_r0x018c3b04:
          if (lVar36 != -1) {
            *(long *)(uVar22 + lVar36 * 8) = lVar19;
            *(long *)(uVar22 + lVar25 * 8) = lVar19;
            lVar19 = lVar19 + 1;
            *(long *)(lVar16 + lVar25 * 8) = lVar36;
            *(long *)(lVar16 + lVar36 * 8) = lVar25;
          }
        }
LAB_018c3840:
        uVar24 = uVar24 + 1;
      } while (uVar24 != uVar35);
      goto LAB_018c373c;
    }
  }
  lVar19 = 0;
  local_b8 = 0;
LAB_018c373c:
  if ((*(long *)(param_1 + 0x28) == 0) && ((double)(long)uVar35 * DAT_00418a30 < (double)local_b8))
  {
    FUN_018c3ebc(param_1,param_2,lVar17,lVar16,lVar19,local_b8);
  }
  if ((long)uVar35 < 1) {
    lVar17 = 0;
  }
  else {
    uVar24 = 0;
    lVar19 = 0;
    do {
      lVar25 = *(long *)(lVar16 + uVar24 * 8);
      if (lVar25 == -1) {
        *(ulong *)(lVar16 + uVar24 * 8) = uVar24;
LAB_018c37a0:
        lVar17 = lVar19 + 1;
        *(long *)(uVar22 + uVar24 * 8) = lVar19;
      }
      else {
        lVar17 = lVar19;
        if ((long)uVar24 <= lVar25) {
          *(long *)(uVar22 + lVar25 * 8) = lVar19;
          goto LAB_018c37a0;
        }
      }
      uVar24 = uVar24 + 1;
      lVar19 = lVar17;
    } while (uVar35 != uVar24);
  }
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar39 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0xd0) = dVar39 + *(double *)(param_1 + 0xd0);
  }
  FUN_018c3fa4(param_1,param_2,lVar17,lVar16);
  FUN_018cf41c(param_1);
  return lVar17;
}


// ==== 018c3ba4  FUN_018c3ba4  size=792

long * FUN_018c3ba4(ulong param_1,long *param_2,long param_3)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  double extraout_d0;
  double dVar9;
  
  uVar4 = param_1;
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    uVar4 = FUN_018ed0c8();
    *(double *)(param_1 + 0xe0) = *(double *)(param_1 + 0xe0) - extraout_d0;
  }
  if (1 < param_2[1]) {
    lVar8 = 1;
    do {
      if (*(long *)param_2[7] != ((long *)param_2[7])[lVar8]) {
        bVar2 = false;
        lVar8 = param_2[2];
        goto joined_r0x018c3c38;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < param_2[1]);
  }
  bVar2 = true;
  lVar8 = param_2[2];
joined_r0x018c3c38:
  if (0 < lVar8) {
    lVar8 = 0;
    do {
      lVar7 = lVar8 * 8;
      lVar8 = lVar8 + 1;
      *(long *)(*(long *)(param_1 + 0x80) + lVar7) =
           (long)(((double)*(long *)(param_2[8] + lVar7) * 1.5) / (double)*(long *)(param_1 + 0x18))
      ;
    } while (lVar8 < param_2[2]);
  }
  if (0 < param_3) {
    lVar8 = 0;
    do {
      if ((*(byte *)(param_1 + 8) >> 2 & 1) == 0) {
        if (param_2[0xe] == 0) goto LAB_018c3d58;
LAB_018c3cbc:
        iVar6 = *(int *)(param_1 + 0xc);
        if (iVar6 == 1) goto LAB_018c3d78;
LAB_018c3cc8:
        if (iVar6 == 0) {
LAB_018c3d7c:
          uVar4 = FUN_018c317c(param_1,param_2);
        }
        else {
          uVar4 = FUN_018ec2bc(0xf,"Unknown ctype: %d\n");
        }
      }
      else {
        lVar7 = *param_2;
        lVar1 = param_2[1];
        uVar5 = FUN_018c5684(lVar1,param_2[7],1);
        printf("%10ld %10ld %10ld [%ld] [",lVar7,lVar1,uVar5,*(undefined8 *)(param_1 + 0x18));
        if (0 < param_2[2]) {
          lVar7 = 0;
          do {
            printf(" %8ld:%8ld",*(undefined8 *)(*(long *)(param_1 + 0x80) + lVar7 * 8),
                   *(undefined8 *)(param_2[8] + lVar7 * 8));
            lVar7 = lVar7 + 1;
          } while (lVar7 < param_2[2]);
        }
        puts(" ]");
        if (param_2[0xe] != 0) goto LAB_018c3cbc;
LAB_018c3d58:
        lVar7 = FUN_018c5710(*param_2,"CoarsenGraph: graph->cmap");
        param_2[0xe] = lVar7;
        iVar6 = *(int *)(param_1 + 0xc);
        if (iVar6 != 1) goto LAB_018c3cc8;
LAB_018c3d78:
        if ((bVar2) || (param_2[1] == 0)) goto LAB_018c3d7c;
        uVar4 = FUN_018c3564(param_1,param_2);
      }
      param_2 = (long *)param_2[0x1b];
      lVar7 = *param_2;
      if ((lVar7 < *(long *)(param_1 + 0x18)) ||
         ((double)*(long *)param_2[0x1c] * 0.85 < (double)lVar7)) break;
      if (lVar7 < 0) {
        lVar7 = lVar7 + 1;
      }
      if (param_2[1] < lVar7 >> 1) break;
      lVar8 = lVar8 + 1;
      bVar2 = false;
    } while (lVar8 < param_3);
  }
  uVar3 = *(uint *)(param_1 + 8);
  if ((uVar3 >> 2 & 1) != 0) {
    lVar8 = *param_2;
    lVar7 = param_2[1];
    uVar5 = FUN_018c5684(lVar7,param_2[7],1);
    printf("%10ld %10ld %10ld [%ld] [",lVar8,lVar7,uVar5,*(undefined8 *)(param_1 + 0x18));
    if (0 < param_2[2]) {
      lVar8 = 0;
      do {
        printf(" %8ld:%8ld",*(undefined8 *)(*(long *)(param_1 + 0x80) + lVar8 * 8),
               *(undefined8 *)(param_2[8] + lVar8 * 8));
        lVar8 = lVar8 + 1;
      } while (lVar8 < param_2[2]);
    }
    uVar3 = puts(" ]");
    uVar4 = (ulong)uVar3;
    uVar3 = *(uint *)(param_1 + 8);
  }
  if ((uVar3 >> 1 & 1) != 0) {
    dVar9 = (double)FUN_018ed0c8(uVar4);
    *(double *)(param_1 + 0xe0) = dVar9 + *(double *)(param_1 + 0xe0);
  }
  return param_2;
}


// ==== 018c3ebc  FUN_018c3ebc  size=232

undefined8
FUN_018c3ebc(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  undefined8 local_28;
  
  local_28 = param_6;
  uVar1 = FUN_018c4610();
  uVar1 = FUN_018c4920(param_1,param_2,param_3,param_4,uVar1,&local_28,0x40);
  dVar3 = (double)*param_2;
  dVar2 = (double)NEON_ucvtf(local_28);
  if (dVar3 * DAT_00418008 < dVar2) {
    uVar1 = FUN_018c4610(param_1,param_2,param_3,param_4,uVar1,&local_28,3);
    dVar2 = (double)NEON_ucvtf(local_28);
    dVar3 = (double)*param_2;
  }
  if (dVar3 * DAT_00417fa0 < dVar2) {
    uVar1 = FUN_018c4610(param_1,param_2,param_3,param_4,uVar1,&local_28);
  }
  return uVar1;
}


// ==== 018c3fa4  FUN_018c3fa4  size=1644

void FUN_018c3fa4(long param_1,ulong *param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  ulong *puVar30;
  double dVar31;
  
  iVar5 = *(int *)(param_1 + 4);
  if (0xffd < param_3) {
    uVar25 = *param_2;
    lVar29 = 0;
    if (uVar25 != 0) {
      lVar29 = (long)param_2[1] / (long)uVar25;
    }
    if (lVar29 < 0x67) {
      plVar22 = (long *)param_2[3];
      uVar12 = uVar25 & ((long)uVar25 >> 0x3f ^ 0xffffffffffffffffU);
      plVar6 = plVar22;
      do {
        plVar17 = plVar6 + 1;
        if (uVar12 == 0) {
          FUN_018cf414(param_1);
          if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
            dVar31 = (double)FUN_018ed0c8();
            *(double *)(param_1 + 0xd8) = *(double *)(param_1 + 0xd8) - dVar31;
          }
          uVar13 = param_2[2];
          uVar23 = param_2[7];
          uVar24 = param_2[0xe];
          uVar14 = param_2[4];
          uVar12 = param_2[5];
          uVar3 = param_2[6];
          puVar7 = (undefined8 *)FUN_018c5120(param_2,param_3,iVar5 == 1);
          puVar1 = (undefined8 *)puVar7[3];
          lVar4 = puVar7[4];
          lVar29 = puVar7[7];
          lVar2 = puVar7[5];
          puVar30 = (ulong *)puVar7[6];
          lVar9 = 0x800;
          if (param_3 < 0x7ff) {
            lVar9 = param_3 + 1;
          }
          uVar8 = FUN_018cf424(param_1,0x800);
          lVar9 = FUN_018c579c(lVar9,0xffffffffffffffff,uVar8);
          *puVar1 = 0;
          if ((long)uVar25 < 1) {
            lVar10 = 0;
            goto LAB_018c4500;
          }
          uVar11 = 0;
          lVar10 = 0;
          uVar26 = 0;
          goto LAB_018c413c;
        }
        lVar29 = *plVar6;
        uVar12 = uVar12 - 1;
        plVar6 = plVar17;
      } while (*plVar17 - lVar29 < 0x100);
    }
  }
  FUN_018c4c30(param_1,param_2,param_3);
  return;
LAB_018c413c:
  uVar27 = *(ulong *)(param_4 + uVar26 * 8);
  if ((long)uVar26 <= (long)uVar27) {
    if (uVar13 == 1) {
      *(undefined8 *)(lVar4 + uVar11 * 8) = *(undefined8 *)(uVar14 + uVar26 * 8);
    }
    else {
      FUN_018c57f4(uVar13,uVar14 + uVar26 * uVar13 * 8,lVar4 + uVar11 * uVar13 * 8);
    }
    if (iVar5 == 1) {
      *(undefined8 *)(lVar2 + uVar11 * 8) = *(undefined8 *)(uVar12 + uVar26 * 8);
    }
    lVar15 = plVar22[uVar26];
    lVar18 = plVar22[uVar26 + 1];
    if (lVar15 < lVar18) {
      lVar28 = 0;
      do {
        uVar19 = *(ulong *)(uVar24 + *(long *)(uVar3 + lVar15 * 8) * 8);
        lVar21 = *(long *)(lVar9 + (uVar19 & 0x7ff) * 8);
        if (lVar21 == -1) {
          puVar30[lVar28] = uVar19;
          *(undefined8 *)(lVar29 + lVar28 * 8) = *(undefined8 *)(uVar23 + lVar15 * 8);
          lVar21 = lVar28 + 1;
          *(long *)(lVar9 + (uVar19 & 0x7ff) * 8) = lVar28;
        }
        else {
          if (puVar30[lVar21] == uVar19) {
            lVar21 = lVar21 * 8;
            lVar20 = *(long *)(lVar29 + lVar21) + *(long *)(uVar23 + lVar15 * 8);
          }
          else {
            lVar21 = lVar28;
            if (lVar28 < 1) {
              if (lVar28 != 0) goto LAB_018c41f4;
            }
            else {
              lVar20 = 0;
              do {
                if (puVar30[lVar20] == uVar19) {
                  *(long *)(lVar29 + lVar20 * 8) =
                       *(long *)(lVar29 + lVar20 * 8) + *(long *)(uVar23 + lVar15 * 8);
                  if (lVar20 != lVar28) goto LAB_018c41f4;
                  break;
                }
                lVar20 = lVar20 + 1;
              } while (lVar28 != lVar20);
            }
            lVar21 = lVar28 * 8;
            puVar30[lVar28] = uVar19;
            lVar20 = *(long *)(uVar23 + lVar15 * 8);
            lVar28 = lVar28 + 1;
          }
          *(long *)(lVar29 + lVar21) = lVar20;
          lVar21 = lVar28;
        }
LAB_018c41f4:
        lVar15 = lVar15 + 1;
        lVar28 = lVar21;
      } while (lVar15 != lVar18);
    }
    else {
      lVar21 = 0;
    }
    if (uVar26 != uVar27) {
      if (uVar13 == 1) {
        *(long *)(lVar4 + uVar11 * 8) =
             *(long *)(lVar4 + uVar11 * 8) + *(long *)(uVar14 + uVar27 * 8);
      }
      else {
        FUN_018c56ac(uVar13,1,uVar14 + uVar27 * uVar13 * 8,1,lVar4 + uVar11 * uVar13 * 8,1);
      }
      if (iVar5 == 1) {
        *(long *)(lVar2 + uVar11 * 8) =
             *(long *)(lVar2 + uVar11 * 8) + *(long *)(uVar12 + uVar27 * 8);
      }
      lVar15 = plVar22[uVar27];
      lVar28 = (plVar22 + uVar27)[1];
      lVar18 = lVar21;
      if (lVar15 < lVar28) {
        do {
          uVar27 = *(ulong *)(uVar24 + *(long *)(uVar3 + lVar15 * 8) * 8);
          lVar21 = *(long *)(lVar9 + (uVar27 & 0x7ff) * 8);
          if (lVar21 == -1) {
            puVar30[lVar18] = uVar27;
            *(undefined8 *)(lVar29 + lVar18 * 8) = *(undefined8 *)(uVar23 + lVar15 * 8);
            lVar21 = lVar18 + 1;
            *(long *)(lVar9 + (uVar27 & 0x7ff) * 8) = lVar18;
          }
          else {
            if (puVar30[lVar21] == uVar27) {
              lVar21 = lVar21 * 8;
              lVar20 = *(long *)(lVar29 + lVar21) + *(long *)(uVar23 + lVar15 * 8);
            }
            else {
              lVar21 = lVar18;
              if (lVar18 < 1) {
                if (lVar18 != 0) goto LAB_018c43b0;
              }
              else {
                lVar20 = 0;
                do {
                  if (puVar30[lVar20] == uVar27) {
                    *(long *)(lVar29 + lVar20 * 8) =
                         *(long *)(lVar29 + lVar20 * 8) + *(long *)(uVar23 + lVar15 * 8);
                    if (lVar20 != lVar18) goto LAB_018c43b0;
                    break;
                  }
                  lVar20 = lVar20 + 1;
                } while (lVar18 != lVar20);
              }
              lVar21 = lVar18 * 8;
              puVar30[lVar18] = uVar27;
              lVar20 = *(long *)(uVar23 + lVar15 * 8);
              lVar18 = lVar18 + 1;
            }
            *(long *)(lVar29 + lVar21) = lVar20;
            lVar21 = lVar18;
          }
LAB_018c43b0:
          lVar15 = lVar15 + 1;
          lVar18 = lVar21;
        } while (lVar15 != lVar28);
      }
      lVar15 = *(long *)(lVar9 + (uVar11 & 0x7ff) * 8);
      if (-1 < lVar15) {
        if (puVar30[lVar15] != uVar11) {
          if (0 < lVar21) {
            lVar15 = 0;
            do {
              if (puVar30[lVar15] == uVar11) goto LAB_018c4464;
              lVar15 = lVar15 + 1;
            } while (lVar21 != lVar15);
            goto LAB_018c4498;
          }
          lVar15 = 0;
        }
LAB_018c4464:
        if (((-1 < lVar15) && (lVar15 < lVar21)) && (puVar30[lVar15] == uVar11)) {
          lVar21 = lVar21 + -1;
          puVar30[lVar15] = puVar30[lVar21];
          *(undefined8 *)(lVar29 + lVar15 * 8) = *(undefined8 *)(lVar29 + lVar21 * 8);
        }
      }
    }
LAB_018c4498:
    puVar16 = puVar30;
    lVar15 = lVar21;
    if (0 < lVar21) {
      do {
        lVar15 = lVar15 + -1;
        *(undefined8 *)(lVar9 + (*puVar16 & 0x7ff) * 8) = 0xffffffffffffffff;
        puVar16 = puVar16 + 1;
      } while (lVar15 != 0);
    }
    *(undefined8 *)(lVar9 + (uVar11 & 0x7ff) * 8) = 0xffffffffffffffff;
    lVar10 = lVar21 + lVar10;
    uVar11 = uVar11 + 1;
    puVar1[uVar11] = lVar10;
    puVar30 = puVar30 + lVar21;
    lVar29 = lVar29 + lVar21 * 8;
  }
  uVar26 = uVar26 + 1;
  if (uVar26 == uVar25) {
LAB_018c4500:
    puVar7[1] = lVar10;
    if (0 < (long)uVar13) {
      lVar29 = 0;
      uVar25 = 0;
      do {
        uVar8 = FUN_018c5684(*puVar7,puVar7[4] + lVar29,uVar13);
        lVar29 = lVar29 + 8;
        *(undefined8 *)(puVar7[8] + uVar25 * 8) = uVar8;
        lVar9 = *(long *)(puVar7[8] + uVar25 * 8);
        if (lVar9 < 2) {
          lVar9 = 1;
        }
        *(float *)(puVar7[9] + uVar25 * 4) = (float)(1.0 / (double)lVar9);
        uVar25 = uVar25 + 1;
      } while (uVar13 != uVar25);
      lVar10 = puVar7[1];
    }
    if ((10000 < lVar10) && ((double)lVar10 < (double)(long)param_2[1] * DAT_00417ea0)) {
      uVar8 = FUN_018c5718(puVar7[6],lVar10,"ReAdjustMemory: adjncy");
      puVar7[6] = uVar8;
      uVar8 = FUN_018c5718(puVar7[7],puVar7[1],"ReAdjustMemory: adjwgt");
      puVar7[7] = uVar8;
    }
    if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
      dVar31 = (double)FUN_018ed0c8();
      *(double *)(param_1 + 0xd8) = dVar31 + *(double *)(param_1 + 0xd8);
    }
    FUN_018cf41c(param_1);
    return;
  }
  goto LAB_018c413c;
}


// ==== 018c4610  FUN_018c4610  size=784

long FUN_018c4610(long param_1,long *param_2,long param_3,long param_4,long param_5,long *param_6,
                 ulong param_7)

{
  bool bVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar16 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0x118) = *(double *)(param_1 + 0x118) - dVar16;
  }
  lVar12 = *param_2;
  lVar15 = param_2[3];
  lVar11 = param_2[6];
  lVar14 = param_2[0xe];
  lVar13 = *param_6;
  FUN_018cf414(param_1);
  uVar2 = FUN_018cf424(param_1,lVar12 + 1);
  plVar3 = (long *)FUN_018c579c(lVar12,0,uVar2);
  if (0 < lVar12) {
    lVar4 = 0;
    do {
      lVar7 = lVar4 + 1;
      if (*(long *)(param_4 + lVar4 * 8) == -1) {
        lVar6 = *(long *)(lVar15 + lVar7 * 8);
        lVar4 = *(long *)(lVar15 + lVar4 * 8);
        if (((ulong)(lVar6 - lVar4) < param_7) && (lVar4 < lVar6)) {
          do {
            lVar6 = *(long *)(lVar11 + lVar4 * 8);
            lVar4 = lVar4 + 1;
            plVar3[lVar6] = plVar3[lVar6] + 1;
          } while (lVar4 < *(long *)(lVar15 + lVar7 * 8));
        }
      }
      lVar4 = lVar7;
    } while (lVar7 != lVar12);
    lVar4 = lVar12 + -1;
    if (lVar4 != 0 && 0 < lVar12) {
      lVar7 = *plVar3;
      plVar5 = plVar3;
      do {
        plVar5 = plVar5 + 1;
        lVar4 = lVar4 + -1;
        lVar7 = *plVar5 + lVar7;
        *plVar5 = lVar7;
      } while (lVar4 != 0);
    }
    lVar4 = lVar12;
    if (0 < lVar12) {
      do {
        lVar7 = lVar4 + -1;
        plVar3[lVar4] = (plVar3 + lVar4)[-1];
        bVar1 = 0 < lVar4;
        lVar4 = lVar7;
      } while (lVar7 != 0 && bVar1);
    }
  }
  *plVar3 = 0;
  lVar4 = FUN_018cf424(param_1,plVar3[lVar12]);
  if (0 < lVar12) {
    lVar7 = 0;
    do {
      lVar6 = *(long *)(param_3 + lVar7 * 8);
      if (*(long *)(param_4 + lVar6 * 8) == -1) {
        lVar9 = *(long *)(lVar15 + (lVar6 + 1) * 8);
        lVar8 = *(long *)(lVar15 + lVar6 * 8);
        if (((ulong)(lVar9 - lVar8) < param_7) && (lVar8 < lVar9)) {
          do {
            lVar9 = *(long *)(lVar11 + lVar8 * 8);
            lVar8 = lVar8 + 1;
            lVar10 = plVar3[lVar9];
            plVar3[lVar9] = lVar10 + 1;
            *(long *)(lVar4 + lVar10 * 8) = lVar6;
          } while (lVar8 < *(long *)(lVar15 + (lVar6 + 1) * 8));
        }
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != lVar12);
    lVar11 = lVar12;
    if (0 < lVar12) {
      do {
        lVar15 = lVar11 + -1;
        plVar3[lVar11] = (plVar3 + lVar11)[-1];
        bVar1 = 0 < lVar11;
        lVar11 = lVar15;
      } while (lVar15 != 0 && bVar1);
      *plVar3 = 0;
      if (0 < lVar12) {
        lVar11 = 0;
        do {
          lVar15 = plVar3[*(long *)(param_3 + lVar11 * 8)];
          lVar7 = (plVar3 + *(long *)(param_3 + lVar11 * 8))[1];
          bVar1 = lVar7 - lVar15 < 2;
          if ((!bVar1 && lVar7 != lVar15) && (bVar1 || lVar15 <= lVar7)) {
            do {
              if (*(long *)(param_4 + *(long *)(lVar4 + lVar15 * 8) * 8) == -1) {
                lVar6 = lVar7;
                lVar8 = lVar15;
                if (lVar7 + -1 <= lVar15) {
                  lVar8 = lVar7 + -1;
                }
                do {
                  lVar7 = lVar8;
                  lVar9 = lVar6 + -1;
                  if (lVar9 <= lVar15) goto LAB_018c4840;
                  lVar10 = *(long *)(lVar4 + lVar6 * 8 + -8);
                  lVar6 = lVar9;
                  lVar8 = lVar7;
                } while (*(long *)(param_4 + lVar10 * 8) != -1);
                *(long *)(lVar14 + lVar10 * 8) = param_5;
                lVar7 = lVar15 * 8;
                lVar13 = lVar13 + -2;
                *(long *)(lVar14 + *(long *)(lVar4 + lVar7) * 8) = param_5;
                param_5 = param_5 + 1;
                *(undefined8 *)(param_4 + *(long *)(lVar4 + lVar7) * 8) =
                     *(undefined8 *)(lVar4 + lVar9 * 8);
                *(undefined8 *)(param_4 + *(long *)(lVar4 + lVar9 * 8) * 8) =
                     *(undefined8 *)(lVar4 + lVar7);
                lVar7 = lVar9;
              }
LAB_018c4840:
              lVar15 = lVar15 + 1;
            } while (lVar15 < lVar7);
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 != lVar12);
      }
      goto LAB_018c48d4;
    }
  }
  *plVar3 = 0;
LAB_018c48d4:
  FUN_018cf41c(param_1);
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar16 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0x118) = dVar16 + *(double *)(param_1 + 0x118);
  }
  *param_6 = lVar13;
  return param_5;
}


// ==== 018c4920  FUN_018c4920  size=784

long FUN_018c4920(long param_1,long *param_2,long param_3,long param_4,long param_5,long *param_6,
                 ulong param_7)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  double dVar25;
  
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar25 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0x118) = *(double *)(param_1 + 0x118) - dVar25;
  }
  lVar10 = param_2[0xe];
  lVar23 = *param_2;
  lVar24 = param_2[3];
  lVar20 = param_2[6];
  lVar21 = *param_6;
  FUN_018cf414(param_1);
  lVar5 = FUN_018cf43c(param_1,lVar21);
  uVar22 = 0;
  if (0 < lVar23) {
    lVar11 = 0;
    uVar14 = 0;
    if (param_7 != 0) {
      uVar14 = 0x7fffffffffffffff / param_7;
    }
    do {
      lVar13 = *(long *)(param_3 + lVar11 * 8);
      lVar17 = lVar13 * 8;
      plVar8 = (long *)(lVar24 + lVar17);
      lVar12 = *plVar8;
      lVar16 = plVar8[1];
      uVar15 = lVar16 - lVar12;
      if (((uVar15 < param_7) && (*(long *)(param_4 + lVar17) == -1)) && (1 < (long)uVar15)) {
        uVar4 = lVar16 - lVar12;
        if (uVar4 == 0 || lVar16 < lVar12) {
          lVar17 = 0;
        }
        else {
          if (uVar4 < 2) {
            lVar17 = 0;
            lVar18 = lVar12;
          }
          else {
            uVar6 = uVar4 & 0xfffffffffffffffe;
            lVar19 = 0;
            lVar17 = 0;
            lVar18 = lVar12 + uVar6;
            plVar8 = (long *)(lVar20 + 8 + lVar12 * 8);
            uVar9 = uVar6;
            do {
              plVar1 = plVar8 + -1;
              lVar12 = *plVar8;
              uVar9 = uVar9 - 2;
              plVar8 = plVar8 + 2;
              lVar2 = 0;
              if (uVar14 != 0) {
                lVar2 = *plVar1 / (long)uVar14;
              }
              lVar3 = 0;
              if (uVar14 != 0) {
                lVar3 = lVar12 / (long)uVar14;
              }
              lVar19 = (*plVar1 - lVar2 * uVar14) + lVar19;
              lVar17 = (lVar12 - lVar3 * uVar14) + lVar17;
            } while (uVar9 != 0);
            lVar17 = lVar17 + lVar19;
            if (uVar4 == uVar6) goto LAB_018c49c4;
          }
          lVar16 = lVar16 - lVar18;
          plVar8 = (long *)(lVar20 + lVar18 * 8);
          do {
            lVar16 = lVar16 + -1;
            lVar12 = 0;
            if (uVar14 != 0) {
              lVar12 = *plVar8 / (long)uVar14;
            }
            lVar17 = (*plVar8 - lVar12 * uVar14) + lVar17;
            plVar8 = plVar8 + 1;
          } while (lVar16 != 0);
        }
LAB_018c49c4:
        lVar12 = 0;
        if (uVar14 != 0) {
          lVar12 = lVar17 / (long)uVar14;
        }
        plVar8 = (long *)(lVar5 + uVar22 * 0x10);
        uVar22 = uVar22 + 1;
        *plVar8 = uVar15 + (lVar17 - lVar12 * uVar14) * param_7;
        plVar8[1] = lVar13;
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 != lVar23);
  }
  FUN_018c5f38(uVar22,lVar5);
  uVar7 = FUN_018cf424(param_1,lVar23);
  lVar23 = FUN_018c579c(lVar23,0,uVar7);
  if (uVar22 != 0) {
    uVar14 = 0;
    do {
      lVar11 = *(long *)(lVar5 + uVar14 * 0x10 + 8);
      if (*(long *)(param_4 + lVar11 * 8) == -1) {
        lVar12 = *(long *)(lVar24 + lVar11 * 8);
        lVar16 = *(long *)(lVar24 + (lVar11 + 1) * 8);
        if (lVar12 < lVar16) {
          do {
            lVar16 = lVar12 * 8;
            lVar12 = lVar12 + 1;
            *(long *)(lVar23 + *(long *)(lVar20 + lVar16) * 8) = lVar11;
            lVar16 = *(long *)(lVar24 + (lVar11 + 1) * 8);
          } while (lVar12 < lVar16);
        }
        uVar15 = uVar14 + 1;
        if (uVar15 < uVar22) {
          do {
            lVar12 = *(long *)(lVar5 + uVar15 * 0x10 + 8);
            if (*(long *)(param_4 + lVar12 * 8) == -1) {
              if (*(long *)(lVar5 + uVar14 * 0x10) != *(long *)(lVar5 + uVar15 * 0x10)) break;
              plVar8 = (long *)(lVar24 + lVar12 * 8);
              lVar13 = *plVar8;
              lVar17 = plVar8[1];
              if (lVar16 - *(long *)(lVar24 + lVar11 * 8) != lVar17 - lVar13) break;
              if (lVar13 < lVar17) {
                while (*(long *)(lVar23 + *(long *)(lVar20 + lVar13 * 8) * 8) == lVar11) {
                  lVar13 = lVar13 + 1;
                  if (lVar17 == lVar13) goto LAB_018c4bc0;
                }
              }
              if (lVar13 == lVar17) {
LAB_018c4bc0:
                *(long *)(lVar10 + lVar12 * 8) = param_5;
                *(long *)(lVar10 + lVar11 * 8) = param_5;
                param_5 = param_5 + 1;
                *(long *)(param_4 + lVar11 * 8) = lVar12;
                *(long *)(param_4 + lVar12 * 8) = lVar11;
                lVar21 = lVar21 + -2;
                break;
              }
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 != uVar22);
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != uVar22);
  }
  FUN_018cf41c(param_1);
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar25 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0x118) = dVar25 + *(double *)(param_1 + 0x118);
  }
  *param_6 = lVar21;
  return param_5;
}


// ==== 018c4c30  FUN_018c4c30  size=1264

void FUN_018c4c30(long param_1,long *param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long *plVar28;
  double dVar29;
  
  FUN_018cf414();
  iVar7 = *(int *)(param_1 + 4);
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar29 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0xd8) = *(double *)(param_1 + 0xd8) - dVar29;
  }
  lVar2 = param_2[2];
  lVar4 = param_2[3];
  lVar12 = param_2[4];
  lVar25 = *param_2;
  lVar21 = param_2[0xe];
  lVar22 = param_2[5];
  lVar5 = param_2[6];
  lVar13 = param_2[7];
  puVar8 = (undefined8 *)FUN_018c5120(param_2,param_3,iVar7 == 1);
  puVar3 = (undefined8 *)puVar8[3];
  lVar6 = puVar8[4];
  lVar26 = puVar8[7];
  lVar16 = puVar8[5];
  plVar28 = (long *)puVar8[6];
  uVar9 = FUN_018cf424(param_1,param_3);
  lVar10 = FUN_018c579c(param_3,0xffffffffffffffff,uVar9);
  *puVar3 = 0;
  if (lVar25 < 1) {
    lVar11 = 0;
    puVar8[1] = 0;
  }
  else {
    lVar23 = 0;
    lVar11 = 0;
    lVar20 = 0;
    do {
      while (lVar24 = *(long *)(param_4 + lVar20 * 8), lVar20 <= lVar24) {
        if (lVar2 == 1) {
          *(undefined8 *)(lVar6 + lVar23 * 8) = *(undefined8 *)(lVar12 + lVar20 * 8);
        }
        else {
          FUN_018c57f4(lVar2,lVar12 + lVar20 * lVar2 * 8,lVar6 + lVar23 * lVar2 * 8);
        }
        if (iVar7 == 1) {
          *(undefined8 *)(lVar16 + lVar23 * 8) = *(undefined8 *)(lVar22 + lVar20 * 8);
        }
        lVar1 = lVar20 + 1;
        lVar17 = *(long *)(lVar4 + lVar20 * 8);
        lVar14 = *(long *)(lVar4 + lVar1 * 8);
        if (lVar17 < lVar14) {
          lVar14 = lVar14 - lVar17;
          plVar15 = (long *)(lVar5 + lVar17 * 8);
          plVar18 = (long *)(lVar13 + lVar17 * 8);
          lVar27 = 0;
          do {
            while( true ) {
              lVar19 = *(long *)(lVar21 + *plVar15 * 8);
              lVar17 = *(long *)(lVar10 + lVar19 * 8);
              if (lVar17 != -1) break;
              plVar28[lVar27] = lVar19;
              *(long *)(lVar26 + lVar27 * 8) = *plVar18;
              lVar17 = lVar27 + 1;
              *(long *)(lVar10 + lVar19 * 8) = lVar27;
              lVar14 = lVar14 + -1;
              plVar15 = plVar15 + 1;
              plVar18 = plVar18 + 1;
              lVar27 = lVar17;
              if (lVar14 == 0) goto LAB_018c4e50;
            }
            lVar17 = lVar17 * 8;
            *(long *)(lVar26 + lVar17) = *(long *)(lVar26 + lVar17) + *plVar18;
            lVar14 = lVar14 + -1;
            plVar15 = plVar15 + 1;
            plVar18 = plVar18 + 1;
            lVar17 = lVar27;
          } while (lVar14 != 0);
        }
        else {
          lVar17 = 0;
        }
LAB_018c4e50:
        if (lVar20 != lVar24) {
          if (lVar2 == 1) {
            *(long *)(lVar6 + lVar23 * 8) =
                 *(long *)(lVar6 + lVar23 * 8) + *(long *)(lVar12 + lVar24 * 8);
          }
          else {
            FUN_018c56ac(lVar2,1,lVar12 + lVar24 * lVar2 * 8,1,lVar6 + lVar23 * lVar2 * 8,1);
          }
          if (iVar7 == 1) {
            *(long *)(lVar16 + lVar23 * 8) =
                 *(long *)(lVar16 + lVar23 * 8) + *(long *)(lVar22 + lVar24 * 8);
          }
          plVar15 = (long *)(lVar4 + lVar24 * 8);
          lVar20 = *plVar15;
          lVar24 = plVar15[1];
          if (lVar20 < lVar24) {
            lVar24 = lVar24 - lVar20;
            plVar15 = (long *)(lVar5 + lVar20 * 8);
            plVar18 = (long *)(lVar13 + lVar20 * 8);
            do {
              while( true ) {
                lVar20 = *(long *)(lVar21 + *plVar15 * 8);
                lVar14 = *(long *)(lVar10 + lVar20 * 8);
                if (lVar14 != -1) break;
                plVar28[lVar17] = lVar20;
                *(long *)(lVar26 + lVar17 * 8) = *plVar18;
                lVar14 = lVar17 + 1;
                *(long *)(lVar10 + lVar20 * 8) = lVar17;
                lVar24 = lVar24 + -1;
                plVar15 = plVar15 + 1;
                plVar18 = plVar18 + 1;
                lVar17 = lVar14;
                if (lVar24 == 0) goto LAB_018c4f78;
              }
              lVar14 = lVar14 * 8;
              *(long *)(lVar26 + lVar14) = *(long *)(lVar26 + lVar14) + *plVar18;
              lVar24 = lVar24 + -1;
              plVar15 = plVar15 + 1;
              plVar18 = plVar18 + 1;
            } while (lVar24 != 0);
          }
LAB_018c4f78:
          lVar20 = *(long *)(lVar10 + lVar23 * 8);
          if (lVar20 != -1) {
            lVar17 = lVar17 + -1;
            plVar28[lVar20] = plVar28[lVar17];
            *(undefined8 *)(lVar26 + lVar20 * 8) = *(undefined8 *)(lVar26 + lVar17 * 8);
            *(undefined8 *)(lVar10 + lVar23 * 8) = 0xffffffffffffffff;
          }
        }
        plVar15 = plVar28;
        lVar20 = lVar17;
        if (0 < lVar17) {
          do {
            lVar20 = lVar20 + -1;
            *(undefined8 *)(lVar10 + *plVar15 * 8) = 0xffffffffffffffff;
            plVar15 = plVar15 + 1;
          } while (lVar20 != 0);
        }
        lVar11 = lVar17 + lVar11;
        lVar23 = lVar23 + 1;
        plVar28 = plVar28 + lVar17;
        lVar26 = lVar26 + lVar17 * 8;
        puVar3[lVar23] = lVar11;
        lVar20 = lVar1;
        if (lVar1 == lVar25) goto LAB_018c4fec;
      }
      lVar20 = lVar20 + 1;
    } while (lVar20 != lVar25);
LAB_018c4fec:
    puVar8[1] = lVar11;
  }
  if (0 < lVar2) {
    lVar26 = 0;
    lVar22 = 0;
    do {
      uVar9 = FUN_018c5684(*puVar8,puVar8[4] + lVar26,lVar2);
      lVar26 = lVar26 + 8;
      *(undefined8 *)(puVar8[8] + lVar22 * 8) = uVar9;
      lVar16 = *(long *)(puVar8[8] + lVar22 * 8);
      if (lVar16 < 2) {
        lVar16 = 1;
      }
      *(float *)(puVar8[9] + lVar22 * 4) = (float)(1.0 / (double)lVar16);
      lVar22 = lVar22 + 1;
    } while (lVar2 != lVar22);
    lVar11 = puVar8[1];
  }
  if ((10000 < lVar11) && ((double)lVar11 < (double)param_2[1] * DAT_00417ea0)) {
    uVar9 = FUN_018c5718(puVar8[6],lVar11,"ReAdjustMemory: adjncy");
    puVar8[6] = uVar9;
    uVar9 = FUN_018c5718(puVar8[7],puVar8[1],"ReAdjustMemory: adjwgt");
    puVar8[7] = uVar9;
  }
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar29 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0xd8) = dVar29 + *(double *)(param_1 + 0xd8);
  }
  FUN_018cf41c(param_1);
  return;
}


// ==== 018c5120  FUN_018c5120  size=228

long * FUN_018c5120(long param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_018c6560();
  *plVar1 = param_2;
  lVar2 = *(long *)(param_1 + 0x10);
  plVar1[0x1c] = param_1;
  plVar1[2] = lVar2;
  *(long **)(param_1 + 0xd8) = plVar1;
  lVar2 = FUN_018c5710(param_2 + 1,"SetupCoarseGraph: xadj");
  plVar1[3] = lVar2;
  lVar2 = FUN_018c5710(*(undefined8 *)(param_1 + 8),"SetupCoarseGraph: adjncy");
  plVar1[6] = lVar2;
  lVar2 = FUN_018c5710(*(undefined8 *)(param_1 + 8),"SetupCoarseGraph: adjwgt");
  plVar1[7] = lVar2;
  lVar2 = FUN_018c5710(plVar1[2] * param_2,"SetupCoarseGraph: vwgt");
  plVar1[4] = lVar2;
  lVar2 = FUN_018c5710(plVar1[2],"SetupCoarseGraph: tvwgt");
  plVar1[8] = lVar2;
  lVar2 = FUN_018c5858(plVar1[2],"SetupCoarseGraph: invtvwgt");
  plVar1[9] = lVar2;
  if (param_3 != 0) {
    lVar2 = FUN_018c5710(param_2,"SetupCoarseGraph: vsize");
    plVar1[5] = lVar2;
  }
  return plVar1;
}


// ==== 018c5204  FUN_018c5204  size=56

undefined8 FUN_018c5204(long param_1,long param_2,long param_3)

{
  long lVar1;
  
  do {
    if (param_1 < 1) {
      return 1;
    }
    lVar1 = param_1 * 8;
    param_1 = param_1 + -1;
  } while (*(long *)(param_2 + -8 + lVar1) <= *(long *)(param_3 + -8 + lVar1));
  return 0;
}


// ==== 018c523c  FUN_018c523c  size=68

undefined8 FUN_018c523c(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  
  do {
    if (param_1 < 1) {
      return 1;
    }
    lVar1 = param_1 * 8;
    param_1 = param_1 + -1;
  } while (*(long *)(param_4 + -8 + lVar1) + *(long *)(param_3 + -8 + lVar1) * param_2 <=
           *(long *)(param_5 + -8 + lVar1));
  return 0;
}


// ==== 018c5280  FUN_018c5280  size=176

bool FUN_018c5280(long param_1,float *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  float *pfVar3;
  long *plVar4;
  float fVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  long lVar14;
  undefined1 auVar13 [16];
  
  if (0 < param_1) {
    lVar6 = 0;
    fVar7 = 0.0;
    fVar9 = 0.0;
    do {
      plVar4 = param_4 + lVar6;
      plVar1 = param_3 + lVar6;
      plVar2 = param_5 + lVar6;
      pfVar3 = param_2 + lVar6;
      lVar6 = lVar6 + 1;
      auVar12._0_8_ = *plVar4 + *plVar1;
      auVar12._8_8_ = *plVar2 + *plVar1;
      auVar12 = NEON_scvtf(auVar12,8);
      fVar7 = fVar7 + (float)auVar12._0_8_ * *pfVar3;
      fVar9 = fVar9 + (float)auVar12._8_8_ * *pfVar3;
    } while (param_1 != lVar6);
    if (0 < param_1) {
      fVar11 = (float)param_1;
      fVar8 = 0.0;
      fVar10 = 0.0;
      do {
        param_1 = param_1 + -1;
        lVar14 = *param_5;
        param_5 = param_5 + 1;
        lVar6 = *param_3;
        param_3 = param_3 + 1;
        fVar5 = *param_2;
        param_2 = param_2 + 1;
        auVar13._0_8_ = *param_4 + lVar6;
        auVar13._8_8_ = lVar14 + lVar6;
        auVar12 = NEON_scvtf(auVar13,8);
        fVar8 = fVar8 + ABS(fVar7 / fVar11 - fVar5 * (float)auVar12._0_8_);
        fVar10 = fVar10 + ABS(fVar9 / fVar11 - fVar5 * (float)auVar12._8_8_);
        param_4 = param_4 + 1;
      } while (param_1 != 0);
      goto LAB_018c531c;
    }
  }
  fVar8 = 0.0;
  fVar10 = 0.0;
LAB_018c531c:
  return 0.0 <= fVar8 - fVar10;
}


// ==== 018c5330  FUN_018c5330  size=100

bool FUN_018c5330(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  lVar2 = param_1 + -1;
  if (param_1 < 1) {
    return false;
  }
  fVar3 = 0.0;
  fVar4 = 0.0;
  do {
    fVar6 = *(float *)(param_2 + lVar2 * 4);
    fVar7 = *(float *)(param_3 + lVar2 * 4);
    lVar1 = lVar2 + 1;
    lVar2 = lVar2 + -1;
    fVar5 = fVar6 + fVar6 * fVar4;
    if (fVar6 <= 0.0) {
      fVar5 = fVar4;
    }
    fVar6 = fVar7 + fVar7 * fVar3;
    if (fVar7 <= 0.0) {
      fVar6 = fVar3;
    }
    fVar3 = fVar6;
    fVar4 = fVar5;
  } while (1 < lVar1);
  return fVar6 < fVar5;
}


// ==== 018c5394  FUN_018c5394  size=120

float FUN_018c5394(long param_1,long param_2,float *param_3)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar2 = *(long *)(param_1 + 0x10);
  fVar8 = 1.0;
  if ((0 < lVar2) && (0 < param_2)) {
    plVar4 = *(long **)(param_1 + 0x90);
    lVar3 = 0;
    lVar6 = param_2;
    fVar9 = 1.0;
    plVar5 = plVar4;
    pfVar1 = param_3;
    do {
      do {
        lVar7 = *plVar4;
        fVar10 = *param_3;
        param_3 = param_3 + lVar2;
        plVar4 = plVar4 + lVar2;
        fVar8 = fVar10 * (float)lVar7;
        if (fVar10 * (float)lVar7 <= fVar9) {
          fVar8 = fVar9;
        }
        lVar6 = lVar6 + -1;
        fVar9 = fVar8;
      } while (lVar6 != 0);
      lVar3 = lVar3 + 1;
      param_3 = pfVar1 + 1;
      plVar4 = plVar5 + 1;
      lVar6 = param_2;
      plVar5 = plVar4;
      pfVar1 = param_3;
    } while (lVar3 != lVar2);
  }
  return fVar8;
}


// ==== 018c540c  FUN_018c540c  size=124

float FUN_018c540c(long param_1,long param_2,float *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  
  lVar1 = *(long *)(param_1 + 0x10);
  fVar8 = -1.0;
  if ((0 < lVar1) && (0 < param_2)) {
    plVar3 = *(long **)(param_1 + 0x90);
    lVar2 = 0;
    fVar8 = -1.0;
    do {
      plVar4 = plVar3;
      pfVar5 = param_3;
      lVar6 = param_2;
      fVar9 = fVar8;
      do {
        lVar7 = *plVar4;
        fVar8 = *pfVar5;
        pfVar5 = pfVar5 + lVar1;
        plVar4 = plVar4 + lVar1;
        fVar8 = fVar8 * (float)lVar7 - *(float *)(param_4 + lVar2 * 4);
        if (fVar8 <= fVar9) {
          fVar8 = fVar9;
        }
        lVar6 = lVar6 + -1;
        fVar9 = fVar8;
      } while (lVar6 != 0);
      lVar2 = lVar2 + 1;
      param_3 = param_3 + 1;
      plVar3 = plVar3 + 1;
    } while (lVar2 != lVar1);
  }
  return fVar8;
}


// ==== 018c5488  FUN_018c5488  size=236

float FUN_018c5488(long param_1,long param_2,float *param_3,float *param_4,float *param_5)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  float *pfVar5;
  long *plVar6;
  long *plVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar2 = *(long *)(param_1 + 0x10);
  if (0 < lVar2) {
    plVar3 = *(long **)(param_1 + 0x90);
    if (param_2 + -1 == 0 || param_2 < 1) {
      fVar9 = -1.0;
      do {
        fVar11 = *param_3 * (float)*plVar3 - *param_4;
        fVar10 = fVar11;
        if (fVar11 <= fVar9) {
          fVar10 = fVar9;
        }
        lVar2 = lVar2 + -1;
        *param_5 = fVar11;
        param_3 = param_3 + 1;
        param_4 = param_4 + 1;
        param_5 = param_5 + 1;
        plVar3 = plVar3 + 1;
        fVar9 = fVar10;
      } while (lVar2 != 0);
    }
    else {
      lVar4 = 0;
      pfVar5 = param_3 + lVar2;
      plVar6 = plVar3 + lVar2;
      fVar9 = -1.0;
      do {
        fVar10 = param_3[lVar4] * (float)plVar3[lVar4] - param_4[lVar4];
        param_5[lVar4] = fVar10;
        lVar1 = param_2 + -1;
        plVar7 = plVar6;
        pfVar8 = pfVar5;
        do {
          fVar11 = *pfVar8 * (float)*plVar7 - param_4[lVar4];
          if (fVar10 < fVar11) {
            param_5[lVar4] = fVar11;
            fVar10 = fVar11;
          }
          lVar1 = lVar1 + -1;
          pfVar8 = pfVar8 + lVar2;
          plVar7 = plVar7 + lVar2;
        } while (lVar1 != 0);
        lVar4 = lVar4 + 1;
        pfVar5 = pfVar5 + 1;
        if (fVar10 <= fVar9) {
          fVar10 = fVar9;
        }
        plVar6 = plVar6 + 1;
        fVar9 = fVar10;
      } while (lVar4 != lVar2);
    }
    return fVar10;
  }
  return -1.0;
}


// ==== 018c5574  FUN_018c5574  size=264

void FUN_018c5574(undefined8 param_1,long param_2,long param_3,long *param_4,long *param_5,
                 long param_6)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  FUN_018cf414();
  uVar1 = FUN_018cf424(param_1,param_3 + 2);
  plVar2 = (long *)FUN_018c579c(param_3 + 2,0,uVar1);
  plVar3 = param_4;
  lVar4 = param_2;
  if (0 < param_2) {
    do {
      lVar4 = lVar4 + -1;
      plVar2[*plVar3] = plVar2[*plVar3] + 1;
      plVar3 = plVar3 + 1;
    } while (lVar4 != 0);
  }
  if (0 < param_3) {
    lVar4 = *plVar2;
    lVar5 = param_3;
    plVar3 = plVar2;
    do {
      plVar3 = plVar3 + 1;
      lVar5 = lVar5 + -1;
      lVar4 = *plVar3 + lVar4;
      *plVar3 = lVar4;
    } while (lVar5 != 0);
  }
  if (-1 < param_3) {
    do {
      plVar3 = plVar2 + param_3;
      lVar4 = param_3 + 1;
      param_3 = param_3 + -1;
      plVar3[1] = *plVar3;
    } while (1 < lVar4);
  }
  *plVar2 = 0;
  if (0 < param_2) {
    do {
      lVar4 = *param_5;
      param_2 = param_2 + -1;
      lVar5 = plVar2[param_4[lVar4]];
      plVar2[param_4[lVar4]] = lVar5 + 1;
      *(long *)(param_6 + lVar5 * 8) = lVar4;
      param_5 = param_5 + 1;
    } while (param_2 != 0);
  }
  FUN_018cf41c(param_1);
  return;
}


// ==== 018c567c  FUN_018c567c  size=8

void FUN_018c567c(long param_1)

{
  FUN_018eccdc(param_1 << 4);
  return;
}


// ==== 018c5684  FUN_018c5684  size=40

long FUN_018c5684(long param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  
  if (param_1 != 0) {
    lVar1 = 0;
    lVar2 = param_1;
    do {
      param_1 = *param_2;
      lVar2 = lVar2 + -1;
      param_2 = param_2 + param_3;
      param_1 = param_1 + lVar1;
      lVar1 = param_1;
    } while (lVar2 != 0);
  }
  return param_1;
}


// ==== 018c56ac  FUN_018c56ac  size=56

long * FUN_018c56ac(long param_1,long param_2,long *param_3,long param_4,long *param_5,long param_6)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = param_5;
  if (param_1 != 0) {
    do {
      lVar2 = *param_3;
      param_3 = param_3 + param_4;
      param_1 = param_1 + -1;
      *plVar1 = *plVar1 + lVar2 * param_2;
      plVar1 = plVar1 + param_6;
    } while (param_1 != 0);
  }
  return param_5;
}


// ==== 018c56e4  FUN_018c56e4  size=44

float FUN_018c56e4(long param_1,float *param_2,long param_3)

{
  float fVar1;
  float fVar2;
  
  if (param_1 != 0) {
    fVar1 = 0.0;
    do {
      fVar2 = *param_2;
      param_1 = param_1 + -1;
      param_2 = param_2 + param_3;
      fVar1 = fVar1 + fVar2;
    } while (param_1 != 0);
    return fVar1;
  }
  return 0.0;
}


// ==== 018c5710  FUN_018c5710  size=8

void FUN_018c5710(long param_1)

{
  FUN_018eccdc(param_1 << 3);
  return;
}


// ==== 018c5718  FUN_018c5718  size=8

void FUN_018c5718(undefined8 param_1,long param_2)

{
  FUN_018ecdc8(param_1,param_2 << 3);
  return;
}


// ==== 018c5720  FUN_018c5720  size=124

void FUN_018c5720(ulong param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  
  lVar1 = FUN_018eccdc(param_1 << 3,param_3);
  if ((lVar1 != 0) && (param_1 != 0)) {
    if (param_1 < 4) {
      uVar2 = 0;
    }
    else {
      uVar2 = param_1 & 0xfffffffffffffffc;
      puVar3 = (undefined8 *)(lVar1 + 0x10);
      uVar5 = uVar2;
      do {
        puVar3[-1] = param_2;
        puVar3[-2] = param_2;
        puVar3[1] = param_2;
        *puVar3 = param_2;
        uVar5 = uVar5 - 4;
        puVar3 = puVar3 + 4;
      } while (uVar5 != 0);
      if (uVar2 == param_1) {
        return;
      }
    }
    lVar4 = param_1 - uVar2;
    puVar3 = (undefined8 *)(lVar1 + uVar2 * 8);
    do {
      lVar4 = lVar4 + -1;
      *puVar3 = param_2;
      puVar3 = puVar3 + 1;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 018c579c  FUN_018c579c  size=88

long FUN_018c579c(ulong param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  
  if (param_1 != 0) {
    if (param_1 < 4) {
      uVar1 = 0;
    }
    else {
      uVar1 = param_1 & 0xfffffffffffffffc;
      puVar2 = (undefined8 *)(param_3 + 0x10);
      uVar4 = uVar1;
      do {
        puVar2[-1] = param_2;
        puVar2[-2] = param_2;
        puVar2[1] = param_2;
        *puVar2 = param_2;
        uVar4 = uVar4 - 4;
        puVar2 = puVar2 + 4;
      } while (uVar4 != 0);
      if (uVar1 == param_1) {
        return param_3;
      }
    }
    lVar3 = param_1 - uVar1;
    puVar2 = (undefined8 *)(param_3 + uVar1 * 8);
    do {
      lVar3 = lVar3 + -1;
      *puVar2 = param_2;
      puVar2 = puVar2 + 1;
    } while (lVar3 != 0);
  }
  return param_3;
}


// ==== 018c57f4  FUN_018c57f4  size=16

void FUN_018c57f4(long param_1,void *param_2,void *param_3)

{
  memmove(param_3,param_2,param_1 << 3);
  return;
}


// ==== 018c5804  FUN_018c5804  size=84

void FUN_018c5804(long *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if (param_2 != 0) {
      do {
        FUN_018ecedc(lVar1,0);
        param_2 = param_2 + -1;
        lVar1 = lVar1 + 8;
      } while (param_2 != 0);
    }
    FUN_018ecedc(param_1,0);
    return;
  }
  return;
}


// ==== 018c5858  FUN_018c5858  size=8

void FUN_018c5858(long param_1)

{
  FUN_018eccdc(param_1 << 2);
  return;
}


// ==== 018c5860  FUN_018c5860  size=128

void FUN_018c5860(undefined4 param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  
  lVar1 = FUN_018eccdc(param_2 << 2);
  if ((lVar1 != 0) && (param_2 != 0)) {
    if (param_2 < 8) {
      uVar2 = 0;
    }
    else {
      uVar2 = param_2 & 0xfffffffffffffff8;
      puVar4 = (undefined8 *)(lVar1 + 0x10);
      uVar6 = uVar2;
      do {
        puVar4[-1] = CONCAT44(param_1,param_1);
        puVar4[-2] = CONCAT44(param_1,param_1);
        puVar4[1] = CONCAT44(param_1,param_1);
        *puVar4 = CONCAT44(param_1,param_1);
        uVar6 = uVar6 - 8;
        puVar4 = puVar4 + 4;
      } while (uVar6 != 0);
      if (uVar2 == param_2) {
        return;
      }
    }
    lVar5 = param_2 - uVar2;
    puVar3 = (undefined4 *)(lVar1 + uVar2 * 4);
    do {
      lVar5 = lVar5 + -1;
      *puVar3 = param_1;
      puVar3 = puVar3 + 1;
    } while (lVar5 != 0);
  }
  return;
}


// ==== 018c58e0  FUN_018c58e0  size=16

void FUN_018c58e0(long param_1,void *param_2,void *param_3)

{
  memmove(param_3,param_2,param_1 << 2);
  return;
}


// ==== 018c58f0  FUN_018c58f0  size=96

undefined8 * FUN_018c58f0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_018eccdc(0x20,"gk_pqCreate: queue");
  *puVar1 = 0;
  puVar1[1] = param_1;
  uVar2 = FUN_018eccdc(param_1 << 4,"gk_PQInit: heap");
  puVar1[2] = uVar2;
  uVar2 = FUN_018c5720(param_1,0xffffffffffffffff,"gk_PQInit: locator");
  puVar1[3] = uVar2;
  return puVar1;
}


// ==== 018c5950  FUN_018c5950  size=60

void FUN_018c5950(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  lVar3 = *param_1;
  if (0 < lVar3) {
    lVar1 = param_1[3];
    lVar2 = lVar3 + 1;
    plVar4 = (long *)(param_1[2] + lVar3 * 0x10 + -8);
    do {
      lVar2 = lVar2 + -1;
      *(undefined8 *)(lVar1 + *plVar4 * 8) = 0xffffffffffffffff;
      plVar4 = plVar4 + -2;
    } while (1 < lVar2);
  }
  *param_1 = 0;
  return;
}


// ==== 018c598c  FUN_018c598c  size=64

void FUN_018c598c(long param_1)

{
  long local_18;
  
  if (param_1 != 0) {
    local_18 = param_1;
    FUN_018ecedc(param_1 + 0x10,param_1 + 0x18,0);
    *(undefined8 *)(param_1 + 8) = 0;
    FUN_018ecedc(&local_18,0);
  }
  return;
}


// ==== 018c59cc  FUN_018c59cc  size=112

undefined8 FUN_018c59cc(float param_1,long *param_2,long param_3)

{
  bool bVar1;
  float *pfVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  lVar6 = *param_2;
  lVar4 = param_2[2];
  lVar5 = param_2[3];
  *param_2 = lVar6 + 1;
  if (0 < lVar6) {
    do {
      lVar7 = lVar6 + -1 >> 1;
      pfVar2 = (float *)(lVar4 + lVar7 * 0x10);
      if (param_1 <= *pfVar2) break;
      uVar8 = *(undefined8 *)pfVar2;
      puVar3 = (undefined8 *)(lVar4 + lVar6 * 0x10);
      puVar3[1] = *(undefined8 *)(pfVar2 + 2);
      *puVar3 = uVar8;
      *(long *)(lVar5 + puVar3[1] * 8) = lVar6;
      bVar1 = 2 < lVar6;
      lVar6 = lVar7;
    } while (bVar1);
  }
  pfVar2 = (float *)(lVar4 + lVar6 * 0x10);
  *pfVar2 = param_1;
  *(long *)(pfVar2 + 2) = param_3;
  *(long *)(lVar5 + param_3 * 8) = lVar6;
  return 0;
}


// ==== 018c5a3c  FUN_018c5a3c  size=320

undefined8 FUN_018c5a3c(long *param_1,long param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  
  lVar3 = param_1[2];
  lVar4 = param_1[3];
  uVar6 = *(ulong *)(lVar4 + param_2 * 8);
  *(undefined8 *)(lVar4 + param_2 * 8) = 0xffffffffffffffff;
  lVar5 = *param_1;
  lVar7 = lVar5 + -1;
  *param_1 = lVar7;
  if ((1 < lVar5) && (lVar5 = *(long *)(lVar3 + lVar7 * 0x10 + 8), lVar5 != param_2)) {
    fVar11 = *(float *)(lVar3 + lVar7 * 0x10);
    if (fVar11 <= *(float *)(lVar3 + uVar6 * 0x10)) {
      while (uVar8 = uVar6 << 1 | 1, (long)uVar8 < lVar7) {
        fVar12 = *(float *)(lVar3 + uVar8 * 0x10);
        uVar9 = uVar8 + 1;
        if (fVar12 <= fVar11) {
          if ((lVar7 <= (long)uVar9) ||
             (pfVar10 = (float *)(lVar3 + uVar9 * 0x10), *pfVar10 <= fVar11)) break;
        }
        else {
          if (((long)uVar9 < lVar7) && (fVar12 < *(float *)(lVar3 + uVar9 * 0x10))) {
            uVar8 = uVar9;
          }
          uVar9 = uVar8;
          pfVar10 = (float *)(lVar3 + uVar9 * 0x10);
        }
        uVar13 = *(undefined8 *)pfVar10;
        puVar2 = (undefined8 *)(lVar3 + uVar6 * 0x10);
        puVar2[1] = *(undefined8 *)(pfVar10 + 2);
        *puVar2 = uVar13;
        *(ulong *)(lVar4 + puVar2[1] * 8) = uVar6;
        uVar6 = uVar9;
      }
    }
    else if (0 < (long)uVar6) {
      do {
        uVar8 = (long)(uVar6 - 1) >> 1;
        pfVar10 = (float *)(lVar3 + uVar8 * 0x10);
        if (fVar11 <= *pfVar10) break;
        uVar13 = *(undefined8 *)pfVar10;
        puVar2 = (undefined8 *)(lVar3 + uVar6 * 0x10);
        puVar2[1] = *(undefined8 *)(pfVar10 + 2);
        *puVar2 = uVar13;
        *(ulong *)(lVar4 + puVar2[1] * 8) = uVar6;
        bVar1 = 2 < (long)uVar6;
        uVar6 = uVar8;
      } while (bVar1);
    }
    pfVar10 = (float *)(lVar3 + uVar6 * 0x10);
    *pfVar10 = fVar11;
    *(long *)(pfVar10 + 2) = lVar5;
    *(ulong *)(lVar4 + lVar5 * 8) = uVar6;
  }
  return 0;
}


// ==== 018c5b7c  FUN_018c5b7c  size=264

void FUN_018c5b7c(float param_1,long *param_2,long param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  float fVar10;
  undefined8 uVar11;
  
  lVar3 = param_2[2];
  lVar4 = param_2[3];
  uVar5 = *(ulong *)(lVar4 + param_3 * 8);
  if (param_1 <= *(float *)(lVar3 + uVar5 * 0x10)) {
    lVar8 = *param_2;
    while (uVar6 = uVar5 << 1 | 1, (long)uVar6 < lVar8) {
      fVar10 = *(float *)(lVar3 + uVar6 * 0x10);
      uVar7 = uVar6 + 1;
      if (fVar10 <= param_1) {
        if ((lVar8 <= (long)uVar7) || (pfVar9 = (float *)(lVar3 + uVar7 * 0x10), *pfVar9 <= param_1)
           ) break;
      }
      else {
        if (((long)uVar7 < lVar8) && (fVar10 < *(float *)(lVar3 + uVar7 * 0x10))) {
          uVar6 = uVar7;
        }
        uVar7 = uVar6;
        pfVar9 = (float *)(lVar3 + uVar7 * 0x10);
      }
      uVar11 = *(undefined8 *)pfVar9;
      puVar2 = (undefined8 *)(lVar3 + uVar5 * 0x10);
      puVar2[1] = *(undefined8 *)(pfVar9 + 2);
      *puVar2 = uVar11;
      *(ulong *)(lVar4 + puVar2[1] * 8) = uVar5;
      uVar5 = uVar7;
    }
  }
  else if (0 < (long)uVar5) {
    do {
      uVar6 = (long)(uVar5 - 1) >> 1;
      pfVar9 = (float *)(lVar3 + uVar6 * 0x10);
      if (param_1 <= *pfVar9) break;
      uVar11 = *(undefined8 *)pfVar9;
      puVar2 = (undefined8 *)(lVar3 + uVar5 * 0x10);
      puVar2[1] = *(undefined8 *)(pfVar9 + 2);
      *puVar2 = uVar11;
      *(ulong *)(lVar4 + puVar2[1] * 8) = uVar5;
      bVar1 = 2 < (long)uVar5;
      uVar5 = uVar6;
    } while (bVar1);
  }
  pfVar9 = (float *)(lVar3 + uVar5 * 0x10);
  *pfVar9 = param_1;
  *(long *)(pfVar9 + 2) = param_3;
  *(ulong *)(lVar4 + param_3 * 8) = uVar5;
  return;
}


// ==== 018c5c84  FUN_018c5c84  size=248

long FUN_018c5c84(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  
  if (*param_1 == 0) {
    return -1;
  }
  *param_1 = *param_1 + -1;
  lVar2 = param_1[2];
  lVar3 = param_1[3];
  lVar4 = *(long *)(lVar2 + 8);
  *(undefined8 *)(lVar3 + lVar4 * 8) = 0xffffffffffffffff;
  lVar9 = *param_1;
  if (0 < lVar9) {
    pfVar10 = (float *)(lVar2 + lVar9 * 0x10);
    fVar11 = *pfVar10;
    lVar5 = *(long *)(pfVar10 + 2);
    if (lVar9 == 1) {
      uVar6 = 0;
    }
    else {
      uVar8 = 1;
      uVar6 = 0;
      do {
        fVar12 = *(float *)(lVar2 + uVar8 * 0x10);
        uVar7 = uVar8 + 1;
        if (fVar12 <= fVar11) {
          if ((lVar9 <= (long)uVar7) ||
             (pfVar10 = (float *)(lVar2 + uVar7 * 0x10), *pfVar10 <= fVar11)) break;
        }
        else {
          if (((long)uVar7 < lVar9) && (fVar12 < *(float *)(lVar2 + uVar7 * 0x10))) {
            uVar8 = uVar7;
          }
          uVar7 = uVar8;
          pfVar10 = (float *)(lVar2 + uVar7 * 0x10);
        }
        uVar13 = *(undefined8 *)pfVar10;
        puVar1 = (undefined8 *)(lVar2 + uVar6 * 0x10);
        puVar1[1] = *(undefined8 *)(pfVar10 + 2);
        *puVar1 = uVar13;
        *(ulong *)(lVar3 + puVar1[1] * 8) = uVar6;
        lVar9 = *param_1;
        uVar8 = uVar7 << 1 | 1;
        uVar6 = uVar7;
      } while ((long)uVar8 < lVar9);
    }
    pfVar10 = (float *)(lVar2 + uVar6 * 0x10);
    *pfVar10 = fVar11;
    *(long *)(pfVar10 + 2) = lVar5;
    *(ulong *)(lVar3 + lVar5 * 8) = uVar6;
  }
  return lVar4;
}


// ==== 018c5d7c  FUN_018c5d7c  size=28

undefined8 FUN_018c5d7c(long *param_1)

{
  if (*param_1 != 0) {
    return *(undefined8 *)(param_1[2] + 8);
  }
  return 0xffffffffffffffff;
}


// ==== 018c5d98  FUN_018c5d98  size=32

undefined4 FUN_018c5d98(long *param_1)

{
  if (*param_1 != 0) {
    return *(undefined4 *)param_1[2];
  }
  return 0x7f7fffff;
}


// ==== 018c5dbc  FUN_018c5dbc  size=28

long FUN_018c5dbc(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = FUN_018ed0a8();
  lVar1 = 0;
  if (param_1 != 0) {
    lVar1 = lVar2 / param_1;
  }
  return lVar2 - lVar1 * param_1;
}


// ==== 018c5dd8  FUN_018c5dd8  size=352

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_018c5dd8(ulong param_1,long param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  if ((param_4 == 1) && (0 < (long)param_1)) {
    if (param_1 < 4) {
      uVar7 = 0;
    }
    else {
      uVar7 = param_1 & 0xfffffffffffffffc;
      plVar9 = (long *)(param_2 + 0x10);
      uVar10 = uVar7;
      lVar8 = _DAT_0040ef10;
      lVar3 = _UNK_0040ef18;
      do {
        plVar9[-1] = lVar3;
        plVar9[-2] = lVar8;
        plVar9[1] = lVar3 + 2;
        *plVar9 = lVar8 + 2;
        lVar8 = lVar8 + 4;
        lVar3 = lVar3 + 4;
        uVar10 = uVar10 - 4;
        plVar9 = plVar9 + 4;
      } while (uVar10 != 0);
      if (uVar7 == param_1) goto LAB_018c5e64;
    }
    do {
      *(ulong *)(param_2 + uVar7 * 8) = uVar7;
      uVar7 = uVar7 + 1;
    } while (param_1 != uVar7);
  }
LAB_018c5e64:
  if ((long)param_1 < 10) {
    uVar7 = param_1;
    if (0 < (long)param_1) {
      do {
        lVar3 = FUN_018ed0a8();
        lVar8 = 0;
        if (param_1 != 0) {
          lVar8 = lVar3 / (long)param_1;
        }
        lVar4 = FUN_018ed0a8();
        lVar5 = 0;
        if (param_1 != 0) {
          lVar5 = lVar4 / (long)param_1;
        }
        lVar3 = (lVar3 - lVar8 * param_1) * 8;
        lVar8 = (lVar4 - lVar5 * param_1) * 8;
        uVar11 = *(undefined8 *)(param_2 + lVar3);
        uVar7 = uVar7 - 1;
        *(undefined8 *)(param_2 + lVar3) = *(undefined8 *)(param_2 + lVar8);
        *(undefined8 *)(param_2 + lVar8) = uVar11;
      } while (uVar7 != 0);
    }
  }
  else if (0 < param_3) {
    lVar8 = param_1 - 3;
    do {
      lVar5 = FUN_018ed0a8();
      lVar3 = 0;
      if (lVar8 != 0) {
        lVar3 = lVar5 / lVar8;
      }
      lVar6 = FUN_018ed0a8();
      lVar4 = 0;
      if (lVar8 != 0) {
        lVar4 = lVar6 / lVar8;
      }
      puVar1 = (undefined8 *)(param_2 + (lVar5 - lVar3 * lVar8) * 8);
      puVar2 = (undefined8 *)(param_2 + (lVar6 - lVar4 * lVar8) * 8);
      uVar11 = *puVar1;
      param_3 = param_3 + -1;
      *puVar1 = puVar2[2];
      puVar2[2] = uVar11;
      uVar11 = puVar1[1];
      puVar1[1] = puVar2[3];
      puVar2[3] = uVar11;
      uVar11 = puVar1[2];
      puVar1[2] = *puVar2;
      *puVar2 = uVar11;
      uVar11 = puVar1[3];
      puVar1[3] = puVar2[1];
      puVar2[1] = uVar11;
    } while (param_3 != 0);
  }
  return;
}


// ==== 018c5f38  FUN_018c5f38  size=660

void FUN_018c5f38(ulong param_1,long *param_2)

{
  long *plVar1;
  bool bVar2;
  ulong *puVar3;
  ulong *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  ulong local_420 [128];
  long local_20;
  long lStack_18;
  
  if (param_1 != 0) {
    if (4 < param_1) {
      puVar4 = local_420 + 2;
      plVar7 = param_2 + param_1 * 2 + -2;
      plVar5 = param_2;
      do {
        plVar8 = plVar5 + ((long)plVar7 - (long)plVar5 >> 5) * 2;
        lVar9 = *plVar8;
        if (lVar9 < *plVar5) {
          lStack_18 = plVar8[1];
          local_20 = *plVar8;
          lVar9 = *plVar5;
          plVar8[1] = plVar5[1];
          *plVar8 = lVar9;
          plVar5[1] = lStack_18;
          *plVar5 = local_20;
          lVar9 = *plVar8;
        }
        if (*plVar7 < lVar9) {
          lStack_18 = plVar8[1];
          local_20 = *plVar8;
          lVar9 = *plVar7;
          plVar8[1] = plVar7[1];
          *plVar8 = lVar9;
          plVar7[1] = lStack_18;
          *plVar7 = local_20;
          if (*plVar8 < *plVar5) {
            lStack_18 = plVar8[1];
            local_20 = *plVar8;
            lVar9 = *plVar5;
            plVar8[1] = plVar5[1];
            *plVar8 = lVar9;
            plVar5[1] = lStack_18;
            *plVar5 = local_20;
          }
        }
        plVar10 = plVar5 + 2;
        plVar13 = plVar7 + -2;
        do {
          plVar11 = plVar10 + -2;
          do {
            plVar6 = plVar11;
            plVar11 = plVar6 + 2;
          } while (*plVar11 < *plVar8);
          plVar10 = plVar6 + 4;
          do {
            plVar14 = plVar13;
            plVar13 = plVar14 + -2;
          } while (*plVar8 < *plVar14);
          if (plVar11 < plVar14) {
            lStack_18 = plVar6[3];
            local_20 = *plVar11;
            plVar1 = plVar11;
            if (plVar8 + -2 != plVar13) {
              plVar1 = plVar8;
            }
            lVar9 = *plVar14;
            bVar2 = plVar8 != plVar11;
            plVar8 = plVar14;
            if (bVar2) {
              plVar8 = plVar1;
            }
            plVar6[3] = plVar14[1];
            *plVar11 = lVar9;
            plVar14[1] = lStack_18;
            *plVar14 = local_20;
            plVar14 = plVar13;
          }
          else {
            plVar10 = plVar11;
            if (plVar6 == plVar13) {
              plVar10 = plVar6 + 4;
              break;
            }
          }
          plVar6 = plVar14;
          plVar13 = plVar6;
        } while (plVar10 <= plVar6);
        lVar9 = (long)plVar7 - (long)plVar10;
        puVar3 = puVar4;
        if ((long)plVar6 - (long)plVar5 < 0x50) {
          plVar6 = plVar7;
          plVar5 = plVar10;
          if (lVar9 < 0x50) {
            puVar3 = puVar4 + -2;
            plVar6 = (long *)puVar4[-2];
            plVar5 = (long *)puVar4[-1];
          }
        }
        else if (0x4f < lVar9) {
          if (lVar9 < (long)plVar6 - (long)plVar5) {
            *puVar4 = (ulong)plVar6;
            puVar4[1] = (ulong)plVar5;
            puVar3 = puVar4 + 2;
            plVar6 = plVar7;
            plVar5 = plVar10;
          }
          else {
            puVar3 = puVar4 + 2;
            *puVar4 = (ulong)plVar7;
            puVar4[1] = (ulong)plVar10;
          }
        }
        puVar4 = puVar3;
        plVar7 = plVar6;
      } while (local_420 < puVar3);
    }
    plVar7 = param_2 + param_1 * 2 + -2;
    if (4 < (long)param_1) {
      plVar7 = param_2 + 8;
    }
    plVar5 = param_2 + 2;
    plVar8 = param_2;
    plVar10 = plVar5;
    if (plVar5 <= plVar7) {
      do {
        plVar11 = plVar10 + 2;
        plVar13 = plVar10;
        if (*plVar8 <= *plVar10) {
          plVar13 = plVar8;
        }
        plVar8 = plVar13;
        plVar10 = plVar11;
      } while (plVar11 <= plVar7);
      if (plVar13 != param_2) {
        lVar15 = plVar13[1];
        lVar9 = *plVar13;
        lVar12 = *param_2;
        plVar13[1] = param_2[1];
        *plVar13 = lVar12;
        param_2[1] = lVar15;
        *param_2 = lVar9;
      }
    }
    if (2 < (long)param_1) {
      plVar7 = param_2 + 4;
      lVar9 = -0x30 - (long)param_2;
      do {
        lVar12 = 0;
        do {
          plVar8 = (long *)((long)plVar5 + lVar12);
          lVar12 = lVar12 + -0x10;
        } while (*plVar7 < *plVar8);
        if (lVar12 != -0x10) {
          lVar16 = plVar5[3];
          lVar15 = plVar5[2];
          plVar8 = plVar7;
          if (plVar5 < (long *)(lVar12 - lVar9)) {
            plVar10 = plVar5 + 2;
          }
          else {
            do {
              plVar10 = plVar8 + -2;
              plVar13 = plVar8 + -4;
              plVar8[1] = plVar8[-1];
              *plVar8 = plVar8[-2];
              plVar8 = plVar10;
            } while ((long *)(lVar12 - lVar9) <= plVar13);
          }
          plVar10[1] = lVar16;
          *plVar10 = lVar15;
        }
        plVar7 = plVar7 + 2;
        lVar9 = lVar9 + -0x10;
        plVar5 = plVar5 + 2;
      } while (plVar7 <= param_2 + param_1 * 2 + -2);
    }
  }
  return;
}


// ==== 018c61cc  FUN_018c61cc  size=916

long * FUN_018c61cc(uint *param_1,long param_2,long param_3,long *param_4,long param_5,long param_6,
                   long param_7,long param_8)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_018eccdc(0xe8,"CreateGraph: graph");
  plVar2[0x12] = 0;
  plVar2[0x13] = -1;
  plVar2[1] = -1;
  plVar2[2] = -1;
  plVar2[0xf] = -1;
  plVar2[0x10] = -1;
  plVar2[0xd] = 0;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[8] = 0;
  plVar2[7] = 0;
  plVar2[9] = 0;
  plVar2[0xe] = 0;
  plVar2[0xb] = 0x100000001;
  plVar2[10] = 0x100000001;
  plVar2[0xc] = 1;
  plVar2[0x11] = 0;
  plVar2[0x15] = 0;
  plVar2[0x14] = 0;
  plVar2[0x17] = 0;
  plVar2[0x16] = 0;
  plVar2[0x19] = 0;
  plVar2[0x18] = 0;
  plVar2[0x1b] = 0;
  plVar2[0x1a] = 0;
  plVar2[0x1c] = 0;
  *plVar2 = param_2;
  lVar5 = param_4[param_2];
  plVar2[2] = param_3;
  plVar2[3] = (long)param_4;
  *(undefined4 *)(plVar2 + 10) = 0;
  plVar2[6] = param_5;
  plVar2[1] = lVar5;
  *(undefined4 *)((long)plVar2 + 0x5c) = 0;
  if (param_6 == 0) {
    param_6 = FUN_018c5720(param_3 * param_2,1,"SetupGraph: vwgt");
    plVar2[4] = param_6;
  }
  else {
    plVar2[4] = param_6;
    *(undefined4 *)((long)plVar2 + 0x54) = 0;
  }
  lVar5 = FUN_018c5710(param_3,"SetupGraph: tvwgts");
  plVar2[8] = lVar5;
  lVar5 = FUN_018c5858(param_3,"SetupGraph: invtvwgts");
  plVar2[9] = lVar5;
  if (0 < param_3) {
    lVar5 = 0;
    do {
      uVar3 = FUN_018c5684(param_2,param_6,param_3);
      param_6 = param_6 + 8;
      *(undefined8 *)(plVar2[8] + lVar5 * 8) = uVar3;
      lVar6 = *(long *)(plVar2[8] + lVar5 * 8);
      if (lVar6 < 2) {
        lVar6 = 1;
      }
      *(float *)(plVar2[9] + lVar5 * 4) = (float)(1.0 / (double)lVar6);
      lVar5 = lVar5 + 1;
    } while (param_3 != lVar5);
  }
  if (param_1[1] == 1) {
    if (param_7 == 0) {
      param_7 = FUN_018c5720(param_2,1,"SetupGraph: vsize");
      plVar2[5] = param_7;
    }
    else {
      plVar2[5] = param_7;
      *(undefined4 *)(plVar2 + 0xb) = 0;
    }
    lVar5 = FUN_018c5710(plVar2[1],"SetupGraph: adjwgt");
    plVar2[7] = lVar5;
    if (0 < param_2) {
      lVar6 = *param_4;
      lVar7 = 0;
      do {
        lVar1 = lVar7 + 1;
        lVar8 = param_4[lVar1];
        if (lVar6 < param_4[lVar1]) {
          do {
            lVar8 = lVar6 * 8;
            lVar6 = lVar6 + 1;
            *(long *)(lVar5 + lVar8) =
                 *(long *)(param_7 + lVar7 * 8) +
                 *(long *)(param_7 + *(long *)(param_5 + lVar8) * 8) + 1;
            lVar8 = param_4[lVar1];
          } while (lVar6 < param_4[lVar1]);
        }
        lVar6 = lVar8;
        lVar7 = lVar1;
      } while (lVar1 != param_2);
    }
  }
  else if (param_8 == 0) {
    lVar5 = FUN_018c5720(plVar2[1],1,"SetupGraph: adjwgt");
    plVar2[7] = lVar5;
  }
  else {
    plVar2[7] = param_8;
    *(undefined4 *)(plVar2 + 0xc) = 0;
  }
  if (plVar2[8] == 0) {
    lVar5 = FUN_018c5710(plVar2[2],"SetupGraph_tvwgt: tvwgt");
    plVar2[8] = lVar5;
    lVar5 = plVar2[9];
  }
  else {
    lVar5 = plVar2[9];
  }
  if (lVar5 == 0) {
    lVar5 = FUN_018c5858(plVar2[2],"SetupGraph_tvwgt: invtvwgt");
    plVar2[9] = lVar5;
    lVar5 = plVar2[2];
  }
  else {
    lVar5 = plVar2[2];
  }
  if (0 < lVar5) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      uVar3 = FUN_018c5684(*plVar2,plVar2[4] + lVar5);
      lVar5 = lVar5 + 8;
      *(undefined8 *)(plVar2[8] + lVar6 * 8) = uVar3;
      lVar7 = *(long *)(plVar2[8] + lVar6 * 8);
      if (lVar7 < 2) {
        lVar7 = 1;
      }
      *(float *)(plVar2[9] + lVar6 * 4) = (float)(1.0 / (double)lVar7);
      lVar6 = lVar6 + 1;
    } while (lVar6 < plVar2[2]);
  }
  if ((*param_1 | 2) == 2) {
    puVar4 = (undefined8 *)plVar2[0xd];
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)FUN_018c5710(*plVar2,"SetupGraph_label: label");
      plVar2[0xd] = (long)puVar4;
      lVar5 = *plVar2;
    }
    else {
      lVar5 = *plVar2;
    }
    if ((0 < lVar5) && (*puVar4 = 0, 1 < *plVar2)) {
      lVar5 = 1;
      do {
        *(long *)(plVar2[0xd] + lVar5 * 8) = lVar5;
        lVar5 = lVar5 + 1;
      } while (lVar5 < *plVar2);
    }
  }
  return plVar2;
}


// ==== 018c6560  FUN_018c6560  size=100

void FUN_018c6560(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_018eccdc(0xe8,"CreateGraph: graph");
  puVar1[0xc] = 1;
  puVar1[0xd] = 0;
  puVar1[9] = 0;
  *puVar1 = 0xffffffffffffffff;
  puVar1[1] = 0xffffffffffffffff;
  puVar1[2] = 0xffffffffffffffff;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0xffffffffffffffff;
  puVar1[0xb] = 0x100000001;
  puVar1[10] = 0x100000001;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0xffffffffffffffff;
  puVar1[0x10] = 0xffffffffffffffff;
  puVar1[0x11] = 0;
  puVar1[0x15] = 0;
  puVar1[0x14] = 0;
  puVar1[0x17] = 0;
  puVar1[0x16] = 0;
  puVar1[0x19] = 0;
  puVar1[0x18] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x1c] = 0;
  return;
}


// ==== 018c65c4  FUN_018c65c4  size=216

void FUN_018c65c4(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (param_1[8] == 0) {
    uVar1 = FUN_018c5710(param_1[2],"SetupGraph_tvwgt: tvwgt");
    param_1[8] = uVar1;
    lVar2 = param_1[9];
  }
  else {
    lVar2 = param_1[9];
  }
  if (lVar2 == 0) {
    uVar1 = FUN_018c5858(param_1[2],"SetupGraph_tvwgt: invtvwgt");
    param_1[9] = uVar1;
    lVar2 = param_1[2];
  }
  else {
    lVar2 = param_1[2];
  }
  if (0 < lVar2) {
    lVar2 = 0;
    lVar4 = 0;
    do {
      uVar1 = FUN_018c5684(*param_1,param_1[4] + lVar2);
      lVar2 = lVar2 + 8;
      *(undefined8 *)(param_1[8] + lVar4 * 8) = uVar1;
      lVar3 = *(long *)(param_1[8] + lVar4 * 8);
      if (lVar3 < 2) {
        lVar3 = 1;
      }
      *(float *)(param_1[9] + lVar4 * 4) = (float)(1.0 / (double)lVar3);
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)param_1[2]);
  }
  return;
}


// ==== 018c669c  FUN_018c669c  size=100

void FUN_018c669c(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = (undefined8 *)param_1[0xd];
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)FUN_018c5710(*param_1,"SetupGraph_label: label");
    param_1[0xd] = (long)puVar1;
  }
  if ((0 < *param_1) && (*puVar1 = 0, 1 < *param_1)) {
    lVar2 = 1;
    do {
      *(long *)(param_1[0xd] + lVar2 * 8) = lVar2;
      lVar2 = lVar2 + 1;
    } while (lVar2 < *param_1);
  }
  return;
}


// ==== 018c6700  FUN_018c6700  size=324

long * FUN_018c6700(long param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_018eccdc(0xe8,"CreateGraph: graph");
  plVar1[0xc] = 1;
  plVar1[0xd] = 0;
  plVar1[9] = 0;
  plVar1[0x1c] = 0;
  *plVar1 = param_2;
  plVar1[1] = param_3;
  plVar1[2] = -1;
  plVar1[4] = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[5] = 0;
  plVar1[8] = 0;
  plVar1[7] = 0;
  plVar1[0xe] = 0;
  plVar1[0xf] = -1;
  plVar1[0xb] = 0x100000001;
  plVar1[10] = 0x100000001;
  plVar1[0x12] = 0;
  plVar1[0x13] = -1;
  plVar1[0x10] = -1;
  plVar1[0x11] = 0;
  plVar1[0x15] = 0;
  plVar1[0x14] = 0;
  plVar1[0x17] = 0;
  plVar1[0x16] = 0;
  plVar1[0x19] = 0;
  plVar1[0x18] = 0;
  plVar1[0x1b] = 0;
  plVar1[0x1a] = 0;
  plVar1[2] = *(long *)(param_1 + 0x10);
  lVar2 = FUN_018c5710(param_2 + 1,"SetupSplitGraph: xadj");
  plVar1[3] = lVar2;
  lVar2 = FUN_018c5710(plVar1[2] * param_2,"SetupSplitGraph: vwgt");
  plVar1[4] = lVar2;
  lVar2 = FUN_018c5710(param_3,"SetupSplitGraph: adjncy");
  plVar1[6] = lVar2;
  lVar2 = FUN_018c5710(param_3,"SetupSplitGraph: adjwgt");
  plVar1[7] = lVar2;
  lVar2 = FUN_018c5710(param_2,"SetupSplitGraph: label");
  plVar1[0xd] = lVar2;
  lVar2 = FUN_018c5710(plVar1[2],"SetupSplitGraph: tvwgt");
  plVar1[8] = lVar2;
  lVar2 = FUN_018c5858(plVar1[2],"SetupSplitGraph: invtvwgt");
  plVar1[9] = lVar2;
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar2 = FUN_018c5710(param_2,"SetupSplitGraph: vsize");
    plVar1[5] = lVar2;
  }
  return plVar1;
}


// ==== 018c6844  FUN_018c6844  size=88

void FUN_018c6844(long param_1)

{
  long *plVar1;
  
  plVar1 = (long *)(param_1 + 0xc0);
  if (*plVar1 == *(long *)(param_1 + 200)) {
    *plVar1 = 0;
  }
  FUN_018ecedc(param_1 + 0x88,param_1 + 0x90,param_1 + 0xb0,param_1 + 0xb8,param_1 + 0xa0,
               param_1 + 0xa8,param_1 + 0xd0,plVar1,(long *)(param_1 + 200),0);
  return;
}


// ==== 018c689c  FUN_018c689c  size=232

void FUN_018c689c(long *param_1)

{
  long *plVar1;
  long lVar2;
  long lStack_18;
  
  lVar2 = *param_1;
  lStack_18 = lVar2;
  if (*(int *)(lVar2 + 0x50) != 0) {
    FUN_018ecedc(lVar2 + 0x18,0);
  }
  if (*(int *)(lVar2 + 0x54) != 0) {
    FUN_018ecedc(lVar2 + 0x20,0);
  }
  if (*(int *)(lVar2 + 0x58) != 0) {
    FUN_018ecedc(lVar2 + 0x28,0);
  }
  if (*(int *)(lVar2 + 0x5c) != 0) {
    FUN_018ecedc(lVar2 + 0x30,0);
  }
  if (*(int *)(lVar2 + 0x60) != 0) {
    FUN_018ecedc(lVar2 + 0x38,0);
  }
  plVar1 = (long *)(lVar2 + 0xc0);
  if (*plVar1 == *(long *)(lVar2 + 200)) {
    *plVar1 = 0;
  }
  FUN_018ecedc(lVar2 + 0x88,lVar2 + 0x90,lVar2 + 0xb0,lVar2 + 0xb8,lVar2 + 0xa0,lVar2 + 0xa8,
               lVar2 + 0xd0,plVar1,(long *)(lVar2 + 200),0);
  FUN_018ecedc(lVar2 + 0x40,lVar2 + 0x48,lVar2 + 0x68,lVar2 + 0x70,&lStack_18,0);
  *param_1 = 0;
  return;
}


// ==== 018c6984  FUN_018c6984  size=160

void FUN_018c6984(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  if (-1 < param_1) {
    uVar1 = param_1 + 1;
    if (uVar1 < 4) {
      uVar2 = 0;
    }
    else {
      uVar2 = uVar1 & 0xfffffffffffffffc;
      plVar3 = (long *)(param_2 + 0x10);
      uVar6 = uVar2;
      do {
        uVar6 = uVar6 - 4;
        plVar3[-1] = plVar3[-1] + -1;
        plVar3[-2] = plVar3[-2] + -1;
        plVar3[1] = plVar3[1] + -1;
        *plVar3 = *plVar3 + -1;
        plVar3 = plVar3 + 4;
      } while (uVar6 != 0);
      if (uVar1 == uVar2) goto LAB_018c69f0;
    }
    lVar4 = (param_1 - uVar2) + 1;
    plVar3 = (long *)(param_2 + uVar2 * 8);
    do {
      lVar4 = lVar4 + -1;
      *plVar3 = *plVar3 + -1;
      plVar3 = plVar3 + 1;
    } while (lVar4 != 0);
  }
LAB_018c69f0:
  if (0 < *(long *)(param_2 + param_1 * 8)) {
    lVar4 = 0;
    do {
      lVar5 = lVar4 * 8;
      lVar4 = lVar4 + 1;
      *(long *)(param_3 + lVar5) = *(long *)(param_3 + lVar5) + -1;
    } while (lVar4 < *(long *)(param_2 + param_1 * 8));
  }
  return;
}


// ==== 018c6a24  FUN_018c6a24  size=408

void FUN_018c6a24(ulong param_1,long param_2,long param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  
  if (0 < (long)param_1) {
    if ((param_1 < 4) || ((param_4 < param_5 + param_1 * 8 && (param_5 < param_4 + param_1 * 8)))) {
      uVar1 = 0;
    }
    else {
      uVar1 = param_1 & 0xfffffffffffffffc;
      plVar2 = (long *)(param_4 + 0x10);
      plVar5 = (long *)(param_5 + 0x10);
      uVar6 = uVar1;
      do {
        uVar6 = uVar6 - 4;
        plVar2[-1] = plVar2[-1] + 1;
        plVar2[-2] = plVar2[-2] + 1;
        plVar2[1] = plVar2[1] + 1;
        *plVar2 = *plVar2 + 1;
        plVar2 = plVar2 + 4;
        plVar5[-1] = plVar5[-1] + 1;
        plVar5[-2] = plVar5[-2] + 1;
        plVar5[1] = plVar5[1] + 1;
        *plVar5 = *plVar5 + 1;
        plVar5 = plVar5 + 4;
      } while (uVar6 != 0);
      if (uVar1 == param_1) goto LAB_018c6a84;
    }
    lVar3 = param_1 - uVar1;
    plVar2 = (long *)(param_5 + uVar1 * 8);
    plVar5 = (long *)(param_4 + uVar1 * 8);
    do {
      lVar3 = lVar3 + -1;
      *plVar5 = *plVar5 + 1;
      *plVar2 = *plVar2 + 1;
      plVar2 = plVar2 + 1;
      plVar5 = plVar5 + 1;
    } while (lVar3 != 0);
  }
LAB_018c6a84:
  uVar1 = *(ulong *)(param_2 + param_1 * 8);
  if (0 < (long)uVar1) {
    if (uVar1 < 4) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar1 & 0xfffffffffffffffc;
      plVar2 = (long *)(param_3 + 0x10);
      uVar6 = uVar4;
      do {
        uVar6 = uVar6 - 4;
        plVar2[-1] = plVar2[-1] + 1;
        plVar2[-2] = plVar2[-2] + 1;
        plVar2[1] = plVar2[1] + 1;
        *plVar2 = *plVar2 + 1;
        plVar2 = plVar2 + 4;
      } while (uVar6 != 0);
      if (uVar1 == uVar4) goto LAB_018c6af4;
    }
    lVar3 = uVar1 - uVar4;
    plVar2 = (long *)(param_3 + uVar4 * 8);
    do {
      lVar3 = lVar3 + -1;
      *plVar2 = *plVar2 + 1;
      plVar2 = plVar2 + 1;
    } while (lVar3 != 0);
  }
LAB_018c6af4:
  if (-1 < (long)param_1) {
    uVar1 = param_1 + 1;
    if (uVar1 < 4) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar1 & 0xfffffffffffffffc;
      plVar2 = (long *)(param_2 + 0x10);
      uVar6 = uVar4;
      do {
        uVar6 = uVar6 - 4;
        plVar2[-1] = plVar2[-1] + 1;
        plVar2[-2] = plVar2[-2] + 1;
        plVar2[1] = plVar2[1] + 1;
        *plVar2 = *plVar2 + 1;
        plVar2 = plVar2 + 4;
      } while (uVar6 != 0);
      if (uVar1 == uVar4) {
        return;
      }
    }
    lVar3 = (param_1 - uVar4) + 1;
    plVar2 = (long *)(param_2 + uVar4 * 8);
    do {
      lVar3 = lVar3 + -1;
      *plVar2 = *plVar2 + 1;
      plVar2 = plVar2 + 1;
    } while (lVar3 != 0);
  }
  return;
}


// ==== 018c6bbc  FUN_018c6bbc  size=1504

ulong * FUN_018c6bbc(long param_1,long param_2,long param_3,long param_4,long param_5,
                    undefined8 *param_6,long param_7)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  byte bVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long local_78;
  long local_70;
  ulong local_68;
  
  local_68 = FUN_018c5720(param_2,0xffffffffffffffff,"CompressGraph: mark");
  local_70 = FUN_018c5720(param_2,0xffffffffffffffff,"CompressGraph: map");
  lVar7 = FUN_018c567c(param_2,"CompressGraph: keys");
  local_78 = lVar7;
  if (param_2 < 1) {
    uVar8 = FUN_018c5f38(param_2,lVar7);
    uVar21 = 0;
    *param_6 = 0;
LAB_018c6e80:
    bVar4 = *(byte *)(param_1 + 8);
  }
  else {
    lVar19 = 0;
    do {
      lVar12 = lVar19 + 1;
      lVar17 = *(long *)(param_3 + lVar19 * 8);
      lVar16 = *(long *)(param_3 + lVar12 * 8);
      uVar21 = lVar16 - lVar17;
      if (uVar21 == 0 || lVar16 < lVar17) {
        lVar18 = 0;
      }
      else {
        if (uVar21 < 4) {
          lVar18 = 0;
        }
        else {
          uVar13 = uVar21 & 0xfffffffffffffffc;
          plVar14 = (long *)(param_4 + 0x10 + lVar17 * 8);
          lVar18 = 0;
          lVar22 = 0;
          lVar17 = lVar17 + uVar13;
          lVar20 = 0;
          lVar23 = 0;
          uVar8 = uVar13;
          do {
            plVar3 = plVar14 + -2;
            plVar2 = plVar14 + -1;
            plVar5 = plVar14 + 1;
            lVar24 = *plVar14;
            uVar8 = uVar8 - 4;
            plVar14 = plVar14 + 4;
            lVar18 = *plVar3 + lVar18;
            lVar22 = *plVar2 + lVar22;
            lVar20 = lVar24 + lVar20;
            lVar23 = *plVar5 + lVar23;
          } while (uVar8 != 0);
          lVar18 = lVar20 + lVar18 + lVar23 + lVar22;
          if (uVar21 == uVar13) goto LAB_018c6c50;
        }
        do {
          lVar22 = lVar17 * 8;
          lVar17 = lVar17 + 1;
          lVar18 = *(long *)(param_4 + lVar22) + lVar18;
        } while (lVar17 < lVar16);
      }
LAB_018c6c50:
      *(long *)(lVar7 + lVar19 * 0x10) = lVar18 + lVar19;
      *(long *)(lVar7 + lVar19 * 0x10 + 8) = lVar19;
      lVar19 = lVar12;
    } while (lVar12 != param_2);
    uVar8 = FUN_018c5f38(param_2,lVar7);
    *param_6 = 0;
    if (0 < param_2) {
      lVar12 = 0;
      uVar21 = 0;
      lVar19 = 0;
      do {
        lVar7 = *(long *)(lVar7 + lVar12 * 0x10 + 8);
        if (*(long *)(local_70 + lVar7 * 8) == -1) {
          lVar17 = lVar7 + 1;
          *(long *)(local_68 + lVar7 * 8) = lVar12;
          lVar16 = *(long *)(param_3 + lVar7 * 8);
          if (lVar16 < *(long *)(param_3 + lVar17 * 8)) {
            do {
              lVar18 = lVar16 * 8;
              lVar16 = lVar16 + 1;
              *(long *)(local_68 + *(long *)(param_4 + lVar18) * 8) = lVar12;
            } while (lVar16 < *(long *)(param_3 + lVar17 * 8));
          }
          lVar18 = lVar12 + 1;
          lVar16 = lVar19 + 1;
          *(ulong *)(local_70 + lVar7 * 8) = uVar21;
          *(long *)(param_7 + lVar19 * 8) = lVar7;
          if (lVar18 < param_2) {
            do {
              plVar14 = (long *)(local_78 + lVar18 * 0x10);
              if (*(long *)(local_78 + lVar12 * 0x10) != *plVar14) break;
              lVar20 = plVar14[1];
              plVar14 = (long *)(param_3 + lVar20 * 8);
              lVar19 = *plVar14;
              lVar22 = plVar14[1];
              uVar8 = lVar22 - lVar19;
              if (*(long *)(param_3 + lVar17 * 8) - *(long *)(param_3 + lVar7 * 8) != uVar8) break;
              uVar8 = *(ulong *)(local_70 + lVar20 * 8);
              if (uVar8 == 0xffffffffffffffff) {
                if (lVar19 < lVar22) {
                  do {
                    uVar8 = local_68;
                    if (*(long *)(local_68 + *(long *)(param_4 + lVar19 * 8) * 8) != lVar12)
                    goto LAB_018c6e40;
                    lVar19 = lVar19 + 1;
                  } while (lVar22 != lVar19);
                }
                else {
LAB_018c6e40:
                  if (lVar19 != lVar22) goto LAB_018c6db8;
                }
                *(ulong *)(local_70 + lVar20 * 8) = uVar21;
                *(long *)(param_7 + lVar16 * 8) = lVar20;
                lVar16 = lVar16 + 1;
              }
LAB_018c6db8:
              lVar18 = lVar18 + 1;
            } while (lVar18 != param_2);
          }
          uVar21 = uVar21 + 1;
          param_6[uVar21] = lVar16;
          lVar19 = lVar16;
        }
        if (lVar12 + 1 == param_2) goto LAB_018c6e80;
        lVar12 = lVar12 + 1;
        lVar7 = local_78;
      } while( true );
    }
    uVar21 = 0;
    bVar4 = *(byte *)(param_1 + 8);
  }
  if ((bVar4 & 1) != 0) {
    uVar6 = printf("  Compression: reduction in # of vertices: %ld.\n",param_2 - uVar21);
    uVar8 = (ulong)uVar6;
  }
  if ((double)param_2 * 0.85 <= (double)(long)uVar21) {
    puVar9 = (ulong *)0x0;
    goto LAB_018c7164;
  }
  puVar9 = (ulong *)FUN_018c6560(uVar8);
  if ((long)uVar21 < 1) {
    lVar7 = 0;
  }
  else {
    if (uVar21 == 1) {
      uVar13 = 0;
      lVar7 = 0;
    }
    else {
      uVar13 = uVar21 & 0xfffffffffffffffe;
      lVar19 = 0;
      lVar7 = 0;
      plVar14 = param_6 + 1;
      uVar8 = uVar13;
      do {
        plVar3 = plVar14 + -1;
        lVar12 = *plVar14;
        uVar8 = uVar8 - 2;
        plVar14 = plVar14 + 2;
        plVar3 = (long *)(param_3 + *(long *)(param_7 + *plVar3 * 8) * 8);
        plVar2 = (long *)(param_3 + *(long *)(param_7 + lVar12 * 8) * 8);
        lVar19 = (plVar3[1] + lVar19) - *plVar3;
        lVar7 = (plVar2[1] + lVar7) - *plVar2;
      } while (uVar8 != 0);
      lVar7 = lVar7 + lVar19;
      if (uVar21 == uVar13) goto LAB_018c6f78;
    }
    lVar19 = uVar21 - uVar13;
    plVar14 = param_6 + uVar13;
    do {
      lVar19 = lVar19 + -1;
      plVar3 = (long *)(param_3 + *(long *)(param_7 + *plVar14 * 8) * 8);
      lVar7 = (plVar3[1] + lVar7) - *plVar3;
      plVar14 = plVar14 + 1;
    } while (lVar19 != 0);
  }
LAB_018c6f78:
  puVar10 = (undefined8 *)FUN_018c5710(uVar21 + 1,"CompressGraph: xadj");
  puVar9[3] = (ulong)puVar10;
  uVar8 = FUN_018c5720(uVar21,0,"CompressGraph: vwgt");
  puVar9[4] = uVar8;
  uVar13 = FUN_018c5710(lVar7,"CompressGraph: adjncy");
  puVar9[6] = uVar13;
  uVar11 = FUN_018c5720(lVar7,1,"CompressGraph: adjwgt");
  puVar9[7] = uVar11;
  FUN_018c579c(param_2,0xffffffffffffffff,local_68);
  *puVar10 = 0;
  if ((long)uVar21 < 1) {
    uVar11 = 0;
  }
  else {
    uVar15 = 0;
    uVar11 = 0;
    if (param_5 == 0) {
      do {
        lVar19 = uVar15 * 8;
        uVar1 = uVar15 + 1;
        *(ulong *)(local_68 + lVar19) = uVar15;
        lVar12 = param_6[uVar1];
        for (lVar7 = param_6[uVar15]; lVar7 < lVar12; lVar7 = lVar7 + 1) {
          lVar17 = *(long *)(param_7 + lVar7 * 8);
          lVar12 = lVar17 + 1;
          *(long *)(uVar8 + lVar19) = *(long *)(uVar8 + lVar19) + 1;
          lVar16 = *(long *)(param_3 + lVar12 * 8);
          for (lVar17 = *(long *)(param_3 + lVar17 * 8); lVar17 < lVar16; lVar17 = lVar17 + 1) {
            lVar18 = *(long *)(local_70 + *(long *)(param_4 + lVar17 * 8) * 8);
            if (*(ulong *)(local_68 + lVar18 * 8) != uVar15) {
              *(ulong *)(local_68 + lVar18 * 8) = uVar15;
              *(long *)(uVar13 + uVar11 * 8) = lVar18;
              lVar16 = *(long *)(param_3 + lVar12 * 8);
              uVar11 = uVar11 + 1;
            }
          }
          lVar12 = param_6[uVar1];
        }
        puVar10[uVar1] = uVar11;
        uVar15 = uVar1;
      } while (uVar1 != uVar21);
    }
    else {
      do {
        lVar19 = uVar15 * 8;
        uVar1 = uVar15 + 1;
        *(ulong *)(local_68 + lVar19) = uVar15;
        lVar12 = param_6[uVar1];
        for (lVar7 = param_6[uVar15]; lVar7 < lVar12; lVar7 = lVar7 + 1) {
          lVar12 = *(long *)(param_7 + lVar7 * 8);
          lVar17 = lVar12 * 8;
          lVar12 = lVar12 + 1;
          *(long *)(uVar8 + lVar19) = *(long *)(uVar8 + lVar19) + *(long *)(param_5 + lVar17);
          lVar16 = *(long *)(param_3 + lVar12 * 8);
          for (lVar17 = *(long *)(param_3 + lVar17); lVar17 < lVar16; lVar17 = lVar17 + 1) {
            lVar18 = *(long *)(local_70 + *(long *)(param_4 + lVar17 * 8) * 8);
            if (*(ulong *)(local_68 + lVar18 * 8) != uVar15) {
              *(ulong *)(local_68 + lVar18 * 8) = uVar15;
              *(long *)(uVar13 + uVar11 * 8) = lVar18;
              lVar16 = *(long *)(param_3 + lVar12 * 8);
              uVar11 = uVar11 + 1;
            }
          }
          lVar12 = param_6[uVar1];
        }
        puVar10[uVar1] = uVar11;
        uVar15 = uVar1;
      } while (uVar1 != uVar21);
    }
  }
  *puVar9 = uVar21;
  puVar9[1] = uVar11;
  puVar9[2] = 1;
  FUN_018c65c4(puVar9);
  FUN_018c669c(puVar9);
LAB_018c7164:
  FUN_018ecedc(&local_78,&local_70,&local_68,0);
  return puVar9;
}


// ==== 018c719c  FUN_018c719c  size=820

long * FUN_018c719c(float param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                   long param_7)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  ulong local_68;
  
  uVar4 = FUN_018c5710(param_3,"PruneGraph: perm");
  fVar15 = ((float)*(long *)(param_4 + param_3 * 8) * param_1) / (float)param_3;
  if (param_3 < 1) {
    lVar13 = 0;
    lVar12 = 0;
    lVar14 = 0;
    bVar2 = *(byte *)(param_2 + 8);
  }
  else {
    lVar7 = 0;
    lVar14 = 0;
    lVar12 = 0;
    lVar13 = 0;
    do {
      while (plVar5 = (long *)(param_4 + lVar7 * 8), (float)(plVar5[1] - *plVar5) < fVar15) {
        *(long *)(uVar4 + lVar7 * 8) = lVar12;
        *(long *)(param_7 + lVar12 * 8) = lVar7;
        lVar12 = lVar12 + 1;
        lVar14 = (plVar5[1] + lVar14) - *(long *)(param_4 + lVar7 * 8);
        lVar7 = lVar7 + 1;
        if (param_3 == lVar7) goto LAB_018c7284;
      }
      lVar13 = lVar13 + 1;
      *(long *)(uVar4 + lVar7 * 8) = param_3 - lVar13;
      *(long *)(param_7 + (param_3 - lVar13) * 8) = lVar7;
      lVar7 = lVar7 + 1;
    } while (param_3 != lVar7);
LAB_018c7284:
    bVar2 = *(byte *)(param_2 + 8);
  }
  local_68 = uVar4;
  if ((bVar2 & 1) != 0) {
    uVar3 = printf("  Pruned %ld of %ld vertices.\n",lVar13,param_3);
    uVar4 = (ulong)uVar3;
  }
  if ((lVar13 < 1) || (param_3 <= lVar13)) {
    plVar5 = (long *)0x0;
    if ((0 < lVar13) && (lVar13 == param_3)) {
      if ((*(byte *)(param_2 + 8) & 1) != 0) {
        puts("  Pruning is ignored as it removes all vertices.");
      }
      plVar5 = (long *)0x0;
    }
  }
  else {
    plVar5 = (long *)FUN_018c6560(uVar4);
    puVar6 = (undefined8 *)FUN_018c5710(lVar12 + 1,"PruneGraph: xadj");
    plVar5[3] = (long)puVar6;
    lVar13 = FUN_018c5710(lVar12,"PruneGraph: vwgt");
    plVar5[4] = lVar13;
    lVar7 = FUN_018c5710(lVar14,"PruneGraph: adjncy");
    plVar5[6] = lVar7;
    lVar14 = FUN_018c5720(lVar14,1,"PruneGraph: adjwgt");
    plVar5[7] = lVar14;
    *puVar6 = 0;
    if (param_3 < 1) {
      lVar14 = 0;
    }
    else if (param_6 == 0) {
      lVar8 = 0;
      lVar14 = 0;
      lVar9 = 0;
      do {
        lVar1 = lVar9 + 1;
        if ((float)(*(long *)(param_4 + lVar1 * 8) - *(long *)(param_4 + lVar9 * 8)) < fVar15) {
          *(undefined8 *)(lVar13 + lVar8 * 8) = 1;
          lVar10 = *(long *)(param_4 + lVar1 * 8);
          for (lVar9 = *(long *)(param_4 + lVar9 * 8); lVar9 < lVar10; lVar9 = lVar9 + 1) {
            lVar11 = *(long *)(local_68 + *(long *)(param_5 + lVar9 * 8) * 8);
            if (lVar11 < lVar12) {
              *(long *)(lVar7 + lVar14 * 8) = lVar11;
              lVar10 = *(long *)(param_4 + lVar1 * 8);
              lVar14 = lVar14 + 1;
            }
          }
          lVar8 = lVar8 + 1;
          puVar6[lVar8] = lVar14;
        }
        lVar9 = lVar1;
      } while (lVar1 != param_3);
    }
    else {
      lVar8 = 0;
      lVar14 = 0;
      lVar9 = 0;
      do {
        lVar1 = lVar9 + 1;
        if ((float)(*(long *)(param_4 + lVar1 * 8) - *(long *)(param_4 + lVar9 * 8)) < fVar15) {
          *(undefined8 *)(lVar13 + lVar8 * 8) = *(undefined8 *)(param_6 + lVar9 * 8);
          lVar10 = *(long *)(param_4 + lVar1 * 8);
          for (lVar9 = *(long *)(param_4 + lVar9 * 8); lVar9 < lVar10; lVar9 = lVar9 + 1) {
            lVar11 = *(long *)(local_68 + *(long *)(param_5 + lVar9 * 8) * 8);
            if (lVar11 < lVar12) {
              *(long *)(lVar7 + lVar14 * 8) = lVar11;
              lVar10 = *(long *)(param_4 + lVar1 * 8);
              lVar14 = lVar14 + 1;
            }
          }
          lVar8 = lVar8 + 1;
          puVar6[lVar8] = lVar14;
        }
        lVar9 = lVar1;
      } while (lVar1 != param_3);
    }
    *plVar5 = lVar12;
    plVar5[1] = lVar14;
    plVar5[2] = 1;
    FUN_018c65c4(plVar5);
    FUN_018c669c(plVar5);
  }
  FUN_018ecedc(&local_68,0);
  return plVar5;
}


// ==== 018c74d0  FUN_018c74d0  size=792

long FUN_018c74d0(undefined8 param_1,ulong *param_2,undefined8 *param_3,ulong *param_4)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 *local_48;
  
  uVar12 = *param_2;
  uVar13 = param_2[3];
  uVar14 = param_2[6];
  uVar15 = param_2[0x11];
  local_48 = (undefined8 *)FUN_018c5720(uVar12,0,"IsConnected: queue");
  if ((0 < (long)param_2[0x13]) && (local_48[*(long *)param_2[0x15]] = 1, 1 < (long)param_2[0x13]))
  {
    lVar6 = 1;
    do {
      lVar4 = lVar6 * 8;
      lVar6 = lVar6 + 1;
      local_48[*(long *)(param_2[0x15] + lVar4)] = 1;
    } while (lVar6 < (long)param_2[0x13]);
  }
  if ((long)uVar12 < 1) {
    lVar6 = 0;
    lVar4 = 0;
    *local_48 = 1;
    *param_4 = 0;
    *param_3 = 0;
    goto LAB_018c77b8;
  }
  if (uVar12 < 4) {
    uVar7 = 0;
    lVar4 = 0;
LAB_018c75fc:
    lVar6 = uVar12 - uVar7;
    plVar5 = (long *)(uVar15 + uVar7 * 8);
    do {
      if (*plVar5 != 2) {
        lVar4 = lVar4 + 1;
      }
      lVar6 = lVar6 + -1;
      plVar5 = plVar5 + 1;
    } while (lVar6 != 0);
  }
  else {
    uVar7 = uVar12 & 0xfffffffffffffffc;
    plVar5 = (long *)(uVar15 + 0x10);
    lVar6 = 0;
    lVar4 = 0;
    lVar9 = 0;
    lVar10 = 0;
    uVar8 = uVar7;
    do {
      plVar1 = plVar5 + -2;
      plVar2 = plVar5 + -1;
      plVar3 = plVar5 + 1;
      lVar11 = *plVar5;
      uVar8 = uVar8 - 4;
      plVar5 = plVar5 + 4;
      lVar16 = -(ulong)(*plVar1 == 2);
      lVar17 = -(ulong)(*plVar2 == 2);
      lVar11 = -(ulong)(lVar11 == 2);
      lVar18 = -(ulong)(*plVar3 == 2);
      lVar6 = lVar6 - CONCAT17(~(byte)((ulong)lVar16 >> 0x38),
                               CONCAT16(~(byte)((ulong)lVar16 >> 0x30),
                                        CONCAT15(~(byte)((ulong)lVar16 >> 0x28),
                                                 CONCAT14(~(byte)((ulong)lVar16 >> 0x20),
                                                          CONCAT13(~(byte)((ulong)lVar16 >> 0x18),
                                                                   CONCAT12(~(byte)((ulong)lVar16 >>
                                                                                   0x10),
                                                                            CONCAT11(~(byte)((ulong)
                                                  lVar16 >> 8),~(byte)lVar16)))))));
      lVar4 = lVar4 - CONCAT17(~(byte)((ulong)lVar17 >> 0x38),
                               CONCAT16(~(byte)((ulong)lVar17 >> 0x30),
                                        CONCAT15(~(byte)((ulong)lVar17 >> 0x28),
                                                 CONCAT14(~(byte)((ulong)lVar17 >> 0x20),
                                                          CONCAT13(~(byte)((ulong)lVar17 >> 0x18),
                                                                   CONCAT12(~(byte)((ulong)lVar17 >>
                                                                                   0x10),
                                                                            CONCAT11(~(byte)((ulong)
                                                  lVar17 >> 8),~(byte)lVar17)))))));
      lVar9 = lVar9 - CONCAT17(~(byte)((ulong)lVar11 >> 0x38),
                               CONCAT16(~(byte)((ulong)lVar11 >> 0x30),
                                        CONCAT15(~(byte)((ulong)lVar11 >> 0x28),
                                                 CONCAT14(~(byte)((ulong)lVar11 >> 0x20),
                                                          CONCAT13(~(byte)((ulong)lVar11 >> 0x18),
                                                                   CONCAT12(~(byte)((ulong)lVar11 >>
                                                                                   0x10),
                                                                            CONCAT11(~(byte)((ulong)
                                                  lVar11 >> 8),~(byte)lVar11)))))));
      lVar10 = lVar10 - CONCAT17(~(byte)((ulong)lVar18 >> 0x38),
                                 CONCAT16(~(byte)((ulong)lVar18 >> 0x30),
                                          CONCAT15(~(byte)((ulong)lVar18 >> 0x28),
                                                   CONCAT14(~(byte)((ulong)lVar18 >> 0x20),
                                                            CONCAT13(~(byte)((ulong)lVar18 >> 0x18),
                                                                     CONCAT12(~(byte)((ulong)lVar18
                                                                                     >> 0x10),
                                                                              CONCAT11(~(byte)((
                                                  ulong)lVar18 >> 8),~(byte)lVar18)))))));
    } while (uVar8 != 0);
    lVar4 = lVar9 + lVar6 + lVar10 + lVar4;
    if (uVar12 != uVar7) goto LAB_018c75fc;
  }
  if ((long)uVar12 < 1) {
    *local_48 = 1;
    *param_4 = 0;
    *param_3 = 0;
    if (lVar4 == 0) goto LAB_018c77b4;
  }
  else {
    uVar8 = 0;
    do {
      uVar7 = uVar8;
      if (*(long *)(uVar15 + uVar8 * 8) != 2) break;
      uVar8 = uVar8 + 1;
      uVar7 = uVar12;
    } while (uVar12 != uVar8);
    local_48[uVar7] = 1;
    *param_4 = uVar7;
    *param_3 = 0;
    if (lVar4 == 0) {
LAB_018c77b4:
      lVar6 = 0;
      goto LAB_018c77b8;
    }
    if (0 < (long)uVar12) {
      lVar6 = 0;
      lVar9 = 1;
      lVar10 = 0;
      do {
        if (lVar10 == lVar9) {
          lVar6 = lVar6 + 1;
          param_3[lVar6] = lVar10;
          uVar15 = 0;
          do {
            uVar8 = uVar15;
            if (local_48[uVar15] == 0) break;
            uVar15 = uVar15 + 1;
            uVar8 = uVar12;
          } while (uVar12 != uVar15);
          lVar9 = lVar10 + 1;
          param_4[lVar10] = uVar8;
          local_48[uVar8] = 1;
        }
        lVar17 = lVar10 + 1;
        lVar16 = param_4[lVar10] + 1;
        lVar11 = *(long *)(uVar13 + lVar16 * 8);
        for (lVar10 = *(long *)(uVar13 + param_4[lVar10] * 8); lVar10 < lVar11; lVar10 = lVar10 + 1)
        {
          uVar15 = *(ulong *)(uVar14 + lVar10 * 8);
          if (local_48[uVar15] == 0) {
            param_4[lVar9] = uVar15;
            local_48[uVar15] = 1;
            lVar11 = *(long *)(uVar13 + lVar16 * 8);
            lVar9 = lVar9 + 1;
          }
        }
        lVar10 = lVar17;
      } while (lVar17 != lVar4);
      goto LAB_018c77b8;
    }
  }
  lVar6 = 0;
  lVar9 = 1;
  lVar10 = 0;
  do {
    if (lVar10 == lVar9) {
      lVar6 = lVar6 + 1;
      param_3[lVar6] = lVar10;
      param_4[lVar10] = 0;
      lVar9 = lVar10 + 1;
      *local_48 = 1;
    }
    lVar17 = lVar10 + 1;
    lVar16 = param_4[lVar10] + 1;
    lVar11 = *(long *)(uVar13 + lVar16 * 8);
    for (lVar10 = *(long *)(uVar13 + param_4[lVar10] * 8); lVar10 < lVar11; lVar10 = lVar10 + 1) {
      uVar12 = *(ulong *)(uVar14 + lVar10 * 8);
      if (local_48[uVar12] == 0) {
        param_4[lVar9] = uVar12;
        local_48[uVar12] = 1;
        lVar11 = *(long *)(uVar13 + lVar16 * 8);
        lVar9 = lVar9 + 1;
      }
    }
    lVar10 = lVar17;
  } while (lVar17 != lVar4);
LAB_018c77b8:
  param_3[lVar6 + 1] = lVar4;
  FUN_018ecedc(&local_48,0);
  return lVar6 + 1;
}


// ==== 018c77e8  FUN_018c77e8  size=716

void FUN_018c77e8(long param_1,long *param_2,float *param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  FUN_018cf414();
  lVar8 = *param_2;
  lVar13 = param_2[4];
  FUN_018cd320(param_1,param_2);
  lVar9 = param_2[0x11];
  uVar2 = FUN_018cf424(param_1,lVar8);
  plVar3 = (long *)FUN_018cf424(param_1,lVar8);
  if (param_4 < 1) {
    lVar10 = 0;
  }
  else {
    lVar1 = lVar8;
    if (lVar8 < 0) {
      lVar1 = lVar8 + 1;
    }
    lVar10 = 0;
    if (lVar8 < 1) {
      lVar13 = 0;
      do {
        FUN_018c579c(lVar8,1,lVar9);
        if (lVar13 == 0) {
          FUN_018ccf98(param_1,param_2);
          FUN_018c84bc(param_1,param_2,param_3);
          FUN_018c9ab8(param_1,param_2,param_3,4);
          lVar12 = param_2[0xf];
LAB_018c7a24:
          lVar10 = lVar12;
          FUN_018c57f4(lVar8,lVar9,uVar2);
          if (lVar10 == 0) break;
        }
        else {
          FUN_018c5dd8(lVar8,plVar3,lVar1 >> 1,1);
          FUN_018ccf98(param_1,param_2);
          FUN_018c84bc(param_1,param_2,param_3);
          FUN_018c9ab8(param_1,param_2,param_3,4);
          lVar12 = param_2[0xf];
          if (param_2[0xf] < lVar10) goto LAB_018c7a24;
        }
        lVar13 = lVar13 + 1;
      } while (param_4 != lVar13);
    }
    else {
      lVar12 = 0;
      lVar11 = (long)(*param_3 * **(float **)(param_1 + 0xa0) * (float)*(long *)param_2[8]);
      do {
        FUN_018c579c(lVar8,1,lVar9);
        if (lVar12 == 0) {
          FUN_018ccf98(param_1,param_2);
          FUN_018c84bc(param_1,param_2,param_3);
          FUN_018c9ab8(param_1,param_2,param_3,4);
          lVar4 = param_2[0xf];
LAB_018c78d4:
          lVar10 = lVar4;
          FUN_018c57f4(lVar8,lVar9,uVar2);
          if (lVar10 == 0) break;
        }
        else {
          FUN_018c5dd8(lVar8,plVar3,lVar1 >> 1,1);
          lVar4 = 0;
          plVar5 = plVar3;
          lVar6 = lVar8;
          do {
            if (*(long *)(lVar13 + *plVar5 * 8) + lVar4 < lVar11) {
              lVar7 = *plVar5 * 8;
              *(undefined8 *)(lVar9 + lVar7) = 0;
              lVar4 = *(long *)(lVar13 + lVar7) + lVar4;
              if (lVar11 < lVar4) break;
            }
            lVar6 = lVar6 + -1;
            plVar5 = plVar5 + 1;
          } while (lVar6 != 0);
          FUN_018ccf98(param_1,param_2);
          FUN_018c84bc(param_1,param_2,param_3);
          FUN_018c9ab8(param_1,param_2,param_3,4);
          lVar4 = param_2[0xf];
          if (param_2[0xf] < lVar10) goto LAB_018c78d4;
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 != param_4);
    }
  }
  param_2[0xf] = lVar10;
  FUN_018c57f4(lVar8,uVar2,lVar9);
  FUN_018cf41c(param_1);
  return;
}


// ==== 018c7ab4  FUN_018c7ab4  size=1040

void FUN_018c7ab4(long param_1,long *param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  float fVar22;
  float fVar23;
  long local_80;
  
  FUN_018cf414();
  lVar18 = *param_2;
  lVar1 = param_2[3];
  lVar2 = param_2[4];
  lVar19 = param_2[6];
  FUN_018cd320(param_1,param_2);
  lVar8 = param_2[0x11];
  uVar4 = FUN_018cf424(param_1,lVar18);
  plVar5 = (long *)FUN_018cf424(param_1,lVar18);
  puVar6 = (undefined8 *)FUN_018cf424(param_1,lVar18);
  if (param_4 < 1) {
LAB_018c7e84:
    local_80 = 0;
LAB_018c7e88:
    param_2[0xf] = local_80;
    FUN_018c57f4(lVar18,uVar4,lVar8);
    FUN_018cf41c(param_1);
    return;
  }
  fVar23 = *(float *)(param_3 + 4);
  lVar9 = *(long *)param_2[8];
  fVar22 = **(float **)(param_1 + 0xa0);
  lVar12 = 0;
  lVar17 = (long)((1.0 / fVar22) * (float)lVar9 * fVar23);
  local_80 = 0;
LAB_018c7bd0:
  FUN_018c579c(lVar18,1,lVar8);
  FUN_018c579c(lVar18,0,puVar6);
  lVar20 = *(long *)param_2[8];
  lVar7 = FUN_018c5dbc(lVar18);
  lVar21 = 0;
  lVar10 = 0;
  lVar11 = 1;
  *plVar5 = lVar7;
  puVar6[lVar7] = 1;
  lVar7 = lVar18 + -1;
  do {
    if (lVar18 < 1) {
      if (lVar21 < 1) {
        if (lVar10 != lVar11) goto LAB_018c7d8c;
        if (lVar7 != 0) {
          FUN_018c5dbc(lVar7);
          *plVar5 = 0;
          *puVar6 = 1;
          goto LAB_018c7d84;
        }
        goto LAB_018c7dfc;
      }
      bVar3 = false;
      do {
        if (lVar10 == lVar11) {
          if (lVar7 == 0 || bVar3) goto LAB_018c7df8;
          FUN_018c5dbc(lVar7);
          lVar10 = 0;
          lVar7 = lVar7 + -1;
          lVar11 = 1;
          *plVar5 = 0;
          *puVar6 = 1;
        }
        lVar13 = plVar5[lVar10];
        lVar10 = lVar10 + 1;
        bVar3 = true;
      } while (lVar20 - *(long *)(lVar2 + lVar13 * 8) < lVar17);
    }
    else if (lVar21 < 1) {
      if (lVar10 == lVar11) {
        if (lVar7 == 0) goto LAB_018c7dfc;
        lVar11 = FUN_018c5dbc(lVar7);
        lVar10 = 0;
        do {
          if (puVar6[lVar10] == 0) {
            lVar13 = lVar10;
            if (lVar11 == 0) break;
            lVar11 = lVar11 + -1;
          }
          lVar10 = lVar10 + 1;
          lVar13 = lVar18;
        } while (lVar18 != lVar10);
        *plVar5 = lVar13;
        puVar6[lVar13] = 1;
LAB_018c7d84:
        lVar10 = 0;
        lVar7 = lVar7 + -1;
        lVar11 = 1;
      }
LAB_018c7d8c:
      lVar13 = plVar5[lVar10];
      lVar10 = lVar10 + 1;
    }
    else {
      bVar3 = false;
      do {
        if (lVar10 == lVar11) {
          if (lVar7 == 0 || bVar3) goto LAB_018c7df8;
          lVar11 = FUN_018c5dbc(lVar7);
          lVar10 = 0;
          do {
            if (puVar6[lVar10] == 0) {
              lVar13 = lVar10;
              if (lVar11 == 0) break;
              lVar11 = lVar11 + -1;
            }
            lVar10 = lVar10 + 1;
            lVar13 = lVar18;
          } while (lVar18 != lVar10);
          lVar10 = 0;
          *plVar5 = lVar13;
          puVar6[lVar13] = 1;
          lVar7 = lVar7 + -1;
          lVar11 = 1;
        }
        lVar13 = plVar5[lVar10];
        lVar10 = lVar10 + 1;
        bVar3 = true;
      } while (lVar20 - *(long *)(lVar2 + lVar13 * 8) < lVar17);
    }
    *(undefined8 *)(lVar8 + lVar13 * 8) = 0;
    lVar14 = *(long *)(lVar2 + lVar13 * 8);
    lVar20 = lVar20 - lVar14;
    lVar21 = lVar14 + lVar21;
    if (lVar20 <= (long)(fVar23 * fVar22 * (float)lVar9)) goto LAB_018c7dfc;
    lVar15 = *(long *)(lVar1 + (lVar13 + 1) * 8);
    for (lVar14 = *(long *)(lVar1 + lVar13 * 8); lVar14 < lVar15; lVar14 = lVar14 + 1) {
      lVar16 = *(long *)(lVar19 + lVar14 * 8);
      if (puVar6[lVar16] == 0) {
        plVar5[lVar11] = lVar16;
        puVar6[lVar16] = 1;
        lVar15 = *(long *)(lVar1 + (lVar13 + 1) * 8);
        lVar11 = lVar11 + 1;
        lVar7 = lVar7 + -1;
      }
    }
  } while( true );
LAB_018c7df8:
  lVar21 = 1;
LAB_018c7dfc:
  if (lVar20 == 0) {
    lVar10 = FUN_018c5dbc(lVar18);
    *(undefined8 *)(lVar8 + lVar10 * 8) = 1;
  }
  if (lVar21 == 0) {
    lVar10 = FUN_018c5dbc(lVar18);
    *(undefined8 *)(lVar8 + lVar10 * 8) = 0;
  }
  FUN_018ccf98(param_1,param_2);
  FUN_018c84bc(param_1,param_2,param_3);
  FUN_018c9ab8(param_1,param_2,param_3,*(undefined8 *)(param_1 + 0x70));
  lVar10 = param_2[0xf];
  if (((lVar12 == 0) || (lVar10 < local_80)) &&
     (FUN_018c57f4(lVar18,lVar8,uVar4), local_80 = lVar10, lVar10 == 0)) goto LAB_018c7e84;
  lVar12 = lVar12 + 1;
  if (lVar12 == param_4) goto LAB_018c7e88;
  goto LAB_018c7bd0;
}


// ==== 018c7ec4  FUN_018c7ec4  size=332

void FUN_018c7ec4(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  double dVar5;
  undefined8 local_28;
  
  local_28 = 0x3f0000003f000000;
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = uVar2;
  if ((uVar2 & 8) != 0) {
    uVar3 = uVar2 - 8;
  }
  uVar1 = uVar3;
  if ((uVar3 & 0x20) != 0) {
    uVar1 = uVar3 - 0x20;
  }
  if ((uVar2 & 8) != 0 || (uVar3 & 0x20) != 0) {
    *(uint *)(param_1 + 8) = uVar1;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    dVar5 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 200) = *(double *)(param_1 + 200) - dVar5;
  }
  FUN_018cce18(param_1,param_2,&local_28);
  if (*(int *)(param_1 + 0x10) == 3) {
    uVar4 = FUN_018c8010(param_1,param_2,&local_28,param_3);
    uVar3 = *(uint *)(param_1 + 8);
  }
  else if (*(int *)(param_1 + 0x10) == 2) {
    if (*(long *)(param_2 + 8) == 0) {
      FUN_018c77e8(param_1,param_2,&local_28,param_3);
    }
    else {
      FUN_018c7ab4(param_1,param_2,&local_28,param_3);
    }
    FUN_018ccf98(param_1,param_2);
    uVar4 = FUN_018cd3b8(param_1,param_2);
    uVar3 = *(uint *)(param_1 + 8);
  }
  else {
    uVar4 = FUN_018ec2bc(0xf,"Unkown iptype of %ld\n");
    uVar3 = *(uint *)(param_1 + 8);
  }
  if ((uVar3 >> 4 & 1) != 0) {
    uVar3 = printf("Initial Sep: %ld\n",*(undefined8 *)(param_2 + 0x78));
    uVar4 = (ulong)uVar3;
    uVar3 = *(uint *)(param_1 + 8);
  }
  if ((uVar3 >> 1 & 1) != 0) {
    dVar5 = (double)FUN_018ed0c8(uVar4);
    *(double *)(param_1 + 200) = dVar5 + *(double *)(param_1 + 200);
  }
  *(uint *)(param_1 + 8) = uVar2;
  return;
}


// ==== 018c8010  FUN_018c8010  size=1196

void FUN_018c8010(long param_1,long *param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  float fVar23;
  long local_98;
  
  FUN_018cf414();
  lVar20 = *param_2;
  lVar2 = param_2[3];
  lVar3 = param_2[4];
  lVar21 = param_2[6];
  uVar5 = FUN_018cf424(param_1,lVar20);
  plVar6 = (long *)FUN_018cf424(param_1,lVar20);
  puVar7 = (undefined8 *)FUN_018cf424(param_1,lVar20);
  fVar23 = **(float **)(param_1 + 0xa0);
  lVar18 = *(long *)param_2[8];
  lVar8 = FUN_018c5710(3,"GrowBisectionNode: pwgts");
  param_2[0x12] = lVar8;
  lVar8 = FUN_018c5710(lVar20,"GrowBisectionNode: where");
  param_2[0x11] = lVar8;
  lVar8 = FUN_018c5710(lVar20,"GrowBisectionNode: bndptr");
  param_2[0x14] = lVar8;
  lVar8 = FUN_018c5710(lVar20,"GrowBisectionNode: bndind");
  param_2[0x15] = lVar8;
  lVar8 = FUN_018c5710(lVar20,"GrowBisectionNode: id");
  param_2[0x16] = lVar8;
  lVar8 = FUN_018c5710(lVar20,"GrowBisectionNode: ed");
  param_2[0x17] = lVar8;
  lVar8 = FUN_018eccdc(lVar20 << 4,"GrowBisectionNode: nrinfo");
  lVar22 = param_2[0x11];
  param_2[0x1a] = lVar8;
  if (param_4 < 1) {
    local_98 = 0;
  }
  else {
    lVar13 = param_2[0x15];
    lVar8 = 0;
    lVar10 = (long)(fVar23 * (float)lVar18 * 0.5);
    lVar18 = (long)((1.0 / fVar23) * (float)lVar18 * 0.5);
    local_98 = 0;
    do {
      FUN_018c579c(lVar20,1,lVar22);
      FUN_018c579c(lVar20,0,puVar7);
      lVar19 = *(long *)param_2[8];
      lVar9 = FUN_018c5dbc(lVar20);
      lVar11 = 0;
      lVar12 = 1;
      *plVar6 = lVar9;
      puVar7[lVar9] = 1;
      lVar9 = lVar20 + -1;
      if (0 < lVar20) {
        do {
          bVar4 = false;
          do {
            if (lVar11 == lVar12) {
              if (lVar9 == 0 || bVar4) goto LAB_018c83a8;
              lVar12 = FUN_018c5dbc(lVar9);
              lVar11 = 0;
              do {
                if (puVar7[lVar11] == 0) {
                  lVar15 = lVar11;
                  if (lVar12 == 0) break;
                  lVar12 = lVar12 + -1;
                }
                lVar11 = lVar11 + 1;
                lVar15 = lVar20;
              } while (lVar20 != lVar11);
              lVar11 = 0;
              *plVar6 = lVar15;
              puVar7[lVar15] = 1;
              lVar9 = lVar9 + -1;
              lVar12 = 1;
            }
            lVar15 = plVar6[lVar11];
            lVar11 = lVar11 + 1;
            bVar4 = true;
          } while (lVar19 - *(long *)(lVar3 + lVar15 * 8) < lVar18);
          *(undefined8 *)(lVar22 + lVar15 * 8) = 0;
          lVar19 = lVar19 - *(long *)(lVar3 + lVar15 * 8);
          if (lVar19 <= lVar10) goto LAB_018c83a8;
          lVar16 = *(long *)(lVar2 + (lVar15 + 1) * 8);
          for (lVar14 = *(long *)(lVar2 + lVar15 * 8); lVar14 < lVar16; lVar14 = lVar14 + 1) {
            lVar17 = *(long *)(lVar21 + lVar14 * 8);
            if (puVar7[lVar17] == 0) {
              plVar6[lVar12] = lVar17;
              puVar7[lVar17] = 1;
              lVar16 = *(long *)(lVar2 + (lVar15 + 1) * 8);
              lVar12 = lVar12 + 1;
              lVar9 = lVar9 + -1;
            }
          }
        } while( true );
      }
      while( true ) {
        bVar4 = false;
        do {
          if (lVar11 == lVar12) {
            if (lVar9 == 0 || bVar4) goto LAB_018c83a8;
            FUN_018c5dbc(lVar9);
            lVar11 = 0;
            lVar9 = lVar9 + -1;
            lVar12 = 1;
            *plVar6 = 0;
            *puVar7 = 1;
          }
          lVar15 = plVar6[lVar11];
          lVar11 = lVar11 + 1;
          bVar4 = true;
        } while (lVar19 - *(long *)(lVar3 + lVar15 * 8) < lVar18);
        *(undefined8 *)(lVar22 + lVar15 * 8) = 0;
        lVar19 = lVar19 - *(long *)(lVar3 + lVar15 * 8);
        if (lVar19 <= lVar10) break;
        lVar16 = *(long *)(lVar2 + (lVar15 + 1) * 8);
        for (lVar14 = *(long *)(lVar2 + lVar15 * 8); lVar14 < lVar16; lVar14 = lVar14 + 1) {
          lVar17 = *(long *)(lVar21 + lVar14 * 8);
          if (puVar7[lVar17] == 0) {
            plVar6[lVar12] = lVar17;
            puVar7[lVar17] = 1;
            lVar16 = *(long *)(lVar2 + (lVar15 + 1) * 8);
            lVar12 = lVar12 + 1;
            lVar9 = lVar9 + -1;
          }
        }
      }
LAB_018c83a8:
      FUN_018ccf98(param_1,param_2);
      FUN_018c84bc(param_1,param_2,param_3);
      FUN_018c9ab8(param_1,param_2,param_3,4);
      lVar11 = param_2[0x13];
      if (0 < lVar11) {
        lVar12 = 0;
        do {
          lVar9 = *(long *)(lVar13 + lVar12 * 8);
          plVar1 = (long *)(lVar2 + lVar9 * 8);
          if (*plVar1 < plVar1[1]) {
            *(undefined8 *)(lVar22 + lVar9 * 8) = 2;
            lVar11 = param_2[0x13];
          }
          lVar12 = lVar12 + 1;
        } while (lVar12 < lVar11);
      }
      FUN_018ceea8(param_1,param_2);
      FUN_018cd4a8(param_1,param_2,1);
      FUN_018cdf4c(param_1,param_2,4);
      lVar11 = param_2[0xf];
      if ((lVar8 == 0) || (lVar11 < local_98)) {
        FUN_018c57f4(lVar20,lVar22,uVar5);
        local_98 = lVar11;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != param_4);
  }
  param_2[0xf] = local_98;
  FUN_018c57f4(lVar20,uVar5,lVar22);
  FUN_018cf41c(param_1);
  return;
}


// ==== 018c84bc  FUN_018c84bc  size=212

void FUN_018c84bc(long param_1,long *param_2,float *param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)FUN_018c540c(param_2,2,*(undefined8 *)(param_1 + 0xb0),
                              *(undefined8 *)(param_1 + 0xa0));
  if (0.0 < fVar2) {
    if (param_2[2] != 1) {
      FUN_018c8f14(param_1,param_2,param_3);
      return;
    }
    fVar2 = *param_3 * (float)*(long *)param_2[8] - (float)*(long *)param_2[0x12];
    lVar1 = 0;
    if (*param_2 != 0) {
      lVar1 = (*(long *)param_2[8] * 3) / *param_2;
    }
    fVar3 = -fVar2;
    if (0.0 <= fVar2) {
      fVar3 = fVar2;
    }
    if ((float)lVar1 <= fVar3) {
      if (0 < param_2[0x13]) {
        FUN_018c8590();
        return;
      }
      FUN_018c8a48(param_1,param_2,param_3);
      return;
    }
  }
  return;
}


// ==== 018c8590  FUN_018c8590  size=1208

void FUN_018c8590(long param_1,long *param_2,float *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long local_a8;
  long local_a0;
  long local_70 [2];
  
  FUN_018cf414();
  lVar2 = param_2[3];
  lVar6 = param_2[4];
  lVar24 = *param_2;
  lVar3 = param_2[0x16];
  lVar7 = param_2[0x17];
  lVar4 = param_2[0x11];
  plVar8 = (long *)param_2[0x12];
  lVar15 = param_2[6];
  lVar5 = param_2[0x14];
  lVar9 = param_2[0x15];
  lVar16 = param_2[7];
  lVar10 = FUN_018cf424(param_1,lVar24);
  plVar11 = (long *)FUN_018cf424(param_1,lVar24);
  local_70[0] = (long)(*param_3 * (float)*(long *)param_2[8]);
  local_70[1] = *(long *)param_2[8] - local_70[0];
  lVar13 = *plVar8;
  lVar23 = local_70[0] - lVar13;
  uVar22 = (ulong)(lVar23 == 0 || local_70[0] < lVar13);
  uVar19 = (ulong)(lVar23 != 0 && lVar13 <= local_70[0]);
  lVar1 = -lVar23;
  if (-1 < lVar23) {
    lVar1 = lVar23;
  }
  if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
    printf("Partitions: [%6ld %6ld] T[%6ld %6ld], Nv-Nb[%6ld %6ld]. ICut: %6ld [B]\n",lVar13,
           plVar8[1],local_70[0],local_70[1],*param_2,param_2[0x13],param_2[0xf]);
  }
  uVar12 = FUN_018c58f0(lVar24);
  FUN_018c579c(lVar24,0xffffffffffffffff,lVar10);
  lVar23 = param_2[0x13];
  FUN_018c5dd8(lVar23,plVar11,lVar23 / 5,1);
  lVar13 = lVar23;
  if (0 < lVar23) {
    do {
      lVar14 = *(long *)(lVar9 + *plVar11 * 8);
      if ((*(ulong *)(lVar4 + lVar14 * 8) == uVar19) && (*(long *)(lVar6 + lVar14 * 8) <= lVar1)) {
        FUN_018c59cc((float)(*(long *)(lVar7 + lVar14 * 8) - *(long *)(lVar3 + lVar14 * 8)),uVar12);
      }
      lVar13 = lVar13 + -1;
      plVar11 = plVar11 + 1;
    } while (lVar13 != 0);
  }
  local_a8 = param_2[0xf];
  if (0 < lVar24) {
    local_a0 = 0;
    do {
      lVar13 = FUN_018c5c84(uVar12);
      if ((lVar13 == -1) ||
         (lVar14 = *(long *)(lVar6 + lVar13 * 8) + plVar8[uVar22], local_70[uVar22] < lVar14))
      break;
      lVar21 = lVar13 * 8;
      lVar17 = *(long *)(lVar7 + lVar21);
      lVar20 = *(long *)(lVar3 + lVar21);
      plVar8[uVar22] = lVar14;
      plVar8[uVar19] = plVar8[uVar19] - *(long *)(lVar6 + lVar21);
      *(ulong *)(lVar4 + lVar21) = uVar22;
      local_a8 = (lVar20 - lVar17) + local_a8;
      *(long *)(lVar10 + lVar21) = local_a0;
      if ((*(byte *)(param_1 + 8) >> 5 & 1) != 0) {
        printf("Moved %6ld from %ld. [%3ld %3ld] %5ld [%4ld %4ld]\n",lVar13,uVar19,
               *(long *)(lVar7 + lVar21) - *(long *)(lVar3 + lVar21),*(undefined8 *)(lVar6 + lVar21)
               ,local_a8,*plVar8,plVar8[1]);
      }
      lVar14 = *(long *)(lVar3 + lVar21);
      *(undefined8 *)(lVar3 + lVar21) = *(undefined8 *)(lVar7 + lVar21);
      *(long *)(lVar7 + lVar21) = lVar14;
      if ((lVar14 == 0) && (*(long *)(lVar2 + lVar13 * 8) < *(long *)(lVar2 + (lVar13 + 1) * 8))) {
        lVar23 = lVar23 + -1;
        *(undefined8 *)(lVar9 + *(long *)(lVar5 + lVar21) * 8) = *(undefined8 *)(lVar9 + lVar23 * 8)
        ;
        *(undefined8 *)(lVar5 + *(long *)(lVar9 + lVar23 * 8) * 8) = *(undefined8 *)(lVar5 + lVar21)
        ;
        *(undefined8 *)(lVar5 + lVar21) = 0xffffffffffffffff;
      }
      lVar17 = *(long *)(lVar2 + (lVar13 + 1) * 8);
      for (lVar14 = *(long *)(lVar2 + lVar13 * 8); lVar14 < lVar17; lVar14 = lVar14 + 1) {
        lVar20 = *(long *)(lVar15 + lVar14 * 8);
        lVar18 = *(long *)(lVar16 + lVar14 * 8);
        lVar21 = lVar20 * 8;
        lVar17 = -lVar18;
        if (*(ulong *)(lVar4 + lVar21) == uVar22) {
          lVar17 = lVar18;
        }
        *(long *)(lVar3 + lVar21) = *(long *)(lVar3 + lVar21) + lVar17;
        lVar17 = *(long *)(lVar7 + lVar21) - lVar17;
        *(long *)(lVar7 + lVar21) = lVar17;
        if (*(long *)(lVar5 + lVar21) == -1) {
          if (0 < lVar17) {
            *(long *)(lVar9 + lVar23 * 8) = lVar20;
            *(long *)(lVar5 + lVar21) = lVar23;
            lVar23 = lVar23 + 1;
            if (((*(long *)(lVar10 + lVar21) == -1) && (*(ulong *)(lVar4 + lVar20 * 8) == uVar19))
               && (*(long *)(lVar6 + lVar20 * 8) <= lVar1)) {
              FUN_018c59cc((float)(*(long *)(lVar7 + lVar21) - *(long *)(lVar3 + lVar21)),uVar12);
            }
          }
        }
        else if (lVar17 == 0) {
          lVar23 = lVar23 + -1;
          *(undefined8 *)(lVar9 + *(long *)(lVar5 + lVar21) * 8) =
               *(undefined8 *)(lVar9 + lVar23 * 8);
          *(undefined8 *)(lVar5 + *(long *)(lVar9 + lVar23 * 8) * 8) =
               *(undefined8 *)(lVar5 + lVar21);
          *(undefined8 *)(lVar5 + lVar21) = 0xffffffffffffffff;
          if (((*(long *)(lVar10 + lVar21) == -1) && (*(ulong *)(lVar4 + lVar20 * 8) == uVar19)) &&
             (*(long *)(lVar6 + lVar20 * 8) <= lVar1)) {
            FUN_018c5a3c(uVar12);
          }
        }
        else if (((*(long *)(lVar10 + lVar20 * 8) == -1) &&
                 (*(ulong *)(lVar4 + lVar20 * 8) == uVar19)) &&
                (*(long *)(lVar6 + lVar20 * 8) <= lVar1)) {
          FUN_018c5b7c((float)(lVar17 - *(long *)(lVar3 + lVar20 * 8)),uVar12);
        }
        lVar17 = *(long *)(lVar2 + (lVar13 + 1) * 8);
      }
      local_a0 = local_a0 + 1;
    } while (local_a0 != lVar24);
  }
  if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
    printf("\tMinimum cut: %6ld, PWGTS: [%6ld %6ld], NBND: %6ld\n",local_a8,*plVar8,plVar8[1],lVar23
          );
  }
  param_2[0x13] = lVar23;
  param_2[0xf] = local_a8;
  FUN_018c598c(uVar12);
  FUN_018cf41c(param_1);
  return;
}


// ==== 018c8a48  FUN_018c8a48  size=1228

void FUN_018c8a48(long param_1,long *param_2,float *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  byte bVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long *local_f0;
  long local_c0;
  long local_a0;
  long local_70 [2];
  
  FUN_018cf414();
  lVar3 = param_2[3];
  lVar8 = param_2[4];
  lVar24 = *param_2;
  lVar4 = param_2[0x16];
  lVar9 = param_2[0x17];
  lVar5 = param_2[6];
  lVar10 = param_2[7];
  lVar6 = param_2[0x11];
  plVar11 = (long *)param_2[0x12];
  lVar7 = param_2[0x14];
  lVar12 = param_2[0x15];
  lVar14 = FUN_018cf424(param_1,lVar24);
  lVar15 = FUN_018cf424(param_1,lVar24);
  local_70[0] = (long)(*param_3 * (float)*(long *)param_2[8]);
  local_70[1] = *(long *)param_2[8] - local_70[0];
  lVar17 = *plVar11;
  lVar22 = local_70[0] - lVar17;
  uVar21 = (ulong)(lVar22 == 0 || local_70[0] < lVar17);
  uVar19 = (ulong)(lVar22 != 0 && lVar17 <= local_70[0]);
  lVar2 = -lVar22;
  if (-1 < lVar22) {
    lVar2 = lVar22;
  }
  if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
    printf("Partitions: [%6ld %6ld] T[%6ld %6ld], Nv-Nb[%6ld %6ld]. ICut: %6ld [B]\n",lVar17,
           plVar11[1],local_70[0],local_70[1],*param_2,param_2[0x13],param_2[0xf]);
  }
  uVar16 = FUN_018c58f0(lVar24);
  FUN_018c579c(lVar24,0xffffffffffffffff,lVar14);
  FUN_018c5dd8(lVar24,lVar15,lVar24 / 5,1);
  if (lVar24 < 1) {
    local_c0 = param_2[0xf];
    lVar22 = param_2[0x13];
    bVar13 = *(byte *)(param_1 + 8);
  }
  else {
    lVar22 = 0;
    do {
      lVar17 = *(long *)(lVar15 + lVar22 * 8);
      if ((*(ulong *)(lVar6 + lVar17 * 8) == uVar19) && (*(long *)(lVar8 + lVar17 * 8) <= lVar2)) {
        FUN_018c59cc((float)(*(long *)(lVar9 + lVar17 * 8) - *(long *)(lVar4 + lVar17 * 8)),uVar16);
      }
      lVar22 = lVar22 + 1;
    } while (lVar24 != lVar22);
    local_c0 = param_2[0xf];
    lVar22 = param_2[0x13];
    if (0 < lVar24) {
      local_a0 = 0;
      do {
        lVar15 = FUN_018c5c84(uVar16);
        if ((lVar15 == -1) ||
           (lVar17 = *(long *)(lVar8 + lVar15 * 8) + plVar11[uVar21], local_70[uVar21] < lVar17))
        break;
        lVar23 = lVar15 * 8;
        lVar18 = *(long *)(lVar9 + lVar23);
        lVar20 = *(long *)(lVar4 + lVar23);
        plVar11[uVar21] = lVar17;
        plVar11[uVar19] = plVar11[uVar19] - *(long *)(lVar8 + lVar23);
        *(ulong *)(lVar6 + lVar23) = uVar21;
        *(long *)(lVar14 + lVar23) = local_a0;
        local_c0 = (lVar20 - lVar18) + local_c0;
        if ((*(byte *)(param_1 + 8) >> 5 & 1) != 0) {
          printf("Moved %6ld from %ld. [%3ld %3ld] %5ld [%4ld %4ld]\n",lVar15,uVar19,
                 *(long *)(lVar9 + lVar23) - *(long *)(lVar4 + lVar23),
                 *(undefined8 *)(lVar8 + lVar23),local_c0,*plVar11,plVar11[1]);
        }
        lVar18 = *(long *)(lVar4 + lVar23);
        *(undefined8 *)(lVar4 + lVar23) = *(undefined8 *)(lVar9 + lVar23);
        *(long *)(lVar9 + lVar23) = lVar18;
        lVar17 = lVar22;
        if (lVar18 == 0) {
          lVar17 = *(long *)(lVar7 + lVar15 * 8);
          if ((lVar17 != -1) && (plVar1 = (long *)(lVar3 + lVar15 * 8), *plVar1 < plVar1[1])) {
            lVar18 = (lVar22 + -1) * 8;
            *(undefined8 *)(lVar12 + lVar17 * 8) = *(undefined8 *)(lVar12 + lVar18);
            *(undefined8 *)(lVar7 + *(long *)(lVar12 + lVar18) * 8) =
                 *(undefined8 *)(lVar7 + lVar23);
            *(undefined8 *)(lVar7 + lVar23) = 0xffffffffffffffff;
            lVar18 = *(long *)(lVar9 + lVar23);
            lVar17 = lVar22 + -1;
            goto joined_r0x018c8d68;
          }
        }
        else {
joined_r0x018c8d68:
          lVar22 = lVar17;
          if ((0 < lVar18) && (*(long *)(lVar7 + lVar15 * 8) == -1)) {
            lVar22 = lVar17 + 1;
            *(long *)(lVar12 + lVar17 * 8) = lVar15;
            *(long *)(lVar7 + lVar15 * 8) = lVar17;
          }
        }
        lVar17 = *(long *)(lVar3 + lVar15 * 8);
        if (lVar17 < *(long *)(lVar3 + (lVar15 + 1) * 8)) {
          do {
            lVar25 = *(long *)(lVar5 + lVar17 * 8);
            lVar20 = *(long *)(lVar10 + lVar17 * 8);
            lVar23 = lVar25 * 8;
            lVar18 = -lVar20;
            if (*(ulong *)(lVar6 + lVar23) == uVar21) {
              lVar18 = lVar20;
            }
            *(long *)(lVar4 + lVar23) = *(long *)(lVar4 + lVar23) + lVar18;
            lVar18 = *(long *)(lVar9 + lVar23) - lVar18;
            *(long *)(lVar9 + lVar23) = lVar18;
            if (((*(long *)(lVar14 + lVar23) == -1) && (*(ulong *)(lVar6 + lVar25 * 8) == uVar19))
               && (*(long *)(lVar8 + lVar25 * 8) <= lVar2)) {
              FUN_018c5b7c((float)(lVar18 - *(long *)(lVar4 + lVar23)),uVar16,lVar25);
              lVar18 = *(long *)(lVar9 + lVar23);
            }
            if (lVar18 == 0) {
              lVar18 = *(long *)(lVar7 + lVar25 * 8);
              if (lVar18 != -1) {
                lVar22 = lVar22 + -1;
                *(undefined8 *)(lVar12 + lVar18 * 8) = *(undefined8 *)(lVar12 + lVar22 * 8);
                *(undefined8 *)(lVar7 + *(long *)(lVar12 + lVar22 * 8) * 8) =
                     *(undefined8 *)(lVar7 + lVar23);
                *(undefined8 *)(lVar7 + lVar23) = 0xffffffffffffffff;
              }
            }
            else if ((0 < lVar18) && (*(long *)(lVar7 + lVar25 * 8) == -1)) {
              *(long *)(lVar12 + lVar22 * 8) = lVar25;
              *(long *)(lVar7 + lVar25 * 8) = lVar22;
              lVar22 = lVar22 + 1;
            }
            lVar17 = lVar17 + 1;
          } while (lVar17 < *(long *)(lVar3 + (lVar15 + 1) * 8));
        }
        local_a0 = local_a0 + 1;
      } while (local_a0 != lVar24);
    }
    bVar13 = *(byte *)(param_1 + 8);
  }
  if ((bVar13 >> 3 & 1) != 0) {
    printf("\tMinimum cut: %6ld, PWGTS: [%6ld %6ld], NBND: %6ld\n",local_c0,*plVar11,plVar11[1],
           lVar22);
  }
  local_f0 = param_2 + 0xf;
  *local_f0 = local_c0;
  param_2[0x13] = lVar22;
  FUN_018c598c(uVar16);
  FUN_018cf41c(param_1);
  return;
}


// ==== 018c8f14  FUN_018c8f14  size=2980

/* WARNING: Removing unreachable block (ram,0x018c905c) */

void FUN_018c8f14(long param_1,long *param_2,float *param_3)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long *plVar33;
  undefined8 *puVar34;
  ulong *puVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  undefined8 *puVar40;
  ulong uVar41;
  float fVar42;
  float fVar43;
  double dVar44;
  long local_e0;
  long local_b0;
  long local_90;
  long local_80;
  ulong local_78;
  
  FUN_018cf414();
  lVar32 = param_2[6];
  lVar6 = param_2[7];
  lVar28 = param_2[4];
  lVar38 = *param_2;
  lVar3 = param_2[2];
  lVar7 = param_2[3];
  lVar22 = param_2[9];
  lVar4 = param_2[0x16];
  lVar8 = param_2[0x17];
  puVar5 = (ulong *)param_2[0x11];
  puVar40 = (undefined8 *)param_2[0x12];
  lVar23 = param_2[0x14];
  lVar24 = param_2[0x15];
  lVar11 = FUN_018cf424(param_1,lVar38);
  lVar12 = FUN_018cf424(param_1,lVar38);
  lVar13 = FUN_018cf424(param_1,lVar38);
  plVar14 = (long *)FUN_018cf424(param_1,lVar38);
  uVar15 = FUN_018cf430(param_1,lVar3);
  uVar16 = FUN_018cf430(param_1,lVar3);
  lVar36 = lVar3 * 2;
  lVar17 = FUN_018cf424(param_1,lVar36);
  dVar44 = (double)lVar38 * DAT_00418260;
  if (dVar44 <= 15.0) {
    dVar44 = 15.0;
  }
  lVar18 = FUN_018cf40c(0x4059000000000000,param_1,lVar3 << 4);
  if (0 < lVar3) {
    lVar30 = 0;
    do {
      uVar19 = FUN_018c58f0(lVar38);
      lVar25 = lVar30 * 8;
      lVar30 = lVar30 + 1;
      *(undefined8 *)(lVar18 + lVar25) = uVar19;
      *(undefined8 *)(lVar17 + lVar25) = 0;
    } while (lVar30 + lVar3 * -2 < 0 != SBORROW8(lVar30,lVar36));
  }
  lVar25 = lVar28;
  plVar33 = plVar14;
  puVar35 = puVar5;
  lVar30 = lVar38;
  if (0 < lVar38) {
    do {
      lVar20 = FUN_018cf1ec(lVar3,lVar25,lVar22);
      *plVar33 = lVar20;
      lVar30 = lVar30 + -1;
      lVar20 = (*puVar35 + lVar20 * 2) * 8;
      *(long *)(lVar17 + lVar20) = *(long *)(lVar17 + lVar20) + 1;
      lVar25 = lVar25 + lVar3 * 8;
      plVar33 = plVar33 + 1;
      puVar35 = puVar35 + 1;
    } while (lVar30 != 0);
  }
  dVar9 = DAT_004190b0;
  local_78 = 0;
  do {
    if (0 < lVar3 && 0 < lVar38) {
      lVar25 = 0;
      lVar30 = 0;
      do {
        lVar20 = lVar30 * 2;
        if (*(long *)(lVar17 + (local_78 + lVar20) * 8) == 0) {
          lVar37 = 0;
          lVar31 = lVar28;
          plVar33 = plVar14;
          lVar39 = lVar38 + -1;
          puVar35 = puVar5;
          if (*puVar5 != local_78) goto LAB_018c9220;
          do {
            uVar41 = local_78;
            lVar21 = FUN_018cf240(lVar3,lVar31,lVar22);
            if (lVar21 == lVar30) {
              lVar29 = *plVar33;
              lVar21 = uVar41 + lVar29 * 2;
              lVar26 = *(long *)(lVar17 + lVar21 * 8);
              if ((*(long *)(lVar17 + (uVar41 + lVar20) * 8) < lVar26) &&
                 ((double)(*(float *)(lVar22 + lVar29 * 4) *
                          (float)*(long *)(lVar28 + (lVar37 + lVar29) * 8)) <
                  (double)*(long *)(lVar31 + lVar25) * dVar9 *
                  (double)*(float *)(lVar22 + lVar30 * 4))) {
                *(long *)(lVar17 + lVar21 * 8) = lVar26 + -1;
                lVar21 = (local_78 + lVar20) * 8;
                *(long *)(lVar17 + lVar21) = *(long *)(lVar17 + lVar21) + 1;
                *plVar33 = lVar30;
              }
            }
LAB_018c9220:
            do {
              if (lVar39 == 0) goto LAB_018c911c;
              lVar39 = lVar39 + -1;
              plVar33 = plVar33 + 1;
              lVar31 = lVar31 + lVar3 * 8;
              lVar37 = lVar37 + lVar3;
              puVar35 = puVar35 + 1;
            } while (*puVar35 != local_78);
          } while( true );
        }
LAB_018c911c:
        lVar30 = lVar30 + 1;
        lVar25 = lVar25 + 8;
      } while (lVar30 != lVar3);
    }
    uVar41 = local_78 + 1;
    bVar1 = (long)local_78 < 1;
    local_78 = uVar41;
  } while (bVar1);
  fVar42 = (float)FUN_018c5488(param_2,2,*(undefined8 *)(param_1 + 0xb0),
                               *(undefined8 *)(param_1 + 0xa0),uVar16);
  local_e0 = param_2[0xf];
  if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
    printf("Parts: [");
    puVar34 = puVar40;
    lVar17 = lVar3;
    if (0 < lVar3) {
      do {
        printf("(%6ld %6ld %.3f %.3f) ",(double)*param_3,(double)param_3[lVar3],*puVar34,
               puVar34[lVar3]);
        lVar17 = lVar17 + -1;
        param_3 = param_3 + 1;
        puVar34 = puVar34 + 1;
      } while (lVar17 != 0);
    }
    printf("] Nv-Nb[%5ld, %5ld]. ICut: %6ld, LB: %+.3f [B]\n",(double)fVar42,*param_2,param_2[0x13],
           param_2[0xf]);
  }
  FUN_018c579c(lVar38,0xffffffffffffffff,lVar11);
  lVar17 = param_2[0x13];
  FUN_018c5dd8(lVar38,lVar13,lVar38 / 10,1);
  if (lVar38 < 1) {
    local_90 = -1;
    lVar13 = 0;
  }
  else {
    lVar22 = 0;
    do {
      lVar30 = *(long *)(lVar13 + lVar22 * 8);
      FUN_018c59cc((float)(*(long *)(lVar8 + lVar30 * 8) - *(long *)(lVar4 + lVar30 * 8)),
                   *(undefined8 *)(lVar18 + (puVar5[lVar30] + plVar14[lVar30] * 2) * 8));
      lVar22 = lVar22 + 1;
    } while (lVar38 != lVar22);
    lVar13 = 0;
    if ((0 < lVar38) && (0.0 < fVar42)) {
      local_90 = -1;
      lVar13 = 0;
      local_b0 = local_e0;
      do {
        FUN_018caf68(param_2,*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xa0),lVar18,
                     &local_78,&local_80);
        uVar41 = local_78 + 1;
        uVar27 = uVar41;
        if ((long)uVar41 < 0) {
          uVar27 = local_78 + 2;
        }
        if ((0xfffffffffffffffe < local_78) ||
           (lVar22 = FUN_018c5c84(*(undefined8 *)(lVar18 + (local_78 + local_80 * 2) * 8)),
           lVar22 == -1)) goto joined_r0x018c977c;
        lVar25 = lVar22 * 8;
        uVar41 = uVar41 - (uVar27 & 0xfffffffffffffffe);
        lVar30 = lVar28 + lVar22 * lVar3 * 8;
        local_b0 = (*(long *)(lVar4 + lVar25) - *(long *)(lVar8 + lVar25)) + local_b0;
        FUN_018c56ac(lVar3,1,lVar30,1,puVar40 + uVar41 * lVar3,1);
        FUN_018c56ac(lVar3,0xffffffffffffffff,lVar30,1,puVar40 + local_78 * lVar3,1);
        fVar43 = (float)FUN_018c5488(param_2,2,*(undefined8 *)(param_1 + 0xb0),
                                     *(undefined8 *)(param_1 + 0xa0),uVar15);
        if ((fVar43 < fVar42) ||
           ((fVar43 == fVar42 &&
            ((local_b0 < local_e0 ||
             ((local_b0 == local_e0 && (iVar10 = FUN_018c5330(lVar3,uVar16,uVar15), iVar10 != 0)))))
            ))) {
          FUN_018c58e0(lVar3,uVar15,uVar16);
          local_e0 = local_b0;
          local_90 = lVar13;
          fVar42 = fVar43;
        }
        else if ((long)dVar44 < lVar13 - local_90) {
          FUN_018c56ac(lVar3,1,lVar30,1,puVar40 + local_78 * lVar3,1);
          FUN_018c56ac(lVar3,0xffffffffffffffff,lVar30,1,puVar40 + uVar41 * lVar3,1);
          goto joined_r0x018c977c;
        }
        puVar5[lVar22] = uVar41;
        *(long *)(lVar11 + lVar25) = lVar13;
        *(long *)(lVar12 + lVar13 * 8) = lVar22;
        if ((*(byte *)(param_1 + 8) >> 5 & 1) != 0) {
          printf("Moved %6ld from %ld(%ld). Gain: %5ld, Cut: %5ld, NPwgts: ",lVar22,local_78,
                 local_80,*(long *)(lVar8 + lVar25) - *(long *)(lVar4 + lVar25),local_b0);
          puVar34 = puVar40;
          lVar30 = lVar3;
          if (0 < lVar3) {
            do {
              printf("(%6ld, %6ld) ",*puVar34,puVar34[lVar3]);
              lVar30 = lVar30 + -1;
              puVar34 = puVar34 + 1;
            } while (lVar30 != 0);
          }
          printf(", %+.3f LB: %+.3f\n",(double)fVar42,(double)fVar43);
        }
        lVar20 = *(long *)(lVar4 + lVar25);
        *(undefined8 *)(lVar4 + lVar25) = *(undefined8 *)(lVar8 + lVar25);
        *(long *)(lVar8 + lVar25) = lVar20;
        lVar30 = lVar17;
        if (lVar20 == 0) {
          lVar30 = *(long *)(lVar23 + lVar22 * 8);
          if ((lVar30 != -1) && (plVar33 = (long *)(lVar7 + lVar22 * 8), *plVar33 < plVar33[1])) {
            lVar20 = (lVar17 + -1) * 8;
            *(undefined8 *)(lVar24 + lVar30 * 8) = *(undefined8 *)(lVar24 + lVar20);
            *(undefined8 *)(lVar23 + *(long *)(lVar24 + lVar20) * 8) =
                 *(undefined8 *)(lVar23 + lVar25);
            *(undefined8 *)(lVar23 + lVar25) = 0xffffffffffffffff;
            lVar20 = *(long *)(lVar8 + lVar25);
            lVar30 = lVar17 + -1;
            goto joined_r0x018c9628;
          }
        }
        else {
joined_r0x018c9628:
          lVar17 = lVar30;
          if ((0 < lVar20) && (*(long *)(lVar23 + lVar22 * 8) == -1)) {
            lVar17 = lVar30 + 1;
            *(long *)(lVar24 + lVar30 * 8) = lVar22;
            *(long *)(lVar23 + lVar22 * 8) = lVar30;
          }
        }
        lVar25 = *(long *)(lVar7 + (lVar22 + 1) * 8);
        for (lVar30 = *(long *)(lVar7 + lVar22 * 8); lVar30 < lVar25; lVar30 = lVar30 + 1) {
          lVar31 = *(long *)(lVar32 + lVar30 * 8);
          lVar20 = *(long *)(lVar6 + lVar30 * 8);
          lVar37 = lVar31 * 8;
          lVar25 = -lVar20;
          if (uVar41 == puVar5[lVar31]) {
            lVar25 = lVar20;
          }
          *(long *)(lVar4 + lVar37) = *(long *)(lVar4 + lVar37) + lVar25;
          lVar25 = *(long *)(lVar8 + lVar37) - lVar25;
          *(long *)(lVar8 + lVar37) = lVar25;
          if (*(long *)(lVar11 + lVar37) == -1) {
            FUN_018c5b7c((float)(lVar25 - *(long *)(lVar4 + lVar37)),
                         *(undefined8 *)(lVar18 + (puVar5[lVar31] + plVar14[lVar31] * 2) * 8),lVar31
                        );
            lVar25 = *(long *)(lVar8 + lVar37);
            if (lVar25 != 0) goto LAB_018c969c;
LAB_018c9708:
            lVar25 = *(long *)(lVar23 + lVar31 * 8);
            if (lVar25 != -1) {
              lVar17 = lVar17 + -1;
              *(undefined8 *)(lVar24 + lVar25 * 8) = *(undefined8 *)(lVar24 + lVar17 * 8);
              *(undefined8 *)(lVar23 + *(long *)(lVar24 + lVar17 * 8) * 8) =
                   *(undefined8 *)(lVar23 + lVar37);
              *(undefined8 *)(lVar23 + lVar37) = 0xffffffffffffffff;
            }
          }
          else {
            if (lVar25 == 0) goto LAB_018c9708;
LAB_018c969c:
            if ((0 < lVar25) && (*(long *)(lVar23 + lVar31 * 8) == -1)) {
              *(long *)(lVar24 + lVar17 * 8) = lVar31;
              *(long *)(lVar23 + lVar31 * 8) = lVar17;
              lVar17 = lVar17 + 1;
            }
          }
          lVar25 = *(long *)(lVar7 + (lVar22 + 1) * 8);
        }
        lVar13 = lVar13 + 1;
        if ((lVar38 <= lVar13) || (fVar42 <= 0.0)) goto joined_r0x018c977c;
      } while( true );
    }
    local_90 = -1;
  }
joined_r0x018c977c:
  do {
    do {
      lVar13 = lVar13 + -1;
      if (lVar13 <= local_90) {
        if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
          printf("\tMincut: %6ld at %5ld, NBND: %6ld, NPwgts: [",local_e0,local_90,lVar17);
          lVar32 = lVar3;
          if (0 < lVar3) {
            do {
              printf("(%6ld, %6ld) ",*puVar40,puVar40[lVar3]);
              lVar32 = lVar32 + -1;
              puVar40 = puVar40 + 1;
            } while (lVar32 != 0);
          }
          fVar42 = (float)FUN_018c5394(param_2,2,*(undefined8 *)(param_1 + 0xb0));
          printf("], LB: %.3f\n",(double)fVar42);
        }
        param_2[0x13] = lVar17;
        param_2[0xf] = local_e0;
        if (0 < lVar3) {
          lVar32 = 0;
          do {
            FUN_018c598c(*(undefined8 *)(lVar18 + lVar32 * 8));
            lVar32 = lVar32 + 1;
          } while (lVar32 < lVar36);
        }
        FUN_018cf41c(param_1);
        return;
      }
      lVar22 = *(long *)(lVar12 + lVar13 * 8);
      lVar11 = lVar22 * 8;
      uVar27 = puVar5[lVar22];
      uVar41 = uVar27 + 2;
      if (-1 < (long)(uVar27 + 1)) {
        uVar41 = uVar27 + 1;
      }
      uVar41 = (uVar27 + 1) - (uVar41 & 0xfffffffffffffffe);
      puVar5[lVar22] = uVar41;
      lVar38 = *(long *)(lVar4 + lVar11);
      *(undefined8 *)(lVar4 + lVar11) = *(undefined8 *)(lVar8 + lVar11);
      *(long *)(lVar8 + lVar11) = lVar38;
      if (lVar38 == 0) {
        lVar38 = *(long *)(lVar23 + lVar22 * 8);
        if ((lVar38 != -1) && (plVar14 = (long *)(lVar7 + lVar22 * 8), *plVar14 < plVar14[1])) {
          lVar17 = lVar17 + -1;
          *(undefined8 *)(lVar24 + lVar38 * 8) = *(undefined8 *)(lVar24 + lVar17 * 8);
          *(undefined8 *)(lVar23 + *(long *)(lVar24 + lVar17 * 8) * 8) =
               *(undefined8 *)(lVar23 + lVar11);
          *(undefined8 *)(lVar23 + lVar11) = 0xffffffffffffffff;
        }
      }
      else if ((0 < lVar38) && (*(long *)(lVar23 + lVar22 * 8) == -1)) {
        *(long *)(lVar24 + lVar17 * 8) = lVar22;
        *(long *)(lVar23 + lVar22 * 8) = lVar17;
        lVar17 = lVar17 + 1;
      }
      lVar11 = lVar28 + lVar22 * lVar3 * 8;
      FUN_018c56ac(lVar3,1,lVar11,1,puVar40 + uVar41 * lVar3,1);
      uVar2 = (int)uVar41 + 1;
      FUN_018c56ac(lVar3,0xffffffffffffffff,lVar11,1,
                   puVar40 + lVar3 * ((ulong)(uVar2 - (uVar2 + ((uVar2 & 0x80) >> 7) & 0xfe)) & 0xff
                                     ),1);
      lVar11 = *(long *)(lVar7 + lVar22 * 8);
    } while (*(long *)(lVar7 + (lVar22 + 1) * 8) <= lVar11);
    do {
      lVar30 = *(long *)(lVar32 + lVar11 * 8);
      lVar20 = *(long *)(lVar6 + lVar11 * 8);
      lVar25 = lVar30 * 8;
      lVar38 = -lVar20;
      if (uVar41 == puVar5[lVar30]) {
        lVar38 = lVar20;
      }
      *(long *)(lVar4 + lVar25) = *(long *)(lVar4 + lVar25) + lVar38;
      lVar38 = *(long *)(lVar8 + lVar25) - lVar38;
      *(long *)(lVar8 + lVar25) = lVar38;
      lVar20 = *(long *)(lVar23 + lVar25);
      if ((lVar38 == 0) && (lVar20 != -1)) {
        lVar38 = (lVar17 + -1) * 8;
        *(undefined8 *)(lVar24 + lVar20 * 8) = *(undefined8 *)(lVar24 + lVar38);
        *(undefined8 *)(lVar23 + *(long *)(lVar24 + lVar38) * 8) = *(undefined8 *)(lVar23 + lVar25);
        *(undefined8 *)(lVar23 + lVar25) = 0xffffffffffffffff;
        lVar38 = *(long *)(lVar8 + lVar25);
        lVar25 = lVar17 + -1;
LAB_018c9968:
        lVar17 = lVar25;
        if (0 < lVar38) {
          lVar17 = lVar25 + 1;
          *(long *)(lVar24 + lVar25 * 8) = lVar30;
          *(long *)(lVar23 + lVar30 * 8) = lVar25;
        }
      }
      else {
        lVar25 = lVar17;
        if (lVar20 == -1) goto LAB_018c9968;
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 < *(long *)(lVar7 + (lVar22 + 1) * 8));
  } while( true );
}


// ==== 018c9ab8  FUN_018c9ab8  size=20

void FUN_018c9ab8(undefined8 param_1,long param_2)

{
  if (*(long *)(param_2 + 0x10) == 1) {
    FUN_018c9acc();
    return;
  }
  FUN_018ca328();
  return;
}


// ==== 018c9acc  FUN_018c9acc  size=2140

void FUN_018c9acc(long param_1,long *param_2,float *param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  long *plVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  double dVar36;
  float fVar37;
  long local_130;
  long local_d0;
  long local_c0;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_90;
  undefined8 local_80 [2];
  
  FUN_018cf414();
  lVar4 = param_2[3];
  lVar9 = param_2[4];
  lVar31 = *param_2;
  lVar5 = param_2[0x16];
  lVar10 = param_2[0x17];
  lVar6 = param_2[0x11];
  plVar11 = (long *)param_2[0x12];
  lVar7 = param_2[6];
  lVar12 = param_2[7];
  lVar8 = param_2[0x14];
  lVar13 = param_2[0x15];
  lVar14 = FUN_018cf424(param_1,lVar31);
  lVar15 = FUN_018cf424(param_1,lVar31);
  plVar16 = (long *)FUN_018cf424(param_1,lVar31);
  fVar37 = *param_3;
  lVar30 = *(long *)param_2[8];
  lVar3 = (plVar11[1] + *plVar11) / 0x14;
  lVar35 = 0;
  if (lVar31 != 0) {
    lVar35 = ((plVar11[1] + *plVar11) * 2) / lVar31;
  }
  if (lVar35 <= lVar3) {
    lVar3 = lVar35;
  }
  uVar17 = FUN_018c58f0(lVar31);
  local_80[0] = uVar17;
  uVar18 = FUN_018c58f0(lVar31);
  local_80[1] = uVar18;
  if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
    FUN_018cade8(0,param_1,param_2,param_3,0xfffffffffffffffe);
  }
  lVar35 = *plVar11;
  FUN_018c579c(lVar31,0xffffffffffffffff,lVar14);
  if (0 < param_4) {
    lVar20 = (long)(fVar37 * (float)lVar30);
    lVar35 = lVar20 - lVar35;
    dVar36 = (double)lVar31 * DAT_00418260;
    lVar2 = -lVar35;
    if (-1 < lVar35) {
      lVar2 = lVar35;
    }
    if (dVar36 <= 15.0) {
      dVar36 = 15.0;
    }
    if (100.0 < dVar36) {
      dVar36 = 100.0;
    }
    local_130 = 0;
    do {
      FUN_018c5950(uVar17);
      FUN_018c5950(uVar18);
      lVar23 = param_2[0xf];
      lVar35 = param_2[0x13];
      lVar25 = lVar20 - *plVar11;
      local_d0 = -lVar25;
      if (-1 < lVar25) {
        local_d0 = lVar25;
      }
      FUN_018c5dd8(lVar35,plVar16,lVar35,1);
      plVar32 = plVar16;
      lVar25 = lVar35;
      if (0 < lVar35) {
        do {
          lVar21 = *(long *)(lVar13 + *plVar32 * 8) * 8;
          FUN_018c59cc((float)(*(long *)(lVar10 + lVar21) - *(long *)(lVar5 + lVar21)),
                       local_80[*(long *)(lVar6 + lVar21)]);
          lVar25 = lVar25 + -1;
          plVar32 = plVar32 + 1;
        } while (lVar25 != 0);
      }
      local_a0 = lVar23;
      if (lVar31 < 1) {
        local_b0 = -1;
        lVar25 = -1;
      }
      else {
        local_90 = 0;
        lVar21 = -1;
        local_c0 = lVar23;
        do {
          lVar26 = lVar20 - *plVar11;
          lVar22 = (lVar30 - lVar20) - plVar11[1];
          uVar29 = (ulong)(lVar22 <= lVar26);
          uVar34 = (ulong)(lVar26 < lVar22);
          lVar19 = FUN_018c5c84(local_80[uVar29]);
          local_b0 = lVar21;
          lVar25 = local_90;
          if (lVar19 == -1) break;
          lVar33 = lVar19 * 8;
          lVar27 = *(long *)(lVar10 + lVar33);
          lVar28 = *(long *)(lVar5 + lVar33);
          plVar11[uVar34] = plVar11[uVar34] + *(long *)(lVar9 + lVar33);
          lVar24 = plVar11[uVar29] - *(long *)(lVar9 + lVar33);
          local_c0 = (lVar28 - lVar27) + local_c0;
          plVar11[uVar29] = lVar24;
          if (local_c0 < local_a0) {
            local_b0 = local_90;
            lVar27 = lVar20 - *plVar11;
            local_a8 = -lVar27;
            if (-1 < lVar27) {
              local_a8 = lVar27;
            }
            lVar27 = local_c0;
            if (lVar2 + lVar3 < local_a8) goto LAB_018c9e0c;
          }
          else {
LAB_018c9e0c:
            if (local_c0 == local_a0) {
              local_b0 = local_90;
              lVar27 = lVar20 - *plVar11;
              local_a8 = -lVar27;
              if (-1 < lVar27) {
                local_a8 = lVar27;
              }
              lVar27 = local_c0;
              if (local_a8 < local_d0) goto LAB_018c9e58;
            }
            if ((long)dVar36 < local_90 - lVar21) {
              plVar11[lVar22 <= lVar26] = *(long *)(lVar9 + lVar33) + lVar24;
              plVar11[uVar34] = plVar11[uVar34] - *(long *)(lVar9 + lVar33);
              local_b0 = lVar21;
              break;
            }
            local_a8 = local_d0;
            local_b0 = lVar21;
            lVar27 = local_a0;
          }
LAB_018c9e58:
          local_a0 = lVar27;
          *(ulong *)(lVar6 + lVar33) = uVar34;
          *(long *)(lVar14 + lVar33) = local_90;
          *(long *)(lVar15 + local_90 * 8) = lVar19;
          if ((*(byte *)(param_1 + 8) >> 5 & 1) != 0) {
            printf("Moved %6ld from %ld. [%3ld %3ld] %5ld [%4ld %4ld]\n",lVar19,uVar29,
                   *(long *)(lVar10 + lVar33) - *(long *)(lVar5 + lVar33),
                   *(undefined8 *)(lVar9 + lVar33),local_c0,*plVar11,plVar11[1]);
          }
          lVar25 = *(long *)(lVar5 + lVar33);
          *(undefined8 *)(lVar5 + lVar33) = *(undefined8 *)(lVar10 + lVar33);
          *(long *)(lVar10 + lVar33) = lVar25;
          if ((lVar25 == 0) && (*(long *)(lVar4 + lVar19 * 8) < *(long *)(lVar4 + (lVar19 + 1) * 8))
             ) {
            lVar35 = lVar35 + -1;
            *(undefined8 *)(lVar13 + *(long *)(lVar8 + lVar33) * 8) =
                 *(undefined8 *)(lVar13 + lVar35 * 8);
            *(undefined8 *)(lVar8 + *(long *)(lVar13 + lVar35 * 8) * 8) =
                 *(undefined8 *)(lVar8 + lVar33);
            *(undefined8 *)(lVar8 + lVar33) = 0xffffffffffffffff;
          }
          lVar21 = *(long *)(lVar4 + (lVar19 + 1) * 8);
          for (lVar25 = *(long *)(lVar4 + lVar19 * 8); lVar25 < lVar21; lVar25 = lVar25 + 1) {
            lVar22 = *(long *)(lVar7 + lVar25 * 8);
            lVar24 = *(long *)(lVar12 + lVar25 * 8);
            lVar26 = lVar22 * 8;
            lVar21 = -lVar24;
            if (*(ulong *)(lVar6 + lVar26) == uVar34) {
              lVar21 = lVar24;
            }
            *(long *)(lVar5 + lVar26) = *(long *)(lVar5 + lVar26) + lVar21;
            lVar21 = *(long *)(lVar10 + lVar26) - lVar21;
            *(long *)(lVar10 + lVar26) = lVar21;
            if (*(long *)(lVar8 + lVar26) == -1) {
              if (0 < lVar21) {
                *(long *)(lVar13 + lVar35 * 8) = lVar22;
                *(long *)(lVar8 + lVar26) = lVar35;
                lVar35 = lVar35 + 1;
                if (*(long *)(lVar14 + lVar26) == -1) {
                  FUN_018c59cc((float)(*(long *)(lVar10 + lVar26) - *(long *)(lVar5 + lVar26)),
                               local_80[*(long *)(lVar6 + lVar26)]);
                }
              }
            }
            else if (lVar21 == 0) {
              lVar35 = lVar35 + -1;
              *(undefined8 *)(lVar13 + *(long *)(lVar8 + lVar26) * 8) =
                   *(undefined8 *)(lVar13 + lVar35 * 8);
              *(undefined8 *)(lVar8 + *(long *)(lVar13 + lVar35 * 8) * 8) =
                   *(undefined8 *)(lVar8 + lVar26);
              *(undefined8 *)(lVar8 + lVar26) = 0xffffffffffffffff;
              if (*(long *)(lVar14 + lVar26) == -1) {
                FUN_018c5a3c(local_80[*(long *)(lVar6 + lVar22 * 8)]);
              }
            }
            else if (*(long *)(lVar14 + lVar22 * 8) == -1) {
              FUN_018c5b7c((float)(lVar21 - *(long *)(lVar5 + lVar26)),
                           local_80[*(long *)(lVar6 + lVar26)]);
            }
            lVar21 = *(long *)(lVar4 + (lVar19 + 1) * 8);
          }
          local_90 = local_90 + 1;
          local_d0 = local_a8;
          lVar21 = local_b0;
          lVar25 = lVar31;
        } while (local_90 != lVar31);
        if (lVar25 != 0) {
          lVar21 = 0;
          do {
            lVar19 = lVar21 * 8;
            lVar21 = lVar21 + 1;
            *(undefined8 *)(lVar14 + *(long *)(lVar15 + lVar19) * 8) = 0xffffffffffffffff;
          } while (lVar25 != lVar21);
        }
        lVar25 = lVar25 + -1;
      }
      for (; local_b0 < lVar25; lVar25 = lVar25 + -1) {
        lVar19 = *(long *)(lVar15 + lVar25 * 8);
        lVar22 = lVar19 * 8;
        lVar21 = *(long *)(lVar6 + lVar22);
        uVar29 = lVar21 + 2;
        if (-1 < lVar21 + 1) {
          uVar29 = lVar21 + 1;
        }
        lVar21 = (lVar21 + 1) - (uVar29 & 0xfffffffffffffffe);
        *(long *)(lVar6 + lVar22) = lVar21;
        lVar26 = *(long *)(lVar5 + lVar22);
        *(undefined8 *)(lVar5 + lVar22) = *(undefined8 *)(lVar10 + lVar22);
        *(long *)(lVar10 + lVar22) = lVar26;
        if (lVar26 == 0) {
          lVar26 = *(long *)(lVar8 + lVar19 * 8);
          if ((lVar26 != -1) && (plVar32 = (long *)(lVar4 + lVar19 * 8), *plVar32 < plVar32[1])) {
            lVar35 = lVar35 + -1;
            *(undefined8 *)(lVar13 + lVar26 * 8) = *(undefined8 *)(lVar13 + lVar35 * 8);
            *(undefined8 *)(lVar8 + *(long *)(lVar13 + lVar35 * 8) * 8) =
                 *(undefined8 *)(lVar8 + lVar22);
            *(undefined8 *)(lVar8 + lVar22) = 0xffffffffffffffff;
          }
        }
        else if ((0 < lVar26) && (*(long *)(lVar8 + lVar19 * 8) == -1)) {
          *(long *)(lVar13 + lVar35 * 8) = lVar19;
          *(long *)(lVar8 + lVar19 * 8) = lVar35;
          lVar35 = lVar35 + 1;
        }
        uVar1 = (int)lVar21 + 1;
        uVar29 = (ulong)(uVar1 - (uVar1 + ((uVar1 & 0x80) >> 7) & 0xfe)) & 0xff;
        plVar11[lVar21] = plVar11[lVar21] + *(long *)(lVar9 + lVar22);
        plVar11[uVar29] = plVar11[uVar29] - *(long *)(lVar9 + lVar22);
        lVar26 = *(long *)(lVar4 + (lVar19 + 1) * 8);
        for (lVar22 = *(long *)(lVar4 + lVar22); lVar22 < lVar26; lVar22 = lVar22 + 1) {
          lVar24 = *(long *)(lVar7 + lVar22 * 8);
          lVar28 = *(long *)(lVar12 + lVar22 * 8);
          lVar27 = lVar24 * 8;
          lVar26 = -lVar28;
          if (lVar21 == *(long *)(lVar6 + lVar27)) {
            lVar26 = lVar28;
          }
          *(long *)(lVar5 + lVar27) = *(long *)(lVar5 + lVar27) + lVar26;
          lVar26 = *(long *)(lVar10 + lVar27) - lVar26;
          *(long *)(lVar10 + lVar27) = lVar26;
          lVar28 = *(long *)(lVar8 + lVar27);
          if ((lVar26 == 0) && (lVar28 != -1)) {
            lVar26 = (lVar35 + -1) * 8;
            *(undefined8 *)(lVar13 + lVar28 * 8) = *(undefined8 *)(lVar13 + lVar26);
            *(undefined8 *)(lVar8 + *(long *)(lVar13 + lVar26) * 8) =
                 *(undefined8 *)(lVar8 + lVar27);
            *(undefined8 *)(lVar8 + lVar27) = 0xffffffffffffffff;
            lVar26 = *(long *)(lVar10 + lVar27);
            lVar27 = lVar35 + -1;
LAB_018ca26c:
            lVar35 = lVar27;
            if (0 < lVar26) {
              lVar35 = lVar27 + 1;
              *(long *)(lVar13 + lVar27 * 8) = lVar24;
              *(long *)(lVar8 + lVar24 * 8) = lVar27;
            }
          }
          else {
            lVar27 = lVar35;
            if (lVar28 == -1) goto LAB_018ca26c;
          }
          lVar26 = *(long *)(lVar4 + (lVar19 + 1) * 8);
        }
      }
      param_2[0xf] = local_a0;
      param_2[0x13] = lVar35;
      if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
        FUN_018cade8(0,param_1,param_2,param_3,local_b0);
      }
    } while (((local_a0 != lVar23) && (0 < local_b0)) &&
            (local_130 = local_130 + 1, local_130 < param_4));
  }
  FUN_018c598c(uVar17);
  FUN_018c598c(uVar18);
  FUN_018cf41c(param_1);
  return;
}


// ==== 018ca328  FUN_018ca328  size=2752

void FUN_018ca328(long param_1,long *param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long lVar23;
  undefined8 uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  float *pfVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long *plVar37;
  long lVar38;
  float *pfVar39;
  long lVar40;
  long lVar41;
  undefined8 *puVar42;
  double dVar43;
  undefined8 uVar44;
  float fVar45;
  float fVar46;
  long local_180;
  long local_120;
  long local_110;
  long local_d0;
  long local_90;
  ulong local_88;
  
  FUN_018cf414();
  lVar4 = param_2[2];
  lVar9 = param_2[3];
  lVar41 = *param_2;
  lVar5 = param_2[0x16];
  lVar10 = param_2[0x17];
  lVar28 = param_2[4];
  lVar6 = param_2[0x14];
  lVar11 = param_2[0x15];
  lVar7 = param_2[6];
  lVar12 = param_2[7];
  pfVar29 = (float *)param_2[9];
  lVar8 = param_2[0x11];
  plVar13 = (long *)param_2[0x12];
  lVar16 = FUN_018cf424(param_1,lVar41);
  lVar17 = FUN_018cf424(param_1,lVar41);
  plVar18 = (long *)FUN_018cf424(param_1,lVar41);
  puVar19 = (undefined8 *)FUN_018cf424(param_1,lVar41);
  lVar20 = FUN_018cf430(param_1,lVar4);
  uVar21 = FUN_018cf430(param_1,lVar4);
  uVar22 = FUN_018cf430(param_1,lVar4);
  lVar38 = lVar41;
  if (lVar41 < 0x15) {
    lVar38 = 0x14;
  }
  lVar23 = FUN_018cf40c(param_1,lVar4 << 4);
  lVar40 = lVar4 * 2;
  if (0 < lVar4) {
    lVar36 = 0;
    do {
      uVar24 = FUN_018c58f0(lVar41);
      *(undefined8 *)(lVar23 + lVar36 * 8) = uVar24;
      lVar36 = lVar36 + 1;
    } while (lVar36 + lVar4 * -2 < 0 != SBORROW8(lVar36,lVar40));
  }
  if (0 < lVar41) {
    lVar36 = lVar28;
    puVar42 = puVar19;
    lVar33 = lVar41;
    do {
      uVar24 = FUN_018cf1ec(lVar4,lVar36,pfVar29);
      *puVar42 = uVar24;
      lVar33 = lVar33 + -1;
      lVar36 = lVar36 + lVar4 * 8;
      puVar42 = puVar42 + 1;
    } while (lVar33 != 0);
  }
  FUN_018c5488(param_2,2,*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xa0),lVar20);
  if (0 < lVar4) {
    lVar36 = 0;
    do {
      lVar33 = lVar36 * 4;
      lVar36 = lVar36 + 1;
      fVar46 = *(float *)(*(long *)(param_1 + 0xa0) + lVar33);
      fVar45 = *(float *)(lVar20 + lVar33) + fVar46;
      if (*(float *)(lVar20 + lVar33) <= 0.0) {
        fVar45 = fVar46;
      }
      *(float *)(lVar20 + lVar33) = fVar45;
    } while (lVar4 != lVar36);
  }
  if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
    FUN_018cade8(param_1,param_2,param_3,0xfffffffffffffffe);
  }
  FUN_018c579c(lVar41,0xffffffffffffffff,lVar16);
  if (0 < param_4) {
    dVar43 = (double)lVar41 * DAT_00418260;
    if (dVar43 <= 25.0) {
      dVar43 = 25.0;
    }
    if (150.0 < dVar43) {
      dVar43 = 150.0;
    }
    local_180 = 0;
    do {
      if (0 < lVar4) {
        lVar36 = 0;
        do {
          FUN_018c5950(*(undefined8 *)(lVar23 + lVar36 * 8));
          lVar36 = lVar36 + 1;
        } while (lVar36 < lVar40);
      }
      lVar30 = param_2[0xf];
      uVar24 = FUN_018c5488(param_2,2,*(undefined8 *)(param_1 + 0xb0),lVar20,uVar22);
      lVar36 = param_2[0x13];
      FUN_018c5dd8(lVar36,plVar18,lVar36 / 5,1);
      plVar37 = plVar18;
      lVar33 = lVar36;
      if (0 < lVar36) {
        do {
          lVar26 = *(long *)(lVar11 + *plVar37 * 8);
          lVar31 = lVar26 * 8;
          FUN_018c59cc((float)(*(long *)(lVar10 + lVar31) - *(long *)(lVar5 + lVar31)),
                       *(undefined8 *)
                        (lVar23 + (*(long *)(lVar8 + lVar31) + puVar19[lVar26] * 2) * 8));
          lVar33 = lVar33 + -1;
          plVar37 = plVar37 + 1;
        } while (lVar33 != 0);
      }
      local_110 = lVar30;
      if (lVar41 < 1) {
        lVar33 = 0;
        local_d0 = -1;
      }
      else {
        local_d0 = -1;
        lVar26 = 0;
        local_120 = lVar30;
        do {
          FUN_018caf68(param_2,*(undefined8 *)(param_1 + 0xb0),lVar20,lVar23,&local_88,&local_90);
          uVar14 = local_88;
          lVar31 = local_90;
          uVar2 = local_88 + 1;
          uVar3 = uVar2;
          if ((long)uVar2 < 0) {
            uVar3 = local_88 + 2;
          }
          lVar33 = lVar26;
          if ((0xfffffffffffffffe < local_88) ||
             (lVar25 = FUN_018c5c84(*(undefined8 *)(lVar23 + (local_88 + local_90 * 2) * 8)),
             lVar25 == -1)) break;
          lVar34 = lVar25 * 8;
          lVar35 = uVar2 - (uVar3 & 0xfffffffffffffffe);
          lVar27 = lVar28 + lVar25 * lVar4 * 8;
          local_120 = (*(long *)(lVar5 + lVar34) - *(long *)(lVar10 + lVar34)) + local_120;
          FUN_018c56ac(lVar4,1,lVar27,1,plVar13 + lVar35 * lVar4,1);
          FUN_018c56ac(lVar4,0xffffffffffffffff,lVar27,1,plVar13 + uVar14 * lVar4,1);
          uVar44 = FUN_018c5488(param_2,2,*(undefined8 *)(param_1 + 0xb0),lVar20,uVar21);
          fVar45 = (float)uVar44;
          if (((local_120 < local_110) && (fVar45 <= (float)(0.5 / (double)lVar38))) ||
             ((local_120 == local_110 &&
              ((fVar45 < (float)uVar24 ||
               ((fVar45 == (float)uVar24 &&
                (iVar15 = FUN_018c5330(lVar4,uVar22,uVar21), iVar15 != 0)))))))) {
            FUN_018c58e0(lVar4,uVar21,uVar22);
            uVar24 = uVar44;
            local_110 = local_120;
            local_d0 = lVar26;
          }
          else if ((long)dVar43 < lVar26 - local_d0) {
            FUN_018c56ac(lVar4,1,lVar27,1,plVar13 + uVar14 * lVar4,1);
            FUN_018c56ac(lVar4,0xffffffffffffffff,lVar27,1,plVar13 + lVar35 * lVar4,1);
            break;
          }
          *(long *)(lVar8 + lVar34) = lVar35;
          *(long *)(lVar16 + lVar34) = lVar26;
          *(long *)(lVar17 + lVar26 * 8) = lVar25;
          if ((*(byte *)(param_1 + 8) >> 5 & 1) != 0) {
            printf("Moved%6ld from %ld(%ld) Gain:%5ld, Cut:%5ld, NPwgts:",lVar25,uVar14,lVar31,
                   *(long *)(lVar10 + lVar34) - *(long *)(lVar5 + lVar34),local_120);
            lVar33 = lVar4;
            pfVar39 = pfVar29;
            plVar37 = plVar13;
            if (0 < lVar4) {
              do {
                printf("(%.3f %.3f)",(double)(*pfVar39 * (float)*plVar37),
                       (double)(*pfVar39 * (float)plVar37[lVar4]));
                lVar33 = lVar33 + -1;
                pfVar39 = pfVar39 + 1;
                plVar37 = plVar37 + 1;
              } while (lVar33 != 0);
            }
            fVar46 = (float)FUN_018c5394(param_2,2,*(undefined8 *)(param_1 + 0xb0));
            printf(" %+.3f LB: %.3f(%+.3f)\n",(double)(float)uVar24,(double)fVar46,(double)fVar45);
          }
          lVar33 = *(long *)(lVar5 + lVar34);
          *(undefined8 *)(lVar5 + lVar34) = *(undefined8 *)(lVar10 + lVar34);
          *(long *)(lVar10 + lVar34) = lVar33;
          if ((lVar33 == 0) && (*(long *)(lVar9 + lVar25 * 8) < *(long *)(lVar9 + (lVar25 + 1) * 8))
             ) {
            lVar36 = lVar36 + -1;
            *(undefined8 *)(lVar11 + *(long *)(lVar6 + lVar34) * 8) =
                 *(undefined8 *)(lVar11 + lVar36 * 8);
            *(undefined8 *)(lVar6 + *(long *)(lVar11 + lVar36 * 8) * 8) =
                 *(undefined8 *)(lVar6 + lVar34);
            *(undefined8 *)(lVar6 + lVar34) = 0xffffffffffffffff;
          }
          lVar31 = *(long *)(lVar9 + (lVar25 + 1) * 8);
          for (lVar33 = *(long *)(lVar9 + lVar25 * 8); lVar33 < lVar31; lVar33 = lVar33 + 1) {
            lVar27 = *(long *)(lVar7 + lVar33 * 8);
            lVar32 = *(long *)(lVar12 + lVar33 * 8);
            lVar34 = lVar27 * 8;
            lVar31 = -lVar32;
            if (lVar35 == *(long *)(lVar8 + lVar34)) {
              lVar31 = lVar32;
            }
            *(long *)(lVar5 + lVar34) = *(long *)(lVar5 + lVar34) + lVar31;
            lVar31 = *(long *)(lVar10 + lVar34) - lVar31;
            *(long *)(lVar10 + lVar34) = lVar31;
            if (*(long *)(lVar6 + lVar34) == -1) {
              if (0 < lVar31) {
                *(long *)(lVar11 + lVar36 * 8) = lVar27;
                *(long *)(lVar6 + lVar34) = lVar36;
                lVar36 = lVar36 + 1;
                if (*(long *)(lVar16 + lVar34) == -1) {
                  FUN_018c59cc((float)(*(long *)(lVar10 + lVar34) - *(long *)(lVar5 + lVar34)),
                               *(undefined8 *)
                                (lVar23 + (*(long *)(lVar8 + lVar34) + puVar19[lVar27] * 2) * 8));
                }
              }
            }
            else if (lVar31 == 0) {
              lVar36 = lVar36 + -1;
              *(undefined8 *)(lVar11 + *(long *)(lVar6 + lVar34) * 8) =
                   *(undefined8 *)(lVar11 + lVar36 * 8);
              *(undefined8 *)(lVar6 + *(long *)(lVar11 + lVar36 * 8) * 8) =
                   *(undefined8 *)(lVar6 + lVar34);
              *(undefined8 *)(lVar6 + lVar34) = 0xffffffffffffffff;
              if (*(long *)(lVar16 + lVar34) == -1) {
                FUN_018c5a3c(*(undefined8 *)
                              (lVar23 + (*(long *)(lVar8 + lVar34) + puVar19[lVar27] * 2) * 8));
              }
            }
            else if (*(long *)(lVar16 + lVar27 * 8) == -1) {
              FUN_018c5b7c((float)(lVar31 - *(long *)(lVar5 + lVar34)),
                           *(undefined8 *)
                            (lVar23 + (*(long *)(lVar8 + lVar34) + puVar19[lVar27] * 2) * 8));
            }
            lVar31 = *(long *)(lVar9 + (lVar25 + 1) * 8);
          }
          lVar26 = lVar26 + 1;
          lVar33 = lVar41;
        } while (lVar26 != lVar41);
        if (lVar33 != 0) {
          lVar26 = 0;
          do {
            lVar31 = lVar26 * 8;
            lVar26 = lVar26 + 1;
            *(undefined8 *)(lVar16 + *(long *)(lVar17 + lVar31) * 8) = 0xffffffffffffffff;
          } while (lVar33 != lVar26);
        }
      }
      while (lVar33 = lVar33 + -1, local_d0 < lVar33) {
        lVar25 = *(long *)(lVar17 + lVar33 * 8);
        lVar26 = lVar25 * 8;
        lVar31 = *(long *)(lVar8 + lVar26);
        uVar2 = lVar31 + 2;
        if (-1 < lVar31 + 1) {
          uVar2 = lVar31 + 1;
        }
        lVar27 = (lVar31 + 1) - (uVar2 & 0xfffffffffffffffe);
        *(long *)(lVar8 + lVar26) = lVar27;
        lVar31 = *(long *)(lVar5 + lVar26);
        *(undefined8 *)(lVar5 + lVar26) = *(undefined8 *)(lVar10 + lVar26);
        *(long *)(lVar10 + lVar26) = lVar31;
        if (lVar31 == 0) {
          lVar31 = *(long *)(lVar6 + lVar25 * 8);
          if ((lVar31 != -1) && (plVar37 = (long *)(lVar9 + lVar25 * 8), *plVar37 < plVar37[1])) {
            lVar36 = lVar36 + -1;
            *(undefined8 *)(lVar11 + lVar31 * 8) = *(undefined8 *)(lVar11 + lVar36 * 8);
            *(undefined8 *)(lVar6 + *(long *)(lVar11 + lVar36 * 8) * 8) =
                 *(undefined8 *)(lVar6 + lVar26);
            *(undefined8 *)(lVar6 + lVar26) = 0xffffffffffffffff;
          }
        }
        else if ((0 < lVar31) && (*(long *)(lVar6 + lVar25 * 8) == -1)) {
          *(long *)(lVar11 + lVar36 * 8) = lVar25;
          *(long *)(lVar6 + lVar25 * 8) = lVar36;
          lVar36 = lVar36 + 1;
        }
        lVar26 = lVar28 + lVar25 * lVar4 * 8;
        FUN_018c56ac(lVar4,1,lVar26,1,plVar13 + lVar27 * lVar4,1);
        uVar1 = (int)lVar27 + 1;
        FUN_018c56ac(lVar4,0xffffffffffffffff,lVar26,1,
                     plVar13 + lVar4 * ((ulong)(uVar1 - (uVar1 + ((uVar1 & 0x80) >> 7) & 0xfe)) &
                                       0xff),1);
        lVar26 = *(long *)(lVar9 + lVar25 * 8);
        if (lVar26 < *(long *)(lVar9 + (lVar25 + 1) * 8)) {
          do {
            lVar34 = *(long *)(lVar7 + lVar26 * 8);
            lVar32 = *(long *)(lVar12 + lVar26 * 8);
            lVar35 = lVar34 * 8;
            lVar31 = -lVar32;
            if (lVar27 == *(long *)(lVar8 + lVar35)) {
              lVar31 = lVar32;
            }
            *(long *)(lVar5 + lVar35) = *(long *)(lVar5 + lVar35) + lVar31;
            lVar31 = *(long *)(lVar10 + lVar35) - lVar31;
            *(long *)(lVar10 + lVar35) = lVar31;
            lVar32 = *(long *)(lVar6 + lVar35);
            if ((lVar31 == 0) && (lVar32 != -1)) {
              lVar31 = (lVar36 + -1) * 8;
              *(undefined8 *)(lVar11 + lVar32 * 8) = *(undefined8 *)(lVar11 + lVar31);
              *(undefined8 *)(lVar6 + *(long *)(lVar11 + lVar31) * 8) =
                   *(undefined8 *)(lVar6 + lVar35);
              *(undefined8 *)(lVar6 + lVar35) = 0xffffffffffffffff;
              lVar31 = *(long *)(lVar10 + lVar35);
              lVar35 = lVar36 + -1;
LAB_018cad7c:
              lVar36 = lVar35;
              if (0 < lVar31) {
                lVar36 = lVar35 + 1;
                *(long *)(lVar11 + lVar35 * 8) = lVar34;
                *(long *)(lVar6 + lVar34 * 8) = lVar35;
              }
            }
            else {
              lVar35 = lVar36;
              if (lVar32 == -1) goto LAB_018cad7c;
            }
            lVar26 = lVar26 + 1;
          } while (lVar26 < *(long *)(lVar9 + (lVar25 + 1) * 8));
        }
      }
      param_2[0x13] = lVar36;
      param_2[0xf] = local_110;
      if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
        FUN_018cade8(uVar24,param_1,param_2,param_3,local_d0);
      }
    } while (((local_110 != lVar30) && (0 < local_d0)) &&
            (local_180 = local_180 + 1, local_180 < param_4));
  }
  if (0 < lVar4) {
    lVar38 = 0;
    do {
      FUN_018c598c(*(undefined8 *)(lVar23 + lVar38 * 8));
      lVar38 = lVar38 + 1;
    } while (lVar38 < lVar40);
  }
  FUN_018cf41c(param_1);
  return;
}


// ==== 018cade8  FUN_018cade8  size=384

int FUN_018cade8(float param_1,long param_2,undefined8 *param_3,long param_4,long param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  
  if (param_5 == -2) {
    printf("Parts: ");
    printf("Nv-Nb[%5ld %5ld] ICut: %6ld",*param_3,param_3[0x13],param_3[0xf]);
    printf(" [");
    lVar2 = param_3[2];
    if (0 < lVar2) {
      lVar3 = 0;
      do {
        fVar4 = *(float *)(param_3[9] + lVar3 * 4);
        printf("(%.3f %.3f T:%.3f %.3f)",
               (double)(fVar4 * (float)*(long *)(param_3[0x12] + lVar3 * 8)),
               (double)(fVar4 * (float)*(long *)(param_3[0x12] + (lVar2 + lVar3) * 8)),
               (double)*(float *)(param_4 + lVar3 * 4),
               (double)*(float *)(param_4 + (lVar2 + lVar3) * 4));
        lVar2 = param_3[2];
        lVar3 = lVar3 + 1;
      } while (lVar3 < lVar2);
    }
  }
  else {
    printf("\tMincut: %6ld at %5ld NBND %6ld NPwgts: [",param_3[0xf],param_5,param_3[0x13]);
    lVar2 = param_3[2];
    if (0 < lVar2) {
      lVar3 = 0;
      do {
        fVar4 = *(float *)(param_3[9] + lVar3 * 4);
        printf("(%.3f %.3f)",(double)(fVar4 * (float)*(long *)(param_3[0x12] + lVar3 * 8)),
               (double)(fVar4 * (float)*(long *)(param_3[0x12] + (lVar2 + lVar3) * 8)));
        lVar2 = param_3[2];
        lVar3 = lVar3 + 1;
      } while (lVar3 < lVar2);
    }
  }
  fVar4 = (float)FUN_018c5394(param_3,2,*(undefined8 *)(param_2 + 0xb0));
  iVar1 = printf("] LB: %.3f(%+.3f)\n",(double)fVar4,(double)param_1);
  return iVar1;
}


// ==== 018caf68  FUN_018caf68  size=784

void FUN_018caf68(long param_1,long param_2,long param_3,undefined8 *param_4,long *param_5,
                 long *param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  
  lVar5 = *(long *)(param_1 + 0x10);
  *param_5 = -1;
  *param_6 = -1;
  if (lVar5 < 1) {
    if (*param_5 == -1) {
      return;
    }
    fVar7 = 0.0;
    lVar3 = FUN_00efcdc0(param_4[*param_5 + -2]);
  }
  else {
    lVar3 = 0;
    fVar7 = 0.0;
    lVar2 = -1;
    do {
      fVar6 = *(float *)(param_2 + lVar3 * 4) *
              (float)*(long *)(*(long *)(param_1 + 0x90) + lVar3 * 8) -
              *(float *)(param_3 + lVar3 * 4);
      if (fVar7 <= fVar6) {
        *param_5 = 0;
        *param_6 = lVar3;
        lVar2 = lVar3;
        fVar7 = fVar6;
      }
      lVar3 = lVar3 + 1;
    } while (lVar5 != lVar3);
    lVar3 = 0;
    do {
      fVar6 = *(float *)(param_2 + lVar5 * 4 + lVar3 * 4) *
              (float)*(long *)(*(long *)(param_1 + 0x90) + lVar5 * 8 + lVar3 * 8) -
              *(float *)(param_3 + lVar3 * 4);
      if (fVar7 <= fVar6) {
        *param_5 = 1;
        *param_6 = lVar3;
        lVar2 = lVar3;
        fVar7 = fVar6;
      }
      lVar3 = lVar3 + 1;
    } while (lVar5 != lVar3);
    if (*param_5 == -1) {
      if (lVar5 < 1) {
        return;
      }
      lVar3 = 0;
      puVar4 = param_4;
      do {
        lVar2 = FUN_00efcdc0(*puVar4);
        if ((lVar2 != 0) &&
           ((*param_5 == -1 || (fVar6 = (float)FUN_018c5d98(*puVar4), fVar7 < fVar6)))) {
          fVar7 = (float)FUN_018c5d98(*puVar4);
          *param_5 = 0;
          *param_6 = lVar3;
        }
        lVar3 = lVar3 + 1;
        puVar4 = puVar4 + 2;
      } while (lVar5 != lVar3);
      lVar3 = 0;
      param_4 = param_4 + 1;
      do {
        lVar2 = FUN_00efcdc0(*param_4);
        if ((lVar2 != 0) &&
           ((*param_5 == -1 || (fVar6 = (float)FUN_018c5d98(*param_4), fVar7 < fVar6)))) {
          fVar7 = (float)FUN_018c5d98(*param_4);
          *param_5 = 1;
          *param_6 = lVar3;
        }
        lVar3 = lVar3 + 1;
        param_4 = param_4 + 2;
      } while (lVar5 != lVar3);
      return;
    }
    lVar3 = FUN_00efcdc0(param_4[*param_5 + lVar2 * 2]);
  }
  if (lVar3 == 0) {
    if (lVar5 < 1) {
      lVar3 = 0;
      lVar2 = 1;
      if (lVar5 < 2) {
        return;
      }
    }
    else {
      lVar2 = 0;
      lVar3 = 0;
      do {
        lVar1 = FUN_00efcdc0(param_4[lVar2 + *param_5]);
        if (lVar1 != 0) {
          fVar7 = *(float *)(param_3 + lVar3 * 4);
          lVar2 = lVar3 + lVar5 * *param_5;
          lVar1 = *(long *)(*(long *)(param_1 + 0x90) + lVar2 * 8);
          fVar6 = *(float *)(param_2 + lVar2 * 4);
          *param_6 = lVar3;
          fVar7 = fVar6 * (float)lVar1 - fVar7;
          lVar2 = lVar3 + 1;
          if (lVar5 <= lVar2) {
            return;
          }
          goto LAB_018cb1f8;
        }
        lVar3 = lVar3 + 1;
        lVar2 = lVar2 + 2;
      } while (lVar5 != lVar3);
      lVar2 = lVar5 + 1;
      lVar3 = lVar5;
      if (lVar5 <= lVar2) {
        return;
      }
    }
LAB_018cb1f8:
    lVar3 = lVar3 * 2;
    do {
      lVar3 = lVar3 + 2;
      lVar1 = lVar2 + lVar5 * *param_5;
      fVar6 = *(float *)(param_2 + lVar1 * 4) *
              (float)*(long *)(*(long *)(param_1 + 0x90) + lVar1 * 8) -
              *(float *)(param_3 + lVar2 * 4);
      if ((fVar7 < fVar6) && (lVar1 = FUN_00efcdc0(param_4[lVar3 + *param_5]), lVar1 != 0)) {
        *param_6 = lVar2;
        fVar7 = fVar6;
      }
      lVar2 = lVar2 + 1;
    } while (lVar5 != lVar2);
  }
  return;
}


// ==== 018cb278  FUN_018cb278  size=1536

void FUN_018cb278(ulong param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long *param_7,long *param_8,long *param_9,long *param_10,long param_11,
                 long *param_12)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long local_70;
  long local_68;
  
  if ((long)param_1 < 1) {
    return;
  }
  lVar21 = param_4 + -8;
  plVar17 = param_7 + -1;
  plVar11 = param_8 + -1;
  plVar8 = param_9 + -1;
  plVar15 = param_10 + -1;
  *param_12 = 0;
  if (param_1 < 4) {
    uVar6 = 1;
LAB_018cb3f4:
    lVar16 = 0;
    do {
      lVar18 = lVar16 + 1;
      param_7[uVar6 + lVar16 + -1] = 0;
      param_8[uVar6 + lVar16 + -1] = 1;
      param_10[uVar6 + lVar16 + -1] = 0;
      param_9[uVar6 + lVar16 + -1] = 0;
      lVar16 = lVar18;
    } while ((param_1 - uVar6) + 1 != lVar18);
  }
  else {
    plVar5 = param_8 + param_1;
    plVar12 = param_7 + param_1;
    plVar13 = param_10 + param_1;
    plVar14 = param_9 + param_1;
    uVar6 = 1;
    if ((((param_7 < plVar5 && param_8 < plVar12) || (param_7 < plVar13 && param_10 < plVar12)) ||
        (param_7 < plVar14 && param_9 < plVar12)) ||
       (((param_8 < plVar13 && param_10 < plVar5 || (param_8 < plVar14 && param_9 < plVar5)) ||
        (param_10 < plVar14 && param_9 < plVar13)))) goto LAB_018cb3f4;
    uVar9 = param_1 & 0xfffffffffffffffc;
    plVar5 = param_7 + 2;
    plVar12 = param_8 + 2;
    plVar13 = param_10 + 2;
    plVar14 = param_9 + 2;
    uVar6 = uVar9 | 1;
    uVar7 = uVar9;
    do {
      plVar5[-1] = 0;
      plVar5[-2] = 0;
      plVar5[1] = 0;
      *plVar5 = 0;
      plVar12[-1] = 1;
      plVar12[-2] = 1;
      plVar12[1] = 1;
      *plVar12 = 1;
      plVar13[-1] = 0;
      plVar13[-2] = 0;
      plVar13[1] = 0;
      *plVar13 = 0;
      plVar14[-1] = 0;
      plVar14[-2] = 0;
      plVar14[1] = 0;
      *plVar14 = 0;
      plVar5 = plVar5 + 4;
      plVar12 = plVar12 + 4;
      plVar13 = plVar13 + 4;
      uVar7 = uVar7 - 4;
      plVar14 = plVar14 + 4;
    } while (uVar7 != 0);
    if (uVar9 != param_1) goto LAB_018cb3f4;
  }
  lVar16 = param_5 + -8;
  uVar6 = 0;
  do {
    plVar5 = (long *)(param_2 + uVar6 * 8);
    lVar18 = plVar5[1] - *plVar5;
    if (lVar18 == 0) {
      lVar18 = 1;
    }
    lVar10 = plVar17[lVar18];
    uVar7 = uVar6 + 1;
    *(long *)(param_4 + uVar6 * 8) = lVar10;
    plVar17[lVar18] = uVar7;
    if (0 < lVar10) {
      *(ulong *)(lVar16 + lVar10 * 8) = uVar7;
    }
    *(long *)(param_5 + uVar6 * 8) = -lVar18;
    uVar6 = uVar7;
  } while (param_1 != uVar7);
  if (*param_7 < 1) {
    lVar18 = 1;
    if (0 < (long)param_1) goto LAB_018cb4ec;
  }
  else {
    lVar10 = -1;
    lVar18 = *param_7;
    do {
      lVar3 = *(long *)(lVar21 + lVar18 * 8);
      plVar15[lVar18] = param_11;
      *(long *)(lVar21 + lVar18 * 8) = lVar10;
      lVar10 = lVar10 + -1;
      lVar18 = lVar3;
    } while (0 < lVar3);
    lVar18 = -lVar10;
    if (-param_1 == lVar10 || lVar18 < (long)param_1) {
LAB_018cb4ec:
      uVar6 = param_1 & 0xfffffffffffffffc;
      lVar10 = 2;
      local_70 = 1;
      *param_7 = 0;
      lVar4 = param_7[1];
      lVar3 = local_70;
      do {
        while (lVar4 < 1) {
          plVar5 = param_7 + lVar10;
          lVar10 = lVar10 + 1;
          lVar4 = *plVar5;
        }
        lVar4 = lVar10 + param_6;
        lVar19 = 0;
        local_70 = lVar3;
        do {
          lVar2 = lVar10;
          if (lVar10 <= lVar4) {
            lVar2 = lVar4;
          }
          while (lVar20 = plVar17[lVar10], lVar20 < 1) {
            lVar10 = lVar10 + 1;
            if (lVar2 + 1 == lVar10) {
              lVar10 = lVar2 + 1;
              lVar20 = lVar19;
              goto joined_r0x018cb728;
            }
          }
          lVar2 = *(long *)(lVar21 + lVar20 * 8);
          plVar17[lVar10] = lVar2;
          if (0 < lVar2) {
            *(long *)(lVar16 + lVar2 * 8) = -lVar10;
          }
          *(long *)(lVar21 + lVar20 * 8) = -lVar18;
          *param_12 = plVar11[lVar20] + *param_12 + lVar10 + -2;
          if ((long)param_1 < plVar11[lVar20] + lVar18) goto LAB_018cb790;
          lVar3 = lVar3 + 1;
          if (param_11 <= lVar3) {
            uVar7 = uVar6;
            plVar5 = param_10 + 2;
            if (param_1 < 4) {
              uVar7 = 1;
LAB_018cb6ec:
              lVar3 = (param_1 + 1) - uVar7;
              plVar5 = plVar15 + uVar7;
              do {
                if (*plVar5 < param_11) {
                  *plVar5 = 0;
                }
                lVar3 = lVar3 + -1;
                plVar5 = plVar5 + 1;
              } while (lVar3 != 0);
            }
            else {
              do {
                if (plVar5[-2] < param_11) {
                  plVar5[-2] = 0;
                }
                if (plVar5[-1] < param_11) {
                  plVar5[-1] = 0;
                }
                if (*plVar5 < param_11) {
                  *plVar5 = 0;
                }
                if (plVar5[1] < param_11) {
                  plVar5[1] = 0;
                }
                uVar7 = uVar7 - 4;
                plVar5 = plVar5 + 4;
              } while (uVar7 != 0);
              uVar7 = uVar6 | 1;
              if (uVar6 != param_1) goto LAB_018cb6ec;
            }
            lVar3 = 1;
          }
          FUN_018cb878(lVar20,param_2 + -8,param_3 + -8,plVar17,lVar21,lVar16,plVar11,plVar8,plVar15
                       ,param_11,lVar3);
          lVar2 = plVar11[lVar20];
          plVar8[lVar20] = lVar19;
          lVar18 = lVar2 + lVar18;
          lVar19 = lVar20;
        } while (-1 < param_6);
joined_r0x018cb728:
        local_70 = lVar3;
        local_68 = lVar10;
        if ((long)param_1 < lVar18) break;
        FUN_018cbb24(lVar20,param_1,param_2 + -8,param_3 + -8,param_6,&local_68,plVar17,lVar21,
                     lVar16,plVar11,plVar8,plVar15,param_11,&local_70);
        lVar4 = plVar17[local_68];
        lVar10 = local_68;
        lVar3 = local_70;
      } while( true );
    }
  }
LAB_018cb790:
  uVar6 = 0;
  do {
    lVar10 = uVar6 * 8;
    plVar8 = param_8 + uVar6;
    lVar3 = *(long *)(param_4 + lVar10);
    uVar6 = uVar6 + 1;
    lVar18 = -lVar3;
    if (*plVar8 < 1) {
      lVar18 = lVar3;
    }
    *(long *)(param_5 + lVar10) = lVar18;
  } while (param_1 != uVar6);
  uVar6 = 1;
  do {
    uVar7 = *(ulong *)(lVar16 + uVar6 * 8);
    if ((long)uVar7 < 1) {
      do {
        uVar9 = uVar7;
        uVar7 = *(ulong *)(lVar16 + uVar9 * -8);
      } while ((long)uVar7 < 1);
      *(ulong *)(lVar21 + uVar6 * 8) = ~uVar7;
      *(ulong *)(lVar16 + uVar9 * -8) = uVar7 + 1;
      uVar7 = uVar6;
      for (lVar18 = *(long *)(lVar16 + uVar6 * 8); lVar18 < 0;
          lVar18 = *(long *)(lVar16 + lVar18 * -8)) {
        *(ulong *)(lVar16 + uVar7 * 8) = uVar9;
        uVar7 = -lVar18;
      }
    }
    bVar1 = uVar6 != param_1;
    uVar6 = uVar6 + 1;
  } while (bVar1);
  uVar6 = 0;
  do {
    lVar21 = uVar6 * 8;
    lVar18 = *(long *)(param_4 + lVar21);
    uVar6 = uVar6 + 1;
    *(long *)(param_4 + lVar21) = -lVar18;
    *(ulong *)(lVar16 + lVar18 * -8) = uVar6;
  } while (param_1 != uVar6);
  return;
}


// ==== 018cb878  FUN_018cb878  size=684

void FUN_018cb878(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,long param_9,long param_10,long param_11)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar2 = param_1 * 8;
  *(long *)(param_9 + lVar2) = param_11;
  lVar3 = *(long *)(param_2 + lVar2);
  lVar5 = *(long *)(param_2 + (param_1 + 1) * 8);
  lVar4 = lVar5 + -1;
  if (lVar3 < lVar5) {
    lVar5 = lVar5 - lVar3;
    plVar7 = (long *)(param_3 + lVar3 * 8);
    lVar1 = 0;
    do {
      while( true ) {
        lVar6 = *plVar7;
        if (lVar6 == 0) goto joined_r0x018cb91c;
        if (*(long *)(param_9 + lVar6 * 8) < param_11) break;
LAB_018cb8c4:
        lVar5 = lVar5 + -1;
        plVar7 = plVar7 + 1;
        if (lVar5 == 0) goto joined_r0x018cb91c;
      }
      *(long *)(param_9 + lVar6 * 8) = param_11;
      if (-1 < *(long *)(param_5 + lVar6 * 8)) {
        *(long *)(param_3 + lVar3 * 8) = lVar6;
        lVar3 = lVar3 + 1;
        goto LAB_018cb8c4;
      }
      *(long *)(param_8 + lVar6 * 8) = lVar1;
      lVar5 = lVar5 + -1;
      plVar7 = plVar7 + 1;
      lVar1 = lVar6;
    } while (lVar5 != 0);
joined_r0x018cb91c:
    for (; 0 < lVar1; lVar1 = *(long *)(param_8 + lVar1 * 8)) {
      plVar7 = (long *)(param_2 + lVar1 * 8);
      *(long *)(param_3 + lVar4 * 8) = -lVar1;
      lVar5 = *plVar7;
      lVar6 = plVar7[1];
      if (lVar5 < lVar6) {
        do {
          while (lVar8 = *(long *)(param_3 + lVar5 * 8), -1 < lVar8) {
            if (lVar8 == 0) goto LAB_018cb928;
            if ((*(long *)(param_9 + lVar8 * 8) < param_11) && (-1 < *(long *)(param_5 + lVar8 * 8))
               ) {
              *(long *)(param_9 + lVar8 * 8) = param_11;
              if (lVar4 <= lVar3) {
                do {
                  lVar4 = *(long *)(param_3 + lVar4 * 8);
                  lVar3 = *(long *)(param_2 + lVar4 * -8);
                  lVar4 = *(long *)(param_2 + (1 - lVar4) * 8) + -1;
                } while (lVar4 <= lVar3);
              }
              *(long *)(param_3 + lVar3 * 8) = lVar8;
              lVar3 = lVar3 + 1;
            }
            lVar5 = lVar5 + 1;
            if (lVar6 <= lVar5) goto LAB_018cb928;
          }
          lVar5 = *(long *)(param_2 + lVar8 * -8);
          lVar6 = *(long *)(param_2 + (1 - lVar8) * 8);
        } while (lVar5 < lVar6);
      }
LAB_018cb928:
    }
  }
  if (lVar3 <= lVar4) {
    *(undefined8 *)(param_3 + lVar3 * 8) = 0;
  }
  lVar3 = *(long *)(param_2 + param_1 * 8);
  lVar5 = *(long *)(param_2 + (param_1 + 1) * 8);
  if (lVar3 < lVar5) {
    do {
      lVar4 = *(long *)(param_3 + lVar3 * 8);
      if (lVar4 < 0) {
        lVar3 = *(long *)(param_2 + lVar4 * -8);
        lVar5 = *(long *)(param_2 + (1 - lVar4) * 8);
      }
      else {
        if (lVar4 == 0) {
          return;
        }
        lVar1 = *(long *)(param_6 + lVar4 * 8);
        if ((lVar1 != 0) && (lVar1 != -param_10)) {
          lVar6 = *(long *)(param_5 + lVar4 * 8);
          if (0 < lVar6) {
            *(long *)(param_6 + lVar6 * 8) = lVar1;
          }
          plVar7 = (long *)(param_5 + lVar1 * 8);
          if (lVar1 < 1) {
            plVar7 = (long *)(param_4 + lVar1 * -8);
          }
          *plVar7 = lVar6;
        }
        plVar7 = (long *)(param_2 + lVar4 * 8);
        lVar6 = *plVar7;
        lVar8 = plVar7[1];
        lVar1 = lVar6;
        if (lVar6 < lVar8) {
          lVar9 = lVar8 - lVar6;
          plVar7 = (long *)(param_3 + lVar6 * 8);
          do {
            lVar10 = *plVar7;
            if (lVar10 == 0) break;
            if (*(long *)(param_9 + lVar10 * 8) < param_11) {
              *(long *)(param_3 + lVar1 * 8) = lVar10;
              lVar1 = lVar1 + 1;
            }
            lVar9 = lVar9 + -1;
            plVar7 = plVar7 + 1;
          } while (lVar9 != 0);
        }
        lVar4 = lVar4 * 8;
        if (lVar1 - lVar6 < 1) {
          lVar3 = lVar3 + 1;
          *(long *)(param_7 + lVar2) = *(long *)(param_7 + lVar2) + *(long *)(param_7 + lVar4);
          *(undefined8 *)(param_7 + lVar4) = 0;
          *(long *)(param_9 + lVar4) = param_10;
          *(long *)(param_5 + lVar4) = -param_1;
          *(long *)(param_6 + lVar4) = -param_10;
        }
        else {
          *(long *)(param_5 + lVar4) = (lVar1 - lVar6) + 1;
          *(undefined8 *)(param_6 + lVar4) = 0;
          *(long *)(param_3 + lVar1 * 8) = param_1;
          if (lVar1 < lVar8 + -1) {
            *(undefined8 *)(param_3 + lVar1 * 8 + 8) = 0;
          }
          lVar3 = lVar3 + 1;
        }
      }
    } while (lVar3 < lVar5);
  }
  return;
}


