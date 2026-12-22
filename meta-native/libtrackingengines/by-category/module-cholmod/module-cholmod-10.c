// module-cholmod part 10 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018dec74  FUN_018dec74  [none]
//   018dfeec  FUN_018dfeec  [none]
//   018e251c  FUN_018e251c  [none]
//   018ec0b4  FUN_018ec0b4  [none]
//   018ec0f8  FUN_018ec0f8  [none]
//   018ec1c4  FUN_018ec1c4  [none]
//   018ec1e8  FUN_018ec1e8  [none]
//   018ec1f0  FUN_018ec1f0  [none]
//   018ec2bc  FUN_018ec2bc  [none]
//   018ec360  FUN_018ec360  [none]
//   018ec414  FUN_018ec414  [none]
//   018ec448  FUN_018ec448  [none]
//   018ec4d8  FUN_018ec4d8  [none]
//   018ec560  FUN_018ec560  [none]
//   018ec5c8  FUN_018ec5c8  [none]
//   018ec660  FUN_018ec660  [none]
//   018ec6d4  FUN_018ec6d4  [none]
//   018ec8a8  FUN_018ec8a8  [none]
//   018ec934  FUN_018ec934  [none]
//   018eca38  FUN_018eca38  [none]
//   018ecb3c  FUN_018ecb3c  [none]
//   018ecbd0  FUN_018ecbd0  [none]
//   018eccdc  FUN_018eccdc  [none]
//   018ecdc8  FUN_018ecdc8  [none]
//   018ecedc  FUN_018ecedc  [none]
//   018ecfe4  FUN_018ecfe4  [none]
//   018ed038  FUN_018ed038  [none]
//   018ed0a8  FUN_018ed0a8  [none]
//   018ed0c8  FUN_018ed0c8  [none]
//   018ed10c  FUN_018ed10c  [none]
//   018ed11c  FUN_018ed11c  [none]
//   018ed140  FUN_018ed140  [none]

// ==== 018dec74  FUN_018dec74  size=4728

undefined8
FUN_018dec74(undefined8 param_1,undefined8 param_2,uint *param_3,uint *param_4,double *param_5,
            long param_6,uint *param_7,double *param_8,long param_9,uint *param_10)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  double *pdVar16;
  uint uVar17;
  int iVar18;
  double *pdVar19;
  ulong uVar20;
  double *pdVar21;
  long lVar22;
  ulong uVar23;
  double *pdVar24;
  double *pdVar25;
  ulong uVar26;
  double *pdVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  double *pdVar31;
  size_t __n;
  long lVar32;
  void *__s;
  long lVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double *local_130;
  double *local_120;
  double *local_118;
  long local_e0;
  long local_d0;
  long local_b0;
  undefined4 local_94;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  
  uVar6 = *param_7;
  lVar32 = (long)(int)uVar6;
  uVar7 = *param_10;
  lVar33 = (long)(int)uVar7;
  iVar8 = FUN_018d8930(param_2,&DAT_003b1664);
  puVar4 = param_4;
  if (iVar8 != 0) {
    puVar4 = param_3;
  }
  uVar5 = *puVar4;
  iVar8 = FUN_018d8930(param_1,&DAT_003b0ae4);
  local_94 = 0;
  if ((iVar8 == 0) && (iVar9 = FUN_018d8930(param_1,"L"), iVar9 == 0)) {
    local_94 = 1;
  }
  else {
    iVar9 = FUN_018d8930(param_2,&DAT_003b1664);
    if ((iVar9 == 0) && (iVar9 = FUN_018d8930(param_2,"C"), iVar9 == 0)) {
      local_94 = 2;
    }
    else {
      uVar17 = *param_3;
      uVar34 = (ulong)uVar17;
      if ((int)uVar17 < 0) {
        local_94 = 3;
      }
      else if ((int)*param_4 < 0) {
        local_94 = 4;
      }
      else {
        if ((int)uVar5 < 2) {
          uVar5 = 1;
        }
        if ((int)*param_7 < (int)uVar5) {
          local_94 = 7;
        }
        else {
          uVar5 = uVar17;
          if ((int)uVar17 < 2) {
            uVar5 = 1;
          }
          if ((int)uVar5 <= (int)*param_10) {
            if (uVar17 == 0) {
              return 0;
            }
            lVar35 = (long)(int)~uVar7;
            lVar2 = param_9 + (long)(int)~uVar7 * 0x10;
            if (*param_5 != 0.0) {
              if ((*param_4 == 0) && (*param_8 == 1.0)) {
                return 0;
              }
              uVar6 = ~uVar6;
              lVar14 = (long)(int)uVar6;
              iVar9 = FUN_018d8930(param_2,&DAT_003b1664);
              uVar5 = *param_3;
              uVar34 = (ulong)uVar5;
              if (iVar9 == 0) {
                if (iVar8 == 0) {
                  if ((int)uVar5 < 1) {
                    return 0;
                  }
                  lVar35 = param_6 + (lVar32 + lVar14) * 0x10;
                  pdVar10 = (double *)(lVar35 + 0x10);
                  pdVar31 = (double *)(lVar35 + 0x18);
                  iVar8 = 2;
                  local_b0 = 1;
                  do {
                    dVar39 = 0.0;
                    uVar30 = (ulong)*param_4;
                    pdVar16 = pdVar10;
                    if (0 < (int)*param_4) {
                      do {
                        FUN_018ed10c(&local_90,pdVar16);
                        uVar30 = uVar30 - 1;
                        local_80 = local_90 * *pdVar16 - dStack_88 * pdVar16[1];
                        dStack_78 = *pdVar16 * dStack_88 + local_90 * pdVar16[1];
                        dVar39 = dVar39 + local_80;
                        pdVar16 = pdVar16 + 2;
                      } while (uVar30 != 0);
                    }
                    dVar39 = dVar39 * *param_5;
                    pdVar16 = (double *)(lVar2 + (local_b0 + local_b0 * lVar33) * 0x10);
                    if (*param_8 != 0.0) {
                      dVar39 = dVar39 + *param_8 * *pdVar16;
                    }
                    *pdVar16 = dVar39;
                    pdVar16[1] = 0.0;
                    uVar6 = *param_3;
                    lVar35 = (long)iVar8;
                    if (local_b0 < (int)uVar6) {
                      lVar12 = param_6 + lVar14 * 0x10 + 0x10 + lVar32 * lVar35 * 0x10;
                      do {
                        uVar30 = (ulong)*param_4;
                        if ((int)*param_4 < 1) {
                          dVar39 = 0.0;
                          dVar40 = 0.0;
                        }
                        else {
                          dVar40 = 0.0;
                          dVar39 = 0.0;
                          lVar15 = lVar12;
                          pdVar16 = pdVar31;
                          do {
                            FUN_018ed10c(&local_90,lVar15);
                            pdVar19 = pdVar16 + -1;
                            dVar42 = *pdVar16;
                            uVar30 = uVar30 - 1;
                            pdVar16 = pdVar16 + 2;
                            lVar15 = lVar15 + 0x10;
                            local_80 = local_90 * *pdVar19 - dStack_88 * dVar42;
                            dStack_78 = *pdVar19 * dStack_88 + local_90 * dVar42;
                            dVar40 = dVar40 + local_80;
                            dVar39 = dVar39 + dStack_78;
                          } while (uVar30 != 0);
                        }
                        dVar42 = *param_8;
                        dVar41 = *param_5;
                        lVar15 = lVar35 + local_b0 * lVar33;
                        dVar40 = dVar40 * dVar41;
                        if (dVar42 == 0.0) {
                          dVar39 = dVar39 * dVar41;
                          pdVar16 = (double *)(lVar2 + lVar15 * 0x10);
                          dVar42 = dVar40;
                        }
                        else {
                          dStack_78 = dVar39 * dVar41;
                          pdVar16 = (double *)(lVar2 + lVar15 * 0x10);
                          local_90 = dVar42 * *pdVar16;
                          dStack_88 = dVar42 * pdVar16[1];
                          dVar42 = dVar40 + local_90;
                          dVar39 = dStack_78 + dStack_88;
                          local_80 = dVar40;
                        }
                        lVar35 = lVar35 + 1;
                        lVar12 = lVar12 + lVar32 * 0x10;
                        *pdVar16 = dVar42;
                        pdVar16[1] = dVar39;
                      } while (uVar6 + 1 != (int)lVar35);
                    }
                    pdVar31 = pdVar31 + lVar32 * 2;
                    iVar8 = iVar8 + 1;
                    local_b0 = local_b0 + 1;
                    pdVar10 = pdVar10 + lVar32 * 2;
                  } while (local_b0 != uVar34 + 1);
                  return 0;
                }
                if ((int)uVar5 < 1) {
                  return 0;
                }
                uVar30 = 1;
                param_6 = param_6 + (lVar32 + lVar14) * 0x10;
                pdVar10 = (double *)(param_6 + 0x18);
                pdVar31 = (double *)(param_6 + 0x10);
                pdVar16 = pdVar31;
                do {
                  if (1 < uVar30) {
                    uVar23 = 1;
                    pdVar19 = pdVar31;
                    do {
                      uVar11 = (ulong)*param_4;
                      if ((int)*param_4 < 1) {
                        dVar39 = 0.0;
                        dVar40 = 0.0;
                      }
                      else {
                        dVar40 = 0.0;
                        dVar39 = 0.0;
                        pdVar25 = pdVar19;
                        pdVar21 = pdVar10;
                        do {
                          FUN_018ed10c(&local_90,pdVar25);
                          pdVar24 = pdVar21 + -1;
                          dVar42 = *pdVar21;
                          uVar11 = uVar11 - 1;
                          pdVar21 = pdVar21 + 2;
                          pdVar25 = pdVar25 + 2;
                          local_80 = local_90 * *pdVar24 - dStack_88 * dVar42;
                          dStack_78 = *pdVar24 * dStack_88 + local_90 * dVar42;
                          dVar40 = dVar40 + local_80;
                          dVar39 = dVar39 + dStack_78;
                        } while (uVar11 != 0);
                      }
                      dVar42 = *param_8;
                      dVar41 = *param_5;
                      lVar35 = uVar23 + uVar30 * lVar33;
                      dVar40 = dVar40 * dVar41;
                      if (dVar42 == 0.0) {
                        dVar39 = dVar39 * dVar41;
                        pdVar21 = (double *)(lVar2 + lVar35 * 0x10);
                        dVar42 = dVar40;
                      }
                      else {
                        dStack_78 = dVar39 * dVar41;
                        pdVar21 = (double *)(lVar2 + lVar35 * 0x10);
                        local_90 = dVar42 * *pdVar21;
                        dStack_88 = dVar42 * pdVar21[1];
                        dVar42 = dVar40 + local_90;
                        dVar39 = dStack_78 + dStack_88;
                        local_80 = dVar40;
                      }
                      uVar23 = uVar23 + 1;
                      pdVar19 = pdVar19 + lVar32 * 2;
                      *pdVar21 = dVar42;
                      pdVar21[1] = dVar39;
                    } while (uVar23 != uVar30);
                  }
                  dVar39 = 0.0;
                  uVar23 = (ulong)*param_4;
                  pdVar19 = pdVar16;
                  if (0 < (int)*param_4) {
                    do {
                      FUN_018ed10c(&local_90,pdVar19);
                      uVar23 = uVar23 - 1;
                      local_80 = local_90 * *pdVar19 - dStack_88 * pdVar19[1];
                      dStack_78 = *pdVar19 * dStack_88 + local_90 * pdVar19[1];
                      dVar39 = dVar39 + local_80;
                      pdVar19 = pdVar19 + 2;
                    } while (uVar23 != 0);
                  }
                  pdVar19 = (double *)(lVar2 + (uVar30 + uVar30 * lVar33) * 0x10);
                  dVar39 = dVar39 * *param_5;
                  if (*param_8 != 0.0) {
                    dVar39 = dVar39 + *param_8 * *pdVar19;
                  }
                  uVar30 = uVar30 + 1;
                  pdVar10 = pdVar10 + lVar32 * 2;
                  pdVar16 = pdVar16 + lVar32 * 2;
                  *pdVar19 = dVar39;
                  pdVar19[1] = 0.0;
                } while (uVar30 != uVar34 + 1);
                return 0;
              }
              lVar12 = param_6 + (long)(int)uVar6 * 0x10;
              if (iVar8 == 0) {
                if ((int)uVar5 < 1) {
                  return 0;
                }
                local_e0 = lVar33 + 1;
                lVar3 = param_9 + lVar35 * 0x10;
                param_9 = param_9 + (lVar33 + lVar35) * 0x10;
                lVar35 = lVar32 + lVar14 + 2;
                pdVar10 = (double *)(param_9 + 0x20);
                uVar30 = 0;
                lVar15 = 1;
                local_130 = (double *)(param_6 + lVar35 * 0x10);
                local_118 = (double *)0xffffffffffffffff;
                local_120 = pdVar10;
                do {
                  lVar22 = (lVar33 * 0x10 + 0x10) * uVar30;
                  dVar39 = *param_8;
                  pdVar31 = (double *)((long)pdVar10 + lVar22);
                  lVar22 = param_9 + 0x30 + lVar22;
                  iVar8 = (int)lVar15;
                  if (dVar39 == 0.0) {
                    if (lVar15 <= (int)*param_3) {
                      memset((void *)(lVar2 + (long)(int)(uVar7 + 1 + (uVar7 + 1) * (uint)uVar30) *
                                              0x10),0,
                             (ulong)(*param_3 + ~(uint)uVar30) * 0x10 + 0x10);
                    }
                  }
                  else if (dVar39 == 1.0) {
                    *(undefined8 *)(lVar2 + (lVar15 + (int)(iVar8 * uVar7)) * 0x10 + 8) = 0;
                  }
                  else {
                    pdVar16 = (double *)(lVar2 + (lVar15 + (int)(iVar8 * uVar7)) * 0x10);
                    pdVar16[1] = 0.0;
                    *pdVar16 = dVar39 * *pdVar16;
                    if (lVar15 < (int)*param_3) {
                      uVar11 = (ulong)*param_3;
                      uVar23 = ~uVar30 + uVar11;
                      lVar36 = lVar15;
                      if ((1 < uVar23) &&
                         (((double *)((long)param_8 + 1U) <= pdVar31 ||
                          ((double *)(lVar22 + ((-2 - uVar30) + uVar11) * 0x10) <= param_8)))) {
                        lVar36 = lVar15 + (uVar23 & 0xfffffffffffffffe);
                        uVar13 = (long)local_118 + uVar11 & 0xfffffffffffffffe;
                        pdVar16 = local_120;
                        do {
                          dVar39 = *param_8;
                          uVar13 = uVar13 - 2;
                          *pdVar16 = *pdVar16 * dVar39;
                          pdVar16[1] = pdVar16[1] * dVar39;
                          pdVar16[2] = pdVar16[2] * dVar39;
                          pdVar16[3] = pdVar16[3] * dVar39;
                          pdVar16 = pdVar16 + 4;
                        } while (uVar13 != 0);
                        if (uVar23 == (uVar23 & 0xfffffffffffffffe)) goto LAB_018df864;
                      }
                      lVar37 = uVar11 - lVar36;
                      pdVar16 = (double *)(lVar3 + (lVar36 + local_e0) * 0x10);
                      do {
                        dVar39 = *param_8;
                        lVar37 = lVar37 + -1;
                        pdVar16[1] = pdVar16[1] * dVar39;
                        *pdVar16 = *pdVar16 * dVar39;
                        pdVar16 = pdVar16 + 2;
                      } while (lVar37 != 0);
                    }
                  }
LAB_018df864:
                  uVar6 = *param_4;
                  if (0 < (int)uVar6) {
                    lVar37 = 0;
                    lVar36 = 1;
                    pdVar16 = (double *)(lVar2 + (lVar15 + (int)(iVar8 * uVar7)) * 0x10);
                    pdVar19 = local_130;
                    lVar38 = lVar32 + 1;
                    do {
                      pdVar21 = (double *)(lVar12 + (lVar15 + lVar36 * lVar32) * 0x10);
                      if ((*pdVar21 != 0.0) || (pdVar21[1] != 0.0)) {
                        FUN_018ed10c(&local_80,pdVar21);
                        dVar42 = *pdVar21;
                        dVar41 = pdVar21[1];
                        dVar40 = *param_5;
                        pdVar16[1] = 0.0;
                        dVar39 = dVar40 * local_80;
                        dVar40 = dVar40 * dStack_78;
                        *pdVar16 = *pdVar16 + (dVar39 * dVar42 - dVar40 * dVar41);
                        if (lVar15 < (int)*param_3) {
                          uVar11 = (ulong)*param_3;
                          uVar23 = ~uVar30 + uVar11;
                          lVar28 = lVar15;
                          if (1 < uVar23) {
                            lVar29 = ((-2 - uVar30) + uVar11) * 0x10;
                            if (((double *)
                                 (param_6 + (lVar32 + lVar14 + 3 + uVar30 + lVar37 * lVar32) * 0x10
                                 + lVar29) <= pdVar31) ||
                               ((ulong)(lVar22 + lVar29) <=
                                param_6 + (lVar35 + uVar30 + lVar37 * lVar32) * 0x10)) {
                              lVar28 = lVar15 + (uVar23 & 0xfffffffffffffffe);
                              uVar13 = (long)local_118 + uVar11 & 0xfffffffffffffffe;
                              pdVar21 = local_120;
                              pdVar25 = pdVar19;
                              do {
                                dVar42 = *pdVar25;
                                dVar41 = pdVar25[1];
                                pdVar24 = pdVar25 + 2;
                                pdVar27 = pdVar25 + 3;
                                pdVar25 = pdVar25 + 4;
                                uVar13 = uVar13 - 2;
                                local_80 = dVar39 * *pdVar24 - dVar40 * *pdVar27;
                                dStack_78 = dVar40 * *pdVar24 + dVar39 * *pdVar27;
                                *pdVar21 = (dVar39 * dVar42 - dVar40 * dVar41) + *pdVar21;
                                pdVar21[1] = dVar40 * dVar42 + dVar39 * dVar41 + pdVar21[1];
                                pdVar21[2] = local_80 + pdVar21[2];
                                pdVar21[3] = dStack_78 + pdVar21[3];
                                pdVar21 = pdVar21 + 4;
                              } while (uVar13 != 0);
                              if (uVar23 == (uVar23 & 0xfffffffffffffffe)) goto LAB_018df8c4;
                            }
                          }
                          lVar29 = uVar11 - lVar28;
                          pdVar25 = (double *)(lVar3 + 8 + (local_e0 + lVar28) * 0x10);
                          pdVar21 = (double *)
                                    (param_6 + lVar14 * 0x10 + 8 + (lVar28 + lVar38) * 0x10);
                          do {
                            pdVar24 = pdVar21 + -1;
                            dVar42 = *pdVar21;
                            lVar29 = lVar29 + -1;
                            pdVar21 = pdVar21 + 2;
                            local_80 = dVar39 * *pdVar24 - dVar40 * dVar42;
                            dStack_78 = dVar40 * *pdVar24 + dVar39 * dVar42;
                            pdVar25[-1] = local_80 + pdVar25[-1];
                            *pdVar25 = dStack_78 + *pdVar25;
                            pdVar25 = pdVar25 + 2;
                          } while (lVar29 != 0);
                        }
                      }
LAB_018df8c4:
                      lVar36 = lVar36 + 1;
                      lVar37 = lVar37 + 1;
                      pdVar19 = pdVar19 + lVar32 * 2;
                      lVar38 = lVar38 + lVar32;
                    } while (lVar36 != (ulong)uVar6 + 1);
                  }
                  lVar15 = lVar15 + 1;
                  uVar30 = uVar30 + 1;
                  local_120 = local_120 + lVar33 * 2 + 2;
                  local_118 = (double *)((long)local_118 + -1);
                  local_e0 = local_e0 + lVar33;
                  local_130 = local_130 + 2;
                  if (uVar30 == uVar34) {
                    return 0;
                  }
                } while( true );
              }
              if ((int)uVar5 < 1) {
                return 0;
              }
              lVar3 = lVar33 + lVar35;
              lVar22 = param_9 + lVar3 * 0x10;
              lVar15 = lVar32 + lVar14 + 1;
              pdVar10 = (double *)(param_9 + (lVar3 + 1) * 0x10);
              pdVar31 = (double *)(param_6 + lVar15 * 0x10);
              uVar30 = 0;
              uVar11 = 0xffffffffffffffff;
              uVar23 = 1;
              pdVar16 = (double *)(param_9 + (lVar3 + 2) * 0x10);
              local_d0 = 0;
              local_118 = pdVar10;
              local_e0 = lVar33;
              do {
                dVar39 = *param_8;
                pdVar19 = (double *)((long)pdVar10 + (lVar33 * 0x10 + 0x10) * uVar30);
                iVar8 = (int)uVar23;
                if (dVar39 == 0.0) {
                  memset((void *)(lVar2 + (long)(int)(uVar7 + 1 + uVar7 * (int)uVar30) * 0x10),0,
                         uVar30 * 0x10 + 0x10);
                  uVar6 = *param_4;
                }
                else {
                  if (dVar39 == 1.0) {
                    pdVar21 = (double *)(lVar2 + (uVar23 + (long)(int)(iVar8 * uVar7)) * 0x10);
                  }
                  else {
                    if (1 < uVar23) {
                      lVar36 = lVar2 + uVar23 * lVar33 * 0x10;
                      *(double *)(lVar36 + 0x18) = *(double *)(lVar36 + 0x18) * dVar39;
                      *(double *)(lVar36 + 0x10) = *(double *)(lVar36 + 0x10) * dVar39;
                      if (uVar23 != 2) {
                        uVar13 = uVar30 - 1;
                        if (uVar13 < 2) {
                          uVar20 = 2;
                        }
                        else if ((param_9 + (lVar3 + 2 + uVar30 * lVar33) * 0x10 <
                                  (long)param_8 + 1U) && (param_8 < pdVar19)) {
                          uVar20 = 2;
                        }
                        else {
                          uVar26 = uVar11 & 0xfffffffffffffffe;
                          uVar20 = (uVar13 & 0xfffffffffffffffe) + 2;
                          pdVar21 = pdVar16;
                          do {
                            dVar39 = *param_8;
                            uVar26 = uVar26 - 2;
                            *pdVar21 = *pdVar21 * dVar39;
                            pdVar21[1] = pdVar21[1] * dVar39;
                            pdVar21[2] = pdVar21[2] * dVar39;
                            pdVar21[3] = pdVar21[3] * dVar39;
                            pdVar21 = pdVar21 + 4;
                          } while (uVar26 != 0);
                          if (uVar13 == (uVar13 & 0xfffffffffffffffe)) goto LAB_018df0e4;
                        }
                        do {
                          lVar36 = uVar20 * 0x10;
                          dVar39 = *param_8;
                          pdVar21 = (double *)(lVar22 + lVar36);
                          dVar40 = *pdVar21;
                          uVar20 = uVar20 + 1;
                          pdVar25 = (double *)(lVar22 + lVar36);
                          pdVar25[1] = pdVar21[1] * dVar39;
                          *pdVar25 = dVar40 * dVar39;
                        } while (uVar23 != uVar20);
                      }
LAB_018df0e4:
                      dVar39 = *param_8;
                    }
                    pdVar21 = (double *)(lVar2 + (uVar23 + (long)(int)(iVar8 * uVar7)) * 0x10);
                    *pdVar21 = dVar39 * *pdVar21;
                  }
                  pdVar21[1] = 0.0;
                  uVar6 = *param_4;
                }
                if (0 < (int)uVar6) {
                  uVar13 = (ulong)uVar6;
                  pdVar21 = (double *)(lVar2 + (uVar23 + (long)(int)(iVar8 * uVar7)) * 0x10);
                  pdVar25 = pdVar31 + 1;
                  if (uVar23 < 2) {
                    do {
                      if ((*(double *)((long)pdVar25 + local_d0 + -8) != 0.0) ||
                         (*(double *)((long)pdVar25 + local_d0) != 0.0)) {
                        FUN_018ed10c(&local_80);
                        dVar40 = pdVar25[-1];
                        dVar42 = *pdVar25;
                        dVar39 = *param_5;
                        pdVar21[1] = 0.0;
                        *pdVar21 = *pdVar21 +
                                   (dVar39 * local_80 * dVar40 - dVar39 * dStack_78 * dVar42);
                      }
                      uVar13 = uVar13 - 1;
                      pdVar25 = pdVar25 + lVar32 * 2;
                    } while (uVar13 != 0);
                  }
                  else {
                    lVar37 = 0;
                    lVar36 = 1;
                    pdVar25 = pdVar31;
                    lVar38 = lVar32;
                    do {
                      pdVar24 = (double *)(lVar12 + (lVar36 * lVar32 + uVar23) * 0x10);
                      if ((*pdVar24 != 0.0) || (pdVar24[1] != 0.0)) {
                        FUN_018ed10c(&local_80);
                        dVar40 = *param_5 * local_80;
                        dVar39 = *param_5 * dStack_78;
                        if ((uVar30 < 2) ||
                           ((uVar20 = uVar30 & 0xfffffffffffffffe, pdVar24 = pdVar25,
                            pdVar27 = local_118,
                            param_9 + (lVar3 + 1 + uVar30 * lVar33) * 0x10 <
                            param_6 + (lVar15 + uVar30 + lVar37 * lVar32) * 0x10 &&
                            ((double *)(param_6 + (lVar15 + lVar37 * lVar32) * 0x10) < pdVar19)))) {
                          uVar20 = 1;
LAB_018df264:
                          pdVar24 = (double *)
                                    (param_6 + lVar14 * 0x10 + 8 + (uVar20 + lVar38) * 0x10);
                          pdVar27 = (double *)
                                    (param_9 + lVar35 * 0x10 + 8 + (local_e0 + uVar20) * 0x10);
                          do {
                            pdVar1 = pdVar24 + -1;
                            dVar42 = *pdVar24;
                            uVar20 = uVar20 + 1;
                            pdVar24 = pdVar24 + 2;
                            local_80 = dVar40 * *pdVar1 - dVar39 * dVar42;
                            dStack_78 = dVar39 * *pdVar1 + dVar40 * dVar42;
                            pdVar27[-1] = local_80 + pdVar27[-1];
                            *pdVar27 = dStack_78 + *pdVar27;
                            pdVar27 = pdVar27 + 2;
                          } while (uVar23 != uVar20);
                        }
                        else {
                          do {
                            dVar42 = *pdVar24;
                            dVar41 = pdVar24[1];
                            uVar20 = uVar20 - 2;
                            local_80 = dVar40 * pdVar24[2] - dVar39 * pdVar24[3];
                            dStack_78 = dVar39 * pdVar24[2] + dVar40 * pdVar24[3];
                            *pdVar27 = (dVar40 * dVar42 - dVar39 * dVar41) + *pdVar27;
                            pdVar27[1] = dVar39 * dVar42 + dVar40 * dVar41 + pdVar27[1];
                            pdVar27[2] = local_80 + pdVar27[2];
                            pdVar27[3] = dStack_78 + pdVar27[3];
                            pdVar24 = pdVar24 + 4;
                            pdVar27 = pdVar27 + 4;
                          } while (uVar20 != 0);
                          uVar20 = uVar30 | 1;
                          if (uVar30 != (uVar30 & 0x7ffffffffffffffe)) goto LAB_018df264;
                        }
                        pdVar24 = (double *)(lVar12 + ((long)iVar8 + lVar36 * lVar32) * 0x10);
                        dVar42 = *pdVar24;
                        dVar41 = pdVar24[1];
                        pdVar21[1] = 0.0;
                        *pdVar21 = *pdVar21 + (dVar40 * dVar42 - dVar39 * dVar41);
                      }
                      lVar36 = lVar36 + 1;
                      lVar37 = lVar37 + 1;
                      pdVar25 = pdVar25 + lVar32 * 2;
                      lVar38 = lVar38 + lVar32;
                    } while (lVar36 != uVar13 + 1);
                  }
                }
                uVar30 = uVar30 + 1;
                local_d0 = local_d0 + 0x10;
                pdVar16 = pdVar16 + lVar33 * 2;
                lVar22 = lVar22 + lVar33 * 0x10;
                local_118 = local_118 + lVar33 * 2;
                uVar23 = uVar23 + 1;
                uVar11 = uVar11 + 1;
                local_e0 = local_e0 + lVar33;
                if (uVar30 == uVar34) {
                  return 0;
                }
              } while( true );
            }
            dVar39 = *param_8;
            if (dVar39 == 1.0) {
              return 0;
            }
            if (iVar8 == 0) {
              if (dVar39 == 0.0) {
                iVar18 = -1;
                uVar30 = 1;
                iVar8 = uVar7 + 1;
                iVar9 = iVar8;
                if ((int)uVar17 < 1) goto LAB_018df5e0;
                do {
                  memset((void *)(lVar2 + (long)iVar9 * 0x10),0,
                         (ulong)(uVar17 + iVar18) * 0x10 + 0x10);
LAB_018df5e0:
                  do {
                    if (uVar34 == uVar30) {
                      return 0;
                    }
                    uVar17 = *param_3;
                    iVar18 = iVar18 + -1;
                    iVar9 = iVar9 + iVar8;
                    uVar30 = uVar30 + 1;
                  } while ((int)uVar17 < (int)uVar30);
                } while( true );
              }
              lVar14 = 0;
              param_9 = param_9 + lVar35 * 0x10;
              iVar8 = 2;
              lVar32 = 1;
              iVar9 = -2;
              lVar35 = lVar33;
              do {
                pdVar10 = (double *)(lVar2 + (lVar32 + (int)((int)lVar32 * uVar7)) * 0x10);
                pdVar10[1] = 0.0;
                *pdVar10 = dVar39 * *pdVar10;
                uVar6 = *param_3;
                if (lVar32 < (int)uVar6) {
                  iVar18 = (int)lVar14;
                  uVar5 = (uVar6 - iVar18) - 2;
                  lVar12 = (long)iVar8;
                  if (uVar5 != 0) {
                    lVar15 = lVar33 + lVar14 * lVar33;
                    if (((long)param_8 + 1U <= (ulong)(param_9 + (lVar15 + (iVar18 + 2)) * 0x10)) ||
                       ((double *)
                        (param_9 + 0x10 +
                        (lVar15 + (iVar18 + 2) + (ulong)(uVar6 + (-2 - iVar18))) * 0x10) <= param_8)
                       ) {
                      uVar30 = (ulong)uVar5 + 1;
                      pdVar10 = (double *)(param_9 + (lVar35 + iVar8) * 0x10);
                      uVar11 = uVar30 & 0x1fffffffe;
                      lVar12 = uVar11 + lVar12;
                      uVar23 = (ulong)(uVar6 + iVar9) + 1 & 0x1fffffffe;
                      do {
                        dVar39 = *param_8;
                        uVar23 = uVar23 - 2;
                        *pdVar10 = *pdVar10 * dVar39;
                        pdVar10[1] = pdVar10[1] * dVar39;
                        pdVar10[2] = pdVar10[2] * dVar39;
                        pdVar10[3] = pdVar10[3] * dVar39;
                        pdVar10 = pdVar10 + 4;
                      } while (uVar23 != 0);
                      if (uVar30 == uVar11) goto LAB_018dfec4;
                    }
                  }
                  iVar18 = (uVar6 - (int)lVar12) + 1;
                  pdVar10 = (double *)(param_9 + (lVar12 + lVar35) * 0x10);
                  do {
                    dVar39 = *param_8;
                    iVar18 = iVar18 + -1;
                    pdVar10[1] = pdVar10[1] * dVar39;
                    *pdVar10 = *pdVar10 * dVar39;
                    pdVar10 = pdVar10 + 2;
                  } while (iVar18 != 0);
                }
LAB_018dfec4:
                lVar32 = lVar32 + 1;
                if (lVar32 == uVar34 + 1) {
                  return 0;
                }
                dVar39 = *param_8;
                iVar8 = iVar8 + 1;
                lVar14 = lVar14 + 1;
                lVar35 = lVar35 + lVar33;
                iVar9 = iVar9 + -1;
              } while( true );
            }
            if (dVar39 == 0.0) {
              __n = 0;
              __s = (void *)(param_9 + (lVar33 + lVar35) * 0x10 + 0x10);
              do {
                __n = __n + 0x10;
                memset(__s,0,__n);
                __s = (void *)((long)__s + lVar33 * 0x10);
              } while (uVar34 * 0x10 - __n != 0);
              return 0;
            }
            uVar23 = 0;
            lVar32 = lVar33 + lVar35 + 1;
            pdVar10 = (double *)(param_9 + lVar32 * 0x10);
            lVar35 = param_9 + (lVar33 + lVar35) * 0x10;
            uVar30 = 1;
            pdVar31 = pdVar10;
            do {
              if (1 < uVar30) {
                if (uVar23 < 2) {
                  uVar11 = 1;
                }
                else if ((param_9 + (lVar32 + uVar23 * lVar33) * 0x10 < (long)param_8 + 1U) &&
                        (param_8 < (double *)((long)pdVar10 + (lVar33 * 0x10 + 0x10) * uVar23))) {
                  uVar11 = 1;
                }
                else {
                  uVar13 = uVar23 & 0xfffffffffffffffe;
                  uVar11 = uVar23 | 1;
                  pdVar16 = pdVar31;
                  do {
                    dVar39 = *param_8;
                    uVar13 = uVar13 - 2;
                    *pdVar16 = *pdVar16 * dVar39;
                    pdVar16[1] = pdVar16[1] * dVar39;
                    pdVar16[2] = pdVar16[2] * dVar39;
                    pdVar16[3] = pdVar16[3] * dVar39;
                    pdVar16 = pdVar16 + 4;
                  } while (uVar13 != 0);
                  if (uVar23 == (uVar23 & 0xfffffffffffffffe)) goto LAB_018dfaa8;
                }
                do {
                  lVar14 = uVar11 * 0x10;
                  dVar39 = *param_8;
                  pdVar16 = (double *)(lVar35 + lVar14);
                  dVar40 = *pdVar16;
                  uVar11 = uVar11 + 1;
                  pdVar19 = (double *)(lVar35 + lVar14);
                  pdVar19[1] = pdVar16[1] * dVar39;
                  *pdVar19 = dVar40 * dVar39;
                } while (uVar30 != uVar11);
              }
LAB_018dfaa8:
              lVar14 = uVar30 * lVar33 + uVar30;
              dVar39 = *param_8;
              uVar30 = uVar30 + 1;
              pdVar16 = (double *)(lVar2 + lVar14 * 0x10);
              uVar23 = uVar23 + 1;
              pdVar31 = pdVar31 + lVar33 * 2;
              lVar35 = lVar35 + lVar33 * 0x10;
              pdVar16[1] = 0.0;
              *pdVar16 = dVar39 * *pdVar16;
              if (uVar30 == uVar34 + 1) {
                return 0;
              }
            } while( true );
          }
          local_94 = 10;
        }
      }
    }
  }
  FUN_018af90c("ZHERK ",&local_94);
  return 0;
}


// ==== 018dfeec  FUN_018dfeec  size=9776

undefined8
FUN_018dfeec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            uint *param_5,uint *param_6,double *param_7,long param_8,uint *param_9,long param_10,
            uint *param_11)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  double *pdVar18;
  long lVar19;
  double *pdVar20;
  double *pdVar21;
  double *pdVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  double *pdVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  double *pdVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  ulong uVar37;
  double *pdVar38;
  long lVar39;
  ulong uVar40;
  double *pdVar41;
  ulong uVar42;
  long lVar43;
  long lVar44;
  double *pdVar45;
  long lVar46;
  long lVar47;
  long lVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double *local_120;
  double *local_118;
  double *local_100;
  long local_f8;
  double *local_e8;
  long local_d0;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  undefined4 local_64;
  
  uVar9 = *param_9;
  lVar23 = (long)(int)uVar9;
  uVar10 = *param_11;
  lVar24 = (long)(int)uVar10;
  iVar12 = FUN_018d8930(param_1,"L");
  puVar5 = param_6;
  if (iVar12 != 0) {
    puVar5 = param_5;
  }
  uVar6 = *puVar5;
  iVar13 = FUN_018d8930(param_3,"T");
  iVar14 = FUN_018d8930(param_4,&DAT_003b1664);
  iVar15 = FUN_018d8930(param_2,&DAT_003b0ae4);
  local_64 = 0;
  if ((iVar12 == 0) && (iVar16 = FUN_018d8930(param_1,&DAT_003b133c), iVar16 == 0)) {
    local_64 = 1;
  }
  else if ((iVar15 == 0) && (iVar16 = FUN_018d8930(param_2,"L"), iVar16 == 0)) {
    local_64 = 2;
  }
  else {
    iVar16 = FUN_018d8930(param_3,&DAT_003b1664);
    if (((iVar16 == 0) && (iVar16 = FUN_018d8930(param_3,"T"), iVar16 == 0)) &&
       (iVar16 = FUN_018d8930(param_3,"C"), iVar16 == 0)) {
      local_64 = 3;
    }
    else {
      iVar16 = FUN_018d8930(param_4,&DAT_003b0ae4);
      if ((iVar16 == 0) && (iVar16 = FUN_018d8930(param_4,&DAT_003b1664), iVar16 == 0)) {
        local_64 = 4;
      }
      else {
        uVar7 = *param_5;
        if ((int)uVar7 < 0) {
          local_64 = 5;
        }
        else {
          uVar8 = *param_6;
          uVar30 = (ulong)uVar8;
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
                lVar1 = param_10 + (long)(int)~uVar10 * 0x10;
                if ((*param_7 == 0.0) && (param_7[1] == 0.0)) {
                  iVar12 = uVar10 + 1;
                  while( true ) {
                    uVar30 = uVar30 - 1;
                    if (0 < (int)uVar7) {
                      memset((void *)(lVar1 + (long)iVar12 * 0x10),0,(ulong)uVar7 << 4);
                    }
                    if (uVar30 == 0) break;
                    iVar12 = iVar12 + uVar10;
                    uVar7 = *param_5;
                  }
                  return 0;
                }
                lVar2 = param_8 + (long)(int)~uVar9 * 0x10;
                lVar25 = (long)(int)~uVar10;
                iVar16 = FUN_018d8930(param_3,&DAT_003b1664);
                uVar10 = *param_6;
                uVar30 = (ulong)uVar10;
                if (iVar12 == 0) {
                  if (iVar16 == 0) {
                    if (iVar15 == 0) {
                      if ((int)uVar10 < 1) {
                        return 0;
                      }
                      pdVar45 = param_7 + 1;
                      lVar46 = lVar24 + lVar25;
                      lVar26 = param_10 + lVar25 * 0x10 + 8;
                      lVar47 = 0;
                      iVar12 = 2;
                      uVar30 = 1;
                      local_120 = (double *)(param_10 + (lVar46 + 1) * 0x10);
                      pdVar41 = (double *)(param_10 + (lVar46 + 2) * 0x10);
                      local_100 = (double *)lVar24;
                      do {
                        lVar36 = lVar47 * lVar24;
                        dVar49 = local_80;
                        dVar50 = dStack_78;
                        if (iVar14 != 0) {
                          pdVar21 = (double *)
                                    (lVar2 + (uVar30 + (long)(int)((int)uVar30 * uVar9)) * 0x10);
                          if (iVar13 == 0) {
                            FUN_018ed10c(&local_90,pdVar21);
                            pdVar21 = &local_90;
                          }
                          FUN_018f28f8(&local_80,&DAT_019b1970,pdVar21);
                          local_b0 = local_80;
                          dStack_a8 = dStack_78;
                          uVar31 = (ulong)*param_5;
                          dVar49 = local_80;
                          dVar50 = dStack_78;
                          if (0 < (int)*param_5) {
                            if (uVar31 < 2) {
                              uVar37 = 1;
                            }
                            else {
                              uVar37 = uVar31 | 1;
                              uVar35 = uVar31 & 0xfffffffe;
                              pdVar21 = local_120;
                              do {
                                dVar51 = *pdVar21;
                                uVar35 = uVar35 - 2;
                                dVar49 = local_80 * pdVar21[2] - dStack_78 * pdVar21[3];
                                dVar50 = pdVar21[2] * dStack_78 + local_80 * pdVar21[3];
                                *pdVar21 = local_80 * dVar51 - dStack_78 * pdVar21[1];
                                pdVar21[1] = dVar51 * dStack_78 + local_80 * pdVar21[1];
                                pdVar21[2] = dVar49;
                                pdVar21[3] = dVar50;
                                pdVar21 = pdVar21 + 4;
                              } while (uVar35 != 0);
                              if (uVar31 == (uVar31 & 0xfffffffe)) goto LAB_018e1e74;
                            }
                            pdVar21 = (double *)(lVar26 + (uVar37 + (long)local_100) * 0x10);
                            lVar44 = (uVar31 + 1) - uVar37;
                            do {
                              lVar44 = lVar44 + -1;
                              dVar49 = local_80 * pdVar21[-1] - dStack_78 * *pdVar21;
                              dVar50 = pdVar21[-1] * dStack_78 + local_80 * *pdVar21;
                              pdVar21[-1] = dVar49;
                              *pdVar21 = dVar50;
                              pdVar21 = pdVar21 + 2;
                            } while (lVar44 != 0);
                          }
                        }
LAB_018e1e74:
                        dStack_78 = dVar50;
                        local_80 = dVar49;
                        lVar44 = (long)iVar12;
                        lVar27 = param_10 + (lVar46 + lVar36) * 0x10;
                        if ((long)uVar30 < (long)(int)*param_6) {
                          lVar48 = lVar24 * lVar44;
                          lVar29 = ((int)lVar47 + 2) * lVar24;
                          iVar15 = *param_6 + 1;
                          uVar35 = param_10 + (lVar46 + 1 + lVar36) * 0x10;
                          pdVar21 = (double *)(param_10 + (lVar25 + 1) * 0x10 + lVar48 * 0x10);
                          uVar31 = uVar35 + 8;
                          lVar34 = lVar25 + 1 + lVar29;
                          lVar29 = lVar29 + lVar25;
                          if (iVar13 == 0) {
                            lVar39 = 0;
                            do {
                              pdVar18 = (double *)(lVar2 + (lVar44 + uVar30 * lVar23) * 0x10);
                              if ((*pdVar18 != 0.0) ||
                                 (dVar49 = local_80, dVar50 = dStack_78, pdVar18[1] != 0.0)) {
                                FUN_018ed10c(&local_80);
                                local_b0 = local_80;
                                dStack_a8 = dStack_78;
                                uVar37 = (ulong)*param_5;
                                dVar49 = local_80;
                                dVar50 = dStack_78;
                                if (0 < (int)*param_5) {
                                  if (uVar37 < 2) {
LAB_018e21fc:
                                    uVar40 = 1;
                                  }
                                  else {
                                    bVar11 = uVar37 - 1 >> 0x3c != 0;
                                    uVar40 = (uVar37 - 1) * 0x10;
                                    uVar17 = param_10 + (lVar34 + lVar39 * lVar24) * 0x10;
                                    uVar32 = uVar17 + 8;
                                    if ((((((CARRY8(uVar17,uVar40)) || (bVar11)) ||
                                          (CARRY8(uVar32,uVar40))) ||
                                         ((bVar11 || (~uVar35 <= uVar40 && uVar40 - ~uVar35 != 0))))
                                        || (bVar11)) || (~uVar31 <= uVar40 && uVar40 - ~uVar31 != 0)
                                       ) goto LAB_018e21fc;
                                    uVar40 = 1;
                                    if (!bVar11) {
                                      lVar19 = param_10 + (lVar29 + lVar39 * lVar24) * 0x10;
                                      lVar43 = (uVar37 + 1) * 0x10;
                                      uVar42 = lVar19 + lVar43;
                                      uVar40 = lVar19 + -8 + lVar43;
                                      uVar3 = lVar27 + -8 + lVar43;
                                      if (((uVar17 < uVar42 && uVar32 < uVar40) ||
                                          (uVar17 < uVar3 && uVar35 < uVar40)) ||
                                         ((uVar17 < (ulong)(lVar27 + lVar43) && uVar31 < uVar40 ||
                                          (uVar32 < uVar3 && uVar35 < uVar42)))) goto LAB_018e21fc;
                                      uVar40 = 1;
                                      if ((ulong)(lVar27 + lVar43) <= uVar32 || uVar42 <= uVar31) {
                                        uVar40 = uVar37 | 1;
                                        uVar32 = uVar37 & 0xfffffffe;
                                        pdVar18 = local_120;
                                        pdVar20 = pdVar21;
                                        do {
                                          dVar49 = *pdVar18;
                                          dVar50 = pdVar18[1];
                                          pdVar22 = pdVar18 + 2;
                                          pdVar28 = pdVar18 + 3;
                                          pdVar18 = pdVar18 + 4;
                                          dVar51 = pdVar20[2];
                                          dVar52 = pdVar20[3];
                                          uVar32 = uVar32 - 2;
                                          local_90 = local_80 * *pdVar22 - dStack_78 * *pdVar28;
                                          dStack_88 = *pdVar22 * dStack_78 + local_80 * *pdVar28;
                                          *pdVar20 = *pdVar20 -
                                                     (local_80 * dVar49 - dStack_78 * dVar50);
                                          pdVar20[1] = pdVar20[1] -
                                                       (dVar49 * dStack_78 + local_80 * dVar50);
                                          pdVar20[2] = dVar51 - local_90;
                                          pdVar20[3] = dVar52 - dStack_88;
                                          pdVar20 = pdVar20 + 4;
                                        } while (uVar32 != 0);
                                        dVar49 = dVar51 - local_90;
                                        dVar50 = dVar52 - dStack_88;
                                        if (uVar37 == (uVar37 & 0xfffffffe)) goto LAB_018e2198;
                                      }
                                    }
                                  }
                                  lVar19 = (uVar37 + 1) - uVar40;
                                  pdVar18 = (double *)(lVar26 + ((long)local_100 + uVar40) * 0x10);
                                  pdVar20 = (double *)(lVar26 + (uVar40 + lVar48) * 0x10);
                                  do {
                                    pdVar22 = pdVar18 + -1;
                                    dVar49 = *pdVar18;
                                    lVar19 = lVar19 + -1;
                                    pdVar18 = pdVar18 + 2;
                                    local_90 = local_80 * *pdVar22 - dStack_78 * dVar49;
                                    dVar50 = pdVar20[-1];
                                    dVar51 = *pdVar20;
                                    dStack_88 = *pdVar22 * dStack_78 + local_80 * dVar49;
                                    pdVar20[-1] = dVar50 - local_90;
                                    *pdVar20 = dVar51 - dStack_88;
                                    pdVar20 = pdVar20 + 2;
                                    dVar49 = dVar50 - local_90;
                                    dVar50 = dVar51 - dStack_88;
                                  } while (lVar19 != 0);
                                }
                              }
LAB_018e2198:
                              dStack_78 = dVar50;
                              local_80 = dVar49;
                              lVar44 = lVar44 + 1;
                              lVar39 = lVar39 + 1;
                              pdVar21 = pdVar21 + lVar24 * 2;
                              lVar48 = lVar48 + lVar24;
                            } while (iVar15 != (int)lVar44);
                          }
                          else {
                            lVar39 = 0;
                            do {
                              pdVar18 = (double *)(lVar2 + (lVar44 + uVar30 * lVar23) * 0x10);
                              dVar49 = *pdVar18;
                              dVar50 = pdVar18[1];
                              if (((dVar49 != 0.0) || (dVar50 != 0.0)) &&
                                 (uVar37 = (ulong)*param_5, local_b0 = dVar49, dStack_a8 = dVar50,
                                 0 < (int)*param_5)) {
                                if (uVar37 < 2) {
LAB_018e1f9c:
                                  uVar40 = 1;
                                }
                                else {
                                  bVar11 = uVar37 - 1 >> 0x3c != 0;
                                  uVar40 = (uVar37 - 1) * 0x10;
                                  uVar17 = param_10 + (lVar34 + lVar39 * lVar24) * 0x10;
                                  uVar32 = uVar17 + 8;
                                  if (((CARRY8(uVar17,uVar40)) || (bVar11)) ||
                                     ((((CARRY8(uVar32,uVar40) ||
                                        ((bVar11 || (~uVar35 <= uVar40 && uVar40 - ~uVar35 != 0))))
                                       || (bVar11)) || (~uVar31 <= uVar40 && uVar40 - ~uVar31 != 0))
                                     )) goto LAB_018e1f9c;
                                  uVar40 = 1;
                                  if (!bVar11) {
                                    lVar19 = param_10 + (lVar29 + lVar39 * lVar24) * 0x10;
                                    lVar43 = (uVar37 + 1) * 0x10;
                                    uVar42 = lVar19 + lVar43;
                                    uVar40 = lVar19 + -8 + lVar43;
                                    uVar3 = lVar27 + -8 + lVar43;
                                    if ((((uVar17 < uVar42 && uVar32 < uVar40) ||
                                         (uVar17 < uVar3 && uVar35 < uVar40)) ||
                                        (uVar17 < (ulong)(lVar27 + lVar43) && uVar31 < uVar40)) ||
                                       (uVar32 < uVar3 && uVar35 < uVar42)) goto LAB_018e1f9c;
                                    uVar40 = 1;
                                    if ((ulong)(lVar27 + lVar43) <= uVar32 || uVar42 <= uVar31) {
                                      uVar40 = uVar37 | 1;
                                      pdVar18 = pdVar21;
                                      uVar32 = uVar37 & 0xfffffffe;
                                      pdVar20 = local_120;
                                      do {
                                        dVar51 = *pdVar20;
                                        dVar52 = pdVar20[1];
                                        pdVar28 = pdVar20 + 2;
                                        pdVar22 = pdVar20 + 3;
                                        pdVar20 = pdVar20 + 4;
                                        uVar32 = uVar32 - 2;
                                        local_90 = dVar49 * *pdVar28 - dVar50 * *pdVar22;
                                        dStack_88 = *pdVar28 * dVar50 + dVar49 * *pdVar22;
                                        local_80 = pdVar18[2] - local_90;
                                        dStack_78 = pdVar18[3] - dStack_88;
                                        *pdVar18 = *pdVar18 - (dVar49 * dVar51 - dVar50 * dVar52);
                                        pdVar18[1] = pdVar18[1] -
                                                     (dVar51 * dVar50 + dVar49 * dVar52);
                                        pdVar18[2] = local_80;
                                        pdVar18[3] = dStack_78;
                                        pdVar18 = pdVar18 + 4;
                                      } while (uVar32 != 0);
                                      if (uVar37 == (uVar37 & 0xfffffffe)) goto LAB_018e1f48;
                                    }
                                  }
                                }
                                lVar19 = (uVar37 + 1) - uVar40;
                                pdVar18 = (double *)(lVar26 + ((long)local_100 + uVar40) * 0x10);
                                pdVar20 = (double *)(lVar26 + (uVar40 + lVar48) * 0x10);
                                do {
                                  pdVar22 = pdVar18 + -1;
                                  dVar51 = *pdVar18;
                                  lVar19 = lVar19 + -1;
                                  pdVar18 = pdVar18 + 2;
                                  local_90 = dVar49 * *pdVar22 - dVar50 * dVar51;
                                  dStack_88 = *pdVar22 * dVar50 + dVar49 * dVar51;
                                  local_80 = pdVar20[-1] - local_90;
                                  dStack_78 = *pdVar20 - dStack_88;
                                  pdVar20[-1] = local_80;
                                  *pdVar20 = dStack_78;
                                  pdVar20 = pdVar20 + 2;
                                } while (lVar19 != 0);
                              }
LAB_018e1f48:
                              lVar44 = lVar44 + 1;
                              lVar39 = lVar39 + 1;
                              pdVar21 = pdVar21 + lVar24 * 2;
                              lVar48 = lVar48 + lVar24;
                            } while (iVar15 != (int)lVar44);
                          }
                        }
                        dVar49 = *param_7;
                        if (((dVar49 != 1.0) || (*pdVar45 != 0.0)) &&
                           (uVar6 = *param_5, 0 < (int)uVar6)) {
                          lVar44 = (ulong)uVar6 + 1;
                          lVar34 = lVar1 + uVar30 * lVar24 * 0x10;
                          local_80 = dVar49 * *(double *)(lVar34 + 0x10) -
                                     *pdVar45 * *(double *)(lVar34 + 0x18);
                          dStack_78 = *(double *)(lVar34 + 0x10) * *pdVar45 +
                                      dVar49 * *(double *)(lVar34 + 0x18);
                          *(double *)(lVar34 + 0x10) = local_80;
                          *(double *)(lVar34 + 0x18) = dStack_78;
                          if ((int)lVar44 != 2) {
                            uVar31 = (ulong)uVar6 - 1;
                            if ((uVar31 < 2) ||
                               (((ulong)(param_10 + (lVar46 + 2 + lVar36) * 0x10) <
                                 (long)param_7 + 9U &&
                                (pdVar45 < (double *)(lVar27 + lVar44 * 0x10))))) {
                              lVar36 = 2;
                            }
                            else {
                              uVar37 = uVar31 & 0xfffffffffffffffe;
                              lVar36 = uVar37 + 2;
                              uVar35 = uVar37;
                              pdVar21 = pdVar41;
                              do {
                                dVar49 = *param_7;
                                dVar50 = *pdVar21;
                                uVar35 = uVar35 - 2;
                                dVar51 = param_7[1];
                                local_80 = dVar49 * pdVar21[2] - pdVar21[3] * dVar51;
                                dStack_78 = pdVar21[2] * dVar51 + dVar49 * pdVar21[3];
                                *pdVar21 = dVar49 * dVar50 - pdVar21[1] * dVar51;
                                pdVar21[1] = dVar50 * dVar51 + dVar49 * pdVar21[1];
                                pdVar21[2] = local_80;
                                pdVar21[3] = dStack_78;
                                pdVar21 = pdVar21 + 4;
                              } while (uVar35 != 0);
                              if (uVar31 == uVar37) goto LAB_018e1d24;
                            }
                            lVar44 = lVar44 - lVar36;
                            pdVar21 = (double *)(lVar26 + (lVar36 + (long)local_100) * 0x10);
                            do {
                              lVar44 = lVar44 + -1;
                              local_80 = *param_7 * pdVar21[-1] - param_7[1] * *pdVar21;
                              dStack_78 = pdVar21[-1] * param_7[1] + *param_7 * *pdVar21;
                              pdVar21[-1] = local_80;
                              *pdVar21 = dStack_78;
                              pdVar21 = pdVar21 + 2;
                            } while (lVar44 != 0);
                          }
                        }
LAB_018e1d24:
                        uVar30 = uVar30 + 1;
                        iVar12 = iVar12 + 1;
                        lVar47 = lVar47 + 1;
                        local_120 = local_120 + lVar24 * 2;
                        pdVar41 = pdVar41 + lVar24 * 2;
                        local_100 = (double *)((long)local_100 + lVar24);
                        if (uVar30 == uVar10 + 1) {
                          return 0;
                        }
                      } while( true );
                    }
                    if ((int)uVar10 < 1) {
                      return 0;
                    }
                    lVar44 = lVar24 * uVar30;
                    pdVar45 = param_7 + 1;
                    lVar46 = lVar24 + lVar25;
                    lVar36 = lVar44 + lVar25;
                    lVar25 = param_10 + lVar25 * 0x10 + 8;
                    lVar26 = lVar46 + 1;
                    lVar47 = 0;
                    pdVar41 = (double *)(param_10 + lVar26 * 0x10);
                    local_118 = (double *)(param_10 + (lVar36 + 1) * 0x10);
                    pdVar21 = (double *)(param_10 + (lVar36 + 2) * 0x10);
                    do {
                      lVar27 = lVar47 * lVar24;
                      dVar49 = local_80;
                      dVar50 = dStack_78;
                      if (iVar14 != 0) {
                        pdVar18 = (double *)
                                  (lVar2 + (uVar30 + (long)(int)((int)uVar30 * uVar9)) * 0x10);
                        if (iVar13 == 0) {
                          FUN_018ed10c(&local_90,pdVar18);
                          pdVar18 = &local_90;
                        }
                        FUN_018f28f8(&local_80,&DAT_019b1970,pdVar18);
                        local_b0 = local_80;
                        dStack_a8 = dStack_78;
                        uVar31 = (ulong)*param_5;
                        dVar49 = local_80;
                        dVar50 = dStack_78;
                        if (0 < (int)*param_5) {
                          if (uVar31 < 2) {
                            uVar37 = 1;
                          }
                          else {
                            uVar37 = uVar31 | 1;
                            uVar35 = uVar31 & 0xfffffffe;
                            pdVar18 = local_118;
                            do {
                              dVar51 = *pdVar18;
                              uVar35 = uVar35 - 2;
                              dVar49 = local_80 * pdVar18[2] - dStack_78 * pdVar18[3];
                              dVar50 = pdVar18[2] * dStack_78 + local_80 * pdVar18[3];
                              *pdVar18 = local_80 * dVar51 - dStack_78 * pdVar18[1];
                              pdVar18[1] = dVar51 * dStack_78 + local_80 * pdVar18[1];
                              pdVar18[2] = dVar49;
                              pdVar18[3] = dVar50;
                              pdVar18 = pdVar18 + 4;
                            } while (uVar35 != 0);
                            if (uVar31 == (uVar31 & 0xfffffffe)) goto LAB_018e1644;
                          }
                          lVar34 = (uVar31 + 1) - uVar37;
                          pdVar18 = (double *)(lVar25 + (uVar37 + lVar44) * 0x10);
                          do {
                            lVar34 = lVar34 + -1;
                            dVar49 = local_80 * pdVar18[-1] - dStack_78 * *pdVar18;
                            dVar50 = pdVar18[-1] * dStack_78 + local_80 * *pdVar18;
                            pdVar18[-1] = dVar49;
                            *pdVar18 = dVar50;
                            pdVar18 = pdVar18 + 2;
                          } while (lVar34 != 0);
                        }
                      }
LAB_018e1644:
                      dStack_78 = dVar50;
                      local_80 = dVar49;
                      lVar34 = param_10 + (lVar36 - lVar27) * 0x10;
                      if (1 < (long)uVar30) {
                        uVar35 = param_10 + ((lVar36 + 1) - lVar27) * 0x10;
                        uVar31 = uVar35 + 8;
                        if (iVar13 == 0) {
                          lVar29 = 0;
                          uVar37 = 1;
                          lVar48 = lVar24;
                          pdVar18 = pdVar41;
                          do {
                            pdVar20 = (double *)(lVar2 + (uVar37 + uVar30 * lVar23) * 0x10);
                            if ((*pdVar20 != 0.0) ||
                               (dVar49 = local_80, dVar50 = dStack_78, pdVar20[1] != 0.0)) {
                              FUN_018ed10c(&local_80);
                              local_b0 = local_80;
                              dStack_a8 = dStack_78;
                              uVar32 = (ulong)*param_5;
                              dVar49 = local_80;
                              dVar50 = dStack_78;
                              if (0 < (int)*param_5) {
                                if (uVar32 < 2) {
LAB_018e198c:
                                  uVar42 = 1;
                                }
                                else {
                                  bVar11 = uVar32 - 1 >> 0x3c != 0;
                                  uVar42 = (uVar32 - 1) * 0x10;
                                  uVar40 = param_10 + (lVar26 + lVar29 * lVar24) * 0x10;
                                  uVar17 = uVar40 + 8;
                                  if (((((CARRY8(uVar40,uVar42)) || (bVar11)) ||
                                       (CARRY8(uVar17,uVar42))) ||
                                      ((bVar11 || (~uVar35 <= uVar42 && uVar42 - ~uVar35 != 0)))) ||
                                     ((bVar11 || (~uVar31 <= uVar42 && uVar42 - ~uVar31 != 0))))
                                  goto LAB_018e198c;
                                  uVar42 = 1;
                                  if (!bVar11) {
                                    lVar39 = param_10 + (lVar46 + lVar29 * lVar24) * 0x10;
                                    lVar19 = (uVar32 + 1) * 0x10;
                                    uVar3 = lVar39 + lVar19;
                                    uVar42 = lVar39 + -8 + lVar19;
                                    uVar4 = lVar34 + -8 + lVar19;
                                    if (((uVar40 < uVar3 && uVar17 < uVar42) ||
                                        (uVar40 < uVar4 && uVar35 < uVar42)) ||
                                       ((uVar40 < (ulong)(lVar34 + lVar19) && uVar31 < uVar42 ||
                                        (uVar17 < uVar4 && uVar35 < uVar3)))) goto LAB_018e198c;
                                    uVar42 = 1;
                                    if ((ulong)(lVar34 + lVar19) <= uVar17 || uVar3 <= uVar31) {
                                      uVar42 = uVar32 | 1;
                                      uVar17 = uVar32 & 0xfffffffe;
                                      pdVar20 = local_118;
                                      pdVar22 = pdVar18;
                                      do {
                                        dVar49 = *pdVar20;
                                        dVar50 = pdVar20[1];
                                        pdVar33 = pdVar20 + 2;
                                        pdVar28 = pdVar20 + 3;
                                        pdVar20 = pdVar20 + 4;
                                        dVar51 = pdVar22[2];
                                        dVar52 = pdVar22[3];
                                        uVar17 = uVar17 - 2;
                                        local_90 = local_80 * *pdVar33 - dStack_78 * *pdVar28;
                                        dStack_88 = *pdVar33 * dStack_78 + local_80 * *pdVar28;
                                        *pdVar22 = *pdVar22 -
                                                   (local_80 * dVar49 - dStack_78 * dVar50);
                                        pdVar22[1] = pdVar22[1] -
                                                     (dVar49 * dStack_78 + local_80 * dVar50);
                                        pdVar22[2] = dVar51 - local_90;
                                        pdVar22[3] = dVar52 - dStack_88;
                                        pdVar22 = pdVar22 + 4;
                                      } while (uVar17 != 0);
                                      dVar49 = dVar51 - local_90;
                                      dVar50 = dVar52 - dStack_88;
                                      if (uVar32 == (uVar32 & 0xfffffffe)) goto LAB_018e1924;
                                    }
                                  }
                                }
                                lVar39 = (uVar32 + 1) - uVar42;
                                pdVar20 = (double *)(lVar25 + (lVar44 + uVar42) * 0x10);
                                pdVar22 = (double *)(lVar25 + (uVar42 + lVar48) * 0x10);
                                do {
                                  pdVar28 = pdVar20 + -1;
                                  dVar49 = *pdVar20;
                                  lVar39 = lVar39 + -1;
                                  pdVar20 = pdVar20 + 2;
                                  local_90 = local_80 * *pdVar28 - dStack_78 * dVar49;
                                  dVar50 = pdVar22[-1];
                                  dVar51 = *pdVar22;
                                  dStack_88 = *pdVar28 * dStack_78 + local_80 * dVar49;
                                  pdVar22[-1] = dVar50 - local_90;
                                  *pdVar22 = dVar51 - dStack_88;
                                  pdVar22 = pdVar22 + 2;
                                  dVar49 = dVar50 - local_90;
                                  dVar50 = dVar51 - dStack_88;
                                } while (lVar39 != 0);
                              }
                            }
LAB_018e1924:
                            dStack_78 = dVar50;
                            local_80 = dVar49;
                            uVar37 = uVar37 + 1;
                            lVar29 = lVar29 + 1;
                            pdVar18 = pdVar18 + lVar24 * 2;
                            lVar48 = lVar48 + lVar24;
                          } while (uVar37 != uVar30);
                        }
                        else {
                          lVar29 = 0;
                          uVar37 = 1;
                          lVar48 = lVar24;
                          pdVar18 = pdVar41;
                          do {
                            pdVar20 = (double *)(lVar2 + (uVar37 + uVar30 * lVar23) * 0x10);
                            dVar49 = *pdVar20;
                            dVar50 = pdVar20[1];
                            if (((dVar49 != 0.0) || (dVar50 != 0.0)) &&
                               (uVar32 = (ulong)*param_5, local_b0 = dVar49, dStack_a8 = dVar50,
                               0 < (int)*param_5)) {
                              if (uVar32 < 2) {
LAB_018e171c:
                                uVar42 = 1;
                              }
                              else {
                                bVar11 = uVar32 - 1 >> 0x3c != 0;
                                uVar42 = (uVar32 - 1) * 0x10;
                                uVar40 = param_10 + (lVar26 + lVar29 * lVar24) * 0x10;
                                uVar17 = uVar40 + 8;
                                if (((((CARRY8(uVar40,uVar42)) || (bVar11)) ||
                                     ((CARRY8(uVar17,uVar42) ||
                                      ((bVar11 || (~uVar35 <= uVar42 && uVar42 - ~uVar35 != 0))))))
                                    || (bVar11)) || (~uVar31 <= uVar42 && uVar42 - ~uVar31 != 0))
                                goto LAB_018e171c;
                                uVar42 = 1;
                                if (!bVar11) {
                                  lVar39 = param_10 + (lVar46 + lVar29 * lVar24) * 0x10;
                                  lVar19 = (uVar32 + 1) * 0x10;
                                  uVar3 = lVar39 + lVar19;
                                  uVar42 = lVar39 + -8 + lVar19;
                                  uVar4 = lVar34 + -8 + lVar19;
                                  if ((((uVar40 < uVar3 && uVar17 < uVar42) ||
                                       (uVar40 < uVar4 && uVar35 < uVar42)) ||
                                      (uVar40 < (ulong)(lVar34 + lVar19) && uVar31 < uVar42)) ||
                                     (uVar17 < uVar4 && uVar35 < uVar3)) goto LAB_018e171c;
                                  uVar42 = 1;
                                  if ((ulong)(lVar34 + lVar19) <= uVar17 || uVar3 <= uVar31) {
                                    uVar42 = uVar32 | 1;
                                    uVar17 = uVar32 & 0xfffffffe;
                                    pdVar20 = local_118;
                                    pdVar22 = pdVar18;
                                    do {
                                      dVar51 = *pdVar20;
                                      dVar52 = pdVar20[1];
                                      pdVar33 = pdVar20 + 2;
                                      pdVar28 = pdVar20 + 3;
                                      pdVar20 = pdVar20 + 4;
                                      uVar17 = uVar17 - 2;
                                      local_90 = dVar49 * *pdVar33 - dVar50 * *pdVar28;
                                      dStack_88 = *pdVar33 * dVar50 + dVar49 * *pdVar28;
                                      local_80 = pdVar22[2] - local_90;
                                      dStack_78 = pdVar22[3] - dStack_88;
                                      *pdVar22 = *pdVar22 - (dVar49 * dVar51 - dVar50 * dVar52);
                                      pdVar22[1] = pdVar22[1] - (dVar51 * dVar50 + dVar49 * dVar52);
                                      pdVar22[2] = local_80;
                                      pdVar22[3] = dStack_78;
                                      pdVar22 = pdVar22 + 4;
                                    } while (uVar17 != 0);
                                    if (uVar32 == (uVar32 & 0xfffffffe)) goto LAB_018e16c8;
                                  }
                                }
                              }
                              lVar39 = (uVar32 + 1) - uVar42;
                              pdVar20 = (double *)(lVar25 + (lVar44 + uVar42) * 0x10);
                              pdVar22 = (double *)(lVar25 + (uVar42 + lVar48) * 0x10);
                              do {
                                pdVar28 = pdVar20 + -1;
                                dVar51 = *pdVar20;
                                lVar39 = lVar39 + -1;
                                pdVar20 = pdVar20 + 2;
                                local_90 = dVar49 * *pdVar28 - dVar50 * dVar51;
                                dStack_88 = *pdVar28 * dVar50 + dVar49 * dVar51;
                                local_80 = pdVar22[-1] - local_90;
                                dStack_78 = *pdVar22 - dStack_88;
                                pdVar22[-1] = local_80;
                                *pdVar22 = dStack_78;
                                pdVar22 = pdVar22 + 2;
                              } while (lVar39 != 0);
                            }
LAB_018e16c8:
                            uVar37 = uVar37 + 1;
                            lVar29 = lVar29 + 1;
                            pdVar18 = pdVar18 + lVar24 * 2;
                            lVar48 = lVar48 + lVar24;
                          } while (uVar37 != uVar30);
                        }
                      }
                      dVar49 = *param_7;
                      if (((dVar49 != 1.0) || (*pdVar45 != 0.0)) &&
                         (uVar10 = *param_5, 0 < (int)uVar10)) {
                        lVar29 = (ulong)uVar10 + 1;
                        lVar48 = lVar1 + uVar30 * lVar24 * 0x10;
                        local_80 = dVar49 * *(double *)(lVar48 + 0x10) -
                                   *pdVar45 * *(double *)(lVar48 + 0x18);
                        dStack_78 = *(double *)(lVar48 + 0x10) * *pdVar45 +
                                    dVar49 * *(double *)(lVar48 + 0x18);
                        *(double *)(lVar48 + 0x10) = local_80;
                        *(double *)(lVar48 + 0x18) = dStack_78;
                        if ((int)lVar29 != 2) {
                          uVar31 = (ulong)uVar10 - 1;
                          if ((uVar31 < 2) ||
                             (((ulong)(param_10 + ((lVar36 + 2) - lVar27) * 0x10) <
                               (long)param_7 + 9U && (pdVar45 < (double *)(lVar34 + lVar29 * 0x10)))
                             )) {
                            lVar27 = 2;
                          }
                          else {
                            uVar37 = uVar31 & 0xfffffffffffffffe;
                            lVar27 = uVar37 + 2;
                            uVar35 = uVar37;
                            pdVar18 = pdVar21;
                            do {
                              dVar49 = *param_7;
                              dVar50 = *pdVar18;
                              uVar35 = uVar35 - 2;
                              dVar51 = param_7[1];
                              local_80 = dVar49 * pdVar18[2] - pdVar18[3] * dVar51;
                              dStack_78 = pdVar18[2] * dVar51 + dVar49 * pdVar18[3];
                              *pdVar18 = dVar49 * dVar50 - pdVar18[1] * dVar51;
                              pdVar18[1] = dVar50 * dVar51 + dVar49 * pdVar18[1];
                              pdVar18[2] = local_80;
                              pdVar18[3] = dStack_78;
                              pdVar18 = pdVar18 + 4;
                            } while (uVar35 != 0);
                            if (uVar31 == uVar37) goto LAB_018e1500;
                          }
                          lVar29 = lVar29 - lVar27;
                          pdVar18 = (double *)(lVar25 + (lVar27 + lVar44) * 0x10);
                          do {
                            lVar29 = lVar29 + -1;
                            local_80 = *param_7 * pdVar18[-1] - param_7[1] * *pdVar18;
                            dStack_78 = pdVar18[-1] * param_7[1] + *param_7 * *pdVar18;
                            pdVar18[-1] = local_80;
                            *pdVar18 = dStack_78;
                            pdVar18 = pdVar18 + 2;
                          } while (lVar29 != 0);
                        }
                      }
LAB_018e1500:
                      lVar44 = lVar44 - lVar24;
                      uVar31 = uVar30 - 1;
                      lVar47 = lVar47 + 1;
                      local_118 = local_118 + lVar24 * -2;
                      pdVar21 = pdVar21 + lVar24 * -2;
                      bVar11 = (long)uVar30 < 1;
                      uVar30 = uVar31;
                      if (uVar31 == 0 || bVar11) {
                        return 0;
                      }
                    } while( true );
                  }
                  if (iVar15 == 0) {
                    if ((int)uVar10 < 1) {
                      return 0;
                    }
                    pdVar45 = param_7 + 1;
                    lVar44 = lVar24 * uVar30;
                    lVar26 = param_10 + lVar25 * 0x10 + 8;
                    lVar46 = lVar44 + lVar25;
                    lVar36 = param_10 + lVar46 * 0x10;
                    lVar47 = 0;
                    pdVar20 = (double *)(param_10 + (lVar46 + 2) * 0x10);
                    pdVar41 = (double *)(param_10 + (lVar25 + (uVar30 + 1) * lVar24) * 0x10 + 0x18);
                    pdVar21 = (double *)(lVar36 + 0x18);
                    pdVar18 = (double *)(lVar36 + 0x10);
                    do {
                      dVar49 = *param_7;
                      if (((dVar49 != 1.0) || (*pdVar45 != 0.0)) &&
                         (uVar9 = *param_5, 0 < (int)uVar9)) {
                        lVar25 = (ulong)uVar9 + 1;
                        lVar36 = lVar1 + uVar30 * lVar24 * 0x10;
                        local_80 = dVar49 * *(double *)(lVar36 + 0x10) -
                                   *pdVar45 * *(double *)(lVar36 + 0x18);
                        dStack_78 = *(double *)(lVar36 + 0x10) * *pdVar45 +
                                    dVar49 * *(double *)(lVar36 + 0x18);
                        *(double *)(lVar36 + 0x10) = local_80;
                        *(double *)(lVar36 + 0x18) = dStack_78;
                        if ((int)lVar25 != 2) {
                          uVar31 = (ulong)uVar9 - 1;
                          if ((uVar31 < 2) ||
                             (((ulong)(param_10 + ((lVar46 + 2) - lVar47 * lVar24) * 0x10) <
                               (long)param_7 + 9U &&
                              (pdVar45 < (double *)
                                         (param_10 + (lVar46 - lVar47 * lVar24) * 0x10 +
                                         lVar25 * 0x10))))) {
                            lVar36 = 2;
                          }
                          else {
                            uVar37 = uVar31 & 0xfffffffffffffffe;
                            lVar36 = uVar37 + 2;
                            uVar35 = uVar37;
                            pdVar22 = pdVar20;
                            do {
                              dVar49 = *param_7;
                              dVar50 = *pdVar22;
                              uVar35 = uVar35 - 2;
                              dVar51 = param_7[1];
                              local_80 = dVar49 * pdVar22[2] - pdVar22[3] * dVar51;
                              dStack_78 = pdVar22[2] * dVar51 + dVar49 * pdVar22[3];
                              *pdVar22 = dVar49 * dVar50 - pdVar22[1] * dVar51;
                              pdVar22[1] = dVar50 * dVar51 + dVar49 * pdVar22[1];
                              pdVar22[2] = local_80;
                              pdVar22[3] = dStack_78;
                              pdVar22 = pdVar22 + 4;
                            } while (uVar35 != 0);
                            if (uVar31 == uVar37) goto LAB_018e10b4;
                          }
                          lVar25 = lVar25 - lVar36;
                          pdVar22 = (double *)(lVar26 + (lVar36 + lVar44) * 0x10);
                          do {
                            lVar25 = lVar25 + -1;
                            local_80 = *param_7 * pdVar22[-1] - param_7[1] * *pdVar22;
                            dStack_78 = pdVar22[-1] * param_7[1] + *param_7 * *pdVar22;
                            pdVar22[-1] = local_80;
                            *pdVar22 = dStack_78;
                            pdVar22 = pdVar22 + 2;
                          } while (lVar25 != 0);
                        }
                      }
LAB_018e10b4:
                      uVar9 = *param_6;
                      if ((long)uVar30 < (long)(int)uVar9) {
                        pdVar22 = pdVar41;
                        uVar31 = uVar30;
                        do {
                          uVar31 = uVar31 + 1;
                          pdVar28 = (double *)(lVar2 + (uVar31 + uVar30 * lVar23) * 0x10);
                          dVar49 = *pdVar28;
                          if (((dVar49 != 0.0) || (pdVar28[1] != 0.0)) &&
                             (uVar35 = (ulong)*param_5, pdVar33 = pdVar21, pdVar38 = pdVar22,
                             0 < (int)*param_5)) {
                            while( true ) {
                              uVar35 = uVar35 - 1;
                              local_90 = dVar49 * pdVar38[-1] - pdVar28[1] * *pdVar38;
                              dStack_88 = pdVar38[-1] * pdVar28[1] + dVar49 * *pdVar38;
                              local_80 = pdVar33[-1] - local_90;
                              dStack_78 = *pdVar33 - dStack_88;
                              pdVar33[-1] = local_80;
                              *pdVar33 = dStack_78;
                              if (uVar35 == 0) break;
                              dVar49 = *pdVar28;
                              pdVar33 = pdVar33 + 2;
                              pdVar38 = pdVar38 + 2;
                            }
                          }
                          pdVar22 = pdVar22 + lVar24 * 2;
                        } while ((long)uVar31 < (long)(int)uVar9);
                      }
                      dVar49 = local_80;
                      dVar50 = dStack_78;
                      if (iVar14 != 0) {
                        FUN_018f28f8(&local_80,&DAT_019b1970,
                                     lVar2 + (uVar30 + uVar30 * lVar23) * 0x10);
                        local_b0 = local_80;
                        dStack_a8 = dStack_78;
                        uVar31 = (ulong)*param_5;
                        dVar49 = local_80;
                        dVar50 = dStack_78;
                        if (0 < (int)*param_5) {
                          if (uVar31 < 2) {
                            uVar37 = 1;
                          }
                          else {
                            uVar37 = uVar31 | 1;
                            uVar35 = uVar31 & 0xfffffffe;
                            pdVar22 = pdVar18;
                            do {
                              dVar51 = *pdVar22;
                              uVar35 = uVar35 - 2;
                              dVar49 = local_80 * pdVar22[2] - dStack_78 * pdVar22[3];
                              dVar50 = dStack_78 * pdVar22[2] + local_80 * pdVar22[3];
                              *pdVar22 = local_80 * dVar51 - dStack_78 * pdVar22[1];
                              pdVar22[1] = dStack_78 * dVar51 + local_80 * pdVar22[1];
                              pdVar22[2] = dVar49;
                              pdVar22[3] = dVar50;
                              pdVar22 = pdVar22 + 4;
                            } while (uVar35 != 0);
                            if (uVar31 == (uVar31 & 0xfffffffe)) goto LAB_018e0f9c;
                          }
                          lVar25 = (uVar31 + 1) - uVar37;
                          pdVar22 = (double *)(lVar26 + (uVar37 + lVar44) * 0x10);
                          do {
                            lVar25 = lVar25 + -1;
                            dVar49 = local_80 * pdVar22[-1] - dStack_78 * *pdVar22;
                            dVar50 = dStack_78 * pdVar22[-1] + local_80 * *pdVar22;
                            pdVar22[-1] = dVar49;
                            *pdVar22 = dVar50;
                            pdVar22 = pdVar22 + 2;
                          } while (lVar25 != 0);
                        }
                      }
LAB_018e0f9c:
                      dStack_78 = dVar50;
                      local_80 = dVar49;
                      lVar44 = lVar44 - lVar24;
                      uVar31 = uVar30 - 1;
                      lVar47 = lVar47 + 1;
                      pdVar20 = pdVar20 + lVar24 * -2;
                      pdVar41 = pdVar41 + lVar24 * -2;
                      pdVar21 = pdVar21 + lVar24 * -2;
                      pdVar18 = pdVar18 + lVar24 * -2;
                      bVar11 = (long)uVar30 < 1;
                      uVar30 = uVar31;
                      if (uVar31 == 0 || bVar11) {
                        return 0;
                      }
                    } while( true );
                  }
                  if ((int)uVar10 < 1) {
                    return 0;
                  }
                  lVar26 = 0;
                  pdVar45 = param_7 + 1;
                  lVar47 = lVar24 + lVar25;
                  lVar25 = param_10 + lVar25 * 0x10 + 8;
                  lVar46 = param_10 + lVar47 * 0x10;
                  uVar31 = 1;
                  pdVar18 = (double *)(param_10 + (lVar47 + 2) * 0x10);
                  pdVar41 = (double *)(lVar46 + 0x18);
                  pdVar21 = (double *)(lVar46 + 0x10);
                  lVar46 = lVar24;
                  pdVar20 = pdVar41;
                  do {
                    dVar49 = *param_7;
                    if (((dVar49 != 1.0) || (*pdVar45 != 0.0)) && (uVar9 = *param_5, 0 < (int)uVar9)
                       ) {
                      lVar36 = (ulong)uVar9 + 1;
                      lVar44 = lVar1 + uVar31 * lVar24 * 0x10;
                      local_80 = dVar49 * *(double *)(lVar44 + 0x10) -
                                 *pdVar45 * *(double *)(lVar44 + 0x18);
                      dStack_78 = *(double *)(lVar44 + 0x10) * *pdVar45 +
                                  dVar49 * *(double *)(lVar44 + 0x18);
                      *(double *)(lVar44 + 0x10) = local_80;
                      *(double *)(lVar44 + 0x18) = dStack_78;
                      if ((int)lVar36 != 2) {
                        uVar35 = (ulong)uVar9 - 1;
                        if ((uVar35 < 2) ||
                           (((ulong)(param_10 + (lVar47 + 2 + lVar26 * lVar24) * 0x10) <
                             (long)param_7 + 9U &&
                            (pdVar45 < (double *)
                                       (param_10 + (lVar47 + lVar26 * lVar24) * 0x10 + lVar36 * 0x10
                                       ))))) {
                          lVar44 = 2;
                        }
                        else {
                          uVar32 = uVar35 & 0xfffffffffffffffe;
                          lVar44 = uVar32 + 2;
                          uVar37 = uVar32;
                          pdVar22 = pdVar18;
                          do {
                            dVar49 = *param_7;
                            dVar50 = *pdVar22;
                            uVar37 = uVar37 - 2;
                            dVar51 = param_7[1];
                            local_80 = dVar49 * pdVar22[2] - pdVar22[3] * dVar51;
                            dStack_78 = pdVar22[2] * dVar51 + dVar49 * pdVar22[3];
                            *pdVar22 = dVar49 * dVar50 - pdVar22[1] * dVar51;
                            pdVar22[1] = dVar50 * dVar51 + dVar49 * pdVar22[1];
                            pdVar22[2] = local_80;
                            pdVar22[3] = dStack_78;
                            pdVar22 = pdVar22 + 4;
                          } while (uVar37 != 0);
                          if (uVar35 == uVar32) goto LAB_018e06c4;
                        }
                        lVar36 = lVar36 - lVar44;
                        pdVar22 = (double *)(lVar25 + (lVar44 + lVar46) * 0x10);
                        do {
                          lVar36 = lVar36 + -1;
                          local_80 = *param_7 * pdVar22[-1] - param_7[1] * *pdVar22;
                          dStack_78 = pdVar22[-1] * param_7[1] + *param_7 * *pdVar22;
                          pdVar22[-1] = local_80;
                          *pdVar22 = dStack_78;
                          pdVar22 = pdVar22 + 2;
                        } while (lVar36 != 0);
                      }
                    }
LAB_018e06c4:
                    if (1 < uVar31) {
                      uVar35 = 1;
                      pdVar22 = pdVar41;
                      do {
                        pdVar28 = (double *)(lVar2 + (uVar35 + uVar31 * lVar23) * 0x10);
                        dVar49 = *pdVar28;
                        if (((dVar49 != 0.0) || (pdVar28[1] != 0.0)) &&
                           (uVar37 = (ulong)*param_5, pdVar33 = pdVar20, pdVar38 = pdVar22,
                           0 < (int)*param_5)) {
                          while( true ) {
                            uVar37 = uVar37 - 1;
                            local_90 = dVar49 * pdVar38[-1] - pdVar28[1] * *pdVar38;
                            dStack_88 = pdVar38[-1] * pdVar28[1] + dVar49 * *pdVar38;
                            local_80 = pdVar33[-1] - local_90;
                            dStack_78 = *pdVar33 - dStack_88;
                            pdVar33[-1] = local_80;
                            *pdVar33 = dStack_78;
                            if (uVar37 == 0) break;
                            dVar49 = *pdVar28;
                            pdVar33 = pdVar33 + 2;
                            pdVar38 = pdVar38 + 2;
                          }
                        }
                        uVar35 = uVar35 + 1;
                        pdVar22 = pdVar22 + lVar24 * 2;
                      } while (uVar35 != uVar31);
                    }
                    dVar49 = local_80;
                    dVar50 = dStack_78;
                    if (iVar14 != 0) {
                      FUN_018f28f8(&local_80,&DAT_019b1970,lVar2 + (uVar31 + uVar31 * lVar23) * 0x10
                                  );
                      local_b0 = local_80;
                      dStack_a8 = dStack_78;
                      uVar35 = (ulong)*param_5;
                      dVar49 = local_80;
                      dVar50 = dStack_78;
                      if (0 < (int)*param_5) {
                        if (uVar35 < 2) {
                          uVar32 = 1;
                        }
                        else {
                          uVar32 = uVar35 | 1;
                          uVar37 = uVar35 & 0xfffffffe;
                          pdVar22 = pdVar21;
                          do {
                            dVar51 = *pdVar22;
                            uVar37 = uVar37 - 2;
                            dVar49 = local_80 * pdVar22[2] - dStack_78 * pdVar22[3];
                            dVar50 = dStack_78 * pdVar22[2] + local_80 * pdVar22[3];
                            *pdVar22 = local_80 * dVar51 - dStack_78 * pdVar22[1];
                            pdVar22[1] = dStack_78 * dVar51 + local_80 * pdVar22[1];
                            pdVar22[2] = dVar49;
                            pdVar22[3] = dVar50;
                            pdVar22 = pdVar22 + 4;
                          } while (uVar37 != 0);
                          if (uVar35 == (uVar35 & 0xfffffffe)) goto LAB_018e05b8;
                        }
                        lVar36 = (uVar35 + 1) - uVar32;
                        pdVar22 = (double *)(lVar25 + (uVar32 + lVar46) * 0x10);
                        do {
                          lVar36 = lVar36 + -1;
                          dVar49 = local_80 * pdVar22[-1] - dStack_78 * *pdVar22;
                          dVar50 = dStack_78 * pdVar22[-1] + local_80 * *pdVar22;
                          pdVar22[-1] = dVar49;
                          *pdVar22 = dVar50;
                          pdVar22 = pdVar22 + 2;
                        } while (lVar36 != 0);
                      }
                    }
LAB_018e05b8:
                    dStack_78 = dVar50;
                    local_80 = dVar49;
                    uVar31 = uVar31 + 1;
                    lVar26 = lVar26 + 1;
                    pdVar18 = pdVar18 + lVar24 * 2;
                    lVar46 = lVar46 + lVar24;
                    pdVar20 = pdVar20 + lVar24 * 2;
                    pdVar21 = pdVar21 + lVar24 * 2;
                    if (uVar31 == uVar30 + 1) {
                      return 0;
                    }
                  } while( true );
                }
                lVar26 = (long)(int)~uVar9;
                if (iVar16 == 0) {
                  if (iVar15 == 0) {
                    if ((int)uVar10 < 1) {
                      return 0;
                    }
                    param_8 = param_8 + lVar26 * 0x10;
                    local_e8 = (double *)(lVar24 + 1);
                    local_f8 = 1;
                    do {
                      uVar31 = (ulong)*param_5;
                      if (0 < (int)*param_5) {
                        pdVar45 = (double *)
                                  (param_10 + lVar25 * 0x10 + 8 + ((long)local_e8 + uVar31) * 0x10);
                        pdVar41 = (double *)(param_8 + 0x18 + (lVar23 + 1) * 2 * uVar31 * 8);
                        lVar26 = param_8 + 0x10 + (lVar23 + 1) * uVar31 * 0x10;
                        do {
                          pdVar21 = (double *)(lVar1 + (uVar31 + local_f8 * lVar24) * 0x10);
                          local_80 = *param_7 * *pdVar21 - param_7[1] * pdVar21[1];
                          dStack_78 = *pdVar21 * param_7[1] + *param_7 * pdVar21[1];
                          uVar10 = *param_5;
                          uVar35 = uVar31;
                          pdVar18 = pdVar45;
                          lVar47 = lVar26;
                          pdVar20 = pdVar41;
                          if (iVar13 == 0) {
                            for (; local_b0 = local_80, dStack_a8 = dStack_78,
                                (long)uVar35 < (long)(int)uVar10; uVar35 = uVar35 + 1) {
                              FUN_018ed10c(&local_a0,lVar47);
                              local_90 = local_a0 * pdVar18[-1] - dStack_98 * *pdVar18;
                              dStack_88 = pdVar18[-1] * dStack_98 + local_a0 * *pdVar18;
                              local_80 = local_b0 - local_90;
                              dStack_78 = dStack_a8 - dStack_88;
                              pdVar18 = pdVar18 + 2;
                              lVar47 = lVar47 + 0x10;
                            }
                            if (iVar14 != 0) {
                              FUN_018ed10c(&local_90,
                                           lVar2 + (uVar31 + (long)(int)((int)uVar31 * uVar9)) *
                                                   0x10);
                              pdVar18 = &local_90;
                              goto LAB_018e1368;
                            }
                          }
                          else {
                            for (; (long)uVar35 < (long)(int)uVar10; uVar35 = uVar35 + 1) {
                              local_90 = pdVar20[-1] * pdVar18[-1] - *pdVar20 * *pdVar18;
                              dStack_88 = pdVar18[-1] * *pdVar20 + pdVar20[-1] * *pdVar18;
                              local_80 = local_80 - local_90;
                              dStack_78 = dStack_78 - dStack_88;
                              pdVar20 = pdVar20 + 2;
                              pdVar18 = pdVar18 + 2;
                            }
                            if (iVar14 != 0) {
                              pdVar18 = (double *)(lVar2 + (uVar31 + uVar31 * lVar23) * 0x10);
                              local_b0 = local_80;
                              dStack_a8 = dStack_78;
LAB_018e1368:
                              FUN_018f28f8(&local_80,&local_b0,pdVar18);
                            }
                          }
                          pdVar45 = pdVar45 + -2;
                          uVar35 = uVar31 - 1;
                          pdVar41 = pdVar41 + lVar23 * -2 + -2;
                          lVar26 = lVar26 + lVar23 * -0x10 + -0x10;
                          *pdVar21 = local_80;
                          pdVar21[1] = dStack_78;
                          bVar11 = 0 < (long)uVar31;
                          uVar31 = uVar35;
                        } while (uVar35 != 0 && bVar11);
                      }
                      local_f8 = local_f8 + 1;
                      local_e8 = (double *)((long)local_e8 + lVar24);
                      if (local_f8 == uVar30 + 1) {
                        return 0;
                      }
                    } while( true );
                  }
                  if ((int)uVar10 < 1) {
                    return 0;
                  }
                  param_8 = param_8 + (lVar23 + lVar26) * 0x10;
                  local_e8 = (double *)(param_10 + (lVar24 + lVar25) * 0x10 + 0x18);
                  local_f8 = 1;
                  do {
                    uVar9 = *param_5;
                    if (0 < (int)uVar9) {
                      lVar25 = 0;
                      uVar31 = 1;
                      pdVar45 = (double *)(param_8 + 0x18);
                      lVar26 = param_8 + 0x10;
                      do {
                        pdVar41 = (double *)(lVar1 + (uVar31 + local_f8 * lVar24) * 0x10);
                        local_80 = *param_7 * *pdVar41 - param_7[1] * pdVar41[1];
                        dStack_78 = *pdVar41 * param_7[1] + *param_7 * pdVar41[1];
                        if (iVar13 == 0) {
                          lVar46 = lVar25;
                          lVar47 = lVar26;
                          pdVar21 = local_e8;
                          if (1 < uVar31) {
                            do {
                              local_b0 = local_80;
                              dStack_a8 = dStack_78;
                              FUN_018ed10c(&local_a0,lVar47);
                              pdVar18 = pdVar21 + -1;
                              dVar49 = *pdVar21;
                              pdVar21 = pdVar21 + 2;
                              lVar46 = lVar46 + -1;
                              lVar47 = lVar47 + 0x10;
                              local_90 = local_a0 * *pdVar18 - dStack_98 * dVar49;
                              dStack_88 = *pdVar18 * dStack_98 + local_a0 * dVar49;
                              local_80 = local_b0 - local_90;
                              dStack_78 = dStack_a8 - dStack_88;
                            } while (lVar46 != 0);
                          }
                          if (iVar14 != 0) {
                            local_b0 = local_80;
                            dStack_a8 = dStack_78;
                            FUN_018ed10c(&local_90,lVar2 + (uVar31 + uVar31 * lVar23) * 0x10);
                            pdVar21 = &local_90;
                            goto LAB_018e0958;
                          }
                        }
                        else {
                          pdVar18 = pdVar45;
                          pdVar21 = local_e8;
                          lVar47 = lVar25;
                          if (1 < uVar31) {
                            do {
                              pdVar20 = pdVar18 + -1;
                              dVar49 = *pdVar18;
                              pdVar22 = pdVar21 + -1;
                              dVar50 = *pdVar21;
                              lVar47 = lVar47 + -1;
                              pdVar21 = pdVar21 + 2;
                              pdVar18 = pdVar18 + 2;
                              local_90 = *pdVar20 * *pdVar22 - dVar49 * dVar50;
                              dStack_88 = *pdVar22 * dVar49 + *pdVar20 * dVar50;
                              local_80 = local_80 - local_90;
                              dStack_78 = dStack_78 - dStack_88;
                            } while (lVar47 != 0);
                          }
                          if (iVar14 != 0) {
                            pdVar21 = (double *)(lVar2 + (uVar31 + uVar31 * lVar23) * 0x10);
                            local_b0 = local_80;
                            dStack_a8 = dStack_78;
LAB_018e0958:
                            FUN_018f28f8(&local_80,&local_b0,pdVar21);
                          }
                        }
                        uVar31 = uVar31 + 1;
                        lVar25 = lVar25 + 1;
                        pdVar45 = pdVar45 + lVar23 * 2;
                        lVar26 = lVar26 + lVar23 * 0x10;
                        *pdVar41 = local_80;
                        pdVar41[1] = dStack_78;
                      } while (uVar31 != (ulong)uVar9 + 1);
                    }
                    local_f8 = local_f8 + 1;
                    local_e8 = local_e8 + lVar24 * 2;
                    if (local_f8 == uVar30 + 1) {
                      return 0;
                    }
                  } while( true );
                }
                if (iVar15 == 0) {
                  if ((int)uVar10 < 1) {
                    return 0;
                  }
                  pdVar45 = param_7 + 1;
                  lVar47 = lVar24 + lVar25 + 2;
                  local_100 = (double *)(param_10 + lVar47 * 0x10);
                  lVar46 = 1;
                  pdVar41 = (double *)(param_8 + (lVar23 + lVar26) * 0x10 + 0x28);
                  pdVar21 = local_100 + 1;
                  local_e8 = (double *)0x0;
                  local_d0 = lVar24;
                  do {
                    dVar49 = *param_7;
                    if ((dVar49 == 1.0) && (*pdVar45 == 0.0)) {
LAB_018e0c90:
                      if (0 < (int)*param_5) {
                        lVar26 = (ulong)*param_5 + 1;
                        if (iVar14 == 0) {
                          lVar44 = -2;
                          lVar36 = 1;
                          pdVar18 = pdVar21;
                          pdVar20 = pdVar41;
                          do {
                            pdVar22 = (double *)(lVar1 + (lVar36 + lVar46 * lVar24) * 0x10);
                            dVar49 = *pdVar22;
                            if (((dVar49 != 0.0) || (pdVar22[1] != 0.0)) && (lVar36 < (int)*param_5)
                               ) {
                              lVar27 = lVar44 + (ulong)*param_5;
                              pdVar33 = pdVar18;
                              pdVar28 = pdVar20;
                              while( true ) {
                                local_90 = dVar49 * pdVar28[-1] - pdVar22[1] * *pdVar28;
                                dStack_88 = pdVar28[-1] * pdVar22[1] + dVar49 * *pdVar28;
                                local_80 = pdVar33[-1] - local_90;
                                dStack_78 = *pdVar33 - dStack_88;
                                pdVar33[-1] = local_80;
                                *pdVar33 = dStack_78;
                                if (lVar27 == 0) break;
                                dVar49 = *pdVar22;
                                lVar27 = lVar27 + -1;
                                pdVar28 = pdVar28 + 2;
                                pdVar33 = pdVar33 + 2;
                              }
                            }
                            lVar36 = lVar36 + 1;
                            lVar44 = lVar44 + -1;
                            pdVar20 = pdVar20 + lVar23 * 2 + 2;
                            pdVar18 = pdVar18 + 2;
                          } while (lVar36 != lVar26);
                        }
                        else {
                          lVar44 = -2;
                          lVar36 = 1;
                          pdVar20 = pdVar41;
                          pdVar18 = pdVar21;
                          do {
                            pdVar22 = (double *)(lVar1 + (lVar36 + lVar46 * lVar24) * 0x10);
                            if ((*pdVar22 != 0.0) || (pdVar22[1] != 0.0)) {
                              FUN_018f28f8(&local_80,pdVar22,
                                           lVar2 + (lVar36 + (int)((int)lVar36 * uVar9)) * 0x10);
                              *pdVar22 = local_80;
                              pdVar22[1] = dStack_78;
                              if (lVar36 < (int)*param_5) {
                                lVar27 = lVar44 + (ulong)*param_5;
                                pdVar33 = pdVar20;
                                pdVar28 = pdVar18;
                                while( true ) {
                                  local_90 = local_80 * pdVar33[-1] - dStack_78 * *pdVar33;
                                  dStack_88 = pdVar33[-1] * dStack_78 + local_80 * *pdVar33;
                                  local_80 = pdVar28[-1] - local_90;
                                  dStack_78 = *pdVar28 - dStack_88;
                                  pdVar28[-1] = local_80;
                                  *pdVar28 = dStack_78;
                                  if (lVar27 == 0) break;
                                  local_80 = *pdVar22;
                                  dStack_78 = pdVar22[1];
                                  lVar27 = lVar27 + -1;
                                  pdVar28 = pdVar28 + 2;
                                  pdVar33 = pdVar33 + 2;
                                }
                              }
                            }
                            lVar36 = lVar36 + 1;
                            lVar44 = lVar44 + -1;
                            pdVar18 = pdVar18 + 2;
                            pdVar20 = pdVar20 + lVar23 * 2 + 2;
                          } while (lVar36 != lVar26);
                        }
                      }
                    }
                    else {
                      uVar10 = *param_5;
                      if (0 < (int)uVar10) {
                        lVar26 = (ulong)uVar10 + 1;
                        lVar36 = lVar1 + lVar46 * lVar24 * 0x10;
                        local_80 = dVar49 * *(double *)(lVar36 + 0x10) -
                                   *pdVar45 * *(double *)(lVar36 + 0x18);
                        dStack_78 = *(double *)(lVar36 + 0x10) * *pdVar45 +
                                    dVar49 * *(double *)(lVar36 + 0x18);
                        *(double *)(lVar36 + 0x10) = local_80;
                        *(double *)(lVar36 + 0x18) = dStack_78;
                        if ((int)lVar26 != 2) {
                          uVar31 = (ulong)uVar10 - 1;
                          if ((uVar31 < 2) ||
                             (((ulong)(param_10 + (lVar47 + (long)local_e8 * lVar24) * 0x10) <
                               (long)param_7 + 9U &&
                              (pdVar45 < (double *)
                                         (param_10 +
                                          (lVar24 + lVar25 + (long)local_e8 * lVar24) * 0x10 +
                                         lVar26 * 0x10))))) {
                            lVar36 = 2;
                          }
                          else {
                            uVar37 = uVar31 & 0xfffffffffffffffe;
                            lVar36 = uVar37 + 2;
                            uVar35 = uVar37;
                            pdVar18 = local_100;
                            do {
                              dVar49 = *param_7;
                              dVar50 = *pdVar18;
                              uVar35 = uVar35 - 2;
                              dVar51 = param_7[1];
                              local_80 = dVar49 * pdVar18[2] - pdVar18[3] * dVar51;
                              dStack_78 = pdVar18[2] * dVar51 + dVar49 * pdVar18[3];
                              *pdVar18 = dVar49 * dVar50 - pdVar18[1] * dVar51;
                              pdVar18[1] = dVar50 * dVar51 + dVar49 * pdVar18[1];
                              pdVar18[2] = local_80;
                              pdVar18[3] = dStack_78;
                              pdVar18 = pdVar18 + 4;
                            } while (uVar35 != 0);
                            if (uVar31 == uVar37) goto LAB_018e0c90;
                          }
                          lVar26 = lVar26 - lVar36;
                          pdVar18 = (double *)
                                    (param_10 + lVar25 * 0x10 + 8 + (lVar36 + local_d0) * 0x10);
                          do {
                            lVar26 = lVar26 + -1;
                            local_80 = *param_7 * pdVar18[-1] - param_7[1] * *pdVar18;
                            dStack_78 = pdVar18[-1] * param_7[1] + *param_7 * *pdVar18;
                            pdVar18[-1] = local_80;
                            *pdVar18 = dStack_78;
                            pdVar18 = pdVar18 + 2;
                          } while (lVar26 != 0);
                        }
                        goto LAB_018e0c90;
                      }
                    }
                    lVar46 = lVar46 + 1;
                    local_e8 = (double *)((long)local_e8 + 1);
                    pdVar21 = pdVar21 + lVar24 * 2;
                    local_100 = local_100 + lVar24 * 2;
                    local_d0 = local_d0 + lVar24;
                    if (lVar46 == uVar30 + 1) {
                      return 0;
                    }
                  } while( true );
                }
                if ((int)uVar10 < 1) {
                  return 0;
                }
                pdVar45 = param_7 + 1;
                lVar36 = lVar24 + lVar25;
                lVar26 = param_8 + lVar26 * 0x10 + 0x18;
                lVar46 = 0;
                lVar47 = 1;
                pdVar21 = (double *)(param_10 + (lVar36 + 2) * 0x10);
                pdVar41 = (double *)(param_10 + lVar36 * 0x10 + 0x18);
                lVar44 = lVar24;
                do {
                  dVar49 = *param_7;
                  if ((dVar49 == 1.0) && (*pdVar45 == 0.0)) {
LAB_018e0348:
                    uVar31 = (ulong)*param_5;
                    if (0 < (int)*param_5) {
                      if (iVar14 == 0) {
                        pdVar18 = (double *)(lVar26 + lVar23 * 2 * uVar31 * 8);
                        do {
                          pdVar20 = (double *)(lVar1 + (uVar31 + lVar47 * lVar24) * 0x10);
                          dVar49 = *pdVar20;
                          if (dVar49 == 0.0) {
                            if ((pdVar20[1] != 0.0) && (1 < (long)uVar31)) goto LAB_018e048c;
                          }
                          else {
                            if ((long)uVar31 < 2) break;
LAB_018e048c:
                            lVar27 = 2;
                            pdVar28 = pdVar41;
                            pdVar22 = pdVar18;
                            while( true ) {
                              local_90 = dVar49 * pdVar22[-1] - pdVar20[1] * *pdVar22;
                              dStack_88 = pdVar22[-1] * pdVar20[1] + dVar49 * *pdVar22;
                              local_80 = pdVar28[-1] - local_90;
                              dStack_78 = *pdVar28 - dStack_88;
                              pdVar28[-1] = local_80;
                              *pdVar28 = dStack_78;
                              if ((long)uVar31 <= lVar27) break;
                              dVar49 = *pdVar20;
                              lVar27 = lVar27 + 1;
                              pdVar22 = pdVar22 + 2;
                              pdVar28 = pdVar28 + 2;
                            }
                          }
                          uVar35 = uVar31 - 1;
                          pdVar18 = pdVar18 + lVar23 * -2;
                          bVar11 = 0 < (long)uVar31;
                          uVar31 = uVar35;
                        } while (uVar35 != 0 && bVar11);
                      }
                      else {
                        pdVar18 = (double *)(lVar26 + lVar23 * 2 * uVar31 * 8);
                        do {
                          pdVar20 = (double *)(lVar1 + (uVar31 + lVar47 * lVar24) * 0x10);
                          if ((*pdVar20 != 0.0) || (pdVar20[1] != 0.0)) {
                            FUN_018f28f8(&local_80,pdVar20,
                                         lVar2 + (uVar31 + (long)(int)((int)uVar31 * uVar9)) * 0x10)
                            ;
                            *pdVar20 = local_80;
                            pdVar20[1] = dStack_78;
                            if ((long)uVar31 < 2) break;
                            uVar35 = 2;
                            pdVar28 = pdVar41;
                            pdVar22 = pdVar18;
                            while( true ) {
                              local_90 = local_80 * pdVar22[-1] - dStack_78 * *pdVar22;
                              dStack_88 = pdVar22[-1] * dStack_78 + local_80 * *pdVar22;
                              local_80 = pdVar28[-1] - local_90;
                              dStack_78 = *pdVar28 - dStack_88;
                              pdVar28[-1] = local_80;
                              *pdVar28 = dStack_78;
                              if (uVar31 == uVar35) break;
                              local_80 = *pdVar20;
                              dStack_78 = pdVar20[1];
                              uVar35 = uVar35 + 1;
                              pdVar22 = pdVar22 + 2;
                              pdVar28 = pdVar28 + 2;
                            }
                          }
                          uVar35 = uVar31 - 1;
                          pdVar18 = pdVar18 + lVar23 * -2;
                          bVar11 = 0 < (long)uVar31;
                          uVar31 = uVar35;
                        } while (uVar35 != 0 && bVar11);
                      }
                    }
                  }
                  else {
                    uVar10 = *param_5;
                    if (0 < (int)uVar10) {
                      lVar27 = (ulong)uVar10 + 1;
                      lVar34 = lVar1 + lVar47 * lVar24 * 0x10;
                      local_80 = dVar49 * *(double *)(lVar34 + 0x10) -
                                 *pdVar45 * *(double *)(lVar34 + 0x18);
                      dStack_78 = *(double *)(lVar34 + 0x10) * *pdVar45 +
                                  dVar49 * *(double *)(lVar34 + 0x18);
                      *(double *)(lVar34 + 0x10) = local_80;
                      *(double *)(lVar34 + 0x18) = dStack_78;
                      if ((int)lVar27 != 2) {
                        uVar31 = (ulong)uVar10 - 1;
                        if ((uVar31 < 2) ||
                           (((ulong)(param_10 + (lVar36 + 2 + lVar46 * lVar24) * 0x10) <
                             (long)param_7 + 9U &&
                            (pdVar45 < (double *)
                                       (param_10 + (lVar36 + lVar46 * lVar24) * 0x10 + lVar27 * 0x10
                                       ))))) {
                          lVar34 = 2;
                        }
                        else {
                          uVar37 = uVar31 & 0xfffffffffffffffe;
                          lVar34 = uVar37 + 2;
                          uVar35 = uVar37;
                          pdVar18 = pdVar21;
                          do {
                            dVar49 = *param_7;
                            dVar50 = *pdVar18;
                            uVar35 = uVar35 - 2;
                            dVar51 = param_7[1];
                            local_80 = dVar49 * pdVar18[2] - pdVar18[3] * dVar51;
                            dStack_78 = pdVar18[2] * dVar51 + dVar49 * pdVar18[3];
                            *pdVar18 = dVar49 * dVar50 - pdVar18[1] * dVar51;
                            pdVar18[1] = dVar50 * dVar51 + dVar49 * pdVar18[1];
                            pdVar18[2] = local_80;
                            pdVar18[3] = dStack_78;
                            pdVar18 = pdVar18 + 4;
                          } while (uVar35 != 0);
                          if (uVar31 == uVar37) goto LAB_018e0348;
                        }
                        lVar27 = lVar27 - lVar34;
                        pdVar18 = (double *)
                                  (param_10 + lVar25 * 0x10 + 8 + (lVar34 + lVar44) * 0x10);
                        do {
                          lVar27 = lVar27 + -1;
                          local_80 = *param_7 * pdVar18[-1] - param_7[1] * *pdVar18;
                          dStack_78 = pdVar18[-1] * param_7[1] + *param_7 * *pdVar18;
                          pdVar18[-1] = local_80;
                          *pdVar18 = dStack_78;
                          pdVar18 = pdVar18 + 2;
                        } while (lVar27 != 0);
                      }
                      goto LAB_018e0348;
                    }
                  }
                  lVar47 = lVar47 + 1;
                  lVar46 = lVar46 + 1;
                  pdVar21 = pdVar21 + lVar24 * 2;
                  lVar44 = lVar44 + lVar24;
                  pdVar41 = pdVar41 + lVar24 * 2;
                  if (lVar47 == uVar30 + 1) {
                    return 0;
                  }
                } while( true );
              }
              local_64 = 0xb;
            }
          }
        }
      }
    }
  }
  FUN_018af90c("ZTRSM ",&local_64);
  return 0;
}


// ==== 018e251c  FUN_018e251c  size=5000

undefined8
FUN_018e251c(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint *param_4,long param_5,
            uint *param_6,ulong param_7,uint *param_8)

{
  double *pdVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  undefined8 *puVar13;
  double *pdVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  double *pdVar21;
  double *pdVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  double *pdVar34;
  ulong uVar35;
  long lVar36;
  undefined8 *puVar37;
  long lVar38;
  double *pdVar39;
  ulong uVar40;
  long lVar41;
  long lVar42;
  ulong uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  double local_a8;
  double dStack_a0;
  undefined4 local_94;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  undefined8 *puVar14;
  
  uVar3 = *param_6;
  local_94 = 0;
  iVar16 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if ((iVar16 == 0) && (iVar16 = FUN_018d8930(param_1,"L"), iVar16 == 0)) {
    local_94 = 1;
  }
  else {
    iVar16 = FUN_018d8930(param_2,&DAT_003b1664);
    if ((iVar16 == 0) &&
       ((iVar16 = FUN_018d8930(param_2,"T"), iVar16 == 0 &&
        (iVar16 = FUN_018d8930(param_2,"C"), iVar16 == 0)))) {
      local_94 = 2;
    }
    else {
      iVar16 = FUN_018d8930(param_3,&DAT_003b0ae4);
      if ((iVar16 == 0) && (iVar16 = FUN_018d8930(param_3,&DAT_003b1664), iVar16 == 0)) {
        local_94 = 3;
      }
      else {
        uVar4 = *param_4;
        if ((int)uVar4 < 0) {
          local_94 = 4;
        }
        else {
          uVar2 = uVar4;
          if ((int)uVar4 < 2) {
            uVar2 = 1;
          }
          if ((int)*param_6 < (int)uVar2) {
            local_94 = 6;
          }
          else {
            if (*param_8 != 0) {
              if (uVar4 == 0) {
                return 0;
              }
              iVar17 = FUN_018d8930(param_2,"T");
              iVar18 = FUN_018d8930(param_3,&DAT_003b1664);
              iVar16 = 1;
              if ((int)*param_8 < 1) {
                iVar16 = 1 - (*param_4 - 1) * *param_8;
              }
              lVar28 = (long)(int)uVar3;
              lVar25 = (long)(int)~uVar3;
              lVar36 = param_5 + (long)(int)~uVar3 * 0x10;
              lVar42 = param_7 - 0x10;
              iVar19 = FUN_018d8930(param_2,&DAT_003b1664);
              iVar20 = FUN_018d8930(param_1,&DAT_003b0ae4);
              uVar4 = *param_8;
              uVar26 = (ulong)uVar4;
              uVar2 = *param_4;
              uVar40 = (ulong)uVar2;
              bVar12 = uVar4 != 1;
              if (iVar19 == 0) {
                if (iVar20 == 0) {
                  if (bVar12) {
                    if ((int)uVar2 < 1) {
                      return 0;
                    }
                    iVar16 = iVar16 + (uVar2 - 1) * uVar4;
                    param_5 = param_5 + lVar25 * 0x10;
                    lVar25 = lVar28 * uVar40;
                    iVar19 = iVar16;
                    do {
                      pdVar39 = (double *)(lVar42 + (long)iVar19 * 0x10);
                      local_a8 = *pdVar39;
                      dStack_a0 = pdVar39[1];
                      lVar38 = (long)(int)*param_4;
                      if (iVar17 == 0) {
                        if ((long)uVar40 < lVar38) {
                          lVar29 = param_5 + (lVar25 + lVar38) * 0x10;
                          iVar20 = iVar16;
                          do {
                            FUN_018ed10c(&local_90,lVar29);
                            pdVar21 = (double *)(lVar42 + (long)iVar20 * 0x10);
                            dVar51 = *pdVar21;
                            dVar50 = pdVar21[1];
                            lVar38 = lVar38 + -1;
                            lVar29 = lVar29 + -0x10;
                            local_80 = local_90 * dVar51 - dStack_88 * dVar50;
                            dStack_78 = dVar51 * dStack_88 + local_90 * dVar50;
                            local_a8 = local_a8 - local_80;
                            dStack_a0 = dStack_a0 - dStack_78;
                            iVar20 = iVar20 - *param_8;
                            local_70 = local_a8;
                            dStack_68 = dStack_a0;
                          } while ((long)uVar40 < lVar38);
                        }
                        if (iVar18 != 0) {
                          FUN_018ed10c(&local_80,lVar36 + (uVar40 + uVar40 * lVar28) * 0x10);
                          pdVar21 = &local_80;
                          goto LAB_018e3168;
                        }
                      }
                      else {
                        if ((long)uVar40 < lVar38) {
                          pdVar21 = (double *)(param_5 + 8 + (lVar25 + lVar38) * 0x10);
                          iVar20 = iVar16;
                          do {
                            pdVar22 = (double *)(lVar42 + (long)iVar20 * 0x10);
                            dVar51 = *pdVar22;
                            dVar50 = pdVar22[1];
                            lVar38 = lVar38 + -1;
                            iVar20 = iVar20 - (int)uVar26;
                            local_80 = pdVar21[-1] * dVar51 - *pdVar21 * dVar50;
                            dStack_78 = dVar51 * *pdVar21 + pdVar21[-1] * dVar50;
                            local_a8 = local_a8 - local_80;
                            dStack_a0 = dStack_a0 - dStack_78;
                            pdVar21 = pdVar21 + -2;
                            local_70 = local_a8;
                            dStack_68 = dStack_a0;
                          } while ((long)uVar40 < lVar38);
                        }
                        if (iVar18 != 0) {
                          pdVar21 = (double *)(lVar36 + (uVar40 + uVar40 * lVar28) * 0x10);
LAB_018e3168:
                          FUN_018f28f8(&local_70,&local_a8,pdVar21);
                          local_a8 = local_70;
                          dStack_a0 = dStack_68;
                        }
                      }
                      *pdVar39 = local_a8;
                      pdVar39[1] = dStack_a0;
                      uVar26 = (ulong)*param_8;
                      uVar43 = uVar40 - 1;
                      lVar25 = lVar25 - lVar28;
                      iVar19 = iVar19 - *param_8;
                      bVar12 = (long)uVar40 < 1;
                      uVar40 = uVar43;
                      if (uVar43 == 0 || bVar12) {
                        return 0;
                      }
                    } while( true );
                  }
                  if ((int)uVar2 < 1) {
                    return 0;
                  }
                  param_5 = param_5 + lVar25 * 0x10;
                  iVar16 = uVar3 * uVar2;
                  do {
                    pdVar39 = (double *)(lVar42 + uVar40 * 0x10);
                    local_a8 = *pdVar39;
                    dStack_a0 = pdVar39[1];
                    lVar25 = (long)(int)*param_4;
                    iVar19 = (int)uVar40;
                    if (iVar17 == 0) {
                      if ((long)uVar40 < lVar25) {
                        pdVar21 = (double *)((param_7 - 8) + lVar25 * 0x10);
                        lVar28 = param_5 + (lVar25 + iVar16) * 0x10;
                        do {
                          FUN_018ed10c(&local_90,lVar28);
                          pdVar22 = pdVar21 + -1;
                          dVar51 = *pdVar21;
                          lVar25 = lVar25 + -1;
                          pdVar21 = pdVar21 + -2;
                          local_80 = local_90 * *pdVar22 - dStack_88 * dVar51;
                          dStack_78 = *pdVar22 * dStack_88 + local_90 * dVar51;
                          local_a8 = local_a8 - local_80;
                          dStack_a0 = dStack_a0 - dStack_78;
                          lVar28 = lVar28 + -0x10;
                          local_70 = local_a8;
                          dStack_68 = dStack_a0;
                        } while ((long)uVar40 < lVar25);
                      }
                      if (iVar18 != 0) {
                        FUN_018ed10c(&local_80,lVar36 + (long)(int)(iVar19 + uVar3 * iVar19) * 0x10)
                        ;
                        pdVar21 = &local_80;
                        goto LAB_018e2b88;
                      }
                    }
                    else {
                      if ((long)uVar40 < lVar25) {
                        pdVar21 = (double *)((param_7 - 8) + lVar25 * 0x10);
                        pdVar22 = (double *)(param_5 + 8 + (lVar25 + iVar16) * 0x10);
                        do {
                          pdVar34 = pdVar21 + -1;
                          dVar51 = *pdVar21;
                          lVar25 = lVar25 + -1;
                          pdVar21 = pdVar21 + -2;
                          local_80 = pdVar22[-1] * *pdVar34 - *pdVar22 * dVar51;
                          dStack_78 = *pdVar34 * *pdVar22 + pdVar22[-1] * dVar51;
                          local_a8 = local_a8 - local_80;
                          dStack_a0 = dStack_a0 - dStack_78;
                          pdVar22 = pdVar22 + -2;
                          local_70 = local_a8;
                          dStack_68 = dStack_a0;
                        } while ((long)uVar40 < lVar25);
                      }
                      if (iVar18 != 0) {
                        pdVar21 = (double *)(lVar36 + (long)(int)(iVar19 + uVar3 * iVar19) * 0x10);
LAB_018e2b88:
                        FUN_018f28f8(&local_70,&local_a8,pdVar21);
                        local_a8 = local_70;
                        dStack_a0 = dStack_68;
                      }
                    }
                    uVar26 = uVar40 - 1;
                    iVar16 = iVar16 - uVar3;
                    *pdVar39 = local_a8;
                    pdVar39[1] = dStack_a0;
                    bVar12 = (long)uVar40 < 1;
                    uVar40 = uVar26;
                    if (uVar26 == 0 || bVar12) {
                      return 0;
                    }
                  } while( true );
                }
                if (!bVar12) {
                  if ((int)uVar2 < 1) {
                    return 0;
                  }
                  if (iVar17 != 0) {
                    lVar28 = 0;
                    iVar16 = uVar3 + 1;
                    uVar26 = 1;
                    do {
                      pdVar39 = (double *)(lVar42 + uVar26 * 0x10);
                      local_a8 = *pdVar39;
                      dStack_a0 = pdVar39[1];
                      if (1 < uVar26) {
                        pdVar21 = (double *)(param_5 + lVar25 * 0x10 + 8 + (long)iVar16 * 0x10);
                        lVar38 = lVar28;
                        pdVar22 = (double *)(param_7 + 8);
                        do {
                          pdVar34 = pdVar21 + -1;
                          dVar51 = *pdVar21;
                          pdVar15 = pdVar22 + -1;
                          dVar50 = *pdVar22;
                          pdVar22 = pdVar22 + 2;
                          lVar38 = lVar38 + -1;
                          pdVar21 = pdVar21 + 2;
                          local_80 = *pdVar34 * *pdVar15 - dVar51 * dVar50;
                          dStack_78 = *pdVar15 * dVar51 + *pdVar34 * dVar50;
                          local_a8 = local_a8 - local_80;
                          dStack_a0 = dStack_a0 - dStack_78;
                          local_70 = local_a8;
                          dStack_68 = dStack_a0;
                        } while (lVar38 != 0);
                      }
                      if (iVar18 != 0) {
                        FUN_018f28f8(&local_70,&local_a8,
                                     lVar36 + (long)(int)((int)uVar26 + uVar3 * (int)uVar26) * 0x10)
                        ;
                        local_a8 = local_70;
                        dStack_a0 = dStack_68;
                      }
                      uVar26 = uVar26 + 1;
                      lVar28 = lVar28 + 1;
                      iVar16 = iVar16 + uVar3;
                      *pdVar39 = local_a8;
                      pdVar39[1] = dStack_a0;
                    } while (uVar26 != uVar40 + 1);
                    return 0;
                  }
                  lVar28 = 0;
                  uVar26 = 1;
                  uVar4 = uVar3;
                  do {
                    pdVar39 = (double *)(lVar42 + uVar26 * 0x10);
                    local_a8 = *pdVar39;
                    dStack_a0 = pdVar39[1];
                    if (1 < uVar26) {
                      lVar38 = param_5 + lVar25 * 0x10 + 0x10 + (long)(int)uVar4 * 0x10;
                      pdVar21 = (double *)(param_7 + 8);
                      lVar29 = lVar28;
                      do {
                        FUN_018ed10c(&local_90,lVar38);
                        pdVar22 = pdVar21 + -1;
                        dVar51 = *pdVar21;
                        pdVar21 = pdVar21 + 2;
                        lVar29 = lVar29 + -1;
                        lVar38 = lVar38 + 0x10;
                        local_80 = local_90 * *pdVar22 - dStack_88 * dVar51;
                        dStack_78 = *pdVar22 * dStack_88 + local_90 * dVar51;
                        local_a8 = local_a8 - local_80;
                        dStack_a0 = dStack_a0 - dStack_78;
                        local_70 = local_a8;
                        dStack_68 = dStack_a0;
                      } while (lVar29 != 0);
                    }
                    if (iVar18 != 0) {
                      FUN_018ed10c(&local_80,
                                   lVar36 + (long)(int)((int)uVar26 + uVar3 * (int)uVar26) * 0x10);
                      FUN_018f28f8(&local_70,&local_a8,&local_80);
                      local_a8 = local_70;
                      dStack_a0 = dStack_68;
                    }
                    uVar26 = uVar26 + 1;
                    uVar4 = uVar4 + uVar3;
                    lVar28 = lVar28 + 1;
                    *pdVar39 = local_a8;
                    pdVar39[1] = dStack_a0;
                  } while (uVar26 != uVar40 + 1);
                  return 0;
                }
                if ((int)uVar2 < 1) {
                  return 0;
                }
                param_5 = param_5 + (lVar28 + lVar25) * 0x10;
                lVar25 = 0;
                pdVar39 = (double *)(param_5 + 0x18);
                param_5 = param_5 + 0x10;
                uVar43 = 1;
                iVar19 = iVar16;
                do {
                  pdVar21 = (double *)(lVar42 + (long)iVar19 * 0x10);
                  local_a8 = *pdVar21;
                  dStack_a0 = pdVar21[1];
                  if (iVar17 == 0) {
                    lVar38 = param_5;
                    lVar29 = lVar25;
                    iVar20 = iVar16;
                    if (1 < uVar43) {
                      do {
                        FUN_018ed10c(&local_90,lVar38);
                        pdVar22 = (double *)(lVar42 + (long)iVar20 * 0x10);
                        dVar51 = *pdVar22;
                        dVar50 = pdVar22[1];
                        lVar29 = lVar29 + -1;
                        lVar38 = lVar38 + 0x10;
                        local_80 = local_90 * dVar51 - dStack_88 * dVar50;
                        dStack_78 = dVar51 * dStack_88 + local_90 * dVar50;
                        local_a8 = local_a8 - local_80;
                        dStack_a0 = dStack_a0 - dStack_78;
                        iVar20 = *param_8 + iVar20;
                        local_70 = local_a8;
                        dStack_68 = dStack_a0;
                      } while (lVar29 != 0);
                    }
                    if (iVar18 != 0) {
                      FUN_018ed10c(&local_80,lVar36 + (uVar43 + uVar43 * lVar28) * 0x10);
                      pdVar22 = &local_80;
                      goto LAB_018e2d24;
                    }
                  }
                  else {
                    if (1 < uVar43) {
                      lVar38 = lVar25;
                      pdVar22 = pdVar39;
                      pdVar34 = (double *)(param_7 + (long)iVar16 * 0x10 + -8);
                      do {
                        pdVar15 = pdVar22 + -1;
                        dVar51 = *pdVar22;
                        pdVar1 = pdVar34 + -1;
                        dVar50 = *pdVar34;
                        pdVar34 = (double *)
                                  ((long)pdVar34 +
                                  (-(uVar26 >> 0x1f) & 0xfffffff000000000 | uVar26 << 4));
                        lVar38 = lVar38 + -1;
                        pdVar22 = pdVar22 + 2;
                        local_80 = *pdVar15 * *pdVar1 - dVar51 * dVar50;
                        dStack_78 = *pdVar1 * dVar51 + *pdVar15 * dVar50;
                        local_a8 = local_a8 - local_80;
                        dStack_a0 = dStack_a0 - dStack_78;
                        local_70 = local_a8;
                        dStack_68 = dStack_a0;
                      } while (lVar38 != 0);
                    }
                    if (iVar18 != 0) {
                      pdVar22 = (double *)(lVar36 + (uVar43 + uVar43 * lVar28) * 0x10);
LAB_018e2d24:
                      FUN_018f28f8(&local_70,&local_a8,pdVar22);
                      local_a8 = local_70;
                      dStack_a0 = dStack_68;
                    }
                  }
                  *pdVar21 = local_a8;
                  pdVar21[1] = dStack_a0;
                  uVar26 = (ulong)*param_8;
                  uVar43 = uVar43 + 1;
                  pdVar39 = pdVar39 + lVar28 * 2;
                  lVar25 = lVar25 + 1;
                  iVar19 = *param_8 + iVar19;
                  param_5 = param_5 + lVar28 * 0x10;
                  if (uVar43 == uVar40 + 1) {
                    return 0;
                  }
                } while( true );
              }
              if (iVar20 == 0) {
                if (bVar12) {
                  if ((int)uVar2 < 1) {
                    return 0;
                  }
                  if (iVar18 != 0) {
                    uVar26 = 1;
                    pdVar39 = (double *)(param_5 + (lVar28 + lVar25) * 0x10 + 0x28);
                    do {
                      pdVar21 = (double *)(lVar42 + (long)iVar16 * 0x10);
                      if ((*pdVar21 != 0.0) ||
                         (dVar51 = local_70, dVar50 = dStack_68, pdVar21[1] != 0.0)) {
                        FUN_018f28f8(&local_70,pdVar21,
                                     lVar36 + (uVar26 + (long)(int)((int)uVar26 * uVar3)) * 0x10);
                        local_a8 = local_70;
                        dStack_a0 = dStack_68;
                        *pdVar21 = local_70;
                        pdVar21[1] = dStack_68;
                        dVar51 = local_70;
                        dVar50 = dStack_68;
                        if ((long)uVar26 < (long)(int)*param_4) {
                          uVar43 = (ulong)*param_4;
                          pdVar21 = pdVar39;
                          iVar17 = iVar16;
                          do {
                            uVar43 = uVar43 - 1;
                            iVar17 = *param_8 + iVar17;
                            pdVar22 = (double *)(lVar42 + (long)iVar17 * 0x10);
                            local_80 = local_70 * pdVar21[-1] - dStack_68 * *pdVar21;
                            dStack_78 = dStack_68 * pdVar21[-1] + local_70 * *pdVar21;
                            dVar51 = *pdVar22;
                            dVar50 = pdVar22[1];
                            pdVar21 = pdVar21 + 2;
                            *pdVar22 = dVar51 - local_80;
                            pdVar22[1] = dVar50 - dStack_78;
                            dVar51 = dVar51 - local_80;
                            dVar50 = dVar50 - dStack_78;
                          } while (uVar26 != uVar43);
                        }
                      }
                      dStack_68 = dVar50;
                      local_70 = dVar51;
                      uVar26 = uVar26 + 1;
                      pdVar39 = pdVar39 + lVar28 * 2 + 2;
                      iVar16 = *param_8 + iVar16;
                    } while (uVar26 != uVar40 + 1);
                    return 0;
                  }
                  lVar36 = -2;
                  pdVar39 = (double *)(param_5 + (lVar28 + lVar25) * 0x10 + 0x28);
                  uVar43 = 1;
                  do {
                    pdVar21 = (double *)(lVar42 + (long)iVar16 * 0x10);
                    dVar51 = *pdVar21;
                    dVar50 = pdVar21[1];
                    if (((dVar51 != 0.0) || (dVar50 != 0.0)) && ((long)uVar43 < (long)(int)*param_4)
                       ) {
                      lVar25 = lVar36 + (ulong)*param_4;
                      pdVar21 = pdVar39;
                      iVar17 = iVar16;
                      while( true ) {
                        dVar47 = pdVar21[-1];
                        dVar52 = *pdVar21;
                        iVar17 = (int)uVar26 + iVar17;
                        pdVar22 = (double *)(lVar42 + (long)iVar17 * 0x10);
                        *pdVar22 = *pdVar22 - (dVar51 * dVar47 - dVar50 * dVar52);
                        pdVar22[1] = pdVar22[1] - (dVar50 * dVar47 + dVar51 * dVar52);
                        if (lVar25 == 0) break;
                        uVar26 = (ulong)*param_8;
                        lVar25 = lVar25 + -1;
                        pdVar21 = pdVar21 + 2;
                      }
                      uVar26 = (ulong)*param_8;
                    }
                    uVar43 = uVar43 + 1;
                    iVar16 = (int)uVar26 + iVar16;
                    lVar36 = lVar36 + -1;
                    pdVar39 = pdVar39 + lVar28 * 2 + 2;
                  } while (uVar43 != uVar40 + 1);
                  return 0;
                }
                if ((int)uVar2 < 1) {
                  return 0;
                }
                lVar28 = param_5 + lVar25 * 0x10;
                if (iVar18 == 0) {
                  iVar16 = uVar3 + 1;
                  uVar26 = 0;
                  pdVar39 = (double *)(param_7 + 0x10);
                  lVar38 = -1;
                  lVar25 = 1;
                  iVar18 = iVar16;
                  iVar17 = uVar3 + 2;
                  do {
                    pdVar21 = (double *)(lVar42 + lVar25 * 0x10);
                    dVar51 = *pdVar21;
                    dVar50 = pdVar21[1];
                    if (((dVar51 != 0.0) || (dVar50 != 0.0)) && (lVar25 < (int)*param_4)) {
                      uVar27 = (ulong)*param_4;
                      uVar43 = ~uVar26 + uVar27;
                      iVar19 = (int)lVar25;
                      lVar29 = lVar25;
                      if ((1 < uVar43) &&
                         ((iVar20 = uVar3 + 2 + iVar16 * (int)uVar26,
                          lVar28 + 0x10 + ((-2 - uVar26) + (long)iVar20 + uVar27) * 0x10 <=
                          param_7 + uVar26 * 0x10 + 0x10 ||
                          (param_7 + uVar27 * 0x10 <= (ulong)(lVar28 + (long)iVar20 * 0x10))))) {
                        uVar30 = uVar43 & 0xfffffffffffffffe;
                        lVar29 = lVar25 + uVar30;
                        iVar19 = iVar19 + (int)uVar30;
                        uVar35 = lVar38 + uVar27 & 0xfffffffffffffffe;
                        pdVar21 = pdVar39;
                        iVar20 = iVar17;
                        do {
                          pdVar22 = (double *)(lVar36 + (long)iVar20 * 0x10);
                          dVar47 = *pdVar22;
                          dVar48 = pdVar22[1];
                          dVar52 = pdVar22[2];
                          dVar49 = pdVar22[3];
                          uVar35 = uVar35 - 2;
                          iVar20 = iVar20 + 2;
                          *pdVar21 = *pdVar21 - (dVar51 * dVar47 - dVar50 * dVar48);
                          pdVar21[1] = pdVar21[1] - (dVar50 * dVar47 + dVar51 * dVar48);
                          pdVar21[2] = pdVar21[2] - (dVar51 * dVar52 - dVar50 * dVar49);
                          pdVar21[3] = pdVar21[3] - (dVar50 * dVar52 + dVar51 * dVar49);
                          pdVar21 = pdVar21 + 4;
                        } while (uVar35 != 0);
                        if (uVar43 == uVar30) goto LAB_018e3744;
                      }
                      pdVar22 = (double *)(param_7 + 8 + lVar29 * 0x10);
                      lVar29 = uVar27 - lVar29;
                      pdVar21 = (double *)(lVar28 + 8 + (long)(iVar19 + iVar18) * 0x10);
                      do {
                        dVar47 = pdVar21[-1];
                        dVar52 = *pdVar21;
                        lVar29 = lVar29 + -1;
                        pdVar21 = pdVar21 + 2;
                        pdVar22[-1] = pdVar22[-1] - (dVar51 * dVar47 - dVar50 * dVar52);
                        *pdVar22 = *pdVar22 - (dVar50 * dVar47 + dVar51 * dVar52);
                        pdVar22 = pdVar22 + 2;
                      } while (lVar29 != 0);
                    }
LAB_018e3744:
                    lVar25 = lVar25 + 1;
                    uVar26 = uVar26 + 1;
                    iVar17 = iVar17 + iVar16;
                    pdVar39 = pdVar39 + 2;
                    lVar38 = lVar38 + -1;
                    iVar18 = iVar18 + uVar3;
                    if (lVar25 == uVar40 + 1) {
                      return 0;
                    }
                  } while( true );
                }
                uVar26 = 0;
                pdVar39 = (double *)(param_7 + 0x10);
                lVar41 = -1;
                lVar38 = 1;
                lVar29 = 2;
                uVar4 = uVar3;
                do {
                  pdVar21 = (double *)(lVar42 + lVar38 * 0x10);
                  if ((*pdVar21 != 0.0) ||
                     (dVar51 = local_70, dVar50 = dStack_68, pdVar21[1] != 0.0)) {
                    FUN_018f28f8(&local_70,pdVar21,
                                 lVar36 + (long)(int)((int)lVar38 + uVar3 * (int)lVar38) * 0x10);
                    local_a8 = local_70;
                    dStack_a0 = dStack_68;
                    *pdVar21 = local_70;
                    pdVar21[1] = dStack_68;
                    dVar51 = local_70;
                    dVar50 = dStack_68;
                    if (lVar38 < (int)*param_4) {
                      uVar27 = (ulong)*param_4;
                      uVar43 = ~uVar26 + uVar27;
                      lVar33 = lVar38;
                      if ((1 < uVar43) &&
                         ((lVar32 = (long)(int)(uVar3 + uVar3 * (int)uVar26),
                          lVar28 + 0x10 + (lVar32 + uVar27) * 0x10 <= param_7 + uVar26 * 0x10 + 0x10
                          || (param_7 + uVar27 * 0x10 <= lVar28 + (uVar26 + lVar32) * 0x10 + 0x20)))
                         ) {
                        pdVar21 = (double *)(lVar28 + (lVar29 + (int)uVar4) * 0x10);
                        lVar33 = lVar38 + (uVar43 & 0xfffffffffffffffe);
                        uVar35 = lVar41 + uVar27 & 0xfffffffffffffffe;
                        pdVar22 = pdVar39;
                        do {
                          dVar51 = *pdVar21;
                          dVar50 = pdVar21[1];
                          pdVar34 = pdVar21 + 2;
                          pdVar15 = pdVar21 + 3;
                          pdVar21 = pdVar21 + 4;
                          dVar47 = pdVar22[2];
                          dVar52 = pdVar22[3];
                          uVar35 = uVar35 - 2;
                          local_80 = local_70 * *pdVar34 - dStack_68 * *pdVar15;
                          dStack_78 = dStack_68 * *pdVar34 + local_70 * *pdVar15;
                          *pdVar22 = *pdVar22 - (local_70 * dVar51 - dStack_68 * dVar50);
                          pdVar22[1] = pdVar22[1] - (dStack_68 * dVar51 + local_70 * dVar50);
                          pdVar22[2] = dVar47 - local_80;
                          pdVar22[3] = dVar52 - dStack_78;
                          pdVar22 = pdVar22 + 4;
                        } while (uVar35 != 0);
                        dVar51 = dVar47 - local_80;
                        dVar50 = dVar52 - dStack_78;
                        if (uVar43 == (uVar43 & 0xfffffffffffffffe)) goto LAB_018e2fa4;
                      }
                      lVar32 = uVar27 - lVar33;
                      pdVar21 = (double *)
                                (param_5 + 0x18 + (lVar25 + lVar33 + (long)(int)uVar4) * 0x10);
                      pdVar22 = (double *)(param_7 + 8 + lVar33 * 0x10);
                      do {
                        pdVar34 = pdVar21 + -1;
                        dVar51 = *pdVar21;
                        pdVar21 = pdVar21 + 2;
                        lVar32 = lVar32 + -1;
                        local_80 = local_70 * *pdVar34 - dStack_68 * dVar51;
                        dVar50 = pdVar22[-1];
                        dVar47 = *pdVar22;
                        dStack_78 = dStack_68 * *pdVar34 + local_70 * dVar51;
                        pdVar22[-1] = dVar50 - local_80;
                        *pdVar22 = dVar47 - dStack_78;
                        pdVar22 = pdVar22 + 2;
                        dVar51 = dVar50 - local_80;
                        dVar50 = dVar47 - dStack_78;
                      } while (lVar32 != 0);
                    }
                  }
LAB_018e2fa4:
                  dStack_68 = dVar50;
                  local_70 = dVar51;
                  lVar38 = lVar38 + 1;
                  uVar26 = uVar26 + 1;
                  lVar29 = lVar29 + 1;
                  uVar4 = uVar4 + uVar3;
                  pdVar39 = pdVar39 + 2;
                  lVar41 = lVar41 + -1;
                  if (lVar38 == uVar40 + 1) {
                    return 0;
                  }
                } while( true );
              }
              if (bVar12) {
                if ((int)uVar2 < 1) {
                  return 0;
                }
                iVar16 = iVar16 + (uVar2 - 1) * uVar4;
                if (iVar18 != 0) {
                  lVar38 = uVar40 + 1;
                  pdVar39 = (double *)(param_5 + (lVar25 + (lVar28 + 1) * uVar40) * 0x10 + -8);
                  do {
                    pdVar21 = (double *)(lVar42 + (long)iVar16 * 0x10);
                    if ((*pdVar21 != 0.0) ||
                       (dVar51 = local_70, dVar50 = dStack_68, pdVar21[1] != 0.0)) {
                      FUN_018f28f8(&local_70,pdVar21,
                                   lVar36 + (uVar40 + (long)(int)((int)uVar40 * uVar3)) * 0x10);
                      local_a8 = local_70;
                      dStack_a0 = dStack_68;
                      *pdVar21 = local_70;
                      pdVar21[1] = dStack_68;
                      pdVar21 = pdVar39;
                      lVar25 = lVar38;
                      iVar17 = iVar16;
                      if ((long)uVar40 < 2) {
                        return 0;
                      }
                      do {
                        uVar4 = *param_8;
                        lVar25 = lVar25 + -1;
                        pdVar22 = (double *)(lVar42 + (long)(int)(iVar17 - uVar4) * 0x10);
                        local_80 = local_70 * pdVar21[-1] - dStack_68 * *pdVar21;
                        dStack_78 = dStack_68 * pdVar21[-1] + local_70 * *pdVar21;
                        dVar51 = *pdVar22;
                        dVar50 = pdVar22[1];
                        *pdVar22 = dVar51 - local_80;
                        pdVar22[1] = dVar50 - dStack_78;
                        pdVar21 = pdVar21 + -2;
                        iVar17 = iVar17 - uVar4;
                        dVar51 = dVar51 - local_80;
                        dVar50 = dVar50 - dStack_78;
                      } while (2 < lVar25);
                    }
                    dStack_68 = dVar50;
                    local_70 = dVar51;
                    lVar38 = lVar38 + -1;
                    uVar26 = uVar40 - 1;
                    pdVar39 = pdVar39 + lVar28 * -2 + -2;
                    iVar16 = iVar16 - *param_8;
                    bVar12 = 0 < (long)uVar40;
                    uVar40 = uVar26;
                  } while (uVar26 != 0 && bVar12);
                  return 0;
                }
                pdVar39 = (double *)(param_5 + (lVar25 + (lVar28 + 1) * uVar40) * 0x10 + -8);
                do {
                  pdVar21 = (double *)(lVar42 + (long)iVar16 * 0x10);
                  dVar51 = *pdVar21;
                  dVar50 = pdVar21[1];
                  if ((dVar51 != 0.0) || (dVar50 != 0.0)) {
                    pdVar21 = pdVar39;
                    uVar43 = uVar40;
                    iVar17 = iVar16;
                    if ((long)uVar40 < 2) {
                      return 0;
                    }
                    while( true ) {
                      dVar47 = pdVar21[-1];
                      dVar52 = *pdVar21;
                      iVar17 = iVar17 - (int)uVar26;
                      pdVar22 = (double *)(lVar42 + (long)iVar17 * 0x10);
                      *pdVar22 = *pdVar22 - (dVar51 * dVar47 - dVar50 * dVar52);
                      pdVar22[1] = pdVar22[1] - (dVar50 * dVar47 + dVar51 * dVar52);
                      if ((long)uVar43 < 3) break;
                      uVar26 = (ulong)*param_8;
                      uVar43 = uVar43 - 1;
                      pdVar21 = pdVar21 + -2;
                    }
                    uVar26 = (ulong)*param_8;
                  }
                  iVar16 = iVar16 - (int)uVar26;
                  uVar43 = uVar40 - 1;
                  pdVar39 = pdVar39 + lVar28 * -2 + -2;
                  bVar12 = 0 < (long)uVar40;
                  uVar40 = uVar43;
                } while (uVar43 != 0 && bVar12);
                return 0;
              }
              if ((int)uVar2 < 1) {
                return 0;
              }
              lVar38 = param_5 + lVar25 * 0x10;
              lVar28 = (lVar25 - uVar40) + 2;
              if (iVar18 == 0) {
                uVar26 = 0;
                iVar16 = uVar3 * uVar2;
                puVar37 = (undefined8 *)(param_7 + uVar40 * 0x10 + -0x30);
                uVar27 = uVar40;
                uVar43 = uVar40;
                do {
                  uVar43 = uVar43 - 1;
                  pdVar39 = (double *)(lVar42 + uVar27 * 0x10);
                  dVar51 = *pdVar39;
                  dVar50 = pdVar39[1];
                  if ((dVar51 != 0.0) || (dVar50 != 0.0)) {
                    if ((long)uVar27 < 2) {
                      return 0;
                    }
                    uVar35 = ~uVar26 + uVar40;
                    uVar30 = uVar27;
                    if ((1 < uVar35) &&
                       ((lVar36 = (uVar35 + (long)(int)(uVar3 * (uVar2 - (int)uVar26))) * 0x10,
                        (ulong)(lVar38 + 0x10 + lVar36) <= param_7 ||
                        (param_7 + uVar35 * 0x10 <= param_5 + (lVar28 + uVar26) * 0x10 + lVar36))))
                    {
                      uVar31 = uVar43 & 0xfffffffffffffffe;
                      puVar23 = (undefined8 *)(lVar38 + -0x10 + (uVar43 + (long)iVar16) * 0x10);
                      uVar30 = uVar27 - (uVar35 & 0xfffffffffffffffe);
                      puVar24 = puVar37;
                      do {
                        auVar46._0_8_ = *puVar23;
                        puVar13 = puVar23 + 1;
                        auVar46._8_8_ = puVar23[2];
                        puVar14 = puVar23 + 3;
                        auVar56._0_8_ = puVar24[1];
                        auVar56._8_8_ = puVar24[3];
                        puVar23 = puVar23 + -4;
                        uVar31 = uVar31 - 2;
                        auVar59 = NEON_ext(auVar46,auVar46,8,1);
                        auVar45._8_8_ = *puVar14;
                        auVar45._0_8_ = *puVar13;
                        auVar54._8_8_ = *puVar14;
                        auVar54._0_8_ = *puVar13;
                        auVar45 = NEON_ext(auVar45,auVar54,8,1);
                        auVar58._8_8_ = puVar24[2];
                        auVar58._0_8_ = *puVar24;
                        auVar60._8_8_ = puVar24[2];
                        auVar60._0_8_ = *puVar24;
                        auVar58 = NEON_ext(auVar58,auVar60,8,1);
                        auVar54 = NEON_ext(auVar56,auVar56,8,1);
                        dVar47 = auVar58._0_8_ - (dVar51 * auVar59._0_8_ - dVar50 * auVar45._0_8_);
                        dVar52 = auVar58._8_8_ - (dVar51 * auVar59._8_8_ - dVar50 * auVar45._8_8_);
                        auVar57._0_8_ =
                             auVar54._0_8_ - (dVar50 * auVar59._0_8_ + dVar51 * auVar45._0_8_);
                        auVar57._8_8_ =
                             auVar54._8_8_ - (dVar50 * auVar59._8_8_ + dVar51 * auVar45._8_8_);
                        auVar59._8_8_ = dVar52;
                        auVar59._0_8_ = dVar47;
                        auVar11._8_8_ = dVar52;
                        auVar11._0_8_ = dVar47;
                        auVar45 = NEON_ext(auVar59,auVar11,8,1);
                        auVar54 = NEON_ext(auVar57,auVar57,8,1);
                        *puVar24 = auVar45._0_8_;
                        puVar24[1] = auVar54._0_8_;
                        puVar24[2] = auVar45._8_8_;
                        puVar24[3] = auVar54._8_8_;
                        puVar24 = puVar24 + -4;
                      } while (uVar31 != 0);
                      if (uVar35 == (uVar35 & 0xfffffffffffffffe)) goto LAB_018e331c;
                    }
                    lVar36 = uVar30 + 1;
                    pdVar39 = (double *)(param_5 + -8 + (lVar25 + uVar30 + (long)iVar16) * 0x10);
                    pdVar21 = (double *)((param_7 - 0x20) + uVar30 * 0x10);
                    do {
                      dVar47 = pdVar39[-1];
                      dVar52 = *pdVar39;
                      lVar36 = lVar36 + -1;
                      pdVar39 = pdVar39 + -2;
                      *pdVar21 = *pdVar21 - (dVar51 * dVar47 - dVar50 * dVar52);
                      pdVar21[1] = pdVar21[1] - (dVar50 * dVar47 + dVar51 * dVar52);
                      pdVar21 = pdVar21 + -2;
                    } while (2 < lVar36);
                  }
LAB_018e331c:
                  iVar16 = iVar16 - uVar3;
                  puVar37 = puVar37 + -2;
                  uVar35 = uVar27 - 1;
                  uVar26 = uVar26 + 1;
                  bVar12 = (long)uVar27 < 1;
                  uVar27 = uVar35;
                  if (uVar35 == 0 || bVar12) {
                    return 0;
                  }
                } while( true );
              }
              uVar26 = 0;
              iVar16 = uVar3 * uVar2;
              puVar37 = (undefined8 *)(param_7 + uVar40 * 0x10 + -0x30);
              uVar27 = uVar40;
              uVar43 = uVar40;
              do {
                uVar43 = uVar43 - 1;
                pdVar39 = (double *)(lVar42 + uVar27 * 0x10);
                if ((*pdVar39 != 0.0) || (dVar51 = local_70, dVar50 = dStack_68, pdVar39[1] != 0.0))
                {
                  FUN_018f28f8(&local_70,pdVar39,
                               lVar36 + (long)(int)((int)uVar27 + uVar3 * (int)uVar27) * 0x10);
                  local_a8 = local_70;
                  dStack_a0 = dStack_68;
                  *pdVar39 = local_70;
                  pdVar39[1] = dStack_68;
                  if ((long)uVar27 < 2) {
                    return 0;
                  }
                  uVar35 = ~uVar26 + uVar40;
                  uVar30 = uVar27;
                  if ((1 < uVar35) &&
                     ((lVar29 = (uVar35 + (long)(int)(uVar3 * (uVar2 - (int)uVar26))) * 0x10,
                      (ulong)(lVar38 + 0x10 + lVar29) <= param_7 ||
                      (param_7 + uVar35 * 0x10 <= param_5 + (lVar28 + uVar26) * 0x10 + lVar29)))) {
                    uVar31 = uVar43 & 0xfffffffffffffffe;
                    puVar23 = (undefined8 *)(lVar38 + -0x10 + (uVar43 + (long)iVar16) * 0x10);
                    uVar30 = uVar27 - (uVar35 & 0xfffffffffffffffe);
                    puVar24 = puVar37;
                    do {
                      auVar44._0_8_ = *puVar23;
                      puVar13 = puVar23 + 1;
                      auVar44._8_8_ = puVar23[2];
                      puVar14 = puVar23 + 3;
                      auVar53._0_8_ = puVar24[1];
                      auVar53._8_8_ = puVar24[3];
                      puVar23 = puVar23 + -4;
                      uVar31 = uVar31 - 2;
                      auVar58 = NEON_ext(auVar44,auVar44,8,1);
                      auVar5._8_8_ = *puVar14;
                      auVar5._0_8_ = *puVar13;
                      auVar6._8_8_ = *puVar14;
                      auVar6._0_8_ = *puVar13;
                      auVar45 = NEON_ext(auVar5,auVar6,8,1);
                      auVar7._8_8_ = puVar24[2];
                      auVar7._0_8_ = *puVar24;
                      auVar8._8_8_ = puVar24[2];
                      auVar8._0_8_ = *puVar24;
                      auVar60 = NEON_ext(auVar7,auVar8,8,1);
                      auVar54 = NEON_ext(auVar53,auVar53,8,1);
                      local_80 = local_70 * auVar58._8_8_ - dStack_68 * auVar45._8_8_;
                      dStack_78 = dStack_68 * auVar58._8_8_ + local_70 * auVar45._8_8_;
                      dVar50 = auVar60._0_8_ -
                               (local_70 * auVar58._0_8_ - dStack_68 * auVar45._0_8_);
                      dVar51 = auVar60._8_8_ - local_80;
                      auVar55._0_8_ =
                           auVar54._0_8_ - (dStack_68 * auVar58._0_8_ + local_70 * auVar45._0_8_);
                      auVar55._8_8_ = auVar54._8_8_ - dStack_78;
                      auVar9._8_8_ = dVar51;
                      auVar9._0_8_ = dVar50;
                      auVar10._8_8_ = dVar51;
                      auVar10._0_8_ = dVar50;
                      auVar45 = NEON_ext(auVar9,auVar10,8,1);
                      auVar54 = NEON_ext(auVar55,auVar55,8,1);
                      *puVar24 = auVar45._0_8_;
                      puVar24[1] = auVar54._0_8_;
                      puVar24[2] = auVar45._8_8_;
                      puVar24[3] = auVar54._8_8_;
                      puVar24 = puVar24 + -4;
                    } while (uVar31 != 0);
                    dVar50 = auVar55._8_8_;
                    if (uVar35 == (uVar35 & 0xfffffffffffffffe)) goto LAB_018e29c8;
                  }
                  lVar29 = uVar30 + 1;
                  pdVar39 = (double *)(param_5 + -8 + (lVar25 + uVar30 + (long)iVar16) * 0x10);
                  pdVar21 = (double *)((param_7 - 0x20) + uVar30 * 0x10);
                  do {
                    pdVar22 = pdVar39 + -1;
                    dVar51 = *pdVar39;
                    lVar29 = lVar29 + -1;
                    pdVar39 = pdVar39 + -2;
                    local_80 = local_70 * *pdVar22 - dStack_68 * dVar51;
                    dVar50 = *pdVar21;
                    dVar47 = pdVar21[1];
                    dStack_78 = dStack_68 * *pdVar22 + local_70 * dVar51;
                    *pdVar21 = dVar50 - local_80;
                    pdVar21[1] = dVar47 - dStack_78;
                    pdVar21 = pdVar21 + -2;
                    dVar51 = dVar50 - local_80;
                    dVar50 = dVar47 - dStack_78;
                  } while (2 < lVar29);
                }
LAB_018e29c8:
                dStack_68 = dVar50;
                local_70 = dVar51;
                iVar16 = iVar16 - uVar3;
                puVar37 = puVar37 + -2;
                uVar35 = uVar27 - 1;
                uVar26 = uVar26 + 1;
                bVar12 = (long)uVar27 < 1;
                uVar27 = uVar35;
                if (uVar35 == 0 || bVar12) {
                  return 0;
                }
              } while( true );
            }
            local_94 = 8;
          }
        }
      }
    }
  }
  FUN_018af90c("ZTRSV ",&local_94);
  return 0;
}


// ==== 018ec0b4  FUN_018ec0b4  size=68

undefined8 FUN_018ec0b4(ulong param_1,ulong param_2)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  if ((double)param_1 * (double)param_2 != (double)(param_2 * param_1)) {
    return 0;
  }
  uVar1 = (**(code **)PTR_PTR_019a9680)();
  return uVar1;
}


// ==== 018ec0f8  FUN_018ec0f8  size=204

long FUN_018ec0f8(ulong param_1,ulong param_2,ulong param_3,long param_4,uint *param_5)

{
  long lVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  if ((double)param_1 * (double)param_3 == (double)(param_3 * param_1)) {
    if (param_4 == 0) {
      param_4 = (**(code **)PTR_PTR_019a9680)(param_3 * param_1);
      uVar2 = (uint)(param_4 != 0);
    }
    else if (param_2 == param_1) {
      uVar2 = 1;
    }
    else {
      lVar1 = (**(code **)(PTR_PTR_019a9680 + 0x10))(param_4);
      uVar2 = (uint)(lVar1 != 0 || param_1 < param_2);
      if (lVar1 != 0) {
        param_4 = lVar1;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  *param_5 = uVar2;
  return param_4;
}


// ==== 018ec1c4  FUN_018ec1c4  size=36

undefined8 FUN_018ec1c4(long param_1)

{
  if (param_1 != 0) {
    (**(code **)(PTR_PTR_019a9680 + 0x18))();
  }
  return 0;
}


// ==== 018ec1e8  FUN_018ec1e8  size=8

undefined1  [16] FUN_018ec1e8(void)

{
  return ZEXT816(0);
}


// ==== 018ec1f0  FUN_018ec1f0  size=204

int FUN_018ec1f0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  int iVar2;
  size_t sVar3;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined1 **ppuStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_stderr_019a5b40;
  puStack_50 = auStack_a0;
  ppuStack_58 = &local_60;
  uStack_48 = 0xffffff80ffffffc8;
  local_98 = param_2;
  uStack_90 = param_3;
  local_88 = param_4;
  uStack_80 = param_5;
  local_78 = param_6;
  uStack_70 = param_7;
  local_68 = param_8;
  local_60 = (undefined1 *)register0x00000008;
  vfprintf(*(FILE **)PTR_stderr_019a5b40,param_1,&local_60);
  if ((*param_1 == '\0') || (sVar3 = strlen(param_1), param_1[sVar3 - 1] != '\n')) {
    fputc(10,*(FILE **)puVar1);
  }
  iVar2 = fflush(*(FILE **)puVar1);
  if (DAT_019b19b8 == 0) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  exit(-2);
}


// ==== 018ec2bc  FUN_018ec2bc  size=164

int FUN_018ec2bc(int param_1,char *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  int iVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined1 **ppuStack_58;
  undefined8 *puStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_stderr_019a5b40;
  puStack_50 = &local_90;
  ppuStack_58 = &local_60;
  uStack_48 = 0xffffff80ffffffd0;
  local_90 = param_3;
  uStack_88 = param_4;
  local_80 = param_5;
  uStack_78 = param_6;
  local_70 = param_7;
  uStack_68 = param_8;
  local_60 = (undefined1 *)register0x00000008;
  vfprintf(*(FILE **)PTR_stderr_019a5b40,param_2,&local_60);
  fputc(10,*(FILE **)puVar1);
  iVar2 = fflush(*(FILE **)puVar1);
  if (DAT_019b19b8 != 0) {
    iVar2 = raise(param_1);
  }
  return iVar2;
}


// ==== 018ec360  FUN_018ec360  size=180

undefined8 FUN_018ec360(void)

{
  int iVar1;
  undefined *__handler;
  int *piVar2;
  __sighandler_t p_Var3;
  long lVar4;
  
  piVar2 = (int *)FUN_0192a04c(PTR_DAT_019a9ff0);
  iVar1 = *piVar2;
  if (0x7e < iVar1) {
    return 0;
  }
  piVar2 = (int *)FUN_0192a04c(PTR_DAT_019a9ff0);
  *piVar2 = iVar1 + 1;
  __handler = PTR_FUN_019aa018;
  p_Var3 = signal(6,(__sighandler_t)PTR_FUN_019aa018);
  iVar1 = *piVar2;
  lVar4 = FUN_0192a04c(&DAT_019b19e0);
  *(__sighandler_t *)(lVar4 + (long)iVar1 * 8) = p_Var3;
  p_Var3 = signal(0xf,(__sighandler_t)__handler);
  iVar1 = *piVar2;
  lVar4 = FUN_0192a04c(&DAT_019b1a00);
  *(__sighandler_t *)(lVar4 + (long)iVar1 * 8) = p_Var3;
  return 1;
}


// ==== 018ec414  FUN_018ec414  size=52

void FUN_018ec414(int param_1)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  
  piVar2 = (int *)FUN_0192a04c(PTR_DAT_019a9ff0);
  iVar1 = *piVar2;
  lVar3 = FUN_0192a04c(PTR_DAT_019a9ff8);
                    /* WARNING: Subroutine does not return */
  longjmp((__jmp_buf_tag *)(lVar3 + (long)iVar1 * 0x100),param_1);
}


// ==== 018ec448  FUN_018ec448  size=144

undefined8 FUN_018ec448(void)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  
  piVar2 = (int *)FUN_0192a04c(PTR_DAT_019a9ff0);
  iVar1 = *piVar2;
  if (iVar1 != -1) {
    lVar3 = FUN_0192a04c(&DAT_019b19e0);
    signal(6,*(__sighandler_t *)(lVar3 + (long)iVar1 * 8));
    piVar2 = (int *)FUN_0192a04c(PTR_DAT_019a9ff0);
    iVar1 = *piVar2;
    lVar3 = FUN_0192a04c(&DAT_019b1a00);
    signal(0xf,*(__sighandler_t *)(lVar3 + (long)iVar1 * 8));
    *piVar2 = *piVar2 + -1;
    return 1;
  }
  return 0;
}


// ==== 018ec4d8  FUN_018ec4d8  size=136

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_018ec4d8(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = (long *)FUN_018eccdc(0x70,"gk_mcoreCreate: mcore");
  plVar3[1] = 0;
  *plVar3 = 0;
  plVar3[3] = 0;
  plVar3[2] = 0;
  plVar3[5] = 0;
  plVar3[4] = 0;
  plVar3[7] = 0;
  plVar3[6] = 0;
  plVar3[9] = 0;
  plVar3[8] = 0;
  plVar3[0xb] = 0;
  plVar3[10] = 0;
  plVar3[0xd] = 0;
  plVar3[0xc] = 0;
  *plVar3 = param_1;
  plVar3[1] = 0;
  if (param_1 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = FUN_018eccdc(param_1,"gk_mcoreCreate: core");
  }
  lVar2 = _UNK_00412ad8;
  lVar1 = _DAT_00412ad0;
  plVar3[2] = lVar4;
  plVar3[4] = lVar2;
  plVar3[3] = lVar1;
  lVar4 = FUN_018eccdc(0xc000,"gk_mcoreCreate: mcore->mops");
  plVar3[5] = lVar4;
  return plVar3;
}


// ==== 018ec560  FUN_018ec560  size=104

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_018ec560(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *__ptr;
  void *pvVar3;
  
  __ptr = (undefined8 *)malloc(0x70);
  uVar2 = _UNK_00412ad8;
  uVar1 = _DAT_00412ad0;
  if (__ptr != (undefined8 *)0x0) {
    __ptr[0xb] = 0;
    __ptr[10] = 0;
    __ptr[0xd] = 0;
    __ptr[0xc] = 0;
    __ptr[7] = 0;
    __ptr[6] = 0;
    __ptr[9] = 0;
    __ptr[8] = 0;
    __ptr[3] = 0;
    __ptr[2] = 0;
    __ptr[5] = 0;
    __ptr[4] = 0;
    __ptr[1] = 0;
    *__ptr = 0;
    __ptr[4] = uVar2;
    __ptr[3] = uVar1;
    pvVar3 = malloc(0xc000);
    __ptr[5] = pvVar3;
    if (pvVar3 == (void *)0x0) {
      free(__ptr);
      return (undefined8 *)0x0;
    }
  }
  return __ptr;
}


// ==== 018ec5c8  FUN_018ec5c8  size=152

void FUN_018ec5c8(undefined8 *param_1,int param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puStack_18;
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  puStack_18 = puVar2;
  if (param_2 != 0) {
    printf("\n gk_mcore statistics\n           coresize: %12zu         nmops: %12zu  cmop: %6zu\n        num_callocs: %12zu   num_hallocs: %12zu\n       size_callocs: %12zu  size_hallocs: %12zu\n        cur_callocs: %12zu   cur_hallocs: %12zu\n        max_callocs: %12zu   max_hallocs: %12zu\n"
           ,*puVar2,puVar2[3],puVar2[4],puVar2[6],puVar2[7],puVar2[8],puVar2[9],puVar2[10],
           puVar2[0xb],puVar2[0xc],puVar2[0xd]);
  }
  lVar1 = puVar2[0xb];
  if (puVar2[10] == 0 && lVar1 == 0) {
    if (puVar2[4] == 0) goto LAB_018ec638;
    lVar1 = 0;
  }
  printf("***Warning: mcore memory was not fully freed when destroyed.\n cur_callocs: %6zu  cur_hallocs: %6zu cmop: %6zu\n"
         ,puVar2[10],lVar1,puVar2[4]);
LAB_018ec638:
  FUN_018ecedc(puVar2 + 2,puVar2 + 5,&puStack_18,0);
  *param_1 = 0;
  return;
}


// ==== 018ec660  FUN_018ec660  size=116

void FUN_018ec660(undefined8 *param_1,int param_2)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    if (param_2 != 0) {
      printf("\n gk_mcore statistics\n         nmops: %12zu  cmop: %6zu\n   num_hallocs: %12zu\n  size_hallocs: %12zu\n   cur_hallocs: %12zu\n   max_hallocs: %12zu\n"
             ,*(undefined8 *)((long)__ptr + 0x18),*(undefined8 *)((long)__ptr + 0x20),
             *(undefined8 *)((long)__ptr + 0x38),*(undefined8 *)((long)__ptr + 0x48),
             *(undefined8 *)((long)__ptr + 0x58),*(undefined8 *)((long)__ptr + 0x68));
    }
    if (*(long *)((long)__ptr + 0x58) != 0 || *(long *)((long)__ptr + 0x20) != 0) {
      printf(
            "***Warning: mcore memory was not fully freed when destroyed.\n cur_hallocs: %6zu cmop: %6zu\n"
            );
    }
    free(*(void **)((long)__ptr + 0x28));
    free(__ptr);
    *param_1 = 0;
  }
  return;
}


// ==== 018ec6d4  FUN_018ec6d4  size=468

long FUN_018ec6d4(ulong *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  
  uVar3 = param_1[1];
  lVar1 = 0;
  if ((param_2 & 7) != 0) {
    lVar1 = 8 - (param_2 & 7);
  }
  lVar1 = lVar1 + param_2;
  uVar2 = uVar3 + lVar1;
  if (uVar2 < *param_1) {
    uVar4 = param_1[4];
    param_1[1] = uVar2;
    lVar6 = param_1[2] + uVar3;
    if (uVar4 == param_1[3]) {
      param_1[3] = uVar4 * 2;
      pvVar5 = realloc((void *)param_1[5],uVar4 * 0x30);
      param_1[5] = (ulong)pvVar5;
      if (pvVar5 == (void *)0x0) {
        FUN_018ec2bc(6,"***Memory allocation for gkmcore failed.\n");
      }
    }
    *(undefined4 *)(param_1[5] + param_1[4] * 0x18) = 2;
    *(long *)(param_1[5] + param_1[4] * 0x18 + 8) = lVar1;
    *(long *)(param_1[5] + param_1[4] * 0x18 + 0x10) = lVar6;
    uVar3 = param_1[10] + lVar1;
    param_1[4] = param_1[4] + 1;
    param_1[6] = param_1[6] + 1;
    param_1[8] = param_1[8] + lVar1;
    param_1[10] = uVar3;
    if (param_1[0xc] < uVar3) {
      param_1[0xc] = uVar3;
    }
  }
  else {
    lVar6 = FUN_018eccdc(lVar1,"gk_mcoremalloc: ptr");
    uVar3 = param_1[4];
    if (uVar3 == param_1[3]) {
      param_1[3] = uVar3 * 2;
      pvVar5 = realloc((void *)param_1[5],uVar3 * 0x30);
      param_1[5] = (ulong)pvVar5;
      if (pvVar5 == (void *)0x0) {
        FUN_018ec2bc(6,"***Memory allocation for gkmcore failed.\n");
      }
    }
    *(undefined4 *)(param_1[5] + param_1[4] * 0x18) = 3;
    *(long *)(param_1[5] + param_1[4] * 0x18 + 8) = lVar1;
    *(long *)(param_1[5] + param_1[4] * 0x18 + 0x10) = lVar6;
    uVar3 = param_1[0xb] + lVar1;
    param_1[4] = param_1[4] + 1;
    param_1[7] = param_1[7] + 1;
    param_1[9] = param_1[9] + lVar1;
    param_1[0xb] = uVar3;
    if (param_1[0xd] < uVar3) {
      param_1[0xd] = uVar3;
      return lVar6;
    }
  }
  return lVar6;
}


// ==== 018ec8a8  FUN_018ec8a8  size=140

void FUN_018ec8a8(long param_1)

{
  long lVar1;
  void *pvVar2;
  
  lVar1 = *(long *)(param_1 + 0x20);
  if (lVar1 == *(long *)(param_1 + 0x18)) {
    *(long *)(param_1 + 0x18) = lVar1 * 2;
    pvVar2 = realloc(*(void **)(param_1 + 0x28),lVar1 * 0x30);
    *(void **)(param_1 + 0x28) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      FUN_018ec2bc(6,"***Memory allocation for gkmcore failed.\n");
    }
  }
  *(undefined4 *)(*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20) * 0x18) = 1;
  *(undefined8 *)(*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20) * 0x18 + 8) = 0;
  *(undefined8 *)(*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20) * 0x18 + 0x10) = 0;
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
  return;
}


// ==== 018ec934  FUN_018ec934  size=260

void FUN_018ec934(long param_1,int param_2,long param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 == *(long *)(param_1 + 0x18)) {
    *(long *)(param_1 + 0x18) = lVar2 * 2;
    pvVar3 = realloc(*(void **)(param_1 + 0x28),lVar2 * 0x30);
    *(void **)(param_1 + 0x28) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      FUN_018ec2bc(6,"***Memory allocation for gkmcore failed.\n");
    }
  }
  *(int *)(*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20) * 0x18) = param_2;
  *(long *)(*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20) * 0x18 + 8) = param_3;
  *(undefined8 *)(*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20) * 0x18 + 0x10) = param_4;
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
  if (param_2 != 1) {
    if (param_2 != 3) {
      FUN_018ec2bc(6,"Incorrect mcore type operation.\n");
      return;
    }
    uVar1 = *(long *)(param_1 + 0x58) + param_3;
    *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + 1;
    *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + param_3;
    *(ulong *)(param_1 + 0x58) = uVar1;
    if (*(ulong *)(param_1 + 0x68) < uVar1) {
      *(ulong *)(param_1 + 0x68) = uVar1;
    }
  }
  return;
}


// ==== 018eca38  FUN_018eca38  size=260

void FUN_018eca38(undefined8 *param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = param_1[4];
  while( true ) {
    while( true ) {
      while( true ) {
        if (lVar4 == 0) {
          return;
        }
        lVar5 = param_1[5];
        lVar4 = lVar4 + -1;
        param_1[4] = lVar4;
        iVar1 = *(int *)(lVar5 + lVar4 * 0x18);
        if (iVar1 != 2) break;
        uVar2 = param_1[1];
        uVar3 = *(ulong *)(lVar5 + lVar4 * 0x18 + 8);
        if (uVar2 < uVar3) {
          FUN_018ec1f0("Internal Error: wspace\'s core is about to be over-freed [%zu, %zu, %zd]\n",
                       *param_1);
          lVar4 = param_1[4];
          lVar5 = param_1[5];
          uVar2 = param_1[1];
          uVar3 = *(ulong *)(lVar5 + lVar4 * 0x18 + 8);
        }
        param_1[1] = uVar2 - uVar3;
        param_1[10] = param_1[10] - *(long *)(lVar5 + lVar4 * 0x18 + 8);
      }
      if (iVar1 != 3) break;
      FUN_018ecedc(lVar5 + lVar4 * 0x18 + 0x10,0);
      lVar4 = param_1[4];
      param_1[0xb] = param_1[0xb] - *(long *)(param_1[5] + lVar4 * 0x18 + 8);
    }
    if (iVar1 == 1) break;
    FUN_018ec2bc(6,"Unknown mop type of %d\n");
    lVar4 = param_1[4];
  }
  return;
}


// ==== 018ecb3c  FUN_018ecb3c  size=148

void FUN_018ecb3c(long param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x20);
  do {
    if (lVar2 == 0) {
      return;
    }
    while( true ) {
      lVar2 = lVar2 + -1;
      *(long *)(param_1 + 0x20) = lVar2;
      iVar1 = *(int *)(*(long *)(param_1 + 0x28) + lVar2 * 0x18);
      if (iVar1 == 3) break;
      if (iVar1 == 1) {
        return;
      }
      FUN_018ec2bc(6,"Unknown mop type of %d\n");
      lVar2 = *(long *)(param_1 + 0x20);
      if (lVar2 == 0) {
        return;
      }
    }
    free(*(void **)(*(long *)(param_1 + 0x28) + lVar2 * 0x18 + 0x10));
    lVar2 = *(long *)(param_1 + 0x20);
    *(long *)(param_1 + 0x58) =
         *(long *)(param_1 + 0x58) - *(long *)(*(long *)(param_1 + 0x28) + lVar2 * 0x18 + 8);
  } while( true );
}


// ==== 018ecbd0  FUN_018ecbd0  size=268

void FUN_018ecbd0(long param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar6 = *(uint *)(param_1 + 0x20);
  do {
    uVar6 = uVar6 - 1;
    if ((int)uVar6 < 0) {
      FUN_018ec2bc(6,"gkmcoreDel should never have been here!\n");
      return;
    }
    lVar1 = *(long *)(param_1 + 0x28);
    if (*(int *)(lVar1 + (ulong)uVar6 * 0x18) == 1) {
      FUN_018ec2bc(6,"Could not find pointer %p in mcore\n",param_2);
      lVar1 = *(long *)(param_1 + 0x28);
    }
  } while (*(long *)(lVar1 + (ulong)uVar6 * 0x18 + 0x10) != param_2);
  if (*(int *)(lVar1 + (ulong)uVar6 * 0x18) != 3) {
    FUN_018ec2bc(6,"Trying to delete a non-HEAP mop.\n");
    lVar1 = *(long *)(param_1 + 0x28);
  }
  puVar4 = (undefined8 *)(lVar1 + (ulong)uVar6 * 0x18);
  lVar5 = puVar4[1];
  lVar3 = *(long *)(param_1 + 0x20) + -1;
  puVar2 = (undefined8 *)(lVar1 + lVar3 * 0x18);
  *(long *)(param_1 + 0x20) = lVar3;
  *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) - lVar5;
  uVar8 = puVar2[1];
  uVar7 = *puVar2;
  puVar4[2] = puVar2[2];
  puVar4[1] = uVar8;
  *puVar4 = uVar7;
  return;
}


// ==== 018eccdc  FUN_018eccdc  size=236

void * FUN_018eccdc(size_t param_1,undefined8 param_2)

{
  undefined *puVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 uVar4;
  FILE *pFVar5;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  pvVar2 = malloc(param_1);
  puVar1 = PTR_stderr_019a5b40;
  if (pvVar2 == (void *)0x0) {
    pFVar5 = *(FILE **)PTR_stderr_019a5b40;
    plVar3 = (long *)FUN_0192a04c(&DAT_019b1a40);
    if (*plVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(*plVar3 + 0x58);
    }
    fprintf(pFVar5,"   Current memory used:  %10zu bytes\n",uVar4);
    pFVar5 = *(FILE **)puVar1;
    plVar3 = (long *)FUN_0192a04c(&DAT_019b1a40);
    if (*plVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(*plVar3 + 0x68);
    }
    fprintf(pFVar5,"   Maximum memory used:  %10zu bytes\n",uVar4);
    FUN_018ec2bc(6,"***Memory allocation failed for %s. Requested size: %zu bytes",param_2,param_1);
  }
  else {
    plVar3 = (long *)FUN_0192a04c(&DAT_019b1a40);
    if (*plVar3 != 0) {
      FUN_018ec934(*plVar3,3,param_1,pvVar2);
    }
  }
  return pvVar2;
}


// ==== 018ecdc8  FUN_018ecdc8  size=276

void * FUN_018ecdc8(void *param_1,size_t param_2,undefined8 param_3)

{
  undefined *puVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 uVar4;
  FILE *pFVar5;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  plVar2 = (long *)FUN_0192a04c(&DAT_019b1a40);
  if ((param_1 != (void *)0x0) && (*plVar2 != 0)) {
    FUN_018ecbd0(*plVar2,param_1);
  }
  pvVar3 = realloc(param_1,param_2);
  puVar1 = PTR_stderr_019a5b40;
  if (pvVar3 == (void *)0x0) {
    pFVar5 = *(FILE **)PTR_stderr_019a5b40;
    plVar2 = (long *)FUN_0192a04c(&DAT_019b1a40);
    if (*plVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(*plVar2 + 0x68);
    }
    fprintf(pFVar5,"   Maximum memory used: %10zu bytes\n",uVar4);
    pFVar5 = *(FILE **)puVar1;
    plVar2 = (long *)FUN_0192a04c(&DAT_019b1a40);
    if (*plVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(*plVar2 + 0x58);
    }
    fprintf(pFVar5,"   Current memory used: %10zu bytes\n",uVar4);
    FUN_018ec2bc(6,"***Memory realloc failed for %s. Requested size: %zu bytes",param_3,param_2);
  }
  else {
    plVar2 = (long *)FUN_0192a04c(&DAT_019b1a40);
    if (*plVar2 != 0) {
      FUN_018ec934(*plVar2,3,param_2,pvVar3);
    }
  }
  return pvVar3;
}


// ==== 018ecedc  FUN_018ecedc  size=264

void FUN_018ecedc(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    plVar3 = (long *)FUN_0192a04c(&DAT_019b1a40);
    if (*plVar3 != 0) {
      FUN_018ecbd0(*plVar3,*param_1);
    }
  }
  *param_1 = 0;
  iVar2 = -0x38;
  puVar5 = (undefined8 *)register0x00000008;
  while( true ) {
    iVar1 = iVar2;
    if ((iVar2 < 0) && (iVar1 = iVar2 + 8, iVar2 == -8 || iVar2 + 8 < 0 != SCARRY4(iVar2,8))) {
      puVar4 = *(undefined8 **)(&stack0xffffffffffffffc0 + iVar2);
      iVar2 = iVar1;
    }
    else {
      puVar4 = (undefined8 *)*puVar5;
      puVar5 = puVar5 + 1;
      iVar2 = iVar1;
    }
    if (puVar4 == (undefined8 *)0x0) break;
    if ((void *)*puVar4 != (void *)0x0) {
      free((void *)*puVar4);
      plVar3 = (long *)FUN_0192a04c(&DAT_019b1a40);
      if (*plVar3 != 0) {
        FUN_018ecbd0(*plVar3,*puVar4);
      }
    }
    *puVar4 = 0;
  }
  return;
}


// ==== 018ecfe4  FUN_018ecfe4  size=84

undefined8 FUN_018ecfe4(void)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0192a04c(&DAT_019b1a40);
  lVar2 = *plVar1;
  if (lVar2 == 0) {
    lVar2 = FUN_018ec560();
    plVar1 = (long *)FUN_0192a04c(&DAT_019b1a40);
    *plVar1 = lVar2;
    if (lVar2 == 0) {
      return 0;
    }
  }
  FUN_018ec8a8(lVar2);
  return 1;
}


// ==== 018ed038  FUN_018ed038  size=112

void FUN_018ed038(undefined4 param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  
  plVar1 = (long *)FUN_0192a04c(&DAT_019b1a40);
  if (*plVar1 != 0) {
    FUN_018ecb3c();
    plVar1 = (long *)FUN_0192a04c(&DAT_019b1a40);
    if (*(long *)(*plVar1 + 0x20) == 0) {
      puVar2 = (undefined8 *)FUN_0192a04c(&DAT_019b1a40);
      FUN_018ec660(puVar2,param_1);
      *puVar2 = 0;
      return;
    }
  }
  return;
}


// ==== 018ed0a8  FUN_018ed0a8  size=32

ulong FUN_018ed0a8(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = rand();
  iVar2 = rand();
  return (long)iVar2 | (ulong)uVar1 << 0x20;
}


// ==== 018ed0c8  FUN_018ed0c8  size=68

int FUN_018ed0c8(void)

{
  int iVar1;
  rusage local_a0;
  
  iVar1 = getrusage(RUSAGE_SELF,&local_a0);
  return iVar1;
}


// ==== 018ed10c  FUN_018ed10c  size=16

void FUN_018ed10c(undefined8 *param_1,undefined8 *param_2)

{
  double dVar1;
  
  dVar1 = (double)param_2[1];
  *param_1 = *param_2;
  param_1[1] = -dVar1;
  return;
}


// ==== 018ed11c  FUN_018ed11c  size=36

undefined1  [16] FUN_018ed11c(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  
  dVar1 = *param_1;
  dVar2 = -dVar1;
  if (0.0 <= dVar1) {
    dVar2 = dVar1;
  }
  if (*param_2 < 0.0) {
    dVar2 = -dVar2;
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dVar2;
  return auVar3;
}


// ==== 018ed140  FUN_018ed140  size=64

int FUN_018ed140(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_019aa030;
  puVar1 = PTR_DAT_019aa028;
  *(undefined4 *)PTR_DAT_019aa020 = 0;
  *(undefined4 *)puVar1 = 0;
  *(undefined4 *)puVar2 = 0;
  lVar3 = FUN_018ed180(param_1,0);
  return -(uint)(lVar3 == 0);
}


