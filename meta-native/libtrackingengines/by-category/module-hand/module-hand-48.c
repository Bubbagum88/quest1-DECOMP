// module-hand part 48 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0174bb40  FUN_0174bb40  [none]
//   0174cd5c  FUN_0174cd5c  [none]
//   0174de60  FUN_0174de60  [none]
//   0174e030  FUN_0174e030  [none]
//   0174e54c  FUN_0174e54c  [none]
//   0174e83c  FUN_0174e83c  [none]
//   0174e93c  FUN_0174e93c  [none]
//   0174f524  FUN_0174f524  [none]
//   0174fa40  FUN_0174fa40  [none]
//   017501fc  FUN_017501fc  [none]
//   01750570  FUN_01750570  [none]
//   01750d8c  FUN_01750d8c  [none]
//   01750dd8  FUN_01750dd8  [none]
//   01750f3c  FUN_01750f3c  [none]
//   01751058  FUN_01751058  [none]
//   01751238  FUN_01751238  [none]
//   017513d0  FUN_017513d0  [none]
//   01751520  FUN_01751520  [none]
//   01751664  FUN_01751664  [none]
//   01751848  FUN_01751848  [none]
//   017519a0  FUN_017519a0  [none]
//   01751b54  FUN_01751b54  [none]
//   01751da0  FUN_01751da0  [none]
//   01752038  FUN_01752038  [none]
//   01753198  FUN_01753198  [none]
//   01753244  FUN_01753244  [none]
//   01753304  FUN_01753304  [none]
//   01753404  FUN_01753404  [none]
//   017534b8  FUN_017534b8  [none]
//   01753744  FUN_01753744  [none]
//   01755e98  FUN_01755e98  [none]
//   01755f64  FUN_01755f64  [none]

// ==== 0174bb40  FUN_0174bb40  size=4636

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0174bb40(float param_1,float param_2,uint param_3,uint param_4,long *param_5,long *param_6,
                 long param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  bool bVar13;
  undefined8 *__s;
  void *pvVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  undefined4 *puVar18;
  long lVar19;
  int *piVar20;
  long ******pppppplVar21;
  long *******ppppppplVar22;
  uint uVar23;
  undefined4 *puVar24;
  int *piVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  long *******ppppppplVar29;
  int iVar30;
  long ******pppppplVar31;
  long *******ppppppplVar32;
  uint uVar33;
  uint uVar34;
  undefined8 uVar35;
  undefined8 *puVar36;
  long *******ppppppplVar37;
  long *******ppppppplVar38;
  uint *puVar39;
  long lVar40;
  undefined4 uVar41;
  uint uVar42;
  ulong uVar43;
  void *pvVar44;
  size_t sVar45;
  uint uVar46;
  uint uVar47;
  long lVar48;
  uint *puVar49;
  ulong *puVar50;
  float fVar51;
  float fVar52;
  undefined8 uVar53;
  float fVar54;
  undefined8 uVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  undefined8 *local_198;
  uint local_144;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  long *******local_d0;
  long *******local_c8;
  long local_c0;
  long *******local_b8;
  long *******local_b0;
  long local_a8;
  
  fVar51 = cosf(param_2);
  fVar52 = cosf(1.5707964 - param_2);
  uVar23 = param_3 / 5;
  if (param_3 / 5 < 2) {
    uVar23 = 1;
  }
  fVar60 = 0.0;
  uVar15 = param_4 / 5;
  if (param_4 / 5 < 2) {
    uVar15 = 1;
  }
  fVar61 = 0.0;
  if (param_3 != 0) {
    fVar61 = (float)uVar23 / ((float)param_3 + 1e-06);
  }
  if (param_4 != 0) {
    fVar60 = (float)uVar15 / ((float)param_4 + 1e-06);
  }
  uVar47 = uVar15 * uVar23;
  if (uVar47 == 0) {
    local_198 = (undefined8 *)0x0;
    __s = (undefined8 *)0x0;
  }
  else {
    __s = (undefined8 *)FUN_0068b3fc((ulong)uVar47 * 0x18);
    uVar17 = ((ulong)uVar47 * 0x18 - 0x18) / 0x18;
    memset(__s,0,uVar17 * 0x18 + 0x18);
    local_198 = __s + uVar17 * 3 + 3;
  }
  lVar48 = *param_6;
  uVar17 = param_6[1] - lVar48;
  if (uVar17 != 0) {
    lVar40 = 0;
    uVar43 = 0;
    do {
      puVar36 = __s + (ulong)((int)(fVar61 * *(float *)(lVar48 + lVar40 + 0xc)) +
                             uVar23 * (int)(fVar60 * *(float *)(lVar48 + lVar40 + 0x10))) * 3;
      puVar50 = puVar36 + 1;
      puVar24 = (undefined4 *)*puVar50;
      puVar18 = (undefined4 *)puVar36[2];
      uVar41 = (undefined4)uVar43;
      if (puVar24 < puVar18) {
        *puVar24 = uVar41;
        *puVar50 = (ulong)(puVar24 + 1);
      }
      else {
        pvVar44 = (void *)*puVar36;
        sVar45 = (long)puVar24 - (long)pvVar44;
        lVar48 = (long)sVar45 >> 2;
        uVar28 = lVar48 + 1;
        if (uVar28 >> 0x3e != 0) goto LAB_0174cd4c;
        lVar19 = (long)puVar18 - (long)pvVar44;
        uVar27 = lVar19 >> 1;
        if (uVar28 <= uVar27) {
          uVar28 = uVar27;
        }
        if (0x1ffffffffffffffe < (ulong)(lVar19 >> 2)) {
          uVar28 = 0x3fffffffffffffff;
        }
        if (uVar28 == 0) {
          pvVar14 = (void *)0x0;
          puVar18 = (undefined4 *)(lVar48 * 4);
          *puVar18 = uVar41;
        }
        else {
          if (uVar28 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar14 = (void *)FUN_0068b3fc(uVar28 << 2);
          puVar18 = (undefined4 *)((long)pvVar14 + lVar48 * 4);
          *puVar18 = uVar41;
        }
        if (0 < (long)sVar45) {
          memcpy(pvVar14,pvVar44,sVar45);
        }
        *puVar36 = pvVar14;
        *puVar50 = (ulong)(puVar18 + 1);
        puVar36[2] = (void *)((long)pvVar14 + uVar28 * 4);
        if (pvVar44 != (void *)0x0) {
          free(pvVar44);
        }
      }
      lVar48 = *param_6;
      uVar43 = uVar43 + 1;
      lVar40 = lVar40 + 0x20;
    } while (uVar43 < (ulong)(param_6[1] - lVar48 >> 5));
  }
  lVar48 = *param_5;
  uVar47 = (uint)(uVar17 >> 5);
  if (param_5[1] != lVar48) {
    lVar40 = 0;
    uVar17 = 0;
    do {
      iVar30 = uVar47 + (int)uVar17;
      puVar36 = __s + (ulong)((int)(fVar61 * *(float *)(lVar48 + lVar40 + 0xc)) +
                             uVar23 * (int)(fVar60 * *(float *)(lVar48 + lVar40 + 0x10))) * 3;
      puVar50 = puVar36 + 1;
      piVar25 = (int *)*puVar50;
      piVar20 = (int *)puVar36[2];
      if (piVar25 < piVar20) {
        *piVar25 = iVar30;
        *puVar50 = (ulong)(piVar25 + 1);
      }
      else {
        pvVar44 = (void *)*puVar36;
        sVar45 = (long)piVar25 - (long)pvVar44;
        lVar48 = (long)sVar45 >> 2;
        uVar43 = lVar48 + 1;
        if (uVar43 >> 0x3e != 0) {
LAB_0174cd4c:
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar36);
        }
        lVar19 = (long)piVar20 - (long)pvVar44;
        uVar28 = lVar19 >> 1;
        if (uVar43 <= uVar28) {
          uVar43 = uVar28;
        }
        if (0x1ffffffffffffffe < (ulong)(lVar19 >> 2)) {
          uVar43 = 0x3fffffffffffffff;
        }
        if (uVar43 == 0) {
          pvVar14 = (void *)0x0;
          piVar20 = (int *)(lVar48 * 4);
          *piVar20 = iVar30;
        }
        else {
          if (uVar43 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar14 = (void *)FUN_0068b3fc(uVar43 << 2);
          piVar20 = (int *)((long)pvVar14 + lVar48 * 4);
          *piVar20 = iVar30;
        }
        if (0 < (long)sVar45) {
          memcpy(pvVar14,pvVar44,sVar45);
        }
        *puVar36 = pvVar14;
        *puVar50 = (ulong)(piVar20 + 1);
        puVar36[2] = (void *)((long)pvVar14 + uVar43 * 4);
        if (pvVar44 != (void *)0x0) {
          free(pvVar44);
        }
      }
      uVar17 = uVar17 + 1;
      lVar40 = lVar40 + 0x30;
      lVar48 = *param_5;
    } while (uVar17 < (ulong)((param_5[1] - lVar48 >> 4) * -0x5555555555555555));
  }
  uVar12 = DAT_00418e78;
  uVar11 = DAT_00418ae8;
  uVar10 = DAT_00418690;
  uVar35 = DAT_00418018;
  uVar33 = 0;
  uVar34 = 2;
  ppppppplVar37 = (long *******)&local_b0;
  ppppppplVar38 = (long *******)&local_c8;
  local_b0 = (long *******)0x0;
  local_a8 = 0;
  local_c0 = 0;
  local_b8 = ppppppplVar37;
  local_c8 = (long *******)0x0;
  local_d0 = ppppppplVar38;
  do {
    uVar1 = uVar15;
    if (uVar34 <= uVar15) {
      uVar1 = uVar34;
    }
    uVar4 = uVar33;
    if (uVar33 < 2) {
      uVar4 = 1;
    }
    uVar17 = 0;
    uVar4 = uVar4 - 1;
    uVar2 = uVar15;
    if (uVar33 + 2 <= uVar15) {
      uVar2 = uVar33 + 2;
    }
    uVar26 = 2;
    do {
      iVar30 = (int)uVar17;
      puVar49 = (uint *)__s[(ulong)(uVar33 * uVar23 + iVar30) * 3];
      puVar5 = (uint *)(__s + (ulong)(uVar33 * uVar23 + iVar30) * 3)[1];
      if (uVar17 < 2) {
        iVar30 = 1;
      }
      uVar3 = uVar23;
      if (uVar26 <= uVar23) {
        uVar3 = uVar26;
      }
      if (puVar49 != puVar5) {
        uVar9 = iVar30 - 1;
        uVar16 = uVar23;
        if (uVar17 + 2 <= (ulong)uVar23) {
          uVar16 = (uint)(uVar17 + 2);
        }
        do {
          uVar42 = *puVar49;
          if (uVar42 < uVar47) {
            if (uVar4 < uVar2) {
              lVar48 = *param_6 + (ulong)uVar42 * 0x20;
              uVar42 = uVar4;
              do {
                if (uVar9 < uVar16) {
                  uVar46 = uVar9;
                  do {
                    puVar6 = (uint *)(__s + (ulong)(uVar42 * uVar23 + uVar46) * 3)[1];
                    for (puVar39 = (uint *)__s[(ulong)(uVar42 * uVar23 + uVar46) * 3];
                        puVar39 != puVar6; puVar39 = puVar39 + 1) {
                      uVar7 = *puVar49;
                      uVar8 = *puVar39;
                      if ((uVar7 != uVar8) && (uVar8 < uVar47)) {
                        uVar53 = *(undefined8 *)(lVar48 + 0xc);
                        lVar40 = *param_6 + (ulong)uVar8 * 0x20;
                        uVar55 = *(undefined8 *)(lVar40 + 0xc);
                        fVar60 = (float)uVar53;
                        fVar54 = (float)uVar55;
                        fVar57 = fVar60 - fVar54;
                        fVar61 = (float)((ulong)uVar53 >> 0x20);
                        fVar56 = (float)((ulong)uVar55 >> 0x20);
                        fVar58 = fVar61 - fVar56;
                        if ((fVar57 * fVar57 + fVar58 * fVar58 <= param_1 * param_1) &&
                           ((uVar53 = *(undefined8 *)(lVar48 + 0x18),
                            uVar55 = *(undefined8 *)(lVar40 + 0x18),
                            fVar57 = ABS((float)uVar53 * (float)uVar55 +
                                         (float)((ulong)uVar53 >> 0x20) *
                                         (float)((ulong)uVar55 >> 0x20)), fVar51 <= fVar57 ||
                            (fVar57 <= fVar52)))) {
                          ppppppplVar29 = ppppppplVar37;
                          ppppppplVar32 = local_b0;
                          if (local_b0 == (long *******)0x0) {
LAB_0174c210:
                            local_d8 = CONCAT44((fVar61 + fVar56) * 0.5,(fVar60 + fVar54) * 0.5);
                            local_e8 = uVar11;
                            local_e0 = uVar35;
                            puVar36 = *(undefined8 **)(param_7 + 8);
                            if (puVar36 < *(undefined8 **)(param_7 + 0x10)) {
                              *puVar36 = uVar10;
                              *(undefined4 *)(puVar36 + 1) = 0xffffffff;
                              *(undefined4 *)((long)puVar36 + 0x14) = 0;
                              *(undefined8 *)((long)puVar36 + 0xc) = local_d8;
                              puVar36[3] = uVar35;
                              puVar36[4] = uVar11;
                              *(undefined8 **)(param_7 + 8) = puVar36 + 5;
                            }
                            else {
                              FUN_01751238(param_7,&local_d8,&local_e0,&local_e8);
                            }
                            ppppppplVar29 = ppppppplVar37;
                            ppppppplVar32 = ppppppplVar37;
                            if (local_b0 != (long *******)0x0) {
                              ppppppplVar22 = local_b0;
                              do {
                                while (ppppppplVar32 = ppppppplVar22,
                                      *puVar49 < *(uint *)((long)ppppppplVar32 + 0x1c)) {
                                  ppppppplVar29 = ppppppplVar32;
                                  ppppppplVar22 = (long *******)*ppppppplVar32;
                                  if ((long *******)*ppppppplVar32 == (long *******)0x0) {
                                    pppppplVar21 = *ppppppplVar32;
                                    goto joined_r0x0174c32c;
                                  }
                                }
                                if (*puVar49 <= *(uint *)((long)ppppppplVar32 + 0x1c)) break;
                                ppppppplVar29 = ppppppplVar32 + 1;
                                ppppppplVar22 = (long *******)*ppppppplVar29;
                              } while ((long *******)*ppppppplVar29 != (long *******)0x0);
                            }
                            pppppplVar21 = *ppppppplVar29;
joined_r0x0174c32c:
                            if (pppppplVar21 == (long ******)0x0) {
                              pppppplVar21 = (long ******)FUN_0068b3fc(0x20);
                              uVar7 = *puVar49;
                              *pppppplVar21 = (long *****)0x0;
                              pppppplVar21[1] = (long *****)0x0;
                              pppppplVar21[2] = (long *****)ppppppplVar32;
                              *(uint *)((long)pppppplVar21 + 0x1c) = uVar7;
                              *ppppppplVar29 = pppppplVar21;
                              if ((long *******)*local_b8 != (long *******)0x0) {
                                local_b8 = (long *******)*local_b8;
                                pppppplVar21 = *ppppppplVar29;
                              }
                              FUN_0068b434(local_b0,pppppplVar21);
                              local_a8 = local_a8 + 1;
                            }
                            ppppppplVar29 = ppppppplVar37;
                            ppppppplVar32 = ppppppplVar37;
                            ppppppplVar22 = local_b0;
                            if (local_b0 != (long *******)0x0) {
                              do {
                                while (ppppppplVar29 = ppppppplVar22,
                                      *puVar39 < *(uint *)((long)ppppppplVar29 + 0x1c)) {
                                  ppppppplVar22 = (long *******)*ppppppplVar29;
                                  ppppppplVar32 = ppppppplVar29;
                                  if ((long *******)*ppppppplVar29 == (long *******)0x0)
                                  goto LAB_0174c368;
                                }
                                if (*puVar39 <= *(uint *)((long)ppppppplVar29 + 0x1c)) break;
                                ppppppplVar32 = ppppppplVar29 + 1;
                                ppppppplVar22 = (long *******)*ppppppplVar32;
                              } while ((long *******)*ppppppplVar32 != (long *******)0x0);
LAB_0174c368:
                              ppppppplVar22 = (long *******)*ppppppplVar32;
                            }
                            if (ppppppplVar22 == (long *******)0x0) {
                              pppppplVar21 = (long ******)FUN_0068b3fc(0x20);
                              uVar7 = *puVar39;
                              *pppppplVar21 = (long *****)0x0;
                              pppppplVar21[1] = (long *****)0x0;
                              pppppplVar21[2] = (long *****)ppppppplVar29;
                              *(uint *)((long)pppppplVar21 + 0x1c) = uVar7;
                              *ppppppplVar32 = pppppplVar21;
                              if ((long *******)*local_b8 != (long *******)0x0) {
                                local_b8 = (long *******)*local_b8;
                                pppppplVar21 = *ppppppplVar32;
                              }
                              FUN_0068b434(local_b0,pppppplVar21);
                              local_a8 = local_a8 + 1;
                            }
                          }
                          else {
                            do {
                              bVar13 = *(uint *)((long)ppppppplVar32 + 0x1c) < uVar7;
                              if (!bVar13) {
                                ppppppplVar29 = ppppppplVar32;
                              }
                              ppppppplVar22 = ppppppplVar32 + bVar13;
                              ppppppplVar32 = (long *******)*ppppppplVar22;
                            } while ((long *******)*ppppppplVar22 != (long *******)0x0);
                            ppppppplVar32 = ppppppplVar37;
                            ppppppplVar22 = local_b0;
                            if ((ppppppplVar29 == ppppppplVar37) ||
                               (uVar7 < *(uint *)((long)ppppppplVar29 + 0x1c))) {
                              do {
                                bVar13 = *(uint *)((long)ppppppplVar22 + 0x1c) < uVar8;
                                if (!bVar13) {
                                  ppppppplVar32 = ppppppplVar22;
                                }
                                ppppppplVar29 = ppppppplVar22 + bVar13;
                                ppppppplVar22 = (long *******)*ppppppplVar29;
                              } while ((long *******)*ppppppplVar29 != (long *******)0x0);
                              if ((ppppppplVar32 == ppppppplVar37) ||
                                 (uVar8 < *(uint *)((long)ppppppplVar32 + 0x1c))) goto LAB_0174c210;
                            }
                          }
                        }
                      }
                    }
                    uVar46 = uVar46 + 1;
                  } while (uVar46 != uVar3);
                }
                uVar42 = uVar42 + 1;
              } while (uVar42 != uVar1);
            }
          }
          else if (uVar4 < uVar2) {
            lVar48 = *param_5 + (ulong)(uVar42 - uVar47) * 0x30;
            local_144 = uVar4;
            do {
              if (uVar9 < uVar16) {
                uVar42 = uVar9;
                do {
                  puVar39 = (uint *)__s[(ulong)(local_144 * uVar23 + uVar42) * 3];
                  puVar6 = (uint *)(__s + (ulong)(local_144 * uVar23 + uVar42) * 3)[1];
joined_r0x0174c484:
                  if (puVar39 != puVar6) {
                    do {
                      uVar46 = *puVar39;
                      if (*puVar49 != uVar46) {
                        uVar7 = uVar46 - uVar47;
                        if (uVar47 <= uVar46) {
                          puVar36 = (undefined8 *)(*param_5 + (ulong)uVar7 * 0x30 + 0xc);
                          uVar53 = *puVar36;
                          uVar55 = *(undefined8 *)(lVar48 + 0xc);
                          fVar60 = (float)uVar53;
                          fVar54 = (float)uVar55;
                          fVar57 = fVar54 - fVar60;
                          fVar61 = (float)((ulong)uVar53 >> 0x20);
                          fVar56 = (float)((ulong)uVar55 >> 0x20);
                          fVar58 = fVar56 - fVar61;
                          if (fVar57 * fVar57 + fVar58 * fVar58 <= param_1 * param_1) {
                            lVar40 = *param_5 + (ulong)uVar7 * 0x30;
                            fVar57 = *(float *)(lVar40 + 0x28);
                            fVar58 = *(float *)(lVar40 + 0x2c);
                            fVar59 = *(float *)(lVar48 + 0x28) +
                                     fVar57 * *(float *)(lVar48 + 0x2c) * fVar58;
                            if (-fVar51 < fVar59) {
                              if (ABS(fVar59) <= fVar52) {
                                fVar58 = *(float *)(lVar48 + 0x2c) + fVar58;
                                fVar57 = *(float *)(lVar48 + 0x28) + fVar57;
                                fVar60 = SQRT(fVar57 + fVar57 * fVar58 * fVar58);
                                if ((fVar60 < -1e-06) || (1e-06 < fVar60)) {
                                  local_d8 = CONCAT44(fVar58 * (1.0 / fVar60),
                                                      fVar57 * (1.0 / fVar60));
                                  if (local_c8 == (long *******)0x0) {
LAB_0174c5fc:
                                    uVar53 = *(undefined8 *)(lVar48 + 0xc);
                                    uVar55 = *puVar36;
                                    local_e0 = CONCAT44(((float)((ulong)uVar53 >> 0x20) +
                                                        (float)((ulong)uVar55 >> 0x20)) * 0.5,
                                                        ((float)uVar53 + (float)uVar55) * 0.5);
                                    puVar36 = (undefined8 *)param_6[1];
                                    ppppppplVar29 = ppppppplVar38;
                                    ppppppplVar32 = ppppppplVar38;
                                    if (puVar36 < (undefined8 *)param_6[2]) {
                                      *(undefined4 *)(puVar36 + 1) = 0xffffffff;
                                      *puVar36 = uVar12;
                                      *(undefined4 *)((long)puVar36 + 0x14) = 0;
                                      *(undefined8 *)((long)puVar36 + 0xc) = local_e0;
                                      puVar36[3] = local_d8;
                                      param_6[1] = (long)(puVar36 + 4);
                                      uVar46 = *puVar49 - uVar47;
                                      ppppppplVar22 = local_c8;
                                    }
                                    else {
                                      FUN_017513d0(param_6,&local_e0,&local_d8);
                                      uVar46 = *puVar49 - uVar47;
                                      ppppppplVar22 = local_c8;
                                    }
                                    while (ppppppplVar22 != (long *******)0x0) {
                                      while (ppppppplVar32 = ppppppplVar22,
                                            uVar46 < *(uint *)((long)ppppppplVar32 + 0x1c)) {
                                        ppppppplVar29 = ppppppplVar32;
                                        ppppppplVar22 = (long *******)*ppppppplVar32;
                                        if ((long *******)*ppppppplVar32 == (long *******)0x0) {
                                          pppppplVar21 = *ppppppplVar32;
                                          goto joined_r0x0174c9a8;
                                        }
                                      }
                                      if (uVar46 <= *(uint *)((long)ppppppplVar32 + 0x1c)) break;
                                      ppppppplVar29 = ppppppplVar32 + 1;
                                      ppppppplVar22 = (long *******)*ppppppplVar29;
                                    }
                                    pppppplVar21 = *ppppppplVar29;
joined_r0x0174c9a8:
                                    if (pppppplVar21 == (long ******)0x0) {
                                      pppppplVar21 = (long ******)FUN_0068b3fc(0x20);
                                      *(uint *)((long)pppppplVar21 + 0x1c) = uVar46;
                                      *pppppplVar21 = (long *****)0x0;
                                      pppppplVar21[1] = (long *****)0x0;
                                      pppppplVar21[2] = (long *****)ppppppplVar32;
                                      *ppppppplVar29 = pppppplVar21;
                                      if ((long *******)*local_d0 != (long *******)0x0) {
                                        pppppplVar21 = *ppppppplVar29;
                                        local_d0 = (long *******)*local_d0;
                                      }
                                      FUN_0068b434(local_c8,pppppplVar21);
                                      local_c0 = local_c0 + 1;
                                      uVar46 = *puVar39 - uVar47;
                                    }
                                    else {
                                      uVar46 = *puVar39 - uVar47;
                                    }
                                    ppppppplVar22 = local_c8;
                                    ppppppplVar32 = ppppppplVar38;
                                    ppppppplVar29 = ppppppplVar38;
                                    if (local_c8 != (long *******)0x0) {
                                      do {
                                        while (ppppppplVar29 = ppppppplVar22,
                                              uVar46 < *(uint *)((long)ppppppplVar29 + 0x1c)) {
                                          ppppppplVar22 = (long *******)*ppppppplVar29;
                                          ppppppplVar32 = ppppppplVar29;
                                          if ((long *******)*ppppppplVar29 == (long *******)0x0)
                                          goto LAB_0174c9e0;
                                        }
                                        if (uVar46 <= *(uint *)((long)ppppppplVar29 + 0x1c)) break;
                                        ppppppplVar32 = ppppppplVar29 + 1;
                                        ppppppplVar22 = (long *******)*ppppppplVar32;
                                      } while ((long *******)*ppppppplVar32 != (long *******)0x0);
LAB_0174c9e0:
                                      ppppppplVar22 = (long *******)*ppppppplVar32;
                                    }
                                    if (ppppppplVar22 == (long *******)0x0) {
                                      pppppplVar21 = (long ******)FUN_0068b3fc(0x20);
                                      *(uint *)((long)pppppplVar21 + 0x1c) = uVar46;
                                      *pppppplVar21 = (long *****)0x0;
                                      pppppplVar21[1] = (long *****)0x0;
                                      pppppplVar21[2] = (long *****)ppppppplVar29;
                                      *ppppppplVar32 = pppppplVar21;
                                      if ((long *******)*local_d0 != (long *******)0x0) {
                                        pppppplVar21 = *ppppppplVar32;
                                        local_d0 = (long *******)*local_d0;
                                      }
                                      FUN_0068b434(local_c8,pppppplVar21);
                                      local_c0 = local_c0 + 1;
                                    }
                                  }
                                  else {
                                    uVar46 = *puVar49 - uVar47;
                                    ppppppplVar29 = ppppppplVar38;
                                    ppppppplVar32 = local_c8;
                                    do {
                                      bVar13 = *(uint *)((long)ppppppplVar32 + 0x1c) < uVar46;
                                      if (!bVar13) {
                                        ppppppplVar29 = ppppppplVar32;
                                      }
                                      ppppppplVar32 = (long *******)ppppppplVar32[bVar13];
                                    } while (ppppppplVar32 != (long *******)0x0);
                                    if ((ppppppplVar29 == ppppppplVar38) ||
                                       (uVar46 < *(uint *)((long)ppppppplVar29 + 0x1c))) {
                                      uVar46 = *puVar39 - uVar47;
                                      ppppppplVar32 = local_c8;
                                      ppppppplVar29 = ppppppplVar38;
                                      do {
                                        bVar13 = *(uint *)((long)ppppppplVar32 + 0x1c) < uVar46;
                                        if (!bVar13) {
                                          ppppppplVar29 = ppppppplVar32;
                                        }
                                        ppppppplVar32 = (long *******)ppppppplVar32[bVar13];
                                      } while (ppppppplVar32 != (long *******)0x0);
                                      if ((ppppppplVar29 == ppppppplVar38) ||
                                         (uVar46 < *(uint *)((long)ppppppplVar29 + 0x1c)))
                                      goto LAB_0174c5fc;
                                    }
                                  }
                                }
                              }
                            }
                            else if (local_c8 == (long *******)0x0) {
LAB_0174c710:
                              local_d8 = CONCAT44((fVar56 + fVar61) * 0.5,(fVar54 + fVar60) * 0.5);
                              local_e8 = uVar11;
                              local_e0 = uVar35;
                              puVar36 = *(undefined8 **)(param_7 + 8);
                              ppppppplVar32 = ppppppplVar38;
                              ppppppplVar29 = ppppppplVar38;
                              if (puVar36 < *(undefined8 **)(param_7 + 0x10)) {
                                *puVar36 = uVar10;
                                *(undefined4 *)(puVar36 + 1) = 0xffffffff;
                                *(undefined4 *)((long)puVar36 + 0x14) = 0;
                                *(undefined8 *)((long)puVar36 + 0xc) = local_d8;
                                puVar36[3] = uVar35;
                                puVar36[4] = uVar11;
                                *(undefined8 **)(param_7 + 8) = puVar36 + 5;
                                uVar46 = *puVar49 - uVar47;
                                ppppppplVar22 = local_c8;
                              }
                              else {
                                FUN_01751238(param_7,&local_d8,&local_e0,&local_e8);
                                uVar46 = *puVar49 - uVar47;
                                ppppppplVar22 = local_c8;
                              }
                              while (ppppppplVar22 != (long *******)0x0) {
                                while (ppppppplVar29 = ppppppplVar22,
                                      uVar46 < *(uint *)((long)ppppppplVar29 + 0x1c)) {
                                  ppppppplVar22 = (long *******)*ppppppplVar29;
                                  ppppppplVar32 = ppppppplVar29;
                                  if ((long *******)*ppppppplVar29 == (long *******)0x0) {
                                    pppppplVar21 = *ppppppplVar29;
                                    goto joined_r0x0174c7e0;
                                  }
                                }
                                if (uVar46 <= *(uint *)((long)ppppppplVar29 + 0x1c)) break;
                                ppppppplVar32 = ppppppplVar29 + 1;
                                ppppppplVar22 = (long *******)*ppppppplVar32;
                              }
                              pppppplVar21 = *ppppppplVar32;
joined_r0x0174c7e0:
                              if (pppppplVar21 == (long ******)0x0) {
                                pppppplVar21 = (long ******)FUN_0068b3fc(0x20);
                                *(uint *)((long)pppppplVar21 + 0x1c) = uVar46;
                                *pppppplVar21 = (long *****)0x0;
                                pppppplVar21[1] = (long *****)0x0;
                                pppppplVar21[2] = (long *****)ppppppplVar29;
                                *ppppppplVar32 = pppppplVar21;
                                if ((long *******)*local_d0 != (long *******)0x0) {
                                  pppppplVar21 = *ppppppplVar32;
                                  local_d0 = (long *******)*local_d0;
                                }
                                FUN_0068b434(local_c8,pppppplVar21);
                                local_c0 = local_c0 + 1;
                                uVar46 = *puVar39 - uVar47;
                              }
                              else {
                                uVar46 = *puVar39 - uVar47;
                              }
                              ppppppplVar29 = ppppppplVar38;
                              ppppppplVar22 = local_c8;
                              ppppppplVar32 = ppppppplVar38;
                              if (local_c8 != (long *******)0x0) {
                                do {
                                  while (ppppppplVar32 = ppppppplVar22,
                                        uVar46 < *(uint *)((long)ppppppplVar32 + 0x1c)) {
                                    ppppppplVar29 = ppppppplVar32;
                                    ppppppplVar22 = (long *******)*ppppppplVar32;
                                    if ((long *******)*ppppppplVar32 == (long *******)0x0)
                                    goto LAB_0174c874;
                                  }
                                  if (uVar46 <= *(uint *)((long)ppppppplVar32 + 0x1c)) break;
                                  ppppppplVar29 = ppppppplVar32 + 1;
                                  ppppppplVar22 = (long *******)*ppppppplVar29;
                                } while ((long *******)*ppppppplVar29 != (long *******)0x0);
LAB_0174c874:
                                ppppppplVar22 = (long *******)*ppppppplVar29;
                              }
                              if (ppppppplVar22 == (long *******)0x0) goto LAB_0174c8c0;
                            }
                            else {
                              uVar46 = *puVar49 - uVar47;
                              ppppppplVar29 = ppppppplVar38;
                              ppppppplVar32 = local_c8;
                              do {
                                bVar13 = *(uint *)((long)ppppppplVar32 + 0x1c) < uVar46;
                                if (!bVar13) {
                                  ppppppplVar29 = ppppppplVar32;
                                }
                                ppppppplVar32 = (long *******)ppppppplVar32[bVar13];
                              } while (ppppppplVar32 != (long *******)0x0);
                              ppppppplVar22 = local_c8;
                              ppppppplVar32 = ppppppplVar38;
                              if ((ppppppplVar29 == ppppppplVar38) ||
                                 (uVar46 < *(uint *)((long)ppppppplVar29 + 0x1c))) {
                                do {
                                  bVar13 = *(uint *)((long)ppppppplVar22 + 0x1c) < uVar7;
                                  if (!bVar13) {
                                    ppppppplVar32 = ppppppplVar22;
                                  }
                                  ppppppplVar29 = ppppppplVar22 + bVar13;
                                  ppppppplVar22 = (long *******)*ppppppplVar29;
                                } while ((long *******)*ppppppplVar29 != (long *******)0x0);
                                if ((ppppppplVar32 == ppppppplVar38) ||
                                   (uVar7 < *(uint *)((long)ppppppplVar32 + 0x1c)))
                                goto LAB_0174c710;
                              }
                            }
                          }
                        }
                      }
                      puVar39 = puVar39 + 1;
                      if (puVar39 == puVar6) break;
                    } while( true );
                  }
                  uVar42 = uVar42 + 1;
                  if (uVar42 == uVar3) break;
                } while( true );
              }
              local_144 = local_144 + 1;
            } while (local_144 != uVar1);
          }
          puVar49 = puVar49 + 1;
        } while (puVar49 != puVar5);
      }
      uVar17 = uVar17 + 1;
      uVar26 = uVar26 + 1;
    } while (uVar17 != uVar23);
    uVar33 = uVar33 + 1;
    uVar34 = uVar34 + 1;
    if (uVar33 == uVar15) {
      if (ppppppplVar38 != local_d0) {
        lVar48 = param_5[1];
        do {
          pppppplVar21 = *ppppppplVar38;
          if (*ppppppplVar38 == (long ******)0x0) {
            ppppppplVar29 = ppppppplVar38 + 2;
            if ((long *******)**ppppppplVar29 == ppppppplVar38) {
              do {
                pppppplVar21 = *ppppppplVar29;
                ppppppplVar29 = (long *******)(pppppplVar21 + 2);
              } while ((long ******)**ppppppplVar29 == pppppplVar21);
            }
            pppppplVar31 = *ppppppplVar29;
          }
          else {
            do {
              pppppplVar31 = pppppplVar21;
              pppppplVar21 = (long ******)pppppplVar31[1];
            } while ((long ******)pppppplVar31[1] != (long ******)0x0);
          }
          uVar17 = (ulong)*(uint *)((long)pppppplVar31 + 0x1c);
          lVar40 = *param_5;
          uVar35 = *(undefined8 *)(lVar48 + -0x30);
          puVar36 = (undefined8 *)(lVar40 + uVar17 * 0x30);
          *(undefined4 *)(puVar36 + 1) = *(undefined4 *)(lVar48 + -0x28);
          *puVar36 = uVar35;
          if (puVar36 == (undefined8 *)(lVar48 + -0x30)) {
            *(undefined4 *)(lVar40 + uVar17 * 0x30 + 0x14) = *(undefined4 *)(lVar48 + -0x1c);
          }
          else {
            lVar40 = lVar40 + uVar17 * 0x30;
            *(undefined4 *)(lVar40 + 0xc) = *(undefined4 *)(lVar48 + -0x24);
            *(undefined4 *)(lVar40 + 0x10) = *(undefined4 *)(lVar48 + -0x20);
            *(undefined4 *)(lVar40 + 0x14) = *(undefined4 *)(lVar48 + -0x1c);
            *(undefined4 *)(lVar40 + 0x18) = *(undefined4 *)(lVar48 + -0x18);
            *(undefined4 *)(lVar40 + 0x1c) = *(undefined4 *)(lVar48 + -0x14);
            *(undefined4 *)(lVar40 + 0x20) = *(undefined4 *)(lVar48 + -0x10);
            *(undefined4 *)(lVar40 + 0x24) = *(undefined4 *)(lVar48 + -0xc);
            *(undefined4 *)(lVar40 + 0x28) = *(undefined4 *)(lVar48 + -8);
            *(undefined4 *)(lVar40 + 0x2c) = *(undefined4 *)(lVar48 + -4);
          }
          lVar48 = param_5[1] + -0x30;
          param_5[1] = lVar48;
          ppppppplVar29 = (long *******)*ppppppplVar38;
          if ((long *******)*ppppppplVar38 == (long *******)0x0) {
            ppppppplVar29 = ppppppplVar38 + 2;
            if ((long *******)**ppppppplVar29 == ppppppplVar38) {
              do {
                pppppplVar21 = *ppppppplVar29;
                ppppppplVar29 = (long *******)(pppppplVar21 + 2);
              } while ((long ******)**ppppppplVar29 == pppppplVar21);
            }
            ppppppplVar38 = (long *******)*ppppppplVar29;
          }
          else {
            do {
              ppppppplVar38 = ppppppplVar29;
              ppppppplVar29 = (long *******)ppppppplVar38[1];
            } while ((long *******)ppppppplVar38[1] != (long *******)0x0);
          }
        } while (ppppppplVar38 != local_d0);
      }
      if (ppppppplVar37 != local_b8) {
        lVar48 = param_6[1];
        do {
          pppppplVar21 = *ppppppplVar37;
          if (*ppppppplVar37 == (long ******)0x0) {
            ppppppplVar38 = ppppppplVar37 + 2;
            if ((long *******)**ppppppplVar38 == ppppppplVar37) {
              do {
                pppppplVar21 = *ppppppplVar38;
                ppppppplVar38 = (long *******)(pppppplVar21 + 2);
              } while ((long ******)**ppppppplVar38 == pppppplVar21);
            }
            pppppplVar31 = *ppppppplVar38;
          }
          else {
            do {
              pppppplVar31 = pppppplVar21;
              pppppplVar21 = (long ******)pppppplVar31[1];
            } while ((long ******)pppppplVar31[1] != (long ******)0x0);
          }
          uVar35 = *(undefined8 *)(lVar48 + -0x20);
          puVar36 = (undefined8 *)(*param_6 + (ulong)*(uint *)((long)pppppplVar31 + 0x1c) * 0x20);
          *(undefined4 *)(puVar36 + 1) = *(undefined4 *)(lVar48 + -0x18);
          *puVar36 = uVar35;
          if (puVar36 == (undefined8 *)(lVar48 + -0x20)) {
            *(undefined4 *)((long)puVar36 + 0x14) = *(undefined4 *)(lVar48 + -0xc);
          }
          else {
            *(undefined4 *)((long)puVar36 + 0xc) = *(undefined4 *)(lVar48 + -0x14);
            *(undefined4 *)(puVar36 + 2) = *(undefined4 *)(lVar48 + -0x10);
            *(undefined4 *)((long)puVar36 + 0x14) = *(undefined4 *)(lVar48 + -0xc);
            *(undefined4 *)(puVar36 + 3) = *(undefined4 *)(lVar48 + -8);
            *(undefined4 *)((long)puVar36 + 0x1c) = *(undefined4 *)(lVar48 + -4);
          }
          lVar48 = param_6[1] + -0x20;
          param_6[1] = lVar48;
          ppppppplVar38 = (long *******)*ppppppplVar37;
          if ((long *******)*ppppppplVar37 == (long *******)0x0) {
            ppppppplVar38 = ppppppplVar37 + 2;
            if ((long *******)**ppppppplVar38 == ppppppplVar37) {
              do {
                pppppplVar21 = *ppppppplVar38;
                ppppppplVar38 = (long *******)(pppppplVar21 + 2);
              } while ((long ******)**ppppppplVar38 == pppppplVar21);
            }
            ppppppplVar37 = (long *******)*ppppppplVar38;
          }
          else {
            do {
              ppppppplVar37 = ppppppplVar38;
              ppppppplVar38 = (long *******)ppppppplVar37[1];
            } while ((long *******)ppppppplVar37[1] != (long *******)0x0);
          }
        } while (ppppppplVar37 != local_b8);
      }
      FUN_0068cfac(&local_d0,local_c8);
      FUN_0068cfac(&local_b8,local_b0);
      if (__s != (undefined8 *)0x0) {
        while (puVar36 = local_198, puVar36 != __s) {
          local_198 = puVar36 + -3;
          pvVar44 = (void *)*local_198;
          if (pvVar44 != (void *)0x0) {
            puVar36[-2] = pvVar44;
            free(pvVar44);
          }
        }
        free(__s);
      }
      return;
    }
  } while( true );
LAB_0174c8c0:
  pppppplVar21 = (long ******)FUN_0068b3fc(0x20);
  *(uint *)((long)pppppplVar21 + 0x1c) = uVar46;
  *pppppplVar21 = (long *****)0x0;
  pppppplVar21[1] = (long *****)0x0;
  pppppplVar21[2] = (long *****)ppppppplVar32;
  *ppppppplVar29 = pppppplVar21;
  if ((long *******)*local_d0 != (long *******)0x0) {
    pppppplVar21 = *ppppppplVar29;
    local_d0 = (long *******)*local_d0;
  }
  FUN_0068b434(local_c8,pppppplVar21);
  puVar39 = puVar39 + 1;
  local_c0 = local_c0 + 1;
  goto joined_r0x0174c484;
}


// ==== 0174cd5c  FUN_0174cd5c  size=4356

void FUN_0174cd5c(float param_1,byte *param_2,uint param_3,uint param_4,undefined8 param_5,
                 long *param_6,undefined8 param_7,undefined4 param_8,uint param_9,long param_10,
                 long param_11)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  long lVar13;
  void *pvVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  byte *pbVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  long lVar26;
  int *piVar27;
  void *pvVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  ulong uVar31;
  undefined8 *puVar32;
  void *pvVar33;
  int iVar34;
  long lVar35;
  float fVar36;
  float fVar37;
  undefined8 uVar38;
  float fVar40;
  undefined8 uVar39;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  float fVar46;
  undefined4 uVar47;
  undefined4 local_1ec;
  undefined8 local_1e8;
  undefined8 local_1e0;
  void *pvStack_1d8;
  long lStack_1d0;
  undefined8 local_1c0;
  void *local_1b8;
  void *pvStack_1b0;
  undefined8 *local_1a8;
  undefined8 *puStack_1a0;
  undefined8 local_198;
  ulong uStack_190;
  long local_188;
  uint local_180;
  int iStack_17c;
  undefined8 local_178;
  void *pvStack_170;
  undefined8 *local_168;
  undefined8 *puStack_160;
  undefined8 local_158;
  ulong uStack_150;
  long local_148;
  int local_140;
  int iStack_13c;
  undefined8 local_138;
  undefined4 local_130;
  long local_128;
  undefined1 auStack_100 [24];
  long local_e8;
  undefined8 local_c0;
  void *pvStack_b8;
  long lStack_b0;
  
  if ((0x13 < param_3) && (0x13 < param_4)) {
    local_140 = param_3 - 0xe;
    iStack_13c = param_4 - 10;
    local_138 = 0x1010106010000;
    local_130 = 1;
    FUN_0185f060(&local_180,0);
    FUN_0185bf44(auStack_100,&local_140,0,0,&local_180);
    local_180 = param_3 - 10;
    iStack_17c = param_4 - 0xb;
    local_178 = 0x1010106010000;
    pvStack_170 = (void *)CONCAT44(pvStack_170._4_4_,1);
    FUN_0185f060(&local_1c0,0);
    FUN_0185bf44(&local_140,&local_180,0,0,&local_1c0);
    if (param_4 * param_3 < 0x10001) {
      uVar1 = param_3 + 1;
      local_1c0 = (void *)CONCAT44(param_4 + 1,uVar1);
      local_1b8 = (void *)0x1010105020000;
      pvStack_1b0 = (void *)CONCAT44(pvStack_1b0._4_4_,1);
      FUN_0185f060(&local_c0,0);
      FUN_0185bf44(&local_180,&local_1c0,0,0,&local_c0);
      pvVar14 = *(void **)((long)local_168 + 0x10);
      uVar2 = *(uint *)((long)local_168 + 0x28);
      memset(pvVar14,0,(ulong)uVar1 << 3);
      puVar17 = (undefined8 *)((long)pvVar14 + (ulong)(uVar2 + uVar1 * 2) * 4);
      uVar31 = (ulong)param_3;
      iVar18 = 0;
      iVar34 = 0;
      *puVar17 = 0;
      piVar23 = (int *)(puVar17 + 1);
      uVar15 = uVar31;
      pbVar22 = param_2;
      do {
        bVar9 = *pbVar22;
        piVar27 = piVar23 + 2;
        uVar15 = uVar15 - 1;
        iVar34 = iVar34 + (uint)bVar9;
        iVar18 = iVar18 + (uint)bVar9 * (uint)bVar9;
        *piVar23 = iVar34;
        piVar23[1] = iVar18;
        piVar23 = piVar27;
        pbVar22 = pbVar22 + 1;
      } while (uVar15 != 0);
      pbVar22 = param_2 + param_9 + uVar31;
      if (pbVar22 != param_2 + (param_9 + param_3) * param_4) {
        lVar35 = (ulong)uVar2 + 2;
        do {
          lVar13 = 0;
          lVar26 = 0;
          iVar18 = 0;
          iVar34 = 0;
          (piVar27 + uVar2)[0] = 0;
          (piVar27 + uVar2)[1] = 0;
          do {
            piVar23 = (int *)((long)puVar17 + lVar26 + 8);
            bVar9 = pbVar22[lVar13];
            piVar3 = (int *)((long)piVar27 + lVar26 + lVar35 * 4);
            lVar26 = lVar26 + 8;
            iVar34 = iVar34 + (uint)bVar9;
            *piVar3 = iVar34 + *piVar23;
            iVar18 = iVar18 + (uint)bVar9 * (uint)bVar9;
            lVar13 = lVar13 + 1;
            piVar3[1] = piVar23[1] + iVar18;
          } while (uVar31 * 8 - lVar26 != 0);
          pbVar22 = pbVar22 + param_9 + uVar31;
          puVar17 = (undefined8 *)((long)puVar17 + lVar26 + lVar35 * 4);
          piVar27 = (int *)((long)piVar27 + lVar26 + lVar35 * 4);
        } while (pbVar22 != param_2 + (param_9 + param_3) * param_4);
      }
      FUN_0174ae04(*(undefined8 *)((long)local_168 + 8),param_3,param_4,
                   *(undefined8 *)(local_e8 + 0x10),*(undefined4 *)((long)local_168 + 0x28),
                   *(undefined4 *)(local_e8 + 0x28));
      FUN_0174b57c(*(undefined8 *)((long)local_168 + 8),param_3,param_4,
                   *(undefined8 *)(local_128 + 0x10),*(undefined4 *)((long)local_168 + 0x28),
                   *(undefined4 *)(local_128 + 0x28));
    }
    else {
      local_1b8 = (void *)0x1010105010000;
      local_1c0 = (void *)CONCAT44(param_4 + 1,param_3 + 1);
      pvStack_1b0 = (void *)CONCAT44(pvStack_1b0._4_4_,1);
      FUN_0185f060(&local_c0,0);
      FUN_0185bf44(&local_180,&local_1c0,0,0,&local_c0);
      local_c0 = (void *)CONCAT44(param_4 + 1,param_3 + 1);
      pvStack_b8 = (void *)0x1010107010000;
      lStack_b0 = CONCAT44(lStack_b0._4_4_,1);
      FUN_0185f060(&local_1e0,0);
      FUN_0185bf44(&local_1c0,&local_c0,0,0,&local_1e0);
      FUN_0174de60(param_2,*(undefined8 *)((long)local_168 + 0x10),
                   *(undefined8 *)((long)local_1a8 + 0x10),param_3,param_4,param_9,
                   *(undefined4 *)((long)local_168 + 0x28),*(undefined4 *)((long)local_1a8 + 0x28));
      FUN_0174b128(*(undefined8 *)((long)local_168 + 8),*(undefined8 *)((long)local_1a8 + 8),param_3
                   ,param_4,*(undefined8 *)(local_e8 + 0x10),*(undefined4 *)((long)local_168 + 0x28)
                   ,*(undefined4 *)((long)local_1a8 + 0x28),*(undefined4 *)(local_e8 + 0x28));
      FUN_0174b7a8(*(undefined8 *)((long)local_168 + 8),*(undefined8 *)((long)local_1a8 + 8),param_3
                   ,param_4,*(undefined8 *)(local_128 + 0x10),
                   *(undefined4 *)((long)local_168 + 0x28),*(undefined4 *)((long)local_1a8 + 0x28),
                   *(undefined4 *)(local_128 + 0x28));
      FUN_0185c458(&local_1c0);
    }
    FUN_0185c458(&local_180);
    fVar36 = (param_1 * 9.5) / 6.0;
    local_1c0 = (void *)0x0;
    local_1b8 = (void *)0x0;
    pvStack_1b0 = (void *)0x0;
    pvStack_170 = (void *)0x0;
    local_178 = 0;
    puStack_160 = (undefined8 *)0x0;
    local_168 = (undefined8 *)0x0;
    uStack_150 = 0;
    local_158 = 0;
    local_148 = 0;
    local_180 = param_3;
    if ((param_4 != 0) && (FUN_016e6620(&pvStack_170,param_4,&local_1c0), local_1c0 != (void *)0x0))
    {
      local_1b8 = local_1c0;
      free(local_1c0);
    }
    iVar34 = (int)(fVar36 + fVar36 * 0.5);
    local_1c0 = (void *)CONCAT44(local_1c0._4_4_,param_3);
    local_c0 = (void *)0x0;
    pvStack_b8 = (void *)0x0;
    lStack_b0 = 0;
    pvStack_1b0 = (void *)0x0;
    local_1b8 = (void *)0x0;
    puStack_1a0 = (undefined8 *)0x0;
    local_1a8 = (undefined8 *)0x0;
    uStack_190 = 0;
    local_198 = 0;
    local_188 = 0;
    if ((param_4 != 0) && (FUN_016e6620(&pvStack_1b0,param_4,&local_c0), local_c0 != (void *)0x0)) {
      pvStack_b8 = local_c0;
      free(local_c0);
    }
    if ((param_10 == 0) || (param_11 == 0)) {
      uVar47 = 0;
      FUN_0174e54c(*(undefined8 *)(local_e8 + 8),*(undefined8 *)(local_128 + 8),param_3,param_4,
                   param_8,iVar34,&local_180,&local_1c0,0,0);
    }
    else {
      FUN_0174e030(*(undefined8 *)(local_e8 + 8),*(undefined8 *)(local_128 + 8),param_3,param_4,
                   param_8,iVar34,&local_180,&local_1c0,param_10,param_11);
      uVar47 = (undefined4)((ulong)param_10 >> 0x20);
    }
    local_c0 = (void *)FUN_0068b3fc(0x4b0);
    lStack_b0 = (long)local_c0 + 0x4b0;
    uVar25 = CONCAT44(uVar47,param_4 - 0x15);
    pvStack_b8 = local_c0;
    FUN_016e7124(&local_180,&local_c0,8,param_3 - 0x10,0,0,0,6,uVar25);
    FUN_016e4be0(&local_1e0,param_3,param_4,&local_c0,9,1,0);
    if (local_c0 != (void *)0x0) {
      pvStack_b8 = local_c0;
      free(local_c0);
    }
    pvVar33 = local_1e0;
    local_c0 = local_1e0;
    lStack_b0 = lStack_1d0;
    pvStack_b8 = pvStack_1d8;
    pvVar14 = (void *)*param_6;
    pvVar6 = (void *)param_6[1];
    uVar31 = (long)pvVar6 - (long)pvVar14;
    uVar15 = ((long)uVar31 >> 5) + ((long)pvStack_1d8 - (long)local_1e0 >> 2) * -0x5555555555555555;
    if ((ulong)(param_6[2] - (long)pvVar14 >> 5) < uVar15) {
      if (uVar15 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar13 = FUN_0068b3fc(uVar15 * 0x20);
      lVar35 = lVar13 + ((long)uVar31 >> 5) * 0x20;
      lVar26 = lVar35;
      if (pvVar6 != pvVar14) {
        uVar5 = uVar31;
        if ((long)uVar31 < 0) {
          uVar5 = 0xffffffffffffffff;
        }
        uVar21 = (long)pvVar14 - (long)pvVar6;
        if (0 < (long)uVar5) {
          uVar5 = 1;
        }
        uVar4 = uVar21;
        if ((long)uVar21 <= (long)uVar31) {
          uVar4 = uVar31;
        }
        uVar20 = 0;
        do {
          uVar24 = *(undefined8 *)((long)pvVar6 + (uVar20 - 0x20));
          lVar26 = lVar13 + uVar5 * (uVar4 >> 5) * 0x20 + uVar20;
          uVar19 = uVar20 - 0x20;
          *(undefined4 *)(lVar26 + -0x18) = *(undefined4 *)((long)pvVar6 + (uVar20 - 0x18));
          *(undefined8 *)(lVar26 + -0x20) = uVar24;
          *(undefined4 *)(lVar26 + -0x14) = *(undefined4 *)((long)pvVar6 + (uVar20 - 0x14));
          *(undefined4 *)(lVar26 + -0x10) = *(undefined4 *)((long)pvVar6 + (uVar20 - 0x10));
          *(undefined4 *)(lVar26 + -0xc) = *(undefined4 *)((long)pvVar6 + (uVar20 - 0xc));
          *(undefined4 *)(lVar26 + -8) = *(undefined4 *)((long)pvVar6 + (uVar20 - 8));
          *(undefined4 *)(lVar26 + -4) = *(undefined4 *)((long)pvVar6 + (uVar20 - 4));
          uVar20 = uVar19;
        } while (uVar21 != uVar19);
        uVar5 = uVar31;
        if ((long)uVar31 < 0) {
          uVar5 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar5) {
          uVar5 = 1;
        }
        if ((long)uVar21 <= (long)uVar31) {
          uVar21 = uVar31;
        }
        lVar26 = lVar13 + uVar5 * (uVar21 >> 5) * 0x20 + uVar19;
      }
      *param_6 = lVar26;
      param_6[1] = lVar35;
      param_6[2] = lVar13 + uVar15 * 0x20;
      if (pvVar14 != (void *)0x0) {
        free(pvVar14);
        pvStack_1d8 = pvStack_b8;
        pvVar33 = local_c0;
      }
    }
    uVar39 = DAT_00418e78;
    uVar45 = DAT_00418ae8;
    uVar24 = DAT_00418600;
    uVar47 = (undefined4)((ulong)uVar25 >> 0x20);
    if (pvStack_1d8 != pvVar33) {
      lVar35 = 0;
      uVar15 = 0;
      fVar36 = 0.0;
      do {
        piVar23 = (int *)((long)pvVar33 + lVar35);
        uVar7 = *(uint *)(local_e8 + 0x18);
        uVar8 = *(uint *)(local_128 + 0x18);
        iVar34 = *(int *)(local_e8 + 0x20) * uVar7;
        iVar18 = *(int *)(local_128 + 0x20) * uVar8;
        uVar1 = *(int *)(local_e8 + 0x28) + iVar34;
        uVar2 = *(int *)(local_128 + 0x28) + iVar18;
        uVar10 = 0;
        if (uVar7 != 0) {
          uVar10 = (uint)(*(int *)(local_e8 + 0x24) * (*piVar23 + -8) * iVar34) / uVar7;
        }
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = (uint)(*(int *)(local_128 + 0x24) * (*piVar23 + -6) * iVar18) / uVar8;
        }
        piVar27 = (int *)(*(long *)(local_e8 + 8) +
                          (ulong)(*(int *)(local_e8 + 0x24) * (piVar23[1] + -6) * uVar1) +
                         (ulong)uVar10);
        piVar3 = (int *)(*(long *)(local_128 + 8) +
                         (ulong)(*(int *)(local_128 + 0x24) * (piVar23[1] + 1) * uVar2) +
                        (ulong)uVar7);
        uVar38 = NEON_scvtf(CONCAT44((int)((ulong)*(undefined8 *)(piVar3 + 1) >> 0x20) *
                                     (int)((ulong)*(undefined8 *)(piVar27 + 1) >> 0x20),
                                     (int)*(undefined8 *)(piVar3 + 1) *
                                     (int)*(undefined8 *)(piVar27 + 1)),4);
        fVar44 = SQRT(ABS((float)(piVar3[uVar2 + 1] * piVar27[uVar1 + 1]))) +
                 SQRT(ABS((float)(piVar3[uVar2 + 1] * piVar27[uVar1 + 1])));
        fVar43 = (SQRT(ABS((float)(piVar3[uVar2] * piVar27[uVar1]))) +
                 SQRT(ABS((float)(piVar3[uVar2 + 2] * piVar27[uVar1 + 2])))) - fVar44;
        fVar44 = (SQRT(ABS((float)uVar38)) +
                 SQRT(ABS((float)(piVar3[uVar2 * 2 | 1] * piVar27[uVar1 * 2 | 1])))) - fVar44;
        fVar37 = (SQRT(ABS((float)(piVar3[uVar2 * 2 | 1] * piVar27[uVar1 * 2 | 1]))) -
                 SQRT(ABS((float)uVar38))) * (float)uVar24;
        fVar40 = (((SQRT(ABS((float)(*piVar3 * *piVar27))) +
                   SQRT(ABS((float)(piVar3[uVar2 * 2 + 2] * piVar27[uVar1 * 2 + 2])))) -
                  SQRT(ABS((float)(piVar3[uVar2 * 2] * piVar27[uVar1 * 2])))) -
                 SQRT(ABS((float)((ulong)uVar38 >> 0x20)))) * (float)((ulong)uVar24 >> 0x20);
        fVar46 = (SQRT(ABS((float)(piVar3[uVar2 + 2] * piVar27[uVar1 + 2]))) -
                 SQRT(ABS((float)(piVar3[uVar2] * piVar27[uVar1])))) * 0.5;
        fVar41 = fVar43 * fVar44 - fVar40 * fVar40;
        bVar11 = true;
        bVar12 = false;
        if (fVar41 <= 1e-06) {
          bVar11 = false;
          bVar12 = true;
          if (!NAN(fVar41)) {
            bVar11 = fVar41 < -1e-06;
            bVar12 = false;
          }
        }
        fVar42 = fVar36;
        if (bVar11 != bVar12) {
          fVar42 = 1.0 / fVar41;
        }
        fVar41 = fVar42 * -(fVar46 * fVar44 - fVar37 * fVar40);
        fVar42 = fVar42 * -(fVar43 * fVar37 - fVar46 * fVar40);
        fVar40 = (float)NEON_ucvtf(*piVar23);
        fVar43 = (float)NEON_ucvtf(piVar23[1]);
        fVar37 = fVar36;
        if (fVar42 <= 1.0 && (-1.0 <= fVar42 && (-1.0 <= fVar41 && fVar41 <= 1.0))) {
          fVar37 = fVar41;
        }
        fVar44 = fVar36;
        if (fVar42 <= 1.0 && (-1.0 <= fVar42 && (-1.0 <= fVar41 && fVar41 <= 1.0))) {
          fVar44 = fVar42;
        }
        local_1e0 = (void *)CONCAT44(fVar44 + fVar43,fVar37 + fVar40);
        local_1ec = NEON_ucvtf(piVar23[2]);
        puVar17 = (undefined8 *)param_6[1];
        local_1e8 = uVar45;
        if (puVar17 < (undefined8 *)param_6[2]) {
          *puVar17 = uVar39;
          *(undefined4 *)(puVar17 + 1) = 0xffffffff;
          *(undefined4 *)((long)puVar17 + 0x14) = local_1ec;
          *(void **)((long)puVar17 + 0xc) = local_1e0;
          puVar17[3] = uVar45;
          param_6[1] = (long)(puVar17 + 4);
        }
        else {
          FUN_01750dd8(param_6,&local_1e0,&local_1e8,&local_1ec);
        }
        uVar47 = (undefined4)((ulong)uVar25 >> 0x20);
        uVar15 = uVar15 + 1;
        lVar35 = lVar35 + 0xc;
        pvVar33 = local_c0;
      } while (uVar15 < (ulong)(((long)pvStack_b8 - (long)local_c0 >> 2) * -0x5555555555555555));
    }
    local_1e0 = (void *)FUN_0068b3fc(0x4b0);
    lStack_1d0 = (long)local_1e0 + 0x4b0;
    pvStack_1d8 = local_1e0;
    FUN_016e7124(&local_1c0,&local_1e0,8,param_3 - 0x10,0,0,0,0xe,CONCAT44(uVar47,param_4 - 0x14));
    if (local_c0 != (void *)0x0) {
      pvStack_b8 = local_c0;
      free(local_c0);
    }
    lStack_b0 = lStack_1d0;
    pvStack_b8 = pvStack_1d8;
    local_c0 = local_1e0;
    FUN_016e4be0(&local_1e0,param_3,param_4,&local_c0,9,1,0);
    if (local_c0 != (void *)0x0) {
      pvStack_b8 = local_c0;
      free(local_c0);
    }
    pvVar28 = pvStack_1d8;
    pvVar33 = local_1e0;
    local_c0 = local_1e0;
    lStack_b0 = lStack_1d0;
    pvStack_b8 = pvStack_1d8;
    pvVar14 = (void *)*param_6;
    pvVar6 = (void *)param_6[1];
    uVar31 = (long)pvVar6 - (long)pvVar14;
    uVar15 = ((long)uVar31 >> 5) + ((long)pvStack_1d8 - (long)local_1e0 >> 2) * -0x5555555555555555;
    if ((ulong)(param_6[2] - (long)pvVar14 >> 5) < uVar15) {
      if (uVar15 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar13 = FUN_0068b3fc(uVar15 * 0x20);
      lVar35 = lVar13 + ((long)uVar31 >> 5) * 0x20;
      lVar26 = lVar35;
      if (pvVar6 != pvVar14) {
        uVar5 = uVar31;
        if ((long)uVar31 < 0) {
          uVar5 = 0xffffffffffffffff;
        }
        uVar21 = (long)pvVar14 - (long)pvVar6;
        if (0 < (long)uVar5) {
          uVar5 = 1;
        }
        uVar4 = uVar21;
        if ((long)uVar21 <= (long)uVar31) {
          uVar4 = uVar31;
        }
        uVar20 = 0;
        do {
          uVar25 = *(undefined8 *)((long)pvVar6 + (uVar20 - 0x20));
          lVar26 = lVar13 + uVar5 * (uVar4 >> 5) * 0x20 + uVar20;
          uVar19 = uVar20 - 0x20;
          *(undefined4 *)(lVar26 + -0x18) = *(undefined4 *)((long)pvVar6 + (uVar20 - 0x18));
          *(undefined8 *)(lVar26 + -0x20) = uVar25;
          *(undefined4 *)(lVar26 + -0x14) = *(undefined4 *)((long)pvVar6 + (uVar20 - 0x14));
          *(undefined4 *)(lVar26 + -0x10) = *(undefined4 *)((long)pvVar6 + (uVar20 - 0x10));
          *(undefined4 *)(lVar26 + -0xc) = *(undefined4 *)((long)pvVar6 + (uVar20 - 0xc));
          *(undefined4 *)(lVar26 + -8) = *(undefined4 *)((long)pvVar6 + (uVar20 - 8));
          *(undefined4 *)(lVar26 + -4) = *(undefined4 *)((long)pvVar6 + (uVar20 - 4));
          uVar20 = uVar19;
        } while (uVar21 != uVar19);
        uVar5 = uVar31;
        if ((long)uVar31 < 0) {
          uVar5 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar5) {
          uVar5 = 1;
        }
        if ((long)uVar21 <= (long)uVar31) {
          uVar21 = uVar31;
        }
        lVar26 = lVar13 + uVar5 * (uVar21 >> 5) * 0x20 + uVar19;
      }
      *param_6 = lVar26;
      param_6[1] = lVar35;
      param_6[2] = lVar13 + uVar15 * 0x20;
      if (pvVar14 != (void *)0x0) {
        free(pvVar14);
        pvVar28 = pvStack_b8;
        pvVar33 = local_c0;
      }
    }
    uVar45 = DAT_00418e78;
    uVar24 = DAT_00418d78;
    uVar25 = DAT_00418600;
    if (pvVar28 != pvVar33) {
      lVar35 = 0;
      uVar15 = 0;
      fVar36 = 0.0;
      do {
        piVar23 = (int *)((long)pvVar33 + lVar35);
        uVar7 = *(uint *)(local_e8 + 0x18);
        uVar8 = *(uint *)(local_128 + 0x18);
        iVar34 = *(int *)(local_e8 + 0x20) * uVar7;
        iVar18 = *(int *)(local_128 + 0x20) * uVar8;
        uVar1 = *(int *)(local_e8 + 0x28) + iVar34;
        uVar2 = *(int *)(local_128 + 0x28) + iVar18;
        uVar10 = 0;
        if (uVar7 != 0) {
          uVar10 = (uint)(*(int *)(local_e8 + 0x24) * (*piVar23 + -8) * iVar34) / uVar7;
        }
        uVar7 = 0;
        if (uVar8 != 0) {
          uVar7 = (uint)(*(int *)(local_128 + 0x24) * (*piVar23 + -6) * iVar18) / uVar8;
        }
        piVar27 = (int *)(*(long *)(local_e8 + 8) +
                          (ulong)(*(int *)(local_e8 + 0x24) * (piVar23[1] + -6) * uVar1) +
                         (ulong)uVar10);
        piVar3 = (int *)(*(long *)(local_128 + 8) +
                         (ulong)(*(int *)(local_128 + 0x24) * (piVar23[1] + -0xe) * uVar2) +
                        (ulong)uVar7);
        uVar39 = NEON_scvtf(CONCAT44((int)((ulong)*(undefined8 *)(piVar3 + 1) >> 0x20) *
                                     (int)((ulong)*(undefined8 *)(piVar27 + 1) >> 0x20),
                                     (int)*(undefined8 *)(piVar3 + 1) *
                                     (int)*(undefined8 *)(piVar27 + 1)),4);
        fVar44 = SQRT(ABS((float)(piVar3[uVar2 + 1] * piVar27[uVar1 + 1]))) +
                 SQRT(ABS((float)(piVar3[uVar2 + 1] * piVar27[uVar1 + 1])));
        fVar43 = (SQRT(ABS((float)(piVar3[uVar2] * piVar27[uVar1]))) +
                 SQRT(ABS((float)(piVar3[uVar2 + 2] * piVar27[uVar1 + 2])))) - fVar44;
        fVar44 = (SQRT(ABS((float)uVar39)) +
                 SQRT(ABS((float)(piVar3[uVar2 * 2 | 1] * piVar27[uVar1 * 2 | 1])))) - fVar44;
        fVar37 = (SQRT(ABS((float)(piVar3[uVar2 * 2 | 1] * piVar27[uVar1 * 2 | 1]))) -
                 SQRT(ABS((float)uVar39))) * (float)uVar25;
        fVar40 = (((SQRT(ABS((float)(*piVar3 * *piVar27))) +
                   SQRT(ABS((float)(piVar3[uVar2 * 2 + 2] * piVar27[uVar1 * 2 + 2])))) -
                  SQRT(ABS((float)(piVar3[uVar2 * 2] * piVar27[uVar1 * 2])))) -
                 SQRT(ABS((float)((ulong)uVar39 >> 0x20)))) * (float)((ulong)uVar25 >> 0x20);
        fVar46 = (SQRT(ABS((float)(piVar3[uVar2 + 2] * piVar27[uVar1 + 2]))) -
                 SQRT(ABS((float)(piVar3[uVar2] * piVar27[uVar1])))) * 0.5;
        fVar41 = fVar43 * fVar44 - fVar40 * fVar40;
        bVar11 = true;
        bVar12 = false;
        if (fVar41 <= 1e-06) {
          bVar11 = false;
          bVar12 = true;
          if (!NAN(fVar41)) {
            bVar11 = fVar41 < -1e-06;
            bVar12 = false;
          }
        }
        fVar42 = fVar36;
        if (bVar11 != bVar12) {
          fVar42 = 1.0 / fVar41;
        }
        fVar41 = fVar42 * -(fVar46 * fVar44 - fVar37 * fVar40);
        fVar42 = fVar42 * -(fVar43 * fVar37 - fVar46 * fVar40);
        fVar40 = (float)NEON_ucvtf(*piVar23);
        fVar43 = (float)NEON_ucvtf(piVar23[1]);
        fVar37 = fVar36;
        if (fVar42 <= 1.0 && (-1.0 <= fVar42 && (-1.0 <= fVar41 && fVar41 <= 1.0))) {
          fVar37 = fVar42;
        }
        fVar44 = fVar36;
        if (fVar42 <= 1.0 && (-1.0 <= fVar42 && (-1.0 <= fVar41 && fVar41 <= 1.0))) {
          fVar44 = fVar41;
        }
        local_1e0 = (void *)CONCAT44(fVar37 + fVar43,fVar44 + fVar40);
        local_1ec = NEON_ucvtf(piVar23[2]);
        puVar17 = (undefined8 *)param_6[1];
        local_1e8 = uVar24;
        if (puVar17 < (undefined8 *)param_6[2]) {
          *puVar17 = uVar45;
          *(undefined4 *)(puVar17 + 1) = 0xffffffff;
          *(undefined4 *)((long)puVar17 + 0x14) = local_1ec;
          *(void **)((long)puVar17 + 0xc) = local_1e0;
          puVar17[3] = uVar24;
          param_6[1] = (long)(puVar17 + 4);
        }
        else {
          FUN_01750dd8(param_6,&local_1e0,&local_1e8,&local_1ec);
        }
        uVar15 = uVar15 + 1;
        lVar35 = lVar35 + 0xc;
        pvVar33 = local_c0;
      } while (uVar15 < (ulong)(((long)pvStack_b8 - (long)local_c0 >> 2) * -0x5555555555555555));
    }
    FUN_0174bb40(0x3fc00000,0x3e860a92,param_3,param_4,param_5,param_6,param_7);
    if (local_c0 != (void *)0x0) {
      pvStack_b8 = local_c0;
      free(local_c0);
    }
    puVar17 = local_1a8;
    if (puStack_1a0 != local_1a8) {
      puVar16 = (undefined8 *)local_1a8[uStack_190 / 0xaa];
      puVar30 = puVar16 + (uStack_190 % 0xaa) * 3;
      puVar32 = (undefined8 *)
                (local_1a8[(local_188 + uStack_190) / 0xaa] +
                ((local_188 + uStack_190) % 0xaa) * 0x18);
      puVar17 = puStack_1a0;
      if (puVar30 != puVar32) {
        puVar29 = local_1a8 + uStack_190 / 0xaa;
        do {
          pvVar14 = (void *)*puVar30;
          if (pvVar14 != (void *)0x0) {
            puVar30[1] = pvVar14;
            free(pvVar14);
            puVar16 = (undefined8 *)*puVar29;
          }
          puVar30 = puVar30 + 3;
          if ((long)puVar30 - (long)puVar16 == 0xff0) {
            puVar29 = puVar29 + 1;
            puVar16 = (undefined8 *)*puVar29;
            puVar30 = puVar16;
          }
          puVar17 = puStack_1a0;
        } while (puVar30 != puVar32);
      }
    }
    local_188 = 0;
    lVar35 = (long)puVar17 - (long)local_1a8;
    while (uVar15 = lVar35 >> 3, 2 < uVar15) {
      free((void *)*local_1a8);
      local_1a8 = local_1a8 + 1;
      puVar17 = puStack_1a0;
      lVar35 = (long)puStack_1a0 - (long)local_1a8;
    }
    if (uVar15 == 1) {
      uStack_190 = 0x55;
    }
    else if (uVar15 == 2) {
      uStack_190 = 0xaa;
    }
    puVar30 = local_1a8;
    if (local_1a8 != puVar17) {
      do {
        puVar16 = puVar30 + 1;
        free((void *)*puVar30);
        puVar30 = puVar16;
      } while (puVar17 != puVar16);
      if ((long)puStack_1a0 - (long)local_1a8 != 0) {
        puStack_1a0 = puStack_1a0 +
                      (((long)puStack_1a0 - (long)local_1a8) - 8U >> 3 ^ 0xffffffffffffffff);
      }
    }
    if (pvStack_1b0 != (void *)0x0) {
      free(pvStack_1b0);
    }
    puVar17 = local_168;
    if (puStack_160 != local_168) {
      puVar16 = (undefined8 *)local_168[uStack_150 / 0xaa];
      puVar30 = puVar16 + (uStack_150 % 0xaa) * 3;
      puVar32 = (undefined8 *)
                (local_168[(local_148 + uStack_150) / 0xaa] +
                ((local_148 + uStack_150) % 0xaa) * 0x18);
      puVar17 = puStack_160;
      if (puVar30 != puVar32) {
        puVar29 = local_168 + uStack_150 / 0xaa;
        do {
          pvVar14 = (void *)*puVar30;
          if (pvVar14 != (void *)0x0) {
            puVar30[1] = pvVar14;
            free(pvVar14);
            puVar16 = (undefined8 *)*puVar29;
          }
          puVar30 = puVar30 + 3;
          if ((long)puVar30 - (long)puVar16 == 0xff0) {
            puVar29 = puVar29 + 1;
            puVar16 = (undefined8 *)*puVar29;
            puVar30 = puVar16;
          }
          puVar17 = puStack_160;
        } while (puVar30 != puVar32);
      }
    }
    local_148 = 0;
    lVar35 = (long)puVar17 - (long)local_168;
    while (uVar15 = lVar35 >> 3, 2 < uVar15) {
      free((void *)*local_168);
      local_168 = local_168 + 1;
      puVar17 = puStack_160;
      lVar35 = (long)puStack_160 - (long)local_168;
    }
    if (uVar15 == 1) {
      uStack_150 = 0x55;
    }
    else if (uVar15 == 2) {
      uStack_150 = 0xaa;
    }
    puVar30 = local_168;
    if (local_168 != puVar17) {
      do {
        puVar16 = puVar30 + 1;
        free((void *)*puVar30);
        puVar30 = puVar16;
      } while (puVar17 != puVar16);
      if ((long)puStack_160 - (long)local_168 != 0) {
        puStack_160 = puStack_160 +
                      (((long)puStack_160 - (long)local_168) - 8U >> 3 ^ 0xffffffffffffffff);
      }
    }
    if (pvStack_170 != (void *)0x0) {
      free(pvStack_170);
    }
    FUN_0185c458(&local_140);
    FUN_0185c458(auStack_100);
  }
  return;
}


// ==== 0174de60  FUN_0174de60  size=464

void FUN_0174de60(long param_1,void *param_2,void *param_3,uint param_4,int param_5,uint param_6,
                 uint param_7,uint param_8)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  
  uVar1 = param_4 + 1;
  memset(param_2,0,(ulong)uVar1 << 2);
  memset(param_3,0,(ulong)uVar1 << 3);
  puVar11 = (undefined4 *)((long)param_2 + (ulong)(uVar1 + param_7) * 4);
  uVar9 = (ulong)param_4;
  puVar12 = (undefined8 *)((long)param_3 + (ulong)(uVar1 + param_8) * 8);
  lVar3 = param_1 + (ulong)((param_6 + param_4) * param_5);
  puVar10 = puVar11 + 1;
  *puVar11 = 0;
  *puVar12 = 0;
  if (param_4 == 0) {
    param_1 = param_1 + (ulong)param_6;
    puVar15 = puVar12;
  }
  else {
    lVar13 = 0;
    lVar14 = 0;
    lVar16 = 0;
    iVar7 = 0;
    uVar8 = 0;
    do {
      bVar6 = *(byte *)(param_1 + uVar8);
      lVar14 = lVar14 + -4;
      lVar13 = lVar13 + -8;
      iVar7 = iVar7 + (uint)bVar6;
      puVar10[uVar8] = iVar7;
      uVar2 = uVar8 + 1;
      lVar16 = lVar16 + (ulong)(uint)bVar6 * (ulong)bVar6;
      puVar12[uVar8 + 1] = lVar16;
      uVar8 = uVar2;
    } while (uVar9 != uVar2);
    puVar10 = (undefined4 *)((long)puVar10 - lVar14);
    puVar15 = (undefined8 *)((long)puVar12 - lVar13);
    param_1 = param_1 + uVar9 + (ulong)param_6;
  }
  if (param_1 != lVar3) {
    puVar15 = puVar15 + 1;
    do {
      puVar4 = puVar15 + param_8;
      puVar5 = puVar10 + param_7;
      puVar10 = puVar5 + 1;
      *puVar5 = 0;
      puVar15 = puVar4 + 1;
      *puVar4 = 0;
      if (param_4 != 0) {
        lVar14 = 0;
        lVar13 = 0;
        lVar16 = 0;
        iVar7 = 0;
        uVar8 = 0;
        do {
          bVar6 = *(byte *)(param_1 + uVar8);
          iVar7 = iVar7 + (uint)bVar6;
          puVar10[uVar8] = puVar11[uVar8 + 1] + iVar7;
          uVar2 = uVar8 + 1;
          lVar16 = lVar16 + (ulong)(uint)bVar6 * (ulong)bVar6;
          lVar13 = lVar13 + -8;
          lVar14 = lVar14 + -4;
          puVar15[uVar8] = puVar12[uVar8 + 1] + lVar16;
          uVar8 = uVar2;
        } while (uVar9 != uVar2);
        puVar12 = (undefined8 *)((long)puVar12 - lVar13);
        puVar11 = (undefined4 *)((long)puVar11 - lVar14);
        puVar10 = (undefined4 *)((long)puVar10 - lVar14);
        puVar15 = (undefined8 *)((long)puVar15 - lVar13);
        param_1 = param_1 + uVar9;
      }
      param_1 = param_1 + (ulong)param_6;
      puVar11 = puVar11 + (ulong)param_7 + 1;
      puVar12 = puVar12 + (ulong)param_8 + 1;
    } while (param_1 != lVar3);
  }
  return;
}


// ==== 0174e030  FUN_0174e030  size=1308

void FUN_0174e030(long param_1,long param_2,uint param_3,int param_4,int param_5,uint param_6,
                 undefined8 param_7,undefined8 param_8,long param_9,long param_10)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  undefined1 auStack_98 [8];
  void *local_90;
  void *local_88;
  undefined8 local_80;
  uint local_78;
  int iStack_74;
  undefined8 local_70;
  undefined4 local_68;
  
  local_70 = 0x101010a01002d;
  local_68 = 1;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_80 = 0;
  local_78 = param_3;
  iStack_74 = param_4;
  FUN_0185f060(auStack_98,0);
  FUN_0185c9c8(param_9,&local_78,0,1,&local_90,auStack_98,0);
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  lVar6 = *(long *)(param_9 + 0x18);
  if (((*(int *)(lVar6 + 0x24) == 4) && (*(int *)(lVar6 + 0x20) == 1)) &&
     (lVar8 = *(long *)(lVar6 + 0x10), lVar8 != 0)) {
    iVar18 = *(int *)(lVar6 + 0x28);
    iVar17 = *(int *)(lVar6 + 0x18);
    if (iVar18 == 0) {
      if (*(int *)(lVar6 + 0x1c) * iVar17 != 0) {
        uVar11 = 0;
        do {
          *(undefined4 *)(lVar8 + uVar11 * 4) = 0;
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)(*(int *)(lVar6 + 0x1c) * *(int *)(lVar6 + 0x18)));
      }
    }
    else if ((iVar17 != 0) && (*(int *)(lVar6 + 0x1c) != 0)) {
      uVar11 = 0;
      uVar13 = 0;
      do {
        uVar12 = 0;
        do {
          *(undefined4 *)(lVar8 + uVar13 + uVar12 * 4) = 0;
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)(lVar6 + 0x18));
        do {
          uVar11 = uVar11 + 1;
          if (*(uint *)(lVar6 + 0x1c) <= uVar11) goto LAB_0174e19c;
          lVar8 = *(long *)(lVar6 + 0x10);
          uVar13 = (ulong)(uint)((int)uVar13 + (iVar17 + iVar18) * 4);
        } while (*(uint *)(lVar6 + 0x18) == 0);
      } while( true );
    }
  }
LAB_0174e19c:
  local_70 = 0x101010a01002d;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_68 = 1;
  local_80 = 0;
  local_78 = param_3;
  iStack_74 = param_4;
  FUN_0185f060(auStack_98,0);
  FUN_0185c9c8(param_10,&local_78,0,1,&local_90,auStack_98,0);
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  lVar6 = *(long *)(param_10 + 0x18);
  if (((*(int *)(lVar6 + 0x24) == 4) && (*(int *)(lVar6 + 0x20) == 1)) &&
     (lVar8 = *(long *)(lVar6 + 0x10), lVar8 != 0)) {
    iVar18 = *(int *)(lVar6 + 0x28);
    iVar17 = *(int *)(lVar6 + 0x18);
    if (iVar18 == 0) {
      if (*(int *)(lVar6 + 0x1c) * iVar17 != 0) {
        uVar11 = 0;
        do {
          *(undefined4 *)(lVar8 + uVar11 * 4) = 0;
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)(*(int *)(lVar6 + 0x1c) * *(int *)(lVar6 + 0x18)));
      }
    }
    else if ((iVar17 != 0) && (*(int *)(lVar6 + 0x1c) != 0)) {
      uVar11 = 0;
      uVar13 = 0;
      do {
        uVar12 = 0;
        do {
          *(undefined4 *)(lVar8 + uVar13 + uVar12 * 4) = 0;
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)(lVar6 + 0x18));
        do {
          uVar11 = uVar11 + 1;
          if (*(uint *)(lVar6 + 0x1c) <= uVar11) goto LAB_0174e2b4;
          lVar8 = *(long *)(lVar6 + 0x10);
          uVar13 = (ulong)(uint)((int)uVar13 + (iVar17 + iVar18) * 4);
        } while (*(uint *)(lVar6 + 0x18) == 0);
      } while( true );
    }
  }
LAB_0174e2b4:
  uVar3 = param_3 - 0xe;
  uVar4 = param_3 - 10;
  uVar14 = uVar4;
  if (uVar3 <= uVar4) {
    uVar14 = uVar3;
  }
  if (5 < param_4 - 0xeU) {
    lVar8 = param_2 + 8;
    iVar17 = 5;
    iVar18 = 0xd;
    lVar6 = param_1 + (ulong)(uVar3 * 8) * 4;
    lVar9 = (ulong)(uVar3 - uVar14) * 4;
    lVar16 = param_2 + (ulong)(uVar4 * 7) * 4 + 8;
    lVar7 = (ulong)(uVar4 - uVar14) * 4;
    do {
      if (7 < param_3 - 7) {
        lVar15 = 0;
        uVar14 = 0xe;
        do {
          uVar4 = *(uint *)(param_1 + lVar15);
          uVar1 = *(uint *)(lVar16 + lVar15);
          iVar5 = uVar14 - 7;
          uVar3 = -uVar4;
          if (-1 < (int)uVar4) {
            uVar3 = uVar4;
          }
          local_78 = -uVar1;
          if (-1 < (int)uVar1) {
            local_78 = uVar1;
          }
          if ((local_78 < uVar3 << 4) && (uVar3 < local_78 << 4)) {
            if (param_5 < 0) {
              if ((int)(uVar1 & uVar4) < 0) goto LAB_0174e424;
            }
            else if (((param_5 == 0) && ((int)(uVar1 & uVar4) < 0)) ||
                    ((0 < (int)uVar4 && (0 < (int)uVar1)))) {
LAB_0174e424:
              local_78 = local_78 * uVar3;
              if (param_6 <= local_78) {
                FUN_016e49ec(param_7,iVar5,iVar17,&local_78);
              }
              lVar10 = *(long *)(param_9 + 0x18);
              uVar3 = *(uint *)(lVar10 + 0x18);
              iVar2 = *(int *)(lVar10 + 0x20) * uVar3;
              uVar4 = 0;
              if (uVar3 != 0) {
                uVar4 = (uint)(*(int *)(lVar10 + 0x24) * iVar5 * iVar2) / uVar3;
              }
              *(float *)(*(long *)(lVar10 + 0x10) +
                         (ulong)(uint)(*(int *)(lVar10 + 0x24) * iVar17 *
                                      (*(int *)(lVar10 + 0x28) + iVar2)) + (ulong)uVar4) =
                   (float)local_78;
            }
          }
          uVar4 = *(uint *)(lVar6 + lVar15);
          uVar1 = *(uint *)(lVar8 + lVar15);
          uVar3 = -uVar4;
          if (-1 < (int)uVar4) {
            uVar3 = uVar4;
          }
          local_78 = -uVar1;
          if (-1 < (int)uVar1) {
            local_78 = uVar1;
          }
          if ((local_78 < uVar3 << 4) && (uVar3 < local_78 << 4)) {
            if (param_5 < 0) {
              if ((int)(uVar1 & uVar4) < 0) goto LAB_0174e4fc;
            }
            else if (((param_5 == 0) && ((int)(uVar1 & uVar4) < 0)) ||
                    ((0 < (int)uVar4 && (0 < (int)uVar1)))) {
LAB_0174e4fc:
              local_78 = local_78 * uVar3;
              if (param_6 <= local_78) {
                FUN_016e49ec(param_8,iVar5,iVar18,&local_78);
              }
              lVar10 = *(long *)(param_10 + 0x18);
              uVar3 = *(uint *)(lVar10 + 0x18);
              iVar2 = *(int *)(lVar10 + 0x20) * uVar3;
              uVar4 = 0;
              if (uVar3 != 0) {
                uVar4 = (uint)(*(int *)(lVar10 + 0x24) * iVar5 * iVar2) / uVar3;
              }
              *(float *)(*(long *)(lVar10 + 0x10) +
                         (ulong)(uint)(*(int *)(lVar10 + 0x24) * iVar18 *
                                      (*(int *)(lVar10 + 0x28) + iVar2)) + (ulong)uVar4) =
                   (float)local_78;
            }
          }
          uVar14 = uVar14 + 1;
          lVar15 = lVar15 + 4;
        } while (param_3 != uVar14);
        param_1 = param_1 + lVar15;
        lVar16 = lVar16 + lVar15;
        lVar6 = lVar6 + lVar15;
        lVar8 = lVar8 + lVar15;
      }
      iVar18 = iVar18 + 1;
      param_1 = param_1 + lVar9;
      lVar16 = lVar16 + lVar7;
      lVar6 = lVar6 + lVar9;
      lVar8 = lVar8 + lVar7;
      iVar17 = iVar17 + 1;
    } while (iVar18 != param_4 + -6);
  }
  return;
}


// ==== 0174e54c  FUN_0174e54c  size=752

void FUN_0174e54c(long param_1,long param_2,int param_3,int param_4,int param_5,uint param_6,
                 undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  int local_6c;
  uint local_68;
  uint local_64;
  
  uVar3 = param_3 - 0xe;
  uVar4 = param_3 - 10;
  uVar1 = uVar4;
  if (uVar3 <= uVar4) {
    uVar1 = uVar3;
  }
  if (5 < param_4 - 0xeU) {
    lVar12 = param_2 + 8;
    iVar10 = 0xd;
    lVar11 = param_1 + (ulong)(uVar3 * 8) * 4;
    lVar5 = (ulong)(uVar3 - uVar1) * 4;
    lVar7 = param_2 + (ulong)(uVar4 * 7) * 4 + 8;
    lVar6 = (ulong)(uVar4 - uVar1) * 4;
    local_6c = 5;
    do {
      if (7 < param_3 - 7U) {
        lVar8 = 0;
        iVar9 = 0xe;
        if (param_5 < 0) {
          do {
            uVar3 = *(uint *)(param_1 + lVar8);
            uVar4 = *(uint *)(lVar7 + lVar8);
            uVar1 = -uVar3;
            if (-1 < (int)uVar3) {
              uVar1 = uVar3;
            }
            uVar2 = -uVar4;
            if (-1 < (int)uVar4) {
              uVar2 = uVar4;
            }
            if ((((uVar2 < uVar1 << 4) && (uVar1 < uVar2 << 4)) && ((int)(uVar4 & uVar3) < 0)) &&
               (local_64 = uVar2 * uVar1, param_6 <= local_64)) {
              FUN_016e49ec(param_7,iVar9 + -7,local_6c,&local_64);
            }
            uVar3 = *(uint *)(lVar11 + lVar8);
            uVar4 = *(uint *)(lVar12 + lVar8);
            uVar1 = -uVar3;
            if (-1 < (int)uVar3) {
              uVar1 = uVar3;
            }
            uVar2 = -uVar4;
            if (-1 < (int)uVar4) {
              uVar2 = uVar4;
            }
            if (((uVar2 < uVar1 << 4) && (uVar1 < uVar2 << 4)) &&
               (((int)(uVar4 & uVar3) < 0 && (local_68 = uVar2 * uVar1, param_6 <= local_68)))) {
              FUN_016e49ec(param_8,iVar9 + -7,iVar10,&local_68);
            }
            iVar9 = iVar9 + 1;
            lVar8 = lVar8 + 4;
          } while (param_3 != iVar9);
        }
        else {
          do {
            uVar3 = *(uint *)(param_1 + lVar8);
            uVar4 = *(uint *)(lVar7 + lVar8);
            uVar1 = -uVar3;
            if (-1 < (int)uVar3) {
              uVar1 = uVar3;
            }
            uVar2 = -uVar4;
            if (-1 < (int)uVar4) {
              uVar2 = uVar4;
            }
            if (((uVar2 < uVar1 << 4) && (uVar1 < uVar2 << 4)) &&
               ((((param_5 == 0 && ((int)(uVar4 & uVar3) < 0)) ||
                 ((0 < (int)uVar3 && (0 < (int)uVar4)))) &&
                (local_64 = uVar2 * uVar1, param_6 <= local_64)))) {
              FUN_016e49ec(param_7,iVar9 + -7,local_6c,&local_64);
            }
            uVar3 = *(uint *)(lVar11 + lVar8);
            uVar4 = *(uint *)(lVar12 + lVar8);
            uVar1 = -uVar3;
            if (-1 < (int)uVar3) {
              uVar1 = uVar3;
            }
            uVar2 = -uVar4;
            if (-1 < (int)uVar4) {
              uVar2 = uVar4;
            }
            if (((uVar2 < uVar1 << 4) && (uVar1 < uVar2 << 4)) &&
               ((((param_5 == 0 && ((int)(uVar4 & uVar3) < 0)) ||
                 ((0 < (int)uVar3 && (0 < (int)uVar4)))) &&
                (local_68 = uVar2 * uVar1, param_6 <= local_68)))) {
              FUN_016e49ec(param_8,iVar9 + -7,iVar10,&local_68);
            }
            iVar9 = iVar9 + 1;
            lVar8 = lVar8 + 4;
          } while (param_3 != iVar9);
        }
        param_1 = param_1 + lVar8;
        lVar7 = lVar7 + lVar8;
        lVar11 = lVar11 + lVar8;
        lVar12 = lVar12 + lVar8;
      }
      iVar10 = iVar10 + 1;
      param_1 = param_1 + lVar5;
      lVar7 = lVar7 + lVar6;
      lVar11 = lVar11 + lVar5;
      lVar12 = lVar12 + lVar6;
      local_6c = local_6c + 1;
    } while (iVar10 != param_4 + -6);
  }
  return;
}


// ==== 0174e83c  FUN_0174e83c  size=256

void FUN_0174e83c(float param_1,long *param_2,uint param_3,uint param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  lVar3 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != lVar3) {
    uVar2 = 0;
    do {
      pfVar4 = (float *)(lVar3 + uVar2 * 0x18);
      if (((((*pfVar4 < param_1) || (fVar5 = *(float *)(lVar3 + uVar2 * 0x18 + 4), fVar5 < param_1))
           || (fVar7 = *(float *)(lVar3 + uVar2 * 0x18 + 8), fVar7 < param_1)) ||
          ((fVar6 = *(float *)(lVar3 + uVar2 * 0x18 + 0xc), (float)param_4 - param_1 < fVar6 ||
           ((float)param_3 - param_1 < fVar7)))) ||
         (((float)param_4 - param_1 < fVar5 ||
          (((float)param_3 - param_1 < *pfVar4 || (fVar6 < param_1)))))) {
        if (pfVar4 != (float *)(lVar1 + -0x18)) {
          lVar3 = lVar3 + uVar2 * 0x18;
          *pfVar4 = *(float *)(lVar1 + -0x18);
          *(undefined4 *)(lVar3 + 4) = *(undefined4 *)(lVar1 + -0x14);
          *(undefined4 *)(lVar3 + 8) = *(undefined4 *)(lVar1 + -0x10);
          *(undefined4 *)(lVar3 + 0xc) = *(undefined4 *)(lVar1 + -0xc);
          *(undefined4 *)(lVar3 + 0x10) = *(undefined4 *)(lVar1 + -8);
          *(undefined4 *)(lVar3 + 0x14) = *(undefined4 *)(lVar1 + -4);
          lVar3 = *param_2;
          lVar1 = param_2[1];
        }
        lVar1 = lVar1 + -0x18;
        param_2[1] = lVar1;
      }
      else {
        uVar2 = uVar2 + 1;
      }
    } while (uVar2 < (ulong)((lVar1 - lVar3 >> 3) * -0x5555555555555555));
  }
  return;
}


// ==== 0174e93c  FUN_0174e93c  size=3048

/* WARNING: Type propagation algorithm not settling */

void FUN_0174e93c(undefined8 *param_1,undefined8 param_2,float param_3,long *param_4,uint param_5,
                 uint param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint *puVar8;
  undefined8 *puVar9;
  void *pvVar10;
  ulong uVar11;
  undefined4 *puVar12;
  float *pfVar13;
  long *******ppppppplVar14;
  float *pfVar15;
  long ******pppppplVar16;
  long *******ppppppplVar17;
  long *******ppppppplVar18;
  float *pfVar19;
  undefined8 *puVar20;
  long *plVar21;
  uint uVar22;
  void *pvVar23;
  long lVar24;
  size_t sVar25;
  float *pfVar26;
  long lVar27;
  uint *puVar28;
  undefined4 uVar29;
  ulong uVar30;
  float *pfVar31;
  ulong uVar32;
  float *pfVar33;
  float fVar34;
  float fVar35;
  int iVar36;
  undefined8 uVar37;
  int iVar38;
  float fVar39;
  float fVar40;
  int iVar41;
  int iVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  uint local_144;
  uint local_140;
  float local_13c;
  float local_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float local_128;
  float local_124;
  float local_120;
  float fStack_11c;
  float local_118;
  float local_114;
  float local_110;
  float fStack_10c;
  uint *local_108;
  uint *local_100;
  undefined8 local_f8;
  long *******local_f0;
  long *******local_e8;
  long local_e0;
  undefined8 local_d8;
  float local_d0;
  float fStack_cc;
  uint local_c8;
  uint uStack_c4;
  float local_c0;
  float fStack_bc;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined1 local_a0;
  uint local_98;
  uint local_94;
  
  fVar34 = cosf(1.5707964 - param_3);
  local_94 = 1;
  local_98 = 1;
  FUN_0178dc7c(param_2,param_5,param_6,&local_94,&local_98,2,2,0x14,0x14);
  fVar45 = (float)param_5;
  fVar46 = (float)param_6;
  fStack_bc = 0.0;
  local_c0 = 0.0;
  local_d8 = 0;
  local_c8 = local_94;
  uStack_c4 = local_98;
  if (param_5 != 0) {
    local_c0 = (float)local_94 / (fVar45 + 1e-06);
  }
  if (param_6 != 0) {
    fStack_bc = (float)local_98 / (fVar46 + 1e-06);
  }
  uVar22 = local_98 * local_94;
  local_b0 = (undefined8 *)0x0;
  local_a8 = (undefined8 *)0x0;
  local_b8 = (undefined8 *)0x0;
  local_d0 = fVar45;
  fStack_cc = fVar46;
  if (uVar22 != 0) {
    lVar24 = (ulong)uVar22 * 0x18;
    puVar9 = (undefined8 *)FUN_0068b3fc(lVar24);
    local_a8 = puVar9 + (ulong)uVar22 * 3;
    uVar11 = (lVar24 - 0x18U) / 0x18;
    local_b8 = puVar9;
    memset(puVar9,0,uVar11 * 0x18 + 0x18);
    local_b0 = puVar9 + uVar11 * 3 + 3;
  }
  local_a0 = 0;
  lVar24 = *param_4;
  uVar11 = (param_4[1] - lVar24 >> 3) * -0x5555555555555555;
  if ((int)uVar11 != 0) {
    lVar27 = 0;
    uVar30 = 0;
    do {
      fVar35 = *(float *)(lVar24 + lVar27);
      if (((((0.0 <= fVar35) && (fVar35 <= (float)(param_5 - 1))) &&
           (fVar39 = *(float *)(lVar24 + lVar27 + 4), 0.0 <= fVar39)) &&
          ((fVar39 <= (float)(param_6 - 1) &&
           (fVar40 = *(float *)(lVar24 + lVar27 + 8), 0.0 <= fVar40)))) &&
         ((fVar40 <= (float)(param_5 - 1) &&
          ((fVar40 = *(float *)(lVar24 + lVar27 + 0xc), 0.0 <= fVar40 &&
           (fVar40 <= (float)(param_6 - 1))))))) {
        iVar41 = (int)(float)(int)((fVar35 - (float)local_d8) * local_c0);
        iVar42 = (int)(float)(int)((fVar39 - (float)((ulong)local_d8 >> 0x20)) * fStack_bc);
        puVar9 = local_b8 + (ulong)(iVar41 + local_c8 * iVar42) * 3;
        plVar21 = puVar9 + 1;
        puVar12 = (undefined4 *)*plVar21;
        uVar29 = (undefined4)uVar30;
        if (puVar12 == (undefined4 *)puVar9[2]) {
          pvVar23 = (void *)*puVar9;
          sVar25 = (long)puVar12 - (long)pvVar23;
          uVar32 = (long)sVar25 >> 2;
          uVar11 = uVar32 + 1;
          if (uVar11 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar9);
          }
          if (uVar11 <= (ulong)((long)sVar25 >> 1)) {
            uVar11 = (long)sVar25 >> 1;
          }
          if (0x1ffffffffffffffe < uVar32) {
            uVar11 = 0x3fffffffffffffff;
          }
          if (uVar11 == 0) {
            pvVar10 = (void *)0x0;
            puVar12 = (undefined4 *)(uVar32 * 4);
            *puVar12 = uVar29;
          }
          else {
            if (uVar11 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pvVar10 = (void *)FUN_0068b3fc(uVar11 << 2);
            puVar12 = (undefined4 *)((long)pvVar10 + uVar32 * 4);
            *puVar12 = uVar29;
          }
          if (0 < (long)sVar25) {
            memcpy(pvVar10,pvVar23,sVar25);
          }
          *puVar9 = pvVar10;
          *plVar21 = (long)(puVar12 + 1);
          puVar9[2] = (void *)((long)pvVar10 + uVar11 * 4);
          if (pvVar23 != (void *)0x0) {
            free(pvVar23);
          }
        }
        else {
          *puVar12 = uVar29;
          *plVar21 = (long)(puVar12 + 1);
        }
        uVar37 = *(undefined8 *)(lVar24 + lVar27 + 8);
        iVar36 = (int)(float)(int)(((float)uVar37 - (float)local_d8) * local_c0);
        iVar38 = (int)(float)(int)(((float)((ulong)uVar37 >> 0x20) -
                                   (float)((ulong)local_d8 >> 0x20)) * fStack_bc);
        if (iVar41 != iVar36 || iVar42 != iVar38) {
          puVar9 = local_b8 + (ulong)(iVar36 + local_c8 * iVar38) * 3;
          plVar21 = puVar9 + 1;
          puVar12 = (undefined4 *)*plVar21;
          if (puVar12 == (undefined4 *)puVar9[2]) {
            pvVar23 = (void *)*puVar9;
            sVar25 = (long)puVar12 - (long)pvVar23;
            uVar32 = (long)sVar25 >> 2;
            uVar11 = uVar32 + 1;
            if (uVar11 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(puVar9);
            }
            if (uVar11 <= (ulong)((long)sVar25 >> 1)) {
              uVar11 = (long)sVar25 >> 1;
            }
            if (0x1ffffffffffffffe < uVar32) {
              uVar11 = 0x3fffffffffffffff;
            }
            if (uVar11 == 0) {
              pvVar10 = (void *)0x0;
              puVar12 = (undefined4 *)(uVar32 * 4);
              *puVar12 = uVar29;
            }
            else {
              if (uVar11 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pvVar10 = (void *)FUN_0068b3fc(uVar11 << 2);
              puVar12 = (undefined4 *)((long)pvVar10 + uVar32 * 4);
              *puVar12 = uVar29;
            }
            if (0 < (long)sVar25) {
              memcpy(pvVar10,pvVar23,sVar25);
            }
            *puVar9 = pvVar10;
            *plVar21 = (long)(puVar12 + 1);
            puVar9[2] = (void *)((long)pvVar10 + uVar11 * 4);
            if (pvVar23 != (void *)0x0) {
              free(pvVar23);
            }
          }
          else {
            *puVar12 = uVar29;
            *plVar21 = (long)(puVar12 + 1);
          }
        }
      }
      lVar24 = *param_4;
      uVar30 = uVar30 + 1;
      lVar27 = lVar27 + 0x18;
      uVar11 = (param_4[1] - lVar24 >> 3) * -0x5555555555555555;
    } while (uVar30 < (uVar11 & 0xffffffff));
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00815a50(param_1,uVar11 >> 3);
  local_e8 = (long *******)0x0;
  local_e0 = 0;
  local_108 = (uint *)0x0;
  local_100 = (uint *)0x0;
  local_f8 = 0;
  lVar24 = *param_4;
  local_f0 = (long *******)&local_e8;
  if (param_4[1] != lVar24) {
    uVar11 = 0;
    fVar35 = (float)param_2 * (float)param_2;
    do {
      pfVar13 = (float *)(lVar24 + uVar11 * 0x18);
      iVar41 = 0;
      pfVar1 = pfVar13 + 2;
      pfVar2 = pfVar13 + 4;
      pfVar3 = pfVar13 + 1;
      do {
        pfVar4 = pfVar13;
        if (iVar41 != 0) {
          pfVar4 = pfVar1;
        }
        local_100 = local_108;
        FUN_0178db48(&local_d8,(int)((*pfVar4 - (float)local_d8) * local_c0),
                     (int)((pfVar4[1] - local_d8._4_4_) * fStack_bc),&local_108);
        puVar8 = local_100;
        puVar28 = local_108;
LAB_0174eed0:
        uVar22 = (uint)uVar11;
        if (puVar28 != puVar8) {
          uVar6 = *puVar28;
          uVar30 = (ulong)uVar6;
          if (uVar22 < uVar6) {
            ppppppplVar14 = (long *******)&local_e8;
            ppppppplVar17 = local_e8;
            if (local_e8 != (long *******)0x0) {
              do {
                while ((*(uint *)((long)ppppppplVar17 + 0x1c) < uVar22 ||
                       ((*(uint *)((long)ppppppplVar17 + 0x1c) <= uVar22 &&
                        (*(uint *)(ppppppplVar17 + 4) < uVar6))))) {
                  ppppppplVar18 = ppppppplVar17 + 1;
                  ppppppplVar17 = (long *******)*ppppppplVar18;
                  if ((long *******)*ppppppplVar18 == (long *******)0x0) goto LAB_0174ef2c;
                }
                ppppppplVar18 = (long *******)*ppppppplVar17;
                ppppppplVar14 = ppppppplVar17;
                ppppppplVar17 = ppppppplVar18;
              } while (ppppppplVar18 != (long *******)0x0);
LAB_0174ef2c:
              if ((((long ********)ppppppplVar14 != &local_e8) &&
                  (*(uint *)((long)ppppppplVar14 + 0x1c) <= uVar22)) &&
                 ((*(uint *)((long)ppppppplVar14 + 0x1c) < uVar22 ||
                  (*(uint *)(ppppppplVar14 + 4) <= uVar6)))) goto LAB_0174eecc;
            }
            lVar24 = *param_4;
            pfVar31 = (float *)(lVar24 + uVar30 * 0x18);
            pfVar26 = pfVar31 + 4;
            if (ABS((float)*(undefined8 *)pfVar2 * (float)*(undefined8 *)pfVar26 +
                    (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) *
                    (float)((ulong)*(undefined8 *)pfVar26 >> 0x20)) <= fVar34) {
              pfVar33 = (float *)(lVar24 + uVar30 * 0x18 + 4);
              fVar39 = *pfVar4 - *pfVar31;
              fVar40 = pfVar4[1] - *pfVar33;
              if ((fVar39 + fVar39 * fVar40 * fVar40 <= fVar35) ||
                 (lVar27 = lVar24 + uVar30 * 0x18, fVar40 = pfVar4[1] - *(float *)(lVar27 + 0xc),
                 fVar39 = *pfVar4 - *(float *)(lVar27 + 8),
                 fVar39 + fVar39 * fVar40 * fVar40 <= fVar35)) {
                local_120 = *pfVar13;
                fStack_11c = *pfVar3;
                local_118 = *pfVar2;
                local_114 = pfVar13[5];
                local_130 = *pfVar31;
                fStack_12c = *pfVar33;
                local_128 = *pfVar26;
                local_124 = pfVar31[5];
                uVar32 = FUN_00815b94(&local_120,&local_130,&local_110);
                if ((((uVar32 & 1) != 0) &&
                    (((0.0 <= local_110 && (0.0 <= fStack_10c)) && (local_110 < fVar45)))) &&
                   (fStack_10c < fVar46)) {
                  lVar27 = lVar24 + uVar30 * 0x18;
                  pfVar19 = (float *)(lVar27 + 8);
                  fVar39 = pfVar13[3] - fStack_10c;
                  pfVar15 = (float *)(lVar27 + 0xc);
                  pfVar5 = pfVar13;
                  if ((*pfVar13 - local_110) +
                      (*pfVar13 - local_110) * (*pfVar3 - fStack_10c) * (*pfVar3 - fStack_10c) <=
                      (*pfVar1 - local_110) + (*pfVar1 - local_110) * fVar39 * fVar39) {
                    pfVar5 = pfVar1;
                  }
                  fVar40 = *pfVar15 - fStack_10c;
                  fVar39 = *pfVar19 - local_110;
                  local_120 = *pfVar5 - local_110;
                  fStack_11c = pfVar5[1] - fStack_10c;
                  pfVar5 = pfVar31;
                  if ((*pfVar31 - local_110) +
                      (*pfVar31 - local_110) * (*pfVar33 - fStack_10c) * (*pfVar33 - fStack_10c) <=
                      fVar39 + fVar39 * fVar40 * fVar40) {
                    pfVar5 = pfVar19;
                  }
                  fVar39 = SQRT(local_120 + local_120 * fStack_11c * fStack_11c);
                  if ((fVar39 < -1e-06) || (1e-06 < fVar39)) {
                    fVar43 = pfVar5[1] - fStack_10c;
                    fVar40 = *pfVar5 - local_110;
                    local_120 = local_120 * (1.0 / fVar39);
                    fStack_11c = fStack_11c * (1.0 / fVar39);
                    fVar39 = SQRT(fVar40 + fVar40 * fVar43 * fVar43);
                    if ((fVar39 < -1e-06) || (1e-06 < fVar39)) {
                      fVar40 = fVar40 * (1.0 / fVar39);
                      fVar43 = fVar43 * (1.0 / fVar39);
                      fVar39 = fStack_11c + fVar43;
                      fVar44 = local_120 + fVar40;
                      fVar47 = SQRT(fVar44 + fVar44 * fVar39 * fVar39);
                      local_130 = fVar40;
                      fStack_12c = fVar43;
                      if ((fVar47 < -1e-06) || (1e-06 < fVar47)) {
                        local_138 = fVar44 * (1.0 / fVar47);
                        fStack_134 = fVar39 * (1.0 / fVar47);
                        fVar49 = *pfVar13;
                        fVar48 = *pfVar1 - fVar49;
                        fVar47 = pfVar13[3];
                        fVar50 = *pfVar3;
                        fVar39 = fVar47 - fVar50;
                        fVar52 = fVar48 + (local_110 - fVar49) * fVar39 * (fStack_10c - fVar50);
                        fVar48 = fVar48 + fVar48 * fVar39 * fVar39;
                        fVar39 = fVar49;
                        fVar44 = fVar50;
                        if ((0.0 < fVar52) && (fVar39 = *pfVar1, fVar44 = fVar47, fVar52 < fVar48))
                        {
                          fVar44 = pfVar13[5];
                          fVar47 = (local_110 - fVar49) + *pfVar2 * (fStack_10c - fVar50) * fVar44;
                          fVar39 = *pfVar2 + fVar47 * fVar49;
                          fVar44 = fVar44 + fVar47 * fVar50;
                        }
                        fVar50 = *pfVar15;
                        fVar51 = *pfVar33;
                        fVar53 = *pfVar31;
                        fVar52 = *(float *)(lVar24 + uVar30 * 0x18 + 8);
                        fVar47 = fVar50 - fVar51;
                        fVar55 = fVar52 - fVar53;
                        fVar54 = fVar55 + (local_110 - fVar53) * fVar47 * (fStack_10c - fVar51);
                        fVar55 = fVar55 + fVar55 * fVar47 * fVar47;
                        fVar47 = fVar51;
                        fVar49 = fVar53;
                        if ((0.0 < fVar54) && (fVar47 = fVar50, fVar49 = fVar52, fVar54 < fVar55)) {
                          fVar47 = pfVar31[5];
                          fVar49 = (local_110 - fVar53) + *pfVar26 * (fStack_10c - fVar51) * fVar47;
                          fVar47 = fVar47 + fVar49 * fVar51;
                          fVar49 = *pfVar26 + fVar49 * fVar53;
                        }
                        local_13c = SQRT(fVar48) -
                                    SQRT((fVar44 - fStack_10c) +
                                         (fVar44 - fStack_10c) *
                                         (fVar39 - local_110) * (fVar39 - local_110));
                        fVar39 = SQRT(fVar55) -
                                 SQRT((fVar47 - fStack_10c) +
                                      (fVar47 - fStack_10c) *
                                      (fVar49 - local_110) * (fVar49 - local_110));
                        if (local_13c <= 0.0) {
                          local_13c = 0.0;
                        }
                        if (fVar39 <= 0.0) {
                          fVar39 = 0.0;
                        }
                        local_13c = local_13c * fVar39;
                        local_140 = *puVar28;
                        ppppppplVar14 = (long *******)&local_e8;
                        ppppppplVar17 = (long *******)&local_e8;
                        if (0.0 <= local_120 * fVar43 - fVar40 * fStack_11c) {
                          uVar32 = (ulong)local_140;
                          puVar12 = (undefined4 *)param_1[1];
                          uVar30 = uVar11;
                          local_144 = local_140;
                          local_140 = uVar22;
                          if ((undefined4 *)param_1[2] <= puVar12) goto LAB_0174f344;
                        }
                        else {
                          puVar12 = (undefined4 *)param_1[1];
                          uVar30 = (ulong)local_140;
                          uVar32 = uVar11;
                          local_144 = uVar22;
                          local_130 = local_120;
                          fStack_12c = fStack_11c;
                          local_120 = fVar40;
                          fStack_11c = fVar43;
                          if ((undefined4 *)param_1[2] <= puVar12) {
LAB_0174f344:
                            FUN_01751058(param_1,&local_140,&local_144,&local_110,&local_138,
                                         &local_120,&local_130,&local_13c);
                            uVar6 = *puVar28;
                            ppppppplVar18 = local_e8;
                            goto joined_r0x0174f41c;
                          }
                        }
                        *puVar12 = 1;
                        puVar12[1] = (int)uVar30;
                        puVar12[2] = (int)uVar32;
                        puVar12[5] = local_13c;
                        *(ulong *)(puVar12 + 3) = CONCAT44(fStack_10c,local_110);
                        *(ulong *)(puVar12 + 6) = CONCAT44(fStack_11c,local_120);
                        *(ulong *)(puVar12 + 8) = CONCAT44(fStack_12c,local_130);
                        *(ulong *)(puVar12 + 10) = CONCAT44(fStack_134,local_138);
                        param_1[1] = puVar12 + 0xc;
                        uVar6 = *puVar28;
                        ppppppplVar18 = local_e8;
joined_r0x0174f41c:
                        if (ppppppplVar18 != (long *******)0x0) {
                          do {
                            ppppppplVar17 = ppppppplVar18;
                            if (*(uint *)((long)ppppppplVar17 + 0x1c) <= uVar22) {
                              if (*(uint *)((long)ppppppplVar17 + 0x1c) < uVar22) goto LAB_0174f3b8;
                              if (*(uint *)(ppppppplVar17 + 4) <= uVar6) goto code_r0x0174f3b0;
                            }
                            ppppppplVar14 = ppppppplVar17;
                            ppppppplVar18 = (long *******)*ppppppplVar17;
                            if ((long *******)*ppppppplVar17 == (long *******)0x0) {
                              pppppplVar16 = *ppppppplVar17;
                              goto joined_r0x0174f43c;
                            }
                          } while( true );
                        }
                        goto LAB_0174f428;
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_0174eecc;
        }
        iVar41 = iVar41 + 1;
      } while (iVar41 != 2);
      lVar24 = *param_4;
      uVar11 = (ulong)(uVar22 + 1);
      uVar30 = (param_4[1] - lVar24 >> 3) * -0x5555555555555555;
    } while (uVar11 <= uVar30 && uVar30 - uVar11 != 0);
    if (local_108 != (uint *)0x0) {
      local_100 = local_108;
      free(local_108);
    }
  }
  FUN_0068cfac(&local_f0,local_e8);
  puVar9 = local_b8;
  puVar20 = local_b0;
  if (local_b8 != (undefined8 *)0x0) {
    while (puVar7 = puVar20, puVar7 != puVar9) {
      puVar20 = puVar7 + -3;
      pvVar23 = (void *)*puVar20;
      if (pvVar23 != (void *)0x0) {
        puVar7[-2] = pvVar23;
        free(pvVar23);
      }
    }
    local_b0 = puVar9;
    free(local_b8);
  }
  return;
code_r0x0174f3b0:
  if (uVar6 <= *(uint *)(ppppppplVar17 + 4)) goto LAB_0174f428;
LAB_0174f3b8:
  ppppppplVar14 = ppppppplVar17 + 1;
  ppppppplVar18 = (long *******)ppppppplVar17[1];
  goto joined_r0x0174f41c;
LAB_0174f428:
  pppppplVar16 = *ppppppplVar14;
joined_r0x0174f43c:
  if (pppppplVar16 == (long ******)0x0) {
    pppppplVar16 = (long ******)FUN_0068b3fc(0x28);
    *pppppplVar16 = (long *****)0x0;
    pppppplVar16[1] = (long *****)0x0;
    pppppplVar16[2] = (long *****)ppppppplVar17;
    *(ulong *)((long)pppppplVar16 + 0x1c) = uVar11 | (ulong)uVar6 << 0x20;
    *ppppppplVar14 = pppppplVar16;
    if ((long *******)*local_f0 != (long *******)0x0) {
      pppppplVar16 = *ppppppplVar14;
      local_f0 = (long *******)*local_f0;
    }
    FUN_0068b434(local_e8,pppppplVar16);
    local_e0 = local_e0 + 1;
  }
LAB_0174eecc:
  puVar28 = puVar28 + 1;
  goto LAB_0174eed0;
}


// ==== 0174f524  FUN_0174f524  size=1308

void FUN_0174f524(undefined8 *param_1,undefined8 param_2,float param_3,long *param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *__dest;
  void *pvVar4;
  ulong uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  uint uVar13;
  size_t __n;
  long lVar14;
  float *pfVar15;
  undefined4 uVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  uint *local_e0;
  uint *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  float local_c0;
  float fStack_bc;
  uint local_b8;
  uint uStack_b4;
  float local_b0;
  float local_ac;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined1 local_90;
  uint local_88;
  uint uStack_84;
  
  fVar18 = cosf(param_3);
  local_88 = 1;
  uStack_84 = 1;
  FUN_0178dc7c(param_2,param_5,param_6,&uStack_84,&local_88,2,2,0x14,0x14);
  uVar13 = uStack_84;
  local_c0 = (float)param_5;
  fStack_bc = (float)param_6;
  fVar23 = 0.0;
  fVar24 = 0.0;
  local_c8 = 0;
  local_b8 = uStack_84;
  uStack_b4 = local_88;
  if (param_5 != 0) {
    fVar24 = (float)uStack_84 / (local_c0 + 1e-06);
  }
  if (param_6 != 0) {
    fVar23 = (float)local_88 / (fStack_bc + 1e-06);
  }
  uVar1 = local_88 * uStack_84;
  local_a0 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  local_a8 = (undefined8 *)0x0;
  local_b0 = fVar24;
  local_ac = fVar23;
  if (uVar1 == 0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    lVar12 = (ulong)uVar1 * 0x18;
    puVar3 = (undefined8 *)FUN_0068b3fc(lVar12);
    local_98 = puVar3 + (ulong)uVar1 * 3;
    uVar5 = (lVar12 - 0x18U) / 0x18;
    local_a8 = puVar3;
    memset(puVar3,0,uVar5 * 0x18 + 0x18);
    local_a0 = puVar3 + uVar5 * 3 + 3;
  }
  local_90 = 0;
  lVar12 = *param_4;
  uVar5 = (param_4[1] - lVar12 >> 4) * -0x5555555555555555;
  if ((int)uVar5 != 0) {
    lVar14 = 0;
    uVar17 = 0;
    fVar19 = 0.0;
    fVar20 = 0.0;
    while( true ) {
      puVar3 = puVar3 + (ulong)((int)((*(float *)(lVar12 + lVar14 + 0xc) - fVar20) * fVar24) +
                               uVar13 * (int)((*(float *)(lVar12 + lVar14 + 0x10) - fVar19) * fVar23
                                             )) * 3;
      plVar11 = puVar3 + 1;
      puVar6 = (undefined4 *)*plVar11;
      uVar16 = (undefined4)uVar17;
      if (puVar6 == (undefined4 *)puVar3[2]) {
        pvVar4 = (void *)*puVar3;
        __n = (long)puVar6 - (long)pvVar4;
        uVar9 = (long)__n >> 2;
        uVar5 = uVar9 + 1;
        if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar3);
        }
        if (uVar5 <= (ulong)((long)__n >> 1)) {
          uVar5 = (long)__n >> 1;
        }
        if (0x1ffffffffffffffe < uVar9) {
          uVar5 = 0x3fffffffffffffff;
        }
        if (uVar5 == 0) {
          __dest = (void *)0x0;
          puVar6 = (undefined4 *)(uVar9 * 4);
          *puVar6 = uVar16;
        }
        else {
          if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          __dest = (void *)FUN_0068b3fc(uVar5 << 2);
          puVar6 = (undefined4 *)((long)__dest + uVar9 * 4);
          *puVar6 = uVar16;
        }
        if (0 < (long)__n) {
          memcpy(__dest,pvVar4,__n);
        }
        *puVar3 = __dest;
        *plVar11 = (long)(puVar6 + 1);
        puVar3[2] = (void *)((long)__dest + uVar5 * 4);
        if (pvVar4 != (void *)0x0) {
          free(pvVar4);
        }
      }
      else {
        *puVar6 = uVar16;
        *plVar11 = (long)(puVar6 + 1);
      }
      lVar12 = *param_4;
      uVar17 = uVar17 + 1;
      uVar5 = (param_4[1] - lVar12 >> 4) * -0x5555555555555555;
      if ((uVar5 & 0xffffffff) <= uVar17) break;
      lVar14 = lVar14 + 0x30;
      puVar3 = local_a8;
      uVar13 = local_b8;
      fVar23 = local_ac;
      fVar24 = local_b0;
      fVar19 = local_c8._4_4_;
      fVar20 = (float)local_c8;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00815a50(param_1,uVar5 >> 1);
  local_e0 = (uint *)0x0;
  local_d8 = (uint *)0x0;
  local_d0 = 0;
  lVar12 = *param_4;
  if ((int)((ulong)(param_4[1] - lVar12) >> 4) * -0x55555555 != 0) {
    uVar5 = 0;
    do {
      puVar3 = (undefined8 *)(lVar12 + uVar5 * 0x30);
      pfVar15 = (float *)((long)puVar3 + 0xc);
      local_d8 = local_e0;
      FUN_0178db48(&local_c8,(int)((*pfVar15 - (float)local_c8) * local_b0),
                   (int)((*(float *)(puVar3 + 2) - local_c8._4_4_) * local_ac),&local_e0);
      if (local_e0 != local_d8) {
        lVar14 = *param_4;
        lVar8 = lVar12 + uVar5 * 0x30;
        puVar7 = local_e0;
        do {
          uVar17 = (ulong)*puVar7;
          if (((uVar5 != uVar17) &&
              (uVar21 = *(undefined8 *)(lVar14 + uVar17 * 0x30 + 0xc),
              fVar23 = (float)*(undefined8 *)pfVar15 - (float)uVar21,
              fVar24 = (float)((ulong)*(undefined8 *)pfVar15 >> 0x20) -
                       (float)((ulong)uVar21 >> 0x20),
              fVar23 * fVar23 + fVar24 * fVar24 <= (float)param_2 * (float)param_2)) &&
             (uVar21 = *(undefined8 *)(lVar8 + 0x28),
             uVar22 = *(undefined8 *)(lVar14 + uVar17 * 0x30 + 0x28),
             fVar18 <= (float)uVar21 * (float)uVar22 +
                       (float)((ulong)uVar21 >> 0x20) * (float)((ulong)uVar22 >> 0x20))) {
            fVar23 = *(float *)(lVar14 + uVar17 * 0x30 + 0x14);
            fVar24 = *(float *)(lVar8 + 0x14);
            if ((fVar24 < fVar23) || ((uVar17 < uVar5 && (fVar23 == fVar24)))) goto LAB_0174f834;
          }
          puVar7 = puVar7 + 1;
        } while (local_d8 != puVar7);
      }
      puVar10 = (undefined8 *)param_1[1];
      if (puVar10 == (undefined8 *)param_1[2]) {
        FUN_00827514(param_1,puVar3);
      }
      else {
        uVar21 = *puVar3;
        *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar3 + 1);
        *puVar10 = uVar21;
        lVar12 = lVar12 + uVar5 * 0x30;
        *(float *)((long)puVar10 + 0xc) = *pfVar15;
        *(float *)(puVar10 + 2) = *(float *)(puVar3 + 2);
        *(undefined4 *)((long)puVar10 + 0x14) = *(undefined4 *)(lVar12 + 0x14);
        *(undefined4 *)(puVar10 + 3) = *(undefined4 *)(lVar12 + 0x18);
        *(undefined4 *)((long)puVar10 + 0x1c) = *(undefined4 *)(lVar12 + 0x1c);
        *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(lVar12 + 0x20);
        *(undefined4 *)((long)puVar10 + 0x24) = *(undefined4 *)(lVar12 + 0x24);
        *(undefined4 *)(puVar10 + 5) = *(undefined4 *)(lVar12 + 0x28);
        *(undefined4 *)((long)puVar10 + 0x2c) = *(undefined4 *)(lVar12 + 0x2c);
        param_1[1] = puVar10 + 6;
      }
LAB_0174f834:
      lVar12 = *param_4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)((int)((ulong)(param_4[1] - lVar12) >> 4) * -0x55555555));
    if (local_e0 != (uint *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
  }
  puVar3 = local_a8;
  puVar10 = local_a0;
  if (local_a8 != (undefined8 *)0x0) {
    while (puVar2 = puVar10, puVar2 != puVar3) {
      puVar10 = puVar2 + -3;
      pvVar4 = (void *)*puVar10;
      if (pvVar4 != (void *)0x0) {
        puVar2[-2] = pvVar4;
        free(pvVar4);
      }
    }
    local_a0 = puVar3;
    free(local_a8);
  }
  return;
}


// ==== 0174fa40  FUN_0174fa40  size=1980

void FUN_0174fa40(undefined8 *param_1,float param_2,float param_3,float param_4,undefined8 param_5,
                 long *param_6,float *param_7)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  void *__src;
  uint *puVar6;
  void *__dest;
  uint *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  float *pfVar12;
  uint **ppuVar13;
  long lVar14;
  float *pfVar15;
  uint *puVar16;
  float *pfVar17;
  size_t sVar18;
  uint *puVar19;
  ulong uVar20;
  uint *puVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  float *pfVar26;
  uint *puVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  void *local_110;
  uint *puStack_108;
  uint *local_100;
  uint *local_f0;
  long alStack_e8 [2];
  uint *local_d8;
  uint *local_d0;
  undefined8 uStack_c8;
  uint *local_c0;
  uint *local_b8;
  undefined8 local_b0;
  uint *puStack_a8;
  uint *local_a0;
  undefined8 uStack_98;
  uint *local_88;
  
  fVar28 = cosf(param_3);
  puStack_a8 = (uint *)0x0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (uint *)0x0;
  uStack_c8 = 0;
  local_d0 = (uint *)0x0;
  local_b8 = (uint *)0x0;
  local_c0 = (uint *)0x0;
  alStack_e8[0] = 0;
  local_f0 = (uint *)0x0;
  local_d8 = (uint *)0x0;
  alStack_e8[1] = 0;
  param_2 = param_2 * param_2;
  fVar29 = cosf(param_4);
  lVar8 = *param_6;
  lVar25 = param_6[1];
  lVar11 = 0;
  fVar32 = *param_7;
  fVar31 = param_7[1];
  do {
    if ((int)((ulong)(lVar25 - lVar8) >> 4) * -0x55555555 != 0) {
      ppuVar13 = &local_f0 + lVar11 * 3;
      lVar22 = 0;
      uVar24 = 0;
      plVar1 = alStack_e8 + lVar11 * 3;
      do {
        if (fVar28 <= fVar32 + *(float *)(lVar8 + lVar22 + 0x28) *
                               fVar31 * *(float *)(lVar8 + lVar22 + 0x2c)) {
          puVar7 = (uint *)*plVar1;
          uVar23 = (uint)uVar24;
          if (puVar7 == (uint *)alStack_e8[lVar11 * 3 + 1]) {
            puVar16 = *ppuVar13;
            sVar18 = (long)puVar7 - (long)puVar16;
            uVar20 = (long)sVar18 >> 2;
            uVar10 = uVar20 + 1;
            if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(ppuVar13);
            }
            if (uVar10 <= (ulong)((long)sVar18 >> 1)) {
              uVar10 = (long)sVar18 >> 1;
            }
            if (0x1ffffffffffffffe < uVar20) {
              uVar10 = 0x3fffffffffffffff;
            }
            if (uVar10 == 0) {
              puVar6 = (uint *)0x0;
              puVar7 = (uint *)(uVar20 * 4);
              *puVar7 = uVar23;
            }
            else {
              if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              puVar6 = (uint *)FUN_0068b3fc(uVar10 << 2);
              puVar7 = puVar6 + uVar20;
              *puVar7 = uVar23;
            }
            if (0 < (long)sVar18) {
              memcpy(puVar6,puVar16,sVar18);
            }
            *ppuVar13 = puVar6;
            *plVar1 = (long)(puVar7 + 1);
            alStack_e8[lVar11 * 3 + 1] = (long)(puVar6 + uVar10);
            if (puVar16 != (uint *)0x0) {
              free(puVar16);
            }
          }
          else {
            *puVar7 = uVar23;
            *plVar1 = (long)(puVar7 + 1);
          }
        }
        lVar8 = *param_6;
        lVar25 = param_6[1];
        uVar24 = uVar24 + 1;
        lVar22 = lVar22 + 0x30;
      } while (uVar24 < (uint)((int)((ulong)(lVar25 - lVar8) >> 4) * -0x55555555));
    }
    lVar22 = alStack_e8[0];
    lVar11 = lVar11 + 1;
    fVar30 = -fVar32;
    fVar32 = fVar31;
    fVar31 = fVar30;
  } while (lVar11 != 4);
  local_88 = local_f0;
  if ((((local_f0 != (uint *)alStack_e8[0]) && (local_d8 != local_d0)) && (local_c0 != local_b8)) &&
     (puStack_a8 != local_a0)) {
    local_110 = (void *)0x0;
    puStack_108 = (uint *)0x0;
    local_100 = (uint *)0x0;
    if (local_d8 == local_d0) goto LAB_01750120;
    do {
      puVar16 = local_d0;
      lVar11 = lVar8 + (ulong)*local_88 * 0x30;
      puVar7 = local_d8;
      while( true ) {
        puVar6 = local_b8;
        fVar32 = 1e-06;
        uVar24 = (ulong)*puVar7;
        fVar30 = *(float *)(lVar11 + 0xc);
        lVar25 = lVar8 + uVar24 * 0x30;
        pfVar26 = (float *)(lVar25 + 0xc);
        fVar31 = *pfVar26;
        fVar34 = *(float *)(lVar11 + 0x10);
        pfVar17 = (float *)(lVar25 + 0x10);
        fVar28 = *pfVar17;
        fVar35 = fVar30 - fVar31;
        if (param_2 <= fVar35 + fVar35 * (fVar34 - fVar28) * (fVar34 - fVar28)) {
          fVar35 = fVar28 - fVar34;
          fVar30 = fVar31 - fVar30;
          fVar36 = SQRT(fVar30 + fVar30 * fVar35 * fVar35);
          if ((fVar36 < -1e-06) || (1e-06 < fVar36)) {
            fVar32 = fVar30 * (1.0 / fVar36);
            fVar34 = fVar35 * (1.0 / fVar36);
          }
          if (((fVar29 <= fVar32 + *(float *)(lVar11 + 0x20) * fVar34 * *(float *)(lVar11 + 0x24))
              && (lVar25 = lVar8 + uVar24 * 0x30,
                 fVar29 <= -(fVar32 + *(float *)(lVar25 + 0x18) * fVar34 * *(float *)(lVar25 + 0x1c)
                            ))) && (local_c0 != local_b8)) {
            lVar25 = lVar8 + uVar24 * 0x30;
            puVar21 = local_c0;
            while( true ) {
              fVar32 = 1e-06;
              uVar24 = (ulong)*puVar21;
              lVar14 = lVar8 + uVar24 * 0x30;
              pfVar15 = (float *)(lVar14 + 0xc);
              fVar30 = *pfVar15;
              pfVar12 = (float *)(lVar14 + 0x10);
              fVar34 = *pfVar12;
              if (param_2 <=
                  (fVar31 - fVar30) + (fVar31 - fVar30) * (fVar28 - fVar34) * (fVar28 - fVar34)) {
                fVar35 = fVar34 - fVar28;
                fVar31 = fVar30 - fVar31;
                fVar36 = SQRT(fVar31 + fVar31 * fVar35 * fVar35);
                if ((fVar36 < -1e-06) || (1e-06 < fVar36)) {
                  fVar32 = fVar31 * (1.0 / fVar36);
                  fVar28 = fVar35 * (1.0 / fVar36);
                }
                if (((fVar29 <= fVar32 + *(float *)(lVar25 + 0x20) *
                                         fVar28 * *(float *)(lVar25 + 0x24)) &&
                    (lVar14 = lVar8 + uVar24 * 0x30,
                    fVar29 <= -(fVar32 + *(float *)(lVar14 + 0x18) *
                                         fVar28 * *(float *)(lVar14 + 0x1c)))) &&
                   (puStack_a8 != local_a0)) {
                  lVar14 = lVar8 + uVar24 * 0x30;
                  puVar27 = local_a0 + -1;
                  puVar19 = puStack_a8;
                  while( true ) {
                    __src = local_110;
                    fVar32 = 1e-06;
                    uVar23 = *puVar19;
                    uVar24 = (ulong)uVar23;
                    lVar9 = lVar8 + uVar24 * 0x30;
                    fVar31 = *(float *)(lVar9 + 0xc);
                    fVar28 = *(float *)(lVar9 + 0x10);
                    if (param_2 <=
                        (fVar30 - fVar31) +
                        (fVar30 - fVar31) * (fVar34 - fVar28) * (fVar34 - fVar28)) {
                      fVar35 = fVar28 - fVar34;
                      fVar30 = fVar31 - fVar30;
                      fVar36 = SQRT(fVar30 + fVar30 * fVar35 * fVar35);
                      if ((fVar36 < -1e-06) || (fVar33 = fVar32, 1e-06 < fVar36)) {
                        fVar33 = fVar30 * (1.0 / fVar36);
                        fVar34 = fVar35 * (1.0 / fVar36);
                      }
                      if ((fVar29 <= fVar33 + *(float *)(lVar14 + 0x20) *
                                              fVar34 * *(float *)(lVar14 + 0x24)) &&
                         (lVar9 = lVar8 + uVar24 * 0x30,
                         fVar29 <= -(fVar33 + *(float *)(lVar9 + 0x18) *
                                              fVar34 * *(float *)(lVar9 + 0x1c)))) {
                        fVar34 = *(float *)(lVar11 + 0x10);
                        fVar30 = *(float *)(lVar11 + 0xc);
                        fVar36 = fVar28 - fVar34;
                        fVar35 = fVar31 - fVar30;
                        if (param_2 <= fVar35 + fVar35 * fVar36 * fVar36) {
                          fVar34 = fVar34 - fVar28;
                          fVar30 = fVar30 - fVar31;
                          fVar31 = SQRT(fVar30 + fVar30 * fVar34 * fVar34);
                          if ((fVar31 < -1e-06) || (1e-06 < fVar31)) {
                            fVar32 = fVar30 * (1.0 / fVar31);
                            fVar28 = fVar34 * (1.0 / fVar31);
                          }
                          lVar8 = lVar8 + uVar24 * 0x30;
                          if ((fVar29 <= fVar32 + *(float *)(lVar8 + 0x20) *
                                                  fVar28 * *(float *)(lVar8 + 0x24)) &&
                             (fVar29 <= -(fVar32 + *(float *)(lVar11 + 0x18) *
                                                   fVar28 * *(float *)(lVar11 + 0x1c)))) {
                            uVar3 = *puVar7;
                            uVar4 = *puVar21;
                            uVar5 = *local_88;
                            if (puStack_108 < local_100) {
                              *puStack_108 = uVar5;
                              puStack_108[1] = uVar3;
                              puStack_108[2] = uVar4;
                              puStack_108[3] = uVar23;
                              puStack_108 = puStack_108 + 4;
                            }
                            else {
                              sVar18 = (long)puStack_108 - (long)local_110;
                              uVar24 = ((long)sVar18 >> 4) + 1;
                              if (uVar24 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_01914ba8(&local_110);
                              }
                              uVar10 = (long)local_100 - (long)local_110 >> 3;
                              if (uVar24 <= uVar10) {
                                uVar24 = uVar10;
                              }
                              if (0x7fffffffffffffe <
                                  (ulong)((long)local_100 - (long)local_110 >> 4)) {
                                uVar24 = 0xfffffffffffffff;
                              }
                              if (uVar24 == 0) {
                                __dest = (void *)0x0;
                              }
                              else {
                                if (uVar24 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
                                  abort();
                                }
                                __dest = (void *)FUN_0068b3fc(uVar24 << 4);
                              }
                              puVar2 = (uint *)((long)__dest + ((long)sVar18 >> 4) * 0x10);
                              *puVar2 = uVar5;
                              puVar2[1] = uVar3;
                              puVar2[2] = uVar4;
                              puVar2[3] = uVar23;
                              if (0 < (long)sVar18) {
                                memcpy(__dest,__src,sVar18);
                              }
                              puStack_108 = puVar2 + 4;
                              local_100 = (uint *)((long)__dest + uVar24 * 0x10);
                              local_110 = __dest;
                              if (__src != (void *)0x0) {
                                free(__src);
                              }
                            }
                          }
                        }
                      }
                    }
                    if (puVar27 == puVar19) break;
                    lVar8 = *param_6;
                    fVar30 = *pfVar15;
                    fVar34 = *pfVar12;
                    puVar19 = puVar19 + 1;
                  }
                }
              }
              puVar21 = puVar21 + 1;
              if (puVar21 == puVar6) break;
              lVar8 = *param_6;
              fVar31 = *pfVar26;
              fVar28 = *pfVar17;
            }
          }
        }
        puVar7 = puVar7 + 1;
        if (puVar7 == puVar16) break;
        lVar8 = *param_6;
      }
LAB_01750120:
      do {
        local_88 = local_88 + 1;
        if (local_88 == (uint *)lVar22) {
          param_1[1] = puStack_108;
          *param_1 = local_110;
          param_1[2] = local_100;
          goto joined_r0x0175015c;
        }
        lVar8 = *param_6;
      } while (local_d8 == local_d0);
    } while( true );
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
joined_r0x0175015c:
  if (puStack_a8 != (uint *)0x0) {
    local_a0 = puStack_a8;
    free(puStack_a8);
  }
  if (local_c0 != (uint *)0x0) {
    local_b8 = local_c0;
    free(local_c0);
  }
  if (local_d8 != (uint *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
  if (local_f0 != (uint *)0x0) {
    alStack_e8[0] = (long)local_f0;
    free(local_f0);
  }
  return;
}


// ==== 017501fc  FUN_017501fc  size=884

void FUN_017501fc(long *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined8 param_7,long *param_8,undefined8 *param_9)

{
  ulong uVar1;
  uint *puVar2;
  float fVar3;
  undefined8 *__dest;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *__src;
  undefined8 *puVar9;
  size_t __n;
  uint *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  
  puVar10 = (uint *)*param_9;
  puVar2 = (uint *)param_9[1];
  if (puVar10 == puVar2) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    lVar4 = (long)puVar2 - (long)puVar10;
    local_b8 = (undefined8 *)0x0;
    local_b0 = (undefined8 *)0x0;
    local_a8 = (undefined8 *)0x0;
    if (lVar4 != 0) {
      if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_b0 = (undefined8 *)FUN_0068b3fc();
      local_a8 = local_b0 + (lVar4 >> 4) * 2;
    }
    puVar9 = local_a8;
    __dest = local_b0;
    fVar23 = (1.0 - param_5) * param_2;
    param_2 = (param_5 + 1.0) * param_2;
    local_b8 = local_b0;
    fVar14 = cosf(param_6);
    __src = __dest;
    puVar13 = __dest;
    do {
      lVar4 = *param_8;
      lVar6 = lVar4 + (ulong)puVar10[1] * 0x30;
      lVar7 = lVar4 + (ulong)puVar10[2] * 0x30;
      lVar5 = lVar4 + (ulong)*puVar10 * 0x30;
      lVar4 = lVar4 + (ulong)puVar10[3] * 0x30;
      fVar3 = *(float *)(lVar6 + 0xc);
      fVar15 = *(float *)(lVar6 + 0x10);
      fVar24 = *(float *)(lVar7 + 0xc);
      fVar20 = *(float *)(lVar7 + 0x10);
      fVar16 = *(float *)(lVar5 + 0xc);
      fVar17 = *(float *)(lVar5 + 0x10);
      fVar26 = *(float *)(lVar4 + 0xc);
      fVar27 = *(float *)(lVar4 + 0x10);
      fVar18 = SQRT((fVar15 - fVar20) * (fVar15 - fVar20) + (fVar3 - fVar24) * (fVar3 - fVar24));
      fVar19 = SQRT((fVar17 - fVar27) * (fVar17 - fVar27) + (fVar16 - fVar26) * (fVar16 - fVar26));
      puVar8 = __src;
      puVar12 = puVar13;
      if ((((param_3 <= fVar18) && (param_3 <= fVar19)) && (fVar19 <= param_4)) &&
         ((fVar31 = SQRT((fVar16 - fVar3) + (fVar16 - fVar3) * (fVar17 - fVar15) * (fVar17 - fVar15)
                        ), 5.0 <= fVar31 && (fVar18 <= param_4)))) {
        fVar28 = fVar20 - fVar27;
        fVar25 = fVar24 - fVar26;
        fVar21 = SQRT(fVar25 + fVar25 * fVar28 * fVar28);
        if (5.0 <= fVar21) {
          uVar22 = NEON_fmov(0x3f800000,4);
          fVar21 = 1.0 / fVar21;
          fVar29 = (float)uVar22 / fVar18;
          fVar30 = (float)((ulong)uVar22 >> 0x20) / fVar19;
          fVar24 = (fVar24 - fVar3) * fVar29;
          fVar26 = (fVar26 - fVar16) * fVar30;
          fVar29 = (fVar20 - fVar15) * fVar29;
          fVar30 = (fVar27 - fVar17) * fVar30;
          if (((((ABS(fVar28 * fVar21 * fVar30 + fVar25 * fVar21 * fVar26) <= fVar14) &&
                (ABS(fVar28 * fVar21 * fVar29 + fVar25 * fVar21 * fVar24) <= fVar14)) &&
               ((fVar31 = 1.0 / fVar31, fVar15 = (fVar15 - fVar17) * fVar31,
                fVar3 = (fVar3 - fVar16) * fVar31,
                !(bool)((~(ABS(fVar30 * fVar15 + fVar26 * fVar3) <= fVar14) |
                        ~(ABS(fVar29 * fVar15 + fVar24 * fVar3) <= fVar14)) & 1) &&
                (((fVar18 * fVar21 <= param_2 && (fVar23 <= fVar18 * fVar21)) &&
                 (fVar31 * fVar18 <= param_2)))))) &&
              ((fVar23 <= fVar31 * fVar18 && (fVar19 * fVar21 <= param_2)))) &&
             ((fVar23 <= fVar31 * fVar19 &&
              ((fVar31 * fVar19 <= param_2 && (fVar23 <= fVar19 * fVar21)))))) {
            if (puVar13 == puVar9) {
              __n = (long)puVar9 - (long)__src;
              uVar11 = (long)__n >> 4;
              uVar1 = uVar11 + 1;
              if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_b8);
              }
              if (uVar1 <= (ulong)((long)__n >> 3)) {
                uVar1 = (long)__n >> 3;
              }
              if (0x7fffffffffffffe < uVar11) {
                uVar1 = 0xfffffffffffffff;
              }
              if (uVar1 == 0) {
                __dest = (undefined8 *)0x0;
              }
              else {
                if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                __dest = (undefined8 *)FUN_0068b3fc(uVar1 << 4);
              }
              uVar22 = *(undefined8 *)puVar10;
              puVar12 = __dest + uVar11 * 2;
              puVar12[1] = *(undefined8 *)(puVar10 + 2);
              *puVar12 = uVar22;
              if (0 < (long)__n) {
                memcpy(__dest,__src,__n);
              }
              puVar9 = __dest + uVar1 * 2;
              puVar12 = puVar12 + 2;
              puVar8 = __dest;
              local_b8 = __dest;
              local_b0 = puVar12;
              local_a8 = puVar9;
              if (__src != (undefined8 *)0x0) {
                free(__src);
              }
            }
            else {
              uVar22 = *(undefined8 *)puVar10;
              puVar12 = puVar13 + 2;
              puVar13[1] = *(undefined8 *)(puVar10 + 2);
              *puVar13 = uVar22;
              local_b0 = puVar12;
            }
          }
        }
      }
      puVar10 = puVar10 + 4;
      __src = puVar8;
      puVar13 = puVar12;
    } while (puVar10 != puVar2);
    *param_1 = (long)__dest;
    param_1[1] = (long)puVar12;
    param_1[2] = (long)puVar9;
  }
  return;
}


// ==== 01750570  FUN_01750570  size=2076

void FUN_01750570(ulong *param_1,float param_2,float param_3,float param_4,undefined1 param_5 [16],
                 float param_6,float param_7,long *param_8,float *param_9,uint param_10,
                 uint param_11,uint param_12)

{
  float *pfVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  uint *puVar12;
  size_t sVar13;
  uint *puVar14;
  long lVar15;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  ulong extraout_d16;
  ulong extraout_d16_00;
  ulong extraout_d16_01;
  ulong extraout_d16_02;
  ulong extraout_d16_03;
  ulong extraout_d16_04;
  ulong extraout_d16_05;
  ulong extraout_d16_06;
  ulong uVar31;
  undefined4 local_108;
  undefined4 local_104;
  undefined8 local_100;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 *local_e8;
  undefined4 *local_e0;
  undefined4 *local_d8;
  uint *local_d0;
  uint *local_c8;
  uint *local_c0;
  uint *local_b8;
  uint *local_b0;
  uint *local_a8;
  
  fVar28 = param_5._4_4_;
  fVar27 = param_5._0_4_;
  fVar18 = cosf(param_3);
  fVar19 = cosf(param_4);
  local_b8 = (uint *)0x0;
  local_b0 = (uint *)0x0;
  local_a8 = (uint *)0x0;
  local_d0 = (uint *)0x0;
  local_c8 = (uint *)0x0;
  local_c0 = (uint *)0x0;
  lVar7 = *param_8;
  uVar9 = (param_8[1] - lVar7 >> 4) * -0x5555555555555555;
  uVar6 = uVar9 >> 1;
  uVar31 = extraout_d16;
  if (uVar6 != 0) {
    if (param_8[1] - lVar7 < 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_b8 = (uint *)FUN_0068b3fc(uVar6 * 4);
    local_a8 = local_b8 + uVar6;
    local_b0 = local_b8;
    local_c8 = (uint *)FUN_0068b3fc(uVar6 * 4);
    local_c0 = local_c8 + uVar6;
    uVar31 = extraout_d16_00;
  }
  local_d0 = local_c8;
  if ((int)uVar9 != 0) {
    fVar26 = *param_9;
    fVar25 = param_9[1];
    lVar10 = 0;
    uVar6 = 0;
    fVar29 = fVar27 * fVar27;
    fVar22 = fVar25;
    fVar20 = fVar26;
    do {
      puVar12 = local_b8;
      puVar14 = local_d0;
      fVar24 = *(float *)(lVar7 + lVar10 + 0x28);
      fVar23 = *(float *)(lVar7 + lVar10 + 0x2c);
      uVar17 = (uint)uVar6;
      if (fVar18 <= fVar20 + fVar24 * fVar22 * fVar23) {
        if (local_b0 < local_a8) {
          *local_b0 = uVar17;
          local_b0 = local_b0 + 1;
        }
        else {
          sVar13 = (long)local_b0 - (long)local_b8;
          lVar7 = (long)sVar13 >> 2;
          uVar9 = lVar7 + 1;
          if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_b8);
          }
          uVar8 = (long)local_a8 - (long)local_b8 >> 1;
          if (uVar9 <= uVar8) {
            uVar9 = uVar8;
          }
          if (0x1ffffffffffffffe < (ulong)((long)local_a8 - (long)local_b8 >> 2)) {
            uVar9 = 0x3fffffffffffffff;
          }
          if (uVar9 == 0) {
            puVar3 = (uint *)0x0;
            puVar14 = (uint *)(lVar7 * 4);
            *puVar14 = uVar17;
          }
          else {
            if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            puVar3 = (uint *)FUN_0068b3fc(uVar9 << 2);
            puVar14 = puVar3 + lVar7;
            *puVar14 = uVar17;
            uVar31 = extraout_d16_01;
          }
          if (0 < (long)sVar13) {
            memcpy(puVar3,puVar12,sVar13);
            uVar31 = extraout_d16_02;
          }
          local_a8 = puVar3 + uVar9;
          local_b8 = puVar3;
          local_b0 = puVar14 + 1;
          puVar14 = puVar12;
joined_r0x0175074c:
          if (puVar14 != (uint *)0x0) {
            free(puVar14);
            uVar31 = extraout_d16_03;
          }
        }
      }
      else if (fVar18 <= fVar26 * fVar23 - fVar25 * fVar24) {
        if (local_c0 <= local_c8) {
          sVar13 = (long)local_c8 - (long)local_d0;
          lVar7 = (long)sVar13 >> 2;
          uVar9 = lVar7 + 1;
          if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_d0);
          }
          uVar8 = (long)local_c0 - (long)local_d0 >> 1;
          if (uVar9 <= uVar8) {
            uVar9 = uVar8;
          }
          if (0x1ffffffffffffffe < (ulong)((long)local_c0 - (long)local_d0 >> 2)) {
            uVar9 = 0x3fffffffffffffff;
          }
          if (uVar9 == 0) {
            puVar3 = (uint *)0x0;
            puVar12 = (uint *)(lVar7 * 4);
            *puVar12 = uVar17;
          }
          else {
            if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            puVar3 = (uint *)FUN_0068b3fc(uVar9 << 2);
            puVar12 = puVar3 + lVar7;
            *puVar12 = uVar17;
            uVar31 = extraout_d16_04;
          }
          if (0 < (long)sVar13) {
            memcpy(puVar3,puVar14,sVar13);
            uVar31 = extraout_d16_05;
          }
          local_c0 = puVar3 + uVar9;
          local_d0 = puVar3;
          local_c8 = puVar12 + 1;
          goto joined_r0x0175074c;
        }
        *local_c8 = uVar17;
        local_c8 = local_c8 + 1;
      }
      puVar12 = local_b8;
      puVar3 = local_c8;
      puVar14 = local_d0;
      lVar7 = *param_8;
      uVar6 = uVar6 + 1;
      uVar9 = (param_8[1] - lVar7 >> 4) * -0x5555555555555555;
      if ((uVar9 & 0xffffffff) <= uVar6) goto LAB_01750830;
      fVar20 = *param_9;
      fVar22 = param_9[1];
      lVar10 = lVar10 + 0x30;
    } while( true );
  }
LAB_01750ccc:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
joined_r0x01750d5c:
  if (local_d0 != (uint *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (uint *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  return;
LAB_01750830:
  if ((local_b8 != local_b0) && (local_d0 != local_c8)) {
    uVar6 = uVar9 >> 1;
    local_e8 = (undefined4 *)0x0;
    local_e0 = (undefined4 *)0x0;
    local_d8 = (undefined4 *)0x0;
    if (uVar6 == 0) {
      local_d8 = (undefined4 *)0x0;
      puVar4 = local_e0;
      puVar2 = local_b0;
    }
    else {
      if (uVar9 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar4 = (undefined4 *)FUN_0068b3fc(uVar6 * 0x20);
      local_d8 = puVar4 + uVar6 * 8;
      uVar31 = extraout_d16_06;
      puVar2 = local_b0;
    }
    puVar5 = puVar4;
    local_e8 = puVar4;
    local_e0 = puVar4;
    local_b0 = puVar2;
    if (puVar12 != puVar2) {
      fVar18 = (float)param_10;
      uVar6 = (ulong)param_11;
      if (puVar14 == puVar3) goto LAB_01750cac;
      do {
        lVar10 = lVar7 + (ulong)*puVar12 * 0x30;
        pfVar1 = (float *)(lVar10 + 0xc);
        while( true ) {
          fVar22 = 1e-06;
          uVar9 = (ulong)*puVar14;
          lVar15 = lVar7 + uVar9 * 0x30;
          pfVar16 = (float *)(lVar15 + 0xc);
          fVar20 = *(float *)(lVar10 + 0x10);
          pfVar11 = (float *)(lVar15 + 0x10);
          fVar25 = *pfVar11;
          fVar26 = *pfVar1 - *pfVar16;
          fVar26 = fVar26 + fVar26 * (fVar20 - fVar25) * (fVar20 - fVar25);
          if ((fVar29 <= fVar26) && (fVar26 <= param_6 * param_6)) {
            fVar30 = *pfVar16 - *pfVar1;
            fVar23 = fVar25 - fVar20;
            fVar24 = SQRT(fVar30 + fVar30 * fVar23 * fVar23);
            if ((fVar24 < -1e-06) || (1e-06 < fVar24)) {
              fVar22 = fVar30 * (1.0 / fVar24);
              fVar26 = fVar23 * (1.0 / fVar24);
            }
            if (((fVar19 <= fVar22 + *(float *)(lVar10 + 0x18) * fVar26 * *(float *)(lVar10 + 0x1c))
                && (lVar15 = lVar7 + uVar9 * 0x30,
                   fVar19 <= -(fVar22 + *(float *)(lVar15 + 0x20) *
                                        fVar26 * *(float *)(lVar15 + 0x24)))) && (param_12 != 0)) {
              lVar7 = lVar7 + uVar9 * 0x30;
              uVar17 = 0;
              while( true ) {
                fVar22 = (0.1 / (float)param_12 + (float)uVar17 * param_7) / param_2;
                fVar20 = fVar30 * fVar22 + fVar20;
                fVar25 = fVar30 * fVar22 + fVar25;
                if ((fVar20 < fVar18) || (fVar25 < fVar18)) {
                  lVar15 = *param_8 + (ulong)*puVar12 * 0x30;
                  local_108 = *(undefined4 *)(lVar15 + 0xc);
                  local_f8 = fVar22 * -fVar23 + *pfVar16;
                  fVar26 = fVar22 * -fVar23 + *pfVar1;
                  local_104 = *(undefined4 *)(lVar15 + 0x10);
                  local_100 = CONCAT44(fVar20,fVar26);
                  lVar15 = *param_8 + (ulong)*puVar14 * 0x30;
                  local_f0 = *(undefined4 *)(lVar15 + 0xc);
                  local_ec = *(undefined4 *)(lVar15 + 0x10);
                  local_f4 = fVar25;
                  if (puVar5 < local_d8) {
                    *puVar5 = local_108;
                    puVar5[1] = local_104;
                    puVar5[2] = fVar26;
                    puVar5[3] = fVar20;
                    puVar5[4] = local_f8;
                    puVar5[5] = fVar25;
                    puVar5[6] = local_f0;
                    puVar5[7] = local_ec;
                    local_e0 = puVar5 + 8;
                  }
                  else {
                    FUN_01750f3c(&local_e8,&local_108);
                  }
                }
                fVar20 = (float)*(undefined8 *)(lVar10 + 0x20);
                fVar25 = (float)((ulong)*(undefined8 *)(lVar10 + 0x20) >> 0x20);
                fVar26 = SQRT(fVar20 * fVar20 + fVar25 * fVar25);
                if ((fVar26 < -1e-06) || (1e-06 < fVar26)) {
                  fVar27 = fVar20 * (1.0 / fVar26);
                  fVar28 = fVar25 * (1.0 / fVar26);
                }
                fVar20 = *(float *)(lVar7 + 0x1c);
                fVar25 = *(float *)(lVar7 + 0x18);
                fVar26 = SQRT(fVar25 + fVar25 * fVar20 * fVar20);
                if ((fVar26 < -1e-06) || (1e-06 < fVar26)) {
                  uVar31 = (ulong)(uint)(fVar25 * (1.0 / fVar26));
                  param_4 = fVar20 * (1.0 / fVar26);
                }
                fVar22 = fVar24 * fVar22;
                fVar20 = (float)*(undefined8 *)pfVar1 + fVar27 * fVar22;
                fVar25 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20) + fVar28 * fVar22;
                uVar21 = CONCAT44(fVar25,fVar20);
                fVar26 = fVar22 + param_4 * *pfVar11;
                if ((fVar25 < fVar18) || (fVar26 < fVar18)) {
                  lVar15 = *param_8 + (ulong)*puVar12 * 0x30;
                  local_108 = *(undefined4 *)(lVar15 + 0xc);
                  local_f8 = fVar22 + (float)uVar31 * *pfVar16;
                  local_104 = *(undefined4 *)(lVar15 + 0x10);
                  lVar15 = *param_8 + (ulong)*puVar14 * 0x30;
                  local_f0 = *(undefined4 *)(lVar15 + 0xc);
                  local_ec = *(undefined4 *)(lVar15 + 0x10);
                  local_100 = uVar21;
                  local_f4 = fVar26;
                  if (local_e0 < local_d8) {
                    *local_e0 = local_108;
                    local_e0[1] = local_104;
                    local_e0[2] = fVar20;
                    local_e0[3] = fVar25;
                    local_e0[4] = local_f8;
                    local_e0[5] = fVar26;
                    local_e0[6] = local_f0;
                    local_e0[7] = local_ec;
                    local_e0 = local_e0 + 8;
                  }
                  else {
                    FUN_01750f3c(&local_e8,&local_108);
                  }
                }
                uVar9 = (long)local_e0 - (long)local_e8 >> 5;
                puVar4 = local_e8;
                puVar5 = local_e0;
                if (uVar6 <= uVar9) {
                  puVar5 = local_e8 + uVar6 * 8;
                  if (uVar9 <= uVar6) {
                    puVar5 = local_e0;
                  }
                  goto LAB_01750d50;
                }
                if (param_12 - 1 == uVar17) break;
                fVar20 = *(float *)(lVar10 + 0x10);
                fVar25 = *pfVar11;
                uVar17 = uVar17 + 1;
              }
            }
          }
          puVar14 = puVar14 + 1;
          if (puVar14 == puVar3) break;
          lVar7 = *param_8;
        }
LAB_01750cac:
        do {
          puVar12 = puVar12 + 1;
          if (puVar12 == puVar2) goto LAB_01750d50;
          lVar7 = *param_8;
          puVar14 = local_d0;
          puVar3 = local_c8;
        } while (local_d0 == local_c8);
      } while( true );
    }
LAB_01750d50:
    *param_1 = (ulong)puVar4;
    param_1[1] = (ulong)puVar5;
    param_1[2] = (ulong)local_d8;
    goto joined_r0x01750d5c;
  }
  goto LAB_01750ccc;
}


// ==== 01750d8c  FUN_01750d8c  size=76

void FUN_01750d8c(undefined1 (*param_1) [16],long param_2,ulong param_3)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  uVar3 = param_3 >> 4;
  puVar2 = (undefined8 *)(param_2 + param_3);
  pauVar1 = param_1;
  while (uVar3 != 0) {
    uVar3 = uVar3 - 1;
    auVar4 = NEON_rev64(*pauVar1,1);
    auVar5 = NEON_ext(auVar4,auVar4,8,1);
    puVar2[-1] = auVar4._0_8_;
    puVar2[-2] = auVar5._0_8_;
    puVar2 = puVar2 + -2;
    pauVar1 = pauVar1 + 1;
  }
  for (; pauVar1 != (undefined1 (*) [16])(*param_1 + param_3);
      pauVar1 = (undefined1 (*) [16])(*pauVar1 + 1)) {
    puVar2 = (undefined8 *)((long)puVar2 + -1);
    *(undefined1 *)puVar2 = (*pauVar1)[0];
  }
  return;
}


// ==== 01750dd8  FUN_01750dd8  size=356

void FUN_01750dd8(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  void *__ptr;
  long lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar8 = (long)__ptr - (long)pvVar3 >> 5;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - (long)pvVar3 >> 4;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = FUN_0068b3fc(uVar1 << 5);
  }
  uVar9 = DAT_00418e78;
  puVar5 = (undefined8 *)(lVar4 + lVar8 * 0x20);
  uVar10 = *param_4;
  *(undefined4 *)(puVar5 + 1) = 0xffffffff;
  *puVar5 = uVar9;
  uVar9 = *param_2;
  *(undefined4 *)((long)puVar5 + 0x14) = uVar10;
  *(undefined8 *)((long)puVar5 + 0xc) = uVar9;
  puVar2 = puVar5 + 4;
  puVar5[3] = *param_3;
  if (__ptr != pvVar3) {
    lVar8 = 0;
    do {
      uVar9 = *(undefined8 *)((long)__ptr + lVar8 + -0x20);
      lVar7 = lVar8 + -0x20;
      *(undefined4 *)((long)puVar5 + lVar8 + -0x18) = *(undefined4 *)((long)__ptr + lVar8 + -0x18);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x20) = uVar9;
      *(undefined4 *)((long)puVar5 + lVar8 + -0x14) = *(undefined4 *)((long)__ptr + lVar8 + -0x14);
      *(undefined4 *)((long)puVar5 + lVar8 + -0x10) = *(undefined4 *)((long)__ptr + lVar8 + -0x10);
      *(undefined4 *)((long)puVar5 + lVar8 + -0xc) = *(undefined4 *)((long)__ptr + lVar8 + -0xc);
      *(undefined4 *)((long)puVar5 + lVar8 + -8) = *(undefined4 *)((long)__ptr + lVar8 + -8);
      *(undefined4 *)((long)puVar5 + lVar8 + -4) = *(undefined4 *)((long)__ptr + lVar8 + -4);
      lVar8 = lVar7;
    } while ((long)pvVar3 - (long)__ptr != lVar7);
    __ptr = (void *)*param_1;
    puVar5 = (undefined8 *)((long)puVar5 + lVar7);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x20;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 01750f3c  FUN_01750f3c  size=284

void FUN_01750f3c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar3 = (undefined4 *)*param_1;
  __ptr = (undefined4 *)param_1[1];
  lVar9 = (long)__ptr - (long)puVar3 >> 5;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar7 = param_1[2] - (long)puVar3 >> 4;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)puVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = FUN_0068b3fc(uVar1 << 5);
  }
  uVar12 = *param_2;
  uVar11 = param_2[3];
  uVar10 = param_2[2];
  puVar6 = (undefined8 *)(lVar4 + lVar9 * 0x20);
  puVar2 = puVar6 + 4;
  puVar6[1] = param_2[1];
  *puVar6 = uVar12;
  puVar6[3] = uVar11;
  puVar6[2] = uVar10;
  puVar5 = puVar6;
  if (__ptr != puVar3) {
    do {
      puVar8 = __ptr + -8;
      puVar6 = puVar5 + -4;
      *(undefined4 *)puVar6 = *puVar8;
      *(undefined4 *)((long)puVar5 + -0x1c) = __ptr[-7];
      *(undefined4 *)(puVar5 + -3) = __ptr[-6];
      *(undefined4 *)((long)puVar5 + -0x14) = __ptr[-5];
      *(undefined4 *)(puVar5 + -2) = __ptr[-4];
      *(undefined4 *)((long)puVar5 + -0xc) = __ptr[-3];
      *(undefined4 *)(puVar5 + -1) = __ptr[-2];
      *(undefined4 *)((long)puVar5 + -4) = __ptr[-1];
      puVar5 = puVar6;
      __ptr = puVar8;
    } while (puVar3 != puVar8);
    __ptr = (undefined4 *)*param_1;
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x20;
  if (__ptr != (undefined4 *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 01751058  FUN_01751058  size=480

void FUN_01751058(long *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined4 *param_8)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  void *__ptr;
  undefined4 uVar11;
  undefined8 uVar12;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar7 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar8 = param_1[2] - (long)pvVar3 >> 4;
  uVar9 = lVar8 * 0x5555555555555556;
  if (uVar1 <= uVar9) {
    uVar1 = uVar9;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar8 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar8 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar8 = FUN_0068b3fc(uVar1 * 0x30);
  }
  uVar4 = *param_2;
  uVar5 = *param_3;
  puVar6 = (undefined4 *)(lVar8 + lVar7 * 0x10);
  uVar11 = *param_8;
  *puVar6 = 1;
  puVar6[1] = uVar4;
  puVar6[2] = uVar5;
  uVar12 = *param_4;
  puVar6[5] = uVar11;
  *(undefined8 *)(puVar6 + 3) = uVar12;
  uVar12 = *param_7;
  puVar2 = puVar6 + 0xc;
  *(undefined8 *)(puVar6 + 6) = *param_6;
  *(undefined8 *)(puVar6 + 8) = uVar12;
  *(undefined8 *)(puVar6 + 10) = *param_5;
  if (__ptr != pvVar3) {
    lVar7 = 0;
    do {
      uVar12 = *(undefined8 *)((long)__ptr + lVar7 + -0x30);
      lVar10 = lVar7 + -0x30;
      *(undefined4 *)((long)puVar6 + lVar7 + -0x28) = *(undefined4 *)((long)__ptr + lVar7 + -0x28);
      *(undefined8 *)((long)puVar6 + lVar7 + -0x30) = uVar12;
      *(undefined4 *)((long)puVar6 + lVar7 + -0x24) = *(undefined4 *)((long)__ptr + lVar7 + -0x24);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x20) = *(undefined4 *)((long)__ptr + lVar7 + -0x20);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x1c) = *(undefined4 *)((long)__ptr + lVar7 + -0x1c);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x18) = *(undefined4 *)((long)__ptr + lVar7 + -0x18);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x14) = *(undefined4 *)((long)__ptr + lVar7 + -0x14);
      *(undefined4 *)((long)puVar6 + lVar7 + -0x10) = *(undefined4 *)((long)__ptr + lVar7 + -0x10);
      *(undefined4 *)((long)puVar6 + lVar7 + -0xc) = *(undefined4 *)((long)__ptr + lVar7 + -0xc);
      *(undefined4 *)((long)puVar6 + lVar7 + -8) = *(undefined4 *)((long)__ptr + lVar7 + -8);
      *(undefined4 *)((long)puVar6 + lVar7 + -4) = *(undefined4 *)((long)__ptr + lVar7 + -4);
      lVar7 = lVar10;
    } while ((long)pvVar3 - (long)__ptr != lVar10);
    __ptr = (void *)*param_1;
    puVar6 = (undefined4 *)((long)puVar6 + lVar10);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar8 + uVar1 * 0x30;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 01751238  FUN_01751238  size=408

void FUN_01751238(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  void *__ptr;
  undefined8 uVar9;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 3;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 3;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x333333333333332 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0x666666666666666;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x28);
  }
  uVar9 = DAT_00418690;
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 8);
  *(undefined4 *)(puVar4 + 1) = 0xffffffff;
  *puVar4 = uVar9;
  uVar9 = *param_2;
  *(undefined4 *)((long)puVar4 + 0x14) = 0;
  *(undefined8 *)((long)puVar4 + 0xc) = uVar9;
  uVar9 = *param_4;
  puVar2 = puVar4 + 5;
  puVar4[3] = *param_3;
  puVar4[4] = uVar9;
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      lVar8 = lVar5 + -0x28;
      *(undefined4 *)((long)puVar4 + lVar5 + -0x20) = *(undefined4 *)((long)__ptr + lVar5 + -0x20);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = uVar9;
      *(undefined4 *)((long)puVar4 + lVar5 + -0x1c) = *(undefined4 *)((long)__ptr + lVar5 + -0x1c);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x18) = *(undefined4 *)((long)__ptr + lVar5 + -0x18);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x14) = *(undefined4 *)((long)__ptr + lVar5 + -0x14);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x10) = *(undefined4 *)((long)__ptr + lVar5 + -0x10);
      *(undefined4 *)((long)puVar4 + lVar5 + -0xc) = *(undefined4 *)((long)__ptr + lVar5 + -0xc);
      *(undefined4 *)((long)puVar4 + lVar5 + -8) = *(undefined4 *)((long)__ptr + lVar5 + -8);
      *(undefined4 *)((long)puVar4 + lVar5 + -4) = *(undefined4 *)((long)__ptr + lVar5 + -4);
      lVar5 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar8);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x28;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 017513d0  FUN_017513d0  size=336

void FUN_017513d0(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  void *__ptr;
  long lVar8;
  undefined8 uVar9;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar8 = (long)__ptr - (long)pvVar3 >> 5;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - (long)pvVar3 >> 4;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = FUN_0068b3fc(uVar1 << 5);
  }
  uVar9 = DAT_00418e78;
  puVar5 = (undefined8 *)(lVar4 + lVar8 * 0x20);
  *(undefined4 *)(puVar5 + 1) = 0xffffffff;
  *puVar5 = uVar9;
  uVar9 = *param_2;
  *(undefined4 *)((long)puVar5 + 0x14) = 0;
  *(undefined8 *)((long)puVar5 + 0xc) = uVar9;
  puVar2 = puVar5 + 4;
  puVar5[3] = *param_3;
  if (__ptr != pvVar3) {
    lVar8 = 0;
    do {
      uVar9 = *(undefined8 *)((long)__ptr + lVar8 + -0x20);
      lVar7 = lVar8 + -0x20;
      *(undefined4 *)((long)puVar5 + lVar8 + -0x18) = *(undefined4 *)((long)__ptr + lVar8 + -0x18);
      *(undefined8 *)((long)puVar5 + lVar8 + -0x20) = uVar9;
      *(undefined4 *)((long)puVar5 + lVar8 + -0x14) = *(undefined4 *)((long)__ptr + lVar8 + -0x14);
      *(undefined4 *)((long)puVar5 + lVar8 + -0x10) = *(undefined4 *)((long)__ptr + lVar8 + -0x10);
      *(undefined4 *)((long)puVar5 + lVar8 + -0xc) = *(undefined4 *)((long)__ptr + lVar8 + -0xc);
      *(undefined4 *)((long)puVar5 + lVar8 + -8) = *(undefined4 *)((long)__ptr + lVar8 + -8);
      *(undefined4 *)((long)puVar5 + lVar8 + -4) = *(undefined4 *)((long)__ptr + lVar8 + -4);
      lVar8 = lVar7;
    } while ((long)pvVar3 - (long)__ptr != lVar7);
    __ptr = (void *)*param_1;
    puVar5 = (undefined8 *)((long)puVar5 + lVar7);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x20;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 01751520  FUN_01751520  size=324

void FUN_01751520(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *param_3;
  lVar2 = param_3[1];
  if (lVar5 != lVar2) {
    if (param_5 == 0) {
      do {
        lVar4 = *param_2;
        uVar1 = *(uint *)(lVar5 + 8);
        lVar3 = lVar4 + (ulong)*(uint *)(lVar5 + 4) * 0x18;
        FUN_008172f0(param_1,lVar3,lVar3 + 8,param_4);
        lVar4 = lVar4 + (ulong)uVar1 * 0x18;
        FUN_008172f0(param_1,lVar4,lVar4 + 8,param_4);
        FUN_00817400(param_1,lVar5 + 0xc,param_4);
        lVar5 = lVar5 + 0x30;
      } while (lVar2 != lVar5);
    }
    else {
      do {
        lVar4 = *param_2;
        uVar1 = *(uint *)(lVar5 + 8);
        lVar3 = lVar4 + (ulong)*(uint *)(lVar5 + 4) * 0x18;
        FUN_0081ba60(param_1,lVar3,lVar3 + 8,param_5);
        lVar4 = lVar4 + (ulong)uVar1 * 0x18;
        FUN_0081ba60(param_1,lVar4,lVar4 + 8,param_5);
        FUN_008205d4(param_1,lVar5 + 0xc,param_5);
        FUN_008172f0(param_1,lVar3,lVar3 + 8,param_4);
        FUN_008172f0(param_1,lVar4,lVar4 + 8,param_4);
        FUN_00817400(param_1,lVar5 + 0xc,param_4);
        lVar5 = lVar5 + 0x30;
      } while (lVar2 != lVar5);
    }
  }
  return;
}


// ==== 01751664  FUN_01751664  size=484

void FUN_01751664(float param_1,undefined8 param_2,long *param_3,undefined8 param_4,long param_5,
                 undefined8 *param_6)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  lVar2 = *param_3;
  lVar1 = param_3[1];
  if (lVar2 != lVar1) {
    if (param_5 == 0) {
      do {
        fVar3 = (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6;
        fVar4 = (float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                (float)((ulong)*param_6 >> 0x20);
        local_58 = CONCAT44(fVar4,fVar3);
        local_48 = CONCAT44(fVar4 + (float)((ulong)*(undefined8 *)(lVar2 + 0x18) >> 0x20) * param_1,
                            fVar3 + (float)*(undefined8 *)(lVar2 + 0x18) * param_1);
        local_50 = CONCAT44(fVar4 + (float)((ulong)*(undefined8 *)(lVar2 + 0x20) >> 0x20) * param_1,
                            fVar3 + (float)*(undefined8 *)(lVar2 + 0x20) * param_1);
        FUN_008172f0(param_2,&local_48,&local_58,param_4);
        local_58 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_008172f0(param_2,&local_50,&local_58,param_4);
        local_58 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_00817400(param_2,&local_58,param_4);
        lVar2 = lVar2 + 0x30;
      } while (lVar1 != lVar2);
    }
    else {
      do {
        fVar3 = (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6;
        fVar4 = (float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                (float)((ulong)*param_6 >> 0x20);
        local_58 = CONCAT44(fVar4,fVar3);
        local_48 = CONCAT44(fVar4 + (float)((ulong)*(undefined8 *)(lVar2 + 0x18) >> 0x20) * param_1,
                            fVar3 + (float)*(undefined8 *)(lVar2 + 0x18) * param_1);
        local_50 = CONCAT44(fVar4 + (float)((ulong)*(undefined8 *)(lVar2 + 0x20) >> 0x20) * param_1,
                            fVar3 + (float)*(undefined8 *)(lVar2 + 0x20) * param_1);
        FUN_0081ba60(param_2,&local_48,&local_58,param_5);
        local_58 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_0081ba60(param_2,&local_50,&local_58,param_5);
        local_58 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_008205d4(param_2,&local_58,param_5);
        local_58 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_008172f0(param_2,&local_48,&local_58,param_4);
        local_58 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_008172f0(param_2,&local_50,&local_58,param_4);
        local_58 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_00817400(param_2,&local_58,param_4);
        lVar2 = lVar2 + 0x30;
      } while (lVar1 != lVar2);
    }
  }
  return;
}


// ==== 01751848  FUN_01751848  size=344

void FUN_01751848(float param_1,undefined8 param_2,long *param_3,undefined8 param_4,long param_5,
                 undefined8 *param_6)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined8 local_50;
  undefined8 local_48;
  
  lVar2 = *param_3;
  lVar1 = param_3[1];
  if (lVar2 != lVar1) {
    if (param_5 == 0) {
      do {
        fVar3 = (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6;
        fVar4 = (float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                (float)((ulong)*param_6 >> 0x20);
        local_50 = CONCAT44(fVar4,fVar3);
        local_48 = CONCAT44(fVar4 + (float)((ulong)*(undefined8 *)(lVar2 + 0x18) >> 0x20) * param_1,
                            fVar3 + (float)*(undefined8 *)(lVar2 + 0x18) * param_1);
        FUN_008172f0(param_2,&local_50,&local_48,param_4);
        local_50 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_00817400(param_2,&local_50,param_4);
        lVar2 = lVar2 + 0x20;
      } while (lVar1 != lVar2);
    }
    else {
      do {
        fVar3 = (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6;
        fVar4 = (float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                (float)((ulong)*param_6 >> 0x20);
        local_50 = CONCAT44(fVar4,fVar3);
        local_48 = CONCAT44(fVar4 + (float)((ulong)*(undefined8 *)(lVar2 + 0x18) >> 0x20) * param_1,
                            fVar3 + (float)*(undefined8 *)(lVar2 + 0x18) * param_1);
        FUN_0081ba60(param_2,&local_50,&local_48,param_5);
        local_50 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_008205d4(param_2,&local_50,param_5);
        local_50 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_008172f0(param_2,&local_50,&local_48,param_4);
        local_50 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_00817400(param_2,&local_50,param_4);
        lVar2 = lVar2 + 0x20;
      } while (lVar1 != lVar2);
    }
  }
  return;
}


// ==== 017519a0  FUN_017519a0  size=436

void FUN_017519a0(float param_1,undefined8 param_2,long *param_3,undefined8 param_4,long param_5,
                 undefined8 *param_6)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar2 = *param_3;
  lVar1 = param_3[1];
  if (lVar2 != lVar1) {
    if (param_5 == 0) {
      do {
        fVar3 = (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6;
        fVar4 = (float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                (float)((ulong)*param_6 >> 0x20);
        fVar5 = (float)*(undefined8 *)(lVar2 + 0x18) * param_1;
        fVar6 = (float)((ulong)*(undefined8 *)(lVar2 + 0x18) >> 0x20) * param_1;
        uStack_48 = CONCAT44(fVar4 - fVar6,fVar3 - fVar5);
        local_50 = CONCAT44(fVar4 + fVar6,fVar3 + fVar5);
        fVar5 = (float)*(undefined8 *)(lVar2 + 0x20) * param_1;
        fVar6 = (float)((ulong)*(undefined8 *)(lVar2 + 0x20) >> 0x20) * param_1;
        uStack_58 = CONCAT44(fVar4 - fVar6,fVar3 - fVar5);
        local_60 = CONCAT44(fVar4 + fVar6,fVar3 + fVar5);
        FUN_008172f0(param_2,&uStack_48,&local_50,param_4);
        FUN_008172f0(param_2,&uStack_58,&local_60,param_4);
        local_68 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_00817400(param_2,&local_68,param_4);
        lVar2 = lVar2 + 0x28;
      } while (lVar1 != lVar2);
    }
    else {
      do {
        fVar3 = (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6;
        fVar4 = (float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                (float)((ulong)*param_6 >> 0x20);
        fVar5 = (float)*(undefined8 *)(lVar2 + 0x18) * param_1;
        fVar6 = (float)((ulong)*(undefined8 *)(lVar2 + 0x18) >> 0x20) * param_1;
        uStack_48 = CONCAT44(fVar4 - fVar6,fVar3 - fVar5);
        local_50 = CONCAT44(fVar4 + fVar6,fVar3 + fVar5);
        fVar5 = (float)*(undefined8 *)(lVar2 + 0x20) * param_1;
        fVar6 = (float)((ulong)*(undefined8 *)(lVar2 + 0x20) >> 0x20) * param_1;
        uStack_58 = CONCAT44(fVar4 - fVar6,fVar3 - fVar5);
        local_60 = CONCAT44(fVar4 + fVar6,fVar3 + fVar5);
        FUN_0081ba60(param_2,&uStack_48,&local_50,param_5);
        FUN_0081ba60(param_2,&uStack_58,&local_60,param_5);
        local_68 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_008205d4(param_2,&local_68,param_5);
        FUN_008172f0(param_2,&uStack_48,&local_50,param_4);
        FUN_008172f0(param_2,&uStack_58,&local_60,param_4);
        local_68 = CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) +
                            (float)((ulong)*param_6 >> 0x20),
                            (float)*(undefined8 *)(lVar2 + 0xc) + (float)*param_6);
        FUN_00817400(param_2,&local_68,param_4);
        lVar2 = lVar2 + 0x28;
      } while (lVar1 != lVar2);
    }
  }
  return;
}


// ==== 01751b54  FUN_01751b54  size=588

void FUN_01751b54(undefined8 param_1,long param_2,undefined8 *param_3,long param_4,ulong param_5,
                 undefined8 param_6,long param_7)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *__ptr;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  
  lVar2 = FUN_0178e5c4(*(undefined8 *)(param_2 + 8));
  lVar3 = FUN_0178e714(*(undefined8 *)(param_2 + 8));
  lVar4 = FUN_0178e7ec(*(undefined8 *)(param_2 + 8));
  uVar5 = FUN_0178e3bc(*(undefined8 *)(param_2 + 8));
  if (param_4 != 0) {
    if ((param_5 & 1) == 0) {
      uVar5 = 0;
    }
    if (param_7 != 0) {
      lVar3 = param_7;
      lVar2 = param_7;
      lVar4 = param_7;
    }
    do {
      piVar6 = (int *)*param_3;
      iVar1 = *piVar6;
      if (iVar1 == 3) {
        iVar1 = piVar6[2];
        uVar7 = *(undefined8 *)piVar6;
        uVar9 = *(undefined8 *)(piVar6 + 5);
        uVar8 = *(undefined8 *)(piVar6 + 3);
        uVar12 = *(undefined8 *)(piVar6 + 7);
        iVar11 = piVar6[9];
        __ptr = (undefined8 *)FUN_0068b3fc(0x28);
        local_80 = __ptr + 5;
        *(undefined8 *)((long)__ptr + 0x1c) = uVar12;
        *(undefined8 *)((long)__ptr + 0x14) = uVar9;
        *(undefined8 *)((long)__ptr + 0xc) = uVar8;
        *(int *)((long)__ptr + 0x24) = iVar11;
        *__ptr = uVar7;
        *(int *)(__ptr + 1) = iVar1;
        local_88 = __ptr;
        puStack_78 = local_80;
        FUN_017519a0(param_1,param_2,&local_88,lVar2,uVar5,param_6);
LAB_01751c54:
        free(__ptr);
      }
      else {
        if (iVar1 == 2) {
          iVar1 = piVar6[2];
          uVar7 = *(undefined8 *)piVar6;
          uVar9 = *(undefined8 *)(piVar6 + 5);
          uVar8 = *(undefined8 *)(piVar6 + 3);
          iVar11 = piVar6[7];
          __ptr = (undefined8 *)FUN_0068b3fc(0x20);
          local_80 = __ptr + 4;
          *(int *)((long)__ptr + 0x1c) = iVar11;
          *(undefined8 *)((long)__ptr + 0x14) = uVar9;
          *(undefined8 *)((long)__ptr + 0xc) = uVar8;
          *__ptr = uVar7;
          *(int *)(__ptr + 1) = iVar1;
          local_88 = __ptr;
          puStack_78 = local_80;
          FUN_01751848(param_1,param_2,&local_88,lVar3,uVar5,param_6);
          goto LAB_01751c54;
        }
        if (iVar1 == 1) {
          iVar1 = piVar6[2];
          uVar7 = *(undefined8 *)piVar6;
          uVar10 = *(undefined8 *)(piVar6 + 5);
          uVar12 = *(undefined8 *)(piVar6 + 3);
          uVar9 = *(undefined8 *)(piVar6 + 9);
          uVar8 = *(undefined8 *)(piVar6 + 7);
          iVar11 = piVar6[0xb];
          __ptr = (undefined8 *)FUN_0068b3fc(0x30);
          *(undefined8 *)((long)__ptr + 0x14) = uVar10;
          *(undefined8 *)((long)__ptr + 0xc) = uVar12;
          local_80 = __ptr + 6;
          *(int *)((long)__ptr + 0x2c) = iVar11;
          *__ptr = uVar7;
          *(undefined8 *)((long)__ptr + 0x24) = uVar9;
          *(undefined8 *)((long)__ptr + 0x1c) = uVar8;
          *(int *)(__ptr + 1) = iVar1;
          local_88 = __ptr;
          puStack_78 = local_80;
          FUN_01751664(param_1,param_2,&local_88,lVar4,uVar5,param_6);
          goto LAB_01751c54;
        }
      }
      param_4 = param_4 + -1;
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}


// ==== 01751da0  FUN_01751da0  size=632

void FUN_01751da0(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4,
                 long param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  undefined8 local_60;
  undefined8 uStack_58;
  
  puVar3 = (uint *)*param_3;
  puVar1 = (uint *)param_3[1];
  if (puVar3 != puVar1) {
    if (param_5 == 0) {
      do {
        uStack_58 = *(undefined8 *)(*param_2 + (ulong)*puVar3 * 0x30 + 0xc);
        local_60 = *(undefined8 *)(*param_2 + (ulong)puVar3[1] * 0x30 + 0xc);
        FUN_008172f0(param_1,&uStack_58,&local_60,param_4);
        uStack_58 = *(undefined8 *)(*param_2 + (ulong)puVar3[1] * 0x30 + 0xc);
        local_60 = *(undefined8 *)(*param_2 + (ulong)puVar3[2] * 0x30 + 0xc);
        FUN_008172f0(param_1,&uStack_58,&local_60,param_4);
        uStack_58 = *(undefined8 *)(*param_2 + (ulong)puVar3[2] * 0x30 + 0xc);
        local_60 = *(undefined8 *)(*param_2 + (ulong)puVar3[3] * 0x30 + 0xc);
        FUN_008172f0(param_1,&uStack_58,&local_60,param_4);
        puVar2 = puVar3 + 4;
        uStack_58 = *(undefined8 *)(*param_2 + (ulong)puVar3[3] * 0x30 + 0xc);
        local_60 = *(undefined8 *)(*param_2 + (ulong)*puVar3 * 0x30 + 0xc);
        FUN_008172f0(param_1,&uStack_58,&local_60,param_4);
        puVar3 = puVar2;
      } while (puVar2 != puVar1);
    }
    else {
      do {
        lVar4 = *param_2 + (ulong)*puVar3 * 0x30;
        lVar5 = *param_2 + (ulong)puVar3[1] * 0x30;
        uStack_58 = *(undefined8 *)(lVar4 + 0xc);
        local_60 = *(undefined8 *)(lVar5 + 0xc);
        FUN_0081ba60(param_1,&uStack_58,&local_60,param_5);
        uStack_58 = *(undefined8 *)(lVar4 + 0xc);
        local_60 = *(undefined8 *)(lVar5 + 0xc);
        FUN_008172f0(param_1,&uStack_58,&local_60,param_4);
        lVar4 = *param_2 + (ulong)puVar3[1] * 0x30;
        lVar5 = *param_2 + (ulong)puVar3[2] * 0x30;
        uStack_58 = *(undefined8 *)(lVar4 + 0xc);
        local_60 = *(undefined8 *)(lVar5 + 0xc);
        FUN_0081ba60(param_1,&uStack_58,&local_60,param_5);
        uStack_58 = *(undefined8 *)(lVar4 + 0xc);
        local_60 = *(undefined8 *)(lVar5 + 0xc);
        FUN_008172f0(param_1,&uStack_58,&local_60,param_4);
        lVar4 = *param_2 + (ulong)puVar3[2] * 0x30;
        lVar5 = *param_2 + (ulong)puVar3[3] * 0x30;
        uStack_58 = *(undefined8 *)(lVar4 + 0xc);
        local_60 = *(undefined8 *)(lVar5 + 0xc);
        FUN_0081ba60(param_1,&uStack_58,&local_60,param_5);
        uStack_58 = *(undefined8 *)(lVar4 + 0xc);
        local_60 = *(undefined8 *)(lVar5 + 0xc);
        FUN_008172f0(param_1,&uStack_58,&local_60,param_4);
        puVar2 = puVar3 + 4;
        lVar4 = *param_2 + (ulong)puVar3[3] * 0x30;
        lVar5 = *param_2 + (ulong)*puVar3 * 0x30;
        uStack_58 = *(undefined8 *)(lVar4 + 0xc);
        local_60 = *(undefined8 *)(lVar5 + 0xc);
        FUN_0081ba60(param_1,&uStack_58,&local_60,param_5);
        uStack_58 = *(undefined8 *)(lVar4 + 0xc);
        local_60 = *(undefined8 *)(lVar5 + 0xc);
        FUN_008172f0(param_1,&uStack_58,&local_60,param_4);
        puVar3 = puVar2;
      } while (puVar2 != puVar1);
    }
  }
  return;
}


// ==== 01752038  FUN_01752038  size=44

void FUN_01752038(float *param_1,float param_2,ulong param_3,ulong param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (float)param_3 * 0.5;
  fVar2 = (float)param_4 * 0.5;
  fVar3 = fVar2;
  if (fVar2 <= fVar1) {
    fVar3 = fVar1;
  }
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3 * param_2;
  return;
}


// ==== 01753198  FUN_01753198  size=172

void FUN_01753198(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  
  lVar9 = *param_1;
  if (lVar9 != 0) {
    lVar8 = 0;
    do {
      lVar2 = param_1[1];
      lVar7 = param_1[2];
      lVar1 = lVar7;
      if (lVar7 < 0) {
        lVar1 = lVar7 + 1;
      }
      if ((lVar2 != 0) && (2 < lVar7 + 1U)) {
        lVar4 = param_1[4];
        lVar3 = param_1[5];
        lVar9 = 0;
        puVar6 = (undefined1 *)(param_1[6] + param_1[3] * lVar8 + lVar3 * (lVar7 + -1));
        puVar12 = (undefined1 *)(param_1[6] + param_1[3] * lVar8);
        lVar7 = lVar1 >> 1;
        puVar11 = puVar12;
        puVar10 = puVar6;
        do {
          do {
            uVar5 = *puVar12;
            lVar7 = lVar7 + -1;
            *puVar12 = *puVar6;
            *puVar6 = uVar5;
            puVar6 = puVar6 + -lVar3;
            puVar12 = puVar12 + lVar3;
          } while (lVar7 != 0);
          lVar9 = lVar9 + 1;
          puVar6 = puVar10 + lVar4;
          puVar12 = puVar11 + lVar4;
          lVar7 = lVar1 >> 1;
          puVar11 = puVar12;
          puVar10 = puVar6;
        } while (lVar9 != lVar2);
        lVar9 = *param_1;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != lVar9);
  }
  return;
}


// ==== 01753244  FUN_01753244  size=192

void FUN_01753244(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  
  lVar10 = *param_1;
  if (lVar10 != 0) {
    lVar8 = 0;
    lVar9 = 0;
    do {
      lVar2 = param_1[1];
      lVar7 = param_1[2];
      lVar1 = lVar7;
      if (lVar7 < 0) {
        lVar1 = lVar7 + 1;
      }
      if ((lVar2 != 0) && (2 < lVar7 + 1U)) {
        lVar3 = param_1[5];
        lVar4 = param_1[4];
        lVar10 = 0;
        puVar6 = (undefined4 *)(param_1[6] + lVar3 * (lVar7 + -1) * 4 + param_1[3] * lVar8);
        puVar5 = (undefined4 *)(param_1[6] + param_1[3] * lVar8);
        lVar7 = lVar1 >> 1;
        puVar12 = puVar5;
        puVar11 = puVar6;
        do {
          do {
            uVar13 = *puVar5;
            lVar7 = lVar7 + -1;
            *puVar5 = *puVar6;
            *puVar6 = uVar13;
            puVar6 = puVar6 + -lVar3;
            puVar5 = puVar5 + lVar3;
          } while (lVar7 != 0);
          lVar10 = lVar10 + 1;
          puVar6 = puVar11 + lVar4;
          puVar5 = puVar12 + lVar4;
          lVar7 = lVar1 >> 1;
          puVar12 = puVar5;
          puVar11 = puVar6;
        } while (lVar10 != lVar2);
        lVar10 = *param_1;
      }
      lVar9 = lVar9 + 1;
      lVar8 = lVar8 + 4;
    } while (lVar9 != lVar10);
  }
  return;
}


// ==== 01753304  FUN_01753304  size=256

float FUN_01753304(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar7 = param_2[2];
  fVar1 = param_4[2];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar8 = *param_4;
  fVar9 = param_4[1];
  fVar3 = fVar5 + fVar8 * (fVar6 + fVar9 * fVar7 * fVar1);
  fVar2 = fVar5 + fVar5 * (fVar6 + fVar6 * fVar7 * fVar7);
  fVar4 = fVar8 + fVar8 * (fVar9 + fVar9 * fVar1 * fVar1);
  fVar6 = (*param_3 - *param_1) +
          fVar5 * ((param_3[1] - param_1[1]) + fVar6 * (param_3[2] - param_1[2]) * fVar7);
  fVar7 = (*param_3 - *param_1) +
          fVar8 * ((param_3[1] - param_1[1]) + fVar9 * (param_3[2] - param_1[2]) * fVar1);
  fVar8 = fVar2 * fVar4 - fVar3 * fVar3;
  fVar5 = 0.0;
  fVar1 = 0.0;
  if (0.0 < fVar8) {
    fVar1 = (fVar6 * fVar4 - fVar7 * fVar3) / fVar8;
    if (fVar1 <= *param_5) {
      fVar1 = *param_5;
    }
    if (param_5[1] <= fVar1) {
      fVar1 = param_5[1];
    }
  }
  if (0.0 < fVar4) {
    fVar5 = (fVar3 * fVar1 - fVar7) / fVar4;
    if (fVar5 <= *param_6) {
      fVar5 = *param_6;
    }
    if (param_6[1] <= fVar5) {
      fVar5 = param_6[1];
    }
  }
  if (0.0 < fVar2) {
    fVar2 = (fVar3 + fVar5 * fVar6) / fVar2;
    if (fVar2 <= *param_5) {
      fVar2 = *param_5;
    }
    if (param_5[1] <= fVar2) {
      fVar2 = param_5[1];
    }
    return fVar2;
  }
  return fVar1;
}


// ==== 01753404  FUN_01753404  size=180

void FUN_01753404(float *param_1,undefined1 param_2 [16],float param_3,float *param_4,float *param_5
                 ,float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (float)FUN_01753304();
  fVar2 = (*param_4 - *param_6) + (fVar1 * *param_5 - param_3 * *param_7);
  fVar4 = (param_4[2] - param_6[2]) + (fVar1 * param_5[2] - param_3 * param_7[2]);
  fVar3 = (param_4[1] - param_6[1]) + (fVar1 * param_5[1] - param_3 * param_7[1]);
  *param_1 = fVar2 + fVar2 * (fVar3 + fVar3 * fVar4 * fVar4);
  param_1[1] = fVar1;
  param_1[2] = param_3;
  return;
}


// ==== 017534b8  FUN_017534b8  size=652

void FUN_017534b8(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  fVar3 = param_4[2];
  fVar14 = param_3[2];
  fVar6 = param_2[2];
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar12 = *param_3;
  fVar11 = param_3[1];
  fVar4 = *param_2;
  fVar5 = param_2[1];
  fVar9 = fVar3 - fVar14;
  fVar16 = param_5[2] - fVar14;
  fVar13 = fVar2 - fVar11;
  fVar17 = param_5[1] - fVar11;
  fVar10 = fVar1 - fVar12;
  fVar18 = *param_5 - fVar12;
  fVar15 = fVar10 + fVar10 * (fVar13 + fVar13 * fVar9 * fVar9);
  fVar22 = fVar10 + fVar18 * (fVar13 + fVar17 * fVar9 * fVar16);
  fVar21 = fVar10 + (fVar4 - fVar12) * (fVar13 + (fVar5 - fVar11) * fVar9 * (fVar6 - fVar14));
  fVar20 = fVar18 + (fVar4 - fVar12) * (fVar17 + (fVar5 - fVar11) * fVar16 * (fVar6 - fVar14));
  fVar19 = fVar18 + fVar18 * (fVar17 + fVar17 * fVar16 * fVar16);
  fVar8 = fVar15 * fVar19 - fVar22 * fVar22;
  fVar7 = (fVar19 * fVar21 - fVar22 * fVar20) / fVar8;
  fVar8 = (fVar15 * fVar20 - fVar22 * fVar21) / fVar8;
  if (((1e-05 < ABS((1.0 - fVar7) - fVar8)) || (1e-05 < ABS(fVar7))) || (1e-05 < ABS(fVar8))) {
    fVar22 = 0.0;
    fVar23 = 0.0;
    if (fVar15 != 0.0) {
      fVar21 = fVar21 / fVar15;
      if (fVar21 <= 0.0) {
        fVar21 = 0.0;
      }
      fVar23 = (float)NEON_fminnm(fVar21,0x3f800000);
    }
    fVar9 = fVar9 + fVar23 * fVar14;
    fVar10 = fVar10 + fVar23 * fVar12;
    fVar13 = fVar13 + fVar23 * fVar11;
    fVar23 = fVar9 - fVar6;
    fVar21 = fVar13 - fVar5;
    fVar15 = fVar10 - fVar4;
    fVar15 = (float)NEON_fminnm(fVar15 + fVar15 * (fVar21 + fVar21 * fVar23 * fVar23),0x7f7fffff);
    if (fVar19 != 0.0) {
      fVar20 = fVar20 / fVar19;
      if (fVar20 <= 0.0) {
        fVar20 = 0.0;
      }
      fVar22 = (float)NEON_fminnm(fVar20,0x3f800000);
    }
    fVar16 = fVar16 + fVar22 * fVar14;
    fVar18 = fVar18 + fVar22 * fVar12;
    fVar17 = fVar17 + fVar22 * fVar11;
    fVar14 = fVar16 - fVar6;
    fVar12 = fVar17 - fVar5;
    fVar11 = fVar18 - fVar4;
    fVar11 = fVar11 + fVar11 * (fVar12 + fVar12 * fVar14 * fVar14);
    if (fVar11 < fVar15) {
      fVar10 = fVar18;
      fVar13 = fVar17;
      fVar9 = fVar16;
      fVar15 = fVar11;
    }
    fVar12 = param_5[2] - fVar3;
    fVar17 = param_5[1] - fVar2;
    fVar11 = *param_5 - fVar1;
    fVar18 = fVar11 + fVar11 * (fVar17 + fVar17 * fVar12 * fVar12);
    fVar14 = 0.0;
    if (fVar18 != 0.0) {
      fVar18 = (fVar11 + (fVar4 - fVar1) * (fVar17 + (fVar5 - fVar2) * fVar12 * (fVar6 - fVar3))) /
               fVar18;
      if (fVar18 <= 0.0) {
        fVar18 = 0.0;
      }
      fVar14 = (float)NEON_fminnm(fVar18,0x3f800000);
    }
    fVar12 = fVar12 + fVar14 * fVar3;
    fVar17 = fVar17 + fVar14 * fVar2;
    fVar6 = fVar12 - fVar6;
    fVar11 = fVar11 + fVar14 * fVar1;
    fVar5 = fVar17 - fVar5;
    fVar4 = fVar11 - fVar4;
    fVar4 = fVar4 + fVar4 * (fVar5 + fVar5 * fVar6 * fVar6);
    if (fVar4 < fVar15) {
      fVar10 = fVar11;
      fVar13 = fVar17;
      fVar9 = fVar12;
      fVar15 = fVar4;
    }
    fVar1 = -fVar15;
    if (((1.0 - fVar7) - fVar8 < 0.0 || fVar7 < 0.0) || fVar8 < 0.0) {
      fVar1 = fVar15;
    }
  }
  else {
    fVar10 = 0.0;
    fVar13 = 0.0;
    fVar9 = 0.0;
    fVar1 = 3.4028235e+38;
  }
  *param_1 = fVar1;
  param_1[1] = fVar10;
  param_1[2] = fVar13;
  param_1[3] = fVar9;
  return;
}


// ==== 01753744  FUN_01753744  size=96

undefined1  [16] FUN_01753744(double *param_1,double *param_2,double *param_3)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar3 = param_3[1];
  dVar2 = *param_3;
  dVar4 = param_3[2];
  dVar5 = dVar2 * dVar2 + dVar3 * dVar3 + dVar4 * dVar4;
  if (dVar5 == 0.0) {
    return ZEXT816(0);
  }
  dVar5 = (dVar2 * (*param_1 - *param_2) + dVar3 * (param_1[1] - param_2[1]) +
          (param_1[2] - param_2[2]) * dVar4) / dVar5;
  if (dVar5 <= 0.0) {
    dVar5 = 0.0;
  }
  auVar1._0_8_ = NEON_fminnm(dVar5,0x3ff0000000000000);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 01755e98  FUN_01755e98  size=204

void FUN_01755e98(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  FUN_01910e40(param_2,&DAT_003b0482,1);
  if (param_1[1] != 0) {
    FUN_018f94a8(*(undefined4 *)*param_1,param_2);
    if (1 < param_1[1]) {
      uVar2 = 1;
      do {
        FUN_01910e40(param_2,&DAT_0040b7c9,1);
        uVar1 = uVar2 + 1;
        FUN_018f94a8(*(undefined4 *)(*param_1 + uVar2 * 4));
        if (8 < uVar2) break;
        uVar2 = uVar1;
      } while ((long)uVar1 < param_1[1]);
      if ((long)uVar1 < param_1[1]) {
        FUN_01910e40(param_2,&DAT_0040b47e,5);
      }
    }
  }
  FUN_01910e40(param_2,"]",1);
  return;
}


// ==== 01755f64  FUN_01755f64  size=980

bool FUN_01755f64(undefined8 param_1,undefined8 *param_2,long param_3)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar20;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar21 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  long local_e8;
  long local_e0;
  long local_d8;
  float local_d0;
  long local_c8;
  long local_b8;
  float *local_98;
  long local_90;
  float *local_80;
  undefined8 local_70;
  long lStack_68;
  undefined8 *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_0143e0d4(&local_e8,param_1);
  if (local_e0 == 0) {
    fVar13 = INFINITY;
LAB_01755fd0:
    bVar6 = false;
    if ((ABS(fVar13) == INFINITY) || (NAN(ABS(fVar13)))) goto LAB_017562d8;
    if (*(long *)(param_3 + 8) != local_d8) {
                    /* try { // try from 01755ffc to 0175601b has its CatchHandler @ 01756340 */
      FUN_00971460(param_3,local_d8,local_d8,1);
    }
    FUN_0143ef94(&local_e8,param_2,param_3);
    local_70 = param_1;
    lStack_68 = param_3;
    local_60 = param_2;
    if (param_2[1] == 0) {
      fVar13 = 0.0;
      fVar14 = 0.0;
    }
    else {
                    /* try { // try from 01756034 to 0175603b has its CatchHandler @ 0175633c */
      FUN_00c69684(&local_98,&local_70);
      local_80 = (float *)*local_60;
      uVar10 = local_60[1];
      uVar9 = uVar10 + 3;
      uVar12 = uVar10 + 7;
      if (-1 < (long)uVar10) {
        uVar9 = uVar10;
        uVar12 = uVar10;
      }
      if (uVar10 + 3 < 7) {
        fVar13 = (*local_98 - *local_80) * (*local_98 - *local_80);
        if (1 < (long)uVar10) {
          lVar11 = uVar10 - 1;
          pfVar7 = local_80;
          do {
            local_98 = local_98 + 1;
            pfVar7 = pfVar7 + 1;
            lVar11 = lVar11 + -1;
            fVar13 = (*local_98 - *pfVar7) + (*local_98 - *pfVar7) * fVar13;
          } while (lVar11 != 0);
        }
      }
      else {
        uVar9 = uVar9 & 0xfffffffffffffffc;
        fVar13 = (float)*(undefined8 *)local_98 - *local_80;
        fVar14 = (float)((ulong)*(undefined8 *)local_98 >> 0x20) - local_80[1];
        fVar23 = (float)*(undefined8 *)(local_98 + 2) - local_80[2];
        fVar25 = (float)((ulong)*(undefined8 *)(local_98 + 2) >> 0x20) - local_80[3];
        fVar13 = fVar13 * fVar13;
        fVar14 = fVar14 * fVar14;
        fVar23 = fVar23 * fVar23;
        fVar25 = fVar25 * fVar25;
        if (7 < (long)uVar10) {
          uVar12 = uVar12 & 0xfffffffffffffff8;
          fVar27 = (local_98[4] - local_80[4]) * (local_98[4] - local_80[4]);
          fVar17 = (local_98[5] - local_80[5]) * (local_98[5] - local_80[5]);
          fVar18 = (local_98[6] - local_80[6]) * (local_98[6] - local_80[6]);
          fVar19 = (local_98[7] - local_80[7]) * (local_98[7] - local_80[7]);
          if (0xf < (long)uVar10) {
            pfVar7 = local_80 + 0xc;
            pfVar8 = local_98 + 0xc;
            lVar11 = 8;
            do {
              pfVar1 = pfVar7 + -4;
              pfVar3 = pfVar7 + -2;
              pfVar4 = pfVar7 + 2;
              uVar32 = *(undefined8 *)pfVar7;
              lVar11 = lVar11 + 8;
              pfVar7 = pfVar7 + 8;
              fVar20 = pfVar8[-4] - (float)*(undefined8 *)pfVar1;
              fVar22 = pfVar8[-3] - (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
              fVar24 = pfVar8[-2] - (float)*(undefined8 *)pfVar3;
              fVar26 = pfVar8[-1] - (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
              fVar28 = (float)*(undefined8 *)pfVar8 - (float)uVar32;
              fVar29 = (float)((ulong)*(undefined8 *)pfVar8 >> 0x20) -
                       (float)((ulong)uVar32 >> 0x20);
              fVar30 = (float)*(undefined8 *)(pfVar8 + 2) - (float)*(undefined8 *)pfVar4;
              fVar31 = (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) -
                       (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
              fVar13 = fVar13 + fVar20 * fVar20;
              fVar14 = fVar14 + fVar22 * fVar22;
              fVar23 = fVar23 + fVar24 * fVar24;
              fVar25 = fVar25 + fVar26 * fVar26;
              fVar27 = fVar27 + fVar28 * fVar28;
              fVar17 = fVar17 + fVar29 * fVar29;
              fVar18 = fVar18 + fVar30 * fVar30;
              fVar19 = fVar19 + fVar31 * fVar31;
              pfVar8 = pfVar8 + 8;
            } while (lVar11 < (long)uVar12);
          }
          fVar13 = fVar27 + fVar13;
          fVar14 = fVar17 + fVar14;
          fVar23 = fVar18 + fVar23;
          fVar25 = fVar19 + fVar25;
          if ((long)uVar12 < (long)uVar9) {
            pfVar7 = local_98 + uVar12;
            pfVar8 = local_80 + uVar12;
            fVar13 = fVar13 + (*pfVar7 - *pfVar8) * (*pfVar7 - *pfVar8);
            fVar14 = fVar14 + (pfVar7[1] - pfVar8[1]) * (pfVar7[1] - pfVar8[1]);
            fVar23 = fVar23 + (pfVar7[2] - pfVar8[2]) * (pfVar7[2] - pfVar8[2]);
            fVar25 = fVar25 + (pfVar7[3] - pfVar8[3]) * (pfVar7[3] - pfVar8[3]);
          }
        }
        auVar21._4_4_ = fVar14;
        auVar21._0_4_ = fVar13;
        auVar21._8_4_ = fVar23;
        auVar21._12_4_ = fVar25;
        auVar5._4_4_ = fVar14;
        auVar5._0_4_ = fVar13;
        auVar5._8_4_ = fVar23;
        auVar5._12_4_ = fVar25;
        auVar21 = NEON_ext(auVar21,auVar5,8,1);
        fVar13 = fVar13 + fVar14 + auVar21._0_4_ + auVar21._4_4_;
        if ((long)uVar9 < (long)uVar10) {
          lVar11 = (long)uVar10 % 4;
          pfVar7 = local_80 + uVar9;
          pfVar8 = local_98 + uVar9;
          do {
            lVar11 = lVar11 + -1;
            fVar13 = (*pfVar8 - *pfVar7) + (*pfVar8 - *pfVar7) * fVar13;
            pfVar7 = pfVar7 + 1;
            pfVar8 = pfVar8 + 1;
          } while (lVar11 != 0);
        }
      }
      if (local_90 != 0) {
        free(*(void **)(local_90 + -8));
      }
      uVar9 = param_2[1];
      fVar13 = SQRT(fVar13);
      if (uVar9 == 0) {
        fVar14 = 0.0;
      }
      else {
        pfVar7 = (float *)*param_2;
        uVar12 = uVar9 + 3;
        uVar10 = uVar9 + 7;
        if (-1 < (long)uVar9) {
          uVar12 = uVar9;
          uVar10 = uVar9;
        }
        if (uVar9 + 3 < 7) {
          fVar14 = *pfVar7 * *pfVar7;
          if (1 < (long)uVar9) {
            lVar11 = uVar9 - 1;
            do {
              pfVar7 = pfVar7 + 1;
              lVar11 = lVar11 + -1;
              fVar14 = *pfVar7 + *pfVar7 * fVar14;
            } while (lVar11 != 0);
          }
        }
        else {
          uVar12 = uVar12 & 0xfffffffffffffffc;
          auVar15._0_4_ = *pfVar7 * *pfVar7;
          auVar15._4_4_ = pfVar7[1] * pfVar7[1];
          auVar15._8_4_ = pfVar7[2] * pfVar7[2];
          auVar15._12_4_ = pfVar7[3] * pfVar7[3];
          if (7 < (long)uVar9) {
            uVar10 = uVar10 & 0xfffffffffffffff8;
            fVar14 = pfVar7[4] * pfVar7[4];
            fVar23 = pfVar7[5] * pfVar7[5];
            fVar25 = pfVar7[6] * pfVar7[6];
            fVar27 = pfVar7[7] * pfVar7[7];
            auVar16 = auVar15;
            if (0xf < (long)uVar9) {
              pfVar8 = pfVar7 + 0xc;
              lVar11 = 8;
              do {
                pfVar1 = pfVar8 + -4;
                pfVar3 = pfVar8 + -2;
                pfVar4 = pfVar8 + 2;
                uVar32 = *(undefined8 *)pfVar8;
                lVar11 = lVar11 + 8;
                pfVar8 = pfVar8 + 8;
                fVar17 = (float)*(undefined8 *)pfVar1;
                fVar18 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
                fVar19 = (float)*(undefined8 *)pfVar3;
                fVar20 = (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
                auVar16._0_4_ = auVar15._0_4_ + fVar17 * fVar17;
                auVar16._4_4_ = auVar15._4_4_ + fVar18 * fVar18;
                auVar16._8_4_ = auVar15._8_4_ + fVar19 * fVar19;
                auVar16._12_4_ = auVar15._12_4_ + fVar20 * fVar20;
                fVar17 = (float)uVar32;
                fVar18 = (float)((ulong)uVar32 >> 0x20);
                fVar19 = (float)*(undefined8 *)pfVar4;
                fVar20 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
                fVar14 = fVar14 + fVar17 * fVar17;
                fVar23 = fVar23 + fVar18 * fVar18;
                fVar25 = fVar25 + fVar19 * fVar19;
                fVar27 = fVar27 + fVar20 * fVar20;
                auVar15 = auVar16;
              } while (lVar11 < (long)uVar10);
            }
            auVar15._0_4_ = fVar14 + auVar16._0_4_;
            auVar15._4_4_ = fVar23 + auVar16._4_4_;
            auVar15._8_4_ = fVar25 + auVar16._8_4_;
            auVar15._12_4_ = fVar27 + auVar16._12_4_;
            if ((long)uVar10 < (long)uVar12) {
              pfVar8 = pfVar7 + uVar10;
              auVar15._0_4_ = auVar15._0_4_ + *pfVar8 * *pfVar8;
              auVar15._4_4_ = auVar15._4_4_ + pfVar8[1] * pfVar8[1];
              auVar15._8_4_ = auVar15._8_4_ + pfVar8[2] * pfVar8[2];
              auVar15._12_4_ = auVar15._12_4_ + pfVar8[3] * pfVar8[3];
            }
          }
          auVar21 = NEON_ext(auVar15,auVar15,8,1);
          fVar14 = auVar15._0_4_ + auVar15._4_4_ + auVar21._0_4_ + auVar21._4_4_;
          if ((long)uVar12 < (long)uVar9) {
            lVar11 = (long)uVar9 % 4;
            pfVar7 = pfVar7 + uVar12;
            do {
              lVar11 = lVar11 + -1;
              fVar14 = *pfVar7 + *pfVar7 * fVar14;
              pfVar7 = pfVar7 + 1;
            } while (lVar11 != 0);
          }
        }
      }
    }
    if (!NAN(fVar13 / SQRT(fVar14))) {
      bVar6 = ABS(fVar13 / SQRT(fVar14)) != INFINITY;
      goto LAB_017562d8;
    }
  }
  else {
                    /* try { // try from 017560b8 to 017560bf has its CatchHandler @ 01756338 */
    if ((local_d0 != 0.0) &&
       ((fVar13 = 1.0, local_e0 == 1 ||
        ((fVar13 = (float)FUN_01756394(&local_e8), fVar13 != 0.0 &&
         (fVar13 = (1.0 / fVar13) / local_d0, fVar13 != 0.0)))))) goto LAB_01755fd0;
  }
  bVar6 = false;
LAB_017562d8:
  if (local_b8 != 0) {
    free(*(void **)(local_b8 + -8));
  }
  if (local_c8 != 0) {
    free(*(void **)(local_c8 + -8));
  }
  if (local_e8 != 0) {
    free(*(void **)(local_e8 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar6;
}


