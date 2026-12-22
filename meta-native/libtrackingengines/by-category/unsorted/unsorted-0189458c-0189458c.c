// unsorted part 43 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0189458c  FUN_0189458c  [none]

// ==== 0189458c  FUN_0189458c  size=33040

undefined8
FUN_0189458c(undefined8 param_1,undefined8 param_2,uint *param_3,uint *param_4,double *param_5,
            uint *param_6,undefined8 param_7,double *param_8,uint *param_9,double *param_10,
            uint *param_11,double *param_12,int *param_13,int *param_14)

{
  bool bVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  char *pcVar21;
  uint *puVar22;
  uint *puVar23;
  double *pdVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  long lVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  uint uVar35;
  uint extraout_w13;
  uint extraout_w13_00;
  uint extraout_w13_01;
  uint extraout_w13_02;
  uint extraout_w13_03;
  uint extraout_w13_04;
  uint extraout_w13_05;
  uint extraout_w13_06;
  uint extraout_w13_07;
  uint extraout_w13_08;
  uint extraout_w13_09;
  uint extraout_w13_10;
  uint extraout_w13_11;
  uint extraout_w13_12;
  ulong uVar36;
  uint uVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  int local_17c;
  uint local_164;
  double local_d8;
  uint local_cc;
  double local_c8;
  uint local_bc;
  uint local_b8;
  undefined1 auStack_b4 [4];
  double local_b0;
  uint local_a4;
  double dStack_a0;
  uint local_98;
  undefined1 auStack_94 [4];
  uint local_90;
  uint local_8c;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  uVar26 = *param_6;
  uVar4 = *param_9;
  uVar31 = *param_11;
  *param_14 = 0;
  uVar25 = *param_4;
  if ((int)*param_3 <= (int)*param_4) {
    uVar25 = *param_3;
  }
  local_bc = uVar25;
  iVar11 = FUN_018d8930(param_1,"A");
  iVar12 = FUN_018d8930(param_1,"S");
  iVar13 = FUN_018d8930(param_1,&DAT_003b1455);
  iVar14 = FUN_018d8930(param_1,&DAT_003b1664);
  uVar15 = FUN_018d8930(param_2,"A");
  uVar16 = FUN_018d8930(param_2,"S");
  uVar17 = FUN_018d8930(param_2,&DAT_003b1455);
  iVar18 = FUN_018d8930(param_2,&DAT_003b1664);
  if (((iVar12 == 0 && iVar11 == 0) && iVar13 == 0) && iVar14 == 0) {
    iVar19 = -1;
    *param_14 = -1;
    goto LAB_01894908;
  }
  if (iVar13 == 0 || uVar17 == 0) {
    uVar7 = uVar16 | uVar15;
    uVar37 = uVar7 | uVar17;
    if (uVar37 != 0 || iVar18 != 0) {
      uVar30 = *param_3;
      if ((int)uVar30 < 0) {
        iVar19 = -3;
      }
      else {
        uVar29 = *param_4;
        if ((int)uVar29 < 0) {
          iVar19 = -4;
        }
        else {
          uVar35 = uVar30;
          if ((int)uVar30 < 2) {
            uVar35 = 1;
          }
          if ((int)*param_6 < (int)uVar35) {
            iVar19 = -6;
          }
          else if (((int)*param_9 < 1) ||
                  ((iVar12 != 0 || iVar11 != 0) && (int)*param_9 < (int)uVar30)) {
            iVar19 = -9;
          }
          else {
            uVar5 = *param_11;
            uVar35 = (uint)((int)uVar5 < (int)uVar29);
            if ((((int)uVar5 < 1) || (uVar15 != 0 && (int)uVar5 < (int)uVar29)) ||
               (uVar16 != 0 && (int)uVar5 < (int)uVar25)) {
              iVar19 = -0xb;
            }
            else {
              iVar19 = *param_14;
              if (iVar19 != 0) goto LAB_01894908;
              iVar6 = *param_13;
              if (((int)uVar30 < (int)uVar29) || ((int)uVar25 < 1)) {
                if ((int)uVar25 < 1) {
                  uVar29 = 1;
                  uVar30 = 1;
                }
                else {
                  local_88 = 0x100000001;
                  local_80 = param_1;
                  uStack_78 = param_2;
                  FUN_018f08d8(auStack_94,&local_80,&local_88,&DAT_019b15e8,2);
                  local_17c = FUN_018adf84(&DAT_019b15ec,"DGESVD",auStack_94,param_3,param_4,
                                           &DAT_01a65c08,&DAT_01a65c08);
                  uVar25 = *param_3;
                  uVar30 = *param_4;
                  local_164 = uVar25 * 5;
                  if ((int)uVar30 < local_17c) {
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_3,param_4,
                                          &DAT_019b15f4,&DAT_019b15f4);
                    local_8c = uVar25 * 3 + iVar19 * (uVar30 + uVar25);
                    uVar25 = local_8c;
                    uVar35 = extraout_w13_03;
                    if (uVar17 != 0 || uVar16 != 0) {
                      uVar25 = *param_3;
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_3,param_4,param_3,
                                            &DAT_019b15f4);
                      local_90 = (iVar19 + 3) * uVar25;
                      uVar25 = local_90;
                      uVar35 = extraout_w13_04;
                      if ((int)local_90 <= (int)local_8c) {
                        uVar25 = local_8c;
                      }
                    }
                    if (uVar15 != 0) {
                      uVar30 = *param_3;
                      uVar29 = *param_4;
                      local_8c = uVar25;
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_4,param_4,param_3,
                                            &DAT_019b15f4);
                      local_90 = uVar30 * 3 + iVar19 * uVar29;
                      uVar25 = local_90;
                      uVar35 = extraout_w13_11;
                      if ((int)local_90 <= (int)local_8c) {
                        uVar25 = local_8c;
                      }
                    }
                    if (iVar14 == 0) {
                      uVar30 = *param_3;
                      local_8c = uVar25;
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_3,
                                            param_3,param_3,&DAT_019b15f4);
                      local_90 = uVar30 * 3 + (uVar30 - 1) * iVar19;
                      uVar25 = local_90;
                      uVar35 = extraout_w13_12;
                      if ((int)local_90 <= (int)local_8c) {
                        uVar25 = local_8c;
                      }
                    }
                    uVar30 = *param_3;
                    local_8c = *param_4;
                    goto LAB_0189506c;
                  }
                  uVar30 = local_164;
                  if (iVar18 == 0) {
                    if ((iVar14 != 0) && (uVar17 != 0)) {
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1bac,&DAT_0040b7c9,param_3,
                                            param_4,&DAT_019b15f4,&DAT_019b15f4);
                      local_8c = uVar25 + iVar19 * uVar25;
                      uVar25 = *param_3;
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b134c,&DAT_0040b7c9,param_3,
                                            param_4,param_3,&DAT_019b15f4);
                      local_90 = uVar25 + iVar19 * uVar25;
                      uVar25 = local_90;
                      if ((int)local_90 <= (int)local_8c) {
                        uVar25 = local_8c;
                      }
                      uVar30 = *param_3;
                      local_8c = uVar25;
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_3,
                                            param_3,&DAT_019b15f4,&DAT_019b15f4);
                      local_90 = (iVar19 * 2 + 3) * uVar30;
                      uVar25 = local_90;
                      if ((int)local_90 <= (int)local_8c) {
                        uVar25 = local_8c;
                      }
                      uVar29 = *param_3;
                      local_8c = uVar25;
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_3,param_3,param_3,
                                            &DAT_019b15f4);
                      uVar30 = *param_3;
                      uVar25 = *param_4;
                      goto LAB_018952e4;
                    }
                    uVar35 = local_164;
                    if ((iVar12 == 0 && iVar11 == 0) || (uVar17 == 0)) {
                      if ((iVar14 != 0) && (uVar16 != 0)) {
                        iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1bac,&DAT_0040b7c9,param_3,
                                              param_4,&DAT_019b15f4,&DAT_019b15f4);
                        local_8c = uVar25 + iVar19 * uVar25;
                        uVar25 = *param_3;
                        iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b134c,&DAT_0040b7c9,param_3,
                                              param_4,param_3,&DAT_019b15f4);
                        local_90 = uVar25 + iVar19 * uVar25;
                        uVar25 = local_90;
                        if ((int)local_90 <= (int)local_8c) {
                          uVar25 = local_8c;
                        }
                        uVar30 = *param_3;
                        local_8c = uVar25;
                        iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_3,
                                              param_3,&DAT_019b15f4,&DAT_019b15f4);
                        local_90 = (iVar19 * 2 + 3) * uVar30;
                        uVar25 = local_90;
                        if ((int)local_90 <= (int)local_8c) {
                          uVar25 = local_8c;
                        }
                        uVar30 = *param_3;
                        local_8c = uVar25;
                        iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_3,param_3,
                                              param_3,&DAT_019b15f4);
                        local_90 = uVar30 * 3 + (uVar30 - 1) * iVar19;
                        uVar30 = *param_3;
                        uVar25 = local_90;
                        if ((int)local_90 <= (int)local_8c) {
                          uVar25 = local_8c;
                        }
                        if ((int)local_164 <= (int)uVar25) {
                          uVar35 = uVar25;
                        }
                        local_8c = uVar30 * 3 + *param_4;
                        uVar29 = uVar35 + uVar30 * uVar30;
                        goto LAB_01895080;
                      }
                      if ((iVar13 == 0) || (uVar16 == 0)) {
                        if ((iVar12 == 0 && iVar11 == 0) || (uVar16 == 0)) {
                          if ((iVar14 != 0) && (uVar15 != 0)) {
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1bac,&DAT_0040b7c9,param_3,
                                                  param_4,&DAT_019b15f4,&DAT_019b15f4);
                            local_8c = uVar25 + iVar19 * uVar25;
                            uVar25 = *param_3;
                            uVar30 = *param_4;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b134c,&DAT_0040b7c9,param_4,
                                                  param_4,param_3,&DAT_019b15f4);
                            local_90 = uVar25 + iVar19 * uVar30;
                            uVar25 = local_90;
                            if ((int)local_90 <= (int)local_8c) {
                              uVar25 = local_8c;
                            }
                            uVar30 = *param_3;
                            local_8c = uVar25;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_3,
                                                  param_3,&DAT_019b15f4,&DAT_019b15f4);
                            local_90 = (iVar19 * 2 + 3) * uVar30;
                            uVar25 = local_90;
                            if ((int)local_90 <= (int)local_8c) {
                              uVar25 = local_8c;
                            }
                            uVar30 = *param_3;
                            local_8c = uVar25;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_3,param_3,
                                                  param_3,&DAT_019b15f4);
                            local_90 = uVar30 * 3 + (uVar30 - 1) * iVar19;
                            uVar25 = *param_3;
                            uVar30 = *param_4;
                            goto LAB_01897bc0;
                          }
                          if ((iVar13 != 0) && (uVar15 != 0)) {
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1bac,&DAT_0040b7c9,param_3,
                                                  param_4,&DAT_019b15f4,&DAT_019b15f4);
                            local_8c = uVar25 + iVar19 * uVar25;
                            uVar25 = *param_3;
                            uVar30 = *param_4;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b134c,&DAT_0040b7c9,param_4,
                                                  param_4,param_3,&DAT_019b15f4);
                            local_90 = uVar25 + iVar19 * uVar30;
                            goto LAB_018961f0;
                          }
                          uVar35 = extraout_w13_02;
                          if ((iVar12 == 0 && iVar11 == 0) || (uVar15 == 0)) goto LAB_01898178;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1bac,&DAT_0040b7c9,param_3,
                                                param_4,&DAT_019b15f4,&DAT_019b15f4);
                          local_8c = uVar25 + iVar19 * uVar25;
                          uVar25 = *param_3;
                          uVar30 = *param_4;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b134c,&DAT_0040b7c9,param_4,
                                                param_4,param_3,&DAT_019b15f4);
                          local_90 = uVar25 + iVar19 * uVar30;
                          uVar25 = local_90;
                          if ((int)local_90 <= (int)local_8c) {
                            uVar25 = local_8c;
                          }
                          uVar30 = *param_3;
                          local_8c = uVar25;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_3,
                                                param_3,&DAT_019b15f4,&DAT_019b15f4);
                          local_90 = (iVar19 * 2 + 3) * uVar30;
                          uVar25 = local_90;
                          if ((int)local_90 <= (int)local_8c) {
                            uVar25 = local_8c;
                          }
                          uVar30 = *param_3;
                          local_8c = uVar25;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_3,param_3,
                                                param_3,&DAT_019b15f4);
                          local_90 = uVar30 * 3 + (uVar30 - 1) * iVar19;
                          uVar25 = local_90;
                          if ((int)local_90 <= (int)local_8c) {
                            uVar25 = local_8c;
                          }
                          uVar30 = *param_3;
                          local_8c = uVar25;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_3,
                                                param_3,param_3,&DAT_019b15f4);
                          local_90 = (iVar19 + 3) * uVar30;
                          uVar25 = *param_3;
                          uVar30 = *param_4;
                        }
                        else {
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1bac,&DAT_0040b7c9,param_3,
                                                param_4,&DAT_019b15f4,&DAT_019b15f4);
                          local_8c = uVar25 + iVar19 * uVar25;
                          uVar25 = *param_3;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b134c,&DAT_0040b7c9,param_3,
                                                param_4,param_3,&DAT_019b15f4);
                          local_90 = uVar25 + iVar19 * uVar25;
                          uVar25 = local_90;
                          if ((int)local_90 <= (int)local_8c) {
                            uVar25 = local_8c;
                          }
                          uVar30 = *param_3;
                          local_8c = uVar25;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_3,
                                                param_3,&DAT_019b15f4,&DAT_019b15f4);
                          local_90 = (iVar19 * 2 + 3) * uVar30;
                          uVar25 = local_90;
                          if ((int)local_90 <= (int)local_8c) {
                            uVar25 = local_8c;
                          }
                          uVar30 = *param_3;
                          local_8c = uVar25;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_3,param_3,
                                                param_3,&DAT_019b15f4);
                          local_90 = uVar30 * 3 + (uVar30 - 1) * iVar19;
                          uVar25 = local_90;
                          if ((int)local_90 <= (int)local_8c) {
                            uVar25 = local_8c;
                          }
                          uVar30 = *param_3;
                          local_8c = uVar25;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_3,
                                                param_3,param_3,&DAT_019b15f4);
                          local_90 = (iVar19 + 3) * uVar30;
                          uVar25 = *param_3;
                          uVar30 = *param_4;
                        }
LAB_01896af0:
                        uVar29 = local_90;
                        if ((int)local_90 <= (int)local_8c) {
                          uVar29 = local_8c;
                        }
                        uVar35 = local_164;
                        if ((int)local_164 <= (int)uVar29) {
                          uVar35 = uVar29;
                        }
                        uVar29 = uVar35 + uVar25 * uVar25;
                        local_8c = uVar25 * 3 + uVar30;
                      }
                      else {
                        iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1bac,&DAT_0040b7c9,param_3,
                                              param_4,&DAT_019b15f4,&DAT_019b15f4);
                        local_8c = uVar25 + iVar19 * uVar25;
                        uVar25 = *param_3;
                        iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b134c,&DAT_0040b7c9,param_3,
                                              param_4,param_3,&DAT_019b15f4);
                        local_90 = uVar25 + iVar19 * uVar25;
LAB_018961f0:
                        uVar25 = local_90;
                        if ((int)local_90 <= (int)local_8c) {
                          uVar25 = local_8c;
                        }
                        uVar30 = *param_3;
                        local_8c = uVar25;
                        iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_3,
                                              param_3,&DAT_019b15f4,&DAT_019b15f4);
                        local_90 = (iVar19 * 2 + 3) * uVar30;
                        uVar25 = local_90;
                        if ((int)local_90 <= (int)local_8c) {
                          uVar25 = local_8c;
                        }
                        uVar30 = *param_3;
                        local_8c = uVar25;
                        iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_3,param_3,
                                              param_3,&DAT_019b15f4);
                        local_90 = uVar30 * 3 + (uVar30 - 1) * iVar19;
                        uVar25 = local_90;
                        if ((int)local_90 <= (int)local_8c) {
                          uVar25 = local_8c;
                        }
                        uVar30 = *param_3;
                        local_8c = uVar25;
                        iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_3,
                                              param_3,param_3,&DAT_019b15f4);
                        local_90 = (iVar19 + 3) * uVar30;
                        uVar30 = *param_3;
                        uVar25 = local_90;
                        if ((int)local_90 <= (int)local_8c) {
                          uVar25 = local_8c;
                        }
                        if ((int)local_164 <= (int)uVar25) {
                          uVar35 = uVar25;
                        }
                        uVar29 = uVar35 + uVar30 * uVar30 * 2;
                        local_8c = uVar30 * 3 + *param_4;
                      }
                      goto LAB_01897be0;
                    }
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1bac,&DAT_0040b7c9,param_3,param_4,
                                          &DAT_019b15f4,&DAT_019b15f4);
                    local_8c = uVar25 + iVar19 * uVar25;
                    uVar25 = *param_3;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b134c,&DAT_0040b7c9,param_3,param_4,
                                          param_3,&DAT_019b15f4);
                    local_90 = uVar25 + iVar19 * uVar25;
                    uVar25 = local_90;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                    uVar29 = *param_3;
                    local_8c = uVar25;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_3,param_3,
                                          &DAT_019b15f4,&DAT_019b15f4);
                    local_90 = (iVar19 * 2 + 3) * uVar29;
                    uVar25 = local_90;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                    uVar29 = *param_3;
                    local_8c = uVar25;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_3,param_3,param_3,
                                          &DAT_019b15f4);
                    local_90 = uVar29 * 3 + (uVar29 - 1) * iVar19;
                    uVar25 = local_90;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                    uVar29 = *param_3;
                    local_8c = uVar25;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_3,param_3,
                                          param_3,&DAT_019b15f4);
                    uVar25 = *param_3;
                    uVar29 = (iVar19 + 3) * uVar29;
                    if ((int)uVar29 <= (int)local_8c) {
                      uVar29 = local_8c;
                    }
                    local_8c = *param_4 + uVar25 * 3;
                    local_90 = uVar25 + (*param_4 + uVar25) * uVar25;
                    if ((int)local_164 <= (int)uVar29) {
                      uVar35 = uVar29;
                    }
                    uVar25 = uVar35 + uVar25 * uVar25;
                    uVar29 = local_90;
                    if ((int)local_90 <= (int)uVar25) {
                      uVar29 = uVar25;
                    }
                    if ((int)local_164 <= (int)local_8c) {
                      uVar30 = local_8c;
                    }
                  }
                  else {
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1bac,&DAT_0040b7c9,param_3,param_4,
                                          &DAT_019b15f4,&DAT_019b15f4);
                    local_8c = uVar25 + iVar19 * uVar25;
                    uVar25 = *param_3;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_3,param_3,
                                          &DAT_019b15f4,&DAT_019b15f4);
                    local_90 = (iVar19 * 2 + 3) * uVar25;
                    uVar25 = local_90;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                    uVar35 = extraout_w13_07;
                    if ((iVar12 != 0 || iVar11 != 0) || iVar13 != 0) {
                      uVar29 = *param_3;
                      local_8c = uVar25;
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_3,
                                            param_3,param_3,&DAT_019b15f4);
                      local_90 = (iVar19 + 3) * uVar29;
                      uVar25 = local_90;
                      uVar35 = extraout_w13_08;
                      if ((int)local_90 <= (int)local_8c) {
                        uVar25 = local_8c;
                      }
                    }
                    uVar29 = local_164;
                    if ((int)local_164 <= (int)uVar25) {
                      uVar29 = uVar25;
                    }
                    local_8c = *param_3 * 4;
                    if ((int)local_164 <= (int)local_8c) {
                      uVar30 = local_8c;
                    }
                  }
                }
              }
              else {
                local_88 = 0x100000001;
                local_80 = param_1;
                uStack_78 = param_2;
                FUN_018f08d8(auStack_94,&local_80,&local_88,&DAT_019b15e8,2);
                local_17c = FUN_018adf84(&DAT_019b15ec,"DGESVD",auStack_94,param_3,param_4,
                                         &DAT_01a65c08,&DAT_01a65c08);
                uVar25 = *param_3;
                uVar30 = *param_4;
                local_164 = uVar30 * 5;
                if ((int)uVar25 < local_17c) {
                  iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_3,param_4,
                                        &DAT_019b15f4,&DAT_019b15f4);
                  local_8c = uVar30 * 3 + iVar19 * (uVar25 + uVar30);
                  uVar25 = local_8c;
                  uVar35 = extraout_w13_00;
                  if (iVar13 != 0 || iVar12 != 0) {
                    uVar25 = *param_4;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_3,param_4,
                                          param_4,&DAT_019b15f4);
                    local_90 = (iVar19 + 3) * uVar25;
                    uVar25 = local_90;
                    uVar35 = extraout_w13_01;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                  }
                  if (iVar11 != 0) {
                    uVar30 = *param_4;
                    uVar29 = *param_3;
                    local_8c = uVar25;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_3,param_3,
                                          param_4,&DAT_019b15f4);
                    local_90 = uVar30 * 3 + iVar19 * uVar29;
                    uVar25 = local_90;
                    uVar35 = extraout_w13_09;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                  }
                  if (iVar18 == 0) {
                    uVar30 = *param_4;
                    local_8c = uVar25;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_4,param_4,param_4,
                                          &DAT_019b15f4);
                    local_90 = uVar30 * 3 + (uVar30 - 1) * iVar19;
                    uVar25 = local_90;
                    uVar35 = extraout_w13_10;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                  }
                  uVar30 = *param_4;
                  local_8c = *param_3;
LAB_0189506c:
                  uVar29 = local_164;
                  if ((int)local_164 <= (int)uVar25) {
                    uVar29 = uVar25;
                  }
                  local_8c = uVar30 * 3 + local_8c;
LAB_01895080:
                  uVar30 = local_164;
                  if ((int)local_164 <= (int)local_8c) {
                    uVar30 = local_8c;
                  }
                }
                else if (iVar14 == 0) {
                  if ((iVar13 == 0) || (iVar18 == 0)) {
                    if ((iVar13 == 0) || (uVar7 == 0)) {
                      uVar35 = local_164;
                      if ((iVar12 == 0) || (iVar18 == 0)) {
                        if ((iVar12 == 0) || (uVar17 == 0)) {
                          if ((iVar12 == 0) || (uVar7 == 0)) {
                            if ((iVar11 != 0) && (iVar18 != 0)) {
                              iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1ba1,&DAT_0040b7c9,
                                                    param_3,param_4,&DAT_019b15f4,&DAT_019b15f4);
                              local_8c = uVar30 + iVar19 * uVar30;
                              uVar25 = *param_4;
                              uVar30 = *param_3;
                              iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b123e,&DAT_0040b7c9,
                                                    param_3,param_3,param_4,&DAT_019b15f4);
                              local_90 = uVar25 + iVar19 * uVar30;
                              uVar25 = local_90;
                              if ((int)local_90 <= (int)local_8c) {
                                uVar25 = local_8c;
                              }
                              uVar30 = *param_4;
                              local_8c = uVar25;
                              iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,
                                                    param_4,param_4,&DAT_019b15f4,&DAT_019b15f4);
                              local_90 = (iVar19 * 2 + 3) * uVar30;
                              uVar25 = local_90;
                              if ((int)local_90 <= (int)local_8c) {
                                uVar25 = local_8c;
                              }
                              uVar30 = *param_4;
                              local_8c = uVar25;
                              iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,
                                                    param_4,param_4,param_4,&DAT_019b15f4);
                              local_90 = (iVar19 + 3) * uVar30;
                              uVar25 = *param_4;
                              uVar30 = *param_3;
                              goto LAB_01896af0;
                            }
                            if ((iVar11 != 0) && (uVar17 != 0)) {
                              iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1ba1,&DAT_0040b7c9,
                                                    param_3,param_4,&DAT_019b15f4,&DAT_019b15f4);
                              local_8c = uVar30 + iVar19 * uVar30;
                              uVar25 = *param_4;
                              uVar30 = *param_3;
                              iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b123e,&DAT_0040b7c9,
                                                    param_3,param_3,param_4,&DAT_019b15f4);
                              local_90 = uVar25 + iVar19 * uVar30;
                              goto LAB_0189585c;
                            }
                            uVar35 = extraout_w13;
                            if ((iVar11 == 0) || (uVar7 == 0)) {
LAB_01898178:
                              uVar29 = 1;
                              uVar30 = 1;
                              goto LAB_01895094;
                            }
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1ba1,&DAT_0040b7c9,param_3,
                                                  param_4,&DAT_019b15f4,&DAT_019b15f4);
                            local_8c = uVar30 + iVar19 * uVar30;
                            uVar25 = *param_4;
                            uVar30 = *param_3;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b123e,&DAT_0040b7c9,param_3,
                                                  param_3,param_4,&DAT_019b15f4);
                            local_90 = uVar25 + iVar19 * uVar30;
                            uVar25 = local_90;
                            if ((int)local_90 <= (int)local_8c) {
                              uVar25 = local_8c;
                            }
                            uVar30 = *param_4;
                            local_8c = uVar25;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_4,
                                                  param_4,&DAT_019b15f4,&DAT_019b15f4);
                            local_90 = (iVar19 * 2 + 3) * uVar30;
                            uVar25 = local_90;
                            if ((int)local_90 <= (int)local_8c) {
                              uVar25 = local_8c;
                            }
                            uVar30 = *param_4;
                            local_8c = uVar25;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_4,
                                                  param_4,param_4,&DAT_019b15f4);
                            local_90 = (iVar19 + 3) * uVar30;
                            uVar25 = local_90;
                            if ((int)local_90 <= (int)local_8c) {
                              uVar25 = local_8c;
                            }
                            uVar30 = *param_4;
                            local_8c = uVar25;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_4,param_4,
                                                  param_4,&DAT_019b15f4);
                            local_90 = uVar30 * 3 + (uVar30 - 1) * iVar19;
                            uVar25 = *param_4;
                            uVar30 = *param_3;
                          }
                          else {
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1ba1,&DAT_0040b7c9,param_3,
                                                  param_4,&DAT_019b15f4,&DAT_019b15f4);
                            local_8c = uVar30 + iVar19 * uVar30;
                            uVar25 = *param_4;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b123e,&DAT_0040b7c9,param_3,
                                                  param_4,param_4,&DAT_019b15f4);
                            local_90 = uVar25 + iVar19 * uVar25;
                            uVar25 = local_90;
                            if ((int)local_90 <= (int)local_8c) {
                              uVar25 = local_8c;
                            }
                            uVar30 = *param_4;
                            local_8c = uVar25;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_4,
                                                  param_4,&DAT_019b15f4,&DAT_019b15f4);
                            local_90 = (iVar19 * 2 + 3) * uVar30;
                            uVar25 = local_90;
                            if ((int)local_90 <= (int)local_8c) {
                              uVar25 = local_8c;
                            }
                            uVar30 = *param_4;
                            local_8c = uVar25;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_4,
                                                  param_4,param_4,&DAT_019b15f4);
                            local_90 = (iVar19 + 3) * uVar30;
                            uVar25 = local_90;
                            if ((int)local_90 <= (int)local_8c) {
                              uVar25 = local_8c;
                            }
                            uVar30 = *param_4;
                            local_8c = uVar25;
                            iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_4,param_4,
                                                  param_4,&DAT_019b15f4);
                            local_90 = uVar30 * 3 + (uVar30 - 1) * iVar19;
                            uVar25 = *param_4;
                            uVar30 = *param_3;
                          }
LAB_01897bc0:
                          uVar29 = local_90;
                          if ((int)local_90 <= (int)local_8c) {
                            uVar29 = local_8c;
                          }
                          uVar35 = local_164;
                          if ((int)local_164 <= (int)uVar29) {
                            uVar35 = uVar29;
                          }
                          local_8c = uVar25 * 3 + uVar30;
                          uVar29 = uVar35 + uVar25 * uVar25;
                        }
                        else {
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1ba1,&DAT_0040b7c9,param_3,
                                                param_4,&DAT_019b15f4,&DAT_019b15f4);
                          local_8c = uVar30 + iVar19 * uVar30;
                          uVar25 = *param_4;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b123e,&DAT_0040b7c9,param_3,
                                                param_4,param_4,&DAT_019b15f4);
                          local_90 = uVar25 + iVar19 * uVar25;
LAB_0189585c:
                          uVar25 = local_90;
                          if ((int)local_90 <= (int)local_8c) {
                            uVar25 = local_8c;
                          }
                          uVar30 = *param_4;
                          local_8c = uVar25;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_4,
                                                param_4,&DAT_019b15f4,&DAT_019b15f4);
                          local_90 = (iVar19 * 2 + 3) * uVar30;
                          uVar25 = local_90;
                          if ((int)local_90 <= (int)local_8c) {
                            uVar25 = local_8c;
                          }
                          uVar30 = *param_4;
                          local_8c = uVar25;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_4,
                                                param_4,param_4,&DAT_019b15f4);
                          local_90 = (iVar19 + 3) * uVar30;
                          uVar25 = local_90;
                          if ((int)local_90 <= (int)local_8c) {
                            uVar25 = local_8c;
                          }
                          uVar30 = *param_4;
                          local_8c = uVar25;
                          iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_4,param_4,
                                                param_4,&DAT_019b15f4);
                          local_90 = uVar30 * 3 + (uVar30 - 1) * iVar19;
                          uVar30 = *param_4;
                          uVar25 = local_90;
                          if ((int)local_90 <= (int)local_8c) {
                            uVar25 = local_8c;
                          }
                          if ((int)local_164 <= (int)uVar25) {
                            uVar35 = uVar25;
                          }
                          local_8c = uVar30 * 3 + *param_3;
                          uVar29 = uVar35 + uVar30 * uVar30 * 2;
                        }
LAB_01897be0:
                        uVar30 = local_164;
                        if ((int)local_164 <= (int)local_8c) {
                          uVar30 = local_8c;
                        }
                        goto LAB_01895094;
                      }
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1ba1,&DAT_0040b7c9,param_3,
                                            param_4,&DAT_019b15f4,&DAT_019b15f4);
                      local_8c = uVar30 + iVar19 * uVar30;
                      uVar25 = *param_4;
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b123e,&DAT_0040b7c9,param_3,
                                            param_4,param_4,&DAT_019b15f4);
                      local_90 = uVar25 + iVar19 * uVar25;
                      uVar25 = local_90;
                      if ((int)local_90 <= (int)local_8c) {
                        uVar25 = local_8c;
                      }
                      uVar30 = *param_4;
                      local_8c = uVar25;
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_4,
                                            param_4,&DAT_019b15f4,&DAT_019b15f4);
                      local_90 = (iVar19 * 2 + 3) * uVar30;
                      uVar25 = local_90;
                      if ((int)local_90 <= (int)local_8c) {
                        uVar25 = local_8c;
                      }
                      uVar30 = *param_4;
                      local_8c = uVar25;
                      iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_4,
                                            param_4,param_4,&DAT_019b15f4);
                      local_90 = (iVar19 + 3) * uVar30;
                      uVar30 = *param_4;
                      uVar25 = local_90;
                      if ((int)local_90 <= (int)local_8c) {
                        uVar25 = local_8c;
                      }
                      if ((int)local_164 <= (int)uVar25) {
                        uVar35 = uVar25;
                      }
                      uVar29 = uVar35 + uVar30 * uVar30;
                      local_8c = uVar30 * 3 + *param_3;
                      goto LAB_01895080;
                    }
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1ba1,&DAT_0040b7c9,param_3,param_4,
                                          &DAT_019b15f4,&DAT_019b15f4);
                    local_8c = uVar30 + iVar19 * uVar30;
                    uVar25 = *param_4;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b123e,&DAT_0040b7c9,param_3,param_4,
                                          param_4,&DAT_019b15f4);
                    local_90 = uVar25 + iVar19 * uVar25;
                    uVar25 = local_90;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                    uVar30 = *param_4;
                    local_8c = uVar25;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_4,param_4,
                                          &DAT_019b15f4,&DAT_019b15f4);
                    local_90 = (iVar19 * 2 + 3) * uVar30;
                    uVar25 = local_90;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                    uVar30 = *param_4;
                    local_8c = uVar25;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_4,param_4,
                                          param_4,&DAT_019b15f4);
                    local_90 = (iVar19 + 3) * uVar30;
                    uVar25 = local_90;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                    uVar29 = *param_4;
                    local_8c = uVar25;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_4,param_4,param_4,
                                          &DAT_019b15f4);
                    uVar25 = *param_3;
                    uVar30 = *param_4;
LAB_018952e4:
                    uVar29 = uVar29 * 3 + (uVar29 - 1) * iVar19;
                  }
                  else {
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1ba1,&DAT_0040b7c9,param_3,param_4,
                                          &DAT_019b15f4,&DAT_019b15f4);
                    local_8c = uVar30 + iVar19 * uVar30;
                    uVar25 = *param_4;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b123e,&DAT_0040b7c9,param_3,param_4,
                                          param_4,&DAT_019b15f4);
                    local_90 = uVar25 + iVar19 * uVar25;
                    uVar25 = local_90;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                    uVar30 = *param_4;
                    local_8c = uVar25;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_4,param_4,
                                          &DAT_019b15f4,&DAT_019b15f4);
                    local_90 = (iVar19 * 2 + 3) * uVar30;
                    uVar25 = local_90;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                    uVar29 = *param_4;
                    local_8c = uVar25;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,&DAT_003b1351,param_4,param_4,
                                          param_4,&DAT_019b15f4);
                    uVar25 = *param_3;
                    uVar30 = *param_4;
                    uVar29 = (iVar19 + 3) * uVar29;
                  }
                  if ((int)uVar29 <= (int)local_8c) {
                    uVar29 = local_8c;
                  }
                  local_8c = uVar25 + uVar30 * 3;
                  local_90 = uVar30 + (uVar25 + uVar30) * uVar30;
                  uVar35 = local_164;
                  if ((int)local_164 <= (int)uVar29) {
                    uVar35 = uVar29;
                  }
                  uVar25 = uVar35 + uVar30 * uVar30;
                  uVar29 = local_90;
                  if ((int)local_90 <= (int)uVar25) {
                    uVar29 = uVar25;
                  }
                  uVar30 = local_164;
                  if ((int)local_164 <= (int)local_8c) {
                    uVar30 = local_8c;
                  }
                }
                else {
                  iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b1ba1,&DAT_0040b7c9,param_3,param_4,
                                        &DAT_019b15f4,&DAT_019b15f4);
                  local_8c = uVar30 + iVar19 * uVar30;
                  uVar25 = *param_4;
                  iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b218a,&DAT_0040b7c9,param_4,param_4,
                                        &DAT_019b15f4,&DAT_019b15f4);
                  local_90 = (iVar19 * 2 + 3) * uVar25;
                  uVar25 = local_90;
                  if ((int)local_90 <= (int)local_8c) {
                    uVar25 = local_8c;
                  }
                  uVar35 = extraout_w13_05;
                  if (uVar37 != 0) {
                    uVar30 = *param_4;
                    local_8c = uVar25;
                    iVar19 = FUN_018adf84(&DAT_019b15f0,&DAT_003b131a,"P",param_4,param_4,param_4,
                                          &DAT_019b15f4);
                    local_90 = uVar30 * 3 + (uVar30 - 1) * iVar19;
                    uVar25 = local_90;
                    uVar35 = extraout_w13_06;
                    if ((int)local_90 <= (int)local_8c) {
                      uVar25 = local_8c;
                    }
                  }
                  uVar29 = local_164;
                  if ((int)local_164 <= (int)uVar25) {
                    uVar29 = uVar25;
                  }
                  local_8c = *param_4 * 4;
                  uVar30 = local_164;
                  if ((int)local_164 <= (int)local_8c) {
                    uVar30 = local_8c;
                  }
                }
              }
LAB_01895094:
              uVar25 = uVar30;
              if ((int)uVar30 <= (int)uVar29) {
                uVar25 = uVar29;
              }
              *param_12 = (double)(int)uVar25;
              if ((iVar6 == -1) || ((int)uVar30 <= *param_13)) {
                iVar19 = *param_14;
                if (iVar19 != 0) goto LAB_01894908;
                if (iVar6 == -1) {
                  return 0;
                }
                if (*param_3 == 0) {
                  return 0;
                }
                if (*param_4 == 0) {
                  return 0;
                }
                uVar30 = ~uVar26;
                dVar38 = (double)FUN_018a11ec("P");
                dVar39 = (double)FUN_018a11ec("S");
                local_d8 = SQRT(dVar39) / dVar38;
                local_c8 = 1.0 / local_d8;
                local_b0 = (double)FUN_018a1c78("M",param_3,param_4,param_5,param_6,&dStack_a0);
                if ((local_b0 <= 0.0) || (local_d8 <= local_b0)) {
                  if (local_c8 < local_b0) {
                    pdVar24 = &local_c8;
                    goto LAB_01895638;
                  }
                  bVar10 = false;
                }
                else {
                  pdVar24 = &local_d8;
LAB_01895638:
                  FUN_018a4eac(&DAT_003b1b7b,&DAT_01a65c08,&DAT_01a65c08,&local_b0,pdVar24,param_3,
                               param_4,param_5,param_6,auStack_b4);
                  bVar10 = true;
                }
                uVar5 = *param_3;
                uVar29 = *param_4;
                puVar23 = param_4;
                if ((int)uVar5 < (int)uVar29) {
                  if ((int)uVar29 < local_17c) {
                    iVar19 = uVar5 + 1 + uVar5;
                    pdVar24 = param_12 + (long)(int)(uVar5 + 1) + -1;
                    iVar6 = iVar19 + uVar5;
                    iVar8 = 1 - iVar6;
                    pdVar2 = param_12 + (long)iVar19 + -1;
                    local_8c = iVar8 + *param_13;
                    pdVar3 = param_12 + (long)iVar6 + -1;
                    FUN_0189e6d4(param_3,param_4,param_5,param_6,param_7,param_12,pdVar24,pdVar2,
                                 pdVar3,&local_8c,auStack_b4);
                    if (iVar12 != 0 || iVar11 != 0) {
                      FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_8,param_9);
                      local_8c = iVar8 + *param_13;
                      FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_4,param_8,param_9,pdVar24,
                                   pdVar3,&local_8c,auStack_b4);
                    }
                    if (uVar7 != 0) {
                      FUN_018a0d98(&DAT_003b0ae4,param_3,param_4,param_5,param_6,param_10,param_11);
                      if (uVar15 != 0) {
                        local_98 = *param_4;
                      }
                      if (uVar16 != 0) {
                        local_98 = *param_3;
                      }
                      local_8c = iVar8 + *param_13;
                      FUN_018a9cc0("P",&local_98,param_4,param_3,param_10,param_11,pdVar2,pdVar3,
                                   &local_8c,auStack_b4);
                    }
                    if (iVar13 != 0) {
                      local_8c = iVar8 + *param_13;
                      FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_4,param_5,param_6,pdVar24,
                                   pdVar3,&local_8c,auStack_b4);
                    }
                    if (uVar17 != 0) {
                      local_8c = iVar8 + *param_13;
                      FUN_018a9cc0("P",param_3,param_4,param_3,param_5,param_6,pdVar2,pdVar3,
                                   &local_8c,auStack_b4);
                    }
                    local_a4 = 0;
                    if (iVar14 == 0) {
                      local_a4 = *param_3;
                    }
                    if (uVar37 != 0) {
                      local_b8 = *param_4;
                    }
                    if (iVar18 != 0) {
                      local_b8 = 0;
                    }
                    iVar11 = *param_3 + 1;
                    if (uVar17 == 0 && iVar13 == 0) {
                      pdVar24 = param_12 + (long)iVar11 + -1;
                      param_5 = param_8;
                      param_6 = param_9;
                    }
                    else {
                      pdVar24 = param_12 + (long)iVar11 + -1;
                      if ((iVar13 == 0) && (uVar17 != 0)) {
                        pcVar21 = "L";
                        param_4 = param_3;
LAB_01895ed0:
                        param_3 = &local_a4;
                        puVar23 = &local_b8;
                        puVar22 = param_4;
                        param_10 = param_5;
                        param_11 = param_6;
                        goto LAB_018969b8;
                      }
                    }
                    pcVar21 = "L";
                    param_4 = param_3;
                    param_8 = param_5;
                    param_9 = param_6;
                    goto LAB_018969a4;
                  }
                  if (iVar18 == 0) {
                    puVar22 = param_3;
                    if ((iVar14 == 0) || (uVar17 == 0)) {
                      uVar31 = ~uVar4;
                      if ((iVar12 == 0 && iVar11 == 0) || (uVar17 == 0)) {
                        if (uVar16 == 0) {
                          if (uVar15 != 0) {
                            if (iVar14 == 0) {
                              if (iVar13 == 0) {
                                if (iVar12 != 0 || iVar11 != 0) {
                                  uVar29 = uVar29 + uVar5;
                                  local_90 = uVar5 * 4;
                                  uVar26 = local_90;
                                  if ((int)(uVar29 + uVar5 * -4) < 0 == SBORROW4(uVar29,local_90)) {
                                    uVar26 = uVar29;
                                  }
                                  iVar11 = *param_13;
                                  if ((int)local_164 <= (int)uVar26) {
                                    local_164 = uVar26;
                                  }
                                  if ((int)(local_164 + uVar5 * uVar5) <= iVar11) {
                                    local_cc = uVar5;
                                    if ((int)(uVar35 + *param_6 * uVar5) <= iVar11) {
                                      local_cc = *param_6;
                                    }
                                    uVar37 = local_cc * uVar5 + 1;
                                    iVar12 = uVar37 + uVar5;
                                    pdVar24 = param_12 + (long)(int)uVar37 + -1;
                                    local_8c = (iVar11 - iVar12) + 1;
                                    FUN_0189f284(param_3,param_4,param_5,param_6,pdVar24,
                                                 param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                    FUN_018a0d98(&DAT_003b0ae4,param_3,param_4,param_5,param_6,
                                                 param_10,param_11);
                                    local_8c = (*param_13 - iVar12) + 1;
                                    FUN_018aa20c(param_4,param_4,param_3,param_10,param_11,pdVar24,
                                                 param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                    FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_12,
                                                 &local_cc);
                                    local_90 = *param_3 - 1;
                                    local_8c = local_90;
                                    FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,
                                                 &DAT_01a65c10,param_12 + (int)local_cc,&local_cc);
                                    uVar26 = *param_3;
                                    iVar11 = uVar26 + uVar37 + uVar26;
                                    iVar12 = iVar11 + uVar26;
                                    local_8c = (*param_13 - iVar12) + 1;
                                    pdVar2 = param_12 + (long)iVar12 + -1;
                                    FUN_0189e6d4(param_3,param_3,param_12,&local_cc,param_7,pdVar24,
                                                 param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                                 param_12 + (long)iVar11 + -1,pdVar2,&local_8c,
                                                 auStack_b4);
                                    FUN_018a0d98("L",param_3,param_3,param_12,&local_cc,param_8,
                                                 param_9);
                                    local_8c = (1 - iVar12) + *param_13;
                                    FUN_018a9cc0("P",param_3,param_3,param_3,param_12,&local_cc,
                                                 param_12 + (long)iVar11 + -1,pdVar2,&local_8c,
                                                 auStack_b4);
                                    local_8c = (1 - iVar12) + *param_13;
                                    FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_3,param_8,
                                                 param_9,param_12 +
                                                         (long)(int)(uVar26 + uVar37) + -1,pdVar2,
                                                 &local_8c,auStack_b4);
                                    FUN_0189c69c(&DAT_003b0ae4,param_3,param_3,param_3,&DAT_01a65c08
                                                 ,param_7,pdVar24,param_12,&local_cc,param_8,param_9
                                                 ,&dStack_a0,&DAT_019b15f0,
                                                 param_12 + (long)(int)(*param_3 + uVar37) + -1,
                                                 param_14);
                                    FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,param_4,param_3
                                                 ,&DAT_019b15f8,param_12,&local_cc,param_10,param_11
                                                 ,&DAT_01a65c10,param_5,param_6);
                                    pdVar24 = param_5;
                                    puVar23 = param_6;
                                    param_5 = param_10;
                                    param_6 = param_11;
                                    goto LAB_0189b64c;
                                  }
                                  local_8c = iVar11 - uVar5;
                                  FUN_0189f284(param_3,param_4,param_5,param_6,param_12,
                                               param_12 + (long)(int)(uVar5 + 1) + -1,&local_8c,
                                               auStack_b4);
                                  FUN_018a0d98(&DAT_003b0ae4,param_3,param_4,param_5,param_6,
                                               param_10,param_11);
                                  local_8c = *param_13 - uVar5;
                                  FUN_018aa20c(param_4,param_4,param_3,param_10,param_11,param_12,
                                               param_12 + (long)(int)(uVar5 + 1) + -1,&local_8c,
                                               auStack_b4);
                                  FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_8,param_9);
                                  local_90 = *param_3 - 1;
                                  local_8c = local_90;
                                  FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,
                                               &DAT_01a65c10,
                                               param_8 + (long)(int)uVar31 +
                                                         (long)(int)(uVar4 << 1 | 1),param_9);
                                  uVar26 = *param_3;
                                  iVar11 = uVar26 + 1 + uVar26;
                                  iVar12 = iVar11 + uVar26;
                                  local_8c = (*param_13 - iVar12) + 1;
                                  pdVar24 = param_12 + (long)iVar12 + -1;
                                  FUN_0189e6d4(param_3,param_3,param_8,param_9,param_7,param_12,
                                               param_12 + (long)(int)(uVar26 + 1) + -1,
                                               param_12 + (long)iVar11 + -1,pdVar24,&local_8c,
                                               auStack_b4);
                                  local_8c = (1 - iVar12) + *param_13;
                                  FUN_018ab46c("P","L","T",param_3,param_4,param_3,param_8,param_9,
                                               param_12 + (long)iVar11 + -1,param_10,param_11,
                                               pdVar24,&local_8c,auStack_b4);
                                  local_8c = (1 - iVar12) + *param_13;
                                  FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_3,param_8,param_9
                                               ,param_12 + (long)(int)(uVar26 + 1) + -1,pdVar24,
                                               &local_8c,auStack_b4);
                                  pdVar24 = param_12 + (int)*param_3;
                                  pcVar21 = "U";
                                  param_10 = param_10;
                                  param_11 = param_11;
                                  goto LAB_018969b8;
                                }
                              }
                              else {
                                uVar29 = uVar29 + uVar5;
                                local_90 = uVar5 * 4;
                                uVar4 = local_90;
                                if ((int)(uVar29 + uVar5 * -4) < 0 == SBORROW4(uVar29,local_90)) {
                                  uVar4 = uVar29;
                                }
                                iVar12 = uVar5 * uVar5;
                                iVar11 = *param_13;
                                if ((int)local_164 <= (int)uVar4) {
                                  local_164 = uVar4;
                                }
                                if (iVar11 < (int)(local_164 + iVar12 * 2)) {
                                  local_8c = iVar11 - uVar5;
                                  FUN_0189f284(param_3,param_4,param_5,param_6,param_12,
                                               param_12 + (long)(int)(uVar5 + 1) + -1,&local_8c,
                                               auStack_b4);
                                  FUN_018a0d98(&DAT_003b0ae4,param_3,param_4,param_5,param_6,
                                               param_10,param_11);
                                  local_8c = *param_13 - uVar5;
                                  FUN_018aa20c(param_4,param_4,param_3,param_10,param_11,param_12,
                                               param_12 + (long)(int)(uVar5 + 1) + -1,&local_8c,
                                               auStack_b4);
                                  uVar4 = *param_3;
                                  iVar11 = uVar4 + 1 + uVar4;
                                  local_90 = uVar4 - 1;
                                  iVar12 = iVar11 + uVar4;
                                  local_8c = local_90;
                                  FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,
                                               &DAT_01a65c10,
                                               param_5 + (long)(int)uVar30 +
                                                         (long)(int)(uVar26 << 1 | 1),param_6);
                                  iVar13 = 1 - iVar12;
                                  local_8c = iVar13 + *param_13;
                                  pdVar24 = param_12 + (long)iVar12 + -1;
                                  FUN_0189e6d4(param_3,param_3,param_5,param_6,param_7,param_12,
                                               param_12 + (long)(int)(uVar4 + 1) + -1,
                                               param_12 + (long)iVar11 + -1,pdVar24,&local_8c,
                                               auStack_b4);
                                  local_8c = iVar13 + *param_13;
                                  FUN_018ab46c("P","L","T",param_3,param_4,param_3,param_5,param_6,
                                               param_12 + (long)iVar11 + -1,param_10,param_11,
                                               pdVar24,&local_8c,auStack_b4);
                                  local_8c = iVar13 + *param_13;
                                  FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_3,param_5,param_6
                                               ,param_12 + (long)(int)(uVar4 + 1) + -1,pdVar24,
                                               &local_8c,auStack_b4);
                                  uVar26 = *param_3;
                                  goto LAB_01899b44;
                                }
                                local_cc = *param_6;
                                if (iVar11 < (int)(uVar35 + uVar5 * local_cc * 2)) {
                                  local_b8 = uVar5;
                                  if (iVar11 < (int)(uVar35 + (local_cc + uVar5) * uVar5)) {
                                    local_cc = uVar5;
                                  }
                                }
                                else {
                                  iVar12 = local_cc * uVar5;
                                  local_b8 = local_cc;
                                }
                                iVar13 = local_cc * uVar5 + 1;
                                uVar37 = iVar13 + iVar12;
                                iVar12 = uVar37 + uVar5;
                                pdVar24 = param_12 + (long)(int)uVar37 + -1;
                                local_8c = (iVar11 - iVar12) + 1;
                                FUN_0189f284(param_3,param_4,param_5,param_6,pdVar24,
                                             param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                FUN_018a0d98(&DAT_003b0ae4,param_3,param_4,param_5,param_6,param_10,
                                             param_11);
                                local_8c = (*param_13 - iVar12) + 1;
                                FUN_018aa20c(param_4,param_4,param_3,param_10,param_11,pdVar24,
                                             param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_12,&local_cc)
                                ;
                                local_90 = *param_3 - 1;
                                local_8c = local_90;
                                FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,
                                             &DAT_01a65c10,param_12 + (int)local_cc,&local_cc);
                                uVar26 = *param_3;
                                iVar11 = uVar26 + uVar37 + uVar26;
                                iVar12 = iVar11 + uVar26;
                                local_8c = (*param_13 - iVar12) + 1;
                                pdVar2 = param_12 + (long)iVar12 + -1;
                                FUN_0189e6d4(param_3,param_3,param_12,&local_cc,param_7,pdVar24,
                                             param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                             param_12 + (long)iVar11 + -1,pdVar2,&local_8c,
                                             auStack_b4);
                                pdVar3 = param_12 + (long)iVar13 + -1;
                                FUN_018a0d98("L",param_3,param_3,param_12,&local_cc,pdVar3,&local_b8
                                            );
                                local_8c = (1 - iVar12) + *param_13;
                                FUN_018a9cc0("P",param_3,param_3,param_3,param_12,&local_cc,
                                             param_12 + (long)iVar11 + -1,pdVar2,&local_8c,
                                             auStack_b4);
                                local_8c = (1 - iVar12) + *param_13;
                                FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_3,pdVar3,&local_b8,
                                             param_12 + (long)(int)(uVar26 + uVar37) + -1,pdVar2,
                                             &local_8c,auStack_b4);
                                FUN_0189c69c(&DAT_003b0ae4,param_3,param_3,param_3,&DAT_01a65c08,
                                             param_7,pdVar24,param_12,&local_cc,pdVar3,&local_b8,
                                             &dStack_a0,&DAT_019b15f0,
                                             param_12 + (long)(int)(*param_3 + uVar37) + -1,param_14
                                            );
                                FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,param_4,param_3,
                                             &DAT_019b15f8,param_12,&local_cc,param_10,param_11,
                                             &DAT_01a65c10,param_5,param_6);
                                FUN_018a0d98("F",param_3,param_4,param_5,param_6,param_10,param_11);
                                FUN_018a0d98("F",param_3,param_3,pdVar3,&local_b8,param_5,param_6);
                              }
                            }
                            else {
                              uVar29 = uVar29 + uVar5;
                              local_90 = uVar5 * 4;
                              uVar4 = local_90;
                              if ((int)(uVar29 + uVar5 * -4) < 0 == SBORROW4(uVar29,local_90)) {
                                uVar4 = uVar29;
                              }
                              iVar11 = *param_13;
                              if ((int)local_164 <= (int)uVar4) {
                                local_164 = uVar4;
                              }
                              if (iVar11 < (int)(local_164 + uVar5 * uVar5)) {
                                pdVar24 = param_12 + (long)(int)(uVar5 + 1) + -1;
                                local_8c = iVar11 - uVar5;
                                FUN_0189f284(param_3,param_4,param_5,param_6,param_12,pdVar24,
                                             &local_8c,auStack_b4);
                                FUN_018a0d98(&DAT_003b0ae4,param_3,param_4,param_5,param_6,param_10,
                                             param_11);
                                puVar20 = param_4;
                                goto LAB_01898254;
                              }
                              local_b8 = uVar5;
                              if ((int)(uVar35 + *param_6 * uVar5) <= iVar11) {
                                local_b8 = *param_6;
                              }
                              uVar37 = local_b8 * uVar5 + 1;
                              iVar12 = uVar37 + uVar5;
                              pdVar24 = param_12 + (long)(int)uVar37 + -1;
                              local_8c = (iVar11 - iVar12) + 1;
                              FUN_0189f284(param_3,param_4,param_5,param_6,pdVar24,
                                           param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                              FUN_018a0d98(&DAT_003b0ae4,param_3,param_4,param_5,param_6,param_10,
                                           param_11);
                              FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_12,&local_b8);
                              local_90 = *param_3 - 1;
                              local_8c = local_90;
                              FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,
                                           &DAT_01a65c10,param_12 + (int)local_b8,&local_b8);
                              local_8c = (*param_13 - iVar12) + 1;
                              FUN_018aa20c(param_4,param_4,param_3,param_10,param_11,pdVar24,
                                           param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                              uVar26 = *param_3;
                              iVar11 = uVar26 + uVar37 + uVar26;
                              iVar12 = iVar11 + uVar26;
                              local_8c = (*param_13 - iVar12) + 1;
                              FUN_0189e6d4(param_3,param_3,param_12,&local_b8,param_7,pdVar24,
                                           param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                           param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1
                                           ,&local_8c,auStack_b4);
                              local_8c = (*param_13 - iVar12) + 1;
                              FUN_018a9cc0("P",param_3,param_3,param_3,param_12,&local_b8,
                                           param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1
                                           ,&local_8c,auStack_b4);
                              FUN_0189c69c(&DAT_003b0ae4,param_3,param_3,&DAT_01a65c08,&DAT_01a65c08
                                           ,param_7,pdVar24,param_12,&local_b8,&dStack_a0,
                                           &DAT_019b15f0,&dStack_a0,&DAT_019b15f0,
                                           param_12 + (long)(int)(*param_3 + uVar37) + -1,param_14);
                              FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,param_4,param_3,
                                           &DAT_019b15f8,param_12,&local_b8,param_10,param_11,
                                           &DAT_01a65c10,param_5,param_6);
                              FUN_018a0d98("F",param_3,param_4,param_5,param_6,param_10,param_11);
                            }
                          }
                        }
                        else if (iVar14 == 0) {
                          if (iVar13 == 0) {
                            if (iVar12 != 0 || iVar11 != 0) {
                              iVar11 = *param_13;
                              if ((int)local_164 <= (int)(uVar5 * 4)) {
                                local_164 = uVar5 * 4;
                              }
                              if (iVar11 < (int)(local_164 + uVar5 * uVar5)) {
                                local_8c = iVar11 - uVar5;
                                FUN_0189f284(param_3,param_4,param_5,param_6,param_12,
                                             param_12 + (long)(int)(uVar5 + 1) + -1,&local_8c,
                                             auStack_b4);
                                FUN_018a0d98(&DAT_003b0ae4,param_3,param_4,param_5,param_6,param_10,
                                             param_11);
                                local_8c = *param_13 - uVar5;
                                FUN_018aa20c(param_3,param_4,param_3,param_10,param_11,param_12,
                                             param_12 + (long)(int)(uVar5 + 1) + -1,&local_8c,
                                             auStack_b4);
                                FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_8,param_9);
                                local_90 = *param_3 - 1;
                                local_8c = local_90;
                                FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,
                                             &DAT_01a65c10,
                                             param_8 + (long)(int)uVar31 +
                                                       (long)(int)(uVar4 << 1 | 1),param_9);
                                uVar26 = *param_3;
                                iVar11 = uVar26 + 1 + uVar26;
                                iVar12 = iVar11 + uVar26;
                                local_8c = (*param_13 - iVar12) + 1;
                                pdVar24 = param_12 + (long)iVar12 + -1;
                                FUN_0189e6d4(param_3,param_3,param_8,param_9,param_7,param_12,
                                             param_12 + (long)(int)(uVar26 + 1) + -1,
                                             param_12 + (long)iVar11 + -1,pdVar24,&local_8c,
                                             auStack_b4);
                                local_8c = (1 - iVar12) + *param_13;
                                FUN_018ab46c("P","L","T",param_3,param_4,param_3,param_8,param_9,
                                             param_12 + (long)iVar11 + -1,param_10,param_11,pdVar24,
                                             &local_8c,auStack_b4);
                                local_8c = (1 - iVar12) + *param_13;
                                FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_3,param_8,param_9,
                                             param_12 + (long)(int)(uVar26 + 1) + -1,pdVar24,
                                             &local_8c,auStack_b4);
                                pdVar24 = param_12 + (int)*param_3;
                                pcVar21 = "U";
                                param_10 = param_10;
                                param_11 = param_11;
                                goto LAB_018969b8;
                              }
                              local_cc = uVar5;
                              if ((int)(uVar35 + *param_6 * uVar5) <= iVar11) {
                                local_cc = *param_6;
                              }
                              uVar37 = local_cc * uVar5 + 1;
                              iVar12 = uVar37 + uVar5;
                              pdVar24 = param_12 + (long)(int)uVar37 + -1;
                              local_8c = (iVar11 - iVar12) + 1;
                              FUN_0189f284(param_3,param_4,param_5,param_6,pdVar24,
                                           param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                              FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_12,&local_cc);
                              local_90 = *param_3 - 1;
                              local_8c = local_90;
                              FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,
                                           &DAT_01a65c10,param_12 + (int)local_cc,&local_cc);
                              local_8c = (*param_13 - iVar12) + 1;
                              FUN_018aa20c(param_3,param_4,param_3,param_5,param_6,pdVar24,
                                           param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                              uVar26 = *param_3;
                              iVar11 = uVar26 + uVar37 + uVar26;
                              iVar12 = iVar11 + uVar26;
                              local_8c = (*param_13 - iVar12) + 1;
                              pdVar2 = param_12 + (long)iVar12 + -1;
                              FUN_0189e6d4(param_3,param_3,param_12,&local_cc,param_7,pdVar24,
                                           param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                           param_12 + (long)iVar11 + -1,pdVar2,&local_8c,auStack_b4)
                              ;
                              FUN_018a0d98("L",param_3,param_3,param_12,&local_cc,param_8,param_9);
                              local_8c = (1 - iVar12) + *param_13;
                              FUN_018a9cc0("P",param_3,param_3,param_3,param_12,&local_cc,
                                           param_12 + (long)iVar11 + -1,pdVar2,&local_8c,auStack_b4)
                              ;
                              local_8c = (1 - iVar12) + *param_13;
                              FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_3,param_8,param_9,
                                           param_12 + (long)(int)(uVar26 + uVar37) + -1,pdVar2,
                                           &local_8c,auStack_b4);
                              FUN_0189c69c(&DAT_003b0ae4,param_3,param_3,param_3,&DAT_01a65c08,
                                           param_7,pdVar24,param_12,&local_cc,param_8,param_9,
                                           &dStack_a0,&DAT_019b15f0,
                                           param_12 + (long)(int)(*param_3 + uVar37) + -1,param_14);
                              pdVar24 = param_12;
                              puVar20 = &local_cc;
                              puVar23 = param_6;
LAB_0189b34c:
                              FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,param_4,puVar22,
                                           &DAT_019b15f8,pdVar24,puVar20,param_5,puVar23,
                                           &DAT_01a65c10,param_10,param_11);
                            }
                          }
                          else {
                            iVar12 = uVar5 * uVar5;
                            iVar11 = *param_13;
                            if ((int)local_164 <= (int)(uVar5 * 4)) {
                              local_164 = uVar5 * 4;
                            }
                            if (iVar11 < (int)(local_164 + iVar12 * 2)) {
                              local_8c = iVar11 - uVar5;
                              FUN_0189f284(param_3,param_4,param_5,param_6,param_12,
                                           param_12 + (long)(int)(uVar5 + 1) + -1,&local_8c,
                                           auStack_b4);
                              FUN_018a0d98(&DAT_003b0ae4,param_3,param_4,param_5,param_6,param_10,
                                           param_11);
                              local_8c = *param_13 - uVar5;
                              FUN_018aa20c(param_3,param_4,param_3,param_10,param_11,param_12,
                                           param_12 + (long)(int)(uVar5 + 1) + -1,&local_8c,
                                           auStack_b4);
                              uVar4 = *param_3;
                              iVar11 = uVar4 + 1 + uVar4;
                              local_90 = uVar4 - 1;
                              iVar12 = iVar11 + uVar4;
                              local_8c = local_90;
                              FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,
                                           &DAT_01a65c10,
                                           param_5 + (long)(int)uVar30 +
                                                     (long)(int)(uVar26 << 1 | 1),param_6);
                              iVar13 = 1 - iVar12;
                              local_8c = iVar13 + *param_13;
                              pdVar24 = param_12 + (long)iVar12 + -1;
                              FUN_0189e6d4(param_3,param_3,param_5,param_6,param_7,param_12,
                                           param_12 + (long)(int)(uVar4 + 1) + -1,
                                           param_12 + (long)iVar11 + -1,pdVar24,&local_8c,auStack_b4
                                          );
                              local_8c = iVar13 + *param_13;
                              FUN_018ab46c("P","L","T",param_3,param_4,param_3,param_5,param_6,
                                           param_12 + (long)iVar11 + -1,param_10,param_11,pdVar24,
                                           &local_8c,auStack_b4);
                              local_8c = iVar13 + *param_13;
                              FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_3,param_5,param_6,
                                           param_12 + (long)(int)(uVar4 + 1) + -1,pdVar24,&local_8c,
                                           auStack_b4);
                              uVar26 = *param_3;
LAB_01899b44:
                              pdVar24 = param_12 + (int)uVar26;
                              pcVar21 = "U";
                              param_10 = param_10;
                              param_11 = param_11;
                              param_8 = param_5;
                              param_9 = param_6;
                              goto LAB_018969b8;
                            }
                            local_cc = *param_6;
                            if (iVar11 < (int)(uVar35 + uVar5 * local_cc * 2)) {
                              local_b8 = uVar5;
                              if (iVar11 < (int)(uVar35 + (local_cc + uVar5) * uVar5)) {
                                local_cc = uVar5;
                              }
                            }
                            else {
                              iVar12 = local_cc * uVar5;
                              local_b8 = local_cc;
                            }
                            iVar13 = local_cc * uVar5 + 1;
                            uVar37 = iVar13 + iVar12;
                            iVar12 = uVar37 + uVar5;
                            pdVar2 = param_12 + (long)(int)uVar37 + -1;
                            local_8c = (iVar11 - iVar12) + 1;
                            FUN_0189f284(param_3,param_4,param_5,param_6,pdVar2,
                                         param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                            FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_12,&local_cc);
                            local_90 = *param_3 - 1;
                            local_8c = local_90;
                            FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,
                                         &DAT_01a65c10,param_12 + (int)local_cc,&local_cc);
                            local_8c = (*param_13 - iVar12) + 1;
                            FUN_018aa20c(param_3,param_4,param_3,param_5,param_6,pdVar2,
                                         param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                            uVar26 = *param_3;
                            iVar11 = uVar26 + uVar37 + uVar26;
                            iVar12 = iVar11 + uVar26;
                            local_8c = (*param_13 - iVar12) + 1;
                            pdVar3 = param_12 + (long)iVar12 + -1;
                            FUN_0189e6d4(param_3,param_3,param_12,&local_cc,param_7,pdVar2,
                                         param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                         param_12 + (long)iVar11 + -1,pdVar3,&local_8c,auStack_b4);
                            pdVar24 = param_12 + (long)iVar13 + -1;
                            FUN_018a0d98("L",param_3,param_3,param_12,&local_cc,pdVar24,&local_b8);
                            local_8c = (1 - iVar12) + *param_13;
                            FUN_018a9cc0("P",param_3,param_3,param_3,param_12,&local_cc,
                                         param_12 + (long)iVar11 + -1,pdVar3,&local_8c,auStack_b4);
                            local_8c = (1 - iVar12) + *param_13;
                            FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_3,pdVar24,&local_b8,
                                         param_12 + (long)(int)(uVar26 + uVar37) + -1,pdVar3,
                                         &local_8c,auStack_b4);
                            FUN_0189c69c(&DAT_003b0ae4,param_3,param_3,param_3,&DAT_01a65c08,param_7
                                         ,pdVar2,param_12,&local_cc,pdVar24,&local_b8,&dStack_a0,
                                         &DAT_019b15f0,
                                         param_12 + (long)(int)(*param_3 + uVar37) + -1,param_14);
                            FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,param_4,param_3,
                                         &DAT_019b15f8,param_12,&local_cc,param_5,param_6,
                                         &DAT_01a65c10,param_10,param_11);
                            param_4 = param_3;
                            puVar23 = &local_b8;
LAB_0189b64c:
                            FUN_018a0d98("F",param_3,param_4,pdVar24,puVar23,param_5,param_6);
                          }
                        }
                        else {
                          iVar11 = *param_13;
                          if ((int)local_164 <= (int)(uVar5 * 4)) {
                            local_164 = uVar5 * 4;
                          }
                          if (iVar11 < (int)(local_164 + uVar5 * uVar5)) {
                            pdVar24 = param_12 + (long)(int)(uVar5 + 1) + -1;
                            local_8c = iVar11 - uVar5;
                            FUN_0189f284(param_3,param_4,param_5,param_6,param_12,pdVar24,&local_8c,
                                         auStack_b4);
                            FUN_018a0d98(&DAT_003b0ae4,param_3,param_4,param_5,param_6,param_10,
                                         param_11);
                            puVar20 = param_3;
LAB_01898254:
                            local_8c = *param_13 - uVar5;
                            FUN_018aa20c(puVar20,param_4,param_3,param_10,param_11,param_12,pdVar24,
                                         &local_8c,auStack_b4);
                            uVar4 = *param_3;
                            iVar11 = uVar4 + 1 + uVar4;
                            local_90 = uVar4 - 1;
                            iVar12 = iVar11 + uVar4;
                            local_8c = local_90;
                            FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,
                                         &DAT_01a65c10,
                                         param_5 + (long)(int)uVar30 + (long)(int)(uVar26 << 1 | 1),
                                         param_6);
                            iVar13 = 1 - iVar12;
                            local_8c = iVar13 + *param_13;
                            FUN_0189e6d4(param_3,param_3,param_5,param_6,param_7,param_12,
                                         param_12 + (long)(int)(uVar4 + 1) + -1,
                                         param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1,
                                         &local_8c,auStack_b4);
                            local_8c = iVar13 + *param_13;
                            FUN_018ab46c("P","L","T",param_3,param_4,param_3,param_5,param_6,
                                         param_12 + (long)iVar11 + -1,param_10,param_11,
                                         param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                            pdVar24 = param_12 + (int)*param_3;
                            param_9 = (uint *)&DAT_019b15f0;
                            pcVar21 = "U";
                            param_3 = (uint *)&DAT_01a65c08;
                            param_10 = param_10;
                            param_11 = param_11;
                            param_8 = &dStack_a0;
                            goto LAB_018969b8;
                          }
                          local_b8 = uVar5;
                          if ((int)(uVar35 + *param_6 * uVar5) <= iVar11) {
                            local_b8 = *param_6;
                          }
                          uVar37 = local_b8 * uVar5 + 1;
                          iVar12 = uVar37 + uVar5;
                          pdVar24 = param_12 + (long)(int)uVar37 + -1;
                          local_8c = (iVar11 - iVar12) + 1;
                          FUN_0189f284(param_3,param_4,param_5,param_6,pdVar24,
                                       param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                          FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_12,&local_b8);
                          local_90 = *param_3 - 1;
                          local_8c = local_90;
                          FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10
                                       ,param_12 + (int)local_b8,&local_b8);
                          local_8c = (*param_13 - iVar12) + 1;
                          FUN_018aa20c(param_3,param_4,param_3,param_5,param_6,pdVar24,
                                       param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                          uVar26 = *param_3;
                          iVar11 = uVar26 + uVar37 + uVar26;
                          iVar12 = iVar11 + uVar26;
                          local_8c = (*param_13 - iVar12) + 1;
                          FUN_0189e6d4(param_3,param_3,param_12,&local_b8,param_7,pdVar24,
                                       param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                       param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1,
                                       &local_8c,auStack_b4);
                          local_8c = (*param_13 - iVar12) + 1;
                          FUN_018a9cc0("P",param_3,param_3,param_3,param_12,&local_b8,
                                       param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1,
                                       &local_8c,auStack_b4);
                          FUN_0189c69c(&DAT_003b0ae4,param_3,param_3,&DAT_01a65c08,&DAT_01a65c08,
                                       param_7,pdVar24,param_12,&local_b8,&dStack_a0,&DAT_019b15f0,
                                       &dStack_a0,&DAT_019b15f0,
                                       param_12 + (long)(int)(*param_3 + uVar37) + -1,param_14);
                          FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,param_4,param_3,
                                       &DAT_019b15f8,param_12,&local_b8,param_5,param_6,
                                       &DAT_01a65c10,param_10,param_11);
                        }
                      }
                      else {
                        local_90 = uVar5 * 4;
                        iVar11 = *param_13;
                        iVar12 = uVar5 * uVar5;
                        if ((int)local_164 <= (int)local_90) {
                          local_164 = local_90;
                        }
                        if (iVar11 < (int)(local_164 + iVar12)) {
                          local_8c = iVar11 - uVar5;
                          FUN_0189f284(param_3,param_4,param_5,param_6,param_12,
                                       param_12 + (long)(int)(uVar5 + 1) + -1,&local_8c,auStack_b4);
                          FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_8,param_9);
                          local_90 = *param_3 - 1;
                          local_8c = local_90;
                          FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10
                                       ,param_8 + (long)(int)uVar31 + (long)(int)(uVar4 << 1 | 1),
                                       param_9);
                          local_8c = *param_13 - uVar5;
                          FUN_018aa20c(param_3,param_4,param_3,param_5,param_6,param_12,
                                       param_12 + (long)(int)(uVar5 + 1) + -1,&local_8c,auStack_b4);
                          uVar26 = *param_3;
                          iVar11 = uVar26 + 1 + uVar26;
                          iVar12 = iVar11 + uVar26;
                          local_8c = (*param_13 - iVar12) + 1;
                          pdVar24 = param_12 + (long)iVar12 + -1;
                          FUN_0189e6d4(param_3,param_3,param_8,param_9,param_7,param_12,
                                       param_12 + (long)(int)(uVar26 + 1) + -1,
                                       param_12 + (long)iVar11 + -1,pdVar24,&local_8c,auStack_b4);
                          local_8c = (1 - iVar12) + *param_13;
                          FUN_018ab46c("P","L","T",param_3,param_4,param_3,param_8,param_9,
                                       param_12 + (long)iVar11 + -1,param_5,param_6,pdVar24,
                                       &local_8c,auStack_b4);
                          local_8c = (1 - iVar12) + *param_13;
                          FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_3,param_8,param_9,
                                       param_12 + (long)(int)(uVar26 + 1) + -1,pdVar24,&local_8c,
                                       auStack_b4);
                          uVar26 = *param_3;
LAB_01897184:
                          pdVar24 = param_12 + (int)uVar26;
                          pcVar21 = "U";
                          param_10 = param_5;
                          param_11 = param_6;
                          goto LAB_018969b8;
                        }
                        local_cc = *param_6;
                        local_8c = uVar5 + local_cc * uVar29;
                        uVar15 = local_8c;
                        if ((int)local_8c <= (int)uVar35) {
                          uVar15 = uVar35;
                        }
                        iVar13 = local_cc * uVar5;
                        local_b8 = local_cc;
                        local_a4 = uVar29;
                        if ((iVar11 < (int)(uVar15 + local_cc * uVar5)) &&
                           (iVar13 = iVar12, local_b8 = uVar5, iVar11 < (int)(uVar15 + iVar12))) {
                          local_a4 = 0;
                          local_cc = uVar5;
                          if (uVar5 != 0) {
                            local_a4 = (int)(iVar11 - (iVar12 + uVar5)) / (int)uVar5;
                          }
                        }
                        uVar37 = iVar13 + 1;
                        iVar12 = uVar37 + uVar5;
                        pdVar24 = param_12 + (long)(int)uVar37 + -1;
                        local_90 = (iVar11 - iVar12) + 1;
                        FUN_0189f284(param_3,param_4,param_5,param_6,pdVar24,
                                     param_12 + (long)iVar12 + -1,&local_90,auStack_b4);
                        FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_8,param_9);
                        local_90 = *param_3 - 1;
                        local_8c = local_90;
                        FUN_018a5a20(&DAT_003b0ae4,&local_90,&local_8c,&DAT_01a65c10,&DAT_01a65c10,
                                     param_8 + (long)(int)uVar31 + (long)(int)(uVar4 << 1 | 1),
                                     param_9);
                        local_90 = (*param_13 - iVar12) + 1;
                        FUN_018aa20c(param_3,param_4,param_3,param_5,param_6,pdVar24,
                                     param_12 + (long)iVar12 + -1,&local_90,auStack_b4);
                        uVar4 = *param_3;
                        iVar11 = uVar4 + uVar37 + uVar4;
                        iVar12 = iVar11 + uVar4;
                        local_90 = (*param_13 - iVar12) + 1;
                        pdVar2 = param_12 + (long)iVar12 + -1;
                        FUN_0189e6d4(param_3,param_3,param_8,param_9,param_7,pdVar24,
                                     param_12 + (long)(int)(uVar4 + uVar37) + -1,
                                     param_12 + (long)iVar11 + -1,pdVar2,&local_90,auStack_b4);
                        FUN_018a0d98(&DAT_003b0ae4,param_3,param_3,param_8,param_9,param_12,
                                     &local_b8);
                        local_90 = (1 - iVar12) + *param_13;
                        FUN_018a9cc0("P",param_3,param_3,param_3,param_12,&local_b8,
                                     param_12 + (long)iVar11 + -1,pdVar2,&local_90,auStack_b4);
                        local_90 = (1 - iVar12) + *param_13;
                        FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_3,param_8,param_9,
                                     param_12 + (long)(int)(uVar4 + uVar37) + -1,pdVar2,&local_90,
                                     auStack_b4);
                        FUN_0189c69c(&DAT_003b0ae4,param_3,param_3,param_3,&DAT_01a65c08,param_7,
                                     pdVar24,param_12,&local_b8,param_8,param_9,&dStack_a0,
                                     &DAT_019b15f0,param_12 + (long)(int)(*param_3 + uVar37) + -1,
                                     param_14);
                        uVar4 = *param_3;
                        uVar31 = *param_4;
                        bVar1 = (int)uVar31 < 2;
                        if (-1 < (int)local_a4) {
                          bVar1 = 0 < (int)uVar31;
                        }
                        local_8c = local_a4;
                        local_90 = uVar31;
                        if (bVar1) {
                          iVar11 = 1;
                          while( true ) {
                            local_98 = local_a4;
                            if ((int)(uVar31 - iVar11) < (int)local_a4) {
                              local_98 = (uVar31 - iVar11) + 1;
                            }
                            FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,&local_98,param_3,
                                         &DAT_019b15f8,param_12,&local_b8,
                                         param_5 + (long)(int)uVar30 +
                                                   (long)(int)(iVar11 * uVar26 + 1),param_6,
                                         &DAT_01a65c10,param_12 + (long)(int)(uVar4 + uVar37) + -1,
                                         &local_cc);
                            FUN_018a0d98("F",param_3,&local_98,
                                         param_12 + (long)(int)(uVar4 + uVar37) + -1,&local_cc,
                                         param_5 + (long)(int)uVar30 +
                                                   (long)(int)(iVar11 * uVar26 + 1),param_6);
                            iVar11 = local_8c + iVar11;
                            bVar1 = (int)local_90 <= iVar11;
                            if (-1 < (int)local_8c) {
                              bVar1 = iVar11 <= (int)local_90;
                            }
                            if (!bVar1) break;
                            uVar31 = *param_4;
                          }
                        }
                      }
                      goto LAB_01896c34;
                    }
                    local_8c = uVar5 * 4;
                    iVar11 = *param_13;
                    iVar12 = uVar5 * uVar5;
                    if ((int)local_164 <= (int)local_8c) {
                      local_164 = local_8c;
                    }
                    if ((int)(local_164 + iVar12) <= iVar11) {
                      local_cc = *param_6;
                      local_90 = uVar5 + local_cc * uVar29;
                      uVar4 = local_90;
                      if ((int)local_90 <= (int)uVar35) {
                        uVar4 = uVar35;
                      }
                      iVar13 = local_cc * uVar5;
                      local_b8 = local_cc;
                      local_a4 = uVar29;
                      if ((iVar11 < (int)(uVar4 + local_cc * uVar5)) &&
                         (iVar13 = iVar12, local_b8 = uVar5, iVar11 < (int)(uVar4 + iVar12))) {
                        local_a4 = 0;
                        local_cc = uVar5;
                        if (uVar5 != 0) {
                          local_a4 = (int)(iVar11 - (iVar12 + uVar5)) / (int)uVar5;
                        }
                      }
                      uVar37 = iVar13 + 1;
                      iVar12 = uVar37 + uVar5;
                      pdVar24 = param_12 + (long)(int)uVar37 + -1;
                      local_8c = (iVar11 - iVar12) + 1;
                      FUN_0189f284(param_3,param_4,param_5,param_6,pdVar24,
                                   param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                      FUN_018a0d98("L",param_3,param_3,param_5,param_6,param_12,&local_b8);
                      local_90 = *param_3 - 1;
                      local_8c = local_90;
                      FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                   param_12 + (int)local_b8,&local_b8);
                      local_8c = (*param_13 - iVar12) + 1;
                      FUN_018aa20c(param_3,param_4,param_3,param_5,param_6,pdVar24,
                                   param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                      uVar4 = *param_3;
                      iVar11 = uVar4 + uVar37 + uVar4;
                      iVar12 = iVar11 + uVar4;
                      local_8c = (*param_13 - iVar12) + 1;
                      FUN_0189e6d4(param_3,param_3,param_12,&local_b8,param_7,pdVar24,
                                   param_12 + (long)(int)(uVar4 + uVar37) + -1,
                                   param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1,
                                   &local_8c,auStack_b4);
                      local_8c = (*param_13 - iVar12) + 1;
                      FUN_018a9cc0("P",param_3,param_3,param_3,param_12,&local_b8,
                                   param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1,
                                   &local_8c,auStack_b4);
                      FUN_0189c69c(&DAT_003b0ae4,param_3,param_3,&DAT_01a65c08,&DAT_01a65c08,param_7
                                   ,pdVar24,param_12,&local_b8,&dStack_a0,&DAT_019b15f0,&dStack_a0,
                                   &DAT_019b15f0,param_12 + (long)(int)(*param_3 + uVar37) + -1,
                                   param_14);
                      uVar4 = *param_3;
                      uVar31 = *param_4;
                      bVar1 = (int)uVar31 < 2;
                      if (-1 < (int)local_a4) {
                        bVar1 = 0 < (int)uVar31;
                      }
                      local_90 = local_a4;
                      local_8c = uVar31;
                      if (bVar1) {
                        iVar11 = 1;
                        while( true ) {
                          local_98 = local_a4;
                          if ((int)(uVar31 - iVar11) < (int)local_a4) {
                            local_98 = (uVar31 - iVar11) + 1;
                          }
                          FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,&local_98,param_3,
                                       &DAT_019b15f8,param_12,&local_b8,
                                       param_5 + (long)(int)uVar30 +
                                                 (long)(int)(iVar11 * uVar26 + 1),param_6,
                                       &DAT_01a65c10,param_12 + (long)(int)(uVar4 + uVar37) + -1,
                                       &local_cc);
                          FUN_018a0d98("F",param_3,&local_98,
                                       param_12 + (long)(int)(uVar4 + uVar37) + -1,&local_cc,
                                       param_5 + (long)(int)uVar30 +
                                                 (long)(int)(iVar11 * uVar26 + 1),param_6);
                          iVar11 = local_90 + iVar11;
                          bVar1 = (int)local_8c <= iVar11;
                          if (-1 < (int)local_90) {
                            bVar1 = iVar11 <= (int)local_8c;
                          }
                          if (!bVar1) break;
                          uVar31 = *param_4;
                        }
                      }
                      goto LAB_01896c34;
                    }
                    iVar12 = uVar5 + 1 + uVar5;
                    iVar13 = iVar12 + uVar5;
                    iVar14 = 1 - iVar13;
                    local_90 = iVar14 + iVar11;
                    FUN_0189e6d4(param_3,param_4,param_5,param_6,param_7,param_12,
                                 param_12 + (long)(int)(uVar5 + 1) + -1,param_12 + (long)iVar12 + -1
                                 ,param_12 + (long)iVar13 + -1,&local_90,auStack_b4);
                    local_90 = iVar14 + *param_13;
                    FUN_018a9cc0("P",param_3,param_4,param_3,param_5,param_6,
                                 param_12 + (long)iVar12 + -1,param_12 + (long)iVar13 + -1,&local_90
                                 ,auStack_b4);
                    pdVar24 = param_12 + (int)*param_3;
                    pcVar21 = "L";
                    param_9 = (uint *)&DAT_019b15f0;
                    param_3 = (uint *)&DAT_01a65c08;
                    param_10 = param_5;
                    param_11 = param_6;
                    param_8 = &dStack_a0;
                    goto LAB_018969b8;
                  }
                  local_8c = *param_13 - uVar5;
                  FUN_0189f284(param_3,param_4,param_5,param_6,param_12,
                               param_12 + (long)(int)(uVar5 + 1) + -1,&local_8c,auStack_b4);
                  local_90 = *param_3 - 1;
                  local_8c = local_90;
                  FUN_018a5a20(&DAT_003b0ae4,&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                               param_5 + (long)(int)uVar30 + (long)(int)(uVar26 << 1 | 1),param_6);
                  uVar26 = *param_3;
                  iVar14 = uVar26 + 1 + uVar26;
                  iVar18 = iVar14 + uVar26;
                  local_8c = (*param_13 - iVar18) + 1;
                  FUN_0189e6d4(param_3,param_3,param_5,param_6,param_7,param_12,
                               param_12 + (long)(int)(uVar26 + 1) + -1,param_12 + (long)iVar14 + -1,
                               param_12 + (long)iVar18 + -1,&local_8c,auStack_b4);
                  if ((iVar12 == 0 && iVar11 == 0) && iVar13 == 0) {
                    uVar26 = *param_3;
                    local_a4 = 0;
                  }
                  else {
                    local_8c = (*param_13 - iVar18) + 1;
                    FUN_018a9cc0(&DAT_003b1351,param_3,param_3,param_3,param_5,param_6,
                                 param_12 + (long)(int)(uVar26 + 1) + -1,
                                 param_12 + (long)iVar18 + -1,&local_8c,auStack_b4);
                    local_a4 = *param_3;
                    uVar26 = local_a4;
                  }
                  FUN_0189c69c(&DAT_003b0ae4,param_3,&DAT_01a65c08,&local_a4,&DAT_01a65c08,param_7,
                               param_12,&dStack_a0,&DAT_019b15f0,param_5,param_6,&dStack_a0,
                               &DAT_019b15f0,param_12 + (long)(int)(uVar26 + 1) + -1,param_14);
                  param_10 = param_8;
                  param_11 = param_9;
                  if (iVar12 != 0 || iVar11 != 0) {
LAB_01896c18:
                    FUN_018a0d98("F",param_3,param_3,param_5,param_6,param_10,param_11);
                  }
LAB_01896c28:
                  uVar37 = 1;
                }
                else {
                  if (local_17c <= (int)uVar5) {
                    if (iVar14 != 0) {
                      local_8c = *param_13 - uVar29;
                      FUN_0189f870(param_3,param_4,param_5,param_6,param_12,
                                   param_12 + (long)(int)(uVar29 + 1) + -1,&local_8c,auStack_b4);
                      local_90 = *param_4 - 1;
                      local_8c = local_90;
                      FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                   param_5 + (long)(int)uVar30 + (long)(int)(uVar26 + 2),param_6);
                      uVar26 = *param_4;
                      iVar11 = uVar26 + 1 + uVar26;
                      iVar12 = iVar11 + uVar26;
                      local_8c = (*param_13 - iVar12) + 1;
                      FUN_0189e6d4(param_4,param_4,param_5,param_6,param_7,param_12,
                                   param_12 + (long)(int)(uVar26 + 1) + -1,
                                   param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1,
                                   &local_8c,auStack_b4);
                      local_b8 = 0;
                      if (uVar37 == 0) {
                        uVar26 = *param_4;
                      }
                      else {
                        local_8c = (*param_13 - iVar12) + 1;
                        FUN_018a9cc0("P",param_4,param_4,param_4,param_5,param_6,
                                     param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1,
                                     &local_8c,auStack_b4);
                        uVar26 = *param_4;
                        local_b8 = uVar26;
                      }
                      FUN_0189c69c(&DAT_003b0ae4,param_4,&local_b8,&DAT_01a65c08,&DAT_01a65c08,
                                   param_7,param_12,param_5,param_6,&dStack_a0,&DAT_019b15f0,
                                   &dStack_a0,&DAT_019b15f0,param_12 + (long)(int)(uVar26 + 1) + -1,
                                   param_14);
                      param_3 = param_4;
                      if (uVar7 != 0) goto LAB_01896c18;
                      goto LAB_01896c28;
                    }
                    puVar22 = param_4;
                    if ((iVar13 == 0) || (iVar18 == 0)) {
                      uVar4 = ~uVar31;
                      if ((iVar13 == 0) || (uVar7 == 0)) {
                        if (iVar12 == 0) {
                          if (iVar11 != 0) {
                            if (iVar18 == 0) {
                              if (uVar17 == 0) {
                                if (uVar7 != 0) {
                                  uVar5 = uVar29 + uVar5;
                                  local_90 = uVar29 * 4;
                                  uVar26 = local_90;
                                  if ((int)(uVar5 + uVar29 * -4) < 0 == SBORROW4(uVar5,local_90)) {
                                    uVar26 = uVar5;
                                  }
                                  iVar11 = *param_13;
                                  if ((int)local_164 <= (int)uVar26) {
                                    local_164 = uVar26;
                                  }
                                  if (iVar11 < (int)(local_164 + uVar29 * uVar29)) {
                                    local_8c = iVar11 - uVar29;
                                    pdVar24 = param_12 + (long)(int)(uVar29 + 1) + -1;
                                    FUN_0189f870(param_3,param_4,param_5,param_6,param_12,pdVar24,
                                                 &local_8c,auStack_b4);
                                    FUN_018a0d98("L",param_3,param_4,param_5,param_6,param_8,param_9
                                                );
                                    puVar20 = param_3;
                                    goto LAB_0189ab18;
                                  }
                                  local_cc = uVar29;
                                  if ((int)(uVar35 + *param_6 * uVar29) <= iVar11) {
                                    local_cc = *param_6;
                                  }
                                  uVar37 = local_cc * uVar29 + 1;
                                  iVar12 = uVar37 + uVar29;
                                  pdVar24 = param_12 + (long)(int)uVar37 + -1;
                                  local_8c = (iVar11 - iVar12) + 1;
                                  FUN_0189f870(param_3,param_4,param_5,param_6,pdVar24,
                                               param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                  FUN_018a0d98("L",param_3,param_4,param_5,param_6,param_8,param_9);
                                  local_8c = (*param_13 - iVar12) + 1;
                                  FUN_018aabbc(param_3,param_3,param_4,param_8,param_9,pdVar24,
                                               param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                  FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_5,param_6,
                                               param_12,&local_cc);
                                  local_90 = *param_4 - 1;
                                  local_8c = local_90;
                                  FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                               param_12 + 1,&local_cc);
                                  uVar26 = *param_4;
                                  iVar11 = uVar26 + uVar37 + uVar26;
                                  iVar12 = iVar11 + uVar26;
                                  local_8c = (*param_13 - iVar12) + 1;
                                  pdVar2 = param_12 + (long)iVar12 + -1;
                                  FUN_0189e6d4(param_4,param_4,param_12,&local_cc,param_7,pdVar24,
                                               param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                               param_12 + (long)iVar11 + -1,pdVar2,&local_8c,
                                               auStack_b4);
                                  FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_12,&local_cc,
                                               param_10,param_11);
                                  local_8c = (1 - iVar12) + *param_13;
                                  FUN_018a9cc0(&DAT_003b1351,param_4,param_4,param_4,param_12,
                                               &local_cc,
                                               param_12 + (long)(int)(uVar26 + uVar37) + -1,pdVar2,
                                               &local_8c,auStack_b4);
                                  local_8c = (1 - iVar12) + *param_13;
                                  FUN_018a9cc0("P",param_4,param_4,param_4,param_10,param_11,
                                               param_12 + (long)iVar11 + -1,pdVar2,&local_8c,
                                               auStack_b4);
                                  FUN_0189c69c(&DAT_003b0ae4,param_4,param_4,param_4,&DAT_01a65c08,
                                               param_7,pdVar24,param_10,param_11,param_12,&local_cc,
                                               &dStack_a0,&DAT_019b15f0,
                                               param_12 + (long)(int)(*param_4 + uVar37) + -1,
                                               param_14);
                                  FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,param_4,param_4,
                                               &DAT_019b15f8,param_8,param_9,param_12,&local_cc,
                                               &DAT_01a65c10,param_5,param_6);
                                  FUN_018a0d98("F",param_3,param_4,param_5,param_6,param_8,param_9);
                                }
                              }
                              else {
                                uVar5 = uVar29 + uVar5;
                                local_90 = uVar29 * 4;
                                uVar4 = local_90;
                                if ((int)(uVar5 + uVar29 * -4) < 0 == SBORROW4(uVar5,local_90)) {
                                  uVar4 = uVar5;
                                }
                                iVar12 = uVar29 * uVar29;
                                iVar11 = *param_13;
                                if ((int)local_164 <= (int)uVar4) {
                                  local_164 = uVar4;
                                }
                                if (iVar11 < (int)(local_164 + iVar12 * 2)) {
                                  pdVar24 = param_12 + (long)(int)(uVar29 + 1) + -1;
                                  local_8c = iVar11 - uVar29;
                                  FUN_0189f870(param_3,param_4,param_5,param_6,param_12,pdVar24,
                                               &local_8c,auStack_b4);
                                  FUN_018a0d98("L",param_3,param_4,param_5,param_6,param_8,param_9);
                                  puVar20 = param_3;
                                  goto LAB_01899c28;
                                }
                                local_cc = *param_6;
                                if (iVar11 < (int)(uVar35 + uVar29 * local_cc * 2)) {
                                  local_b8 = uVar29;
                                  if (iVar11 < (int)(uVar35 + (local_cc + uVar29) * uVar29)) {
                                    local_cc = uVar29;
                                  }
                                }
                                else {
                                  iVar12 = local_cc * uVar29;
                                  local_b8 = local_cc;
                                }
                                iVar13 = local_cc * uVar29 + 1;
                                uVar37 = iVar13 + iVar12;
                                iVar12 = uVar37 + uVar29;
                                pdVar24 = param_12 + (long)(int)uVar37 + -1;
                                local_8c = (iVar11 - iVar12) + 1;
                                FUN_0189f870(param_3,param_4,param_5,param_6,pdVar24,
                                             param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                FUN_018a0d98("L",param_3,param_4,param_5,param_6,param_8,param_9);
                                local_8c = (*param_13 - iVar12) + 1;
                                FUN_018aabbc(param_3,param_3,param_4,param_8,param_9,pdVar24,
                                             param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_5,param_6,param_12,
                                             &local_cc);
                                local_90 = *param_4 - 1;
                                local_8c = local_90;
                                FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                             param_12 + 1,&local_cc);
                                uVar26 = *param_4;
                                iVar11 = uVar26 + uVar37 + uVar26;
                                iVar12 = iVar11 + uVar26;
                                local_8c = (*param_13 - iVar12) + 1;
                                pdVar2 = param_12 + (long)iVar12 + -1;
                                FUN_0189e6d4(param_4,param_4,param_12,&local_cc,param_7,pdVar24,
                                             param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                             param_12 + (long)iVar11 + -1,pdVar2,&local_8c,
                                             auStack_b4);
                                pdVar3 = param_12 + (long)iVar13 + -1;
                                FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_12,&local_cc,pdVar3
                                             ,&local_b8);
                                local_8c = (1 - iVar12) + *param_13;
                                FUN_018a9cc0(&DAT_003b1351,param_4,param_4,param_4,param_12,
                                             &local_cc,param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                             pdVar2,&local_8c,auStack_b4);
                                local_8c = (1 - iVar12) + *param_13;
                                FUN_018a9cc0("P",param_4,param_4,param_4,pdVar3,&local_b8,
                                             param_12 + (long)iVar11 + -1,pdVar2,&local_8c,
                                             auStack_b4);
                                FUN_0189c69c(&DAT_003b0ae4,param_4,param_4,param_4,&DAT_01a65c08,
                                             param_7,pdVar24,pdVar3,&local_b8,param_12,&local_cc,
                                             &dStack_a0,&DAT_019b15f0,
                                             param_12 + (long)(int)(*param_4 + uVar37) + -1,param_14
                                            );
                                FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,param_4,param_4,
                                             &DAT_019b15f8,param_8,param_9,param_12,&local_cc,
                                             &DAT_01a65c10,param_5,param_6);
                                FUN_018a0d98("F",param_3,param_4,param_5,param_6,param_8,param_9);
                                FUN_018a0d98("F",param_4,param_4,pdVar3,&local_b8,param_5,param_6);
                              }
                            }
                            else {
                              uVar5 = uVar29 + uVar5;
                              local_90 = uVar29 * 4;
                              uVar4 = local_90;
                              if ((int)(uVar5 + uVar29 * -4) < 0 == SBORROW4(uVar5,local_90)) {
                                uVar4 = uVar5;
                              }
                              iVar11 = *param_13;
                              if ((int)local_164 <= (int)uVar4) {
                                local_164 = uVar4;
                              }
                              if (iVar11 < (int)(local_164 + uVar29 * uVar29)) {
                                local_8c = iVar11 - uVar29;
                                FUN_0189f870(param_3,param_4,param_5,param_6,param_12,
                                             param_12 + (long)(int)(uVar29 + 1) + -1,&local_8c,
                                             auStack_b4);
                                FUN_018a0d98("L",param_3,param_4,param_5,param_6,param_8,param_9);
                                local_8c = *param_13 - uVar29;
                                FUN_018aabbc(param_3,param_3,param_4,param_8,param_9,param_12,
                                             param_12 + (long)(int)(uVar29 + 1) + -1,&local_8c,
                                             auStack_b4);
                                uVar4 = *param_4;
                                iVar11 = uVar4 + 1 + uVar4;
                                local_90 = uVar4 - 1;
                                iVar12 = iVar11 + uVar4;
                                local_8c = local_90;
                                FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                             param_5 + (long)(int)uVar30 + (long)(int)(uVar26 + 2),
                                             param_6);
                                iVar13 = 1 - iVar12;
                                local_8c = iVar13 + *param_13;
                                FUN_0189e6d4(param_4,param_4,param_5,param_6,param_7,param_12,
                                             param_12 + (long)(int)(uVar4 + 1) + -1,
                                             param_12 + (long)iVar11 + -1,
                                             param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                local_8c = iVar13 + *param_13;
                                FUN_018ab46c(&DAT_003b1351,&DAT_003b133c,&DAT_003b1664,param_3,
                                             param_4,param_4,param_5,param_6,
                                             param_12 + (long)(int)(uVar4 + 1) + -1,param_8,param_9,
                                             param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                pdVar24 = param_12 + (int)*param_4;
                                puVar23 = (uint *)&DAT_01a65c08;
                                pcVar21 = "U";
                                param_10 = &dStack_a0;
                                param_11 = (uint *)&DAT_019b15f0;
                                goto LAB_018969b8;
                              }
                              local_b8 = uVar29;
                              if ((int)(uVar35 + *param_6 * uVar29) <= iVar11) {
                                local_b8 = *param_6;
                              }
                              uVar37 = local_b8 * uVar29 + 1;
                              iVar12 = uVar37 + uVar29;
                              local_8c = (iVar11 - iVar12) + 1;
                              pdVar24 = param_12 + (long)(int)uVar37 + -1;
                              FUN_0189f870(param_3,param_4,param_5,param_6,pdVar24,
                                           param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                              FUN_018a0d98("L",param_3,param_4,param_5,param_6,param_8,param_9);
                              FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_5,param_6,param_12,
                                           &local_b8);
                              local_90 = *param_4 - 1;
                              local_8c = local_90;
                              FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                           param_12 + 1,&local_b8);
                              local_8c = (*param_13 - iVar12) + 1;
                              FUN_018aabbc(param_3,param_3,param_4,param_8,param_9,pdVar24,
                                           param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                              uVar26 = *param_4;
                              iVar11 = uVar26 + uVar37 + uVar26;
                              iVar12 = iVar11 + uVar26;
                              local_8c = (*param_13 - iVar12) + 1;
                              FUN_0189e6d4(param_4,param_4,param_12,&local_b8,param_7,pdVar24,
                                           param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                           param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1
                                           ,&local_8c,auStack_b4);
                              local_8c = (*param_13 - iVar12) + 1;
                              FUN_018a9cc0(&DAT_003b1351,param_4,param_4,param_4,param_12,&local_b8,
                                           param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                           param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                              FUN_0189c69c(&DAT_003b0ae4,param_4,&DAT_01a65c08,param_4,&DAT_01a65c08
                                           ,param_7,pdVar24,&dStack_a0,&DAT_019b15f0,param_12,
                                           &local_b8,&dStack_a0,&DAT_019b15f0,
                                           param_12 + (long)(int)(*param_4 + uVar37) + -1,param_14);
                              FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,param_4,param_4,
                                           &DAT_019b15f8,param_8,param_9,param_12,&local_b8,
                                           &DAT_01a65c10,param_5,param_6);
                              FUN_018a0d98("F",param_3,param_4,param_5,param_6,param_8,param_9);
                            }
                          }
                        }
                        else if (iVar18 == 0) {
                          if (uVar17 == 0) {
                            if (uVar7 != 0) {
                              iVar11 = *param_13;
                              if ((int)local_164 <= (int)(uVar29 * 4)) {
                                local_164 = uVar29 * 4;
                              }
                              if ((int)(local_164 + uVar29 * uVar29) <= iVar11) {
                                local_cc = uVar29;
                                if ((int)(uVar35 + *param_6 * uVar29) <= iVar11) {
                                  local_cc = *param_6;
                                }
                                uVar37 = local_cc * uVar29 + 1;
                                iVar12 = uVar37 + uVar29;
                                local_8c = (iVar11 - iVar12) + 1;
                                pdVar24 = param_12 + (long)(int)uVar37 + -1;
                                FUN_0189f870(param_3,param_4,param_5,param_6,pdVar24,
                                             param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_5,param_6,param_12,
                                             &local_cc);
                                local_90 = *param_4 - 1;
                                local_8c = local_90;
                                FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                             param_12 + 1,&local_cc);
                                local_8c = (*param_13 - iVar12) + 1;
                                FUN_018aabbc(param_3,param_4,param_4,param_5,param_6,pdVar24,
                                             param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                                uVar26 = *param_4;
                                iVar11 = uVar26 + uVar37 + uVar26;
                                iVar12 = iVar11 + uVar26;
                                local_8c = (*param_13 - iVar12) + 1;
                                pdVar2 = param_12 + (long)iVar12 + -1;
                                FUN_0189e6d4(param_4,param_4,param_12,&local_cc,param_7,pdVar24,
                                             param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                             param_12 + (long)iVar11 + -1,pdVar2,&local_8c,
                                             auStack_b4);
                                FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_12,&local_cc,
                                             param_10,param_11);
                                local_8c = (1 - iVar12) + *param_13;
                                FUN_018a9cc0(&DAT_003b1351,param_4,param_4,param_4,param_12,
                                             &local_cc,param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                             pdVar2,&local_8c,auStack_b4);
                                local_8c = (1 - iVar12) + *param_13;
                                FUN_018a9cc0("P",param_4,param_4,param_4,param_10,param_11,
                                             param_12 + (long)iVar11 + -1,pdVar2,&local_8c,
                                             auStack_b4);
                                puVar23 = &local_cc;
                                FUN_0189c69c(&DAT_003b0ae4,param_4,param_4,param_4,&DAT_01a65c08,
                                             param_7,pdVar24,param_10,param_11,param_12,puVar23,
                                             &dStack_a0,&DAT_019b15f0,
                                             param_12 + (long)(int)(*param_4 + uVar37) + -1,param_14
                                            );
                                pdVar24 = param_5;
                                puVar20 = param_6;
                                param_5 = param_12;
                                param_10 = param_8;
                                param_11 = param_9;
                                goto LAB_0189b34c;
                              }
                              local_8c = iVar11 - uVar29;
                              pdVar24 = param_12 + (long)(int)(uVar29 + 1) + -1;
                              FUN_0189f870(param_3,param_4,param_5,param_6,param_12,pdVar24,
                                           &local_8c,auStack_b4);
                              FUN_018a0d98("L",param_3,param_4,param_5,param_6,param_8,param_9);
                              puVar20 = param_4;
LAB_0189ab18:
                              local_8c = *param_13 - uVar29;
                              FUN_018aabbc(param_3,puVar20,param_4,param_8,param_9,param_12,pdVar24,
                                           &local_8c,auStack_b4);
                              FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_5,param_6,param_10,
                                           param_11);
                              uVar26 = *param_4;
                              if (1 < (int)uVar26) {
                                local_90 = uVar26 - 1;
                                local_8c = local_90;
                                FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                             param_10 + (long)(int)uVar4 + (long)(int)(uVar31 + 2),
                                             param_11);
                                uVar26 = *param_4;
                              }
                              iVar11 = uVar26 + 1 + uVar26;
                              iVar12 = iVar11 + uVar26;
                              local_8c = (*param_13 - iVar12) + 1;
                              pdVar24 = param_12 + (long)iVar12 + -1;
                              FUN_0189e6d4(param_4,param_4,param_10,param_11,param_7,param_12,
                                           param_12 + (long)(int)(uVar26 + 1) + -1,
                                           param_12 + (long)iVar11 + -1,pdVar24,&local_8c,auStack_b4
                                          );
                              local_8c = (1 - iVar12) + *param_13;
                              FUN_018ab46c(&DAT_003b1351,&DAT_003b133c,&DAT_003b1664,param_3,param_4
                                           ,param_4,param_10,param_11,
                                           param_12 + (long)(int)(uVar26 + 1) + -1,param_8,param_9,
                                           pdVar24,&local_8c,auStack_b4);
                              local_8c = (1 - iVar12) + *param_13;
                              FUN_018a9cc0("P",param_4,param_4,param_4,param_10,param_11,
                                           param_12 + (long)iVar11 + -1,pdVar24,&local_8c,auStack_b4
                                          );
                              pdVar24 = param_12 + (int)*param_4;
                              pcVar21 = "U";
                              param_10 = param_10;
                              param_11 = param_11;
                              goto LAB_018969b8;
                            }
                          }
                          else {
                            iVar11 = *param_13;
                            iVar12 = uVar29 * uVar29;
                            if ((int)local_164 <= (int)(uVar29 * 4)) {
                              local_164 = uVar29 * 4;
                            }
                            if (iVar11 < (int)(local_164 + iVar12 * 2)) {
                              pdVar24 = param_12 + (long)(int)(uVar29 + 1) + -1;
                              local_8c = iVar11 - uVar29;
                              FUN_0189f870(param_3,param_4,param_5,param_6,param_12,pdVar24,
                                           &local_8c,auStack_b4);
                              FUN_018a0d98("L",param_3,param_4,param_5,param_6,param_8,param_9);
                              puVar20 = param_4;
LAB_01899c28:
                              local_8c = *param_13 - uVar29;
                              FUN_018aabbc(param_3,puVar20,param_4,param_8,param_9,param_12,pdVar24,
                                           &local_8c,auStack_b4);
                              uVar4 = *param_4;
                              iVar11 = uVar4 + 1 + uVar4;
                              local_90 = uVar4 - 1;
                              iVar12 = iVar11 + uVar4;
                              local_8c = local_90;
                              FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                           param_5 + (long)(int)uVar30 + (long)(int)(uVar26 + 2),
                                           param_6);
                              pdVar24 = param_12 + (long)iVar12 + -1;
                              iVar12 = 1 - iVar12;
                              local_8c = iVar12 + *param_13;
                              FUN_0189e6d4(param_4,param_4,param_5,param_6,param_7,param_12,
                                           param_12 + (long)(int)(uVar4 + 1) + -1,
                                           param_12 + (long)iVar11 + -1,pdVar24,&local_8c,auStack_b4
                                          );
                              local_8c = iVar12 + *param_13;
                              FUN_018ab46c(&DAT_003b1351,&DAT_003b133c,&DAT_003b1664,param_3,param_4
                                           ,param_4,param_5,param_6,
                                           param_12 + (long)(int)(uVar4 + 1) + -1,param_8,param_9,
                                           pdVar24,&local_8c,auStack_b4);
                              local_8c = iVar12 + *param_13;
                              FUN_018a9cc0("P",param_4,param_4,param_4,param_5,param_6,
                                           param_12 + (long)iVar11 + -1,pdVar24,&local_8c,auStack_b4
                                          );
                              uVar26 = *param_4;
                              goto LAB_01897184;
                            }
                            local_cc = *param_6;
                            if (iVar11 < (int)(uVar35 + uVar29 * local_cc * 2)) {
                              local_b8 = uVar29;
                              if (iVar11 < (int)(uVar35 + (local_cc + uVar29) * uVar29)) {
                                local_cc = uVar29;
                              }
                            }
                            else {
                              iVar12 = local_cc * uVar29;
                              local_b8 = local_cc;
                            }
                            iVar13 = local_cc * uVar29 + 1;
                            uVar37 = iVar13 + iVar12;
                            iVar12 = uVar37 + uVar29;
                            pdVar24 = param_12 + (long)(int)uVar37 + -1;
                            local_8c = (iVar11 - iVar12) + 1;
                            FUN_0189f870(param_3,param_4,param_5,param_6,pdVar24,
                                         param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                            FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_5,param_6,param_12,
                                         &local_cc);
                            local_90 = *param_4 - 1;
                            local_8c = local_90;
                            FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                         param_12 + 1,&local_cc);
                            local_8c = (*param_13 - iVar12) + 1;
                            FUN_018aabbc(param_3,param_4,param_4,param_5,param_6,pdVar24,
                                         param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                            uVar26 = *param_4;
                            iVar11 = uVar26 + uVar37 + uVar26;
                            iVar12 = iVar11 + uVar26;
                            local_8c = (*param_13 - iVar12) + 1;
                            pdVar2 = param_12 + (long)iVar12 + -1;
                            FUN_0189e6d4(param_4,param_4,param_12,&local_cc,param_7,pdVar24,
                                         param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                         param_12 + (long)iVar11 + -1,pdVar2,&local_8c,auStack_b4);
                            pdVar3 = param_12 + (long)iVar13 + -1;
                            FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_12,&local_cc,pdVar3,
                                         &local_b8);
                            local_8c = (1 - iVar12) + *param_13;
                            FUN_018a9cc0(&DAT_003b1351,param_4,param_4,param_4,param_12,&local_cc,
                                         param_12 + (long)(int)(uVar26 + uVar37) + -1,pdVar2,
                                         &local_8c,auStack_b4);
                            local_8c = (1 - iVar12) + *param_13;
                            FUN_018a9cc0("P",param_4,param_4,param_4,pdVar3,&local_b8,
                                         param_12 + (long)iVar11 + -1,pdVar2,&local_8c,auStack_b4);
                            FUN_0189c69c(&DAT_003b0ae4,param_4,param_4,param_4,&DAT_01a65c08,param_7
                                         ,pdVar24,pdVar3,&local_b8,param_12,&local_cc,&dStack_a0,
                                         &DAT_019b15f0,
                                         param_12 + (long)(int)(*param_4 + uVar37) + -1,param_14);
                            FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,param_4,param_4,
                                         &DAT_019b15f8,param_5,param_6,param_12,&local_cc,
                                         &DAT_01a65c10,param_8,param_9);
                            FUN_018a0d98("F",param_4,param_4,pdVar3,&local_b8,param_5,param_6);
                          }
                        }
                        else {
                          iVar11 = *param_13;
                          if ((int)local_164 <= (int)(uVar29 * 4)) {
                            local_164 = uVar29 * 4;
                          }
                          if (iVar11 < (int)(local_164 + uVar29 * uVar29)) {
                            local_8c = iVar11 - uVar29;
                            FUN_0189f870(param_3,param_4,param_5,param_6,param_12,
                                         param_12 + (long)(int)(uVar29 + 1) + -1,&local_8c,
                                         auStack_b4);
                            FUN_018a0d98("L",param_3,param_4,param_5,param_6,param_8,param_9);
                            local_8c = *param_13 - uVar29;
                            FUN_018aabbc(param_3,param_4,param_4,param_8,param_9,param_12,
                                         param_12 + (long)(int)(uVar29 + 1) + -1,&local_8c,
                                         auStack_b4);
                            uVar4 = *param_4;
                            iVar11 = uVar4 + 1 + uVar4;
                            local_90 = uVar4 - 1;
                            iVar12 = iVar11 + uVar4;
                            local_8c = local_90;
                            FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                         param_5 + (long)(int)uVar30 + (long)(int)(uVar26 + 2),
                                         param_6);
                            iVar13 = 1 - iVar12;
                            local_8c = iVar13 + *param_13;
                            FUN_0189e6d4(param_4,param_4,param_5,param_6,param_7,param_12,
                                         param_12 + (long)(int)(uVar4 + 1) + -1,
                                         param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1,
                                         &local_8c,auStack_b4);
                            local_8c = iVar13 + *param_13;
                            FUN_018ab46c(&DAT_003b1351,&DAT_003b133c,&DAT_003b1664,param_3,param_4,
                                         param_4,param_5,param_6,
                                         param_12 + (long)(int)(uVar4 + 1) + -1,param_8,param_9,
                                         param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                            pdVar24 = param_12 + (int)*param_4;
                            pcVar21 = "U";
                            puVar23 = (uint *)&DAT_01a65c08;
                            param_10 = &dStack_a0;
                            param_11 = (uint *)&DAT_019b15f0;
                            goto LAB_018969b8;
                          }
                          local_b8 = uVar29;
                          if ((int)(uVar35 + *param_6 * uVar29) <= iVar11) {
                            local_b8 = *param_6;
                          }
                          uVar37 = local_b8 * uVar29 + 1;
                          iVar12 = uVar37 + uVar29;
                          local_8c = (iVar11 - iVar12) + 1;
                          pdVar24 = param_12 + (long)(int)uVar37 + -1;
                          FUN_0189f870(param_3,param_4,param_5,param_6,pdVar24,
                                       param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                          FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_5,param_6,param_12,
                                       &local_b8);
                          local_90 = *param_4 - 1;
                          local_8c = local_90;
                          FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                       param_12 + 1,&local_b8);
                          local_8c = (*param_13 - iVar12) + 1;
                          FUN_018aabbc(param_3,param_4,param_4,param_5,param_6,pdVar24,
                                       param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                          uVar26 = *param_4;
                          iVar11 = uVar26 + uVar37 + uVar26;
                          iVar12 = iVar11 + uVar26;
                          local_8c = (*param_13 - iVar12) + 1;
                          FUN_0189e6d4(param_4,param_4,param_12,&local_b8,param_7,pdVar24,
                                       param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                       param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1,
                                       &local_8c,auStack_b4);
                          local_8c = (*param_13 - iVar12) + 1;
                          FUN_018a9cc0(&DAT_003b1351,param_4,param_4,param_4,param_12,&local_b8,
                                       param_12 + (long)(int)(uVar26 + uVar37) + -1,
                                       param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                          FUN_0189c69c(&DAT_003b0ae4,param_4,&DAT_01a65c08,param_4,&DAT_01a65c08,
                                       param_7,pdVar24,&dStack_a0,&DAT_019b15f0,param_12,&local_b8,
                                       &dStack_a0,&DAT_019b15f0,
                                       param_12 + (long)(int)(*param_4 + uVar37) + -1,param_14);
                          FUN_018d1460(&DAT_003b1664,&DAT_003b1664,param_3,param_4,param_4,
                                       &DAT_019b15f8,param_5,param_6,param_12,&local_b8,
                                       &DAT_01a65c10,param_8,param_9);
                        }
                      }
                      else {
                        local_90 = uVar29 * 4;
                        iVar11 = *param_13;
                        iVar12 = uVar29 * uVar29;
                        if ((int)local_164 <= (int)local_90) {
                          local_164 = local_90;
                        }
                        if (iVar11 < (int)(local_164 + iVar12)) {
                          local_8c = iVar11 - uVar29;
                          FUN_0189f870(param_3,param_4,param_5,param_6,param_12,
                                       param_12 + (long)(int)(uVar29 + 1) + -1,&local_8c,auStack_b4)
                          ;
                          FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_5,param_6,param_10,
                                       param_11);
                          if (1 < (int)*param_4) {
                            local_90 = *param_4 - 1;
                            local_8c = local_90;
                            FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,
                                         param_10 + (long)(int)uVar4 + (long)(int)(uVar31 + 2),
                                         param_11);
                          }
                          local_8c = *param_13 - uVar29;
                          FUN_018aabbc(param_3,param_4,param_4,param_5,param_6,param_12,
                                       param_12 + (long)(int)(uVar29 + 1) + -1,&local_8c,auStack_b4)
                          ;
                          uVar26 = *param_4;
                          iVar11 = uVar26 + 1 + uVar26;
                          iVar12 = iVar11 + uVar26;
                          local_8c = (*param_13 - iVar12) + 1;
                          pdVar24 = param_12 + (long)iVar12 + -1;
                          FUN_0189e6d4(param_4,param_4,param_10,param_11,param_7,param_12,
                                       param_12 + (long)(int)(uVar26 + 1) + -1,
                                       param_12 + (long)iVar11 + -1,pdVar24,&local_8c,auStack_b4);
                          local_8c = (1 - iVar12) + *param_13;
                          FUN_018ab46c(&DAT_003b1351,&DAT_003b133c,&DAT_003b1664,param_3,param_4,
                                       param_4,param_10,param_11,
                                       param_12 + (long)(int)(uVar26 + 1) + -1,param_5,param_6,
                                       pdVar24,&local_8c,auStack_b4);
                          local_8c = (1 - iVar12) + *param_13;
                          FUN_018a9cc0("P",param_4,param_4,param_4,param_10,param_11,
                                       param_12 + (long)iVar11 + -1,pdVar24,&local_8c,auStack_b4);
                          pdVar24 = param_12 + (int)*param_4;
                          pcVar21 = "U";
                          param_10 = param_10;
                          param_11 = param_11;
                          param_8 = param_5;
                          param_9 = param_6;
                          goto LAB_018969b8;
                        }
                        local_cc = *param_6;
                        iVar13 = local_cc * uVar29;
                        local_8c = iVar13 + uVar29;
                        uVar15 = local_8c;
                        if ((int)local_8c <= (int)uVar35) {
                          uVar15 = uVar35;
                        }
                        local_b8 = local_cc;
                        if ((iVar11 < (int)(uVar15 + iVar13)) &&
                           (iVar13 = iVar12, local_b8 = uVar29, iVar11 < (int)(uVar15 + iVar12))) {
                          local_cc = 0;
                          if (uVar29 != 0) {
                            local_cc = (int)(iVar11 - (iVar12 + uVar29)) / (int)uVar29;
                          }
                        }
                        uVar37 = iVar13 + 1;
                        iVar12 = uVar37 + uVar29;
                        pdVar24 = param_12 + (long)(int)uVar37 + -1;
                        local_90 = (iVar11 - iVar12) + 1;
                        FUN_0189f870(param_3,param_4,param_5,param_6,pdVar24,
                                     param_12 + (long)iVar12 + -1,&local_90,auStack_b4);
                        FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_5,param_6,param_10,param_11
                                    );
                        if (1 < (int)*param_4) {
                          local_90 = *param_4 - 1;
                          local_8c = local_90;
                          FUN_018a5a20("L",&local_90,&local_8c,&DAT_01a65c10,&DAT_01a65c10,
                                       param_10 + (long)(int)uVar4 + (long)(int)(uVar31 + 2),
                                       param_11);
                        }
                        local_90 = (*param_13 - iVar12) + 1;
                        FUN_018aabbc(param_3,param_4,param_4,param_5,param_6,pdVar24,
                                     param_12 + (long)iVar12 + -1,&local_90,auStack_b4);
                        uVar4 = *param_4;
                        iVar11 = uVar4 + uVar37 + uVar4;
                        iVar12 = iVar11 + uVar4;
                        local_90 = (*param_13 - iVar12) + 1;
                        pdVar2 = param_12 + (long)iVar12 + -1;
                        FUN_0189e6d4(param_4,param_4,param_10,param_11,param_7,pdVar24,
                                     param_12 + (long)(int)(uVar4 + uVar37) + -1,
                                     param_12 + (long)iVar11 + -1,pdVar2,&local_90,auStack_b4);
                        FUN_018a0d98("L",param_4,param_4,param_10,param_11,param_12,&local_b8);
                        local_90 = (1 - iVar12) + *param_13;
                        FUN_018a9cc0(&DAT_003b1351,param_4,param_4,param_4,param_12,&local_b8,
                                     param_12 + (long)(int)(uVar4 + uVar37) + -1,pdVar2,&local_90,
                                     auStack_b4);
                        local_90 = (1 - iVar12) + *param_13;
                        FUN_018a9cc0("P",param_4,param_4,param_4,param_10,param_11,
                                     param_12 + (long)iVar11 + -1,pdVar2,&local_90,auStack_b4);
                        FUN_0189c69c(&DAT_003b0ae4,param_4,param_4,param_4,&DAT_01a65c08,param_7,
                                     pdVar24,param_10,param_11,param_12,&local_b8,&dStack_a0,
                                     &DAT_019b15f0,param_12 + (long)(int)(*param_4 + uVar37) + -1,
                                     param_14);
                        uVar4 = *param_4;
                        uVar31 = *param_3;
                        bVar1 = (int)uVar31 < 2;
                        if (-1 < (int)local_cc) {
                          bVar1 = 0 < (int)uVar31;
                        }
                        local_8c = local_cc;
                        local_90 = uVar31;
                        if (bVar1) {
                          iVar11 = 1;
                          while( true ) {
                            local_a4 = local_cc;
                            if ((int)(uVar31 - iVar11) < (int)local_cc) {
                              local_a4 = (uVar31 - iVar11) + 1;
                            }
                            FUN_018d1460(&DAT_003b1664,&DAT_003b1664,&local_a4,param_4,param_4,
                                         &DAT_019b15f8,
                                         param_5 + (long)(int)uVar30 + (long)(int)(iVar11 + uVar26),
                                         param_6,param_12,&local_b8,&DAT_01a65c10,
                                         param_12 + (long)(int)(uVar4 + uVar37) + -1,&local_cc);
                            FUN_018a0d98("F",&local_a4,param_4,
                                         param_12 + (long)(int)(uVar4 + uVar37) + -1,&local_cc,
                                         param_5 + (long)(int)uVar30 + (long)(int)(iVar11 + uVar26),
                                         param_6);
                            iVar11 = local_8c + iVar11;
                            bVar1 = (int)local_90 <= iVar11;
                            if (-1 < (int)local_8c) {
                              bVar1 = iVar11 <= (int)local_90;
                            }
                            if (!bVar1) break;
                            uVar31 = *param_3;
                          }
                        }
                      }
                    }
                    else {
                      local_8c = uVar29 * 4;
                      iVar11 = *param_13;
                      iVar12 = uVar29 * uVar29;
                      if ((int)local_164 <= (int)local_8c) {
                        local_164 = local_8c;
                      }
                      if (iVar11 < (int)(local_164 + iVar12)) {
                        iVar12 = uVar29 + 1 + uVar29;
                        iVar13 = iVar12 + uVar29;
                        iVar14 = 1 - iVar13;
                        local_90 = iVar14 + iVar11;
                        FUN_0189e6d4(param_3,param_4,param_5,param_6,param_7,param_12,
                                     param_12 + (long)(int)(uVar29 + 1) + -1,
                                     param_12 + (long)iVar12 + -1,param_12 + (long)iVar13 + -1,
                                     &local_90,auStack_b4);
                        local_90 = iVar14 + *param_13;
                        FUN_018a9cc0(&DAT_003b1351,param_3,param_4,param_4,param_5,param_6,
                                     param_12 + (long)(int)(uVar29 + 1) + -1,
                                     param_12 + (long)iVar13 + -1,&local_90,auStack_b4);
                        pdVar24 = param_12 + (int)*param_4;
                        pcVar21 = "U";
                        puVar23 = (uint *)&DAT_01a65c08;
                        param_10 = &dStack_a0;
                        param_11 = (uint *)&DAT_019b15f0;
                        param_8 = param_5;
                        param_9 = param_6;
                        goto LAB_018969b8;
                      }
                      local_cc = *param_6;
                      iVar13 = local_cc * uVar29;
                      local_90 = iVar13 + uVar29;
                      uVar4 = local_90;
                      if ((int)local_90 <= (int)uVar35) {
                        uVar4 = uVar35;
                      }
                      local_b8 = local_cc;
                      if ((iVar11 < (int)(uVar4 + iVar13)) &&
                         (iVar13 = iVar12, local_b8 = uVar29, iVar11 < (int)(uVar4 + iVar12))) {
                        local_cc = 0;
                        if (uVar29 != 0) {
                          local_cc = (int)(iVar11 - (iVar12 + uVar29)) / (int)uVar29;
                        }
                      }
                      uVar37 = iVar13 + 1;
                      iVar12 = uVar37 + uVar29;
                      pdVar24 = param_12 + (long)(int)uVar37 + -1;
                      local_8c = (iVar11 - iVar12) + 1;
                      FUN_0189f870(param_3,param_4,param_5,param_6,pdVar24,
                                   param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                      FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_5,param_6,param_12,&local_b8)
                      ;
                      local_90 = *param_4 - 1;
                      local_8c = local_90;
                      FUN_018a5a20("L",&local_8c,&local_90,&DAT_01a65c10,&DAT_01a65c10,param_12 + 1,
                                   &local_b8);
                      local_8c = (*param_13 - iVar12) + 1;
                      FUN_018aabbc(param_3,param_4,param_4,param_5,param_6,pdVar24,
                                   param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                      uVar4 = *param_4;
                      iVar11 = uVar4 + uVar37 + uVar4;
                      iVar12 = iVar11 + uVar4;
                      local_8c = (*param_13 - iVar12) + 1;
                      FUN_0189e6d4(param_4,param_4,param_12,&local_b8,param_7,pdVar24,
                                   param_12 + (long)(int)(uVar4 + uVar37) + -1,
                                   param_12 + (long)iVar11 + -1,param_12 + (long)iVar12 + -1,
                                   &local_8c,auStack_b4);
                      local_8c = (*param_13 - iVar12) + 1;
                      FUN_018a9cc0(&DAT_003b1351,param_4,param_4,param_4,param_12,&local_b8,
                                   param_12 + (long)(int)(uVar4 + uVar37) + -1,
                                   param_12 + (long)iVar12 + -1,&local_8c,auStack_b4);
                      FUN_0189c69c(&DAT_003b0ae4,param_4,&DAT_01a65c08,param_4,&DAT_01a65c08,param_7
                                   ,pdVar24,&dStack_a0,&DAT_019b15f0,param_12,&local_b8,&dStack_a0,
                                   &DAT_019b15f0,param_12 + (long)(int)(*param_4 + uVar37) + -1,
                                   param_14);
                      uVar4 = *param_4;
                      uVar31 = *param_3;
                      bVar1 = (int)uVar31 < 2;
                      if (-1 < (int)local_cc) {
                        bVar1 = 0 < (int)uVar31;
                      }
                      local_90 = local_cc;
                      local_8c = uVar31;
                      if (bVar1) {
                        iVar11 = 1;
                        while( true ) {
                          local_a4 = local_cc;
                          if ((int)(uVar31 - iVar11) < (int)local_cc) {
                            local_a4 = (uVar31 - iVar11) + 1;
                          }
                          FUN_018d1460(&DAT_003b1664,&DAT_003b1664,&local_a4,param_4,param_4,
                                       &DAT_019b15f8,
                                       param_5 + (long)(int)uVar30 + (long)(int)(iVar11 + uVar26),
                                       param_6,param_12,&local_b8,&DAT_01a65c10,
                                       param_12 + (long)(int)(uVar4 + uVar37) + -1,&local_cc);
                          FUN_018a0d98("F",&local_a4,param_4,
                                       param_12 + (long)(int)(uVar4 + uVar37) + -1,&local_cc,
                                       param_5 + (long)(int)uVar30 + (long)(int)(iVar11 + uVar26),
                                       param_6);
                          iVar11 = local_90 + iVar11;
                          bVar1 = (int)local_8c <= iVar11;
                          if (-1 < (int)local_90) {
                            bVar1 = iVar11 <= (int)local_8c;
                          }
                          if (!bVar1) break;
                          uVar31 = *param_3;
                        }
                      }
                    }
                    goto LAB_01896c34;
                  }
                  iVar19 = uVar29 + 1 + uVar29;
                  pdVar24 = param_12 + (long)(int)(uVar29 + 1) + -1;
                  iVar6 = iVar19 + uVar29;
                  iVar8 = 1 - iVar6;
                  pdVar2 = param_12 + (long)iVar19 + -1;
                  local_8c = iVar8 + *param_13;
                  pdVar3 = param_12 + (long)iVar6 + -1;
                  FUN_0189e6d4(param_3,param_4,param_5,param_6,param_7,param_12,pdVar24,pdVar2,
                               pdVar3,&local_8c,auStack_b4);
                  if (iVar12 != 0 || iVar11 != 0) {
                    FUN_018a0d98("L",param_3,param_4,param_5,param_6,param_8,param_9);
                    if (iVar12 != 0) {
                      local_98 = *param_4;
                    }
                    if (iVar11 != 0) {
                      local_98 = *param_3;
                    }
                    local_8c = iVar8 + *param_13;
                    FUN_018a9cc0(&DAT_003b1351,param_3,&local_98,param_4,param_8,param_9,pdVar24,
                                 pdVar3,&local_8c,auStack_b4);
                  }
                  if (uVar7 != 0) {
                    FUN_018a0d98(&DAT_003b0ae4,param_4,param_4,param_5,param_6,param_10,param_11);
                    local_8c = iVar8 + *param_13;
                    FUN_018a9cc0("P",param_4,param_4,param_4,param_10,param_11,pdVar2,pdVar3,
                                 &local_8c,auStack_b4);
                  }
                  if (iVar13 != 0) {
                    local_8c = iVar8 + *param_13;
                    FUN_018a9cc0(&DAT_003b1351,param_3,param_4,param_4,param_5,param_6,pdVar24,
                                 pdVar3,&local_8c,auStack_b4);
                  }
                  if (uVar17 != 0) {
                    local_8c = iVar8 + *param_13;
                    FUN_018a9cc0("P",param_4,param_4,param_4,param_5,param_6,pdVar2,pdVar3,&local_8c
                                 ,auStack_b4);
                  }
                  if ((iVar12 != 0 || iVar11 != 0) || iVar13 != 0) {
                    local_a4 = *param_3;
                  }
                  local_b8 = *param_4;
                  if (iVar14 != 0) {
                    local_a4 = 0;
                  }
                  iVar11 = local_b8 + 1;
                  if (iVar18 != 0) {
                    local_b8 = 0;
                  }
                  if (uVar17 == 0 && iVar13 == 0) {
                    pdVar24 = param_12 + (long)iVar11 + -1;
                    param_5 = param_8;
                    param_6 = param_9;
                  }
                  else {
                    pdVar24 = param_12 + (long)iVar11 + -1;
                    if ((iVar13 == 0) && (uVar17 != 0)) {
                      pcVar21 = "U";
                      goto LAB_01895ed0;
                    }
                  }
                  pcVar21 = "U";
                  param_8 = param_5;
                  param_9 = param_6;
LAB_018969a4:
                  param_3 = &local_a4;
                  puVar23 = &local_b8;
                  puVar22 = param_4;
LAB_018969b8:
                  FUN_0189c69c(pcVar21,puVar22,puVar23,param_3,&DAT_01a65c08,param_7,param_12,
                               param_10,param_11,param_8,param_9,&dStack_a0,&DAT_019b15f0,pdVar24,
                               param_14);
                  uVar37 = 1;
                }
LAB_01896c34:
                if (*param_14 == 0) goto LAB_01896cdc;
                if (2 < (int)uVar37) {
                  uVar27 = (ulong)local_bc;
                  local_8c = local_bc - 1;
                  if ((int)local_bc < 2) goto LAB_01896cdc;
                  uVar32 = uVar27 - 1;
                  if (uVar32 < 4) {
LAB_01896c74:
                    uVar33 = 1;
                  }
                  else {
                    uVar33 = 1;
                    if ((int)(uVar37 + (int)(uVar27 - 2)) < (int)uVar37) goto LAB_01896c74;
                    if (uVar27 - 2 >> 0x20 == 0) {
                      if ((param_12 + 1 < param_12 + uVar27 + (long)(int)uVar37 + -2) &&
                         (param_12 + (long)(int)uVar37 + -1 < param_12 + uVar27)) goto LAB_01896c74;
                      uVar34 = uVar32 & 0xfffffffffffffffc;
                      uVar33 = uVar34 | 1;
                      pdVar24 = param_12 + 3;
                      uVar36 = uVar34;
                      uVar26 = uVar37;
                      do {
                        pdVar2 = param_12 + (long)(int)uVar26 + -1;
                        dVar38 = *pdVar2;
                        dVar40 = pdVar2[3];
                        dVar39 = pdVar2[2];
                        uVar26 = uVar26 + 4;
                        uVar36 = uVar36 - 4;
                        pdVar24[-1] = pdVar2[1];
                        pdVar24[-2] = dVar38;
                        pdVar24[1] = dVar40;
                        *pdVar24 = dVar39;
                        pdVar24 = pdVar24 + 4;
                      } while (uVar36 != 0);
                      if (uVar32 == uVar34) goto LAB_01896ca8;
                    }
                  }
                  iVar11 = uVar37 + (int)uVar33 + -1;
                  lVar28 = uVar27 - uVar33;
                  pdVar24 = param_12 + uVar33;
                  do {
                    lVar9 = (long)iVar11;
                    lVar28 = lVar28 + -1;
                    iVar11 = iVar11 + 1;
                    *pdVar24 = param_12[lVar9 + -1];
                    pdVar24 = pdVar24 + 1;
                  } while (lVar28 != 0);
                }
LAB_01896ca8:
                if (((int)uVar37 < 2) && (1 < (int)local_bc)) {
                  iVar11 = uVar37 + local_bc + -2;
                  uVar27 = (ulong)local_bc;
                  do {
                    lVar28 = (long)iVar11;
                    iVar11 = iVar11 + -1;
                    param_12[uVar27 - 1] = param_12[lVar28 + -1];
                    bVar1 = 2 < (long)uVar27;
                    uVar27 = uVar27 - 1;
                  } while (bVar1);
                }
LAB_01896cdc:
                if (bVar10) {
                  if (local_c8 < local_b0) {
                    FUN_018a4eac(&DAT_003b1b7b,&DAT_01a65c08,&DAT_01a65c08,&local_c8,&local_b0,
                                 &local_bc,&DAT_019b15f0,param_7,&local_bc,auStack_b4);
                  }
                  if ((*param_14 != 0) && (local_c8 < local_b0)) {
                    local_8c = local_bc - 1;
                    FUN_018a4eac(&DAT_003b1b7b,&DAT_01a65c08,&DAT_01a65c08,&local_c8,&local_b0,
                                 &local_8c,&DAT_019b15f0,param_12 + 1,&local_bc,auStack_b4);
                  }
                  if (local_b0 < local_d8) {
                    FUN_018a4eac(&DAT_003b1b7b,&DAT_01a65c08,&DAT_01a65c08,&local_d8,&local_b0,
                                 &local_bc,&DAT_019b15f0,param_7,&local_bc,auStack_b4);
                  }
                  if ((*param_14 != 0) && (local_b0 < local_d8)) {
                    local_8c = local_bc - 1;
                    FUN_018a4eac(&DAT_003b1b7b,&DAT_01a65c08,&DAT_01a65c08,&local_d8,&local_b0,
                                 &local_8c,&DAT_019b15f0,param_12 + 1,&local_bc,auStack_b4);
                  }
                }
                *param_12 = (double)(int)uVar25;
                return 0;
              }
              iVar19 = -0xd;
            }
          }
        }
      }
      *param_14 = iVar19;
      goto LAB_01894908;
    }
  }
  iVar19 = -2;
  *param_14 = -2;
LAB_01894908:
  local_8c = -iVar19;
  FUN_018af90c("DGESVD",&local_8c);
  return 0;
}


