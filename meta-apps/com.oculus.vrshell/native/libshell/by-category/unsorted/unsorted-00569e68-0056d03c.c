// unsorted part 93 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00569e68  FUN_00569e68  [none]
//   0056aaf8  FUN_0056aaf8  [none]
//   0056b4ec  FUN_0056b4ec  [none]
//   0056b86e  FUN_0056b86e  [none]
//   0056b918  FUN_0056b918  [none]
//   0056bb24  FUN_0056bb24  [none]
//   0056c2c0  FUN_0056c2c0  [none]
//   0056c2ea  FUN_0056c2ea  [none]
//   0056c344  FUN_0056c344  [none]
//   0056c668  FUN_0056c668  [none]
//   0056c66c  FUN_0056c66c  [none]
//   0056c730  FUN_0056c730  [none]
//   0056c8c0  FUN_0056c8c0  [none]
//   0056cb90  FUN_0056cb90  [none]
//   0056cc48  FUN_0056cc48  [none]
//   0056ce08  FUN_0056ce08  [none]
//   0056d03c  FUN_0056d03c  [none]

// ==== 00569e68  FUN_00569e68  size=3144

void FUN_00569e68(int param_1,uint *param_2,long *param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  float *__ptr;
  uint uVar7;
  int iVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  uint *puVar9;
  undefined4 extraout_r0_02;
  char cVar10;
  byte bVar11;
  byte *pbVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint *puVar13;
  undefined4 extraout_r1_02;
  byte *pbVar14;
  undefined1 *puVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  float *pfVar22;
  int iVar23;
  uint uVar24;
  void *pvVar25;
  byte *pbVar26;
  int *piVar27;
  bool bVar28;
  bool bVar29;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 uVar30;
  float fVar31;
  double extraout_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double extraout_d0_00;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  double extraout_d0_01;
  undefined4 extraout_s1_07;
  double dVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float *local_478;
  void *local_474;
  undefined4 local_444;
  byte *local_440;
  byte local_43c [1024];
  int local_3c;
  
  local_3c = (int)__stack_chk_guard;
  puVar1 = (undefined4 *)(param_1 + 0xa8);
  pbVar14 = (byte *)*puVar1;
  puVar2 = (uint *)(param_1 + 0xac);
  pbVar3 = (byte *)*puVar2;
  if (pbVar14 < pbVar3) {
    *puVar1 = pbVar14 + 1;
    bVar11 = *pbVar14;
    pbVar14 = pbVar14 + 1;
  }
  else if (*(int *)(param_1 + 0x20) == 0) {
    bVar11 = 0;
  }
  else {
    iVar20 = (**(code **)(param_1 + 0x10))
                       (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                        *(undefined4 *)(param_1 + 0x24));
    if (iVar20 == 0) {
      bVar11 = 0;
      pbVar3 = (byte *)(param_1 + 0x29);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      bVar11 = *(byte *)(param_1 + 0x28);
      pbVar3 = (byte *)(param_1 + 0x28) + iVar20;
    }
    pbVar14 = (byte *)(param_1 + 0x29);
    *(byte **)(param_1 + 0xa8) = pbVar14;
    *(byte **)(param_1 + 0xac) = pbVar3;
  }
  pbVar26 = (byte *)(param_1 + 0x29);
  piVar27 = (int *)(param_1 + 0x20);
  iVar20 = 0;
  puVar15 = (undefined1 *)(param_1 + 0x28);
  do {
LAB_00569f16:
    do {
      if (*(int *)(param_1 + 0x10) == 0) {
LAB_00569f2e:
        bVar28 = pbVar3 <= pbVar14;
      }
      else {
        iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
        if (iVar4 != 0) {
          if (*piVar27 != 0) {
            pbVar3 = (byte *)*puVar2;
            pbVar14 = (byte *)*puVar1;
            goto LAB_00569f2e;
          }
          goto LAB_0056a00e;
        }
        bVar28 = false;
      }
      if ((bVar11 == 10) || (bVar28)) goto LAB_0056a00e;
      local_43c[iVar20] = bVar11;
      if (iVar20 == 0x3fe) goto LAB_00569fa8;
      pbVar3 = (byte *)*puVar2;
      iVar20 = iVar20 + 1;
      pbVar12 = (byte *)*puVar1;
      if (pbVar12 < pbVar3) {
        pbVar14 = pbVar12 + 1;
        *puVar1 = pbVar14;
        bVar11 = *pbVar12;
        goto LAB_00569f16;
      }
      bVar11 = 0;
      pbVar14 = pbVar12;
    } while (*piVar27 == 0);
    iVar4 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),puVar15,*(undefined4 *)(param_1 + 0x24));
    if (iVar4 == 0) {
      bVar11 = 0;
      *puVar15 = 0;
      *piVar27 = 0;
      pbVar3 = pbVar26;
    }
    else {
      bVar11 = *(byte *)(param_1 + 0x28);
      pbVar3 = (byte *)(param_1 + 0x28) + iVar4;
    }
    *puVar1 = pbVar26;
    *puVar2 = (uint)pbVar3;
    pbVar14 = pbVar26;
  } while( true );
LAB_0056a9b4:
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar9 = (uint *)*puVar2;
    puVar13 = (uint *)*puVar1;
LAB_0056a9f4:
    puVar17 = puVar13 + 1;
    if (puVar17 <= puVar9) {
      local_444 = *puVar13;
      goto LAB_0056a9fe;
    }
  }
  else {
    puVar13 = (uint *)*puVar1;
    puVar9 = (uint *)*puVar2;
    iVar19 = (int)puVar9 - (int)puVar13;
    if (3 < iVar19) goto LAB_0056a9f4;
    __memcpy_chk(&local_444,puVar13,iVar19,4);
    uVar30 = (**(code **)(param_1 + 0x10))
                       (*(undefined4 *)(param_1 + 0x1c),(int)&local_444 + iVar19,4 - iVar19);
    dVar32 = (double)CONCAT44(extraout_s1_07,uVar30);
    puVar17 = *(uint **)(param_1 + 0xac);
LAB_0056a9fe:
    *puVar1 = puVar17;
  }
  pfVar22 = __ptr + iVar20 * iVar4 + iVar23 * param_5;
  if (local_444._3_1_ == '\0') {
    switch(param_5) {
    case 2:
      pfVar22[1] = 1.0;
    case 1:
      *pfVar22 = 0.0;
    default:
switchD_0056aa7c_default:
      iVar23 = iVar23 + 1;
      break;
    case 4:
      pfVar22[3] = 1.0;
    case 3:
      iVar23 = iVar23 + 1;
      *pfVar22 = 0.0;
      pfVar22[1] = 0.0;
      pfVar22[2] = 0.0;
    }
  }
  else {
    dVar32 = ldexp(dVar32,0);
    fVar31 = (float)(double)CONCAT44(extraout_r1_02,extraout_r0_02);
    if (param_5 < 3) {
      fVar33 = (float)VectorSignedToFloat((local_444 & 0xff) + (uint)local_444._1_1_ +
                                          (uint)local_444._2_1_,(byte)(in_fpscr >> 0x16) & 3);
      fVar33 = (fVar31 * fVar33) / 3.0;
      *pfVar22 = fVar33;
    }
    else {
      fVar34 = (float)VectorUnsignedToFloat(local_444 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
      fVar35 = (float)VectorUnsignedToFloat((uint)local_444._1_1_,(byte)(in_fpscr >> 0x16) & 3);
      fVar33 = (float)VectorUnsignedToFloat((uint)local_444._2_1_,(byte)(in_fpscr >> 0x16) & 3);
      fVar33 = fVar31 * fVar33;
      *pfVar22 = fVar31 * fVar34;
      pfVar22[1] = fVar31 * fVar35;
      pfVar22[2] = fVar33;
    }
    dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),fVar33);
    if (param_5 == 4) {
      iVar23 = iVar23 + 1;
      pfVar22[3] = 1.0;
    }
    else {
      if (param_5 != 2) goto switchD_0056aa7c_default;
      iVar23 = iVar23 + 1;
      pfVar22[1] = 1.0;
    }
  }
  while ((int)uVar7 <= iVar23) {
    iVar4 = iVar4 + 1;
LAB_0056a9a2:
    if (lVar6 <= iVar4) goto LAB_0056a38a;
    iVar23 = 0;
  }
  goto LAB_0056a9b4;
LAB_00569fa8:
  do {
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_00569fba:
      pcVar5 = (char *)*puVar1;
      if ((char *)*puVar2 <= pcVar5) break;
      if ((char *)*puVar2 <= pcVar5) goto LAB_00569fc8;
LAB_00569f9e:
      *puVar1 = pcVar5 + 1;
      cVar10 = *pcVar5;
    }
    else {
      iVar20 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
      if (iVar20 != 0) {
        if (*piVar27 != 0) goto LAB_00569fba;
        break;
      }
      pcVar5 = (char *)*puVar1;
      if (pcVar5 < (char *)*puVar2) goto LAB_00569f9e;
LAB_00569fc8:
      if (*piVar27 == 0) {
        cVar10 = '\0';
      }
      else {
        iVar20 = (**(code **)(param_1 + 0x10))
                           (*(undefined4 *)(param_1 + 0x1c),puVar15,*(undefined4 *)(param_1 + 0x24))
        ;
        if (iVar20 == 0) {
          cVar10 = '\0';
          *puVar15 = 0;
          *piVar27 = 0;
          pbVar3 = pbVar26;
        }
        else {
          cVar10 = *(char *)(param_1 + 0x28);
          pbVar3 = (byte *)((char *)(param_1 + 0x28) + iVar20);
        }
        *puVar1 = pbVar26;
        *puVar2 = (uint)pbVar3;
      }
    }
  } while (cVar10 != '\n');
  iVar20 = 0x3ff;
LAB_0056a00e:
  local_43c[iVar20] = 0;
  iVar20 = memcmp(local_43c,"#?RADIANCE",0xb);
  if (iVar20 == 0) {
    bVar28 = false;
LAB_0056a02e:
    pbVar3 = (byte *)*puVar2;
    pbVar14 = (byte *)*puVar1;
    if (pbVar14 < pbVar3) {
      *puVar1 = pbVar14 + 1;
      bVar11 = *pbVar14;
      pbVar14 = pbVar14 + 1;
    }
    else if (*piVar27 == 0) {
      bVar11 = 0;
    }
    else {
      iVar20 = (**(code **)(param_1 + 0x10))
                         (*(undefined4 *)(param_1 + 0x1c),puVar15,*(undefined4 *)(param_1 + 0x24));
      if (iVar20 == 0) {
        bVar11 = 0;
        *puVar15 = 0;
        *piVar27 = 0;
        pbVar3 = pbVar26;
      }
      else {
        bVar11 = *(byte *)(param_1 + 0x28);
        pbVar3 = (byte *)(param_1 + 0x28) + iVar20;
      }
      *puVar1 = pbVar26;
      *puVar2 = (uint)pbVar3;
      pbVar14 = pbVar26;
    }
    iVar20 = 0;
LAB_0056a090:
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_0056a0aa:
      bVar29 = pbVar3 <= pbVar14;
    }
    else {
      iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
      if (iVar4 != 0) {
        if (*piVar27 != 0) {
          pbVar3 = (byte *)*puVar2;
          pbVar14 = (byte *)*puVar1;
          goto LAB_0056a0aa;
        }
        goto LAB_0056a1b0;
      }
      bVar29 = false;
    }
    if ((bVar11 == 10) || (bVar29)) goto LAB_0056a1b0;
    local_43c[iVar20] = bVar11;
    if (iVar20 != 0x3fe) {
      pbVar3 = (byte *)*puVar2;
      iVar20 = iVar20 + 1;
      pbVar12 = (byte *)*puVar1;
      if (pbVar12 < pbVar3) {
        pbVar14 = pbVar12 + 1;
        *puVar1 = pbVar14;
        bVar11 = *pbVar12;
      }
      else {
        bVar11 = 0;
        pbVar14 = pbVar12;
        if (*piVar27 != 0) {
          iVar4 = (**(code **)(param_1 + 0x10))
                            (*(undefined4 *)(param_1 + 0x1c),puVar15,*(undefined4 *)(param_1 + 0x24)
                            );
          if (iVar4 == 0) {
            bVar11 = 0;
            *puVar15 = 0;
            *piVar27 = 0;
            pbVar3 = pbVar26;
          }
          else {
            bVar11 = *(byte *)(param_1 + 0x28);
            pbVar3 = (byte *)(param_1 + 0x28) + iVar4;
          }
          *puVar2 = (uint)pbVar3;
          *puVar1 = pbVar26;
          pbVar14 = pbVar26;
        }
      }
      goto LAB_0056a090;
    }
    do {
      if (*(int *)(param_1 + 0x10) == 0) {
LAB_0056a14a:
        pcVar5 = (char *)*puVar1;
        if ((char *)*puVar2 <= pcVar5) break;
        if ((char *)*puVar2 <= pcVar5) goto LAB_0056a158;
LAB_0056a12e:
        *puVar1 = pcVar5 + 1;
        cVar10 = *pcVar5;
      }
      else {
        iVar20 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
        if (iVar20 != 0) {
          if (*piVar27 != 0) goto LAB_0056a14a;
          break;
        }
        pcVar5 = (char *)*puVar1;
        if (pcVar5 < (char *)*puVar2) goto LAB_0056a12e;
LAB_0056a158:
        if (*piVar27 == 0) {
          cVar10 = '\0';
        }
        else {
          iVar20 = (**(code **)(param_1 + 0x10))
                             (*(undefined4 *)(param_1 + 0x1c),puVar15,
                              *(undefined4 *)(param_1 + 0x24));
          if (iVar20 == 0) {
            cVar10 = '\0';
            *puVar15 = 0;
            *piVar27 = 0;
            pbVar3 = pbVar26;
          }
          else {
            cVar10 = *(char *)(param_1 + 0x28);
            pbVar3 = (byte *)((char *)(param_1 + 0x28) + iVar20);
          }
          *puVar1 = pbVar26;
          *puVar2 = (uint)pbVar3;
        }
      }
    } while (cVar10 != '\n');
    iVar20 = 0x3ff;
LAB_0056a1b0:
    local_43c[iVar20] = 0;
    if (local_43c[0] != 0) {
      iVar20 = memcmp(local_43c,"FORMAT=32-bit_rle_rgbe",0x17);
      if (iVar20 == 0) {
        bVar28 = true;
      }
      goto LAB_0056a02e;
    }
    if (bVar28) {
      pbVar3 = (byte *)*puVar2;
      pbVar14 = (byte *)*puVar1;
      if (pbVar14 < pbVar3) {
        *puVar1 = pbVar14 + 1;
        bVar11 = *pbVar14;
        pbVar14 = pbVar14 + 1;
      }
      else if (*piVar27 == 0) {
        bVar11 = 0;
      }
      else {
        iVar20 = (**(code **)(param_1 + 0x10))
                           (*(undefined4 *)(param_1 + 0x1c),puVar15,*(undefined4 *)(param_1 + 0x24))
        ;
        if (iVar20 == 0) {
          bVar11 = 0;
          *puVar15 = 0;
          *piVar27 = 0;
          pbVar3 = pbVar26;
        }
        else {
          bVar11 = *(byte *)(param_1 + 0x28);
          pbVar3 = (byte *)(param_1 + 0x28) + iVar20;
        }
        *puVar1 = pbVar26;
        *puVar2 = (uint)pbVar3;
        pbVar14 = pbVar26;
      }
      iVar20 = 0;
LAB_0056a236:
      if (*(int *)(param_1 + 0x10) == 0) {
LAB_0056a250:
        bVar28 = pbVar3 <= pbVar14;
      }
      else {
        iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
        if (iVar4 != 0) {
          if (*piVar27 != 0) {
            pbVar3 = (byte *)*puVar2;
            pbVar14 = (byte *)*puVar1;
            goto LAB_0056a250;
          }
          goto LAB_0056a334;
        }
        bVar28 = false;
      }
      if ((bVar11 == 10) || (bVar28)) goto LAB_0056a334;
      local_43c[iVar20] = bVar11;
      if (iVar20 != 0x3fe) {
        pbVar3 = (byte *)*puVar2;
        iVar20 = iVar20 + 1;
        pbVar12 = (byte *)*puVar1;
        if (pbVar12 < pbVar3) {
          pbVar14 = pbVar12 + 1;
          *puVar1 = pbVar14;
          bVar11 = *pbVar12;
        }
        else {
          bVar11 = 0;
          pbVar14 = pbVar12;
          if (*piVar27 != 0) {
            iVar4 = (**(code **)(param_1 + 0x10))
                              (*(undefined4 *)(param_1 + 0x1c),puVar15,
                               *(undefined4 *)(param_1 + 0x24));
            if (iVar4 == 0) {
              bVar11 = 0;
              *puVar15 = 0;
              *piVar27 = 0;
              pbVar3 = pbVar26;
            }
            else {
              bVar11 = *(byte *)(param_1 + 0x28);
              pbVar3 = (byte *)(param_1 + 0x28) + iVar4;
            }
            *puVar2 = (uint)pbVar3;
            *puVar1 = pbVar26;
            pbVar14 = pbVar26;
          }
        }
        goto LAB_0056a236;
      }
      do {
        if (*(int *)(param_1 + 0x10) == 0) {
LAB_0056a2e2:
          pcVar5 = (char *)*puVar1;
          if ((char *)*puVar2 <= pcVar5) break;
          if ((char *)*puVar2 <= pcVar5) goto LAB_0056a2f0;
LAB_0056a2c6:
          *puVar1 = pcVar5 + 1;
          cVar10 = *pcVar5;
        }
        else {
          iVar20 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
          if (iVar20 != 0) {
            if (*piVar27 != 0) goto LAB_0056a2e2;
            break;
          }
          pcVar5 = (char *)*puVar1;
          if (pcVar5 < (char *)*puVar2) goto LAB_0056a2c6;
LAB_0056a2f0:
          if (*piVar27 == 0) {
            cVar10 = '\0';
          }
          else {
            iVar20 = (**(code **)(param_1 + 0x10))
                               (*(undefined4 *)(param_1 + 0x1c),puVar15,
                                *(undefined4 *)(param_1 + 0x24));
            if (iVar20 == 0) {
              cVar10 = '\0';
              *puVar15 = 0;
              *piVar27 = 0;
              pbVar3 = pbVar26;
            }
            else {
              cVar10 = *(char *)(param_1 + 0x28);
              pbVar3 = (byte *)((char *)(param_1 + 0x28) + iVar20);
            }
            *puVar1 = pbVar26;
            *puVar2 = (uint)pbVar3;
          }
        }
      } while (cVar10 != '\n');
      iVar20 = 0x3ff;
LAB_0056a334:
      local_43c[iVar20] = 0;
      iVar20 = memcmp(local_43c,&DAT_000bbe62,3);
      if (iVar20 == 0) {
        local_440 = local_43c + 3;
        lVar6 = strtol((char *)local_440,(char **)&local_440,10);
        bVar11 = *local_440;
        pbVar3 = local_440;
        while (bVar11 == 0x20) {
          pbVar3 = pbVar3 + 1;
          bVar11 = *pbVar3;
        }
        local_440 = pbVar3;
        iVar20 = strncmp((char *)pbVar3,"+X ",3);
        if (iVar20 == 0) {
          local_440 = pbVar3 + 3;
          uVar7 = strtol((char *)local_440,(char **)0x0,10);
          *param_2 = uVar7;
          *param_3 = lVar6;
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = 3;
          }
          if (param_5 == 0) {
            param_5 = 3;
          }
          iVar20 = uVar7 * param_5;
          __ptr = malloc(lVar6 * iVar20 * 4);
          if (0x7ff7 < uVar7 - 8) {
            iVar4 = 0;
            dVar32 = extraout_d0;
            goto LAB_0056a9a2;
          }
          if (lVar6 < 1) {
            local_474 = (void *)0x0;
          }
          else {
            iVar4 = 0;
            local_478 = __ptr + 3;
            local_474 = (void *)0x0;
            dVar32 = extraout_d0;
            do {
              pbVar3 = (byte *)*puVar2;
              pbVar14 = (byte *)*puVar1;
              if (pbVar14 < pbVar3) {
                *puVar1 = pbVar14 + 1;
                uVar18 = (uint)*pbVar14;
                pbVar14 = pbVar14 + 1;
              }
              else if (*piVar27 == 0) {
                uVar18 = 0;
              }
              else {
                iVar23 = (**(code **)(param_1 + 0x10))
                                   (*(undefined4 *)(param_1 + 0x1c),puVar15,
                                    *(undefined4 *)(param_1 + 0x24));
                dVar32 = (double)CONCAT44(extraout_s1,extraout_s0);
                if (iVar23 == 0) {
                  uVar18 = 0;
                  *puVar15 = 0;
                  *piVar27 = 0;
                  pbVar3 = pbVar26;
                }
                else {
                  uVar18 = (uint)*(byte *)(param_1 + 0x28);
                  pbVar3 = (byte *)(param_1 + 0x28) + iVar23;
                }
                *puVar1 = pbVar26;
                *puVar2 = (uint)pbVar3;
                pbVar14 = pbVar26;
              }
              if (pbVar14 < pbVar3) {
                *puVar1 = pbVar14 + 1;
                uVar21 = (uint)*pbVar14;
                pbVar14 = pbVar14 + 1;
              }
              else if (*piVar27 == 0) {
                uVar21 = 0;
              }
              else {
                iVar23 = (**(code **)(param_1 + 0x10))
                                   (*(undefined4 *)(param_1 + 0x1c),puVar15,
                                    *(undefined4 *)(param_1 + 0x24));
                dVar32 = (double)CONCAT44(extraout_s1_00,extraout_s0_00);
                if (iVar23 == 0) {
                  uVar21 = 0;
                  *puVar15 = 0;
                  *piVar27 = 0;
                  pbVar3 = pbVar26;
                }
                else {
                  uVar21 = (uint)*(byte *)(param_1 + 0x28);
                  pbVar3 = (byte *)(param_1 + 0x28) + iVar23;
                }
                *puVar1 = pbVar26;
                *puVar2 = (uint)pbVar3;
                pbVar14 = pbVar26;
              }
              if (pbVar14 < pbVar3) {
                *puVar1 = pbVar14 + 1;
                uVar24 = (uint)*pbVar14;
                pbVar14 = pbVar14 + 1;
              }
              else if (*piVar27 == 0) {
                uVar24 = 0;
              }
              else {
                iVar23 = (**(code **)(param_1 + 0x10))
                                   (*(undefined4 *)(param_1 + 0x1c),puVar15,
                                    *(undefined4 *)(param_1 + 0x24));
                dVar32 = (double)CONCAT44(extraout_s1_01,extraout_s0_01);
                if (iVar23 == 0) {
                  uVar24 = 0;
                  *puVar15 = 0;
                  *piVar27 = 0;
                  pbVar3 = pbVar26;
                }
                else {
                  uVar24 = (uint)*(byte *)(param_1 + 0x28);
                  pbVar3 = (byte *)(param_1 + 0x28) + iVar23;
                }
                *puVar1 = pbVar26;
                *puVar2 = (uint)pbVar3;
                pbVar14 = pbVar26;
              }
              if ((uVar18 != 2 || uVar21 != 2) || ((uVar24 & 0x80) != 0)) {
                if (pbVar14 < pbVar3) {
                  *puVar1 = pbVar14 + 1;
                  bVar11 = *pbVar14;
LAB_0056a8c2:
                  if (bVar11 == 0) goto LAB_0056a8f6;
                  ldexp(dVar32,0);
                  fVar31 = (float)(double)CONCAT44(extraout_r1_01,extraout_r0_01);
                  if (param_5 < 3) {
                    fVar33 = (float)VectorSignedToFloat(uVar21 + uVar18 + uVar24,
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = (fVar33 * fVar31) / 3.0;
                  }
                  else {
                    fVar34 = (float)VectorUnsignedToFloat(uVar24,(byte)(in_fpscr >> 0x16) & 3);
                    fVar35 = (float)VectorUnsignedToFloat(uVar21,(byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = (float)VectorUnsignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
                    fVar33 = fVar33 * fVar31;
                    __ptr[2] = fVar34 * fVar31;
                    __ptr[1] = fVar35 * fVar31;
                  }
                  *__ptr = fVar33;
                  if (param_5 == 4) {
                    __ptr[3] = 1.0;
                  }
                  else if (param_5 == 2) {
                    __ptr[1] = 1.0;
                  }
                }
                else {
                  if (*piVar27 != 0) {
                    iVar4 = (**(code **)(param_1 + 0x10))
                                      (*(undefined4 *)(param_1 + 0x1c),puVar15,
                                       *(undefined4 *)(param_1 + 0x24));
                    dVar32 = (double)CONCAT44(extraout_s1_06,extraout_s0_06);
                    if (iVar4 == 0) {
                      bVar11 = 0;
                      *puVar15 = 0;
                      *piVar27 = 0;
                      pbVar3 = pbVar26;
                    }
                    else {
                      bVar11 = *(byte *)(param_1 + 0x28);
                      pbVar3 = (byte *)(param_1 + 0x28) + iVar4;
                    }
                    *puVar1 = pbVar26;
                    *puVar2 = (uint)pbVar3;
                    goto LAB_0056a8c2;
                  }
LAB_0056a8f6:
                  switch(param_5) {
                  case 2:
                    __ptr[1] = 1.0;
                  case 1:
                    *__ptr = 0.0;
                    break;
                  case 4:
                    __ptr[3] = 1.0;
                  case 3:
                    *__ptr = 0.0;
                    __ptr[1] = 0.0;
                    __ptr[2] = 0.0;
                  }
                }
                free(local_474);
                iVar4 = 0;
                iVar23 = 1;
                dVar32 = extraout_d0_01;
                goto LAB_0056a9b4;
              }
              if (pbVar14 < pbVar3) {
                *puVar1 = pbVar14 + 1;
                uVar18 = (uint)*pbVar14;
              }
              else if (*piVar27 == 0) {
                uVar18 = 0;
              }
              else {
                iVar23 = (**(code **)(param_1 + 0x10))
                                   (*(undefined4 *)(param_1 + 0x1c),puVar15,
                                    *(undefined4 *)(param_1 + 0x24));
                dVar32 = (double)CONCAT44(extraout_s1_02,extraout_s0_02);
                if (iVar23 == 0) {
                  uVar18 = 0;
                  *puVar15 = 0;
                  *piVar27 = 0;
                  pbVar3 = pbVar26;
                }
                else {
                  uVar18 = (uint)*(byte *)(param_1 + 0x28);
                  pbVar3 = (byte *)(param_1 + 0x28) + iVar23;
                }
                *puVar1 = pbVar26;
                *puVar2 = (uint)pbVar3;
              }
              if ((uVar24 << 8 | uVar18) != uVar7) {
                free(__ptr);
                free(local_474);
                DAT_006ed548 = "invalid decoded scanline length";
                goto LAB_0056a382;
              }
              if (local_474 == (void *)0x0) {
                local_474 = malloc(uVar7 << 2);
                dVar32 = extraout_d0_00;
              }
              iVar23 = 0;
              pvVar25 = local_474;
              do {
                iVar19 = 0;
                do {
                  pbVar3 = (byte *)*puVar2;
                  pbVar14 = (byte *)*puVar1;
                  iVar16 = iVar19;
                  if (pbVar14 < pbVar3) {
                    pbVar12 = pbVar14 + 1;
                    *puVar1 = pbVar12;
                    uVar18 = (uint)*pbVar14;
joined_r0x0056a64c:
                    if (uVar18 < 0x81) {
                      if (uVar18 != 0) {
                        pbVar14 = (byte *)((int)pvVar25 + iVar19 * 4);
                        iVar16 = iVar19 + uVar18;
                        iVar19 = uVar18 - 1;
                        if (pbVar3 <= pbVar12) goto LAB_0056a66e;
                        do {
                          *puVar1 = pbVar12 + 1;
                          bVar11 = *pbVar12;
                          while( true ) {
                            *pbVar14 = bVar11;
                            if (iVar19 == 0) goto LAB_0056a5c6;
                            iVar19 = iVar19 + -1;
                            pbVar12 = (byte *)*puVar1;
                            pbVar14 = pbVar14 + 4;
                            if (pbVar12 < (byte *)*puVar2) break;
LAB_0056a66e:
                            if (*piVar27 == 0) {
                              bVar11 = 0;
                            }
                            else {
                              iVar8 = (**(code **)(param_1 + 0x10))
                                                (*(undefined4 *)(param_1 + 0x1c),puVar15,
                                                 *(undefined4 *)(param_1 + 0x24));
                              dVar32 = (double)CONCAT44(extraout_s1_05,extraout_s0_05);
                              if (iVar8 == 0) {
                                bVar11 = 0;
                                *puVar15 = 0;
                                *piVar27 = 0;
                                pbVar3 = pbVar26;
                              }
                              else {
                                bVar11 = *(byte *)(param_1 + 0x28);
                                pbVar3 = (byte *)(param_1 + 0x28) + iVar8;
                              }
                              *puVar2 = (uint)pbVar3;
                              *puVar1 = pbVar26;
                            }
                          }
                        } while( true );
                      }
                    }
                    else {
                      if (pbVar12 < pbVar3) {
                        *puVar1 = pbVar12 + 1;
                        bVar11 = *pbVar12;
                      }
                      else if (*piVar27 == 0) {
                        bVar11 = 0;
                      }
                      else {
                        iVar8 = (**(code **)(param_1 + 0x10))
                                          (*(undefined4 *)(param_1 + 0x1c),puVar15,
                                           *(undefined4 *)(param_1 + 0x24));
                        dVar32 = (double)CONCAT44(extraout_s1_04,extraout_s0_04);
                        if (iVar8 == 0) {
                          bVar11 = 0;
                          *puVar15 = 0;
                          *piVar27 = 0;
                          pbVar3 = pbVar26;
                        }
                        else {
                          bVar11 = *(byte *)(param_1 + 0x28);
                          pbVar3 = (byte *)(param_1 + 0x28) + iVar8;
                        }
                        *puVar2 = (uint)pbVar3;
                        *puVar1 = pbVar26;
                      }
                      uVar18 = uVar18 ^ 0x80;
                      if (uVar18 != 0) {
                        iVar16 = iVar19 + uVar18;
                        do {
                          *(byte *)((int)pvVar25 + iVar19 * 4) = bVar11;
                          uVar18 = uVar18 - 1;
                          iVar19 = iVar19 + 1;
                        } while (uVar18 != 0);
                      }
                    }
                  }
                  else if (*piVar27 != 0) {
                    iVar8 = (**(code **)(param_1 + 0x10))
                                      (*(undefined4 *)(param_1 + 0x1c),puVar15,
                                       *(undefined4 *)(param_1 + 0x24));
                    dVar32 = (double)CONCAT44(extraout_s1_03,extraout_s0_03);
                    if (iVar8 == 0) {
                      uVar18 = 0;
                      *puVar15 = 0;
                      *piVar27 = 0;
                      pbVar3 = pbVar26;
                    }
                    else {
                      uVar18 = (uint)*(byte *)(param_1 + 0x28);
                      pbVar3 = (byte *)(param_1 + 0x28) + iVar8;
                    }
                    *puVar2 = (uint)pbVar3;
                    *puVar1 = pbVar26;
                    pbVar12 = pbVar26;
                    goto joined_r0x0056a64c;
                  }
LAB_0056a5c6:
                  iVar19 = iVar16;
                } while (iVar16 < (int)uVar7);
                pvVar25 = (void *)((int)pvVar25 + 1);
                iVar23 = iVar23 + 1;
              } while (iVar23 != 4);
              if (param_5 < 3) {
                pbVar3 = (byte *)((int)local_474 + 1);
                pfVar22 = local_478;
                uVar18 = uVar7;
                do {
                  if (pbVar3[2] == 0) {
                    switch(param_5) {
                    case 2:
                      pfVar22[-2] = 1.0;
                    case 1:
                      pfVar22[-3] = 0.0;
                      break;
                    case 4:
                      *pfVar22 = 1.0;
                    case 3:
                      pfVar22[-3] = 0.0;
                      pfVar22[-2] = 0.0;
                      pfVar22[-1] = 0.0;
                    }
                  }
                  else {
                    dVar32 = ldexp(dVar32,0);
                    fVar31 = (float)VectorSignedToFloat((uint)pbVar3[-1] + (uint)*pbVar3 +
                                                        (uint)pbVar3[1],(byte)(in_fpscr >> 0x16) & 3
                                                       );
                    fVar31 = ((float)(double)CONCAT44(extraout_r1,extraout_r0) * fVar31) / 3.0;
                    dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),fVar31);
                    pfVar22[-3] = fVar31;
                    if (param_5 == 2) {
                      pfVar22[-2] = 1.0;
                    }
                    else if (param_5 == 4) {
                      *pfVar22 = 1.0;
                    }
                  }
                  pbVar3 = pbVar3 + 4;
                  uVar18 = uVar18 - 1;
                  pfVar22 = pfVar22 + param_5;
                } while (uVar18 != 0);
              }
              else {
                pbVar3 = (byte *)((int)local_474 + 1);
                pfVar22 = local_478;
                uVar18 = uVar7;
                do {
                  if (pbVar3[2] == 0) {
                    switch(param_5) {
                    case 2:
                      pfVar22[-2] = 1.0;
                    case 1:
                      pfVar22[-3] = 0.0;
                      break;
                    case 4:
                      *pfVar22 = 1.0;
                    case 3:
                      pfVar22[-3] = 0.0;
                      pfVar22[-2] = 0.0;
                      pfVar22[-1] = 0.0;
                    }
                  }
                  else {
                    dVar32 = ldexp(dVar32,0);
                    fVar33 = (float)(double)CONCAT44(extraout_r1_00,extraout_r0_00);
                    fVar31 = (float)VectorUnsignedToFloat
                                              ((uint)pbVar3[-1],(byte)(in_fpscr >> 0x16) & 3);
                    pfVar22[-3] = fVar33 * fVar31;
                    fVar31 = (float)VectorUnsignedToFloat
                                              ((uint)*pbVar3,(byte)(in_fpscr >> 0x16) & 3);
                    pfVar22[-2] = fVar33 * fVar31;
                    fVar31 = (float)VectorUnsignedToFloat
                                              ((uint)pbVar3[1],(byte)(in_fpscr >> 0x16) & 3);
                    dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),fVar33 * fVar31);
                    pfVar22[-1] = fVar33 * fVar31;
                    if (param_5 == 4) {
                      *pfVar22 = 1.0;
                    }
                    else if (param_5 == 2) {
                      pfVar22[-2] = 1.0;
                    }
                  }
                  pbVar3 = pbVar3 + 4;
                  uVar18 = uVar18 - 1;
                  pfVar22 = pfVar22 + param_5;
                } while (uVar18 != 0);
              }
              iVar4 = iVar4 + 1;
              local_478 = local_478 + iVar20;
            } while (iVar4 != lVar6);
          }
          free(local_474);
          goto LAB_0056a38a;
        }
      }
      DAT_006ed548 = "unsupported data layout";
    }
    else {
      DAT_006ed548 = "unsupported format";
    }
  }
  else {
    DAT_006ed548 = "not HDR";
  }
LAB_0056a382:
  __ptr = (float *)0x0;
LAB_0056a38a:
  if ((int)__stack_chk_guard != local_3c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__ptr);
  }
  return;
}


// ==== 0056aaf8  FUN_0056aaf8  size=2436

undefined4 FUN_0056aaf8(int *param_1,int param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  void *pvVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  byte bVar17;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint *puVar24;
  int iVar25;
  uint *puVar26;
  int local_28;
  
  iVar21 = *param_1;
  *(undefined1 *)(param_1 + 0x11b1) = 0xff;
  pcVar3 = *(char **)(iVar21 + 0xa8);
  if (pcVar3 < *(char **)(iVar21 + 0xac)) {
    *(char **)(iVar21 + 0xa8) = pcVar3 + 1;
    cVar12 = *pcVar3;
  }
  else {
    if (*(int *)(iVar21 + 0x20) == 0) goto LAB_0056abd2;
    iVar4 = (**(code **)(iVar21 + 0x10))
                      (*(undefined4 *)(iVar21 + 0x1c),iVar21 + 0x28,*(undefined4 *)(iVar21 + 0x24));
    if (iVar4 == 0) {
      *(undefined1 *)(iVar21 + 0x28) = 0;
      *(undefined4 *)(iVar21 + 0x20) = 0;
      *(int *)(iVar21 + 0xa8) = iVar21 + 0x29;
      *(int *)(iVar21 + 0xac) = iVar21 + 0x29;
      goto LAB_0056abd2;
    }
    cVar12 = *(char *)(iVar21 + 0x28);
    param_3 = iVar21 + 0x29;
    *(uint *)(iVar21 + 0xa8) = param_3;
    *(char **)(iVar21 + 0xac) = (char *)(iVar21 + 0x28) + iVar4;
  }
  if (cVar12 != -1) {
LAB_0056abd2:
    DAT_006ed548 = "no SOI";
    return 0;
  }
  do {
    while( true ) {
      iVar21 = *param_1;
      pcVar3 = *(char **)(iVar21 + 0xa8);
      if (pcVar3 < *(char **)(iVar21 + 0xac)) break;
      if (*(int *)(iVar21 + 0x20) == 0) goto LAB_0056abd2;
      iVar4 = (**(code **)(iVar21 + 0x10))
                        (*(undefined4 *)(iVar21 + 0x1c),iVar21 + 0x28,*(undefined4 *)(iVar21 + 0x24)
                        );
      if (iVar4 == 0) {
        cVar12 = '\0';
        *(undefined1 *)(iVar21 + 0x28) = 0;
        *(undefined4 *)(iVar21 + 0x20) = 0;
        param_3 = iVar21 + 0x29;
        *(uint *)(iVar21 + 0xa8) = param_3;
        *(int *)(iVar21 + 0xac) = iVar21 + 0x29;
        goto LAB_0056abc2;
      }
      cVar12 = *(char *)(iVar21 + 0x28);
      param_3 = iVar21 + 0x29;
      *(uint *)(iVar21 + 0xa8) = param_3;
      *(char **)(iVar21 + 0xac) = (char *)(iVar21 + 0x28) + iVar4;
      if (cVar12 != -1) goto LAB_0056abc2;
    }
    *(char **)(iVar21 + 0xa8) = pcVar3 + 1;
    cVar12 = *pcVar3;
  } while (cVar12 == -1);
LAB_0056abc2:
  if (cVar12 != -0x28) goto LAB_0056abd2;
  if (param_2 == 1) {
    return 1;
  }
  uVar13 = (uint)*(byte *)(param_1 + 0x11b1);
  if (uVar13 == 0xff) {
    iVar21 = *param_1;
    pcVar3 = *(char **)(iVar21 + 0xa8);
    if (pcVar3 < *(char **)(iVar21 + 0xac)) {
      *(char **)(iVar21 + 0xa8) = pcVar3 + 1;
      cVar12 = *pcVar3;
joined_r0x0056ac3e:
      if (cVar12 == -1) {
        do {
          while( true ) {
            iVar21 = *param_1;
            pbVar5 = *(byte **)(iVar21 + 0xa8);
            if (pbVar5 < *(byte **)(iVar21 + 0xac)) break;
            if (*(int *)(iVar21 + 0x20) == 0) {
              uVar13 = 0;
              goto LAB_0056ac42;
            }
            iVar4 = (**(code **)(iVar21 + 0x10))
                              (*(undefined4 *)(iVar21 + 0x1c),iVar21 + 0x28,
                               *(undefined4 *)(iVar21 + 0x24));
            if (iVar4 == 0) {
              uVar13 = 0;
              pbVar5 = (byte *)(iVar21 + 0x29);
              *(undefined1 *)(iVar21 + 0x28) = 0;
              *(undefined4 *)(iVar21 + 0x20) = 0;
            }
            else {
              uVar13 = (uint)*(byte *)(iVar21 + 0x28);
              pbVar5 = (byte *)(iVar21 + 0x28) + iVar4;
            }
            param_3 = iVar21 + 0x29;
            *(uint *)(iVar21 + 0xa8) = param_3;
            *(byte **)(iVar21 + 0xac) = pbVar5;
            if (uVar13 != 0xff) goto LAB_0056ac42;
          }
          *(byte **)(iVar21 + 0xa8) = pbVar5 + 1;
          uVar13 = (uint)*pbVar5;
        } while (uVar13 == 0xff);
        goto LAB_0056ac42;
      }
    }
    else if (*(int *)(iVar21 + 0x20) != 0) {
      iVar4 = (**(code **)(iVar21 + 0x10))
                        (*(undefined4 *)(iVar21 + 0x1c),iVar21 + 0x28,*(undefined4 *)(iVar21 + 0x24)
                        );
      if (iVar4 == 0) {
        cVar12 = '\0';
        pcVar3 = (char *)(iVar21 + 0x29);
        *(undefined1 *)(iVar21 + 0x28) = 0;
        *(undefined4 *)(iVar21 + 0x20) = 0;
      }
      else {
        cVar12 = *(char *)(iVar21 + 0x28);
        pcVar3 = (char *)(iVar21 + 0x28) + iVar4;
      }
      param_3 = iVar21 + 0x29;
      *(uint *)(iVar21 + 0xa8) = param_3;
      *(char **)(iVar21 + 0xac) = pcVar3;
      goto joined_r0x0056ac3e;
    }
    uVar13 = 0xff;
  }
  else {
    *(undefined1 *)(param_1 + 0x11b1) = 0xff;
  }
LAB_0056ac42:
  iVar21 = uVar13 - 0xc2;
  if (iVar21 != 0) {
    param_3 = uVar13 & 0xfe;
  }
  if (iVar21 != 0 && param_3 != 0xc0) {
LAB_0056acb4:
    iVar21 = FUN_0056bb24(param_1);
    if (iVar21 == 0) {
      return 0;
    }
    uVar14 = (uint)*(byte *)(param_1 + 0x11b1);
    uVar13 = extraout_r2;
    if (uVar14 == 0xff) {
      iVar21 = *param_1;
      pcVar3 = *(char **)(iVar21 + 0xa8);
      if (pcVar3 < *(char **)(iVar21 + 0xac)) {
        *(char **)(iVar21 + 0xa8) = pcVar3 + 1;
        cVar12 = *pcVar3;
LAB_0056ad10:
        if (cVar12 == -1) {
          do {
            while( true ) {
              iVar21 = *param_1;
              pbVar5 = *(byte **)(iVar21 + 0xa8);
              if (pbVar5 < *(byte **)(iVar21 + 0xac)) break;
              if (*(int *)(iVar21 + 0x20) == 0) goto LAB_0056acb0;
              iVar4 = (**(code **)(iVar21 + 0x10))
                                (*(undefined4 *)(iVar21 + 0x1c),iVar21 + 0x28,
                                 *(undefined4 *)(iVar21 + 0x24));
              if (iVar4 == 0) {
                uVar14 = 0;
                pbVar5 = (byte *)(iVar21 + 0x29);
                *(undefined1 *)(iVar21 + 0x28) = 0;
                *(undefined4 *)(iVar21 + 0x20) = 0;
              }
              else {
                uVar14 = (uint)*(byte *)(iVar21 + 0x28);
                pbVar5 = (byte *)(iVar21 + 0x28) + iVar4;
              }
              uVar13 = iVar21 + 0x29;
              *(uint *)(iVar21 + 0xa8) = uVar13;
              *(byte **)(iVar21 + 0xac) = pbVar5;
              if (uVar14 != 0xff) goto LAB_0056ae30;
            }
            *(byte **)(iVar21 + 0xa8) = pbVar5 + 1;
            uVar14 = (uint)*pbVar5;
          } while (uVar14 == 0xff);
          goto LAB_0056ae30;
        }
      }
      else if (*(int *)(iVar21 + 0x20) != 0) {
        iVar4 = (**(code **)(iVar21 + 0x10))
                          (*(undefined4 *)(iVar21 + 0x1c),iVar21 + 0x28,
                           *(undefined4 *)(iVar21 + 0x24));
        if (iVar4 == 0) {
          cVar12 = '\0';
          pcVar3 = (char *)(iVar21 + 0x29);
          *(undefined1 *)(iVar21 + 0x28) = 0;
          *(undefined4 *)(iVar21 + 0x20) = 0;
        }
        else {
          cVar12 = *(char *)(iVar21 + 0x28);
          pcVar3 = (char *)(iVar21 + 0x28) + iVar4;
        }
        uVar13 = iVar21 + 0x29;
        *(uint *)(iVar21 + 0xa8) = uVar13;
        *(char **)(iVar21 + 0xac) = pcVar3;
        goto LAB_0056ad10;
      }
LAB_0056ad72:
      do {
        iVar21 = *param_1;
        if (*(int *)(iVar21 + 0x10) == 0) {
LAB_0056ad88:
          if (*(uint *)(iVar21 + 0xac) <= *(uint *)(iVar21 + 0xa8)) {
LAB_0056af48:
            DAT_006ed548 = "no SOF";
            return 0;
          }
        }
        else {
          iVar4 = (**(code **)(iVar21 + 0x18))(*(undefined4 *)(iVar21 + 0x1c));
          uVar13 = extraout_r2_00;
          if (iVar4 != 0) {
            if (*(int *)(iVar21 + 0x20) == 0) goto LAB_0056af48;
            goto LAB_0056ad88;
          }
        }
        uVar14 = (uint)*(byte *)(param_1 + 0x11b1);
        if (uVar14 != 0xff) goto LAB_0056ae2c;
        iVar21 = *param_1;
        pcVar3 = *(char **)(iVar21 + 0xa8);
        if (*(char **)(iVar21 + 0xac) <= pcVar3) {
          if (*(int *)(iVar21 + 0x20) != 0) {
            iVar4 = (**(code **)(iVar21 + 0x10))
                              (*(undefined4 *)(iVar21 + 0x1c),iVar21 + 0x28,
                               *(undefined4 *)(iVar21 + 0x24));
            if (iVar4 == 0) {
              cVar12 = '\0';
              pcVar3 = (char *)(iVar21 + 0x29);
              *(undefined1 *)(iVar21 + 0x28) = 0;
              *(undefined4 *)(iVar21 + 0x20) = 0;
            }
            else {
              cVar12 = *(char *)(iVar21 + 0x28);
              pcVar3 = (char *)(iVar21 + 0x28) + iVar4;
            }
            uVar13 = iVar21 + 0x29;
            *(uint *)(iVar21 + 0xa8) = uVar13;
            *(char **)(iVar21 + 0xac) = pcVar3;
            if (cVar12 == -1) break;
          }
          goto LAB_0056ad72;
        }
        *(char **)(iVar21 + 0xa8) = pcVar3 + 1;
      } while (*pcVar3 != -1);
LAB_0056ade8:
      do {
        iVar21 = *param_1;
        pbVar5 = *(byte **)(iVar21 + 0xa8);
        if (*(byte **)(iVar21 + 0xac) <= pbVar5) {
          if (*(int *)(iVar21 + 0x20) == 0) goto LAB_0056acb0;
          iVar4 = (**(code **)(iVar21 + 0x10))
                            (*(undefined4 *)(iVar21 + 0x1c),iVar21 + 0x28,
                             *(undefined4 *)(iVar21 + 0x24));
          if (iVar4 == 0) {
            uVar14 = 0;
            pbVar5 = (byte *)(iVar21 + 0x29);
            *(undefined1 *)(iVar21 + 0x28) = 0;
            *(undefined4 *)(iVar21 + 0x20) = 0;
          }
          else {
            uVar14 = (uint)*(byte *)(iVar21 + 0x28);
            pbVar5 = (byte *)(iVar21 + 0x28) + iVar4;
          }
          uVar13 = iVar21 + 0x29;
          *(uint *)(iVar21 + 0xa8) = uVar13;
          *(byte **)(iVar21 + 0xac) = pbVar5;
          if (uVar14 != 0xff) break;
          goto LAB_0056ade8;
        }
        *(byte **)(iVar21 + 0xa8) = pbVar5 + 1;
        uVar14 = (uint)*pbVar5;
      } while (uVar14 == 0xff);
    }
    else {
LAB_0056ae2c:
      *(undefined1 *)(param_1 + 0x11b1) = 0xff;
    }
    goto LAB_0056ae30;
  }
LAB_0056ae48:
  puVar26 = (uint *)*param_1;
  param_1[0x11b3] = (uint)(iVar21 == 0);
  pbVar5 = (byte *)puVar26[0x2a];
  pbVar6 = (byte *)puVar26[0x2b];
  if (pbVar5 < pbVar6) {
    puVar26[0x2a] = (uint)(pbVar5 + 1);
    uVar13 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  else if (puVar26[8] == 0) {
    uVar13 = 0;
  }
  else {
    iVar21 = (*(code *)puVar26[4])(puVar26[7],puVar26 + 10,puVar26[9]);
    if (iVar21 == 0) {
      uVar13 = 0;
      pbVar6 = (byte *)((int)puVar26 + 0x29);
      *(undefined1 *)(puVar26 + 10) = 0;
      puVar26[8] = 0;
    }
    else {
      uVar13 = (uint)(byte)puVar26[10];
      pbVar6 = (byte *)(iVar21 + (int)(puVar26 + 10));
    }
    pbVar5 = (byte *)((int)puVar26 + 0x29);
    puVar26[0x2a] = (uint)pbVar5;
    puVar26[0x2b] = (uint)pbVar6;
  }
  if (pbVar5 < pbVar6) {
    puVar26[0x2a] = (uint)(pbVar5 + 1);
    uVar14 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  else if (puVar26[8] == 0) {
    uVar14 = 0;
  }
  else {
    iVar21 = (*(code *)puVar26[4])(puVar26[7],puVar26 + 10,puVar26[9]);
    if (iVar21 == 0) {
      uVar14 = 0;
      pbVar6 = (byte *)((int)puVar26 + 0x29);
      *(undefined1 *)(puVar26 + 10) = 0;
      puVar26[8] = 0;
    }
    else {
      uVar14 = (uint)(byte)puVar26[10];
      pbVar6 = (byte *)(iVar21 + (int)(puVar26 + 10));
    }
    pbVar5 = (byte *)((int)puVar26 + 0x29);
    puVar26[0x2a] = (uint)pbVar5;
    puVar26[0x2b] = (uint)pbVar6;
  }
  uVar14 = uVar14 | uVar13 << 8;
  if (10 < uVar14) {
    if (pbVar5 < pbVar6) {
      pbVar15 = pbVar5 + 1;
      puVar26[0x2a] = (uint)pbVar15;
      bVar17 = *pbVar5;
    }
    else {
      if (puVar26[8] == 0) goto LAB_0056af7a;
      iVar21 = (*(code *)puVar26[4])(puVar26[7],puVar26 + 10,puVar26[9]);
      if (iVar21 == 0) {
        bVar17 = 0;
        pbVar6 = (byte *)((int)puVar26 + 0x29);
        *(undefined1 *)(puVar26 + 10) = 0;
        puVar26[8] = 0;
      }
      else {
        bVar17 = (byte)puVar26[10];
        pbVar6 = (byte *)(iVar21 + (int)(puVar26 + 10));
      }
      pbVar15 = (byte *)((int)puVar26 + 0x29);
      puVar26[0x2a] = (uint)pbVar15;
      puVar26[0x2b] = (uint)pbVar6;
    }
    if (bVar17 != 8) {
LAB_0056af7a:
      DAT_006ed548 = "only 8-bit";
      return 0;
    }
    if (pbVar15 < pbVar6) {
      puVar26[0x2a] = (uint)(pbVar15 + 1);
      uVar13 = (uint)*pbVar15;
      pbVar15 = pbVar15 + 1;
    }
    else if (puVar26[8] == 0) {
      uVar13 = 0;
    }
    else {
      iVar21 = (*(code *)puVar26[4])(puVar26[7],puVar26 + 10,puVar26[9]);
      if (iVar21 == 0) {
        uVar13 = 0;
        pbVar6 = (byte *)((int)puVar26 + 0x29);
        *(undefined1 *)(puVar26 + 10) = 0;
        puVar26[8] = 0;
      }
      else {
        uVar13 = (uint)(byte)puVar26[10];
        pbVar6 = (byte *)(iVar21 + (int)(puVar26 + 10));
      }
      pbVar15 = (byte *)((int)puVar26 + 0x29);
      puVar26[0x2a] = (uint)pbVar15;
      puVar26[0x2b] = (uint)pbVar6;
    }
    if (pbVar15 < pbVar6) {
      puVar26[0x2a] = (uint)(pbVar15 + 1);
      uVar18 = (uint)*pbVar15;
      pbVar15 = pbVar15 + 1;
    }
    else if (puVar26[8] == 0) {
      uVar18 = 0;
    }
    else {
      iVar21 = (*(code *)puVar26[4])(puVar26[7],puVar26 + 10,puVar26[9]);
      if (iVar21 == 0) {
        uVar18 = 0;
        pbVar6 = (byte *)((int)puVar26 + 0x29);
        *(undefined1 *)(puVar26 + 10) = 0;
        puVar26[8] = 0;
      }
      else {
        uVar18 = (uint)(byte)puVar26[10];
        pbVar6 = (byte *)(iVar21 + (int)(puVar26 + 10));
      }
      pbVar15 = (byte *)((int)puVar26 + 0x29);
      puVar26[0x2a] = (uint)pbVar15;
      puVar26[0x2b] = (uint)pbVar6;
    }
    uVar18 = uVar18 | uVar13 << 8;
    puVar26[1] = uVar18;
    if (uVar18 == 0) {
      DAT_006ed548 = "no header height";
      return 0;
    }
    if (pbVar15 < pbVar6) {
      puVar26[0x2a] = (uint)(pbVar15 + 1);
      uVar13 = (uint)*pbVar15;
      pbVar15 = pbVar15 + 1;
    }
    else if (puVar26[8] == 0) {
      uVar13 = 0;
    }
    else {
      iVar21 = (*(code *)puVar26[4])(puVar26[7],puVar26 + 10,puVar26[9]);
      if (iVar21 == 0) {
        uVar13 = 0;
        pbVar6 = (byte *)((int)puVar26 + 0x29);
        *(undefined1 *)(puVar26 + 10) = 0;
        puVar26[8] = 0;
      }
      else {
        uVar13 = (uint)(byte)puVar26[10];
        pbVar6 = (byte *)(iVar21 + (int)(puVar26 + 10));
      }
      pbVar15 = (byte *)((int)puVar26 + 0x29);
      puVar26[0x2a] = (uint)pbVar15;
      puVar26[0x2b] = (uint)pbVar6;
    }
    if (pbVar15 < pbVar6) {
      puVar26[0x2a] = (uint)(pbVar15 + 1);
      uVar18 = (uint)*pbVar15;
      pbVar15 = pbVar15 + 1;
    }
    else if (puVar26[8] == 0) {
      uVar18 = 0;
    }
    else {
      iVar21 = (*(code *)puVar26[4])(puVar26[7],puVar26 + 10,puVar26[9]);
      if (iVar21 == 0) {
        uVar18 = 0;
        pbVar6 = (byte *)((int)puVar26 + 0x29);
        *(undefined1 *)(puVar26 + 10) = 0;
        puVar26[8] = 0;
      }
      else {
        uVar18 = (uint)(byte)puVar26[10];
        pbVar6 = (byte *)(iVar21 + (int)(puVar26 + 10));
      }
      pbVar15 = (byte *)((int)puVar26 + 0x29);
      puVar26[0x2a] = (uint)pbVar15;
      puVar26[0x2b] = (uint)pbVar6;
    }
    uVar18 = uVar18 | uVar13 << 8;
    *puVar26 = uVar18;
    if (uVar18 == 0) {
      DAT_006ed548 = "0 width";
      return 0;
    }
    if (pbVar15 < pbVar6) {
      puVar26[0x2a] = (uint)(pbVar15 + 1);
      uVar13 = (uint)*pbVar15;
    }
    else {
      if (puVar26[8] == 0) goto LAB_0056b2d4;
      iVar21 = (*(code *)puVar26[4])(puVar26[7],puVar26 + 10,puVar26[9]);
      if (iVar21 == 0) {
        uVar13 = 0;
        pbVar5 = (byte *)((int)puVar26 + 0x29);
        *(undefined1 *)(puVar26 + 10) = 0;
        puVar26[8] = 0;
      }
      else {
        uVar13 = (uint)(byte)puVar26[10];
        pbVar5 = (byte *)(iVar21 + (int)(puVar26 + 10));
      }
      puVar26[0x2a] = (int)puVar26 + 0x29;
      puVar26[0x2b] = (uint)pbVar5;
    }
    if ((uVar13 & 0xfd) != 1) {
LAB_0056b2d4:
      DAT_006ed548 = "bad component count";
      return 0;
    }
    piVar9 = param_1 + 0x1175;
    puVar26[2] = uVar13;
    do {
      *piVar9 = 0;
      uVar13 = uVar13 - 1;
      piVar9[-3] = 0;
      piVar9 = piVar9 + 0x12;
    } while (uVar13 != 0);
    if (uVar14 == puVar26[2] * 3 + 8) {
      pbVar5 = (byte *)((int)puVar26 + 0x29);
      puVar7 = puVar26 + 10;
      param_1[0x11b9] = 0;
      uVar13 = 0;
      puVar24 = (uint *)(param_1 + 0x116a);
      while( true ) {
        uVar14 = puVar26[2];
        if ((int)uVar14 <= (int)uVar13) {
          if (param_2 != 0) {
            return 1;
          }
          uVar18 = puVar26[1];
          uVar8 = FUN_00579998(0x40000000,*puVar26);
          uVar13 = FUN_00579998(uVar8,uVar14);
          if (uVar13 < uVar18) {
            DAT_006ed548 = "too large";
            return 0;
          }
          if ((int)uVar14 < 1) {
            iVar21 = 1;
            iVar4 = 1;
          }
          else {
            iVar4 = 1;
            piVar9 = param_1 + 0x1169;
            iVar21 = 1;
            do {
              iVar19 = *piVar9;
              piVar2 = piVar9 + -1;
              piVar9 = piVar9 + 0x12;
              if (iVar4 < iVar19) {
                iVar4 = iVar19;
              }
              if (iVar21 < *piVar2) {
                iVar21 = *piVar2;
              }
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
          param_1[0x1161] = iVar21;
          param_1[0x1162] = iVar4;
          param_1[0x1165] = iVar21 << 3;
          param_1[0x1166] = iVar4 << 3;
          iVar19 = FUN_00579998(*puVar26 + iVar21 * 8 + -1);
          param_1[0x1163] = iVar19;
          iVar10 = FUN_00579998(puVar26[1] + iVar4 * 8 + -1,iVar4 << 3);
          param_1[0x1164] = iVar10;
          if (0 < (int)puVar26[2]) {
            iVar25 = 0;
            local_28 = 1;
            do {
              iVar22 = *(int *)((int)param_1 + iVar25 + 0x45a0);
              uVar8 = FUN_00579998(iVar22 * *puVar26 + iVar21 + -1,iVar21);
              *(undefined4 *)((int)param_1 + iVar25 + 0x45b8) = uVar8;
              iVar22 = iVar19 * iVar22;
              iVar16 = *(int *)((int)param_1 + iVar25 + 0x45a4);
              uVar13 = puVar26[1];
              iVar23 = iVar16 * iVar10;
              *(int *)((int)param_1 + iVar25 + 0x45c0) = iVar22 * 8;
              *(int *)((int)param_1 + iVar25 + 0x45c4) = iVar23 * 8;
              uVar8 = FUN_00579998(iVar16 * uVar13 + iVar4 + -1,iVar4);
              *(undefined4 *)((int)param_1 + iVar25 + 0x45bc) = uVar8;
              pvVar11 = malloc(iVar23 * 8 * iVar22 * 8 + 0xf);
              *(void **)((int)param_1 + iVar25 + 0x45cc) = pvVar11;
              if (pvVar11 == (void *)0x0) {
                if (iVar25 != 0) {
                  puVar20 = (undefined4 *)((int)param_1 + iVar25 + 0x4584);
                  do {
                    free((void *)*puVar20);
                    local_28 = local_28 + -1;
                    *puVar20 = 0;
                    puVar20 = puVar20 + -0x12;
                  } while (1 < local_28);
                }
                DAT_006ed548 = "outofmem";
                return 0;
              }
              uVar13 = 0;
              *(undefined4 *)((int)param_1 + iVar25 + 0x45d4) = 0;
              *(uint *)((int)param_1 + iVar25 + 0x45c8) = (int)pvVar11 + 0xfU & 0xfffffff0;
              if (param_1[0x11b3] == 0) {
                pvVar11 = (void *)0x0;
              }
              else {
                *(int *)((int)param_1 + iVar25 + 0x45dc) = iVar22;
                *(int *)((int)param_1 + iVar25 + 0x45e0) = iVar23;
                pvVar11 = malloc(iVar22 * iVar23 * 0x80 + 0xf);
                uVar13 = (int)pvVar11 + 0xfU & 0xfffffff0;
              }
              *(void **)((int)param_1 + iVar25 + 0x45d0) = pvVar11;
              *(uint *)((int)param_1 + iVar25 + 0x45d8) = uVar13;
              iVar25 = iVar25 + 0x48;
              bVar1 = local_28 < (int)puVar26[2];
              local_28 = local_28 + 1;
            } while (bVar1);
            return 1;
          }
          return 1;
        }
        pbVar6 = (byte *)puVar26[0x2a];
        if (pbVar6 < (byte *)puVar26[0x2b]) {
          puVar26[0x2a] = (uint)(pbVar6 + 1);
          uVar14 = (uint)*pbVar6;
        }
        else if (puVar26[8] == 0) {
          uVar14 = 0;
        }
        else {
          iVar21 = (*(code *)puVar26[4])(puVar26[7],puVar7,puVar26[9]);
          if (iVar21 == 0) {
            uVar14 = 0;
            *(undefined1 *)(puVar26 + 10) = 0;
            puVar26[8] = 0;
            pbVar6 = pbVar5;
          }
          else {
            uVar14 = (uint)(byte)puVar26[10];
            pbVar6 = (byte *)(iVar21 + (int)(puVar26 + 10));
          }
          puVar26[0x2a] = (uint)pbVar5;
          puVar26[0x2b] = (uint)pbVar6;
        }
        puVar24[-3] = uVar14;
        if (uVar13 + 1 != uVar14 && uVar13 != uVar14) {
          if (uVar14 != (byte)(&DAT_00190d13)[uVar13]) {
            DAT_006ed548 = "bad component ID";
            return 0;
          }
          param_1[0x11b9] = param_1[0x11b9] + 1;
        }
        pbVar6 = (byte *)puVar26[0x2a];
        if (pbVar6 < (byte *)puVar26[0x2b]) {
          puVar26[0x2a] = (uint)(pbVar6 + 1);
          uVar14 = (uint)*pbVar6;
        }
        else if (puVar26[8] == 0) {
          uVar14 = 0;
        }
        else {
          iVar21 = (*(code *)puVar26[4])(puVar26[7],puVar7,puVar26[9]);
          if (iVar21 == 0) {
            uVar14 = 0;
            *(undefined1 *)(puVar26 + 10) = 0;
            puVar26[8] = 0;
            pbVar6 = pbVar5;
          }
          else {
            uVar14 = (uint)(byte)puVar26[10];
            pbVar6 = (byte *)(iVar21 + (int)(puVar26 + 10));
          }
          puVar26[0x2a] = (uint)pbVar5;
          puVar26[0x2b] = (uint)pbVar6;
        }
        puVar24[-2] = uVar14 >> 4;
        if ((0x4f < uVar14) || (uVar14 >> 4 == 0)) break;
        puVar24[-1] = uVar14 & 0xf;
        if (3 < (uVar14 & 0xf) - 1) {
          DAT_006ed548 = "bad V";
          return 0;
        }
        pbVar6 = (byte *)puVar26[0x2a];
        if (pbVar6 < (byte *)puVar26[0x2b]) {
          puVar26[0x2a] = (uint)(pbVar6 + 1);
          uVar14 = (uint)*pbVar6;
        }
        else if (puVar26[8] == 0) {
          uVar14 = 0;
        }
        else {
          iVar21 = (*(code *)puVar26[4])(puVar26[7],puVar7,puVar26[9]);
          if (iVar21 == 0) {
            uVar14 = 0;
            *(undefined1 *)(puVar26 + 10) = 0;
            puVar26[8] = 0;
            pbVar6 = pbVar5;
          }
          else {
            uVar14 = (uint)(byte)puVar26[10];
            pbVar6 = (byte *)(iVar21 + (int)(puVar26 + 10));
          }
          puVar26[0x2a] = (uint)pbVar5;
          puVar26[0x2b] = (uint)pbVar6;
        }
        *puVar24 = uVar14;
        uVar13 = uVar13 + 1;
        puVar24 = puVar24 + 0x12;
        if (3 < uVar14) {
          DAT_006ed548 = "bad TQ";
          return 0;
        }
      }
      DAT_006ed548 = "bad H";
      return 0;
    }
  }
  DAT_006ed548 = "bad SOF len";
  return 0;
LAB_0056acb0:
  uVar14 = 0;
LAB_0056ae30:
  iVar21 = uVar14 - 0xc2;
  if (iVar21 != 0) {
    uVar13 = uVar14 & 0xfe;
  }
  if (iVar21 == 0 || uVar13 == 0xc0) goto LAB_0056ae48;
  goto LAB_0056acb4;
}


// ==== 0056b4ec  FUN_0056b4ec  size=898

void FUN_0056b4ec(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  undefined1 *puVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  bool bVar28;
  int local_124 [64];
  
  piVar23 = local_124;
  iVar21 = 0;
  do {
    while( true ) {
      psVar7 = (short *)(param_3 + iVar21);
      sVar15 = psVar7[0x10];
      sVar1 = psVar7[8];
      if (sVar1 == 0 && sVar15 == 0) break;
LAB_0056b534:
      sVar2 = psVar7[0x38];
      sVar3 = psVar7[0x18];
      sVar4 = psVar7[0x28];
      iVar9 = (int)sVar3 + (int)sVar2;
      iVar12 = (int)sVar4 + (int)sVar1;
      iVar26 = iVar9 + iVar12;
      sVar5 = psVar7[0x30];
      iVar17 = iVar26 * 0x12d0 + ((int)sVar2 + (int)sVar1) * -0xe65;
      iVar12 = iVar12 * -0x63d;
      iVar13 = sVar1 * 0x1805 + iVar12 + iVar17;
      iVar18 = ((int)sVar15 + (int)sVar5) * 0x8a9;
      iVar10 = sVar15 * 0xc3f + iVar18;
      iVar8 = (int)psVar7[0x20] + (int)*psVar7;
      iVar6 = (int)*psVar7 - (int)psVar7[0x20];
      iVar11 = iVar10 + iVar8 * 0x1000 + 0x200;
      piVar23[0x38] = iVar11 - iVar13 >> 10;
      *piVar23 = iVar13 + iVar11 >> 10;
      iVar18 = sVar5 * -0x1d8f + iVar18;
      iVar13 = iVar26 * 0x12d0 + ((int)sVar3 + (int)sVar4) * -0x2901;
      iVar9 = iVar9 * -0x1f62;
      iVar26 = iVar18 + iVar6 * 0x1000 + 0x200;
      iVar11 = (iVar6 * 0x1000 - iVar18) + 0x200;
      iVar18 = sVar3 * 0x312a + iVar9 + iVar13;
      piVar23[8] = iVar18 + iVar26 >> 10;
      iVar13 = iVar13 + sVar4 * 0x20da + iVar12;
      iVar6 = iVar21 * 2;
      *(int *)((int)local_124 + iVar6 + 0x40) = iVar11 + iVar13 >> 10;
      *(int *)((int)local_124 + iVar6 + 0xa0) = iVar11 - iVar13 >> 10;
      *(int *)((int)local_124 + iVar6 + 0xc0) = iVar26 - iVar18 >> 10;
      iVar17 = sVar2 * 0x4c7 + iVar9 + iVar17;
      iVar11 = (iVar8 * 0x1000 - iVar10) + 0x200;
      piVar23[0x18] = iVar17 + iVar11 >> 10;
      *(int *)((int)local_124 + iVar6 + 0x80) = iVar11 - iVar17 >> 10;
      iVar21 = iVar21 + 2;
      piVar23 = piVar23 + 1;
      if (iVar21 == 0x10) goto LAB_0056b6b8;
    }
    sVar15 = psVar7[0x18];
    bVar28 = sVar15 == 0;
    if (bVar28) {
      sVar15 = psVar7[0x20];
    }
    if (!bVar28 || sVar15 != 0) {
LAB_0056b532:
      sVar15 = 0;
      goto LAB_0056b534;
    }
    sVar15 = psVar7[0x28];
    bVar28 = sVar15 != 0;
    if (!bVar28) {
      sVar15 = psVar7[0x30];
    }
    if ((bVar28 || sVar15 != 0) || (psVar7[0x38] != 0)) goto LAB_0056b532;
    iVar6 = iVar21 * 2;
    iVar11 = (int)*psVar7 << 2;
    piVar23[0x38] = iVar11;
    *(int *)((int)local_124 + iVar6 + 0xc0) = iVar11;
    *(int *)((int)local_124 + iVar6 + 0x80) = iVar11;
    *(int *)((int)local_124 + iVar6 + 0xa0) = iVar11;
    piVar23[0x18] = iVar11;
    *(int *)((int)local_124 + iVar6 + 0x40) = iVar11;
    *piVar23 = iVar11;
    piVar23[8] = iVar11;
    iVar21 = iVar21 + 2;
    piVar23 = piVar23 + 1;
  } while (iVar21 != 0x10);
LAB_0056b6b8:
  iVar21 = 0;
  puVar22 = (undefined1 *)(param_1 + 7);
  do {
    iVar10 = *(int *)((int)local_124 + iVar21 + 4);
    iVar26 = *(int *)((int)local_124 + iVar21 + 8);
    iVar6 = *(int *)((int)local_124 + iVar21 + 0x14);
    iVar19 = *(int *)((int)local_124 + iVar21 + 0xc);
    iVar12 = *(int *)((int)local_124 + iVar21 + 0x10);
    iVar25 = *(int *)((int)local_124 + iVar21 + 0x18);
    iVar17 = *(int *)((int)local_124 + iVar21 + 0x1c);
    iVar16 = iVar10 + iVar6;
    iVar8 = iVar17 + iVar19;
    iVar9 = (iVar16 + iVar8) * 0x12d0 + (iVar10 + iVar17) * -0xe65;
    iVar13 = *(int *)((int)local_124 + iVar21);
    iVar27 = iVar25 + iVar26;
    iVar21 = iVar21 + 0x20;
    iVar11 = iVar12 + iVar13;
    iVar18 = iVar16 * -0x63d + iVar10 * 0x1805 + iVar9;
    iVar26 = iVar27 * 0x8a9 + iVar26 * 0xc3f;
    iVar14 = iVar26 + 0x1010000 + iVar11 * 0x1000;
    iVar10 = iVar14 - iVar18;
    uVar24 = iVar10 >> 0x11;
    if (0xff < uVar24) {
      uVar24 = ~(iVar10 >> 0x1f);
    }
    iVar18 = iVar18 + iVar14;
    *puVar22 = (char)uVar24;
    iVar13 = iVar13 - iVar12;
    uVar24 = iVar18 >> 0x11;
    if (0xff < uVar24) {
      uVar24 = ~(iVar18 >> 0x1f);
    }
    puVar22[-7] = (char)uVar24;
    iVar18 = (iVar16 + iVar8) * 0x12d0 + (iVar19 + iVar6) * -0x2901;
    iVar14 = iVar27 * 0x8a9 + iVar25 * -0x1d8f;
    iVar25 = iVar14 + 0x1010000 + iVar13 * 0x1000;
    iVar10 = iVar8 * -0x1f62 + iVar19 * 0x312a + iVar18;
    iVar12 = iVar25 - iVar10;
    uVar24 = iVar12 >> 0x11;
    if (0xff < uVar24) {
      uVar24 = ~(iVar12 >> 0x1f);
    }
    puVar22[-1] = (char)uVar24;
    iVar10 = iVar10 + iVar25;
    uVar24 = iVar10 >> 0x11;
    if (0xff < uVar24) {
      uVar24 = ~(iVar10 >> 0x1f);
    }
    puVar22[-6] = (char)uVar24;
    iVar13 = (iVar13 * 0x1000 - iVar14) + 0x1010000;
    iVar18 = iVar16 * -0x63d + iVar6 * 0x20da + iVar18;
    iVar6 = iVar13 - iVar18;
    iVar18 = iVar18 + iVar13;
    uVar20 = iVar6 >> 0x11;
    uVar24 = iVar18 >> 0x11;
    if (0xff < uVar20) {
      uVar20 = ~(iVar6 >> 0x1f);
    }
    puVar22[-2] = (char)uVar20;
    if (0xff < uVar24) {
      uVar24 = ~(iVar18 >> 0x1f);
    }
    puVar22[-5] = (char)uVar24;
    iVar9 = iVar8 * -0x1f62 + iVar17 * 0x4c7 + iVar9;
    iVar6 = (iVar11 * 0x1000 - iVar26) + 0x1010000;
    iVar11 = iVar6 - iVar9;
    iVar9 = iVar9 + iVar6;
    uVar20 = iVar11 >> 0x11;
    uVar24 = iVar9 >> 0x11;
    if (0xff < uVar20) {
      uVar20 = ~(iVar11 >> 0x1f);
    }
    puVar22[-3] = (char)uVar20;
    if (0xff < uVar24) {
      uVar24 = ~(iVar9 >> 0x1f);
    }
    puVar22[-4] = (char)uVar24;
    puVar22 = puVar22 + param_2;
  } while (iVar21 != 0x100);
  return;
}


// ==== 0056b86e  FUN_0056b86e  size=170

void FUN_0056b86e(int param_1,byte *param_2,byte *param_3,byte *param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (0 < param_5) {
    puVar3 = (undefined1 *)(param_1 + 1);
    do {
      bVar1 = *param_3;
      uVar5 = 0xff;
      iVar4 = (uint)*param_2 * 0x100000 + 0x80000;
      iVar6 = iVar4 + (bVar1 - 0x80) * 0x1c5a00;
      if (iVar6 < 0) {
        uVar5 = 0;
      }
      uVar7 = iVar6 >> 0x14;
      if (uVar7 < 0x100) {
        uVar5 = uVar7;
      }
      bVar2 = *param_4;
      puVar3[1] = (char)uVar5;
      iVar6 = ((bVar1 - 0x80) * -0x58200 & 0xffff0000) + (bVar2 - 0x80) * -0xb6d00 + iVar4;
      uVar5 = 0xff;
      if (iVar6 < 0) {
        uVar5 = 0;
      }
      uVar7 = iVar6 >> 0x14;
      if (uVar7 < 0x100) {
        uVar5 = uVar7;
      }
      iVar4 = iVar4 + (bVar2 - 0x80) * 0x166f00;
      puVar3[2] = 0xff;
      uVar7 = 0xff;
      *puVar3 = (char)uVar5;
      if (iVar4 < 0) {
        uVar7 = 0;
      }
      uVar5 = iVar4 >> 0x14;
      if (uVar5 < 0x100) {
        uVar7 = uVar5;
      }
      puVar3[-1] = (char)uVar7;
      param_5 = param_5 + -1;
      puVar3 = puVar3 + param_6;
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    } while (param_5 != 0);
  }
  return;
}


// ==== 0056b918  FUN_0056b918  size=524

void FUN_0056b918(undefined1 *param_1,byte *param_2,byte *param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  undefined1 *puVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  undefined1 (*pauVar19) [16];
  bool bVar20;
  byte *pbVar21;
  longlong lVar22;
  undefined1 auVar23 [16];
  undefined1 in_q8 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  undefined8 uVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined1 auVar38 [16];
  
  if (param_4 == 1) {
    uVar13 = (undefined1)((uint)*param_3 + (uint)*param_2 * 3 + 2 >> 2);
    *param_1 = uVar13;
    param_1[1] = uVar13;
    return;
  }
  iVar17 = (uint)*param_2 * 3 + (uint)*param_3;
  uVar13 = (undefined1)(iVar17 + 2U >> 2);
  *param_1 = uVar13;
  if (param_4 < 2) goto LAB_0056b9fc;
  uVar8 = param_4 - 1;
  if (uVar8 < 0x10) {
    iVar18 = 1;
LAB_0056b9b2:
    iVar12 = param_4 - iVar18;
    pbVar16 = param_2 + iVar18;
    pbVar7 = param_3 + iVar18;
    puVar10 = param_1 + iVar18 * 2 + -1;
    iVar18 = iVar17;
    do {
      iVar12 = iVar12 + -1;
      iVar17 = (uint)*pbVar16 * 3 + (uint)*pbVar7;
      *puVar10 = (char)(iVar18 * 3 + iVar17 + 8U >> 4);
      puVar10[1] = (char)(iVar17 * 3 + iVar18 + 8U >> 4);
      pbVar16 = pbVar16 + 1;
      pbVar7 = pbVar7 + 1;
      puVar10 = puVar10 + 2;
      iVar18 = iVar17;
    } while (iVar12 != 0);
  }
  else {
    pbVar16 = param_1 + 1;
    pauVar19 = (undefined1 (*) [16])(param_1 + param_4 * 2 + -1);
    pauVar9 = (undefined1 (*) [16])(param_3 + 1);
    pauVar11 = (undefined1 (*) [16])(param_2 + 1);
    bVar20 = param_2 + param_4 <= pbVar16 || pauVar19 <= pauVar11;
    iVar18 = 1;
    if (param_2 + param_4 <= pbVar16 || pauVar19 <= pauVar11) {
      bVar20 = param_3 + param_4 <= pbVar16 || pauVar19 <= pauVar9;
    }
    if (!bVar20) goto LAB_0056b9b2;
    uVar15 = uVar8 & 0xfffffff0;
    auVar24._0_8_ = in_q8._0_8_;
    auVar24._8_8_ = in_q8._8_8_ & 0xffff0000ffffffff;
    iVar18 = uVar15 + 1;
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x300000003;
    auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    uVar14 = uVar15;
    do {
      auVar26 = *pauVar11;
      pauVar11 = pauVar11 + 1;
      uVar14 = uVar14 - 0x10;
      auVar25 = VectorCopyLong(auVar26._0_8_,1,1);
      auVar23 = *pauVar9;
      pauVar9 = pauVar9 + 1;
      auVar28 = VectorCopyLong(auVar26._8_8_,1,1);
      auVar38 = VectorCopyLong(auVar23._0_8_,1,1);
      auVar31 = VectorMultiply(auVar25._8_8_,0x3000300030003,2,1);
      auVar26 = VectorMultiply(auVar25._0_8_,0x3000300030003,2,1);
      auVar34 = VectorCopyLong(auVar23._8_8_,1,1);
      auVar31 = VectorAdd(auVar31,auVar38._8_8_,2,1);
      auVar25 = VectorAdd(auVar26,auVar38._0_8_,2,1);
      auVar38 = VectorMultiply(auVar28._0_8_,0x3000300030003,2,1);
      auVar2._16_16_ = auVar31;
      auVar2._0_16_ = auVar25;
      auVar28 = VectorMultiply(auVar28._8_8_,0x3000300030003,2,1);
      auVar23 = VectorMultiplyAccumulate(auVar2._12_16_,auVar1,4,0);
      auVar3._16_16_ = auVar25;
      auVar3._0_16_ = auVar24;
      auVar26 = VectorMultiplyAccumulate(auVar31,auVar1,4,0);
      auVar38 = VectorAdd(auVar38,auVar34._0_8_,2,1);
      auVar24 = VectorAdd(auVar28,auVar34._8_8_,2,1);
      auVar4._16_16_ = auVar38;
      auVar4._0_16_ = auVar31;
      auVar25 = VectorMultiplyAccumulate(auVar25,auVar1,4,0);
      uVar27 = VectorCopyNarrow(auVar26,4);
      auVar5._16_16_ = auVar24;
      auVar5._0_16_ = auVar38;
      auVar28 = VectorMultiplyAccumulate(auVar3._12_16_,auVar1,4,0);
      auVar34 = VectorMultiplyAccumulate(auVar38,auVar1,4,0);
      auVar26 = VectorMultiplyAccumulate(auVar24,auVar1,4,0);
      auVar38 = VectorMultiplyAccumulate(auVar4._12_16_,auVar1,4,0);
      auVar31 = VectorMultiplyAccumulate(auVar5._12_16_,auVar1,4,0);
      uVar32 = VectorCopyNarrow(auVar34,4);
      uVar35 = VectorCopyNarrow(auVar26,4);
      uVar36 = VectorAdd(uVar35,0x8000800080008,2);
      uVar35 = VectorCopyNarrow(auVar28,4);
      uVar29 = VectorCopyNarrow(auVar25,4);
      uVar30 = VectorCopyNarrow(auVar31,4);
      uVar27 = VectorAdd(uVar27,0x8000800080008,2);
      uVar33 = VectorAdd(uVar32,0x8000800080008,2);
      uVar32 = VectorCopyNarrow(auVar38,4);
      uVar29 = VectorAdd(uVar29,0x8000800080008,2);
      uVar30 = VectorAdd(uVar30,0x8000800080008,2);
      uVar37 = VectorCopyNarrow(auVar23,4);
      uVar32 = VectorAdd(uVar32,0x8000800080008,2);
      uVar37 = VectorAdd(uVar37,0x8000800080008,2);
      auVar28._8_8_ = VectorShiftRight(uVar36,4);
      auVar28._0_8_ = VectorShiftRight(uVar33,4);
      auVar25._8_8_ = VectorShiftRight(uVar27,4);
      uVar35 = VectorAdd(uVar35,0x8000800080008,2);
      auVar25._0_8_ = VectorShiftRight(uVar29,4);
      auVar26._8_8_ = VectorShiftRight(uVar30,4);
      auVar26._0_8_ = VectorShiftRight(uVar32,4);
      auVar23._8_8_ = VectorShiftRight(uVar37,4);
      VectorCopyNarrow(auVar28,2);
      auVar23._0_8_ = VectorShiftRight(uVar35,4);
      VectorCopyNarrow(auVar25,2);
      VectorCopyNarrow(auVar26,2);
      VectorCopyNarrow(auVar23,2);
      pbVar7 = (byte *)0x300;
      pbVar6 = (byte *)0x310;
      lVar22 = 8;
      pbVar21 = pbVar16;
      while( true ) {
        *pbVar21 = *pbVar7;
        pbVar21[1] = *pbVar6;
        pbVar21 = pbVar21 + 2;
        lVar22 = lVar22 + -1;
        if (lVar22 == 0) break;
        pbVar7 = pbVar7 + 1;
        pbVar6 = pbVar6 + 1;
      }
      pbVar7 = (byte *)0x308;
      pbVar6 = (byte *)0x318;
      lVar22 = 8;
      while( true ) {
        *pbVar21 = *pbVar7;
        pbVar21[1] = *pbVar6;
        pbVar21 = pbVar21 + 2;
        lVar22 = lVar22 + -1;
        if (lVar22 == 0) break;
        pbVar7 = pbVar7 + 1;
        pbVar6 = pbVar6 + 1;
      }
      pbVar16 = pbVar16 + 0x20;
    } while (uVar14 != 0);
    iVar17 = auVar24._12_4_;
    if (uVar8 != uVar15) goto LAB_0056b9b2;
  }
  uVar13 = (undefined1)(iVar17 + 2U >> 2);
LAB_0056b9fc:
  param_1[param_4 * 2 + -1] = uVar13;
  return;
}


// ==== 0056bb24  FUN_0056bb24  size=1902

/* WARNING: Type propagation algorithm not settling */

bool FUN_0056bb24(uint *param_1,uint param_2)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  uint local_64 [16];
  
  if (0xdc < (int)param_2) {
    if (param_2 == 0xdd) {
      uVar11 = *param_1;
      pbVar9 = *(byte **)(uVar11 + 0xa8);
      if (pbVar9 < *(byte **)(uVar11 + 0xac)) {
        pbVar7 = pbVar9 + 1;
        *(byte **)(uVar11 + 0xa8) = pbVar7;
        uVar13 = (uint)*pbVar9;
joined_r0x0056bca6:
        if (*(byte **)(uVar11 + 0xac) <= pbVar7) {
LAB_0056bcaa:
          if (*(int *)(uVar11 + 0x20) == 0) {
            uVar3 = uVar13 * 0x100;
          }
          else {
            iVar14 = (**(code **)(uVar11 + 0x10))
                               (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                                *(undefined4 *)(uVar11 + 0x24));
            if (iVar14 == 0) {
              uVar3 = 0;
              pbVar9 = (byte *)(uVar11 + 0x29);
              *(undefined1 *)(uVar11 + 0x28) = 0;
              *(undefined4 *)(uVar11 + 0x20) = 0;
            }
            else {
              uVar3 = (uint)*(byte *)(uVar11 + 0x28);
              pbVar9 = (byte *)(uVar11 + 0x28) + iVar14;
            }
            *(uint *)(uVar11 + 0xa8) = uVar11 + 0x29;
            *(byte **)(uVar11 + 0xac) = pbVar9;
            uVar3 = uVar3 | uVar13 << 8;
          }
          goto joined_r0x0056bcf4;
        }
      }
      else {
        if (*(int *)(uVar11 + 0x20) == 0) {
          uVar13 = 0;
          pbVar7 = pbVar9;
          goto joined_r0x0056bca6;
        }
        iVar14 = (**(code **)(uVar11 + 0x10))
                           (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                            *(undefined4 *)(uVar11 + 0x24));
        if (iVar14 == 0) {
          uVar13 = 0;
          pbVar9 = (byte *)(uVar11 + 0x29);
          *(undefined1 *)(uVar11 + 0x28) = 0;
          *(undefined4 *)(uVar11 + 0x20) = 0;
        }
        else {
          uVar13 = (uint)*(byte *)(uVar11 + 0x28);
          pbVar9 = (byte *)(uVar11 + 0x28) + iVar14;
        }
        pbVar7 = (byte *)(uVar11 + 0x29);
        *(byte **)(uVar11 + 0xa8) = pbVar7;
        *(byte **)(uVar11 + 0xac) = pbVar9;
        if (pbVar9 <= pbVar7) goto LAB_0056bcaa;
      }
      *(byte **)(uVar11 + 0xa8) = pbVar7 + 1;
      uVar3 = (uint)*pbVar7 | uVar13 << 8;
joined_r0x0056bcf4:
      if (uVar3 != 4) {
        DAT_006ed548 = "bad DRI len";
        return false;
      }
      uVar11 = *param_1;
      pbVar9 = *(byte **)(uVar11 + 0xa8);
      pbVar7 = *(byte **)(uVar11 + 0xac);
      if (pbVar9 < pbVar7) {
        *(byte **)(uVar11 + 0xa8) = pbVar9 + 1;
        uVar13 = (uint)*pbVar9;
        pbVar9 = pbVar9 + 1;
      }
      else if (*(int *)(uVar11 + 0x20) == 0) {
        uVar13 = 0;
      }
      else {
        iVar14 = (**(code **)(uVar11 + 0x10))
                           (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                            *(undefined4 *)(uVar11 + 0x24));
        if (iVar14 == 0) {
          uVar13 = 0;
          pbVar7 = (byte *)(uVar11 + 0x29);
          *(undefined1 *)(uVar11 + 0x28) = 0;
          *(undefined4 *)(uVar11 + 0x20) = 0;
        }
        else {
          uVar13 = (uint)*(byte *)(uVar11 + 0x28);
          pbVar7 = (byte *)(uVar11 + 0x28) + iVar14;
        }
        pbVar9 = (byte *)(uVar11 + 0x29);
        *(byte **)(uVar11 + 0xa8) = pbVar9;
        *(byte **)(uVar11 + 0xac) = pbVar7;
      }
      if (pbVar9 < pbVar7) {
        *(byte **)(uVar11 + 0xa8) = pbVar9 + 1;
        uVar3 = (uint)*pbVar9;
      }
      else if (*(int *)(uVar11 + 0x20) == 0) {
        uVar3 = 0;
      }
      else {
        iVar14 = (**(code **)(uVar11 + 0x10))
                           (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                            *(undefined4 *)(uVar11 + 0x24));
        if (iVar14 == 0) {
          uVar3 = 0;
          pbVar9 = (byte *)(uVar11 + 0x29);
          *(undefined1 *)(uVar11 + 0x28) = 0;
          *(undefined4 *)(uVar11 + 0x20) = 0;
        }
        else {
          uVar3 = (uint)*(byte *)(uVar11 + 0x28);
          pbVar9 = (byte *)(uVar11 + 0x28) + iVar14;
        }
        *(uint *)(uVar11 + 0xa8) = uVar11 + 0x29;
        *(byte **)(uVar11 + 0xac) = pbVar9;
      }
      param_1[0x11bf] = uVar3 | uVar13 << 8;
      return true;
    }
    if (param_2 == 0xff) {
      DAT_006ed548 = "expected marker";
      return false;
    }
LAB_0056bb9e:
    puVar2 = param_1;
    if (param_2 != 0xfe) {
      puVar2 = (uint *)(param_2 & 0xfffffff0);
    }
    if (param_2 != 0xfe && puVar2 != (uint *)0xe0) {
      return false;
    }
    uVar11 = *param_1;
    pbVar7 = *(byte **)(uVar11 + 0xa8);
    pbVar9 = *(byte **)(uVar11 + 0xac);
    if (pbVar7 < pbVar9) {
      pbVar10 = pbVar7 + 1;
      *(byte **)(uVar11 + 0xa8) = pbVar10;
      uVar13 = (uint)*pbVar7;
joined_r0x0056bd00:
      if (pbVar9 <= pbVar10) {
LAB_0056bd04:
        if (*(int *)(uVar11 + 0x20) == 0) {
          uVar3 = uVar13 * 0x100;
          pbVar7 = pbVar10;
        }
        else {
          iVar14 = (**(code **)(uVar11 + 0x10))
                             (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                              *(undefined4 *)(uVar11 + 0x24));
          if (iVar14 == 0) {
            uVar3 = 0;
            pbVar9 = (byte *)(uVar11 + 0x29);
            *(undefined1 *)(uVar11 + 0x28) = 0;
            *(undefined4 *)(uVar11 + 0x20) = 0;
          }
          else {
            uVar3 = (uint)*(byte *)(uVar11 + 0x28);
            pbVar9 = (byte *)(uVar11 + 0x28) + iVar14;
          }
          pbVar7 = (byte *)(uVar11 + 0x29);
          *(byte **)(uVar11 + 0xa8) = pbVar7;
          *(byte **)(uVar11 + 0xac) = pbVar9;
          uVar3 = uVar3 | uVar13 << 8;
        }
        goto joined_r0x0056bd2e;
      }
    }
    else {
      if (*(int *)(uVar11 + 0x20) == 0) {
        uVar13 = 0;
        pbVar10 = pbVar7;
        goto joined_r0x0056bd00;
      }
      iVar14 = (**(code **)(uVar11 + 0x10))
                         (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                          *(undefined4 *)(uVar11 + 0x24));
      if (iVar14 == 0) {
        uVar13 = 0;
        pbVar9 = (byte *)(uVar11 + 0x29);
        *(undefined1 *)(uVar11 + 0x28) = 0;
        *(undefined4 *)(uVar11 + 0x20) = 0;
      }
      else {
        uVar13 = (uint)*(byte *)(uVar11 + 0x28);
        pbVar9 = (byte *)(uVar11 + 0x28) + iVar14;
      }
      pbVar10 = (byte *)(uVar11 + 0x29);
      *(byte **)(uVar11 + 0xa8) = pbVar10;
      *(byte **)(uVar11 + 0xac) = pbVar9;
      if (pbVar9 <= pbVar10) goto LAB_0056bd04;
    }
    pbVar7 = pbVar10 + 1;
    *(byte **)(uVar11 + 0xa8) = pbVar7;
    uVar3 = (uint)*pbVar10 | uVar13 << 8;
joined_r0x0056bd2e:
    if (uVar3 < 2) {
      *(byte **)(uVar11 + 0xa8) = pbVar9;
      return true;
    }
    iVar14 = uVar3 - 2;
    if ((*(int *)(uVar11 + 0x10) != 0) && ((int)pbVar9 - (int)pbVar7 < iVar14)) {
      *(byte **)(uVar11 + 0xa8) = pbVar9;
      (**(code **)(uVar11 + 0x14))
                (*(undefined4 *)(uVar11 + 0x1c),iVar14 - ((int)pbVar9 - (int)pbVar7));
      return true;
    }
    *(byte **)(uVar11 + 0xa8) = pbVar7 + iVar14;
    return true;
  }
  if (param_2 != 0xc4) {
    if (param_2 != 0xdb) goto LAB_0056bb9e;
    uVar11 = *param_1;
    pbVar9 = *(byte **)(uVar11 + 0xa8);
    if (pbVar9 < *(byte **)(uVar11 + 0xac)) {
      pbVar7 = pbVar9 + 1;
      *(byte **)(uVar11 + 0xa8) = pbVar7;
      uVar13 = (uint)*pbVar9;
joined_r0x0056bc56:
      if (pbVar7 < *(byte **)(uVar11 + 0xac)) {
LAB_0056bd4e:
        *(byte **)(uVar11 + 0xa8) = pbVar7 + 1;
        uVar3 = (uint)*pbVar7 | uVar13 << 8;
        goto joined_r0x0056bcd8;
      }
    }
    else {
      if (*(int *)(uVar11 + 0x20) == 0) {
        uVar13 = 0;
        pbVar7 = pbVar9;
        goto joined_r0x0056bc56;
      }
      iVar14 = (**(code **)(uVar11 + 0x10))
                         (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                          *(undefined4 *)(uVar11 + 0x24));
      if (iVar14 == 0) {
        uVar13 = 0;
        pbVar9 = (byte *)(uVar11 + 0x29);
        *(undefined1 *)(uVar11 + 0x28) = 0;
        *(undefined4 *)(uVar11 + 0x20) = 0;
      }
      else {
        uVar13 = (uint)*(byte *)(uVar11 + 0x28);
        pbVar9 = (byte *)(uVar11 + 0x28) + iVar14;
      }
      pbVar7 = (byte *)(uVar11 + 0x29);
      *(byte **)(uVar11 + 0xa8) = pbVar7;
      *(byte **)(uVar11 + 0xac) = pbVar9;
      if (pbVar7 < pbVar9) goto LAB_0056bd4e;
    }
    if (*(int *)(uVar11 + 0x20) == 0) {
      uVar3 = uVar13 * 0x100;
    }
    else {
      iVar14 = (**(code **)(uVar11 + 0x10))
                         (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                          *(undefined4 *)(uVar11 + 0x24));
      if (iVar14 == 0) {
        uVar3 = 0;
        pbVar9 = (byte *)(uVar11 + 0x29);
        *(undefined1 *)(uVar11 + 0x28) = 0;
        *(undefined4 *)(uVar11 + 0x20) = 0;
      }
      else {
        uVar3 = (uint)*(byte *)(uVar11 + 0x28);
        pbVar9 = (byte *)(uVar11 + 0x28) + iVar14;
      }
      *(uint *)(uVar11 + 0xa8) = uVar11 + 0x29;
      *(byte **)(uVar11 + 0xac) = pbVar9;
      uVar3 = uVar3 | uVar13 << 8;
    }
joined_r0x0056bcd8:
    iVar14 = uVar3 - 2;
    iVar15 = iVar14;
    if (0 < iVar14) {
      do {
        uVar11 = *param_1;
        pbVar9 = *(byte **)(uVar11 + 0xa8);
        if (pbVar9 < *(byte **)(uVar11 + 0xac)) {
          *(byte **)(uVar11 + 0xa8) = pbVar9 + 1;
          uVar13 = (uint)*pbVar9;
          if ((*pbVar9 & 0xf0) != 0) {
LAB_0056be62:
            DAT_006ed548 = "bad DQT type";
            return false;
          }
LAB_0056bdee:
          uVar13 = uVar13 & 0xf;
          if (3 < uVar13) {
            DAT_006ed548 = "bad DQT table";
            return false;
          }
        }
        else {
          if (*(int *)(uVar11 + 0x20) != 0) {
            iVar14 = (**(code **)(uVar11 + 0x10))
                               (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                                *(undefined4 *)(uVar11 + 0x24));
            if (iVar14 == 0) {
              uVar13 = 0;
              pbVar9 = (byte *)(uVar11 + 0x29);
              *(undefined1 *)(uVar11 + 0x28) = 0;
              *(undefined4 *)(uVar11 + 0x20) = 0;
            }
            else {
              uVar13 = (uint)*(byte *)(uVar11 + 0x28);
              pbVar9 = (byte *)(uVar11 + 0x28) + iVar14;
            }
            *(uint *)(uVar11 + 0xa8) = uVar11 + 0x29;
            *(byte **)(uVar11 + 0xac) = pbVar9;
            if ((uVar13 & 0xf0) != 0) goto LAB_0056be62;
            goto LAB_0056bdee;
          }
          uVar13 = 0;
        }
        iVar14 = 0;
        do {
          uVar11 = *param_1;
          puVar4 = *(undefined1 **)(uVar11 + 0xa8);
          if (puVar4 < *(undefined1 **)(uVar11 + 0xac)) {
            *(undefined1 **)(uVar11 + 0xa8) = puVar4 + 1;
            uVar6 = *puVar4;
          }
          else if (*(int *)(uVar11 + 0x20) == 0) {
            uVar6 = 0;
          }
          else {
            iVar5 = (**(code **)(uVar11 + 0x10))
                              (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                               *(undefined4 *)(uVar11 + 0x24));
            if (iVar5 == 0) {
              uVar6 = 0;
              puVar4 = (undefined1 *)(uVar11 + 0x29);
              *(undefined1 *)(uVar11 + 0x28) = 0;
              *(undefined4 *)(uVar11 + 0x20) = 0;
            }
            else {
              uVar6 = *(undefined1 *)(uVar11 + 0x28);
              puVar4 = (undefined1 *)(uVar11 + 0x28) + iVar5;
            }
            *(uint *)(uVar11 + 0xa8) = uVar11 + 0x29;
            *(undefined1 **)(uVar11 + 0xac) = puVar4;
          }
          pbVar9 = &DAT_00190cc4 + iVar14;
          iVar14 = iVar14 + 1;
          *(undefined1 *)((int)param_1 + (uint)*pbVar9 + uVar13 * 0x40 + 0x3484) = uVar6;
        } while (iVar14 != 0x40);
        iVar14 = iVar15 + -0x41;
        bVar16 = 0x40 < iVar15;
        iVar15 = iVar14;
      } while (iVar14 != 0 && bVar16);
    }
    return iVar14 == 0;
  }
  uVar11 = *param_1;
  pbVar9 = *(byte **)(uVar11 + 0xa8);
  if (pbVar9 < *(byte **)(uVar11 + 0xac)) {
    pbVar7 = pbVar9 + 1;
    *(byte **)(uVar11 + 0xa8) = pbVar7;
    uVar13 = (uint)*pbVar9;
joined_r0x0056bc7c:
    if (pbVar7 < *(byte **)(uVar11 + 0xac)) {
LAB_0056be90:
      *(byte **)(uVar11 + 0xa8) = pbVar7 + 1;
      uVar3 = (uint)*pbVar7 | uVar13 << 8;
      goto joined_r0x0056bce6;
    }
  }
  else {
    if (*(int *)(uVar11 + 0x20) == 0) {
      uVar13 = 0;
      pbVar7 = pbVar9;
      goto joined_r0x0056bc7c;
    }
    iVar14 = (**(code **)(uVar11 + 0x10))
                       (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,*(undefined4 *)(uVar11 + 0x24))
    ;
    if (iVar14 == 0) {
      uVar13 = 0;
      pbVar9 = (byte *)(uVar11 + 0x29);
      *(undefined1 *)(uVar11 + 0x28) = 0;
      *(undefined4 *)(uVar11 + 0x20) = 0;
    }
    else {
      uVar13 = (uint)*(byte *)(uVar11 + 0x28);
      pbVar9 = (byte *)(uVar11 + 0x28) + iVar14;
    }
    pbVar7 = (byte *)(uVar11 + 0x29);
    *(byte **)(uVar11 + 0xa8) = pbVar7;
    *(byte **)(uVar11 + 0xac) = pbVar9;
    if (pbVar7 < pbVar9) goto LAB_0056be90;
  }
  if (*(int *)(uVar11 + 0x20) == 0) {
    uVar3 = uVar13 * 0x100;
  }
  else {
    iVar14 = (**(code **)(uVar11 + 0x10))
                       (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,*(undefined4 *)(uVar11 + 0x24))
    ;
    if (iVar14 == 0) {
      uVar3 = 0;
      pbVar9 = (byte *)(uVar11 + 0x29);
      *(undefined1 *)(uVar11 + 0x28) = 0;
      *(undefined4 *)(uVar11 + 0x20) = 0;
    }
    else {
      uVar3 = (uint)*(byte *)(uVar11 + 0x28);
      pbVar9 = (byte *)(uVar11 + 0x28) + iVar14;
    }
    *(uint *)(uVar11 + 0xa8) = uVar11 + 0x29;
    *(byte **)(uVar11 + 0xac) = pbVar9;
    uVar3 = uVar3 | uVar13 << 8;
  }
joined_r0x0056bce6:
  uVar3 = uVar3 - 2;
  while( true ) {
    if ((int)uVar3 < 1) {
      return uVar3 == 0;
    }
    uVar11 = *param_1;
    pbVar9 = *(byte **)(uVar11 + 0xa8);
    if (pbVar9 < *(byte **)(uVar11 + 0xac)) {
      *(byte **)(uVar11 + 0xa8) = pbVar9 + 1;
      uVar13 = (uint)*pbVar9;
    }
    else if (*(int *)(uVar11 + 0x20) == 0) {
      uVar13 = 0;
      pbVar9 = (byte *)0x0;
    }
    else {
      iVar14 = (**(code **)(uVar11 + 0x10))
                         (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                          *(undefined4 *)(uVar11 + 0x24));
      if (iVar14 == 0) {
        uVar13 = 0;
        pbVar9 = (byte *)(uVar11 + 0x29);
        *(undefined1 *)(uVar11 + 0x28) = 0;
        *(undefined4 *)(uVar11 + 0x20) = 0;
      }
      else {
        uVar13 = (uint)*(byte *)(uVar11 + 0x28);
        pbVar9 = (byte *)(uVar11 + 0x28) + iVar14;
      }
      *(uint *)(uVar11 + 0xa8) = uVar11 + 0x29;
      *(byte **)(uVar11 + 0xac) = pbVar9;
    }
    bVar17 = 0x1e < uVar13;
    bVar16 = uVar13 == 0x1f;
    if (uVar13 < 0x20) {
      pbVar9 = (byte *)(uVar13 & 0xf);
      bVar17 = (byte *)0x2 < pbVar9;
      bVar16 = pbVar9 == (byte *)0x3;
    }
    if (bVar17 && !bVar16) break;
    iVar15 = 0;
    iVar14 = 0;
    do {
      uVar11 = *param_1;
      pbVar7 = *(byte **)(uVar11 + 0xa8);
      if (pbVar7 < *(byte **)(uVar11 + 0xac)) {
        *(byte **)(uVar11 + 0xa8) = pbVar7 + 1;
        uVar8 = (uint)*pbVar7;
      }
      else if (*(int *)(uVar11 + 0x20) == 0) {
        uVar8 = 0;
      }
      else {
        iVar5 = (**(code **)(uVar11 + 0x10))
                          (*(undefined4 *)(uVar11 + 0x1c),uVar11 + 0x28,
                           *(undefined4 *)(uVar11 + 0x24));
        if (iVar5 == 0) {
          uVar8 = 0;
          pbVar7 = (byte *)(uVar11 + 0x29);
          *(undefined1 *)(uVar11 + 0x28) = 0;
          *(undefined4 *)(uVar11 + 0x20) = 0;
        }
        else {
          uVar8 = (uint)*(byte *)(uVar11 + 0x28);
          pbVar7 = (byte *)(uVar11 + 0x28) + iVar5;
        }
        *(uint *)(uVar11 + 0xa8) = uVar11 + 0x29;
        *(byte **)(uVar11 + 0xac) = pbVar7;
      }
      local_64[iVar14] = uVar8;
      iVar14 = iVar14 + 1;
      iVar15 = iVar15 + uVar8;
    } while (iVar14 != 0x10);
    sVar1 = (short)pbVar9;
    iVar14 = iVar15;
    uVar8 = uVar3;
    if ((uVar13 & 0xf0) == 0) {
      iVar5 = FUN_0056c344(param_1 + sVar1 * 0x1a4 + 1,local_64);
      if (iVar5 == 0) {
        return false;
      }
      puVar2 = param_1 + sVar1 * 0x1a4 + 0x101;
    }
    else {
      iVar5 = FUN_0056c344(param_1 + sVar1 * 0x1a4 + 0x691,local_64);
      if (iVar5 == 0) {
        return false;
      }
      puVar2 = param_1 + sVar1 * 0x1a4 + 0x791;
    }
    for (; iVar14 != 0; iVar14 = iVar14 + -1) {
      uVar8 = *param_1;
      puVar4 = *(undefined1 **)(uVar8 + 0xa8);
      if (puVar4 < *(undefined1 **)(uVar8 + 0xac)) {
        *(undefined1 **)(uVar8 + 0xa8) = puVar4 + 1;
        uVar6 = *puVar4;
      }
      else if (*(int *)(uVar8 + 0x20) == 0) {
        uVar6 = 0;
      }
      else {
        iVar5 = (**(code **)(uVar8 + 0x10))
                          (*(undefined4 *)(uVar8 + 0x1c),uVar8 + 0x28,*(undefined4 *)(uVar8 + 0x24))
        ;
        if (iVar5 == 0) {
          uVar6 = 0;
          puVar4 = (undefined1 *)(uVar8 + 0x29);
          *(undefined1 *)(uVar8 + 0x28) = 0;
          *(undefined4 *)(uVar8 + 0x20) = 0;
        }
        else {
          uVar6 = *(undefined1 *)(uVar8 + 0x28);
          puVar4 = (undefined1 *)(uVar8 + 0x28) + iVar5;
        }
        *(uint *)(uVar8 + 0xa8) = uVar8 + 0x29;
        *(undefined1 **)(uVar8 + 0xac) = puVar4;
      }
      *(undefined1 *)puVar2 = uVar6;
      uVar11 = 0;
      puVar2 = (uint *)((int)puVar2 + 1);
    }
    if ((uVar13 & 0xf0) != 0) {
      iVar5 = 0;
      iVar14 = (int)pbVar9 * 0x400 + 0x3584;
      do {
        uVar13 = (uint)*(byte *)((int)param_1 + iVar5 + sVar1 * 0x690 + 0x1a44);
        *(undefined2 *)((int)param_1 + iVar5 * 2 + iVar14) = 0;
        bVar16 = uVar13 == 0xff;
        if (!bVar16) {
          uVar11 = (int)param_1 + uVar13 + sVar1 * 0x690;
          uVar13 = (uint)*(byte *)(uVar11 + 0x1e44);
          uVar8 = uVar13 & 0xf;
          bVar16 = (*(byte *)(uVar11 + 0x1e44) & 0xf) == 0;
        }
        if (!bVar16) {
          pbVar9 = (byte *)(uVar11 + 0x1f44);
          uVar11 = uVar8 + *pbVar9;
          if (uVar11 < 10) {
            uVar12 = (iVar5 << (uint)*pbVar9 & 0x1ffU) >> (9 - uVar8 & 0xff);
            if ((int)uVar12 < 1 << (uVar8 - 1 & 0xff)) {
              uVar12 = uVar12 + (-1 << (uVar8 & 0xff) | 1U);
            }
            uVar8 = uVar12 + 0x80;
            if (uVar8 < 0x100) {
              *(ushort *)((int)param_1 + iVar5 * 2 + iVar14) =
                   ((ushort)uVar13 & 0xf0) + (short)uVar11 + (short)(uVar12 << 8);
            }
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0x200);
    }
    uVar3 = (uVar3 - 0x11) - iVar15;
  }
  DAT_006ed548 = "bad DHT header";
  return false;
}


// ==== 0056c2c0  FUN_0056c2c0  size=42

bool FUN_0056c2c0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
    if (iVar1 == 0) {
      return false;
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      return true;
    }
  }
  return *(uint *)(param_1 + 0xac) <= *(uint *)(param_1 + 0xa8);
}


// ==== 0056c2ea  FUN_0056c2ea  size=90

undefined1 FUN_0056c2ea(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined1 **)(param_1 + 0xa8);
  if (puVar1 < *(undefined1 **)(param_1 + 0xac)) {
    *(undefined1 **)(param_1 + 0xa8) = puVar1 + 1;
    return *puVar1;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar2 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),param_1 + 0x28,
                       *(undefined4 *)(param_1 + 0x24));
    if (iVar2 != 0) {
      *(int *)(param_1 + 0xa8) = param_1 + 0x29;
      *(undefined1 **)(param_1 + 0xac) = (undefined1 *)(param_1 + 0x28) + iVar2;
      return *(undefined1 *)(param_1 + 0x28);
    }
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(int *)(param_1 + 0xa8) = param_1 + 0x29;
    *(int *)(param_1 + 0xac) = param_1 + 0x29;
    return 0;
  }
  return 0;
}


// ==== 0056c344  FUN_0056c344  size=794

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0056c344(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  if (*param_2 < 1) {
    iVar2 = 0;
    iVar3 = param_2[1];
  }
  else {
    iVar2 = 0;
    do {
      *(undefined1 *)(param_1 + 0x500 + iVar2) = 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_2);
    iVar3 = param_2[1];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[2];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[1]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[2];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[3];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[2]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[3];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[4];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[3]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[4];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[5];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 5;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[4]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[5];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[6];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 6;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[5]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[6];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[7];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 7;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[6]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[7];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[8];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 8;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[7]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[8];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[9];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 9;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[8]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[9];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[10];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[9]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[10];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[0xb];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 0xb;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[10]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[0xb];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[0xc];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 0xc;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[0xb]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[0xc];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[0xd];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 0xd;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[0xc]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[0xd];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[0xe];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 0xe;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[0xd]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[0xe];
  }
  if (iVar3 < 1) {
    iVar3 = param_2[0xf];
  }
  else {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 0xf;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[0xe]);
    iVar2 = iVar2 + iVar3;
    iVar3 = param_2[0xf];
  }
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      *(undefined1 *)(iVar2 + param_1 + 0x500 + iVar3) = 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[0xf]);
    iVar2 = iVar2 + iVar3;
  }
  iVar3 = 0;
  uVar4 = 1;
  uVar5 = 0;
  *(undefined1 *)(param_1 + iVar2 + 0x500) = 0;
  do {
    iVar2 = param_1 + uVar4 * 4;
    *(uint *)(iVar2 + 0x64c) = uVar5 - iVar3;
    if (uVar4 == *(byte *)(param_1 + uVar5 + 0x500)) {
      do {
        iVar7 = iVar3;
        *(short *)(param_1 + uVar5 * 2 + 0x200) = (short)iVar7;
        iVar8 = param_1 + uVar5;
        uVar5 = uVar5 + 1;
        iVar3 = iVar7 + 1;
      } while (uVar4 == *(byte *)(iVar8 + 0x501));
      if (1 << (uVar4 & 0xff) <= iVar7) {
        DAT_006ed548 = "bad code lengths";
        return 0;
      }
    }
    uVar6 = 0x10 - uVar4;
    uVar4 = uVar4 + 1;
    iVar7 = iVar3 << (uVar6 & 0xff);
    iVar3 = iVar3 << 1;
    *(int *)(iVar2 + 0x604) = iVar7;
    if (uVar4 == 0x11) {
      *(undefined4 *)(param_1 + 0x648) = 0xffffffff;
      FUN_0057a3e8(param_1,0x200,0xff);
      if ((int)uVar5 < 1) {
        return 1;
      }
      uVar4 = 0;
      do {
        bVar1 = *(byte *)(param_1 + 0x500 + uVar4);
        if (bVar1 < 10) {
          bVar1 = 9 - bVar1;
          iVar2 = 1 << (uint)bVar1;
          if (iVar2 < 2) {
            iVar2 = 1;
          }
          FUN_0057a3e8(((uint)*(ushort *)(param_1 + 0x500 + uVar4 * 2 + -0x300) << (uint)bVar1) +
                       param_1,iVar2,uVar4 & 0xff);
        }
        uVar4 = uVar4 + 1;
      } while (uVar5 != uVar4);
      return 1;
    }
  } while( true );
}


// ==== 0056c668  FUN_0056c668  size=4

undefined4 FUN_0056c668(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


// ==== 0056c66c  FUN_0056c66c  size=196

void FUN_0056c66c(undefined8 *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                 uint param_4)

{
  undefined1 auVar1 [16];
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined1 auVar16 [16];
  
  if (0 < (int)param_4) {
    uVar9 = 0;
    if (0xf < param_4) {
      pauVar5 = (undefined1 (*) [16])((int)param_1 + param_4);
      bVar11 = *param_2 + param_4 <= param_1 || pauVar5 <= param_2;
      if (*param_2 + param_4 <= param_1 || pauVar5 <= param_2) {
        bVar11 = *param_3 + param_4 <= param_1 || pauVar5 <= param_3;
      }
      if (bVar11) {
        uVar9 = param_4 & 0xfffffff0;
        auVar1._8_8_ = SUB148(SUB1614((undefined1  [16])0x0,2),6);
        auVar1._0_8_ = 0x2000200020002;
        auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
        puVar6 = param_1;
        pauVar5 = param_3;
        pauVar8 = param_2;
        uVar10 = uVar9;
        do {
          auVar12 = *pauVar5;
          pauVar5 = pauVar5 + 1;
          uVar10 = uVar10 - 0x10;
          VectorCopyLong(auVar12._8_8_,1,1);
          auVar14 = *pauVar8;
          pauVar8 = pauVar8 + 1;
          VectorCopyLong(auVar12._0_8_,1,1);
          auVar16 = VectorMultiplyAccumulate(auVar14._8_8_,3,1,1);
          auVar12 = VectorMultiplyAccumulate(auVar14._0_8_,3,1,1);
          auVar14 = VectorAdd(auVar16,auVar1,2);
          auVar12 = VectorAdd(auVar12,auVar1,2);
          uVar15 = VectorShiftNarrowRight(auVar14,2);
          uVar13 = VectorShiftNarrowRight(auVar12,2);
          *puVar6 = uVar13;
          puVar6[1] = uVar15;
          puVar6 = puVar6 + 2;
        } while (uVar10 != 0);
        if (uVar9 == param_4) {
          return;
        }
      }
    }
    iVar4 = param_4 - uVar9;
    pbVar2 = *param_2 + uVar9;
    pbVar3 = *param_3 + uVar9;
    puVar7 = (undefined1 *)((int)param_1 + uVar9);
    do {
      iVar4 = iVar4 + -1;
      *puVar7 = (char)((uint)*pbVar2 * 3 + (uint)*pbVar3 + 2 >> 2);
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar4 != 0);
  }
  return;
}


// ==== 0056c730  FUN_0056c730  size=286

void FUN_0056c730(undefined1 *param_1,undefined1 (*param_2) [16],undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  longlong lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  uVar3 = (*param_2)[0];
  if (param_4 == 1) {
    *param_1 = uVar3;
    param_1[1] = uVar3;
    return;
  }
  *param_1 = uVar3;
  param_1[1] = (char)((uint)(byte)(*param_2)[0] * 3 + (uint)(byte)(*param_2)[1] + 2 >> 2);
  if (param_4 < 3) {
    uVar12 = 2;
    goto LAB_0056c7c6;
  }
  uVar12 = param_4 - 2;
  if ((uVar12 < 0x10) ||
     ((puVar5 = param_1 + 2, puVar5 < *param_2 + param_4 &&
      (param_2 < (undefined1 (*) [16])(param_1 + param_4 * 2 + -2))))) {
    uVar11 = 1;
LAB_0056c780:
    iVar8 = ~uVar11 + param_4;
    puVar5 = param_1 + uVar11 * 2 + 1;
    pbVar4 = *param_2 + uVar11;
    do {
      iVar8 = iVar8 + -1;
      iVar6 = (uint)*pbVar4 * 3 + 2;
      puVar5[-1] = (char)((uint)pbVar4[-1] + iVar6 >> 2);
      *puVar5 = (char)((uint)pbVar4[1] + iVar6 >> 2);
      puVar5 = puVar5 + 2;
      pbVar4 = pbVar4 + 1;
    } while (iVar8 != 0);
  }
  else {
    uVar10 = uVar12 & 0xfffffff0;
    uVar11 = uVar10 + 1;
    pauVar7 = param_2;
    uVar9 = uVar10;
    do {
      auVar16 = VectorMultiplyAccumulate(SUB168(*(undefined1 (*) [16])(*pauVar7 + 1),8),3,1,1);
      auVar17 = VectorMultiplyAccumulate(SUB168(*(undefined1 (*) [16])(*pauVar7 + 1),0),3,1,1);
      auVar15 = *pauVar7;
      puVar1 = *pauVar7;
      uVar9 = uVar9 - 0x10;
      pauVar7 = pauVar7 + 1;
      auVar19 = VectorAdd(auVar16,SUB168(*(undefined1 (*) [16])(puVar1 + 2),8),1,1);
      auVar18 = VectorAdd(auVar17,SUB168(*(undefined1 (*) [16])(puVar1 + 2),0),1,1);
      auVar16 = VectorAdd(auVar16,auVar15._8_8_,1,1);
      VectorShiftNarrowRight(auVar19,2);
      auVar15 = VectorAdd(auVar17,auVar15._0_8_,1,1);
      VectorShiftNarrowRight(auVar18,2);
      VectorShiftNarrowRight(auVar16,2);
      VectorShiftNarrowRight(auVar15,2);
      puVar1 = (undefined1 *)0x3d0;
      puVar2 = (undefined1 *)0x3e0;
      lVar14 = 8;
      puVar13 = puVar5;
      while( true ) {
        *puVar13 = *puVar1;
        puVar13[1] = *puVar2;
        puVar13 = puVar13 + 2;
        lVar14 = lVar14 + -1;
        if (lVar14 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
      puVar1 = (undefined1 *)0x3d8;
      puVar2 = (undefined1 *)0x3e8;
      lVar14 = 8;
      while( true ) {
        *puVar13 = *puVar1;
        puVar13[1] = *puVar2;
        puVar13 = puVar13 + 2;
        lVar14 = lVar14 + -1;
        if (lVar14 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
      puVar5 = puVar5 + 0x20;
    } while (uVar9 != 0);
    if (uVar12 != uVar10) goto LAB_0056c780;
  }
  uVar12 = (param_4 + -1) * 2;
LAB_0056c7c6:
  param_1[uVar12] =
       (char)((uint)(byte)param_2[-1][param_4 + 0xe] * 3 + (uint)(byte)param_2[-1][param_4 + 0xf] +
              2 >> 2);
  param_1[uVar12 | 1] = param_2[-1][param_4 + 0xf];
  return;
}


// ==== 0056c8c0  FUN_0056c8c0  size=690

undefined4
FUN_0056c8c0(int param_1,short *param_2,int param_3,int param_4,int param_5,int param_6,
            byte *param_7)

{
  uint *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  
  puVar14 = (uint *)(param_1 + 0x46bc);
  if ((*(int *)(param_1 + 0x46c0) < 0x10) &&
     (FUN_0056cb90(param_1), *(int *)(param_1 + 0x46c0) < 0x10)) {
    FUN_0056cb90(param_1);
  }
  uVar6 = *puVar14;
  uVar8 = (uint)*(byte *)(param_3 + (uVar6 >> 0x17));
  if (uVar8 == 0xff) {
    piVar10 = (int *)(param_3 + 0x670);
    puVar12 = (uint *)&UNK_00190d3c;
    iVar7 = -9;
    do {
      iVar9 = iVar7;
      puVar1 = (uint *)(piVar10 + -0x11);
      puVar12 = puVar12 + 1;
      piVar10 = piVar10 + 1;
      iVar7 = iVar9 + -1;
    } while (*puVar1 <= uVar6 >> 0x10);
    iVar11 = *(int *)(param_1 + 0x46c0);
    if (iVar7 == -0x11) {
LAB_0056c940:
      *(int *)(param_1 + 0x46c0) = iVar11 + -0x10;
    }
    else if (-iVar7 <= iVar11) {
      uVar8 = *puVar12;
      iVar16 = *piVar10;
      *puVar14 = uVar6 << (-iVar7 & 0xffU);
      *(int *)(param_1 + 0x46c0) = iVar11 + iVar7;
      uVar8 = (uVar6 >> (iVar9 + 0x1fU & 0xff) & uVar8) + iVar16;
      goto LAB_0056c972;
    }
  }
  else {
    uVar13 = (uint)*(byte *)(param_3 + uVar8 + 0x500);
    if ((int)uVar13 <= *(int *)(param_1 + 0x46c0)) {
      *puVar14 = uVar6 << uVar13;
      *(uint *)(param_1 + 0x46c0) = *(int *)(param_1 + 0x46c0) - uVar13;
LAB_0056c972:
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar6 = (uint)*(byte *)(param_3 + uVar8 + 0x400);
      param_2[0x30] = 0;
      param_2[0x31] = 0;
      *(undefined4 *)(param_2 + 0x32) = uVar15;
      *(undefined4 *)(param_2 + 0x34) = uVar4;
      *(undefined4 *)(param_2 + 0x36) = uVar5;
      param_2[0x28] = 0;
      param_2[0x29] = 0;
      *(undefined4 *)(param_2 + 0x2a) = uVar15;
      *(undefined4 *)(param_2 + 0x2c) = uVar4;
      *(undefined4 *)(param_2 + 0x2e) = uVar5;
      param_2[0x20] = 0;
      param_2[0x21] = 0;
      *(undefined4 *)(param_2 + 0x22) = uVar15;
      *(undefined4 *)(param_2 + 0x24) = uVar4;
      *(undefined4 *)(param_2 + 0x26) = uVar5;
      param_2[0x18] = 0;
      param_2[0x19] = 0;
      *(undefined4 *)(param_2 + 0x1a) = uVar15;
      *(undefined4 *)(param_2 + 0x1c) = uVar4;
      *(undefined4 *)(param_2 + 0x1e) = uVar5;
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      *(undefined4 *)(param_2 + 0x12) = uVar15;
      *(undefined4 *)(param_2 + 0x14) = uVar4;
      *(undefined4 *)(param_2 + 0x16) = uVar5;
      param_2[8] = 0;
      param_2[9] = 0;
      *(undefined4 *)(param_2 + 10) = uVar15;
      *(undefined4 *)(param_2 + 0xc) = uVar4;
      *(undefined4 *)(param_2 + 0xe) = uVar5;
      param_2[0] = 0;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = uVar15;
      *(undefined4 *)(param_2 + 4) = uVar4;
      *(undefined4 *)(param_2 + 6) = uVar5;
      param_2[0x38] = 0;
      param_2[0x39] = 0;
      *(undefined4 *)(param_2 + 0x3a) = uVar15;
      *(undefined4 *)(param_2 + 0x3c) = uVar4;
      *(undefined4 *)(param_2 + 0x3e) = uVar5;
      if (uVar6 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x46c0);
        if (iVar7 < (int)uVar6) {
          FUN_0056cb90(param_1);
          iVar7 = *(int *)(param_1 + 0x46c0);
        }
        *(uint *)(param_1 + 0x46c0) = iVar7 - uVar6;
        uVar13 = *puVar14;
        uVar8 = 0x20 - uVar6 & 0x1f;
        uVar8 = uVar13 >> uVar8 | uVar13 << 0x20 - uVar8;
        iVar7 = (*(uint *)(&DAT_00190d5c + uVar6 * 4) & ~((int)uVar13 >> 0x1f)) +
                (*(uint *)(&DAT_00190d18 + uVar6 * 4) & uVar8);
        *puVar14 = uVar8 & ~*(uint *)(&DAT_00190d18 + uVar6 * 4);
      }
      iVar16 = 1;
      iVar9 = param_1 + param_6 * 0x48;
      iVar7 = iVar7 + *(int *)(iVar9 + 0x45b4);
      *(int *)(iVar9 + 0x45b4) = iVar7;
      *param_2 = (ushort)*param_7 * (short)iVar7;
      do {
        if (*(int *)(param_1 + 0x46c0) < 0x10) {
          FUN_0056cb90(param_1);
        }
        uVar6 = *puVar14;
        uVar8 = uVar6 >> 0x17;
        uVar3 = *(ushort *)(param_5 + uVar8 * 2);
        uVar13 = (uint)uVar3;
        if (uVar13 == 0) {
          if (*(int *)(param_1 + 0x46c0) < 0x10) {
            FUN_0056cb90(param_1);
            uVar6 = *puVar14;
            uVar8 = uVar6 >> 0x17;
          }
          uVar8 = (uint)*(byte *)(param_4 + uVar8);
          if (uVar8 == 0xff) {
            puVar12 = (uint *)&UNK_00190d3c;
            iVar7 = -9;
            piVar10 = (int *)(param_4 + 0x670);
            do {
              iVar9 = iVar7;
              puVar1 = (uint *)(piVar10 + -0x11);
              puVar12 = puVar12 + 1;
              piVar10 = piVar10 + 1;
              iVar7 = iVar9 + -1;
            } while (*puVar1 <= uVar6 >> 0x10);
            iVar11 = *(int *)(param_1 + 0x46c0);
            if (iVar7 == -0x11) goto LAB_0056c940;
            if (iVar11 < -iVar7) break;
            iVar17 = *piVar10;
            uVar13 = uVar6 << (-iVar7 & 0xffU);
            uVar8 = *puVar12;
            iVar11 = iVar11 + iVar7;
            *puVar14 = uVar13;
            *(int *)(param_1 + 0x46c0) = iVar11;
            bVar2 = *(byte *)(param_4 + (uVar6 >> (iVar9 + 0x1fU & 0xff) & uVar8) + iVar17 + 0x400);
          }
          else {
            uVar13 = (uint)*(byte *)(param_4 + uVar8 + 0x500);
            if (*(int *)(param_1 + 0x46c0) < (int)uVar13) break;
            iVar11 = *(int *)(param_1 + 0x46c0) - uVar13;
            uVar13 = uVar6 << uVar13;
            *puVar14 = uVar13;
            *(int *)(param_1 + 0x46c0) = iVar11;
            bVar2 = *(byte *)(param_4 + uVar8 + 0x400);
          }
          if ((bVar2 & 0xf) == 0) {
            if (bVar2 != 0xf0) {
              return 1;
            }
            iVar16 = iVar16 + 0x10;
          }
          else {
            uVar6 = bVar2 & 0xf;
            if (iVar11 < (int)uVar6) {
              FUN_0056cb90(param_1);
              uVar13 = *puVar14;
              iVar11 = *(int *)(param_1 + 0x46c0);
            }
            *(uint *)(param_1 + 0x46c0) = iVar11 - uVar6;
            iVar7 = iVar16 + (uint)(bVar2 >> 4);
            iVar16 = iVar7 + 1;
            bVar2 = (&DAT_00190cc4)[iVar7];
            uVar8 = *(uint *)(&DAT_00190d18 + uVar6 * 4);
            uVar15 = *(undefined4 *)(&DAT_00190d5c + uVar6 * 4);
            uVar6 = uVar13 >> (-uVar6 & 0x1f) | uVar13 << 0x20 - (-uVar6 & 0x1f);
            *puVar14 = uVar6 & ~uVar8;
            param_2[bVar2] =
                 (ushort)param_7[bVar2] *
                 (((ushort)uVar15 & ~(ushort)((int)uVar13 >> 0x1f)) +
                 ((ushort)uVar8 & (ushort)uVar6));
          }
        }
        else {
          iVar16 = iVar16 + ((uVar13 & 0xff) >> 4);
          bVar2 = (&DAT_00190cc4)[iVar16];
          *puVar14 = uVar6 << (uVar13 & 0xf);
          *(uint *)(param_1 + 0x46c0) = *(int *)(param_1 + 0x46c0) - (uVar13 & 0xf);
          iVar16 = iVar16 + 1;
          param_2[bVar2] = (short)(char)(uVar3 >> 8) * (ushort)param_7[bVar2];
        }
        if (0x3f < iVar16) {
          return 1;
        }
      } while( true );
    }
  }
  DAT_006ed548 = "bad huffman code";
  return 0;
}


// ==== 0056cb90  FUN_0056cb90  size=184

void FUN_0056cb90(int *param_1)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (param_1[0x11b2] != 0) {
    iVar6 = param_1[0x11b0];
    do {
      iVar4 = iVar6 + 8;
      bVar1 = iVar6 < 0x11;
      iVar6 = iVar4;
    } while (bVar1);
    param_1[0x11b0] = iVar4;
    return;
  }
  do {
    iVar6 = *param_1;
    pbVar3 = *(byte **)(iVar6 + 0xa8);
    if (pbVar3 < *(byte **)(iVar6 + 0xac)) {
      *(byte **)(iVar6 + 0xa8) = pbVar3 + 1;
      bVar2 = *pbVar3;
joined_r0x0056cc18:
      uVar5 = (uint)bVar2;
      if (uVar5 == 0xff) {
        iVar6 = FUN_0056c2ea(*param_1);
        if (iVar6 != 0) {
          *(char *)(param_1 + 0x11b1) = (char)iVar6;
          param_1[0x11b2] = 1;
          return;
        }
        uVar5 = 0xff;
      }
    }
    else {
      if (*(int *)(iVar6 + 0x20) == 0) goto LAB_0056cbb6;
      iVar4 = (**(code **)(iVar6 + 0x10))
                        (*(undefined4 *)(iVar6 + 0x1c),iVar6 + 0x28,*(undefined4 *)(iVar6 + 0x24));
      if (iVar4 != 0) {
        bVar2 = *(byte *)(iVar6 + 0x28);
        *(int *)(iVar6 + 0xa8) = iVar6 + 0x29;
        *(byte **)(iVar6 + 0xac) = (byte *)(iVar6 + 0x28) + iVar4;
        goto joined_r0x0056cc18;
      }
      uVar5 = 0;
      *(undefined1 *)(iVar6 + 0x28) = 0;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      *(int *)(iVar6 + 0xa8) = iVar6 + 0x29;
      *(int *)(iVar6 + 0xac) = iVar6 + 0x29;
    }
    while( true ) {
      iVar6 = param_1[0x11b0];
      param_1[0x11af] = param_1[0x11af] | uVar5 << (0x18U - iVar6 & 0xff);
      param_1[0x11b0] = iVar6 + 8;
      if (0x10 < iVar6) {
        return;
      }
      if (param_1[0x11b2] == 0) break;
LAB_0056cbb6:
      uVar5 = 0;
    }
  } while( true );
}


// ==== 0056cc48  FUN_0056cc48  size=432

undefined4 FUN_0056cc48(int param_1,short *param_2,int param_3,int param_4)

{
  uint *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint *puVar15;
  
  if (*(int *)(param_1 + 0x46d4) != 0) {
    DAT_006ed548 = "can\'t merge dc and ac";
    return 0;
  }
  puVar15 = (uint *)(param_1 + 0x46bc);
  if (*(int *)(param_1 + 0x46c0) < 0x10) {
    FUN_0056cb90(param_1);
  }
  if (*(int *)(param_1 + 0x46d8) != 0) {
    iVar6 = *(int *)(param_1 + 0x46c0);
    if (iVar6 < 1) {
      FUN_0056cb90(param_1);
      iVar6 = *(int *)(param_1 + 0x46c0);
    }
    uVar9 = *puVar15;
    *puVar15 = uVar9 << 1;
    *(int *)(param_1 + 0x46c0) = iVar6 + -1;
    if ((int)uVar9 < 0) {
      *param_2 = *param_2 + (short)((uint)(0x10000 << (*(uint *)(param_1 + 0x46dc) & 0xff)) >> 0x10)
      ;
      return 1;
    }
    return 1;
  }
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[0] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = uVar3;
  *(undefined4 *)(param_2 + 4) = uVar4;
  *(undefined4 *)(param_2 + 6) = uVar5;
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  *(undefined4 *)(param_2 + 0x32) = uVar3;
  *(undefined4 *)(param_2 + 0x34) = uVar4;
  *(undefined4 *)(param_2 + 0x36) = uVar5;
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  *(undefined4 *)(param_2 + 0x2a) = uVar3;
  *(undefined4 *)(param_2 + 0x2c) = uVar4;
  *(undefined4 *)(param_2 + 0x2e) = uVar5;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  *(undefined4 *)(param_2 + 0x22) = uVar3;
  *(undefined4 *)(param_2 + 0x24) = uVar4;
  *(undefined4 *)(param_2 + 0x26) = uVar5;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  *(undefined4 *)(param_2 + 0x1a) = uVar3;
  *(undefined4 *)(param_2 + 0x1c) = uVar4;
  *(undefined4 *)(param_2 + 0x1e) = uVar5;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0x12) = uVar3;
  *(undefined4 *)(param_2 + 0x14) = uVar4;
  *(undefined4 *)(param_2 + 0x16) = uVar5;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  *(undefined4 *)(param_2 + 0x3a) = uVar3;
  *(undefined4 *)(param_2 + 0x3c) = uVar4;
  *(undefined4 *)(param_2 + 0x3e) = uVar5;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = uVar3;
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  *(undefined4 *)(param_2 + 0xe) = uVar5;
  if (*(int *)(param_1 + 0x46c0) < 0x10) {
    FUN_0056cb90(param_1);
  }
  uVar9 = *puVar15;
  uVar7 = (uint)*(byte *)(param_3 + (uVar9 >> 0x17));
  if (uVar7 == 0xff) {
    piVar14 = (int *)(param_3 + 0x670);
    puVar8 = (uint *)&UNK_00190d3c;
    iVar6 = -9;
    do {
      iVar13 = iVar6;
      puVar1 = (uint *)(piVar14 + -0x11);
      puVar8 = puVar8 + 1;
      piVar14 = piVar14 + 1;
      iVar6 = iVar13 + -1;
    } while (*puVar1 <= uVar9 >> 0x10);
    iVar10 = *(int *)(param_1 + 0x46c0);
    if (iVar6 == -0x11) {
      iVar10 = iVar10 + -0x10;
      *(int *)(param_1 + 0x46c0) = iVar10;
    }
    else if (-iVar6 <= iVar10) {
      iVar10 = iVar10 + iVar6;
      uVar7 = *puVar8;
      uVar12 = uVar9 << (-iVar6 & 0xffU);
      iVar6 = *piVar14;
      *puVar15 = uVar12;
      *(int *)(param_1 + 0x46c0) = iVar10;
      bVar2 = *(byte *)((uVar7 & uVar9 >> (iVar13 + 0x1fU & 0xff)) + iVar6 + param_3 + 0x400);
      uVar9 = uVar12;
      goto joined_r0x0056cdf2;
    }
LAB_0056cd7a:
    uVar7 = 0xffffffff;
  }
  else {
    iVar10 = *(int *)(param_1 + 0x46c0);
    uVar12 = (uint)*(byte *)(param_3 + uVar7 + 0x500);
    if (iVar10 < (int)uVar12) goto LAB_0056cd7a;
    iVar10 = iVar10 - uVar12;
    uVar9 = uVar9 << uVar12;
    *puVar15 = uVar9;
    *(int *)(param_1 + 0x46c0) = iVar10;
    bVar2 = *(byte *)(uVar7 + param_3 + 0x400);
joined_r0x0056cdf2:
    uVar7 = (uint)bVar2;
    if (uVar7 == 0) {
      iVar6 = 0;
      goto LAB_0056cdb2;
    }
  }
  if (iVar10 < (int)uVar7) {
    FUN_0056cb90(param_1);
    uVar9 = *puVar15;
    iVar10 = *(int *)(param_1 + 0x46c0);
  }
  *(uint *)(param_1 + 0x46c0) = iVar10 - uVar7;
  uVar11 = *(uint *)(&DAT_00190d18 + uVar7 * 4);
  uVar12 = 0x20 - uVar7 & 0x1f;
  uVar12 = uVar9 >> uVar12 | uVar9 << 0x20 - uVar12;
  uVar7 = *(uint *)(&DAT_00190d5c + uVar7 * 4);
  *puVar15 = uVar12 & ~uVar11;
  iVar6 = (uVar7 & ~((int)uVar9 >> 0x1f)) + (uVar11 & uVar12);
LAB_0056cdb2:
  uVar9 = *(uint *)(param_1 + 0x46dc);
  param_1 = param_1 + param_4 * 0x48;
  iVar6 = iVar6 + *(int *)(param_1 + 0x45b4);
  *(int *)(param_1 + 0x45b4) = iVar6;
  *param_2 = (short)(iVar6 << (uVar9 & 0xff));
  return 1;
}


// ==== 0056ce08  FUN_0056ce08  size=554

undefined4 FUN_0056ce08(int param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  
  pcVar4 = *(char **)(param_1 + 0xa8);
  pcVar1 = *(char **)(param_1 + 0xac);
  pcVar7 = (char *)(param_1 + 0x29);
  iVar6 = param_1 + 0x28;
  if (pcVar4 < pcVar1) {
    pcVar5 = pcVar4 + 1;
    *(char **)(param_1 + 0xa8) = pcVar5;
    cVar3 = *pcVar4;
  }
  else {
    if (*(int *)(param_1 + 0x20) == 0) goto LAB_0056d024;
    iVar2 = (**(code **)(param_1 + 0x10))
                      (*(undefined4 *)(param_1 + 0x1c),iVar6,*(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0) {
      cVar3 = '\0';
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      pcVar1 = pcVar7;
    }
    else {
      cVar3 = *(char *)(param_1 + 0x28);
      pcVar1 = (char *)(param_1 + 0x28) + iVar2;
    }
    *(char **)(param_1 + 0xa8) = pcVar7;
    *(char **)(param_1 + 0xac) = pcVar1;
    pcVar5 = pcVar7;
  }
  if (cVar3 == -0x77) {
    if (pcVar5 < pcVar1) {
      pcVar4 = pcVar5 + 1;
      *(char **)(param_1 + 0xa8) = pcVar4;
      cVar3 = *pcVar5;
    }
    else {
      if (*(int *)(param_1 + 0x20) == 0) goto LAB_0056d024;
      iVar2 = (**(code **)(param_1 + 0x10))
                        (*(undefined4 *)(param_1 + 0x1c),iVar6,*(undefined4 *)(param_1 + 0x24));
      if (iVar2 == 0) {
        cVar3 = '\0';
        *(undefined1 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        pcVar1 = pcVar7;
      }
      else {
        cVar3 = *(char *)(param_1 + 0x28);
        pcVar1 = (char *)(param_1 + 0x28) + iVar2;
      }
      *(char **)(param_1 + 0xa8) = pcVar7;
      *(char **)(param_1 + 0xac) = pcVar1;
      pcVar4 = pcVar7;
    }
    if (cVar3 == 'P') {
      if (pcVar4 < pcVar1) {
        pcVar5 = pcVar4 + 1;
        *(char **)(param_1 + 0xa8) = pcVar5;
        cVar3 = *pcVar4;
      }
      else {
        if (*(int *)(param_1 + 0x20) == 0) goto LAB_0056d024;
        iVar2 = (**(code **)(param_1 + 0x10))
                          (*(undefined4 *)(param_1 + 0x1c),iVar6,*(undefined4 *)(param_1 + 0x24));
        if (iVar2 == 0) {
          cVar3 = '\0';
          *(undefined1 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
          pcVar1 = pcVar7;
        }
        else {
          cVar3 = *(char *)(param_1 + 0x28);
          pcVar1 = (char *)(param_1 + 0x28) + iVar2;
        }
        *(char **)(param_1 + 0xa8) = pcVar7;
        *(char **)(param_1 + 0xac) = pcVar1;
        pcVar5 = pcVar7;
      }
      if (cVar3 == 'N') {
        if (pcVar5 < pcVar1) {
          pcVar4 = pcVar5 + 1;
          *(char **)(param_1 + 0xa8) = pcVar4;
          cVar3 = *pcVar5;
        }
        else {
          if (*(int *)(param_1 + 0x20) == 0) goto LAB_0056d024;
          iVar2 = (**(code **)(param_1 + 0x10))
                            (*(undefined4 *)(param_1 + 0x1c),iVar6,*(undefined4 *)(param_1 + 0x24));
          if (iVar2 == 0) {
            cVar3 = '\0';
            *(undefined1 *)(param_1 + 0x28) = 0;
            *(undefined4 *)(param_1 + 0x20) = 0;
            pcVar1 = pcVar7;
          }
          else {
            cVar3 = *(char *)(param_1 + 0x28);
            pcVar1 = (char *)(param_1 + 0x28) + iVar2;
          }
          *(char **)(param_1 + 0xa8) = pcVar7;
          *(char **)(param_1 + 0xac) = pcVar1;
          pcVar4 = pcVar7;
        }
        if (cVar3 == 'G') {
          if (pcVar4 < pcVar1) {
            *(char **)(param_1 + 0xa8) = pcVar4 + 1;
            cVar3 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          }
          else {
            if (*(int *)(param_1 + 0x20) == 0) goto LAB_0056d024;
            iVar2 = (**(code **)(param_1 + 0x10))
                              (*(undefined4 *)(param_1 + 0x1c),iVar6,*(undefined4 *)(param_1 + 0x24)
                              );
            if (iVar2 == 0) {
              cVar3 = '\0';
              *(undefined1 *)(param_1 + 0x28) = 0;
              *(undefined4 *)(param_1 + 0x20) = 0;
              pcVar1 = pcVar7;
            }
            else {
              cVar3 = *(char *)(param_1 + 0x28);
              pcVar1 = (char *)(param_1 + 0x28) + iVar2;
            }
            *(char **)(param_1 + 0xa8) = pcVar7;
            *(char **)(param_1 + 0xac) = pcVar1;
            pcVar4 = pcVar7;
          }
          if (cVar3 == '\r') {
            if (pcVar4 < pcVar1) {
              *(char **)(param_1 + 0xa8) = pcVar4 + 1;
              cVar3 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            }
            else {
              if (*(int *)(param_1 + 0x20) == 0) goto LAB_0056d024;
              iVar2 = (**(code **)(param_1 + 0x10))
                                (*(undefined4 *)(param_1 + 0x1c),iVar6,
                                 *(undefined4 *)(param_1 + 0x24));
              if (iVar2 == 0) {
                cVar3 = '\0';
                *(undefined1 *)(param_1 + 0x28) = 0;
                *(undefined4 *)(param_1 + 0x20) = 0;
                pcVar1 = pcVar7;
              }
              else {
                cVar3 = *(char *)(param_1 + 0x28);
                pcVar1 = (char *)(param_1 + 0x28) + iVar2;
              }
              *(char **)(param_1 + 0xa8) = pcVar7;
              *(char **)(param_1 + 0xac) = pcVar1;
              pcVar4 = pcVar7;
            }
            if (cVar3 == '\n') {
              if (pcVar4 < pcVar1) {
                *(char **)(param_1 + 0xa8) = pcVar4 + 1;
                cVar3 = *pcVar4;
                pcVar4 = pcVar4 + 1;
              }
              else {
                if (*(int *)(param_1 + 0x20) == 0) goto LAB_0056d024;
                iVar2 = (**(code **)(param_1 + 0x10))
                                  (*(undefined4 *)(param_1 + 0x1c),iVar6,
                                   *(undefined4 *)(param_1 + 0x24));
                if (iVar2 == 0) {
                  cVar3 = '\0';
                  *(undefined1 *)(param_1 + 0x28) = 0;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  pcVar1 = pcVar7;
                }
                else {
                  cVar3 = *(char *)(param_1 + 0x28);
                  pcVar1 = (char *)(param_1 + 0x28) + iVar2;
                }
                *(char **)(param_1 + 0xa8) = pcVar7;
                *(char **)(param_1 + 0xac) = pcVar1;
                pcVar4 = pcVar7;
              }
              if (cVar3 == '\x1a') {
                if (pcVar4 < pcVar1) {
                  *(char **)(param_1 + 0xa8) = pcVar4 + 1;
                  cVar3 = *pcVar4;
                }
                else {
                  if (*(int *)(param_1 + 0x20) == 0) goto LAB_0056d024;
                  iVar6 = (**(code **)(param_1 + 0x10))
                                    (*(undefined4 *)(param_1 + 0x1c),iVar6,
                                     *(undefined4 *)(param_1 + 0x24));
                  if (iVar6 == 0) {
                    cVar3 = '\0';
                    *(undefined1 *)(param_1 + 0x28) = 0;
                    *(undefined4 *)(param_1 + 0x20) = 0;
                    pcVar1 = pcVar7;
                  }
                  else {
                    cVar3 = *(char *)(param_1 + 0x28);
                    pcVar1 = (char *)(param_1 + 0x28) + iVar6;
                  }
                  *(char **)(param_1 + 0xa8) = pcVar7;
                  *(char **)(param_1 + 0xac) = pcVar1;
                }
                if (cVar3 == '\n') {
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0056d024:
  DAT_006ed548 = "bad png sig";
  return 0;
}


// ==== 0056d03c  FUN_0056d03c  size=4128

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0056d03c(int *param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  ushort *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  void *pvVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  undefined4 uVar20;
  char **ppcVar21;
  void *__src;
  undefined4 *puVar22;
  ushort uVar23;
  ushort *puVar24;
  ushort *puVar25;
  byte *pbVar26;
  byte *pbVar27;
  undefined1 *puVar28;
  ushort *puVar29;
  ushort uVar30;
  uint *puVar31;
  uint uVar32;
  uint *puVar33;
  undefined1 *puVar34;
  int iVar35;
  undefined1 *puVar36;
  size_t __n;
  size_t sVar37;
  int *piVar38;
  uint *puVar39;
  uint **ppuVar40;
  uint **ppuVar41;
  uint **ppuVar42;
  bool bVar43;
  char cVar44;
  ushort *puVar45;
  longlong lVar46;
  undefined1 in_q9 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  uint *local_1480;
  uint *local_147c;
  int local_1478;
  uint local_1474;
  void *local_146c;
  int local_1468;
  int local_1464;
  uint local_1460;
  uint local_145c;
  int local_1458;
  byte *local_1454;
  uint local_1450;
  int *local_144c;
  int local_1448;
  uint local_1444;
  uint local_1440;
  int local_143c;
  int *local_1438;
  byte *local_1434;
  uint local_1430;
  uint *local_142c;
  uint *local_1428;
  uint *local_1424;
  uint *local_1420;
  ushort local_141a [3];
  byte local_1413 [1027];
  int local_1010;
  int local_100c;
  int local_1000;
  void *local_ffc;
  undefined4 local_28;
  
  ppuVar41 = &local_1480;
  ppuVar40 = &local_1480;
  local_28 = (undefined4)__stack_chk_guard;
  puVar39 = (uint *)*param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar10 = FUN_0056ce08(puVar39);
  piVar38 = (int *)&__stack_chk_guard;
  ppuVar42 = &local_1480;
  if (iVar10 == 0 || param_2 == 1) goto LAB_0056d07a;
  puVar31 = puVar39 + 10;
  local_1454 = local_1413 + 6;
  local_1434 = (byte *)((int)puVar39 + 0x29);
  local_1420 = puVar39 + 8;
  local_1424 = puVar39 + 0x2a;
  local_1428 = puVar39 + 0x2b;
  local_1430 = 0;
  local_1450 = 0;
  local_1444 = 0;
  local_1448 = 0;
  bVar43 = true;
  local_1440 = 0;
  sVar37 = 0;
  uVar32 = 0;
  local_144c = (int *)&__stack_chk_guard;
  local_1458 = 0;
  local_1460 = param_3;
  local_143c = param_2;
  local_1438 = param_1;
  local_142c = puVar31;
LAB_0056d0fa:
  uVar11 = FUN_0056e790(puVar39);
  uVar12 = FUN_0056e790(puVar39);
  pbVar16 = local_1434;
  piVar38 = local_1438;
  uVar17 = local_1440;
  if ((int)uVar12 < 0x49484452) {
    if (uVar12 == 0x43674249) {
      if ((int)uVar11 < 0) {
        uVar17 = *local_1428;
LAB_0056d66c:
        *local_1424 = uVar17;
      }
      else {
        if (puVar39[4] == 0) {
          uVar17 = *local_1424;
LAB_0056d66a:
          uVar17 = uVar17 + uVar11;
          goto LAB_0056d66c;
        }
        uVar17 = *local_1424;
        iVar10 = *local_1428 - uVar17;
        if ((int)uVar11 <= iVar10) goto LAB_0056d66a;
        puVar39[0x2a] = *local_1428;
        (*(code *)puVar39[5])(puVar39[7],uVar11 - iVar10);
      }
      local_1448 = 1;
    }
    else {
      if (uVar12 == 0x49444154) {
        if (bVar43) goto LAB_0056d94a;
        if ((local_1430 == 0) && (uVar32 != 0)) {
          DAT_006ed548 = "no PLTE";
          ppuVar42 = &local_1480;
        }
        else {
          if (local_143c != 2) {
            uVar12 = uVar11 + local_1440;
            ppuVar42 = &local_1480;
            if ((int)uVar12 < (int)local_1440) goto LAB_0056dac0;
            if (sVar37 < uVar12) {
              uVar14 = uVar11;
              if (uVar11 < 0x1001) {
                uVar14 = 0x1000;
              }
              if (sVar37 != 0) {
                uVar14 = sVar37;
              }
              do {
                sVar37 = uVar14;
                uVar14 = sVar37 << 1;
              } while (sVar37 < uVar12);
              pvVar15 = realloc((void *)local_1438[1],sVar37);
              if (pvVar15 == (void *)0x0) {
                DAT_006ed548 = "outofmem";
                ppuVar42 = &local_1480;
                goto LAB_0056dac0;
              }
              piVar38[1] = (int)pvVar15;
              pvVar15 = (void *)(uVar17 + (int)pvVar15);
              if (puVar39[4] != 0) goto LAB_0056d4e2;
LAB_0056d268:
              __src = (void *)*local_1424;
              uVar17 = *local_1428;
LAB_0056d51c:
              if (uVar17 < (int)__src + uVar11) {
LAB_0056d9e0:
                DAT_006ed548 = "outofdata";
                ppuVar42 = &local_1480;
                goto LAB_0056dac0;
              }
              memcpy(pvVar15,__src,uVar11);
              *local_1424 = *local_1424 + uVar11;
            }
            else {
              pvVar15 = (void *)(local_1440 + local_1438[1]);
              if (puVar39[4] == 0) goto LAB_0056d268;
LAB_0056d4e2:
              __src = (void *)*local_1424;
              uVar17 = *local_1428;
              __n = uVar17 - (int)__src;
              if ((int)uVar11 <= (int)__n) goto LAB_0056d51c;
              memcpy(pvVar15,__src,__n);
              iVar10 = (*(code *)puVar39[4])(puVar39[7],(int)pvVar15 + __n,uVar11 - __n);
              puVar39[0x2a] = puVar39[0x2b];
              if (iVar10 != uVar11 - __n) goto LAB_0056d9e0;
            }
            bVar43 = false;
            puVar31 = local_142c;
            param_1 = local_1438;
            local_1440 = uVar12;
            goto LAB_0056d0f4;
          }
          puVar39[2] = uVar32;
          ppuVar42 = &local_1480;
        }
        goto LAB_0056dac0;
      }
      if (uVar12 == 0x49454e44) {
        piVar38 = local_144c;
        if (bVar43) {
          DAT_006ed548 = "first not IHDR";
          ppuVar42 = &local_1480;
          goto LAB_0056d07a;
        }
        ppuVar42 = &local_1480;
        if (local_143c != 0) goto LAB_0056d07a;
        iVar10 = param_1[1];
        if (iVar10 == 0) {
          DAT_006ed548 = "no IDAT";
          ppuVar42 = &local_1480;
          goto LAB_0056d07a;
        }
        sVar37 = puVar39[1] * puVar39[2] * (param_1[4] * *puVar39 + 7 >> 3) + puVar39[1];
        pvVar15 = malloc(sVar37);
        iVar19 = local_1448;
        if (pvVar15 != (void *)0x0) {
          local_100c = local_1440 + iVar10;
          local_1480 = (uint *)(uint)(local_1448 == 0);
          local_1010 = iVar10;
          iVar10 = FUN_005630f8(&local_1010,pvVar15,sVar37,1);
          if (iVar10 != 0) {
            param_1[2] = (int)local_ffc;
            ppuVar42 = &local_1480;
            if (local_ffc == (void *)0x0) goto LAB_0056dac0;
            local_1454 = (byte *)(local_1000 - (int)local_ffc);
            local_1448 = iVar19;
            free((void *)param_1[1]);
            param_1[1] = 0;
            uVar11 = puVar39[2];
            uVar12 = uVar11 + 1;
            uVar17 = uVar12;
            if (uVar12 != local_1460) {
              uVar17 = uVar11;
            }
            if (local_1460 == 3) {
              uVar17 = uVar11;
            }
            if (uVar32 != 0) {
              uVar17 = uVar11;
            }
            if (local_1458 != 0) {
              uVar17 = uVar12;
            }
            puVar39[3] = uVar17;
            puVar22 = (undefined4 *)*param_1;
            local_1464 = param_1[2];
            local_1468 = param_1[4];
            puVar31 = (uint *)*puVar22;
            puVar33 = (uint *)puVar22[1];
            if (local_1450 != 0) {
              local_145c = uVar32;
              local_146c = malloc((int)puVar33 * (int)puVar31 * uVar17);
              uVar32 = 0;
              local_1430 = uVar17;
              goto LAB_0056db98;
            }
            local_1474 = local_1444;
            local_1480 = puVar31;
            local_147c = puVar33;
            local_1478 = local_1468;
            iVar10 = FUN_0056e8cc(param_1,local_1464,local_1454,uVar17);
            ppuVar42 = &local_1480;
            if (iVar10 != 0) goto LAB_0056dd0e;
            goto LAB_0056dac0;
          }
          free(local_ffc);
        }
        param_1[2] = 0;
        ppuVar42 = &local_1480;
        goto LAB_0056dac0;
      }
LAB_0056d484:
      if (bVar43) goto LAB_0056d94a;
      if (-1 < (int)(uVar12 << 2)) {
        s_XXXX_PNG_chunk_not_known_006869b4._0_4_ =
             uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
             uVar12 >> 0x18;
        DAT_006ed548 = s_XXXX_PNG_chunk_not_known_006869b4;
        ppuVar42 = &local_1480;
        goto LAB_0056dac0;
      }
      if ((int)uVar11 < 0) {
        uVar17 = *local_1428;
      }
      else {
        if (puVar39[4] == 0) {
          uVar17 = *local_1424;
        }
        else {
          uVar17 = *local_1424;
          iVar10 = *local_1428 - uVar17;
          if (iVar10 < (int)uVar11) {
            puVar39[0x2a] = *local_1428;
            (*(code *)puVar39[5])(puVar39[7],uVar11 - iVar10);
            goto LAB_0056d0f2;
          }
        }
        uVar17 = uVar17 + uVar11;
      }
      *local_1424 = uVar17;
LAB_0056d0f2:
      bVar43 = false;
    }
LAB_0056d0f4:
    FUN_0056e790(puVar39);
    goto LAB_0056d0fa;
  }
  if (uVar12 != 0x49484452) {
    if (uVar12 == 0x504c5445) {
      if (bVar43) {
LAB_0056d94a:
        DAT_006ed548 = "first not IHDR";
        ppuVar42 = &local_1480;
      }
      else {
        if (uVar11 < 0x301) {
          local_1430 = (uVar11 & 0xffff) / 3;
          if (local_1430 * 3 == uVar11) {
            if (2 < (uVar11 & 0xffff)) {
              uVar17 = 0;
              pbVar18 = (byte *)*local_1424;
              pbVar13 = (byte *)*local_1428;
              puVar31 = local_1424;
              local_145c = uVar32;
              do {
                puVar33 = local_142c;
                if (pbVar18 < pbVar13) {
                  pbVar27 = pbVar18 + 1;
                  *puVar31 = (uint)pbVar27;
                  local_1413[uVar17 * 4 + 3] = *pbVar18;
joined_r0x0056d36c:
                  pbVar18 = pbVar27;
                  if (pbVar13 <= pbVar27) goto LAB_0056d392;
LAB_0056d32a:
                  pbVar27 = pbVar18 + 1;
                  *puVar31 = (uint)pbVar27;
                  pbVar26 = local_1413 + uVar17 * 4 + 3;
                  local_1413[uVar17 * 4 + 4] = *pbVar18;
                  if (pbVar13 <= pbVar27) goto LAB_0056d3f2;
LAB_0056d2fe:
                  pbVar18 = pbVar27 + 1;
                  *puVar31 = (uint)pbVar18;
                  bVar9 = *pbVar27;
                }
                else {
                  if (*local_1420 == 0) {
                    local_1413[uVar17 * 4 + 3] = 0;
                    pbVar27 = pbVar18;
                    goto joined_r0x0056d36c;
                  }
                  iVar10 = (*(code *)puVar39[4])(puVar39[7],local_142c,puVar39[9]);
                  if (iVar10 == 0) {
                    bVar9 = 0;
                    *(undefined1 *)puVar33 = 0;
                    *local_1420 = 0;
                    pbVar13 = pbVar16;
                  }
                  else {
                    bVar9 = (byte)puVar39[10];
                    pbVar13 = (byte *)(iVar10 + (int)(puVar39 + 10));
                  }
                  *local_1424 = (uint)pbVar16;
                  *local_1428 = (uint)pbVar13;
                  local_1413[uVar17 * 4 + 3] = bVar9;
                  pbVar27 = pbVar16;
                  pbVar18 = pbVar16;
                  puVar31 = local_1424;
                  if (pbVar16 < pbVar13) goto LAB_0056d32a;
LAB_0056d392:
                  puVar33 = local_142c;
                  if (*local_1420 == 0) {
                    pbVar26 = local_1413 + uVar17 * 4 + 3;
                    local_1413[uVar17 * 4 + 4] = 0;
                    if (pbVar13 <= pbVar27) goto LAB_0056d3f2;
                    goto LAB_0056d2fe;
                  }
                  iVar10 = (*(code *)puVar39[4])(puVar39[7],local_142c,puVar39[9]);
                  if (iVar10 == 0) {
                    bVar9 = 0;
                    *(undefined1 *)puVar33 = 0;
                    *local_1420 = 0;
                    pbVar13 = pbVar16;
                  }
                  else {
                    bVar9 = (byte)puVar39[10];
                    pbVar13 = (byte *)(iVar10 + (int)(puVar39 + 10));
                  }
                  *local_1428 = (uint)pbVar13;
                  *local_1424 = (uint)pbVar16;
                  pbVar26 = local_1413 + uVar17 * 4 + 3;
                  local_1413[uVar17 * 4 + 4] = bVar9;
                  pbVar27 = pbVar16;
                  puVar31 = local_1424;
                  if (pbVar16 < pbVar13) goto LAB_0056d2fe;
LAB_0056d3f2:
                  puVar33 = local_142c;
                  if (*local_1420 == 0) {
                    bVar9 = 0;
                    pbVar18 = pbVar27;
                  }
                  else {
                    iVar10 = (*(code *)puVar39[4])(puVar39[7],local_142c,puVar39[9]);
                    if (iVar10 == 0) {
                      bVar9 = 0;
                      *(undefined1 *)puVar33 = 0;
                      *local_1420 = 0;
                      pbVar13 = pbVar16;
                    }
                    else {
                      bVar9 = (byte)puVar39[10];
                      pbVar13 = (byte *)(iVar10 + (int)(puVar39 + 10));
                    }
                    *local_1424 = (uint)pbVar16;
                    *local_1428 = (uint)pbVar13;
                    pbVar18 = pbVar16;
                    puVar31 = local_1424;
                  }
                }
                uVar17 = uVar17 + 1;
                pbVar26[3] = 0xff;
                pbVar26[2] = bVar9;
              } while (uVar17 < local_1430);
              bVar43 = false;
              uVar32 = local_145c;
              puVar31 = local_142c;
              param_1 = local_1438;
              goto LAB_0056d0f4;
            }
            goto LAB_0056d0f2;
          }
        }
        DAT_006ed548 = "invalid PLTE";
        ppuVar42 = &local_1480;
      }
      goto LAB_0056dac0;
    }
    if (uVar12 != 0x74524e53) goto LAB_0056d484;
    if (bVar43) goto LAB_0056d94a;
    if (param_1[1] != 0) {
      DAT_006ed548 = "tRNS after IDAT";
      ppuVar42 = &local_1480;
      goto LAB_0056dac0;
    }
    if (uVar32 == 0) {
      uVar32 = puVar39[2];
      if ((uVar32 & 1) == 0) {
        DAT_006ed548 = "tRNS with alpha";
        ppuVar42 = &local_1480;
        goto LAB_0056dac0;
      }
      if (uVar11 != uVar32 * 2) {
LAB_0056d9d6:
        DAT_006ed548 = "bad tRNS len";
        ppuVar42 = &local_1480;
        goto LAB_0056dac0;
      }
      if (param_1[4] == 0x10) {
        if (0 < (int)uVar32) {
          iVar10 = 0;
          pbVar13 = (byte *)*local_1424;
          pbVar18 = (byte *)*local_1428;
          puVar31 = local_1424;
          do {
            puVar33 = local_142c;
            if (pbVar13 < pbVar18) {
              *puVar31 = (uint)(pbVar13 + 1);
              uVar30 = (ushort)*pbVar13;
              pbVar13 = pbVar13 + 1;
joined_r0x0056d604:
              pbVar27 = pbVar13;
              if (pbVar13 < pbVar18) goto LAB_0056d5a6;
LAB_0056d624:
              puVar33 = local_142c;
              if (*local_1420 == 0) {
                uVar23 = 0;
              }
              else {
                iVar19 = (*(code *)puVar39[4])(puVar39[7],local_142c,puVar39[9]);
                if (iVar19 == 0) {
                  uVar23 = 0;
                  *(undefined1 *)puVar33 = 0;
                  *local_1420 = 0;
                  pbVar18 = pbVar16;
                }
                else {
                  uVar23 = (ushort)(byte)puVar39[10];
                  pbVar18 = (byte *)(iVar19 + (int)(puVar39 + 10));
                }
                *local_1428 = (uint)pbVar18;
                *local_1424 = (uint)pbVar16;
                pbVar13 = pbVar16;
                puVar31 = local_1424;
              }
            }
            else {
              if (*local_1420 == 0) {
                uVar30 = 0;
                goto joined_r0x0056d604;
              }
              iVar19 = (*(code *)puVar39[4])(puVar39[7],local_142c,puVar39[9]);
              if (iVar19 == 0) {
                uVar30 = 0;
                *(undefined1 *)puVar33 = 0;
                *local_1420 = 0;
                pbVar18 = pbVar16;
              }
              else {
                uVar30 = (ushort)(byte)puVar39[10];
                pbVar18 = (byte *)(iVar19 + (int)(puVar39 + 10));
              }
              *local_1424 = (uint)pbVar16;
              *local_1428 = (uint)pbVar18;
              pbVar27 = pbVar16;
              pbVar13 = pbVar16;
              puVar31 = local_1424;
              if (pbVar18 <= pbVar16) goto LAB_0056d624;
LAB_0056d5a6:
              pbVar13 = pbVar27 + 1;
              *puVar31 = (uint)pbVar13;
              uVar23 = (ushort)*pbVar27;
            }
            uVar32 = puVar39[2];
            local_141a[iVar10] = uVar23 | uVar30 << 8;
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)uVar32);
        }
      }
      else if (0 < (int)uVar32) {
        iVar10 = 0;
        pbVar18 = (byte *)*local_1424;
        pbVar13 = (byte *)*local_1428;
        puVar31 = local_1424;
        do {
          puVar33 = local_142c;
          if (pbVar18 < pbVar13) {
            pbVar27 = pbVar18 + 1;
LAB_0056d6f2:
            *puVar31 = (uint)pbVar27;
          }
          else {
            pbVar27 = pbVar18;
            if (*local_1420 != 0) {
              iVar19 = (*(code *)puVar39[4])(puVar39[7],local_142c,puVar39[9]);
              if (iVar19 == 0) {
                *(undefined1 *)puVar33 = 0;
                *local_1420 = 0;
                pbVar13 = pbVar16;
              }
              else {
                pbVar13 = (byte *)((int)puVar39 + iVar19 + 0x28);
              }
              *local_1428 = (uint)pbVar13;
              pbVar27 = pbVar16;
              puVar31 = local_1424;
              goto LAB_0056d6f2;
            }
          }
          puVar33 = local_142c;
          if (pbVar27 < pbVar13) {
            pbVar18 = pbVar27 + 1;
            *puVar31 = (uint)pbVar18;
            bVar9 = *pbVar27;
          }
          else if (*local_1420 == 0) {
            bVar9 = 0;
            pbVar18 = pbVar27;
          }
          else {
            iVar19 = (*(code *)puVar39[4])(puVar39[7],local_142c,puVar39[9]);
            if (iVar19 == 0) {
              bVar9 = 0;
              *(undefined1 *)puVar33 = 0;
              *local_1420 = 0;
              pbVar13 = pbVar16;
            }
            else {
              bVar9 = (byte)puVar39[10];
              pbVar13 = (byte *)(iVar19 + (int)(puVar39 + 10));
            }
            *local_1428 = (uint)pbVar13;
            *local_1424 = (uint)pbVar16;
            pbVar18 = pbVar16;
            puVar31 = local_1424;
          }
          uVar32 = puVar39[2];
          local_1413[iVar10] = (&DAT_00190d9c)[param_1[4]] * bVar9;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar32);
      }
      bVar43 = false;
      local_1458 = 1;
      uVar32 = 0;
      puVar31 = local_142c;
    }
    else {
      if (local_143c == 2) {
        puVar39[2] = 4;
        ppuVar42 = &local_1480;
        goto LAB_0056dac0;
      }
      if (local_1430 == 0) {
        DAT_006ed548 = "tRNS before PLTE";
        ppuVar42 = &local_1480;
        goto LAB_0056dac0;
      }
      if (local_1430 < uVar11) goto LAB_0056d9d6;
      if (uVar11 != 0) {
        pbVar13 = (byte *)*local_1428;
        pbVar18 = (byte *)*local_1424;
        pbVar27 = local_1454;
        puVar31 = local_1424;
        do {
          puVar33 = local_142c;
          if (pbVar18 < pbVar13) {
            pbVar26 = pbVar18 + 1;
            *puVar31 = (uint)pbVar26;
            bVar9 = *pbVar18;
          }
          else if (*local_1420 == 0) {
            bVar9 = 0;
            pbVar26 = pbVar18;
          }
          else {
            iVar10 = (*(code *)puVar39[4])(puVar39[7],local_142c,puVar39[9]);
            if (iVar10 == 0) {
              bVar9 = 0;
              *(undefined1 *)puVar33 = 0;
              *local_1420 = 0;
              pbVar13 = pbVar16;
            }
            else {
              bVar9 = (byte)puVar39[10];
              pbVar13 = (byte *)(iVar10 + (int)(puVar39 + 10));
            }
            *local_1428 = (uint)pbVar13;
            *local_1424 = (uint)pbVar16;
            pbVar26 = pbVar16;
            puVar31 = local_1424;
          }
          *pbVar27 = bVar9;
          uVar11 = uVar11 - 1;
          pbVar18 = pbVar26;
          pbVar27 = pbVar27 + 4;
        } while (uVar11 != 0);
      }
      bVar43 = false;
      uVar32 = 4;
      puVar31 = local_142c;
    }
    goto LAB_0056d0f4;
  }
  if (!bVar43) {
    DAT_006ed548 = "multiple IHDR";
    ppuVar42 = &local_1480;
    goto LAB_0056dac0;
  }
  if (uVar11 != 0xd) {
    DAT_006ed548 = "bad IHDR len";
    ppuVar42 = &local_1480;
    goto LAB_0056dac0;
  }
  uVar17 = FUN_0056e790(puVar39);
  *puVar39 = uVar17;
  if (uVar17 < 0x1000001) {
    uVar17 = FUN_0056e790(puVar39);
    puVar39[1] = uVar17;
    if (uVar17 < 0x1000001) {
      pbVar16 = (byte *)*local_1424;
      if (pbVar16 < (byte *)*local_1428) {
        *local_1424 = (uint)(pbVar16 + 1);
        uVar17 = (uint)*pbVar16;
LAB_0056d756:
        param_1[4] = uVar17;
        if ((uVar17 < 0x11) && ((1 << uVar17 & 0x10116U) != 0)) {
          pbVar13 = (byte *)*local_1424;
          pbVar16 = (byte *)*local_1428;
          if (pbVar16 <= pbVar13) {
            if (*local_1420 != 0) {
              iVar10 = (*(code *)puVar39[4])(puVar39[7],puVar31,puVar39[9]);
              if (iVar10 == 0) {
                uVar17 = 0;
                *(undefined1 *)puVar31 = 0;
                *local_1420 = 0;
                pbVar16 = local_1434;
              }
              else {
                uVar17 = (uint)(byte)puVar39[10];
                pbVar16 = (byte *)(iVar10 + (int)(puVar39 + 10));
              }
              *local_1424 = (uint)local_1434;
              *local_1428 = (uint)pbVar16;
              pbVar13 = local_1434;
              goto joined_r0x0056d7d8;
            }
            uVar17 = 0;
            goto LAB_0056d7f6;
          }
          *local_1424 = (uint)(pbVar13 + 1);
          uVar17 = (uint)*pbVar13;
          pbVar13 = pbVar13 + 1;
joined_r0x0056d7d8:
          if (uVar17 < 7) {
            if (uVar17 == 3) {
              if (param_1[4] != 0x10) {
                uVar17 = 3;
                uVar32 = 3;
LAB_0056d7f6:
                if (pbVar13 < pbVar16) {
                  *local_1424 = (uint)(pbVar13 + 1);
                  bVar9 = *pbVar13;
                  pbVar13 = pbVar13 + 1;
joined_r0x0056d842:
                  if (bVar9 != 0) {
                    DAT_006ed548 = "bad comp method";
                    ppuVar42 = &local_1480;
                    goto LAB_0056dac0;
                  }
                }
                else if (*local_1420 != 0) {
                  iVar10 = (*(code *)puVar39[4])(puVar39[7],puVar31,puVar39[9]);
                  if (iVar10 == 0) {
                    bVar9 = 0;
                    *(undefined1 *)puVar31 = 0;
                    *local_1420 = 0;
                    pbVar16 = local_1434;
                  }
                  else {
                    bVar9 = (byte)puVar39[10];
                    pbVar16 = (byte *)(iVar10 + (int)(puVar39 + 10));
                  }
                  *local_1424 = (uint)local_1434;
                  *local_1428 = (uint)pbVar16;
                  pbVar13 = local_1434;
                  goto joined_r0x0056d842;
                }
                if (pbVar13 < pbVar16) {
                  *local_1424 = (uint)(pbVar13 + 1);
                  bVar9 = *pbVar13;
                  pbVar13 = pbVar13 + 1;
joined_r0x0056d892:
                  if (bVar9 != 0) {
                    DAT_006ed548 = "bad filter method";
                    ppuVar42 = &local_1480;
                    goto LAB_0056dac0;
                  }
                }
                else if (*local_1420 != 0) {
                  iVar10 = (*(code *)puVar39[4])(puVar39[7],puVar31,puVar39[9]);
                  if (iVar10 == 0) {
                    bVar9 = 0;
                    *(undefined1 *)puVar31 = 0;
                    *local_1420 = 0;
                    pbVar16 = local_1434;
                  }
                  else {
                    bVar9 = (byte)puVar39[10];
                    pbVar16 = (byte *)(iVar10 + (int)(puVar39 + 10));
                  }
                  *local_1424 = (uint)local_1434;
                  *local_1428 = (uint)pbVar16;
                  pbVar13 = local_1434;
                  goto joined_r0x0056d892;
                }
                if (pbVar13 < pbVar16) {
                  *local_1424 = (uint)(pbVar13 + 1);
                  uVar11 = (uint)*pbVar13;
joined_r0x0056d8e6:
                  if (1 < uVar11) {
                    DAT_006ed548 = "bad interlace method";
                    ppuVar42 = &local_1480;
                    goto LAB_0056dac0;
                  }
                }
                else {
                  if (*local_1420 != 0) {
                    iVar10 = (*(code *)puVar39[4])(puVar39[7],puVar31,puVar39[9]);
                    if (iVar10 == 0) {
                      uVar11 = 0;
                      *(undefined1 *)puVar31 = 0;
                      *local_1420 = 0;
                      pbVar16 = local_1434;
                    }
                    else {
                      uVar11 = (uint)(byte)puVar39[10];
                      pbVar16 = (byte *)(iVar10 + (int)(puVar39 + 10));
                    }
                    *local_1424 = (uint)local_1434;
                    *local_1428 = (uint)pbVar16;
                    goto joined_r0x0056d8e6;
                  }
                  uVar11 = 0;
                }
                local_1444 = uVar17;
                uVar12 = uVar17;
                if (*puVar39 != 0) {
                  uVar12 = puVar39[1];
                }
                if (*puVar39 == 0 || uVar12 == 0) {
                  DAT_006ed548 = "0-pixel image";
                  ppuVar42 = &local_1480;
                  goto LAB_0056dac0;
                }
                local_1450 = uVar11;
                if (uVar32 == 0) {
                  uVar32 = ((uVar17 & 2) + 1) - ((int)(uVar17 << 0x1d) >> 0x1f);
                  puVar39[2] = uVar32;
                  uVar20 = FUN_00579998(0x40000000);
                  uVar32 = FUN_00579998(uVar20,uVar32);
                  if (uVar12 <= uVar32) {
                    ppuVar42 = &local_1480;
                    if (local_143c != 2) {
                      bVar43 = false;
                      uVar32 = 0;
                      goto LAB_0056d0f4;
                    }
                    goto LAB_0056dac0;
                  }
                }
                else {
                  puVar39[2] = 1;
                  uVar17 = FUN_00579998(0x40000000);
                  if (uVar12 <= uVar17 >> 2) goto LAB_0056d0f2;
                }
                goto LAB_0056d954;
              }
            }
            else if ((uVar17 & 1) == 0) goto LAB_0056d7f6;
          }
          DAT_006ed548 = "bad ctype";
          ppuVar42 = &local_1480;
          goto LAB_0056dac0;
        }
      }
      else {
        if (*local_1420 != 0) {
          iVar10 = (*(code *)puVar39[4])(puVar39[7],puVar31,puVar39[9]);
          if (iVar10 == 0) {
            uVar17 = 0;
            *(undefined1 *)puVar31 = 0;
            *local_1420 = 0;
            pbVar16 = local_1434;
          }
          else {
            uVar17 = (uint)(byte)puVar39[10];
            pbVar16 = (byte *)(iVar10 + (int)(puVar39 + 10));
          }
          *local_1424 = (uint)local_1434;
          *local_1428 = (uint)pbVar16;
          goto LAB_0056d756;
        }
        param_1[4] = 0;
      }
      DAT_006ed548 = "1/2/4/8/16-bit only";
      ppuVar42 = &local_1480;
      goto LAB_0056dac0;
    }
  }
LAB_0056d954:
  DAT_006ed548 = "too large";
  ppuVar42 = &local_1480;
  goto LAB_0056dac0;
LAB_0056db98:
  local_1420 = (uint *)(&DAT_00190da8)[uVar32];
  puVar28 = (undefined1 *)(&DAT_00190de0)[uVar32];
  uVar17 = ~(uint)local_1420;
  local_1424 = (uint *)FUN_00579998((undefined1 *)(uVar17 + (int)puVar31) + (int)puVar28,puVar28);
  uVar11 = (&DAT_00190dc4)[uVar32];
  puVar36 = (undefined1 *)(&DAT_00190dfc)[uVar32];
  puVar34 = (undefined1 *)(~uVar11 + (int)puVar33) + (int)puVar36;
  local_1440 = uVar32;
  local_142c = (uint *)FUN_00579998(puVar34,puVar36);
  puVar33 = local_1424;
  param_1 = local_1438;
  if ((puVar28 <= (undefined1 *)(uVar17 + (int)puVar31) + (int)puVar28) && (puVar36 <= puVar34)) {
    local_1450 = puVar22[2];
    local_1478 = local_1468;
    local_1474 = local_1444;
    local_1480 = local_1424;
    local_147c = local_142c;
    iVar10 = FUN_0056e8cc(local_1438,local_1464,local_1454,local_1430);
    if (iVar10 == 0) {
      free(local_146c);
      ppuVar42 = &local_1480;
      goto LAB_0056dac0;
    }
    puVar31 = puVar33;
    if (0 < (int)puVar33) {
      puVar31 = local_142c;
    }
    if (0 < (int)puVar31) {
      puVar31 = (uint *)0x0;
      iVar19 = local_1430 * uVar11;
      local_1434 = (byte *)(local_1430 * (int)local_1420 + (int)local_146c);
      local_143c = local_1430 * (int)puVar36;
      iVar10 = local_1430 * (int)puVar28;
      piVar38 = (int *)*local_1438;
      iVar35 = local_1438[3];
      do {
        uVar32 = local_1430;
        local_1420 = (uint *)((int)puVar31 * (int)puVar33);
        puVar33 = (uint *)0x0;
        pbVar16 = local_1434;
        local_1428 = puVar31;
        do {
          memcpy(pbVar16 + iVar19 * *piVar38,
                 (void *)((int)((int)local_1420 + (int)puVar33) * uVar32 + iVar35),uVar32);
          puVar33 = (uint *)((int)puVar33 + 1);
          pbVar16 = pbVar16 + iVar10;
        } while (puVar33 != local_1424);
        iVar19 = iVar19 + local_143c;
        puVar31 = (uint *)((int)local_1428 + 1);
        puVar33 = local_1424;
      } while (puVar31 != local_142c);
    }
    param_1 = local_1438;
    iVar10 = (((int)(local_1450 * (int)puVar33 * local_1468 + 7) >> 3) + 1) * (int)local_142c;
    free((void *)local_1438[3]);
    local_1454 = local_1454 + -iVar10;
    local_1464 = local_1464 + iVar10;
  }
  uVar32 = local_1440 + 1;
  if (uVar32 == 7) goto LAB_0056dce2;
  puVar22 = (undefined4 *)*param_1;
  puVar31 = (uint *)*puVar22;
  puVar33 = (uint *)puVar22[1];
  goto LAB_0056db98;
LAB_0056dce2:
  param_1[3] = (int)local_146c;
  uVar32 = local_145c;
LAB_0056dd0e:
  iVar10 = local_1448;
  ppuVar42 = &local_1480;
  if (local_1458 != 0) {
    if (param_1[4] == 0x10) {
      puVar24 = (ushort *)param_1[3];
      uVar17 = *(int *)*param_1 * ((int *)*param_1)[1];
      if (puVar39[3] == 2) {
        ppuVar42 = &local_1480;
        if (uVar17 != 0) {
          uVar11 = (uint)local_141a[0];
          if (uVar17 < 9) {
            iVar19 = 0;
            ppuVar40 = &local_1480;
          }
          else {
            uVar12 = uVar17 & 7;
            uVar1 = CONCAT44(CONCAT22(local_141a[0],local_141a[0]),
                             CONCAT22(local_141a[0],local_141a[0]));
            auVar48._8_8_ = uVar1;
            auVar48._0_8_ = uVar1;
            if (uVar12 == 0) {
              uVar12 = 8;
            }
            iVar35 = uVar17 - uVar12;
            puVar25 = puVar24 + 0xf;
            iVar19 = iVar35;
            puVar24 = puVar24 + iVar35 * 2;
            do {
              puVar45 = puVar25 + -0xf;
              iVar35 = iVar35 + -8;
              cVar44 = iVar35 == 0;
              puVar29 = (ushort *)0x390;
              puVar2 = (ushort *)0x3a0;
              lVar46 = 4;
              while( true ) {
                *puVar29 = *puVar45;
                puVar45 = puVar45 + 1;
                *puVar2 = *puVar45;
                puVar45 = puVar45 + 1;
                lVar46 = lVar46 + -1;
                if (lVar46 == 0) break;
                puVar29 = puVar29 + 1;
                puVar2 = puVar2 + 1;
              }
              puVar29 = (ushort *)&DAT_00000398;
              puVar2 = (ushort *)&DAT_000003a8;
              lVar46 = 4;
              while( true ) {
                *puVar29 = *puVar45;
                puVar45 = puVar45 + 1;
                *puVar2 = *puVar45;
                puVar45 = puVar45 + 1;
                lVar46 = lVar46 + -1;
                if (lVar46 == 0) break;
                puVar29 = puVar29 + 1;
                puVar2 = puVar2 + 1;
              }
              auVar47 = VectorCompareEqual(in_q9,auVar48,2);
              uVar3 = ~auVar47._0_8_;
              uVar4 = ~auVar47._8_8_;
              in_q9._8_8_ = uVar4;
              in_q9._0_8_ = uVar3;
              puVar25[-2] = (ushort)(uVar4 >> 0x20);
              puVar25[-4] = (ushort)(uVar4 >> 0x10);
              puVar25[-6] = (ushort)uVar4;
              puVar25[-8] = (ushort)(uVar3 >> 0x30);
              puVar25[-10] = (ushort)(uVar3 >> 0x20);
              puVar25[-0xc] = (ushort)(uVar3 >> 0x10);
              puVar29 = puVar25 + -0xe;
              *puVar25 = (ushort)(uVar4 >> 0x30);
              puVar25 = puVar25 + 0x10;
              *puVar29 = (ushort)uVar3;
            } while (cVar44 == '\0');
          }
          iVar19 = uVar17 - iVar19;
          do {
            uVar30 = 0;
            if (*puVar24 != uVar11) {
              uVar30 = 0xffff;
            }
            iVar19 = iVar19 + -1;
            puVar24[1] = uVar30;
            puVar24 = puVar24 + 2;
            ppuVar42 = ppuVar40;
          } while (iVar19 != 0);
        }
      }
      else {
        ppuVar42 = &local_1480;
        if (uVar17 != 0) {
          puVar24 = puVar24 + 2;
          do {
            uVar30 = puVar24[-2];
            bVar43 = uVar30 == local_141a[0];
            if (bVar43) {
              uVar30 = puVar24[-1];
            }
            if ((bVar43 && uVar30 == local_141a[1]) && (*puVar24 == local_141a[2])) {
              puVar24[1] = 0;
            }
            uVar17 = uVar17 - 1;
            puVar24 = puVar24 + 4;
            ppuVar42 = &local_1480;
          } while (uVar17 != 0);
        }
      }
    }
    else {
      pbVar16 = (byte *)param_1[3];
      uVar17 = *(int *)*param_1 * ((int *)*param_1)[1];
      if (puVar39[3] == 2) {
        ppuVar42 = &local_1480;
        if (uVar17 != 0) {
          uVar11 = (uint)local_1413[0];
          if (uVar17 < 0x11) {
            iVar19 = 0;
            ppuVar41 = &local_1480;
          }
          else {
            uVar12 = uVar17 & 0xf;
            uVar20 = CONCAT22(CONCAT11(local_1413[0],local_1413[0]),
                              CONCAT11(local_1413[0],local_1413[0]));
            uVar1 = CONCAT44(uVar20,uVar20);
            auVar47._8_8_ = uVar1;
            auVar47._0_8_ = uVar1;
            if (uVar12 == 0) {
              uVar12 = 0x10;
            }
            iVar35 = uVar17 - uVar12;
            pbVar13 = pbVar16 + 0x1f;
            iVar19 = iVar35;
            pbVar16 = pbVar16 + iVar35 * 2;
            do {
              pbVar26 = pbVar13 + -0x1f;
              iVar35 = iVar35 + -0x10;
              cVar44 = iVar35 == 0;
              pbVar18 = (byte *)0x390;
              pbVar27 = (byte *)0x3a0;
              lVar46 = 8;
              while( true ) {
                *pbVar18 = *pbVar26;
                pbVar26 = pbVar26 + 1;
                *pbVar27 = *pbVar26;
                pbVar26 = pbVar26 + 1;
                lVar46 = lVar46 + -1;
                if (lVar46 == 0) break;
                pbVar18 = pbVar18 + 1;
                pbVar27 = pbVar27 + 1;
              }
              pbVar18 = &DAT_00000398;
              pbVar27 = &DAT_000003a8;
              lVar46 = 8;
              while( true ) {
                *pbVar18 = *pbVar26;
                pbVar26 = pbVar26 + 1;
                *pbVar27 = *pbVar26;
                pbVar26 = pbVar26 + 1;
                lVar46 = lVar46 + -1;
                if (lVar46 == 0) break;
                pbVar18 = pbVar18 + 1;
                pbVar27 = pbVar27 + 1;
              }
              auVar48 = VectorCompareEqual(in_q9,auVar47,1);
              uVar3 = ~auVar48._0_8_;
              uVar4 = ~auVar48._8_8_;
              in_q9._8_8_ = uVar4;
              in_q9._0_8_ = uVar3;
              pbVar13[-2] = (byte)(uVar4 >> 0x30);
              pbVar13[-4] = (byte)(uVar4 >> 0x28);
              pbVar13[-6] = (byte)(uVar4 >> 0x20);
              pbVar13[-8] = (byte)(uVar4 >> 0x18);
              pbVar13[-10] = (byte)(uVar4 >> 0x10);
              pbVar13[-0xc] = (byte)(uVar4 >> 8);
              pbVar13[-0xe] = (byte)uVar4;
              pbVar13[-0x10] = (byte)(uVar3 >> 0x38);
              pbVar13[-0x12] = (byte)(uVar3 >> 0x30);
              pbVar13[-0x14] = (byte)(uVar3 >> 0x28);
              pbVar13[-0x16] = (byte)(uVar3 >> 0x20);
              pbVar13[-0x18] = (byte)(uVar3 >> 0x18);
              pbVar13[-0x1a] = (byte)(uVar3 >> 0x10);
              pbVar13[-0x1c] = (byte)(uVar3 >> 8);
              pbVar18 = pbVar13 + -0x1e;
              *pbVar13 = (byte)(uVar4 >> 0x38);
              pbVar13 = pbVar13 + 0x20;
              *pbVar18 = (byte)uVar3;
            } while (cVar44 == '\0');
          }
          iVar19 = uVar17 - iVar19;
          do {
            bVar9 = 0;
            if (*pbVar16 != uVar11) {
              bVar9 = 0xff;
            }
            iVar19 = iVar19 + -1;
            pbVar16[1] = bVar9;
            pbVar16 = pbVar16 + 2;
            ppuVar42 = ppuVar41;
          } while (iVar19 != 0);
        }
      }
      else {
        ppuVar42 = &local_1480;
        if (uVar17 != 0) {
          pbVar16 = pbVar16 + 1;
          do {
            bVar9 = pbVar16[-1];
            bVar43 = bVar9 == local_1413[0];
            if (bVar43) {
              bVar9 = *pbVar16;
            }
            if ((bVar43 && bVar9 == local_1413[1]) && (pbVar16[1] == local_1413[2])) {
              pbVar16[2] = 0;
            }
            uVar17 = uVar17 - 1;
            pbVar16 = pbVar16 + 4;
            ppuVar42 = &local_1480;
          } while (uVar17 != 0);
        }
      }
    }
  }
  ppcVar21 = &DAT_006ed548;
  if (iVar10 != 0) {
    ppcVar21 = (char **)DAT_006ed554;
  }
  if ((iVar10 != 0 && ppcVar21 != (char **)0x0) && (2 < (int)puVar39[3])) {
    piVar38 = (int *)**(int **)((int)ppuVar42 + 0x48);
    puVar28 = (undefined1 *)(*(int **)((int)ppuVar42 + 0x48))[3];
    iVar10 = piVar38[1] * *piVar38;
    if (piVar38[3] == 3) {
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        uVar5 = puVar28[2];
        puVar28[2] = *puVar28;
        *puVar28 = uVar5;
        puVar28 = puVar28 + 3;
      }
    }
    else if (DAT_006ed550 == 0) {
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        uVar5 = puVar28[2];
        puVar28[2] = *puVar28;
        *puVar28 = uVar5;
        puVar28 = puVar28 + 4;
      }
    }
    else if (iVar10 != 0) {
      pbVar16 = puVar28 + 1;
      do {
        while( true ) {
          bVar9 = pbVar16[2];
          bVar7 = pbVar16[-1];
          if (bVar9 == 0) break;
          bVar8 = FUN_00579998((uint)pbVar16[1] * 0xff,bVar9);
          pbVar16[-1] = bVar8;
          bVar8 = FUN_00579998((uint)*pbVar16 * 0xff,bVar9);
          *pbVar16 = bVar8;
          bVar9 = FUN_00579998((uint)bVar7 * 0xff,bVar9);
          pbVar16[1] = bVar9;
          pbVar16 = pbVar16 + 4;
          iVar10 = iVar10 + -1;
          if (iVar10 == 0) goto LAB_0056dfb2;
        }
        pbVar16[-1] = pbVar16[1];
        pbVar16[1] = bVar7;
        pbVar16 = pbVar16 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
LAB_0056dfb2:
  piVar38 = *(int **)((int)ppuVar42 + 0x48);
  if (uVar32 != 0) {
    uVar17 = *(uint *)((int)ppuVar42 + 0x20);
    if ((int)*(uint *)((int)ppuVar42 + 0x20) < 3) {
      uVar17 = uVar32;
    }
    puVar39[2] = uVar32;
    puVar39[3] = uVar17;
    pbVar16 = (byte *)piVar38[3];
    iVar10 = ((int *)*piVar38)[1] * *(int *)*piVar38;
    puVar28 = malloc(iVar10 * uVar17);
    if (puVar28 == (undefined1 *)0x0) {
      DAT_006ed548 = "outofmem";
      goto LAB_0056dac0;
    }
    pbVar13 = pbVar16;
    puVar34 = puVar28;
    if (uVar17 == 3) {
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        iVar19 = (uint)*pbVar13 * 4;
        *puVar34 = *(undefined1 *)((int)ppuVar42 + (uint)*pbVar13 * 4 + 0x70);
        uVar5 = *(undefined1 *)((int)ppuVar42 + iVar19 + 0x71);
        puVar34[2] = *(undefined1 *)((int)ppuVar42 + iVar19 + 0x72);
        puVar34[1] = uVar5;
        pbVar13 = pbVar13 + 1;
        puVar34 = puVar34 + 3;
      }
    }
    else {
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        iVar19 = (uint)*pbVar13 * 4;
        *puVar34 = *(undefined1 *)((int)ppuVar42 + (uint)*pbVar13 * 4 + 0x70);
        uVar5 = *(undefined1 *)((int)ppuVar42 + iVar19 + 0x73);
        uVar6 = *(undefined1 *)((int)ppuVar42 + iVar19 + 0x71);
        puVar34[2] = *(undefined1 *)((int)ppuVar42 + iVar19 + 0x72);
        puVar34[1] = uVar6;
        puVar34[3] = uVar5;
        pbVar13 = pbVar13 + 1;
        puVar34 = puVar34 + 4;
      }
    }
    free(pbVar16);
    piVar38 = *(int **)((int)ppuVar42 + 0x48);
    piVar38[3] = (int)puVar28;
  }
  free((void *)piVar38[2]);
  piVar38[2] = 0;
LAB_0056dac0:
  piVar38 = *(int **)((int)ppuVar42 + 0x34);
LAB_0056d07a:
  if (*piVar38 != *(int *)((int)ppuVar42 + 0x1458)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(int *)((int)ppuVar42 + 0x1458));
  }
  return;
}


