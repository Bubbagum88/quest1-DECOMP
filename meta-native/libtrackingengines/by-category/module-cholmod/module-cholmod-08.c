// module-cholmod part 8 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018cbb24  FUN_018cbb24  [none]
//   018cbfd0  FUN_018cbfd0  [none]
//   018cc53c  FUN_018cc53c  [none]
//   018cc8bc  FUN_018cc8bc  [none]
//   018ccdd0  FUN_018ccdd0  [none]
//   018cce18  FUN_018cce18  [none]
//   018cce94  FUN_018cce94  [none]
//   018ccf98  FUN_018ccf98  [none]
//   018cd320  FUN_018cd320  [none]
//   018cd3b8  FUN_018cd3b8  [none]
//   018cd4a8  FUN_018cd4a8  [none]
//   018cdf4c  FUN_018cdf4c  [none]
//   018ce874  FUN_018ce874  [none]
//   018ced54  FUN_018ced54  [none]
//   018ceea8  FUN_018ceea8  [none]
//   018cefcc  FUN_018cefcc  [none]
//   018cf094  FUN_018cf094  [none]
//   018cf114  FUN_018cf114  [none]
//   018cf128  FUN_018cf128  [none]
//   018cf1dc  FUN_018cf1dc  [none]
//   018cf1ec  FUN_018cf1ec  [none]
//   018cf240  FUN_018cf240  [none]
//   018cf2e4  FUN_018cf2e4  [none]
//   018cf2fc  FUN_018cf2fc  [none]
//   018cf378  FUN_018cf378  [none]
//   018cf40c  FUN_018cf40c  [none]
//   018cf414  FUN_018cf414  [none]
//   018cf41c  FUN_018cf41c  [none]
//   018cf424  FUN_018cf424  [none]
//   018cf430  FUN_018cf430  [none]
//   018cf43c  FUN_018cf43c  [none]
//   018d201c  FUN_018d201c  [none]
//   018d26a8  FUN_018d26a8  [none]
//   018d294c  FUN_018d294c  [none]
//   018d2a10  FUN_018d2a10  [none]
//   018d2c14  FUN_018d2c14  [none]
//   018d2dcc  FUN_018d2dcc  [none]
//   018d2fb0  FUN_018d2fb0  [none]
//   018d3c54  FUN_018d3c54  [none]

// ==== 018cbb24  FUN_018cbb24  size=1196

void FUN_018cbb24(long param_1,ulong param_2,long param_3,long param_4,long param_5,long *param_6,
                 long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
                 long param_13,long *param_14)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  if (param_1 < 1) {
    return;
  }
  lVar4 = *param_6;
  lVar6 = *param_14;
  uVar3 = param_2 & 0xfffffffffffffffc;
LAB_018cbb98:
  lVar6 = lVar6 + lVar4 + param_5;
  if (param_13 <= lVar6) {
    lVar6 = 1;
    *param_14 = 1;
    if (0 < (long)param_2) {
      uVar2 = uVar3;
      plVar7 = (long *)(param_12 + 0x10);
      if (param_2 < 4) {
        uVar2 = 1;
LAB_018cbf84:
        lVar6 = (param_2 + 1) - uVar2;
        plVar7 = (long *)(param_12 + uVar2 * 8);
        do {
          if (*plVar7 < param_13) {
            *plVar7 = 0;
          }
          lVar6 = lVar6 + -1;
          plVar7 = plVar7 + 1;
        } while (lVar6 != 0);
      }
      else {
        do {
          if (plVar7[-1] < param_13) {
            plVar7[-1] = 0;
          }
          if (*plVar7 < param_13) {
            *plVar7 = 0;
          }
          if (plVar7[1] < param_13) {
            plVar7[1] = 0;
          }
          if (plVar7[2] < param_13) {
            plVar7[2] = 0;
          }
          uVar2 = uVar2 - 4;
          plVar7 = plVar7 + 4;
        } while (uVar2 != 0);
        uVar2 = uVar3 | 1;
        if (uVar3 != param_2) goto LAB_018cbf84;
      }
      lVar6 = *param_14;
    }
    lVar6 = lVar6 + lVar4 + param_5;
  }
  plVar7 = (long *)(param_3 + param_1 * 8);
  lVar11 = *plVar7;
  lVar5 = plVar7[1];
  if (lVar11 < lVar5) {
    lVar12 = 0;
    lVar10 = 0;
    lVar8 = 0;
    do {
      while (lVar9 = *(long *)(param_4 + lVar11 * 8), lVar9 < 0) {
        lVar11 = *(long *)(param_3 + lVar9 * -8);
        lVar5 = *(long *)(param_3 + (1 - lVar9) * 8);
        if (lVar5 <= lVar11) goto LAB_018cbe4c;
      }
      if (lVar9 == 0) break;
      lVar13 = *(long *)(param_10 + lVar9 * 8);
      if (lVar13 != 0) {
        *(long *)(param_12 + lVar9 * 8) = lVar6;
        lVar8 = lVar13 + lVar8;
        if (*(long *)(param_9 + lVar9 * 8) == 0) {
          if (*(long *)(param_8 + lVar9 * 8) == 2) {
            *(long *)(param_11 + lVar9 * 8) = lVar10;
            lVar10 = lVar9;
          }
          else {
            *(long *)(param_11 + lVar9 * 8) = lVar12;
            lVar12 = lVar9;
          }
        }
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 < lVar5);
  }
  else {
    lVar8 = 0;
    lVar10 = 0;
    lVar12 = 0;
  }
LAB_018cbe4c:
  while( true ) {
    lVar5 = lVar12;
    lVar11 = lVar8;
    if (lVar10 < 1) goto LAB_018cbf78;
    if (*(long *)(param_9 + lVar10 * 8) == 0) break;
    bVar1 = true;
    while (lVar10 = *(long *)(param_11 + lVar10 * 8), lVar5 = lVar10, !bVar1) {
LAB_018cbf78:
      lVar10 = lVar5;
      if (lVar10 < 1) {
        *param_14 = lVar6;
        param_1 = *(long *)(param_11 + param_1 * 8);
        if (param_1 < 1) {
          return;
        }
        goto LAB_018cbb98;
      }
      if (*(long *)(param_9 + lVar10 * 8) == 0) {
        plVar7 = (long *)(param_3 + lVar10 * 8);
        *param_14 = *param_14 + 1;
        lVar5 = *plVar7;
        lVar9 = plVar7[1];
        lVar11 = lVar8;
        if (lVar5 < lVar9) {
          do {
            lVar13 = *(long *)(param_4 + lVar5 * 8);
            if (lVar13 == 0) break;
            if (*(long *)(param_12 + lVar13 * 8) < *param_14) {
              *(long *)(param_12 + lVar13 * 8) = *param_14;
              if (*(long *)(param_8 + lVar13 * 8) < 0) {
                plVar7 = (long *)(param_3 + lVar13 * 8);
                lVar13 = *plVar7;
                lVar14 = plVar7[1];
                if (lVar13 < lVar14) {
                  do {
                    while (lVar15 = *(long *)(param_4 + lVar13 * 8), lVar15 < 0) {
                      lVar13 = *(long *)(param_3 + lVar15 * -8);
                      lVar14 = *(long *)(param_3 + (1 - lVar15) * 8);
                      if (lVar14 <= lVar13) goto LAB_018cbd48;
                    }
                    if (lVar15 == 0) break;
                    if (*(long *)(param_12 + lVar15 * 8) < *param_14) {
                      *(long *)(param_12 + lVar15 * 8) = *param_14;
                      lVar11 = *(long *)(param_10 + lVar15 * 8) + lVar11;
                    }
                    lVar13 = lVar13 + 1;
                  } while (lVar13 < lVar14);
                }
              }
              else {
                lVar11 = *(long *)(param_10 + lVar13 * 8) + lVar11;
              }
            }
LAB_018cbd48:
            lVar5 = lVar5 + 1;
          } while (lVar5 != lVar9);
          bVar1 = false;
        }
        else {
          bVar1 = false;
        }
LAB_018cbe00:
        lVar5 = lVar10 * 8;
        uVar2 = lVar11 - *(long *)(param_10 + lVar5);
        lVar11 = uVar2 + 1;
        lVar9 = *(long *)(param_7 + lVar11 * 8);
        *(long *)(param_8 + lVar5) = lVar9;
        *(ulong *)(param_9 + lVar5) = ~uVar2;
        if (0 < lVar9) {
          *(long *)(param_9 + lVar9 * 8) = lVar10;
        }
        *(long *)(param_7 + lVar11 * 8) = lVar10;
        if (lVar11 < *param_6) {
          *param_6 = lVar11;
        }
      }
      else {
        bVar1 = false;
      }
    }
  }
  *param_14 = *param_14 + 1;
  lVar9 = *(long *)(param_3 + lVar10 * 8);
  lVar5 = *(long *)(param_4 + lVar9 * 8);
  if (lVar5 == param_1) {
    lVar5 = *(long *)(param_4 + lVar9 * 8 + 8);
  }
  if (-1 < *(long *)(param_8 + lVar5 * 8)) {
    bVar1 = true;
    lVar11 = *(long *)(param_10 + lVar5 * 8) + lVar8;
    goto LAB_018cbe00;
  }
  plVar7 = (long *)(param_3 + lVar5 * 8);
  lVar5 = *plVar7;
  lVar9 = plVar7[1];
  if (lVar9 <= lVar5) {
    bVar1 = true;
    goto LAB_018cbe00;
  }
LAB_018cbedc:
  do {
    lVar13 = *(long *)(param_4 + lVar5 * 8);
    if (lVar13 != lVar10) {
      if (lVar13 < 0) {
        lVar5 = *(long *)(param_3 + lVar13 * -8);
        lVar9 = *(long *)(param_3 + (1 - lVar13) * 8);
        if (lVar9 <= lVar5) goto LAB_018cbf64;
        goto LAB_018cbedc;
      }
      if (lVar13 == 0) goto LAB_018cbf64;
      lVar14 = *(long *)(param_10 + lVar13 * 8);
      if (lVar14 != 0) {
        if (*(long *)(param_12 + lVar13 * 8) < *param_14) {
          *(long *)(param_12 + lVar13 * 8) = *param_14;
          lVar11 = *(long *)(param_10 + lVar13 * 8) + lVar11;
        }
        else if (*(long *)(param_9 + lVar13 * 8) == 0) {
          if (*(long *)(param_8 + lVar13 * 8) == 2) {
            lVar13 = lVar13 * 8;
            *(long *)(param_10 + lVar10 * 8) = *(long *)(param_10 + lVar10 * 8) + lVar14;
            *(undefined8 *)(param_10 + lVar13) = 0;
            *(long *)(param_12 + lVar13) = param_13;
            *(long *)(param_8 + lVar13) = -lVar10;
            *(long *)(param_9 + lVar13) = -param_13;
          }
          else {
            *(long *)(param_9 + lVar13 * 8) = -param_13;
          }
        }
      }
    }
    lVar5 = lVar5 + 1;
    if (lVar9 <= lVar5) {
LAB_018cbf64:
      bVar1 = true;
      goto LAB_018cbe00;
    }
  } while( true );
}


// ==== 018cbfd0  FUN_018cbfd0  size=1388

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_018cbfd0(int param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int *local_48;
  
  piVar9 = (int *)FUN_018eccdc(0x180,"SetupCtrl: ctrl");
  piVar9[2] = 0;
  piVar9[3] = 0;
  piVar9[0] = 0;
  piVar9[1] = 0;
  piVar9[6] = 0;
  piVar9[7] = 0;
  piVar9[4] = 0;
  piVar9[5] = 0;
  piVar9[10] = 0;
  piVar9[0xb] = 0;
  piVar9[8] = 0;
  piVar9[9] = 0;
  piVar9[0xe] = 0;
  piVar9[0xf] = 0;
  piVar9[0xc] = 0;
  piVar9[0xd] = 0;
  piVar9[0x12] = 0;
  piVar9[0x13] = 0;
  piVar9[0x10] = 0;
  piVar9[0x11] = 0;
  piVar9[0x16] = 0;
  piVar9[0x17] = 0;
  piVar9[0x14] = 0;
  piVar9[0x15] = 0;
  piVar9[0x1a] = 0;
  piVar9[0x1b] = 0;
  piVar9[0x18] = 0;
  piVar9[0x19] = 0;
  piVar9[0x1e] = 0;
  piVar9[0x1f] = 0;
  piVar9[0x1c] = 0;
  piVar9[0x1d] = 0;
  piVar9[0x22] = 0;
  piVar9[0x23] = 0;
  piVar9[0x20] = 0;
  piVar9[0x21] = 0;
  piVar9[0x26] = 0;
  piVar9[0x27] = 0;
  piVar9[0x24] = 0;
  piVar9[0x25] = 0;
  piVar9[0x2a] = 0;
  piVar9[0x2b] = 0;
  piVar9[0x28] = 0;
  piVar9[0x29] = 0;
  piVar9[0x2e] = 0;
  piVar9[0x2f] = 0;
  piVar9[0x2c] = 0;
  piVar9[0x2d] = 0;
  piVar9[0x32] = 0;
  piVar9[0x33] = 0;
  piVar9[0x30] = 0;
  piVar9[0x31] = 0;
  piVar9[0x36] = 0;
  piVar9[0x37] = 0;
  piVar9[0x34] = 0;
  piVar9[0x35] = 0;
  piVar9[0x3a] = 0;
  piVar9[0x3b] = 0;
  piVar9[0x38] = 0;
  piVar9[0x39] = 0;
  piVar9[0x3e] = 0;
  piVar9[0x3f] = 0;
  piVar9[0x3c] = 0;
  piVar9[0x3d] = 0;
  piVar9[0x42] = 0;
  piVar9[0x43] = 0;
  piVar9[0x40] = 0;
  piVar9[0x41] = 0;
  piVar9[0x46] = 0;
  piVar9[0x47] = 0;
  piVar9[0x44] = 0;
  piVar9[0x45] = 0;
  piVar9[0x4a] = 0;
  piVar9[0x4b] = 0;
  piVar9[0x48] = 0;
  piVar9[0x49] = 0;
  piVar9[0x4e] = 0;
  piVar9[0x4f] = 0;
  piVar9[0x4c] = 0;
  piVar9[0x4d] = 0;
  piVar9[0x52] = 0;
  piVar9[0x53] = 0;
  piVar9[0x50] = 0;
  piVar9[0x51] = 0;
  piVar9[0x56] = 0;
  piVar9[0x57] = 0;
  piVar9[0x54] = 0;
  piVar9[0x55] = 0;
  piVar9[0x5a] = 0;
  piVar9[0x5b] = 0;
  piVar9[0x58] = 0;
  piVar9[0x59] = 0;
  piVar9[0x5e] = 0;
  piVar9[0x5f] = 0;
  piVar9[0x5c] = 0;
  uVar6 = DAT_00417de0;
  uVar5 = _UNK_00415808;
  uVar4 = _DAT_00415800;
  uVar3 = _UNK_00412f28;
  uVar2 = _DAT_00412f20;
  uVar1 = _UNK_004114e8;
  uVar10 = _DAT_004114e0;
  piVar9[0x5d] = 0;
  if (param_1 == 2) {
    if (param_2 == 0) {
      *(undefined8 *)(piVar9 + 4) = DAT_00418310;
      piVar9[1] = 2;
      piVar9[0x1c] = 10;
      piVar9[0x1d] = 0;
      *(undefined8 *)(piVar9 + 0x12) = uVar5;
      *(undefined8 *)(piVar9 + 0x10) = uVar4;
      *(undefined8 *)(piVar9 + 0x16) = uVar1;
      *(undefined8 *)(piVar9 + 0x14) = uVar10;
      piVar9[0x26] = 0;
    }
    else {
      iVar11 = 2;
      iVar8 = iVar11;
      if (*(long *)(param_2 + 8) != -1) {
        iVar8 = (int)*(long *)(param_2 + 8);
      }
      piVar9[1] = iVar8;
      iVar8 = 3;
      if (*(long *)(param_2 + 0x20) != -1) {
        iVar8 = (int)*(long *)(param_2 + 0x20);
      }
      piVar9[5] = iVar8;
      if (*(long *)(param_2 + 0x18) != -1) {
        iVar11 = (int)*(long *)(param_2 + 0x18);
      }
      piVar9[4] = iVar11;
      lVar12 = *(long *)(param_2 + 0x78);
      if (lVar12 == -1) {
        lVar12 = 1;
      }
      *(long *)(piVar9 + 0x10) = lVar12;
      lVar12 = 10;
      if (*(long *)(param_2 + 0x30) != -1) {
        lVar12 = *(long *)(param_2 + 0x30);
      }
      *(long *)(piVar9 + 0x1c) = lVar12;
      lVar12 = 200;
      if (*(long *)(param_2 + 0x80) != -1) {
        lVar12 = *(long *)(param_2 + 0x80);
      }
      *(long *)(piVar9 + 0x12) = lVar12;
      dVar7 = DAT_00418a30;
      lVar12 = *(long *)(param_2 + 0x60);
      if (lVar12 == -1) {
        lVar12 = 1;
      }
      *(long *)(piVar9 + 0x14) = lVar12;
      lVar12 = 0;
      if (*(long *)(param_2 + 0x68) != -1) {
        lVar12 = *(long *)(param_2 + 0x68);
      }
      *(long *)(piVar9 + 0x16) = lVar12;
      lVar12 = 0;
      if (*(long *)(param_2 + 0x70) != -1) {
        lVar12 = *(long *)(param_2 + 0x70);
      }
      piVar9[0x26] = (int)(float)((double)lVar12 * dVar7);
    }
LAB_018cc304:
    piVar9[6] = 100;
    piVar9[7] = 0;
joined_r0x018cc30c:
    if (param_2 != 0) {
LAB_018cc310:
      iVar8 = (int)*(long *)(param_2 + 0x10);
      if (*(long *)(param_2 + 0x10) == -1) {
        iVar8 = 1;
      }
      piVar9[3] = iVar8;
      lVar12 = 0;
      if (*(long *)(param_2 + 0x48) != -1) {
        lVar12 = *(long *)(param_2 + 0x48);
      }
      *(long *)(piVar9 + 10) = lVar12;
      *(undefined8 *)(piVar9 + 0x18) = *(undefined8 *)(param_2 + 0x40);
      iVar8 = 0;
      if (*(long *)(param_2 + 0x28) != -1) {
        iVar8 = (int)*(long *)(param_2 + 0x28);
      }
      piVar9[2] = iVar8;
      lVar12 = 0;
      if (*(long *)(param_2 + 0x88) != -1) {
        lVar12 = *(long *)(param_2 + 0x88);
      }
      goto LAB_018cc354;
    }
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 0) {
        if (param_2 == 0) {
          piVar9[1] = 0;
          piVar9[5] = 0;
          *(undefined8 *)(piVar9 + 0x1c) = uVar3;
          *(undefined8 *)(piVar9 + 0x1a) = uVar2;
          if (param_3 != 1) {
            piVar9[4] = 1;
            lVar12 = 10;
            goto LAB_018cc300;
          }
          piVar9[4] = 0;
          lVar12 = 1;
        }
        else {
          lVar12 = *(long *)(param_2 + 8);
          piVar9[5] = 0;
          iVar8 = 0;
          if (lVar12 != -1) {
            iVar8 = (int)lVar12;
          }
          piVar9[1] = iVar8;
          lVar12 = *(long *)(param_2 + 0x38);
          if (lVar12 == -1) {
            lVar12 = 1;
          }
          *(long *)(piVar9 + 0x1a) = lVar12;
          lVar12 = 10;
          if (*(long *)(param_2 + 0x30) != -1) {
            lVar12 = *(long *)(param_2 + 0x30);
          }
          *(long *)(piVar9 + 0x1c) = lVar12;
          lVar12 = *(long *)(param_2 + 0x18);
          iVar8 = (int)lVar12;
          if (param_3 != 1) {
            if (lVar12 == -1) {
              iVar8 = 1;
            }
            piVar9[4] = iVar8;
            lVar12 = 10;
            if (*(long *)(param_2 + 0x80) != -1) {
              lVar12 = *(long *)(param_2 + 0x80);
            }
LAB_018cc300:
            *(long *)(piVar9 + 0x12) = lVar12;
            goto LAB_018cc304;
          }
          iVar11 = 0;
          if (lVar12 != -1) {
            iVar11 = iVar8;
          }
          piVar9[4] = iVar11;
          lVar12 = *(long *)(param_2 + 0x80);
          if (lVar12 == -1) {
            lVar12 = 1;
          }
        }
        *(long *)(piVar9 + 0x12) = lVar12;
        piVar9[6] = 0x14;
        piVar9[7] = 0;
        goto joined_r0x018cc30c;
      }
      FUN_018ec2bc(0xf,"Unknown optype of %d\n",param_1);
      if (param_2 == 0) goto LAB_018cc2b4;
      goto LAB_018cc310;
    }
    if (param_2 != 0) {
      iVar8 = 0;
      if (*(long *)(param_2 + 8) != -1) {
        iVar8 = (int)*(long *)(param_2 + 8);
      }
      *(undefined8 *)(piVar9 + 4) = DAT_00417de0;
      piVar9[1] = iVar8;
      lVar12 = *(long *)(param_2 + 0x38);
      if (lVar12 == -1) {
        lVar12 = 1;
      }
      *(long *)(piVar9 + 0x1a) = lVar12;
      lVar12 = 10;
      if (*(long *)(param_2 + 0x30) != -1) {
        lVar12 = *(long *)(param_2 + 0x30);
      }
      *(long *)(piVar9 + 0x1c) = lVar12;
      lVar12 = 0x1e;
      if (*(long *)(param_2 + 0x80) != -1) {
        lVar12 = *(long *)(param_2 + 0x80);
      }
      *(long *)(piVar9 + 0x12) = lVar12;
      lVar12 = 0;
      if (*(long *)(param_2 + 0x50) != -1) {
        lVar12 = *(long *)(param_2 + 0x50);
      }
      *(long *)(piVar9 + 0xc) = lVar12;
      lVar12 = 0;
      if (*(long *)(param_2 + 0x58) != -1) {
        lVar12 = *(long *)(param_2 + 0x58);
      }
      *(long *)(piVar9 + 0xe) = lVar12;
      goto joined_r0x018cc30c;
    }
    piVar9[1] = 0;
    piVar9[0x12] = 0x1e;
    piVar9[0x13] = 0;
    *(undefined8 *)(piVar9 + 4) = uVar6;
    *(undefined8 *)(piVar9 + 0x1c) = uVar3;
    *(undefined8 *)(piVar9 + 0x1a) = uVar2;
    piVar9[0xc] = 0;
    piVar9[0xd] = 0;
    piVar9[0xe] = 0;
    piVar9[0xf] = 0;
  }
LAB_018cc2b4:
  uVar10 = DAT_00418020;
  piVar9[10] = 0;
  piVar9[0xb] = 0;
  piVar9[0x18] = -1;
  piVar9[0x19] = -1;
  *(undefined8 *)(piVar9 + 2) = uVar10;
  lVar12 = 0;
LAB_018cc354:
  *(long *)(piVar9 + 0x1e) = lVar12;
  *piVar9 = param_1;
  *(long *)(piVar9 + 0x22) = param_3;
  *(long *)(piVar9 + 0x24) = param_4;
  uVar10 = FUN_018c5720(param_3,0,"SetupCtrl: maxvwgt");
  *(undefined8 *)(piVar9 + 0x20) = uVar10;
  if (*piVar9 == 2) {
    uVar10 = FUN_018c5860(0x3f000000,2,"SetupCtrl: ctrl->tpwgts");
    *(undefined8 *)(piVar9 + 0x2a) = uVar10;
  }
  else {
    uVar10 = FUN_018c5858(param_4 * param_3,"SetupCtrl: ctrl->tpwgts");
    *(undefined8 *)(piVar9 + 0x2a) = uVar10;
    if (param_5 == 0) {
      if ((0 < param_4) && (0 < param_3)) {
        lVar12 = 0;
        lVar14 = 0;
        lVar15 = param_3;
        lVar13 = lVar12;
        do {
          do {
            lVar15 = lVar15 + -1;
            *(float *)(*(long *)(piVar9 + 0x2a) + lVar12) = (float)(1.0 / (double)param_4);
            lVar12 = lVar12 + 4;
          } while (lVar15 != 0);
          lVar14 = lVar14 + 1;
          lVar12 = lVar13 + param_3 * 4;
          lVar15 = param_3;
          lVar13 = lVar12;
        } while (lVar14 != param_4);
      }
    }
    else {
      FUN_018c58e0(param_4 * param_3,param_5,uVar10);
    }
  }
  uVar10 = FUN_018c5860((float)(DAT_004188c0 * (double)*(long *)(piVar9 + 0x12) + 1.0),
                        *(undefined8 *)(piVar9 + 0x22),"SetupCtrl: ubfactors");
  *(undefined8 *)(piVar9 + 0x28) = uVar10;
  if (param_6 != 0) {
    FUN_018c58e0(*(undefined8 *)(piVar9 + 0x22),param_6,uVar10);
  }
  dVar7 = DAT_004180b8;
  if (0 < *(long *)(piVar9 + 0x22)) {
    lVar12 = 0;
    do {
      lVar14 = lVar12 * 4;
      lVar12 = lVar12 + 1;
      *(float *)(*(long *)(piVar9 + 0x28) + lVar14) =
           (float)((double)*(float *)(*(long *)(piVar9 + 0x28) + lVar14) + dVar7);
    } while (lVar12 < *(long *)(piVar9 + 0x22));
  }
  uVar10 = FUN_018c5858(param_4 * param_3,"SetupCtrl: ctrl->pijbm");
  *(undefined8 *)(piVar9 + 0x2c) = uVar10;
  FUN_018cf1dc(*(undefined8 *)(piVar9 + 0x18));
  if ((*(byte *)(piVar9 + 2) & 1) != 0) {
    FUN_018cc53c(piVar9);
  }
  iVar8 = FUN_018cc8bc(piVar9);
  if (iVar8 == 0) {
    local_48 = piVar9;
    FUN_018cf378(piVar9);
    FUN_018ecedc(piVar9 + 0x2a,piVar9 + 0x2c,piVar9 + 0x28,piVar9 + 0x20,&local_48,0);
    piVar9 = (int *)0x0;
  }
  return piVar9;
}


// ==== 018cc53c  FUN_018cc53c  size=896

int FUN_018cc53c(int *param_1)

{
  char *__s;
  undefined *puVar1;
  ulong uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  puts(" Runtime parameters:");
  printf("   Objective type: ");
  pcVar5 = "Unknown!";
  pcVar4 = pcVar5;
  if ((uint)param_1[1] < 3) {
    pcVar4 = (&PTR_s_METIS_OBJTYPE_CUT_0198f7f0)[param_1[1]];
  }
  puts(pcVar4);
  printf("   Coarsening type: ");
  pcVar4 = "METIS_CTYPE_SHEM";
  if (param_1[3] != 1) {
    pcVar4 = pcVar5;
  }
  __s = "METIS_CTYPE_RM";
  if (param_1[3] != 0) {
    __s = pcVar4;
  }
  puts(__s);
  printf("   Initial partitioning type: ");
  if ((uint)param_1[4] < 5) {
    pcVar5 = (&PTR_s_METIS_IPTYPE_GROW_0198f828)[param_1[4]];
  }
  puts(pcVar5);
  printf("   Refinement type: ");
  if ((uint)param_1[5] < 4) {
    pcVar5 = (&PTR_s_METIS_RTYPE_FM_0198f808)[param_1[5]];
  }
  else {
    pcVar5 = "Unknown!";
  }
  puts(pcVar5);
  puVar1 = &UNK_0038e459;
  if (*(long *)(param_1 + 10) != 0) {
    puVar1 = &DAT_0037dc13;
  }
  printf("   Perform a 2-hop matching: %s\n",puVar1);
  printf("   Number of balancing constraints: %ld\n",*(undefined8 *)(param_1 + 0x22));
  printf("   Number of refinement iterations: %ld\n",*(undefined8 *)(param_1 + 0x1c));
  printf("   Random number seed: %ld\n",*(undefined8 *)(param_1 + 0x18));
  if (*param_1 == 2) {
    printf("   Number of separators: %ld\n",*(undefined8 *)(param_1 + 0x10));
    puVar1 = &UNK_0038e459;
    if (*(long *)(param_1 + 0x14) != 0) {
      puVar1 = &DAT_0037dc13;
    }
    printf("   Compress graph prior to ordering: %s\n",puVar1);
    puVar1 = &UNK_0038e459;
    if (*(long *)(param_1 + 0x16) != 0) {
      puVar1 = &DAT_0037dc13;
    }
    printf("   Detect & order connected components separately: %s\n",puVar1);
    printf("   Prunning factor for high degree vertices: %f\n",(double)(float)param_1[0x26]);
  }
  else {
    printf("   Number of partitions: %ld\n",*(undefined8 *)(param_1 + 0x24));
    printf("   Number of cuts: %ld\n",*(undefined8 *)(param_1 + 0x1a));
    printf("   User-supplied ufactor: %ld\n",*(undefined8 *)(param_1 + 0x12));
    if (*param_1 == 1) {
      puVar1 = &UNK_0038e459;
      if (*(long *)(param_1 + 0xc) != 0) {
        puVar1 = &DAT_0037dc13;
      }
      printf("   Minimize connectivity: %s\n",puVar1);
      puVar1 = &UNK_0038e459;
      if (*(long *)(param_1 + 0xe) != 0) {
        puVar1 = &DAT_0037dc13;
      }
      printf("   Create contigous partitions: %s\n",puVar1);
    }
    lVar7 = *(long *)(param_1 + 0x22);
    if (lVar7 == 1) {
      uVar8 = 5;
    }
    else if (lVar7 == 2) {
      uVar8 = 3;
    }
    else {
      uVar8 = 1;
      if (lVar7 == 3) {
        uVar8 = 2;
      }
    }
    printf("   Target partition weights: ");
    if (0 < *(long *)(param_1 + 0x24)) {
      uVar6 = 0;
      do {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar6 / uVar8;
        }
        if (uVar6 == uVar2 * uVar8) {
          printf("\n     ");
        }
        printf("%4ld=[",uVar6);
        lVar7 = *(long *)(param_1 + 0x22);
        if (0 < lVar7) {
          lVar9 = 0;
          do {
            puVar1 = &DAT_0040e0d9;
            if (lVar9 != 0) {
              puVar1 = &DAT_0040b7c9;
            }
            printf("%s%.2e",(double)*(float *)(*(long *)(param_1 + 0x2a) +
                                              (lVar9 + uVar6 * lVar7) * 4),puVar1);
            lVar7 = *(long *)(param_1 + 0x22);
            lVar9 = lVar9 + 1;
          } while (lVar9 < lVar7);
        }
        putchar(0x5d);
        uVar6 = uVar6 + 1;
      } while ((long)uVar6 < *(long *)(param_1 + 0x24));
    }
    putchar(10);
  }
  printf("   Allowed maximum load imbalance: ");
  if (0 < *(long *)(param_1 + 0x22)) {
    lVar7 = 0;
    do {
      printf("%.3f ",(double)*(float *)(*(long *)(param_1 + 0x28) + lVar7 * 4));
      lVar7 = lVar7 + 1;
    } while (lVar7 < *(long *)(param_1 + 0x22));
  }
  putchar(10);
  iVar3 = putchar(10);
  return iVar3;
}


// ==== 018cc8bc  FUN_018cc8bc  size=1300

undefined8 FUN_018cc8bc(int *param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  char *__s;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  
  iVar1 = *param_1;
  if (iVar1 == 2) {
    if (param_1[1] != 2) {
LAB_018ccb8c:
      __s = "Input Error: Incorrect objective type.";
      goto LAB_018ccbc4;
    }
    if (1 < (uint)param_1[3]) {
LAB_018ccba4:
      __s = "Input Error: Incorrect coarsening scheme.";
      goto LAB_018ccbc4;
    }
    if ((param_1[4] & 0xfffffffeU) != 2) {
LAB_018ccbb0:
      __s = "Input Error: Incorrect initial partitioning scheme.";
      goto LAB_018ccbc4;
    }
    if ((param_1[5] & 0xfffffffeU) != 2) {
LAB_018ccbbc:
      __s = "Input Error: Incorrect refinement scheme.";
      goto LAB_018ccbc4;
    }
    if (*(long *)(param_1 + 0x10) < 1) {
      __s = "Input Error: Incorrect nseps.";
      goto LAB_018ccbc4;
    }
    if (*(long *)(param_1 + 0x1c) < 1) {
LAB_018ccbdc:
      __s = "Input Error: Incorrect niter.";
      goto LAB_018ccbc4;
    }
    if (*(long *)(param_1 + 0x12) < 1) {
LAB_018ccbf4:
      __s = "Input Error: Incorrect ufactor.";
      goto LAB_018ccbc4;
    }
    if (1 < *(ulong *)(param_1 + 0x1e)) {
LAB_018ccc0c:
      __s = "Input Error: Incorrect numflag.";
      goto LAB_018ccbc4;
    }
    if (*(long *)(param_1 + 0x24) != 3) {
LAB_018ccc18:
      __s = "Input Error: Incorrect nparts.";
      goto LAB_018ccbc4;
    }
    if (*(long *)(param_1 + 0x22) == 1) {
      if (*(ulong *)(param_1 + 0x14) < 2) {
        if (*(ulong *)(param_1 + 0x16) < 2) {
          if (0.0 <= (float)param_1[0x26]) {
            if (**(float **)(param_1 + 0x28) <= 1.0) {
              printf("Input Error: Incorrect ubfactor for constraint %ld.\n",0);
              return 0;
            }
            return 1;
          }
          __s = "Input Error: Incorrect pfactor.";
        }
        else {
          __s = "Input Error: Incorrect ccorder.";
        }
      }
      else {
        __s = "Input Error: Incorrect compress.";
      }
      goto LAB_018ccbc4;
    }
  }
  else if (iVar1 == 1) {
    if (1 < (uint)param_1[1]) goto LAB_018ccb8c;
    if (1 < (uint)param_1[3]) goto LAB_018ccba4;
    if (param_1[4] != 4) goto LAB_018ccbb0;
    if (param_1[5] != 1) goto LAB_018ccbbc;
    if (*(long *)(param_1 + 0x1a) < 1) {
LAB_018ccbe8:
      __s = "Input Error: Incorrect ncuts.";
      goto LAB_018ccbc4;
    }
    if (*(long *)(param_1 + 0x1c) < 1) goto LAB_018ccbdc;
    if (*(long *)(param_1 + 0x12) < 1) goto LAB_018ccbf4;
    if (1 < *(ulong *)(param_1 + 0x1e)) goto LAB_018ccc0c;
    if (*(long *)(param_1 + 0x24) < 1) goto LAB_018ccc18;
    if (0 < *(long *)(param_1 + 0x22)) {
      if (*(ulong *)(param_1 + 0xe) < 2) {
        if (*(ulong *)(param_1 + 0xc) < 2) {
          fVar9 = (float)FUN_018c56e4(*(long *)(param_1 + 0x24),*(undefined8 *)(param_1 + 0x2a));
          dVar3 = DAT_00419078;
          dVar2 = DAT_00418998;
          lVar7 = 0;
          if ((DAT_00418998 <= (double)fVar9) && ((double)fVar9 <= DAT_00419078)) {
            lVar7 = 0;
            lVar8 = 4;
            do {
              lVar4 = *(long *)(param_1 + 0x22);
              lVar7 = lVar7 + 1;
              if (lVar4 <= lVar7) {
                if (lVar4 < 1) {
                  return 1;
                }
                if (0 < *(long *)(param_1 + 0x24)) {
                  pfVar5 = *(float **)(param_1 + 0x2a);
                  lVar7 = 0;
                  do {
                    lVar8 = 0;
                    pfVar6 = pfVar5;
                    do {
                      if (*pfVar6 <= 0.0) goto LAB_018ccdac;
                      lVar8 = lVar8 + 1;
                      pfVar6 = pfVar6 + lVar4;
                    } while (lVar8 < *(long *)(param_1 + 0x24));
                    lVar7 = lVar7 + 1;
                    pfVar5 = pfVar5 + 1;
                  } while (lVar7 != lVar4);
                  if (lVar4 < 1) {
                    return 1;
                  }
                }
                lVar7 = 0;
                while (1.0 < *(float *)(*(long *)(param_1 + 0x28) + lVar7 * 4)) {
                  lVar7 = lVar7 + 1;
                  if (lVar4 == lVar7) {
                    return 1;
                  }
                }
                goto LAB_018ccdc0;
              }
              fVar9 = (float)FUN_018c56e4(*(undefined8 *)(param_1 + 0x24),
                                          *(long *)(param_1 + 0x2a) + lVar8);
            } while ((dVar2 <= (double)fVar9) && (lVar8 = lVar8 + 4, (double)fVar9 <= dVar3));
          }
          goto LAB_018ccb78;
        }
        __s = "Input Error: Incorrect minconn.";
      }
      else {
        __s = "Input Error: Incorrect contig.";
      }
      goto LAB_018ccbc4;
    }
  }
  else {
    if (iVar1 != 0) {
      __s = "Input Error: Incorrect optype";
      goto LAB_018ccbc4;
    }
    if (param_1[1] != 0) goto LAB_018ccb8c;
    if (1 < (uint)param_1[3]) goto LAB_018ccba4;
    if (1 < (uint)param_1[4]) goto LAB_018ccbb0;
    if (param_1[5] != 0) goto LAB_018ccbbc;
    if (*(long *)(param_1 + 0x1a) < 1) goto LAB_018ccbe8;
    if (*(long *)(param_1 + 0x1c) < 1) goto LAB_018ccbdc;
    if (*(long *)(param_1 + 0x12) < 1) goto LAB_018ccbf4;
    if (1 < *(ulong *)(param_1 + 0x1e)) goto LAB_018ccc0c;
    if (*(long *)(param_1 + 0x24) < 1) goto LAB_018ccc18;
    if (0 < *(long *)(param_1 + 0x22)) {
      fVar9 = (float)FUN_018c56e4(*(long *)(param_1 + 0x24),*(undefined8 *)(param_1 + 0x2a));
      dVar3 = DAT_00419078;
      dVar2 = DAT_00418998;
      lVar7 = 0;
      if ((DAT_00418998 <= (double)fVar9) && ((double)fVar9 <= DAT_00419078)) {
        lVar7 = 0;
        lVar8 = 4;
        do {
          lVar4 = *(long *)(param_1 + 0x22);
          lVar7 = lVar7 + 1;
          if (lVar4 <= lVar7) {
            if (lVar4 < 1) {
              return 1;
            }
            if (0 < *(long *)(param_1 + 0x24)) {
              pfVar5 = *(float **)(param_1 + 0x2a);
              lVar7 = 0;
              do {
                lVar8 = 0;
                pfVar6 = pfVar5;
                do {
                  if (*pfVar6 <= 0.0) {
LAB_018ccdac:
                    printf("Input Error: Incorrect tpwgts for partition %ld and constraint %ld.\n",
                           lVar8,lVar7);
                    return 0;
                  }
                  lVar8 = lVar8 + 1;
                  pfVar6 = pfVar6 + lVar4;
                } while (lVar8 < *(long *)(param_1 + 0x24));
                lVar7 = lVar7 + 1;
                pfVar5 = pfVar5 + 1;
              } while (lVar7 != lVar4);
              if (lVar4 < 1) {
                return 1;
              }
            }
            lVar7 = 0;
            while (1.0 < *(float *)(*(long *)(param_1 + 0x28) + lVar7 * 4)) {
              lVar7 = lVar7 + 1;
              if (lVar4 == lVar7) {
                return 1;
              }
            }
LAB_018ccdc0:
            printf("Input Error: Incorrect ubfactor for constraint %ld.\n");
            return 0;
          }
          fVar9 = (float)FUN_018c56e4(*(undefined8 *)(param_1 + 0x24),
                                      *(long *)(param_1 + 0x2a) + lVar8);
        } while ((dVar2 <= (double)fVar9) && (lVar8 = lVar8 + 4, (double)fVar9 <= dVar3));
      }
LAB_018ccb78:
      printf("Input Error: Incorrect sum of %f for tpwgts for constraint %ld.\n",lVar7);
      return 0;
    }
  }
  __s = "Input Error: Incorrect ncon.";
LAB_018ccbc4:
  puts(__s);
  return 0;
}


// ==== 018ccdd0  FUN_018ccdd0  size=72

void FUN_018ccdd0(long *param_1)

{
  long lVar1;
  long local_18;
  
  lVar1 = *param_1;
  local_18 = lVar1;
  FUN_018cf378(lVar1);
  FUN_018ecedc(lVar1 + 0xa8,lVar1 + 0xb0,lVar1 + 0xa0,lVar1 + 0x80,&local_18,0);
  *param_1 = 0;
  return;
}


// ==== 018cce18  FUN_018cce18  size=124

void FUN_018cce18(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (0 < *(long *)(param_2 + 0x10)) {
    lVar2 = 0;
    do {
      lVar3 = lVar2 * 4;
      lVar2 = lVar2 + 1;
      *(float *)(*(long *)(param_1 + 0xb0) + lVar3) =
           *(float *)(*(long *)(param_2 + 0x48) + lVar3) / *(float *)(param_3 + lVar3);
      lVar3 = *(long *)(param_2 + 0x10);
    } while (lVar2 < lVar3);
    if (0 < lVar3) {
      lVar2 = 0;
      do {
        lVar1 = (lVar3 + lVar2) * 4;
        lVar3 = lVar2 * 4;
        lVar2 = lVar2 + 1;
        *(float *)(*(long *)(param_1 + 0xb0) + lVar1) =
             *(float *)(*(long *)(param_2 + 0x48) + lVar3) / *(float *)(param_3 + lVar1);
        lVar3 = *(long *)(param_2 + 0x10);
      } while (lVar2 < lVar3);
    }
  }
  return;
}


// ==== 018cce94  FUN_018cce94  size=260

undefined8
FUN_018cce94(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 *param_6,undefined8 param_7)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long local_58;
  long local_48;
  
  lVar1 = FUN_018cbfd0(2,param_5,1,3,0,0);
  if (lVar1 == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    local_58 = lVar1;
    FUN_018cf1dc(*(undefined8 *)(lVar1 + 0x60));
    uVar3 = 1;
    lVar2 = FUN_018c61cc(lVar1,*param_1,1,param_2,param_3,param_4,0,0);
    local_48 = lVar2;
    FUN_018cf2fc(lVar1,lVar2);
    *(undefined8 *)(lVar1 + 0x18) = 100;
    FUN_018c1da4(lVar1,lVar2);
    *param_6 = *(undefined8 *)(*(long *)(lVar2 + 0x90) + 0x10);
    FUN_018c57f4(*param_1,*(undefined8 *)(lVar2 + 0x88),param_7);
    FUN_018c689c(&local_48);
    FUN_018ccdd0(&local_58);
  }
  return uVar3;
}


// ==== 018ccf98  FUN_018ccf98  size=904

void FUN_018ccf98(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long *plVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long unaff_x24;
  long *plVar33;
  
  uVar1 = param_2[2];
  lVar5 = param_2[3];
  lVar2 = param_2[6];
  lVar6 = param_2[7];
  plVar3 = (long *)param_2[0x11];
  lVar31 = *param_2;
  plVar33 = (long *)param_2[4];
  lVar4 = param_2[0x16];
  lVar7 = param_2[0x17];
  lVar9 = FUN_018c579c(uVar1 << 1,0,param_2[0x12]);
  lVar10 = FUN_018c579c(lVar31,0xffffffffffffffff,param_2[0x14]);
  lVar20 = param_2[0x15];
  if (uVar1 == 1) {
    plVar17 = plVar3;
    lVar22 = lVar31;
    if (0 < lVar31) {
      do {
        lVar22 = lVar22 + -1;
        *(long *)(lVar9 + *plVar17 * 8) = *(long *)(lVar9 + *plVar17 * 8) + *plVar33;
        plVar17 = plVar17 + 1;
        plVar33 = plVar33 + 1;
      } while (lVar22 != 0);
LAB_018cd030:
      if (0 < lVar31) goto LAB_018cd16c;
    }
  }
  else if (0 < lVar31) {
    if (0 < (long)uVar1) {
      lVar21 = 0;
      lVar22 = 0;
      uVar23 = uVar1 & 0xfffffffffffffffc;
      plVar17 = plVar33 + 2;
      do {
        lVar26 = plVar3[lVar22];
        if (uVar1 < 4) {
LAB_018cd0bc:
          uVar18 = 0;
LAB_018cd0c0:
          lVar27 = uVar1 - uVar18;
          plVar11 = (long *)(lVar9 + (uVar18 + uVar1 * lVar26) * 8);
          plVar28 = plVar33 + uVar18 + lVar21;
          do {
            lVar27 = lVar27 + -1;
            *plVar11 = *plVar11 + *plVar28;
            plVar11 = plVar11 + 1;
            plVar28 = plVar28 + 1;
          } while (lVar27 != 0);
        }
        else {
          if (((long *)(lVar9 + uVar1 * lVar26 * 8) < plVar33 + uVar1 + uVar1 * lVar22) &&
             (plVar33 + uVar1 * lVar22 < (long *)(lVar9 + uVar1 * (lVar26 * 8 + 8))))
          goto LAB_018cd0bc;
          plVar28 = (long *)(lVar9 + 0x10 + uVar1 * lVar26 * 8);
          plVar11 = plVar17;
          uVar18 = uVar23;
          do {
            plVar8 = plVar11 + -1;
            lVar27 = plVar11[-2];
            lVar30 = plVar11[1];
            lVar29 = *plVar11;
            plVar11 = plVar11 + 4;
            uVar18 = uVar18 - 4;
            plVar28[-1] = plVar28[-1] + *plVar8;
            plVar28[-2] = plVar28[-2] + lVar27;
            plVar28[1] = plVar28[1] + lVar30;
            *plVar28 = *plVar28 + lVar29;
            plVar28 = plVar28 + 4;
          } while (uVar18 != 0);
          uVar18 = uVar23;
          if (uVar1 != uVar23) goto LAB_018cd0c0;
        }
        lVar22 = lVar22 + 1;
        plVar17 = plVar17 + uVar1;
        lVar21 = lVar21 + uVar1;
      } while (lVar22 != lVar31);
      goto LAB_018cd030;
    }
LAB_018cd16c:
    lVar9 = 0;
    lVar22 = 0;
    lVar21 = 0;
    do {
      lVar27 = lVar21 * 8;
      lVar26 = lVar21 + 1;
      lVar29 = *(long *)(lVar5 + lVar27);
      lVar30 = *(long *)(lVar5 + lVar26 * 8);
      uVar1 = lVar30 - lVar29;
      if (uVar1 == 0 || lVar30 < lVar29) {
        lVar19 = 0;
        lVar14 = 0;
      }
      else {
        lVar12 = plVar3[lVar21];
        if (uVar1 < 2) {
          lVar14 = 0;
          lVar19 = 0;
          lVar13 = lVar29;
        }
        else {
          uVar18 = uVar1 & 0xfffffffffffffffe;
          lVar15 = 0;
          plVar33 = (long *)(lVar2 + 8 + lVar29 * 8);
          lVar14 = 0;
          lVar16 = 0;
          lVar19 = 0;
          lVar13 = lVar29 + uVar18;
          plVar17 = (long *)(lVar6 + 8 + lVar29 * 8);
          uVar23 = uVar18;
          do {
            if (lVar12 == plVar3[plVar33[-1]]) {
              lVar32 = 0;
              lVar25 = plVar3[*plVar33];
            }
            else {
              lVar32 = plVar17[-1];
              lVar25 = plVar3[*plVar33];
            }
            if (lVar12 != lVar25) {
              unaff_x24 = *plVar17;
            }
            if (lVar12 == plVar3[plVar33[-1]]) {
              lVar24 = plVar17[-1];
              if (lVar12 == lVar25) goto LAB_018cd220;
LAB_018cd2ac:
              lVar25 = 0;
            }
            else {
              lVar24 = 0;
              if (lVar12 != lVar25) goto LAB_018cd2ac;
LAB_018cd220:
              lVar25 = *plVar17;
              unaff_x24 = 0;
            }
            lVar16 = lVar16 + lVar32;
            lVar19 = lVar19 + unaff_x24;
            lVar15 = lVar15 + lVar24;
            lVar14 = lVar14 + lVar25;
            uVar23 = uVar23 - 2;
            plVar33 = plVar33 + 2;
            plVar17 = plVar17 + 2;
          } while (uVar23 != 0);
          lVar19 = lVar19 + lVar16;
          lVar14 = lVar14 + lVar15;
          if (uVar1 == uVar18) goto LAB_018cd304;
        }
        lVar16 = lVar30 - lVar13;
        plVar33 = (long *)(lVar6 + lVar13 * 8);
        plVar17 = (long *)(lVar2 + lVar13 * 8);
        do {
          lVar13 = *plVar33;
          lVar15 = 0;
          if (lVar12 != plVar3[*plVar17]) {
            lVar13 = 0;
            lVar15 = *plVar33;
          }
          lVar16 = lVar16 + -1;
          lVar19 = lVar19 + lVar15;
          lVar14 = lVar14 + lVar13;
          plVar33 = plVar33 + 1;
          plVar17 = plVar17 + 1;
        } while (lVar16 != 0);
      }
LAB_018cd304:
      *(long *)(lVar4 + lVar27) = lVar14;
      *(long *)(lVar7 + lVar27) = lVar19;
      if ((lVar30 == lVar29) || (0 < lVar19)) {
        *(long *)(lVar20 + lVar9 * 8) = lVar21;
        *(long *)(lVar10 + lVar21 * 8) = lVar9;
        lVar9 = lVar9 + 1;
        lVar22 = lVar19 + lVar22;
      }
      lVar21 = lVar26;
    } while (lVar26 != lVar31);
    goto LAB_018cd138;
  }
  lVar22 = 0;
  lVar9 = 0;
LAB_018cd138:
  if (lVar22 < 0) {
    lVar22 = lVar22 + 1;
  }
  param_2[0xf] = lVar22 >> 1;
  param_2[0x13] = lVar9;
  return;
}


// ==== 018cd320  FUN_018cd320  size=152

void FUN_018cd320(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *param_2;
  uVar1 = FUN_018c5710(param_2[2] << 1,"Allocate2WayPartitionMemory: pwgts");
  param_2[0x12] = uVar1;
  uVar1 = FUN_018c5710(uVar2,"Allocate2WayPartitionMemory: where");
  param_2[0x11] = uVar1;
  uVar1 = FUN_018c5710(uVar2,"Allocate2WayPartitionMemory: bndptr");
  param_2[0x14] = uVar1;
  uVar1 = FUN_018c5710(uVar2,"Allocate2WayPartitionMemory: bndind");
  param_2[0x15] = uVar1;
  uVar1 = FUN_018c5710(uVar2,"Allocate2WayPartitionMemory: id");
  param_2[0x16] = uVar1;
  uVar1 = FUN_018c5710(uVar2,"Allocate2WayPartitionMemory: ed");
  param_2[0x17] = uVar1;
  return;
}


// ==== 018cd3b8  FUN_018cd3b8  size=240

void FUN_018cd3b8(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  FUN_018cf414();
  uVar4 = *param_2;
  lVar6 = param_2[3];
  lVar7 = param_2[0x13];
  plVar8 = (long *)param_2[0x15];
  uVar5 = param_2[0x11];
  uVar2 = FUN_018cf424(param_1,uVar4);
  lVar3 = FUN_018c57f4(uVar4,uVar5,uVar2);
  if (0 < lVar7) {
    do {
      plVar1 = (long *)(lVar6 + *plVar8 * 8);
      if (*plVar1 < plVar1[1]) {
        *(undefined8 *)(lVar3 + *plVar8 * 8) = 2;
      }
      lVar7 = lVar7 + -1;
      plVar8 = plVar8 + 1;
    } while (lVar7 != 0);
  }
  FUN_018c6844(param_2);
  FUN_018cf094(param_1,param_2);
  FUN_018c57f4(uVar4,lVar3,param_2[0x11]);
  FUN_018cf41c(param_1);
  FUN_018ceea8(param_1,param_2);
  FUN_018cd4a8(param_1,param_2,1);
  FUN_018cdf4c(param_1,param_2,4);
  return;
}


// ==== 018cd4a8  FUN_018cd4a8  size=2724

void FUN_018cd4a8(long param_1,long *param_2,long param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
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
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long *plVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  float fVar40;
  ulong local_190;
  long local_160;
  long local_140;
  long local_130;
  long local_d0;
  long local_a0 [4];
  undefined8 local_80;
  undefined8 local_78;
  
  FUN_018cf414();
  lVar34 = *param_2;
  lVar3 = param_2[0x14];
  lVar6 = param_2[0x15];
  lVar37 = param_2[6];
  lVar4 = param_2[3];
  lVar7 = param_2[4];
  lVar5 = param_2[0x11];
  plVar8 = (long *)param_2[0x12];
  lVar36 = param_2[0x1a];
  uVar10 = FUN_018c58f0(lVar34);
  local_80 = uVar10;
  uVar11 = FUN_018c58f0(lVar34);
  local_78 = uVar11;
  lVar12 = FUN_018cf424(param_1,lVar34);
  plVar13 = (long *)FUN_018cf424(param_1,lVar34);
  puVar14 = (undefined8 *)FUN_018cf424(param_1,lVar34 + 1);
  lVar15 = FUN_018cf424(param_1,lVar34 * 2);
  lVar19 = *plVar8;
  lVar31 = plVar8[1];
  fVar40 = **(float **)(param_1 + 0xa0);
  lVar38 = plVar8[2];
  if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
    printf("Partitions-N2: [%6ld %6ld] Nv-Nb[%6ld %6ld]. ISep: %6ld\n",lVar19,lVar31,*param_2,
           param_2[0x13],param_2[0xf]);
  }
  dVar9 = DAT_00418eb8;
  if (0 < param_3) {
    lVar19 = (long)(fVar40 * 0.5 * (float)(lVar31 + lVar19 + lVar38));
    local_190 = 0;
    do {
      FUN_018c579c(lVar34,0xffffffffffffffff,lVar12);
      FUN_018c5950(uVar10);
      FUN_018c5950(uVar11);
      lVar31 = param_2[0x13];
      lVar24 = param_2[0xf];
      FUN_018c5dd8(lVar31,plVar13,lVar31,1);
      plVar35 = plVar13;
      lVar38 = lVar31;
      if (0 < lVar31) {
        do {
          lVar32 = *(long *)(lVar6 + *plVar35 * 8);
          plVar1 = (long *)(lVar36 + lVar32 * 0x10);
          FUN_018c59cc((float)(*(long *)(lVar7 + lVar32 * 8) - plVar1[1]),uVar10,lVar32);
          FUN_018c59cc((float)(*(long *)(lVar7 + lVar32 * 8) - *plVar1),uVar11,lVar32);
          lVar38 = lVar38 + -1;
          plVar35 = plVar35 + 1;
        } while (lVar38 != 0);
      }
      if (*(long *)(param_1 + 0x50) == 0) {
        lVar38 = 300;
        if (lVar31 < 0x96) {
          lVar38 = lVar31 << 1;
        }
      }
      else {
        lVar38 = lVar31 * 5;
        if (399 < lVar38) {
          lVar38 = 400;
        }
      }
      *puVar14 = 0;
      local_130 = lVar24;
      if (lVar34 < 1) {
        local_140 = -1;
        lVar32 = 0;
      }
      else {
        lVar28 = 0;
        local_d0 = 0;
        lVar32 = *plVar8 - plVar8[1];
        local_160 = -lVar32;
        if (-1 < lVar32) {
          local_160 = lVar32;
        }
        local_140 = -1;
        do {
          uVar16 = FUN_018c5d7c(uVar10);
          local_a0[2] = uVar16;
          local_a0[3] = FUN_018c5d7c(uVar11);
          if ((uVar16 == 0xffffffffffffffff) || (local_a0[3] == 0xffffffffffffffff)) {
            lVar32 = lVar28;
            if ((local_a0[3] & uVar16) == 0xffffffffffffffff) break;
            if ((uVar16 == 0xffffffffffffffff) || (lVar19 < *(long *)(lVar7 + uVar16 * 8) + *plVar8)
               ) {
              if ((local_a0[3] == 0xffffffffffffffff) ||
                 (lVar19 < *(long *)(lVar7 + local_a0[3] * 8) + plVar8[1])) break;
              uVar16 = 1;
            }
            else {
              uVar16 = 0;
            }
          }
          else {
            local_a0[0] = *(long *)(lVar7 + uVar16 * 8) - *(long *)(lVar36 + uVar16 * 0x10 + 8);
            local_a0[1] = *(long *)(lVar7 + local_a0[3] * 8) -
                          *(long *)(lVar36 + local_a0[3] * 0x10);
            uVar20 = local_190 & 1;
            if (local_a0[0] < local_a0[1]) {
              uVar20 = 1;
            }
            uVar16 = 0;
            if (local_a0[0] <= local_a0[1]) {
              uVar16 = uVar20;
            }
            uVar16 = uVar16 ^ lVar19 < *(long *)(lVar7 + local_a0[uVar16 + 2] * 8) + plVar8[uVar16];
          }
          lVar17 = local_a0[uVar16 + 4];
          uVar20 = (ulong)((int)uVar16 + 1) & 1;
          lVar18 = FUN_018c5c84();
          if (*(long *)(lVar12 + lVar18 * 8) == -1) {
            FUN_018c5a3c(local_a0[uVar20 + 4],lVar18);
          }
          lVar30 = lVar18 + 1;
          lVar32 = lVar28;
          if (lVar34 * 2 + -1 <=
              (*(long *)(lVar4 + lVar30 * 8) + local_d0) - *(long *)(lVar4 + lVar18 * 8)) break;
          lVar21 = lVar18 * 8;
          lVar32 = lVar36 + lVar18 * 0x10;
          lVar33 = uVar20 * 8;
          lVar39 = (*(long *)(lVar32 + lVar33) - *(long *)(lVar7 + lVar21)) + plVar8[2];
          plVar8[2] = lVar39;
          lVar29 = *(long *)(lVar32 + lVar33);
          lVar32 = ((*(long *)(lVar7 + lVar21) + plVar8[uVar16]) - plVar8[uVar20]) + lVar29;
          lVar27 = -lVar32;
          if (-1 < lVar32) {
            lVar27 = lVar32;
          }
          lVar32 = lVar39;
          lVar23 = lVar28;
          if (((local_130 <= lVar39) &&
              ((lVar32 = local_130, lVar39 != local_130 || (local_160 <= lVar27)))) &&
             ((lVar38 << 1 < lVar28 - local_140 ||
              ((lVar23 = local_140, lVar27 = local_160, lVar38 < lVar28 - local_140 &&
               ((double)local_130 * dVar9 < (double)lVar39)))))) {
            plVar8[2] = (*(long *)(lVar7 + lVar21) + lVar39) - lVar29;
            lVar32 = lVar28;
            break;
          }
          local_160 = lVar27;
          local_140 = lVar23;
          local_130 = lVar32;
          lVar31 = lVar31 + -1;
          *(undefined8 *)(lVar6 + *(long *)(lVar3 + lVar21) * 8) =
               *(undefined8 *)(lVar6 + lVar31 * 8);
          *(undefined8 *)(lVar3 + *(long *)(lVar6 + lVar31 * 8) * 8) =
               *(undefined8 *)(lVar3 + lVar21);
          *(undefined8 *)(lVar3 + lVar21) = 0xffffffffffffffff;
          plVar8[uVar16] = plVar8[uVar16] + *(long *)(lVar7 + lVar21);
          *(ulong *)(lVar5 + lVar21) = uVar16;
          *(long *)(lVar12 + lVar21) = lVar28;
          plVar13[lVar28] = lVar18;
          lVar32 = *(long *)(lVar4 + lVar21);
          if (lVar32 < *(long *)(lVar4 + lVar30 * 8)) {
            do {
              lVar39 = *(long *)(lVar37 + lVar32 * 8);
              uVar22 = *(ulong *)(lVar5 + lVar39 * 8);
              if (uVar22 == 2) {
                lVar27 = lVar36 + lVar39 * 0x10;
                lVar21 = *(long *)(lVar27 + uVar16 * 8);
                lVar29 = *(long *)(lVar7 + lVar39 * 8);
                *(long *)(lVar27 + uVar16 * 8) = *(long *)(lVar7 + lVar18 * 8) + lVar21;
                lVar27 = *(long *)(lVar12 + lVar39 * 8);
                if ((lVar27 == -1) || (lVar27 == -2 - uVar20)) {
                  FUN_018c5b7c((float)((lVar29 - lVar21) - *(long *)(lVar7 + lVar18 * 8)),
                               local_a0[uVar20 + 4],lVar39);
                }
              }
              else if (uVar22 == uVar20) {
                lVar29 = lVar39 * 8;
                *(long *)(lVar6 + lVar31 * 8) = lVar39;
                *(long *)(lVar3 + lVar29) = lVar31;
                *(long *)(lVar15 + local_d0 * 8) = lVar39;
                *(undefined8 *)(lVar5 + lVar29) = 2;
                puVar2 = (undefined8 *)(lVar36 + lVar39 * 0x10);
                plVar8[uVar20] = plVar8[uVar20] - *(long *)(lVar7 + lVar29);
                *puVar2 = 0;
                puVar2[1] = 0;
                lVar21 = *(long *)(lVar4 + (lVar39 + 1) * 8);
                for (lVar27 = *(long *)(lVar4 + lVar29); lVar27 < lVar21; lVar27 = lVar27 + 1) {
                  lVar21 = *(long *)(lVar37 + lVar27 * 8);
                  lVar25 = *(long *)(lVar5 + lVar21 * 8);
                  lVar23 = *(long *)(lVar7 + lVar21 * 8);
                  if (lVar25 == 2) {
                    lVar25 = lVar36 + lVar21 * 0x10;
                    lVar26 = *(long *)(lVar25 + lVar33);
                    *(long *)(lVar25 + lVar33) = lVar26 - *(long *)(lVar7 + lVar39 * 8);
                    lVar21 = *(long *)(lVar12 + lVar21 * 8);
                    if ((lVar21 == -1) || (lVar21 == -2 - uVar16)) {
                      FUN_018c5b7c((float)((lVar23 - lVar26) + *(long *)(lVar7 + lVar39 * 8)),lVar17
                                  );
                    }
                  }
                  else {
                    lVar21 = lVar36 + lVar39 * 0x10;
                    lVar25 = lVar25 * 8;
                    *(long *)(lVar21 + lVar25) = *(long *)(lVar21 + lVar25) + lVar23;
                  }
                  lVar21 = *(long *)(lVar4 + (lVar39 + 1) * 8);
                }
                lVar31 = lVar31 + 1;
                local_d0 = local_d0 + 1;
                if (*(long *)(lVar12 + lVar39 * 8) == -1) {
                  FUN_018c59cc((float)(*(long *)(lVar7 + lVar29) -
                                      *(long *)(lVar36 + lVar39 * 0x10 + uVar20 * 8)),lVar17,lVar39)
                  ;
                  *(ulong *)(lVar12 + lVar29) = -2 - uVar16;
                }
              }
              lVar32 = lVar32 + 1;
            } while (lVar32 < *(long *)(lVar4 + lVar30 * 8));
          }
          lVar28 = lVar28 + 1;
          puVar14[lVar28] = local_d0;
          if ((*(byte *)(param_1 + 8) >> 5 & 1) != 0) {
            printf("Moved %6ld to %3ld, Gain: %5ld [%5ld] [%4ld %4ld] \t[%5ld %5ld %5ld]\n",lVar18,
                   uVar16,local_a0[uVar16],local_a0[uVar20],
                   *(undefined8 *)(lVar7 + local_a0[uVar16 + 2] * 8),
                   *(undefined8 *)(lVar7 + local_a0[uVar20 + 2] * 8),*plVar8,plVar8[1],plVar8[2]);
          }
          lVar32 = lVar34;
        } while (lVar28 != lVar34);
      }
      while (lVar38 = lVar32, lVar32 = lVar38 + -1, local_140 < lVar32) {
        lVar18 = plVar13[lVar32];
        lVar17 = lVar18 * 8;
        lVar30 = *(long *)(lVar5 + lVar17);
        puVar2 = (undefined8 *)(lVar36 + lVar18 * 0x10);
        lVar28 = lVar18 + 1;
        plVar8[2] = plVar8[2] + *(long *)(lVar7 + lVar17);
        plVar8[lVar30] = plVar8[lVar30] - *(long *)(lVar7 + lVar17);
        *(undefined8 *)(lVar5 + lVar17) = 2;
        *(long *)(lVar6 + lVar31 * 8) = lVar18;
        *(long *)(lVar3 + lVar17) = lVar31;
        *puVar2 = 0;
        puVar2[1] = 0;
        lVar17 = *(long *)(lVar4 + lVar17);
        uVar16 = lVar30 + 2;
        if (-1 < lVar30 + 1) {
          uVar16 = lVar30 + 1;
        }
        if (lVar17 < *(long *)(lVar4 + lVar28 * 8)) {
          do {
            while( true ) {
              lVar39 = *(long *)(lVar37 + lVar17 * 8);
              lVar27 = *(long *)(lVar5 + lVar39 * 8);
              if (lVar27 != 2) break;
              lVar39 = lVar36 + lVar39 * 0x10;
              *(long *)(lVar39 + lVar30 * 8) =
                   *(long *)(lVar39 + lVar30 * 8) - *(long *)(lVar7 + lVar18 * 8);
              lVar17 = lVar17 + 1;
              if (*(long *)(lVar4 + lVar28 * 8) <= lVar17) goto LAB_018cddc4;
            }
            lVar21 = lVar36 + lVar18 * 0x10;
            lVar27 = lVar27 * 8;
            *(long *)(lVar21 + lVar27) = *(long *)(lVar21 + lVar27) + *(long *)(lVar7 + lVar39 * 8);
            lVar17 = lVar17 + 1;
          } while (lVar17 < *(long *)(lVar4 + lVar28 * 8));
        }
LAB_018cddc4:
        lVar28 = puVar14[lVar32];
        lVar31 = lVar31 + 1;
        if (lVar28 < (long)puVar14[lVar38]) {
          lVar17 = (lVar30 + 1) - (uVar16 & 0xfffffffffffffffe);
          do {
            lVar30 = *(long *)(lVar15 + lVar28 * 8);
            lVar31 = lVar31 + -1;
            lVar18 = lVar30 * 8;
            *(long *)(lVar5 + lVar18) = lVar17;
            plVar8[lVar17] = plVar8[lVar17] + *(long *)(lVar7 + lVar18);
            plVar8[2] = plVar8[2] - *(long *)(lVar7 + lVar18);
            *(undefined8 *)(lVar6 + *(long *)(lVar3 + lVar18) * 8) =
                 *(undefined8 *)(lVar6 + lVar31 * 8);
            *(undefined8 *)(lVar3 + *(long *)(lVar6 + lVar31 * 8) * 8) =
                 *(undefined8 *)(lVar3 + lVar18);
            *(undefined8 *)(lVar3 + lVar18) = 0xffffffffffffffff;
            lVar39 = *(long *)(lVar4 + (lVar30 + 1) * 8);
            for (lVar18 = *(long *)(lVar4 + lVar18); lVar18 < lVar39; lVar18 = lVar18 + 1) {
              lVar27 = *(long *)(lVar37 + lVar18 * 8);
              if (*(long *)(lVar5 + lVar27 * 8) == 2) {
                lVar39 = lVar36 + lVar27 * 0x10;
                *(long *)(lVar39 + lVar17 * 8) =
                     *(long *)(lVar39 + lVar17 * 8) + *(long *)(lVar7 + lVar30 * 8);
                lVar39 = *(long *)(lVar4 + (lVar30 + 1) * 8);
              }
            }
            lVar28 = lVar28 + 1;
          } while (lVar28 < (long)puVar14[lVar38]);
        }
      }
      if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
        printf("\tMinimum sep: %6ld at %5ld, PWGTS: [%6ld %6ld], NBND: %6ld\n",local_130,local_140,
               *plVar8,plVar8[1]);
      }
      param_2[0xf] = local_130;
      param_2[0x13] = lVar31;
    } while (((local_130 < lVar24) && (local_140 != -1)) &&
            (local_190 = local_190 + 1, (long)local_190 < param_3));
  }
  FUN_018c598c(uVar10);
  FUN_018c598c(uVar11);
  FUN_018cf41c(param_1);
  return;
}


// ==== 018cdf4c  FUN_018cdf4c  size=2344

/* WARNING: Type propagation algorithm not settling */

void FUN_018cdf4c(long param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  byte bVar10;
  double dVar11;
  bool bVar12;
  undefined8 uVar13;
  long *plVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  long *plVar35;
  ulong uVar36;
  long *plVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  ulong uVar41;
  long lVar42;
  double dVar43;
  float fVar44;
  long local_100;
  long local_f0;
  long local_d0;
  long local_80;
  
  FUN_018cf414();
  lVar22 = param_2[6];
  lVar38 = *param_2;
  lVar2 = param_2[0x11];
  plVar6 = (long *)param_2[0x12];
  lVar40 = param_2[0x1a];
  lVar3 = param_2[3];
  lVar7 = param_2[4];
  lVar4 = param_2[0x14];
  lVar8 = param_2[0x15];
  uVar13 = FUN_018c58f0(lVar38);
  plVar14 = (long *)FUN_018cf424(param_1,lVar38);
  puVar15 = (undefined8 *)FUN_018cf424(param_1,lVar38 + 1);
  lVar16 = FUN_018cf424(param_1,lVar38 * 2);
  lVar5 = *plVar6;
  lVar9 = plVar6[1];
  fVar44 = **(float **)(param_1 + 0xa0);
  lVar39 = plVar6[2];
  if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
    printf("Partitions-N1: [%6ld %6ld] Nv-Nb[%6ld %6ld]. ISep: %6ld\n",lVar5,lVar9,*param_2,
           param_2[0x13],param_2[0xf]);
  }
  dVar11 = DAT_00418eb8;
  if (0 < param_3) {
    uVar34 = param_3 * 2;
    uVar41 = (ulong)(*plVar6 < plVar6[1]);
    uVar36 = 0;
    if ((long)uVar34 < 2) {
      uVar34 = 1;
    }
    do {
      uVar30 = uVar41 + 2;
      if (-1 < (long)(uVar41 + 1)) {
        uVar30 = uVar41 + 1;
      }
      FUN_018c5950(uVar13);
      lVar42 = param_2[0x13];
      lVar28 = param_2[0xf];
      FUN_018c5dd8(lVar42,plVar14,lVar42,1);
      plVar35 = plVar14;
      lVar19 = lVar42;
      if (0 < lVar42) {
        do {
          lVar18 = *(long *)(lVar8 + *plVar35 * 8);
          FUN_018c59cc((float)(*(long *)(lVar7 + lVar18 * 8) -
                              *(long *)(lVar40 + lVar18 * 0x10 + uVar41 * 8)),uVar13);
          lVar19 = lVar19 + -1;
          plVar35 = plVar35 + 1;
        } while (lVar19 != 0);
      }
      if (*(long *)(param_1 + 0x50) == 0) {
        lVar18 = lVar42 * 3;
        bVar12 = SBORROW8(lVar18,300);
        lVar19 = lVar18 + -300;
        lVar29 = 300;
      }
      else {
        lVar18 = lVar42 * 5;
        bVar12 = SBORROW8(lVar18,500);
        lVar19 = lVar18 + -500;
        lVar29 = 500;
      }
      if (lVar19 < 0 == bVar12) {
        lVar18 = lVar29;
      }
      uVar30 = (uVar41 + 1) - (uVar30 & 0xfffffffffffffffe);
      if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
        dVar43 = (double)FUN_018ed0c8();
        *(double *)(param_1 + 0x118) = *(double *)(param_1 + 0x118) - dVar43;
      }
      lVar29 = uVar41 * 8;
      lVar19 = uVar30 * 8;
      *puVar15 = 0;
      local_f0 = lVar28;
      if (lVar38 < 1) {
        local_d0 = -1;
        bVar10 = *(byte *)(param_1 + 8);
        lVar33 = 0;
      }
      else {
        local_80 = 0;
        lVar33 = *plVar6 - plVar6[1];
        local_100 = -lVar33;
        if (-1 < lVar33) {
          local_100 = lVar33;
        }
        local_d0 = -1;
        lVar33 = 0;
        do {
          lVar17 = FUN_018c5c84(uVar13);
          if (lVar17 == -1) {
            bVar10 = *(byte *)(param_1 + 8);
            goto joined_r0x018ce5a4;
          }
          lVar32 = lVar17 + 1;
          if ((lVar38 * 2 + -1 <=
               (*(long *)(lVar3 + lVar32 * 8) + local_80) - *(long *)(lVar3 + lVar17 * 8)) ||
             (lVar23 = *(long *)(lVar7 + lVar17 * 8),
             (long)(fVar44 * 0.5 * (float)(lVar9 + lVar5 + lVar39)) < lVar23 + plVar6[uVar30])) {
            bVar10 = *(byte *)(param_1 + 8);
            goto joined_r0x018ce5a4;
          }
          plVar35 = (long *)(lVar40 + lVar17 * 0x10 + lVar29);
          lVar23 = (*plVar35 - lVar23) + plVar6[2];
          plVar6[2] = lVar23;
          lVar31 = *(long *)(lVar7 + lVar17 * 8);
          lVar24 = ((lVar31 + plVar6[uVar30]) - plVar6[uVar41]) + *plVar35;
          lVar20 = -lVar24;
          if (-1 < lVar24) {
            lVar20 = lVar24;
          }
          lVar24 = lVar23;
          lVar27 = lVar33;
          if (((local_f0 <= lVar23) &&
              ((lVar24 = local_f0, lVar23 != local_f0 || (local_100 <= lVar20)))) &&
             ((lVar18 * 3 < lVar33 - local_d0 ||
              ((lVar20 = local_100, lVar27 = local_d0, lVar18 < lVar33 - local_d0 &&
               ((double)local_f0 * dVar11 < (double)lVar23)))))) {
            plVar6[2] = (lVar31 + lVar23) - *plVar35;
            bVar10 = *(byte *)(param_1 + 8);
            goto joined_r0x018ce5a4;
          }
          local_d0 = lVar27;
          local_f0 = lVar24;
          local_100 = lVar20;
          lVar42 = lVar42 + -1;
          lVar23 = lVar17 * 8;
          *(undefined8 *)(lVar8 + *(long *)(lVar4 + lVar23) * 8) =
               *(undefined8 *)(lVar8 + lVar42 * 8);
          *(undefined8 *)(lVar4 + *(long *)(lVar8 + lVar42 * 8) * 8) =
               *(undefined8 *)(lVar4 + lVar23);
          *(undefined8 *)(lVar4 + lVar23) = 0xffffffffffffffff;
          plVar6[uVar30] = plVar6[uVar30] + *(long *)(lVar7 + lVar23);
          *(ulong *)(lVar2 + lVar23) = uVar30;
          plVar14[lVar33] = lVar17;
          if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
            dVar43 = (double)FUN_018ed0c8();
            *(double *)(param_1 + 0x108) = *(double *)(param_1 + 0x108) - dVar43;
          }
          lVar24 = *(long *)(lVar3 + lVar32 * 8);
          for (lVar23 = *(long *)(lVar3 + lVar17 * 8); lVar23 < lVar24; lVar23 = lVar23 + 1) {
            lVar24 = *(long *)(lVar22 + lVar23 * 8);
            uVar25 = *(ulong *)(lVar2 + lVar24 * 8);
            if (uVar25 == 2) {
              lVar24 = lVar40 + lVar24 * 0x10;
              *(long *)(lVar24 + lVar19) =
                   *(long *)(lVar24 + lVar19) + *(long *)(lVar7 + lVar17 * 8);
            }
            else if (uVar25 == uVar41) {
              puVar1 = (undefined8 *)(lVar40 + lVar24 * 0x10);
              *(long *)(lVar8 + lVar42 * 8) = lVar24;
              lVar31 = lVar24 * 8;
              *(long *)(lVar4 + lVar31) = lVar42;
              *(long *)(lVar16 + local_80 * 8) = lVar24;
              *(undefined8 *)(lVar2 + lVar31) = 2;
              plVar6[uVar41] = plVar6[uVar41] - *(long *)(lVar7 + lVar31);
              *puVar1 = 0;
              puVar1[1] = 0;
              lVar20 = *(long *)(lVar3 + lVar31);
              lVar31 = ((long *)(lVar3 + lVar31))[1];
              if (lVar20 < lVar31) {
                lVar31 = lVar31 - lVar20;
                plVar37 = (long *)(lVar22 + lVar20 * 8);
                do {
                  while( true ) {
                    lVar20 = *plVar37;
                    lVar27 = *(long *)(lVar2 + lVar20 * 8);
                    if (lVar27 == 2) break;
                    lVar26 = lVar40 + lVar24 * 0x10;
                    lVar27 = lVar27 * 8;
                    *(long *)(lVar26 + lVar27) =
                         *(long *)(lVar26 + lVar27) + *(long *)(lVar7 + lVar20 * 8);
                    lVar31 = lVar31 + -1;
                    plVar37 = plVar37 + 1;
                    if (lVar31 == 0) goto LAB_018ce4bc;
                  }
                  lVar27 = lVar40 + lVar20 * 0x10;
                  lVar26 = *(long *)(lVar27 + lVar29) - *(long *)(lVar7 + lVar24 * 8);
                  *(long *)(lVar27 + lVar29) = lVar26;
                  FUN_018c5b7c((float)(*(long *)(lVar7 + lVar20 * 8) - lVar26),uVar13);
                  lVar31 = lVar31 + -1;
                  plVar37 = plVar37 + 1;
                } while (lVar31 != 0);
              }
LAB_018ce4bc:
              local_80 = local_80 + 1;
              lVar42 = lVar42 + 1;
              FUN_018c59cc((float)(*(long *)(lVar7 + lVar24 * 8) - puVar1[uVar41]),uVar13,lVar24);
            }
            lVar24 = *(long *)(lVar3 + lVar32 * 8);
          }
          lVar32 = lVar33 + 1;
          puVar15[lVar32] = local_80;
          uVar21 = *(uint *)(param_1 + 8);
          if ((uVar21 >> 1 & 1) != 0) {
            dVar43 = (double)FUN_018ed0c8();
            uVar21 = *(uint *)(param_1 + 8);
            *(double *)(param_1 + 0x108) = dVar43 + *(double *)(param_1 + 0x108);
          }
          if ((uVar21 >> 5 & 1) != 0) {
            lVar23 = *(long *)(lVar7 + lVar17 * 8);
            printf("Moved %6ld to %3ld, Gain: %5ld [%5ld] \t[%5ld %5ld %5ld] [%3ld %2ld]\n",lVar17,
                   uVar30,lVar23 - *plVar35,lVar23,*plVar6,plVar6[1],plVar6[2],lVar33,lVar18);
          }
          lVar33 = lVar32;
        } while (lVar32 != lVar38);
        bVar10 = *(byte *)(param_1 + 8);
        lVar33 = lVar38;
      }
joined_r0x018ce5a4:
      if ((bVar10 >> 1 & 1) != 0) {
        dVar43 = (double)FUN_018ed0c8();
        *(double *)(param_1 + 0x118) = dVar43 + *(double *)(param_1 + 0x118);
        if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
          dVar43 = (double)FUN_018ed0c8();
          *(double *)(param_1 + 0x110) = *(double *)(param_1 + 0x110) - dVar43;
        }
      }
      while (lVar18 = lVar33, lVar33 = lVar18 + -1, local_d0 < lVar33) {
        lVar32 = plVar14[lVar33];
        lVar17 = lVar32 * 8;
        plVar6[2] = plVar6[2] + *(long *)(lVar7 + lVar17);
        puVar1 = (undefined8 *)(lVar40 + lVar32 * 0x10);
        plVar6[uVar30] = plVar6[uVar30] - *(long *)(lVar7 + lVar17);
        *(undefined8 *)(lVar2 + lVar17) = 2;
        *(long *)(lVar8 + lVar42 * 8) = lVar32;
        *(long *)(lVar4 + lVar17) = lVar42;
        *puVar1 = 0;
        puVar1[1] = 0;
        lVar23 = *(long *)(lVar3 + (lVar32 + 1) * 8);
        for (lVar17 = *(long *)(lVar3 + lVar17); lVar17 < lVar23; lVar17 = lVar17 + 1) {
          lVar23 = *(long *)(lVar22 + lVar17 * 8);
          lVar24 = *(long *)(lVar2 + lVar23 * 8);
          if (lVar24 == 2) {
            lVar23 = lVar40 + lVar23 * 0x10;
            *(long *)(lVar23 + lVar19) = *(long *)(lVar23 + lVar19) - *(long *)(lVar7 + lVar32 * 8);
          }
          else {
            lVar20 = lVar40 + lVar32 * 0x10;
            lVar24 = lVar24 * 8;
            *(long *)(lVar20 + lVar24) = *(long *)(lVar20 + lVar24) + *(long *)(lVar7 + lVar23 * 8);
          }
          lVar23 = *(long *)(lVar3 + (lVar32 + 1) * 8);
        }
        lVar17 = puVar15[lVar33];
        lVar42 = lVar42 + 1;
        if (lVar17 < (long)puVar15[lVar18]) {
          do {
            lVar24 = *(long *)(lVar16 + lVar17 * 8);
            lVar42 = lVar42 + -1;
            lVar23 = lVar24 * 8;
            *(ulong *)(lVar2 + lVar23) = uVar41;
            plVar6[uVar41] = plVar6[uVar41] + *(long *)(lVar7 + lVar23);
            plVar6[2] = plVar6[2] - *(long *)(lVar7 + lVar23);
            *(undefined8 *)(lVar8 + *(long *)(lVar4 + lVar23) * 8) =
                 *(undefined8 *)(lVar8 + lVar42 * 8);
            *(undefined8 *)(lVar4 + *(long *)(lVar8 + lVar42 * 8) * 8) =
                 *(undefined8 *)(lVar4 + lVar23);
            *(undefined8 *)(lVar4 + lVar23) = 0xffffffffffffffff;
            lVar32 = *(long *)(lVar3 + lVar23);
            lVar23 = ((long *)(lVar3 + lVar23))[1];
            if (lVar32 < lVar23) {
              lVar23 = lVar23 - lVar32;
              plVar35 = (long *)(lVar22 + lVar32 * 8);
              do {
                if (*(long *)(lVar2 + *plVar35 * 8) == 2) {
                  lVar32 = lVar40 + *plVar35 * 0x10;
                  *(long *)(lVar32 + lVar29) =
                       *(long *)(lVar32 + lVar29) + *(long *)(lVar7 + lVar24 * 8);
                }
                lVar23 = lVar23 + -1;
                plVar35 = plVar35 + 1;
              } while (lVar23 != 0);
            }
            lVar17 = lVar17 + 1;
          } while (lVar17 < (long)puVar15[lVar18]);
        }
      }
      uVar21 = *(uint *)(param_1 + 8);
      if ((uVar21 >> 1 & 1) != 0) {
        dVar43 = (double)FUN_018ed0c8();
        uVar21 = *(uint *)(param_1 + 8);
        *(double *)(param_1 + 0x110) = dVar43 + *(double *)(param_1 + 0x110);
      }
      if ((uVar21 >> 3 & 1) != 0) {
        printf("\tMinimum sep: %6ld at %5ld, PWGTS: [%6ld %6ld], NBND: %6ld\n",local_f0,local_d0,
               *plVar6,plVar6[1],lVar42);
      }
      param_2[0x13] = lVar42;
      param_2[0xf] = local_f0;
    } while ((((uVar36 & 1) == 0) || ((local_f0 < lVar28 && (local_d0 != -1)))) &&
            (uVar36 = uVar36 + 1, uVar41 = uVar30, uVar36 != uVar34));
  }
  FUN_018c598c(uVar13);
  FUN_018cf41c(param_1);
  return;
}


// ==== 018ce874  FUN_018ce874  size=1248

void FUN_018ce874(long param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long *plVar27;
  long lVar28;
  float fVar29;
  long local_78;
  
  plVar27 = (long *)param_2[0x12];
  lVar28 = *plVar27;
  lVar3 = plVar27[1];
  fVar29 = **(float **)(param_1 + 0xa0) * 0.5;
  lVar6 = lVar28 - lVar3;
  lVar2 = lVar3;
  if (lVar3 <= lVar28) {
    lVar2 = lVar28;
  }
  if ((long)(fVar29 * (float)(lVar3 + lVar28)) <= lVar2) {
    lVar28 = *param_2;
    lVar2 = -lVar6;
    if (-1 < lVar6) {
      lVar2 = lVar6;
    }
    lVar3 = 0;
    if (lVar28 != 0) {
      lVar3 = (*(long *)param_2[8] * 3) / lVar28;
    }
    if (lVar3 <= lVar2) {
      lVar2 = param_2[0x14];
      lVar6 = param_2[0x15];
      lVar25 = param_2[6];
      lVar3 = param_2[3];
      lVar4 = param_2[4];
      lVar23 = param_2[0x11];
      lVar26 = param_2[0x1a];
      FUN_018cf414();
      uVar13 = (ulong)(*plVar27 < plVar27[1]);
      uVar14 = (ulong)(plVar27[1] <= *plVar27);
      uVar7 = FUN_018c58f0(lVar28);
      plVar8 = (long *)FUN_018cf424(param_1,lVar28);
      uVar9 = FUN_018cf424(param_1,lVar28);
      lVar10 = FUN_018c579c(lVar28,0xffffffffffffffff,uVar9);
      if ((*(byte *)(param_1 + 8) >> 3 & 1) != 0) {
        printf("Partitions: [%6ld %6ld] Nv-Nb[%6ld %6ld]. ISep: %6ld [B]\n",*plVar27,plVar27[1],
               *param_2,param_2[0x13],param_2[0xf]);
      }
      local_78 = param_2[0x13];
      FUN_018c5dd8(local_78,plVar8,local_78,1);
      lVar24 = local_78;
      if (0 < local_78) {
        do {
          lVar12 = *(long *)(lVar6 + *plVar8 * 8);
          FUN_018c59cc((float)(*(long *)(lVar4 + lVar12 * 8) -
                              *(long *)(lVar26 + lVar12 * 0x10 + uVar13 * 8)),uVar7);
          lVar24 = lVar24 + -1;
          plVar8 = plVar8 + 1;
        } while (lVar24 != 0);
      }
      if (lVar28 < 1) {
        lVar24 = 0;
LAB_018cecd8:
        bVar5 = *(byte *)(param_1 + 8);
        lVar28 = lVar24;
      }
      else {
        lVar24 = 0;
        lVar12 = uVar13 * 8;
        do {
          lVar11 = FUN_018c5c84(uVar7);
          if (lVar11 == -1) goto LAB_018cecd8;
          lVar15 = lVar11 * 8;
          *(undefined8 *)(lVar10 + lVar15) = 1;
          if (plVar27[uVar13] < plVar27[uVar14]) goto LAB_018cecd8;
          plVar8 = (long *)(lVar26 + lVar11 * 0x10 + lVar12);
          lVar21 = *(long *)(lVar4 + lVar15) - *plVar8;
          lVar22 = (long)(fVar29 * (float)(plVar27[1] + *plVar27));
          if ((lVar21 < 0) && (plVar27[uVar13] < lVar22)) goto LAB_018cecd8;
          if (plVar27[uVar14] + *(long *)(lVar4 + lVar15) <= lVar22) {
            local_78 = local_78 + -1;
            plVar27[2] = plVar27[2] - lVar21;
            *(undefined8 *)(lVar6 + *(long *)(lVar2 + lVar15) * 8) =
                 *(undefined8 *)(lVar6 + local_78 * 8);
            *(undefined8 *)(lVar2 + *(long *)(lVar6 + local_78 * 8) * 8) =
                 *(undefined8 *)(lVar2 + lVar15);
            *(undefined8 *)(lVar2 + lVar15) = 0xffffffffffffffff;
            plVar27[uVar14] = plVar27[uVar14] + *(long *)(lVar4 + lVar15);
            *(ulong *)(lVar23 + lVar15) = uVar14;
            if ((*(byte *)(param_1 + 8) >> 5 & 1) != 0) {
              printf("Moved %6ld to %3ld, Gain: %3ld, \t[%5ld %5ld %5ld]\n",lVar11,uVar14,
                     *(long *)(lVar4 + lVar11 * 8) - *plVar8,*plVar27,plVar27[1],plVar27[2]);
            }
            lVar15 = *(long *)(lVar3 + lVar11 * 8);
            if (lVar15 < *(long *)(lVar3 + (lVar11 + 1) * 8)) {
              do {
                lVar21 = *(long *)(lVar25 + lVar15 * 8);
                uVar16 = *(ulong *)(lVar23 + lVar21 * 8);
                if (uVar16 == 2) {
                  lVar21 = lVar26 + lVar21 * 0x10;
                  *(long *)(lVar21 + uVar14 * 8) =
                       *(long *)(lVar21 + uVar14 * 8) + *(long *)(lVar4 + lVar11 * 8);
                }
                else if (uVar16 == uVar13) {
                  puVar1 = (undefined8 *)(lVar26 + lVar21 * 0x10);
                  *(long *)(lVar6 + local_78 * 8) = lVar21;
                  lVar22 = lVar21 * 8;
                  *(long *)(lVar2 + lVar22) = local_78;
                  *(undefined8 *)(lVar23 + lVar22) = 2;
                  plVar27[uVar13] = plVar27[uVar13] - *(long *)(lVar4 + lVar22);
                  *puVar1 = 0;
                  puVar1[1] = 0;
                  lVar17 = *(long *)(lVar3 + (lVar21 + 1) * 8);
                  for (lVar22 = *(long *)(lVar3 + lVar22); lVar22 < lVar17; lVar22 = lVar22 + 1) {
                    lVar17 = *(long *)(lVar25 + lVar22 * 8);
                    lVar19 = *(long *)(lVar23 + lVar17 * 8);
                    lVar18 = *(long *)(lVar4 + lVar17 * 8);
                    if (lVar19 == 2) {
                      lVar19 = lVar26 + lVar17 * 0x10;
                      lVar20 = *(long *)(lVar19 + lVar12);
                      *(long *)(lVar19 + lVar12) = lVar20 - *(long *)(lVar4 + lVar21 * 8);
                      if (*(long *)(lVar10 + lVar17 * 8) == -1) {
                        FUN_018c5b7c((float)((lVar18 - lVar20) + *(long *)(lVar4 + lVar21 * 8)),
                                     uVar7);
                      }
                    }
                    else {
                      lVar17 = lVar26 + lVar21 * 0x10;
                      lVar19 = lVar19 * 8;
                      *(long *)(lVar17 + lVar19) = *(long *)(lVar17 + lVar19) + lVar18;
                    }
                    lVar17 = *(long *)(lVar3 + (lVar21 + 1) * 8);
                  }
                  local_78 = local_78 + 1;
                  FUN_018c59cc((float)(*(long *)(lVar4 + lVar21 * 8) - puVar1[uVar13]),uVar7,lVar21)
                  ;
                }
                lVar15 = lVar15 + 1;
              } while (lVar15 < *(long *)(lVar3 + (lVar11 + 1) * 8));
            }
          }
          lVar24 = lVar24 + 1;
        } while (lVar24 != lVar28);
        bVar5 = *(byte *)(param_1 + 8);
      }
      if ((bVar5 >> 3 & 1) != 0) {
        printf("\tBalanced sep: %6ld at %4ld, PWGTS: [%6ld %6ld], NBND: %6ld\n",plVar27[2],lVar28,
               *plVar27,plVar27[1],local_78);
      }
      param_2[0xf] = plVar27[2];
      param_2[0x13] = local_78;
      FUN_018c598c(uVar7);
      FUN_018cf41c(param_1);
      return;
    }
  }
  return;
}


// ==== 018ced54  FUN_018ced54  size=340

void FUN_018ced54(long param_1,long param_2,long param_3)

{
  byte bVar1;
  long lVar2;
  double extraout_d0;
  double dVar3;
  
  lVar2 = param_1;
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    lVar2 = FUN_018ed0c8();
    *(double *)(param_1 + 0xe8) = *(double *)(param_1 + 0xe8) - extraout_d0;
  }
  if (param_3 == param_2) {
    FUN_018ceea8(lVar2,param_3);
  }
  else {
    do {
      param_3 = *(long *)(param_3 + 0xe0);
      if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
        dVar3 = (double)FUN_018ed0c8();
        *(double *)(param_1 + 0xf8) = *(double *)(param_1 + 0xf8) - dVar3;
      }
      FUN_018cefcc(param_1,param_3);
      if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
        dVar3 = (double)FUN_018ed0c8();
        *(double *)(param_1 + 0xf8) = dVar3 + *(double *)(param_1 + 0xf8);
        if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
          dVar3 = (double)FUN_018ed0c8();
          *(double *)(param_1 + 0xf0) = *(double *)(param_1 + 0xf0) - dVar3;
        }
      }
      FUN_018ce874(param_1,param_3);
      if (*(int *)(param_1 + 0x14) == 3) {
        FUN_018cdf4c(param_1,param_3,*(undefined8 *)(param_1 + 0x70));
        bVar1 = *(byte *)(param_1 + 8);
      }
      else if (*(int *)(param_1 + 0x14) == 2) {
        FUN_018cd4a8(param_1,param_3,*(undefined8 *)(param_1 + 0x70));
        bVar1 = *(byte *)(param_1 + 8);
      }
      else {
        FUN_018ec2bc(0xf,"Unknown rtype of %d\n");
        bVar1 = *(byte *)(param_1 + 8);
      }
      if ((bVar1 >> 1 & 1) != 0) {
        dVar3 = (double)FUN_018ed0c8();
        *(double *)(param_1 + 0xf0) = dVar3 + *(double *)(param_1 + 0xf0);
      }
    } while (param_3 != param_2);
  }
  if ((*(byte *)(param_1 + 8) >> 1 & 1) != 0) {
    dVar3 = (double)FUN_018ed0c8();
    *(double *)(param_1 + 0xe8) = dVar3 + *(double *)(param_1 + 0xe8);
  }
  return;
}


// ==== 018ceea8  FUN_018ceea8  size=292

void FUN_018ceea8(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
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
  long lVar16;
  
  lVar8 = param_2[0x11];
  lVar14 = *param_2;
  lVar2 = param_2[3];
  lVar3 = param_2[4];
  lVar15 = param_2[6];
  lVar16 = param_2[0x1a];
  lVar5 = FUN_018c579c(3,0,param_2[0x12]);
  lVar4 = param_2[0x15];
  lVar6 = FUN_018c579c(lVar14,0xffffffffffffffff,param_2[0x14]);
  if (lVar14 < 1) {
    lVar10 = 0;
  }
  else {
    lVar7 = 0;
    lVar10 = 0;
    do {
      lVar11 = lVar7 * 8;
      lVar9 = *(long *)(lVar8 + lVar11);
      lVar12 = lVar9 * 8;
      *(long *)(lVar5 + lVar12) = *(long *)(lVar5 + lVar12) + *(long *)(lVar3 + lVar11);
      if (lVar9 == 2) {
        puVar1 = (undefined8 *)(lVar16 + lVar7 * 0x10);
        *(long *)(lVar4 + lVar10 * 8) = lVar7;
        *(long *)(lVar6 + lVar11) = lVar10;
        *puVar1 = 0;
        puVar1[1] = 0;
        lVar9 = *(long *)(lVar2 + lVar11);
        lVar11 = *(long *)(lVar2 + (lVar7 + 1) * 8);
        lVar10 = lVar10 + 1;
        if (lVar9 < lVar11) {
          do {
            lVar13 = *(long *)(lVar15 + lVar9 * 8);
            lVar12 = *(long *)(lVar8 + lVar13 * 8);
            if (lVar12 != 2) {
              lVar11 = lVar16 + lVar7 * 0x10;
              lVar12 = lVar12 * 8;
              *(long *)(lVar11 + lVar12) =
                   *(long *)(lVar11 + lVar12) + *(long *)(lVar3 + lVar13 * 8);
              lVar11 = *(long *)(lVar2 + (lVar7 + 1) * 8);
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 < lVar11);
        }
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != lVar14);
  }
  lVar8 = *(long *)(lVar5 + 0x10);
  param_2[0x13] = lVar10;
  param_2[0xf] = lVar8;
  return;
}


// ==== 018cefcc  FUN_018cefcc  size=200

void FUN_018cefcc(undefined8 param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  lVar4 = *param_2;
  plVar6 = (long *)param_2[0xe];
  lVar5 = *(long *)(param_2[0x1b] + 0x88);
  lVar1 = FUN_018c5710(3,"Allocate2WayNodePartitionMemory: pwgts");
  param_2[0x12] = lVar1;
  lVar1 = FUN_018c5710(lVar4,"Allocate2WayNodePartitionMemory: where");
  param_2[0x11] = lVar1;
  lVar1 = FUN_018c5710(lVar4,"Allocate2WayNodePartitionMemory: bndptr");
  param_2[0x14] = lVar1;
  lVar1 = FUN_018c5710(lVar4,"Allocate2WayNodePartitionMemory: bndind");
  param_2[0x15] = lVar1;
  lVar1 = FUN_018eccdc(lVar4 << 4,"Allocate2WayNodePartitionMemory: nrinfo");
  param_2[0x1a] = lVar1;
  if (0 < lVar4) {
    puVar3 = (undefined8 *)param_2[0x11];
    do {
      lVar4 = lVar4 + -1;
      *puVar3 = *(undefined8 *)(lVar5 + *plVar6 * 8);
      puVar3 = puVar3 + 1;
      plVar6 = plVar6 + 1;
    } while (lVar4 != 0);
  }
  uVar2 = FUN_018c689c(param_2 + 0x1b);
  param_2[0x1b] = 0;
  FUN_018ceea8(uVar2,param_2);
  return;
}


// ==== 018cf094  FUN_018cf094  size=128

void FUN_018cf094(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *param_2;
  lVar1 = FUN_018c5710(3,"Allocate2WayNodePartitionMemory: pwgts");
  param_2[0x12] = lVar1;
  lVar1 = FUN_018c5710(lVar2,"Allocate2WayNodePartitionMemory: where");
  param_2[0x11] = lVar1;
  lVar1 = FUN_018c5710(lVar2,"Allocate2WayNodePartitionMemory: bndptr");
  param_2[0x14] = lVar1;
  lVar1 = FUN_018c5710(lVar2,"Allocate2WayNodePartitionMemory: bndind");
  param_2[0x15] = lVar1;
  lVar1 = FUN_018eccdc(lVar2 << 4,"Allocate2WayNodePartitionMemory: nrinfo");
  param_2[0x1a] = lVar1;
  return;
}


// ==== 018cf114  FUN_018cf114  size=20

void FUN_018cf114(long param_1)

{
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  return;
}


// ==== 018cf128  FUN_018cf128  size=180

int FUN_018cf128(long param_1)

{
  int iVar1;
  
  printf("\nTiming Information -------------------------------------------------");
  printf("\n Multilevel: \t\t %7.3f",*(undefined8 *)(param_1 + 0xc0));
  printf("\n     Coarsening: \t\t %7.3f",*(undefined8 *)(param_1 + 0xe0));
  printf("\n            Matching: \t\t\t %7.3f",*(undefined8 *)(param_1 + 0xd0));
  printf("\n            Contract: \t\t\t %7.3f",*(undefined8 *)(param_1 + 0xd8));
  printf("\n     Initial Partition: \t %7.3f",*(undefined8 *)(param_1 + 200));
  printf("\n     Uncoarsening: \t\t %7.3f",*(undefined8 *)(param_1 + 0xe8));
  printf("\n          Refinement: \t\t\t %7.3f",*(undefined8 *)(param_1 + 0xf0));
  printf("\n          Projection: \t\t\t %7.3f",*(undefined8 *)(param_1 + 0xf8));
  printf("\n     Splitting: \t\t %7.3f",*(undefined8 *)(param_1 + 0x100));
  iVar1 = puts("\n********************************************************************");
  return iVar1;
}


// ==== 018cf1dc  FUN_018cf1dc  size=16

void FUN_018cf1dc(long param_1)

{
  long lVar1;
  
  lVar1 = 0x10e1;
  if (param_1 != -1) {
    lVar1 = param_1;
  }
  srand((uint)lVar1);
  return;
}


// ==== 018cf1ec  FUN_018cf1ec  size=84

ulong FUN_018cf1ec(ulong param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (1 < param_1) {
    uVar3 = 1;
    uVar2 = 0;
    do {
      uVar1 = uVar3;
      if (*(float *)(param_3 + uVar3 * 4) * (float)*(long *)(param_2 + uVar3 * 8) <=
          *(float *)(param_3 + uVar2 * 4) * (float)*(long *)(param_2 + uVar2 * 8)) {
        uVar1 = uVar2;
      }
      uVar3 = uVar3 + 1;
      uVar2 = uVar1;
    } while (param_1 != uVar3);
    return uVar1;
  }
  return 0;
}


// ==== 018cf240  FUN_018cf240  size=164

ulong FUN_018cf240(ulong param_1,undefined1 (*param_2) [16],undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  undefined1 auVar7 [16];
  
  auVar7 = NEON_scvtf(*param_2,8);
  uVar2 = (ulong)-(uint)((float)((ulong)*param_3 >> 0x20) * (float)auVar7._8_8_ <
                        (float)*param_3 * (float)auVar7._0_8_) & 1;
  if (2 < param_1) {
    uVar4 = 2;
    uVar3 = uVar2;
    uVar5 = (ulong)((uint)uVar2 ^ 1);
    do {
      fVar6 = *(float *)((long)param_3 + uVar4 * 4) * (float)*(long *)(*param_2 + uVar4 * 8);
      uVar1 = uVar4;
      uVar2 = uVar5;
      if ((fVar6 <= *(float *)((long)param_3 + uVar5 * 4) * (float)*(long *)(*param_2 + uVar5 * 8))
         && (uVar1 = uVar5, uVar2 = uVar3,
            *(float *)((long)param_3 + uVar3 * 4) * (float)*(long *)(*param_2 + uVar3 * 8) < fVar6))
      {
        uVar2 = uVar4;
      }
      uVar4 = uVar4 + 1;
      uVar3 = uVar2;
      uVar5 = uVar1;
    } while (param_1 != uVar4);
  }
  return uVar2;
}


// ==== 018cf2e4  FUN_018cf2e4  size=24

undefined4 FUN_018cf2e4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xfffffffc;
  if (param_1 == 6) {
    uVar1 = 0xfffffffd;
  }
  if (param_1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 018cf2fc  FUN_018cf2fc  size=124

void FUN_018cf2fc(int *param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  
  if (*param_1 == 0) {
    lVar3 = param_2[2] * (*(long *)(param_1 + 0x24) * 5 + 5);
    lVar2 = *param_2 * 0x18 + 0x18;
  }
  else {
    lVar2 = *param_2 * 0x20 + 0x20;
    lVar3 = param_2[2] * (*(long *)(param_1 + 0x24) * 5 + 5);
  }
  uVar1 = FUN_018ec4d8(lVar2 + lVar3 * 0xc);
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  return;
}


// ==== 018cf378  FUN_018cf378  size=148

void FUN_018cf378(long param_1)

{
  FUN_018ec5c8(param_1 + 0x120,*(uint *)(param_1 + 8) & 1);
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    printf(" nbrpool statistics\n        nbrpoolsize: %12zu   nbrpoolcpos: %12zu\n    nbrpoolreallocs: %12zu\n\n"
           ,*(undefined8 *)(param_1 + 0x128),*(undefined8 *)(param_1 + 0x130),
           *(undefined8 *)(param_1 + 0x138));
  }
  FUN_018ecedc(param_1 + 0x140,param_1 + 0x148,0);
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  if (*(long *)(param_1 + 0x30) != 0) {
    FUN_018c5804(param_1 + 0x160,*(undefined8 *)(param_1 + 0x90),200);
    FUN_018c5804(param_1 + 0x168,*(undefined8 *)(param_1 + 0x90),200);
    FUN_018ecedc(param_1 + 0x170,param_1 + 0x178,param_1 + 0x150,param_1 + 0x158,0);
    return;
  }
  return;
}


// ==== 018cf40c  FUN_018cf40c  size=8

void FUN_018cf40c(long param_1)

{
  FUN_018ec6d4(*(undefined8 *)(param_1 + 0x120));
  return;
}


// ==== 018cf414  FUN_018cf414  size=8

void FUN_018cf414(long param_1)

{
  FUN_018ec8a8(*(undefined8 *)(param_1 + 0x120));
  return;
}


// ==== 018cf41c  FUN_018cf41c  size=8

void FUN_018cf41c(long param_1)

{
  FUN_018eca38(*(undefined8 *)(param_1 + 0x120));
  return;
}


// ==== 018cf424  FUN_018cf424  size=12

void FUN_018cf424(long param_1,long param_2)

{
  FUN_018ec6d4(*(undefined8 *)(param_1 + 0x120),param_2 << 3);
  return;
}


// ==== 018cf430  FUN_018cf430  size=12

void FUN_018cf430(long param_1,long param_2)

{
  FUN_018ec6d4(*(undefined8 *)(param_1 + 0x120),param_2 << 2);
  return;
}


// ==== 018cf43c  FUN_018cf43c  size=12

void FUN_018cf43c(long param_1,long param_2)

{
  FUN_018ec6d4(*(undefined8 *)(param_1 + 0x120),param_2 << 4);
  return;
}


// ==== 018d201c  FUN_018d201c  size=1676

undefined8
FUN_018d201c(undefined8 param_1,uint *param_2,uint *param_3,double *param_4,long param_5,
            uint *param_6,double *param_7,int *param_8,double *param_9,double *param_10,
            int *param_11)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  double *pdVar9;
  double *pdVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  double *pdVar21;
  int iVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined4 local_64;
  
  uVar4 = *param_6;
  iVar8 = FUN_018d8930(param_1,&DAT_003b1664);
  if (((iVar8 == 0) && (iVar8 = FUN_018d8930(param_1,"T"), iVar8 == 0)) &&
     (iVar8 = FUN_018d8930(param_1,"C"), iVar8 == 0)) {
    local_64 = 1;
  }
  else {
    uVar5 = *param_2;
    if ((int)uVar5 < 0) {
      local_64 = 2;
    }
    else if ((int)*param_3 < 0) {
      local_64 = 3;
    }
    else {
      uVar20 = uVar5;
      if ((int)uVar5 < 2) {
        uVar20 = 1;
      }
      if ((int)*param_6 < (int)uVar20) {
        local_64 = 6;
      }
      else if (*param_8 == 0) {
        local_64 = 8;
      }
      else {
        if (*param_11 != 0) {
          if (uVar5 == 0) {
            return 0;
          }
          if (*param_3 == 0) {
            return 0;
          }
          if ((*param_4 == 0.0) && (*param_9 == 1.0)) {
            return 0;
          }
          iVar8 = FUN_018d8930(param_1,&DAT_003b1664);
          puVar3 = param_3;
          if (iVar8 != 0) {
            puVar3 = param_2;
          }
          uVar5 = *puVar3;
          uVar13 = (ulong)uVar5;
          iVar22 = 1;
          if (*param_8 < 1) {
            puVar3 = param_2;
            if (iVar8 != 0) {
              puVar3 = param_3;
            }
            iVar22 = 1 - (*puVar3 - 1) * *param_8;
          }
          iVar8 = *param_11;
          dVar23 = *param_9;
          uVar20 = 1 - iVar8 * (uVar5 - 1);
          if (0 < iVar8) {
            uVar20 = 1;
          }
          uVar18 = (ulong)uVar20;
          if (dVar23 != 1.0) {
            if (iVar8 == 1) {
              if (dVar23 == 0.0) {
                if (0 < (int)uVar5) {
                  memset(param_10,0,uVar13 << 3);
                }
              }
              else if (0 < (int)uVar5) {
                *param_10 = dVar23 * *param_10;
                if ((int)(uVar13 + 1) != 2) {
                  uVar19 = uVar13 - 1;
                  if ((uVar19 < 4) ||
                     ((param_10 + 1 < (double *)((long)param_9 + 1U) &&
                      (param_9 < param_10 + uVar13)))) {
                    uVar12 = 2;
                  }
                  else {
                    dVar23 = *param_9;
                    uVar16 = uVar19 & 0xfffffffffffffffc;
                    uVar12 = uVar16 | 2;
                    pdVar9 = param_10 + 3;
                    uVar17 = uVar16;
                    do {
                      uVar17 = uVar17 - 4;
                      pdVar9[-1] = dVar23 * pdVar9[-1];
                      pdVar9[-2] = dVar23 * pdVar9[-2];
                      pdVar9[1] = dVar23 * pdVar9[1];
                      *pdVar9 = dVar23 * *pdVar9;
                      pdVar9 = pdVar9 + 4;
                    } while (uVar17 != 0);
                    if (uVar19 == uVar16) goto LAB_018d2304;
                  }
                  lVar14 = (uVar13 + 1) - uVar12;
                  pdVar9 = param_10 + (uVar12 - 1);
                  do {
                    lVar14 = lVar14 + -1;
                    *pdVar9 = *param_9 * *pdVar9;
                    pdVar9 = pdVar9 + 1;
                  } while (lVar14 != 0);
                }
              }
            }
            else if (dVar23 == 0.0) {
              uVar19 = uVar18;
              if (0 < (int)uVar5) {
                do {
                  param_10[(long)(int)uVar19 + -1] = 0.0;
                  uVar5 = (int)uVar13 - 1;
                  uVar13 = (ulong)uVar5;
                  uVar19 = (ulong)(uint)(*param_11 + (int)uVar19);
                } while (uVar5 != 0);
              }
            }
            else if (0 < (int)uVar5) {
              uVar13 = -(ulong)(uVar20 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
              *(double *)((long)param_10 + (uVar13 - 8)) =
                   dVar23 * *(double *)((long)param_10 + (uVar13 - 8));
              uVar13 = uVar18;
              while (uVar5 = uVar5 - 1, uVar5 != 0) {
                uVar20 = *param_11 + (int)uVar13;
                uVar13 = (ulong)uVar20;
                uVar19 = -(ulong)(uVar20 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3;
                *(double *)((long)param_10 + (uVar19 - 8)) =
                     *param_9 * *(double *)((long)param_10 + (uVar19 - 8));
              }
            }
          }
LAB_018d2304:
          if (*param_4 == 0.0) {
            return 0;
          }
          lVar14 = (long)(int)uVar4;
          lVar15 = (long)(int)~uVar4;
          iVar8 = FUN_018d8930(param_1,&DAT_003b1664);
          if (iVar8 == 0) {
            uVar5 = *param_3;
            if (*param_8 != 1) {
              if ((int)uVar5 < 1) {
                return 0;
              }
              pdVar9 = (double *)(param_5 + (lVar14 + lVar15) * 8 + 8);
              lVar15 = 1;
              do {
                uVar13 = (ulong)*param_2;
                if ((int)*param_2 < 1) {
                  dVar23 = 0.0;
                }
                else {
                  dVar23 = 0.0;
                  pdVar10 = param_7 + (long)iVar22 + -1;
                  pdVar21 = pdVar9;
                  do {
                    dVar24 = *pdVar10;
                    uVar13 = uVar13 - 1;
                    pdVar10 = pdVar10 + *param_8;
                    dVar23 = dVar23 + *pdVar21 * dVar24;
                    pdVar21 = pdVar21 + 1;
                  } while (uVar13 != 0);
                }
                uVar13 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
                lVar15 = lVar15 + 1;
                *(double *)((long)param_10 + (uVar13 - 8)) =
                     *(double *)((long)param_10 + (uVar13 - 8)) + dVar23 * *param_4;
                pdVar9 = pdVar9 + lVar14;
                uVar18 = (ulong)(uint)(*param_11 + (int)uVar18);
              } while (lVar15 != (ulong)uVar5 + 1);
              return 0;
            }
            if ((int)uVar5 < 1) {
              return 0;
            }
            iVar8 = uVar4 + 1;
            uVar20 = 1;
            do {
              uVar13 = (ulong)*param_2;
              if ((int)*param_2 < 1) {
                dVar23 = 0.0;
              }
              else {
                dVar23 = 0.0;
                pdVar9 = (double *)(param_5 + lVar15 * 8 + (long)iVar8 * 8);
                pdVar10 = param_7;
                do {
                  uVar13 = uVar13 - 1;
                  dVar23 = dVar23 + *pdVar9 * *pdVar10;
                  pdVar9 = pdVar9 + 1;
                  pdVar10 = pdVar10 + 1;
                } while (uVar13 != 0);
              }
              uVar13 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
              bVar7 = uVar20 != uVar5;
              uVar20 = uVar20 + 1;
              *(double *)((long)param_10 + (uVar13 - 8)) =
                   *(double *)((long)param_10 + (uVar13 - 8)) + dVar23 * *param_4;
              iVar8 = iVar8 + uVar4;
              uVar18 = (ulong)(uint)(*param_11 + (int)uVar18);
            } while (bVar7);
            return 0;
          }
          uVar5 = *param_3;
          if (*param_11 != 1) {
            if ((int)uVar5 < 1) {
              return 0;
            }
            pdVar9 = (double *)(param_5 + (lVar14 + lVar15) * 8 + 8);
            lVar15 = 1;
            do {
              dVar23 = param_7[(long)iVar22 + -1];
              if ((dVar23 != 0.0) && (uVar13 = (ulong)*param_2, 0 < (int)*param_2)) {
                dVar24 = *param_4;
                pdVar10 = pdVar9;
                uVar19 = uVar18;
                do {
                  uVar12 = -(uVar19 >> 0x1f) & 0xfffffff800000000 | uVar19 << 3;
                  uVar13 = uVar13 - 1;
                  *(double *)((long)param_10 + (uVar12 - 8)) =
                       *(double *)((long)param_10 + (uVar12 - 8)) + dVar23 * dVar24 * *pdVar10;
                  uVar19 = (ulong)(uint)(*param_11 + (int)uVar19);
                  pdVar10 = pdVar10 + 1;
                } while (uVar13 != 0);
              }
              lVar15 = lVar15 + 1;
              pdVar9 = pdVar9 + lVar14;
              iVar22 = *param_8 + iVar22;
            } while (lVar15 != (ulong)uVar5 + 1);
            return 0;
          }
          if ((int)uVar5 < 1) {
            return 0;
          }
          iVar8 = 0;
          lVar14 = param_5 + lVar15 * 8;
          uVar20 = 1;
          uVar2 = uVar4;
          iVar1 = uVar4 + 1;
          do {
            if ((param_7[(long)iVar22 + -1] != 0.0) && (uVar13 = (ulong)*param_2, 0 < (int)*param_2)
               ) {
              dVar23 = param_7[(long)iVar22 + -1] * *param_4;
              if ((uVar13 < 4) ||
                 ((iVar6 = uVar4 + 1 + uVar4 * iVar8,
                  param_10 < (double *)(lVar14 + -8 + ((long)iVar6 + uVar13 + 1) * 8) &&
                  ((double *)(lVar14 + (long)iVar6 * 8) < param_10 + uVar13)))) {
                uVar18 = 1;
                uVar11 = 1;
              }
              else {
                uVar12 = uVar13 & 0xfffffffc;
                uVar18 = uVar12 | 1;
                uVar11 = (uint)uVar12 | 1;
                uVar19 = uVar12;
                pdVar9 = param_10 + 2;
                iVar6 = iVar1;
                do {
                  pdVar10 = (double *)(param_5 + (long)(int)~uVar4 * 8 + (long)iVar6 * 8);
                  dVar24 = *pdVar10;
                  dVar26 = pdVar10[3];
                  dVar25 = pdVar10[2];
                  uVar19 = uVar19 - 4;
                  iVar6 = iVar6 + 4;
                  pdVar9[-1] = pdVar9[-1] + dVar23 * pdVar10[1];
                  pdVar9[-2] = pdVar9[-2] + dVar23 * dVar24;
                  pdVar9[1] = pdVar9[1] + dVar23 * dVar26;
                  *pdVar9 = *pdVar9 + dVar23 * dVar25;
                  pdVar9 = pdVar9 + 4;
                } while (uVar19 != 0);
                if (uVar13 == uVar12) goto LAB_018d2388;
              }
              lVar15 = (uVar13 + 1) - uVar18;
              pdVar9 = param_10 + (uVar18 - 1);
              pdVar10 = (double *)(lVar14 + ((long)(int)uVar2 + (long)(int)uVar11) * 8);
              do {
                lVar15 = lVar15 + -1;
                *pdVar9 = *pdVar9 + dVar23 * *pdVar10;
                pdVar9 = pdVar9 + 1;
                pdVar10 = pdVar10 + 1;
              } while (lVar15 != 0);
            }
LAB_018d2388:
            bVar7 = uVar20 == uVar5;
            uVar20 = uVar20 + 1;
            iVar8 = iVar8 + 1;
            iVar1 = iVar1 + uVar4;
            iVar22 = *param_8 + iVar22;
            uVar2 = uVar2 + uVar4;
            if (bVar7) {
              return 0;
            }
          } while( true );
        }
        local_64 = 0xb;
      }
    }
  }
  FUN_018af90c("DGEMV ",&local_64);
  return 0;
}


// ==== 018d26a8  FUN_018d26a8  size=676

undefined8
FUN_018d26a8(uint *param_1,uint *param_2,double *param_3,ulong param_4,int *param_5,long param_6,
            int *param_7,long param_8,uint *param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  double *pdVar6;
  bool bVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  double *pdVar13;
  double *pdVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined4 local_54;
  
  uVar8 = *param_1;
  if ((int)uVar8 < 0) {
    local_54 = 1;
  }
  else {
    uVar4 = *param_2;
    if ((int)uVar4 < 0) {
      local_54 = 2;
    }
    else {
      iVar11 = *param_5;
      if (iVar11 == 0) {
        local_54 = 5;
      }
      else {
        iVar15 = *param_7;
        if (iVar15 == 0) {
          local_54 = 7;
        }
        else {
          uVar5 = *param_9;
          uVar3 = uVar8;
          if (uVar8 - 1 == 0 || (int)uVar8 < 1) {
            uVar3 = 1;
          }
          if ((int)uVar3 <= (int)uVar5) {
            if (uVar8 == 0) {
              return 0;
            }
            if (uVar4 == 0) {
              return 0;
            }
            if (*param_3 == 0.0) {
              return 0;
            }
            lVar12 = 1;
            uVar3 = ~uVar5;
            iVar10 = 1 - iVar15 * (uVar4 - 1);
            lVar9 = param_4 - 8;
            if (0 < iVar15) {
              iVar10 = 1;
            }
            if (iVar11 != 1) {
              iVar1 = 1 - iVar11 * (uVar8 - 1);
              if (0 < iVar11) {
                iVar1 = 1;
              }
              pdVar13 = (double *)(param_8 + ((long)(int)uVar5 + (long)(int)uVar3) * 8 + 8);
              do {
                dVar22 = *(double *)(param_6 + -8 + (long)iVar10 * 8);
                if ((dVar22 != 0.0) && (uVar17 = (ulong)*param_1, 0 < (int)*param_1)) {
                  dVar23 = *param_3;
                  pdVar14 = pdVar13;
                  iVar11 = iVar1;
                  do {
                    uVar17 = uVar17 - 1;
                    *pdVar14 = *pdVar14 + dVar22 * dVar23 * *(double *)(lVar9 + (long)iVar11 * 8);
                    iVar11 = *param_5 + iVar11;
                    pdVar14 = pdVar14 + 1;
                  } while (uVar17 != 0);
                  iVar15 = *param_7;
                }
                lVar12 = lVar12 + 1;
                iVar10 = iVar15 + iVar10;
                pdVar13 = pdVar13 + (int)uVar5;
              } while (lVar12 != (ulong)uVar4 + 1);
              return 0;
            }
            lVar12 = param_8 + (long)(int)uVar3 * 8;
            iVar11 = 0;
            uVar8 = 1;
            iVar1 = uVar5 + 1;
            uVar2 = uVar5;
            do {
              dVar22 = *(double *)(param_6 + -8 + (long)iVar10 * 8);
              if ((dVar22 != 0.0) && (uVar17 = (ulong)*param_1, 0 < (int)*param_1)) {
                lVar16 = uVar17 + 1;
                dVar22 = dVar22 * *param_3;
                if ((uVar17 < 4) ||
                   ((iVar15 = uVar5 + 1 + uVar5 * iVar11,
                    (ulong)(lVar12 + (long)iVar15 * 8) < (ulong)(lVar9 + lVar16 * 8) &&
                    (param_4 < (ulong)(lVar12 + -8 + (iVar15 + lVar16) * 8))))) {
                  uVar18 = 1;
                  uVar19 = 1;
LAB_018d2838:
                  lVar16 = lVar16 - uVar18;
                  pdVar13 = (double *)(lVar9 + uVar18 * 8);
                  pdVar14 = (double *)(lVar12 + ((long)(int)uVar2 + (long)(int)uVar19) * 8);
                  do {
                    lVar16 = lVar16 + -1;
                    *pdVar14 = *pdVar14 + dVar22 * *pdVar13;
                    pdVar13 = pdVar13 + 1;
                    pdVar14 = pdVar14 + 1;
                  } while (lVar16 != 0);
                }
                else {
                  uVar20 = uVar17 & 0xfffffffc;
                  uVar18 = uVar20 | 1;
                  uVar19 = (uint)uVar20 | 1;
                  uVar21 = uVar20;
                  pdVar13 = (double *)(param_4 + 0x10);
                  iVar15 = iVar1;
                  do {
                    pdVar6 = pdVar13 + -1;
                    dVar23 = pdVar13[-2];
                    dVar25 = pdVar13[1];
                    dVar24 = *pdVar13;
                    pdVar14 = (double *)(param_8 + (long)(int)uVar3 * 8 + (long)iVar15 * 8);
                    pdVar13 = pdVar13 + 4;
                    uVar21 = uVar21 - 4;
                    iVar15 = iVar15 + 4;
                    pdVar14[1] = pdVar14[1] + dVar22 * *pdVar6;
                    *pdVar14 = *pdVar14 + dVar22 * dVar23;
                    pdVar14[3] = pdVar14[3] + dVar22 * dVar25;
                    pdVar14[2] = pdVar14[2] + dVar22 * dVar24;
                  } while (uVar21 != 0);
                  if (uVar17 != uVar20) goto LAB_018d2838;
                }
                iVar15 = *param_7;
              }
              iVar10 = iVar15 + iVar10;
              bVar7 = uVar8 == uVar4;
              uVar8 = uVar8 + 1;
              iVar11 = iVar11 + 1;
              iVar1 = iVar1 + uVar5;
              uVar2 = uVar2 + uVar5;
              if (bVar7) {
                return 0;
              }
            } while( true );
          }
          local_54 = 9;
        }
      }
    }
  }
  FUN_018af90c("DGER  ",&local_54);
  return 0;
}


// ==== 018d294c  FUN_018d294c  size=196

undefined1  [16] FUN_018d294c(int *param_1,double *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  
  dVar4 = 0.0;
  if (0 < *param_1) {
    uVar1 = *param_3;
    if (0 < (int)uVar1) {
      iVar2 = *param_1 + -1;
      if (iVar2 == 0) {
        dVar5 = *param_2;
        dVar4 = -dVar5;
        if (0.0 <= dVar5) {
          dVar4 = dVar5;
        }
        auVar6._8_8_ = 0;
        auVar6._0_8_ = dVar4;
        return auVar6;
      }
      iVar2 = uVar1 * iVar2;
      if (iVar2 < 0) {
        dVar4 = 0.0;
        dVar5 = 1.0;
      }
      else {
        lVar3 = 0;
        dVar4 = 0.0;
        dVar5 = 1.0;
        do {
          dVar8 = param_2[lVar3];
          if (dVar8 != 0.0) {
            if (dVar8 < 0.0) {
              dVar8 = -dVar8;
            }
            if (dVar8 <= dVar4) {
              dVar5 = dVar5 + (dVar8 / dVar4) * (dVar8 / dVar4);
            }
            else {
              dVar5 = dVar5 * (dVar4 / dVar8) * (dVar4 / dVar8) + 1.0;
              dVar4 = dVar8;
            }
          }
          lVar3 = lVar3 + (ulong)uVar1;
        } while (lVar3 + 1 <= (long)(iVar2 + 1));
      }
      dVar4 = dVar4 * SQRT(dVar5);
    }
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = dVar4;
  return auVar7;
}


// ==== 018d2a10  FUN_018d2a10  size=516

undefined8
FUN_018d2a10(uint *param_1,double *param_2,int *param_3,double *param_4,int *param_5,double *param_6
            ,double *param_7)

{
  int iVar1;
  ulong uVar2;
  double *pdVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  double *pdVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  uVar9 = *param_1;
  uVar2 = (ulong)uVar9;
  if (0 < (int)uVar9) {
    iVar1 = *param_3;
    if (iVar1 == 1) {
      iVar8 = *param_5;
      if (iVar8 == 1) {
        if (uVar2 < 2) {
          uVar6 = 1;
        }
        else {
          pdVar3 = param_4 + uVar2;
          pdVar7 = param_2 + uVar2;
          uVar6 = 1;
          if ((((pdVar7 <= param_4 || pdVar3 <= param_2) &&
               ((double *)((long)param_6 + 1U) <= param_4 || pdVar3 <= param_6)) &&
              ((double *)((long)param_7 + 1U) <= param_4 || pdVar3 <= param_7)) &&
             (((double *)((long)param_6 + 1U) <= param_2 || pdVar7 <= param_6 &&
              ((double *)((long)param_7 + 1U) <= param_2 || pdVar7 <= param_7)))) {
            dVar13 = *param_6;
            dVar14 = *param_7;
            uVar6 = uVar2 | 1;
            uVar11 = uVar2 & 0xfffffffe;
            pdVar3 = param_4;
            pdVar7 = param_2;
            do {
              dVar17 = pdVar7[1];
              dVar15 = *pdVar7;
              dVar18 = pdVar3[1];
              dVar16 = *pdVar3;
              uVar11 = uVar11 - 2;
              pdVar3[1] = dVar13 * dVar18 - dVar17 * dVar14;
              *pdVar3 = dVar13 * dVar16 - dVar15 * dVar14;
              pdVar7[1] = dVar13 * dVar17 + dVar14 * dVar18;
              *pdVar7 = dVar13 * dVar15 + dVar14 * dVar16;
              pdVar3 = pdVar3 + 2;
              pdVar7 = pdVar7 + 2;
            } while (uVar11 != 0);
            if (uVar2 == (uVar2 & 0xfffffffe)) {
              return 0;
            }
          }
        }
        lVar4 = (uVar2 + 1) - uVar6;
        pdVar3 = param_4 + (uVar6 - 1);
        pdVar7 = param_2 + (uVar6 - 1);
        do {
          dVar13 = *param_6;
          dVar14 = *pdVar7;
          dVar15 = *param_7;
          dVar17 = *pdVar3;
          lVar4 = lVar4 + -1;
          *pdVar3 = dVar13 * dVar17 - dVar14 * dVar15;
          *pdVar7 = dVar13 * dVar14 + dVar15 * dVar17;
          pdVar3 = pdVar3 + 1;
          pdVar7 = pdVar7 + 1;
        } while (lVar4 != 0);
        return 0;
      }
      uVar6 = 1;
      iVar10 = 1 - uVar9;
    }
    else {
      iVar8 = *param_5;
      uVar5 = 1;
      iVar10 = 1 - uVar9;
      if (iVar1 < 0) {
        uVar5 = iVar1 * iVar10 + 1;
      }
      uVar6 = (ulong)uVar5;
    }
    uVar9 = 1;
    if (iVar8 < 0) {
      uVar9 = iVar8 * iVar10 + 1;
    }
    do {
      uVar11 = -(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
      uVar12 = -(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar9 << 3;
      dVar13 = *param_6;
      dVar14 = *param_7;
      dVar15 = *(double *)((long)param_2 + (uVar11 - 8));
      dVar17 = *(double *)((long)param_4 + (uVar12 - 8));
      uVar5 = (int)uVar2 - 1;
      uVar2 = (ulong)uVar5;
      *(double *)((long)param_4 + (uVar12 - 8)) = dVar13 * dVar17 - dVar15 * dVar14;
      *(double *)((long)param_2 + (uVar11 - 8)) = dVar13 * dVar15 + dVar14 * dVar17;
      uVar6 = (ulong)(uint)(*param_3 + (int)uVar6);
      uVar9 = *param_5 + uVar9;
    } while (uVar5 != 0);
  }
  return 0;
}


// ==== 018d2c14  FUN_018d2c14  size=440

undefined8 FUN_018d2c14(uint *param_1,double *param_2,ulong param_3,uint *param_4)

{
  double dVar1;
  uint uVar2;
  double *pdVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar2 = *param_1;
  if ((int)uVar2 < 1) {
    return 0;
  }
  uVar4 = *param_4;
  if ((int)uVar4 < 1) {
    return 0;
  }
  if (uVar4 != 1) {
    if ((int)(uVar4 * uVar2) < 1) {
      return 0;
    }
    lVar6 = 0;
    do {
      lVar8 = lVar6 * 8;
      lVar6 = lVar6 + (ulong)uVar4;
      *(double *)(param_3 + lVar8) = *param_2 * *(double *)(param_3 + lVar8);
    } while (lVar6 + 1 <= (long)(ulong)(uVar4 * uVar2));
    return 0;
  }
  if (uVar2 % 5 == 0) {
    uVar4 = uVar2;
    if ((int)uVar2 < 1) {
      return 0;
    }
    goto LAB_018d2d0c;
  }
  uVar5 = (ulong)(uVar2 % 5 + 1);
  uVar7 = uVar5 - 1;
  if ((uVar7 < 4) ||
     ((param_3 < (long)param_2 + 1U && (param_2 < (double *)(param_3 + uVar5 * 8 + -8))))) {
    uVar9 = 1;
LAB_018d2c88:
    lVar6 = uVar5 - uVar9;
    pdVar3 = (double *)(param_3 + uVar9 * 8 + -8);
    do {
      lVar6 = lVar6 + -1;
      *pdVar3 = *param_2 * *pdVar3;
      pdVar3 = pdVar3 + 1;
    } while (lVar6 != 0);
  }
  else {
    dVar1 = *param_2;
    uVar10 = uVar7 & 0xfffffffffffffffc;
    uVar9 = uVar10 | 1;
    pdVar3 = (double *)(param_3 + 0x10);
    uVar11 = uVar10;
    do {
      uVar11 = uVar11 - 4;
      pdVar3[-1] = dVar1 * pdVar3[-1];
      pdVar3[-2] = dVar1 * pdVar3[-2];
      pdVar3[1] = dVar1 * pdVar3[1];
      *pdVar3 = dVar1 * *pdVar3;
      pdVar3 = pdVar3 + 4;
    } while (uVar11 != 0);
    if (uVar7 != uVar10) goto LAB_018d2c88;
  }
  uVar4 = *param_1;
  if ((int)uVar4 < 5) {
    return 0;
  }
  if ((int)uVar4 <= (int)(uVar2 % 5)) {
    return 0;
  }
LAB_018d2d0c:
  uVar2 = uVar2 % 5 + 1;
  pdVar3 = (double *)(param_3 + (ulong)uVar2 * 8 + 8);
  do {
    uVar2 = uVar2 + 5;
    pdVar3[-2] = *param_2 * pdVar3[-2];
    pdVar3[-1] = *param_2 * pdVar3[-1];
    *pdVar3 = *param_2 * *pdVar3;
    pdVar3[1] = *param_2 * pdVar3[1];
    pdVar3[2] = *param_2 * pdVar3[2];
    pdVar3 = pdVar3 + 5;
  } while ((int)uVar2 <= (int)uVar4);
  return 0;
}


// ==== 018d2dcc  FUN_018d2dcc  size=484

undefined8 FUN_018d2dcc(uint *param_1,ulong param_2,int *param_3,ulong param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar2 = *param_1;
  if ((int)uVar2 < 1) {
    return 0;
  }
  iVar1 = *param_3;
  if (iVar1 != 1) {
    iVar9 = *param_5;
    uVar4 = 1;
    iVar11 = 1 - uVar2;
    if (iVar1 < 0) {
      uVar4 = iVar1 * iVar11 + 1;
    }
    uVar5 = (ulong)uVar4;
LAB_018d2f20:
    uVar4 = 1;
    if (iVar9 < 0) {
      uVar4 = iVar9 * iVar11 + 1;
    }
    do {
      uVar10 = -(uVar5 >> 0x1f) & 0xfffffff800000000 | uVar5 << 3;
      uVar7 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
      uVar16 = *(undefined8 *)((param_2 - 8) + uVar10);
      uVar2 = uVar2 - 1;
      *(undefined8 *)((param_2 - 8) + uVar10) = *(undefined8 *)((param_4 - 8) + uVar7);
      *(undefined8 *)((param_4 - 8) + uVar7) = uVar16;
      uVar5 = (ulong)(uint)(*param_3 + (int)uVar5);
      uVar4 = *param_5 + uVar4;
    } while (uVar2 != 0);
    return 0;
  }
  iVar9 = *param_5;
  if (iVar9 != 1) {
    uVar5 = 1;
    iVar11 = 1 - uVar2;
    goto LAB_018d2f20;
  }
  uVar4 = uVar2;
  if (uVar2 % 3 == 0) goto LAB_018d2e84;
  uVar5 = (ulong)(uVar2 % 3 + 1);
  uVar10 = uVar5 - 1;
  if ((uVar10 < 4) ||
     ((lVar6 = uVar5 * 8 + -8, param_2 < param_4 + lVar6 && (param_4 < param_2 + lVar6)))) {
    uVar7 = 1;
LAB_018d2e4c:
    lVar12 = uVar7 * 8 + -8;
    lVar6 = uVar5 - uVar7;
    puVar3 = (undefined8 *)(param_4 + lVar12);
    puVar8 = (undefined8 *)(param_2 + lVar12);
    do {
      uVar16 = *puVar8;
      lVar6 = lVar6 + -1;
      *puVar8 = *puVar3;
      *puVar3 = uVar16;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar6 != 0);
  }
  else {
    uVar13 = uVar10 & 0xfffffffffffffffc;
    puVar3 = (undefined8 *)(param_2 + 0x10);
    uVar7 = uVar13 | 1;
    puVar8 = (undefined8 *)(param_4 + 0x10);
    uVar14 = uVar13;
    do {
      uVar15 = puVar3[-1];
      uVar16 = puVar3[-2];
      uVar21 = puVar3[1];
      uVar20 = *puVar3;
      uVar17 = puVar8[-2];
      uVar19 = puVar8[1];
      uVar18 = *puVar8;
      uVar14 = uVar14 - 4;
      puVar3[-1] = puVar8[-1];
      puVar3[-2] = uVar17;
      puVar3[1] = uVar19;
      *puVar3 = uVar18;
      puVar8[-1] = uVar15;
      puVar8[-2] = uVar16;
      puVar8[1] = uVar21;
      *puVar8 = uVar20;
      puVar3 = puVar3 + 4;
      puVar8 = puVar8 + 4;
    } while (uVar14 != 0);
    if (uVar10 != uVar13) goto LAB_018d2e4c;
  }
  uVar4 = *param_1;
  if ((int)uVar4 < 3) {
    return 0;
  }
LAB_018d2e84:
  if ((int)uVar4 <= (int)(uVar2 % 3)) {
    return 0;
  }
  uVar5 = (ulong)(uVar2 % 3 + 1);
  puVar3 = (undefined8 *)(param_2 + uVar5 * 8);
  puVar8 = (undefined8 *)(param_4 + uVar5 * 8);
  do {
    uVar16 = puVar3[-1];
    uVar2 = (int)uVar5 + 3;
    uVar5 = (ulong)uVar2;
    puVar3[-1] = puVar8[-1];
    puVar8[-1] = uVar16;
    uVar16 = *puVar3;
    *puVar3 = *puVar8;
    *puVar8 = uVar16;
    uVar16 = puVar3[1];
    puVar3[1] = puVar8[1];
    puVar8[1] = uVar16;
    puVar3 = puVar3 + 3;
    puVar8 = puVar8 + 3;
  } while ((int)uVar2 <= (int)uVar4);
  return 0;
}


// ==== 018d2fb0  FUN_018d2fb0  size=3236

undefined8
FUN_018d2fb0(undefined8 param_1,undefined8 param_2,uint *param_3,uint *param_4,double *param_5,
            long param_6,uint *param_7,double *param_8,long param_9,uint *param_10)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  long lVar10;
  ulong uVar11;
  double *pdVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  double *pdVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  double *pdVar20;
  ulong uVar21;
  long lVar22;
  double *pdVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  uint uVar30;
  long lVar31;
  size_t __n;
  int iVar32;
  void *__s;
  ulong uVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double *local_b8;
  double *local_a0;
  long local_98;
  undefined4 local_64;
  
  uVar3 = *param_7;
  lVar37 = (long)(int)uVar3;
  uVar4 = *param_10;
  lVar22 = (long)(int)uVar4;
  iVar5 = FUN_018d8930(param_2,&DAT_003b1664);
  puVar1 = param_4;
  if (iVar5 != 0) {
    puVar1 = param_3;
  }
  uVar30 = *puVar1;
  iVar5 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if ((iVar5 == 0) && (iVar6 = FUN_018d8930(param_1,"L"), iVar6 == 0)) {
    local_64 = 1;
  }
  else {
    iVar6 = FUN_018d8930(param_2,&DAT_003b1664);
    if ((iVar6 == 0) &&
       ((iVar6 = FUN_018d8930(param_2,"T"), iVar6 == 0 &&
        (iVar6 = FUN_018d8930(param_2,"C"), iVar6 == 0)))) {
      local_64 = 2;
    }
    else {
      uVar2 = *param_3;
      uVar33 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        local_64 = 3;
      }
      else if ((int)*param_4 < 0) {
        local_64 = 4;
      }
      else {
        if ((int)uVar30 < 2) {
          uVar30 = 1;
        }
        if ((int)*param_7 < (int)uVar30) {
          local_64 = 7;
        }
        else {
          uVar30 = uVar2;
          if ((int)uVar2 < 2) {
            uVar30 = 1;
          }
          if ((int)uVar30 <= (int)*param_10) {
            if (uVar2 == 0) {
              return 0;
            }
            lVar36 = (long)(int)~uVar4;
            lVar26 = param_9 + (long)(int)~uVar4 * 8;
            if (*param_5 != 0.0) {
              if ((*param_4 == 0) && (*param_8 == 1.0)) {
                return 0;
              }
              uVar3 = ~uVar3;
              lVar34 = (long)(int)uVar3;
              iVar6 = FUN_018d8930(param_2,&DAT_003b1664);
              uVar30 = *param_3;
              uVar33 = (ulong)uVar30;
              if (iVar6 == 0) {
                if (iVar5 == 0) {
                  if ((int)uVar30 < 1) {
                    return 0;
                  }
                  pdVar20 = (double *)(param_6 + (lVar37 + lVar34) * 8 + 8);
                  uVar8 = 1;
                  if (0 < (int)uVar30) goto LAB_018d3abc;
                  while (uVar8 = uVar8 + 1, uVar8 != uVar33 + 1) {
                    uVar30 = *param_3;
                    pdVar20 = pdVar20 + lVar37;
                    if ((long)uVar8 <= (long)(int)uVar30) {
LAB_018d3abc:
                      pdVar16 = pdVar20;
                      uVar28 = uVar8;
                      do {
                        uVar21 = (ulong)*param_4;
                        dVar38 = 0.0;
                        pdVar23 = pdVar20;
                        pdVar7 = pdVar16;
                        if (0 < (int)*param_4) {
                          do {
                            uVar21 = uVar21 - 1;
                            dVar38 = dVar38 + *pdVar7 * *pdVar23;
                            pdVar23 = pdVar23 + 1;
                            pdVar7 = pdVar7 + 1;
                          } while (uVar21 != 0);
                        }
                        lVar36 = uVar28 + uVar8 * lVar22;
                        dVar38 = dVar38 * *param_5;
                        if (*param_8 != 0.0) {
                          dVar38 = dVar38 + *param_8 * *(double *)(lVar26 + lVar36 * 8);
                        }
                        uVar28 = uVar28 + 1;
                        pdVar16 = pdVar16 + lVar37;
                        *(double *)(lVar26 + lVar36 * 8) = dVar38;
                      } while (uVar28 != uVar30 + 1);
                    }
                  }
                  return 0;
                }
                if ((int)uVar30 < 1) {
                  return 0;
                }
                pdVar20 = (double *)(param_6 + (lVar37 + lVar34) * 8 + 8);
                lVar34 = 2;
                lVar36 = 1;
                pdVar16 = pdVar20;
                do {
                  lVar15 = 1;
                  pdVar23 = pdVar20;
                  do {
                    uVar8 = (ulong)*param_4;
                    dVar38 = 0.0;
                    pdVar7 = pdVar23;
                    pdVar9 = pdVar16;
                    if (0 < (int)*param_4) {
                      do {
                        uVar8 = uVar8 - 1;
                        dVar38 = dVar38 + *pdVar7 * *pdVar9;
                        pdVar7 = pdVar7 + 1;
                        pdVar9 = pdVar9 + 1;
                      } while (uVar8 != 0);
                    }
                    lVar29 = lVar15 + lVar36 * lVar22;
                    dVar38 = dVar38 * *param_5;
                    if (*param_8 != 0.0) {
                      dVar38 = dVar38 + *param_8 * *(double *)(lVar26 + lVar29 * 8);
                    }
                    lVar15 = lVar15 + 1;
                    pdVar23 = pdVar23 + lVar37;
                    *(double *)(lVar26 + lVar29 * 8) = dVar38;
                  } while (lVar15 != lVar34);
                  lVar36 = lVar36 + 1;
                  lVar34 = lVar34 + 1;
                  pdVar16 = pdVar16 + lVar37;
                } while (lVar36 != uVar33 + 1);
                return 0;
              }
              lVar15 = param_6 + (long)(int)uVar3 * 8;
              if (iVar5 == 0) {
                if ((int)uVar30 < 1) {
                  return 0;
                }
                lVar29 = lVar37 + lVar34;
                lVar19 = param_9 + lVar36 * 8;
                param_9 = param_9 + (lVar22 + lVar36) * 8;
                uVar8 = 0;
                lVar36 = 1;
                pdVar20 = (double *)(param_9 + 0x20);
                local_b8 = (double *)(param_6 + lVar29 * 8 + 0x18);
                lVar24 = -2;
                local_98 = -1;
                lVar18 = lVar22;
                local_a0 = (double *)(param_9 + 0x18);
                do {
                  dVar38 = *param_8;
                  lVar35 = (lVar22 * 8 + 8) * uVar8;
                  uVar28 = param_9 + 0x10 + lVar35;
                  if (dVar38 == 0.0) {
                    if (lVar36 <= (int)*param_3) {
                      memset((void *)(lVar26 + (long)(int)(uVar4 + 1 + (uVar4 + 1) * (uint)uVar8) *
                                               8),0,(ulong)(*param_3 + ~(uint)uVar8) * 8 + 8);
                    }
                  }
                  else if ((dVar38 != 1.0) && (lVar36 <= (int)*param_3)) {
                    lVar13 = (lVar36 + lVar36 * lVar22) * 8;
                    uVar11 = (ulong)(*param_3 + 1);
                    uVar21 = lVar36 + 1;
                    *(double *)(lVar26 + lVar13) = dVar38 * *(double *)(lVar26 + lVar13);
                    if (uVar21 != uVar11) {
                      uVar17 = (-2 - uVar8) + uVar11;
                      if ((3 < uVar17) &&
                         (((long)param_8 + 1U <= uVar28 ||
                          ((double *)(param_9 + 0x18 + ((-3 - uVar8) + uVar11) * 8 + lVar35) <=
                           param_8)))) {
                        dVar38 = *param_8;
                        uVar21 = uVar21 + (uVar17 & 0xfffffffffffffffc);
                        uVar27 = lVar24 + uVar11 & 0xfffffffffffffffc;
                        pdVar16 = pdVar20;
                        do {
                          uVar27 = uVar27 - 4;
                          pdVar16[-1] = dVar38 * pdVar16[-1];
                          pdVar16[-2] = dVar38 * pdVar16[-2];
                          pdVar16[1] = dVar38 * pdVar16[1];
                          *pdVar16 = dVar38 * *pdVar16;
                          pdVar16 = pdVar16 + 4;
                        } while (uVar27 != 0);
                        if (uVar17 == (uVar17 & 0xfffffffffffffffc)) goto LAB_018d3834;
                      }
                      lVar13 = uVar11 - uVar21;
                      pdVar16 = (double *)(lVar19 + (uVar21 + lVar18) * 8);
                      do {
                        lVar13 = lVar13 + -1;
                        *pdVar16 = *param_8 * *pdVar16;
                        pdVar16 = pdVar16 + 1;
                      } while (lVar13 != 0);
                    }
                  }
LAB_018d3834:
                  uVar3 = *param_4;
                  if (0 < (int)uVar3) {
                    lVar25 = 0;
                    lVar13 = 1;
                    lVar31 = lVar37;
                    pdVar16 = local_b8;
                    do {
                      dVar38 = *(double *)(lVar15 + (lVar36 + lVar13 * lVar37) * 8);
                      if ((dVar38 != 0.0) && (lVar36 <= (int)*param_3)) {
                        uVar11 = (ulong)(*param_3 + 1);
                        uVar21 = ~uVar8 + uVar11;
                        dVar38 = dVar38 * *param_5;
                        lVar10 = lVar36;
                        if (3 < uVar21) {
                          lVar14 = ((-2 - uVar8) + uVar11) * 8;
                          if ((param_6 + (lVar29 + 2 + uVar8 + lVar25 * lVar37) * 8 + lVar14 <=
                               (ulong)(param_9 + 8 + lVar35)) ||
                             (uVar28 + lVar14 <=
                              param_6 + (lVar29 + 1 + uVar8 + lVar25 * lVar37) * 8)) {
                            lVar10 = lVar36 + (uVar21 & 0xfffffffffffffffc);
                            uVar17 = local_98 + uVar11 & 0xfffffffffffffffc;
                            pdVar7 = local_a0;
                            pdVar23 = pdVar16;
                            do {
                              pdVar9 = pdVar23 + -1;
                              dVar39 = pdVar23[-2];
                              dVar41 = pdVar23[1];
                              dVar40 = *pdVar23;
                              uVar17 = uVar17 - 4;
                              pdVar23 = pdVar23 + 4;
                              pdVar7[-1] = pdVar7[-1] + dVar38 * *pdVar9;
                              pdVar7[-2] = pdVar7[-2] + dVar38 * dVar39;
                              pdVar7[1] = pdVar7[1] + dVar38 * dVar41;
                              *pdVar7 = *pdVar7 + dVar38 * dVar40;
                              pdVar7 = pdVar7 + 4;
                            } while (uVar17 != 0);
                            if (uVar21 == (uVar21 & 0xfffffffffffffffc)) goto LAB_018d3870;
                          }
                        }
                        lVar14 = uVar11 - lVar10;
                        pdVar23 = (double *)(lVar19 + (lVar18 + lVar10) * 8);
                        pdVar7 = (double *)(param_6 + lVar34 * 8 + (lVar10 + lVar31) * 8);
                        do {
                          lVar14 = lVar14 + -1;
                          *pdVar23 = *pdVar23 + dVar38 * *pdVar7;
                          pdVar23 = pdVar23 + 1;
                          pdVar7 = pdVar7 + 1;
                        } while (lVar14 != 0);
                      }
LAB_018d3870:
                      lVar13 = lVar13 + 1;
                      lVar25 = lVar25 + 1;
                      pdVar16 = pdVar16 + lVar37;
                      lVar31 = lVar31 + lVar37;
                    } while (lVar13 != (ulong)uVar3 + 1);
                  }
                  uVar8 = uVar8 + 1;
                  local_98 = local_98 + -1;
                  lVar36 = lVar36 + 1;
                  pdVar20 = pdVar20 + lVar22 + 1;
                  lVar24 = lVar24 + -1;
                  local_b8 = local_b8 + 1;
                  lVar18 = lVar18 + lVar22;
                  local_a0 = local_a0 + lVar22 + 1;
                  if (uVar8 == uVar33) {
                    return 0;
                  }
                } while( true );
              }
              if ((int)uVar30 < 1) {
                return 0;
              }
              lVar36 = lVar22 + lVar36;
              lVar34 = lVar37 + lVar34;
              uVar8 = 0;
              lVar29 = param_9 + lVar36 * 8;
              lVar19 = param_6 + lVar34 * 8;
              uVar21 = 2;
              uVar28 = 1;
              pdVar20 = (double *)(lVar29 + 0x20);
              pdVar16 = (double *)(lVar29 + 0x18);
              do {
                dVar38 = *param_8;
                pdVar23 = (double *)(param_9 + (lVar36 + 2) * 8 + (lVar22 * 8 + 8) * uVar8);
                if (dVar38 == 0.0) {
                  memset((void *)(lVar26 + (long)(int)(uVar4 + 1 + uVar4 * (int)uVar8) * 8),0,
                         uVar8 * 8 + 8);
                }
                else if ((dVar38 != 1.0) &&
                        (lVar18 = lVar26 + uVar28 * lVar22 * 8,
                        *(double *)(lVar18 + 8) = dVar38 * *(double *)(lVar18 + 8), uVar21 != 2)) {
                  if (uVar8 < 4) {
                    uVar11 = 2;
                  }
                  else if ((param_9 + (lVar36 + 2 + uVar8 * lVar22) * 8 < (long)param_8 + 1U) &&
                          (param_8 < pdVar23)) {
                    uVar11 = 2;
                  }
                  else {
                    dVar38 = *param_8;
                    uVar17 = uVar8 & 0xfffffffffffffffc;
                    uVar11 = uVar8 & 0x7ffffffffffffffc | 2;
                    pdVar7 = pdVar20;
                    do {
                      uVar17 = uVar17 - 4;
                      pdVar7[-1] = dVar38 * pdVar7[-1];
                      pdVar7[-2] = dVar38 * pdVar7[-2];
                      pdVar7[1] = dVar38 * pdVar7[1];
                      *pdVar7 = dVar38 * *pdVar7;
                      pdVar7 = pdVar7 + 4;
                    } while (uVar17 != 0);
                    if (uVar8 == (uVar8 & 0x7ffffffffffffffc)) goto LAB_018d32f8;
                  }
                  do {
                    lVar18 = uVar11 * 8;
                    uVar11 = uVar11 + 1;
                    *(double *)(lVar29 + lVar18) = *param_8 * *(double *)(lVar29 + lVar18);
                  } while (uVar21 != uVar11);
                }
LAB_018d32f8:
                uVar3 = *param_4;
                if (0 < (int)uVar3) {
                  uVar11 = uVar8 + 1 & 0xfffffffffffffffc;
                  lVar24 = 0;
                  lVar18 = 1;
                  lVar35 = lVar19;
                  pdVar7 = (double *)(lVar19 + 0x18);
                  do {
                    dVar38 = *(double *)(lVar15 + (uVar28 + lVar18 * lVar37) * 8);
                    if (dVar38 != 0.0) {
                      dVar38 = dVar38 * *param_5;
                      if (uVar8 < 3) {
                        uVar17 = 1;
                      }
                      else {
                        pdVar9 = pdVar16;
                        pdVar12 = pdVar7;
                        uVar17 = uVar28 & 0xfffffffffffffffc;
                        if ((param_9 + (lVar36 + 1 + uVar8 * lVar22) * 8 <
                             param_6 + (lVar34 + 2 + uVar8 + lVar24 * lVar37) * 8) &&
                           ((double *)(param_6 + (lVar34 + 1 + lVar24 * lVar37) * 8) < pdVar23)) {
                          uVar17 = 1;
                        }
                        else {
                          do {
                            dVar39 = pdVar12[-2];
                            dVar41 = pdVar12[1];
                            dVar40 = *pdVar12;
                            uVar17 = uVar17 - 4;
                            pdVar9[-1] = pdVar9[-1] + dVar38 * pdVar12[-1];
                            pdVar9[-2] = pdVar9[-2] + dVar38 * dVar39;
                            pdVar9[1] = pdVar9[1] + dVar38 * dVar41;
                            *pdVar9 = *pdVar9 + dVar38 * dVar40;
                            pdVar9 = pdVar9 + 4;
                            pdVar12 = pdVar12 + 4;
                          } while (uVar17 != 0);
                          uVar17 = uVar11 | 1;
                          if (uVar8 + 1 == uVar11) goto LAB_018d3340;
                        }
                      }
                      do {
                        lVar13 = uVar17 * 8;
                        uVar17 = uVar17 + 1;
                        *(double *)(lVar29 + lVar13) =
                             *(double *)(lVar29 + lVar13) + dVar38 * *(double *)(lVar35 + lVar13);
                      } while (uVar21 != uVar17);
                    }
LAB_018d3340:
                    lVar18 = lVar18 + 1;
                    lVar24 = lVar24 + 1;
                    pdVar7 = pdVar7 + lVar37;
                    lVar35 = lVar35 + lVar37 * 8;
                  } while (lVar18 != (ulong)uVar3 + 1);
                }
                uVar8 = uVar8 + 1;
                uVar28 = uVar28 + 1;
                uVar21 = uVar21 + 1;
                pdVar20 = pdVar20 + lVar22;
                lVar29 = lVar29 + lVar22 * 8;
                pdVar16 = pdVar16 + lVar22;
                if (uVar8 == uVar33) {
                  return 0;
                }
              } while( true );
            }
            dVar38 = *param_8;
            if (dVar38 == 1.0) {
              return 0;
            }
            if (iVar5 == 0) {
              if (dVar38 == 0.0) {
                iVar5 = uVar4 + 1;
                iVar32 = -1;
                uVar8 = 1;
                uVar28 = uVar33;
                iVar6 = iVar5;
                if ((int)uVar2 < 1) goto LAB_018d35f4;
                do {
                  memset((void *)(lVar26 + (long)iVar6 * 8),0,
                         (ulong)(uint)((int)uVar28 + iVar32) * 8 + 8);
LAB_018d35f4:
                  do {
                    if (uVar33 == uVar8) {
                      return 0;
                    }
                    uVar28 = (ulong)*param_3;
                    iVar32 = iVar32 + -1;
                    iVar6 = iVar6 + iVar5;
                    uVar8 = uVar8 + 1;
                  } while ((int)*param_3 < (int)uVar8);
                } while( true );
              }
              uVar8 = 0;
              lVar34 = param_9 + (lVar22 + lVar36) * 8;
              lVar37 = uVar33 + 1;
              lVar29 = -1;
              lVar26 = 1;
              pdVar20 = (double *)(lVar34 + 0x18);
              lVar15 = lVar22;
              if ((int)uVar2 < 1) goto LAB_018d3c28;
              do {
                uVar28 = (ulong)((int)uVar33 + 1);
                uVar33 = ~uVar8 + uVar28;
                lVar19 = lVar26;
                if ((uVar33 < 4) ||
                   ((lVar18 = (lVar22 * 8 + 8) * uVar8,
                    (ulong)(lVar34 + 8 + lVar18) < (long)param_8 + 1U &&
                    (param_8 < (double *)
                               (lVar34 + 0x10 + lVar18 + ((0x1ffffffffffffffe - uVar8) + uVar28) * 8
                               ))))) {
LAB_018d3c04:
                  lVar18 = uVar28 - lVar19;
                  pdVar16 = (double *)(param_9 + lVar36 * 8 + (lVar19 + lVar15) * 8);
                  do {
                    lVar18 = lVar18 + -1;
                    *pdVar16 = *param_8 * *pdVar16;
                    pdVar16 = pdVar16 + 1;
                  } while (lVar18 != 0);
                }
                else {
                  dVar38 = *param_8;
                  lVar19 = lVar26 + (uVar33 & 0xfffffffffffffffc);
                  uVar21 = lVar29 + uVar28 & 0xfffffffffffffffc;
                  pdVar16 = pdVar20;
                  do {
                    uVar21 = uVar21 - 4;
                    pdVar16[-1] = dVar38 * pdVar16[-1];
                    pdVar16[-2] = dVar38 * pdVar16[-2];
                    pdVar16[1] = dVar38 * pdVar16[1];
                    *pdVar16 = dVar38 * *pdVar16;
                    pdVar16 = pdVar16 + 4;
                  } while (uVar21 != 0);
                  if (uVar33 != (uVar33 & 0xfffffffffffffffc)) goto LAB_018d3c04;
                }
LAB_018d3c28:
                do {
                  lVar26 = lVar26 + 1;
                  if (lVar26 == lVar37) {
                    return 0;
                  }
                  uVar33 = (ulong)*param_3;
                  uVar8 = uVar8 + 1;
                  pdVar20 = pdVar20 + lVar22 + 1;
                  lVar29 = lVar29 + -1;
                  lVar15 = lVar15 + lVar22;
                } while ((int)*param_3 < lVar26);
              } while( true );
            }
            if (dVar38 == 0.0) {
              __n = 0;
              __s = (void *)(param_9 + (lVar22 + lVar36) * 8 + 8);
              do {
                __n = __n + 8;
                memset(__s,0,__n);
                __s = (void *)((long)__s + lVar22 * 8);
              } while (uVar33 * 8 - __n != 0);
              return 0;
            }
            lVar34 = param_9 + (lVar22 + lVar36) * 8;
            lVar26 = 0;
            uVar28 = 2;
            lVar37 = lVar34 + 0x10;
            pdVar20 = (double *)(lVar34 + 0x18);
            uVar8 = 1;
            do {
              uVar21 = lVar26 + 1;
              if (uVar21 < 4) {
                uVar11 = 1;
LAB_018d3a54:
                do {
                  lVar15 = uVar11 * 8;
                  uVar11 = uVar11 + 1;
                  *(double *)(lVar34 + lVar15) = *param_8 * *(double *)(lVar34 + lVar15);
                } while (uVar28 != uVar11);
              }
              else {
                if (((ulong)(param_9 + (lVar22 + lVar36 + 1 + lVar26 * lVar22) * 8) <
                     (long)param_8 + 1U) &&
                   (param_8 < (double *)(lVar37 + (lVar22 * 8 + 8) * lVar26))) {
                  uVar11 = 1;
                  goto LAB_018d3a54;
                }
                dVar38 = *param_8;
                uVar17 = uVar8 & 0xfffffffffffffffc;
                uVar11 = uVar21 & 0xfffffffffffffffc | 1;
                pdVar16 = pdVar20;
                do {
                  uVar17 = uVar17 - 4;
                  pdVar16[-1] = dVar38 * pdVar16[-1];
                  pdVar16[-2] = dVar38 * pdVar16[-2];
                  pdVar16[1] = dVar38 * pdVar16[1];
                  *pdVar16 = dVar38 * *pdVar16;
                  pdVar16 = pdVar16 + 4;
                } while (uVar17 != 0);
                if (uVar21 != (uVar21 & 0xfffffffffffffffc)) goto LAB_018d3a54;
              }
              uVar8 = uVar8 + 1;
              uVar28 = uVar28 + 1;
              lVar26 = lVar26 + 1;
              pdVar20 = pdVar20 + lVar22;
              lVar34 = lVar34 + lVar22 * 8;
              if (uVar8 == uVar33 + 1) {
                return 0;
              }
            } while( true );
          }
          local_64 = 10;
        }
      }
    }
  }
  FUN_018af90c("DSYRK ",&local_64);
  return 0;
}


// ==== 018d3c54  FUN_018d3c54  size=7048

undefined8
FUN_018d3c54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            uint *param_5,uint *param_6,double *param_7,long param_8,uint *param_9,long param_10,
            uint *param_11)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  double *pdVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  double *pdVar16;
  double *pdVar17;
  double *pdVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  double *pdVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  double *pdVar43;
  ulong uVar44;
  long lVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  long lVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  undefined4 local_64;
  
  uVar9 = *param_9;
  lVar28 = (long)(int)uVar9;
  uVar10 = *param_11;
  lVar29 = (long)(int)uVar10;
  iVar12 = FUN_018d8930(param_1,"L");
  puVar5 = param_6;
  if (iVar12 != 0) {
    puVar5 = param_5;
  }
  uVar6 = *puVar5;
  iVar13 = FUN_018d8930(param_4,&DAT_003b1664);
  iVar14 = FUN_018d8930(param_2,&DAT_003b0ae4);
  local_64 = 0;
  if ((iVar12 == 0) && (iVar15 = FUN_018d8930(param_1,&DAT_003b133c), iVar15 == 0)) {
    local_64 = 1;
  }
  else if ((iVar14 == 0) && (iVar15 = FUN_018d8930(param_2,"L"), iVar15 == 0)) {
    local_64 = 2;
  }
  else {
    iVar15 = FUN_018d8930(param_3,&DAT_003b1664);
    if (((iVar15 == 0) && (iVar15 = FUN_018d8930(param_3,"T"), iVar15 == 0)) &&
       (iVar15 = FUN_018d8930(param_3,"C"), iVar15 == 0)) {
      local_64 = 3;
    }
    else {
      iVar15 = FUN_018d8930(param_4,&DAT_003b0ae4);
      if ((iVar15 == 0) && (iVar15 = FUN_018d8930(param_4,&DAT_003b1664), iVar15 == 0)) {
        local_64 = 4;
      }
      else {
        uVar7 = *param_5;
        if ((int)uVar7 < 0) {
          local_64 = 5;
        }
        else {
          uVar8 = *param_6;
          uVar34 = (ulong)uVar8;
          if ((int)uVar8 < 0) {
            local_64 = 6;
          }
          else {
            if ((int)uVar6 < 2) {
              uVar6 = 1;
            }
            if ((int)*param_9 < (int)uVar6) {
              local_64 = 9;
            }
            else {
              uVar6 = uVar7;
              if ((int)uVar7 < 2) {
                uVar6 = 1;
              }
              if ((int)uVar6 <= (int)*param_11) {
                if (uVar7 == 0) {
                  return 0;
                }
                if (uVar8 == 0) {
                  return 0;
                }
                lVar37 = param_10 + (long)(int)~uVar10 * 8;
                if (*param_7 == 0.0) {
                  iVar12 = uVar10 + 1;
                  while( true ) {
                    uVar34 = uVar34 - 1;
                    if (0 < (int)uVar7) {
                      memset((void *)(lVar37 + (long)iVar12 * 8),0,(ulong)uVar7 << 3);
                    }
                    if (uVar34 == 0) break;
                    uVar7 = *param_5;
                    iVar12 = iVar12 + uVar10;
                  }
                  return 0;
                }
                lVar2 = param_8 + (long)(int)~uVar9 * 8;
                lVar30 = (long)(int)~uVar10;
                iVar15 = FUN_018d8930(param_3,&DAT_003b1664);
                uVar10 = *param_6;
                uVar34 = (ulong)uVar10;
                if (iVar12 == 0) {
                  if (iVar15 == 0) {
                    if (iVar14 == 0) {
                      if ((int)uVar10 < 1) {
                        return 0;
                      }
                      lVar35 = lVar29 * uVar34;
                      lVar20 = (uVar34 + 1) * lVar29;
                      lVar40 = lVar35 + lVar30;
                      lVar41 = param_10 + lVar30 * 8;
                      lVar30 = lVar20 + lVar30;
                      lVar37 = 0;
                      pdVar22 = (double *)(param_10 + lVar40 * 8 + 0x18);
                      pdVar16 = (double *)(param_10 + lVar30 * 8 + 0x18);
                      lVar23 = (long)(int)uVar10;
                      if (lVar23 <= (long)uVar34) goto LAB_018d50ec;
                      do {
                        lVar36 = lVar37 * lVar29;
                        lVar24 = 0;
                        pdVar17 = pdVar16;
                        lVar38 = lVar20;
                        uVar25 = uVar34;
                        do {
                          uVar25 = uVar25 + 1;
                          dVar50 = *(double *)(lVar2 + (uVar25 + uVar34 * lVar28) * 8);
                          if ((dVar50 != 0.0) && (uVar44 = (ulong)*param_5, 0 < (int)*param_5)) {
                            dVar50 = dVar50 * *param_7;
                            if (uVar44 < 4) {
LAB_018d5064:
                              uVar46 = 1;
                            }
                            else {
                              lVar42 = (uVar44 + 1) * 8;
                              if (((ulong)(param_10 +
                                          (((lVar30 + 1) - lVar36) + lVar24 * lVar29) * 8) <
                                   (ulong)(param_10 + (lVar40 - lVar36) * 8 + lVar42)) &&
                                 ((ulong)(param_10 + ((lVar40 + 1) - lVar36) * 8) <
                                  (ulong)(param_10 + ((lVar30 - lVar36) + lVar24 * lVar29) * 8 +
                                         lVar42))) goto LAB_018d5064;
                              uVar47 = uVar44 & 0xfffffffc;
                              uVar46 = uVar47 | 1;
                              pdVar18 = pdVar22;
                              uVar27 = uVar47;
                              pdVar43 = pdVar17;
                              do {
                                pdVar11 = pdVar18 + -1;
                                dVar51 = pdVar18[-2];
                                dVar53 = pdVar18[1];
                                dVar52 = *pdVar18;
                                uVar27 = uVar27 - 4;
                                pdVar18 = pdVar18 + 4;
                                pdVar43[-1] = pdVar43[-1] + dVar50 * *pdVar11;
                                pdVar43[-2] = pdVar43[-2] + dVar50 * dVar51;
                                pdVar43[1] = pdVar43[1] + dVar50 * dVar53;
                                *pdVar43 = *pdVar43 + dVar50 * dVar52;
                                pdVar43 = pdVar43 + 4;
                              } while (uVar27 != 0);
                              if (uVar44 == uVar47) goto LAB_018d4fe0;
                            }
                            lVar42 = (uVar44 + 1) - uVar46;
                            pdVar18 = (double *)(lVar41 + (lVar35 + uVar46) * 8);
                            pdVar43 = (double *)(lVar41 + (uVar46 + lVar38) * 8);
                            do {
                              lVar42 = lVar42 + -1;
                              *pdVar43 = *pdVar43 + dVar50 * *pdVar18;
                              pdVar18 = pdVar18 + 1;
                              pdVar43 = pdVar43 + 1;
                            } while (lVar42 != 0);
                          }
LAB_018d4fe0:
                          lVar24 = lVar24 + 1;
                          pdVar17 = pdVar17 + lVar29;
                          lVar38 = lVar38 + lVar29;
                        } while ((long)uVar25 < lVar23);
LAB_018d50ec:
                        do {
                          dVar50 = *param_7;
                          if (iVar13 != 0) {
                            dVar50 = dVar50 * *(double *)(lVar2 + (uVar34 + uVar34 * lVar28) * 8);
                          }
                          if ((dVar50 != 1.0) && (uVar25 = (ulong)*param_5, 0 < (int)*param_5)) {
                            if (uVar25 < 4) {
                              uVar46 = 1;
                            }
                            else {
                              uVar27 = uVar25 & 0xfffffffc;
                              uVar46 = uVar27 | 1;
                              pdVar17 = pdVar22;
                              uVar44 = uVar27;
                              do {
                                uVar44 = uVar44 - 4;
                                pdVar17[-1] = dVar50 * pdVar17[-1];
                                pdVar17[-2] = dVar50 * pdVar17[-2];
                                pdVar17[1] = dVar50 * pdVar17[1];
                                *pdVar17 = dVar50 * *pdVar17;
                                pdVar17 = pdVar17 + 4;
                              } while (uVar44 != 0);
                              if (uVar25 == uVar27) goto LAB_018d5190;
                            }
                            lVar23 = (uVar25 + 1) - uVar46;
                            pdVar17 = (double *)(lVar41 + (uVar46 + lVar35) * 8);
                            do {
                              lVar23 = lVar23 + -1;
                              *pdVar17 = dVar50 * *pdVar17;
                              pdVar17 = pdVar17 + 1;
                            } while (lVar23 != 0);
                          }
LAB_018d5190:
                          if ((long)uVar34 < 2) {
                            return 0;
                          }
                          uVar34 = uVar34 - 1;
                          lVar37 = lVar37 + 1;
                          pdVar22 = pdVar22 + -lVar29;
                          pdVar16 = pdVar16 + -lVar29;
                          lVar20 = lVar20 - lVar29;
                          lVar35 = lVar35 - lVar29;
                          lVar23 = (long)(int)*param_6;
                        } while (lVar23 <= (long)uVar34);
                      } while( true );
                    }
                    if ((int)uVar10 < 1) {
                      return 0;
                    }
                    lVar40 = lVar29 + lVar30;
                    lVar37 = lVar40 + 1;
                    if (iVar13 == 0) {
                      pdVar22 = (double *)(param_10 + lVar40 * 8 + 0x18);
                      lVar41 = 0;
                      lVar30 = param_10 + lVar30 * 8;
                      uVar25 = 1;
                      pdVar16 = pdVar22;
                      lVar23 = lVar29;
                      do {
                        if (1 < uVar25) {
                          lVar35 = 0;
                          uVar44 = 1;
                          lVar20 = lVar29;
                          pdVar17 = pdVar22;
                          do {
                            dVar50 = *(double *)(lVar2 + (uVar44 + uVar25 * lVar28) * 8);
                            if ((dVar50 != 0.0) && (uVar46 = (ulong)*param_5, 0 < (int)*param_5)) {
                              dVar50 = dVar50 * *param_7;
                              if (uVar46 < 4) {
LAB_018d548c:
                                uVar27 = 1;
                              }
                              else {
                                lVar24 = (uVar46 + 1) * 8;
                                if (((ulong)(param_10 + (lVar37 + lVar35 * lVar29) * 8) <
                                     (ulong)(param_10 + (lVar40 + lVar41 * lVar29) * 8 + lVar24)) &&
                                   ((ulong)(param_10 + (lVar37 + lVar41 * lVar29) * 8) <
                                    (ulong)(param_10 + (lVar40 + lVar35 * lVar29) * 8 + lVar24)))
                                goto LAB_018d548c;
                                uVar48 = uVar46 & 0xfffffffc;
                                uVar27 = uVar48 | 1;
                                pdVar43 = pdVar17;
                                pdVar18 = pdVar16;
                                uVar47 = uVar48;
                                do {
                                  pdVar11 = pdVar18 + -1;
                                  dVar51 = pdVar18[-2];
                                  dVar53 = pdVar18[1];
                                  dVar52 = *pdVar18;
                                  uVar47 = uVar47 - 4;
                                  pdVar18 = pdVar18 + 4;
                                  pdVar43[-1] = pdVar43[-1] + dVar50 * *pdVar11;
                                  pdVar43[-2] = pdVar43[-2] + dVar50 * dVar51;
                                  pdVar43[1] = pdVar43[1] + dVar50 * dVar53;
                                  *pdVar43 = *pdVar43 + dVar50 * dVar52;
                                  pdVar43 = pdVar43 + 4;
                                } while (uVar47 != 0);
                                if (uVar46 == uVar48) goto LAB_018d5414;
                              }
                              lVar24 = (uVar46 + 1) - uVar27;
                              pdVar18 = (double *)(lVar30 + (uVar27 + lVar20) * 8);
                              pdVar43 = (double *)(lVar30 + (lVar23 + uVar27) * 8);
                              do {
                                lVar24 = lVar24 + -1;
                                *pdVar18 = *pdVar18 + dVar50 * *pdVar43;
                                pdVar18 = pdVar18 + 1;
                                pdVar43 = pdVar43 + 1;
                              } while (lVar24 != 0);
                            }
LAB_018d5414:
                            uVar44 = uVar44 + 1;
                            lVar35 = lVar35 + 1;
                            pdVar17 = pdVar17 + lVar29;
                            lVar20 = lVar20 + lVar29;
                          } while (uVar44 != uVar25);
                        }
                        dVar50 = *param_7;
                        if ((dVar50 != 1.0) && (uVar44 = (ulong)*param_5, 0 < (int)*param_5)) {
                          if (uVar44 < 4) {
                            uVar27 = 1;
                          }
                          else {
                            uVar47 = uVar44 & 0xfffffffc;
                            uVar27 = uVar47 | 1;
                            uVar46 = uVar47;
                            pdVar17 = pdVar16;
                            do {
                              uVar46 = uVar46 - 4;
                              pdVar17[-1] = dVar50 * pdVar17[-1];
                              pdVar17[-2] = dVar50 * pdVar17[-2];
                              pdVar17[1] = dVar50 * pdVar17[1];
                              *pdVar17 = dVar50 * *pdVar17;
                              pdVar17 = pdVar17 + 4;
                            } while (uVar46 != 0);
                            if (uVar44 == uVar47) goto LAB_018d53c4;
                          }
                          lVar35 = (uVar44 + 1) - uVar27;
                          pdVar17 = (double *)(lVar30 + (uVar27 + lVar23) * 8);
                          do {
                            lVar35 = lVar35 + -1;
                            *pdVar17 = dVar50 * *pdVar17;
                            pdVar17 = pdVar17 + 1;
                          } while (lVar35 != 0);
                        }
LAB_018d53c4:
                        uVar25 = uVar25 + 1;
                        lVar41 = lVar41 + 1;
                        pdVar16 = pdVar16 + lVar29;
                        lVar23 = lVar23 + lVar29;
                        if (uVar25 == uVar34 + 1) {
                          return 0;
                        }
                      } while( true );
                    }
                    pdVar22 = (double *)(param_10 + lVar40 * 8 + 0x18);
                    lVar41 = 0;
                    lVar30 = param_10 + lVar30 * 8;
                    uVar25 = 1;
                    pdVar16 = pdVar22;
                    lVar23 = lVar29;
                    do {
                      if (1 < uVar25) {
                        lVar35 = 0;
                        uVar44 = 1;
                        lVar20 = lVar29;
                        pdVar17 = pdVar22;
                        do {
                          dVar50 = *(double *)(lVar2 + (uVar44 + uVar25 * lVar28) * 8);
                          if ((dVar50 != 0.0) && (uVar46 = (ulong)*param_5, 0 < (int)*param_5)) {
                            dVar50 = dVar50 * *param_7;
                            if (uVar46 < 4) {
LAB_018d4a10:
                              uVar27 = 1;
                            }
                            else {
                              lVar24 = (uVar46 + 1) * 8;
                              if (((ulong)(param_10 + (lVar37 + lVar35 * lVar29) * 8) <
                                   (ulong)(param_10 + (lVar40 + lVar41 * lVar29) * 8 + lVar24)) &&
                                 ((ulong)(param_10 + (lVar37 + lVar41 * lVar29) * 8) <
                                  (ulong)(param_10 + (lVar40 + lVar35 * lVar29) * 8 + lVar24)))
                              goto LAB_018d4a10;
                              uVar48 = uVar46 & 0xfffffffc;
                              uVar27 = uVar48 | 1;
                              pdVar43 = pdVar17;
                              pdVar18 = pdVar16;
                              uVar47 = uVar48;
                              do {
                                pdVar11 = pdVar18 + -1;
                                dVar51 = pdVar18[-2];
                                dVar53 = pdVar18[1];
                                dVar52 = *pdVar18;
                                uVar47 = uVar47 - 4;
                                pdVar18 = pdVar18 + 4;
                                pdVar43[-1] = pdVar43[-1] + dVar50 * *pdVar11;
                                pdVar43[-2] = pdVar43[-2] + dVar50 * dVar51;
                                pdVar43[1] = pdVar43[1] + dVar50 * dVar53;
                                *pdVar43 = *pdVar43 + dVar50 * dVar52;
                                pdVar43 = pdVar43 + 4;
                              } while (uVar47 != 0);
                              if (uVar46 == uVar48) goto LAB_018d4998;
                            }
                            lVar24 = (uVar46 + 1) - uVar27;
                            pdVar18 = (double *)(lVar30 + (uVar27 + lVar20) * 8);
                            pdVar43 = (double *)(lVar30 + (lVar23 + uVar27) * 8);
                            do {
                              lVar24 = lVar24 + -1;
                              *pdVar18 = *pdVar18 + dVar50 * *pdVar43;
                              pdVar18 = pdVar18 + 1;
                              pdVar43 = pdVar43 + 1;
                            } while (lVar24 != 0);
                          }
LAB_018d4998:
                          uVar44 = uVar44 + 1;
                          lVar35 = lVar35 + 1;
                          pdVar17 = pdVar17 + lVar29;
                          lVar20 = lVar20 + lVar29;
                        } while (uVar44 != uVar25);
                      }
                      dVar50 = *param_7 * *(double *)(lVar2 + (uVar25 * lVar28 + uVar25) * 8);
                      if ((dVar50 != 1.0) && (uVar44 = (ulong)*param_5, 0 < (int)*param_5)) {
                        if (uVar44 < 4) {
                          uVar27 = 1;
                        }
                        else {
                          uVar47 = uVar44 & 0xfffffffc;
                          uVar27 = uVar47 | 1;
                          uVar46 = uVar47;
                          pdVar17 = pdVar16;
                          do {
                            uVar46 = uVar46 - 4;
                            pdVar17[-1] = dVar50 * pdVar17[-1];
                            pdVar17[-2] = dVar50 * pdVar17[-2];
                            pdVar17[1] = dVar50 * pdVar17[1];
                            *pdVar17 = dVar50 * *pdVar17;
                            pdVar17 = pdVar17 + 4;
                          } while (uVar46 != 0);
                          if (uVar44 == uVar47) goto LAB_018d4948;
                        }
                        lVar35 = (uVar44 + 1) - uVar27;
                        pdVar17 = (double *)(lVar30 + (uVar27 + lVar23) * 8);
                        do {
                          lVar35 = lVar35 + -1;
                          *pdVar17 = dVar50 * *pdVar17;
                          pdVar17 = pdVar17 + 1;
                        } while (lVar35 != 0);
                      }
LAB_018d4948:
                      uVar25 = uVar25 + 1;
                      lVar41 = lVar41 + 1;
                      pdVar16 = pdVar16 + lVar29;
                      lVar23 = lVar23 + lVar29;
                      if (uVar25 == uVar34 + 1) {
                        return 0;
                      }
                    } while( true );
                  }
                  if (iVar14 == 0) {
                    if ((int)uVar10 < 1) {
                      return 0;
                    }
                    lVar37 = lVar29 + lVar30;
                    if (iVar13 == 0) {
                      lVar23 = param_10 + lVar30 * 8;
                      lVar41 = 0;
                      iVar12 = 2;
                      pdVar22 = (double *)(param_10 + (lVar29 + lVar30) * 8 + 0x18);
                      lVar40 = 1;
                      lVar35 = lVar29;
                      do {
                        uVar25 = (ulong)*param_5;
                        if (0 < (int)*param_5) {
                          dVar50 = *param_7;
                          if (uVar25 < 4) {
                            uVar46 = 1;
                          }
                          else {
                            uVar27 = uVar25 & 0xfffffffc;
                            uVar46 = uVar27 | 1;
                            uVar44 = uVar27;
                            pdVar16 = pdVar22;
                            do {
                              uVar44 = uVar44 - 4;
                              pdVar16[-1] = dVar50 * pdVar16[-1];
                              pdVar16[-2] = dVar50 * pdVar16[-2];
                              pdVar16[1] = dVar50 * pdVar16[1];
                              *pdVar16 = dVar50 * *pdVar16;
                              pdVar16 = pdVar16 + 4;
                            } while (uVar44 != 0);
                            if (uVar25 == uVar27) goto LAB_018d5668;
                          }
                          lVar20 = (uVar25 + 1) - uVar46;
                          pdVar16 = (double *)(lVar23 + (uVar46 + lVar35) * 8);
                          do {
                            lVar20 = lVar20 + -1;
                            *pdVar16 = dVar50 * *pdVar16;
                            pdVar16 = pdVar16 + 1;
                          } while (lVar20 != 0);
                        }
LAB_018d5668:
                        uVar9 = *param_6;
                        lVar20 = (long)iVar12;
                        if (lVar40 < (int)uVar9) {
                          lVar38 = lVar29 * lVar20;
                          lVar36 = ((int)lVar41 + 2) * lVar29;
                          lVar24 = 0;
                          pdVar16 = (double *)(lVar23 + 0x18 + lVar38 * 8);
                          do {
                            dVar50 = *(double *)(lVar2 + (lVar20 + lVar40 * lVar28) * 8);
                            if ((dVar50 != 0.0) && (uVar25 = (ulong)*param_5, 0 < (int)*param_5)) {
                              dVar50 = dVar50 * *param_7;
                              if (uVar25 < 4) {
LAB_018d5754:
                                uVar44 = 1;
                              }
                              else {
                                lVar42 = (uVar25 + 1) * 8;
                                if (((ulong)(param_10 + (lVar37 + 1 + lVar41 * lVar29) * 8) <
                                     (ulong)(param_10 + (lVar36 + lVar30 + lVar24 * lVar29) * 8 +
                                            lVar42)) &&
                                   ((ulong)(param_10 + (lVar30 + 1 + lVar36 + lVar24 * lVar29) * 8)
                                    < (ulong)(param_10 + (lVar37 + lVar41 * lVar29) * 8 + lVar42)))
                                goto LAB_018d5754;
                                uVar27 = uVar25 & 0xfffffffc;
                                uVar44 = uVar27 | 1;
                                pdVar17 = pdVar16;
                                uVar46 = uVar27;
                                pdVar18 = pdVar22;
                                do {
                                  pdVar43 = pdVar17 + -1;
                                  dVar51 = pdVar17[-2];
                                  dVar53 = pdVar17[1];
                                  dVar52 = *pdVar17;
                                  uVar46 = uVar46 - 4;
                                  pdVar17 = pdVar17 + 4;
                                  pdVar18[-1] = pdVar18[-1] + dVar50 * *pdVar43;
                                  pdVar18[-2] = pdVar18[-2] + dVar50 * dVar51;
                                  pdVar18[1] = pdVar18[1] + dVar50 * dVar53;
                                  *pdVar18 = *pdVar18 + dVar50 * dVar52;
                                  pdVar18 = pdVar18 + 4;
                                } while (uVar46 != 0);
                                if (uVar25 == uVar27) goto LAB_018d56d0;
                              }
                              lVar42 = (uVar25 + 1) - uVar44;
                              pdVar17 = (double *)(lVar23 + (lVar35 + uVar44) * 8);
                              pdVar18 = (double *)(lVar23 + (uVar44 + lVar38) * 8);
                              do {
                                lVar42 = lVar42 + -1;
                                *pdVar17 = *pdVar17 + dVar50 * *pdVar18;
                                pdVar17 = pdVar17 + 1;
                                pdVar18 = pdVar18 + 1;
                              } while (lVar42 != 0);
                            }
LAB_018d56d0:
                            lVar20 = lVar20 + 1;
                            lVar24 = lVar24 + 1;
                            pdVar16 = pdVar16 + lVar29;
                            lVar38 = lVar38 + lVar29;
                          } while (uVar9 + 1 != (int)lVar20);
                        }
                        lVar40 = lVar40 + 1;
                        iVar12 = iVar12 + 1;
                        lVar41 = lVar41 + 1;
                        pdVar22 = pdVar22 + lVar29;
                        lVar35 = lVar35 + lVar29;
                        if (lVar40 == uVar34 + 1) {
                          return 0;
                        }
                      } while( true );
                    }
                    lVar23 = param_10 + lVar30 * 8;
                    lVar41 = 0;
                    iVar12 = 2;
                    pdVar22 = (double *)(param_10 + (lVar29 + lVar30) * 8 + 0x18);
                    lVar40 = 1;
                    lVar35 = lVar29;
                    do {
                      uVar25 = (ulong)*param_5;
                      if (0 < (int)*param_5) {
                        dVar50 = *param_7 *
                                 *(double *)(lVar2 + (lVar40 + (int)((int)lVar40 * uVar9)) * 8);
                        if (uVar25 < 4) {
                          uVar46 = 1;
                        }
                        else {
                          uVar27 = uVar25 & 0xfffffffc;
                          uVar46 = uVar27 | 1;
                          uVar44 = uVar27;
                          pdVar16 = pdVar22;
                          do {
                            uVar44 = uVar44 - 4;
                            pdVar16[-1] = dVar50 * pdVar16[-1];
                            pdVar16[-2] = dVar50 * pdVar16[-2];
                            pdVar16[1] = dVar50 * pdVar16[1];
                            *pdVar16 = dVar50 * *pdVar16;
                            pdVar16 = pdVar16 + 4;
                          } while (uVar44 != 0);
                          if (uVar25 == uVar27) goto LAB_018d4c34;
                        }
                        lVar20 = (uVar25 + 1) - uVar46;
                        pdVar16 = (double *)(lVar23 + (uVar46 + lVar35) * 8);
                        do {
                          lVar20 = lVar20 + -1;
                          *pdVar16 = dVar50 * *pdVar16;
                          pdVar16 = pdVar16 + 1;
                        } while (lVar20 != 0);
                      }
LAB_018d4c34:
                      uVar10 = *param_6;
                      lVar20 = (long)iVar12;
                      if (lVar40 < (int)uVar10) {
                        lVar36 = ((int)lVar41 + 2) * lVar29;
                        lVar38 = lVar29 * lVar20;
                        lVar24 = 0;
                        pdVar16 = (double *)(lVar23 + 0x18 + lVar38 * 8);
                        do {
                          dVar50 = *(double *)(lVar2 + (lVar20 + lVar40 * lVar28) * 8);
                          if ((dVar50 != 0.0) && (uVar25 = (ulong)*param_5, 0 < (int)*param_5)) {
                            dVar50 = dVar50 * *param_7;
                            if (uVar25 < 4) {
LAB_018d4d14:
                              uVar44 = 1;
                            }
                            else {
                              lVar42 = (uVar25 + 1) * 8;
                              if (((ulong)(param_10 + (lVar37 + 1 + lVar41 * lVar29) * 8) <
                                   (ulong)(param_10 + (lVar36 + lVar30 + lVar24 * lVar29) * 8 +
                                          lVar42)) &&
                                 ((ulong)(param_10 + (lVar30 + 1 + lVar36 + lVar24 * lVar29) * 8) <
                                  (ulong)(param_10 + (lVar37 + lVar41 * lVar29) * 8 + lVar42)))
                              goto LAB_018d4d14;
                              uVar27 = uVar25 & 0xfffffffc;
                              uVar44 = uVar27 | 1;
                              pdVar17 = pdVar16;
                              pdVar18 = pdVar22;
                              uVar46 = uVar27;
                              do {
                                pdVar43 = pdVar17 + -1;
                                dVar51 = pdVar17[-2];
                                dVar53 = pdVar17[1];
                                dVar52 = *pdVar17;
                                uVar46 = uVar46 - 4;
                                pdVar17 = pdVar17 + 4;
                                pdVar18[-1] = pdVar18[-1] + dVar50 * *pdVar43;
                                pdVar18[-2] = pdVar18[-2] + dVar50 * dVar51;
                                pdVar18[1] = pdVar18[1] + dVar50 * dVar53;
                                *pdVar18 = *pdVar18 + dVar50 * dVar52;
                                pdVar18 = pdVar18 + 4;
                              } while (uVar46 != 0);
                              if (uVar25 == uVar27) goto LAB_018d4c98;
                            }
                            lVar42 = (uVar25 + 1) - uVar44;
                            pdVar17 = (double *)(lVar23 + (uVar44 + lVar38) * 8);
                            pdVar18 = (double *)(lVar23 + (lVar35 + uVar44) * 8);
                            do {
                              lVar42 = lVar42 + -1;
                              *pdVar18 = *pdVar18 + dVar50 * *pdVar17;
                              pdVar17 = pdVar17 + 1;
                              pdVar18 = pdVar18 + 1;
                            } while (lVar42 != 0);
                          }
LAB_018d4c98:
                          lVar20 = lVar20 + 1;
                          lVar24 = lVar24 + 1;
                          pdVar16 = pdVar16 + lVar29;
                          lVar38 = lVar38 + lVar29;
                        } while (uVar10 + 1 != (int)lVar20);
                      }
                      lVar40 = lVar40 + 1;
                      iVar12 = iVar12 + 1;
                      lVar41 = lVar41 + 1;
                      pdVar22 = pdVar22 + lVar29;
                      lVar35 = lVar35 + lVar29;
                      if (lVar40 == uVar34 + 1) {
                        return 0;
                      }
                    } while( true );
                  }
                  if ((int)uVar10 < 1) {
                    return 0;
                  }
                  lVar40 = lVar30 + lVar29 * uVar34;
                  lVar37 = lVar29 + lVar30;
                  if (iVar13 == 0) {
                    lVar35 = lVar29 * uVar34;
                    lVar41 = 0;
                    lVar23 = param_10 + lVar30 * 8;
                    pdVar22 = (double *)(param_10 + (lVar35 + lVar30) * 8 + 0x18);
                    do {
                      uVar25 = (ulong)*param_5;
                      if (0 < (int)*param_5) {
                        dVar50 = *param_7;
                        if (uVar25 < 4) {
                          uVar46 = 1;
                        }
                        else {
                          uVar27 = uVar25 & 0xfffffffc;
                          uVar46 = uVar27 | 1;
                          uVar44 = uVar27;
                          pdVar16 = pdVar22;
                          do {
                            uVar44 = uVar44 - 4;
                            pdVar16[-1] = dVar50 * pdVar16[-1];
                            pdVar16[-2] = dVar50 * pdVar16[-2];
                            pdVar16[1] = dVar50 * pdVar16[1];
                            *pdVar16 = dVar50 * *pdVar16;
                            pdVar16 = pdVar16 + 4;
                          } while (uVar44 != 0);
                          if (uVar25 == uVar27) goto LAB_018d525c;
                        }
                        lVar30 = (uVar25 + 1) - uVar46;
                        pdVar16 = (double *)(lVar23 + (uVar46 + lVar35) * 8);
                        do {
                          lVar30 = lVar30 + -1;
                          *pdVar16 = dVar50 * *pdVar16;
                          pdVar16 = pdVar16 + 1;
                        } while (lVar30 != 0);
                      }
LAB_018d525c:
                      if ((long)uVar34 < 2) {
                        return 0;
                      }
                      lVar30 = 0;
                      uVar25 = 1;
                      lVar20 = lVar29;
                      pdVar16 = (double *)(param_10 + lVar37 * 8 + 0x18);
                      do {
                        dVar50 = *(double *)(lVar2 + (uVar25 + uVar34 * lVar28) * 8);
                        if ((dVar50 != 0.0) && (uVar44 = (ulong)*param_5, 0 < (int)*param_5)) {
                          dVar50 = dVar50 * *param_7;
                          if (uVar44 < 4) {
LAB_018d5310:
                            uVar46 = 1;
                          }
                          else {
                            lVar24 = (uVar44 + 1) * 8;
                            if (((ulong)(param_10 + ((lVar40 + 1) - lVar41 * lVar29) * 8) <
                                 (ulong)(param_10 + (lVar37 + lVar30 * lVar29) * 8 + lVar24)) &&
                               ((ulong)(param_10 + (lVar37 + 1 + lVar30 * lVar29) * 8) <
                                (ulong)(param_10 + (lVar40 - lVar41 * lVar29) * 8 + lVar24)))
                            goto LAB_018d5310;
                            uVar47 = uVar44 & 0xfffffffc;
                            uVar46 = uVar47 | 1;
                            pdVar18 = pdVar22;
                            pdVar17 = pdVar16;
                            uVar27 = uVar47;
                            do {
                              pdVar43 = pdVar17 + -1;
                              dVar51 = pdVar17[-2];
                              dVar53 = pdVar17[1];
                              dVar52 = *pdVar17;
                              uVar27 = uVar27 - 4;
                              pdVar17 = pdVar17 + 4;
                              pdVar18[-1] = pdVar18[-1] + dVar50 * *pdVar43;
                              pdVar18[-2] = pdVar18[-2] + dVar50 * dVar51;
                              pdVar18[1] = pdVar18[1] + dVar50 * dVar53;
                              *pdVar18 = *pdVar18 + dVar50 * dVar52;
                              pdVar18 = pdVar18 + 4;
                            } while (uVar27 != 0);
                            if (uVar44 == uVar47) goto LAB_018d5294;
                          }
                          lVar24 = (uVar44 + 1) - uVar46;
                          pdVar17 = (double *)(lVar23 + (lVar35 + uVar46) * 8);
                          pdVar18 = (double *)(lVar23 + (uVar46 + lVar20) * 8);
                          do {
                            lVar24 = lVar24 + -1;
                            *pdVar17 = *pdVar17 + dVar50 * *pdVar18;
                            pdVar17 = pdVar17 + 1;
                            pdVar18 = pdVar18 + 1;
                          } while (lVar24 != 0);
                        }
LAB_018d5294:
                        uVar25 = uVar25 + 1;
                        lVar30 = lVar30 + 1;
                        pdVar16 = pdVar16 + lVar29;
                        lVar20 = lVar20 + lVar29;
                      } while (uVar25 != uVar34);
                      lVar35 = lVar35 - lVar29;
                      uVar25 = uVar34 - 1;
                      lVar41 = lVar41 + 1;
                      pdVar22 = pdVar22 + -lVar29;
                      bVar1 = (long)uVar34 < 1;
                      uVar34 = uVar25;
                      if (uVar25 == 0 || bVar1) {
                        return 0;
                      }
                    } while( true );
                  }
                  lVar35 = lVar29 * uVar34;
                  lVar41 = 0;
                  lVar23 = param_10 + lVar30 * 8;
                  pdVar22 = (double *)(param_10 + (lVar35 + lVar30) * 8 + 0x18);
                  do {
                    uVar25 = (ulong)*param_5;
                    if (0 < (int)*param_5) {
                      dVar50 = *param_7 *
                               *(double *)(lVar2 + (uVar34 + (long)(int)((int)uVar34 * uVar9)) * 8);
                      if (uVar25 < 4) {
                        uVar46 = 1;
                      }
                      else {
                        uVar27 = uVar25 & 0xfffffffc;
                        uVar46 = uVar27 | 1;
                        uVar44 = uVar27;
                        pdVar16 = pdVar22;
                        do {
                          uVar44 = uVar44 - 4;
                          pdVar16[-1] = dVar50 * pdVar16[-1];
                          pdVar16[-2] = dVar50 * pdVar16[-2];
                          pdVar16[1] = dVar50 * pdVar16[1];
                          *pdVar16 = dVar50 * *pdVar16;
                          pdVar16 = pdVar16 + 4;
                        } while (uVar44 != 0);
                        if (uVar25 == uVar27) goto LAB_018d42a4;
                      }
                      lVar30 = (uVar25 + 1) - uVar46;
                      pdVar16 = (double *)(lVar23 + (uVar46 + lVar35) * 8);
                      do {
                        lVar30 = lVar30 + -1;
                        *pdVar16 = dVar50 * *pdVar16;
                        pdVar16 = pdVar16 + 1;
                      } while (lVar30 != 0);
                    }
LAB_018d42a4:
                    if ((long)uVar34 < 2) {
                      return 0;
                    }
                    lVar30 = 0;
                    uVar25 = 1;
                    lVar20 = lVar29;
                    pdVar16 = (double *)(param_10 + lVar37 * 8 + 0x18);
                    do {
                      dVar50 = *(double *)(lVar2 + (uVar25 + uVar34 * lVar28) * 8);
                      if ((dVar50 != 0.0) && (uVar44 = (ulong)*param_5, 0 < (int)*param_5)) {
                        dVar50 = dVar50 * *param_7;
                        if (uVar44 < 4) {
LAB_018d4358:
                          uVar46 = 1;
                        }
                        else {
                          lVar24 = (uVar44 + 1) * 8;
                          if (((ulong)(param_10 + ((lVar40 + 1) - lVar41 * lVar29) * 8) <
                               (ulong)(param_10 + (lVar37 + lVar30 * lVar29) * 8 + lVar24)) &&
                             ((ulong)(param_10 + (lVar37 + 1 + lVar30 * lVar29) * 8) <
                              (ulong)(param_10 + (lVar40 - lVar41 * lVar29) * 8 + lVar24)))
                          goto LAB_018d4358;
                          uVar47 = uVar44 & 0xfffffffc;
                          uVar46 = uVar47 | 1;
                          pdVar18 = pdVar22;
                          pdVar17 = pdVar16;
                          uVar27 = uVar47;
                          do {
                            pdVar43 = pdVar17 + -1;
                            dVar51 = pdVar17[-2];
                            dVar53 = pdVar17[1];
                            dVar52 = *pdVar17;
                            uVar27 = uVar27 - 4;
                            pdVar17 = pdVar17 + 4;
                            pdVar18[-1] = pdVar18[-1] + dVar50 * *pdVar43;
                            pdVar18[-2] = pdVar18[-2] + dVar50 * dVar51;
                            pdVar18[1] = pdVar18[1] + dVar50 * dVar53;
                            *pdVar18 = *pdVar18 + dVar50 * dVar52;
                            pdVar18 = pdVar18 + 4;
                          } while (uVar27 != 0);
                          if (uVar44 == uVar47) goto LAB_018d42dc;
                        }
                        lVar24 = (uVar44 + 1) - uVar46;
                        pdVar17 = (double *)(lVar23 + (lVar35 + uVar46) * 8);
                        pdVar18 = (double *)(lVar23 + (uVar46 + lVar20) * 8);
                        do {
                          lVar24 = lVar24 + -1;
                          *pdVar17 = *pdVar17 + dVar50 * *pdVar18;
                          pdVar17 = pdVar17 + 1;
                          pdVar18 = pdVar18 + 1;
                        } while (lVar24 != 0);
                      }
LAB_018d42dc:
                      uVar25 = uVar25 + 1;
                      lVar30 = lVar30 + 1;
                      pdVar16 = pdVar16 + lVar29;
                      lVar20 = lVar20 + lVar29;
                    } while (uVar25 != uVar34);
                    lVar35 = lVar35 - lVar29;
                    uVar25 = uVar34 - 1;
                    lVar41 = lVar41 + 1;
                    pdVar22 = pdVar22 + -lVar29;
                    bVar1 = (long)uVar34 < 1;
                    uVar34 = uVar25;
                    if (uVar25 == 0 || bVar1) {
                      return 0;
                    }
                  } while( true );
                }
                lVar40 = (long)(int)~uVar9;
                if (iVar15 != 0) {
                  if (iVar14 == 0) {
                    if ((int)uVar10 < 1) {
                      return 0;
                    }
                    lVar41 = lVar40 + 1;
                    lVar23 = lVar29 + lVar30 + 1;
                    lVar19 = lVar28 * -8 + -8;
                    lVar35 = param_10 + lVar30 * 8 + 0x10;
                    lVar20 = param_8 + lVar40 * 8 + 0x18;
                    lVar36 = 0;
                    lVar24 = lVar29 + 1;
                    lVar42 = param_8 + lVar41 * 8;
                    lVar26 = param_10 + lVar23 * 8;
                    lVar38 = 1;
                    do {
                      uVar25 = (ulong)*param_5;
                      if (0 < (int)*param_5) {
                        lVar3 = lVar23 + lVar36 * lVar29;
                        lVar4 = lVar29 + lVar30 + 2 + lVar36 * lVar29;
                        if (iVar13 == 0) {
                          lVar31 = (lVar28 + 1) * uVar25;
                          lVar45 = 0;
                          pdVar22 = (double *)(lVar35 + (lVar24 + uVar25) * 8);
                          lVar49 = -uVar25;
                          pdVar16 = (double *)(lVar20 + lVar31 * 8);
                          lVar21 = lVar42 + lVar28 * uVar25 * 8;
                          uVar44 = uVar25;
                          do {
                            lVar32 = uVar44 + lVar38 * lVar29;
                            dVar50 = *(double *)(lVar37 + lVar32 * 8);
                            if (dVar50 != 0.0) {
                              dVar50 = dVar50 * *param_7;
                              *(double *)(lVar37 + lVar32 * 8) = dVar50;
                              lVar32 = (long)(int)*param_5;
                              if ((long)uVar44 < lVar32) {
                                uVar27 = (lVar45 - uVar25) + lVar32;
                                uVar46 = uVar44;
                                if (3 < uVar27) {
                                  lVar33 = lVar19 * lVar45;
                                  lVar39 = (lVar45 + ~uVar25 + lVar32) * 8;
                                  if (((ulong)(param_8 + (lVar40 + 2 + lVar31) * 8 + lVar33 + lVar39
                                              ) <= param_10 + ((lVar3 + uVar25) - lVar45) * 8) ||
                                     (param_10 + ((lVar4 + uVar25) - lVar45) * 8 + lVar39 <=
                                      (ulong)(param_8 + (lVar41 + lVar31) * 8 + lVar33))) {
                                    uVar46 = uVar44 + (uVar27 & 0xfffffffffffffffc);
                                    uVar47 = lVar49 + lVar32 & 0xfffffffffffffffc;
                                    pdVar18 = pdVar22;
                                    pdVar17 = pdVar16;
                                    do {
                                      pdVar43 = pdVar17 + -1;
                                      dVar51 = pdVar17[-2];
                                      dVar53 = pdVar17[1];
                                      dVar52 = *pdVar17;
                                      uVar47 = uVar47 - 4;
                                      pdVar17 = pdVar17 + 4;
                                      pdVar18[-1] = pdVar18[-1] + dVar50 * *pdVar43;
                                      pdVar18[-2] = pdVar18[-2] + dVar50 * dVar51;
                                      pdVar18[1] = pdVar18[1] + dVar50 * dVar53;
                                      *pdVar18 = *pdVar18 + dVar50 * dVar52;
                                      pdVar18 = pdVar18 + 4;
                                    } while (uVar47 != 0);
                                    if (uVar27 == (uVar27 & 0xfffffffffffffffc)) goto LAB_018d47dc;
                                  }
                                }
                                do {
                                  lVar33 = uVar46 * 8;
                                  uVar46 = uVar46 + 1;
                                  *(double *)(lVar26 + lVar33) =
                                       *(double *)(lVar26 + lVar33) +
                                       dVar50 * *(double *)(lVar21 + lVar33);
                                } while ((long)uVar46 < lVar32);
                              }
                            }
LAB_018d47dc:
                            pdVar22 = pdVar22 + -1;
                            uVar46 = uVar44 - 1;
                            lVar45 = lVar45 + 1;
                            lVar49 = lVar49 + 1;
                            pdVar16 = pdVar16 + (-1 - lVar28);
                            lVar21 = lVar21 + lVar28 * -8;
                            bVar1 = 0 < (long)uVar44;
                            uVar44 = uVar46;
                          } while (uVar46 != 0 && bVar1);
                        }
                        else {
                          lVar31 = (lVar28 + 1) * uVar25;
                          lVar45 = 0;
                          lVar49 = -uVar25;
                          pdVar22 = (double *)(lVar35 + (lVar24 + uVar25) * 8);
                          pdVar16 = (double *)(lVar20 + lVar31 * 8);
                          lVar21 = lVar42 + lVar28 * uVar25 * 8;
                          uVar44 = uVar25;
                          do {
                            lVar32 = uVar44 + lVar38 * lVar29;
                            dVar50 = *(double *)(lVar37 + lVar32 * 8);
                            if (dVar50 != 0.0) {
                              lVar32 = lVar32 * 8;
                              dVar50 = dVar50 * *param_7;
                              *(double *)(lVar37 + lVar32) = dVar50;
                              *(double *)(lVar37 + lVar32) =
                                   dVar50 * *(double *)
                                             (lVar2 + (uVar44 + (long)(int)((int)uVar44 * uVar9)) *
                                                      8);
                              lVar32 = (long)(int)*param_5;
                              if ((long)uVar44 < lVar32) {
                                uVar27 = (lVar45 - uVar25) + lVar32;
                                uVar46 = uVar44;
                                if (3 < uVar27) {
                                  lVar33 = lVar19 * lVar45;
                                  lVar39 = (lVar45 + ~uVar25 + lVar32) * 8;
                                  if (((ulong)(param_8 + (lVar40 + 2 + lVar31) * 8 + lVar33 + lVar39
                                              ) <= param_10 + ((lVar3 + uVar25) - lVar45) * 8) ||
                                     (param_10 + ((lVar4 + uVar25) - lVar45) * 8 + lVar39 <=
                                      (ulong)(param_8 + (lVar41 + lVar31) * 8 + lVar33))) {
                                    uVar46 = uVar44 + (uVar27 & 0xfffffffffffffffc);
                                    uVar47 = lVar49 + lVar32 & 0xfffffffffffffffc;
                                    pdVar17 = pdVar16;
                                    pdVar18 = pdVar22;
                                    do {
                                      pdVar43 = pdVar17 + -1;
                                      dVar51 = pdVar17[-2];
                                      dVar53 = pdVar17[1];
                                      dVar52 = *pdVar17;
                                      uVar47 = uVar47 - 4;
                                      pdVar17 = pdVar17 + 4;
                                      pdVar18[-1] = pdVar18[-1] + dVar50 * *pdVar43;
                                      pdVar18[-2] = pdVar18[-2] + dVar50 * dVar51;
                                      pdVar18[1] = pdVar18[1] + dVar50 * dVar53;
                                      *pdVar18 = *pdVar18 + dVar50 * dVar52;
                                      pdVar18 = pdVar18 + 4;
                                    } while (uVar47 != 0);
                                    if (uVar27 == (uVar27 & 0xfffffffffffffffc)) goto LAB_018d4648;
                                  }
                                }
                                do {
                                  lVar33 = uVar46 * 8;
                                  uVar46 = uVar46 + 1;
                                  *(double *)(lVar26 + lVar33) =
                                       *(double *)(lVar26 + lVar33) +
                                       dVar50 * *(double *)(lVar21 + lVar33);
                                } while ((long)uVar46 < lVar32);
                              }
                            }
LAB_018d4648:
                            pdVar22 = pdVar22 + -1;
                            uVar46 = uVar44 - 1;
                            lVar45 = lVar45 + 1;
                            lVar49 = lVar49 + 1;
                            pdVar16 = pdVar16 + (-1 - lVar28);
                            lVar21 = lVar21 + lVar28 * -8;
                            bVar1 = 0 < (long)uVar44;
                            uVar44 = uVar46;
                          } while (uVar46 != 0 && bVar1);
                        }
                      }
                      lVar38 = lVar38 + 1;
                      lVar36 = lVar36 + 1;
                      lVar24 = lVar24 + lVar29;
                      lVar26 = lVar26 + lVar29 * 8;
                      if (lVar38 == uVar34 + 1) {
                        return 0;
                      }
                    } while( true );
                  }
                  if ((int)uVar10 < 1) {
                    return 0;
                  }
                  lVar35 = 0;
                  lVar23 = 1;
                  lVar20 = param_10 + (lVar29 + lVar30) * 8;
                  lVar41 = lVar28 + lVar40 + 1;
                  lVar40 = param_8 + (lVar28 + lVar40) * 8;
                  lVar38 = lVar28 * 8;
                  lVar24 = param_8 + lVar41 * 8;
                  pdVar22 = (double *)(lVar20 + 0x18);
                  do {
                    if (0 < (int)*param_5) {
                      uVar25 = (ulong)*param_5 + 1;
                      lVar36 = lVar29 + lVar30 + 1 + lVar35 * lVar29;
                      uVar44 = param_10 + lVar36 * 8;
                      if (iVar13 == 0) {
                        uVar27 = 0;
                        uVar46 = 1;
                        lVar42 = lVar40;
                        pdVar16 = (double *)(lVar40 + 0x18);
                        do {
                          lVar26 = uVar46 + lVar23 * lVar29;
                          dVar50 = *(double *)(lVar37 + lVar26 * 8);
                          if (dVar50 != 0.0) {
                            dVar50 = dVar50 * *param_7;
                            if (1 < uVar46) {
                              if (uVar27 < 4) {
                                uVar47 = 1;
                              }
                              else if ((uVar44 < lVar24 + (lVar38 + 8) * uVar27) &&
                                      (param_8 + (lVar41 + uVar27 * lVar28) * 8 <
                                       param_10 + (lVar36 + uVar27) * 8)) {
                                uVar47 = 1;
                              }
                              else {
                                uVar48 = uVar27 & 0xfffffffffffffffc;
                                uVar47 = uVar27 & 0xfffffffffffffffc | 1;
                                pdVar17 = pdVar16;
                                pdVar18 = pdVar22;
                                do {
                                  pdVar43 = pdVar17 + -1;
                                  dVar51 = pdVar17[-2];
                                  dVar53 = pdVar17[1];
                                  dVar52 = *pdVar17;
                                  uVar48 = uVar48 - 4;
                                  pdVar17 = pdVar17 + 4;
                                  pdVar18[-1] = pdVar18[-1] + dVar50 * *pdVar43;
                                  pdVar18[-2] = pdVar18[-2] + dVar50 * dVar51;
                                  pdVar18[1] = pdVar18[1] + dVar50 * dVar53;
                                  *pdVar18 = *pdVar18 + dVar50 * dVar52;
                                  pdVar18 = pdVar18 + 4;
                                } while (uVar48 != 0);
                                if (uVar27 == (uVar27 & 0xfffffffffffffffc)) goto LAB_018d40a8;
                              }
                              do {
                                lVar19 = uVar47 * 8;
                                uVar47 = uVar47 + 1;
                                *(double *)(lVar20 + lVar19) =
                                     *(double *)(lVar20 + lVar19) +
                                     dVar50 * *(double *)(lVar42 + lVar19);
                              } while (uVar46 != uVar47);
                            }
LAB_018d40a8:
                            *(double *)(lVar37 + lVar26 * 8) = dVar50;
                          }
                          uVar46 = uVar46 + 1;
                          uVar27 = uVar27 + 1;
                          pdVar16 = pdVar16 + lVar28;
                          lVar42 = lVar42 + lVar38;
                        } while (uVar46 != uVar25);
                      }
                      else {
                        uVar27 = 0;
                        uVar46 = 1;
                        pdVar16 = (double *)(lVar40 + 0x18);
                        lVar42 = lVar40;
                        do {
                          lVar26 = uVar46 + lVar23 * lVar29;
                          dVar50 = *(double *)(lVar37 + lVar26 * 8);
                          if (dVar50 != 0.0) {
                            dVar50 = dVar50 * *param_7;
                            if (1 < uVar46) {
                              if (uVar27 < 4) {
                                uVar47 = 1;
                              }
                              else if ((uVar44 < lVar24 + (lVar38 + 8) * uVar27) &&
                                      (param_8 + (lVar41 + uVar27 * lVar28) * 8 <
                                       param_10 + (lVar36 + uVar27) * 8)) {
                                uVar47 = 1;
                              }
                              else {
                                uVar48 = uVar27 & 0xfffffffffffffffc;
                                uVar47 = uVar27 & 0xfffffffffffffffc | 1;
                                pdVar18 = pdVar22;
                                pdVar17 = pdVar16;
                                do {
                                  pdVar43 = pdVar17 + -1;
                                  dVar51 = pdVar17[-2];
                                  dVar53 = pdVar17[1];
                                  dVar52 = *pdVar17;
                                  uVar48 = uVar48 - 4;
                                  pdVar17 = pdVar17 + 4;
                                  pdVar18[-1] = pdVar18[-1] + dVar50 * *pdVar43;
                                  pdVar18[-2] = pdVar18[-2] + dVar50 * dVar51;
                                  pdVar18[1] = pdVar18[1] + dVar50 * dVar53;
                                  *pdVar18 = *pdVar18 + dVar50 * dVar52;
                                  pdVar18 = pdVar18 + 4;
                                } while (uVar48 != 0);
                                if (uVar27 == (uVar27 & 0xfffffffffffffffc)) goto LAB_018d3f8c;
                              }
                              do {
                                lVar19 = uVar47 * 8;
                                uVar47 = uVar47 + 1;
                                *(double *)(lVar20 + lVar19) =
                                     *(double *)(lVar20 + lVar19) +
                                     dVar50 * *(double *)(lVar42 + lVar19);
                              } while (uVar46 != uVar47);
                            }
LAB_018d3f8c:
                            *(double *)(lVar37 + lVar26 * 8) =
                                 dVar50 * *(double *)(lVar2 + (uVar46 * lVar28 + uVar46) * 8);
                          }
                          uVar46 = uVar46 + 1;
                          uVar27 = uVar27 + 1;
                          pdVar16 = pdVar16 + lVar28;
                          lVar42 = lVar42 + lVar38;
                        } while (uVar46 != uVar25);
                      }
                    }
                    lVar23 = lVar23 + 1;
                    lVar35 = lVar35 + 1;
                    pdVar22 = pdVar22 + lVar29;
                    lVar20 = lVar20 + lVar29 * 8;
                    if (lVar23 == uVar34 + 1) {
                      return 0;
                    }
                  } while( true );
                }
                if (iVar14 == 0) {
                  if ((int)uVar10 < 1) {
                    return 0;
                  }
                  param_10 = param_10 + lVar30 * 8;
                  param_8 = param_8 + lVar40 * 8;
                  lVar30 = 1;
                  lVar40 = lVar29;
                  do {
                    uVar10 = *param_5;
                    uVar25 = (ulong)uVar10;
                    if (0 < (int)uVar10) {
                      lVar23 = lVar30 * lVar29;
                      lVar41 = uVar25 + 1;
                      if (iVar13 == 0) {
                        iVar12 = 2;
                        iVar14 = -1;
                        lVar35 = 1;
                        lVar24 = lVar23 + 1;
                        dVar50 = *(double *)(lVar37 + lVar24 * 8);
                        lVar20 = lVar28;
                        if ((int)uVar10 < 2) goto LAB_018d4eec;
                        do {
                          iVar15 = (int)uVar25 + iVar14;
                          pdVar22 = (double *)(param_10 + (lVar40 + iVar12) * 8);
                          pdVar16 = (double *)(param_8 + (lVar20 + iVar12) * 8);
                          do {
                            iVar15 = iVar15 + -1;
                            dVar50 = dVar50 + *pdVar16 * *pdVar22;
                            pdVar22 = pdVar22 + 1;
                            pdVar16 = pdVar16 + 1;
                          } while (iVar15 != 0);
LAB_018d4eec:
                          do {
                            lVar35 = lVar35 + 1;
                            *(double *)(lVar37 + lVar24 * 8) = dVar50 * *param_7;
                            if (lVar35 == lVar41) goto LAB_018d4dc8;
                            uVar25 = (ulong)*param_5;
                            iVar12 = iVar12 + 1;
                            lVar20 = lVar20 + lVar28;
                            iVar14 = iVar14 + -1;
                            lVar24 = lVar35 + lVar23;
                            dVar50 = *(double *)(lVar37 + lVar24 * 8);
                          } while ((int)*param_5 <= lVar35);
                        } while( true );
                      }
                      iVar12 = 2;
                      lVar35 = 1;
                      lVar20 = lVar28;
                      while( true ) {
                        lVar24 = lVar35 + lVar23;
                        dVar50 = *(double *)(lVar37 + lVar24 * 8) *
                                 *(double *)(lVar2 + (lVar35 + (int)((uint)lVar35 * uVar9)) * 8);
                        if (lVar35 < (int)uVar25) {
                          pdVar22 = (double *)(param_10 + (lVar40 + iVar12) * 8);
                          pdVar16 = (double *)(param_8 + (lVar20 + iVar12) * 8);
                          do {
                            uVar10 = (int)uVar25 - 1;
                            uVar25 = (ulong)uVar10;
                            dVar50 = dVar50 + *pdVar16 * *pdVar22;
                            pdVar22 = pdVar22 + 1;
                            pdVar16 = pdVar16 + 1;
                          } while ((uint)lVar35 != uVar10);
                        }
                        lVar35 = lVar35 + 1;
                        *(double *)(lVar37 + lVar24 * 8) = dVar50 * *param_7;
                        if (lVar35 == lVar41) break;
                        uVar25 = (ulong)*param_5;
                        iVar12 = iVar12 + 1;
                        lVar20 = lVar20 + lVar28;
                      }
                    }
LAB_018d4dc8:
                    lVar30 = lVar30 + 1;
                    lVar40 = lVar40 + lVar29;
                    if (lVar30 == uVar34 + 1) {
                      return 0;
                    }
                  } while( true );
                }
                if ((int)uVar10 < 1) {
                  return 0;
                }
                lVar40 = param_8 + lVar40 * 8 + 8;
                lVar30 = param_10 + (lVar29 + lVar30) * 8 + 8;
                lVar41 = 1;
LAB_018d4444:
                uVar25 = (ulong)*param_5;
                if (0 < (int)*param_5) {
                  if (iVar13 == 0) {
                    lVar23 = lVar40 + lVar28 * uVar25 * 8;
                    do {
                      lVar35 = uVar25 + lVar41 * lVar29;
                      dVar50 = *(double *)(lVar37 + lVar35 * 8);
                      if ((long)uVar25 < 2) goto LAB_018d4428;
                      lVar20 = 0;
                      do {
                        lVar24 = lVar20 * 8;
                        lVar20 = lVar20 + 1;
                        dVar50 = dVar50 + *(double *)(lVar23 + lVar24) *
                                          *(double *)(lVar30 + lVar24);
                      } while (uVar25 - 1 != lVar20);
                      uVar44 = uVar25 - 1;
                      lVar23 = lVar23 + lVar28 * -8;
                      *(double *)(lVar37 + lVar35 * 8) = dVar50 * *param_7;
                      bVar1 = 0 < (long)uVar25;
                      uVar25 = uVar44;
                    } while (uVar44 != 0 && bVar1);
                  }
                  else {
                    lVar23 = lVar40 + lVar28 * uVar25 * 8;
                    do {
                      lVar35 = uVar25 + lVar41 * lVar29;
                      dVar50 = *(double *)(lVar37 + lVar35 * 8) *
                               *(double *)(lVar2 + (uVar25 + (long)(int)((int)uVar25 * uVar9)) * 8);
                      if ((long)uVar25 < 2) goto LAB_018d4428;
                      lVar20 = 0;
                      do {
                        lVar24 = lVar20 * 8;
                        lVar20 = lVar20 + 1;
                        dVar50 = dVar50 + *(double *)(lVar23 + lVar24) *
                                          *(double *)(lVar30 + lVar24);
                      } while (uVar25 - 1 != lVar20);
                      uVar44 = uVar25 - 1;
                      lVar23 = lVar23 + lVar28 * -8;
                      *(double *)(lVar37 + lVar35 * 8) = dVar50 * *param_7;
                      bVar1 = 0 < (long)uVar25;
                      uVar25 = uVar44;
                    } while (uVar44 != 0 && bVar1);
                  }
                }
                goto LAB_018d4434;
              }
              local_64 = 0xb;
            }
          }
        }
      }
    }
  }
  FUN_018af90c("DTRMM ",&local_64);
  return 0;
LAB_018d4428:
  *(double *)(lVar37 + lVar35 * 8) = dVar50 * *param_7;
LAB_018d4434:
  lVar41 = lVar41 + 1;
  lVar30 = lVar30 + lVar29 * 8;
  if (lVar41 == uVar34 + 1) {
    return 0;
  }
  goto LAB_018d4444;
}


