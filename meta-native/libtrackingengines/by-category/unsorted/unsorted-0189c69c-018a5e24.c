// unsorted part 44 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0189c69c  FUN_0189c69c  [none]
//   0189e6d4  FUN_0189e6d4  [none]
//   0189ed10  FUN_0189ed10  [none]
//   0189f284  FUN_0189f284  [none]
//   0189f6b0  FUN_0189f6b0  [none]
//   0189f870  FUN_0189f870  [none]
//   0189fcb0  FUN_0189fcb0  [none]
//   0189fe8c  FUN_0189fe8c  [none]
//   018a0d98  FUN_018a0d98  [none]
//   018a11ec  FUN_018a11ec  [none]
//   018a1448  FUN_018a1448  [none]
//   018a1c78  FUN_018a1c78  [none]
//   018a2050  FUN_018a2050  [none]
//   018a224c  FUN_018a224c  [none]
//   018a3e7c  FUN_018a3e7c  [none]
//   018a4050  FUN_018a4050  [none]
//   018a40a4  FUN_018a40a4  [none]
//   018a4300  FUN_018a4300  [none]
//   018a4a90  FUN_018a4a90  [none]
//   018a4d3c  FUN_018a4d3c  [none]
//   018a4eac  FUN_018a4eac  [none]
//   018a5a20  FUN_018a5a20  [none]
//   018a5e24  FUN_018a5e24  [none]

// ==== 0189c69c  FUN_0189c69c  size=8248

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0189c69c(undefined8 param_1,uint *param_2,int *param_3,int *param_4,int *param_5,double *param_6
            ,double *param_7,long param_8,uint *param_9,long param_10,uint *param_11,long param_12,
            uint *param_13,double *param_14,int *param_15)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 extraout_x1;
  ulong uVar12;
  long lVar13;
  bool bVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  double *pdVar22;
  long lVar23;
  int iVar24;
  double *pdVar25;
  long lVar26;
  uint uVar27;
  long lVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  long lVar32;
  double *pdVar33;
  long lVar34;
  double *pdVar35;
  double *pdVar36;
  ulong uVar37;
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
  int local_194;
  int local_174;
  ulong local_140;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  uint local_84;
  
  uVar5 = *param_9;
  uVar6 = *param_11;
  uVar7 = *param_13;
  *param_15 = 0;
  iVar10 = FUN_018d8930(param_1,"L");
  iVar11 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if (iVar11 == 0 && iVar10 == 0) {
    iVar11 = -1;
  }
  else {
    uVar15 = *param_2;
    if ((int)uVar15 < 0) {
      iVar11 = -2;
    }
    else {
      iVar8 = *param_3;
      if (iVar8 < 0) {
        iVar11 = -3;
      }
      else {
        iVar16 = *param_4;
        if (iVar16 < 0) {
          iVar11 = -4;
        }
        else {
          iVar24 = *param_5;
          if (iVar24 < 0) {
            iVar11 = -5;
          }
          else {
            lVar28 = (long)(int)uVar15;
            if (iVar8 == 0) {
              if ((int)*param_9 < 1) goto LAB_0189c778;
            }
            else {
              uVar31 = uVar15;
              if ((int)uVar15 < 2) {
                uVar31 = 1;
              }
              if ((int)*param_9 < (int)uVar31) {
LAB_0189c778:
                iVar11 = -9;
                goto LAB_0189c7e8;
              }
            }
            iVar11 = iVar16;
            if (iVar16 < 2) {
              iVar11 = 1;
            }
            if (iVar11 <= (int)*param_11) {
              if (iVar24 == 0) {
                if ((int)*param_13 < 1) goto LAB_0189c7e4;
              }
              else {
                uVar31 = uVar15;
                if ((int)uVar15 < 2) {
                  uVar31 = 1;
                }
                if ((int)*param_13 < (int)uVar31) {
LAB_0189c7e4:
                  iVar11 = -0xd;
                  goto LAB_0189c7e8;
                }
              }
              iVar11 = *param_15;
              if (iVar11 == 0) {
                if (uVar15 == 0) {
                  return 0;
                }
                param_8 = param_8 + (long)(int)~uVar5 * 8;
                lVar1 = param_10 + (long)(int)~uVar6 * 8;
                lVar2 = param_12 + (long)(int)~uVar7 * 8;
                if (uVar15 != 1) {
                  if (((iVar8 < 1) && (iVar16 < 1)) && (iVar24 < 1)) {
                    FUN_018a5e24(param_2,param_6,param_7,param_14,param_15);
                    return 0;
                  }
                  local_d0 = (double)FUN_018a11ec("Epsilon",extraout_x1,param_7);
                  dVar38 = (double)FUN_018a11ec("Safe minimum");
                  if (iVar10 != 0) {
                    local_84 = *param_2 - 1;
                    if (local_84 != 0 && 0 < (int)*param_2) {
                      lVar17 = 1;
                      pdVar22 = param_14;
                      pdVar25 = param_7;
                      pdVar36 = param_6;
                      do {
                        FUN_018a4a90(pdVar36,pdVar25,&local_c0,&local_c8,&local_b8);
                        *pdVar36 = local_b8;
                        pdVar36 = pdVar36 + 1;
                        *pdVar25 = local_c8 * *pdVar36;
                        *pdVar36 = local_c0 * *pdVar36;
                        *pdVar22 = local_c0;
                        param_14[(long)(int)(uVar15 + (int)lVar17 + -1) + -1] = local_c8;
                        bVar14 = lVar17 < (int)local_84;
                        lVar17 = lVar17 + 1;
                        pdVar22 = pdVar22 + 1;
                        pdVar25 = pdVar25 + 1;
                      } while (bVar14);
                    }
                    if (0 < *param_4) {
                      FUN_018a8658(&DAT_003b133c,&DAT_003b08a8,"F",param_4,param_2,param_14,
                                   param_14 + (long)(int)*param_2 + -1,param_10,param_11);
                    }
                    if (0 < *param_5) {
                      FUN_018a8658("L",&DAT_003b08a8,"F",param_2,param_5,param_14,
                                   param_14 + (long)(int)*param_2 + -1,param_12,param_13);
                    }
                  }
                  dVar39 = (double)FUN_018f0864(&local_d0,&DAT_019b1608);
                  uVar31 = *param_2;
                  uVar29 = (ulong)uVar31;
                  if (100.0 < dVar39) {
                    dVar39 = 100.0;
                  }
                  if (dVar39 <= 10.0) {
                    dVar39 = 10.0;
                  }
                  dVar39 = local_d0 * dVar39;
                  if ((int)uVar31 < 1) {
                    local_98 = 0.0;
                  }
                  else {
                    local_98 = 0.0;
                    uVar37 = uVar29;
                    pdVar22 = param_6;
                    do {
                      dVar40 = *pdVar22;
                      if (dVar40 < 0.0) {
                        dVar40 = -dVar40;
                      }
                      if (local_98 < dVar40) {
                        local_98 = dVar40;
                      }
                      uVar37 = uVar37 - 1;
                      pdVar22 = pdVar22 + 1;
                    } while (uVar37 != 0);
                    if (1 < (int)uVar31) {
                      lVar17 = uVar29 - 1;
                      pdVar22 = param_7;
                      do {
                        dVar40 = *pdVar22;
                        if (dVar40 < 0.0) {
                          dVar40 = -dVar40;
                        }
                        if (local_98 < dVar40) {
                          local_98 = dVar40;
                        }
                        lVar17 = lVar17 + -1;
                        pdVar22 = pdVar22 + 1;
                      } while (lVar17 != 0);
                    }
                  }
                  if (dVar39 < 0.0) {
                    local_98 = local_98 * -dVar39;
                  }
                  else {
                    dVar41 = *param_6;
                    dVar40 = -dVar41;
                    if (0.0 <= dVar41) {
                      dVar40 = dVar41;
                    }
                    if ((dVar40 != 0.0) && (1 < (int)uVar31)) {
                      lVar17 = uVar29 - 2;
                      pdVar25 = param_7;
                      dVar41 = dVar40;
                      pdVar22 = param_6;
                      do {
                        pdVar22 = pdVar22 + 1;
                        dVar44 = *pdVar22;
                        dVar45 = *pdVar25;
                        if (dVar44 < 0.0) {
                          dVar44 = -dVar44;
                        }
                        if (dVar45 < 0.0) {
                          dVar45 = -dVar45;
                        }
                        dVar41 = dVar44 * (dVar41 / (dVar41 + dVar45));
                        if (dVar41 < dVar40) {
                          dVar40 = dVar41;
                        }
                      } while ((dVar40 != 0.0) &&
                              (bVar14 = lVar17 != 0, lVar17 = lVar17 + -1, pdVar25 = pdVar25 + 1,
                              bVar14));
                    }
                    local_98 = dVar39 * (dVar40 / SQRT((double)(int)uVar31));
                  }
                  iVar10 = uVar31 * uVar31 * 6;
                  local_a0 = dVar38 * (double)iVar10;
                  dVar38 = local_98;
                  if (local_98 < local_a0) {
                    dVar38 = local_a0;
                  }
                  if (1 < (int)uVar31) {
                    lVar17 = lVar28 + -1;
                    iVar11 = (int)lVar17;
                    dVar40 = dVar39;
                    if (dVar39 < 0.0) {
                      dVar40 = -dVar39;
                    }
                    iVar16 = iVar11 * 2;
                    iVar8 = iVar11 * 3;
                    uVar12 = (ulong)iVar16;
                    lVar3 = (long)param_14 + (((long)iVar11 << 4 | 8U) - 8);
                    pdVar22 = param_14 + (long)iVar11 * 3;
                    lVar23 = (long)iVar8;
                    local_174 = 0;
                    local_140 = 0xffffffff;
                    dVar41 = dVar39 * DAT_00418260;
                    uVar37 = 0xffffffff;
                    local_194 = 0;
LAB_0189cef4:
                    if (iVar10 < local_194) {
LAB_0189e68c:
                      *param_15 = 0;
                      if ((int)*param_2 < 2) {
                        return 0;
                      }
                      iVar10 = 0;
                      lVar28 = (ulong)*param_2 - 1;
                      do {
                        if (*param_7 != 0.0) {
                          iVar10 = iVar10 + 1;
                          *param_15 = iVar10;
                        }
                        lVar28 = lVar28 + -1;
                        param_7 = param_7 + 1;
                      } while (lVar28 != 0);
                      return 0;
                    }
                    iVar24 = (int)uVar29;
                    uVar31 = iVar24 - 1;
                    iVar11 = iVar24 + 1;
                    uVar18 = -(ulong)(uVar31 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar31 << 3;
                    pdVar36 = (double *)((long)param_7 + (uVar18 - 8));
                    lVar13 = uVar29 * 8;
                    pdVar25 = param_6 + (uVar29 - 1);
LAB_0189d000:
                    dVar44 = *pdVar25;
                    uVar19 = uVar29;
                    if (0.0 <= dVar39) {
                      if (dVar44 < 0.0) {
                        dVar44 = -dVar44;
                      }
LAB_0189d0b8:
                      do {
                        dVar45 = param_6[uVar19 - 2];
                        local_98 = param_7[uVar19 - 2];
                        if (dVar45 < 0.0) {
                          dVar45 = -dVar45;
                        }
                        dVar42 = local_98;
                        if (local_98 < 0.0) {
                          dVar42 = -local_98;
                        }
                        if (dVar42 <= dVar38) goto LAB_0189d10c;
                        local_98 = dVar44;
                        if (dVar44 < dVar45) {
                          local_98 = dVar45;
                        }
                        uVar19 = uVar19 - 1;
                        dVar44 = local_98;
                        if (local_98 < dVar42) {
                          dVar44 = dVar42;
                        }
                      } while (uVar19 != 1);
                    }
                    else {
                      dVar45 = dVar44;
                      if (dVar44 < 0.0) {
                        dVar45 = -dVar44;
                      }
                      if (dVar45 <= dVar38) {
                        dVar44 = 0.0;
                        *pdVar25 = 0.0;
                      }
                      if (dVar44 < 0.0) {
                        dVar44 = -dVar44;
                      }
                      if (0.0 <= dVar39) goto LAB_0189d0b8;
                      do {
                        dVar45 = param_6[uVar19 - 2];
                        local_98 = param_7[uVar19 - 2];
                        if (dVar45 < 0.0) {
                          dVar45 = -dVar45;
                        }
                        dVar42 = local_98;
                        if (local_98 < 0.0) {
                          dVar42 = -local_98;
                        }
                        if (dVar45 <= dVar38) {
                          param_6[uVar19 - 2] = 0.0;
                        }
                        if (dVar42 <= dVar38) goto LAB_0189d10c;
                        local_98 = dVar44;
                        if (dVar44 < dVar45) {
                          local_98 = dVar45;
                        }
                        uVar19 = uVar19 - 1;
                        dVar44 = local_98;
                        if (local_98 < dVar42) {
                          dVar44 = dVar42;
                        }
                      } while (uVar19 != 1);
                    }
                    uVar30 = 0;
                    goto LAB_0189d120;
                  }
                }
LAB_0189cbbc:
                uVar15 = *param_2;
                if ((int)uVar15 < 1) {
                  return 0;
                }
                lVar28 = 0;
                local_84 = uVar15;
                do {
                  if ((param_6[lVar28] < 0.0) && (param_6[lVar28] = -param_6[lVar28], 0 < *param_3))
                  {
                    FUN_018d2c14(param_3,&DAT_019b1618,
                                 param_8 + (long)(int)(uVar5 + 1 + (int)lVar28) * 8,param_9);
                    uVar15 = local_84;
                  }
                  lVar28 = lVar28 + 1;
                } while (lVar28 < (int)uVar15);
                uVar15 = *param_2;
                local_84 = uVar15 - 1;
                if ((int)uVar15 < 2) {
                  return 0;
                }
                uVar30 = 0xffffffff;
                iVar10 = 1;
                uVar31 = 1;
                while( true ) {
                  dVar38 = *param_6;
                  iVar11 = uVar30 + 1;
                  iVar8 = iVar11 + uVar15;
                  if (iVar8 < 2) {
                    iVar16 = 1;
                  }
                  else {
                    lVar28 = 0;
                    iVar16 = 1;
                    do {
                      lVar17 = lVar28 + 1;
                      iVar24 = (int)lVar28;
                      lVar28 = lVar28 + 1;
                      if (param_6[lVar17] <= dVar38) {
                        dVar38 = param_6[lVar17];
                        iVar16 = iVar24 + 2;
                      }
                    } while ((ulong)(uVar15 + iVar10) - 2 != lVar28);
                  }
                  if (iVar16 != iVar8) {
                    param_6[(long)iVar16 + -1] = param_6[(long)iVar8 + -1];
                    param_6[(long)(int)(iVar11 + *param_2) + -1] = dVar38;
                    if (0 < *param_3) {
                      FUN_018d2dcc(param_3,param_8 + (long)(int)(iVar16 + uVar5) * 8,param_9,
                                   param_8 + (long)(int)(uVar5 + 1 + uVar30 + *param_2) * 8,param_9)
                      ;
                    }
                    if (0 < *param_4) {
                      FUN_018d2dcc(param_4,lVar1 + (long)(int)(iVar16 * uVar6 + 1) * 8,&DAT_019b1600
                                   ,lVar1 + (long)(int)((iVar11 + *param_2) * uVar6 + 1) * 8,
                                   &DAT_019b1600);
                    }
                    if (0 < *param_5) {
                      FUN_018d2dcc(param_5,lVar2 + (long)(int)(iVar16 + uVar7) * 8,param_13,
                                   lVar2 + (long)(int)(uVar7 + 1 + uVar30 + *param_2) * 8,param_13);
                    }
                  }
                  if ((int)local_84 <= (int)uVar31) break;
                  uVar15 = *param_2;
                  iVar10 = iVar10 + -1;
                  uVar30 = ~uVar31;
                  uVar31 = uVar31 + 1;
                }
                return 0;
              }
              goto LAB_0189c7ec;
            }
            iVar11 = -0xb;
          }
        }
      }
    }
  }
LAB_0189c7e8:
  *param_15 = iVar11;
LAB_0189c7ec:
  local_84 = -iVar11;
  FUN_018af90c("DBDSQR",&local_84);
  return 0;
LAB_0189d10c:
  uVar30 = (int)uVar19 - 1;
  param_7[uVar19 - 2] = 0.0;
  if (uVar31 == uVar30) goto LAB_0189cee8;
LAB_0189d120:
  lVar34 = (long)(int)uVar30;
  uVar19 = lVar34 + 1;
  uVar27 = (uint)uVar19;
  local_84 = uVar31;
  if (uVar27 == uVar31) goto LAB_0189e560;
  if ((iVar24 < (int)local_140) || ((int)uVar37 <= (int)uVar30)) {
    dVar42 = param_6[(long)(int)uVar27 + -1];
    dVar43 = *pdVar25;
    dVar47 = -dVar42;
    dVar46 = -dVar43;
    dVar45 = dVar42;
    if (dVar42 < 0.0) {
      dVar45 = dVar47;
    }
    dVar48 = dVar43;
    if (dVar43 < 0.0) {
      dVar48 = dVar46;
    }
    if (dVar45 < dVar48) {
      uVar20 = (ulong)(int)uVar27;
      local_174 = 2;
      goto LAB_0189d264;
    }
LAB_0189d18c:
    local_a0 = *pdVar36;
    local_174 = 1;
    dVar45 = local_a0;
    if (local_a0 < 0.0) {
      dVar45 = -local_a0;
    }
    dVar42 = dVar43;
    if (dVar43 < 0.0) {
      dVar42 = dVar46;
    }
    if (dVar39 < 0.0 && dVar45 <= dVar38) {
      *pdVar36 = 0.0;
      goto LAB_0189d000;
    }
    pdVar35 = pdVar36;
    if (dVar45 <= dVar40 * dVar42) {
LAB_0189cffc:
      *pdVar35 = 0.0;
      goto LAB_0189d000;
    }
    if (0.0 <= dVar39) {
      dVar42 = param_6[(long)(int)uVar27 + -1];
      dVar45 = dVar42;
      if (dVar42 < 0.0) {
        dVar45 = -dVar42;
      }
      if ((int)uVar27 < iVar24) {
        uVar20 = (ulong)(int)uVar27;
        dVar47 = dVar45;
        while( true ) {
          dVar46 = param_7[uVar20 - 1];
          if (dVar46 < 0.0) {
            dVar46 = -dVar46;
          }
          if (dVar46 <= dVar39 * dVar47) break;
          local_a0 = param_6[uVar20];
          uVar20 = uVar20 + 1;
          dVar48 = local_a0;
          if (local_a0 < 0.0) {
            dVar48 = -local_a0;
          }
          dVar47 = (dVar47 / (dVar47 + dVar46)) * dVar48;
          if (dVar47 < dVar45) {
            dVar45 = dVar47;
          }
          if (uVar29 == uVar20) goto LAB_0189d350;
        }
        local_174 = 1;
LAB_0189d340:
        param_7[uVar20 - 1] = 0.0;
        goto LAB_0189d000;
      }
      bVar14 = true;
      local_174 = 1;
      goto LAB_0189d380;
    }
    dVar42 = param_6[(long)(int)uVar27 + -1];
    local_174 = 1;
    goto LAB_0189d3b0;
  }
  if (local_174 == 1) {
    dVar43 = *pdVar25;
    dVar46 = -dVar43;
    goto LAB_0189d18c;
  }
  dVar42 = param_6[lVar34];
  dVar47 = -dVar42;
  uVar20 = uVar19;
LAB_0189d264:
  pdVar35 = param_7 + (uVar20 - 1);
  local_a0 = *pdVar35;
  dVar45 = local_a0;
  if (local_a0 < 0.0) {
    dVar45 = -local_a0;
  }
  dVar43 = dVar42;
  if (dVar42 < 0.0) {
    dVar43 = dVar47;
  }
  if ((dVar39 < 0.0 && dVar45 <= dVar38) || (dVar45 <= dVar40 * dVar43)) goto LAB_0189cffc;
  if (0.0 <= dVar39) {
    dVar43 = *pdVar25;
    dVar45 = dVar43;
    if (dVar43 < 0.0) {
      dVar45 = -dVar43;
    }
    lVar32 = uVar29 - 2;
    dVar47 = dVar45;
    local_84 = uVar27;
    if ((int)uVar30 < (int)uVar31) {
      do {
        dVar46 = param_7[lVar32];
        if (dVar46 < 0.0) {
          dVar46 = -dVar46;
        }
        if (dVar46 <= dVar39 * dVar47) {
          uVar20 = lVar32 + 1;
          goto LAB_0189d340;
        }
        local_a0 = param_6[lVar32];
        dVar48 = local_a0;
        if (local_a0 < 0.0) {
          dVar48 = -local_a0;
        }
        dVar47 = (dVar47 / (dVar47 + dVar46)) * dVar48;
        if (dVar47 < dVar45) {
          dVar45 = dVar47;
        }
        bVar14 = lVar34 < lVar32;
        lVar32 = lVar32 + -1;
      } while (bVar14);
      bVar14 = false;
      goto LAB_0189d360;
    }
    bVar14 = false;
    goto LAB_0189d380;
  }
  dVar43 = *pdVar25;
LAB_0189d80c:
  uVar37 = -((uVar19 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 | (uVar19 & 0xffffffff) << 3;
  dVar44 = dVar43;
  if (dVar43 < 0.0) {
    dVar44 = -dVar43;
  }
  local_a0 = dVar41;
  local_98 = dVar43;
  FUN_018a4d3c((long)param_6 + (uVar37 - 8),(long)param_7 + (uVar37 - 8),param_6 + lVar34 + 1,
               &local_100,&local_b8);
  bVar14 = false;
LAB_0189d84c:
  uVar9 = ~uVar30;
  if ((dVar44 <= 0.0) || (local_98 = local_100 / dVar44, local_d0 <= local_98 * local_98)) {
    local_194 = local_194 + iVar24 + uVar9;
    if (local_100 != 0.0) {
      if (bVar14) {
        uVar37 = -((uVar19 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 | (uVar19 & 0xffffffff) << 3;
        pdVar35 = (double *)((long)param_6 + (uVar37 - 8));
        local_98 = *pdVar35;
        dVar44 = local_98;
        if (local_98 < 0.0) {
          dVar44 = -local_98;
        }
        dVar44 = dVar44 - local_100;
        dVar45 = (double)FUN_018ed11c(&DAT_019b1610,pdVar35);
        local_a8 = dVar44 * (dVar45 + local_100 / *pdVar35);
        local_b0 = *(double *)((long)param_7 + (uVar37 - 8));
        if ((int)uVar30 < (int)uVar31) {
          lVar34 = (long)(int)uVar27;
          local_84 = uVar31;
          FUN_018a4a90(&local_a8,&local_b0,&local_e8,&local_f0,&local_b8);
          local_a8 = local_e8 * *pdVar35 + local_f0 * param_7[lVar34 + -1];
          param_7[lVar34 + -1] = local_e8 * param_7[lVar34 + -1] - *pdVar35 * local_f0;
          local_b0 = local_f0 * param_6[lVar34];
          param_6[lVar34] = local_e8 * param_6[lVar34];
          FUN_018a4a90(&local_a8,&local_b0,&local_d8,&local_e0,&local_b8);
          *pdVar35 = local_b8;
          local_a8 = local_d8 * param_7[lVar34 + -1] + local_e0 * param_6[lVar34];
          param_6[lVar34] = local_d8 * param_6[lVar34] - param_7[lVar34 + -1] * local_e0;
          if ((int)uVar27 < (int)uVar31) {
            local_b0 = local_e0 * param_7[lVar34];
            param_7[lVar34] = local_d8 * param_7[lVar34];
          }
          *param_14 = local_e8;
          param_14[lVar28 + -1] = local_f0;
          param_14[(uVar12 | 1) - 1] = local_d8;
          param_14[lVar23] = local_e0;
          if ((int)uVar27 < (int)local_84) {
            pdVar35 = param_7 + lVar34;
            pdVar33 = param_6 + lVar34 + 1;
            lVar32 = 0;
            do {
              FUN_018a4a90(&local_a8,&local_b0,&local_e8,&local_f0,&local_b8);
              if (lVar34 <= lVar34 + lVar32) {
                pdVar35[-1] = local_b8;
              }
              local_a8 = local_e8 * pdVar33[-1] + local_f0 * *pdVar35;
              *pdVar35 = local_e8 * *pdVar35 - pdVar33[-1] * local_f0;
              local_b0 = local_f0 * *pdVar33;
              *pdVar33 = local_e8 * *pdVar33;
              FUN_018a4a90(&local_a8,&local_b0,&local_d8,&local_e0,&local_b8);
              pdVar33[-1] = local_b8;
              local_a8 = local_d8 * *pdVar35 + local_e0 * *pdVar33;
              *pdVar33 = local_d8 * *pdVar33 - *pdVar35 * local_e0;
              if (lVar34 + lVar32 + 1 < (long)(int)uVar31) {
                local_b0 = local_e0 * pdVar35[1];
                pdVar35[1] = local_d8 * pdVar35[1];
              }
              pdVar35 = pdVar35 + 1;
              pdVar33 = pdVar33 + 1;
              param_14[lVar32 + 1] = local_e8;
              param_14[(long)(int)(uVar15 + 1 + (int)lVar32) + -1] = local_f0;
              lVar21 = lVar32 + 1;
              param_14[(long)iVar16 + lVar32 + 1] = local_d8;
              param_14[(long)iVar8 + lVar32 + 1] = local_e0;
              lVar32 = lVar21;
            } while (lVar34 + lVar21 < (long)(int)local_84);
          }
        }
        *pdVar36 = local_a8;
        if (0 < *param_3) {
          local_84 = iVar11 + uVar9;
          FUN_018a8658("L",&DAT_003b08a8,"F",&local_84,param_3,param_14,
                       param_14 + (long)(int)*param_2 + -1,param_8 + (long)(int)(uVar27 + uVar5) * 8
                       ,param_9);
        }
        if (0 < *param_4) {
          local_84 = iVar11 + uVar9;
          FUN_018a8658(&DAT_003b133c,&DAT_003b08a8,"F",param_4,&local_84,lVar3,pdVar22,
                       lVar1 + (long)(int)(uVar27 * uVar6 + 1) * 8,param_11);
        }
        if (0 < *param_5) {
          local_84 = iVar11 + uVar9;
          FUN_018a8658("L",&DAT_003b08a8,"F",&local_84,param_5,lVar3,pdVar22,
                       lVar2 + (long)(int)(uVar27 + uVar7) * 8,param_13);
        }
        dVar44 = *pdVar36;
        if (dVar44 < 0.0) {
          dVar44 = -dVar44;
        }
        if (dVar44 <= dVar38) {
          *pdVar36 = 0.0;
        }
      }
      else {
        local_98 = *pdVar25;
        dVar44 = local_98;
        if (local_98 < 0.0) {
          dVar44 = -local_98;
        }
        dVar44 = dVar44 - local_100;
        dVar45 = (double)FUN_018ed11c(&DAT_019b1610,pdVar25);
        local_a8 = dVar44 * (dVar45 + local_100 / *pdVar25);
        local_b0 = *pdVar36;
        uVar30 = uVar30 + 2;
        if ((int)uVar30 <= iVar24) {
          local_84 = uVar30;
          FUN_018a4a90(&local_a8,&local_b0,&local_e8,&local_f0,&local_b8);
          local_a8 = local_e8 * param_6[uVar29 - 1] + local_f0 * param_7[uVar29 - 2];
          param_7[uVar29 - 2] = local_e8 * param_7[uVar29 - 2] - param_6[uVar29 - 1] * local_f0;
          local_b0 = local_f0 * param_6[uVar29 - 2];
          param_6[uVar29 - 2] = local_e8 * param_6[uVar29 - 2];
          FUN_018a4a90(&local_a8,&local_b0,&local_d8,&local_e0,&local_b8);
          param_6[uVar29 - 1] = local_b8;
          local_a8 = local_d8 * param_7[uVar29 - 2] + local_e0 * param_6[uVar29 - 2];
          param_6[uVar29 - 2] = local_d8 * param_6[uVar29 - 2] - param_7[uVar29 - 2] * local_e0;
          if ((int)uVar30 < iVar24) {
            local_b0 = local_e0 * param_7[uVar29 - 3];
            param_7[uVar29 - 3] = local_d8 * param_7[uVar29 - 3];
          }
          lVar32 = (long)(int)uVar27;
          lVar34 = uVar29 - lVar32;
          param_14[lVar34 + -1] = local_e8;
          param_14[lVar34 + lVar17 + -1] = -local_f0;
          param_14[lVar34 + uVar12 + -1] = local_d8;
          param_14[lVar34 + lVar23 + -1] = -local_e0;
          if ((int)local_84 < iVar24) {
            pdVar35 = param_7 + (uVar29 - 4);
            lVar34 = 0;
            pdVar33 = param_6 + (uVar29 - 3);
            do {
              lVar21 = uVar29 + lVar34 + -1;
              FUN_018a4a90(&local_a8,&local_b0,&local_e8,&local_f0,&local_b8);
              if (lVar21 < (long)uVar29) {
                pdVar35[2] = local_b8;
              }
              local_a8 = local_e8 * pdVar33[1] + local_f0 * pdVar35[1];
              pdVar35[1] = local_e8 * pdVar35[1] - pdVar33[1] * local_f0;
              local_b0 = local_f0 * *pdVar33;
              *pdVar33 = local_e8 * *pdVar33;
              FUN_018a4a90(&local_a8,&local_b0,&local_d8,&local_e0,&local_b8);
              pdVar33[1] = local_b8;
              local_a8 = local_d8 * pdVar35[1] + local_e0 * *pdVar33;
              *pdVar33 = local_d8 * *pdVar33 - pdVar35[1] * local_e0;
              if ((int)uVar30 < lVar21) {
                local_b0 = local_e0 * *pdVar35;
                *pdVar35 = local_d8 * *pdVar35;
              }
              param_14[uVar29 + ((lVar34 + -2) - lVar32)] = local_e8;
              lVar21 = lVar34 + -1;
              pdVar33 = pdVar33 + -1;
              param_14[lVar17 + uVar29 + ((lVar34 + -2) - lVar32)] = -local_f0;
              pdVar35 = pdVar35 + -1;
              param_14[uVar12 + uVar29 + ((lVar34 + -2) - lVar32)] = local_d8;
              param_14[lVar23 + uVar29 + ((lVar34 + -2) - lVar32)] = -local_e0;
              lVar34 = lVar21;
            } while ((long)(int)local_84 < (long)(uVar29 + lVar21));
          }
        }
        dVar44 = local_a8;
        if (local_a8 < 0.0) {
          dVar44 = -local_a8;
        }
        param_7[(long)(int)uVar27 + -1] = local_a8;
        if (dVar44 <= dVar38) {
          param_7[(long)(int)uVar27 + -1] = 0.0;
        }
        local_98 = local_a8;
        if (0 < *param_3) {
          local_84 = iVar11 + uVar9;
          FUN_018a8658("L",&DAT_003b08a8,"B",&local_84,param_3,lVar3,pdVar22,
                       param_8 + (long)(int)(uVar27 + uVar5) * 8,param_9);
        }
        if (0 < *param_4) {
          local_84 = iVar11 + uVar9;
          FUN_018a8658(&DAT_003b133c,&DAT_003b08a8,"B",param_4,&local_84,param_14,
                       param_14 + (long)(int)*param_2 + -1,
                       lVar1 + (long)(int)(uVar27 * uVar6 + 1) * 8,param_11);
        }
        if (0 < *param_5) {
          local_84 = iVar11 + uVar9;
          FUN_018a8658("L",&DAT_003b08a8,"B",&local_84,param_5,param_14,
                       param_14 + (long)(int)*param_2 + -1,lVar2 + (long)(int)(uVar27 + uVar7) * 8,
                       param_13);
        }
      }
      goto LAB_0189cfe0;
    }
  }
  else {
    local_194 = local_194 + iVar24 + uVar9;
    local_100 = 0.0;
  }
  if (bVar14) {
LAB_0189d8d0:
    uVar9 = ~uVar30;
    local_c0 = 1.0;
    local_f8 = 1.0;
    if ((int)uVar30 < (int)uVar31) {
      uVar37 = -((uVar19 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 | (uVar19 & 0xffffffff) << 3;
      pdVar35 = (double *)((long)param_6 + (uVar37 - 8));
      local_98 = *pdVar35;
      local_84 = uVar31;
      FUN_018a4a90(&local_98,(long)param_7 + (uVar37 - 8),&local_c0,&local_c8,&local_b8);
      local_98 = local_f8 * local_b8;
      local_a0 = *(double *)((long)param_6 + uVar37) * local_c8;
      FUN_018a4a90(&local_98,&local_a0,&local_f8,&local_110,pdVar35);
      *param_14 = local_c0;
      param_14[lVar28 + -1] = local_c8;
      param_14[(uVar12 | 1) - 1] = local_f8;
      param_14[lVar23] = local_110;
      if ((int)uVar27 < (int)local_84) {
        lVar26 = (long)(int)uVar27;
        lVar21 = lVar26 * 8;
        lVar32 = 0;
        lVar34 = lVar26;
        uVar30 = uVar15;
        do {
          uVar30 = uVar30 + 1;
          pdVar35 = (double *)((long)param_6 + lVar32 + lVar21);
          lVar4 = (long)param_7 + lVar32 + lVar21;
          local_98 = *pdVar35 * local_c0;
          FUN_018a4a90(&local_98,lVar4,&local_c0,&local_c8,&local_b8);
          if (lVar26 <= lVar34) {
            *(double *)(lVar4 + -8) = local_110 * local_b8;
          }
          local_98 = local_f8 * local_b8;
          local_a0 = *(double *)((long)param_6 + lVar32 + lVar21 + 8) * local_c8;
          lVar34 = lVar34 + 1;
          FUN_018a4a90(&local_98,&local_a0,&local_f8,&local_110,pdVar35);
          *(double *)((long)param_14 + lVar32 + 8) = local_c0;
          param_14[(long)(int)uVar30 + -1] = local_c8;
          *(double *)((long)param_14 + lVar32 + (long)iVar16 * 8 + 8) = local_f8;
          *(double *)((long)param_14 + lVar32 + (long)iVar8 * 8 + 8) = local_110;
          lVar32 = lVar32 + 8;
        } while (lVar34 < (int)local_84);
      }
    }
    dVar44 = *pdVar25;
    *pdVar25 = dVar44 * local_c0 * local_f8;
    *pdVar36 = dVar44 * local_c0 * local_110;
    if (0 < *param_3) {
      local_84 = iVar11 + uVar9;
      FUN_018a8658("L",&DAT_003b08a8,"F",&local_84,param_3,param_14,
                   param_14 + (long)(int)*param_2 + -1,param_8 + (long)(int)(uVar27 + uVar5) * 8,
                   param_9);
    }
    if (0 < *param_4) {
      local_84 = iVar11 + uVar9;
      FUN_018a8658(&DAT_003b133c,&DAT_003b08a8,"F",param_4,&local_84,lVar3,pdVar22,
                   lVar1 + (long)(int)(uVar27 * uVar6 + 1) * 8,param_11);
    }
    if (0 < *param_5) {
      local_84 = iVar11 + uVar9;
      FUN_018a8658("L",&DAT_003b08a8,"F",&local_84,param_5,lVar3,pdVar22,
                   lVar2 + (long)(int)(uVar27 + uVar7) * 8,param_13);
    }
    dVar44 = *pdVar36;
    if (dVar44 < 0.0) {
      dVar44 = -dVar44;
    }
    if (dVar44 <= dVar38) {
      *pdVar36 = 0.0;
    }
    goto LAB_0189cfe0;
  }
LAB_0189d3fc:
  uVar9 = ~uVar30;
  local_c0 = 1.0;
  local_f8 = 1.0;
  local_84 = uVar30 + 2;
  if ((int)local_84 <= iVar24) {
    local_98 = param_6[uVar29 - 1];
    lVar32 = (long)(int)uVar27;
    FUN_018a4a90(&local_98,param_7 + (uVar29 - 2),&local_c0,&local_c8,&local_b8);
    local_98 = local_f8 * local_b8;
    local_a0 = param_6[uVar29 - 2] * local_c8;
    FUN_018a4a90(&local_98,&local_a0,&local_f8,&local_110,pdVar25);
    lVar34 = uVar29 - lVar32;
    param_14[lVar34 + -1] = local_c0;
    param_14[lVar34 + lVar17 + -1] = -local_c8;
    param_14[lVar34 + uVar12 + -1] = local_f8;
    param_14[lVar34 + lVar23 + -1] = -local_110;
    if ((int)local_84 < iVar24) {
      lVar34 = 0;
      uVar37 = uVar29;
      do {
        pdVar35 = (double *)((long)param_6 + lVar34 + lVar13 + -0x10);
        local_98 = *pdVar35 * local_c0;
        uVar37 = uVar37 - 1;
        FUN_018a4a90(&local_98,(long)param_7 + lVar34 + lVar13 + -0x18,&local_c0,&local_c8,&local_b8
                    );
        if ((long)uVar37 < (long)uVar29) {
          *(double *)((long)param_7 + lVar34 + lVar13 + -0x10) = local_110 * local_b8;
        }
        local_98 = local_f8 * local_b8;
        local_a0 = *(double *)((long)param_6 + lVar34 + lVar13 + -0x18) * local_c8;
        FUN_018a4a90(&local_98,&local_a0,&local_f8,&local_110,pdVar35);
        *(double *)((long)param_14 + lVar34 + lVar32 * -8 + lVar13 + -0x10) = local_c0;
        *(double *)((long)param_14 + lVar34 + lVar32 * -8 + (lVar17 + uVar29) * 8 + -0x10) =
             -local_c8;
        *(double *)((long)param_14 + lVar34 + lVar32 * -8 + (uVar12 + uVar29) * 8 + -0x10) =
             local_f8;
        *(double *)((long)param_14 + lVar34 + lVar32 * -8 + (lVar23 + uVar29) * 8 + -0x10) =
             -local_110;
        lVar34 = lVar34 + -8;
      } while ((long)(int)local_84 < (long)uVar37);
    }
  }
  dVar44 = param_6[(long)(int)uVar27 + -1];
  param_6[(long)(int)uVar27 + -1] = dVar44 * local_c0 * local_f8;
  param_7[(long)(int)uVar27 + -1] = dVar44 * local_c0 * local_110;
  if (0 < *param_3) {
    local_84 = iVar11 + uVar9;
    FUN_018a8658("L",&DAT_003b08a8,"B",&local_84,param_3,lVar3,pdVar22,
                 param_8 + (long)(int)(uVar27 + uVar5) * 8,param_9);
  }
  if (0 < *param_4) {
    local_84 = iVar11 + uVar9;
    FUN_018a8658(&DAT_003b133c,&DAT_003b08a8,"B",param_4,&local_84,param_14,
                 param_14 + (long)(int)*param_2 + -1,lVar1 + (long)(int)(uVar27 * uVar6 + 1) * 8,
                 param_11);
  }
  if (0 < *param_5) {
    local_84 = iVar11 + uVar9;
    FUN_018a8658("L",&DAT_003b08a8,"B",&local_84,param_5,param_14,
                 param_14 + (long)(int)*param_2 + -1,lVar2 + (long)(int)(uVar27 + uVar7) * 8,
                 param_13);
  }
  dVar44 = param_7[(long)(int)uVar27 + -1];
  if (dVar44 < 0.0) {
    dVar44 = -dVar44;
  }
  if (dVar44 <= dVar38) {
    param_7[(long)(int)uVar27 + -1] = 0.0;
  }
LAB_0189cfe0:
  uVar37 = uVar29;
  local_140 = uVar19;
  if (iVar10 < local_194) goto LAB_0189e68c;
  goto LAB_0189d000;
LAB_0189e560:
  local_140 = local_140 & 0xffffffff;
  FUN_018a98d0(param_6 + (long)(int)uVar31 + -1,pdVar36,pdVar25,&local_108,&local_118,&local_f0,
               &local_e8,&local_e0,&local_d8);
  param_6[(long)(int)uVar31 + -1] = local_118;
  *pdVar36 = 0.0;
  *pdVar25 = local_108;
  if (0 < *param_3) {
    FUN_018d2a10(param_3,param_8 + (long)(int)(uVar31 + uVar5) * 8,param_9,
                 param_8 + (long)(int)(iVar24 + uVar5) * 8,param_9,&local_e8,&local_f0);
  }
  if (0 < *param_4) {
    FUN_018d2a10(param_4,lVar1 + (long)(int)(uVar31 * uVar6 + 1) * 8,&DAT_019b1600,
                 lVar1 + (long)(int)(iVar24 * uVar6 + 1) * 8,&DAT_019b1600,&local_d8,&local_e0);
  }
  if (0 < *param_5) {
    FUN_018d2a10(param_5,lVar2 + (long)(int)(uVar31 + uVar7) * 8,param_13,
                 lVar2 + (long)(int)(iVar24 + uVar7) * 8,param_13,&local_d8,&local_e0);
  }
  uVar31 = iVar24 - 2;
LAB_0189cee8:
  local_140 = local_140 & 0xffffffff;
  uVar29 = (ulong)uVar31;
  if ((int)uVar31 < 2) goto LAB_0189cbbc;
  goto LAB_0189cef4;
LAB_0189d350:
  bVar14 = true;
  local_174 = 1;
LAB_0189d360:
  if (dVar39 < 0.0) {
LAB_0189d3a8:
    if (!bVar14) goto LAB_0189d80c;
LAB_0189d3b0:
    dVar44 = dVar42;
    if (dVar42 < 0.0) {
      dVar44 = -dVar42;
    }
    local_a0 = dVar41;
    local_98 = dVar42;
    FUN_018a4d3c((long)param_6 + (uVar18 - 8),pdVar36,pdVar25,&local_100,&local_b8);
    bVar14 = true;
    goto LAB_0189d84c;
  }
LAB_0189d380:
  local_98 = local_d0;
  dVar47 = local_d0;
  if (local_d0 < dVar41) {
    dVar47 = dVar41;
  }
  if (dVar47 < (dVar45 / dVar44) * dVar39 * (double)(long)(int)*param_2) goto LAB_0189d3a8;
  local_100 = 0.0;
  local_194 = local_194 + iVar24 + ~uVar30;
  local_a0 = dVar41;
  if (bVar14) goto LAB_0189d8d0;
  goto LAB_0189d3fc;
}


// ==== 0189e6d4  FUN_0189e6d4  size=1596

undefined8
FUN_0189e6d4(int *param_1,int *param_2,long param_3,uint *param_4,long param_5,long param_6,
            long param_7,long param_8,double *param_9,int *param_10,int *param_11)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  bool bVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  double dVar24;
  int local_88;
  int local_84;
  undefined1 auStack_80 [4];
  int local_7c;
  int local_78;
  int local_74;
  int local_68;
  int local_64;
  
  uVar5 = *param_4;
  *param_11 = 0;
  local_68 = FUN_018adf84(&DAT_019b1620,&DAT_003b218a,&DAT_0040b7c9,param_1,param_2,&DAT_019b1624,
                          &DAT_019b1624);
  iVar21 = local_68;
  if (local_68 < 2) {
    iVar21 = 1;
  }
  *param_9 = (double)((*param_2 + *param_1) * iVar21);
  iVar23 = *param_1;
  local_7c = iVar21;
  if (iVar23 < 0) {
    local_64 = -1;
  }
  else {
    local_88 = *param_2;
    if (local_88 < 0) {
      local_64 = -2;
    }
    else {
      iVar22 = iVar23;
      if (iVar23 < 2) {
        iVar22 = 1;
      }
      if ((int)*param_4 < iVar22) {
        local_64 = -4;
      }
      else {
        iVar10 = local_88;
        if (local_88 <= iVar22) {
          iVar10 = iVar22;
        }
        iVar22 = *param_10;
        if ((iVar22 == -1) || (iVar10 <= iVar22)) {
          local_64 = *param_11;
          if (local_64 < 0) goto LAB_0189e7e0;
          if (iVar22 == -1) {
            return 0;
          }
          lVar20 = param_5 + -8;
          iVar22 = local_88;
          if (iVar23 <= local_88) {
            iVar22 = iVar23;
          }
          lVar19 = param_6 + -8;
          if (iVar22 == 0) {
            *param_9 = 1.0;
            return 0;
          }
          iVar10 = local_88;
          if (local_88 <= iVar23) {
            iVar10 = iVar23;
          }
          lVar2 = param_3 + (long)(int)~uVar5 * 8;
          dVar24 = (double)iVar10;
          iVar10 = iVar22;
          local_84 = iVar23;
          if ((local_68 < 2) || (iVar22 <= iVar21)) {
LAB_0189e968:
            local_68 = iVar21;
            local_64 = iVar22 - iVar10;
            if (iVar22 - iVar10 < 1) {
              local_64 = 0;
              uVar18 = 1;
              goto LAB_0189ec84;
            }
          }
          else {
            iVar10 = FUN_018adf84(&DAT_019b1628,&DAT_003b218a,&DAT_0040b7c9,param_1,param_2,
                                  &DAT_019b1624,&DAT_019b1624);
            if (iVar10 <= iVar21) {
              iVar10 = iVar21;
            }
            iVar7 = iVar22 - iVar10;
            if ((iVar7 == 0 || iVar22 < iVar10) ||
               (dVar24 = (double)((*param_2 + *param_1) * iVar21), dVar24 <= (double)(long)*param_10
               )) goto LAB_0189e968;
            iVar10 = FUN_018adf84(&DAT_019b162c,&DAT_003b218a,&DAT_0040b7c9,param_1,param_2,
                                  &DAT_019b1624,&DAT_019b1624);
            iVar21 = *param_2 + *param_1;
            if (*param_10 < iVar21 * iVar10) {
              iVar21 = 1;
              local_7c = 1;
              iVar10 = iVar22;
              goto LAB_0189e968;
            }
            local_7c = 0;
            if (iVar21 != 0) {
              local_7c = *param_10 / iVar21;
            }
            local_68 = local_7c;
            local_64 = iVar7;
            if (local_7c < 0) {
              if (iVar7 < 2) goto LAB_0189e978;
LAB_0189ed04:
              local_64 = 0;
              uVar18 = 1;
              goto LAB_0189ec84;
            }
            if (iVar7 < 1) goto LAB_0189ed04;
          }
LAB_0189e978:
          uVar18 = 1;
          lVar3 = (long)(int)uVar5 + 1;
          iVar21 = -1;
          iVar22 = local_68;
          while( true ) {
            iVar21 = iVar21 + 1;
            local_74 = iVar21 + *param_1;
            iVar10 = (int)uVar18;
            lVar11 = (long)iVar10;
            uVar18 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
            local_78 = iVar21 + *param_2;
            FUN_0189fe8c(&local_74,&local_78,&local_7c,
                         lVar2 + (long)(int)(iVar10 * uVar5 + iVar10) * 8,param_4,lVar20 + uVar18,
                         lVar19 + uVar18,param_7 + -8 + uVar18,param_8 + -8 + uVar18,param_9,
                         &local_84,param_9 + (long)(iVar22 * iVar23 + 1) + -1,&local_88);
            local_74 = (iVar21 + *param_1) - local_7c;
            iVar23 = local_7c + iVar10;
            local_78 = (iVar21 - local_7c) + *param_2;
            FUN_018d1460("No transpose","Transpose",&local_74,&local_78,&local_7c,&DAT_019b1630,
                         lVar2 + (long)(int)(iVar23 + iVar10 * uVar5) * 8,param_4,
                         param_9 + (long)(local_7c + local_84 * local_7c + 1) + -1,&local_88,
                         &DAT_019b1638,lVar2 + (long)(int)(iVar23 + iVar23 * uVar5) * 8,param_4);
            local_74 = (iVar21 + *param_1) - local_7c;
            local_78 = (iVar21 - local_7c) + *param_2;
            iVar21 = (local_7c + iVar10) * uVar5;
            FUN_018d1460("No transpose","No transpose",&local_74,&local_78,&local_7c,&DAT_019b1630,
                         param_9 + (long)(local_7c + 1) + -1,&local_84,
                         lVar2 + (long)(iVar21 + iVar10) * 8,param_4,&DAT_019b1638,
                         lVar2 + (long)(iVar21 + local_7c + iVar10) * 8,param_4);
            iVar21 = local_7c + iVar10;
            local_74 = iVar21 + -1;
            if (*param_1 < *param_2) {
              if (0 < local_7c) {
                lVar6 = lVar3 * 8 * lVar11;
                lVar17 = lVar11 + (int)(uVar5 * iVar10);
                lVar13 = lVar2;
                do {
                  lVar16 = lVar11 * 8;
                  lVar11 = lVar11 + 1;
                  *(undefined8 *)(lVar13 + lVar17 * 8) = *(undefined8 *)(lVar20 + lVar16);
                  *(undefined8 *)(lVar13 + lVar6 + 8) = *(undefined8 *)(lVar19 + lVar16);
                  lVar13 = lVar13 + (long)(int)uVar5 * 8 + 8;
                } while (lVar11 < iVar21);
              }
            }
            else if (0 < local_7c) {
              lVar12 = lVar11 * 8 + -8;
              lVar6 = param_3 + (long)(int)~uVar5 * 8 + lVar12;
              lVar16 = (long)(int)(uVar5 * (iVar10 + 1));
              lVar15 = (long)(int)(uVar5 * iVar10);
              lVar13 = param_6;
              lVar17 = param_5;
              do {
                lVar11 = lVar11 + 1;
                lVar1 = lVar16 * 8;
                *(undefined8 *)(lVar6 + lVar15 * 8 + 8) = *(undefined8 *)(lVar17 + lVar12);
                puVar8 = (undefined8 *)(lVar13 + lVar12);
                lVar16 = lVar16 + lVar3;
                lVar15 = lVar15 + lVar3;
                lVar17 = lVar17 + 8;
                lVar13 = lVar13 + 8;
                *(undefined8 *)(lVar6 + lVar1 + 8) = *puVar8;
              } while (lVar11 < iVar21);
            }
            uVar4 = local_68 + iVar10;
            uVar18 = (ulong)uVar4;
            bVar9 = local_64 <= (int)uVar4;
            if (-1 < local_68) {
              bVar9 = (int)uVar4 <= local_64;
            }
            if (!bVar9) break;
            iVar21 = -uVar4;
            iVar22 = local_7c;
            iVar23 = local_84;
          }
          local_64 = 1 - uVar4;
LAB_0189ec84:
          local_68 = local_64 + *param_1;
          uVar14 = -(uVar18 >> 0x1f) & 0xfffffff800000000 | uVar18 << 3;
          local_64 = local_64 + *param_2;
          FUN_0189ed10(&local_68,&local_64,
                       lVar2 + (long)(int)((int)uVar18 + (int)uVar18 * uVar5) * 8,param_4,
                       lVar20 + uVar14,lVar19 + uVar14,param_7 + -8 + uVar14,param_8 + -8 + uVar14,
                       param_9,auStack_80);
          *param_9 = dVar24;
          return 0;
        }
        local_64 = -10;
      }
    }
  }
  *param_11 = local_64;
LAB_0189e7e0:
  local_64 = -local_64;
  FUN_018af90c(&DAT_003b218a,&local_64);
  return 0;
}


// ==== 0189ed10  FUN_0189ed10  size=1396

undefined8
FUN_0189ed10(int *param_1,int *param_2,long param_3,uint *param_4,long param_5,long param_6,
            long param_7,long param_8,undefined8 param_9,undefined4 *param_10)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int local_9c;
  int local_84;
  int local_6c;
  int local_68;
  int local_64;
  
  uVar3 = *param_4;
  *param_10 = 0;
  iVar4 = *param_1;
  if (iVar4 < 0) {
    local_64 = 1;
    uVar5 = 0xffffffff;
  }
  else {
    iVar6 = *param_2;
    if (iVar6 < 0) {
      local_64 = 2;
      uVar5 = 0xfffffffe;
    }
    else {
      iVar7 = iVar4;
      if (iVar4 < 2) {
        iVar7 = 1;
      }
      if (iVar7 <= (int)*param_4) {
        param_3 = param_3 + (long)(int)~uVar3 * 8;
        if (iVar6 <= iVar4) {
          if (iVar6 < 1) {
            return 0;
          }
          lVar12 = 0;
          iVar10 = 0;
          iVar7 = 0;
          lVar9 = 0;
          iVar8 = -1;
          local_9c = 3;
          local_64 = iVar6;
          while( true ) {
            lVar2 = lVar9 + 1;
            iVar11 = (int)lVar9;
            local_6c = iVar11 + 2;
            iVar6 = local_6c;
            if (iVar4 <= lVar2) {
              iVar6 = iVar4;
            }
            puVar1 = (undefined8 *)(param_3 + (long)(int)(uVar3 + 1 + iVar7) * 8);
            local_68 = iVar4 + iVar8 + 1;
            FUN_018a3e7c(&local_68,puVar1,param_3 + (long)(int)(uVar3 + iVar6 + iVar10) * 8,
                         &DAT_019b1640,param_7 + lVar12);
            *(undefined8 *)(param_5 + lVar9 * 8) = *puVar1;
            *puVar1 = 0x3ff0000000000000;
            if (lVar2 < *param_2) {
              local_6c = iVar8 + *param_2;
              local_68 = iVar8 + *param_1 + 1;
              FUN_018a2050("Left",&local_68,&local_6c,puVar1,&DAT_019b1640,param_7 + lVar12,
                           param_3 + (long)(int)(uVar3 * 2 + iVar7 + 1) * 8,param_4,param_9);
            }
            *puVar1 = *(undefined8 *)(param_5 + lVar9 * 8);
            iVar4 = *param_2;
            if (lVar2 < iVar4) {
              local_68 = iVar8 + iVar4;
              iVar6 = uVar3 * 2 + iVar7;
              local_6c = iVar11 + 3;
              if (local_9c <= iVar4) {
                iVar4 = local_9c;
              }
              puVar1 = (undefined8 *)(param_3 + (long)(iVar6 + 1) * 8);
              FUN_018a3e7c(&local_68,puVar1,param_3 + (long)(int)(iVar11 + uVar3 * iVar4 + 1) * 8,
                           param_4,param_8 + lVar12);
              *(undefined8 *)(param_6 + lVar9 * 8) = *puVar1;
              *puVar1 = 0x3ff0000000000000;
              local_68 = iVar8 + *param_1;
              local_6c = iVar8 + *param_2;
              FUN_018a2050("Right",&local_68,&local_6c,puVar1,param_4,param_8 + lVar12,
                           param_3 + (long)(iVar6 + 2) * 8,param_4,param_9);
              *puVar1 = *(undefined8 *)(param_6 + lVar9 * 8);
            }
            else {
              *(undefined8 *)(param_8 + lVar9 * 8) = 0;
            }
            if (local_64 <= lVar2) break;
            lVar9 = lVar9 + 1;
            iVar4 = *param_1;
            local_9c = local_9c + 1;
            iVar8 = iVar8 + -1;
            iVar7 = iVar7 + uVar3 + 1;
            iVar10 = iVar10 + uVar3;
            lVar12 = lVar12 + 8;
          }
          return 0;
        }
        if (iVar4 < 1) {
          return 0;
        }
        lVar12 = 0;
        iVar7 = 0;
        lVar9 = 0;
        iVar10 = -1;
        local_84 = 0;
        local_9c = 3;
        local_64 = iVar4;
        while( true ) {
          lVar2 = lVar9 + 1;
          iVar8 = (int)lVar9;
          local_6c = iVar8 + 2;
          local_68 = iVar6 + iVar10 + 1;
          iVar4 = local_6c;
          if (iVar6 <= lVar2) {
            iVar4 = iVar6;
          }
          puVar1 = (undefined8 *)(param_3 + (long)(int)(uVar3 + iVar7 + 1) * 8);
          FUN_018a3e7c(&local_68,puVar1,param_3 + (long)(int)(iVar8 + uVar3 * iVar4 + 1) * 8,param_4
                       ,param_8 + lVar12);
          *(undefined8 *)(param_5 + lVar9 * 8) = *puVar1;
          *puVar1 = 0x3ff0000000000000;
          if (lVar2 < *param_1) {
            local_68 = iVar10 + *param_1;
            local_6c = iVar10 + *param_2 + 1;
            FUN_018a2050("Right",&local_68,&local_6c,puVar1,param_4,param_8 + lVar12,
                         param_3 + (long)(int)(uVar3 + iVar7 + 2) * 8,param_4,param_9);
          }
          *puVar1 = *(undefined8 *)(param_5 + lVar9 * 8);
          iVar4 = *param_1;
          if (lVar2 < iVar4) {
            local_68 = iVar10 + iVar4;
            local_6c = iVar8 + 3;
            puVar1 = (undefined8 *)(param_3 + (long)(int)(uVar3 + iVar7 + 2) * 8);
            if (local_9c <= iVar4) {
              iVar4 = local_9c;
            }
            FUN_018a3e7c(&local_68,puVar1,param_3 + (long)(int)(uVar3 + iVar4 + local_84) * 8,
                         &DAT_019b1640,param_7 + lVar12);
            *(undefined8 *)(param_6 + lVar9 * 8) = *puVar1;
            *puVar1 = 0x3ff0000000000000;
            local_68 = iVar10 + *param_1;
            local_6c = iVar10 + *param_2;
            FUN_018a2050("Left",&local_68,&local_6c,puVar1,&DAT_019b1640,param_7 + lVar12,
                         param_3 + (long)(int)(uVar3 * 2 + 2 + iVar7) * 8,param_4,param_9);
            *puVar1 = *(undefined8 *)(param_6 + lVar9 * 8);
          }
          else {
            *(undefined8 *)(param_7 + lVar9 * 8) = 0;
          }
          if (local_64 <= lVar2) break;
          iVar6 = *param_2;
          lVar9 = lVar9 + 1;
          iVar10 = iVar10 + -1;
          iVar7 = iVar7 + uVar3 + 1;
          lVar12 = lVar12 + 8;
          local_9c = local_9c + 1;
          local_84 = local_84 + uVar3;
        }
        return 0;
      }
      local_64 = 4;
      uVar5 = 0xfffffffc;
    }
  }
  *param_10 = uVar5;
  FUN_018af90c("DGEBD2",&local_64);
  return 0;
}


// ==== 0189f284  FUN_0189f284  size=1068

undefined8
FUN_0189f284(int *param_1,int *param_2,long param_3,uint *param_4,long param_5,double *param_6,
            int *param_7,int *param_8)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_7c;
  undefined1 auStack_78 [4];
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  
  uVar3 = *param_4;
  *param_8 = 0;
  iVar7 = FUN_018adf84(&DAT_019b1644,&DAT_003b1bac,&DAT_0040b7c9,param_1,param_2,&DAT_019b1648,
                       &DAT_019b1648);
  *param_6 = (double)(*param_1 * iVar7);
  iVar11 = *param_1;
  if (iVar11 < 0) {
    local_64 = -1;
  }
  else {
    iVar4 = *param_2;
    if (iVar4 < 0) {
      local_64 = -2;
    }
    else {
      iVar9 = iVar11;
      if (iVar11 < 2) {
        iVar9 = 1;
      }
      if ((int)*param_4 < iVar9) {
        local_64 = -4;
      }
      else {
        iVar10 = *param_7;
        if ((iVar10 == -1) || (iVar9 <= iVar10)) {
          local_64 = *param_8;
          if (local_64 == 0) {
            if (iVar10 == -1) {
              return 0;
            }
            if (iVar11 <= iVar4) {
              iVar4 = iVar11;
            }
            if (iVar4 != 0) {
              uVar8 = 0;
              iVar9 = 2;
              if ((1 < iVar7) && (iVar7 < iVar4)) {
                uVar8 = FUN_018adf84(&DAT_019b164c,&DAT_003b1bac,&DAT_0040b7c9,param_1,param_2,
                                     &DAT_019b1648,&DAT_019b1648);
                uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
                if ((int)uVar8 < iVar4) {
                  local_7c = *param_1;
                  iVar9 = 2;
                  iVar11 = local_7c * iVar7;
                  if (*param_7 < iVar11) {
                    iVar7 = 0;
                    if (local_7c != 0) {
                      iVar7 = *param_7 / local_7c;
                    }
                    local_64 = 2;
                    iVar9 = FUN_018adf84(&DAT_019b1650,&DAT_003b1bac,&DAT_0040b7c9,param_1,param_2,
                                         &DAT_019b1648,&DAT_019b1648);
                    if (iVar9 < 3) {
                      iVar9 = 2;
                    }
                  }
                }
                else {
                  iVar9 = 2;
                }
              }
              param_3 = param_3 + (long)(int)~uVar3 * 8;
              local_64 = iVar4 - uVar8;
              iVar10 = 1;
              if (((local_64 != 0 && (int)uVar8 <= iVar4) && (iVar7 < iVar4)) && (iVar9 <= iVar7)) {
                bVar6 = local_64 < 2;
                if (-1 < iVar7) {
                  bVar6 = 0 < local_64;
                }
                iVar10 = 1;
                if (bVar6) {
                  iVar9 = -1;
                  local_68 = iVar7;
                  do {
                    iVar9 = iVar9 + 1;
                    local_74 = iVar7;
                    if (iVar4 - iVar10 < iVar7) {
                      local_74 = (iVar4 - iVar10) + 1;
                    }
                    iVar5 = iVar10 + iVar10 * uVar3;
                    lVar1 = param_3 + (long)iVar5 * 8;
                    local_6c = iVar9 + *param_2;
                    lVar2 = param_5 + -8 + (long)iVar10 * 8;
                    FUN_0189f6b0(&local_74,&local_6c,lVar1,param_4,lVar2,param_6,auStack_78);
                    if (local_74 + iVar10 <= *param_1) {
                      local_6c = iVar9 + *param_2;
                      FUN_018a4300("Forward","Rowwise",&local_6c,&local_74,lVar1,param_4,lVar2,
                                   param_6,&local_7c);
                      local_6c = (iVar9 + *param_1) - local_74;
                      local_70 = iVar9 + *param_2;
                      FUN_018a224c("Right","No transpose","Forward","Rowwise",&local_6c,&local_70,
                                   &local_74,lVar1,param_4,param_6,&local_7c,
                                   param_3 + (long)(iVar5 + local_74) * 8,param_4,
                                   param_6 + (long)(local_74 + 1) + -1,&local_7c);
                    }
                    iVar10 = local_68 + iVar10;
                    bVar6 = local_64 <= iVar10;
                    if (-1 < local_68) {
                      bVar6 = iVar10 <= local_64;
                    }
                    iVar9 = -iVar10;
                  } while (bVar6);
                }
              }
              if (iVar10 <= iVar4) {
                local_68 = (1 - iVar10) + *param_1;
                local_64 = (1 - iVar10) + *param_2;
                FUN_0189f6b0(&local_68,&local_64,param_3 + (long)(int)(iVar10 + iVar10 * uVar3) * 8,
                             param_4,param_5 + -8 + (long)iVar10 * 8,param_6,auStack_78);
              }
              *param_6 = (double)iVar11;
              return 0;
            }
            *param_6 = 1.0;
            return 0;
          }
          goto LAB_0189f368;
        }
        local_64 = -7;
      }
    }
  }
  *param_8 = local_64;
LAB_0189f368:
  local_64 = -local_64;
  FUN_018af90c(&DAT_003b1bac,&local_64);
  return 0;
}


// ==== 0189f6b0  FUN_0189f6b0  size=448

undefined8
FUN_0189f6b0(int *param_1,int *param_2,long param_3,uint *param_4,long param_5,undefined8 param_6,
            undefined4 *param_7)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int local_74;
  int local_68;
  int local_64;
  
  uVar3 = *param_4;
  *param_7 = 0;
  iVar8 = *param_1;
  if (iVar8 < 0) {
    local_64 = 1;
    uVar5 = 0xffffffff;
  }
  else {
    iVar4 = *param_2;
    if (iVar4 < 0) {
      local_64 = 2;
      uVar5 = 0xfffffffe;
    }
    else {
      iVar7 = iVar8;
      if (iVar8 < 2) {
        iVar7 = 1;
      }
      if (iVar7 <= (int)*param_4) {
        local_64 = iVar4;
        if (iVar8 <= iVar4) {
          local_64 = iVar8;
        }
        if (local_64 < 1) {
          return 0;
        }
        iVar7 = 0;
        param_3 = param_3 + (long)(int)~uVar3 * 8;
        lVar6 = 1;
        iVar8 = uVar3 + 1;
        while( true ) {
          local_68 = iVar4 + iVar7;
          local_74 = (int)(lVar6 + 1);
          iVar2 = local_74;
          if (iVar4 <= lVar6) {
            iVar2 = iVar4;
          }
          puVar1 = (undefined8 *)(param_3 + (long)iVar8 * 8);
          FUN_018a40a4(&local_68,puVar1,param_3 + (long)(int)((int)lVar6 + uVar3 * iVar2) * 8,
                       param_4,param_5);
          if (lVar6 < *param_1) {
            uVar9 = *puVar1;
            *puVar1 = 0x3ff0000000000000;
            local_68 = iVar7 + *param_1 + -1;
            local_74 = iVar7 + *param_2;
            FUN_018a2050("Right",&local_68,&local_74,puVar1,param_4,param_5,
                         param_3 + (long)(iVar8 + 1) * 8,param_4,param_6);
            *puVar1 = uVar9;
          }
          if (local_64 <= lVar6) break;
          iVar4 = *param_2;
          iVar7 = iVar7 + -1;
          iVar8 = iVar8 + uVar3 + 1;
          param_5 = param_5 + 8;
          lVar6 = lVar6 + 1;
        }
        return 0;
      }
      local_64 = 4;
      uVar5 = 0xfffffffc;
    }
  }
  *param_7 = uVar5;
  FUN_018af90c("DGELQ2",&local_64);
  return 0;
}


// ==== 0189f870  FUN_0189f870  size=1088

undefined8
FUN_0189f870(int *param_1,int *param_2,long param_3,uint *param_4,long param_5,double *param_6,
            int *param_7,int *param_8)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_7c;
  undefined1 auStack_78 [4];
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  
  uVar4 = *param_4;
  *param_8 = 0;
  iVar6 = FUN_018adf84(&DAT_019b1654,&DAT_003b1ba1,&DAT_0040b7c9,param_1,param_2,&DAT_019b1658,
                       &DAT_019b1658);
  *param_6 = (double)(*param_2 * iVar6);
  iVar8 = *param_1;
  if (iVar8 < 0) {
    local_64 = -1;
  }
  else {
    iVar10 = *param_2;
    if (iVar10 < 0) {
      local_64 = -2;
    }
    else {
      iVar3 = iVar8;
      if (iVar8 < 2) {
        iVar3 = 1;
      }
      if ((int)*param_4 < iVar3) {
        local_64 = -4;
      }
      else {
        iVar9 = *param_7;
        iVar3 = iVar10;
        if (iVar10 < 2) {
          iVar3 = 1;
        }
        if ((iVar9 == -1) || (iVar3 <= iVar9)) {
          local_64 = *param_8;
          if (local_64 == 0) {
            if (iVar9 == -1) {
              return 0;
            }
            iVar3 = iVar10;
            if (iVar8 <= iVar10) {
              iVar3 = iVar8;
            }
            if (iVar3 != 0) {
              uVar7 = 0;
              iVar8 = 2;
              if ((1 < iVar6) && (iVar6 < iVar3)) {
                uVar7 = FUN_018adf84(&DAT_019b165c,&DAT_003b1ba1,&DAT_0040b7c9,param_1,param_2,
                                     &DAT_019b1658,&DAT_019b1658);
                uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
                if ((int)uVar7 < iVar3) {
                  local_7c = *param_2;
                  iVar8 = 2;
                  iVar10 = local_7c * iVar6;
                  if (*param_7 < iVar10) {
                    iVar6 = 0;
                    if (local_7c != 0) {
                      iVar6 = *param_7 / local_7c;
                    }
                    local_64 = 2;
                    iVar8 = FUN_018adf84(&DAT_019b1660,&DAT_003b1ba1,&DAT_0040b7c9,param_1,param_2,
                                         &DAT_019b1658,&DAT_019b1658);
                    if (iVar8 < 3) {
                      iVar8 = 2;
                    }
                  }
                }
                else {
                  iVar8 = 2;
                }
              }
              param_3 = param_3 + (long)(int)~uVar4 * 8;
              local_64 = iVar3 - uVar7;
              iVar9 = 1;
              if (((local_64 != 0 && (int)uVar7 <= iVar3) && (iVar6 < iVar3)) && (iVar8 <= iVar6)) {
                bVar5 = local_64 < 2;
                if (-1 < iVar6) {
                  bVar5 = 0 < local_64;
                }
                iVar9 = 1;
                if (bVar5) {
                  iVar8 = -1;
                  local_68 = iVar6;
                  do {
                    local_74 = iVar6;
                    if (iVar3 - iVar9 < iVar6) {
                      local_74 = (iVar3 - iVar9) + 1;
                    }
                    iVar8 = iVar8 + 1;
                    lVar1 = param_3 + (long)(int)(iVar9 + iVar9 * uVar4) * 8;
                    local_6c = iVar8 + *param_1;
                    lVar2 = param_5 + -8 + (long)iVar9 * 8;
                    FUN_0189fcb0(&local_6c,&local_74,lVar1,param_4,lVar2,param_6,auStack_78);
                    if (local_74 + iVar9 <= *param_2) {
                      local_6c = iVar8 + *param_1;
                      FUN_018a4300("Forward","Columnwise",&local_6c,&local_74,lVar1,param_4,lVar2,
                                   param_6,&local_7c);
                      local_6c = iVar8 + *param_1;
                      local_70 = (iVar8 + *param_2) - local_74;
                      FUN_018a224c("Left","Transpose","Forward","Columnwise",&local_6c,&local_70,
                                   &local_74,lVar1,param_4,param_6,&local_7c,
                                   param_3 + (long)(int)(iVar9 + (local_74 + iVar9) * uVar4) * 8,
                                   param_4,param_6 + (long)(local_74 + 1) + -1,&local_7c);
                    }
                    iVar9 = local_68 + iVar9;
                    bVar5 = local_64 <= iVar9;
                    if (-1 < local_68) {
                      bVar5 = iVar9 <= local_64;
                    }
                    iVar8 = -iVar9;
                  } while (bVar5);
                }
              }
              if (iVar9 <= iVar3) {
                local_68 = (1 - iVar9) + *param_1;
                local_64 = (1 - iVar9) + *param_2;
                FUN_0189fcb0(&local_68,&local_64,param_3 + (long)(int)(iVar9 + iVar9 * uVar4) * 8,
                             param_4,param_5 + -8 + (long)iVar9 * 8,param_6,auStack_78);
              }
              *param_6 = (double)iVar10;
              return 0;
            }
            *param_6 = 1.0;
            return 0;
          }
          goto LAB_0189f95c;
        }
        local_64 = -7;
      }
    }
  }
  *param_8 = local_64;
LAB_0189f95c:
  local_64 = -local_64;
  FUN_018af90c(&DAT_003b1ba1,&local_64);
  return 0;
}


// ==== 0189fcb0  FUN_0189fcb0  size=476

undefined8
FUN_0189fcb0(int *param_1,int *param_2,long param_3,uint *param_4,long param_5,undefined8 param_6,
            undefined4 *param_7)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int local_74;
  int local_68;
  int local_64;
  
  uVar3 = *param_4;
  *param_7 = 0;
  iVar4 = *param_1;
  if (iVar4 < 0) {
    local_64 = 1;
    uVar5 = 0xffffffff;
  }
  else {
    local_64 = *param_2;
    if (local_64 < 0) {
      local_64 = 2;
      uVar5 = 0xfffffffe;
    }
    else {
      iVar8 = iVar4;
      if (iVar4 < 2) {
        iVar8 = 1;
      }
      if (iVar8 <= (int)*param_4) {
        if (iVar4 <= local_64) {
          local_64 = iVar4;
        }
        if (local_64 < 1) {
          return 0;
        }
        iVar8 = 0;
        iVar9 = 0;
        iVar6 = 1;
        param_3 = param_3 + (long)(int)~uVar3 * 8;
        lVar7 = 1;
        while( true ) {
          local_68 = iVar4 + iVar9;
          local_74 = (int)(lVar7 + 1);
          iVar2 = local_74;
          if (iVar4 <= lVar7) {
            iVar2 = iVar4;
          }
          puVar1 = (undefined8 *)(param_3 + (long)(int)(uVar3 + iVar6) * 8);
          FUN_018a40a4(&local_68,puVar1,param_3 + (long)(int)(uVar3 + iVar2 + iVar8) * 8,
                       &DAT_019b1664,param_5);
          if (lVar7 < *param_2) {
            uVar10 = *puVar1;
            *puVar1 = 0x3ff0000000000000;
            local_68 = iVar9 + *param_1;
            local_74 = iVar9 + *param_2 + -1;
            FUN_018a2050("Left",&local_68,&local_74,puVar1,&DAT_019b1664,param_5,
                         param_3 + (long)(int)(uVar3 * 2 + iVar6) * 8,param_4,param_6);
            *puVar1 = uVar10;
          }
          if (local_64 <= lVar7) break;
          iVar4 = *param_1;
          iVar9 = iVar9 + -1;
          iVar8 = iVar8 + uVar3;
          iVar6 = iVar6 + uVar3 + 1;
          param_5 = param_5 + 8;
          lVar7 = lVar7 + 1;
        }
        return 0;
      }
      local_64 = 4;
      uVar5 = 0xfffffffc;
    }
  }
  *param_7 = uVar5;
  FUN_018af90c("DGEQR2",&local_64);
  return 0;
}


// ==== 0189fe8c  FUN_0189fe8c  size=3852

undefined8
FUN_0189fe8c(int *param_1,int *param_2,int *param_3,long param_4,uint *param_5,long param_6,
            long param_7,long param_8,long param_9,long param_10,uint *param_11,long param_12,
            uint *param_13)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_6c;
  int local_68;
  int local_64;
  
  iVar6 = *param_1;
  if ((0 < iVar6) && (iVar7 = *param_2, 0 < iVar7)) {
    uVar2 = *param_5;
    uVar3 = *param_11;
    uVar4 = *param_13;
    param_8 = param_8 + -8;
    iVar5 = *param_3;
    param_4 = param_4 + (long)(int)~uVar2 * 8;
    param_10 = param_10 + (long)(int)~uVar3 * 8;
    param_12 = param_12 + (long)(int)~uVar4 * 8;
    param_9 = param_9 + -8;
    local_6c = 1;
    if (iVar6 < iVar7) {
      if (0 < iVar5) {
        while( true ) {
          local_68 = local_6c + -1;
          local_64 = (iVar7 - local_6c) + 1;
          FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1670,
                       param_12 + (long)(int)(local_6c + uVar4) * 8,param_13,
                       param_4 + (long)(int)(local_6c + uVar2) * 8,param_5,&DAT_019b1678,
                       param_4 + (long)(int)(local_6c + local_6c * uVar2) * 8,param_5);
          local_64 = local_6c + -1;
          local_68 = (*param_2 - local_6c) + 1;
          FUN_018d201c("Transpose",&local_64,&local_68,&DAT_019b1670,
                       param_4 + (long)(int)(local_6c * uVar2 + 1) * 8,param_5,
                       param_10 + (long)(int)(local_6c + uVar3) * 8,param_11,&DAT_019b1678,
                       param_4 + (long)(int)(local_6c * uVar2 + local_6c) * 8,param_5);
          iVar6 = *param_2;
          local_64 = iVar6 - local_6c;
          if (local_64 != 0 && local_6c <= iVar6) {
            iVar6 = local_6c + 1;
          }
          local_68 = local_6c + 1;
          local_64 = local_64 + 1;
          FUN_018a3e7c(&local_64,param_4 + (long)(int)(local_6c + local_6c * uVar2) * 8,
                       param_4 + (long)(int)(local_6c + iVar6 * uVar2) * 8,param_5,
                       param_9 + (long)local_6c * 8);
          puVar1 = (undefined8 *)(param_4 + (long)(int)(local_6c * uVar2 + local_6c) * 8);
          *(undefined8 *)(param_6 + -8 + (long)local_6c * 8) = *puVar1;
          if (local_6c < *param_1) {
            *puVar1 = 0x3ff0000000000000;
            local_64 = *param_1 - local_6c;
            local_68 = (*param_2 - local_6c) + 1;
            FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1678,
                         param_4 + (long)(int)(local_6c + 1 + local_6c * uVar2) * 8,param_5,puVar1,
                         param_5,&DAT_01a65c18,
                         param_10 + (long)(int)(local_6c + 1 + local_6c * uVar3) * 8,&DAT_019b1668);
            local_68 = local_6c + -1;
            local_64 = (*param_2 - local_6c) + 1;
            FUN_018d201c("Transpose",&local_64,&local_68,&DAT_019b1678,
                         param_12 + (long)(int)(local_6c + uVar4) * 8,param_13,
                         param_4 + (long)(int)(local_6c + local_6c * uVar2) * 8,param_5,
                         &DAT_01a65c18,param_10 + (long)(int)(local_6c * uVar3 + 1) * 8,
                         &DAT_019b1668);
            local_64 = *param_1 - local_6c;
            local_68 = local_6c + -1;
            FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1670,
                         param_4 + (long)(int)(local_6c + 1 + uVar2) * 8,param_5,
                         param_10 + (long)(int)(local_6c * uVar3 + 1) * 8,&DAT_019b1668,
                         &DAT_019b1678,param_10 + (long)(int)(local_6c + 1 + local_6c * uVar3) * 8,
                         &DAT_019b1668);
            local_64 = local_6c + -1;
            local_68 = (*param_2 - local_6c) + 1;
            FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1678,
                         param_4 + (long)(int)(local_6c * uVar2 + 1) * 8,param_5,
                         param_4 + (long)(int)(local_6c * uVar2 + local_6c) * 8,param_5,
                         &DAT_01a65c18,param_10 + (long)(int)(local_6c * uVar3 + 1) * 8,
                         &DAT_019b1668);
            local_64 = *param_1 - local_6c;
            local_68 = local_6c + -1;
            FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1670,
                         param_10 + (long)(int)(local_6c + 1 + uVar3) * 8,param_11,
                         param_10 + (long)(int)(local_6c * uVar3 + 1) * 8,&DAT_019b1668,
                         &DAT_019b1678,param_10 + (long)(int)(local_6c + 1 + local_6c * uVar3) * 8,
                         &DAT_019b1668);
            local_64 = *param_1 - local_6c;
            FUN_018d2c14(&local_64,param_9 + (long)local_6c * 8,
                         param_10 + (long)(int)(local_6c + local_6c * uVar3 + 1) * 8,&DAT_019b1668);
            local_64 = *param_1 - local_6c;
            local_68 = local_6c + -1;
            FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1670,
                         param_4 + (long)(int)(local_6c + 1 + uVar2) * 8,param_5,
                         param_12 + (long)(int)(local_6c + uVar4) * 8,param_13,&DAT_019b1678,
                         param_4 + (long)(int)(local_6c + 1 + local_6c * uVar2) * 8,&DAT_019b1668);
            local_64 = *param_1 - local_6c;
            FUN_018d201c("No transpose",&local_64,&local_6c,&DAT_019b1670,
                         param_10 + (long)(int)(local_6c + 1 + uVar3) * 8,param_11,
                         param_4 + (long)(int)(local_6c * uVar2 + 1) * 8,&DAT_019b1668,&DAT_019b1678
                         ,param_4 + (long)(int)(local_6c + 1 + local_6c * uVar2) * 8,&DAT_019b1668);
            iVar6 = *param_1;
            local_68 = local_6c + 2;
            local_64 = iVar6 - local_6c;
            if (local_68 <= iVar6) {
              iVar6 = local_68;
            }
            FUN_018a3e7c(&local_64,param_4 + (long)(int)(local_6c + local_6c * uVar2 + 1) * 8,
                         param_4 + (long)(int)(iVar6 + local_6c * uVar2) * 8,&DAT_019b1668,
                         param_8 + (long)local_6c * 8);
            iVar6 = local_6c + 1;
            puVar1 = (undefined8 *)(param_4 + (long)(int)(iVar6 + local_6c * uVar2) * 8);
            *(undefined8 *)(param_7 + -8 + (long)local_6c * 8) = *puVar1;
            *puVar1 = 0x3ff0000000000000;
            local_64 = *param_1 - local_6c;
            local_68 = *param_2 - local_6c;
            FUN_018d201c("Transpose",&local_64,&local_68,&DAT_019b1678,
                         param_4 + (long)(int)(iVar6 + iVar6 * uVar2) * 8,param_5,puVar1,
                         &DAT_019b1668,&DAT_01a65c18,
                         param_12 + (long)(int)(iVar6 + local_6c * uVar4) * 8,&DAT_019b1668);
            local_68 = local_6c + -1;
            local_64 = *param_1 - local_6c;
            FUN_018d201c("Transpose",&local_64,&local_68,&DAT_019b1678,
                         param_4 + (long)(int)(local_6c + 1 + uVar2) * 8,param_5,
                         param_4 + (long)(int)(local_6c + 1 + local_6c * uVar2) * 8,&DAT_019b1668,
                         &DAT_01a65c18,param_12 + (long)(int)(local_6c * uVar4 + 1) * 8,
                         &DAT_019b1668);
            local_64 = *param_2 - local_6c;
            local_68 = local_6c + -1;
            FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1670,
                         param_12 + (long)(int)(local_6c + 1 + uVar4) * 8,param_13,
                         param_12 + (long)(int)(local_6c * uVar4 + 1) * 8,&DAT_019b1668,
                         &DAT_019b1678,param_12 + (long)(int)(local_6c + 1 + local_6c * uVar4) * 8,
                         &DAT_019b1668);
            local_64 = *param_1 - local_6c;
            FUN_018d201c("Transpose",&local_64,&local_6c,&DAT_019b1678,
                         param_10 + (long)(int)(local_6c + 1 + uVar3) * 8,param_11,
                         param_4 + (long)(int)(local_6c + 1 + local_6c * uVar2) * 8,&DAT_019b1668,
                         &DAT_01a65c18,param_12 + (long)(int)(local_6c * uVar4 + 1) * 8,
                         &DAT_019b1668);
            local_64 = *param_2 - local_6c;
            FUN_018d201c("Transpose",&local_6c,&local_64,&DAT_019b1670,
                         param_4 + (long)(int)((local_6c + 1) * uVar2 + 1) * 8,param_5,
                         param_12 + (long)(int)(local_6c * uVar4 + 1) * 8,&DAT_019b1668,
                         &DAT_019b1678,param_12 + (long)(int)(local_6c + 1 + local_6c * uVar4) * 8,
                         &DAT_019b1668);
            local_64 = *param_2 - local_6c;
            FUN_018d2c14(&local_64,param_8 + (long)local_6c * 8,
                         param_12 + (long)(int)(local_6c + local_6c * uVar4 + 1) * 8,&DAT_019b1668);
          }
          if (iVar5 <= local_6c) break;
          local_6c = local_6c + 1;
          iVar7 = *param_2;
        }
      }
    }
    else if (0 < iVar5) {
      while( true ) {
        local_68 = local_6c + -1;
        local_64 = (iVar6 - local_6c) + 1;
        FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1670,
                     param_4 + (long)(int)(local_6c + uVar2) * 8,param_5,
                     param_12 + (long)(int)(local_6c + uVar4) * 8,param_13,&DAT_019b1678,
                     param_4 + (long)(int)(local_6c + local_6c * uVar2) * 8,&DAT_019b1668);
        local_68 = local_6c + -1;
        local_64 = (*param_1 - local_6c) + 1;
        FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1670,
                     param_10 + (long)(int)(local_6c + uVar3) * 8,param_11,
                     param_4 + (long)(int)(local_6c * uVar2 + 1) * 8,&DAT_019b1668,&DAT_019b1678,
                     param_4 + (long)(int)(local_6c * uVar2 + local_6c) * 8,&DAT_019b1668);
        iVar6 = *param_1;
        local_68 = local_6c + 1;
        local_64 = (iVar6 - local_6c) + 1;
        if (iVar6 - local_6c != 0 && local_6c <= iVar6) {
          iVar6 = local_6c + 1;
        }
        FUN_018a3e7c(&local_64,param_4 + (long)(int)(local_6c * uVar2 + local_6c) * 8,
                     param_4 + (long)(int)(iVar6 + local_6c * uVar2) * 8,&DAT_019b1668,
                     param_8 + (long)local_6c * 8);
        puVar1 = (undefined8 *)(param_4 + (long)(int)(local_6c + local_6c * uVar2) * 8);
        *(undefined8 *)(param_6 + -8 + (long)local_6c * 8) = *puVar1;
        if (local_6c < *param_2) {
          *puVar1 = 0x3ff0000000000000;
          local_64 = (*param_1 - local_6c) + 1;
          local_68 = *param_2 - local_6c;
          FUN_018d201c("Transpose",&local_64,&local_68,&DAT_019b1678,
                       param_4 + (long)(int)(local_6c + (local_6c + 1) * uVar2) * 8,param_5,puVar1,
                       &DAT_019b1668,&DAT_01a65c18,
                       param_12 + (long)(int)(local_6c + 1 + local_6c * uVar4) * 8,&DAT_019b1668);
          local_68 = local_6c + -1;
          local_64 = (*param_1 - local_6c) + 1;
          FUN_018d201c("Transpose",&local_64,&local_68,&DAT_019b1678,
                       param_4 + (long)(int)(local_6c + uVar2) * 8,param_5,
                       param_4 + (long)(int)(local_6c + local_6c * uVar2) * 8,&DAT_019b1668,
                       &DAT_01a65c18,param_12 + (long)(int)(local_6c * uVar4 + 1) * 8,&DAT_019b1668)
          ;
          local_64 = *param_2 - local_6c;
          local_68 = local_6c + -1;
          FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1670,
                       param_12 + (long)(int)(local_6c + 1 + uVar4) * 8,param_13,
                       param_12 + (long)(int)(local_6c * uVar4 + 1) * 8,&DAT_019b1668,&DAT_019b1678,
                       param_12 + (long)(int)(local_6c + 1 + local_6c * uVar4) * 8,&DAT_019b1668);
          local_68 = local_6c + -1;
          local_64 = (*param_1 - local_6c) + 1;
          FUN_018d201c("Transpose",&local_64,&local_68,&DAT_019b1678,
                       param_10 + (long)(int)(local_6c + uVar3) * 8,param_11,
                       param_4 + (long)(int)(local_6c + local_6c * uVar2) * 8,&DAT_019b1668,
                       &DAT_01a65c18,param_12 + (long)(int)(local_6c * uVar4 + 1) * 8,&DAT_019b1668)
          ;
          local_64 = local_6c + -1;
          local_68 = *param_2 - local_6c;
          FUN_018d201c("Transpose",&local_64,&local_68,&DAT_019b1670,
                       param_4 + (long)(int)((local_6c + 1) * uVar2 + 1) * 8,param_5,
                       param_12 + (long)(int)(local_6c * uVar4 + 1) * 8,&DAT_019b1668,&DAT_019b1678,
                       param_12 + (long)(int)(local_6c + 1 + local_6c * uVar4) * 8,&DAT_019b1668);
          local_64 = *param_2 - local_6c;
          FUN_018d2c14(&local_64,param_8 + (long)local_6c * 8,
                       param_12 + (long)(int)(local_6c + local_6c * uVar4 + 1) * 8,&DAT_019b1668);
          local_64 = *param_2 - local_6c;
          FUN_018d201c("No transpose",&local_64,&local_6c,&DAT_019b1670,
                       param_12 + (long)(int)(local_6c + 1 + uVar4) * 8,param_13,
                       param_4 + (long)(int)(local_6c + uVar2) * 8,param_5,&DAT_019b1678,
                       param_4 + (long)(int)(local_6c + (local_6c + 1) * uVar2) * 8,param_5);
          iVar6 = (local_6c + 1) * uVar2;
          local_64 = local_6c + -1;
          local_68 = *param_2 - local_6c;
          FUN_018d201c("Transpose",&local_64,&local_68,&DAT_019b1670,param_4 + (long)(iVar6 + 1) * 8
                       ,param_5,param_10 + (long)(int)(local_6c + uVar3) * 8,param_11,&DAT_019b1678,
                       param_4 + (long)(iVar6 + local_6c) * 8,param_5);
          iVar6 = *param_2;
          local_68 = local_6c + 2;
          local_64 = iVar6 - local_6c;
          if (local_68 <= iVar6) {
            iVar6 = local_68;
          }
          FUN_018a3e7c(&local_64,param_4 + (long)(int)(local_6c + (local_6c + 1) * uVar2) * 8,
                       param_4 + (long)(int)(local_6c + iVar6 * uVar2) * 8,param_5,
                       param_9 + (long)local_6c * 8);
          iVar6 = local_6c + 1;
          puVar1 = (undefined8 *)(param_4 + (long)(int)(iVar6 * uVar2 + local_6c) * 8);
          *(undefined8 *)(param_7 + -8 + (long)local_6c * 8) = *puVar1;
          *puVar1 = 0x3ff0000000000000;
          local_64 = *param_1 - local_6c;
          local_68 = *param_2 - local_6c;
          FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1678,
                       param_4 + (long)(int)(iVar6 * uVar2 + iVar6) * 8,param_5,puVar1,param_5,
                       &DAT_01a65c18,param_10 + (long)(int)(iVar6 + local_6c * uVar3) * 8,
                       &DAT_019b1668);
          local_64 = *param_2 - local_6c;
          FUN_018d201c("Transpose",&local_64,&local_6c,&DAT_019b1678,
                       param_12 + (long)(int)(local_6c + 1 + uVar4) * 8,param_13,
                       param_4 + (long)(int)(local_6c + (local_6c + 1) * uVar2) * 8,param_5,
                       &DAT_01a65c18,param_10 + (long)(int)(local_6c * uVar3 + 1) * 8,&DAT_019b1668)
          ;
          local_64 = *param_1 - local_6c;
          FUN_018d201c("No transpose",&local_64,&local_6c,&DAT_019b1670,
                       param_4 + (long)(int)(local_6c + 1 + uVar2) * 8,param_5,
                       param_10 + (long)(int)(local_6c * uVar3 + 1) * 8,&DAT_019b1668,&DAT_019b1678,
                       param_10 + (long)(int)(local_6c + 1 + local_6c * uVar3) * 8,&DAT_019b1668);
          iVar6 = (local_6c + 1) * uVar2;
          local_64 = local_6c + -1;
          local_68 = *param_2 - local_6c;
          FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1678,
                       param_4 + (long)(iVar6 + 1) * 8,param_5,
                       param_4 + (long)(iVar6 + local_6c) * 8,param_5,&DAT_01a65c18,
                       param_10 + (long)(int)(local_6c * uVar3 + 1) * 8,&DAT_019b1668);
          local_64 = *param_1 - local_6c;
          local_68 = local_6c + -1;
          FUN_018d201c("No transpose",&local_64,&local_68,&DAT_019b1670,
                       param_10 + (long)(int)(local_6c + 1 + uVar3) * 8,param_11,
                       param_10 + (long)(int)(local_6c * uVar3 + 1) * 8,&DAT_019b1668,&DAT_019b1678,
                       param_10 + (long)(int)(local_6c + 1 + local_6c * uVar3) * 8,&DAT_019b1668);
          local_64 = *param_1 - local_6c;
          FUN_018d2c14(&local_64,param_9 + (long)local_6c * 8,
                       param_10 + (long)(int)(local_6c + local_6c * uVar3 + 1) * 8,&DAT_019b1668);
        }
        if (iVar5 <= local_6c) break;
        local_6c = local_6c + 1;
        iVar6 = *param_1;
      }
    }
  }
  return 0;
}


// ==== 018a0d98  FUN_018a0d98  size=1108

undefined8
FUN_018a0d98(undefined8 param_1,int *param_2,uint *param_3,long param_4,uint *param_5,long param_6,
            uint *param_7)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  lVar23 = (long)(int)*param_5;
  lVar24 = (long)(int)*param_7;
  lVar25 = (long)(int)~*param_5;
  lVar26 = (long)(int)~*param_7;
  iVar4 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if (iVar4 == 0) {
    iVar4 = FUN_018d8930(param_1,"L");
    uVar2 = *param_3;
    if (iVar4 == 0) {
      if ((0 < (int)uVar2) && (iVar4 = *param_2, 0 < iVar4)) {
        lVar1 = lVar24 + lVar26;
        lVar12 = lVar23 + lVar25;
        lVar7 = 0;
        puVar5 = (undefined8 *)(param_4 + lVar12 * 8 + 0x18);
        puVar6 = (undefined8 *)(param_6 + lVar1 * 8 + 0x18);
        lVar15 = 1;
        lVar16 = lVar23;
        lVar8 = lVar24;
        do {
          if (0 < iVar4) {
            uVar9 = (ulong)(iVar4 + 1);
            uVar11 = uVar9 - 1;
            if (uVar11 < 4) {
LAB_018a1164:
              uVar14 = 1;
            }
            else {
              if (((ulong)(param_6 + (lVar1 + 1 + lVar7 * lVar24) * 8) <
                   param_4 + (lVar12 + lVar7 * lVar23) * 8 + uVar9 * 8) &&
                 ((ulong)(param_4 + (lVar12 + 1 + lVar7 * lVar23) * 8) <
                  param_6 + (lVar1 + lVar7 * lVar24) * 8 + uVar9 * 8)) goto LAB_018a1164;
              uVar18 = uVar11 & 0xfffffffffffffffc;
              uVar14 = uVar18 | 1;
              puVar20 = puVar6;
              puVar13 = puVar5;
              uVar22 = uVar18;
              do {
                puVar3 = puVar13 + -1;
                uVar27 = puVar13[-2];
                uVar29 = puVar13[1];
                uVar28 = *puVar13;
                uVar22 = uVar22 - 4;
                puVar13 = puVar13 + 4;
                puVar20[-1] = *puVar3;
                puVar20[-2] = uVar27;
                puVar20[1] = uVar29;
                *puVar20 = uVar28;
                puVar20 = puVar20 + 4;
              } while (uVar22 != 0);
              if (uVar11 == uVar18) goto LAB_018a11c4;
            }
            lVar10 = uVar9 - uVar14;
            puVar13 = (undefined8 *)(param_6 + lVar26 * 8 + (uVar14 + lVar8) * 8);
            puVar20 = (undefined8 *)(param_4 + lVar25 * 8 + (uVar14 + lVar16) * 8);
            do {
              lVar10 = lVar10 + -1;
              *puVar13 = *puVar20;
              puVar13 = puVar13 + 1;
              puVar20 = puVar20 + 1;
            } while (lVar10 != 0);
          }
LAB_018a11c4:
          lVar15 = lVar15 + 1;
          if (lVar15 == (ulong)uVar2 + 1) {
            return 0;
          }
          iVar4 = *param_2;
          lVar7 = lVar7 + 1;
          puVar5 = puVar5 + lVar23;
          puVar6 = puVar6 + lVar24;
          lVar8 = lVar8 + lVar24;
          lVar16 = lVar16 + lVar23;
        } while( true );
      }
    }
    else if (0 < (int)uVar2) {
      lVar15 = param_6 + (lVar24 + lVar26) * 8;
      lVar1 = param_4 + (lVar23 + lVar25) * 8;
      uVar9 = 0;
      lVar16 = -1;
      lVar7 = 1;
      puVar5 = (undefined8 *)(lVar1 + 0x18);
      puVar6 = (undefined8 *)(lVar15 + 0x18);
      lVar8 = lVar23;
      lVar12 = lVar24;
      do {
        if (lVar7 <= *param_2) {
          uVar14 = (ulong)(*param_2 + 1);
          uVar11 = ~uVar9 + uVar14;
          lVar10 = lVar7;
          if (3 < uVar11) {
            lVar19 = (lVar23 * 8 + 8) * uVar9;
            lVar17 = (lVar24 * 8 + 8) * uVar9;
            lVar21 = ((0x1ffffffffffffffe - uVar9) + uVar14) * 8;
            if (((ulong)(lVar1 + 0x10 + lVar19 + lVar21) <= (ulong)(lVar15 + 8 + lVar17)) ||
               ((ulong)(lVar15 + 0x10 + lVar17 + lVar21) <= (ulong)(lVar1 + 8 + lVar19))) {
              lVar10 = lVar7 + (uVar11 & 0xfffffffffffffffc);
              uVar22 = lVar16 + uVar14 & 0xfffffffffffffffc;
              puVar20 = puVar6;
              puVar13 = puVar5;
              do {
                puVar3 = puVar13 + -1;
                uVar27 = puVar13[-2];
                uVar29 = puVar13[1];
                uVar28 = *puVar13;
                uVar22 = uVar22 - 4;
                puVar13 = puVar13 + 4;
                puVar20[-1] = *puVar3;
                puVar20[-2] = uVar27;
                puVar20[1] = uVar29;
                *puVar20 = uVar28;
                puVar20 = puVar20 + 4;
              } while (uVar22 != 0);
              if (uVar11 == (uVar11 & 0xfffffffffffffffc)) goto LAB_018a0fa8;
            }
          }
          lVar17 = uVar14 - lVar10;
          puVar13 = (undefined8 *)(param_6 + lVar26 * 8 + (lVar10 + lVar12) * 8);
          puVar20 = (undefined8 *)(param_4 + lVar25 * 8 + (lVar10 + lVar8) * 8);
          do {
            lVar17 = lVar17 + -1;
            *puVar13 = *puVar20;
            puVar13 = puVar13 + 1;
            puVar20 = puVar20 + 1;
          } while (lVar17 != 0);
        }
LAB_018a0fa8:
        lVar7 = lVar7 + 1;
        uVar9 = uVar9 + 1;
        lVar16 = lVar16 + -1;
        puVar5 = puVar5 + lVar23 + 1;
        puVar6 = puVar6 + lVar24 + 1;
        lVar12 = lVar12 + lVar24;
        lVar8 = lVar8 + lVar23;
      } while (lVar7 != (ulong)uVar2 + 1);
    }
  }
  else {
    uVar2 = *param_3;
    if (0 < (int)uVar2) {
      lVar1 = lVar24 + lVar26;
      lVar12 = lVar23 + lVar25;
      lVar15 = 0;
      puVar5 = (undefined8 *)(param_4 + lVar12 * 8 + 0x18);
      puVar6 = (undefined8 *)(param_6 + lVar1 * 8 + 0x18);
      lVar7 = 1;
      lVar16 = lVar23;
      lVar8 = lVar24;
      do {
        iVar4 = *param_2;
        if (lVar7 <= iVar4) {
          iVar4 = (int)lVar7;
        }
        if (0 < iVar4) {
          uVar9 = (ulong)(iVar4 + 1);
          uVar11 = uVar9 - 1;
          if (uVar11 < 4) {
LAB_018a0ec4:
            uVar14 = 1;
          }
          else {
            if (((ulong)(param_6 + (lVar1 + 1 + lVar15 * lVar24) * 8) <
                 param_4 + (lVar12 + lVar15 * lVar23) * 8 + uVar9 * 8) &&
               ((ulong)(param_4 + (lVar12 + 1 + lVar15 * lVar23) * 8) <
                param_6 + (lVar1 + lVar15 * lVar24) * 8 + uVar9 * 8)) goto LAB_018a0ec4;
            uVar18 = uVar11 & 0xfffffffffffffffc;
            uVar14 = uVar18 | 1;
            puVar20 = puVar6;
            puVar13 = puVar5;
            uVar22 = uVar18;
            do {
              puVar3 = puVar13 + -1;
              uVar27 = puVar13[-2];
              uVar29 = puVar13[1];
              uVar28 = *puVar13;
              uVar22 = uVar22 - 4;
              puVar13 = puVar13 + 4;
              puVar20[-1] = *puVar3;
              puVar20[-2] = uVar27;
              puVar20[1] = uVar29;
              *puVar20 = uVar28;
              puVar20 = puVar20 + 4;
            } while (uVar22 != 0);
            if (uVar11 == uVar18) goto LAB_018a0e3c;
          }
          lVar10 = uVar9 - uVar14;
          puVar13 = (undefined8 *)(param_6 + lVar26 * 8 + (uVar14 + lVar8) * 8);
          puVar20 = (undefined8 *)(param_4 + lVar25 * 8 + (uVar14 + lVar16) * 8);
          do {
            lVar10 = lVar10 + -1;
            *puVar13 = *puVar20;
            puVar13 = puVar13 + 1;
            puVar20 = puVar20 + 1;
          } while (lVar10 != 0);
        }
LAB_018a0e3c:
        lVar7 = lVar7 + 1;
        lVar15 = lVar15 + 1;
        puVar5 = puVar5 + lVar23;
        puVar6 = puVar6 + lVar24;
        lVar8 = lVar8 + lVar24;
        lVar16 = lVar16 + lVar23;
      } while (lVar7 != (ulong)uVar2 + 1);
    }
  }
  return 0;
}


// ==== 018a11ec  FUN_018a11ec  size=604

undefined1  [16] FUN_018a11ec(undefined8 param_1)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c;
  int local_28;
  int local_24;
  
  if ((DAT_01a65c20 & 1) == 0) {
    FUN_018a1448(&local_2c,&local_28,&local_38,&DAT_01a65c60,&iStack_30,&DAT_01a65c88,&local_34,
                 &DAT_01a65c90);
    DAT_01a65c50 = (double)local_28;
    DAT_01a65c68 = (double)(long)local_2c;
    if (local_38 == 0) {
      DAT_01a65c58 = 0.0;
      local_24 = 1 - local_28;
      DAT_01a65c60 = (double)FUN_018f0870(&DAT_01a65c68,&local_24);
    }
    else {
      DAT_01a65c58 = 1.0;
      local_24 = 1 - local_28;
      dVar2 = (double)FUN_018f0870(&DAT_01a65c68,&local_24);
      DAT_01a65c60 = dVar2 * 0.5;
    }
    DAT_01a65c78 = DAT_01a65c60 * DAT_01a65c68;
    DAT_01a65c70 = (double)(long)iStack_30;
    DAT_01a65c80 = (double)(long)local_34;
    DAT_01a65c98 = DAT_01a65c88;
    if (DAT_01a65c88 <= 1.0 / DAT_01a65c90) {
      DAT_01a65c98 = (DAT_01a65c60 + 1.0) * (1.0 / DAT_01a65c90);
    }
  }
  iVar1 = FUN_018d8930(param_1,&DAT_003b2171);
  dVar2 = DAT_01a65c60;
  if ((((((iVar1 == 0) && (iVar1 = FUN_018d8930(param_1,"S"), dVar2 = DAT_01a65c98, iVar1 == 0)) &&
        (iVar1 = FUN_018d8930(param_1,"B"), dVar2 = DAT_01a65c68, iVar1 == 0)) &&
       ((iVar1 = FUN_018d8930(param_1,"P"), dVar2 = DAT_01a65c78, iVar1 == 0 &&
        (iVar1 = FUN_018d8930(param_1,&DAT_003b1664), dVar2 = DAT_01a65c50, iVar1 == 0)))) &&
      ((iVar1 = FUN_018d8930(param_1,&DAT_003b133c), dVar2 = DAT_01a65c58, iVar1 == 0 &&
       ((iVar1 = FUN_018d8930(param_1,"M"), dVar2 = DAT_01a65c70, iVar1 == 0 &&
        (iVar1 = FUN_018d8930(param_1,&DAT_003b0ae4), dVar2 = DAT_01a65c88, iVar1 == 0)))))) &&
     (iVar1 = FUN_018d8930(param_1,"L"), dVar2 = DAT_01a65c80, iVar1 == 0)) {
    FUN_018d8930(param_1,&DAT_003b1455);
    dVar2 = DAT_01a65c90;
  }
  DAT_01a65c20 = 1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dVar2;
  return auVar3;
}


// ==== 018a1448  FUN_018a1448  size=2096

/* WARNING: Removing unreachable block (ram,0x018a1be4) */

undefined8
FUN_018a1448(int *param_1,int *param_2,uint *param_3,double *param_4,int *param_5,double *param_6,
            int *param_7,double *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_w28;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double local_78;
  int local_64;
  
  if (DAT_01a65c34 == '\x01') goto LAB_018a1c10;
  if (DAT_01a65c24 == '\x01') {
    unaff_w28 = (uint)DAT_01a65c28;
    uVar10 = (uint)DAT_01a65c30;
    DAT_01a65c44 = 2;
    if (DAT_01a65c2c == '\0') {
      DAT_01a65c44 = 0;
    }
  }
  else {
    uVar10 = 1;
    DAT_01a65c44 = 2;
    unaff_w28 = 1;
    DAT_01a65c2c = '\x01';
    DAT_01a65c28 = 1;
    DAT_01a65c30 = 1;
    DAT_01a65c3c = 0x35;
  }
  local_78 = (double)DAT_01a65c44;
  local_64 = -DAT_01a65c3c;
  DAT_01a65c24 = '\x01';
  DAT_01a65c40 = DAT_01a65c3c;
  dVar12 = (double)FUN_018f0870(&local_78,&local_64);
  DAT_01a65ca0 = 1.0;
  local_78 = dVar12;
  if (dVar12 < 1.0) {
    do {
      dVar14 = local_78;
      local_78 = dVar14;
      if (dVar14 <= 0.0) break;
      local_78 = (0.5 - ((0.5 - (dVar14 * 0.5 + dVar14 * dVar14 * 32.0)) + 0.5)) + 0.5;
      DAT_01a65ca0 = dVar14;
    } while (local_78 < dVar14);
  }
  if (dVar12 < DAT_01a65ca0) {
    DAT_01a65ca0 = dVar12;
  }
  dVar12 = (double)DAT_01a65c44;
  dVar17 = 1.0 / dVar12;
  dVar14 = dVar17 + 0.0;
  if (DAT_01a65c44 < 1) {
    dVar15 = dVar14;
    iVar6 = 2;
    do {
      iVar5 = iVar6;
      iVar6 = iVar5 + -1;
      if ((dVar15 != 0.0) || (dVar13 = dVar15 / dVar12 + 0.0, dVar13 * dVar12 + 0.0 != dVar15))
      break;
      bVar4 = (dVar17 * dVar15 + 0.0) / dVar17 + 0.0 == dVar15;
      dVar15 = dVar13;
    } while (bVar4);
    iVar5 = iVar5 + -2;
  }
  else {
    dVar13 = dVar14;
    iVar5 = 1;
    do {
      iVar6 = iVar5;
      dVar16 = 0.0;
      dVar15 = dVar13 / dVar12 + 0.0;
      iVar5 = DAT_01a65c44;
      do {
        iVar5 = iVar5 + -1;
        dVar16 = dVar15 + dVar16;
      } while (iVar5 != 0);
      dVar19 = 0.0;
      iVar5 = iVar6 + -1;
      dVar18 = dVar17 * dVar13 + 0.0;
      iVar7 = DAT_01a65c44;
      do {
        iVar7 = iVar7 + -1;
        dVar19 = dVar18 + dVar19;
      } while (iVar7 != 0);
    } while ((((dVar19 == dVar13) && (dVar16 == dVar13)) && (dVar15 * dVar12 + 0.0 == dVar13)) &&
            (bVar4 = dVar18 / dVar17 + 0.0 == dVar13, dVar13 = dVar15, bVar4));
  }
  dVar14 = dVar17 * (dVar17 * dVar14 + 0.0) + 0.0 + 1.0;
  if (DAT_01a65c44 < 1) {
    dVar13 = 0.0 - dVar17;
    iVar7 = 2;
    do {
      iVar8 = iVar7;
      iVar7 = iVar8 + -1;
      if ((dVar13 != 0.0) || (dVar15 = dVar13 / dVar12 + 0.0, dVar15 * dVar12 + 0.0 != dVar13))
      break;
      bVar4 = (dVar17 * dVar13 + 0.0) / dVar17 + 0.0 == dVar13;
      dVar13 = dVar15;
    } while (bVar4);
    iVar8 = iVar8 + -2;
  }
  else {
    dVar13 = 0.0 - dVar17;
    iVar8 = 1;
    do {
      iVar7 = iVar8;
      dVar15 = dVar13;
      dVar16 = 0.0;
      dVar13 = dVar15 / dVar12 + 0.0;
      iVar8 = DAT_01a65c44;
      do {
        iVar8 = iVar8 + -1;
        dVar16 = dVar13 + dVar16;
      } while (iVar8 != 0);
      dVar19 = 0.0;
      iVar8 = iVar7 + -1;
      dVar18 = dVar17 * dVar15 + 0.0;
      iVar9 = DAT_01a65c44;
      do {
        iVar9 = iVar9 + -1;
        dVar19 = dVar18 + dVar19;
      } while (iVar9 != 0);
    } while (((dVar19 == dVar15) && (dVar16 == dVar15)) &&
            ((dVar13 * dVar12 + 0.0 == dVar15 && (dVar18 / dVar17 + 0.0 == dVar15))));
  }
  if (NAN(dVar14)) {
    iVar9 = 1;
LAB_018a1c70:
    DAT_01a65c48 = 1;
  }
  else {
    dVar13 = dVar17 * dVar14 + 0.0;
    iVar9 = 1;
    if (DAT_01a65c44 < 1) {
      do {
        iVar9 = iVar9 + -1;
        dVar15 = dVar13;
        if ((dVar13 != 0.0) || (dVar16 = dVar13 / dVar12 + 0.0, dVar16 * dVar12 + 0.0 != dVar13))
        break;
        bVar4 = (dVar17 * dVar13 + 0.0) / dVar17 + 0.0 == dVar13;
        dVar13 = dVar16;
        dVar15 = dVar16;
      } while (bVar4);
    }
    else {
      do {
        dVar16 = 0.0;
        dVar15 = dVar13 / dVar12 + 0.0;
        iVar3 = DAT_01a65c44;
        do {
          iVar3 = iVar3 + -1;
          dVar16 = dVar15 + dVar16;
        } while (iVar3 != 0);
        dVar19 = 0.0;
        iVar9 = iVar9 + -1;
        dVar18 = dVar17 * dVar13 + 0.0;
        iVar3 = DAT_01a65c44;
        do {
          iVar3 = iVar3 + -1;
          dVar19 = dVar18 + dVar19;
        } while (iVar3 != 0);
      } while ((((dVar19 == dVar13) && (dVar16 == dVar13)) && (dVar15 * dVar12 + 0.0 == dVar13)) &&
              (bVar4 = dVar18 / dVar17 + 0.0 == dVar13, dVar13 = dVar15, bVar4));
    }
    if (NAN(dVar14)) goto LAB_018a1c70;
    dVar14 = 0.0 - dVar17 * dVar14;
    DAT_01a65c48 = 1;
    if (DAT_01a65c44 < 1) {
      while (DAT_01a65c48 = DAT_01a65c48 + -1, dVar14 == 0.0) {
        dVar13 = dVar14 / dVar12 + 0.0;
        dVar15 = dVar13 * dVar12 + 0.0;
        if ((dVar15 != dVar14) ||
           (dVar15 = (dVar17 * dVar14 + 0.0) / dVar17 + 0.0, bVar4 = dVar15 != dVar14,
           dVar14 = dVar13, bVar4)) break;
      }
    }
    else {
      do {
        dVar16 = 0.0;
        dVar13 = dVar14 / dVar12 + 0.0;
        dVar15 = dVar13 * dVar12;
        iVar3 = DAT_01a65c44;
        do {
          iVar3 = iVar3 + -1;
          dVar16 = dVar13 + dVar16;
        } while (iVar3 != 0);
        dVar19 = 0.0;
        DAT_01a65c48 = DAT_01a65c48 + -1;
        dVar18 = dVar17 * dVar14 + 0.0;
        iVar3 = DAT_01a65c44;
        do {
          iVar3 = iVar3 + -1;
          dVar19 = dVar18 + dVar19;
        } while (iVar3 != 0);
      } while (((dVar19 == dVar14) && (dVar16 == dVar14)) &&
              ((dVar15 = dVar15 + 0.0, dVar15 == dVar14 &&
               (dVar15 = dVar18 / dVar17 + 0.0, bVar4 = dVar15 == dVar14, dVar14 = dVar13, bVar4))))
      ;
    }
  }
  if ((iVar6 == iVar7) && (iVar9 == DAT_01a65c48)) {
    if (iVar9 == iVar5) {
      uVar11 = 0;
      DAT_01a65c48 = iVar5;
    }
    else {
      if (iVar9 - iVar5 != 3) {
        DAT_01a65c48 = iVar9;
        if (iVar5 <= iVar9) {
          DAT_01a65c48 = iVar5;
        }
        goto LAB_018a1a44;
      }
      uVar11 = 1;
      DAT_01a65c48 = iVar6 + DAT_01a65c40 + -2;
    }
LAB_018a1a00:
    DAT_01a65c34 = '\x01';
    if ((DAT_01a65c38 & 1) != 0) goto LAB_018a1a5c;
  }
  else {
    local_64 = iVar5 - iVar8;
    iVar3 = -local_64;
    if (-1 < local_64) {
      iVar3 = local_64;
    }
    if ((iVar9 == iVar5) && (iVar8 == DAT_01a65c48)) {
      DAT_01a65c48 = iVar8;
      if (iVar3 == 1) {
        uVar11 = 0;
        if (iVar7 <= iVar6) {
          DAT_01a65c48 = iVar5;
        }
        goto LAB_018a1a00;
      }
      if (iVar6 <= iVar7) {
        DAT_01a65c48 = iVar5;
      }
    }
    else {
      iVar1 = iVar8;
      if (iVar6 <= iVar7) {
        iVar1 = iVar5;
      }
      if ((iVar3 == 1) && (iVar9 == DAT_01a65c48)) {
        DAT_01a65c48 = iVar1;
        if (iVar9 - iVar1 == 3) {
          if (iVar7 <= iVar6) {
            iVar8 = iVar5;
          }
          uVar11 = 0;
          DAT_01a65c48 = iVar8 + DAT_01a65c40 + -1;
          goto LAB_018a1a00;
        }
      }
      else {
        local_64 = iVar9;
        if (iVar1 <= iVar9) {
          local_64 = iVar1;
        }
        if (local_64 <= DAT_01a65c48) {
          DAT_01a65c48 = local_64;
        }
      }
    }
LAB_018a1a44:
    uVar11 = 0;
    DAT_01a65c38 = 1;
LAB_018a1a5c:
    DAT_01a65c34 = '\0';
    FUN_018f10bc(&DAT_019b1788);
    FUN_018ef024(&DAT_019b1780,&DAT_01a65c48,4);
    FUN_018f0f54();
  }
  uVar11 = uVar11 | uVar10;
  DAT_01a65ca8 = 1.0;
  if (DAT_01a65c48 < 1) {
    iVar6 = 0;
    DAT_01a65ca8 = 1.0;
    do {
      iVar6 = iVar6 + 1;
      DAT_01a65ca8 = dVar17 * DAT_01a65ca8 + 0.0;
    } while (iVar6 < 1 - DAT_01a65c48);
  }
  iVar7 = -DAT_01a65c48;
  iVar6 = 1;
  iVar5 = 1;
  do {
    iVar8 = iVar5;
    iVar5 = iVar8 * 2;
    iVar6 = iVar6 + 1;
  } while (iVar5 == iVar7 || iVar5 + DAT_01a65c48 < 0 != SBORROW4(iVar5,iVar7));
  iVar9 = iVar8;
  if (iVar8 != iVar7) {
    iVar9 = iVar5;
  }
  iVar2 = -(DAT_01a65c48 + iVar8);
  iVar3 = iVar9 + DAT_01a65c48;
  iVar1 = DAT_01a65c40;
  if (iVar8 != iVar7) {
    iVar1 = DAT_01a65c40 + 1;
  }
  if (iVar3 == iVar2 || iVar3 + DAT_01a65c48 + iVar8 < 0 != SBORROW4(iVar3,iVar2)) {
    iVar5 = iVar9 << 1;
  }
  bVar4 = (iVar1 + iVar6) % 2 == 1;
  DAT_01a65c4c = iVar5 + DAT_01a65c48 + -1;
  iVar6 = iVar5 + DAT_01a65c48 + -2;
  if (DAT_01a65c44 != 2 || !bVar4) {
    iVar6 = DAT_01a65c4c;
  }
  iVar5 = iVar6 - uVar11;
  if ((DAT_01a65c44 == 2 && bVar4) || (uVar11 != 0)) {
    DAT_01a65c4c = iVar5;
    if (0 < DAT_01a65c40) goto LAB_018a1b88;
LAB_018a1bdc:
    DAT_01a65cb0 = 0.0;
  }
  else {
    if (DAT_01a65c40 < 1) goto LAB_018a1bdc;
LAB_018a1b88:
    dVar12 = (double)DAT_01a65c44 + -1.0;
    DAT_01a65cb0 = 0.0;
    iVar7 = DAT_01a65c40;
    do {
      dVar12 = (1.0 / (double)DAT_01a65c44) * dVar12;
      dVar14 = DAT_01a65cb0;
      if (1.0 <= DAT_01a65cb0) {
        dVar14 = dVar15;
      }
      iVar7 = iVar7 + -1;
      DAT_01a65cb0 = DAT_01a65cb0 + dVar12;
      dVar15 = dVar14;
    } while (iVar7 != 0);
    if (1.0 <= DAT_01a65cb0) {
      DAT_01a65cb0 = dVar14;
    }
  }
  if (0 < iVar5) {
    iVar6 = iVar6 - (uint)(uVar11 != 0);
    do {
      iVar6 = iVar6 + -1;
      DAT_01a65cb0 = DAT_01a65cb0 * (double)DAT_01a65c44 + 0.0;
    } while (iVar6 != 0);
  }
LAB_018a1c10:
  dVar12 = DAT_01a65ca8;
  *param_1 = DAT_01a65c44;
  *param_2 = DAT_01a65c40;
  *param_3 = unaff_w28;
  *param_4 = DAT_01a65ca0;
  *param_5 = DAT_01a65c48;
  *param_6 = dVar12;
  *param_7 = DAT_01a65c4c;
  *param_8 = DAT_01a65cb0;
  return 0;
}


// ==== 018a1c78  FUN_018a1c78  size=984

undefined1  [16]
FUN_018a1c78(char *param_1,uint *param_2,uint *param_3,long param_4,uint *param_5,double *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  double *pdVar10;
  ulong uVar11;
  double *pdVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  double dVar20;
  double dVar21;
  undefined1 auVar22 [16];
  double dVar23;
  undefined8 uVar24;
  double local_68;
  double local_58;
  
  dVar23 = 0.0;
  uVar24 = 0;
  uVar3 = *param_3;
  if ((int)*param_2 <= (int)*param_3) {
    uVar3 = *param_2;
  }
  if (uVar3 != 0) {
    uVar3 = *param_5;
    lVar19 = (long)(int)uVar3;
    lVar18 = (long)(int)~uVar3;
    iVar7 = FUN_018d8930(param_1,"M");
    if (iVar7 == 0) {
      iVar7 = FUN_018d8930(param_1,&DAT_003b1455);
      if ((iVar7 == 0) && (*param_1 != '1')) {
        iVar7 = FUN_018d8930(param_1,&DAT_003b1a7c);
        if (iVar7 == 0) {
          iVar7 = FUN_018d8930(param_1,"F");
          if ((iVar7 != 0) || (iVar7 = FUN_018d8930(param_1,&DAT_003b2171), iVar7 != 0)) {
            local_68 = 0.0;
            local_58 = 1.0;
            uVar8 = (ulong)*param_3;
            if ((int)*param_3 < 1) {
              local_68 = 0.0;
              local_58 = 1.0;
            }
            else {
              lVar18 = param_4 + (lVar19 + lVar18) * 8 + 8;
              do {
                FUN_018a97a0(param_2,lVar18,&DAT_019b17a8,&local_68,&local_58);
                uVar8 = uVar8 - 1;
                lVar18 = lVar18 + lVar19 * 8;
              } while (uVar8 != 0);
            }
            dVar23 = local_68 * SQRT(local_58);
            uVar24 = 0;
          }
        }
        else {
          if (0 < (int)*param_2) {
            memset(param_6,0,(ulong)*param_2 << 3);
          }
          uVar4 = *param_3;
          if ((int)uVar4 < 1) {
LAB_018a1f88:
            uVar8 = (ulong)*param_2;
            if (0 < (int)*param_2) {
              dVar23 = 0.0;
              do {
                if (dVar23 < *param_6) {
                  dVar23 = *param_6;
                }
                uVar24 = 0;
                uVar8 = uVar8 - 1;
                param_6 = param_6 + 1;
              } while (uVar8 != 0);
            }
          }
          else {
            uVar13 = *param_2;
            if (0 < (int)uVar13) {
              lVar18 = param_4 + lVar18 * 8;
              iVar7 = 0;
              uVar17 = 1;
              iVar1 = uVar3 + 1;
              uVar2 = uVar3;
              do {
                if (0 < (int)uVar13) {
                  uVar8 = (ulong)(uVar13 + 1);
                  uVar9 = uVar8 - 1;
                  if ((uVar9 < 4) ||
                     ((iVar16 = uVar3 + 1 + uVar3 * iVar7,
                      param_6 < (double *)(lVar18 + -8 + ((long)iVar16 + uVar8) * 8) &&
                      ((double *)(lVar18 + (long)iVar16 * 8) < param_6 + (uVar8 - 1))))) {
                    uVar11 = 1;
                    uVar13 = 1;
                  }
                  else {
                    uVar14 = uVar9 & 0xfffffffffffffffc;
                    uVar11 = uVar14 | 1;
                    uVar13 = (uint)uVar14 | 1;
                    uVar15 = uVar14;
                    pdVar10 = param_6 + 2;
                    iVar16 = iVar1;
                    do {
                      pdVar12 = (double *)(param_4 + (long)(int)~uVar3 * 8 + (long)iVar16 * 8);
                      dVar20 = *pdVar12;
                      dVar21 = pdVar12[1];
                      auVar22 = *(undefined1 (*) [16])(pdVar12 + 2);
                      uVar15 = uVar15 - 4;
                      iVar16 = iVar16 + 4;
                      auVar6._8_8_ = -auVar22._8_8_;
                      auVar6._0_8_ = -auVar22._0_8_;
                      auVar5._8_8_ = -(ulong)(0.0 <= auVar22._8_8_);
                      auVar5._0_8_ = -(ulong)(0.0 <= auVar22._0_8_);
                      auVar22 = auVar22 ^ (auVar22 ^ auVar6) & ~auVar5;
                      pdVar10[-1] = pdVar10[-1] +
                                    (double)((ulong)dVar21 ^
                                            ((ulong)dVar21 ^ (ulong)-dVar21) &
                                            ~-(ulong)(0.0 <= dVar21));
                      pdVar10[-2] = pdVar10[-2] +
                                    (double)((ulong)dVar20 ^
                                            ((ulong)dVar20 ^ (ulong)-dVar20) &
                                            ~-(ulong)(0.0 <= dVar20));
                      pdVar10[1] = pdVar10[1] + auVar22._8_8_;
                      *pdVar10 = *pdVar10 + auVar22._0_8_;
                      pdVar10 = pdVar10 + 4;
                    } while (uVar15 != 0);
                    if (uVar9 == uVar14) goto LAB_018a1ef8;
                  }
                  lVar19 = uVar8 - uVar11;
                  pdVar10 = param_6 + (uVar11 - 1);
                  pdVar12 = (double *)(lVar18 + ((long)(int)uVar2 + (long)(int)uVar13) * 8);
                  do {
                    dVar20 = *pdVar12;
                    if (dVar20 < 0.0) {
                      dVar20 = -dVar20;
                    }
                    lVar19 = lVar19 + -1;
                    *pdVar10 = *pdVar10 + dVar20;
                    pdVar10 = pdVar10 + 1;
                    pdVar12 = pdVar12 + 1;
                  } while (lVar19 != 0);
                }
LAB_018a1ef8:
                if (uVar17 == uVar4) goto LAB_018a1f88;
                uVar13 = *param_2;
                uVar17 = uVar17 + 1;
                iVar7 = iVar7 + 1;
                iVar1 = iVar1 + uVar3;
                uVar2 = uVar2 + uVar3;
              } while( true );
            }
          }
        }
      }
      else if ((0 < (int)*param_3) && (0 < (int)*param_2)) {
        dVar23 = 0.0;
        pdVar10 = (double *)(param_4 + (lVar19 + lVar18) * 8 + 8);
        lVar18 = 1;
        do {
          dVar20 = 0.0;
          uVar8 = (ulong)*param_2;
          pdVar12 = pdVar10;
          do {
            dVar21 = *pdVar12;
            if (dVar21 < 0.0) {
              dVar21 = -dVar21;
            }
            uVar8 = uVar8 - 1;
            dVar20 = dVar20 + dVar21;
            pdVar12 = pdVar12 + 1;
          } while (uVar8 != 0);
          lVar18 = lVar18 + 1;
          if (dVar23 < dVar20) {
            dVar23 = dVar20;
          }
          uVar24 = 0;
          pdVar10 = pdVar10 + lVar19;
        } while (lVar18 != (ulong)*param_3 + 1);
      }
    }
    else if ((0 < (int)*param_3) && (uVar3 = *param_2, 0 < (int)uVar3)) {
      dVar23 = 0.0;
      pdVar10 = (double *)(param_4 + (lVar19 + lVar18) * 8 + 8);
      lVar18 = 1;
      uVar8 = (ulong)uVar3;
      pdVar12 = pdVar10;
      do {
        do {
          dVar20 = *pdVar10;
          if (dVar20 < 0.0) {
            dVar20 = -dVar20;
          }
          if (dVar23 < dVar20) {
            dVar23 = dVar20;
          }
          uVar24 = 0;
          uVar8 = uVar8 - 1;
          pdVar10 = pdVar10 + 1;
        } while (uVar8 != 0);
        lVar18 = lVar18 + 1;
        pdVar10 = pdVar12 + lVar19;
        uVar8 = (ulong)uVar3;
        pdVar12 = pdVar10;
      } while (lVar18 != (ulong)*param_3 + 1);
    }
  }
  auVar22._8_8_ = uVar24;
  auVar22._0_8_ = dVar23;
  return auVar22;
}


// ==== 018a2050  FUN_018a2050  size=508

undefined8
FUN_018a2050(undefined8 param_1,int *param_2,int *param_3,long param_4,int *param_5,double *param_6,
            undefined8 param_7,undefined8 param_8,long param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_58;
  int local_54;
  double local_48;
  
  iVar2 = FUN_018d8930(param_1,"L");
  local_54 = 0;
  if (*param_6 != 0.0) {
    piVar3 = param_3;
    if (iVar2 != 0) {
      piVar3 = param_2;
    }
    local_58 = *piVar3;
    if (0 < local_58) {
      iVar1 = *param_5;
      iVar7 = local_58 + 1;
      iVar8 = 1;
      if (0 < iVar1) {
        iVar8 = iVar1 * (local_58 + -1) + 1;
      }
      do {
        if (*(double *)(param_4 + -8 + (long)iVar8 * 8) != 0.0) break;
        local_58 = iVar7 + -2;
        iVar7 = iVar7 + -1;
        iVar8 = iVar8 - iVar1;
      } while (1 < iVar7);
    }
    if (iVar2 == 0) {
      local_54 = FUN_018ade54(param_2,&local_58,param_7,param_8);
      if (local_58 < 1) {
        return 0;
      }
      piVar6 = (int *)&DAT_019b17b0;
      FUN_018d201c("No transpose",&local_54,&local_58,&DAT_019b17b8,param_7,param_8,param_4,param_5,
                   &DAT_01a65cb8,param_9,&DAT_019b17b0);
      local_48 = *param_6;
      piVar3 = &local_54;
      piVar4 = &local_58;
      lVar5 = param_9;
      param_9 = param_4;
    }
    else {
      local_54 = FUN_018adda0(&local_58,param_3,param_7,param_8);
      if (local_58 < 1) {
        return 0;
      }
      FUN_018d201c("Transpose",&local_58,&local_54,&DAT_019b17b8,param_7,param_8,param_4,param_5,
                   &DAT_01a65cb8,param_9,&DAT_019b17b0);
      local_48 = *param_6;
      piVar3 = &local_58;
      piVar4 = &local_54;
      lVar5 = param_4;
      piVar6 = param_5;
      param_5 = (int *)&DAT_019b17b0;
    }
    local_48 = -local_48;
    FUN_018d26a8(piVar3,piVar4,&local_48,lVar5,piVar6,param_9,param_5,param_7,param_8);
  }
  return 0;
}


// ==== 018a224c  FUN_018a224c  size=7216

undefined8
FUN_018a224c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            int *param_5,int *param_6,uint *param_7,long param_8,uint *param_9,undefined8 param_10,
            undefined8 param_11,long param_12,uint *param_13,long param_14,uint *param_15)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  double *pdVar18;
  double *pdVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined1 local_70 [4];
  uint local_6c;
  uint local_68;
  uint local_64;
  
  if ((0 < *param_5) && (0 < *param_6)) {
    lVar14 = (long)(int)*param_15;
    uVar1 = *param_9;
    uVar2 = *param_13;
    lVar23 = (long)(int)uVar2;
    uVar10 = ~*param_15;
    lVar17 = param_8 + (long)(int)~uVar1 * 8;
    lVar16 = (long)(int)~uVar2;
    lVar11 = (long)(int)uVar10;
    lVar7 = param_12 + (long)(int)~uVar2 * 8;
    lVar13 = param_14 + (long)(int)uVar10 * 8;
    iVar3 = FUN_018d8930(param_2,&DAT_003b1664);
    local_70[0] = 0x4e;
    if (iVar3 != 0) {
      local_70[0] = 0x54;
    }
    iVar3 = FUN_018d8930(param_4,"C");
    if (iVar3 == 0) {
      iVar3 = FUN_018d8930(param_4,&DAT_003b133c);
      if (iVar3 != 0) {
        iVar3 = FUN_018d8930(param_3,"F");
        iVar4 = FUN_018d8930(param_1,"L");
        if (iVar3 == 0) {
          if (iVar4 == 0) {
            iVar3 = FUN_018d8930(param_1,&DAT_003b133c);
            if (iVar3 != 0) {
              uVar10 = *param_7;
              local_64 = uVar10;
              local_6c = FUN_018adda0(param_7,param_6,param_8,param_9);
              if ((int)local_6c <= (int)uVar10) {
                local_6c = uVar10;
              }
              local_68 = FUN_018ade54(param_5,&local_6c,param_12,param_13);
              uVar10 = *param_7;
              local_64 = uVar10;
              if (0 < (int)uVar10) {
                FUN_018d10e0(&local_68,
                             lVar7 + (long)(int)(((local_6c - uVar10) + 1) * uVar2 + 1) * 8,
                             &DAT_019b17c0,lVar13 + lVar14 * 8 + 8,&DAT_019b17c0);
                if (1 < (int)local_64) {
                  lVar13 = param_14 + (lVar11 + lVar14 * 2) * 8 + 8;
                  lVar16 = 1;
                  do {
                    lVar23 = lVar16 + 1;
                    FUN_018d10e0(&local_68,
                                 lVar7 + (long)(int)(((int)lVar16 + (local_6c - *param_7) + 1) *
                                                     uVar2 + 1) * 8,&DAT_019b17c0,lVar13,
                                 &DAT_019b17c0);
                    lVar13 = lVar13 + lVar14 * 8;
                    lVar16 = lVar23;
                  } while (lVar23 < (int)local_64);
                }
                uVar10 = *param_7;
              }
              FUN_018d3c54("Right","Lower","Transpose","Unit",&local_68,param_7,&DAT_019b17c8,
                           lVar17 + (long)(int)(((local_6c - uVar10) + 1) * uVar1 + 1) * 8,param_9,
                           param_14,param_15);
              uVar10 = local_6c - *param_7;
              if (uVar10 != 0 && (int)*param_7 <= (int)local_6c) {
                local_64 = uVar10;
                FUN_018d1460("No transpose","Transpose",&local_68,param_7,&local_64,&DAT_019b17c8,
                             param_12,param_13,param_8,param_9,&DAT_019b17c8,param_14,param_15);
              }
              FUN_018d3c54("Right","Lower",param_2,"Non-unit",&local_68,param_7,&DAT_019b17c8,
                           param_10,param_11,param_14,param_15);
              uVar10 = *param_7;
              if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
                local_64 = local_6c - uVar10;
                FUN_018d1460("No transpose","No transpose",&local_68,&local_64,param_7,&DAT_019b17d0
                             ,param_14,param_15,param_8,param_9,&DAT_019b17c8,param_12,param_13);
                uVar10 = *param_7;
              }
              FUN_018d3c54("Right","Lower","No transpose","Unit",&local_68,param_7,&DAT_019b17c8,
                           lVar17 + (long)(int)(((local_6c - uVar10) + 1) * uVar1 + 1) * 8,param_9,
                           param_14,param_15);
              uVar1 = *param_7;
              if ((0 < (int)uVar1) && (0 < (int)local_68)) {
                lVar17 = param_14 + (lVar14 + lVar11) * 8 + 8;
                lVar13 = 1;
                do {
                  local_6c = local_6c + 1;
                  uVar12 = 0;
                  do {
                    lVar16 = uVar12 * 8;
                    lVar11 = lVar7 + (uVar12 + (long)(int)(uVar2 * (local_6c - *param_7))) * 8;
                    uVar12 = uVar12 + 1;
                    *(double *)(lVar11 + 8) = *(double *)(lVar11 + 8) - *(double *)(lVar17 + lVar16)
                    ;
                  } while (local_68 != uVar12);
                  lVar13 = lVar13 + 1;
                  lVar17 = lVar17 + lVar14 * 8;
                } while (lVar13 != (ulong)uVar1 + 1);
              }
            }
          }
          else {
            uVar10 = *param_7;
            local_64 = uVar10;
            local_6c = FUN_018adda0(param_7,param_5,param_8,param_9);
            if ((int)local_6c <= (int)uVar10) {
              local_6c = uVar10;
            }
            local_68 = FUN_018adda0(&local_6c,param_6,param_12,param_13);
            uVar10 = *param_7;
            local_64 = uVar10;
            if (0 < (int)uVar10) {
              FUN_018d10e0(&local_68,lVar7 + (long)(int)(((uVar2 + local_6c) - uVar10) + 1) * 8,
                           param_13,lVar13 + lVar14 * 8 + 8,&DAT_019b17c0);
              if (1 < (int)local_64) {
                lVar13 = param_14 + (lVar11 + lVar14 * 2) * 8 + 8;
                lVar16 = 1;
                do {
                  lVar23 = lVar16 + 1;
                  FUN_018d10e0(&local_68,
                               lVar7 + (long)(int)(uVar2 + (int)lVar16 + (local_6c - *param_7) + 1)
                                       * 8,param_13,lVar13,&DAT_019b17c0);
                  lVar13 = lVar13 + lVar14 * 8;
                  lVar16 = lVar23;
                } while (lVar23 < (int)local_64);
              }
              uVar10 = *param_7;
            }
            FUN_018d3c54("Right","Lower","Transpose","Unit",&local_68,param_7,&DAT_019b17c8,
                         lVar17 + (long)(int)(((local_6c - uVar10) + 1) * uVar1 + 1) * 8,param_9,
                         param_14,param_15);
            uVar10 = local_6c - *param_7;
            if (uVar10 != 0 && (int)*param_7 <= (int)local_6c) {
              local_64 = uVar10;
              FUN_018d1460("Transpose","Transpose",&local_68,param_7,&local_64,&DAT_019b17c8,
                           param_12,param_13,param_8,param_9,&DAT_019b17c8,param_14,param_15);
            }
            FUN_018d3c54("Right","Lower",local_70,"Non-unit",&local_68,param_7,&DAT_019b17c8,
                         param_10,param_11,param_14,param_15);
            uVar10 = *param_7;
            if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
              local_64 = local_6c - uVar10;
              FUN_018d1460("Transpose","Transpose",&local_64,&local_68,param_7,&DAT_019b17d0,param_8
                           ,param_9,param_14,param_15,&DAT_019b17c8,param_12,param_13);
              uVar10 = *param_7;
            }
            FUN_018d3c54("Right","Lower","No transpose","Unit",&local_68,param_7,&DAT_019b17c8,
                         lVar17 + (long)(int)(((local_6c - uVar10) + 1) * uVar1 + 1) * 8,param_9,
                         param_14,param_15);
            uVar1 = *param_7;
            if ((0 < (int)uVar1) && (0 < (int)local_68)) {
              iVar3 = local_6c + uVar2;
              pdVar5 = (double *)(param_14 + (lVar14 + lVar11) * 8 + 8);
              lVar17 = 1;
              do {
                iVar3 = iVar3 + 1;
                uVar12 = (ulong)local_68;
                pdVar6 = pdVar5;
                iVar4 = iVar3;
                do {
                  uVar12 = uVar12 - 1;
                  uVar15 = -(ulong)(iVar4 - *param_7 >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(iVar4 - *param_7) << 3;
                  iVar4 = iVar4 + uVar2;
                  *(double *)(lVar7 + uVar15) = *(double *)(lVar7 + uVar15) - *pdVar6;
                  pdVar6 = pdVar6 + 1;
                } while (uVar12 != 0);
                lVar17 = lVar17 + 1;
                pdVar5 = pdVar5 + lVar14;
              } while (lVar17 != (ulong)uVar1 + 1);
            }
          }
        }
        else if (iVar4 == 0) {
          iVar3 = FUN_018d8930(param_1,&DAT_003b133c);
          if (iVar3 != 0) {
            uVar10 = *param_7;
            local_64 = uVar10;
            local_6c = FUN_018adda0(param_7,param_6,param_8,param_9);
            if ((int)local_6c <= (int)uVar10) {
              local_6c = uVar10;
            }
            local_68 = FUN_018ade54(param_5,&local_6c,param_12,param_13);
            local_64 = *param_7;
            if (0 < (int)local_64) {
              lVar21 = 0;
              lVar13 = param_14 + (lVar14 + lVar11) * 8 + 8;
              lVar24 = param_12 + (lVar23 + lVar16) * 8 + 8;
              do {
                FUN_018d10e0(&local_68,lVar24,&DAT_019b17c0,lVar13,&DAT_019b17c0);
                lVar21 = lVar21 + 1;
                lVar13 = lVar13 + lVar14 * 8;
                lVar24 = lVar24 + lVar23 * 8;
              } while (lVar21 < (int)local_64);
            }
            FUN_018d3c54("Right","Upper","Transpose","Unit",&local_68,param_7,&DAT_019b17c8,param_8,
                         param_9,param_14,param_15);
            uVar10 = *param_7;
            if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
              local_64 = local_6c - uVar10;
              FUN_018d1460("No transpose","Transpose",&local_68,param_7,&local_64,&DAT_019b17c8,
                           lVar7 + (long)(int)((uVar10 + 1) * uVar2 + 1) * 8,param_13,
                           lVar17 + (long)(int)((uVar10 + 1) * uVar1 + 1) * 8,param_9,&DAT_019b17c8,
                           param_14,param_15);
            }
            FUN_018d3c54("Right","Upper",param_2,"Non-unit",&local_68,param_7,&DAT_019b17c8,param_10
                         ,param_11,param_14,param_15);
            uVar10 = *param_7;
            if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
              local_64 = local_6c - uVar10;
              FUN_018d1460("No transpose","No transpose",&local_68,&local_64,param_7,&DAT_019b17d0,
                           param_14,param_15,lVar17 + (long)(int)((uVar10 + 1) * uVar1 + 1) * 8,
                           param_9,&DAT_019b17c8,lVar7 + (long)(int)((uVar10 + 1) * uVar2 + 1) * 8,
                           param_13);
            }
            FUN_018d3c54("Right","Upper","No transpose","Unit",&local_68,param_7,&DAT_019b17c8,
                         param_8,param_9,param_14,param_15);
            uVar1 = *param_7;
            if ((0 < (int)uVar1) && (uVar12 = (ulong)local_68, 0 < (int)local_68)) {
              lVar17 = uVar12 + 1;
              lVar24 = lVar23 + lVar16;
              lVar21 = lVar14 + lVar11;
              uVar15 = uVar12 & 0xfffffffc;
              lVar13 = 0;
              pdVar5 = (double *)(param_14 + lVar21 * 8 + 0x18);
              pdVar6 = (double *)(param_12 + lVar24 * 8 + 0x18);
              lVar7 = 1;
              lVar8 = lVar14;
              lVar9 = lVar23;
              do {
                if (uVar12 < 4) {
LAB_018a33ec:
                  uVar20 = 1;
LAB_018a33f0:
                  lVar22 = lVar17 - uVar20;
                  pdVar19 = (double *)(param_12 + lVar16 * 8 + (uVar20 + lVar9) * 8);
                  pdVar18 = (double *)(param_14 + lVar11 * 8 + (uVar20 + lVar8) * 8);
                  do {
                    lVar22 = lVar22 + -1;
                    *pdVar19 = *pdVar19 - *pdVar18;
                    pdVar19 = pdVar19 + 1;
                    pdVar18 = pdVar18 + 1;
                  } while (lVar22 != 0);
                }
                else {
                  pdVar19 = pdVar6;
                  pdVar18 = pdVar5;
                  uVar20 = uVar15;
                  if (((ulong)(param_12 + (lVar24 + 1 + lVar13 * lVar23) * 8) <
                       (ulong)(param_14 + (lVar21 + lVar17 + lVar13 * lVar14) * 8)) &&
                     ((ulong)(param_14 + (lVar21 + 1 + lVar13 * lVar14) * 8) <
                      (ulong)(param_12 + (lVar24 + lVar17 + lVar13 * lVar23) * 8)))
                  goto LAB_018a33ec;
                  do {
                    dVar25 = pdVar18[-2];
                    dVar27 = pdVar18[1];
                    dVar26 = *pdVar18;
                    uVar20 = uVar20 - 4;
                    pdVar19[-1] = pdVar19[-1] - pdVar18[-1];
                    pdVar19[-2] = pdVar19[-2] - dVar25;
                    pdVar19[1] = pdVar19[1] - dVar27;
                    *pdVar19 = *pdVar19 - dVar26;
                    pdVar19 = pdVar19 + 4;
                    pdVar18 = pdVar18 + 4;
                  } while (uVar20 != 0);
                  uVar20 = uVar15 | 1;
                  if (uVar12 != uVar15) goto LAB_018a33f0;
                }
                lVar7 = lVar7 + 1;
                lVar13 = lVar13 + 1;
                pdVar5 = pdVar5 + lVar14;
                pdVar6 = pdVar6 + lVar23;
                lVar9 = lVar9 + lVar23;
                lVar8 = lVar8 + lVar14;
              } while (lVar7 != (ulong)uVar1 + 1);
            }
          }
        }
        else {
          uVar10 = *param_7;
          local_64 = uVar10;
          local_6c = FUN_018adda0(param_7,param_5,param_8,param_9);
          if ((int)local_6c <= (int)uVar10) {
            local_6c = uVar10;
          }
          local_68 = FUN_018adda0(&local_6c,param_6,param_12,param_13);
          local_64 = *param_7;
          if (0 < (int)local_64) {
            lVar24 = 0;
            lVar21 = param_12 + (lVar23 + lVar16) * 8;
            lVar13 = param_14 + (lVar14 + lVar11) * 8 + 8;
            do {
              lVar21 = lVar21 + 8;
              FUN_018d10e0(&local_68,lVar21,param_13,lVar13,&DAT_019b17c0);
              lVar24 = lVar24 + 1;
              lVar13 = lVar13 + lVar14 * 8;
            } while (lVar24 < (int)local_64);
          }
          FUN_018d3c54("Right","Upper","Transpose","Unit",&local_68,param_7,&DAT_019b17c8,param_8,
                       param_9,param_14,param_15);
          uVar10 = *param_7;
          if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
            local_64 = local_6c - uVar10;
            FUN_018d1460("Transpose","Transpose",&local_68,param_7,&local_64,&DAT_019b17c8,
                         lVar7 + (long)(int)(uVar10 + 1 + uVar2) * 8,param_13,
                         lVar17 + (long)(int)((uVar10 + 1) * uVar1 + 1) * 8,param_9,&DAT_019b17c8,
                         param_14,param_15);
          }
          FUN_018d3c54("Right","Upper",local_70,"Non-unit",&local_68,param_7,&DAT_019b17c8,param_10,
                       param_11,param_14,param_15);
          uVar10 = *param_7;
          if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
            local_64 = local_6c - uVar10;
            FUN_018d1460("Transpose","Transpose",&local_64,&local_68,param_7,&DAT_019b17d0,
                         lVar17 + (long)(int)((uVar10 + 1) * uVar1 + 1) * 8,param_9,param_14,
                         param_15,&DAT_019b17c8,lVar7 + (long)(int)(uVar10 + 1 + uVar2) * 8,param_13
                        );
          }
          FUN_018d3c54("Right","Upper","No transpose","Unit",&local_68,param_7,&DAT_019b17c8,param_8
                       ,param_9,param_14,param_15);
          uVar1 = *param_7;
          if ((0 < (int)uVar1) && (0 < (int)local_68)) {
            pdVar6 = (double *)(param_12 + (lVar23 + lVar16) * 8);
            pdVar5 = (double *)(param_14 + (lVar14 + lVar11) * 8 + 8);
            lVar17 = 1;
            do {
              pdVar6 = pdVar6 + 1;
              uVar12 = (ulong)local_68;
              pdVar18 = pdVar5;
              pdVar19 = pdVar6;
              do {
                uVar12 = uVar12 - 1;
                *pdVar19 = *pdVar19 - *pdVar18;
                pdVar19 = pdVar19 + lVar23;
                pdVar18 = pdVar18 + 1;
              } while (uVar12 != 0);
              lVar17 = lVar17 + 1;
              pdVar5 = pdVar5 + lVar14;
            } while (lVar17 != (ulong)uVar1 + 1);
          }
        }
      }
    }
    else {
      iVar3 = FUN_018d8930(param_3,"F");
      iVar4 = FUN_018d8930(param_1,"L");
      if (iVar3 == 0) {
        if (iVar4 == 0) {
          iVar3 = FUN_018d8930(param_1,&DAT_003b133c);
          if (iVar3 != 0) {
            uVar10 = *param_7;
            local_64 = uVar10;
            local_6c = FUN_018ade54(param_6,param_7,param_8,param_9);
            if ((int)local_6c <= (int)uVar10) {
              local_6c = uVar10;
            }
            local_68 = FUN_018ade54(param_5,&local_6c,param_12,param_13);
            uVar10 = *param_7;
            local_64 = uVar10;
            if (0 < (int)uVar10) {
              FUN_018d10e0(&local_68,lVar7 + (long)(int)(((*param_6 - uVar10) + 1) * uVar2 + 1) * 8,
                           &DAT_019b17c0,lVar13 + lVar14 * 8 + 8,&DAT_019b17c0);
              if (1 < (int)local_64) {
                lVar13 = param_14 + (lVar11 + lVar14 * 2) * 8 + 8;
                lVar16 = 1;
                do {
                  lVar23 = lVar16 + 1;
                  FUN_018d10e0(&local_68,
                               lVar7 + (long)(int)(((int)lVar16 + (*param_6 - *param_7) + 1) * uVar2
                                                  + 1) * 8,&DAT_019b17c0,lVar13,&DAT_019b17c0);
                  lVar13 = lVar13 + lVar14 * 8;
                  lVar16 = lVar23;
                } while (lVar23 < (int)local_64);
              }
              uVar10 = *param_7;
            }
            FUN_018d3c54("Right","Upper","No transpose","Unit",&local_68,param_7,&DAT_019b17c8,
                         lVar17 + (long)(int)((uVar1 + 1 + local_6c) - uVar10) * 8,param_9,param_14,
                         param_15);
            uVar10 = local_6c - *param_7;
            if (uVar10 != 0 && (int)*param_7 <= (int)local_6c) {
              local_64 = uVar10;
              FUN_018d1460("No transpose","No transpose",&local_68,param_7,&local_64,&DAT_019b17c8,
                           param_12,param_13,param_8,param_9,&DAT_019b17c8,param_14,param_15);
            }
            FUN_018d3c54("Right","Lower",param_2,"Non-unit",&local_68,param_7,&DAT_019b17c8,param_10
                         ,param_11,param_14,param_15);
            uVar10 = *param_7;
            if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
              local_64 = local_6c - uVar10;
              FUN_018d1460("No transpose","Transpose",&local_68,&local_64,param_7,&DAT_019b17d0,
                           param_14,param_15,param_8,param_9,&DAT_019b17c8,param_12,param_13);
              uVar10 = *param_7;
            }
            FUN_018d3c54("Right","Upper","Transpose","Unit",&local_68,param_7,&DAT_019b17c8,
                         lVar17 + (long)(int)((uVar1 + 1 + local_6c) - uVar10) * 8,param_9,param_14,
                         param_15);
            uVar1 = *param_7;
            if ((0 < (int)uVar1) && (0 < (int)local_68)) {
              lVar17 = param_14 + (lVar14 + lVar11) * 8 + 8;
              lVar13 = 1;
              do {
                local_6c = local_6c + 1;
                uVar12 = 0;
                do {
                  lVar16 = uVar12 * 8;
                  lVar11 = lVar7 + (uVar12 + (long)(int)(uVar2 * (local_6c - *param_7))) * 8;
                  uVar12 = uVar12 + 1;
                  *(double *)(lVar11 + 8) = *(double *)(lVar11 + 8) - *(double *)(lVar17 + lVar16);
                } while (local_68 != uVar12);
                lVar13 = lVar13 + 1;
                lVar17 = lVar17 + lVar14 * 8;
              } while (lVar13 != (ulong)uVar1 + 1);
            }
          }
        }
        else {
          uVar10 = *param_7;
          local_64 = uVar10;
          local_6c = FUN_018ade54(param_5,param_7,param_8,param_9);
          if ((int)local_6c <= (int)uVar10) {
            local_6c = uVar10;
          }
          local_68 = FUN_018adda0(&local_6c,param_6,param_12,param_13);
          uVar10 = *param_7;
          local_64 = uVar10;
          if (0 < (int)uVar10) {
            FUN_018d10e0(&local_68,lVar7 + (long)(int)(((uVar2 + local_6c) - uVar10) + 1) * 8,
                         param_13,lVar13 + lVar14 * 8 + 8,&DAT_019b17c0);
            if (1 < (int)local_64) {
              lVar13 = param_14 + (lVar11 + lVar14 * 2) * 8 + 8;
              lVar16 = 1;
              do {
                lVar23 = lVar16 + 1;
                FUN_018d10e0(&local_68,
                             lVar7 + (long)(int)(uVar2 + (int)lVar16 + (local_6c - *param_7) + 1) *
                                     8,param_13,lVar13,&DAT_019b17c0);
                lVar13 = lVar13 + lVar14 * 8;
                lVar16 = lVar23;
              } while (lVar23 < (int)local_64);
            }
            uVar10 = *param_7;
          }
          FUN_018d3c54("Right","Upper","No transpose","Unit",&local_68,param_7,&DAT_019b17c8,
                       lVar17 + (long)(int)((uVar1 + 1 + local_6c) - uVar10) * 8,param_9,param_14,
                       param_15);
          uVar10 = local_6c - *param_7;
          if (uVar10 != 0 && (int)*param_7 <= (int)local_6c) {
            local_64 = uVar10;
            FUN_018d1460("Transpose","No transpose",&local_68,param_7,&local_64,&DAT_019b17c8,
                         param_12,param_13,param_8,param_9,&DAT_019b17c8,param_14,param_15);
          }
          FUN_018d3c54("Right","Lower",local_70,"Non-unit",&local_68,param_7,&DAT_019b17c8,param_10,
                       param_11,param_14,param_15);
          uVar10 = *param_7;
          if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
            local_64 = local_6c - uVar10;
            FUN_018d1460("No transpose","Transpose",&local_64,&local_68,param_7,&DAT_019b17d0,
                         param_8,param_9,param_14,param_15,&DAT_019b17c8,param_12,param_13);
            uVar10 = *param_7;
          }
          FUN_018d3c54("Right","Upper","Transpose","Unit",&local_68,param_7,&DAT_019b17c8,
                       lVar17 + (long)(int)((uVar1 + 1 + local_6c) - uVar10) * 8,param_9,param_14,
                       param_15);
          uVar1 = *param_7;
          if ((0 < (int)uVar1) && (0 < (int)local_68)) {
            iVar3 = local_6c + uVar2;
            pdVar5 = (double *)(param_14 + (lVar14 + lVar11) * 8 + 8);
            lVar17 = 1;
            do {
              iVar3 = iVar3 + 1;
              uVar12 = (ulong)local_68;
              pdVar6 = pdVar5;
              iVar4 = iVar3;
              do {
                uVar12 = uVar12 - 1;
                uVar15 = -(ulong)(iVar4 - *param_7 >> 0x1f) & 0xfffffff800000000 |
                         (ulong)(iVar4 - *param_7) << 3;
                iVar4 = iVar4 + uVar2;
                *(double *)(lVar7 + uVar15) = *(double *)(lVar7 + uVar15) - *pdVar6;
                pdVar6 = pdVar6 + 1;
              } while (uVar12 != 0);
              lVar17 = lVar17 + 1;
              pdVar5 = pdVar5 + lVar14;
            } while (lVar17 != (ulong)uVar1 + 1);
          }
        }
      }
      else if (iVar4 == 0) {
        iVar3 = FUN_018d8930(param_1,&DAT_003b133c);
        if (iVar3 != 0) {
          uVar10 = *param_7;
          local_64 = uVar10;
          local_6c = FUN_018ade54(param_6,param_7,param_8,param_9);
          if ((int)local_6c <= (int)uVar10) {
            local_6c = uVar10;
          }
          local_68 = FUN_018ade54(param_5,&local_6c,param_12,param_13);
          local_64 = *param_7;
          if (0 < (int)local_64) {
            lVar21 = 0;
            lVar13 = param_14 + (lVar14 + lVar11) * 8 + 8;
            lVar24 = param_12 + (lVar23 + lVar16) * 8 + 8;
            do {
              FUN_018d10e0(&local_68,lVar24,&DAT_019b17c0,lVar13,&DAT_019b17c0);
              lVar21 = lVar21 + 1;
              lVar13 = lVar13 + lVar14 * 8;
              lVar24 = lVar24 + lVar23 * 8;
            } while (lVar21 < (int)local_64);
          }
          FUN_018d3c54("Right","Lower","No transpose","Unit",&local_68,param_7,&DAT_019b17c8,param_8
                       ,param_9,param_14,param_15);
          uVar10 = *param_7;
          if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
            local_64 = local_6c - uVar10;
            FUN_018d1460("No transpose","No transpose",&local_68,param_7,&local_64,&DAT_019b17c8,
                         lVar7 + (long)(int)((uVar10 + 1) * uVar2 + 1) * 8,param_13,
                         lVar17 + (long)(int)(uVar10 + 1 + uVar1) * 8,param_9,&DAT_019b17c8,param_14
                         ,param_15);
          }
          FUN_018d3c54("Right","Upper",param_2,"Non-unit",&local_68,param_7,&DAT_019b17c8,param_10,
                       param_11,param_14,param_15);
          uVar10 = *param_7;
          if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
            local_64 = local_6c - uVar10;
            FUN_018d1460("No transpose","Transpose",&local_68,&local_64,param_7,&DAT_019b17d0,
                         param_14,param_15,lVar17 + (long)(int)(uVar10 + 1 + uVar1) * 8,param_9,
                         &DAT_019b17c8,lVar7 + (long)(int)((uVar10 + 1) * uVar2 + 1) * 8,param_13);
          }
          FUN_018d3c54("Right","Lower","Transpose","Unit",&local_68,param_7,&DAT_019b17c8,param_8,
                       param_9,param_14,param_15);
          uVar1 = *param_7;
          if ((0 < (int)uVar1) && (uVar12 = (ulong)local_68, 0 < (int)local_68)) {
            lVar17 = uVar12 + 1;
            lVar24 = lVar23 + lVar16;
            lVar21 = lVar14 + lVar11;
            uVar15 = uVar12 & 0xfffffffc;
            lVar13 = 0;
            pdVar5 = (double *)(param_14 + lVar21 * 8 + 0x18);
            pdVar6 = (double *)(param_12 + lVar24 * 8 + 0x18);
            lVar7 = 1;
            lVar8 = lVar14;
            lVar9 = lVar23;
            do {
              if (uVar12 < 4) {
LAB_018a2ddc:
                uVar20 = 1;
LAB_018a2de0:
                lVar22 = lVar17 - uVar20;
                pdVar19 = (double *)(param_12 + lVar16 * 8 + (uVar20 + lVar9) * 8);
                pdVar18 = (double *)(param_14 + lVar11 * 8 + (uVar20 + lVar8) * 8);
                do {
                  lVar22 = lVar22 + -1;
                  *pdVar19 = *pdVar19 - *pdVar18;
                  pdVar19 = pdVar19 + 1;
                  pdVar18 = pdVar18 + 1;
                } while (lVar22 != 0);
              }
              else {
                pdVar19 = pdVar6;
                pdVar18 = pdVar5;
                uVar20 = uVar15;
                if (((ulong)(param_12 + (lVar24 + 1 + lVar13 * lVar23) * 8) <
                     (ulong)(param_14 + (lVar21 + lVar17 + lVar13 * lVar14) * 8)) &&
                   ((ulong)(param_14 + (lVar21 + 1 + lVar13 * lVar14) * 8) <
                    (ulong)(param_12 + (lVar24 + lVar17 + lVar13 * lVar23) * 8))) goto LAB_018a2ddc;
                do {
                  dVar25 = pdVar18[-2];
                  dVar27 = pdVar18[1];
                  dVar26 = *pdVar18;
                  uVar20 = uVar20 - 4;
                  pdVar19[-1] = pdVar19[-1] - pdVar18[-1];
                  pdVar19[-2] = pdVar19[-2] - dVar25;
                  pdVar19[1] = pdVar19[1] - dVar27;
                  *pdVar19 = *pdVar19 - dVar26;
                  pdVar19 = pdVar19 + 4;
                  pdVar18 = pdVar18 + 4;
                } while (uVar20 != 0);
                uVar20 = uVar15 | 1;
                if (uVar12 != uVar15) goto LAB_018a2de0;
              }
              lVar7 = lVar7 + 1;
              lVar13 = lVar13 + 1;
              pdVar5 = pdVar5 + lVar14;
              pdVar6 = pdVar6 + lVar23;
              lVar9 = lVar9 + lVar23;
              lVar8 = lVar8 + lVar14;
            } while (lVar7 != (ulong)uVar1 + 1);
          }
        }
      }
      else {
        uVar10 = *param_7;
        local_64 = uVar10;
        local_6c = FUN_018ade54(param_5,param_7,param_8,param_9);
        if ((int)local_6c <= (int)uVar10) {
          local_6c = uVar10;
        }
        local_68 = FUN_018adda0(&local_6c,param_6,param_12,param_13);
        local_64 = *param_7;
        if (0 < (int)local_64) {
          lVar24 = 0;
          lVar21 = param_12 + (lVar23 + lVar16) * 8;
          lVar13 = param_14 + (lVar14 + lVar11) * 8 + 8;
          do {
            lVar21 = lVar21 + 8;
            FUN_018d10e0(&local_68,lVar21,param_13,lVar13,&DAT_019b17c0);
            lVar24 = lVar24 + 1;
            lVar13 = lVar13 + lVar14 * 8;
          } while (lVar24 < (int)local_64);
        }
        FUN_018d3c54("Right","Lower","No transpose","Unit",&local_68,param_7,&DAT_019b17c8,param_8,
                     param_9,param_14,param_15);
        uVar10 = *param_7;
        if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
          local_64 = local_6c - uVar10;
          FUN_018d1460("Transpose","No transpose",&local_68,param_7,&local_64,&DAT_019b17c8,
                       lVar7 + (long)(int)(uVar10 + 1 + uVar2) * 8,param_13,
                       lVar17 + (long)(int)(uVar10 + 1 + uVar1) * 8,param_9,&DAT_019b17c8,param_14,
                       param_15);
        }
        FUN_018d3c54("Right","Upper",local_70,"Non-unit",&local_68,param_7,&DAT_019b17c8,param_10,
                     param_11,param_14,param_15);
        uVar10 = *param_7;
        if (local_6c - uVar10 != 0 && (int)uVar10 <= (int)local_6c) {
          local_64 = local_6c - uVar10;
          FUN_018d1460("No transpose","Transpose",&local_64,&local_68,param_7,&DAT_019b17d0,
                       lVar17 + (long)(int)(uVar10 + 1 + uVar1) * 8,param_9,param_14,param_15,
                       &DAT_019b17c8,lVar7 + (long)(int)(uVar10 + 1 + uVar2) * 8,param_13);
        }
        FUN_018d3c54("Right","Lower","Transpose","Unit",&local_68,param_7,&DAT_019b17c8,param_8,
                     param_9,param_14,param_15);
        uVar1 = *param_7;
        if ((0 < (int)uVar1) && (0 < (int)local_68)) {
          pdVar6 = (double *)(param_12 + (lVar23 + lVar16) * 8);
          pdVar5 = (double *)(param_14 + (lVar14 + lVar11) * 8 + 8);
          lVar17 = 1;
          do {
            pdVar6 = pdVar6 + 1;
            uVar12 = (ulong)local_68;
            pdVar18 = pdVar5;
            pdVar19 = pdVar6;
            do {
              uVar12 = uVar12 - 1;
              *pdVar19 = *pdVar19 - *pdVar18;
              pdVar19 = pdVar19 + lVar23;
              pdVar18 = pdVar18 + 1;
            } while (uVar12 != 0);
            lVar17 = lVar17 + 1;
            pdVar5 = pdVar5 + lVar14;
          } while (lVar17 != (ulong)uVar1 + 1);
        }
      }
    }
  }
  return 0;
}


// ==== 018a3e7c  FUN_018a3e7c  size=468

undefined8
FUN_018a3e7c(int *param_1,double *param_2,undefined8 param_3,undefined8 param_4,double *param_5)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double local_70;
  double local_68;
  double local_60;
  int local_54;
  
  local_54 = *param_1 + -1;
  if ((local_54 == 0 || *param_1 < 1) ||
     (local_68 = (double)FUN_018d294c(&local_54,param_3,param_4), local_68 == 0.0)) {
    *param_5 = 0.0;
  }
  else {
    local_60 = (double)FUN_018a4050(param_2,&local_68);
    dVar2 = (double)FUN_018ed11c(&local_60,param_2);
    dVar5 = -dVar2;
    dVar3 = (double)FUN_018a11ec("S");
    dVar4 = (double)FUN_018a11ec(&DAT_003b2171);
    dVar3 = dVar3 / dVar4;
    dVar4 = dVar5;
    if (0.0 < dVar2) {
      dVar4 = dVar2;
    }
    iVar1 = 0;
    if (dVar4 < dVar3) {
      local_70 = 1.0 / dVar3;
      do {
        local_54 = *param_1 + -1;
        iVar1 = iVar1 + 1;
        FUN_018d2c14(&local_54,&local_70,param_3,param_4);
        dVar4 = dVar5 * local_70;
        dVar5 = dVar5 * local_70;
        dVar2 = dVar5;
        if (dVar5 < 0.0) {
          dVar2 = -dVar4;
        }
        *param_2 = local_70 * *param_2;
      } while (dVar2 < dVar3);
      local_54 = *param_1 + -1;
      local_68 = (double)FUN_018d294c(&local_54,param_3,param_4);
      local_60 = (double)FUN_018a4050(param_2,&local_68);
      dVar5 = (double)FUN_018ed11c(&local_60,param_2);
      dVar5 = -dVar5;
    }
    *param_5 = (dVar5 - *param_2) / dVar5;
    local_54 = *param_1 + -1;
    local_60 = 1.0 / (*param_2 - dVar5);
    FUN_018d2c14(&local_54,&local_60,param_3,param_4);
    if (0 < iVar1) {
      do {
        iVar1 = iVar1 + -1;
        dVar5 = dVar3 * dVar5;
      } while (iVar1 != 0);
    }
    *param_2 = dVar5;
  }
  return 0;
}


// ==== 018a4050  FUN_018a4050  size=84

undefined1  [16] FUN_018a4050(double *param_1,double *param_2)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  
  dVar1 = *param_1;
  dVar4 = *param_2;
  dVar5 = -dVar1;
  if (0.0 <= dVar1) {
    dVar5 = dVar1;
  }
  dVar1 = -dVar4;
  if (0.0 <= dVar4) {
    dVar1 = dVar4;
  }
  dVar4 = dVar5;
  if (dVar5 < dVar1) {
    dVar4 = dVar1;
  }
  if (dVar1 < dVar5) {
    dVar5 = dVar1;
  }
  if (dVar5 == 0.0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar4;
    return auVar2;
  }
  auVar3._0_8_ = dVar4 * SQRT((dVar5 / dVar4) * (dVar5 / dVar4) + 1.0);
  auVar3._8_8_ = 0;
  return auVar3;
}


// ==== 018a40a4  FUN_018a40a4  size=604

undefined8 FUN_018a40a4(int *param_1,double *param_2,long param_3,int *param_4,double *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double local_68;
  double local_60;
  double local_58;
  int local_34;
  
  if (0 < *param_1) {
    local_34 = *param_1 + -1;
    local_60 = (double)FUN_018d294c(&local_34,param_3,param_4);
    if (local_60 != 0.0) {
      local_58 = (double)FUN_018a4050(param_2,&local_60);
      dVar4 = (double)FUN_018ed11c(&local_58,param_2);
      dVar5 = (double)FUN_018a11ec("S");
      dVar6 = (double)FUN_018a11ec(&DAT_003b2171);
      dVar5 = dVar5 / dVar6;
      dVar6 = dVar4;
      if (dVar4 < 0.0) {
        dVar6 = -dVar4;
      }
      iVar3 = 0;
      if (dVar6 < dVar5) {
        local_68 = 1.0 / dVar5;
        do {
          local_34 = *param_1 + -1;
          iVar3 = iVar3 + 1;
          FUN_018d2c14(&local_34,&local_68,param_3,param_4);
          dVar6 = dVar4 * local_68;
          dVar4 = dVar4 * local_68;
          dVar7 = dVar4;
          if (dVar4 < 0.0) {
            dVar7 = -dVar6;
          }
          *param_2 = local_68 * *param_2;
        } while (dVar7 < dVar5);
        local_34 = *param_1 + -1;
        local_60 = (double)FUN_018d294c(&local_34,param_3,param_4);
        local_58 = (double)FUN_018a4050(param_2,&local_60);
        dVar4 = (double)FUN_018ed11c(&local_58,param_2);
      }
      dVar6 = dVar4 + *param_2;
      *param_2 = dVar6;
      if (0.0 <= dVar4) {
        dVar6 = local_60 * (local_60 / dVar6);
        *param_2 = dVar6;
        *param_5 = dVar6 / dVar4;
        local_58 = -*param_2;
        *param_2 = local_58;
      }
      else {
        *param_5 = dVar6 / dVar4;
        local_58 = *param_2;
        dVar4 = -dVar4;
      }
      local_58 = 1.0 / local_58;
      local_34 = *param_1 + -1;
      FUN_018d2c14(&local_34,&local_58,param_3,param_4);
      if (0 < iVar3) {
        do {
          iVar3 = iVar3 + -1;
          dVar4 = dVar5 * dVar4;
        } while (iVar3 != 0);
      }
      *param_2 = dVar4;
      return 0;
    }
    if (*param_2 < 0.0) {
      *param_5 = 2.0;
      iVar3 = *param_1;
      if (1 < iVar3) {
        iVar2 = 0;
        do {
          iVar1 = *param_4 * iVar2;
          iVar2 = iVar2 + 1;
          *(undefined8 *)(param_3 + -8 + (long)(iVar1 + 1) * 8) = 0;
        } while (iVar3 + -1 != iVar2);
      }
      *param_2 = -*param_2;
      return 0;
    }
  }
  *param_5 = 0.0;
  return 0;
}


// ==== 018a4300  FUN_018a4300  size=1936

undefined8
FUN_018a4300(undefined8 param_1,undefined8 param_2,uint *param_3,uint *param_4,long param_5,
            uint *param_6,long param_7,long param_8,uint *param_9)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  double *pdVar15;
  double *pdVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  long lVar27;
  undefined8 uVar28;
  long local_e8;
  ulong local_c0;
  double local_80;
  int local_74;
  uint local_68;
  uint local_64;
  
  if (*param_3 != 0) {
    uVar9 = *param_6;
    uVar10 = *param_9;
    lVar13 = (long)(int)uVar9;
    lVar20 = (long)(int)~uVar9;
    lVar2 = param_5 + (long)(int)~uVar9 * 8;
    param_7 = param_7 + -8;
    lVar3 = param_8 + (long)(int)~uVar10 * 8;
    iVar11 = FUN_018d8930(param_1,"F");
    if (iVar11 == 0) {
      uVar19 = *param_4;
      uVar18 = (ulong)uVar19;
      if (0 < (int)uVar19) {
        uVar25 = 0;
        iVar11 = uVar9 * uVar19;
        pdVar16 = (double *)(param_5 + (lVar13 + lVar20 + uVar18) * 8);
        local_c0 = 1;
        uVar23 = uVar18;
        do {
          uVar24 = *param_4;
          if (*(double *)(param_7 + uVar23 * 8) == 0.0) {
            local_64 = uVar24;
            if ((long)uVar23 <= (long)(int)uVar24) {
              memset((void *)(lVar3 + (long)(int)(uVar19 * (uVar10 + 1) + ~uVar10 * (int)uVar25) * 8
                             ),0,(ulong)(uVar24 + ((int)uVar25 - uVar19)) * 8 + 8);
            }
          }
          else {
            iVar22 = (int)uVar23;
            if ((long)uVar23 < (long)(int)uVar24) {
              iVar12 = FUN_018d8930(param_2,"C");
              uVar24 = (uint)local_c0;
              if (iVar12 == 0) {
                uVar26 = iVar22 + ((*param_3 + iVar22) - *param_4) * uVar9;
                uVar17 = -(ulong)(uVar26 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar26 << 3;
                uVar28 = *(undefined8 *)(lVar2 + uVar17);
                *(undefined8 *)(lVar2 + uVar17) = 0x3ff0000000000000;
                if ((long)uVar23 < 2) {
                  local_c0 = 1;
                }
                else {
                  local_c0 = 1;
                  pdVar15 = pdVar16;
                  do {
                    if (*pdVar15 != 0.0) goto LAB_018a4918;
                    local_c0 = local_c0 + 1;
                    pdVar15 = pdVar15 + lVar13;
                  } while (uVar23 != local_c0);
                  local_c0 = uVar23 & 0xffffffff;
                }
LAB_018a4918:
                iVar12 = iVar22 + 1;
                local_64 = *param_4 - iVar22;
                uVar26 = uVar24;
                if ((int)uVar24 <= (int)(uint)local_c0) {
                  uVar26 = (uint)local_c0;
                }
                local_68 = ((iVar12 - uVar26) - *param_4) + *param_3;
                iVar6 = iVar12 + uVar10 * iVar22;
                local_80 = -*(double *)(param_7 + uVar23 * 8);
                FUN_018d201c("No transpose",&local_64,&local_68,&local_80,
                             lVar2 + (long)(int)(uVar26 * uVar9 + iVar12) * 8,param_6,
                             lVar2 + (long)(int)(uVar26 * uVar9 + iVar22) * 8,param_6,&DAT_01a65cc0,
                             lVar3 + (long)iVar6 * 8,&DAT_019b17d8);
                iVar12 = iVar22 + ((*param_3 + iVar22) - *param_4) * uVar9;
              }
              else {
                iVar12 = uVar9 * iVar22 + iVar22;
                uVar26 = (iVar12 + *param_3) - *param_4;
                uVar17 = -(ulong)(uVar26 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar26 << 3;
                uVar28 = *(undefined8 *)(lVar2 + uVar17);
                *(undefined8 *)(lVar2 + uVar17) = 0x3ff0000000000000;
                if ((long)uVar23 < 2) {
                  local_c0 = 1;
                }
                else {
                  local_c0 = 1;
                  do {
                    if (*(double *)(param_5 + lVar20 * 8 + (long)iVar11 * 8 + local_c0 * 8) != 0.0)
                    goto LAB_018a483c;
                    local_c0 = local_c0 + 1;
                  } while (uVar23 != local_c0);
                  local_c0 = uVar23 & 0xffffffff;
                }
LAB_018a483c:
                iVar5 = iVar22 + 1;
                uVar26 = uVar24;
                if ((int)uVar24 <= (int)(uint)local_c0) {
                  uVar26 = (uint)local_c0;
                }
                local_64 = (iVar5 + *param_3) - (uVar26 + *param_4);
                local_68 = *param_4 - iVar22;
                iVar6 = iVar5 + uVar10 * iVar22;
                local_80 = -*(double *)(param_7 + uVar23 * 8);
                FUN_018d201c("Transpose",&local_64,&local_68,&local_80,
                             lVar2 + (long)(int)(uVar26 + iVar5 * uVar9) * 8,param_6,
                             lVar2 + (long)(int)(uVar26 + uVar9 * iVar22) * 8,&DAT_019b17d8,
                             &DAT_01a65cc0,lVar3 + (long)iVar6 * 8,&DAT_019b17d8);
                iVar12 = (iVar12 + *param_3) - *param_4;
              }
              local_e8 = (long)iVar6;
              *(undefined8 *)(lVar2 + (long)iVar12 * 8) = uVar28;
              local_64 = *param_4 - iVar22;
              FUN_018d57dc("Lower","No transpose","Non-unit",&local_64,
                           lVar3 + (long)(int)(iVar22 + 1 + (iVar22 + 1) * uVar10) * 8,param_9,
                           lVar3 + local_e8 * 8,&DAT_019b17d8);
              if (1 < (long)uVar23) {
                uVar26 = (uint)local_c0;
                if ((int)uVar24 <= (int)(uint)local_c0) {
                  uVar26 = uVar24;
                }
                local_c0 = (ulong)uVar26;
              }
            }
            *(undefined8 *)(lVar3 + (long)(int)(uVar10 * iVar22 + iVar22) * 8) =
                 *(undefined8 *)(param_7 + uVar23 * 8);
          }
          uVar25 = uVar25 + 1;
          uVar23 = uVar23 - 1;
          iVar11 = iVar11 - uVar9;
          pdVar16 = pdVar16 + -1;
        } while (uVar25 != uVar18);
      }
    }
    else {
      local_64 = *param_4;
      uVar19 = *param_3;
      if (0 < (int)local_64) {
        param_5 = param_5 + lVar20 * 8;
        lVar20 = 0;
        uVar26 = 0xffffffff;
        uVar18 = 1;
        uVar24 = uVar9;
        do {
          uVar21 = (uint)uVar18;
          uVar7 = uVar19;
          if ((long)(int)uVar19 <= (long)uVar18) {
            uVar7 = uVar21;
          }
          if (*(double *)(param_7 + uVar18 * 8) == 0.0) {
            local_68 = uVar21;
            memset((void *)(lVar3 + (long)(int)(uVar10 + 1 + uVar10 * (int)lVar20) * 8),0,
                   lVar20 * 8 + 8);
            uVar19 = uVar7;
          }
          else {
            puVar4 = (undefined8 *)(lVar2 + (long)(int)(uVar9 * uVar21 + uVar21) * 8);
            uVar28 = *puVar4;
            *puVar4 = 0x3ff0000000000000;
            iVar11 = FUN_018d8930(param_2,"C");
            uVar19 = *param_3;
            lVar14 = (long)(int)uVar19;
            if (iVar11 == 0) {
              if ((long)uVar18 < lVar14) {
                pdVar16 = (double *)(param_5 + (uVar18 + lVar13 * lVar14) * 8);
                do {
                  if (*pdVar16 != 0.0) {
                    uVar19 = (uint)lVar14;
                    break;
                  }
                  lVar14 = lVar14 + -1;
                  pdVar16 = pdVar16 + -lVar13;
                  uVar19 = uVar21;
                } while ((long)uVar18 < lVar14);
              }
              uVar8 = uVar7;
              if ((int)uVar19 <= (int)uVar7) {
                uVar8 = uVar19;
              }
              local_74 = uVar26 + uVar8 + 1;
              local_68 = uVar21 - 1;
              lVar27 = (long)(int)uVar10 * (long)(int)uVar21;
              lVar14 = lVar27 + 1;
              local_80 = -*(double *)(param_7 + uVar18 * 8);
              FUN_018d201c("No transpose",&local_68,&local_74,&local_80,
                           lVar2 + (long)(int)(uVar9 * uVar21 + 1) * 8,param_6,puVar4,param_6,
                           &DAT_01a65cc0,lVar3 + lVar14 * 8,&DAT_019b17d8);
            }
            else {
              if ((long)uVar18 < lVar14) {
                do {
                  if (*(double *)(param_5 + (long)(int)uVar24 * 8 + lVar14 * 8) != 0.0) {
                    uVar19 = (uint)lVar14;
                    break;
                  }
                  lVar14 = lVar14 + -1;
                  uVar19 = uVar21;
                } while ((long)uVar18 < lVar14);
              }
              uVar8 = uVar7;
              if ((int)uVar19 <= (int)uVar7) {
                uVar8 = uVar19;
              }
              local_68 = uVar26 + uVar8 + 1;
              local_74 = uVar21 - 1;
              lVar27 = (long)(int)uVar10 * (long)(int)uVar21;
              lVar14 = lVar27 + 1;
              local_80 = -*(double *)(param_7 + uVar18 * 8);
              FUN_018d201c("Transpose",&local_68,&local_74,&local_80,
                           lVar2 + (long)(int)(uVar9 + uVar21) * 8,param_6,puVar4,&DAT_019b17d8,
                           &DAT_01a65cc0,lVar3 + lVar14 * 8,&DAT_019b17d8);
            }
            local_68 = uVar21 - 1;
            *puVar4 = uVar28;
            FUN_018d57dc("Upper","No transpose","Non-unit",&local_68,param_8,param_9,
                         lVar3 + lVar14 * 8,&DAT_019b17d8);
            *(undefined8 *)(lVar3 + (long)(int)((int)lVar27 + uVar21) * 8) =
                 *(undefined8 *)(param_7 + uVar18 * 8);
            if ((1 < uVar18) && ((int)uVar19 <= (int)uVar7)) {
              uVar19 = uVar7;
            }
          }
          uVar26 = ~uVar21;
          lVar20 = lVar20 + 1;
          uVar24 = uVar24 + uVar9;
          bVar1 = (long)uVar18 < (long)(int)local_64;
          uVar18 = uVar18 + 1;
        } while (bVar1);
      }
    }
  }
  return 0;
}


// ==== 018a4a90  FUN_018a4a90  size=684

undefined8
FUN_018a4a90(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 local_58;
  int local_34;
  
  dVar2 = (double)FUN_018a11ec("S");
  dVar3 = (double)FUN_018a11ec(&DAT_003b2171);
  local_58 = FUN_018a11ec("B");
  dVar2 = log(dVar2 / dVar3);
  dVar3 = (double)FUN_018a11ec("B");
  dVar3 = log(dVar3);
  local_34 = (int)((dVar2 / dVar3) * 0.5);
  dVar2 = (double)FUN_018f0870(&local_58,&local_34);
  dVar3 = *param_2;
  if (dVar3 == 0.0) {
    *param_3 = 1.0;
    *param_4 = 0.0;
    dVar2 = *param_1;
  }
  else {
    dVar6 = *param_1;
    if (dVar6 == 0.0) {
      *param_3 = 0.0;
      *param_4 = 1.0;
      dVar2 = *param_2;
    }
    else {
      dVar5 = dVar6;
      if (dVar6 < 0.0) {
        dVar5 = -dVar6;
      }
      dVar8 = dVar3;
      if (dVar3 < 0.0) {
        dVar8 = -dVar3;
      }
      dVar4 = 1.0 / dVar2;
      if (dVar5 < dVar8) {
        dVar5 = dVar8;
      }
      if (dVar4 <= dVar5) {
        iVar1 = 0;
        do {
          dVar5 = dVar2 * dVar6;
          dVar6 = dVar2 * dVar6;
          dVar8 = dVar2 * dVar3;
          dVar3 = dVar2 * dVar3;
          dVar7 = dVar6;
          if (dVar6 < 0.0) {
            dVar7 = -dVar5;
          }
          dVar5 = dVar3;
          if (dVar3 < 0.0) {
            dVar5 = -dVar8;
          }
          if (dVar7 < dVar5) {
            dVar7 = dVar5;
          }
          iVar1 = iVar1 + 1;
        } while (dVar4 <= dVar7);
        dVar2 = SQRT(dVar3 * dVar3 + dVar6 * dVar6);
        *param_5 = dVar2;
        *param_3 = dVar6 / dVar2;
        *param_4 = dVar3 / *param_5;
        dVar2 = *param_5;
        do {
          iVar1 = iVar1 + -1;
          dVar2 = dVar4 * dVar2;
        } while (iVar1 != 0);
        *param_5 = dVar2;
      }
      else if (dVar5 <= dVar2) {
        iVar1 = 0;
        do {
          dVar5 = dVar4 * dVar6;
          dVar6 = dVar4 * dVar6;
          dVar8 = dVar4 * dVar3;
          dVar3 = dVar4 * dVar3;
          dVar7 = dVar6;
          if (dVar6 < 0.0) {
            dVar7 = -dVar5;
          }
          dVar5 = dVar3;
          if (dVar3 < 0.0) {
            dVar5 = -dVar8;
          }
          if (dVar7 < dVar5) {
            dVar7 = dVar5;
          }
          iVar1 = iVar1 + 1;
        } while (dVar7 <= dVar2);
        dVar5 = SQRT(dVar3 * dVar3 + dVar6 * dVar6);
        *param_5 = dVar5;
        *param_3 = dVar6 / dVar5;
        *param_4 = dVar3 / *param_5;
        dVar3 = *param_5;
        do {
          iVar1 = iVar1 + -1;
          dVar3 = dVar2 * dVar3;
        } while (iVar1 != 0);
        *param_5 = dVar3;
      }
      else {
        dVar2 = SQRT(dVar3 * dVar3 + dVar6 * dVar6);
        *param_5 = dVar2;
        *param_3 = dVar6 / dVar2;
        *param_4 = dVar3 / *param_5;
      }
      dVar3 = *param_1;
      dVar6 = *param_2;
      dVar2 = -dVar3;
      if (0.0 <= dVar3) {
        dVar2 = dVar3;
      }
      dVar3 = -dVar6;
      if (0.0 <= dVar6) {
        dVar3 = dVar6;
      }
      if (dVar2 <= dVar3) {
        return 0;
      }
      if (0.0 <= *param_3) {
        return 0;
      }
      *param_3 = -*param_3;
      *param_4 = -*param_4;
      dVar2 = -*param_5;
    }
  }
  *param_5 = dVar2;
  return 0;
}


// ==== 018a4d3c  FUN_018a4d3c  size=368

undefined8
FUN_018a4d3c(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar1 = *param_1;
  dVar2 = *param_2;
  dVar3 = *param_3;
  dVar4 = -dVar1;
  if (0.0 <= dVar1) {
    dVar4 = dVar1;
  }
  dVar1 = -dVar2;
  if (0.0 <= dVar2) {
    dVar1 = dVar2;
  }
  dVar2 = -dVar3;
  if (0.0 <= dVar3) {
    dVar2 = dVar3;
  }
  dVar3 = dVar4;
  if (dVar2 < dVar4) {
    dVar3 = dVar2;
  }
  if (dVar4 < dVar2) {
    dVar4 = dVar2;
  }
  if (dVar3 == 0.0) {
    *param_4 = 0.0;
    if (dVar4 == 0.0) {
      *param_5 = dVar1;
      return 0;
    }
    dVar2 = dVar4;
    if (dVar1 < dVar4) {
      dVar2 = dVar1;
    }
    if (dVar4 < dVar1) {
      dVar4 = dVar1;
    }
    *param_5 = dVar4 * SQRT((dVar2 / dVar4) * (dVar2 / dVar4) + 1.0);
    return 0;
  }
  if (dVar1 < dVar4) {
    dVar2 = dVar3 / dVar4 + 1.0;
    dVar5 = (dVar4 - dVar3) / dVar4;
    dVar1 = (dVar1 / dVar4) * (dVar1 / dVar4);
    dVar1 = 2.0 / (SQRT(dVar1 + dVar2 * dVar2) + SQRT(dVar1 + dVar5 * dVar5));
    *param_4 = dVar3 * dVar1;
    *param_5 = dVar4 / dVar1;
    return 0;
  }
  dVar2 = dVar4 / dVar1;
  if (dVar2 == 0.0) {
    *param_4 = (dVar3 * dVar4) / dVar1;
    *param_5 = dVar1;
    return 0;
  }
  dVar5 = dVar2 * (dVar3 / dVar4 + 1.0);
  dVar4 = dVar2 * ((dVar4 - dVar3) / dVar4);
  dVar4 = 1.0 / (SQRT(dVar5 * dVar5 + 1.0) + SQRT(dVar4 * dVar4 + 1.0));
  dVar2 = dVar2 * dVar3 * dVar4;
  *param_4 = dVar2 + dVar2;
  *param_5 = dVar1 / (dVar4 + dVar4);
  return 0;
}


// ==== 018a4eac  FUN_018a4eac  size=2904

undefined8
FUN_018a4eac(undefined8 param_1,int *param_2,int *param_3,double *param_4,double *param_5,
            uint *param_6,uint *param_7,long param_8,uint *param_9,int *param_10)

{
  bool bVar1;
  double *pdVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  double dVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  double *pdVar22;
  ulong uVar23;
  long lVar24;
  double *pdVar25;
  long lVar26;
  uint uVar27;
  ulong uVar28;
  int iVar29;
  ulong uVar30;
  ulong uVar31;
  bool bVar32;
  ulong uVar33;
  int iVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  int local_64;
  
  uVar7 = *param_9;
  lVar37 = (long)(int)uVar7;
  *param_10 = 0;
  iVar19 = FUN_018d8930(param_1,&DAT_003b1b7b);
  if (iVar19 == 0) {
    iVar19 = FUN_018d8930(param_1,"L");
    if (iVar19 == 0) {
      iVar19 = FUN_018d8930(param_1,&DAT_003b0ae4);
      if (iVar19 == 0) {
        iVar19 = FUN_018d8930(param_1,"H");
        if (iVar19 == 0) {
          iVar19 = FUN_018d8930(param_1,"B");
          if (iVar19 == 0) {
            iVar19 = FUN_018d8930(param_1,&DAT_003b1351);
            if (iVar19 == 0) {
              iVar19 = FUN_018d8930(param_1,0x3b0499);
              if (iVar19 == 0) {
                iVar19 = -1;
                *param_10 = -1;
                goto LAB_018a5104;
              }
              bVar32 = false;
              bVar11 = false;
              bVar12 = false;
              bVar13 = false;
              bVar14 = false;
              bVar1 = true;
              bVar15 = false;
              bVar16 = false;
              bVar17 = true;
            }
            else {
              bVar15 = false;
              bVar32 = false;
              bVar11 = false;
              bVar12 = false;
              bVar13 = false;
              bVar14 = false;
              bVar17 = false;
              bVar16 = true;
              bVar1 = true;
            }
          }
          else {
            bVar16 = false;
            bVar32 = false;
            bVar11 = false;
            bVar12 = false;
            bVar13 = false;
            bVar14 = false;
            bVar17 = false;
            bVar15 = true;
            bVar1 = true;
          }
        }
        else {
          bVar15 = false;
          bVar16 = false;
          bVar1 = false;
          bVar11 = false;
          bVar12 = false;
          bVar13 = false;
          bVar17 = false;
          bVar32 = true;
          bVar14 = true;
        }
      }
      else {
        bVar15 = false;
        bVar16 = false;
        bVar1 = false;
        bVar11 = false;
        bVar12 = false;
        bVar14 = false;
        bVar17 = false;
        bVar32 = true;
        bVar13 = true;
      }
    }
    else {
      bVar15 = false;
      bVar16 = false;
      bVar1 = false;
      bVar11 = false;
      bVar13 = false;
      bVar14 = false;
      bVar17 = false;
      bVar32 = true;
      bVar12 = true;
    }
  }
  else {
    bVar15 = false;
    bVar16 = false;
    bVar1 = false;
    bVar12 = false;
    bVar13 = false;
    bVar14 = false;
    bVar17 = false;
    bVar32 = true;
    bVar11 = true;
  }
  if ((*param_4 == 0.0) || (iVar19 = FUN_018a5a04(param_4), iVar19 != 0)) {
    iVar19 = -4;
LAB_018a50f0:
    *param_10 = iVar19;
  }
  else {
    iVar19 = FUN_018a5a04(param_5);
    if (iVar19 != 0) {
      *param_10 = -5;
      goto LAB_018a50f4;
    }
    uVar20 = *param_6;
    if ((int)uVar20 < 0) {
      iVar19 = -6;
      goto LAB_018a50f0;
    }
    uVar27 = *param_7;
    if (((int)uVar27 < 0) || ((uVar27 != uVar20 && (bVar15)))) {
LAB_018a51b0:
      iVar19 = -7;
      goto LAB_018a50f0;
    }
    if ((uVar27 != uVar20) && (!(bool)(bVar16 ^ 1))) {
      bVar16 = true;
      goto LAB_018a51b0;
    }
    if (bVar32) {
      uVar6 = uVar20;
      if ((int)uVar20 < 2) {
        uVar6 = 1;
      }
      if ((int)uVar6 <= (int)*param_9) goto LAB_018a51e0;
      goto LAB_018a51d8;
    }
LAB_018a51e0:
    if (!bVar1) goto LAB_018a50f4;
    iVar19 = *param_2;
    if (iVar19 < 0) {
LAB_018a5204:
      iVar19 = -2;
      goto LAB_018a50f0;
    }
    iVar34 = uVar20 - 1;
    if ((int)uVar20 < 1) {
      iVar34 = 0;
    }
    if (iVar34 < iVar19) goto LAB_018a5204;
    local_64 = uVar27 - 1;
    iVar34 = *param_3;
    if (iVar34 < 0) {
LAB_018a599c:
      iVar19 = -3;
      goto LAB_018a50f0;
    }
    iVar8 = local_64;
    if ((int)uVar27 < 1) {
      iVar8 = 0;
    }
    if ((iVar8 < iVar34) || (((bool)(bVar15 | bVar16) && (iVar19 != iVar34)))) goto LAB_018a599c;
    if (((bVar15) && ((int)*param_9 <= iVar19)) || ((bVar16 && ((int)*param_9 <= iVar34)))) {
LAB_018a51d8:
      iVar19 = -9;
      goto LAB_018a50f0;
    }
    if (bVar17) {
      if ((int)*param_9 <= iVar34 + iVar19 * 2) goto LAB_018a51d8;
      bVar17 = true;
    }
    else {
      bVar17 = false;
    }
  }
LAB_018a50f4:
  iVar19 = *param_10;
  if (iVar19 == 0) {
    if (*param_7 == 0) {
      return 0;
    }
    if (*param_6 == 0) {
      return 0;
    }
    lVar36 = (long)(int)~uVar7;
    dVar38 = (double)FUN_018a11ec("S");
    dVar40 = *param_4;
    lVar4 = param_8 + (lVar37 + lVar36) * 8;
    dVar39 = *param_5;
    param_8 = param_8 + lVar36 * 8;
    pdVar2 = (double *)(lVar4 + 0x18);
    do {
      dVar44 = dVar38 * dVar40;
      if (dVar44 == dVar40) {
LAB_018a52b8:
        bVar32 = false;
        dVar41 = dVar39 / dVar40;
joined_r0x018a5318:
        if (!bVar11) goto LAB_018a5414;
LAB_018a531c:
        uVar7 = *param_7;
        if ((0 < (int)uVar7) && (uVar20 = *param_6, 0 < (int)uVar20)) {
          lVar36 = 1;
          lVar21 = lVar37;
          pdVar22 = pdVar2;
          do {
            if (0 < (int)uVar20) {
              uVar33 = (ulong)(uVar20 + 1) - 1;
              if (uVar33 < 4) {
                uVar23 = 1;
              }
              else {
                uVar30 = uVar33 & 0xfffffffffffffffc;
                uVar23 = uVar30 | 1;
                uVar28 = uVar30;
                pdVar25 = pdVar22;
                do {
                  uVar28 = uVar28 - 4;
                  pdVar25[-1] = dVar41 * pdVar25[-1];
                  pdVar25[-2] = dVar41 * pdVar25[-2];
                  pdVar25[1] = dVar41 * pdVar25[1];
                  *pdVar25 = dVar41 * *pdVar25;
                  pdVar25 = pdVar25 + 4;
                } while (uVar28 != 0);
                if (uVar33 == uVar30) goto LAB_018a53c0;
              }
              lVar35 = (uVar20 + 1) - uVar23;
              pdVar25 = (double *)(param_8 + (uVar23 + lVar21) * 8);
              do {
                lVar35 = lVar35 + -1;
                *pdVar25 = dVar41 * *pdVar25;
                pdVar25 = pdVar25 + 1;
              } while (lVar35 != 0);
            }
LAB_018a53c0:
            lVar36 = lVar36 + 1;
            if (lVar36 == (ulong)uVar7 + 1) break;
            uVar20 = *param_6;
            pdVar22 = pdVar22 + lVar37;
            lVar21 = lVar21 + lVar37;
          } while( true );
        }
      }
      else {
        dVar43 = dVar39 / (1.0 / dVar38);
        if (dVar43 != dVar39) {
          dVar42 = dVar44;
          if (dVar44 < 0.0) {
            dVar42 = -dVar44;
          }
          dVar45 = dVar39;
          if (dVar39 < 0.0) {
            dVar45 = -dVar39;
          }
          if ((dVar39 == 0.0) || (dVar41 = dVar38, dVar18 = dVar39, dVar42 <= dVar45)) {
            dVar42 = dVar43;
            if (dVar43 < 0.0) {
              dVar42 = -dVar43;
            }
            dVar45 = dVar40;
            if (dVar40 < 0.0) {
              dVar45 = -dVar40;
            }
            dVar44 = dVar40;
            dVar41 = 1.0 / dVar38;
            dVar18 = dVar43;
            if (dVar42 <= dVar45) goto LAB_018a52b8;
          }
          bVar32 = true;
          dVar40 = dVar44;
          dVar39 = dVar18;
          goto joined_r0x018a5318;
        }
        bVar32 = false;
        dVar40 = 1.0;
        dVar41 = dVar39;
        if (bVar11) goto LAB_018a531c;
LAB_018a5414:
        if (bVar12) {
          uVar7 = *param_7;
          if (0 < (int)uVar7) {
            uVar33 = 0;
            lVar35 = -1;
            lVar36 = 1;
            lVar21 = lVar37;
            pdVar22 = pdVar2;
            do {
              if (lVar36 <= (int)*param_6) {
                uVar23 = (ulong)(*param_6 + 1);
                uVar28 = ~uVar33 + uVar23;
                lVar26 = lVar36;
                if (3 < uVar28) {
                  lVar26 = lVar36 + (uVar28 & 0xfffffffffffffffc);
                  uVar30 = lVar35 + uVar23 & 0xfffffffffffffffc;
                  pdVar25 = pdVar22;
                  do {
                    uVar30 = uVar30 - 4;
                    pdVar25[-1] = dVar41 * pdVar25[-1];
                    pdVar25[-2] = dVar41 * pdVar25[-2];
                    pdVar25[1] = dVar41 * pdVar25[1];
                    *pdVar25 = dVar41 * *pdVar25;
                    pdVar25 = pdVar25 + 4;
                  } while (uVar30 != 0);
                  if (uVar28 == (uVar28 & 0xfffffffffffffffc)) goto LAB_018a5448;
                }
                lVar24 = uVar23 - lVar26;
                pdVar25 = (double *)(param_8 + (lVar26 + lVar21) * 8);
                do {
                  lVar24 = lVar24 + -1;
                  *pdVar25 = dVar41 * *pdVar25;
                  pdVar25 = pdVar25 + 1;
                } while (lVar24 != 0);
              }
LAB_018a5448:
              lVar36 = lVar36 + 1;
              uVar33 = uVar33 + 1;
              pdVar22 = pdVar22 + lVar37 + 1;
              lVar35 = lVar35 + -1;
              lVar21 = lVar21 + lVar37;
            } while (lVar36 != (ulong)uVar7 + 1);
          }
        }
        else if (bVar13) {
          uVar7 = *param_7;
          if (0 < (int)uVar7) {
            lVar36 = 1;
            lVar21 = lVar37;
            pdVar22 = pdVar2;
            do {
              uVar20 = *param_6;
              if (lVar36 <= (int)uVar20) {
                uVar20 = (uint)lVar36;
              }
              if (0 < (int)uVar20) {
                uVar33 = (ulong)(uVar20 + 1) - 1;
                if (uVar33 < 4) {
                  uVar23 = 1;
                }
                else {
                  uVar30 = uVar33 & 0xfffffffffffffffc;
                  uVar23 = uVar30 | 1;
                  uVar28 = uVar30;
                  pdVar25 = pdVar22;
                  do {
                    uVar28 = uVar28 - 4;
                    pdVar25[-1] = dVar41 * pdVar25[-1];
                    pdVar25[-2] = dVar41 * pdVar25[-2];
                    pdVar25[1] = dVar41 * pdVar25[1];
                    *pdVar25 = dVar41 * *pdVar25;
                    pdVar25 = pdVar25 + 4;
                  } while (uVar28 != 0);
                  if (uVar33 == uVar30) goto LAB_018a5510;
                }
                lVar35 = (uVar20 + 1) - uVar23;
                pdVar25 = (double *)(param_8 + (uVar23 + lVar21) * 8);
                do {
                  lVar35 = lVar35 + -1;
                  *pdVar25 = dVar41 * *pdVar25;
                  pdVar25 = pdVar25 + 1;
                } while (lVar35 != 0);
              }
LAB_018a5510:
              lVar36 = lVar36 + 1;
              pdVar22 = pdVar22 + lVar37;
              lVar21 = lVar21 + lVar37;
            } while (lVar36 != (ulong)uVar7 + 1);
          }
        }
        else if (bVar14) {
          uVar7 = *param_7;
          if (0 < (int)uVar7) {
            lVar21 = 1;
            lVar36 = lVar37;
            pdVar22 = pdVar2;
            do {
              lVar35 = lVar21 + 1;
              uVar20 = (uint)lVar35;
              if ((int)*param_6 <= lVar21) {
                uVar20 = *param_6;
              }
              if (0 < (int)uVar20) {
                uVar33 = (ulong)(uVar20 + 1) - 1;
                if (uVar33 < 4) {
                  uVar23 = 1;
                }
                else {
                  uVar30 = uVar33 & 0xfffffffffffffffc;
                  uVar23 = uVar30 | 1;
                  uVar28 = uVar30;
                  pdVar25 = pdVar22;
                  do {
                    uVar28 = uVar28 - 4;
                    pdVar25[-1] = dVar41 * pdVar25[-1];
                    pdVar25[-2] = dVar41 * pdVar25[-2];
                    pdVar25[1] = dVar41 * pdVar25[1];
                    *pdVar25 = dVar41 * *pdVar25;
                    pdVar25 = pdVar25 + 4;
                  } while (uVar28 != 0);
                  if (uVar33 == uVar30) goto LAB_018a55d4;
                }
                lVar21 = (uVar20 + 1) - uVar23;
                pdVar25 = (double *)(param_8 + (uVar23 + lVar36) * 8);
                do {
                  lVar21 = lVar21 + -1;
                  *pdVar25 = dVar41 * *pdVar25;
                  pdVar25 = pdVar25 + 1;
                } while (lVar21 != 0);
              }
LAB_018a55d4:
              pdVar22 = pdVar22 + lVar37;
              lVar36 = lVar36 + lVar37;
              lVar21 = lVar35;
            } while (lVar35 != (ulong)uVar7 + 1);
          }
        }
        else if (bVar15) {
          iVar19 = *param_2;
          if (0 < (int)*param_7) {
            uVar7 = *param_7 + 1;
            uVar33 = 1;
            lVar36 = lVar37;
            pdVar22 = pdVar2;
            do {
              iVar8 = uVar7 - (int)uVar33;
              iVar34 = iVar19 + 1;
              if (iVar8 <= iVar19) {
                iVar34 = iVar8;
              }
              if (0 < iVar34) {
                uVar28 = (ulong)(iVar34 + 1) - 1;
                if (uVar28 < 4) {
                  uVar30 = 1;
                }
                else {
                  uVar31 = uVar28 & 0xfffffffffffffffc;
                  uVar30 = uVar31 | 1;
                  uVar23 = uVar31;
                  pdVar25 = pdVar22;
                  do {
                    uVar23 = uVar23 - 4;
                    pdVar25[-1] = dVar41 * pdVar25[-1];
                    pdVar25[-2] = dVar41 * pdVar25[-2];
                    pdVar25[1] = dVar41 * pdVar25[1];
                    *pdVar25 = dVar41 * *pdVar25;
                    pdVar25 = pdVar25 + 4;
                  } while (uVar23 != 0);
                  if (uVar28 == uVar31) goto LAB_018a56ac;
                }
                lVar21 = (iVar34 + 1) - uVar30;
                pdVar25 = (double *)(param_8 + (uVar30 + lVar36) * 8);
                do {
                  lVar21 = lVar21 + -1;
                  *pdVar25 = dVar41 * *pdVar25;
                  pdVar25 = pdVar25 + 1;
                } while (lVar21 != 0);
              }
LAB_018a56ac:
              uVar33 = uVar33 + 1;
              pdVar22 = pdVar22 + lVar37;
              lVar36 = lVar36 + lVar37;
            } while (uVar33 != uVar7);
          }
        }
        else if (bVar16) {
          uVar7 = *param_7;
          iVar19 = *param_3;
          lVar36 = (long)iVar19;
          if (0 < (int)uVar7) {
            uVar20 = iVar19 + 1;
            iVar34 = 0;
            lVar21 = 1;
            lVar26 = lVar4;
            lVar35 = lVar37;
            uVar27 = uVar20;
            do {
              uVar10 = uVar27 - 1;
              uVar9 = uVar20 - iVar34;
              uVar6 = uVar27;
              if (uVar10 == 0 || (int)uVar27 < 1) {
                uVar6 = 1;
              }
              if ((int)uVar9 < 2) {
                uVar9 = 1;
              }
              uVar28 = (ulong)uVar9;
              iVar8 = (iVar19 + 2) - (int)lVar21;
              uVar33 = uVar28;
              if ((long)uVar28 <= lVar36) {
                uVar33 = lVar36 + 1;
              }
              if (iVar8 < 2) {
                iVar8 = 1;
              }
              if (iVar8 <= (int)uVar20) {
                uVar28 = (uVar33 - uVar28) + 1;
                if ((int)uVar27 < 2) {
                  uVar27 = 1;
                }
                uVar23 = (ulong)uVar27;
                if (3 < uVar28) {
                  pdVar22 = (double *)(param_8 + 0x10 + (lVar35 + (ulong)uVar6) * 8);
                  uVar33 = (uVar33 - uVar6) + 1 & 0xfffffffffffffffc;
                  do {
                    uVar33 = uVar33 - 4;
                    pdVar22[-1] = dVar41 * pdVar22[-1];
                    pdVar22[-2] = dVar41 * pdVar22[-2];
                    pdVar22[1] = dVar41 * pdVar22[1];
                    *pdVar22 = dVar41 * *pdVar22;
                    pdVar22 = pdVar22 + 4;
                  } while (uVar33 != 0);
                  uVar23 = (uVar28 & 0xfffffffffffffffc) + (ulong)uVar27;
                  if (uVar28 == (uVar28 & 0xfffffffffffffffc)) goto LAB_018a5790;
                }
                do {
                  *(double *)(lVar26 + uVar23 * 8) = dVar41 * *(double *)(lVar26 + uVar23 * 8);
                  bVar1 = (long)uVar23 <= lVar36;
                  uVar23 = uVar23 + 1;
                } while (bVar1);
              }
LAB_018a5790:
              lVar21 = lVar21 + 1;
              iVar34 = iVar34 + 1;
              lVar35 = lVar35 + lVar37;
              lVar26 = lVar26 + lVar37 * 8;
              uVar27 = uVar10;
            } while (lVar21 != (ulong)uVar7 + 1);
          }
        }
        else if (bVar17) {
          uVar7 = *param_7;
          uVar20 = *param_6;
          iVar19 = *param_2;
          if (0 < (int)uVar7) {
            iVar34 = *param_3 + iVar19;
            iVar8 = *param_3 + iVar19 * 2;
            uVar27 = 0xffffffff;
            lVar36 = 1;
            lVar21 = lVar37;
            do {
              iVar29 = iVar34 + 2 + uVar27;
              iVar3 = iVar34 + uVar20 + 1 + uVar27;
              iVar5 = iVar8 + 1;
              if (iVar3 <= iVar8) {
                iVar5 = iVar3;
              }
              if (iVar29 <= iVar19) {
                iVar29 = iVar19 + 1;
              }
              if (iVar29 <= iVar5) {
                lVar35 = (long)iVar29;
                if (2 < (uint)(iVar5 - iVar29)) {
                  uVar33 = (ulong)(uint)(iVar5 - iVar29) + 1;
                  lVar26 = lVar21 + lVar35;
                  uVar23 = uVar33 & 0x1fffffffc;
                  lVar35 = uVar23 + lVar35;
                  pdVar22 = (double *)(param_8 + 0x10 + lVar26 * 8);
                  uVar28 = uVar23;
                  do {
                    uVar28 = uVar28 - 4;
                    pdVar22[-1] = dVar41 * pdVar22[-1];
                    pdVar22[-2] = dVar41 * pdVar22[-2];
                    pdVar22[1] = dVar41 * pdVar22[1];
                    *pdVar22 = dVar41 * *pdVar22;
                    pdVar22 = pdVar22 + 4;
                  } while (uVar28 != 0);
                  if (uVar33 == uVar23) goto LAB_018a58b4;
                }
                iVar29 = (iVar5 - (int)lVar35) + 1;
                pdVar22 = (double *)(param_8 + (lVar35 + lVar21) * 8);
                do {
                  iVar29 = iVar29 + -1;
                  *pdVar22 = dVar41 * *pdVar22;
                  pdVar22 = pdVar22 + 1;
                } while (iVar29 != 0);
              }
LAB_018a58b4:
              uVar27 = ~(uint)lVar36;
              lVar36 = lVar36 + 1;
              lVar21 = lVar21 + lVar37;
            } while (lVar36 != (ulong)uVar7 + 1);
          }
        }
      }
      if (!bVar32) {
        return 0;
      }
    } while( true );
  }
LAB_018a5104:
  local_64 = -iVar19;
  FUN_018af90c("DLASCL",&local_64);
  return 0;
}


// ==== 018a5a20  FUN_018a5a20  size=1028

undefined8
FUN_018a5a20(undefined8 param_1,uint *param_2,uint *param_3,undefined8 *param_4,undefined8 *param_5,
            long param_6,uint *param_7)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  
  lVar21 = (long)(int)*param_7;
  lVar22 = (long)(int)~*param_7;
  iVar4 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if (iVar4 == 0) {
    iVar4 = FUN_018d8930(param_1,"L");
    if (iVar4 == 0) {
      uVar1 = *param_3;
      if ((0 < (int)uVar1) && (uVar19 = *param_2, 0 < (int)uVar19)) {
        lVar6 = lVar21 + lVar22;
        lVar5 = 0;
        puVar8 = (undefined8 *)(param_6 + lVar6 * 8 + 0x18);
        lVar17 = 1;
        lVar18 = lVar21;
        do {
          if (0 < (int)uVar19) {
            uVar11 = (ulong)(uVar19 + 1);
            uVar12 = uVar11 - 1;
            if ((uVar12 < 4) ||
               (((ulong)(param_6 + (lVar6 + 1 + lVar5 * lVar21) * 8) < (long)param_4 + 1U &&
                (param_4 < (undefined8 *)(param_6 + (lVar6 + lVar5 * lVar21) * 8 + uVar11 * 8))))) {
              uVar15 = 1;
            }
            else {
              uVar3 = *param_4;
              uVar13 = uVar12 & 0xfffffffffffffffc;
              uVar15 = uVar13 | 1;
              uVar14 = uVar13;
              puVar9 = puVar8;
              do {
                puVar9[-1] = uVar3;
                puVar9[-2] = uVar3;
                puVar9[1] = uVar3;
                *puVar9 = uVar3;
                uVar14 = uVar14 - 4;
                puVar9 = puVar9 + 4;
              } while (uVar14 != 0);
              if (uVar12 == uVar13) goto LAB_018a5db4;
            }
            lVar7 = uVar11 - uVar15;
            puVar9 = (undefined8 *)(param_6 + lVar22 * 8 + (uVar15 + lVar18) * 8);
            do {
              lVar7 = lVar7 + -1;
              *puVar9 = *param_4;
              puVar9 = puVar9 + 1;
            } while (lVar7 != 0);
          }
LAB_018a5db4:
          lVar17 = lVar17 + 1;
          if (lVar17 == (ulong)uVar1 + 1) break;
          uVar19 = *param_2;
          lVar5 = lVar5 + 1;
          puVar8 = puVar8 + lVar21;
          lVar18 = lVar18 + lVar21;
        } while( true );
      }
    }
    else {
      uVar19 = *param_2;
      uVar1 = *param_3;
      if ((int)uVar19 <= (int)*param_3) {
        uVar1 = uVar19;
      }
      if (0 < (int)uVar1) {
        lVar17 = param_6 + lVar22 * 8;
        lVar5 = 0;
        iVar4 = 2;
        uVar11 = 1;
        iVar20 = -2;
        lVar6 = lVar21;
        if ((int)uVar19 < 2) goto LAB_018a5cb4;
        do {
          iVar16 = (int)lVar5;
          uVar10 = (uVar19 - iVar16) - 2;
          lVar18 = (long)iVar4;
          if (uVar10 < 3) {
LAB_018a5c94:
            iVar16 = (uVar19 - (int)lVar18) + 1;
            puVar8 = (undefined8 *)(lVar17 + (lVar18 + lVar6) * 8);
            do {
              iVar16 = iVar16 + -1;
              *puVar8 = *param_4;
              puVar8 = puVar8 + 1;
            } while (iVar16 != 0);
          }
          else {
            lVar7 = lVar21 + lVar5 * lVar21;
            if (((ulong)(lVar17 + (lVar7 + (iVar16 + 2)) * 8) < (long)param_4 + 1U) &&
               (param_4 < (undefined8 *)
                          (lVar17 + 8 + (lVar7 + (iVar16 + 2) + (ulong)(uVar19 + (-2 - iVar16))) * 8
                          ))) goto LAB_018a5c94;
            uVar3 = *param_4;
            uVar12 = (ulong)uVar10 + 1;
            puVar8 = (undefined8 *)(lVar17 + 0x10 + (lVar6 + iVar4) * 8);
            uVar14 = uVar12 & 0x1fffffffc;
            lVar18 = uVar14 + lVar18;
            uVar15 = (ulong)(uVar19 + iVar20) + 1 & 0x1fffffffc;
            do {
              puVar8[-1] = uVar3;
              puVar8[-2] = uVar3;
              puVar8[1] = uVar3;
              *puVar8 = uVar3;
              uVar15 = uVar15 - 4;
              puVar8 = puVar8 + 4;
            } while (uVar15 != 0);
            if (uVar12 != uVar14) goto LAB_018a5c94;
          }
LAB_018a5cb4:
          do {
            uVar11 = uVar11 + 1;
            if (uVar11 == uVar1 + 1) goto LAB_018a5dc0;
            uVar19 = *param_2;
            iVar4 = iVar4 + 1;
            lVar5 = lVar5 + 1;
            lVar6 = lVar6 + lVar21;
            iVar20 = iVar20 + -1;
          } while ((long)(int)uVar19 <= (long)uVar11);
        } while( true );
      }
    }
  }
  else {
    uVar1 = *param_3;
    if (1 < (int)uVar1) {
      lVar18 = lVar21 * 2;
      lVar6 = lVar18 + lVar22;
      lVar17 = 0;
      uVar19 = 1;
      puVar8 = (undefined8 *)(param_6 + lVar6 * 8 + 0x18);
      lVar5 = 2;
      do {
        uVar2 = *param_2;
        uVar10 = uVar2;
        if (lVar5 + -1 <= (long)(int)uVar2) {
          uVar10 = (uint)(lVar5 + -1);
        }
        if (0 < (int)uVar10) {
          uVar10 = uVar2;
          if ((int)uVar19 <= (int)uVar2) {
            uVar10 = uVar19;
          }
          uVar11 = (ulong)(uVar10 + 1) - 1;
          if ((uVar11 < 4) ||
             (((ulong)(param_6 + (lVar6 + 1 + lVar17 * lVar21) * 8) < (long)param_4 + 1U &&
              (param_4 < (undefined8 *)
                         (param_6 + (lVar6 + lVar17 * lVar21) * 8 + (ulong)(uVar10 + 1) * 8))))) {
            uVar12 = 1;
          }
          else {
            uVar3 = *param_4;
            uVar10 = uVar2;
            if ((int)uVar19 <= (int)uVar2) {
              uVar10 = uVar19;
            }
            uVar12 = uVar11 & 0xfffffffffffffffc | 1;
            uVar15 = (ulong)(uVar10 + 1) - 1 & 0xfffffffffffffffc;
            puVar9 = puVar8;
            do {
              puVar9[-1] = uVar3;
              puVar9[-2] = uVar3;
              puVar9[1] = uVar3;
              *puVar9 = uVar3;
              uVar15 = uVar15 - 4;
              puVar9 = puVar9 + 4;
            } while (uVar15 != 0);
            if (uVar11 == (uVar11 & 0xfffffffffffffffc)) goto LAB_018a5aa8;
          }
          if ((int)uVar19 <= (int)uVar2) {
            uVar2 = uVar19;
          }
          lVar7 = (uVar2 + 1) - uVar12;
          puVar9 = (undefined8 *)(param_6 + lVar22 * 8 + (uVar12 + lVar18) * 8);
          do {
            lVar7 = lVar7 + -1;
            *puVar9 = *param_4;
            puVar9 = puVar9 + 1;
          } while (lVar7 != 0);
        }
LAB_018a5aa8:
        lVar5 = lVar5 + 1;
        uVar19 = uVar19 + 1;
        lVar17 = lVar17 + 1;
        puVar8 = puVar8 + lVar21;
        lVar18 = lVar18 + lVar21;
      } while (lVar5 != (ulong)uVar1 + 1);
    }
  }
LAB_018a5dc0:
  uVar1 = *param_3;
  if ((int)*param_2 <= (int)*param_3) {
    uVar1 = *param_2;
  }
  if (0 < (int)uVar1) {
    puVar8 = (undefined8 *)(param_6 + (lVar21 + lVar22) * 8 + 8);
    lVar22 = (ulong)(uVar1 + 1) - 1;
    do {
      lVar22 = lVar22 + -1;
      *puVar8 = *param_5;
      puVar8 = puVar8 + lVar21 + 1;
    } while (lVar22 != 0);
  }
  return 0;
}


// ==== 018a5e24  FUN_018a5e24  size=972

undefined8 FUN_018a5e24(uint *param_1,double *param_2,long param_3,double *param_4,int *param_5)

{
  long lVar1;
  double *pdVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  double *pdVar7;
  double *pdVar8;
  ulong uVar9;
  ulong uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double local_70;
  undefined1 auStack_64 [4];
  double local_60;
  uint local_58;
  uint local_54;
  
  *param_5 = 0;
  uVar3 = *param_1;
  if ((int)uVar3 < 0) {
    *param_5 = -2;
    local_54 = 2;
    FUN_018af90c("DLASQ1",&local_54);
    return 0;
  }
  if (uVar3 == 0) {
    return 0;
  }
  if (uVar3 == 2) {
    FUN_018a4d3c(param_2,param_3,param_2 + 1,&local_60,&local_70);
    *param_2 = local_70;
    param_2[1] = local_60;
    return 0;
  }
  if (uVar3 == 1) {
    dVar11 = *param_2;
    dVar12 = -dVar11;
    if (0.0 <= dVar11) {
      dVar12 = dVar11;
    }
    *param_2 = dVar12;
    return 0;
  }
  local_54 = uVar3 - 1;
  local_70 = 0.0;
  lVar5 = 0;
  do {
    dVar12 = param_2[lVar5];
    lVar1 = lVar5 + 1;
    if (dVar12 < 0.0) {
      dVar12 = -dVar12;
    }
    param_2[lVar5] = dVar12;
    dVar12 = *(double *)(param_3 + lVar5 * 8);
    if (dVar12 < 0.0) {
      dVar12 = -dVar12;
    }
    if (local_70 < dVar12) {
      local_70 = dVar12;
    }
    lVar5 = lVar1;
  } while ((ulong)uVar3 - 1 != lVar1);
  dVar12 = param_2[(long)(int)*param_1 + -1];
  if (dVar12 < 0.0) {
    dVar12 = -dVar12;
  }
  param_2[(long)(int)*param_1 + -1] = dVar12;
  if (local_70 == 0.0) {
    FUN_018a94cc(&DAT_003b2386,param_1,param_2,auStack_64);
    return 0;
  }
  uVar4 = (ulong)*param_1;
  pdVar7 = param_2;
  if (0 < (int)*param_1) {
    do {
      if (local_70 < *pdVar7) {
        local_70 = *pdVar7;
      }
      uVar4 = uVar4 - 1;
      pdVar7 = pdVar7 + 1;
    } while (uVar4 != 0);
  }
  dVar12 = (double)FUN_018a11ec("Precision");
  dVar11 = (double)FUN_018a11ec("Safe minimum");
  local_60 = SQRT(dVar12 / dVar11);
  FUN_018d10e0(param_1,param_2,&DAT_019b17dc,param_4,&DAT_019b17e0);
  local_54 = *param_1 - 1;
  FUN_018d10e0(&local_54,param_3,&DAT_019b17dc,param_4 + 1,&DAT_019b17e0);
  local_58 = *param_1 * 2 - 1;
  local_54 = local_58;
  FUN_018a4eac(&DAT_003b1b7b,&DAT_01a65cc8,&DAT_01a65cc8,&local_70,&local_60,&local_54,&DAT_019b17dc
               ,param_4,&local_58,auStack_64);
  uVar3 = *param_1 * 2;
  local_54 = uVar3 - 1;
  if (local_54 != 0 && 0 < (int)uVar3) {
    uVar4 = (ulong)uVar3 - 1;
    if (uVar4 < 4) {
      uVar6 = 1;
    }
    else {
      uVar4 = uVar4 & 0xfffffffffffffffc;
      uVar6 = uVar4 | 1;
      pdVar7 = param_4 + 2;
      do {
        uVar4 = uVar4 - 4;
        pdVar7[-1] = pdVar7[-1] * pdVar7[-1];
        pdVar7[-2] = pdVar7[-2] * pdVar7[-2];
        pdVar7[1] = pdVar7[1] * pdVar7[1];
        *pdVar7 = *pdVar7 * *pdVar7;
        pdVar7 = pdVar7 + 4;
      } while (uVar4 != 0);
    }
    lVar5 = uVar3 - uVar6;
    pdVar7 = param_4 + (uVar6 - 1);
    do {
      lVar5 = lVar5 + -1;
      *pdVar7 = *pdVar7 * *pdVar7;
      pdVar7 = pdVar7 + 1;
    } while (lVar5 != 0);
    uVar3 = *param_1 << 1;
  }
  param_4[(long)(int)uVar3 + -1] = 0.0;
  FUN_018a61f0(param_1,param_4,param_5);
  if (*param_5 != 0) {
    return 0;
  }
  local_54 = *param_1;
  uVar4 = (ulong)local_54;
  if (0 < (int)local_54) {
    if ((uVar4 < 4) || ((param_2 < param_4 + uVar4 && (param_4 < param_2 + uVar4)))) {
      uVar6 = 1;
    }
    else {
      uVar9 = uVar4 & 0xfffffffc;
      pdVar7 = param_4 + 2;
      uVar6 = uVar9 | 1;
      pdVar8 = param_2 + 2;
      uVar10 = uVar9;
      do {
        pdVar2 = pdVar7 + -1;
        dVar12 = pdVar7[-2];
        dVar13 = pdVar7[1];
        dVar11 = *pdVar7;
        pdVar7 = pdVar7 + 4;
        uVar10 = uVar10 - 4;
        pdVar8[-1] = SQRT(*pdVar2);
        pdVar8[-2] = SQRT(dVar12);
        pdVar8[1] = SQRT(dVar13);
        *pdVar8 = SQRT(dVar11);
        pdVar8 = pdVar8 + 4;
      } while (uVar10 != 0);
      if (uVar4 == uVar9) goto LAB_018a6154;
    }
    lVar5 = (uVar4 + 1) - uVar6;
    pdVar7 = param_2 + (uVar6 - 1);
    pdVar8 = param_4 + (uVar6 - 1);
    do {
      lVar5 = lVar5 + -1;
      *pdVar7 = SQRT(*pdVar8);
      pdVar7 = pdVar7 + 1;
      pdVar8 = pdVar8 + 1;
    } while (lVar5 != 0);
  }
LAB_018a6154:
  FUN_018a4eac(&DAT_003b1b7b,&DAT_01a65cc8,&DAT_01a65cc8,&local_60,&local_70,param_1,&DAT_019b17dc,
               param_2,param_1,auStack_64);
  return 0;
}


